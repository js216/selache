// SPDX-License-Identifier: GPL-3.0
// cctest_loop_top_rename_merged_read.c --- a register read in a merged load
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1e50 */
/* @sim_err 1242 */

/* The base of arr_30 stays in a register across the inner loop, read by
   an add merged into a load.  The loop-top rename must see that read and
   leave the register alone (YARPGen seed 2902906256). */
unsigned short arr_9[17][17];
int arr_25[17][17], arr_28[17][17], arr_30[17][17], arr_11[17][17], arr_4[17];
unsigned short var_37;
int lim = 17;

static void test(void)
{
   for (unsigned long long i_2 = 0; i_2 < 17; i_2 += 2)
      for (int i_8 = 0; i_8 < lim; i_8 += 4)
         for (int i_9 = 0; i_9 < 17; i_9 += 1) {
            arr_28[i_9][i_9] = arr_4[0];
            var_37 = arr_25[0][i_8] ? 5 : arr_9[0][i_2];
            arr_30[i_9][13] = arr_11[i_2][0];
         }
}

int test_main(void)
{
   for (int i = 0; i < 17; i++)
      for (int j = 0; j < 17; j++)
         arr_9[i][j] = 4187, arr_11[i][j] = 936166535;
   test();
   return var_37 + arr_30[3][13] != 4187 + 936166535;
}
