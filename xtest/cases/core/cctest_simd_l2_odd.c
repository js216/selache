// SPDX-License-Identifier: GPL-3.0
// cctest_simd_l2_odd.c --- SIMD loads of L2 from odd words, PM loads in pairs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x964f */
/* @sim_err 6157 */

/* Two timings of L2 reads selsim once had wrong.  A SIMD load whose
   PEx word is the odd one of its 64-bit word reads PEy's word from the
   next 64-bit word: loops of one and two instructions, DM, PM and dual
   loads, each half from an odd word or not.  And two PM loads from L2
   back to back from a cold conflict cache hold the L2 access after
   them for the first one's data, in straight code and in the first two
   passes of a loop.  The loads' sums must come out right: the answer
   is 0x55, else 0x100 + the check that failed. */

#pragma section("seg_l2_bss")
static float a[1024] __attribute__((aligned(64)));
#pragma section("seg_l2_bss")
static float b[1024] __attribute__((aligned(64)));

/* Sum of PEx's and PEy's words over n SIMD loads of a from word w,
   stepping two words, in a loop of one instruction and the add. */
static __attribute__((noinline)) float simd_dm(const float *p, int n)
{
   float x, y;
   asm volatile("I4 = %2;\n M4 = 2;\n F8 = 0;\n S8 = R8;\n"
                " BIT SET MODE1 0x200000;\n NOP;\n"
                " LCNTR = %3, DO (PC, .Lsd_end) UNTIL LCE;\n"
                " F0 = DM(I4, M4);\n"
                ".Lsd_end: F8 = F8 + F0;\n"
                " BIT CLR MODE1 0x200000;\n NOP;\n"
                " %0 = R8;\n %1 = S8;"
                : "=r"(x), "=r"(y) : "r"(p), "r"(n) : "R0", "R8");
   return x + y;
}

/* The same with dual loads, one instruction a pass. */
static __attribute__((noinline)) float simd_dual(const float *p, const float *q, int n)
{
   float x, y;
   asm volatile("I4 = %2;\n I12 = %3;\n M4 = 2;\n M12 = 2;\n F8 = 0;\n S8 = R8;\n"
                " BIT SET MODE1 0x200000;\n NOP;\n"
                " LCNTR = %4, DO (PC, .Lsu_end) UNTIL LCE;\n"
                " F0 = DM(I4, M4), F1 = PM(I12, M12);\n"
                " F8 = F8 + F0;\n"
                ".Lsu_end: F8 = F8 + F1;\n"
                " BIT CLR MODE1 0x200000;\n NOP;\n"
                " %0 = R8;\n %1 = S8;"
                : "=r"(x), "=r"(y) : "r"(p), "r"(q), "r"(n) : "R0", "R1", "R8");
   return x + y;
}

/* Two PM loads back to back, then a DM load, straight and in a loop of
   12 run three times. */
static __attribute__((noinline)) float pm_pairs(const float *p, const float *q)
{
   float s;
   asm volatile("I4 = %1;\n I12 = %2;\n M4 = 1;\n M12 = 1;\n"
                " F0 = PM(I12, M12);\n F1 = PM(I12, M12);\n F2 = DM(I4, M4);\n"
                " F8 = F0 + F1;\n F8 = F8 + F2;\n"
                " LCNTR = 3, DO (PC, .Lpp_end) UNTIL LCE;\n"
                " F0 = PM(I12, M12);\n F1 = PM(I12, M12);\n F2 = DM(I4, M4);\n"
                " F8 = F8 + F0;\n F8 = F8 + F1;\n F8 = F8 + F2;\n"
                " NOP;\n NOP;\n NOP;\n NOP;\n NOP;\n"
                ".Lpp_end: NOP;\n"
                " %0 = R8;"
                : "=r"(s) : "r"(p), "r"(q) : "R0", "R1", "R2", "R8");
   return s;
}

static float sum(const float *p, int from, int n, int step)
{
   float s = 0.0f;
   for (int i = 0; i < n; i++)
      s += p[from + step * i] + p[from + step * i + 1];
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 1024; i++) {
      a[i] = (float)(i & 63);
      b[i] = (float)((i * 3) & 31);
   }
   float s[2] = { sum(a, 0, 256, 2), sum(a, 1, 256, 2) };
   float t[2] = { sum(b, 0, 256, 2), sum(b, 1, 256, 2) };
   for (int r = 0; r < 8; r++)
      for (int w = 0; w < 2; w++) {
         if (simd_dm(&a[w], 256) != s[w])
            return 0x101 + w;
         for (int v = 0; v < 2; v++)
            if (simd_dual(&a[w], &b[v], 256) != s[w] + t[v])
               return 0x103 + 2 * w + v;
      }
   float e = 0.0f;
   for (int k = 0; k < 4; k++)
      e += b[2 * k] + b[2 * k + 1] + a[k];
   if (pm_pairs(a, b) != e)
      return 0x107;
   return 0x55;
}
