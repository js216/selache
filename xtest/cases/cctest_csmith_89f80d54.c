// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_89f80d54.c --- cctest case csmith_89f80d54 (csmith seed 2314734932)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf9ea68f7 */
/* @exp_ticks 0xc24 */
/* @sim_err 10.02 */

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

// Options:   -s 2314734932 -o /tmp/csmith_gen_5rty4mwb/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   uint8_t  f1;
   uint64_t  f2;
   volatile int64_t  f3;
   volatile uint64_t  f4;
};

struct S1 {
   int8_t  f0;
   volatile uint16_t  f1;
};

union U3 {
   int32_t  f0;
   struct S0  f1;
};


static const uint32_t g_12 = 0x7249AAEDL;
static uint32_t g_16 = 0UL;
static int16_t g_19 = (-8L);
static struct S0 g_31 = {0x8CA8C98AL,0xC1L,0UL,6L,18446744073709551615UL};
static uint8_t g_40 = 1UL;
static int32_t g_45 = 1L;
static uint8_t g_48 = 255UL;
static uint8_t g_62 = 0x8EL;
static union U3 g_73 = {0L};
static int16_t g_107 = (-9L);
static struct S1 g_108 = {0xCBL,0xB5B5L};
static struct S1 g_109 = {-1L,65535UL};
static int32_t g_120 = 0x3AB88218L;
static uint32_t g_121 = 4294967286UL;
static uint8_t g_146 = 0xF1L;
static volatile struct S1 g_151 = {1L,0x168DL};
static volatile struct S1 g_152 = {-2L,0x5C65L};
static volatile struct S1 g_155 = {8L,0x4A5CL};
static int64_t g_157[5] = {1L,1L,1L,1L,1L};
static volatile struct S0 g_179[1] = {{0x4E6100BBL,0xF2L,0UL,0L,1UL}};



static struct S1  func_1(void);
static int32_t  func_5(uint16_t  p_6, uint8_t  p_7, const int32_t  p_8, uint16_t  p_9);
static int32_t  func_21(int32_t  p_22, uint8_t  p_23, uint32_t  p_24, int32_t  p_25, int8_t  p_26);
static uint8_t  func_27(uint8_t  p_28);




static struct S1  func_1(void)
{ 
    uint32_t l_2 = 0xF8F0AA6EL;
    int8_t l_13[2][2][5] = {{{0xC3L,0xC3L,0xC3L,0xC3L,0xC3L},{8L,8L,8L,8L,8L}},{{0xC3L,0xC3L,0xC3L,0xC3L,0xC3L},{8L,8L,8L,8L,8L}}};
    int32_t l_20 = (-1L);
    int32_t l_184 = 0x6E7EB690L;
    int i, j, k;
    --l_2;
    l_184 = func_5((safe_add_func_uint8_t_u_u(g_12, (l_20 = ((l_13[1][0][4] < (g_16 = (safe_lshift_func_uint16_t_u_u(g_12, 8)))) < ((g_19 = (safe_sub_func_int64_t_s_s((-5L), l_2))) , 0xA7B5CF1C946B43D2LL))))), l_2, l_13[0][1][3], g_12);
    g_109 = g_151;
    return g_109;
}



static int32_t  func_5(uint16_t  p_6, uint8_t  p_7, const int32_t  p_8, uint16_t  p_9)
{ 
    uint64_t l_32 = 0UL;
    int32_t l_183 = 0xA6F6173BL;
    l_183 = func_21(g_12, func_27((((safe_lshift_func_uint8_t_u_s((((g_31 , (((l_32 && p_8) , 4294967290UL) >= 0UL)) == (-6L)) ^ 65535UL), g_31.f1)) & 0x19BD12F8BA796726LL) , 0x4AL)), l_32, g_120, g_12);
    return l_183;
}



static int32_t  func_21(int32_t  p_22, uint8_t  p_23, uint32_t  p_24, int32_t  p_25, int8_t  p_26)
{ 
    int16_t l_180 = 9L;
    g_73.f0 = (g_179[0] , (((((g_31.f2 = l_180) || p_24) != ((safe_mul_func_int8_t_s_s((g_151.f1 > g_31.f1), l_180)) && g_157[0])) || (-1L)) ^ (-3L)));
    return l_180;
}



static uint8_t  func_27(uint8_t  p_28)
{ 
    uint16_t l_35 = 0x32AFL;
    int32_t l_38 = 1L;
    int32_t l_39 = 3L;
    uint8_t l_46[4][3][2] = {{{0xC0L,0xB4L},{0xC0L,0xC0L},{0xB4L,0xC0L}},{{0xC0L,0xB4L},{0xC0L,0xC0L},{0xB4L,0xC0L}},{{0xC0L,0xB4L},{0xC0L,0xC0L},{0xB4L,0xC0L}},{{0xC0L,0xB4L},{0xB4L,0xB4L},{8UL,0xB4L}}};
    int32_t l_47[1][2][4];
    int32_t l_95 = 0x2BA51738L;
    int32_t l_118 = 1L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
                l_47[i][j][k] = (-10L);
        }
    }
    if ((l_47[0][1][3] ^= (safe_lshift_func_int16_t_s_s(((l_35 && (l_46[3][0][1] = ((l_39 ^= ((safe_mod_func_int64_t_s_s(((g_40++) >= (safe_rshift_func_uint16_t_u_u((g_45 = p_28), 12))), g_19)) & p_28)) | g_12))) ^ l_38), 7))))
    { 
        uint16_t l_61 = 0x33EFL;
        int32_t l_76 = 0xF656345DL;
        g_48 = 0xFF74B76FL;
        g_62 = (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(((g_48 || 4294967286UL) >= (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u(18446744073709551612UL, ((safe_mul_func_uint16_t_u_u(g_16, l_39)) | p_28))) || g_31.f1), 5))), l_61)), p_28)), 4));
        for (l_38 = 4; (l_38 < 16); ++l_38)
        { 
            uint32_t l_96 = 18446744073709551615UL;
            l_76 |= (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((((-8L) | (g_73 , (((safe_sub_func_uint8_t_u_u((g_45 & 0xC1E9L), l_61)) && p_28) > l_38))) | l_47[0][1][3]), g_40)) & g_31.f1), g_12)), 2)), g_40));
            for (l_76 = 0; (l_76 >= (-1)); l_76 = safe_sub_func_int8_t_s_s(l_76, 1))
            { 
                uint32_t l_86 = 0xA0404C69L;
                int32_t l_93[2];
                int32_t l_94 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_93[i] = 1L;
                l_95 = (safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(g_31.f4, (1L == (+(l_94 &= (((safe_add_func_uint64_t_u_u(l_86, (safe_rshift_func_uint8_t_u_s(((((l_47[0][1][3] = ((l_93[0] = (safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((g_73.f0 || p_28), 1)), 0x553EL))) != l_46[0][1][0])) >= p_28) == l_46[3][0][1]) != g_73.f0), g_19)))) && p_28) && 0UL)))))), 65526UL));
            }
            if (l_96)
            { 
                return l_39;
            }
            else
            { 
                int32_t l_99[3][5] = {{4L,0x4242223AL,0x4242223AL,4L,0x4242223AL},{0x5B3E5B60L,0x5B3E5B60L,9L,0x5B3E5B60L,0x5B3E5B60L},{0x4242223AL,4L,0x4242223AL,0x4242223AL,4L}};
                int i, j;
                if (p_28)
                    break;
                g_109 = ((safe_lshift_func_uint16_t_u_s((((l_99[0][1] < (p_28 < (safe_lshift_func_uint16_t_u_u(l_76, 2)))) < (safe_div_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s((g_107 ^= (+(g_12 != 0UL))), 0x09E5C5CB2EA73719LL)) <= p_28), p_28))) || p_28), l_47[0][1][1])) , g_108);
                l_95 ^= g_109.f0;
            }
        }
    }
    else
    { 
        int16_t l_110 = 0x2971L;
        int32_t l_115[2][1][3];
        int32_t l_117 = 0x57FB82E2L;
        int32_t l_144 = 1L;
        int32_t l_160 = 0xF728D9C3L;
        int64_t l_178 = (-6L);
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 3; k++)
                    l_115[i][j][k] = 0xFAE8CD77L;
            }
        }
        if ((g_31 , (l_110 == (safe_sub_func_uint32_t_u_u((0xF0L == (g_108 , 0x3AL)), 0xED5CAB5BL)))))
        { 
            int32_t l_116 = 5L;
            int32_t l_119 = 0x93E9D6A3L;
            int32_t l_133 = 0xD66DA80FL;
            g_73.f0 |= ((((safe_mul_func_int16_t_s_s((l_133 = (((++g_121) | 0x5B39L) , (p_28 && (l_119 = ((safe_mul_func_uint8_t_u_u((((((safe_add_func_uint32_t_u_u(0x5F43875CL, (safe_sub_func_uint64_t_u_u((!p_28), p_28)))) , g_108.f0) , l_118) , g_120) ^ l_47[0][1][3]), g_31.f2)) <= g_19))))), 0x2DD0L)) == l_110) | p_28) >= 0x9079L);
        }
        else
        { 
            for (g_16 = 0; (g_16 != 18); g_16 = safe_add_func_int8_t_s_s(g_16, 6))
            { 
                return p_28;
            }
        }
        if ((l_115[0][0][0] > ((safe_mul_func_uint16_t_u_u((((l_117 , p_28) || (safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(g_12, g_45)), g_108.f1))) , p_28), 0UL)) && g_73.f0)))
        { 
            int32_t l_145[4] = {0xAB55DA1DL,0xAB55DA1DL,0xAB55DA1DL,0xAB55DA1DL};
            int i;
            g_73.f0 = (safe_mul_func_int16_t_s_s(g_109.f1, 0x2407L));
            g_146++;
        }
        else
        { 
            uint32_t l_153 = 0xBE135CA4L;
            int32_t l_156[1];
            int i;
            for (i = 0; i < 1; i++)
                l_156[i] = 0L;
            if ((safe_div_func_int16_t_s_s(g_12, p_28)))
            { 
                g_152 = g_151;
            }
            else
            { 
                uint8_t l_154 = 1UL;
                g_157[0] &= (g_73.f0 = (l_153 >= ((l_95 = (l_154 <= ((g_155 , ((l_156[0] = (p_28 >= l_39)) || l_154)) ^ g_31.f0))) >= g_108.f0)));
                l_117 = ((((safe_div_func_uint16_t_u_u((l_160 = p_28), ((((((safe_div_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((g_121 = (g_16--)), (((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s((((~(((0xA2L == p_28) != p_28) , p_28)) && 0x4A0364B3L) && l_39), g_108.f0)), p_28)) != g_40), 0xA1A4E4CF6FCF6890LL)) && 65535UL) != 0xE2E92E3BL))), p_28)) ^ l_156[0]), g_120)) || l_47[0][0][2]), p_28)) != l_153) >= 0x7AFB7A7CBF150302LL) > 18446744073709551615UL) == l_178) || p_28))) < l_154) & 0x92L) | g_73.f0);
            }
        }
        return p_28;
    }
    return g_16;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_31.f2, "g_31.f2", print_hash_value);
    transparent_crc(g_31.f3, "g_31.f3", print_hash_value);
    transparent_crc(g_31.f4, "g_31.f4", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_151.f1, "g_151.f1", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_155.f1, "g_155.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_157[i], "g_157[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_179[i].f0, "g_179[i].f0", print_hash_value);
        transparent_crc(g_179[i].f1, "g_179[i].f1", print_hash_value);
        transparent_crc(g_179[i].f2, "g_179[i].f2", print_hash_value);
        transparent_crc(g_179[i].f3, "g_179[i].f3", print_hash_value);
        transparent_crc(g_179[i].f4, "g_179[i].f4", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
