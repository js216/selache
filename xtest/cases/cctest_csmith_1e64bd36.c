// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1e64bd36.c --- cctest case csmith_1e64bd36 (csmith seed 509918518)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6d5a661d */
/* @exp_ticks 0xdbc */
/* @sim_err 2683 */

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

// Options:   -s 509918518 -o /tmp/csmith_gen_qmc3oebh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

struct S3 {
   int8_t  f0;
   const int16_t  f1;
   uint16_t  f2;
   uint16_t  f3;
   struct S2  f4;
   uint64_t  f5;
};

union U5 {
   uint32_t  f0;
   uint16_t  f1;
   int16_t  f2;
};

union U7 {
   uint16_t  f0;
};


static int32_t g_2 = (-5L);
static int32_t g_7 = 0L;
static uint16_t g_16 = 0UL;
static struct S3 g_36 = {1L,0x3781L,0UL,0xA870L,{0x387C7A50L,0x90031234L,-1L},0xC6E12CDFD7F7FFFFLL};
static uint32_t g_56 = 1UL;
static int16_t g_62 = (-5L);
static uint16_t g_64[3][1][3] = {{{65535UL,65535UL,65535UL}},{{0xE7A7L,65526UL,0xE7A7L}},{{65535UL,65535UL,65535UL}}};
static union U7 g_67 = {0xE22DL};
static uint64_t g_68 = 1UL;
static struct S1 g_99[1] = {{3L,0x56L}};
static uint32_t g_105 = 0xD0A13267L;
static uint64_t g_118 = 8UL;
static struct S0 g_129[3] = {{-3L,4294967295UL},{-3L,4294967295UL},{-3L,4294967295UL}};
static union U5 g_136 = {0x28263997L};
static struct S2 g_139[5] = {{0x103C77F6L,0UL,0L},{0x103C77F6L,0UL,0L},{0x103C77F6L,0UL,0L},{0x103C77F6L,0UL,0L},{0x103C77F6L,0UL,0L}};
static int16_t g_171 = 0x785FL;
static uint32_t g_175[5] = {4294967289UL,4294967289UL,4294967289UL,4294967289UL,4294967289UL};



static int32_t  func_1(void);
static uint8_t  func_18(int64_t  p_19, union U5  p_20, uint16_t  p_21, union U7  p_22);
static union U5  func_23(uint32_t  p_24, int64_t  p_25, struct S1  p_26, uint16_t  p_27, union U5  p_28);
static union U7  func_31(const struct S0  p_32, struct S3  p_33, int16_t  p_34);




static int32_t  func_1(void)
{ 
    uint32_t l_10[2];
    union U5 l_15[2] = {{4294967290UL},{4294967290UL}};
    int32_t l_178[5][5] = {{0x3B70AC92L,(-1L),0x155342C4L,(-1L),0x3B70AC92L},{9L,0x371E8775L,0xA8936D06L,0xDB291124L,0x371E8775L},{0x3B70AC92L,0xA8936D06L,0xA8936D06L,0x3B70AC92L,0xDB291124L},{(-1L),0x3B70AC92L,0x155342C4L,0x371E8775L,0x371E8775L},{9L,0xA8936D06L,0x855B04A4L,9L,0xA8936D06L}};
    int32_t l_183 = 0xFDB35930L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_10[i] = 0x8CAFA32FL;
    for (g_2 = 29; (g_2 == (-18)); g_2 = safe_sub_func_uint8_t_u_u(g_2, 8))
    { 
        return g_2;
    }
    for (g_2 = 0; (g_2 >= (-3)); --g_2)
    { 
        int8_t l_17[4][3] = {{0L,0x84L,0x67L},{0x3EL,0x84L,0x3EL},{1L,0L,0x67L},{1L,1L,0L}};
        int32_t l_37 = 0xDF561F66L;
        union U5 l_131 = {0x19513162L};
        int i, j;
        for (g_7 = 0; (g_7 != 0); ++g_7)
        { 
            return g_7;
        }
        for (g_7 = 0; (g_7 <= 1); g_7 += 1)
        { 
            const struct S0 l_35 = {-1L,0x02D9CAAFL};
            union U7 l_137 = {0xC45EL};
            int32_t l_184 = 0x6E2BBFE0L;
            int i;
            if (((g_16 = (safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(l_10[g_7], (65535UL > ((l_15[0] , g_2) ^ 0xB349L)))), g_2))) == l_15[0].f0))
            { 
                if (l_17[1][1])
                    break;
                g_139[2].f2 = ((l_178[4][4] ^= func_18(g_16, (g_136 = func_23((safe_mul_func_uint8_t_u_u(g_16, ((g_36.f0 = ((func_31(l_35, (g_36 , g_36), l_37) , g_36.f4.f2) | g_99[0].f0)) < g_36.f5))), l_10[1], g_99[0], l_17[0][1], l_131)), l_10[1], l_137)) && (-2L));
            }
            else
            { 
                int32_t l_179 = 0x433C7DD2L;
                int16_t l_182 = (-10L);
                uint32_t l_185[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_185[i] = 0UL;
                g_36.f4.f2 = 3L;
                l_183 = ((g_175[0] ^= ((l_178[1][2] = 0x90560A05L) | 0xF53AED6AL)) , (l_179 < ((safe_mod_func_uint16_t_u_u((l_35.f1 ^ 0x12B8E932EB66CF8ELL), 0xD3BFL)) < l_182)));
                l_185[1]--;
            }
            for (g_171 = 1; (g_171 >= 0); g_171 -= 1)
            { 
                uint32_t l_188 = 7UL;
                return l_188;
            }
        }
        l_183 &= (((0UL & ((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((g_105 ^= l_15[0].f1) <= (-1L)), (safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int64_t_s(g_36.f1)), 3)), g_16)))), 0x02L)) <= g_36.f1)) && 0xADD9L) >= l_37);
    }
    g_139[2].f2 = 1L;
    return l_15[0].f2;
}



static uint8_t  func_18(int64_t  p_19, union U5  p_20, uint16_t  p_21, union U7  p_22)
{ 
    struct S2 l_138[4] = {{0xB3D22234L,0x8E39048CL,3L},{0xB3D22234L,0x8E39048CL,3L},{0xB3D22234L,0x8E39048CL,3L},{0xB3D22234L,0x8E39048CL,3L}};
    int32_t l_167 = 0x62504A51L;
    int32_t l_168 = 0x6D573B10L;
    int32_t l_169 = 0x1468EAF9L;
    int32_t l_170 = 0x115E00D4L;
    int32_t l_172 = 0x9960C775L;
    int32_t l_173 = 7L;
    int32_t l_174 = (-5L);
    int i;
    g_139[2] = (g_36.f4 = l_138[0]);
    if (p_21)
    { 
        uint16_t l_145 = 65535UL;
        struct S1 l_146 = {0x37E9L,250UL};
        union U5 l_147[3][3] = {{{1UL},{1UL},{1UL}},{{0xAEE4DE7FL},{0xAEE4DE7FL},{0xAEE4DE7FL}},{{1UL},{1UL},{1UL}}};
        int32_t l_148 = 0x8AE0DA6FL;
        int i, j;
        l_145 = (safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u(p_19, (~p_20.f1))), 0x12L));
        l_148 = (func_23((0x10D3AC039BA748E4LL && 0xFBF41BD501287A51LL), p_20.f0, l_146, l_138[0].f1, l_147[1][0]) , 0x23078B0CL);
    }
    else
    { 
        int32_t l_163[1];
        int32_t l_164[3];
        int i;
        for (i = 0; i < 1; i++)
            l_163[i] = 1L;
        for (i = 0; i < 3; i++)
            l_164[i] = (-3L);
        for (g_62 = 0; g_62 < 4; g_62 += 1)
        {
            struct S2 tmp = {-5L,3UL,0x3978F7D0L};
            l_138[g_62] = tmp;
        }
        l_164[0] ^= ((safe_mul_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s((l_138[0].f2 , (((safe_add_func_uint64_t_u_u(l_138[0].f0, p_19)) || (((safe_lshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((((((l_138[0].f0 , 0xB497D78AL) , 18446744073709551610UL) , g_36.f3) | g_36.f1) > 4UL), g_99[0].f1)), l_163[0])), l_163[0])) > 1L) < (-1L))) ^ g_36.f0)), g_36.f2)), l_138[0].f1)) != g_36.f4.f1) == (-4L)), l_163[0])) == p_20.f0);
        l_164[1] = (safe_rshift_func_uint16_t_u_u(g_105, 14));
    }
    g_175[0]--;
    return g_99[0].f1;
}



static union U5  func_23(uint32_t  p_24, int64_t  p_25, struct S1  p_26, uint16_t  p_27, union U5  p_28)
{ 
    uint32_t l_132 = 5UL;
    union U5 l_135 = {0x8980C300L};
    --l_132;
    return l_135;
}



static union U7  func_31(const struct S0  p_32, struct S3  p_33, int16_t  p_34)
{ 
    uint32_t l_40 = 18446744073709551615UL;
    int32_t l_51 = 0x4351D5E8L;
    uint16_t l_104 = 0x408EL;
    int32_t l_117 = 0x5BCB3CA9L;
    union U7 l_130 = {0x04BAL};
    if (((safe_add_func_int64_t_s_s((l_40 , 0x75BB799E6047311ELL), ((((g_36.f2 = (safe_sub_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((l_51 = (g_36.f4.f2 && (((safe_mod_func_int8_t_s_s((safe_div_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_s(0xCBL, 1)) < g_7) <= 0x1D2A6A8E49ED226FLL) < 0xB879L), g_36.f3)), 3L)) < l_40) , l_40))), p_32.f1)) ^ p_33.f1), 0xE1A273DD60280E44LL))) >= g_36.f5) == g_36.f4.f1) < g_36.f0))) > l_40))
    { 
        uint16_t l_57 = 0UL;
        struct S2 l_61 = {-2L,0x3197C824L,-6L};
        int32_t l_63 = 0xE6801B04L;
        struct S2 l_72[1] = {{0xF678D197L,8UL,1L}};
        int i;
        if ((safe_add_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((g_56 |= 0x7EL), (((g_36.f4.f2 && g_7) & ((p_33.f5 , l_40) != l_57)) == p_34))) <= l_51), g_36.f3)))
        { 
            uint16_t l_79 = 0x1D8DL;
            if ((g_56 && ((p_33.f4.f1 , (safe_div_func_int32_t_s_s(0xF5532CF2L, ((0x1199D328L <= g_36.f0) || 0xDBL)))) >= 0x50L)))
            { 
                struct S2 l_60[2][1] = {{{0L,0x6F67A21EL,0xC279A1AFL}},{{0L,0x6F67A21EL,0xC279A1AFL}}};
                int i, j;
                l_61 = l_60[0][0];
                if (g_36.f3)
                    goto lbl_71;
                ++g_64[0][0][1];
                return g_67;
            }
            else
            { 
lbl_71:
                g_68--;
lbl_82:
                g_36.f4 = l_72[0];
                l_79 ^= (((safe_div_func_int16_t_s_s((g_36.f0 != ((safe_sub_func_uint8_t_u_u((((0x8E2D1E931266FB99LL != (safe_div_func_uint16_t_u_u(((l_61 , 6UL) || g_56), g_68))) && l_51) <= l_40), 0x65L)) || 0x078237234FC06BE8LL)), (-5L))) > l_72[0].f2) != g_36.f1);
            }
            for (l_51 = 0; (l_51 <= 6); l_51 = safe_add_func_uint32_t_u_u(l_51, 4))
            { 
                if (l_61.f2)
                    goto lbl_82;
                g_36.f4.f2 |= (-1L);
            }
        }
        else
        { 
            int16_t l_98 = 0x9C8CL;
            int32_t l_116 = (-1L);
            p_33.f4.f2 = (~(((((((l_51 <= 0xFF246F76L) | p_33.f4.f1) <= (safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((((safe_sub_func_uint32_t_u_u(p_33.f4.f1, p_33.f4.f0)) , p_34) != 0x0ECAC02DL), (-6L))), p_33.f4.f0))) <= p_34) != l_51) != 0UL) <= g_36.f4.f2));
            for (g_36.f4.f2 = 0; (g_36.f4.f2 != 10); g_36.f4.f2 = safe_add_func_uint64_t_u_u(g_36.f4.f2, 5))
            { 
                g_105 |= ((safe_mod_func_uint8_t_u_u(((0x399A0490L < (safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((g_64[0][0][1] = l_98), (g_99[0] , (safe_div_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((((l_104 && 0x42FA0D63L) <= 0xA4DE48EC7F2D8A91LL) > p_33.f4.f1), 65535UL)), p_33.f2))))), 4L))) == g_36.f0), 0xC3L)) | p_33.f5);
            }
            p_33.f4.f2 = (safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s(9L, 250UL)), (safe_lshift_func_uint16_t_u_s(g_99[0].f1, (safe_rshift_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(2L, l_116)) & l_72[0].f2), 7))))));
        }
        g_118++;
    }
    else
    { 
        uint32_t l_128 = 5UL;
        for (g_105 = (-15); (g_105 >= 50); g_105 = safe_add_func_uint16_t_u_u(g_105, 2))
        { 
            int32_t l_127[4][4][1] = {{{(-8L)},{0xA8B3B0CBL},{0x5E8AE315L},{0L}},{{0x5E8AE315L},{0xA8B3B0CBL},{(-8L)},{0xA8B3B0CBL}},{{0x5E8AE315L},{0L},{0x5E8AE315L},{0xA8B3B0CBL}},{{(-8L)},{0xA8B3B0CBL},{0x5E8AE315L},{0L}}};
            int i, j, k;
            if (p_32.f0)
                break;
            l_128 |= (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((g_62 = ((g_67 , l_127[1][2][0]) | p_33.f4.f0)), (p_33.f1 ^ p_33.f1))), 0x316CL));
            g_129[1] = g_129[1];
        }
    }
    return l_130;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_36.f4.f0, "g_36.f4.f0", print_hash_value);
    transparent_crc(g_36.f4.f1, "g_36.f4.f1", print_hash_value);
    transparent_crc(g_36.f4.f2, "g_36.f4.f2", print_hash_value);
    transparent_crc(g_36.f5, "g_36.f5", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_64[i][j][k], "g_64[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_99[i].f0, "g_99[i].f0", print_hash_value);
        transparent_crc(g_99[i].f1, "g_99[i].f1", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_129[i].f0, "g_129[i].f0", print_hash_value);
        transparent_crc(g_129[i].f1, "g_129[i].f1", print_hash_value);

    }
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_136.f2, "g_136.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_139[i].f0, "g_139[i].f0", print_hash_value);
        transparent_crc(g_139[i].f1, "g_139[i].f1", print_hash_value);
        transparent_crc(g_139[i].f2, "g_139[i].f2", print_hash_value);

    }
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_175[i], "g_175[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
