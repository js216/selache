// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_81ea885d.c --- cctest case csmith_81ea885d (csmith seed 2179631197)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c1207c */
/* @exp_ticks 0x121c */
/* @sim_err 8.36 */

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

// Options:   -s 2179631197 -o /tmp/csmith_gen_ey5rp3a_/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint64_t  f3;
   int64_t  f4;
   const int16_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
};
#pragma pack(pop)

struct S2 {
   int16_t  f0;
   uint16_t  f1;
   const struct S1  f2;
};

union U3 {
   int32_t  f0;
   struct S2  f1;
   int8_t  f2;
};

union U4 {
   const uint16_t  f0;
   struct S0  f1;
   const int8_t  f2;
};


static union U4 g_17 = {65526UL};
static struct S1 g_18[5] = {{{18446744073709551610UL,-1L,1L,0xA7AD11E7587697ABLL,3L,-1L}},{{18446744073709551610UL,-1L,1L,0xA7AD11E7587697ABLL,3L,-1L}},{{18446744073709551610UL,-1L,1L,0xA7AD11E7587697ABLL,3L,-1L}},{{18446744073709551610UL,-1L,1L,0xA7AD11E7587697ABLL,3L,-1L}},{{18446744073709551610UL,-1L,1L,0xA7AD11E7587697ABLL,3L,-1L}}};
static int32_t g_35 = 0x2FFD363BL;
static int16_t g_94 = 0x0366L;
static uint64_t g_100 = 0xD8C2604F267A0808LL;
static uint64_t g_212 = 1UL;
static int32_t g_213[3] = {1L,1L,1L};
static int8_t g_224 = (-8L);
static int32_t g_264 = 0L;
static int8_t g_265 = 8L;
static union U3 g_277[5][3][1] = {{{{1L}},{{0x5A5F3268L}},{{1L}}},{{{-1L}},{{0xA01B200FL}},{{-1L}}},{{{1L}},{{0x5A5F3268L}},{{1L}}},{{{-1L}},{{0xA01B200FL}},{{-1L}}},{{{1L}},{{0x5A5F3268L}},{{1L}}}};



static uint16_t  func_1(void);
static uint8_t  func_4(int32_t  p_5, uint32_t  p_6, int32_t  p_7, struct S1  p_8);
static struct S1  func_12(union U4  p_13, union U4  p_14, int64_t  p_15, struct S1  p_16);
static int32_t  func_23(uint32_t  p_24, uint32_t  p_25, struct S0  p_26);




static uint16_t  func_1(void)
{ 
    uint32_t l_9 = 9UL;
    int32_t l_199[1];
    int i;
    for (i = 0; i < 1; i++)
        l_199[i] = 8L;
    if ((safe_div_func_int16_t_s_s((func_4(l_9, l_9, (safe_rshift_func_int8_t_s_s(l_9, 2)), func_12(g_17, g_17, g_17.f0, g_18[2])) == g_18[2].f0.f3), g_18[2].f0.f0)))
    { 
        int32_t l_214[2];
        uint32_t l_263 = 0x31F4ECE1L;
        struct S2 l_278 = {0x2BE4L,0xC0DEL,{{1UL,0x892E813BL,-9L,0xB2BAB85A483AFEF4LL,0xC5B960CAB300E6E4LL,-5L}}};
        int i;
        for (i = 0; i < 2; i++)
            l_214[i] = (-2L);
        for (g_17.f1.f0 = 2; (g_17.f1.f0 == 46); ++g_17.f1.f0)
        { 
            uint16_t l_196 = 0UL;
            int32_t l_197 = 0x5E828295L;
            int32_t l_198 = 0x9D8AAF87L;
            l_199[0] ^= (l_198 = ((safe_sub_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((!g_18[2].f0.f2), (safe_add_func_int64_t_s_s((-2L), ((l_196 ^ (l_197 = (l_196 < g_18[2].f0.f2))) >= g_18[2].f0.f3))))), g_94)) | 0x09L));
            if ((safe_sub_func_uint8_t_u_u(0UL, (safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0xA1L, (g_213[0] = ((safe_mod_func_uint16_t_u_u((g_212 &= ((safe_mul_func_int8_t_s_s((g_18[2].f0.f5 == ((safe_mod_func_int16_t_s_s(((0x1DCAA67D54B7434ELL < g_18[2].f0.f1) | g_100), g_17.f0)) != 0L)), 0xF4L)) != g_100)), 0x283CL)) | g_18[2].f0.f1)))), g_35)))))
            { 
                return l_214[0];
            }
            else
            { 
                uint64_t l_215 = 0xE9F640BDDAC85E21LL;
                l_215--;
                g_18[2].f0.f2 = ((safe_add_func_uint64_t_u_u(l_196, ((safe_div_func_uint16_t_u_u((g_35 || (safe_lshift_func_uint8_t_u_u((g_224 = 0xBAL), 3))), (safe_add_func_uint64_t_u_u(g_213[2], 0xB6FBBB4AD64C46BDLL)))) , l_199[0]))) , l_215);
            }
            for (g_100 = 0; (g_100 != 24); g_100 = safe_add_func_uint16_t_u_u(g_100, 4))
            { 
                uint64_t l_235 = 0UL;
                int32_t l_242[3][3][5] = {{{2L,0x36BB701CL,0xAB292953L,0xAB292953L,0x36BB701CL},{0x97EB0138L,0x39F24ECAL,0x685B2B27L,0x36BB701CL,0x2CF8D8C5L},{0x39F24ECAL,0xAB292953L,0x685B2B27L,(-7L),0x685B2B27L}},{{0x2CF8D8C5L,0x2CF8D8C5L,0xAB292953L,0x97EB0138L,(-1L)},{0x39F24ECAL,(-1L),2L,0x36BB701CL,0x36BB701CL},{0x36BB701CL,4L,0x36BB701CL,0x39F24ECAL,(-1L)}},{{0x97EB0138L,0x685B2B27L,0x5916E1E9L,0xAB292953L,(-1L)},{0x2CF8D8C5L,(-7L),(-7L),0x2CF8D8C5L,0x36BB701CL},{2L,0x2CF8D8C5L,0x5916E1E9L,(-1L),0x685B2B27L}}};
                int i, j, k;
                l_199[0] |= (safe_sub_func_int16_t_s_s((0x6A42E51A4AEA5D3ELL > ((safe_lshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_235, (((safe_lshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((l_242[1][0][0] |= (g_18[2].f0.f3 = (l_197 , (safe_rshift_func_int8_t_s_u((0xE3C6FCBD07F21C68LL < g_212), g_224))))) <= l_9), 8UL)), g_18[2].f0.f0)) || l_214[0]) ^ g_224))), g_224)) >= l_214[0])), l_9));
                return l_242[1][0][0];
            }
        }
        if ((((safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u((g_265 = ((((((l_199[0] = (safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((7UL >= (~((safe_add_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((~(l_214[0] < (g_264 = ((((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(6L, ((safe_rshift_func_uint16_t_u_s(l_9, g_18[2].f0.f0)) == l_199[0]))), l_263)) != g_213[2]) > l_199[0]) & 0UL)))), l_199[0])), g_18[2].f0.f0)) && g_18[2].f0.f4))), 0xC5L)), l_9))) < 18446744073709551610UL) ^ g_213[0]) == l_9) | (-1L)) , l_199[0])), (-1L))), 0x68L)) >= l_9) & g_212))
        { 
            uint64_t l_271 = 0x725B4D96CFDBA259LL;
            for (l_263 = 22; (l_263 < 56); l_263++)
            { 
                uint16_t l_268 = 0x49FFL;
                int32_t l_272 = 0L;
                l_272 = (((g_18[2].f0.f0 = l_268) || ((l_9 ^ ((safe_lshift_func_uint8_t_u_u(255UL, 3)) > l_271)) , 0x776989875F892B58LL)) ^ (-1L));
            }
            for (g_212 = 0; (g_212 <= 1); g_212 += 1)
            { 
                const int32_t l_287[5] = {1L,1L,1L,1L,1L};
                int i;
                g_213[g_212] = (safe_sub_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u((((g_277[1][1][0] , l_278) , (((safe_add_func_int64_t_s_s((l_278.f2.f0 , (safe_rshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_214[g_212], 65535UL)), l_287[4])), g_213[0]))), g_100)) || 18446744073709551615UL) | g_17.f0)) > l_199[0]), g_18[2].f0.f1)) ^ g_100) || g_213[2]), 1UL));
            }
            for (g_100 = 0; (g_100 > 58); ++g_100)
            { 
                int8_t l_294 = 0xA0L;
                int32_t l_295[3][3][1];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_295[i][j][k] = 0x8FD67EFAL;
                    }
                }
                if (g_18[2].f0.f1)
                    break;
                l_295[2][2][0] ^= (l_271 , (g_18[2].f0.f1 = (g_17.f1.f2 = (safe_sub_func_uint64_t_u_u((((g_18[2].f0.f4 > (g_18[2].f0.f1 > ((safe_lshift_func_int16_t_s_s((l_278.f2.f0 , g_18[2].f0.f2), 14)) | l_199[0]))) , l_278.f2) , 0x5E74D5A1B0B82856LL), l_294)))));
            }
        }
        else
        { 
            return g_265;
        }
        g_213[0] ^= 0x5287A03EL;
    }
    else
    { 
        for (g_17.f1.f1 = 0; (g_17.f1.f1 > (-24)); g_17.f1.f1--)
        { 
            for (g_94 = 2; (g_94 >= 0); g_94 -= 1)
            { 
                int i;
                return g_213[g_94];
            }
        }
        g_18[2].f0.f2 = g_277[1][1][0].f2;
    }
    return l_199[0];
}



static uint8_t  func_4(int32_t  p_5, uint32_t  p_6, int32_t  p_7, struct S1  p_8)
{ 
    int8_t l_179[1][2][5];
    int32_t l_184 = 0xD539769AL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
                l_179[i][j][k] = 0xF9L;
        }
    }
    l_184 = (safe_mul_func_int16_t_s_s((l_179[0][0][3] < (safe_unary_minus_func_uint32_t_u((safe_unary_minus_func_uint64_t_u((p_8.f0.f3 = ((g_35 , ((safe_mod_func_uint16_t_u_u(g_18[2].f0.f2, l_179[0][0][3])) , p_8)) , g_18[2].f0.f5))))))), p_6));
    for (g_17.f1.f3 = 0; (g_17.f1.f3 <= 31); g_17.f1.f3++)
    { 
        p_8.f0.f1 = g_18[2].f0.f1;
    }
    return g_100;
}



static struct S1  func_12(union U4  p_13, union U4  p_14, int64_t  p_15, struct S1  p_16)
{ 
    uint8_t l_19 = 0UL;
    uint64_t l_20 = 4UL;
    struct S0 l_36 = {0x773B032F891D9855LL,0xC7BD553FL,0x27E0E8BBL,18446744073709551613UL,-1L,0L};
    struct S1 l_176 = {{0x562FC393A487DCECLL,6L,0xB57901DCL,0xA3F75A566C474EC6LL,0x52951BB2A3436E75LL,7L}};
    g_18[2].f0.f2 ^= l_19;
    ++l_20;
    if (l_20)
    { 
        uint64_t l_31[3][2][2] = {{{0x9C4D355714A8A5A2LL,0x9C4D355714A8A5A2LL},{0x5EFF85A0455D89F8LL,0x9C4D355714A8A5A2LL}},{{0x9C4D355714A8A5A2LL,0x5EFF85A0455D89F8LL},{0x9C4D355714A8A5A2LL,0x9C4D355714A8A5A2LL}},{{0x5EFF85A0455D89F8LL,0x9C4D355714A8A5A2LL},{0x9C4D355714A8A5A2LL,0x5EFF85A0455D89F8LL}}};
        int32_t l_32 = 0xF140B356L;
        int i, j, k;
        if (func_23(p_16.f0.f5, (safe_div_func_uint16_t_u_u(((g_35 = ((safe_mul_func_uint16_t_u_u((l_31[1][1][1] = 0xB6AFL), ((l_32 |= l_19) && (safe_add_func_uint16_t_u_u(p_13.f0, g_17.f2))))) , l_31[1][1][1])) & p_16.f0.f3), p_16.f0.f0)), l_36))
        { 
            struct S1 l_134 = {{0x94D6089050E94D9BLL,0xEA6A7480L,1L,4UL,-1L,0x4CEEL}};
            int16_t l_140 = (-6L);
            for (l_36.f4 = 0; (l_36.f4 == (-1)); --l_36.f4)
            { 
                int8_t l_121 = (-2L);
                if (p_13.f0)
                    break;
                l_121 = g_18[2].f0.f5;
                g_18[2].f0.f2 &= (p_14 , ((255UL != (safe_add_func_uint32_t_u_u(l_36.f0, ((safe_add_func_uint32_t_u_u((((((safe_add_func_int16_t_s_s((safe_div_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((l_36.f1 ^ (-10L)) && p_16.f0.f5), 2)), 0x6BL)) && 0xDE577B4CL) || l_121), p_15)), g_18[2].f0.f5)) , p_16) , g_18[2].f0.f1) == p_16.f0.f4) || 0x1B57L), p_16.f0.f1)) && l_31[1][1][1])))) | 0x35L));
            }
            for (l_19 = 0; (l_19 <= 1); l_19 += 1)
            { 
                return l_134;
            }
            g_18[2].f0.f1 = (((+(safe_mul_func_int8_t_s_s(l_32, l_36.f1))) < (((l_36 , (safe_rshift_func_int16_t_s_u((l_36.f2 = ((((g_18[2].f0.f2 ^ 2L) <= l_140) || g_94) | l_36.f2)), 3))) , g_18[2].f0.f4) == p_14.f0)) > 0xB99CL);
        }
        else
        { 
            for (p_13.f1.f2 = 0; (p_13.f1.f2 <= 1); p_13.f1.f2 += 1)
            { 
                g_18[2].f0.f2 = ((safe_sub_func_int8_t_s_s(((g_17.f2 < (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(((g_94 |= (safe_rshift_func_int16_t_s_u(g_35, 9))) | p_16.f0.f2), (safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(g_35, p_13.f2)), g_18[2].f0.f4)))), 0))) < g_18[2].f0.f0), p_16.f0.f2)) != p_13.f0);
            }
        }
        l_32 ^= 5L;
        for (p_16.f0.f0 = 0; (p_16.f0.f0 == 51); p_16.f0.f0 = safe_add_func_uint8_t_u_u(p_16.f0.f0, 2))
        { 
            int64_t l_174 = 0x32A730D9EEDE39AELL;
            g_18[2].f0.f2 |= (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((0x6DD06A0EL >= (safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((l_174 = (safe_rshift_func_uint16_t_u_u((((safe_div_func_int64_t_s_s(p_13.f2, ((((safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((0x8FE63D49L ^ ((safe_sub_func_int32_t_s_s(0x4FB355C9L, 8L)) , p_16.f0.f4)), g_18[2].f0.f4)) && g_100), g_18[2].f0.f3)), g_18[2].f0.f1)) , g_94) , g_35) || p_16.f0.f0))) > p_13.f2) <= l_36.f4), 15))))), g_18[2].f0.f3))) | (-5L)), 0)), g_94));
            if (p_16.f0.f0)
                continue;
        }
    }
    else
    { 
        struct S1 l_175[4][5][2] = {{{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}},{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,1L,0xAC6F2265L,0UL,0x4CA53C526259D638LL,1L}}},{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}}},{{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}}},{{{18446744073709551615UL,1L,0xAC6F2265L,0UL,0x4CA53C526259D638LL,1L}},{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}}},{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}},{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,1L,0xAC6F2265L,0UL,0x4CA53C526259D638LL,1L}}}},{{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}},{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}}},{{{18446744073709551615UL,1L,0xAC6F2265L,0UL,0x4CA53C526259D638LL,1L}},{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}}},{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}}},{{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,1L,0xAC6F2265L,0UL,0x4CA53C526259D638LL,1L}}},{{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}},{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}}},{{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}},{{0x54C0729605C3BE27LL,-1L,-1L,0xACE6F17F63BE11BCLL,-5L,1L}}},{{{18446744073709551615UL,8L,0x9D2D600BL,0x3D5C9858875484EFLL,0x1E05A8AC66AC9901LL,-2L}},{{18446744073709551606UL,0L,0x893D1EF5L,0xFE4D6D4BB3A84E4ELL,0L,1L}}}}};
        int i, j, k;
        return l_175[1][3][1];
    }
    return l_176;
}



static int32_t  func_23(uint32_t  p_24, uint32_t  p_25, struct S0  p_26)
{ 
    int64_t l_45 = 0x18D198D803B567ABLL;
    int32_t l_81 = 0xAD14953BL;
    int32_t l_83 = 0xFF48D525L;
    uint16_t l_112 = 65530UL;
    for (g_17.f1.f2 = 0; (g_17.f1.f2 >= 27); g_17.f1.f2++)
    { 
        uint32_t l_48 = 0xE8445995L;
        int32_t l_49 = 0L;
        uint64_t l_84[4] = {0x510901DBA863D3F5LL,0x510901DBA863D3F5LL,0x510901DBA863D3F5LL,0x510901DBA863D3F5LL};
        int i;
        if ((l_49 = (safe_sub_func_int8_t_s_s(((((((p_26.f1 < ((safe_mod_func_int32_t_s_s(((l_45 <= ((g_17.f0 & ((safe_sub_func_uint32_t_u_u((g_18[2] , p_25), p_26.f3)) & 0xC032BE65L)) != g_17.f2)) & g_35), (-2L))) , l_48)) > l_45) & g_18[2].f0.f3) <= p_26.f1) == 0L) != p_25), l_48))))
        { 
            p_26.f1 = p_24;
        }
        else
        { 
            int8_t l_50[3];
            int32_t l_63 = 4L;
            int64_t l_82[5][2];
            int i, j;
            for (i = 0; i < 3; i++)
                l_50[i] = 0L;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_82[i][j] = 0x088466DEC5612EDFLL;
            }
            l_50[0] = 0L;
            for (p_24 = 0; (p_24 != 35); p_24 = safe_add_func_uint32_t_u_u(p_24, 7))
            { 
                p_26.f1 &= ((g_18[2].f0.f4 = (safe_sub_func_int64_t_s_s(((safe_mod_func_int16_t_s_s(p_24, (safe_add_func_uint8_t_u_u((l_49 |= (0xABL <= (l_63 = (safe_rshift_func_int8_t_s_u(0L, ((safe_lshift_func_uint16_t_u_s(p_26.f0, p_24)) > p_26.f2)))))), p_26.f5)))) ^ l_45), (-5L)))) > 9L);
            }
            for (p_26.f1 = 16; (p_26.f1 <= 29); p_26.f1 = safe_add_func_uint32_t_u_u(p_26.f1, 6))
            { 
                uint64_t l_78[4][1][3];
                int32_t l_79 = (-1L);
                int32_t l_80 = 2L;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_78[i][j][k] = 0xDD939A86AC4A701ALL;
                    }
                }
                g_18[2].f0.f1 = (-10L);
                p_26.f2 = ((((!(!g_18[2].f0.f0)) >= (((safe_rshift_func_int16_t_s_u(0xA7F8L, ((safe_sub_func_uint64_t_u_u(0xB053F5E9E6483285LL, ((((safe_div_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(g_18[2].f0.f5, p_26.f5)), g_35)), l_48)) , 4294967295UL) == p_25) <= g_18[2].f0.f5))) || l_78[2][0][2]))) <= 7L) != l_78[3][0][2])) && g_18[2].f0.f2) == 1UL);
                --l_84[1];
            }
        }
    }
    for (g_17.f1.f3 = (-8); (g_17.f1.f3 >= 47); g_17.f1.f3 = safe_add_func_int16_t_s_s(g_17.f1.f3, 4))
    { 
        int32_t l_91 = (-8L);
        l_91 &= (safe_div_func_int64_t_s_s((g_18[2] , g_18[2].f0.f3), g_18[2].f0.f2));
        p_26.f2 |= ((p_26.f0 || (safe_div_func_int8_t_s_s(((g_94 , (safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s(g_18[2].f0.f1, (((safe_unary_minus_func_int16_t_s((g_18[2].f0 , 0x2B1DL))) == 0x38L) ^ 5UL))) || g_17.f2) > l_83), g_94))) , g_94), g_35))) || 5L);
    }
    if (((((g_100 |= l_45) , p_26.f5) , ((safe_sub_func_uint32_t_u_u(((safe_add_func_int64_t_s_s((g_18[2].f0 , 0xA62F8029A732090DLL), 4L)) | p_26.f5), 0x53070A51L)) , g_94)) == l_83))
    { 
        int8_t l_111[1];
        int i;
        for (i = 0; i < 1; i++)
            l_111[i] = 1L;
        g_18[2].f0.f1 = (safe_mod_func_int16_t_s_s(g_18[2].f0.f1, (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(l_111[0], p_24)), 0))));
        return l_112;
    }
    else
    { 
        uint8_t l_113[2][3] = {{0x2FL,0x2FL,0x2FL},{251UL,251UL,251UL}};
        int i, j;
        g_17.f1.f1 = 0x2A2FD130L;
        if (p_26.f5)
            goto lbl_116;
lbl_116:
        --l_113[1][0];
        for (l_45 = (-16); (l_45 == 17); l_45 = safe_add_func_int64_t_s_s(l_45, 6))
        { 
            return g_100;
        }
    }
    return l_45;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17.f0, "g_17.f0", print_hash_value);
    transparent_crc(g_17.f2, "g_17.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_18[i].f0.f0, "g_18[i].f0.f0", print_hash_value);
        transparent_crc(g_18[i].f0.f1, "g_18[i].f0.f1", print_hash_value);
        transparent_crc(g_18[i].f0.f2, "g_18[i].f0.f2", print_hash_value);
        transparent_crc(g_18[i].f0.f3, "g_18[i].f0.f3", print_hash_value);
        transparent_crc(g_18[i].f0.f4, "g_18[i].f0.f4", print_hash_value);
        transparent_crc(g_18[i].f0.f5, "g_18[i].f0.f5", print_hash_value);

    }
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_213[i], "g_213[i]", print_hash_value);

    }
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_277[i][j][k].f0, "g_277[i][j][k].f0", print_hash_value);
                transparent_crc(g_277[i][j][k].f2, "g_277[i][j][k].f2", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
