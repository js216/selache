// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b8ebf864.c --- cctest case csmith_b8ebf864 (csmith seed 3102472292)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x34a404b8 */
/* @exp_ticks 0x7002 */
/* @sim_err 12501 */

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

// Options:   -s 3102472292 -o /tmp/csmith_gen_xu5u3hr9/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t  f0;
   int8_t  f1;
   int32_t  f2;
   int8_t  f3;
   volatile uint64_t  f4;
};


static uint16_t g_7 = 0xE7D2L;
static int32_t g_23[5][3][4] = {{{0xC9BA5B04L,0x49687FD0L,0x2E3CA369L,0x3AF72B57L},{0x1EE67B38L,0L,0x49C23EDBL,0xD8D955A6L},{(-9L),0x8B166C19L,(-9L),0x49687FD0L}},{{0xD8D955A6L,0xE2C9BF5EL,0xFC72FA5DL,9L},{(-2L),0x0EE91B76L,0xF9A8551BL,0xE2C9BF5EL},{6L,0xFC72FA5DL,0xF9A8551BL,0x2E3CA369L}},{{(-2L),0L,0xFC72FA5DL,0x9523DD97L},{0xD8D955A6L,1L,(-9L),(-2L)},{(-9L),(-2L),0x49C23EDBL,0x5D367296L}},{{0x1EE67B38L,0x2E3CA369L,0x2E3CA369L,0x1EE67B38L},{0xC9BA5B04L,0x4D2B5F79L,0xD8D955A6L,1L},{0xC40A98CEL,0x49C23EDBL,0x49C23EDBL,(-9L)}},{{0L,0x49687FD0L,6L,(-9L)},{0xFC72FA5DL,0x9ADB8213L,0x1EE67B38L,0x9523DD97L},{0x5D367296L,1L,0xFC72FA5DL,0x49C23EDBL}}};
static uint32_t g_45 = 0xD7069838L;
static int8_t g_76 = 0xCDL;
static int8_t g_78 = (-8L);
static int8_t *g_80 = &g_78;
static int8_t *g_81[1] = {(void*)0};
static int32_t g_104 = 0x8D2902D4L;
static uint16_t g_110 = 4UL;
static uint32_t g_114 = 1UL;
static uint16_t g_124 = 65530UL;
static int32_t g_126 = 0x0CDF1940L;
static int32_t * volatile g_125 = &g_126;
static uint32_t * volatile g_137 = &g_114;
static uint32_t * volatile *g_136 = &g_137;
static uint8_t g_156 = 0x6BL;
static uint8_t g_160[6][1] = {{0x2DL},{0x2DL},{0x2DL},{0x2DL},{0x2DL},{0x2DL}};
static const uint32_t g_179 = 0x68BF4733L;
static const uint32_t g_181 = 4294967295UL;
static const uint32_t *g_180 = &g_181;
static const uint8_t g_201 = 0x75L;
static uint8_t *g_210[7][6] = {{&g_160[0][0],(void*)0,&g_160[0][0],&g_160[0][0],(void*)0,&g_160[0][0]},{&g_160[0][0],(void*)0,&g_160[0][0],&g_160[0][0],&g_156,&g_156},{&g_156,&g_156,&g_160[4][0],&g_156,&g_156,(void*)0},{&g_156,&g_160[0][0],&g_156,&g_160[0][0],&g_156,&g_156},{&g_160[0][0],&g_156,&g_156,&g_160[0][0],&g_160[4][0],&g_156},{&g_160[0][0],&g_156,&g_156,(void*)0,&g_160[0][0],(void*)0},{&g_160[4][0],&g_160[0][0],&g_160[4][0],&g_160[0][0],&g_160[0][0],&g_156}};
static uint8_t **g_209 = &g_210[3][2];
static uint8_t *g_220 = &g_160[0][0];
static int64_t g_228 = 0xB8B91DEDA0BE5584LL;
static volatile int8_t g_249 = 0L;
static int64_t g_262 = 0x329BD33FC0249AFELL;
static uint32_t *g_275 = &g_114;
static uint32_t **g_274 = &g_275;
static uint32_t **g_278 = &g_275;
static int8_t g_355 = 0x0DL;
static int16_t g_372[4] = {5L,5L,5L,5L};
static int16_t * volatile g_371 = &g_372[1];
static const int16_t g_375 = 0x000DL;
static union U0 g_388 = {-1L};
static int64_t *g_394 = &g_262;
static uint64_t g_413 = 7UL;
static int32_t *g_417 = &g_126;
static int32_t ** const  volatile g_416 = &g_417;
static uint16_t *g_429 = &g_110;
static volatile int32_t g_433 = 5L;
static int8_t **g_512 = (void*)0;
static int8_t ***g_511[4] = {&g_512,&g_512,&g_512,&g_512};
static union U0 *g_636 = (void*)0;
static volatile int8_t g_672[3][4] = {{(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L)}};
static volatile uint8_t g_673 = 9UL;
static int32_t g_686 = 0xCE871304L;
static volatile union U0 g_709 = {1L};
static const volatile union U0 g_715[3][4][7] = {{{{1L},{0x89L},{1L},{0L},{1L},{0x89L},{1L}},{{0x6CL},{0x70L},{-5L},{0xC5L},{0xC5L},{-5L},{0x70L}},{{9L},{0x89L},{0x66L},{0x89L},{9L},{0x89L},{0x66L}},{{0xC5L},{0xC5L},{-5L},{0x70L},{0x6CL},{0x6CL},{0x70L}}},{{{1L},{0L},{1L},{0x89L},{1L},{0L},{1L}},{{0xC5L},{0x70L},{0x70L},{0xC5L},{0x6CL},{-5L},{-5L}},{{9L},{0L},{0x66L},{0L},{9L},{0L},{0x66L}},{{0x6CL},{0xC5L},{0x70L},{0x70L},{0xC5L},{0x6CL},{-5L}}},{{{1L},{0x89L},{1L},{0L},{1L},{0x89L},{1L}},{{0x6CL},{0x70L},{-5L},{0xC5L},{0xC5L},{-5L},{0x70L}},{{9L},{0x89L},{0x66L},{0x89L},{9L},{0x89L},{0x66L}},{{0xC5L},{0xC5L},{-5L},{0x70L},{0x6CL},{0x6CL},{0x70L}}}};
static union U0 g_733 = {-1L};
static int64_t g_735 = 0L;
static uint16_t g_744 = 0UL;
static int32_t g_930[3] = {(-1L),(-1L),(-1L)};
static const volatile union U0 g_940 = {1L};
static union U0 g_1036 = {0x62L};
static const union U0 g_1037 = {-9L};
static const union U0 g_1038 = {-3L};
static const union U0 g_1039 = {-1L};
static union U0 g_1040 = {0L};
static union U0 g_1041 = {-1L};
static const union U0 g_1042 = {-1L};
static union U0 g_1047 = {1L};
static union U0 g_1048 = {-1L};
static union U0 g_1049 = {-1L};
static union U0 g_1050 = {0x80L};
static union U0 g_1051 = {-1L};
static union U0 g_1052 = {1L};
static union U0 g_1053 = {-1L};
static union U0 g_1054 = {-5L};
static union U0 g_1055 = {4L};
static union U0 g_1056[6] = {{0xB4L},{0xB4L},{0xB4L},{0xB4L},{0xB4L},{0xB4L}};
static union U0 g_1057 = {1L};
static union U0 g_1058 = {0x98L};
static union U0 g_1059[5][3][7] = {{{{1L},{0x80L},{0xCAL},{0xCAL},{0x80L},{1L},{0xCAL}},{{-1L},{0x2BL},{0xEBL},{0x2BL},{-1L},{4L},{-1L}},{{0x80L},{0xCFL},{0xCFL},{1L},{0xC2L},{0xCFL},{0xCAL}}},{{{0x60L},{0x3FL},{0x60L},{4L},{0L},{4L},{0x60L}},{{1L},{1L},{-7L},{0xCAL},{1L},{0x80L},{0xCAL}},{{0xD6L},{4L},{0xEBL},{0x3FL},{0xEBL},{4L},{0xD6L}}},{{{0xC2L},{0xCAL},{0xCFL},{0xC2L},{1L},{0xCFL},{0xCFL}},{{0L},{0x3FL},{0x83L},{0x3FL},{0L},{0x2BL},{0L}},{{1L},{0xC2L},{0xCFL},{0xCAL},{0xC2L},{0xC2L},{0xCAL}}},{{{0xEBL},{0x3FL},{0xEBL},{4L},{0xD6L},{4L},{0xEBL}},{{1L},{0xCAL},{-7L},{1L},{1L},{-7L},{0xCAL}},{{0L},{4L},{0x60L},{0x3FL},{0x60L},{4L},{0L}}},{{{0xC2L},{1L},{0xCFL},{0xCFL},{1L},{0xC2L},{0xCFL}},{{0xD6L},{0x3FL},{-1L},{0x3FL},{0xD6L},{0x2BL},{0xD6L}},{{1L},{0xCFL},{0xCFL},{1L},{0xC2L},{0xCFL},{0xCAL}}}};
static union U0 g_1060 = {0xDEL};
static union U0 g_1061 = {0x42L};
static union U0 g_1062 = {-9L};
static union U0 g_1063 = {0L};
static union U0 g_1064 = {1L};
static union U0 g_1065 = {-1L};
static union U0 g_1066 = {0x08L};
static union U0 g_1067 = {1L};
static union U0 g_1068 = {0x37L};
static union U0 g_1069 = {0xFFL};
static union U0 g_1070 = {0xF2L};
static union U0 g_1071 = {0xDEL};
static union U0 g_1072 = {9L};
static union U0 g_1073 = {0x60L};
static int32_t * volatile g_1101[6][5] = {{(void*)0,&g_104,&g_686,(void*)0,&g_126},{(void*)0,&g_686,(void*)0,&g_686,(void*)0},{&g_104,(void*)0,&g_104,(void*)0,&g_104},{&g_104,(void*)0,&g_104,&g_104,(void*)0},{(void*)0,&g_686,(void*)0,(void*)0,&g_104},{&g_686,&g_104,(void*)0,(void*)0,(void*)0}};
static volatile uint16_t g_1111 = 0x74F1L;
static int32_t g_1146 = 0xA80CBA73L;
static union U0 g_1173 = {0x0BL};
static uint32_t ***g_1176 = &g_278;
static volatile uint32_t g_1195 = 6UL;
static int16_t g_1204 = 0x87B9L;
static int32_t g_1210[4][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
static int16_t g_1221 = (-7L);
static volatile uint8_t g_1252 = 0x91L;
static volatile uint8_t * const g_1251[3] = {&g_1252,&g_1252,&g_1252};
static volatile uint8_t * const  volatile *g_1250 = &g_1251[1];
static volatile uint8_t * const  volatile ** volatile g_1249 = &g_1250;
static volatile uint8_t * const  volatile ** volatile *g_1248 = &g_1249;
static uint64_t * volatile g_1280 = &g_413;
static uint64_t * volatile * volatile g_1279 = &g_1280;
static union U0 g_1298 = {0x60L};
static uint64_t g_1308 = 2UL;
static int16_t * volatile *g_1402 = &g_371;
static int16_t * volatile ** volatile g_1401 = &g_1402;
static uint8_t ***g_1422[7] = {&g_209,&g_209,&g_209,&g_209,&g_209,&g_209,&g_209};
static int32_t *g_1480 = &g_930[1];
static volatile union U0 g_1493 = {-1L};
static uint32_t g_1531[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint32_t *g_1530[3][4][1] = {{{&g_1531[0]},{(void*)0},{(void*)0},{(void*)0}},{{&g_1531[0]},{&g_1531[0]},{(void*)0},{(void*)0}},{{(void*)0},{&g_1531[0]},{&g_1531[0]},{(void*)0}}};
static uint64_t *g_1540[5][3] = {{&g_1308,&g_413,&g_413},{&g_413,&g_413,&g_413},{&g_413,&g_1308,&g_413},{&g_413,&g_413,&g_1308},{&g_413,&g_1308,&g_1308}};
static uint64_t **g_1539 = &g_1540[2][2];
static volatile int8_t g_1561[3] = {9L,9L,9L};
static volatile int8_t *g_1560 = &g_1561[2];
static volatile int8_t * volatile * volatile g_1559 = &g_1560;
static volatile int8_t * volatile * volatile *g_1558 = &g_1559;
static int32_t ** const  volatile g_1608 = &g_417;
static uint8_t ****g_1621 = &g_1422[2];
static int32_t ** volatile g_1624 = &g_1480;
static int32_t ** volatile g_1627[7][5] = {{&g_417,&g_417,&g_417,&g_417,&g_417},{&g_417,&g_1480,&g_417,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417,&g_417},{&g_417,&g_417,(void*)0,&g_417,&g_417},{&g_417,&g_417,&g_417,&g_417,&g_417},{&g_417,(void*)0,&g_1480,&g_417,&g_1480},{&g_417,&g_417,&g_417,&g_417,&g_417}};
static const volatile union U0 g_1691 = {-1L};
static int32_t ** volatile g_1711 = &g_417;
static uint16_t g_1754 = 65535UL;
static const volatile union U0 g_1939 = {0x6BL};
static uint32_t **g_1960[2] = {(void*)0,(void*)0};
static uint32_t ***g_1959 = &g_1960[1];
static int32_t g_1966 = 6L;
static int32_t **g_1990 = (void*)0;
static int32_t ***g_1989 = &g_1990;
static uint64_t g_1995 = 0xDB8F0BE8ACABD625LL;
static volatile union U0 g_2008[1][2][6] = {{{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}}}};
static int32_t g_2087 = 0xDAF0D9B6L;
static volatile uint32_t g_2109[6] = {18446744073709551607UL,18446744073709551609UL,18446744073709551609UL,18446744073709551607UL,18446744073709551609UL,18446744073709551609UL};
static int64_t g_2137 = (-1L);



static uint32_t  func_1(void);
static int32_t  func_2(int32_t  p_3, int16_t  p_4, uint32_t  p_5, int32_t  p_6);
static const int8_t  func_8(int8_t  p_9, int8_t  p_10, int16_t  p_11, int32_t  p_12);
static const uint32_t  func_13(uint16_t  p_14, int64_t  p_15);
static int16_t  func_19(int64_t  p_20, int16_t  p_21);
static int32_t  func_40(int32_t  p_41, uint32_t  p_42);
static int32_t  func_64(const uint64_t  p_65, int32_t * p_66);
static const uint64_t  func_67(uint32_t  p_68, int32_t  p_69, uint32_t * p_70);




static uint32_t  func_1(void)
{ 
    uint16_t l_16 = 0x265EL;
    const uint8_t *l_1247 = (void*)0;
    const uint8_t **l_1246 = &l_1247;
    const uint8_t ***l_1245[4][5] = {{&l_1246,(void*)0,&l_1246,(void*)0,&l_1246},{&l_1246,&l_1246,&l_1246,&l_1246,&l_1246},{&l_1246,(void*)0,&l_1246,(void*)0,&l_1246},{&l_1246,&l_1246,&l_1246,&l_1246,&l_1246}};
    const uint8_t ****l_1244 = &l_1245[0][1];
    uint64_t l_1253 = 0x84ECB1E530CA432ALL;
    int32_t *l_1965[4];
    const int32_t *l_1968 = (void*)0;
    const int32_t **l_1967 = &l_1968;
    int32_t *l_1972 = &g_23[1][0][1];
    const uint64_t l_2116 = 4UL;
    uint16_t l_2117 = 6UL;
    int i, j;
    for (i = 0; i < 4; i++)
        l_1965[i] = &g_1966;
    g_1966 |= func_2(g_7, (func_8(((((func_13(l_16, g_7) & (safe_add_func_int32_t_s_s((g_1062.f0 & ((!(((*g_180) >= (safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((((safe_add_func_int32_t_s_s((l_16 , g_1054.f0), 0xB2D1FA56L)) , l_1244) != g_1248), 7)), g_1054.f0))) , (-1L))) < l_16)), 0x402F6AD9L))) && 0L) & 0x3BL) , 1L), l_16, g_1056[3].f0, l_1253) <= 8UL), l_16, g_1065.f3);
    (*l_1967) = (void*)0;
lbl_1998:
    for (g_1060.f0 = 0; (g_1060.f0 <= 20); g_1060.f0 = safe_add_func_uint8_t_u_u(g_1060.f0, 2))
    { 
        int32_t *l_1971[4];
        int i;
        for (i = 0; i < 4; i++)
            l_1971[i] = &g_126;
        (*l_1967) = l_1971[1];
        (*l_1967) = l_1972;
    }
    for (g_1298.f0 = (-12); (g_1298.f0 > 18); ++g_1298.f0)
    { 
        int16_t l_1988 = 0x94BDL;
        int32_t l_1994 = 1L;
        uint64_t l_2080 = 1UL;
        int32_t l_2086 = 0x62D09F74L;
        uint64_t l_2088 = 0xF95449658ABA475BLL;
        uint32_t l_2115 = 0xA031E99BL;
        uint64_t l_2136[1];
        int i;
        for (i = 0; i < 1; i++)
            l_2136[i] = 0x2A9DEBB7E9314DC9LL;
        for (g_1048.f3 = 0; (g_1048.f3 < 13); g_1048.f3 = safe_add_func_uint32_t_u_u(g_1048.f3, 9))
        { 
            const uint32_t ** const l_1992 = &g_180;
            int32_t l_1999 = 1L;
            uint8_t l_2028 = 0x0EL;
            uint8_t l_2031 = 0UL;
            uint8_t l_2076 = 0UL;
            int32_t l_2084 = 0x7D1692E8L;
            int32_t l_2085 = (-8L);
            int64_t l_2113[4];
            const union U0 *l_2126 = &g_1060;
            int32_t l_2135 = 1L;
            int i;
            for (i = 0; i < 4; i++)
                l_2113[i] = 0xDF3791214FF1F588LL;
            for (g_114 = 0; (g_114 > 58); g_114 = safe_add_func_int64_t_s_s(g_114, 1))
            { 
                uint16_t l_1985 = 0xEB44L;
                int32_t ****l_1991 = &g_1989;
                uint32_t *l_1993 = &g_45;
                (*l_1972) = (safe_add_func_uint32_t_u_u((l_1994 |= ((*l_1993) = (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(l_1985, (**g_1250))) == (((safe_lshift_func_uint8_t_u_s(((l_1988 |= 255UL) > 255UL), (((*g_429) && 0xE9AFL) ^ ((((*l_1991) = g_1989) != &g_1990) < 4UL)))) , l_1992) != (void*)0)), 4)))), g_1995));
                for (g_1073.f3 = 0; (g_1073.f3 > 8); g_1073.f3++)
                { 
                    if (g_78)
                        goto lbl_1998;
                    if ((*g_125))
                        continue;
                }
                (*g_1480) |= l_1999;
                if (g_1065.f3)
                    goto lbl_1998;
                (*g_1480) |= (safe_mul_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u((g_709.f3 , (safe_mul_func_int16_t_s_s((***g_1401), (l_1999 , (*g_429))))), 0xE1F4L)) ^ (*g_394)) >= (((safe_rshift_func_uint8_t_u_s((0x5BL <= l_1999), l_1999)) >= 4294967287UL) != 0xA8EEL)), (*l_1972)));
            }
            for (g_733.f2 = 0; (g_733.f2 <= 2); g_733.f2 += 1)
            { 
                uint8_t l_2017 = 1UL;
                int32_t l_2030 = 0xCCFB9E0CL;
                int64_t *l_2034 = &g_735;
                union U0 **l_2075 = (void*)0;
                int i;
                if (g_1561[g_733.f2])
                { 
                    uint16_t l_2029 = 65527UL;
                    (*g_1480) = ((g_2008[0][1][4] , ((((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s(((l_2017 = l_1988) , (((safe_div_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u((!(safe_sub_func_int8_t_s_s(((((*g_220) >= (((*g_1280) || ((((~((-1L) ^ ((((safe_div_func_int16_t_s_s(((l_1988 ^ (((*g_394) = (0xE66CL < 1UL)) && (**g_1279))) < l_2028), 0x051AL)) , (****g_1248)) != l_1988) >= l_1999))) & l_1988) > l_1999) | l_1999)) != 7L)) && l_1994) ^ g_1055.f1), (*g_220)))), 6)) <= 0x83L) ^ 4294967291UL), l_2029)) >= 0x82L) && (*g_80))), l_1999)) <= (*g_429)), l_2030)) && (**g_1250)), (*g_220))), l_1994)) , 0x9A7BFA77L) < (**g_274)) && 0x881FFC13907C33AELL)) && l_2028);
                    (*l_1972) ^= (l_2031 != 0x98DDL);
                    (*l_1972) = l_2028;
                    return g_1561[g_733.f2];
                }
                else
                { 
                    if (l_1988)
                        break;
                }
                if ((safe_add_func_int16_t_s_s((***g_1401), ((*l_1972) != (0xF519B892FC88F3A6LL <= ((*l_2034) ^= (*g_394)))))))
                { 
                    uint32_t ** const *l_2047 = (void*)0;
                    uint64_t ***l_2053 = &g_1539;
                    uint64_t ****l_2052 = &l_2053;
                    uint64_t * const *l_2055 = &g_1540[0][2];
                    uint64_t * const **l_2054 = &l_2055;
                    uint64_t * const ***l_2056 = (void*)0;
                    uint64_t * const ***l_2057 = &l_2054;
                    uint16_t *l_2058 = &g_744;
                    (*g_1480) = (safe_sub_func_int32_t_s_s(l_2017, ((safe_add_func_int64_t_s_s((*g_394), (safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((((**l_2055) &= (safe_lshift_func_uint8_t_u_u((((((1UL & (((*l_2058) |= ((&g_1960[0] == (((*g_429)--) , l_2047)) >= (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((((*l_2052) = &g_1539) != ((*l_2057) = l_2054)), 7)), (**g_1559))))) , l_1988)) | 0UL) & 8UL) | (*g_220)) >= (*g_275)), 6))) != (*g_394)), (-3L))), 0x7705F3C38C94FFE0LL)))) > 0x97A1L)));
                    if (l_2017)
                        continue;
                }
                else
                { 
                    (*l_1967) = (((((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((((((((((-1L) & (safe_rshift_func_int16_t_s_u(((((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((**g_1279) < ((safe_lshift_func_int16_t_s_u(((void*)0 != (*g_1176)), 1)) & ((void*)0 != &g_1621))), ((*g_1176) != (*g_1176)))), (*g_429))), (*g_220))) >= l_2030) || g_1561[g_733.f2]) >= 1UL), 7))) & 0x24L) , l_2075) != &g_636) & l_2030) >= 0x77L) | 0x2E0D6B8FL) || 0x6CL), (*g_394))) < l_2031) , 255UL), (*l_1972))), (*g_429))) || l_2028) != 0x33F2L) || l_2076) , (void*)0);
                }
                (*g_1480) = (((*g_220) = (((~(0x4EL ^ l_2028)) , ((4294967295UL || l_1994) == (0xBAL & ((*g_209) != ((l_2028 >= 65535UL) , (void*)0))))) , 4UL)) , l_2080);
                if ((*g_125))
                    break;
            }
            for (g_1041.f3 = 0; (g_1041.f3 == 25); g_1041.f3 = safe_add_func_int8_t_s_s(g_1041.f3, 3))
            { 
                int64_t l_2083 = (-4L);
                uint8_t l_2112[7] = {9UL,9UL,0xE6L,9UL,9UL,0xE6L,9UL};
                int32_t l_2118[2][3][4] = {{{0xF6B70997L,(-6L),0x21E5CFADL,0xF6B70997L},{0x1EF0B2D3L,(-4L),0x1EF0B2D3L,0x21E5CFADL},{0x94D44E7EL,(-4L),0xC5E18DDCL,0xF6B70997L}},{{(-4L),(-6L),(-6L),(-4L)},{0x1EF0B2D3L,0xF6B70997L,(-6L),0x21E5CFADL},{(-4L),0x94D44E7EL,0xC5E18DDCL,0x94D44E7EL}}};
                int i, j, k;
                l_2088++;
                (*l_1972) = 0x8ED71171L;
                (*l_1972) ^= 1L;
                for (g_1049.f3 = (-15); (g_1049.f3 >= (-20)); --g_1049.f3)
                { 
                    int32_t l_2114 = (-1L);
                    l_2118[1][0][2] = (((*g_371) , (safe_sub_func_uint32_t_u_u((((((safe_mod_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(((*g_1480) = ((*g_394) ^ (((safe_mul_func_int8_t_s_s((((**g_274) ^= (((safe_div_func_uint8_t_u_u((((((1L <= (safe_mul_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(g_2109[5], (safe_mod_func_int16_t_s_s(((*g_394) > ((&g_1966 != &g_930[1]) ^ l_2031)), l_1988)))), (*g_180))) > l_2112[2]) & g_1048.f0) > 65535UL), l_2113[1]))) >= l_2114) && (*g_371)) == l_2083) == 4294967295UL), l_2115)) != l_2112[2]) == 0UL)) ^ l_2114), l_2031)) ^ l_2084) | l_2116))), l_2117)) > 0x682CL), 0xF05CL)) & 0x38L) & l_2085) > 0x44CAL) > l_2114), g_1042.f3))) , (*g_125));
                    if (l_2084)
                        continue;
                    (*g_1480) = (((((((!(safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(((safe_mul_func_int64_t_s_s((l_2126 != (void*)0), ((void*)0 == &l_1994))) != (0x5322L && (((safe_mul_func_int8_t_s_s(0xFAL, (((((safe_sub_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((*l_2126) , 65534UL), 65535UL)), 0xFABC66E9L)), 0L)) > (*g_275)) < l_2083) > l_2135) >= 0x50L))) != l_2118[1][0][2]) == 2L))), (*g_220))) == l_2085), l_2136[0]))) , (*g_1280)) && (*g_1280)) != l_2083) , (***g_1401)) , 5UL) <= l_2113[1]);
                }
            }
        }
        l_2086 ^= ((*l_1972) = (*l_1972));
    }
    return g_2137;
}



static int32_t  func_2(int32_t  p_3, int16_t  p_4, uint32_t  p_5, int32_t  p_6)
{ 
    int32_t *l_1964 = &g_930[1];
    l_1964 = l_1964;
    return (**g_1624);
}



static const int8_t  func_8(int8_t  p_9, int8_t  p_10, int16_t  p_11, int32_t  p_12)
{ 
    int32_t *l_1254 = &g_930[1];
    int32_t *l_1261[4][1][1];
    const int64_t l_1266 = 0L;
    int8_t l_1267 = (-1L);
    uint32_t * const *l_1273[4][1];
    int8_t **l_1283[5][4][3] = {{{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0},{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0}},{{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0},{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0}},{{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0},{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0}},{{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0},{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0}},{{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0},{&g_81[0],&g_81[0],&g_81[0]},{(void*)0,(void*)0,(void*)0}}};
    uint8_t ****l_1376 = (void*)0;
    uint32_t l_1382 = 18446744073709551615UL;
    int16_t *l_1462 = &g_1204;
    int16_t **l_1461 = &l_1462;
    int32_t l_1509 = (-1L);
    uint64_t *l_1537 = &g_413;
    uint64_t **l_1536 = &l_1537;
    uint64_t l_1584 = 0x2B01D6FCE2058047LL;
    uint32_t * const *l_1587[1];
    uint32_t * const **l_1586[5][2] = {{&l_1587[0],&l_1587[0]},{&l_1587[0],&l_1587[0]},{&l_1587[0],&l_1587[0]},{&l_1587[0],&l_1587[0]},{&l_1587[0],&l_1587[0]}};
    uint32_t * const ** const *l_1585 = &l_1586[2][1];
    int8_t l_1603 = 4L;
    int8_t l_1604 = 0x21L;
    int32_t l_1674[2][3][5] = {{{0L,(-10L),6L,(-10L),0L},{8L,0x92C0B0E0L,0x19D3894AL,(-1L),0x19D3894AL},{(-9L),(-9L),6L,0L,(-1L)}},{{0x92C0B0E0L,8L,8L,0x92C0B0E0L,0x19D3894AL},{(-10L),0L,0L,0L,0L},{0x54A2EDFFL,(-1L),0xE1532587L,0x19D3894AL,0x19D3894AL}}};
    uint32_t **l_1748 = &g_275;
    uint8_t l_1821 = 9UL;
    union U0 * const l_1893 = &g_1061;
    int32_t **l_1963 = &l_1254;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1261[i][j][k] = &g_23[0][1][2];
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1273[i][j] = (void*)0;
    }
    for (i = 0; i < 1; i++)
        l_1587[i] = &g_275;
    (*l_1254) |= 2L;
    if (((safe_div_func_int64_t_s_s((*l_1254), (*l_1254))) >= (safe_sub_func_int16_t_s_s((((safe_mod_func_uint8_t_u_u(((p_11 = (((*g_125) = p_10) & (l_1267 = (((safe_add_func_int8_t_s_s(((*g_80) = (*g_80)), ((((((*l_1254) >= (safe_mod_func_uint64_t_u_u(l_1266, (*g_394)))) == 8L) , 0UL) & (*l_1254)) | p_12))) <= p_9) > p_11)))) == 0x5B40L), p_10)) | (*l_1254)) || (*l_1254)), p_9))))
    { 
        uint8_t l_1274 = 0xB5L;
        uint64_t *l_1285 = &g_413;
        uint64_t **l_1284 = &l_1285;
        uint64_t ***l_1286 = (void*)0;
        uint64_t ***l_1287 = &l_1284;
        int32_t **l_1336 = &l_1254;
        int32_t ***l_1335 = &l_1336;
        int32_t l_1354 = 1L;
        int32_t l_1355 = 0x4AABEC42L;
        int32_t l_1357 = 0xF76A917AL;
        int32_t l_1358 = 0x01380860L;
        int32_t l_1359 = 0x8BDE0FB2L;
        int32_t l_1360[7];
        uint8_t l_1363 = 0x35L;
        uint8_t * const *l_1379[1];
        uint8_t * const **l_1378 = &l_1379[0];
        uint8_t * const ***l_1377[6] = {&l_1378,&l_1378,&l_1378,&l_1378,&l_1378,&l_1378};
        int64_t **l_1388 = &g_394;
        int16_t l_1532 = (-4L);
        int8_t ***l_1557 = &l_1283[0][2][0];
        int i;
        for (i = 0; i < 7; i++)
            l_1360[i] = 0x0FCD8D32L;
        for (i = 0; i < 1; i++)
            l_1379[i] = &g_220;
        if ((safe_mul_func_int16_t_s_s((p_11 = (safe_unary_minus_func_uint16_t_u((((*g_80) = (safe_sub_func_int8_t_s_s(((l_1273[2][0] != (void*)0) != l_1274), l_1274))) == (safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s(0xD429L, ((g_1279 != ((*l_1287) = ((((safe_mod_func_uint16_t_u_u((l_1283[0][2][0] != l_1283[0][2][1]), p_9)) != g_1056[3].f0) >= p_12) , l_1284))) ^ p_9))), l_1274)))))), g_1039.f1)))
        { 
            const uint8_t **l_1301 = (void*)0;
            const uint8_t *** const l_1300 = &l_1301;
            const uint8_t *** const *l_1299 = &l_1300;
            int32_t l_1302 = (-2L);
            uint64_t *l_1307 = &g_1308;
            int32_t ** const l_1342[1][3] = {{(void*)0,(void*)0,(void*)0}};
            const int8_t * const l_1351 = &g_1059[4][2][5].f1;
            const int8_t * const *l_1350 = &l_1351;
            int16_t l_1356[6][6][7] = {{{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)}},{{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)}},{{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)}},{{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)},{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-1L),0L,(-1L),(-1L),0L,(-1L)}},{{0x02E4L,0x9ACFL,(-8L),0L,9L,0L,0L},{6L,(-10L),(-1L),6L,6L,(-1L),(-10L)},{0L,0x7170L,9L,0x6FB3L,0x02E4L,0L,0x2704L},{(-1L),(-10L),(-1L),6L,6L,(-1L),(-10L)},{0L,0x7170L,9L,0x6FB3L,0x02E4L,0L,0x2704L},{(-1L),(-10L),(-1L),6L,6L,(-1L),(-10L)}},{{0L,0x7170L,9L,0x6FB3L,0x02E4L,0L,0x2704L},{(-1L),(-10L),(-1L),6L,6L,(-1L),(-10L)},{0L,0x7170L,9L,0x6FB3L,0x02E4L,0L,0x2704L},{(-1L),(-10L),(-1L),6L,6L,(-1L),(-10L)},{0L,0x7170L,9L,0x6FB3L,0x02E4L,0L,0x2704L},{(-1L),(-10L),(-1L),6L,6L,(-1L),(-10L)}}};
            uint8_t l_1380 = 255UL;
            uint8_t ***l_1421 = &g_209;
            int32_t l_1425 = 3L;
            uint32_t *l_1429 = &g_114;
            int16_t l_1469 = 0L;
            uint64_t l_1470 = 18446744073709551613UL;
            int i, j, k;
            (*g_125) = 5L;
            l_1302 ^= (safe_lshift_func_uint16_t_u_s(((((*g_394) ^ ((p_9 >= (safe_add_func_int16_t_s_s((255UL && (safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((g_1298 , p_11) && ((((*g_220) = (*g_220)) , g_1248) != l_1299)) | (*l_1254)) , 0L), p_12)), p_9))), 0xA1CCL))) , (-8L))) , 9L) & p_11), 15));
            if ((p_12 == (safe_add_func_int64_t_s_s((4294967295UL > p_11), ((*l_1307) ^= (--(**l_1284)))))))
            { 
                uint8_t l_1338 = 0x64L;
                uint16_t **l_1347 = &g_429;
                int32_t l_1361 = 0x8DBEED09L;
                int32_t l_1362[7][3] = {{9L,0x411111D5L,(-7L)},{(-7L),0x411111D5L,(-7L)},{0xB4BD0168L,9L,(-7L)},{0xB4BD0168L,0xB4BD0168L,9L},{(-7L),9L,9L},{9L,0x411111D5L,(-7L)},{(-7L),0x411111D5L,(-7L)}};
                uint8_t ***l_1374[1];
                uint8_t ****l_1373 = &l_1374[0];
                int64_t ***l_1389 = &l_1388;
                int16_t l_1407[3];
                int32_t l_1423 = 0x594C191AL;
                int8_t l_1424 = 0x69L;
                int64_t l_1426 = 0x67C0C60423ED55F4LL;
                uint64_t l_1435 = 0UL;
                uint8_t l_1454 = 4UL;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1374[i] = &g_209;
                for (i = 0; i < 3; i++)
                    l_1407[i] = (-2L);
                (*l_1254) ^= 0x66F6CA56L;
                if (p_11)
                    goto lbl_1400;
                for (g_126 = 2; (g_126 >= 24); ++g_126)
                { 
                    int16_t *l_1314 = &g_372[2];
                    int32_t l_1330 = 0xD0E00E39L;
                    int32_t **l_1334 = &l_1261[3][0][0];
                    int32_t ***l_1333 = &l_1334;
                    int32_t l_1337 = 8L;
                    int32_t l_1339 = 4L;
                }
                if (((safe_lshift_func_uint16_t_u_s(0x7B50L, (*g_371))) , (safe_lshift_func_uint16_t_u_s(p_9, 6))))
                { 
                    int16_t *l_1348 = (void*)0;
                    int16_t *l_1349 = &g_372[0];
                    int32_t l_1352[3][7][7] = {{{9L,4L,0x240D12DBL,0x240D12DBL,4L,9L,0L},{0x2892C8B2L,0xAC2F9BC2L,0xA115F2B3L,0xC593F060L,0xA6ECDA09L,0xA115F2B3L,0x2210ECE1L},{4L,0L,0x5CA207DDL,0xF0A4D174L,0x240D12DBL,7L,0xF0A4D174L},{9L,0xAC2F9BC2L,(-8L),0x3844790DL,0x95BFF76EL,0x8B76A6BFL,0x8B76A6BFL},{0x95BFF76EL,4L,0xA115F2B3L,4L,0x95BFF76EL,(-4L),0xA6ECDA09L},{0L,0x8B76A6BFL,0x3844790DL,0xA6ECDA09L,0x240D12DBL,0L,0L},{(-8L),0L,0L,0x240D12DBL,0xA6ECDA09L,0x3844790DL,0x8B76A6BFL}},{{0L,0xA6ECDA09L,(-4L),0x95BFF76EL,4L,0xA115F2B3L,4L},{0x95BFF76EL,0x8B76A6BFL,0x8B76A6BFL,0x95BFF76EL,0x3844790DL,(-8L),0xAC2F9BC2L},{9L,0xF0A4D174L,7L,0x240D12DBL,0xF0A4D174L,0x5CA207DDL,0L},{4L,0x2210ECE1L,0xA115F2B3L,0xA6ECDA09L,0xC593F060L,0xA115F2B3L,0xAC2F9BC2L},{0x2892C8B2L,0L,9L,4L,0x240D12DBL,0x240D12DBL,4L},{9L,0x95BFF76EL,9L,0x3844790DL,0x2210ECE1L,8L,0x8B76A6BFL},{0x2210ECE1L,0x2892C8B2L,0xA115F2B3L,0x240D12DBL,0L,0L,(-8L)}},{{9L,0x69CF2A0BL,1L,0x5CA207DDL,1L,(-4L),9L},{3L,0x5CA207DDL,0x69CF2A0BL,1L,(-8L),1L,0x69CF2A0BL},{0x5CA207DDL,0x5CA207DDL,0L,0x8B76A6BFL,0x3844790DL,0xA6ECDA09L,0x240D12DBL},{0L,0x69CF2A0BL,0xA115F2B3L,0L,0L,0xADC5C70AL,0x8B76A6BFL},{0x913E285AL,0x3844790DL,0L,1L,0x3844790DL,3L,0xA115F2B3L},{0x240D12DBL,8L,0xA6ECDA09L,(-8L),(-8L),0xA6ECDA09L,8L},{0x240D12DBL,0xA115F2B3L,3L,0x3844790DL,1L,0L,0x3844790DL}}};
                    uint8_t *****l_1375[1];
                    int32_t l_1381 = 1L;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1375[i] = (void*)0;
                    (**l_1336) &= ((((((*l_1349) ^= ((g_1051 , l_1347) == (p_10 , (g_114 , (void*)0)))) != (&g_1308 != ((l_1283[0][2][0] != l_1350) , &g_1308))) && l_1352[2][6][1]) , p_12) | (*g_80));
                    if (l_1274)
                        goto lbl_1353;
lbl_1353:
                    (**l_1336) ^= ((*g_429) , 1L);
                    ++l_1363;
                    l_1381 |= (safe_mod_func_int8_t_s_s(((safe_add_func_int32_t_s_s((!(p_10 | ((*l_1254) , (0xDFL & (safe_add_func_uint32_t_u_u(((**g_274) < ((l_1376 = l_1373) == (((*g_429) ^ ((((*g_220) ^= l_1352[0][4][1]) , p_10) && p_10)) , l_1377[5]))), p_12)))))), l_1380)) , 0x9BL), l_1352[2][6][1]));
                }
                else
                { 
                    return p_9;
                }
                ++l_1382;
                if (((safe_lshift_func_int8_t_s_s((+((*g_394) = ((***l_1335) | (((*l_1389) = l_1388) != &g_394)))), (p_12 > (g_1049.f1 , (safe_add_func_uint8_t_u_u(((*g_220) = ((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((((*g_429) || 7L) > (****g_1248)) <= 0x9090ED177CA88246LL) != 1L), (**l_1336))), (**l_1336))) <= l_1338)), p_11)))))) & 4294967288UL))
                { 
lbl_1400:
                    (***l_1335) = (safe_div_func_int32_t_s_s(0x311F4CF4L, (1UL & (safe_rshift_func_uint8_t_u_s((**g_1250), p_9)))));
                    if (g_114)
                        goto lbl_1427;
                    (*g_1401) = &g_371;
lbl_1427:
                    l_1426 = ((**l_1336) = ((safe_div_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(l_1407[1], (safe_rshift_func_uint16_t_u_u((*g_429), (safe_mul_func_int8_t_s_s(((((+((p_11 & ((*g_80) = ((l_1424 = (((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((((((((((*g_180) > (((*g_394) || (((*g_394) = (safe_lshift_func_int16_t_s_s(p_12, ((g_1422[2] = ((*l_1373) = l_1421)) != (void*)0)))) || l_1423)) < 4294967295UL)) , (***l_1335)) < (*g_1280)) | (*g_275)) | l_1361) ^ (*g_220)) < g_388.f0) > 253UL), 2)), (**l_1336))), (*g_429))) != 0x9EL) <= (**l_1336))) <= 65531UL))) , p_11)) <= g_156) == g_733.f1) , l_1425), (***l_1335))))))), (*g_220))) , (-4L)));
                    (***l_1335) = (~((void*)0 != l_1429));
                    (**g_1248) = (**g_1248);
                }
                else
                { 
                    uint16_t l_1453 = 0x3CB2L;
                    (***l_1335) = (((p_12 != ((safe_rshift_func_uint16_t_u_u(((((((safe_div_func_uint32_t_u_u(((~(***g_1401)) <= (p_11 ^ (0x166716E97786FE54LL == ((l_1435 = (p_12 , ((65527UL ^ (g_686 != p_9)) , 0xD4L))) , 18446744073709551615UL)))), 2L)) || (*g_1280)) , 0xEEL) >= p_9) & 255UL) != p_10), 3)) == (*g_394))) && 0x51L) > p_10);
                    l_1423 ^= (((*l_1254) = 0L) == ((safe_mul_func_int8_t_s_s((p_9 < ((safe_mod_func_int64_t_s_s(0x49001B4BC3F3876CLL, ((*g_1280) ^ 18446744073709551615UL))) && ((**l_1388) |= (+(safe_mul_func_int8_t_s_s(0L, (safe_add_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((~(safe_rshift_func_int16_t_s_u(((+l_1453) <= p_11), 14))), l_1454)) == 0x72D97A643361EFE3LL), p_11)))))))), (-1L))) == p_10));
                    (*l_1254) = (safe_sub_func_int64_t_s_s(((((*g_429) &= 2UL) ^ (g_124--)) != p_9), (p_10 , (safe_lshift_func_int16_t_s_s(((l_1461 != (void*)0) | ((safe_rshift_func_int16_t_s_s(((**l_1378) == (((safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((((p_10 , l_1469) > (***l_1335)) == (*g_80)) >= 0x33L), 5)), (**g_136))) || l_1453) , (void*)0)), (***l_1335))) > (*g_80))), 5)))));
                    (*g_416) = (*g_416);
                }
            }
            else
            { 
                uint32_t l_1472 = 18446744073709551615UL;
                int8_t l_1476 = 0x8BL;
                (**l_1336) = l_1470;
                (**l_1336) = ((((((*g_137) = (safe_unary_minus_func_int16_t_s((**l_1336)))) >= l_1472) && (p_9 , p_12)) >= ((p_10 == (~p_9)) , (((safe_sub_func_int8_t_s_s(l_1476, l_1472)) > p_11) <= 0x8AD702EFC2071503LL))) > (*g_429));
            }
            return (*l_1254);
        }
        else
        { 
            int32_t l_1477 = 0x6C89088FL;
            uint32_t l_1535 = 1UL;
            int64_t l_1556 = (-1L);
            int32_t l_1562 = 0L;
            uint16_t *l_1583 = &g_744;
            if (((***l_1335) = l_1477))
            { 
                int16_t l_1508 = 0x6ACCL;
                int32_t l_1510[6][6][1] = {{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}},{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}},{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}},{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}},{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}},{{0x72F4802CL},{(-6L)},{0x521A924FL},{6L},{0x521A924FL},{(-6L)}}};
                uint64_t **l_1538 = &l_1285;
                int i, j, k;
                for (g_1146 = 0; (g_1146 <= (-26)); g_1146--)
                { 
                    (**l_1335) = g_1480;
                    (**l_1336) = p_11;
                    (*l_1336) = (*g_416);
                }
                for (g_1064.f2 = 0; (g_1064.f2 <= 25); g_1064.f2 = safe_add_func_int64_t_s_s(g_1064.f2, 7))
                { 
                    return p_11;
                }
                if ((safe_rshift_func_int16_t_s_u(0x12A1L, p_10)))
                { 
                    l_1510[4][0][0] = (safe_div_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_1493 , (safe_add_func_int32_t_s_s((p_10 == (safe_lshift_func_uint8_t_u_s(((((p_12 && (((safe_rshift_func_uint8_t_u_s(p_12, p_12)) && (safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((((*g_1480) |= ((safe_unary_minus_func_uint32_t_u(0x889FF9F3L)) != ((((!(safe_sub_func_uint32_t_u_u((((*l_1378) != (void*)0) && 0x4AD2CDEAL), 0UL))) >= (**g_1279)) & 1UL) , (*g_429)))) | p_10), 0)), p_10))) > l_1508)) != (*g_220)) || (*g_220)) && p_12), 2))), l_1509))), p_9)), l_1508)) ^ (*g_429)), 0x7257L)), l_1508));
                }
                else
                { 
                    uint32_t *l_1529 = &l_1382;
                    uint32_t **l_1528[7] = {&l_1529,&l_1529,&l_1529,&l_1529,&l_1529,&l_1529,&l_1529};
                    int32_t l_1533[7][7] = {{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
                    int i, j;
                    (*g_125) = ((safe_rshift_func_int16_t_s_u(((**l_1461) = (safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((**g_274) = (!(8UL < ((safe_sub_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(((*g_429) = (safe_lshift_func_int16_t_s_s((p_12 || (safe_add_func_uint16_t_u_u((((*g_1480) = 1L) < ((*g_80) == ((p_12 , g_1480) == (g_1530[1][0][0] = g_275)))), 1UL))), (*g_371)))), l_1510[0][3][0])) <= l_1532), 2)) == p_10), 0x3C3BL)) , p_10)))), 4294967295UL)), l_1533[1][0]))), 0)) | p_9);
                    l_1510[1][4][0] |= (l_1535 = (!l_1533[0][2]));
                }
                g_23[3][2][0] |= (l_1562 = (((l_1536 = l_1536) == (g_1539 = l_1538)) ^ ((((((((((((*g_275) = (safe_add_func_uint8_t_u_u(((+((**g_1402) = (safe_div_func_int32_t_s_s((safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u((*g_180), (((***l_1378) = (****g_1248)) != (safe_mod_func_int8_t_s_s((0x4EL > (safe_sub_func_uint16_t_u_u(((l_1477 = (((p_12 >= (g_636 != (void*)0)) >= 0UL) , l_1477)) >= l_1510[2][1][0]), 0xC5CFL))), l_1535))))) < (*g_429)), (*g_394))), p_10)), p_12)))) | g_1042.f0), 0x77L))) ^ 0UL) <= (*g_1480)) , 0L) >= (-9L)) < p_12) & l_1556) , l_1557) != g_1558) , (**g_136)) || p_9)));
            }
            else
            { 
                (**l_1336) |= (*g_125);
            }
            (*g_1480) |= (safe_mul_func_int8_t_s_s(((*g_80) = (0x0CL <= (safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(0x45DBB1A562EFF07BLL, (safe_lshift_func_uint16_t_u_u(((*g_429)--), 8)))), ((((((((((***l_1287) = (l_1562 |= (safe_mul_func_int16_t_s_s(((*l_1462) = (safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((((safe_add_func_uint16_t_u_u(((*l_1583) = (0xF8L || (p_10 ^ l_1556))), (((*g_371) | 0xBF47L) > l_1477))) , l_1584) || 0x3FC6L) & l_1535), l_1556)), 6)), p_12))), p_11)))) == p_10) == 0x55DFL) , l_1585) == &l_1586[2][1]) <= 65532UL) <= 1UL) , 65532UL) | p_11))))), l_1535));
            return p_10;
        }
    }
    else
    { 
        int32_t *l_1588 = &g_126;
        (*g_416) = l_1588;
    }
    if (((safe_mod_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((void*)0 == (*l_1536)), (1L || p_11))) ^ (safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(p_9, (((*l_1462) = (p_11 , ((p_12 != p_11) <= p_11))) != (***g_1401)))), p_10)), (*g_429))), l_1603)), 4))) | l_1604), (*l_1254))) < p_10))
    { 
        int32_t *l_1623[4] = {&g_1146,&g_1146,&g_1146,&g_1146};
        uint64_t l_1650 = 0UL;
        uint64_t l_1652 = 0x1EBF02F9A198112DLL;
        int16_t l_1673 = 0L;
        int i;
        for (g_1298.f2 = (-6); (g_1298.f2 == (-6)); g_1298.f2 = safe_add_func_int32_t_s_s(g_1298.f2, 4))
        { 
            int32_t *l_1607 = &g_930[1];
            uint8_t *****l_1620 = &l_1376;
            uint16_t l_1622 = 5UL;
            (*g_1608) = l_1607;
            l_1622 &= (safe_unary_minus_func_int64_t_s(((((**g_136)++) | (safe_div_func_int16_t_s_s((-1L), (++(*g_429))))) >= ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((*g_80) |= (*l_1607)), 6)), 13)) & (((*l_1620) = (void*)0) == (g_1621 = &g_1422[2]))))));
            (*g_1624) = l_1623[1];
        }
        for (g_1068.f1 = 19; (g_1068.f1 == (-27)); g_1068.f1 = safe_sub_func_int8_t_s_s(g_1068.f1, 1))
        { 
            int32_t **l_1628 = &l_1623[0];
            uint32_t *l_1631 = &l_1382;
            int64_t l_1641 = 0x459FB13532D770A5LL;
            uint32_t ****l_1648 = &g_1176;
            int64_t l_1651 = 3L;
            (*l_1628) = (*g_416);
            if (p_9)
                continue;
            if (((*g_1480) = (((*l_1628) == (*g_416)) , (((*g_180) & ((((safe_add_func_uint16_t_u_u(8UL, (((*g_429) = (*g_429)) , ((void*)0 == l_1631)))) == (*g_137)) > p_11) <= (**g_274))) >= p_10))))
            { 
                const uint32_t l_1649 = 0xA655B2C3L;
                l_1652 |= ((safe_mul_func_int8_t_s_s(p_10, (safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u(((*l_1537) = ((safe_lshift_func_int16_t_s_u(0x180CL, 14)) < (*g_180))))), 1)))) >= ((safe_div_func_uint64_t_u_u(((l_1641 > 0xBCL) & (safe_mul_func_uint8_t_u_u(((*g_220) &= (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0x4DL, ((((l_1648 == (void*)0) ^ l_1649) ^ (*g_429)) | l_1650))), 1))), (**l_1628)))), l_1651)) > 1UL));
            }
            else
            { 
                int32_t l_1655 = 0x22CA114FL;
                (**l_1628) = (safe_add_func_int32_t_s_s(l_1655, (g_1051 , ((**g_136) = l_1655))));
                (*l_1254) = ((safe_mod_func_uint64_t_u_u((**g_1279), (l_1655 & p_12))) < 0x782E63B2D1D494F1LL);
            }
        }
        for (g_1060.f2 = (-8); (g_1060.f2 < 22); ++g_1060.f2)
        { 
            uint16_t l_1675 = 65535UL;
            int32_t l_1676 = 0xFC3EC9E8L;
            int32_t l_1677 = 3L;
            if ((*g_417))
                break;
            if (p_9)
                continue;
            l_1677 = (l_1676 &= ((*l_1254) = ((safe_rshift_func_int8_t_s_u((~(safe_div_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((((((((safe_div_func_uint32_t_u_u(p_11, (((p_10 = 0x19L) , (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((((((&g_1558 != (void*)0) , ((*g_220) = 0xBDL)) >= ((void*)0 == &l_1586[3][0])) >= l_1673) < l_1674[0][2][1]), (-5L))), 7))) && 0xAEAB628A8AE2FCFALL))) >= 0x32B6CB9D85F1F547LL) & (****g_1248)) | p_11) | l_1675) ^ p_11) | 0x77L), p_11)) < l_1675) ^ (-9L)), p_12))), 5)) > 0xF7L)));
        }
    }
    else
    { 
        uint32_t * const ***l_1682 = &l_1586[2][0];
        int32_t l_1687 = 0x765DA023L;
        int32_t l_1700[2][6] = {{0xCC8D68CAL,0xCC8D68CAL,4L,(-8L),4L,0xCC8D68CAL},{4L,0x2A217FD3L,(-8L),(-8L),0x2A217FD3L,4L}};
        uint32_t *l_1744 = &l_1382;
        uint64_t l_1747 = 0xB64E87F1F63E4A36LL;
        int32_t l_1752 = 0x22EF6AFCL;
        const int32_t l_1782 = 0L;
        const uint8_t l_1790 = 0x96L;
        int32_t l_1831[6] = {1L,1L,1L,1L,1L,1L};
        uint16_t l_1855[5];
        int8_t l_1856 = 0L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_1855[i] = 0x4417L;
        if ((((*l_1537) = 0x32EA88561BDA7089LL) , 0xCA3B32D7L))
        { 
            uint32_t l_1684 = 0xE977D33CL;
            uint16_t * const l_1695 = &g_744;
            int32_t l_1697[5][3] = {{0x6CBBC859L,1L,0x6CBBC859L},{0x6CBBC859L,1L,0x6CBBC859L},{0x6CBBC859L,1L,0x6CBBC859L},{0x6CBBC859L,1L,0x6CBBC859L},{0x6CBBC859L,1L,0x6CBBC859L}};
            uint8_t l_1704 = 0x3DL;
            int8_t l_1710 = 0L;
            uint8_t ** const *l_1741 = &g_209;
            uint8_t ** const **l_1740 = &l_1741;
            int32_t l_1753 = 0xBB37395EL;
            int8_t l_1757 = 0xF7L;
            int i, j;
            for (l_1382 = (-27); (l_1382 == 14); l_1382 = safe_add_func_uint32_t_u_u(l_1382, 6))
            { 
                uint8_t *l_1692 = &g_156;
                int32_t l_1698 = 0x03E68F59L;
                int32_t l_1701[4][3] = {{1L,0x22E022CAL,1L},{1L,0x22E022CAL,1L},{1L,0x22E022CAL,1L},{1L,1L,1L}};
                int i, j;
                for (g_1146 = 0; (g_1146 <= 2); g_1146 = safe_add_func_int16_t_s_s(g_1146, 6))
                { 
                    int32_t **l_1683 = &l_1254;
                    l_1682 = &l_1586[2][1];
                    (*l_1683) = (void*)0;
                    (*l_1683) = (*l_1683);
                    ++l_1684;
                    l_1687 &= 0L;
                }
                for (g_1053.f1 = 0; (g_1053.f1 == 18); ++g_1053.f1)
                { 
                    int32_t **l_1690 = &g_417;
                    int8_t l_1696 = 0L;
                    int32_t l_1699 = 4L;
                    int32_t l_1702 = 0xA345FD83L;
                    int32_t l_1703 = 6L;
                    (*l_1690) = (void*)0;
                    l_1696 = (((g_1691 , (void*)0) != ((*g_209) = l_1692)) >= (((safe_mod_func_int16_t_s_s(((p_12 ^ 0xA27482B5616876A0LL) > (((p_11 , l_1695) == &g_124) | l_1687)), 0x86FBL)) < p_11) > p_10));
                    ++l_1704;
                    l_1710 = ((*g_1480) = (safe_div_func_uint8_t_u_u((!p_9), 0x40L)));
                }
                if (p_11)
                { 
                    (*g_1711) = &l_1697[2][2];
                    return p_11;
                }
                else
                { 
                    int8_t ***l_1712 = (void*)0;
                    int8_t ****l_1713 = &g_511[1];
                    int64_t **l_1736 = &g_394;
                    int64_t ***l_1735 = &l_1736;
                    int32_t l_1737 = 0L;
                    l_1701[3][2] ^= ((l_1712 == ((*l_1713) = &l_1283[2][0][0])) & ((safe_div_func_int16_t_s_s(((l_1697[4][0] = (safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s(p_11, (safe_mod_func_int32_t_s_s(((safe_div_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((((((((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((((~(safe_add_func_uint8_t_u_u(((l_1700[1][2] , ((*l_1735) = &g_394)) == &g_394), p_10))) && 0x95E4D450L) || (**g_1279)) ^ p_9), l_1698)) , p_11), p_12)) != p_10) , p_11) || 1L) | (*g_429)) , 0L) | g_1298.f1), p_10)), p_9)), p_9)) , 0xE9CF923CL), l_1737)))), (*g_275)))) == 3UL), 1UL)) | l_1737));
                }
                if (p_9)
                { 
                    int32_t l_1749 = 0x603B2427L;
                    int32_t l_1750 = 0x925482B6L;
                    int32_t l_1751[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1751[i] = 0xA0041291L;
                    l_1749 ^= ((*g_1480) = (safe_mul_func_int16_t_s_s(((*l_1462) ^= (***g_1401)), ((((l_1740 != (((((**g_274) &= l_1701[2][2]) > (safe_lshift_func_int16_t_s_s((l_1700[0][0] = (((void*)0 == l_1744) | 6UL)), ((safe_mul_func_int8_t_s_s((((1L <= p_10) & 0x17D5L) | l_1687), l_1697[4][1])) > p_12)))) ^ p_9) , &g_1422[2])) && l_1747) , (void*)0) == l_1748))));
                    ++g_1754;
                    (*g_1480) &= l_1757;
                }
                else
                { 
                    return p_11;
                }
            }
        }
        else
        { 
            int32_t l_1758 = 0xB73794FFL;
            uint32_t **l_1772 = (void*)0;
            l_1758 = ((-3L) && (p_9 <= ((void*)0 == (*g_1279))));
            for (p_11 = (-23); (p_11 >= 9); p_11 = safe_add_func_uint32_t_u_u(p_11, 8))
            { 
                int32_t **l_1761 = &l_1261[2][0][0];
                (*g_1711) = ((*l_1761) = &l_1758);
                for (g_1062.f0 = 12; (g_1062.f0 != (-13)); g_1062.f0 = safe_sub_func_uint32_t_u_u(g_1062.f0, 5))
                { 
                    if ((*g_1480))
                        break;
                    (*l_1761) = (*g_1711);
                    (*l_1761) = (*l_1761);
                }
                if (l_1758)
                    break;
            }
            (*g_1480) = (safe_add_func_int8_t_s_s((&l_1687 != &l_1674[1][1][0]), ((&g_416 == (void*)0) , (p_9 & ((safe_div_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((l_1758 ^= 0x7CL), (*g_80))), 0xD0L)) || l_1687)))));
            l_1752 = ((((*l_1744) = p_10) , (safe_sub_func_int32_t_s_s(((void*)0 != l_1772), ((*l_1254) = ((((*g_429) = (*g_429)) & ((safe_div_func_int16_t_s_s((((safe_mod_func_int8_t_s_s((***g_1558), (((((((*g_394) || (safe_mod_func_uint16_t_u_u(p_10, 0xAFD1L))) < (*g_417)) < 7UL) , &g_1531[0]) != &g_1531[0]) && p_12))) , 0L) & l_1758), p_12)) & g_1037.f0)) == l_1758))))) > l_1758);
            if ((**g_1624))
            { 
                for (g_1071.f2 = 0; g_1071.f2 < 7; g_1071.f2 += 1)
                {
                    for (g_1055.f3 = 0; g_1055.f3 < 6; g_1055.f3 += 1)
                    {
                        g_210[g_1071.f2][g_1055.f3] = (void*)0;
                    }
                }
            }
            else
            { 
                uint32_t l_1779[7] = {1UL,0x2C15DF03L,1UL,1UL,0x2C15DF03L,1UL,1UL};
                int i;
                l_1779[0]--;
                return l_1782;
            }
        }
        for (g_1069.f3 = (-7); (g_1069.f3 < (-28)); --g_1069.f3)
        { 
            int8_t l_1787 = 0L;
            const uint32_t l_1798 = 5UL;
            uint16_t *l_1801 = (void*)0;
            l_1752 = l_1747;
            if ((l_1787 && (((safe_div_func_uint8_t_u_u((((((l_1790 || ((safe_add_func_uint32_t_u_u((((**g_1539) ^= p_11) != l_1787), (((((+(((safe_mod_func_int32_t_s_s((((*g_394) = (((0L < (safe_lshift_func_uint16_t_u_u((*g_429), (0x89543231L <= l_1790)))) | 0x2C7DE2D3L) == (***g_1249))) , (-1L)), 0x33A4919FL)) ^ (*g_220)) == p_10)) != l_1787) | l_1787) <= l_1798) && 0L))) != 0xE5F9L)) == p_11) > p_9) , p_11) , 0UL), 0xE3L)) , l_1798) == p_11)))
            { 
                const uint16_t *l_1800 = (void*)0;
                int32_t l_1817 = 1L;
                int16_t l_1820[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1820[i] = 0xF42BL;
                (*g_1480) = (~(l_1800 != l_1801));
                l_1821 = (safe_div_func_int8_t_s_s((p_11 >= ((((safe_lshift_func_int16_t_s_u((((p_9 == (safe_lshift_func_int8_t_s_s((((*g_1480) |= (p_12 , p_12)) & ((+(l_1782 & (((safe_div_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(l_1817, (safe_mul_func_uint8_t_u_u((0x5127L && 0xF4F3L), 1L)))), p_9)), (*g_371))), l_1787)) , (*g_180)) ^ p_10))) , l_1817)), l_1787))) >= l_1820[0]) ^ 0x2DCF16A1L), p_10)) , (void*)0) != (*g_1539)) || 1UL)), l_1687));
            }
            else
            { 
                int32_t l_1829 = 2L;
                int32_t l_1832 = 9L;
                uint32_t *l_1836[2][2] = {{&g_114,&g_114},{&g_114,&g_114}};
                int i, j;
                l_1832 ^= ((((!((*g_220) = p_10)) != 0L) == (p_11 , ((((safe_lshift_func_uint16_t_u_s(0xD9DBL, ((safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((((((p_9 < ((((l_1829 == (safe_unary_minus_func_uint64_t_u(((0xAAE3F34504E4F7C7LL & p_9) != 250UL)))) == p_10) >= l_1829) ^ l_1700[0][0])) & l_1687) || l_1831[2]) | (*g_1560)) && p_10), 65530UL)), l_1790)) | p_12))) , l_1798) >= p_12) < l_1747))) <= p_10);
                l_1700[0][5] |= ((*g_1480) = ((safe_unary_minus_func_int16_t_s((safe_add_func_uint64_t_u_u(((**l_1536) = (l_1829 | ((void*)0 == l_1836[1][1]))), ((*g_394) ^= (((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((((l_1687 | l_1790) <= ((*g_429) = p_9)) , ((safe_lshift_func_uint16_t_u_u(((void*)0 == &l_1537), p_10)) , p_11)) == l_1798), 6)), 0)) & p_9) > p_9)))))) | l_1832));
            }
        }
        (*g_1480) |= ((safe_sub_func_uint8_t_u_u(255UL, (safe_mul_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((*g_429), 0x3BCEL)) != ((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((*g_220) = l_1855[1]) != ((l_1856 , (((((void*)0 != &g_1621) < (*g_429)) == 0x691451EBL) && l_1855[2])) && l_1831[2])), p_10)), 0x5AL)) & p_10)), 5)) , 0x3786DEDCECA374FCLL) != 0UL), p_9)))) > p_11);
    }
    for (g_1062.f1 = 0; (g_1062.f1 < 3); g_1062.f1++)
    { 
        int32_t *l_1859 = &g_1146;
        int32_t **l_1860[2][6][6] = {{{&l_1254,&g_1480,&l_1859,(void*)0,(void*)0,&g_417},{(void*)0,&g_1480,(void*)0,&g_1480,(void*)0,&l_1254},{&g_417,&g_1480,(void*)0,&l_1261[3][0][0],&g_1480,&l_1859},{&l_1859,&l_1261[1][0][0],&g_1480,&g_1480,&l_1261[1][0][0],&l_1859},{&l_1261[3][0][0],(void*)0,(void*)0,(void*)0,&l_1859,&l_1254},{&l_1261[1][0][0],&g_417,(void*)0,&l_1859,(void*)0,&g_417}},{{&l_1261[1][0][0],&l_1254,&l_1859,(void*)0,(void*)0,(void*)0},{&l_1261[3][0][0],&l_1859,&l_1261[1][0][0],&g_1480,&g_1480,&l_1261[1][0][0]},{&l_1859,&l_1859,&g_1480,&l_1261[3][0][0],(void*)0,&g_1480},{&g_417,&l_1254,(void*)0,&g_1480,(void*)0,&g_1480},{(void*)0,&g_417,(void*)0,(void*)0,&l_1859,&g_1480},{&l_1254,(void*)0,&g_1480,&l_1261[1][0][0],&l_1261[1][0][0],&l_1261[1][0][0]}}};
        int64_t *l_1895 = &g_228;
        uint64_t l_1907 = 0x44FFBFE232E25700LL;
        uint64_t ***l_1909 = &l_1536;
        uint32_t **l_1948 = &g_275;
        uint32_t **l_1958 = &g_1530[2][3][0];
        uint32_t ***l_1957 = &l_1958;
        int i, j, k;
        (*g_416) = l_1859;
        for (g_1051.f3 = 3; (g_1051.f3 >= 0); g_1051.f3 -= 1)
        { 
            (*g_416) = (*g_1608);
        }
        for (g_1061.f1 = (-9); (g_1061.f1 < (-29)); g_1061.f1 = safe_sub_func_int16_t_s_s(g_1061.f1, 7))
        { 
            int32_t l_1875 = 7L;
            int32_t l_1878 = 0x7E1CD1DDL;
            for (g_1063.f1 = 0; (g_1063.f1 >= 7); g_1063.f1 = safe_add_func_int16_t_s_s(g_1063.f1, 1))
            { 
                uint32_t **l_1865 = &g_1530[0][2][0];
                uint32_t ***l_1866 = &l_1865;
                uint8_t *l_1885 = &l_1821;
                uint16_t *l_1888[5];
                int32_t l_1889 = 0x70093745L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1888[i] = (void*)0;
                (*g_417) = ((((*l_1866) = l_1865) != ((5L || ((*g_429) == ((safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((((0xFF45FD38L > ((l_1878 = (--(*g_220))) >= (&g_1540[2][2] != &g_1540[3][2]))) & ((*g_80) = (safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s((g_124 = (safe_sub_func_uint32_t_u_u(((*g_137) = (((*l_1885)--) <= 0x89L)), (*g_417)))), 3)) , &l_1885) == &l_1885), p_10)))) & 0UL), 0xC6AFL)) , l_1889), 0x61C6CCD7791D64C2LL)) != l_1875))) , &g_1530[1][0][0])) <= p_12);
                if (l_1875)
                    break;
            }
        }
        for (g_388.f2 = 0; (g_388.f2 >= 0); g_388.f2 -= 1)
        { 
            uint64_t l_1890 = 0xDC0D167EEDC6519ALL;
            int32_t l_1908 = 0xBF98D649L;
            int32_t *l_1910 = &g_686;
            uint32_t **l_1931 = &g_1530[0][3][0];
            uint8_t *l_1949 = &g_160[1][0];
            int32_t l_1951 = 0xFDDE27C6L;
        }
    }
    (*l_1963) = (void*)0;
    return p_11;
}



static const uint32_t  func_13(uint16_t  p_14, int64_t  p_15)
{ 
    int16_t *l_1203 = &g_1204;
    int32_t l_1209[1][7][3] = {{{0xA3AECBC1L,(-5L),(-5L)},{0x5C761DE7L,0L,(-1L)},{0xA3AECBC1L,0x3290E3B1L,0xA3AECBC1L},{0xB47B49B1L,0x5C761DE7L,(-1L)},{5L,5L,(-5L)},{0xFB5DDCE9L,0x5C761DE7L,0x5C761DE7L},{(-5L),0x3290E3B1L,0x30CFBEE5L}}};
    const uint8_t l_1222 = 0x2FL;
    uint32_t * const * const l_1225 = &g_275;
    uint32_t *l_1226 = &g_114;
    int32_t l_1227 = 0x5A2C13A4L;
    int32_t *l_1228 = &l_1209[0][1][1];
    int32_t *l_1232 = &g_126;
    int i, j, k;
    l_1209[0][1][1] = ((safe_mul_func_int16_t_s_s(func_19(p_14, p_14), (safe_lshift_func_int16_t_s_s(p_15, ((safe_lshift_func_int16_t_s_s(((*l_1203) |= (safe_unary_minus_func_uint64_t_u(18446744073709551613UL))), (((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((l_1209[0][1][1] <= ((g_1037.f1 | l_1209[0][1][1]) | l_1209[0][1][1])), 6)) & 0L), p_14)) > 18446744073709551608UL) >= l_1209[0][1][2]))) != 0xC314L))))) == g_1210[3][0]);
    (*l_1228) = ((safe_div_func_int32_t_s_s((((((++(*g_220)) <= ((((safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u((g_1221 &= l_1209[0][1][2]), l_1222)), p_15)) < (l_1227 = ((safe_add_func_int64_t_s_s(0xDF63FA2AE98A3A47LL, (((*g_1176) = (void*)0) != l_1225))) > (((*g_274) = l_1226) == (*g_136))))) | l_1209[0][4][1]) != l_1209[0][3][1])) == 0L) == p_14) != 0x6CBDB558L), l_1209[0][6][2])) & l_1209[0][3][1]);
    for (g_1047.f2 = 0; (g_1047.f2 >= 16); ++g_1047.f2)
    { 
        const int32_t l_1231 = 6L;
        return l_1231;
    }
    (*l_1232) &= (*l_1228);
    return (**g_136);
}



static int16_t  func_19(int64_t  p_20, int16_t  p_21)
{ 
    int32_t *l_22 = &g_23[1][1][2];
    int32_t l_24 = 0x1C57511EL;
    int32_t *l_25 = &l_24;
    int32_t *l_26 = &l_24;
    int32_t *l_27 = &g_23[1][1][2];
    int32_t l_28 = 0x79BDD86BL;
    int32_t *l_29 = &g_23[1][1][3];
    int32_t *l_30 = &g_23[1][1][2];
    int32_t *l_31 = &g_23[2][2][3];
    int32_t *l_32 = (void*)0;
    int32_t *l_33 = (void*)0;
    int32_t *l_34 = &g_23[1][1][2];
    int32_t *l_35[3];
    int32_t l_36 = 0x87C837E0L;
    uint8_t l_37 = 0xA0L;
    uint32_t *l_43 = (void*)0;
    uint32_t *l_44 = &g_45;
    uint32_t l_48 = 0xD709C591L;
    int i;
    for (i = 0; i < 3; i++)
        l_35[i] = &g_23[1][1][2];
    l_37++;
    (*l_22) = func_40(g_7, ((0L | ((++(*l_44)) ^ ((*l_27) = l_48))) , ((*l_44) = g_23[1][1][2])));
    return p_21;
}



static int32_t  func_40(int32_t  p_41, uint32_t  p_42)
{ 
    int32_t *l_49 = &g_23[2][1][0];
    int32_t *l_50 = (void*)0;
    int32_t *l_51 = &g_23[1][1][2];
    int32_t *l_52 = &g_23[1][1][2];
    int32_t *l_53 = &g_23[3][0][1];
    int32_t *l_54 = &g_23[2][0][1];
    int32_t *l_55 = &g_23[0][0][3];
    int32_t *l_56 = &g_23[1][1][2];
    int32_t *l_57 = (void*)0;
    int32_t *l_58 = &g_23[1][1][2];
    int32_t *l_59 = &g_23[1][1][2];
    int32_t *l_60 = &g_23[0][1][1];
    uint32_t l_61 = 18446744073709551610UL;
    int8_t *l_75 = &g_76;
    int8_t *l_77[3][3] = {{&g_78,&g_78,&g_78},{&g_78,&g_78,&g_78},{&g_78,&g_78,&g_78}};
    int8_t **l_79[5][3];
    int32_t **l_535 = (void*)0;
    int32_t **l_536[6][2] = {{&l_51,&l_51},{&l_51,&l_51},{&l_51,&l_51},{&l_51,&l_51},{&l_51,&l_51},{&l_51,&l_51}};
    uint64_t *l_537 = &g_413;
    int16_t l_1194 = 0xA478L;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_79[i][j] = &l_77[0][0];
    }
    l_61++;
    if (func_64(((*l_537) = (&g_23[2][2][3] != ((*g_416) = (func_67((p_42 = ((safe_div_func_int64_t_s_s(g_7, (safe_rshift_func_int8_t_s_s(((*l_52) = ((*l_75) ^= (g_23[2][1][1] | (*l_58)))), ((g_80 = l_77[2][0]) == (g_81[0] = &g_78)))))) , (safe_mul_func_uint16_t_u_u((p_41 ^ (*l_54)), (*l_59))))), g_78, &g_45) , (void*)0)))), &g_126))
    { 
        int32_t *l_1125[1][3][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_23[2][1][2],&g_23[2][1][2],&g_23[2][1][2],&g_23[2][1][2],&g_23[2][1][2]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        int i, j, k;
        l_1125[0][1][4] = &p_41;
    }
    else
    { 
        int32_t *l_1150 = &g_104;
        int8_t **l_1154 = (void*)0;
        uint8_t ***l_1165[1];
        uint8_t ****l_1164 = &l_1165[0];
        const int16_t * const l_1178 = &g_372[1];
        const int16_t * const *l_1177[7] = {&l_1178,&l_1178,&l_1178,&l_1178,&l_1178,&l_1178,&l_1178};
        int32_t l_1183 = 6L;
        int32_t l_1184 = 0x1AF30088L;
        int32_t l_1185 = 1L;
        int32_t l_1186[1][6] = {{(-8L),8L,(-8L),(-8L),8L,(-8L)}};
        int32_t l_1187 = 1L;
        int i, j;
        for (i = 0; i < 1; i++)
            l_1165[i] = &g_209;
        for (g_1057.f2 = 0; (g_1057.f2 == (-12)); --g_1057.f2)
        { 
            int32_t l_1128 = 0x1683B6BFL;
            int8_t **l_1153[7][7] = {{&g_81[0],(void*)0,&g_81[0],&g_81[0],&g_80,&g_81[0],&g_81[0]},{&g_81[0],&g_81[0],&l_77[0][0],&g_81[0],&g_81[0],&l_77[1][2],&g_81[0]},{&l_77[2][2],&g_81[0],(void*)0,(void*)0,(void*)0,&g_81[0],&l_77[2][2]},{&g_81[0],&g_81[0],&g_80,&g_81[0],&g_81[0],&g_80,&g_80},{&g_80,(void*)0,(void*)0,(void*)0,&g_80,&l_75,&g_81[0]},{&g_81[0],&l_77[1][2],&l_77[0][0],&g_80,&l_77[1][2],&l_77[1][2],&g_80},{&g_80,&g_81[0],&g_80,&l_75,(void*)0,&l_75,&g_80}};
            int32_t l_1180[7] = {(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)};
            int i, j;
            (*g_125) = ((((1UL <= l_1128) <= ((safe_add_func_uint32_t_u_u((p_41 <= (((((((safe_rshift_func_int8_t_s_s(0xFBL, 0)) < (((+(((**g_136)++) , (safe_lshift_func_uint8_t_u_s((p_41 != (((*g_80) = ((5UL ^ ((**g_274) = (safe_unary_minus_func_uint32_t_u(((safe_mod_func_int16_t_s_s((((*g_429) ^= (safe_unary_minus_func_uint8_t_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(p_42, g_1146)), p_41)) || l_1128)))) && p_41), p_42)) == 4294967295UL))))) | p_42)) >= p_42)), 4)))) & (*l_56)) == (*g_394))) , p_42) <= g_1069.f1) || p_41) , 0xF9L) ^ 1UL)), p_41)) && (*g_394))) , (*l_49)) && 65532UL);
            for (g_1049.f1 = 0; (g_1049.f1 < 14); g_1049.f1 = safe_add_func_int32_t_s_s(g_1049.f1, 8))
            { 
                int8_t **l_1151 = &g_80;
                int32_t l_1157 = 1L;
                int32_t l_1181 = 0x595E94CBL;
                int32_t l_1182[1];
                uint8_t l_1188[7] = {0xEAL,0xEAL,0xEAL,0xEAL,0xEAL,0xEAL,0xEAL};
                int i;
                for (i = 0; i < 1; i++)
                    l_1182[i] = 0x927CDAC6L;
            }
        }
        for (g_355 = 1; (g_355 <= 5); g_355 += 1)
        { 
            (*l_1150) &= ((*l_53) = (safe_mul_func_uint16_t_u_u((*g_429), (+(*g_125)))));
            (*l_1150) = ((*l_59) &= 0x39083E05L);
        }
    }
    ++g_1195;
    (*g_416) = (*g_416);
    return (*l_58);
}



static int32_t  func_64(const uint64_t  p_65, int32_t * p_66)
{ 
    uint32_t l_540 = 1UL;
    int32_t l_543[5][2];
    uint16_t *l_570 = &g_124;
    int32_t l_580 = 0x2180E724L;
    int16_t l_605 = 0x62DDL;
    int32_t l_634 = (-2L);
    int8_t l_635 = 0x8BL;
    int64_t **l_678 = &g_394;
    uint8_t l_688 = 0UL;
    int32_t l_691 = 0x83ABE424L;
    int64_t l_773 = 8L;
    uint16_t l_778 = 65535UL;
    int32_t *l_794 = &g_23[1][1][2];
    uint64_t *l_799 = (void*)0;
    int32_t l_848 = 0L;
    int16_t l_911 = 0x8F9CL;
    uint32_t l_917 = 0x8B6675D1L;
    int8_t ** const *l_990 = &g_512;
    uint32_t ***l_1014 = (void*)0;
    const int32_t *l_1118 = &g_686;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_543[i][j] = 0L;
    }
lbl_721:
    if (((0x84631524L <= (safe_mul_func_int16_t_s_s(l_540, (*g_371)))) & 0x27553630F80429C9LL))
    { 
        int32_t **l_541 = &g_417;
        int32_t l_542 = (-8L);
        int32_t *l_544 = &g_126;
        int32_t *l_545 = (void*)0;
        int32_t *l_546 = &g_104;
        int32_t *l_547 = &l_543[3][1];
        int32_t *l_548 = &l_542;
        int32_t *l_549 = &g_23[0][0][3];
        int32_t *l_550[5];
        uint8_t l_551 = 0x4FL;
        int i;
        for (i = 0; i < 5; i++)
            l_550[i] = &l_543[4][0];
        (*l_541) = (*g_416);
        ++l_551;
    }
    else
    { 
        uint32_t l_582[6];
        int32_t l_594 = 0x6267D32AL;
        int32_t l_606 = 7L;
        int32_t **l_646 = &g_417;
        int32_t l_662 = 0x1D9939BFL;
        int32_t l_663 = 0x1CD0A254L;
        int32_t l_664[2][6][4] = {{{0x9BE19592L,0L,0x9BE19592L,0x9BE19592L},{0L,0L,0x6068D32DL,0L},{0L,0x9BE19592L,0x9BE19592L,0L},{0x9BE19592L,0L,0x9BE19592L,0x9BE19592L},{0L,0L,0x6068D32DL,0L},{0L,0x9BE19592L,0x9BE19592L,0L}},{{0x9BE19592L,0L,0x9BE19592L,0x9BE19592L},{0L,0L,0x6068D32DL,0L},{0L,0x9BE19592L,0x9BE19592L,0L},{0x9BE19592L,0L,0x9BE19592L,0x9BE19592L},{0L,0L,0x6068D32DL,0L},{0L,0x9BE19592L,0x9BE19592L,0L}}};
        int8_t *l_683 = &g_355;
        uint8_t l_718 = 0xEFL;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_582[i] = 0xF14B44F5L;
        for (g_388.f3 = (-20); (g_388.f3 != (-2)); g_388.f3++)
        { 
            int8_t *** const l_556 = &g_512;
            int32_t ** const l_567 = &g_417;
            int32_t l_589[6];
            const int16_t l_629 = 0x812FL;
            int64_t **l_717[4][1][3] = {{{(void*)0,(void*)0,(void*)0}},{{&g_394,&g_394,&g_394}},{{(void*)0,(void*)0,(void*)0}},{{&g_394,&g_394,&g_394}}};
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_589[i] = 0xD556D901L;
            (*p_66) = (l_556 == (void*)0);
            if ((safe_add_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((((*g_429) = (safe_lshift_func_uint8_t_u_u(l_540, 4))) && (safe_mul_func_uint8_t_u_u((&g_125 == l_567), ((*p_66) , p_65)))), p_65)), ((*g_275) = (safe_add_func_uint16_t_u_u(((void*)0 == l_570), p_65))))) >= l_543[3][1]), g_388.f0)))
            { 
                int16_t *l_581 = &g_372[1];
                int32_t *l_583 = (void*)0;
                if ((safe_div_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s((((*g_429) ^ ((*l_581) &= (safe_unary_minus_func_int16_t_s(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((((-4L) > p_65) || 65529UL), 0)), 13)) > l_580))))) , ((*p_66) , 0x49L)), 5)) & l_582[3]) ^ (*g_125)), 1UL)))
                { 
                    uint64_t *l_587 = (void*)0;
                    uint64_t *l_588 = &g_413;
                    (*g_416) = p_66;
                    (*l_567) = l_583;
                    l_589[1] &= ((safe_rshift_func_uint8_t_u_u(p_65, 0)) > ((*l_588) = (+p_65)));
                }
                else
                { 
                    uint32_t l_604 = 18446744073709551615UL;
                    (*p_66) = ((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((l_594 = ((*g_137) = p_65)), (*p_66))), (l_606 &= ((!((safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((18446744073709551612UL < (((safe_sub_func_uint8_t_u_u(((g_228 , &g_104) != (void*)0), l_604)) >= l_604) >= (*g_180))) >= 248UL), p_65)), 0UL)) ^ 0x75C45D5FC6C65355LL) != 1L), 11)) != l_605)) , l_604)))) , (-10L));
                    (*p_66) = (((*l_581) = ((((safe_mod_func_uint16_t_u_u((((((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((((((safe_div_func_uint16_t_u_u(1UL, ((safe_add_func_int64_t_s_s((((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((((--(**g_136)) | (((safe_mod_func_int16_t_s_s((-1L), (safe_mul_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u(((l_582[3] <= (l_629 == 1UL)) > (safe_sub_func_uint32_t_u_u((l_604 && (safe_div_func_int16_t_s_s((p_65 != l_604), (*g_429)))), 8L))), p_65)) != (*p_66)) != (*g_429)), (*g_429))))) ^ (*g_429)) , p_65)) != l_582[4]), 0xF6L)), p_65)) ^ l_604) | l_634), 0UL)) , (*g_429)))) || l_605) && 0x8A71D3954C75F266LL) && p_65) > p_65) ^ g_160[0][0]), 4)), p_65)) <= 0x225118E8DEFB1A82LL) >= l_634) != p_65) , 0x70F4L), (-9L))) && (*g_220)) != l_635) ^ g_262)) ^ p_65);
                    g_636 = &g_388;
                    (*p_66) = 1L;
                    if ((*g_125))
                        break;
                }
            }
            else
            { 
                int32_t *l_637 = &l_594;
                int8_t ***l_652[3];
                uint8_t l_655 = 0UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_652[i] = &g_512;
                (*l_637) ^= ((*p_66) = (*g_125));
                for (l_540 = 0; (l_540 != 36); l_540 = safe_add_func_uint32_t_u_u(l_540, 3))
                { 
                    uint16_t **l_640 = &l_570;
                    int32_t l_645[3];
                    int32_t ***l_647 = (void*)0;
                    int32_t **l_649 = &g_417;
                    int32_t ***l_648 = &l_649;
                    int8_t ****l_653 = &l_652[1];
                    int16_t *l_654 = &g_372[1];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_645[i] = (-6L);
                    l_655 ^= ((*p_66) = (((void*)0 != l_640) == ((0x13L & (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_u(l_645[0], 0)) & ((l_646 != ((*l_648) = &g_417)) || ((*l_654) ^= (safe_lshift_func_uint8_t_u_s(((((*l_653) = l_652[1]) == &g_512) ^ p_65), 0))))), p_65))) == (*p_66))));
                    return (*p_66);
                }
                (*l_567) = (*l_646);
            }
            for (l_634 = 0; (l_634 == (-3)); --l_634)
            { 
                int32_t l_665 = (-1L);
                int32_t l_666 = (-9L);
                int32_t l_667 = 0xA587761BL;
                int32_t l_668 = 0L;
                int32_t l_670 = 7L;
                int32_t l_671[6];
                int8_t *l_681 = &g_76;
                int8_t **l_682[1][5];
                uint8_t *l_684 = &g_156;
                uint32_t l_685 = 0xC5045983L;
                uint8_t *l_705 = &l_688;
                int32_t *l_706 = &l_589[1];
                uint8_t ***l_714 = (void*)0;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_671[i] = 1L;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_682[i][j] = &g_81[0];
                }
                (*l_567) = (*l_646);
                for (l_606 = (-16); (l_606 < 17); ++l_606)
                { 
                    int32_t *l_660 = &g_23[4][0][0];
                    int32_t *l_661[6] = {&l_543[1][1],&g_23[1][1][2],&l_543[1][1],&l_543[1][1],&g_23[1][1][2],&l_543[1][1]};
                    int32_t l_669 = 0x24609353L;
                    int i;
                    --g_673;
                    if ((*g_125))
                        break;
                }
                (*p_66) = ((((p_65 | (*g_80)) & 0L) && (safe_lshift_func_uint16_t_u_u((((void*)0 != l_678) >= (safe_div_func_int8_t_s_s((((l_683 = (l_681 = (void*)0)) != ((l_684 != (void*)0) , (void*)0)) | p_65), l_685))), 9))) && l_666);
                if (((*g_371) <= g_686))
                { 
                    if (l_540)
                        break;
                }
                else
                { 
                    int32_t *l_687[6][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
                    uint16_t *l_694 = &g_124;
                    uint16_t **l_695 = &l_694;
                    uint16_t *l_696[3][2][5] = {{{&g_124,&g_110,&g_110,&g_124,&g_124},{(void*)0,&g_7,(void*)0,&g_7,(void*)0}},{{&g_124,&g_124,&g_110,&g_110,&g_124},{&g_124,&g_7,&g_124,&g_7,&g_124}},{{&g_124,&g_110,&g_110,&g_124,&g_124},{(void*)0,&g_7,(void*)0,&g_7,(void*)0}}};
                    int i, j, k;
                    l_688++;
                    if (l_691)
                        break;
                    (*p_66) &= (safe_rshift_func_int16_t_s_s((((*l_695) = l_694) == l_696[0][1][1]), 7));
                    return (*p_66);
                }
                if (((*l_706) |= (safe_rshift_func_uint8_t_u_s(((*l_705) = (safe_mod_func_uint8_t_u_u(((*l_684) = (((((l_543[0][0] ^= (&l_629 != (void*)0)) > ((((safe_rshift_func_int8_t_s_u(((((void*)0 == &g_394) ^ 7UL) | p_65), 3)) , ((*g_220)--)) <= 0x9CL) != l_580)) | g_375) && (*p_66)) > (*g_371))), 0x66L))), 1))))
                { 
                    uint8_t ***l_716 = &g_209;
                    (*p_66) = (safe_lshift_func_uint16_t_u_u(((*g_429) = (((g_709 , ((((*p_66) <= (~((((*l_570) = (((((!(((((safe_rshift_func_uint8_t_u_s((l_714 == (g_715[1][2][5] , l_716)), (l_717[3][0][2] != &g_394))) >= p_65) , (*g_275)) || l_605) >= l_718)) < 0x8AB6DF66B3CB5B0ELL) , l_714) != (void*)0) & (*g_394))) < p_65) >= g_388.f3))) > 0xD909779EL) | g_262)) , (*l_706)) == 0x5D46FD51L)), 8));
                    return (*p_66);
                }
                else
                { 
                    (*l_646) = (void*)0;
                }
            }
        }
    }
    for (g_76 = 7; (g_76 == 28); g_76++)
    { 
        int8_t l_722 = 6L;
        uint64_t *l_734[4][4][1] = {{{&g_413},{&g_413},{&g_413},{&g_413}},{{&g_413},{&g_413},{&g_413},{&g_413}},{{&g_413},{&g_413},{&g_413},{&g_413}},{{&g_413},{&g_413},{&g_413},{&g_413}}};
        uint16_t **l_740 = (void*)0;
        uint16_t **l_741 = &l_570;
        int32_t l_758 = 0x6892690FL;
        int32_t l_771 = 0L;
        int32_t l_772 = 0xCD063AC6L;
        int32_t l_774[3];
        int16_t l_776 = 0L;
        uint16_t l_817 = 5UL;
        int32_t l_849[2][1];
        int64_t l_850 = 1L;
        int32_t l_851 = 0x08D98184L;
        int8_t l_852 = 0x6AL;
        uint64_t l_949 = 0xFE388CFA7F074321LL;
        uint32_t **l_963 = &g_275;
        const union U0 *l_1035[4][5] = {{&g_1037,&g_1037,&g_1041,(void*)0,&g_1041},{&g_1040,&g_1040,(void*)0,&g_1039,(void*)0},{&g_1037,&g_1037,&g_1041,(void*)0,&g_1041},{&g_1040,&g_1040,(void*)0,&g_1039,(void*)0}};
        int32_t *l_1115 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_774[i] = (-1L);
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_849[i][j] = 0x0F8D1AF2L;
        }
        if (l_540)
            goto lbl_721;
    }
    return (*p_66);
}



static const uint64_t  func_67(uint32_t  p_68, int32_t  p_69, uint32_t * p_70)
{ 
    int8_t l_84[4];
    int32_t l_102 = 0xD4D43A62L;
    int32_t *l_103 = &g_104;
    uint32_t *l_116[6];
    uint32_t l_138 = 4294967289UL;
    const uint8_t *l_200[3][5][4] = {{{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201}},{{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201}},{{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201}}};
    uint8_t *l_221 = (void*)0;
    int32_t l_244[5][1] = {{0x83BE1114L},{0L},{0x83BE1114L},{0L},{0x83BE1114L}};
    int16_t l_296 = (-1L);
    int16_t l_321 = (-1L);
    int32_t *l_415[4][4][3] = {{{&g_104,&g_23[1][1][2],(void*)0},{&g_104,(void*)0,&l_102},{&g_126,&l_244[1][0],&g_23[0][2][2]},{&l_102,&l_244[4][0],(void*)0}},{{&l_244[4][0],&l_244[1][0],&l_102},{(void*)0,(void*)0,(void*)0},{&l_244[1][0],&g_23[1][1][2],(void*)0},{&l_102,&g_23[3][1][1],&l_102}},{{&l_102,(void*)0,(void*)0},{&g_23[1][1][2],&l_102,&g_23[0][2][2]},{&l_102,(void*)0,&l_102},{&l_102,&l_102,(void*)0}},{{&l_244[1][0],&l_102,&g_23[3][1][1]},{(void*)0,(void*)0,&l_102},{&l_244[4][0],&l_102,&g_104},{&l_102,(void*)0,&l_102}}};
    uint32_t l_419 = 8UL;
    int8_t l_424 = 0x5DL;
    uint64_t l_455 = 0UL;
    int64_t *l_501 = &g_262;
    int8_t **l_507 = &g_81[0];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_84[i] = 0L;
    for (i = 0; i < 6; i++)
        l_116[i] = &g_114;
    (*l_103) |= (g_7 >= ((l_84[3] | p_69) || (((((((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u((((safe_mod_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((safe_div_func_uint16_t_u_u(g_23[0][1][1], (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((l_84[3] >= ((void*)0 != &l_84[3])), l_102)), l_84[0])), p_68)), p_68)))), g_23[1][1][2])) ^ g_45), p_68)) < 2L) & l_84[3]))), l_102)) < 18446744073709551611UL) , 7L) < 0L) & (*g_80)) , 0xEFL) && (*g_80))));
    for (g_45 = 0; (g_45 <= 30); g_45 = safe_add_func_int64_t_s_s(g_45, 7))
    { 
        uint32_t *l_113[1][7];
        int32_t l_185 = 0L;
        uint16_t *l_188 = &g_7;
        uint8_t *l_218[1][2][5] = {{{&g_156,&g_156,&g_156,&g_156,&g_156},{&g_160[5][0],&g_160[5][0],&g_160[5][0],&g_160[5][0],&g_160[5][0]}}};
        int64_t *l_227 = &g_228;
        int32_t l_239[7][5][7] = {{{0xDD524B97L,0x767B04F0L,0L,0x5B60AC72L,2L,1L,0xAEAB2E5FL},{0xB37FBF51L,0x51DABA5DL,8L,(-1L),0x50C90199L,0xB37FBF51L,0xFFC6A774L},{(-3L),0L,3L,2L,0xED74377BL,0xED74377BL,2L},{0xF74D8AA7L,0x5E322C8EL,0xF74D8AA7L,(-1L),0x69DC8A14L,3L,1L},{0xABDBD69BL,(-1L),0x530C7A2DL,0L,0x0035E637L,0L,0x19967109L}},{{0L,0x50C90199L,0L,5L,(-1L),3L,0x711BDEC8L},{0xE3028313L,1L,0x767B04F0L,2L,0x6FA72F8FL,0xED74377BL,3L},{1L,0xC358F460L,0x2AB04943L,(-9L),0x59404A22L,0xB37FBF51L,0xC358F460L},{0x5B60AC72L,0x19967109L,0x50D85C2BL,0x1942F87EL,0x767B04F0L,1L,0x7C66632CL},{(-5L),4L,0xFFB0687FL,9L,0xCF5AA1C8L,0x50C90199L,(-1L)}},{{(-1L),0xC7C0104BL,0xABDBD69BL,0x9A7C4AD1L,(-1L),0x9A7C4AD1L,0xABDBD69BL},{1L,1L,8L,0xFFB0687FL,0xC358F460L,0xAC69C330L,0xB37FBF51L},{(-4L),1L,0xEEE6CD1AL,0xDD524B97L,0L,0x6FA72F8FL,5L},{0x2AB04943L,1L,0xA18CC834L,0x9781EE39L,3L,(-10L),(-1L)},{0x9A7C4AD1L,0x89F1A27DL,0xE035A3E3L,0x19967109L,0xED74377BL,(-1L),5L}},{{0xA18CC834L,0xD661819AL,1L,9L,0xB37FBF51L,0x2AB67312L,0x6958433AL},{0x767B04F0L,0L,0x5B60AC72L,2L,1L,0xAEAB2E5FL,0x941B660CL},{0x711BDEC8L,0xE13CD0DBL,0x2B746491L,0xD661819AL,0x50C90199L,(-5L),0xC778EFA5L},{0x3BCAAB66L,(-3L),0L,0x9A7C4AD1L,0x9A7C4AD1L,0L,(-3L)},{0x9E0A6E09L,0xB1250D9DL,1L,0xD2B290D5L,0xAC69C330L,0xC778EFA5L,1L}},{{0xAD73D851L,5L,0x9A7C4AD1L,0x3BCAAB66L,(-4L),2L,1L},{(-9L),(-5L),0x6958433AL,0xD2B290D5L,0x9781EE39L,8L,0x326DC8C8L},{0x941B660CL,1L,0xEEE6CD1AL,0x9A7C4AD1L,(-1L),0xABDBD69BL,0x5B60AC72L},{0xFFB0687FL,0xCD2A7965L,0x2AB67312L,0xD661819AL,0L,0xFFB0687FL,(-1L)},{(-1L),1L,1L,2L,(-3L),0x50D85C2BL,0xED74377BL}},{{0x8F3208BFL,5L,0x9E0A6E09L,9L,(-1L),0x2AB04943L,0xF74D8AA7L},{1L,0x767B04F0L,(-1L),0x19967109L,(-1L),0x767B04F0L,1L},{0x711BDEC8L,0L,0x2A451E7EL,0x9781EE39L,(-1L),0L,0xE13CD0DBL},{(-1L),3L,0L,0xDD524B97L,0x9A7C4AD1L,0x530C7A2DL,0xE38A5526L},{0x6958433AL,0xB9D56F05L,0x2A451E7EL,0L,0x51DABA5DL,0xF74D8AA7L,0xB9D56F05L}},{{0xC41C70B5L,5L,(-1L),2L,3L,3L,3L},{0L,0x326DC8C8L,0x9E0A6E09L,0x5E322C8EL,1L,8L,(-1L)},{0x6FA72F8FL,0x50D85C2BL,1L,1L,0xC7C0104BL,0L,5L},{0L,0xAC69C330L,0x2AB67312L,0x9E0A6E09L,3L,9L,0x59404A22L},{0x5B60AC72L,0xE3028313L,0xEEE6CD1AL,0xEEE6CD1AL,0xE3028313L,0x5B60AC72L,0xED74377BL}}};
        int32_t l_356[2][6][3] = {{{0xE0975FDCL,9L,0x1DA92B66L},{(-5L),0xE33E00F8L,0xE33E00F8L},{0L,9L,(-7L)},{(-1L),0xE33E00F8L,1L},{0L,9L,9L},{0x907F171DL,0xE33E00F8L,1L}},{{0xE0975FDCL,9L,0x1DA92B66L},{(-5L),0xE33E00F8L,0xE33E00F8L},{0L,9L,(-7L)},{(-1L),0xE33E00F8L,1L},{0L,0xD7FAB5EFL,0xD7FAB5EFL},{1L,(-8L),(-4L)}}};
        int32_t l_418 = 0x0AC11C0FL;
        int16_t l_449 = 0x1264L;
        int64_t l_474 = 0x4A19302AB72BEF7BLL;
        uint8_t ***l_526[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_113[i][j] = &g_114;
        }
        for (i = 0; i < 1; i++)
            l_526[i] = (void*)0;
    }
    return g_110;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_160[i][j], "g_160[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_355, "g_355", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_372[i], "g_372[i]", print_hash_value);

    }
    transparent_crc(g_375, "g_375", print_hash_value);
    transparent_crc(g_388.f0, "g_388.f0", print_hash_value);
    transparent_crc(g_388.f1, "g_388.f1", print_hash_value);
    transparent_crc(g_388.f3, "g_388.f3", print_hash_value);
    transparent_crc(g_413, "g_413", print_hash_value);
    transparent_crc(g_433, "g_433", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_672[i][j], "g_672[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_673, "g_673", print_hash_value);
    transparent_crc(g_686, "g_686", print_hash_value);
    transparent_crc(g_709.f0, "g_709.f0", print_hash_value);
    transparent_crc(g_709.f1, "g_709.f1", print_hash_value);
    transparent_crc(g_709.f3, "g_709.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_715[i][j][k].f0, "g_715[i][j][k].f0", print_hash_value);
                transparent_crc(g_715[i][j][k].f1, "g_715[i][j][k].f1", print_hash_value);
                transparent_crc(g_715[i][j][k].f3, "g_715[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_733.f0, "g_733.f0", print_hash_value);
    transparent_crc(g_733.f1, "g_733.f1", print_hash_value);
    transparent_crc(g_733.f3, "g_733.f3", print_hash_value);
    transparent_crc(g_735, "g_735", print_hash_value);
    transparent_crc(g_744, "g_744", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_930[i], "g_930[i]", print_hash_value);

    }
    transparent_crc(g_940.f0, "g_940.f0", print_hash_value);
    transparent_crc(g_940.f1, "g_940.f1", print_hash_value);
    transparent_crc(g_940.f3, "g_940.f3", print_hash_value);
    transparent_crc(g_1036.f0, "g_1036.f0", print_hash_value);
    transparent_crc(g_1036.f1, "g_1036.f1", print_hash_value);
    transparent_crc(g_1036.f3, "g_1036.f3", print_hash_value);
    transparent_crc(g_1037.f0, "g_1037.f0", print_hash_value);
    transparent_crc(g_1037.f1, "g_1037.f1", print_hash_value);
    transparent_crc(g_1037.f3, "g_1037.f3", print_hash_value);
    transparent_crc(g_1038.f0, "g_1038.f0", print_hash_value);
    transparent_crc(g_1038.f1, "g_1038.f1", print_hash_value);
    transparent_crc(g_1038.f3, "g_1038.f3", print_hash_value);
    transparent_crc(g_1039.f0, "g_1039.f0", print_hash_value);
    transparent_crc(g_1039.f1, "g_1039.f1", print_hash_value);
    transparent_crc(g_1039.f3, "g_1039.f3", print_hash_value);
    transparent_crc(g_1040.f0, "g_1040.f0", print_hash_value);
    transparent_crc(g_1040.f1, "g_1040.f1", print_hash_value);
    transparent_crc(g_1040.f3, "g_1040.f3", print_hash_value);
    transparent_crc(g_1041.f0, "g_1041.f0", print_hash_value);
    transparent_crc(g_1041.f1, "g_1041.f1", print_hash_value);
    transparent_crc(g_1041.f3, "g_1041.f3", print_hash_value);
    transparent_crc(g_1042.f0, "g_1042.f0", print_hash_value);
    transparent_crc(g_1042.f1, "g_1042.f1", print_hash_value);
    transparent_crc(g_1042.f3, "g_1042.f3", print_hash_value);
    transparent_crc(g_1047.f0, "g_1047.f0", print_hash_value);
    transparent_crc(g_1047.f1, "g_1047.f1", print_hash_value);
    transparent_crc(g_1047.f2, "g_1047.f2", print_hash_value);
    transparent_crc(g_1047.f3, "g_1047.f3", print_hash_value);
    transparent_crc(g_1048.f0, "g_1048.f0", print_hash_value);
    transparent_crc(g_1048.f1, "g_1048.f1", print_hash_value);
    transparent_crc(g_1048.f3, "g_1048.f3", print_hash_value);
    transparent_crc(g_1049.f0, "g_1049.f0", print_hash_value);
    transparent_crc(g_1049.f1, "g_1049.f1", print_hash_value);
    transparent_crc(g_1049.f3, "g_1049.f3", print_hash_value);
    transparent_crc(g_1050.f0, "g_1050.f0", print_hash_value);
    transparent_crc(g_1050.f1, "g_1050.f1", print_hash_value);
    transparent_crc(g_1050.f3, "g_1050.f3", print_hash_value);
    transparent_crc(g_1051.f0, "g_1051.f0", print_hash_value);
    transparent_crc(g_1051.f1, "g_1051.f1", print_hash_value);
    transparent_crc(g_1051.f3, "g_1051.f3", print_hash_value);
    transparent_crc(g_1052.f0, "g_1052.f0", print_hash_value);
    transparent_crc(g_1052.f1, "g_1052.f1", print_hash_value);
    transparent_crc(g_1052.f3, "g_1052.f3", print_hash_value);
    transparent_crc(g_1053.f0, "g_1053.f0", print_hash_value);
    transparent_crc(g_1053.f1, "g_1053.f1", print_hash_value);
    transparent_crc(g_1053.f3, "g_1053.f3", print_hash_value);
    transparent_crc(g_1054.f0, "g_1054.f0", print_hash_value);
    transparent_crc(g_1054.f1, "g_1054.f1", print_hash_value);
    transparent_crc(g_1054.f3, "g_1054.f3", print_hash_value);
    transparent_crc(g_1055.f0, "g_1055.f0", print_hash_value);
    transparent_crc(g_1055.f1, "g_1055.f1", print_hash_value);
    transparent_crc(g_1055.f3, "g_1055.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1056[i].f0, "g_1056[i].f0", print_hash_value);
        transparent_crc(g_1056[i].f1, "g_1056[i].f1", print_hash_value);
        transparent_crc(g_1056[i].f3, "g_1056[i].f3", print_hash_value);

    }
    transparent_crc(g_1057.f0, "g_1057.f0", print_hash_value);
    transparent_crc(g_1057.f1, "g_1057.f1", print_hash_value);
    transparent_crc(g_1057.f3, "g_1057.f3", print_hash_value);
    transparent_crc(g_1058.f0, "g_1058.f0", print_hash_value);
    transparent_crc(g_1058.f1, "g_1058.f1", print_hash_value);
    transparent_crc(g_1058.f3, "g_1058.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1059[i][j][k].f0, "g_1059[i][j][k].f0", print_hash_value);
                transparent_crc(g_1059[i][j][k].f1, "g_1059[i][j][k].f1", print_hash_value);
                transparent_crc(g_1059[i][j][k].f3, "g_1059[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_1060.f0, "g_1060.f0", print_hash_value);
    transparent_crc(g_1060.f1, "g_1060.f1", print_hash_value);
    transparent_crc(g_1060.f3, "g_1060.f3", print_hash_value);
    transparent_crc(g_1061.f0, "g_1061.f0", print_hash_value);
    transparent_crc(g_1061.f1, "g_1061.f1", print_hash_value);
    transparent_crc(g_1061.f3, "g_1061.f3", print_hash_value);
    transparent_crc(g_1062.f0, "g_1062.f0", print_hash_value);
    transparent_crc(g_1062.f1, "g_1062.f1", print_hash_value);
    transparent_crc(g_1062.f3, "g_1062.f3", print_hash_value);
    transparent_crc(g_1063.f0, "g_1063.f0", print_hash_value);
    transparent_crc(g_1063.f1, "g_1063.f1", print_hash_value);
    transparent_crc(g_1063.f3, "g_1063.f3", print_hash_value);
    transparent_crc(g_1064.f0, "g_1064.f0", print_hash_value);
    transparent_crc(g_1064.f1, "g_1064.f1", print_hash_value);
    transparent_crc(g_1064.f3, "g_1064.f3", print_hash_value);
    transparent_crc(g_1065.f0, "g_1065.f0", print_hash_value);
    transparent_crc(g_1065.f1, "g_1065.f1", print_hash_value);
    transparent_crc(g_1065.f3, "g_1065.f3", print_hash_value);
    transparent_crc(g_1066.f0, "g_1066.f0", print_hash_value);
    transparent_crc(g_1066.f1, "g_1066.f1", print_hash_value);
    transparent_crc(g_1066.f3, "g_1066.f3", print_hash_value);
    transparent_crc(g_1067.f0, "g_1067.f0", print_hash_value);
    transparent_crc(g_1067.f1, "g_1067.f1", print_hash_value);
    transparent_crc(g_1067.f3, "g_1067.f3", print_hash_value);
    transparent_crc(g_1068.f0, "g_1068.f0", print_hash_value);
    transparent_crc(g_1068.f1, "g_1068.f1", print_hash_value);
    transparent_crc(g_1068.f3, "g_1068.f3", print_hash_value);
    transparent_crc(g_1069.f0, "g_1069.f0", print_hash_value);
    transparent_crc(g_1069.f1, "g_1069.f1", print_hash_value);
    transparent_crc(g_1069.f3, "g_1069.f3", print_hash_value);
    transparent_crc(g_1070.f0, "g_1070.f0", print_hash_value);
    transparent_crc(g_1070.f1, "g_1070.f1", print_hash_value);
    transparent_crc(g_1070.f3, "g_1070.f3", print_hash_value);
    transparent_crc(g_1071.f0, "g_1071.f0", print_hash_value);
    transparent_crc(g_1071.f1, "g_1071.f1", print_hash_value);
    transparent_crc(g_1071.f3, "g_1071.f3", print_hash_value);
    transparent_crc(g_1072.f0, "g_1072.f0", print_hash_value);
    transparent_crc(g_1072.f1, "g_1072.f1", print_hash_value);
    transparent_crc(g_1072.f3, "g_1072.f3", print_hash_value);
    transparent_crc(g_1073.f0, "g_1073.f0", print_hash_value);
    transparent_crc(g_1073.f1, "g_1073.f1", print_hash_value);
    transparent_crc(g_1073.f3, "g_1073.f3", print_hash_value);
    transparent_crc(g_1111, "g_1111", print_hash_value);
    transparent_crc(g_1146, "g_1146", print_hash_value);
    transparent_crc(g_1173.f0, "g_1173.f0", print_hash_value);
    transparent_crc(g_1173.f1, "g_1173.f1", print_hash_value);
    transparent_crc(g_1173.f3, "g_1173.f3", print_hash_value);
    transparent_crc(g_1195, "g_1195", print_hash_value);
    transparent_crc(g_1204, "g_1204", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1210[i][j], "g_1210[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1221, "g_1221", print_hash_value);
    transparent_crc(g_1252, "g_1252", print_hash_value);
    transparent_crc(g_1298.f0, "g_1298.f0", print_hash_value);
    transparent_crc(g_1298.f1, "g_1298.f1", print_hash_value);
    transparent_crc(g_1298.f3, "g_1298.f3", print_hash_value);
    transparent_crc(g_1308, "g_1308", print_hash_value);
    transparent_crc(g_1493.f0, "g_1493.f0", print_hash_value);
    transparent_crc(g_1493.f1, "g_1493.f1", print_hash_value);
    transparent_crc(g_1493.f3, "g_1493.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1531[i], "g_1531[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1561[i], "g_1561[i]", print_hash_value);

    }
    transparent_crc(g_1691.f0, "g_1691.f0", print_hash_value);
    transparent_crc(g_1691.f1, "g_1691.f1", print_hash_value);
    transparent_crc(g_1691.f3, "g_1691.f3", print_hash_value);
    transparent_crc(g_1754, "g_1754", print_hash_value);
    transparent_crc(g_1939.f0, "g_1939.f0", print_hash_value);
    transparent_crc(g_1939.f1, "g_1939.f1", print_hash_value);
    transparent_crc(g_1939.f3, "g_1939.f3", print_hash_value);
    transparent_crc(g_1966, "g_1966", print_hash_value);
    transparent_crc(g_1995, "g_1995", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2008[i][j][k].f0, "g_2008[i][j][k].f0", print_hash_value);
                transparent_crc(g_2008[i][j][k].f1, "g_2008[i][j][k].f1", print_hash_value);
                transparent_crc(g_2008[i][j][k].f3, "g_2008[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_2087, "g_2087", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2109[i], "g_2109[i]", print_hash_value);

    }
    transparent_crc(g_2137, "g_2137", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
