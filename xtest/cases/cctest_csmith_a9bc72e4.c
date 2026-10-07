// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a9bc72e4.c --- cctest case csmith_a9bc72e4 (csmith seed 2847699684)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa95cc90d */
/* @exp_ticks 0x1408 */
/* @sim_err 3470 */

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

// Options:   -s 2847699684 -o /tmp/csmith_gen_ks1wpwlm/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
   uint16_t  f2;
};

union U1 {
   uint64_t  f0;
};


static volatile int64_t g_2[3] = {9L,9L,9L};
static uint64_t g_7 = 0x7B8F5F4990069F30LL;
static int32_t g_8 = (-1L);
static uint32_t g_72 = 0xE7FB9BE9L;
static volatile uint32_t g_76 = 0x18A5AF80L;
static uint32_t g_84[1][5][3] = {{{4294967295UL,0x668C8662L,4294967287UL},{0x089868D5L,0xCCD07D1FL,0UL},{4294967295UL,4294967295UL,0UL},{0xCCD07D1FL,0x089868D5L,4294967287UL},{0x668C8662L,4294967295UL,0x668C8662L}}};
static volatile struct S0 g_99 = {3UL,0xA9L,65528UL};
static int32_t g_101 = 0x573D52B7L;
static uint32_t g_102 = 0xC4CF876EL;
static int64_t g_104 = 0x70F4A07556C5F039LL;
static uint32_t g_115 = 0UL;
static int64_t g_130 = 0L;
static int8_t g_158[5][3] = {{0x50L,0x33L,0x50L},{0x50L,0x33L,0x50L},{0x50L,0x33L,0x50L},{0x50L,0x33L,0x50L},{0x50L,0x33L,0x50L}};
static int16_t g_160 = 0xFF6EL;
static volatile union U1 g_161 = {0xE42A34357C3C58E2LL};
static volatile int32_t g_165[5] = {0x6BCAD55BL,0x6BCAD55BL,0x6BCAD55BL,0x6BCAD55BL,0x6BCAD55BL};
static int64_t g_252 = 0xA49A00B00CF652C3LL;



static uint32_t  func_1(void);
static struct S0  func_9(int16_t  p_10, uint8_t  p_11);
static uint8_t  func_30(uint32_t  p_31, int32_t  p_32, int16_t  p_33, int8_t  p_34);
static uint16_t  func_35(int8_t  p_36, int32_t  p_37);




static uint32_t  func_1(void)
{ 
    int32_t l_12 = 0x959C45C1L;
    struct S0 l_181 = {18446744073709551607UL,-5L,3UL};
    uint32_t l_196 = 18446744073709551607UL;
    int8_t l_197 = 0xE1L;
    int64_t l_198 = 6L;
    uint16_t l_204 = 0x4AEAL;
    int8_t l_218[5][1][5] = {{{0xC9L,0x3FL,0x3FL,0xC9L,0x3FL}},{{(-1L),(-1L),0L,0x2DL,0x2DL}},{{0x78L,0x3FL,0x78L,0x78L,0x3FL}},{{0x2DL,0L,0L,0x2DL,0L}},{{0x3FL,0x3FL,0xC9L,0x3FL,0x3FL}}};
    int32_t l_223 = (-1L);
    int32_t l_227[2][3][4] = {{{1L,0x68F17BB5L,1L,0x68F17BB5L},{1L,0x68F17BB5L,1L,0x68F17BB5L},{1L,0x68F17BB5L,1L,0x68F17BB5L}},{{1L,0x68F17BB5L,1L,0x68F17BB5L},{1L,0x68F17BB5L,1L,0x68F17BB5L},{1L,0x68F17BB5L,1L,0x68F17BB5L}}};
    int i, j, k;
    g_8 = (g_2[2] || (safe_mul_func_int16_t_s_s(2L, (((g_2[0] ^ (safe_div_func_uint16_t_u_u(g_7, 0xCBA8L))) >= g_7) , 0L))));
    l_181 = func_9(l_12, g_2[1]);
    if ((((g_8 = (safe_div_func_int16_t_s_s((safe_mod_func_int16_t_s_s((l_181.f2 , g_115), (safe_add_func_int32_t_s_s(4L, (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((g_101 = (((((g_158[3][0] , l_181.f1) ^ 0x8B63L) ^ g_99.f2) | 4294967295UL) , (-1L))), 1UL)), l_181.f1)), l_196)), g_102)))))), g_72))) || l_197) ^ l_198))
    { 
        const union U1 l_199[5][4][5] = {{{{0x1F469DC8A146DD52LL},{0xD2A7965D118C778ELL},{6UL},{0xC41C70B5F690A14BLL},{0xC41C70B5F690A14BLL}},{{5UL},{8UL},{5UL},{1UL},{0UL}},{{6UL},{0xD2A7965D118C778ELL},{0x1F469DC8A146DD52LL},{0x1525431BED74377BLL},{0x9B9D56F053ABDBD6LL}},{{0xB673122300B1250DLL},{18446744073709551608UL},{18446744073709551608UL},{0xB673122300B1250DLL},{5UL}}},{{{18446744073709551615UL},{0x90A8C73E3192B746LL},{0x1F469DC8A146DD52LL},{0x9B9D56F053ABDBD6LL},{0xD2A7965D118C778ELL}},{{3UL},{18446744073709551615UL},{5UL},{18446744073709551615UL},{3UL}},{{0x90A8C73E3192B746LL},{0x1525431BED74377BLL},{6UL},{0x9B9D56F053ABDBD6LL},{18446744073709551614UL}},{{18446744073709551612UL},{0xB9702AB049431B3FLL},{0xB673122300B1250DLL},{0xB673122300B1250DLL},{0xB9702AB049431B3FLL}}},{{{0xC41C70B5F690A14BLL},{0x1F469DC8A146DD52LL},{18446744073709551615UL},{0x1525431BED74377BLL},{18446744073709551614UL}},{{18446744073709551615UL},{0xB673122300B1250DLL},{3UL},{1UL},{3UL}},{{18446744073709551614UL},{18446744073709551614UL},{0x90A8C73E3192B746LL},{0xC41C70B5F690A14BLL},{0xD2A7965D118C778ELL}},{{18446744073709551615UL},{0x92A451E7E789F1A2LL},{18446744073709551612UL},{5UL},{5UL}}},{{{0xC41C70B5F690A14BLL},{18446744073709551608UL},{0xC41C70B5F690A14BLL},{0xBDEC8B57BA18CC83LL},{0x9B9D56F053ABDBD6LL}},{{18446744073709551612UL},{0x92A451E7E789F1A2LL},{18446744073709551615UL},{0xB9702AB049431B3FLL},{0UL}},{{0x90A8C73E3192B746LL},{18446744073709551614UL},{18446744073709551614UL},{0x90A8C73E3192B746LL},{0xC41C70B5F690A14BLL}},{{3UL},{0xB673122300B1250DLL},{18446744073709551615UL},{0UL},{0x92A451E7E789F1A2LL}}},{{{18446744073709551615UL},{0x1F469DC8A146DD52LL},{0xC41C70B5F690A14BLL},{0x1F469DC8A146DD52LL},{18446744073709551615UL}},{{0xB673122300B1250DLL},{0xB9702AB049431B3FLL},{18446744073709551612UL},{0UL},{18446744073709551608UL}},{{6UL},{0x1525431BED74377BLL},{0x90A8C73E3192B746LL},{0x90A8C73E3192B746LL},{0x1525431BED74377BLL}},{{5UL},{18446744073709551615UL},{3UL},{0xB9702AB049431B3FLL},{18446744073709551608UL}}}};
        int32_t l_205 = (-9L);
        int32_t l_216 = 0x02831344L;
        int32_t l_217 = 0xA8A250D8L;
        int i, j, k;
        l_205 = ((-1L) && ((l_199[4][2][3] , (((-7L) < (((safe_sub_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(l_197, g_84[0][3][1])) , g_72), 1UL)) == l_181.f0) || l_204)) || l_181.f0)) || l_199[4][2][3].f0));
        l_217 = (l_218[4][0][4] = (safe_add_func_int16_t_s_s(((g_104 , ((4UL || ((((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((((safe_add_func_uint64_t_u_u((l_216 ^= (0xE0FD6618L <= (safe_mul_func_uint16_t_u_u(l_205, l_204)))), 1L)) > 0x3208BFBE81AC69C3LL) | 0x6FL), g_99.f0)), 11)) && l_217) <= 8L) & l_198)) <= 0UL)) && g_2[2]), 0UL)));
    }
    else
    { 
        int16_t l_221 = (-1L);
        int32_t l_222 = 0x1A6B0373L;
        int32_t l_224 = (-1L);
        int32_t l_225 = 0x204FD572L;
        int32_t l_226 = 0xF83BE111L;
        int32_t l_228[3];
        int32_t l_254 = (-5L);
        int32_t l_258 = 0x1E4FE670L;
        int i;
        for (i = 0; i < 3; i++)
            l_228[i] = 0x9FD15FEFL;
        g_165[0] |= (safe_lshift_func_int8_t_s_s(l_221, 1));
        for (g_72 = 0; (g_72 <= 2); g_72 += 1)
        { 
            int32_t l_229 = 0x33AE3880L;
            int32_t l_230 = 5L;
            int32_t l_231[4];
            uint8_t l_232 = 0xB4L;
            union U1 l_236[5][5][4] = {{{{0x43D45A5B27021F96LL},{0x4A33FF7387452188LL},{0xFF70791D89197F5ALL},{0x43D45A5B27021F96LL}},{{0xFE80386AEEF4BBCFLL},{3UL},{0xDA2071F1495489C1LL},{0x4A33FF7387452188LL}},{{3UL},{0x6687685B39BC731BLL},{0xDA2071F1495489C1LL},{0xDA2071F1495489C1LL}},{{0xFE80386AEEF4BBCFLL},{0xFE80386AEEF4BBCFLL},{0xFF70791D89197F5ALL},{1UL}},{{0x43D45A5B27021F96LL},{0xD89EE913CB2BF3D7LL},{0xE2E1F9CA25930371LL},{0x4A33FF7387452188LL}}},{{{0xE2E1F9CA25930371LL},{0x4A33FF7387452188LL},{3UL},{0xE2E1F9CA25930371LL}},{{0xFE80386AEEF4BBCFLL},{0x4A33FF7387452188LL},{0UL},{0x4A33FF7387452188LL}},{{0x4A33FF7387452188LL},{0xD89EE913CB2BF3D7LL},{0xDA2071F1495489C1LL},{1UL}},{{0xE3E810FF72CBD32DLL},{0xFE80386AEEF4BBCFLL},{3UL},{0xDA2071F1495489C1LL}},{{0x43D45A5B27021F96LL},{0x6687685B39BC731BLL},{3UL},{0x4A33FF7387452188LL}}},{{{0x43D45A5B27021F96LL},{3UL},{3UL},{0x43D45A5B27021F96LL}},{{0xE3E810FF72CBD32DLL},{0x4A33FF7387452188LL},{0xDA2071F1495489C1LL},{3UL}},{{0x4A33FF7387452188LL},{0x6687685B39BC731BLL},{0x6687685B39BC731BLL},{0xD89EE913CB2BF3D7LL}},{{3UL},{0xFF70791D89197F5ALL},{3UL},{0xD89EE913CB2BF3D7LL}},{{0UL},{0xE3E810FF72CBD32DLL},{0UL},{3UL}}},{{{0xDA2071F1495489C1LL},{0xE2E1F9CA25930371LL},{0x43D45A5B27021F96LL},{0xDA2071F1495489C1LL}},{{3UL},{3UL},{1UL},{0xE2E1F9CA25930371LL}},{{3UL},{0xE3E810FF72CBD32DLL},{1UL},{1UL}},{{3UL},{3UL},{0x43D45A5B27021F96LL},{0xD89EE913CB2BF3D7LL}},{{0xDA2071F1495489C1LL},{18446744073709551607UL},{0UL},{0xE2E1F9CA25930371LL}}},{{{0UL},{0xE2E1F9CA25930371LL},{3UL},{0UL}},{{3UL},{0xE2E1F9CA25930371LL},{0x6687685B39BC731BLL},{0xE2E1F9CA25930371LL}},{{0xE2E1F9CA25930371LL},{18446744073709551607UL},{1UL},{0xD89EE913CB2BF3D7LL}},{{0xFF70791D89197F5ALL},{3UL},{3UL},{1UL}},{{0xDA2071F1495489C1LL},{0xE3E810FF72CBD32DLL},{1UL},{0xE2E1F9CA25930371LL}}}};
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_231[i] = 0x51B0F9FAL;
            --l_232;
            if ((l_222 = (g_99 , (((!(1UL == (l_236[2][2][2] , 1L))) <= g_165[(g_72 + 2)]) >= l_198))))
            { 
                int32_t l_250 = 0xF1EEABF4L;
                int32_t l_251 = 0x14C923DBL;
                int8_t l_253 = 1L;
                l_253 = ((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((g_104 , ((((safe_mod_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u((+(((g_84[0][3][1] & (safe_lshift_func_int16_t_s_s(l_250, 0))) & (((0x04DB0D09L | l_250) , l_251) | 18446744073709551606UL)) | g_252)), 7)) || l_221) < g_252), g_165[1])) || (-9L)) | 0xDF1352EBC1667867LL) & l_223)), 4294967295UL)) >= 0x647D65CAE71CA874LL), l_251)), 6UL)) , (-6L));
            }
            else
            { 
                int16_t l_255 = 1L;
                int64_t l_256 = (-1L);
                int32_t l_257 = 0xB5C4C33CL;
                int32_t l_259 = 0xEBBC57ADL;
                uint32_t l_260 = 0xD33FC024L;
                l_260++;
            }
            l_226 = g_158[4][1];
            for (g_8 = 2; (g_8 >= 0); g_8 -= 1)
            { 
                int i, j;
                g_165[4] = g_158[g_8][g_8];
            }
        }
    }
    return g_104;
}



static struct S0  func_9(int16_t  p_10, uint8_t  p_11)
{ 
    uint64_t l_17 = 0x1F6F49C23EDB3952LL;
    int32_t l_25 = (-1L);
    int32_t l_27 = 0x1ECBFCF4L;
    const uint32_t l_125 = 0UL;
    int64_t l_159 = (-1L);
    int32_t l_170 = 0x97FD67A2L;
    int32_t l_171 = (-3L);
    int32_t l_172[4] = {0x41E3A302L,0x41E3A302L,0x41E3A302L,0x41E3A302L};
    int32_t l_173 = 1L;
    uint8_t l_178[4];
    int i;
    for (i = 0; i < 4; i++)
        l_178[i] = 0x00L;
    for (p_10 = 2; (p_10 >= 0); p_10 -= 1)
    { 
        const uint64_t l_116 = 0x80498758D7FFC97DLL;
        for (p_11 = 0; (p_11 <= 2); p_11 += 1)
        { 
            int32_t l_24 = (-1L);
            int64_t l_26 = (-8L);
            int i;
            l_27 = (((l_17 &= (safe_rshift_func_int8_t_s_u(g_2[p_11], 6))) | 0UL) | (safe_add_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((l_25 = (safe_rshift_func_uint8_t_u_u(((l_24 < g_7) , p_11), g_8))), l_26)) <= g_8) <= g_8), l_26)));
            l_25 = (safe_div_func_int16_t_s_s((((((((l_24 = 0x8325423B19D88C83LL) <= l_25) > func_30(g_2[2], p_11, p_10, g_8)) > l_27) && g_101) ^ l_26) == g_115), l_116));
        }
        g_101 |= p_11;
    }
    g_101 &= (safe_add_func_int32_t_s_s(g_99.f1, (((g_102 == ((safe_add_func_uint32_t_u_u(((!((safe_lshift_func_int16_t_s_u((+(l_125 | (safe_add_func_uint64_t_u_u(((l_25 = ((((((safe_lshift_func_uint8_t_u_u((g_130 = 0xCCL), 6)) < 0xF4L) < p_10) ^ g_8) < p_10) >= 18446744073709551615UL)) > l_27), 0xA8D7FAAE3D9D2973LL)))), 5)) != 5L)) != 0x44L), g_72)) , l_25)) || g_84[0][2][0]) || g_8)));
    for (g_7 = 0; (g_7 <= 2); g_7 += 1)
    { 
        int32_t l_139 = 0x64A2DA50L;
        int32_t l_162 = 0x2E8BE43FL;
        int32_t l_163 = (-9L);
        int32_t l_168 = 1L;
        int32_t l_169 = 0xB70258B7L;
        int32_t l_174 = (-1L);
        int32_t l_176 = 1L;
        int32_t l_177 = 6L;
        int i;
        g_8 = ((safe_mod_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((g_2[g_7] & (g_104 = l_139)), ((p_11 || (safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(g_72, g_8)), 0x73F2F437L))) , 1L))) > (-1L)), l_139)), 0)) <= g_72), 0xD20EL)) != p_10);
        for (g_8 = 0; (g_8 <= 0); g_8 += 1)
        { 
            union U1 l_150 = {0xD44C0915FC1EA649LL};
            int32_t l_167 = 4L;
            int32_t l_175 = (-5L);
            if ((safe_sub_func_uint32_t_u_u(4UL, g_2[g_7])))
            { 
                g_99 = g_99;
                l_25 = (safe_rshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((l_150 , ((safe_lshift_func_int16_t_s_u(((g_160 ^= ((((safe_mod_func_uint8_t_u_u((!(l_139 , (safe_rshift_func_uint16_t_u_u(((l_139 |= (-8L)) == (((g_158[4][2] = (255UL == 0xE3L)) , (-1L)) <= 0x98L)), l_25)))), l_159)) , 0xEFFAL) <= p_11) , g_8)) < p_11), 1)) , 0x3CE86B1698A3390CLL)), l_150.f0)), p_10));
            }
            else
            { 
                return g_99;
            }
            for (g_102 = 0; (g_102 <= 0); g_102 += 1)
            { 
                int16_t l_164 = 0x17BCL;
                int32_t l_166[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_166[i] = 0xB7DADB20L;
                g_101 = (0x98L > ((g_161 , (((g_102 && (g_161 , 0xE44315D36EEBD1C9LL)) && g_102) <= p_11)) | 0xAC91F7FDL));
                if (g_2[g_7])
                    continue;
                ++l_178[0];
            }
        }
    }
    return g_99;
}



static uint8_t  func_30(uint32_t  p_31, int32_t  p_32, int16_t  p_33, int8_t  p_34)
{ 
    uint32_t l_62 = 0x8C8C4E1BL;
    int32_t l_63 = 0xD11E6AC9L;
    int32_t l_64 = 0xDA5A1D01L;
    l_64 = (l_63 = (func_35(g_8, p_33) || (l_62 , 0xC8A3L)));
    for (l_63 = (-16); (l_63 <= (-6)); l_63 = safe_add_func_uint16_t_u_u(l_63, 7))
    { 
        uint32_t l_67[2][5] = {{0x55A4044AL,1UL,0x55A4044AL,0x55A4044AL,1UL},{1UL,0x55A4044AL,0x55A4044AL,1UL,0x55A4044AL}};
        int16_t l_75 = 7L;
        int32_t l_107 = 0x621D558AL;
        int32_t l_108 = 0L;
        struct S0 l_110 = {1UL,0x59L,3UL};
        int i, j;
        if (((((++l_67[1][1]) && ((l_67[1][2] || ((g_72 = (8UL < 0L)) ^ ((safe_div_func_uint8_t_u_u(p_34, p_32)) == l_75))) >= g_7)) && 0x54L) <= p_32))
        { 
            int32_t l_81 = 3L;
            --g_76;
            for (p_33 = 17; (p_33 != (-7)); p_33 = safe_sub_func_uint32_t_u_u(p_33, 8))
            { 
                l_81 ^= 0xE8DF325EL;
            }
            l_64 = g_2[2];
        }
        else
        { 
            uint16_t l_106 = 0x4C31L;
            int32_t l_111 = 0x47413A7EL;
            uint32_t l_112 = 4294967295UL;
            for (p_32 = 0; (p_32 != (-24)); --p_32)
            { 
                uint64_t l_100 = 0UL;
                int32_t l_103[3][4] = {{(-3L),0xCDF1940CL,(-3L),0xCDF1940CL},{(-3L),0xCDF1940CL,(-3L),0xCDF1940CL},{(-3L),0xCDF1940CL,(-3L),0xCDF1940CL}};
                int i, j;
                l_64 = (p_31 | ((((g_84[0][3][1]++) | ((((((safe_lshift_func_uint16_t_u_u(((l_103[2][0] = ((((safe_sub_func_uint16_t_u_u(0x98D2L, (p_34 >= (g_102 &= (safe_rshift_func_int16_t_s_s((g_101 = ((((safe_add_func_uint32_t_u_u((!(((safe_div_func_int16_t_s_s(((l_100 = (+(g_99 , g_72))) > g_8), l_75)) > p_33) > g_7)), 0xE98DEB23L)) == 0x36L) > 18446744073709551609UL) < p_32)), l_75)))))) <= 1UL) ^ l_63) != p_33)) , 65526UL), 4)) <= p_33) , p_32) <= g_8) , g_7) > 0x4CCE31A558FF78FFLL)) < g_72) , p_31));
                if (p_31)
                    break;
            }
            l_64 = (((g_104 = p_34) < (((((~l_75) || 0xDCB1L) | 1UL) ^ p_34) || 1L)) | 0UL);
            if (p_34)
            { 
                struct S0 l_109 = {18446744073709551611UL,1L,65535UL};
                l_108 = (l_107 ^= l_106);
                l_110 = l_109;
                l_112++;
            }
            else
            { 
                l_111 ^= g_2[0];
                if (g_2[2])
                    continue;
            }
        }
    }
    return g_7;
}



static uint16_t  func_35(int8_t  p_36, int32_t  p_37)
{ 
    int32_t l_40 = 0x540778D4L;
    int32_t l_51 = 0x9913D709L;
    struct S0 l_61 = {1UL,0x1EL,0x1BE6L};
    l_40 = (((((l_51 |= (safe_sub_func_uint16_t_u_u(p_36, (l_40 && (safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((l_40 , ((((((((safe_add_func_uint16_t_u_u(((g_7 >= 246UL) != 2L), g_2[0])) || g_7) == 9UL) < l_40) ^ p_37) | g_8) , 0x78L) >= 6UL)), 0x32AF72DAL)), g_8)), (-4L))), p_37)))))) < l_40) | 4UL) > g_8) & 0x4EE8E20EL);
    g_8 = (safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(l_40, ((g_7 = (safe_lshift_func_uint16_t_u_s(65535UL, (0xFD1FA943C7D87010LL == (1L >= p_36))))) == l_40))) ^ 0x0A93L) >= l_51), 0xEDL));
    for (g_7 = 0; (g_7 < 22); g_7 = safe_add_func_int32_t_s_s(g_7, 4))
    { 
        struct S0 l_60 = {0x7EF217EDEBCD5902LL,6L,65527UL};
        l_61 = l_60;
    }
    return l_61.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_84[i][j][k], "g_84[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_158[i][j], "g_158[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_165[i], "g_165[i]", print_hash_value);

    }
    transparent_crc(g_252, "g_252", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
