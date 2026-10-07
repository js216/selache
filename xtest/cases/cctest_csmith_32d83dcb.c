// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_32d83dcb.c --- cctest case csmith_32d83dcb (csmith seed 853032395)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeec2d2f0 */
/* @exp_ticks 0x13bd */
/* @sim_err 3282 */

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

// Options:   -s 853032395 -o /tmp/csmith_gen_d1e2xhvw/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   uint32_t  f1;
   int32_t  f2;
   uint64_t  f3;
   int8_t  f4;
};

union U1 {
   uint32_t  f0;
   int32_t  f1;
};


static int32_t g_2 = 0x351F2000L;
static int16_t g_24 = 0x98B9L;
static int32_t g_25[2] = {1L,1L};
static int16_t g_27[5][1] = {{0xA5A1L},{(-7L)},{0xA5A1L},{(-7L)},{0xA5A1L}};
static int16_t g_28[3] = {0xC321L,0xC321L,0xC321L};
static uint32_t g_29 = 0x4C6F4446L;
static int64_t g_54 = 0L;
static uint32_t g_55[1][3][1] = {{{0x7811D020L},{0x7811D020L},{0x7811D020L}}};
static uint16_t g_59 = 65527UL;
static const uint32_t g_81[3] = {0UL,0UL,0UL};
static uint8_t g_141[2] = {0x01L,0x01L};
static int32_t g_142 = 0x38113FD3L;
static int8_t g_182[4][4][5] = {{{0L,0x7EL,(-1L),(-1L),0x44L},{(-1L),(-1L),0x7EL,0L,0xF3L},{(-1L),(-1L),0L,9L,9L},{0xF3L,0x44L,0xF3L,9L,3L}},{{0x4CL,0x77L,0xACL,0L,(-1L)},{0x44L,3L,(-7L),9L,1L},{(-3L),(-1L),0x77L,(-1L),0xFEL},{0xF3L,(-7L),0x64L,0x64L,(-7L)}},{{1L,(-7L),0x44L,0x41L,8L},{(-1L),(-1L),0xFEL,0x65L,0L},{0x77L,(-1L),(-1L),(-3L),0x0BL},{(-1L),3L,9L,0xF3L,0x44L}},{{1L,0x65L,0x65L,1L,0x44L},{0xF3L,9L,3L,(-1L),0x0BL},{(-3L),(-1L),(-1L),0x77L,0L},{0x65L,0xFEL,(-1L),(-1L),8L}}};
static struct S0 g_231 = {4294967287UL,0x9110C655L,0x4E9D438AL,0UL,0x88L};
static uint32_t g_247[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static const union U1 g_275[3] = {{0x12A0F187L},{0x12A0F187L},{0x12A0F187L}};



static int64_t  func_1(void);
static int32_t  func_5(struct S0  p_6, int32_t  p_7, const uint64_t  p_8);
static uint32_t  func_10(int64_t  p_11, int32_t  p_12, int16_t  p_13, uint8_t  p_14, uint8_t  p_15);
static int64_t  func_16(int64_t  p_17);




static int64_t  func_1(void)
{ 
    struct S0 l_9 = {4294967295UL,18446744073709551612UL,0x43AC46DDL,18446744073709551607UL,0x65L};
    int32_t l_366[3][5] = {{0L,(-8L),0x2EB7225AL,(-8L),0L},{0x9386120FL,(-8L),0x8F44888DL,0L,0x8F44888DL},{0x8F44888DL,0x8F44888DL,0x2EB7225AL,0L,(-4L)}};
    int i, j;
    for (g_2 = 0; (g_2 == (-17)); g_2--)
    { 
        const uint64_t l_181 = 1UL;
        int32_t l_362 = 6L;
        g_25[1] = func_5(l_9, ((func_10(func_16(g_2), ((g_182[0][1][2] = (((l_9.f2 > 0x6F23L) < 0x531EAEB59524D31ELL) >= l_181)) , l_9.f2), l_9.f4, g_2, l_181) > g_27[4][0]) <= g_81[1]), l_181);
        for (l_9.f4 = (-19); (l_9.f4 == (-4)); l_9.f4 = safe_add_func_uint16_t_u_u(l_9.f4, 6))
        { 
            int64_t l_364[4][1][5] = {{{(-1L),8L,8L,(-1L),8L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{8L,(-1L),8L,8L,(-1L)}},{{(-1L),8L,8L,(-1L),8L}}};
            int32_t l_365 = 1L;
            int i, j, k;
            for (g_231.f1 = 0; (g_231.f1 <= 2); g_231.f1 = safe_add_func_uint32_t_u_u(g_231.f1, 7))
            { 
                int8_t l_363[2][5][3] = {{{0xBAL,0xBAL,0xACL},{0L,1L,0xACL},{1L,1L,0x68L},{0L,1L,0xE7L},{0xBAL,1L,0x68L}},{{0xBAL,0xBAL,0xACL},{0L,1L,0xACL},{1L,1L,0x68L},{0L,1L,0xE7L},{0xBAL,1L,0x68L}}};
                int i, j, k;
                l_365 = (safe_div_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((g_28[1] , (l_9.f4 & (((((-1L) ^ (l_362 |= 0UL)) & g_59) < l_363[0][3][1]) , g_231.f2))), l_364[3][0][1])), l_181)) && (-1L)), g_141[0])), g_182[0][1][2])), 0xE8L));
            }
        }
        l_366[1][4] = g_24;
    }
    return l_9.f3;
}



static int32_t  func_5(struct S0  p_6, int32_t  p_7, const uint64_t  p_8)
{ 
    int64_t l_347 = 7L;
    g_25[0] = ((safe_div_func_int16_t_s_s(p_6.f0, g_231.f2)) , ((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((g_231.f4 != (safe_lshift_func_int8_t_s_s(g_27[4][0], 6))), p_6.f0)), l_347)) & l_347));
    return p_6.f0;
}



static uint32_t  func_10(int64_t  p_11, int32_t  p_12, int16_t  p_13, uint8_t  p_14, uint8_t  p_15)
{ 
    struct S0 l_183[2] = {{1UL,0x3F721CDBL,0L,7UL,-1L},{1UL,0x3F721CDBL,0L,7UL,-1L}};
    int32_t l_184 = 0x3D96624DL;
    int32_t l_185 = 7L;
    int32_t l_186[3];
    int32_t l_187 = (-7L);
    uint64_t l_264 = 1UL;
    int i;
    for (i = 0; i < 3; i++)
        l_186[i] = 0xEFC9D0AAL;
    l_187 &= ((g_141[1] = ((g_59 |= (l_186[2] = (l_185 &= (((((l_184 |= (l_183[0] , (((p_15 , l_183[0].f0) , (((-5L) >= g_2) != 0xBE8B1390L)) && l_183[0].f4))) && l_183[0].f0) ^ g_27[3][0]) , 0xF295L) , 0x6CA4L)))) ^ 0x56ABL)) != p_13);
    for (p_11 = 1; (p_11 >= 0); p_11 -= 1)
    { 
        uint64_t l_208 = 0UL;
        for (p_15 = 0; (p_15 <= 1); p_15 += 1)
        { 
            int i;
            if (g_141[p_11])
                break;
            l_208 |= ((((safe_sub_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(0UL, (safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(g_141[p_11], (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u(0x0161L, (safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(((g_25[0] ^ 0x0D0903AEC1A992B8LL) & g_54), 1)) ^ g_81[2]), 3UL)))) == 0xFC77D7E4635A5D13LL), 6)), g_182[1][1][4])))), p_11)) ^ p_12), p_14)))), g_27[1][0])) || g_55[0][1][0]) | p_11) || g_141[1]);
        }
    }
    if (p_12)
    { 
        int64_t l_223[5][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
        int32_t l_224 = 0x01BA7637L;
        uint8_t l_232 = 0xE8L;
        int32_t l_257 = 0xCC21D277L;
        int32_t l_258 = 0x2F2A67BAL;
        int32_t l_259 = 0xB1E4C70DL;
        int32_t l_260[4][3] = {{0xDFD79E2BL,5L,0x80B03E04L},{0xDFD79E2BL,0xDFD79E2BL,5L},{0L,5L,5L},{5L,0L,0x80B03E04L}};
        int i, j;
lbl_291:
        l_187 = (safe_div_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(0x987EL, ((((((safe_add_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((((l_224 = ((3L > ((safe_mod_func_int64_t_s_s((((safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s(p_15, (g_141[1]--))), (((safe_add_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((0x2BDA32A215982DFFLL | l_224), (-1L))) == l_224), g_28[0])) && g_142) < 0L))) ^ l_186[2]) > 0x7B014ADFL), l_223[0][0])) && p_14)) != g_29)) || p_12) , 0x9B73L), g_28[0])), g_2)) & 3L) , l_223[4][0]) == (-1L)) , g_231) , p_15))) > l_232) ^ 0x3D0C39BD89DFC157LL), l_223[0][0]));
        if (l_223[1][1])
        { 
            int32_t l_237 = 0xD3E32F46L;
            int32_t l_246 = 0x8454084CL;
            int32_t l_261 = 2L;
            int32_t l_262 = 1L;
            int32_t l_263[5] = {0xF5D895FAL,0xF5D895FAL,0xF5D895FAL,0xF5D895FAL,0xF5D895FAL};
            int i;
            for (p_14 = 0; (p_14 > 16); p_14 = safe_add_func_uint64_t_u_u(p_14, 3))
            { 
                uint32_t l_240[4] = {0x7FCB53B0L,0x7FCB53B0L,0x7FCB53B0L,0x7FCB53B0L};
                int64_t l_256 = 0x974C57ACE02B9B18LL;
                int i;
                l_186[2] = (safe_add_func_int32_t_s_s(0L, ((l_237 >= (safe_mul_func_int8_t_s_s(l_240[1], (!(safe_mod_func_int32_t_s_s((g_247[1] = (g_25[1] = (safe_div_func_int8_t_s_s(((((l_246 ^= g_25[0]) & g_59) < g_55[0][2][0]) , g_29), l_240[3])))), 4294967295UL)))))) == 1UL)));
                l_224 = ((((safe_sub_func_int64_t_s_s((p_14 , ((safe_mod_func_uint32_t_u_u(p_13, g_231.f4)) != (((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u(0x1B89L, 5)) || l_240[0]), l_240[1])) == g_27[1][0]) , 0xDE14L))), 0x75B7436AB41BA907LL)) != l_183[0].f0) > l_256) == p_15);
                if (p_11)
                    break;
            }
            ++l_264;
        }
        else
        { 
            const uint32_t l_276 = 18446744073709551615UL;
            uint16_t l_290 = 0UL;
            int32_t l_300[5][2] = {{3L,3L},{3L,3L},{3L,3L},{3L,3L},{3L,3L}};
            int32_t l_301[1][1][4] = {{{(-9L),(-9L),(-9L),(-9L)}}};
            int i, j, k;
            l_187 ^= (g_25[0] = (safe_lshift_func_uint16_t_u_s(((((((safe_lshift_func_int8_t_s_u(l_183[0].f0, 4)) , (safe_rshift_func_int16_t_s_s((0L == (safe_mul_func_int16_t_s_s(((g_231 , g_275[1]) , 6L), 65535UL))), 15))) , 0UL) && g_231.f4) <= l_276) >= 0L), l_260[1][2])));
            if ((g_182[3][3][2] != (((g_54 = (0xEA21L ^ (p_15 > ((65528UL & l_184) >= l_187)))) == l_258) == (-5L))))
            { 
                int32_t l_289 = 8L;
                g_25[0] = (safe_add_func_uint8_t_u_u((g_28[0] == (((safe_add_func_int64_t_s_s(l_186[2], ((safe_lshift_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s((((safe_mod_func_int32_t_s_s(((g_247[1] , (safe_rshift_func_uint8_t_u_s((g_29 < p_15), p_13))) >= l_289), 0xC083D092L)) >= 1L) > p_12), l_290)) , p_13) && p_15), l_290)) <= 0x513DL))) != 9UL) ^ l_260[1][2])), 0xD0L));
                if (l_258)
                    goto lbl_291;
            }
            else
            { 
                int32_t l_314 = 0x28B8E5CFL;
                l_301[0][0][3] ^= (l_187 <= (((safe_lshift_func_uint16_t_u_s((((l_300[0][0] |= (l_290 < (safe_rshift_func_int16_t_s_s((p_13 |= p_15), (safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u(p_12, g_247[1])), 0x8941EFC81CA3231BLL)))))) | g_25[0]) & 0x6FD6L), p_11)) , 0xC9L) && g_24));
                l_186[2] = ((safe_add_func_int8_t_s_s((g_81[0] ^ (safe_sub_func_uint32_t_u_u(((g_55[0][0][0]--) != ((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u(3UL, ((8L >= (safe_div_func_int64_t_s_s(0x99272A6A57EF37E6LL, l_300[0][0]))) && l_314))), l_314)) > 0x7D95L)), g_247[1]))), p_15)) && l_290);
                l_187 &= (g_25[0] = l_186[0]);
            }
            for (l_290 = 0; (l_290 <= 1); l_290 += 1)
            { 
                int i;
                if (l_186[(l_290 + 1)])
                    break;
                l_187 = (65535UL != (p_11 < (g_55[0][2][0] = ((+(l_260[3][0] = (safe_lshift_func_uint8_t_u_u((l_186[(l_290 + 1)] |= 0x27L), l_185)))) || p_11))));
                l_184 = (safe_rshift_func_uint8_t_u_s((((l_301[0][0][1] , l_264) ^ (g_275[1].f1 >= l_186[(l_290 + 1)])) >= 0x4985C6CCL), 1));
            }
        }
    }
    else
    { 
        uint32_t l_334 = 0UL;
        int32_t l_338 = 0x57B57F08L;
        if ((safe_rshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(0x85E5L, g_29)) != 1L), 2)))
        { 
            uint32_t l_324 = 4294967295UL;
            uint8_t l_335 = 0x1FL;
            --l_324;
            for (p_15 = 0; (p_15 != 56); p_15 = safe_add_func_int64_t_s_s(p_15, 1))
            { 
                return p_11;
            }
            if (p_11)
            { 
                return g_231.f0;
            }
            else
            { 
                uint64_t l_331 = 0x272F2B780F72A843LL;
                l_187 = ((g_231.f0 , (safe_mul_func_int16_t_s_s((((g_275[2] , l_331) == (safe_lshift_func_uint16_t_u_u((((p_11 &= l_334) && g_231.f4) > 0xF27DL), p_13))) && g_182[2][3][2]), l_335))) && 0L);
            }
        }
        else
        { 
            for (l_264 = 0; (l_264 == 27); l_264 = safe_add_func_uint16_t_u_u(l_264, 8))
            { 
                l_185 = l_338;
                l_338 &= p_13;
            }
        }
    }
    return l_185;
}



static int64_t  func_16(int64_t  p_17)
{ 
    int64_t l_20 = 0xB50F6B34C266D8FFLL;
    int32_t l_23 = 0x79FACD4AL;
    int32_t l_26 = 0xCCBB24ADL;
    int64_t l_34 = 0xAD33D2AFDDF34FFDLL;
    uint32_t l_37 = 0UL;
    int16_t l_67[1];
    int64_t l_90 = (-1L);
    union U1 l_94 = {0x13D86346L};
    uint32_t l_105 = 0xF039C001L;
    int16_t l_110 = 3L;
    int64_t l_127 = 0x9291112FB1C12257LL;
    int i;
    for (i = 0; i < 1; i++)
        l_67[i] = (-6L);
    if ((safe_sub_func_uint64_t_u_u((l_23 = ((l_20 != g_2) , ((safe_sub_func_uint64_t_u_u(((((g_29--) & (safe_mod_func_uint8_t_u_u((l_34 = l_23), ((safe_sub_func_uint16_t_u_u(l_37, p_17)) | p_17)))) || g_24) || g_25[1]), g_2)) != g_28[0]))), p_17)))
    { 
        int16_t l_51[1][1];
        int32_t l_58[2][5][5] = {{{0xE2267C8CL,0xD42A80B0L,0xE2267C8CL,0x4E562A08L,0xD42A80B0L},{0L,(-1L),0x4E562A08L,0L,0x4E562A08L},{0L,0L,(-1L),0xD42A80B0L,0x8D3B62B7L},{0xE2267C8CL,0x8D3B62B7L,0x4E562A08L,0x4E562A08L,0x8D3B62B7L},{0x8D3B62B7L,(-1L),(-5L),0x4E562A08L,1L}},{{(-1L),0x4E562A08L,0L,0x4E562A08L,(-1L)},{(-5L),0xE2267C8CL,(-1L),1L,0xE2267C8CL},{(-1L),(-1L),(-1L),(-1L),1L},{0x4E562A08L,(-1L),0L,0xE2267C8CL,0xE2267C8CL},{(-5L),(-1L),(-5L),1L,(-1L)}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_51[i][j] = 0xE6FCL;
        }
        for (l_26 = 2; (l_26 >= 0); l_26 -= 1)
        { 
            int32_t l_53 = 1L;
            int32_t l_56 = 0x7CEC4480L;
            int i;
            if ((g_25[1] = g_28[l_26]))
            { 
                int8_t l_50 = (-1L);
                uint64_t l_52 = 0x8D4CCF97A265D282LL;
                int32_t l_57 = 0x8928FFEAL;
                int32_t l_60 = 0L;
                l_60 = ((((((1L || ((safe_add_func_int16_t_s_s(1L, (((g_59 |= ((1L && (l_58[0][3][0] = (l_57 = (safe_div_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u(((((l_56 = (g_55[0][2][0] = (safe_add_func_int32_t_s_s((safe_sub_func_int8_t_s_s((safe_div_func_int32_t_s_s((l_53 &= ((((((p_17 , l_50) == 0x870EL) <= l_34) > p_17) & l_51[0][0]) , l_52)), 0x329B61F2L)), 0x56L)), g_54)))) && g_29) == 0UL) > g_29), 0xB74E48ECL)) <= p_17), l_51[0][0]))))) || 0xF69A7C888BC06FE6LL)) , p_17) <= 0xAE79L))) ^ p_17)) < g_28[0]) != 0x71451CEEL) || p_17) > l_23) & p_17);
                return l_56;
            }
            else
            { 
                uint64_t l_68 = 2UL;
                l_68 = (safe_sub_func_uint16_t_u_u((((0x157B4C73L < (safe_lshift_func_uint8_t_u_s((((p_17 > ((safe_add_func_int8_t_s_s(g_25[0], ((((g_55[0][2][0] > l_67[0]) , 0xC451EDC6L) >= p_17) == (-4L)))) >= p_17)) >= p_17) > 0xD7D893B2L), g_27[4][0]))) || g_25[0]) ^ p_17), 0x2D12L));
                if (p_17)
                    continue;
                g_25[0] ^= (safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(p_17, (((((((((safe_add_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u((1UL >= (l_23 <= (g_24 || p_17))), g_27[3][0])) | g_81[2]), 0xBD20CC08C926BDC2LL)) , (-8L)), 2UL)) | l_56) == 0UL) != 18446744073709551609UL) , 1UL) > 4L) <= 0x9FL) >= 7UL) <= 0x8F42L))), p_17));
            }
        }
    }
    else
    { 
        uint16_t l_108 = 0x06FEL;
        int32_t l_111 = 0x16E3A478L;
        const int16_t l_117 = 0xD11BL;
        l_23 = ((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_u(g_25[0], 1)) != l_90) == (safe_div_func_uint16_t_u_u((+p_17), (l_94 , p_17)))) >= g_54), 0L)), g_28[0])), g_28[0])) >= l_20);
        if ((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((((((safe_mod_func_uint16_t_u_u(0UL, (safe_add_func_uint8_t_u_u(p_17, (safe_sub_func_int64_t_s_s(g_27[1][0], p_17)))))) > l_105) ^ (-8L)) , p_17) != l_67[0]) ^ g_27[1][0]), 7)), l_26)))
        { 
            int64_t l_114 = (-8L);
            for (g_54 = (-11); (g_54 < (-27)); g_54 = safe_sub_func_uint8_t_u_u(g_54, 1))
            { 
                int32_t l_109 = 0xD79668BEL;
                l_111 &= ((l_94 , (((((g_59 = l_108) >= ((l_109 > 5UL) & g_29)) < l_110) == 0xCC0EDBB1L) , p_17)) ^ 4294967295UL);
            }
            for (g_24 = 25; (g_24 < 28); g_24 = safe_add_func_int16_t_s_s(g_24, 1))
            { 
                g_25[1] = (l_114 ^= (0x618F96B4L <= g_24));
            }
        }
        else
        { 
            l_23 |= (safe_add_func_uint32_t_u_u(4294967295UL, l_117));
        }
    }
    l_26 = (safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((((g_59 = (((((((safe_mod_func_int64_t_s_s((-2L), (safe_unary_minus_func_uint8_t_u(g_81[2])))) <= (safe_sub_func_int32_t_s_s((1L ^ (l_23 &= (((l_94 = l_94) , 0x3FB01E71L) , p_17))), l_67[0]))) != l_127) ^ l_90) , 4L) , 0xDD41L) <= 1UL)) > p_17) , g_29), l_37)), 7));
    if ((l_26 = ((246UL > (0x272C110BL > (((p_17 &= g_28[0]) ^ (safe_mod_func_int8_t_s_s((((l_26 != l_20) , 0x53A522D2L) != g_81[2]), l_67[0]))) , p_17))) == l_37)))
    { 
        int64_t l_140[1];
        int i;
        for (i = 0; i < 1; i++)
            l_140[i] = 1L;
        g_25[0] ^= 0x3AA9519DL;
        g_142 = (l_23 = (g_141[0] = (safe_rshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(0x46EDL, ((g_25[0] ^= (safe_add_func_int32_t_s_s((safe_div_func_int16_t_s_s((safe_sub_func_int16_t_s_s((p_17 , l_94.f0), ((((((((0x62525F0BL != l_26) == 0UL) && g_27[2][0]) , 1L) > l_140[0]) == p_17) != 0x4862D36CL) & p_17))), p_17)), 0xFB34D1E5L))) && 2UL))) > g_28[2]), g_24))));
    }
    else
    { 
        union U1 l_145 = {0xD75B199FL};
        int32_t l_149 = 0x53C33EB4L;
        int32_t l_150[5];
        struct S0 l_159 = {1UL,18446744073709551615UL,1L,0x9D596B0A23445CF5LL,0xBCL};
        uint8_t l_173[4][4][4] = {{{0x67L,1UL,1UL,0UL},{1UL,0x67L,1UL,1UL},{0x67L,0x67L,255UL,0UL},{0x67L,1UL,1UL,0UL}},{{1UL,0x67L,1UL,1UL},{0x67L,0x67L,255UL,0UL},{0x67L,1UL,1UL,0UL},{1UL,0x67L,1UL,1UL}},{{0x67L,0x67L,255UL,0UL},{0x67L,1UL,1UL,0UL},{1UL,0x67L,1UL,1UL},{0x67L,0x67L,255UL,0UL}},{{0x67L,1UL,1UL,0UL},{1UL,0x67L,1UL,1UL},{0x67L,0x67L,255UL,0UL},{0x67L,1UL,1UL,0UL}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_150[i] = 0xB9BB5482L;
        if ((safe_rshift_func_uint16_t_u_u(g_27[1][0], ((0x06L & ((l_145 , ((+(safe_rshift_func_int16_t_s_s((l_149 = g_141[1]), 15))) < g_25[1])) , g_25[0])) > l_67[0]))))
        { 
            uint16_t l_151[2];
            int i;
            for (i = 0; i < 2; i++)
                l_151[i] = 0xFDF5L;
            for (l_20 = 0; (l_20 <= 0); l_20 += 1)
            { 
                int i;
                return g_25[l_20];
            }
            ++l_151[1];
        }
        else
        { 
            uint16_t l_154 = 5UL;
            ++l_154;
            l_23 |= 9L;
        }
        for (l_145.f1 = 28; (l_145.f1 < (-7)); l_145.f1 = safe_sub_func_int64_t_s_s(l_145.f1, 5))
        { 
            const int16_t l_180 = (-10L);
            if ((((((((g_142 = ((p_17 == (l_149 = (l_159 , (((g_55[0][2][0] , (g_24 | 1L)) != 254UL) & 8UL)))) > (-1L))) , g_55[0][0][0]) == g_81[0]) ^ p_17) > 0L) & p_17) >= p_17))
            { 
                int64_t l_178 = 0xE1E7B9FCEEBA0433LL;
                int32_t l_179 = 0xF6451F01L;
                g_25[0] = (safe_div_func_uint16_t_u_u((safe_div_func_int8_t_s_s((p_17 == p_17), (safe_rshift_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((~(((safe_mul_func_uint16_t_u_u(((l_178 = (((--l_173[0][0][2]) < p_17) && (safe_rshift_func_uint16_t_u_u(0x65FCL, 5)))) != l_105), l_179)) && g_29) <= g_81[2])), l_179)) <= l_180), 6)) || g_29) != 0xE5FDL), l_179)))), 8UL));
                return p_17;
            }
            else
            { 
                return g_28[0];
            }
        }
    }
    return p_17;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_25[i], "g_25[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_27[i][j], "g_27[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_28[i], "g_28[i]", print_hash_value);

    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_55[i][j][k], "g_55[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_141[i], "g_141[i]", print_hash_value);

    }
    transparent_crc(g_142, "g_142", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_182[i][j][k], "g_182[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_231.f0, "g_231.f0", print_hash_value);
    transparent_crc(g_231.f1, "g_231.f1", print_hash_value);
    transparent_crc(g_231.f2, "g_231.f2", print_hash_value);
    transparent_crc(g_231.f3, "g_231.f3", print_hash_value);
    transparent_crc(g_231.f4, "g_231.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_247[i], "g_247[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_275[i].f0, "g_275[i].f0", print_hash_value);
        transparent_crc(g_275[i].f1, "g_275[i].f1", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
