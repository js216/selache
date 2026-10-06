// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_14ed5a87.c --- cctest case csmith_14ed5a87 (csmith seed 351099527)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc3dcbeba */
/* @exp_ticks 0xefc */
/* @sim_err 9.38 */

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

// Options:   -s 351099527 -o /tmp/csmith_gen_eke1ct9n/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint64_t  f0;
   uint32_t  f1;
   uint64_t  f2;
   int32_t  f3;
   uint16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   uint8_t  f1;
   int8_t  f2;
   uint8_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

union U3 {
   uint32_t  f0;
   const struct S0  f1;
};

union U4 {
   uint64_t  f0;
};


static uint16_t g_2 = 65534UL;
static int32_t g_26 = 1L;
static int8_t g_62 = (-8L);
static int32_t g_63[2][3][2] = {{{0xA5332CF8L,0L},{0L,0xA5332CF8L},{0L,0L}},{{0xA5332CF8L,0L},{0L,0xA5332CF8L},{0L,0L}}};
static int32_t g_64 = 0xC2A5DE23L;
static uint16_t g_74 = 1UL;
static int32_t g_104 = 0L;
static int64_t g_114[3] = {0xD1E1293A16EC97F7LL,0xD1E1293A16EC97F7LL,0xD1E1293A16EC97F7LL};
static int8_t g_115[4] = {(-5L),(-5L),(-5L),(-5L)};
static int32_t g_149 = 0L;
static union U4 g_151 = {1UL};
static struct S0 g_167 = {1UL,0xE154AAB1L,5UL,0xA9B9AA81L,0x76E4L};
static int8_t g_169 = (-7L);
static struct S1 g_170 = {{0xC87D36B89A323961LL,4294967295UL,18446744073709551615UL,-1L,1UL},252UL,0xA7L,0xE2L,1UL};



static struct S1  func_1(void);
static uint8_t  func_3(const union U3  p_4, uint8_t  p_5, int32_t  p_6, uint64_t  p_7);
static union U3  func_32(int64_t  p_33, struct S1  p_34, union U4  p_35);
static struct S1  func_40(int16_t  p_41, uint8_t  p_42, union U4  p_43, int32_t  p_44, uint64_t  p_45);




static struct S1  func_1(void)
{ 
    const union U3 l_8 = {0x39D98273L};
    uint8_t l_28 = 0x82L;
    uint16_t l_31[5] = {0xBAB6L,0xBAB6L,0xBAB6L,0xBAB6L,0xBAB6L};
    uint8_t l_46 = 6UL;
    struct S1 l_47[2] = {{{6UL,0x34572090L,0x9CF50E4B46114AC9LL,-6L,0UL},0x84L,1L,0x52L,1UL},{{6UL,0x34572090L,0x9CF50E4B46114AC9LL,-6L,0UL},0x84L,1L,0x52L,1UL}};
    uint16_t l_65 = 0x6899L;
    union U4 l_66 = {0xC67CE96EA6506138LL};
    struct S1 l_150 = {{18446744073709551606UL,0UL,4UL,-1L,0UL},0x69L,0L,254UL,1UL};
    int i;
    l_28 = ((g_2 , (func_3(l_8, l_8.f0, g_2, l_8.f0) | l_8.f0)) && l_8.f0);
    g_169 &= (safe_mod_func_uint8_t_u_u((l_31[0] & func_3(func_32(((safe_lshift_func_int8_t_s_u(((g_149 = ((safe_rshift_func_uint8_t_u_s((func_40((l_46 | (l_47[0] , ((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((g_64 = (l_47[0].f0.f3 = ((safe_mul_func_int16_t_s_s(((g_63[0][0][0] |= ((safe_sub_func_uint64_t_u_u((safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((((((((g_62 = (l_47[0].f0.f0 < 0x5525C537F45EA776LL)) , 4294967295UL) ^ (-1L)) > g_26) < 7L) ^ l_8.f0) | g_26), 2)), 11)) , 0L), (-4L))), g_2)) <= 1UL)) || l_47[0].f0.f0), l_47[0].f2)) < l_8.f0))), 0L)), g_2)) == l_65))), l_47[0].f3, l_66, l_47[0].f2, g_26) , g_2), 3)) | g_149)) >= l_47[0].f0.f2), 7)) , g_63[0][0][0]), l_150, g_151), l_47[0].f0.f1, g_167.f2, l_150.f0.f4)), 0x11L));
    return g_170;
}



static uint8_t  func_3(const union U3  p_4, uint8_t  p_5, int32_t  p_6, uint64_t  p_7)
{ 
    int32_t l_14 = 0L;
    int32_t l_15 = 0x2BF35DD7L;
    int32_t l_24 = 0x4D91B059L;
    uint32_t l_25 = 4294967292UL;
    int32_t l_27[2];
    int i;
    for (i = 0; i < 2; i++)
        l_27[i] = 0x618DE0F4L;
    l_27[1] = (g_26 &= (safe_rshift_func_int16_t_s_u((g_2 & ((+(safe_rshift_func_int16_t_s_s((l_15 = l_14), 8))) >= l_14)), (safe_rshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((safe_mod_func_int64_t_s_s(((0x0ED6L < 0x52A2L) & l_24), l_14)) || l_24), g_2)), p_5)) , l_24), l_25)))));
    return l_24;
}



static union U3  func_32(int64_t  p_33, struct S1  p_34, union U4  p_35)
{ 
    int32_t l_158 = (-9L);
    union U3 l_168 = {6UL};
    p_34.f0.f3 |= (safe_mul_func_uint8_t_u_u((++p_34.f3), (safe_mod_func_int64_t_s_s((l_158 | 0UL), ((((safe_rshift_func_int16_t_s_s((0x9F95L > ((safe_mod_func_uint16_t_u_u((((!(((safe_unary_minus_func_int16_t_s(((g_167 , l_158) , g_2))) < g_74) | 1L)) ^ 18446744073709551615UL) == 0xD90806ADL), l_158)) <= 0x55L)), g_115[3])) ^ g_2) > 0xB8A3C79E369C8CF9LL) , l_158)))));
    return l_168;
}



static struct S1  func_40(int16_t  p_41, uint8_t  p_42, union U4  p_43, int32_t  p_44, uint64_t  p_45)
{ 
    int32_t l_69 = (-4L);
    int32_t l_73 = (-2L);
    struct S1 l_76[3][4] = {{{{4UL,0xA2C06FE3L,2UL,0x15197363L,0UL},9UL,0x45L,0x32L,0xD1L},{{0x4EABE0F6012C46B2LL,4294967287UL,18446744073709551609UL,-10L,0xE1E3L},0x4BL,0x4AL,0UL,0xA3L},{{1UL,4294967295UL,18446744073709551615UL,1L,3UL},0x62L,0xAEL,0x03L,0UL},{{0x4EABE0F6012C46B2LL,4294967287UL,18446744073709551609UL,-10L,0xE1E3L},0x4BL,0x4AL,0UL,0xA3L}},{{{0x4EABE0F6012C46B2LL,4294967287UL,18446744073709551609UL,-10L,0xE1E3L},0x4BL,0x4AL,0UL,0xA3L},{{18446744073709551615UL,9UL,18446744073709551615UL,0x164AA8A3L,0xC558L},1UL,0x62L,0x75L,8UL},{{1UL,4294967295UL,18446744073709551615UL,1L,3UL},0x62L,0xAEL,0x03L,0UL},{{1UL,4294967295UL,18446744073709551615UL,1L,3UL},0x62L,0xAEL,0x03L,0UL}},{{{4UL,0xA2C06FE3L,2UL,0x15197363L,0UL},9UL,0x45L,0x32L,0xD1L},{{4UL,0xA2C06FE3L,2UL,0x15197363L,0UL},9UL,0x45L,0x32L,0xD1L},{{0x4EABE0F6012C46B2LL,4294967287UL,18446744073709551609UL,-10L,0xE1E3L},0x4BL,0x4AL,0UL,0xA3L},{{1UL,4294967295UL,18446744073709551615UL,1L,3UL},0x62L,0xAEL,0x03L,0UL}}};
    int32_t l_123 = 1L;
    uint32_t l_126 = 18446744073709551610UL;
    int32_t l_134 = 0xEC5D80E8L;
    int32_t l_135 = 5L;
    int32_t l_136 = 0L;
    int32_t l_137 = (-1L);
    int32_t l_138 = 0x44FCB043L;
    int32_t l_139 = (-7L);
    int32_t l_140 = 8L;
    int32_t l_141 = 0x5F277EB8L;
    int32_t l_142 = (-2L);
    int32_t l_143 = (-9L);
    int32_t l_144 = 7L;
    int32_t l_145 = 0xC1EB2996L;
    uint64_t l_146 = 7UL;
    int i, j;
    if ((safe_rshift_func_uint8_t_u_u(((p_43.f0 ^ ((l_69 , 0xD1A1A39BL) <= (safe_unary_minus_func_int8_t_s((l_73 = (((safe_sub_func_int8_t_s_s(3L, l_69)) == g_62) , p_45)))))) > l_69), 4)))
    { 
        g_74 = g_62;
        for (g_26 = 0; (g_26 <= 1); g_26 += 1)
        { 
            struct S1 l_75 = {{0UL,0UL,0x3E4AB27A36CEB12FLL,0x99DB6AB3L,65530UL},254UL,8L,0x1FL,0x02L};
            return l_75;
        }
        return l_76[1][1];
    }
    else
    { 
        uint16_t l_77[3][4][2] = {{{0xADD9L,65530UL},{0xADD9L,0xADD9L},{65530UL,0xADD9L},{0xADD9L,65530UL}},{{65530UL,65530UL},{1UL,65530UL},{65530UL,1UL},{65530UL,65530UL}},{{1UL,65530UL},{65530UL,1UL},{65530UL,65530UL},{1UL,65530UL}}};
        uint32_t l_97 = 0UL;
        int32_t l_118 = 6L;
        int32_t l_120 = (-1L);
        int32_t l_121[5][2] = {{0x5BD8C451L,0x83201E62L},{1L,1L},{1L,0x83201E62L},{0x5BD8C451L,0xA0ED782EL},{0x83201E62L,0xA0ED782EL}};
        int i, j, k;
        l_77[1][3][1]++;
        for (g_74 = 0; (g_74 <= 1); g_74 += 1)
        { 
            uint32_t l_93 = 0x5FDC6739L;
            int32_t l_105[2];
            int i;
            for (i = 0; i < 2; i++)
                l_105[i] = (-7L);
            for (g_2 = 0; (g_2 <= 1); g_2 += 1)
            { 
                const int32_t l_91 = 1L;
                const int32_t l_92 = 0x5AD64697L;
                p_44 = (safe_mul_func_int8_t_s_s((((~((safe_lshift_func_int8_t_s_s(((g_74 < ((safe_mul_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((((-6L) > (safe_lshift_func_uint8_t_u_u(p_45, 7))) , (l_91 ^ l_92)), 1UL)) ^ p_44), g_64)) <= p_41)) < l_91), g_62)) , p_41)) <= p_41) <= p_45), p_45));
            }
            --l_93;
            for (p_42 = 0; (p_42 <= 1); p_42 += 1)
            { 
                int32_t l_96 = 0x1E9DA67FL;
                struct S0 l_113 = {18446744073709551611UL,0xA6C031CAL,0UL,0xAD9A40ACL,0x82D1L};
                --l_97;
                p_44 = (safe_lshift_func_uint8_t_u_s((g_64 , (safe_add_func_int8_t_s_s(g_63[0][0][0], ((l_105[1] |= ((p_43.f0 == (g_104 &= (((l_93 & 0xB9L) <= p_44) == g_26))) == p_42)) < 0xFDA41C33414B7E93LL)))), 6));
                g_26 = (safe_mod_func_uint16_t_u_u((p_42 == ((g_115[3] = (g_114[2] ^= (safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(l_77[0][1][0], 4294967295UL)), (!((((l_113 , g_62) && l_113.f2) ^ 6L) & l_77[1][3][0])))))) <= (-1L))), g_62));
            }
        }
        for (g_74 = 0; (g_74 > 41); ++g_74)
        { 
            int64_t l_119 = 0x524AB74D0F49ACE3LL;
            int32_t l_122 = (-10L);
            int32_t l_124 = 0x821C0A70L;
            int32_t l_125 = 0L;
            ++l_126;
        }
    }
    for (g_2 = 6; (g_2 <= 17); ++g_2)
    { 
        uint32_t l_131[1][1];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_131[i][j] = 9UL;
        }
        ++l_131[0][0];
    }
    ++l_146;
    return l_76[0][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_114[i], "g_114[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_115[i], "g_115[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_167.f0, "g_167.f0", print_hash_value);
    transparent_crc(g_167.f1, "g_167.f1", print_hash_value);
    transparent_crc(g_167.f2, "g_167.f2", print_hash_value);
    transparent_crc(g_167.f3, "g_167.f3", print_hash_value);
    transparent_crc(g_167.f4, "g_167.f4", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_170.f0.f0, "g_170.f0.f0", print_hash_value);
    transparent_crc(g_170.f0.f1, "g_170.f0.f1", print_hash_value);
    transparent_crc(g_170.f0.f2, "g_170.f0.f2", print_hash_value);
    transparent_crc(g_170.f0.f3, "g_170.f0.f3", print_hash_value);
    transparent_crc(g_170.f0.f4, "g_170.f0.f4", print_hash_value);
    transparent_crc(g_170.f1, "g_170.f1", print_hash_value);
    transparent_crc(g_170.f2, "g_170.f2", print_hash_value);
    transparent_crc(g_170.f3, "g_170.f3", print_hash_value);
    transparent_crc(g_170.f4, "g_170.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
