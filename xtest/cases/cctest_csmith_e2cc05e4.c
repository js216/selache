// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e2cc05e4.c --- cctest case csmith_e2cc05e4 (csmith seed 3805021668)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfe2cec5b */
/* @exp_ticks 0xcb4 */
/* @sim_err 10.06 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

static void platform_main_begin(void) {}

static int8_t
safe_unary_minus_func_int8_t_s(int8_t si )
{
 
  return
    -si;
}
static int8_t
safe_add_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 + si2);
}
static int8_t
safe_sub_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 - si2);
}
static int8_t
safe_mul_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    si1 * si2;
}
static int8_t
safe_mod_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int8_t
safe_div_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int8_t
safe_lshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((127) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int8_t
safe_lshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((127) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int8_t
safe_rshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int8_t
safe_rshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int16_t
safe_unary_minus_func_int16_t_s(int16_t si )
{
 
  return
    -si;
}
static int16_t
safe_add_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 + si2);
}
static int16_t
safe_sub_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 - si2);
}
static int16_t
safe_mul_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    si1 * si2;
}
static int16_t
safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int16_t
safe_div_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int16_t
safe_lshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((32767) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int16_t
safe_lshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((32767) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int16_t
safe_rshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int16_t
safe_rshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int32_t
safe_unary_minus_func_int32_t_s(int32_t si )
{
 
  return
    (si==(-2147483647-1)) ?
    ((si)) :
    -si;
}
static int32_t
safe_add_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((2147483647)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-2147483647-1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int32_t
safe_sub_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(2147483647))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int32_t
safe_mul_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((2147483647) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-2147483647-1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-2147483647-1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((2147483647) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int32_t
safe_mod_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int32_t
safe_div_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int32_t
safe_lshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((2147483647) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int32_t
safe_lshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((2147483647) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int32_t
safe_rshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int32_t
safe_rshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int64_t
safe_unary_minus_func_int64_t_s(int64_t si )
{
 
  return
    (si==(-9223372036854775807L -1)) ?
    ((si)) :
    -si;
}
static int64_t
safe_add_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((9223372036854775807L)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-9223372036854775807L -1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int64_t
safe_sub_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(9223372036854775807L))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int64_t
safe_mul_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((9223372036854775807L) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-9223372036854775807L -1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-9223372036854775807L -1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((9223372036854775807L) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int64_t
safe_mod_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int64_t
safe_div_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int64_t
safe_lshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((9223372036854775807L) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int64_t
safe_lshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((9223372036854775807L) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int64_t
safe_rshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int64_t
safe_rshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint8_t
safe_unary_minus_func_uint8_t_u(uint8_t ui )
{
 
  return -ui;
}
static uint8_t
safe_add_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 + ui2;
}
static uint8_t
safe_sub_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 - ui2;
}
static uint8_t
safe_mul_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint8_t
safe_mod_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint8_t
safe_div_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint8_t
safe_lshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((255) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint8_t
safe_lshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint16_t
safe_unary_minus_func_uint16_t_u(uint16_t ui )
{
 
  return -ui;
}
static uint16_t
safe_add_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 + ui2;
}
static uint16_t
safe_sub_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 - ui2;
}
static uint16_t
safe_mul_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint16_t
safe_mod_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint16_t
safe_div_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint16_t
safe_lshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((65535) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint16_t
safe_lshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((65535) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint32_t
safe_unary_minus_func_uint32_t_u(uint32_t ui )
{
 
  return -ui;
}
static uint32_t
safe_add_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 + ui2;
}
static uint32_t
safe_sub_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 - ui2;
}
static uint32_t
safe_mul_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint32_t
safe_mod_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint32_t
safe_div_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint32_t
safe_lshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((4294967295U) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint32_t
safe_lshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((4294967295U) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint64_t
safe_unary_minus_func_uint64_t_u(uint64_t ui )
{
 
  return -ui;
}
static uint64_t
safe_add_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 + ui2;
}
static uint64_t
safe_sub_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 - ui2;
}
static uint64_t
safe_mul_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ((unsigned long long)ui1) * ((unsigned long long)ui2);
}
static uint64_t
safe_mod_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint64_t
safe_div_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint64_t
safe_lshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((18446744073709551615UL) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint64_t
safe_lshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((18446744073709551615UL) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static float
safe_add_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) + (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static float
safe_sub_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) - (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static float
safe_mul_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0x1.0p-100f * sf1) * (0x1.0p-28f * sf2)) > (0x1.0p-100f * (0x1.0p-28f * FLT_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static float
safe_div_func_float_f_f(float sf1, float sf2 )
{
 
  return
    ((fabsf(sf2) < 1.0f) && (((sf2 == 0.0f) || (fabsf((0x1.0p-49f * sf1) / (0x1.0p100f * sf2))) > (0x1.0p-100f * (0x1.0p-49f * FLT_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static double
safe_add_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) + (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static double
safe_sub_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) - (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static double
safe_mul_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0x1.0p-100 * sf1) * (0x1.0p-924 * sf2)) > (0x1.0p-100 * (0x1.0p-924 * DBL_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static double
safe_div_func_double_f_f(double sf1, double sf2 )
{
 
  return
    ((fabs(sf2) < 1.0) && (((sf2 == 0.0) || (fabs((0x1.0p-974 * sf1) / (0x1.0p100 * sf2))) > (0x1.0p-100 * (0x1.0p-974 * DBL_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 3805021668 -o /tmp/csmith_gen_nll8ypj2/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

union U1 {
   uint64_t  f0;
};

union U2 {
   uint16_t  f0;
};


static uint8_t g_13 = 0xA8L;
static uint64_t g_18 = 0xF9F7C8B166C1932ELL;
static int64_t g_19 = 0xF49C23EDB39523DDLL;
static int8_t g_21 = 0x0EL;
static uint8_t g_34 = 249UL;
static uint32_t g_51 = 1UL;
static int32_t g_52[4][4] = {{(-1L),0x74D2D97BL,(-1L),(-1L)},{0x74D2D97BL,0x74D2D97BL,0L,0x74D2D97BL},{0x74D2D97BL,(-1L),(-1L),0x74D2D97BL},{(-1L),0x74D2D97BL,(-1L),(-1L)}};
static struct S0 g_62 = {0x0105C659L};
static struct S0 g_63[2][3] = {{{0xAA4961F0L},{0xAA4961F0L},{0x0A937531L}},{{0xAA4961F0L},{0xAA4961F0L},{0x0A937531L}}};
static uint16_t g_73 = 1UL;
static int8_t g_86 = 0x7CL;
static int32_t g_102[2] = {0x6E341DA9L,0x6E341DA9L};
static uint64_t g_187 = 0x0DB1F33D140ED918LL;
static int32_t g_262 = 0xF1EEABF4L;
static uint64_t g_263[2] = {8UL,8UL};



static int8_t  func_1(void);
static int16_t  func_2(struct S0  p_3, union U2  p_4, int64_t  p_5);
static struct S0  func_6(uint32_t  p_7, int64_t  p_8);
static int32_t  func_9(uint32_t  p_10, uint32_t  p_11, union U1  p_12);




static int8_t  func_1(void)
{ 
    struct S0 l_14 = {4294967295UL};
    int32_t l_17[5][3][1] = {{{2L},{4L},{2L}},{{2L},{4L},{2L}},{{2L},{4L},{2L}},{{2L},{4L},{2L}},{{2L},{4L},{2L}}};
    union U1 l_20 = {18446744073709551611UL};
    union U2 l_185 = {0x96A2L};
    int i, j, k;
    if (((func_2(func_6((func_9((g_13 > (g_19 &= (l_14 , ((g_18 = (((safe_lshift_func_uint8_t_u_s((((l_17[2][1][0] = l_14.f0) , (g_13 >= l_17[1][1][0])) && l_17[2][1][0]), g_13)) >= l_14.f0) , g_13)) == l_14.f0)))), g_13, l_20) , 0xA68A6C42L), g_13), l_185, g_13) && 0xC739L) ^ g_262))
    { 
        for (g_21 = 3; (g_21 >= 0); g_21 -= 1)
        { 
            return g_102[0];
        }
    }
    else
    { 
        int16_t l_281 = 1L;
        int32_t l_282 = 0xF31F2D73L;
        l_282 |= ((safe_div_func_int16_t_s_s((-6L), g_18)) < ((g_52[3][2] && g_102[0]) <= l_281));
    }
    return l_14.f0;
}



static int16_t  func_2(struct S0  p_3, union U2  p_4, int64_t  p_5)
{ 
    struct S0 l_186 = {4294967290UL};
    int32_t l_197[3];
    union U2 l_199 = {0xA5B3L};
    union U1 l_266 = {0x118907BB7D368092LL};
    int i;
    for (i = 0; i < 3; i++)
        l_197[i] = 0x2AB67312L;
lbl_265:
    for (p_5 = 0; (p_5 <= 3); p_5 += 1)
    { 
        l_186 = g_62;
        for (p_3.f0 = 0; (p_3.f0 <= 3); p_3.f0 += 1)
        { 
            if (l_186.f0)
                break;
        }
    }
    for (g_21 = 0; (g_21 <= 1); g_21 += 1)
    { 
        struct S0 l_188[5][1] = {{{0x81EE394FL}},{{0UL}},{{0x81EE394FL}},{{0UL}},{{0x81EE394FL}}};
        int i, j;
        for (p_3.f0 = 0; (p_3.f0 <= 1); p_3.f0 += 1)
        { 
            int i;
            g_187 ^= g_102[g_21];
            g_62 = l_188[4][0];
        }
    }
    for (g_187 = (-22); (g_187 <= 18); g_187 = safe_add_func_int16_t_s_s(g_187, 6))
    { 
        uint32_t l_198 = 0x87152543L;
        int64_t l_200 = 0x5AA1C89E38A55269LL;
        int32_t l_257 = (-4L);
        if ((((+(safe_mod_func_int16_t_s_s(((g_19 = (((((safe_sub_func_int8_t_s_s((((((254UL >= (((l_198 = ((l_197[0] ^= (l_186.f0 || (~(p_5 <= l_186.f0)))) > p_3.f0)) | p_5) <= 0x56L)) < 65535UL) , l_199) , 0x7CL) , 0x30L), 0xE9L)) && 0L) < (-1L)) , g_102[0]) && l_198)) == 0x2490424AEAB2E5F2LL), l_200))) ^ 1UL) , 5L))
        { 
            for (l_199.f0 = 0; (l_199.f0 < 11); l_199.f0++)
            { 
                if (p_3.f0)
                    break;
            }
        }
        else
        { 
            int16_t l_228 = 0x6E77L;
            int32_t l_229 = 0xE03F3BF9L;
            uint32_t l_232 = 9UL;
            uint16_t l_264[5][4] = {{0xC923L,0xC923L,65535UL,65535UL},{0xC923L,0xC923L,65535UL,65535UL},{0xC923L,0xC923L,65535UL,65535UL},{0xC923L,0xC923L,65535UL,65535UL},{0xC923L,0xC923L,65535UL,65535UL}};
            int i, j;
            for (g_73 = 0; (g_73 <= 1); g_73 += 1)
            { 
                int i;
                g_102[g_73] |= ((((((safe_rshift_func_uint8_t_u_s(((((safe_add_func_int32_t_s_s(((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_uint64_t_u((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(65526UL, 2)), l_197[g_73])))) != (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_187 <= (safe_lshift_func_uint8_t_u_s((g_34--), 2))), ((p_3.f0 , p_4.f0) ^ 65528UL))), 8)) < l_197[g_73]), 11))), p_5)), 0xE3A1L)) || p_4.f0), 0x821C2022L)) < 0x321204FD572D6567LL) , 0x547228463068F17BLL) < l_232), p_4.f0)) != 0L) || p_4.f0) || p_5) || 0L) > g_73);
                l_197[g_73] ^= g_51;
            }
            if ((g_34 < (((safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((((((safe_div_func_uint8_t_u_u(((g_13++) >= ((((safe_add_func_int64_t_s_s(((safe_div_func_int32_t_s_s((g_102[0] = (safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((g_19 | (((safe_div_func_int32_t_s_s((l_257 ^= (0x44L & g_63[0][2].f0)), g_102[1])) || 7UL) > g_73)), p_3.f0)), 0x7021L)), 0x459FD89EE913CB2BLL)), 0xD79FE80386AEEF4BLL))), 1UL)) && 0L), 0xE2E1F9CA25930371LL)) || 5L) , p_4.f0) | l_198)), p_5)) | 0L) && 0UL) & g_52[1][1]) < l_197[1]) < p_5), g_51)), 0xBC73L)) || g_62.f0) , p_5)))
            { 
                l_197[0] |= ((safe_div_func_uint64_t_u_u(0x8B3C7FF32E4EA202LL, 18446744073709551615UL)) < (18446744073709551612UL & (0x7AL || p_3.f0)));
            }
            else
            { 
                l_257 = ((0x7AF2L != ((g_263[1] &= ((l_197[0] = l_197[2]) >= (safe_lshift_func_int8_t_s_u((0x9C00FFBCL || 2L), g_262)))) , g_18)) & (-10L));
                if (p_4.f0)
                    continue;
                if (p_4.f0)
                    break;
            }
            if (l_264[3][1])
                break;
        }
        for (l_186.f0 = 0; (l_186.f0 <= 2); l_186.f0 += 1)
        { 
            for (g_21 = 0; (g_21 <= 2); g_21 += 1)
            { 
                int i;
                if (p_5)
                    goto lbl_265;
                l_257 &= ((l_197[l_186.f0] && ((l_266 , p_3) , ((safe_rshift_func_int8_t_s_s((safe_add_func_uint8_t_u_u((g_34--), (safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_div_func_int64_t_s_s(l_197[0], g_187)), g_63[0][2].f0)), p_5)))), 5)) <= 0UL))) == 0xDD988B33238AD5E7LL);
                return p_4.f0;
            }
            return p_5;
        }
        if (p_3.f0)
            break;
    }
    return p_4.f0;
}



static struct S0  func_6(uint32_t  p_7, int64_t  p_8)
{ 
    return g_62;
}



static int32_t  func_9(uint32_t  p_10, uint32_t  p_11, union U1  p_12)
{ 
    int32_t l_32 = 0x5DBD55ADL;
    int32_t l_33 = (-1L);
    union U1 l_53[5] = {{0x4CAD706983816531LL},{0x4CAD706983816531LL},{0x4CAD706983816531LL},{0x4CAD706983816531LL},{0x4CAD706983816531LL}};
    union U2 l_54[1] = {{0xB67AL}};
    int32_t l_121[3][3][5] = {{{(-5L),0x6B8F8F02L,0xC2BD310EL,0xFC97D5E0L,0x68291DA3L},{0x80D46020L,0x68291DA3L,0x58049875L,0x4DF62E77L,0x6E093E1FL},{1L,0xB3803432L,0L,0x6E093E1FL,0xA7F23E45L}},{{0x80D46020L,1L,0xA7F23E45L,1L,0x80D46020L},{(-5L),0L,0xA7F23E45L,0L,0x6B8F8F02L},{0x4DF62E77L,3L,0L,0xC2BD310EL,0x0DE80311L}},{{0x0DE80311L,0x80D46020L,0x58049875L,0L,0x6B8F8F02L},{0xA7F23E45L,0xC2BD310EL,0xC2BD310EL,0xA7F23E45L,0x80D46020L},{0x6B8F8F02L,0xC2BD310EL,0xFC97D5E0L,0x68291DA3L,0xA7F23E45L}}};
    int i, j, k;
    g_21 = (-1L);
    g_52[3][2] = ((safe_mod_func_int32_t_s_s((((((g_21 = (safe_add_func_uint16_t_u_u((l_33 = ((safe_mul_func_int16_t_s_s((((g_19 = ((safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((l_32 | (--g_34)) > (g_51 = (safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_u(0x59A7L, (safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_u(((((safe_mod_func_uint8_t_u_u((0x7438E213633E7A32LL && (safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(l_32, g_19)), g_19))), 252UL)) < g_18) & g_13) , p_11), g_13)) , l_33) == p_10), 0x036C1418L)))), 8)))), p_11)), 0x7E5FF1FCL)) >= g_21)) ^ p_12.f0) & g_13), l_32)) > g_18)), p_10))) & l_32) > l_32) != p_10) > l_32), l_32)) <= l_32);
    if ((l_53[4] , (l_54[0] , (0xA54EL ^ (safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((g_18 = (safe_sub_func_int64_t_s_s(((l_32 = p_10) >= l_33), g_18))), 9L)), l_33))))))
    { 
        struct S0 l_61 = {0UL};
        uint32_t l_76 = 0xB0E7FB9BL;
        int32_t l_80[5][2][4] = {{{(-10L),0x1B5CEFCBL,4L,2L},{0xC25347F8L,0x1B5CEFCBL,0xC25347F8L,0xD1C2D9EAL}},{{0x1B5CEFCBL,3L,0xC7FA1D57L,(-4L)},{(-4L),2L,(-10L),3L}},{{(-10L),(-10L),(-10L),(-10L)},{(-4L),0xD1C2D9EAL,0xC7FA1D57L,0xC25347F8L}},{{0x1B5CEFCBL,0x93A8FE19L,0xC25347F8L,(-1L)},{0xC25347F8L,(-1L),4L,(-1L)}},{{(-10L),0x93A8FE19L,2L,0xC25347F8L},{8L,0xD1C2D9EAL,(-1L),(-10L)}}};
        int16_t l_85 = 3L;
        int i, j, k;
        g_63[0][2] = (g_62 = l_61);
        for (g_51 = 0; (g_51 <= 4); g_51 += 1)
        { 
            uint16_t l_71[3];
            int i;
            for (i = 0; i < 3; i++)
                l_71[i] = 3UL;
            if (((g_62.f0 & (safe_mul_func_int16_t_s_s(5L, ((~((((safe_lshift_func_int16_t_s_s(p_10, (safe_rshift_func_uint8_t_u_s((p_12.f0 , l_32), 7)))) == 7L) > 0x28C8L) && 5L)) != 4294967286UL)))) & l_71[0]))
            { 
                if (l_32)
                    break;
                if (p_11)
                    continue;
            }
            else
            { 
                if (l_71[0])
                    break;
                if (l_61.f0)
                    break;
            }
            l_32 = p_10;
            for (g_62.f0 = 0; (g_62.f0 <= 4); g_62.f0 += 1)
            { 
                int32_t l_72 = 0x647B0CB4L;
                g_73 |= l_72;
                if (l_32)
                    break;
            }
        }
        if ((safe_rshift_func_uint16_t_u_s(65535UL, 0)))
        { 
            uint32_t l_79 = 0x41278827L;
            l_80[2][1][3] = (l_61 , ((65530UL > ((l_76 == (safe_lshift_func_int16_t_s_s((((0xB915481186C96E7FLL && l_32) && l_79) < p_12.f0), g_52[2][2]))) | p_11)) & 0xDF325EC3E4F79C11LL));
            return p_11;
        }
        else
        { 
            int32_t l_82 = 0x3892391BL;
            l_32 = (g_86 = (((l_82 = (safe_unary_minus_func_int8_t_s((1L >= g_34)))) && (safe_mul_func_uint16_t_u_u(1UL, ((g_21 = (l_85 == g_62.f0)) & g_73)))) != p_11));
            return p_11;
        }
    }
    else
    { 
        int32_t l_87 = 0x3D3ABBA7L;
        int32_t l_107 = 0x4C166604L;
        int16_t l_115[4][4] = {{0x6D50L,0x31C2L,(-2L),1L},{0xD262L,0x31C2L,0x31C2L,0xD262L},{0x31C2L,0xD262L,0x6D50L,0xCE64L},{0x31C2L,0x6D50L,0x31C2L,(-2L)}};
        int32_t l_128 = (-1L);
        int32_t l_131 = 5L;
        int32_t l_133 = (-1L);
        int32_t l_134 = 0x17796223L;
        int32_t l_135 = 0x3F2F4379L;
        int32_t l_136 = 0L;
        int32_t l_137 = 0xA3011AC9L;
        int32_t l_138 = (-3L);
        int32_t l_139 = 0xEA649016L;
        int32_t l_140 = 0xD6C3E8AFL;
        int32_t l_141 = 0x44E6105DL;
        int32_t l_142 = 0x8579843EL;
        uint16_t l_143 = 0x6041L;
        int i, j;
        if (l_87)
        { 
            int64_t l_101[2];
            int i;
            for (i = 0; i < 2; i++)
                l_101[i] = 0x6F689573D52B7690LL;
            g_102[0] = ((safe_lshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s((l_101[0] = (g_19 = (l_87 || (safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u(((+(safe_mul_func_uint16_t_u_u(l_32, (-1L)))) , ((g_19 , 0xE2BEL) || p_11)), 10)) < l_87), p_11)), g_52[3][2]))))), g_34)), 3)) ^ 255UL);
        }
        else
        { 
            uint16_t l_110 = 0UL;
            int32_t l_114 = 5L;
            int32_t l_124 = 0xEFFE84F9L;
            int32_t l_125 = 0xD027D662L;
            int32_t l_126 = 6L;
            int32_t l_127 = 1L;
            int32_t l_129 = 1L;
            int32_t l_130[2][1];
            int8_t l_183 = 0L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_130[i][j] = (-5L);
            }
lbl_184:
            if ((safe_lshift_func_uint16_t_u_s(((safe_div_func_int8_t_s_s(((l_87 = p_12.f0) | l_107), (safe_add_func_uint16_t_u_u(g_52[3][2], (g_73 = (((l_110 ^= 18446744073709551610UL) , g_21) && g_13)))))) || 0x2F0FL), 13)))
            { 
                int8_t l_111 = 0x65L;
                g_102[0] = ((l_32 = (0x4A07556C5F0395E1LL == (l_111 ^ g_63[0][2].f0))) == (safe_lshift_func_int16_t_s_u(((g_73 = (l_114 ^= g_13)) > l_115[0][1]), g_62.f0)));
            }
            else
            { 
                uint16_t l_119 = 65534UL;
                int32_t l_120 = 0x3B7E8F33L;
                int32_t l_122 = 1L;
                int32_t l_123[2];
                int16_t l_132[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_123[i] = 0x8353C789L;
                for (i = 0; i < 2; i++)
                    l_132[i] = 0L;
                l_87 |= (l_119 = ((p_10 == (safe_lshift_func_uint16_t_u_s((((safe_unary_minus_func_uint32_t_u(p_11)) ^ 0x5CL) <= l_53[4].f0), 11))) ^ l_53[4].f0));
                --l_143;
            }
            g_102[1] = (p_12 , (+((~(l_126 &= ((safe_div_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((!(safe_mod_func_int8_t_s_s(((((safe_div_func_uint16_t_u_u(((safe_unary_minus_func_int16_t_s((safe_sub_func_int64_t_s_s(l_53[4].f0, 18446744073709551614UL)))) , (safe_lshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((((safe_div_func_int32_t_s_s((safe_unary_minus_func_int32_t_s((l_121[0][2][3] &= (safe_rshift_func_uint8_t_u_s(0UL, g_34))))), l_33)) >= g_102[0]) , 0xDADB20BFL), 0x2E08F322L)) > 0x4019L), p_10)) <= g_86) > g_102[0]), 1L)), 0xFDL)), 7))), (-2L))) > l_87) < 1L) <= g_73), g_86))) || g_13), l_124)), g_51)) < p_10) != l_33), p_11)) < 0x84E0L), l_183)) > 0x93DE181DA4DADB69LL) < l_54[0].f0) > l_183), 0xBEDFB215L)), 4294967286UL)) ^ 0x51CA794496710E11LL))) ^ 4UL)));
            if (p_11)
                goto lbl_184;
        }
    }
    return p_10;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_52[i][j], "g_52[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_63[i][j].f0, "g_63[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_263[i], "g_263[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
