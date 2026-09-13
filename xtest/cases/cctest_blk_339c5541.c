/* @expect 0xab1a83f */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[3][2] = {36, 3, 31, 3, 29, 23};
static struct pt g_pt = {39, 26u, -19};
static int g_des[6] = {[4] = 31, [1] = 36, 10};
static short g_short[4] = {231, 85};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {15328};

int test_main(void)
{
   int v0 = 8394;
   _Bool v1 = -38;
   short v2 = 92470;
   _Bool v3 = 76130;
   unsigned long long v4 = 2;
   v2 = h_narrow((long long)v0 * 166);
   v0 = v3 / ((v0 & 0x3f) | 1);
   if (v4 > 19)
      v1 = v1 / ((v1 & 0x3f) | 1);
   else
      v3 = v2;
   v0 = (v2 > 2) ? 1 : v2;
   v4 = (v4 > 5) ? 2 : v4;
   v2 = (v3 > 4) ? 5 : v3;
   {
      struct pt p = {17, 18u, 4};
      int *q = &p.x;
      *q = *q + 3;
      v2 = h_pt(p) + p.z;
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u + (unsigned)(v4) * 5u);
   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u + (unsigned)g_pt.z * 5u;
   for (int gi = 0; gi < 3; gi++)
      acc = acc * 31u + (unsigned)g_arr[gi][0] + (unsigned)g_arr[gi][1] * 7u;
   for (int gj = 0; gj < 6; gj++)
      acc = acc * 31u + (unsigned)g_des[gj];
   for (int gk = 0; gk < 4; gk++)
      acc = acc * 31u + (unsigned)g_short[gk];
   for (int gl = 0; gl < 8; gl++)
      acc = acc * 31u + (unsigned char)g_str[gl];
   acc = acc * 31u + (unsigned)g_un.i + (unsigned)g_un.s[0];
   return (int)((acc) & 0x3FFFFFFFu);
}
