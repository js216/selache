// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_03de3e72.c --- cctest case csmith_03de3e72 (csmith seed 64896626)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x829e05cf */
/* @exp_ticks 0x1772 */
/* @sim_err 2.88 */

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

// Options:   -s 64896626 -o /tmp/csmith_gen_0lc08t8w/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   uint32_t  f1;
   int32_t  f2;
   uint64_t  f3;
};

union U1 {
   const struct S0  f0;
   const uint16_t  f1;
   int32_t  f2;
};


static uint64_t g_11 = 0x35E1F6F084217059LL;
static uint8_t g_12 = 0xCBL;
static int8_t g_21 = 0xCBL;
static int32_t g_22 = (-1L);
static uint8_t g_23[1] = {0UL};
static uint16_t g_42 = 0xFA43L;
static struct S0 g_47 = {0x95B9L,0x5F74462DL,-3L,4UL};
static uint64_t g_60 = 0UL;
static int8_t g_61 = 0x26L;
static int32_t g_63[2][3] = {{1L,1L,1L},{0x9FBD0585L,0x9FBD0585L,0x9FBD0585L}};
static int32_t g_110 = (-1L);
static uint16_t g_115 = 0UL;
static uint8_t g_209[3][4] = {{0x8CL,0x8CL,0x8CL,0x8CL},{0x8CL,0x8CL,0x8CL,0x8CL},{0x8CL,0x8CL,0x8CL,0x8CL}};
static union U1 g_232 = {{4UL,1UL,0xA39EEE24L,0x96F2688045252A31LL}};
static const uint32_t g_244[2][4][3] = {{{0x3ABCD41BL,4294967287UL,0x3ABCD41BL},{0x6760B6CAL,0x6760B6CAL,0x6760B6CAL},{0x3ABCD41BL,4294967287UL,0x3ABCD41BL},{0x6760B6CAL,0x6760B6CAL,0x6760B6CAL}},{{0x3ABCD41BL,4294967287UL,0x3ABCD41BL},{0x6760B6CAL,0x6760B6CAL,0x6760B6CAL},{0x3ABCD41BL,4294967287UL,0x3ABCD41BL},{0x6760B6CAL,0x6760B6CAL,0x6760B6CAL}}};
static int32_t g_263[3] = {0xA3783918L,0xA3783918L,0xA3783918L};
static uint64_t g_264[4] = {0x35BB41102A6E8E86LL,0x35BB41102A6E8E86LL,0x35BB41102A6E8E86LL,0x35BB41102A6E8E86LL};
static uint32_t g_303 = 0x7481F4E8L;



static int8_t  func_1(void);
static uint8_t  func_9(int32_t  p_10);
static uint8_t  func_13(uint32_t  p_14);
static int8_t  func_15(uint32_t  p_16, uint32_t  p_17, uint32_t  p_18, uint32_t  p_19, int32_t  p_20);




static int8_t  func_1(void)
{ 
    uint64_t l_4 = 0UL;
    uint32_t l_26 = 4294967295UL;
    int16_t l_211 = (-7L);
    int32_t l_212 = (-10L);
    int32_t l_215 = 0xA828AA00L;
    uint64_t l_300[4][1][1];
    int32_t l_304 = 0x37E0689CL;
    int32_t l_305 = 1L;
    int32_t l_306 = 1L;
    int32_t l_307 = 0x6BFACB80L;
    int32_t l_308 = 0x91F25ED7L;
    int32_t l_309 = 0L;
    int32_t l_310 = (-1L);
    int32_t l_311 = 0xCCD831EBL;
    int32_t l_312 = (-1L);
    int32_t l_313 = 0x9C864BF7L;
    int32_t l_314[5][2][1] = {{{(-5L)},{0L}},{{(-5L)},{(-5L)}},{{0L},{(-5L)}},{{(-5L)},{0L}},{{(-5L)},{(-5L)}}};
    int64_t l_315 = 0xCCDA484C74275F44LL;
    uint64_t l_316 = 18446744073709551615UL;
    uint32_t l_319[1];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_300[i][j][k] = 18446744073709551613UL;
        }
    }
    for (i = 0; i < 1; i++)
        l_319[i] = 0x02759C4DL;
    if ((safe_add_func_int32_t_s_s(((l_212 = ((l_4 , (safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((func_9(g_11) != func_13((((func_15((++g_23[0]), g_21, l_26, g_22, l_4) >= 9UL) | l_4) ^ l_4))), l_4)) || l_211), l_26))) < 1UL)) & g_11), 0UL)))
    { 
        int8_t l_221[4] = {0L,0L,0L,0L};
        int8_t l_223 = 0x7AL;
        struct S0 l_237 = {0x3A32L,0x2FA0CCB0L,0x8A609B5DL,0UL};
        int32_t l_265[3];
        int i;
        for (i = 0; i < 3; i++)
            l_265[i] = 0xE61E18A6L;
        for (g_22 = 1; (g_22 >= 0); g_22 -= 1)
        { 
            int8_t l_220 = 1L;
            if ((safe_rshift_func_int8_t_s_u(((4L & ((l_215 = g_47.f2) , ((g_21 == (((safe_div_func_uint32_t_u_u((l_212 ^= l_220), l_211)) | g_47.f3) < (-4L))) , 65535UL))) ^ 0x90L), 4)))
            { 
                int16_t l_222 = 0x9048L;
                l_222 = l_221[3];
                l_223 &= (((g_60 ^= 0x40D8B7E62A801E87LL) <= g_23[0]) && g_23[0]);
            }
            else
            { 
                g_47 = g_47;
                l_215 = (0xADL == (g_47 , (safe_lshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(l_211, (safe_lshift_func_uint16_t_u_u(g_42, 7)))), g_47.f2))));
                return g_47.f1;
            }
            for (g_115 = 0; (g_115 <= 1); g_115 += 1)
            { 
                uint8_t l_245 = 0x45L;
                int i, j;
                g_47 = (((safe_mul_func_int16_t_s_s((((g_232 , 0xFE3C27CBA657FA00LL) && (((((g_63[g_22][g_22] == (safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((g_12 | g_209[1][0]), 0x60CB9E47L)), 247UL))) < g_47.f1) , 0xCDF4L) && l_26) == l_4)) > g_63[0][0]), g_11)) ^ 0UL) , l_237);
                g_63[g_115][(g_22 + 1)] = (((255UL >= ((g_63[1][0] < (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((g_23[0] < ((safe_mul_func_uint16_t_u_u((((((((l_237.f2 && g_244[0][3][1]) < l_237.f0) , g_209[1][0]) , g_232.f0.f0) , l_237.f0) != 4294967288UL) && l_220), l_245)) | 0x30L)) ^ 0xF8L), g_47.f1)), 4))) & 65535UL)) | g_63[g_22][g_22]) & 2L);
                l_215 = ((safe_rshift_func_uint8_t_u_s((g_209[2][3] = l_220), (g_61 = g_63[1][0]))) , (((((g_23[0] < ((g_232.f0.f2 < l_245) > 0x161CL)) <= 1L) , 0x03648383L) & g_42) > 8L));
            }
        }
        for (l_223 = 0; (l_223 >= (-10)); l_223--)
        { 
            struct S0 l_250 = {6UL,4294967287UL,8L,18446744073709551614UL};
            if ((((g_47.f1 = (l_250 , (safe_add_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(1UL, ((((g_232.f0.f0 , (safe_mod_func_uint8_t_u_u((((+(0xE2L > 250UL)) == 4294967289UL) , g_63[1][0]), l_223))) > g_209[2][1]) , 0xA16ACC42L) & g_11))), g_23[0])))) && g_209[0][1]) , 0L))
            { 
                struct S0 l_258 = {0xF25AL,1UL,0x6A7BBCEEL,0UL};
                g_47 = l_258;
            }
            else
            { 
                return g_232.f0.f3;
            }
            if (l_250.f1)
                break;
            for (g_47.f1 = 0; (g_47.f1 != 40); g_47.f1 = safe_add_func_uint64_t_u_u(g_47.f1, 5))
            { 
                g_63[0][1] = (safe_sub_func_uint8_t_u_u((l_250.f3 >= ((g_264[1] = (g_263[0] = (g_232.f0.f3 && l_250.f2))) <= (((4294967295UL <= l_250.f2) | g_42) || 0x1AL))), 0x54L));
                l_265[0] ^= 0x1F3D91A4L;
                if (g_21)
                    continue;
            }
        }
        g_22 = ((~(safe_rshift_func_int16_t_s_u(l_211, (safe_add_func_int32_t_s_s((safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((l_211 , g_264[2]), g_21)), 0x8998E158L)), l_237.f3))))) > g_47.f1);
    }
    else
    { 
        uint32_t l_293[1][4][4] = {{{0xBB951112L,0xBB951112L,1UL,0xBB951112L},{0xBB951112L,0x389E9D28L,0x389E9D28L,0xBB951112L},{0x389E9D28L,0xBB951112L,0x389E9D28L,0x389E9D28L},{0xBB951112L,0xBB951112L,1UL,0xBB951112L}}};
        int i, j, k;
        g_22 = (g_63[0][1] = ((~(safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s((!(safe_lshift_func_int16_t_s_s((safe_add_func_int16_t_s_s((-7L), (g_244[0][1][0] <= (((safe_mod_func_uint64_t_u_u((g_11 = (++g_264[0])), (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((++l_293[0][0][2]), 3)), (l_215 ^= ((safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(g_263[1], (g_47.f3 && 0xC9L))) >= (-9L)), l_300[2][0][0])) > 0x53L)))))) < 0xF08EL) <= 0x8FL)))), 13))), 4294967295UL)), g_263[0]))) & g_23[0]));
        for (g_47.f2 = 0; (g_47.f2 <= 10); g_47.f2 = safe_add_func_uint8_t_u_u(g_47.f2, 1))
        { 
            if (g_303)
                break;
        }
    }
    --l_316;
    l_319[0]++;
    return l_315;
}



static uint8_t  func_9(int32_t  p_10)
{ 
    g_12 = 1L;
    return p_10;
}



static uint8_t  func_13(uint32_t  p_14)
{ 
    int8_t l_160 = 0L;
    int32_t l_162 = 0L;
    int32_t l_175 = 0xBAC05BC8L;
    int32_t l_177 = 1L;
    int32_t l_184 = 0x4453018AL;
    int32_t l_197 = 0L;
    int32_t l_198 = 0x86A8CA05L;
    uint8_t l_199 = 9UL;
    struct S0 l_210[2][5][2] = {{{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}},{{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}}},{{{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}},{{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL},{0x7E81L,4294967295UL,0x4D6F5489L,1UL}},{{0x7E81L,4294967295UL,0x4D6F5489L,1UL},{0xE7FEL,4294967295UL,0x9A6BD165L,0xE81E94F0C07E336CLL}}}};
    int i, j, k;
    for (g_47.f3 = 0; (g_47.f3 != 15); g_47.f3++)
    { 
        uint32_t l_159 = 18446744073709551615UL;
        const union U1 l_161 = {{0x6D8BL,4294967293UL,-1L,18446744073709551615UL}};
        int32_t l_165 = 0xD6553E7EL;
        int8_t l_166 = (-4L);
        int32_t l_182 = 0xB46863D7L;
        int32_t l_185 = (-1L);
        int32_t l_186 = (-1L);
        int32_t l_187 = 0xD08AE745L;
        int32_t l_190 = (-2L);
        int32_t l_191 = 1L;
        int32_t l_192 = 0xF4E79440L;
        int32_t l_193 = 0L;
        uint16_t l_194 = 0x1776L;
        if ((((l_162 = (((p_14 ^ g_110) && ((((safe_sub_func_int8_t_s_s((g_61 = (g_21 = p_14)), ((((l_159 ^ l_159) < l_160) , l_161) , 253UL))) != 0x1BBDL) , l_161.f0.f2) > 0x4CL)) >= 0UL)) >= l_161.f0.f1) , g_47.f0))
        { 
            l_165 |= (safe_lshift_func_int8_t_s_u(p_14, 0));
        }
        else
        { 
            uint32_t l_167[4] = {0x40F41BBAL,0x40F41BBAL,0x40F41BBAL,0x40F41BBAL};
            int32_t l_168 = 5L;
            int32_t l_179[3][4][4] = {{{0xB373B1A0L,0L,0x5C8C60D7L,0L},{(-8L),0x1EC77C8AL,(-1L),0xA685A1DFL},{4L,1L,0xA36B31EAL,(-1L)},{4L,(-1L),(-1L),0x132A9E99L}},{{(-8L),(-1L),0x5C8C60D7L,(-1L)},{0xB373B1A0L,4L,4L,0xB373B1A0L},{(-1L),0x5C8C60D7L,(-1L),(-8L)},{0x132A9E99L,(-1L),(-1L),4L}},{{(-1L),0xA36B31EAL,1L,4L},{0xA685A1DFL,(-1L),0x1EC77C8AL,(-8L)},{0L,0x5C8C60D7L,0L,0xB373B1A0L},{0x5239877FL,4L,0x5239877FL,(-1L)}}};
            int i, j, k;
            if (((p_14 , (0x9DDE60598F6BB93CLL <= (l_162 = (l_166 || (g_63[0][2] = 0x23669DCBL))))) && l_167[1]))
            { 
                int64_t l_173 = 1L;
                uint32_t l_174 = 7UL;
                g_63[0][2] |= (l_161.f0.f0 , (((0L > (l_167[1] ^ ((g_47.f1--) , (safe_add_func_int16_t_s_s(((p_14 == 0xD52D1B5B473D7952LL) < l_160), l_173))))) , 18446744073709551611UL) <= l_174));
            }
            else
            { 
                int32_t l_176 = 0xB0433D11L;
                int32_t l_178 = 0L;
                int32_t l_180 = 0xC0942872L;
                int32_t l_181 = 0L;
                int32_t l_183 = 0x53984BC8L;
                int32_t l_188 = 0x8CCBDE43L;
                int32_t l_189 = 0L;
                l_194--;
                --l_199;
                g_209[1][0] = ((((l_193 = (((safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u(251UL, 0x94L)))) != l_194) > (g_22 = (g_63[1][0] = ((safe_mod_func_int16_t_s_s((safe_div_func_int8_t_s_s((l_197 <= l_167[1]), g_63[1][0])), (-1L))) ^ 4294967290UL))))) && 0x7605CBCC48F9F208LL) <= p_14) & p_14);
            }
        }
        l_210[1][4][0] = l_210[1][2][0];
    }
    return p_14;
}



static int8_t  func_15(uint32_t  p_16, uint32_t  p_17, uint32_t  p_18, uint32_t  p_19, int32_t  p_20)
{ 
    int32_t l_32[1][4][4] = {{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}}};
    struct S0 l_35 = {0x1F06L,0UL,0xCB444811L,18446744073709551609UL};
    int32_t l_41 = 0x5A60C437L;
    int64_t l_136 = (-1L);
    int i, j, k;
lbl_153:
    for (g_21 = 14; (g_21 != (-28)); g_21 = safe_sub_func_uint32_t_u_u(g_21, 2))
    { 
        int8_t l_45[5] = {0xD5L,0xD5L,0xD5L,0xD5L,0xD5L};
        struct S0 l_46 = {0xE2E3L,0xB5465392L,0xB38A83A5L,0xCF6D70783DB47DC4LL};
        uint8_t l_113 = 0x47L;
        int i;
        if ((~g_23[0]))
        { 
            uint32_t l_36 = 0xABA9A984L;
            int32_t l_64[1];
            int i;
            for (i = 0; i < 1; i++)
                l_64[i] = 0x869515B8L;
            if ((safe_add_func_int16_t_s_s((l_32[0][3][1] = g_23[0]), (g_42 = (safe_div_func_uint16_t_u_u((l_35 , l_36), ((((safe_rshift_func_uint16_t_u_u((((l_41 ^= ((safe_mod_func_int8_t_s_s((0x02L & g_23[0]), l_35.f3)) == p_17)) > 0xA0L) || l_36), 4)) | l_36) | p_17) | 0xA2L)))))))
            { 
                g_47 = ((l_45[3] || (((p_19 != g_21) && ((g_42 ^ l_41) | 0x8D9AL)) < l_32[0][3][2])) , l_46);
            }
            else
            { 
                const int32_t l_62 = (-3L);
                l_41 = (safe_mod_func_int32_t_s_s(p_20, (safe_sub_func_int16_t_s_s((l_64[0] = (g_63[1][0] = (+(safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((p_19 <= (g_23[0] | ((((((g_61 = (((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_int16_t_s((g_60 = 0x3BA2L))) , 0xF78CL) <= 7L), p_18)) || g_22) != l_36)) <= p_20) != g_47.f2) & l_35.f1) <= l_62) ^ g_47.f0))), l_36)), g_21))))), p_18))));
                g_47 = g_47;
            }
            g_63[1][0] &= (safe_mod_func_uint32_t_u_u(((((safe_mod_func_uint16_t_u_u((l_45[0] == ((safe_mul_func_uint8_t_u_u((g_60 != (safe_unary_minus_func_uint64_t_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u(0x54L, (9UL <= l_35.f3))) <= l_35.f0), 0xCEDF6E77L)), 0x80BBC097L)), p_17))))), p_19)) <= g_22)), p_18)) && 18446744073709551607UL) <= g_21) , l_32[0][3][1]), g_22));
        }
        else
        { 
            int32_t l_84 = 0xBCD962F9L;
            int32_t l_85 = 0x26586BC1L;
            int32_t l_111 = 0L;
            int32_t l_112 = (-2L);
            int32_t l_114 = 0x3333429DL;
            int32_t l_116 = 0xB4EFB57AL;
            l_85 |= (1UL <= (safe_sub_func_int16_t_s_s((l_84 = ((((safe_rshift_func_int8_t_s_u(l_32[0][1][2], 2)) , p_18) , l_32[0][0][1]) && l_41)), 9L)));
            for (g_47.f3 = 11; (g_47.f3 >= 27); g_47.f3 = safe_add_func_int64_t_s_s(g_47.f3, 1))
            { 
                uint16_t l_109 = 0xD53BL;
                l_116 |= (((g_115 = (safe_add_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((p_17 , (safe_add_func_uint8_t_u_u(((l_114 = ((safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(0x6BL, (l_112 = ((((l_111 = (safe_sub_func_int64_t_s_s((l_35 , ((safe_add_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((+(g_110 = (((((((safe_rshift_func_int8_t_s_s((g_61 = (l_85 = (((0xADL >= g_63[0][1]) && g_42) == g_63[0][1]))), l_84)) , 0UL) && 1UL) , l_109) , g_63[0][2]) ^ l_109) ^ 0xC58EAAB991CC1712LL))) != g_63[1][0]) && g_42), p_18)), l_45[3])) || l_35.f0)), g_47.f0))) <= 0x5C75L) & l_109) && 0x7E6E873FL)))) && l_35.f3), 0xF42BL)) != l_113)) <= g_63[0][1]), p_16))), l_109)) || g_21), p_20)) || 0L), (-3L)))) | g_47.f2) || l_35.f2);
            }
        }
    }
    if ((safe_mul_func_int8_t_s_s(((+p_17) & g_23[0]), l_32[0][2][3])))
    { 
        uint8_t l_120 = 0x92L;
        int16_t l_125 = 1L;
        union U1 l_130 = {{0x7960L,1UL,0L,0UL}};
        int32_t l_135 = 0x5847FBB0L;
        const uint16_t l_137 = 1UL;
        p_20 = (l_120 | p_20);
        if (((safe_add_func_uint32_t_u_u(0xA64ADD8BL, (l_120 == (safe_sub_func_int8_t_s_s((g_21 = (0UL & (l_125 = g_23[0]))), g_47.f0))))) <= 65526UL))
        { 
            int32_t l_138 = 0x790DEA16L;
            l_41 &= ((safe_mod_func_int16_t_s_s(l_120, (safe_sub_func_int64_t_s_s((l_138 = ((((l_130 , (-1L)) & ((safe_mul_func_int8_t_s_s(((l_136 = (p_19 |= (l_135 = (((p_18 && 4L) > 0L) > g_63[1][0])))) | g_63[1][2]), p_18)) > l_32[0][3][1])) & g_23[0]) > l_137)), 0xCA90243F0B1F5703LL)))) ^ 0x88L);
        }
        else
        { 
            uint16_t l_149 = 65534UL;
            l_149 = ((safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((0x48F5L < (safe_div_func_int8_t_s_s(1L, (safe_rshift_func_uint8_t_u_u(251UL, (l_35.f0 > p_20)))))) | p_20), l_32[0][3][1])), l_125)) & l_35.f3), p_16)) > g_60);
            for (l_35.f1 = 0; (l_35.f1 <= 0); l_35.f1 += 1)
            { 
                uint32_t l_150 = 0xC6311308L;
                p_20 &= l_150;
            }
        }
    }
    else
    { 
        int32_t l_154 = (-1L);
        for (l_41 = 0; (l_41 <= (-29)); l_41 = safe_sub_func_int64_t_s_s(l_41, 2))
        { 
            if (g_47.f1)
                goto lbl_153;
            p_20 = l_154;
        }
        return p_17;
    }
    return l_35.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_47.f0, "g_47.f0", print_hash_value);
    transparent_crc(g_47.f1, "g_47.f1", print_hash_value);
    transparent_crc(g_47.f2, "g_47.f2", print_hash_value);
    transparent_crc(g_47.f3, "g_47.f3", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_63[i][j], "g_63[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_209[i][j], "g_209[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_232.f0.f0, "g_232.f0.f0", print_hash_value);
    transparent_crc(g_232.f0.f1, "g_232.f0.f1", print_hash_value);
    transparent_crc(g_232.f0.f2, "g_232.f0.f2", print_hash_value);
    transparent_crc(g_232.f0.f3, "g_232.f0.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_244[i][j][k], "g_244[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_263[i], "g_263[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_264[i], "g_264[i]", print_hash_value);

    }
    transparent_crc(g_303, "g_303", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
