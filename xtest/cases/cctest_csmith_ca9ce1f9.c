// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ca9ce1f9.c --- cctest case csmith_ca9ce1f9 (csmith seed 3399279097)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5f160549 */
/* @exp_ticks 0x24f5 */
/* @sim_err 6.40 */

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

// Options:   -s 3399279097 -o /tmp/csmith_gen_dp4k1ybq/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   uint32_t  f1;
   uint64_t  f2;
   int16_t  f3;
   uint32_t  f4;
   uint16_t  f5;
};

union U1 {
   int32_t  f0;
   const int32_t  f1;
};

union U2 {
   uint8_t  f0;
   int32_t  f1;
};

union U3 {
   int16_t  f0;
   int8_t  f1;
};


static uint8_t g_7 = 0xEEL;
static uint32_t g_16 = 0xC13FE662L;
static struct S0 g_24 = {0xC4E2BF5FL,0x0E13F5E3L,0x1AA12AFD77CCCAEALL,0xA9F4L,0x9A023703L,0xCB6DL};
static int8_t g_41[4] = {0x36L,0x36L,0x36L,0x36L};
static uint64_t g_43 = 0x7140DA8F9E1C2102LL;
static int8_t g_61 = 0x62L;
static int32_t g_62 = 1L;
static uint32_t g_63[1][5][3] = {{{1UL,1UL,0xB77EBEE9L},{4294967290UL,0xB77EBEE9L,0xB77EBEE9L},{0xB77EBEE9L,4294967295UL,4294967287UL},{4294967290UL,4294967295UL,4294967290UL},{1UL,0xB77EBEE9L,4294967287UL}}};
static int32_t g_73[2][4] = {{0x530E041BL,(-7L),0x530E041BL,(-7L)},{0x530E041BL,(-7L),0x530E041BL,(-7L)}};
static int64_t g_91[5][2][2] = {{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}}};
static uint16_t g_92 = 1UL;
static int32_t g_101 = 9L;
static uint32_t g_104 = 0x19BF676FL;
static const union U1 g_130 = {-4L};
static union U2 g_131 = {0x4DL};
static uint32_t g_174 = 0x747DCE05L;
static union U3 g_217[1][3][4] = {{{{0x2E96L},{0x2E96L},{0x2E96L},{0x2E96L}},{{0x2E96L},{0x2E96L},{0x2E96L},{0x2E96L}},{{0x2E96L},{0x2E96L},{0x2E96L},{0x2E96L}}}};
static int64_t g_238 = (-1L);



static uint8_t  func_1(void);
static union U3  func_10(union U2  p_11, const uint16_t  p_12, union U1  p_13, uint16_t  p_14, int8_t  p_15);
static const union U1  func_17(int32_t  p_18, uint64_t  p_19, struct S0  p_20, uint64_t  p_21);
static uint32_t  func_26(struct S0  p_27, struct S0  p_28, union U3  p_29);




static uint8_t  func_1(void)
{ 
    uint8_t l_6 = 1UL;
    int32_t l_22[3];
    uint32_t l_23[5] = {0x1CB6A7F4L,0x1CB6A7F4L,0x1CB6A7F4L,0x1CB6A7F4L,0x1CB6A7F4L};
    int i;
    for (i = 0; i < 3; i++)
        l_22[i] = 0xD5493E62L;
    g_73[0][3] = (((safe_mod_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((g_7 = l_6), (safe_add_func_uint16_t_u_u((func_10(((g_16 , func_17((l_22[1] ^= l_6), l_23[0], g_24, l_23[0])) , g_131), g_24.f0, g_130, g_61, l_6) , 0x85A7L), g_130.f1)))) , 0x86A3L), 0x4979L)) , g_238) , l_22[1]);
    g_101 = g_41[0];
    return l_23[1];
}



static union U3  func_10(union U2  p_11, const uint16_t  p_12, union U1  p_13, uint16_t  p_14, int8_t  p_15)
{ 
    int64_t l_166 = 0x9A0FD5536E5BA9D0LL;
    uint32_t l_167 = 0xA97F434AL;
    int32_t l_170 = (-6L);
    int32_t l_171 = 4L;
    int32_t l_176 = 0x4ADB4F9EL;
    union U3 l_237 = {0xBDB2L};
    for (g_92 = 0; (g_92 >= 9); g_92++)
    { 
        int16_t l_148[3][4] = {{0x9301L,0x9301L,0x9301L,0x9301L},{0x9301L,0x9301L,0x9301L,0x9301L},{0x9301L,0x9301L,0x9301L,0x9301L}};
        int32_t l_150 = (-1L);
        int i, j;
        for (g_16 = 0; (g_16 == 25); ++g_16)
        { 
            uint8_t l_149[2][4];
            int32_t l_159 = 0L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                    l_149[i][j] = 0UL;
            }
            for (g_24.f3 = 0; (g_24.f3 <= 0); g_24.f3 += 1)
            { 
                int i, j, k;
                g_62 ^= ((((safe_rshift_func_uint8_t_u_s(249UL, 4)) != (l_150 = (safe_add_func_uint32_t_u_u((g_63[g_24.f3][(g_24.f3 + 2)][g_24.f3]--), (safe_rshift_func_uint16_t_u_s(((g_91[g_24.f3][(g_24.f3 + 1)][(g_24.f3 + 1)] != (safe_add_func_int8_t_s_s((g_131 , (safe_sub_func_int8_t_s_s(g_41[(g_24.f3 + 1)], 8L))), l_148[2][2]))) != l_149[1][1]), 11)))))) != p_13.f0) && g_131.f0);
                g_101 &= (safe_sub_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((((((p_11 , ((l_159 &= g_43) != ((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((safe_add_func_uint8_t_u_u(g_24.f1, (l_166 >= 255UL))), g_41[3])), g_130.f1)) && 0x4D12FDF6L))) || l_149[1][1]) || g_91[3][0][0]) && 0x88E8L) >= l_167) | p_12) > l_167), l_148[2][2])), g_73[0][0])) , 4L), g_61)), g_24.f4));
            }
        }
        if (g_43)
            break;
    }
    if ((safe_sub_func_uint8_t_u_u((g_131.f0++), l_166)))
    { 
        int32_t l_175 = 8L;
        int32_t l_191 = 0xFFEC9A1AL;
        uint16_t l_192 = 1UL;
        g_73[0][1] = ((((g_62 |= p_12) > l_170) ^ ((l_176 &= ((g_174 | l_175) > p_14)) & 5L)) != l_175);
        l_192 |= (safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((g_104 && (safe_div_func_int32_t_s_s((((safe_sub_func_int16_t_s_s(p_12, ((safe_mul_func_int16_t_s_s(0x56B0L, (l_175 = (safe_mod_func_int32_t_s_s(((safe_mod_func_int8_t_s_s(p_13.f1, p_12)) , p_12), 5L))))) , p_15))) ^ g_24.f4) , 0x43B640E4L), 4294967286UL))), l_167)) != 0UL), l_191));
    }
    else
    { 
        int16_t l_195 = (-1L);
        int32_t l_220 = 0xE79B7C53L;
        union U3 l_236 = {0x5EBDL};
        if ((safe_sub_func_uint64_t_u_u(g_130.f1, l_195)))
        { 
            int8_t l_212 = 0xF8L;
            l_212 ^= (((((g_131.f1 = p_13.f1) & (safe_div_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((((((safe_add_func_uint16_t_u_u((p_14 &= g_104), g_62)) & (safe_div_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(g_16, 0x0677L)), p_12))) ^ p_13.f0) , l_176) <= g_24.f0), (-6L))), g_24.f1)), 10)), 2)) && (-1L)) , 0x91896E0AL), 0x93BE22E7L))) || g_24.f1) , l_195) != 0x3E68EAC2ACA09A69LL);
            g_73[0][3] = l_171;
            for (g_61 = 26; (g_61 < 24); g_61 = safe_sub_func_uint32_t_u_u(g_61, 5))
            { 
                if (g_130.f0)
                    break;
                p_13.f0 |= (((p_12 > g_24.f1) >= (p_11.f0 = ((((safe_add_func_uint16_t_u_u(g_61, 65533UL)) > 0xD80CL) | l_195) != p_15))) <= 0x0CL);
            }
        }
        else
        { 
            return g_217[0][0][3];
        }
        if (((--g_174) , ((((l_220 |= 0x76FFFE61L) < (safe_rshift_func_int16_t_s_s(l_171, 4))) != (g_91[3][0][0] &= (safe_mod_func_uint8_t_u_u((g_61 < ((safe_rshift_func_int8_t_s_u(((p_14 = l_171) , 0xEDL), p_12)) ^ l_166)), g_24.f3)))) <= 3UL)))
        { 
            int32_t l_229[2];
            int i;
            for (i = 0; i < 2; i++)
                l_229[i] = 0xC7B0F379L;
            l_229[1] ^= (((g_174 != (safe_rshift_func_uint8_t_u_u((((p_15 | (g_61 = 1L)) && l_195) > 0x3CE56ED2C106F47BLL), 6))) | 0x3A4A4FE813D76F3ALL) || g_16);
        }
        else
        { 
            int64_t l_234 = 0x8022D0BAB9DF822DLL;
            int32_t l_235 = 0xDCE2F2AAL;
            for (g_174 = 0; (g_174 >= 58); g_174 = safe_add_func_uint64_t_u_u(g_174, 4))
            { 
                l_235 = ((p_11 , ((safe_mul_func_uint16_t_u_u((g_92 = (p_13.f0 & 1L)), ((((l_170 = l_176) & 0x2D1FL) & l_234) , p_13.f1))) && g_130.f1)) || p_13.f0);
                if (p_11.f0)
                    continue;
            }
        }
        return l_236;
    }
    return l_237;
}



static const union U1  func_17(int32_t  p_18, uint64_t  p_19, struct S0  p_20, uint64_t  p_21)
{ 
    int16_t l_25 = 0x2095L;
    struct S0 l_30 = {0UL,0x767C8FA1L,0x4415E40C88307B36LL,-8L,0x5379A1D1L,0x7A4EL};
    union U3 l_31[3][5][4] = {{{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}}},{{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}}},{{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}},{{0xA3F0L},{0xA3F0L},{0xA3F0L},{0xA3F0L}}}};
    int32_t l_58 = 0xFBD5CED4L;
    uint32_t l_59 = 0x26BC8B8EL;
    int32_t l_72[2];
    int16_t l_103 = 0xBAEEL;
    uint8_t l_129[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_72[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_129[i] = 0x66L;
    if ((0xB7L ^ ((-7L) | (p_20.f2 = (l_25 <= func_26(g_24, l_30, l_31[0][0][2]))))))
    { 
        uint32_t l_56[5] = {0xEBC4D591L,0xEBC4D591L,0xEBC4D591L,0xEBC4D591L,0xEBC4D591L};
        int32_t l_57 = 0xD90DC6CEL;
        union U2 l_93 = {0x1FL};
        int i;
        for (p_18 = 0; (p_18 <= 3); p_18 += 1)
        { 
            int i;
            l_59 = ((((l_58 = (safe_sub_func_uint64_t_u_u((p_21 ^= (++g_24.f2)), ((safe_div_func_uint64_t_u_u((g_43 = (((safe_div_func_int32_t_s_s(((l_57 = (safe_mul_func_int8_t_s_s(g_41[p_18], (safe_mod_func_uint8_t_u_u((l_56[4] <= (((g_41[p_18] == (p_19 > g_24.f1)) || l_25) > g_41[p_18])), 0x25L))))) ^ p_20.f3), 0xDEA8F443L)) , l_30.f3) & g_24.f1)), 0x72A6DD7547197E38LL)) , g_24.f0)))) , l_56[4]) != g_41[3]) > p_20.f5);
            for (p_20.f2 = 0; (p_20.f2 <= 2); p_20.f2 += 1)
            { 
                int32_t l_60 = 0x779CF818L;
                ++g_63[0][1][1];
            }
        }
        g_73[0][0] &= (l_58 = (((l_57 ^= g_62) == p_20.f2) || (4294967295UL >= (safe_div_func_int32_t_s_s((((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((4UL || g_41[1]), l_72[0])), 9UL)) , 0x1F168752EB69FE43LL) == p_20.f4), (-3L))))));
        for (l_58 = (-10); (l_58 != 15); l_58 = safe_add_func_int64_t_s_s(l_58, 1))
        { 
            uint8_t l_78 = 5UL;
            int32_t l_122 = 9L;
            if (((safe_sub_func_uint8_t_u_u(l_78, (~(g_92 = ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((l_30.f2 == 0x262DL))), 12)) & (safe_rshift_func_int8_t_s_s(((g_91[3][0][0] = ((((safe_mod_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(((((g_24 , p_19) == l_57) & 0x4055L) <= 1UL), p_20.f3)) == l_58), l_56[0])), g_24.f2)) >= 0UL) ^ 0x51L) & l_59)) , g_61), 5))))))) ^ 0x00E08B7CL))
            { 
                uint32_t l_102 = 0x70B72F39L;
                g_101 = (l_93 , (safe_add_func_uint8_t_u_u((g_104 = ((6L || (g_24.f5 && (safe_unary_minus_func_uint8_t_u((safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u(((g_101 , l_102) && 0xF613L), l_103)) > 0L), 0xE459F6D1L)))))) == l_72[0])), 0x06L)));
                p_18 = (g_62 &= (safe_mod_func_uint64_t_u_u(((l_122 = (((safe_lshift_func_int8_t_s_u((l_78 | (p_20.f3 = ((safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s(0x0BDFL, l_78)), (!(safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(p_20.f3, g_41[3])), g_92))))) <= p_18) ^ 0xC401F3C7L), p_20.f0)), 12)) < g_24.f5))), g_101)) , g_24.f0) > g_63[0][1][1])) < g_73[1][0]), l_78)));
            }
            else
            { 
                g_73[1][2] = (safe_sub_func_int64_t_s_s(g_41[0], (l_78 != (((((safe_lshift_func_uint16_t_u_u((l_31[0][0][2].f1 != (!((p_20.f0 || l_30.f4) <= 65532UL))), 14)) > 0xFEL) , (-1L)) | g_63[0][1][1]) & 0xE7D71878L))));
                p_18 = 0x66C6174CL;
            }
            if (g_92)
                break;
            if (l_59)
                break;
        }
    }
    else
    { 
        uint32_t l_128[5][3];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
                l_128[i][j] = 0UL;
        }
        l_129[0] &= l_128[2][1];
    }
    return g_130;
}



static uint32_t  func_26(struct S0  p_27, struct S0  p_28, union U3  p_29)
{ 
    uint16_t l_40[3];
    int32_t l_42 = 0xCE519C81L;
    int i;
    for (i = 0; i < 3; i++)
        l_40[i] = 1UL;
    for (g_24.f4 = 9; (g_24.f4 <= 53); g_24.f4 = safe_add_func_uint64_t_u_u(g_24.f4, 1))
    { 
        g_41[3] |= (((p_27.f5 != (safe_mod_func_int32_t_s_s((((safe_mod_func_uint64_t_u_u((((g_24.f2 = (g_24.f3 ^ g_24.f4)) && (safe_add_func_int8_t_s_s(l_40[2], l_40[2]))) || l_40[0]), g_24.f0)) , (-1L)) & g_24.f5), 0x4F9F0102L))) || p_29.f0) == p_27.f5);
    }
    l_42 |= p_28.f1;
    return g_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_24.f4, "g_24.f4", print_hash_value);
    transparent_crc(g_24.f5, "g_24.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_41[i], "g_41[i]", print_hash_value);

    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_91[i][j][k], "g_91[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_130.f0, "g_130.f0", print_hash_value);
    transparent_crc(g_130.f1, "g_130.f1", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_217[i][j][k].f0, "g_217[i][j][k].f0", print_hash_value);
                transparent_crc(g_217[i][j][k].f1, "g_217[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_238, "g_238", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
