// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_05eb1d0d.c --- cctest case csmith_05eb1d0d (csmith seed 99294477)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4983c50a */
/* @exp_ticks 0x163a */
/* @sim_err 3.18 */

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

// Options:   -s 99294477 -o /tmp/csmith_gen_jqhfarho/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int32_t  f1;
   const int64_t  f2;
   const uint16_t  f3;
   const uint32_t  f4;
   const int16_t  f5;
};

union U2 {
   uint32_t  f0;
   uint32_t  f1;
   struct S0  f2;
};


static uint32_t g_9 = 0x36B16B47L;
static uint32_t g_17[5][5] = {{0x76E5B14FL,0xFF63588CL,0xF6CC9CA3L,0xF6CC9CA3L,0xFF63588CL},{0x6E74E800L,3UL,4294967295UL,4294967295UL,3UL},{0x76E5B14FL,0xFF63588CL,0xF6CC9CA3L,0xF6CC9CA3L,0xFF63588CL},{0x6E74E800L,3UL,4294967295UL,4294967295UL,3UL},{0x76E5B14FL,0xFF63588CL,0xF6CC9CA3L,0xF6CC9CA3L,0xFF63588CL}};
static int32_t g_25 = 0xF23E4692L;
static int32_t g_26 = 0xD514FAF1L;
static uint16_t g_39 = 65533UL;
static union U2 g_42[4][4][3] = {{{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}},{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}}},{{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}},{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}}},{{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}},{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}}},{{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}},{{1UL},{0x4AA3E851L},{1UL}},{{0x49389D0EL},{0x49389D0EL},{0x49389D0EL}}}};
static uint64_t g_46[4][2] = {{0xE1BF9D45AA775BEBLL,0xE1BF9D45AA775BEBLL},{0x73301997FBCB15E7LL,0xE1BF9D45AA775BEBLL},{0xE1BF9D45AA775BEBLL,0x73301997FBCB15E7LL},{0xE1BF9D45AA775BEBLL,0xE1BF9D45AA775BEBLL}};
static uint8_t g_49 = 255UL;
static uint32_t g_53 = 0x80504C99L;
static int16_t g_72 = (-9L);
static uint16_t g_74 = 0xB0F8L;
static uint32_t g_90 = 0UL;
static uint32_t g_100 = 0x64A2822DL;
static uint8_t g_116 = 0x26L;
static uint64_t g_129 = 0x58067933A92D2993LL;
static int64_t g_138 = 0xF82D9EA51855DDAELL;
static int8_t g_139 = (-1L);
static int32_t g_142 = 0x8B080850L;
static int32_t g_143[1] = {(-3L)};



static int16_t  func_1(void);
static int32_t  func_2(int64_t  p_3, int64_t  p_4, uint32_t  p_5, int16_t  p_6, int64_t  p_7);
static uint32_t  func_12(uint32_t  p_13, const int8_t  p_14, union U2  p_15, uint32_t  p_16);
static uint32_t  func_18(int8_t  p_19, const int32_t  p_20, struct S0  p_21, int16_t  p_22);




static int16_t  func_1(void)
{ 
    uint8_t l_8 = 0x29L;
    struct S0 l_27 = {-5L,-1L,0xD79339B8842B4CF2LL,0xA1EFL,18446744073709551615UL,9L};
    int32_t l_91 = 3L;
    uint64_t l_152 = 18446744073709551611UL;
    uint64_t l_155 = 0x56DFF3C42993B243LL;
    int32_t l_166 = (-1L);
    g_143[0] = func_2((g_9 = l_8), (l_91 = (g_90 = ((safe_div_func_uint32_t_u_u(func_12(((g_17[4][1] ^= 0x5A7B051AL) & func_18((g_26 = (safe_lshift_func_int8_t_s_s((((l_8 < l_8) && 9UL) , 0L), g_25))), g_25, l_27, l_27.f5)), g_25, g_42[0][0][1], g_42[0][0][1].f0), g_42[0][0][1].f1)) == 4294967289UL))), g_42[0][0][1].f0, g_42[0][0][1].f0, g_42[0][0][1].f1);
    l_91 = (safe_lshift_func_int16_t_s_s((((((((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((g_139 >= ((((safe_add_func_uint32_t_u_u(l_152, 0x7A1A6E00L)) && (((((safe_mod_func_uint16_t_u_u(l_27.f0, l_27.f1)) <= 0x513A33BA3285CC41LL) != g_42[0][0][1].f1) ^ 4294967295UL) & 0x22L)) <= l_155) ^ l_27.f0)), l_8)), 0x1AB2586FL)) , 0xF309D661L) , l_27.f3) != l_155) < 0x5BDEL) , (-1L)) || l_27.f3), 11));
    for (l_152 = 12; (l_152 == 14); l_152++)
    { 
        uint32_t l_169 = 0xAE170879L;
        int32_t l_187 = (-4L);
        int32_t l_192[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_192[i][j] = (-6L);
        }
        for (g_100 = 0; (g_100 > 48); ++g_100)
        { 
            int32_t l_160 = 0x6B2A51B1L;
            int32_t l_161 = 1L;
            int32_t l_162 = 0L;
            int32_t l_163 = 0xBCFC55BBL;
            int32_t l_164 = 0x73C17101L;
            int32_t l_165 = 0x5B1A2021L;
            int32_t l_167 = 0x9FE13895L;
            int32_t l_168 = 0x738818BCL;
            uint64_t l_190 = 0x86D6A5671BF8528BLL;
            int8_t l_191 = (-1L);
            l_169--;
            if (((safe_mul_func_int16_t_s_s((~((safe_mod_func_uint32_t_u_u(((((safe_div_func_uint32_t_u_u((l_164 , ((g_129 >= (!(safe_rshift_func_uint16_t_u_s((g_74 |= l_168), 2)))) || (+((safe_lshift_func_uint8_t_u_s((((safe_rshift_func_uint8_t_u_u((g_116++), 5)) && (l_27.f0 ^ 248UL)) >= g_100), l_190)) || l_169)))), l_27.f5)) >= g_46[3][0]) == g_25) , l_169), l_187)) ^ 0x58L)), g_139)) & g_53))
            { 
                return g_17[1][1];
            }
            else
            { 
                uint16_t l_193 = 0x2C73L;
                l_193++;
            }
            return g_100;
        }
    }
    return g_42[0][0][1].f1;
}



static int32_t  func_2(int64_t  p_3, int64_t  p_4, uint32_t  p_5, int16_t  p_6, int64_t  p_7)
{ 
    int64_t l_97[4][5] = {{0x8DB7D616EC0BA0D3LL,0x8DB7D616EC0BA0D3LL,4L,0x8DB7D616EC0BA0D3LL,0x8DB7D616EC0BA0D3LL},{0x4EC293C9755A17A5LL,0x8DB7D616EC0BA0D3LL,0x4EC293C9755A17A5LL,0x4EC293C9755A17A5LL,0x8DB7D616EC0BA0D3LL},{0x8DB7D616EC0BA0D3LL,0x4EC293C9755A17A5LL,0x4EC293C9755A17A5LL,0x8DB7D616EC0BA0D3LL,0x4EC293C9755A17A5LL},{0x8DB7D616EC0BA0D3LL,0x8DB7D616EC0BA0D3LL,4L,0x8DB7D616EC0BA0D3LL,0x8DB7D616EC0BA0D3LL}};
    uint64_t l_99 = 0xA77B68111800AB31LL;
    int32_t l_101[3][1][1];
    int32_t l_140 = 0x9F8BFC01L;
    uint8_t l_141 = 251UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_101[i][j][k] = (-1L);
        }
    }
    for (p_6 = 0; (p_6 <= (-11)); p_6 = safe_sub_func_uint32_t_u_u(p_6, 1))
    { 
        uint8_t l_102 = 0x4CL;
        int32_t l_120 = 0xE385C008L;
        for (g_49 = 0; (g_49 > 18); g_49 = safe_add_func_int32_t_s_s(g_49, 1))
        { 
            int8_t l_98 = 0x9DL;
            l_97[3][4] = (9UL & (~p_7));
            if (l_98)
                continue;
        }
        if (l_99)
        { 
            const int64_t l_113 = 1L;
            int32_t l_114 = 0xD9818953L;
            int32_t l_115 = 0x7D993E84L;
            int64_t l_119 = 0xCF541361E08BDFDFLL;
            if (p_4)
            { 
                g_100 = 0L;
            }
            else
            { 
                l_102++;
                l_101[0][0][0] &= ((safe_rshift_func_int16_t_s_u(g_46[0][0], 5)) ^ (l_102 >= (safe_mul_func_uint16_t_u_u((((l_102 , (safe_div_func_uint16_t_u_u((((safe_div_func_uint16_t_u_u(l_113, g_9)) , g_42[0][0][1].f0) <= l_102), g_17[4][1]))) >= p_3) >= 0x6FL), g_25))));
                ++g_116;
            }
            l_120 = l_119;
            l_115 = 0xB39C3AD0L;
        }
        else
        { 
            g_129 = (l_97[2][1] , (safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s((l_101[1][0][0] &= (safe_mul_func_uint8_t_u_u((g_49++), p_5))), 0x0F00L)), (((((-6L) | l_102) == p_7) != 0UL) , (-9L)))));
        }
    }
    g_143[0] = (g_90 | (g_142 ^= ((l_141 = (l_140 ^= (safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((l_101[1][0][0] , (0L >= (((safe_add_func_int64_t_s_s((g_138 = (p_5 <= 1L)), 1L)) , g_139) > 0x01L))), p_5)), 0x330BC39A6180E031LL)), p_6)))) != l_99)));
    return p_6;
}



static uint32_t  func_12(uint32_t  p_13, const int8_t  p_14, union U2  p_15, uint32_t  p_16)
{ 
    int64_t l_44[2][2][5] = {{{1L,1L,0x1F9F6D65DBDCDB7ALL,0x1F9F6D65DBDCDB7ALL,1L},{(-4L),(-1L),(-4L),(-1L),(-4L)}},{{1L,0x1F9F6D65DBDCDB7ALL,0x1F9F6D65DBDCDB7ALL,1L,1L},{0x64D14C5BDDF9C202LL,(-1L),0x64D14C5BDDF9C202LL,(-1L),0x64D14C5BDDF9C202LL}}};
    int32_t l_78 = 0xD6E25B9EL;
    int32_t l_89 = (-1L);
    int i, j, k;
    for (g_25 = 0; (g_25 <= 4); g_25 += 1)
    { 
        int32_t l_73 = 0xF66360CCL;
        int32_t l_83 = (-10L);
        for (p_16 = 1; (p_16 <= 4); p_16 += 1)
        { 
            int32_t l_45 = 0x5279C83BL;
            for (p_13 = 1; (p_13 <= 4); p_13 += 1)
            { 
                int32_t l_43[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_43[i] = (-1L);
                l_43[0] = g_17[p_16][p_16];
                return g_17[p_16][p_13];
            }
            g_46[3][1]--;
        }
        for (p_15.f2.f0 = 4; (p_15.f2.f0 >= 0); p_15.f2.f0 -= 1)
        { 
            int64_t l_52[5] = {7L,7L,7L,7L,7L};
            int i;
            for (g_39 = 0; (g_39 <= 4); g_39 += 1)
            { 
                int32_t l_71 = 0x72D3BEAFL;
                g_49++;
                g_53 &= l_52[2];
                g_74 = ((safe_unary_minus_func_uint16_t_u((0x2D15FFE8L > (safe_rshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((safe_div_func_int8_t_s_s(g_42[0][0][1].f0, (safe_mul_func_int8_t_s_s((g_72 ^= ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(0UL, ((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(0UL, (-1L))) == l_71), g_42[0][0][1].f0)) , g_39))), 65535UL)) <= 7L)), l_44[0][1][1])))) <= p_15.f1), l_73)) , l_71), g_49))))) & l_44[0][1][1]);
            }
        }
        for (l_73 = 1; (l_73 <= 4); l_73 += 1)
        { 
            int8_t l_77[4];
            int i;
            for (i = 0; i < 4; i++)
                l_77[i] = (-6L);
            l_78 |= (safe_add_func_uint64_t_u_u(18446744073709551607UL, l_77[3]));
            for (g_72 = 4; (g_72 >= 0); g_72 -= 1)
            { 
                l_89 &= (safe_mul_func_int16_t_s_s((-1L), ((l_83 = (safe_lshift_func_int16_t_s_u(0x9A85L, 10))) > (((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u((((safe_mod_func_uint16_t_u_u(g_42[0][0][1].f0, 1UL)) >= 18446744073709551613UL) > p_15.f1))), p_15.f1)) < p_14) <= l_78))));
            }
        }
    }
    return g_42[0][0][1].f0;
}



static uint32_t  func_18(int8_t  p_19, const int32_t  p_20, struct S0  p_21, int16_t  p_22)
{ 
    int64_t l_35[1][3][5] = {{{0x702C910760B96BC9LL,0x79F9F4AEC701401CLL,0x702C910760B96BC9LL,0x79F9F4AEC701401CLL,0x702C910760B96BC9LL},{0x7F5E175309757A83LL,0x7F5E175309757A83LL,0x7F5E175309757A83LL,0x7F5E175309757A83LL,0x7F5E175309757A83LL},{0x702C910760B96BC9LL,0x79F9F4AEC701401CLL,0x702C910760B96BC9LL,0x79F9F4AEC701401CLL,0x702C910760B96BC9LL}}};
    int32_t l_36 = 4L;
    int32_t l_37 = 0x028EC7DFL;
    int32_t l_38 = 0xD3B3E240L;
    int i, j, k;
    l_37 = (((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((l_35[0][0][3] = (!(p_21.f4 != (p_21.f3 <= 0x373CL)))) == (--g_39)), g_25)), g_25)) == 0xFF16CE65L), g_25)) , p_21.f5) <= l_38);
    return g_25;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_17[i][j], "g_17[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_42[i][j][k].f0, "g_42[i][j][k].f0", print_hash_value);
                transparent_crc(g_42[i][j][k].f1, "g_42[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_46[i][j], "g_46[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_143[i], "g_143[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
