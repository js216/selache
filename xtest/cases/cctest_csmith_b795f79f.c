// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b795f79f.c --- cctest case csmith_b795f79f (csmith seed 3080058783)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xefc6d144 */
/* @exp_ticks 0xc85 */
/* @sim_err 5.50 */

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

// Options:   -s 3080058783 -o /tmp/csmith_gen_zz5k3fx7/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint64_t  f1;
   const int32_t  f2;
};

union U1 {
   struct S0  f0;
   uint32_t  f1;
   uint16_t  f2;
   volatile int32_t  f3;
};

union U2 {
   uint16_t  f0;
   volatile int64_t  f1;
};


static int32_t g_12 = (-1L);
static int64_t g_20 = 1L;
static uint8_t g_22 = 251UL;
static int64_t g_32 = 0x1D691704D9FABAF1LL;
static uint32_t g_44 = 0x48103B8AL;
static int16_t g_45 = 0xCA5AL;
static uint32_t g_47 = 0xA0702DD0L;
static int64_t g_99[3] = {3L,3L,3L};
static uint32_t g_111 = 0x5577DD43L;
static volatile union U1 g_116 = {{0xF4L,0x06BCBB3B49DBEB4CLL,1L}};
static volatile uint64_t g_128 = 0x8F2DF7396B2AA013LL;
static int64_t g_172 = 7L;
static int16_t g_174 = 1L;
static int32_t g_176 = 2L;
static union U1 g_202 = {{0UL,0xE7DE148778A663DALL,-1L}};
static union U1 g_215 = {{255UL,0x3CFF6BEFEFA7DB85LL,0L}};
static int32_t g_275 = 0x1D8D0860L;
static uint64_t g_278 = 1UL;
static volatile union U2 g_369 = {0x082DL};
static uint64_t g_374[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint32_t g_443 = 1UL;
static uint64_t g_459 = 0x14B00371FDFED864LL;
static int32_t g_468 = 0L;
static uint64_t g_476 = 0xF508354CC9535A7ALL;
static uint16_t g_520 = 65526UL;
static int16_t g_521 = (-5L);
static volatile union U1 g_530 = {{0x02L,1UL,-8L}};
static volatile union U2 g_545 = {1UL};
static int8_t g_552 = (-8L);
static volatile int8_t g_567 = (-2L);
static uint32_t g_569 = 0x335D85DFL;



static const uint8_t  func_1(void);
static int64_t  func_2(struct S0  p_3, uint8_t  p_4, int32_t  p_5, struct S0  p_6);
static struct S0  func_7(int64_t  p_8, int32_t  p_9, const int32_t  p_10, int64_t  p_11);
static int32_t  func_13(int16_t  p_14);




static const uint8_t  func_1(void)
{ 
    int16_t l_184 = 0x17D7L;
    struct S0 l_186 = {0x6CL,0x9F9836C0E96C7B4CLL,0xE673EBCEL};
    int16_t l_402 = (-9L);
    uint16_t l_412 = 65532UL;
    uint8_t l_425[4];
    int32_t l_447 = 0xA4CA32E8L;
    uint16_t l_458[5];
    int32_t l_489 = 3L;
    uint32_t l_528[3][4][3] = {{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xCD20B801L,0xCD20B801L,0xCD20B801L}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_425[i] = 247UL;
    for (i = 0; i < 5; i++)
        l_458[i] = 0x2E3EL;
    if ((func_2(func_7(g_12, func_13(g_12), (l_184 , (-8L)), g_99[1]), g_99[0], g_176, l_186) , l_402))
    { 
        int64_t l_413[3][5][1] = {{{1L},{0x57A8A5281DA5AE76LL},{1L},{1L},{0xCD5C176C8BC08859LL}},{{0x57A8A5281DA5AE76LL},{0x15AEBEA4E39C4E02LL},{0x57A8A5281DA5AE76LL},{0xCD5C176C8BC08859LL},{0x09FFDF6AE4E40386LL}},{{0x09FFDF6AE4E40386LL},{0xCD5C176C8BC08859LL},{0x57A8A5281DA5AE76LL},{0x15AEBEA4E39C4E02LL},{0x57A8A5281DA5AE76LL}}};
        int64_t l_446[4] = {1L,1L,1L,1L};
        int32_t l_448 = (-2L);
        int32_t l_469 = 0xD5141DDCL;
        int i, j, k;
        for (l_184 = 0; (l_184 > 6); ++l_184)
        { 
            int16_t l_409 = 0x74D5L;
            if (g_374[2])
                break;
            l_409 = (0x3913L <= (((safe_sub_func_int64_t_s_s(g_22, g_128)) , (safe_add_func_int32_t_s_s((0xA77F5BDCL <= 4294967287UL), g_174))) < g_20));
            g_12 &= ((safe_sub_func_uint32_t_u_u(((l_412 > g_44) < l_413[0][1][0]), ((((safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((0xF0ACBDA03C297E06LL || g_99[0]), 6)), 0xA23E8F82L)) > 0UL) <= g_99[2]) , g_174))) >= l_184);
        }
        for (l_186.f1 = 0; (l_186.f1 <= 2); l_186.f1 += 1)
        { 
            const uint8_t l_445 = 0x0DL;
            int32_t l_450 = 0xC2355943L;
            uint8_t l_452 = 0x23L;
            int32_t l_473 = 1L;
            int i;
            if (((safe_mul_func_int16_t_s_s((g_174 = g_99[l_186.f1]), ((+(safe_sub_func_uint32_t_u_u(g_176, ((l_413[0][0][0] && l_425[0]) , 0xED77763FL)))) ^ g_99[l_186.f1]))) < 0x313CL))
            { 
                int64_t l_444 = 0x6594629C2FFAA0B6LL;
                l_447 = (((+((((5L & (g_12 = ((safe_div_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u((g_12 , (safe_sub_func_uint16_t_u_u(((l_413[0][4][0] & ((safe_div_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((((safe_mod_func_int16_t_s_s(l_413[0][1][0], g_443)) >= 0xFDD5B09EL) > (-9L)) , g_99[l_186.f1]), g_275)) && g_44), 0x1C21L)) || l_444)) <= 1UL), 0UL))), g_12)), g_111)), l_186.f1)), l_445)) | 0x6DA36F61L))) >= l_444) < l_413[0][1][0]) == g_176)) || l_446[1]) != l_425[1]);
            }
            else
            { 
                int8_t l_449 = 0x64L;
                int32_t l_451 = 0x09CD1F47L;
                ++l_452;
                l_447 = (-1L);
                if (g_47)
                    continue;
            }
            g_12 = ((-6L) || (((safe_rshift_func_uint16_t_u_u((((+((l_458[1] <= ((++g_459) > (safe_mod_func_uint64_t_u_u((l_452 > ((safe_rshift_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((-6L), 65534UL)) | 8UL), l_445)) > g_32)), 0x8A2179DD76B79F5DLL)))) > l_413[0][1][0])) | l_458[3]) | 0L), 1)) || 4294967290UL) == 0xC895E6C4CD3EDCB5LL));
            for (l_448 = 0; (l_448 <= 4); l_448 += 1)
            { 
                uint8_t l_470 = 0xEBL;
                int32_t l_474 = 0xA398A805L;
                int32_t l_475 = 0xDBAAEF4BL;
                int i;
                --l_470;
                --g_476;
                if (l_458[l_448])
                    continue;
            }
            for (g_111 = 0; (g_111 <= 2); g_111 += 1)
            { 
                g_468 |= 0x229EA8CDL;
                return l_186.f2;
            }
        }
        g_215.f3 = g_99[0];
    }
    else
    { 
        uint32_t l_488 = 1UL;
        int32_t l_504 = 0xB8BC994FL;
        int32_t l_505 = 0xA59686BDL;
        for (g_47 = 0; (g_47 == 23); g_47 = safe_add_func_uint64_t_u_u(g_47, 7))
        { 
            int32_t l_483 = 0x69EF660DL;
            int8_t l_502 = 0x1AL;
            int32_t l_503 = 0xD14A2135L;
            if ((safe_lshift_func_uint16_t_u_s((l_489 = (l_447 ^= (((l_483 = g_20) || ((safe_lshift_func_uint8_t_u_s(((g_459 > g_20) , ((safe_lshift_func_uint8_t_u_u(0x72L, 3)) != g_47)), l_458[1])) ^ l_488)) > l_488))), 8)))
            { 
                int32_t l_501 = (-1L);
                l_503 ^= ((safe_unary_minus_func_int8_t_s(((safe_mod_func_int32_t_s_s(((safe_div_func_uint8_t_u_u(((g_20 != (l_447 |= 0xEA83097DL)) != (((g_374[2] != (safe_mod_func_int32_t_s_s((safe_div_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_s((l_425[1] && g_275), 6)) == l_488) , g_443) != 0xBD9D44B4003E16D2LL) && l_483), (-1L))), 0x42AA9095L))) <= (-10L)) || l_501)), l_488)) & g_374[1]), g_476)) > l_458[1]))) , l_502);
                return l_186.f1;
            }
            else
            { 
                uint8_t l_506 = 0xCAL;
                g_202.f3 = l_186.f1;
                ++l_506;
                g_468 = (g_47 | (safe_mod_func_uint32_t_u_u(1UL, g_369.f0)));
            }
        }
    }
    l_447 |= (safe_mul_func_int8_t_s_s(0x61L, ((((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((!(safe_add_func_uint32_t_u_u(((0xC8C4L <= 1UL) != (g_521 = (g_520 = (((0x12B20DAB1F3BE4CBLL && g_47) == g_20) | l_458[1])))), 4294967295UL))) , g_520), g_128)), l_186.f1)) , l_489) || g_374[2]) , g_111)));
    if ((l_528[1][2][0] = (l_458[1] && (safe_sub_func_int64_t_s_s(((((safe_add_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((((0x33B5EDC1AEA65714LL > (l_425[0] , g_22)) | g_174) == g_99[0]), 9L)) & l_186.f2), g_99[0])) , g_520) ^ l_458[1]) != g_44), g_374[2])))))
    { 
        uint32_t l_529 = 1UL;
        int32_t l_556 = 0x814BA9D9L;
        int32_t l_568 = (-1L);
        if ((((l_529 & (g_174 = ((g_530 , g_20) ^ (safe_lshift_func_uint8_t_u_u(((((safe_add_func_int16_t_s_s(((safe_div_func_int16_t_s_s(g_174, l_529)) >= l_529), 0xC85BL)) || g_22) , 255UL) <= 0xEEL), 1))))) == g_468) | l_186.f0))
        { 
            int32_t l_553 = 0x7F35A5E0L;
            int32_t l_554 = 0L;
            int32_t l_555[2];
            int i;
            for (i = 0; i < 2; i++)
                l_555[i] = 0xDDA1B7B4L;
            l_556 = ((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((+(!(safe_unary_minus_func_int32_t_s((((l_554 = (((((+(g_545 , (safe_mod_func_uint8_t_u_u((l_553 = ((g_47 != g_521) || (g_552 = (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((l_489 = 0xAC839497L), g_468)), 0xDFL))))), l_554)))) && g_111) || l_529) | g_459) >= l_458[3])) < 0x85A3L) || g_443))))), l_555[0])), 1UL)) || g_374[2]);
            if ((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(g_47, 6)), 4)), g_174)) , l_529), ((safe_mul_func_uint8_t_u_u((0L & g_45), 1UL)) , l_556))))
            { 
                const int16_t l_572[2] = {9L,9L};
                int i;
                g_569--;
                return l_572[1];
            }
            else
            { 
                uint64_t l_582[3][1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_582[i][j] = 0x7585A87557A66DFBLL;
                }
                l_582[1][0] &= (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(0xA252L, 13)) , ((g_45 ^ ((((safe_rshift_func_int8_t_s_u(l_568, 3)) , (!(safe_add_func_int8_t_s_s(((((g_443 <= 0xF4EBL) , 4294967295UL) & g_468) , l_425[2]), g_99[2])))) == 0x826D921CB7CBD9BALL) < 65535UL)) , g_278)), g_99[1]));
            }
        }
        else
        { 
            g_468 &= (-10L);
        }
    }
    else
    { 
        uint32_t l_584 = 0x279FF901L;
        int32_t l_585 = 0x7D052727L;
        l_584 |= (g_468 = (((+g_374[2]) == (0xC85AL == ((g_47 != g_174) && 7UL))) | g_22));
        g_12 = (l_585 &= ((((l_489 &= (((l_584 || g_99[0]) >= g_521) <= (l_186.f1 < g_476))) <= 0xF804601D3C9B9288LL) < g_552) > g_44));
    }
    return g_476;
}



static int64_t  func_2(struct S0  p_3, uint8_t  p_4, int32_t  p_5, struct S0  p_6)
{ 
    uint16_t l_189[1];
    int32_t l_192 = 0x667DD3F7L;
    uint8_t l_193 = 0x58L;
    int32_t l_232 = (-7L);
    int32_t l_235[3][3] = {{0x44529DE8L,1L,0x44529DE8L},{(-2L),(-2L),(-2L)},{0x44529DE8L,1L,0x44529DE8L}};
    int64_t l_389 = 0xBD10398B69F1DDACLL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_189[i] = 0UL;
    if ((((safe_mul_func_int16_t_s_s((g_45 = (g_45 || (l_189[0] |= 0UL))), ((((safe_mul_func_int8_t_s_s(0L, ((l_192 &= (((((p_4 ^ g_44) || 0UL) | p_3.f1) & p_3.f2) >= 0xB3L)) , p_6.f0))) > 3UL) >= l_193) || 0x7D38L))) != 0x4EL) , (-1L)))
    { 
        int8_t l_203 = 0x1EL;
        l_192 = (g_32 & (l_203 = (safe_sub_func_int32_t_s_s(p_3.f1, (((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((((safe_sub_func_int16_t_s_s((-4L), l_192)) != 6L) | 0xAF9DL) ^ p_6.f1), 0x723EADD13DC49BE1LL)), 0x9F27L)) , g_202) , 0xE0470432L)))));
        return l_192;
    }
    else
    { 
        int8_t l_206 = 1L;
        int32_t l_233 = 9L;
        int32_t l_234 = 1L;
        uint8_t l_236 = 6UL;
        if ((((g_202.f2 = (safe_sub_func_int64_t_s_s(l_206, ((safe_sub_func_int64_t_s_s((l_193 < ((safe_add_func_int8_t_s_s(g_22, (4L >= g_99[0]))) || p_3.f0)), 0x04EF63F154D3D32ALL)) < 0xE6C8L)))) <= g_176) || p_3.f0))
        { 
            int32_t l_216 = 1L;
            int32_t l_225 = (-4L);
            g_202.f3 = (safe_lshift_func_uint16_t_u_s((0xB7L | (((l_192 = (7L == 18446744073709551611UL)) & ((g_215 , g_176) , g_111)) > l_216)), l_206));
            g_215.f3 = ((g_174 < (safe_div_func_int16_t_s_s((-1L), ((safe_sub_func_int64_t_s_s((g_215.f0.f1 < (((safe_div_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((((-1L) & 0xFABA540634B345A9LL) && (-7L)) , l_192), p_5)) || p_6.f2) != p_4), p_3.f1)) < 0xB4L) || l_225)), g_47)) || g_215.f0.f0)))) , p_4);
        }
        else
        { 
            const uint32_t l_230 = 0xEC6718FDL;
            int32_t l_231[3];
            int i;
            for (i = 0; i < 3; i++)
                l_231[i] = 0x3B0DCFB8L;
            g_116.f3 = (-1L);
            l_232 = (safe_add_func_int32_t_s_s(l_206, ((((l_192 = (safe_add_func_int64_t_s_s((l_231[0] = (l_206 ^ l_230)), g_47))) < p_3.f0) & 65535UL) , p_3.f1)));
            ++l_236;
        }
    }
    if ((safe_lshift_func_uint16_t_u_s((func_7((l_232 = (((safe_add_func_uint32_t_u_u(g_176, (safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((l_192 = (((((l_235[0][2] = (safe_unary_minus_func_int16_t_s((safe_div_func_int32_t_s_s(0xBC0EEE41L, ((1UL == 0UL) && g_174)))))) & l_189[0]) & 1L) || g_99[0]) ^ g_32)), p_3.f1)), 10)), 0x9D31E3E4L)))) | (-1L)) ^ g_99[0])), l_189[0], g_32, p_6.f1) , g_22), 3)))
    { 
        const uint8_t l_263 = 0x2BL;
        int32_t l_272 = (-9L);
        int32_t l_273[1];
        int i;
        for (i = 0; i < 1; i++)
            l_273[i] = (-1L);
        g_116.f3 = (safe_rshift_func_int16_t_s_u((!(safe_add_func_int32_t_s_s((246UL || (((safe_lshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(g_47, (safe_mod_func_uint64_t_u_u(p_3.f0, l_263)))) , g_99[2]), 1)) == l_189[0]) ^ p_3.f1)), g_12))), 5));
        if ((((safe_add_func_int64_t_s_s(((((safe_rshift_func_uint16_t_u_s((p_3.f1 != (safe_rshift_func_uint16_t_u_u(((g_202.f2 , p_6.f1) >= (l_232 |= ((safe_mul_func_int8_t_s_s(((0x7EL | p_6.f2) < l_235[0][2]), l_189[0])) == p_5))), p_3.f0))), l_193)) , p_5) >= l_263) > 0x30DB31E9902BEB27LL), l_263)) >= g_176) ^ p_4))
        { 
            int8_t l_274 = 0x9FL;
            int32_t l_276 = (-2L);
            int32_t l_277 = 1L;
            --g_278;
            l_273[0] = (safe_mul_func_uint16_t_u_u(0xAE6FL, l_235[1][0]));
        }
        else
        { 
            g_202.f3 = ((~(safe_sub_func_int8_t_s_s((6UL && ((p_5 > p_4) , g_45)), (-9L)))) || g_111);
        }
    }
    else
    { 
        int8_t l_286 = (-8L);
        int32_t l_287 = (-5L);
        int32_t l_288 = 0x1CC095C5L;
        int32_t l_289[3][4] = {{0xFD46F371L,(-3L),0xFD46F371L,0xFD46F371L},{(-3L),(-3L),2L,(-3L)},{(-3L),0xFD46F371L,0xFD46F371L,(-3L)}};
        uint32_t l_290 = 1UL;
        uint8_t l_323[2];
        int i, j;
        for (i = 0; i < 2; i++)
            l_323[i] = 4UL;
        --l_290;
        for (g_32 = 23; (g_32 > (-18)); g_32 = safe_sub_func_uint8_t_u_u(g_32, 4))
        { 
            uint32_t l_324 = 0xA3830032L;
            if (((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((g_12 = (g_47 <= 0x437BL)) == (safe_unary_minus_func_uint16_t_u((((safe_add_func_int8_t_s_s(((safe_div_func_uint16_t_u_u(((((((g_174 | (safe_div_func_int64_t_s_s(p_6.f0, g_44))) || p_6.f1) <= g_47) | 0UL) <= 0xE94EL) != p_6.f0), l_189[0])) && 1UL), l_235[0][2])) ^ g_275) == l_286)))), 4)) & g_174), p_5)) , p_3.f2))
            { 
                int8_t l_314 = 0xF7L;
                int32_t l_325 = (-1L);
                l_324 = (((safe_mul_func_int16_t_s_s(((g_174 |= (safe_add_func_uint8_t_u_u(1UL, (safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u(l_287, l_314)), (safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u(g_44, 0x6B58L)) & l_290), 6)) , l_323[0]), p_6.f1)), g_99[2]))))))) == 0x06A0L), g_12)) != l_314) == 0x09L);
                l_325 = (p_6.f2 != p_3.f1);
                g_202.f3 = (safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(((g_174 = (safe_add_func_int64_t_s_s((((safe_lshift_func_int16_t_s_s(((l_192 |= g_20) != (safe_lshift_func_uint8_t_u_u(p_6.f0, ((safe_sub_func_uint32_t_u_u(0xAF278419L, ((0xB576BB6D1ACEE5ECLL | (-1L)) == l_324))) <= p_3.f2)))), 2)) <= 0x6423F066ECFE2554LL) || p_6.f2), l_235[0][2]))) , 2L), l_324)), g_202.f2)), g_32));
            }
            else
            { 
                uint8_t l_340 = 0x5BL;
                l_340--;
                l_235[0][2] |= 0x72904BBDL;
            }
        }
        for (p_6.f1 = 0; (p_6.f1 > 36); p_6.f1++)
        { 
            uint32_t l_345 = 0x2ABD0178L;
            return l_345;
        }
    }
    for (g_275 = 0; (g_275 <= (-10)); g_275 = safe_sub_func_uint64_t_u_u(g_275, 2))
    { 
        uint32_t l_349 = 0xDF3ADF7EL;
        int32_t l_364 = (-1L);
        int32_t l_373 = (-9L);
        int32_t l_397 = 2L;
        int32_t l_398 = 0x77F8BC70L;
        for (g_278 = 0; (g_278 <= 2); g_278 += 1)
        { 
            int16_t l_348 = 7L;
            uint16_t l_370 = 0xDCF7L;
            int32_t l_372[1];
            int i;
            for (i = 0; i < 1; i++)
                l_372[i] = (-2L);
            for (g_215.f1 = 0; (g_215.f1 <= 2); g_215.f1 += 1)
            { 
                int32_t l_371[2][4][1] = {{{(-2L)},{0xB6F88E99L},{(-2L)},{0xB6F88E99L}},{{(-2L)},{0xB6F88E99L},{(-2L)},{0xB6F88E99L}}};
                int i, j, k;
                ++l_349;
                g_116.f3 = (g_12 ^= ((safe_mul_func_uint16_t_u_u(((((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s((g_174 = (safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((g_172 = (l_364 |= (-10L))) <= (l_235[g_215.f1][g_278] = 0x375911E98489BA7CLL)) && l_235[g_215.f1][g_215.f1]) != (l_371[0][2][0] = (l_370 = (safe_rshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u((g_369 , 1UL), g_275)), 1))))), l_232)), p_5))), 1L)), 3)) || l_349), p_6.f0)) == l_348) & l_189[0]) == 3UL), p_6.f2)) & p_3.f1));
            }
            ++g_374[2];
        }
        for (g_215.f2 = 0; (g_215.f2 <= 0); g_215.f2 += 1)
        { 
            int64_t l_388 = 0x73A6B71C90CD13B2LL;
            int32_t l_396 = 1L;
            uint32_t l_399[2];
            int i;
            for (i = 0; i < 2; i++)
                l_399[i] = 0x8AEF8493L;
            for (l_373 = 0; (l_373 <= 0); l_373 += 1)
            { 
                int i;
                g_116.f3 = (l_388 = (safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s(l_189[g_215.f2], (g_202.f2 | (!p_6.f0)))), (p_6.f0 && 3UL))), p_3.f1)) || p_4), p_3.f1)));
                if (p_6.f1)
                    break;
                if (l_389)
                    break;
            }
            g_12 = (0x7B75E71E7B9D53C2LL && (safe_rshift_func_uint8_t_u_s(((g_176 = l_364) , (safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(0xA6158B85L, (g_374[0] | p_3.f1))), g_128))), g_174)));
            l_399[0]--;
        }
    }
    return p_3.f1;
}



static struct S0  func_7(int64_t  p_8, int32_t  p_9, const int32_t  p_10, int64_t  p_11)
{ 
    struct S0 l_185 = {0UL,18446744073709551615UL,1L};
    g_12 &= 0L;
    return l_185;
}



static int32_t  func_13(int16_t  p_14)
{ 
    int32_t l_19 = 0xB09F5954L;
    int32_t l_21[1];
    uint64_t l_43[2][2];
    int16_t l_70 = 1L;
    struct S0 l_91[1][4] = {{{0x48L,0xF6E6797F7BC9C4D8LL,0x350A0F9AL},{0x48L,0xF6E6797F7BC9C4D8LL,0x350A0F9AL},{0x48L,0xF6E6797F7BC9C4D8LL,0x350A0F9AL},{0x48L,0xF6E6797F7BC9C4D8LL,0x350A0F9AL}}};
    const uint32_t l_125 = 0UL;
    uint64_t l_180 = 0UL;
    int32_t l_183 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_21[i] = 0x75507304L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_43[i][j] = 18446744073709551610UL;
    }
    l_21[0] = (safe_mod_func_int64_t_s_s(((((safe_div_func_uint8_t_u_u((l_19 != 0L), p_14)) , g_20) < g_20) != p_14), g_20));
    g_22++;
    for (g_20 = 0; (g_20 < (-20)); g_20 = safe_sub_func_uint32_t_u_u(g_20, 5))
    { 
        int32_t l_29 = 0x26ED4BCAL;
        const uint64_t l_33 = 1UL;
        const int16_t l_94 = 0x22BBL;
        int32_t l_96 = 6L;
        int32_t l_165 = 4L;
        int32_t l_175 = 1L;
        int32_t l_177 = 6L;
        int32_t l_178 = 3L;
        int32_t l_179 = 0x31FFEBABL;
    }
    return l_183;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_99[i], "g_99[i]", print_hash_value);

    }
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_369.f0, "g_369.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_374[i], "g_374[i]", print_hash_value);

    }
    transparent_crc(g_443, "g_443", print_hash_value);
    transparent_crc(g_459, "g_459", print_hash_value);
    transparent_crc(g_468, "g_468", print_hash_value);
    transparent_crc(g_476, "g_476", print_hash_value);
    transparent_crc(g_520, "g_520", print_hash_value);
    transparent_crc(g_521, "g_521", print_hash_value);
    transparent_crc(g_530.f0.f0, "g_530.f0.f0", print_hash_value);
    transparent_crc(g_530.f0.f1, "g_530.f0.f1", print_hash_value);
    transparent_crc(g_530.f0.f2, "g_530.f0.f2", print_hash_value);
    transparent_crc(g_545.f0, "g_545.f0", print_hash_value);
    transparent_crc(g_552, "g_552", print_hash_value);
    transparent_crc(g_567, "g_567", print_hash_value);
    transparent_crc(g_569, "g_569", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
