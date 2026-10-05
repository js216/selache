// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_79417652.c --- cctest case csmith_79417652 (csmith seed 2034333266)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9bcf46d7 */
/* @exp_ticks 0x1222 */
/* @sim_err 3.83 */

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

// Options:   -s 2034333266 -o /tmp/csmith_gen_1j_oa1z9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   uint32_t  f1;
   int8_t  f2;
   const uint16_t  f3;
};

struct S1 {
   const uint8_t  f0;
   uint64_t  f1;
   struct S0  f2;
   int64_t  f3;
   int32_t  f4;
};

union U2 {
   struct S1  f0;
   uint32_t  f1;
   uint16_t  f2;
};


static uint16_t g_2[3][5][4] = {{{0x272AL,0x73FFL,0x272AL,0x272AL},{0x73FFL,0x73FFL,65534UL,0x73FFL},{0x73FFL,0x272AL,0x272AL,0x73FFL},{0x272AL,0x73FFL,0x272AL,0x272AL},{0x73FFL,0x73FFL,65534UL,0x73FFL}},{{0x73FFL,0x272AL,0x272AL,0x73FFL},{0x272AL,0x73FFL,0x272AL,0x272AL},{0x73FFL,0x73FFL,65534UL,0x73FFL},{0x73FFL,0x272AL,0x272AL,0x73FFL},{0x272AL,0x73FFL,0x272AL,0x272AL}},{{0x73FFL,0x73FFL,65534UL,0x73FFL},{0x73FFL,0x272AL,65534UL,0x272AL},{65534UL,0x272AL,65534UL,65534UL},{0x272AL,0x272AL,0x73FFL,0x272AL},{0x272AL,65534UL,65534UL,0x272AL}}};
static int32_t g_3 = 3L;
static int32_t g_4 = 0x4F3D4E67L;
static int16_t g_10 = 0xD621L;
static uint8_t g_12 = 0xC8L;
static int32_t g_15 = 0L;
static uint32_t g_25[5][2] = {{18446744073709551615UL,0x05ABA9A9L},{0x59F89F2EL,18446744073709551615UL},{0xCBBBC254L,0xCBBBC254L},{0xCBBBC254L,18446744073709551615UL},{0x59F89F2EL,0x05ABA9A9L}};
static struct S1 g_55[1][1] = {{{0x6EL,18446744073709551615UL,{0x308DL,4294967295UL,1L,0x1A65L},-1L,-4L}}};
static int8_t g_74 = 0x77L;
static uint32_t g_76 = 4294967295UL;
static uint16_t g_115 = 0x5E85L;
static struct S1 g_142 = {0x0FL,1UL,{0x7484L,1UL,0xF8L,0x40BAL},7L,0xC8A62483L};
static uint32_t g_279 = 0xB6E1421FL;



static uint32_t  func_1(void);
static union U2  func_28(uint32_t  p_29, struct S1  p_30, uint32_t  p_31, int32_t  p_32);
static const int32_t  func_33(int16_t  p_34);
static int8_t  func_48(int32_t  p_49, struct S1  p_50, uint64_t  p_51);




static uint32_t  func_1(void)
{ 
    uint32_t l_5 = 1UL;
    int32_t l_9 = 0xF4F88039L;
    uint64_t l_187 = 0xDA9A9A7229619C65LL;
    int32_t l_207 = 0x87EC6808L;
    uint16_t l_209 = 0UL;
    uint16_t l_236[4];
    int16_t l_243 = 0x30DFL;
    uint8_t l_260 = 0xE3L;
    uint8_t l_262 = 0UL;
    int i;
    for (i = 0; i < 4; i++)
        l_236[i] = 4UL;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        uint32_t l_6 = 0x456160CBL;
        int32_t l_8[4][2][2] = {{{1L,1L},{1L,1L}},{{1L,1L},{1L,1L}},{{1L,1L},{1L,1L}},{{1L,1L},{1L,1L}}};
        int i, j, k;
        if (g_2[2][2][0])
            break;
        for (g_4 = 2; (g_4 >= 0); g_4 -= 1)
        { 
            int8_t l_7 = (-1L);
            int32_t l_11 = 0xE5A945CBL;
            int8_t l_16 = (-5L);
            if ((l_6 = l_5))
            { 
                --g_12;
            }
            else
            { 
                int16_t l_47 = 0x3395L;
                int32_t l_54 = 7L;
                uint16_t l_79[3][3][1];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_79[i][j][k] = 0xA842L;
                    }
                }
                g_15 = (g_2[2][3][3] & g_10);
                g_15 ^= l_16;
                l_9 = (safe_add_func_uint8_t_u_u(g_12, (safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((((g_2[1][3][3] = (((g_25[1][0]++) , func_28(((func_33((g_4 , (safe_add_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(((l_8[0][1][1] = (((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((((l_47 , func_48(((safe_sub_func_int8_t_s_s(((l_54 = (g_2[0][3][3] ^ l_9)) >= 0xAB81L), g_15)) != g_12), g_55[0][0], l_5)) , g_2[2][3][3]) < l_16) ^ g_55[0][0].f2.f1), l_5)), l_6)) || g_55[0][0].f2.f2) > l_47), 10)), g_4)) , 0L) , l_16)) || g_55[0][0].f2.f3), (-1L))) != l_47), l_79[1][2][0])))) <= l_6) & 0x937AL), g_142, l_79[1][2][0], g_55[0][0].f2.f3)) , 0UL)) <= g_3) ^ 0x0CL), 0x64L)), g_142.f3)) | g_142.f2.f2), l_11))));
            }
            l_8[0][1][1] &= ((l_16 != (((safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s(((g_55[0][0].f2.f3 == ((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((~(+(g_55[0][0].f2.f1 = l_6))) ^ (safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_16, 65535UL)) >= 0x8BB1C394845B68A7LL), l_16))) || 1UL), g_142.f2.f2)), 254UL)) <= g_10)) & g_76), 0x320E90B9L)), 11)) , l_5) & 8L)) | g_10);
            for (g_142.f1 = 0; (g_142.f1 <= 2); g_142.f1 += 1)
            { 
                int i, j, k;
                g_15 |= ((safe_add_func_int32_t_s_s(((((0x0DC6L | ((safe_add_func_uint64_t_u_u(g_2[g_4][(g_142.f1 + 1)][(g_4 + 1)], ((g_10 = (safe_div_func_int64_t_s_s((g_2[g_142.f1][(g_142.f1 + 1)][(g_3 + 1)] >= 0xD3C7L), g_74))) > 65535UL))) < g_142.f4)) != l_8[3][1][0]) == (-1L)) > g_55[0][0].f2.f2), g_142.f2.f1)) <= g_12);
            }
        }
    }
    if (((safe_div_func_int32_t_s_s((g_3 = (g_55[0][0].f2.f2 | (0x4F0CL && (((safe_mul_func_int16_t_s_s(l_9, ((safe_rshift_func_uint8_t_u_u((g_12 = (((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((g_4 & l_5), l_187)) >= 4294967295UL), 9)) , 1UL) > 2L)), g_74)) <= g_55[0][0].f2.f3))) ^ l_9) == l_9)))), 8UL)) || 1UL))
    { 
        int8_t l_198 = 0x63L;
        int32_t l_208[5] = {0xEB9CEF92L,0xEB9CEF92L,0xEB9CEF92L,0xEB9CEF92L,0xEB9CEF92L};
        int i;
        l_209 = ((safe_add_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s((safe_mod_func_int64_t_s_s(((g_12 = (safe_div_func_int16_t_s_s(((l_198 & ((l_208[2] = ((safe_mod_func_uint16_t_u_u((g_2[1][2][1] >= (safe_div_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((g_142.f0 || l_207), g_142.f0)), 1)) || g_55[0][0].f4) == 0x8CD56C25D7B920C3LL) >= 0xB77FFA93L), g_25[1][0]))), l_198)) && (-10L))) == g_115)) || l_198), l_5))) , g_142.f2.f2), l_198)), 4294967293UL)), l_207)) , l_208[1]), l_207)) != g_142.f0);
    }
    else
    { 
        int16_t l_218[5];
        int32_t l_244 = 7L;
        int32_t l_245[4][1] = {{0x6C3F0D20L},{0x1FB82741L},{0x6C3F0D20L},{0x1FB82741L}};
        struct S1 l_270 = {251UL,1UL,{0UL,0x0040E6F5L,1L,1UL},-1L,9L};
        int i, j;
        for (i = 0; i < 5; i++)
            l_218[i] = 0L;
        l_9 = (safe_lshift_func_uint8_t_u_s((g_55[0][0].f2.f1 | ((((((0xF5L | (((safe_sub_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u(l_218[2], (safe_rshift_func_int8_t_s_s(((((safe_mod_func_int16_t_s_s(l_9, l_218[2])) >= 0xA52AL) < g_142.f1) ^ (-1L)), 5)))), 6)) && l_207), 4L)) , g_55[0][0]) , g_55[0][0].f2.f3)) , (-5L)) & 0xBD90867E643A7AF2LL) & l_218[2]) && g_142.f2.f1) < 0xADC2B5266A66F238LL)), 4));
        for (l_9 = (-9); (l_9 <= (-21)); l_9 = safe_sub_func_int64_t_s_s(l_9, 2))
        { 
            g_15 = ((safe_div_func_uint8_t_u_u(0x69L, 255UL)) | g_142.f0);
        }
        for (g_74 = 1; (g_74 >= 0); g_74 -= 1)
        { 
            uint8_t l_235 = 255UL;
            int32_t l_258 = (-1L);
            int32_t l_259 = 4L;
            if ((g_142.f4 , (l_9 |= (g_3 = (safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((l_236[2] = l_235) >= (l_245[2][0] = (((safe_add_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((l_244 |= (g_142.f2.f1 = (safe_div_func_uint8_t_u_u((g_55[0][0].f2.f1 && 0xCD277CD82FAD60E4LL), l_243)))), l_207)), 0xF07427AADBFA3D35LL)) <= 0xE0F2L) , 0L))), g_142.f4)), l_235)), g_142.f2.f3))))))
            { 
                uint8_t l_248 = 0xE5L;
                int8_t l_261 = 1L;
                g_4 ^= ((safe_sub_func_int32_t_s_s(l_187, (((g_12 = (l_248 <= (safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((l_259 = ((((safe_unary_minus_func_int32_t_s((safe_rshift_func_uint8_t_u_s((l_258 = (g_142.f2.f0 && (((l_218[0] , 0xD9L) & g_142.f1) < g_25[2][0]))), g_142.f2.f0)))) , l_248) , g_74) , 255UL)), l_260)), l_187)))) == g_142.f2.f2) < l_248))) <= l_261);
                g_4 = l_259;
                g_3 = 1L;
            }
            else
            { 
                int32_t l_265 = 0xCF209D36L;
                int32_t l_266 = 0x29C72474L;
                g_15 = (l_262 <= ((l_259 = (safe_lshift_func_uint16_t_u_s((g_115--), 9))) < l_266));
            }
            g_15 = (l_207 |= (((+(-10L)) | (l_270 , (!(((safe_unary_minus_func_uint64_t_u(((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((g_25[1][0] || ((l_245[2][0] ^ g_142.f2.f2) , g_25[1][0])), g_142.f0)), g_55[0][0].f3)) & g_25[0][0]))) || l_262) >= 0x8AL)))) < 65530UL));
            for (l_259 = 1; (l_259 >= 0); l_259 -= 1)
            { 
                int64_t l_277 = 0x6F7A08163BCB85B4LL;
                int32_t l_278 = 0x1322B666L;
                --g_279;
                if (g_4)
                    break;
                if (l_277)
                    continue;
            }
        }
    }
    return l_260;
}



static union U2  func_28(uint32_t  p_29, struct S1  p_30, uint32_t  p_31, int32_t  p_32)
{ 
    const uint8_t l_145 = 0xEEL;
    const uint64_t l_154[5] = {18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL};
    int32_t l_155 = 0L;
    union U2 l_156 = {{255UL,0xC60AA6FE15A51C16LL,{0x1776L,0xD3A1DB90L,9L,0x56CEL},0x99BA86230F59ADD7LL,0x83F0AB7DL}};
    int i;
    l_155 = (safe_mul_func_uint16_t_u_u(((((l_145 & ((p_30.f2.f3 , ((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((g_142.f2.f1 = ((g_142.f2.f0 || (((safe_sub_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((p_30.f2.f0 || g_74), 0x8C3317FEB46863D7LL)) , l_145), 0L)) != 1UL) > 0x3018A909L)) < 1UL)) | (-9L)), p_32)), l_154[0])) >= g_55[0][0].f2.f1)) <= p_29)) && g_55[0][0].f2.f3) , g_76) > l_154[3]), 0x7889L));
    return l_156;
}



static const int32_t  func_33(int16_t  p_34)
{ 
    const uint32_t l_87[3] = {0xA747094FL,0xA747094FL,0xA747094FL};
    int32_t l_99[4][4][3] = {{{(-4L),(-4L),5L},{(-4L),0xBAE6B992L,0xBAE6B992L},{5L,0x7F94F023L,0xFA3D26D7L},{(-4L),(-3L),(-4L)}},{{(-4L),5L,0xFA3D26D7L},{0xA64ADD8BL,0xA64ADD8BL,0xBAE6B992L},{6L,5L,5L},{0xBAE6B992L,(-3L),0x828D0E34L}},{{6L,0x7F94F023L,6L},{0xA64ADD8BL,0xBAE6B992L,0x828D0E34L},{(-4L),(-4L),5L},{(-4L),0xBAE6B992L,0xBAE6B992L}},{{5L,0x7F94F023L,0xFA3D26D7L},{(-4L),(-3L),(-4L)},{(-4L),5L,0xFA3D26D7L},{0xA64ADD8BL,0xA64ADD8BL,0xBAE6B992L}}};
    int32_t l_141 = 0L;
    int i, j, k;
    for (g_74 = 0; (g_74 <= 1); g_74 += 1)
    { 
        const int32_t l_80 = 0xDCC553FEL;
        int32_t l_90[5][1] = {{0x28538E7DL},{0xB5F4D78FL},{0x28538E7DL},{0xB5F4D78FL},{0x28538E7DL}};
        int32_t l_100 = 0x4D558848L;
        int32_t l_101 = 1L;
        int8_t l_126 = 7L;
        int i, j;
        if (g_3)
        { 
            return l_80;
        }
        else
        { 
            uint32_t l_88 = 1UL;
            int32_t l_89 = 0L;
            for (g_10 = 0; (g_10 <= 2); g_10 += 1)
            { 
                int i, j;
                l_89 = (g_25[(g_10 + 1)][g_74] & (((g_55[0][0].f4 = (((safe_mul_func_int8_t_s_s((0x1E7967B2L <= (p_34 || (safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s(l_80, g_55[0][0].f1)), l_87[1])))), g_55[0][0].f2.f2)) , 0UL) < l_88)) , l_80) != l_80));
                return g_55[0][0].f4;
            }
            for (g_10 = 0; (g_10 <= 2); g_10 += 1)
            { 
                l_90[1][0] &= g_12;
            }
            l_90[1][0] = (p_34 , (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((((g_15 = ((p_34 && (g_25[1][1] ^ g_55[0][0].f2.f0)) < l_88)) ^ g_4) & p_34), g_55[0][0].f2.f0)) >= p_34), g_55[0][0].f4)));
        }
        l_101 = (l_100 = ((((p_34 , (safe_rshift_func_int16_t_s_s((l_99[3][2][1] = ((l_90[1][0] = 0xDD6F46CE8F170593LL) != (safe_mod_func_uint64_t_u_u(((((1UL ^ 0x7262726E94FA0780LL) | 0x7AL) , l_80) , l_87[1]), p_34)))), 5))) <= p_34) | l_87[1]) , g_25[1][0]));
        for (g_76 = 0; (g_76 <= 2); g_76 += 1)
        { 
            int64_t l_112 = 0xE2934973AC029035LL;
            uint8_t l_113[1];
            int32_t l_114 = 0L;
            int i;
            for (i = 0; i < 1; i++)
                l_113[i] = 247UL;
            for (l_100 = 2; (l_100 >= 0); l_100 -= 1)
            { 
                int i, j, k;
                if (g_2[l_100][(l_100 + 2)][g_74])
                    break;
                l_114 = ((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((l_112 = (safe_div_func_int16_t_s_s(((g_55[0][0].f2.f2 &= (safe_sub_func_int8_t_s_s(0x8EL, (g_2[g_76][l_100][(l_100 + 1)] | (g_2[g_74][g_76][l_100] == ((0xA727L <= 0x4F8FL) | g_2[l_100][g_74][l_100])))))) , g_2[l_100][g_74][l_100]), g_74))), p_34)) | l_101), g_74)) || g_2[g_76][l_100][(l_100 + 1)]) ^ g_2[2][2][0]) || l_113[0]);
            }
            g_115++;
            l_99[1][3][0] = (((g_25[1][1] != p_34) , (p_34 = (l_100 = g_25[1][0]))) , 1L);
            for (l_100 = 2; (l_100 >= 0); l_100 -= 1)
            { 
                int i, j, k;
                l_114 ^= (((safe_sub_func_uint8_t_u_u(((g_2[g_74][(g_74 + 1)][g_76] <= (safe_mod_func_uint32_t_u_u(g_2[l_100][(g_74 + 2)][(g_74 + 1)], ((safe_sub_func_int8_t_s_s((((((safe_lshift_func_int8_t_s_s(g_2[g_76][(g_74 + 2)][g_76], g_12)) && g_2[l_100][(g_74 + 2)][(g_74 + 1)]) >= g_2[g_76][(g_74 + 2)][g_76]) < 0x4222L) > 0xDC992EEAL), p_34)) , 0x3EDD010AL)))) == g_55[0][0].f2.f1), g_55[0][0].f2.f2)) & l_126) || p_34);
            }
        }
        for (l_101 = 0; (l_101 <= 2); l_101 += 1)
        { 
            int8_t l_137 = (-10L);
            int8_t l_138 = (-7L);
            g_15 = (((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(g_55[0][0].f2.f2, 7)), ((((l_99[3][2][1] = (((g_55[0][0].f2.f0 | (safe_mul_func_uint16_t_u_u((((l_100 || (((safe_mod_func_int32_t_s_s(g_55[0][0].f2.f2, g_55[0][0].f2.f1)) | p_34) || g_115)) < g_55[0][0].f2.f0) , 1UL), g_55[0][0].f2.f3))) , 0UL) <= l_100)) > g_55[0][0].f0) ^ p_34) || p_34))) & 0xCFF2L) >= l_87[1]);
            if (p_34)
                break;
            l_99[0][1][2] &= (safe_mod_func_int64_t_s_s((((0L == (0xB0440F41BBA3292ALL >= l_137)) , 0x61L) > 1L), l_138));
            for (l_137 = 0; (l_137 <= 2); l_137 += 1)
            { 
                g_15 |= (-1L);
            }
        }
    }
    g_15 = (0x298EL && (l_141 |= (((safe_div_func_int16_t_s_s((0xB473L | 0x9527L), p_34)) != l_99[3][2][1]) , g_4)));
    return l_99[3][2][1];
}



static int8_t  func_48(int32_t  p_49, struct S1  p_50, uint64_t  p_51)
{ 
    int8_t l_60 = 0x09L;
    int32_t l_69 = (-3L);
    l_60 = (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(g_25[2][0], g_55[0][0].f1)), 11));
    for (p_50.f2.f0 = 0; (p_50.f2.f0 <= 2); p_50.f2.f0 += 1)
    { 
        int32_t l_68 = 0x45DB3902L;
        int32_t l_70 = 0xCA454D88L;
        int32_t l_75 = 0xC0977F3DL;
        l_69 = (safe_mul_func_int8_t_s_s((g_55[0][0].f2.f0 && 18446744073709551612UL), (((+l_60) && ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(l_68, 8)), g_55[0][0].f4)) && l_60)) , (-1L))));
        for (p_50.f2.f2 = 0; (p_50.f2.f2 <= 1); p_50.f2.f2 += 1)
        { 
            int8_t l_71 = 0L;
            int32_t l_72 = 1L;
            int32_t l_73 = 0xE175E042L;
            g_76++;
            for (l_72 = 1; (l_72 >= 0); l_72 -= 1)
            { 
                int i, j, k;
                l_70 = (l_73 = (p_50 , g_2[p_50.f2.f2][(p_50.f2.f2 + 1)][(p_50.f2.f2 + 1)]));
                l_73 = g_55[0][0].f3;
            }
            for (l_60 = 0; (l_60 <= 1); l_60 += 1)
            { 
                return p_50.f0;
            }
        }
    }
    return p_50.f0;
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
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_25[i][j], "g_25[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_55[i][j].f0, "g_55[i][j].f0", print_hash_value);
            transparent_crc(g_55[i][j].f1, "g_55[i][j].f1", print_hash_value);
            transparent_crc(g_55[i][j].f2.f0, "g_55[i][j].f2.f0", print_hash_value);
            transparent_crc(g_55[i][j].f2.f1, "g_55[i][j].f2.f1", print_hash_value);
            transparent_crc(g_55[i][j].f2.f2, "g_55[i][j].f2.f2", print_hash_value);
            transparent_crc(g_55[i][j].f2.f3, "g_55[i][j].f2.f3", print_hash_value);
            transparent_crc(g_55[i][j].f3, "g_55[i][j].f3", print_hash_value);
            transparent_crc(g_55[i][j].f4, "g_55[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_142.f2.f0, "g_142.f2.f0", print_hash_value);
    transparent_crc(g_142.f2.f1, "g_142.f2.f1", print_hash_value);
    transparent_crc(g_142.f2.f2, "g_142.f2.f2", print_hash_value);
    transparent_crc(g_142.f2.f3, "g_142.f2.f3", print_hash_value);
    transparent_crc(g_142.f3, "g_142.f3", print_hash_value);
    transparent_crc(g_142.f4, "g_142.f4", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
