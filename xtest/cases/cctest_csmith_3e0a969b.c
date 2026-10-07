// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3e0a969b.c --- cctest case csmith_3e0a969b (csmith seed 1040881307)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x88812d31 */
/* @exp_ticks 0x1fbf */
/* @sim_err 4278 */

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

// Options:   -s 1040881307 -o /tmp/csmith_gen_1114e1qy/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int16_t  f1;
   const int8_t  f2;
   uint32_t  f3;
   int32_t  f4;
};

struct S1 {
   int32_t  f0;
   uint16_t  f1;
   const uint64_t  f2;
   struct S0  f3;
   int32_t  f4;
};

union U2 {
   uint64_t  f0;
};


static int32_t g_2 = 0x8C9F3690L;
static int16_t g_13[1] = {0xCE55L};
static struct S1 g_24 = {-1L,0UL,18446744073709551607UL,{0x9ED7D413L,0x53BFL,1L,1UL,9L},0xBD907C4EL};
static uint8_t g_28[3][5] = {{255UL,0UL,0xFCL,0UL,255UL},{255UL,0UL,0xFCL,0UL,255UL},{255UL,0UL,0xFCL,0UL,255UL}};
static uint16_t g_30 = 65534UL;
static int32_t g_38 = 0x0BB6E743L;
static int32_t g_77 = 0x3CEC1DFBL;
static int32_t g_78 = 0xA8626FBEL;
static union U2 g_87 = {0x2D563F42B182C9CBLL};
static uint32_t g_229[5] = {0x7DE9B010L,0x7DE9B010L,0x7DE9B010L,0x7DE9B010L,0x7DE9B010L};
static uint8_t g_249 = 0x93L;
static int8_t g_258 = 0L;



static int64_t  func_1(void);
static int32_t  func_5(uint32_t  p_6, int32_t  p_7);
static uint32_t  func_8(int32_t  p_9, uint32_t  p_10, int64_t  p_11, int64_t  p_12);
static uint16_t  func_14(uint8_t  p_15, int32_t  p_16, int8_t  p_17);




static int64_t  func_1(void)
{ 
    const int16_t l_20 = (-1L);
    int8_t l_293[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_293[i][j] = 1L;
    }
    for (g_2 = 0; (g_2 <= 15); ++g_2)
    { 
        uint32_t l_228 = 18446744073709551615UL;
        int32_t l_233 = 0xCC4FC7FCL;
        struct S0 l_245 = {0x285D8874L,1L,0x6CL,0xBD2D59B1L,0x5989249AL};
        int32_t l_247 = 0xE3A59E25L;
        int32_t l_248 = 0xF0CECDE5L;
        uint64_t l_292 = 0UL;
        l_228 = func_5(func_8(g_13[0], (g_2 | (func_14(g_2, ((safe_mod_func_uint32_t_u_u(((((2UL >= g_13[0]) ^ g_13[0]) | 0x15FB57A6L) | l_20), g_2)) ^ g_13[0]), g_13[0]) <= (-8L))), g_13[0], g_24.f3.f1), l_20);
        if (((g_229[2] = g_28[2][2]) <= ((l_20 != (((g_24.f3 , (((safe_unary_minus_func_uint32_t_u(((l_233 |= (safe_lshift_func_uint16_t_u_u((g_24.f3.f4 >= 0UL), l_228))) , g_28[2][3]))) & 4294967295UL) & l_20)) > g_24.f3.f3) >= 0xE3AA4E0CL)) == 1L)))
        { 
            int8_t l_246 = 0xEDL;
            for (g_24.f3.f4 = 12; (g_24.f3.f4 > (-29)); g_24.f3.f4--)
            { 
                uint16_t l_244 = 0x147BL;
                l_248 ^= (l_247 = (safe_add_func_int16_t_s_s(1L, (((((safe_lshift_func_uint8_t_u_u((((((g_77 || (safe_rshift_func_uint8_t_u_s(((l_233 = 0x846025C1FB0D2161LL) || (safe_mod_func_int16_t_s_s(0xC398L, 5UL))), 6))) , l_244) , l_245) , 5UL) | l_246), g_87.f0)) == l_246) || 0x81741E53L) < g_24.f3.f2) ^ 0x6662E9EBED4AC576LL))));
            }
            --g_249;
        }
        else
        { 
            uint16_t l_257 = 65534UL;
            int32_t l_259 = 0x83BDC9ACL;
            int32_t l_274 = 1L;
            uint8_t l_277 = 0xFBL;
            if ((((g_38 = (g_24.f0 = ((0xAAL > (g_24.f3.f4 ^ ((l_259 = (!(g_258 = ((safe_mul_func_int8_t_s_s(l_20, ((l_233 ^= (safe_mod_func_uint8_t_u_u(252UL, g_249))) | 0x9F382728A352BA2ALL))) || l_257)))) <= 0UL))) & g_24.f3.f1))) || g_24.f3.f1) && g_24.f0))
            { 
                int8_t l_272 = 0x7BL;
                int32_t l_273 = 0xA1AEEB0FL;
                l_259 = (safe_mul_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((l_20 != ((l_248 = ((l_233 = l_259) , (safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((-4L), (g_24.f3.f3 >= l_233))), g_28[1][0])))) , l_245.f3)) && g_24.f3.f1), l_245.f1)), 0x136FB27EF69D77BALL)), g_24.f0));
                g_38 = (safe_mod_func_uint64_t_u_u(((((((l_274 ^= (((0xF3L < l_272) , ((0x2DA5L != (g_13[0] = (l_273 = l_259))) ^ (-1L))) >= 0x781DL)) && g_78) >= g_24.f0) < g_24.f0) && g_87.f0) , l_259), 0x9AF8CABC829ADCCFLL));
                l_293[0][1] = (safe_div_func_int32_t_s_s(0xFC8C9FE2L, (0x53L ^ ((l_277++) == ((((safe_sub_func_int64_t_s_s((safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s(0xD218L, ((((safe_mul_func_int16_t_s_s((g_13[0] = g_24.f3.f1), g_24.f1)) >= 0xDD12L) | (-8L)) , g_24.f1))), l_245.f4)) , (-8L)), l_272)), g_24.f3.f4)), g_87.f0)) | l_292) == 0x8F0CL) <= 0xCBD8L)))));
            }
            else
            { 
                uint32_t l_294 = 18446744073709551615UL;
                l_294++;
            }
        }
    }
    return l_20;
}



static int32_t  func_5(uint32_t  p_6, int32_t  p_7)
{ 
    g_24.f0 &= (g_38 = g_24.f3.f2);
    return g_13[0];
}



static uint32_t  func_8(int32_t  p_9, uint32_t  p_10, int64_t  p_11, int64_t  p_12)
{ 
    uint64_t l_109[2][2];
    int32_t l_110[1];
    union U2 l_140 = {0x3FB221D915B70ED8LL};
    int32_t l_227 = (-8L);
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_109[i][j] = 0xADF120AA44865339LL;
    }
    for (i = 0; i < 1; i++)
        l_110[i] = (-2L);
    if ((safe_rshift_func_int8_t_s_s(1L, 3)))
    { 
        int8_t l_111 = (-9L);
        int32_t l_119[4][5][5] = {{{0L,0xB6A621C5L,0xB06419DAL,0xB6A621C5L,0L},{0xB73896F9L,2L,0x73297CB3L,2L,0xB73896F9L},{0L,0xB6A621C5L,0xB06419DAL,0xB6A621C5L,0L},{0xB73896F9L,2L,0x73297CB3L,2L,0xB73896F9L},{0L,0xB6A621C5L,0xB06419DAL,0xB6A621C5L,0L}},{{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L}},{{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L}},{{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L},{0xB6A621C5L,0xF034421CL,0x53BA19E5L,0xF034421CL,0xB6A621C5L},{2L,(-1L),2L,(-1L),2L}}};
        int32_t l_141 = (-1L);
        int i, j, k;
        if (p_11)
        { 
            int32_t l_108 = 5L;
            if ((safe_div_func_int32_t_s_s(((l_111 = (((safe_sub_func_uint8_t_u_u((--g_28[1][2]), l_108)) & ((1L | ((l_110[0] = (0xCC1CL >= l_109[1][1])) && g_30)) , 255UL)) < 4L)) && g_24.f2), g_78)))
            { 
                return p_12;
            }
            else
            { 
                return g_24.f4;
            }
        }
        else
        { 
lbl_121:
            for (p_11 = 0; (p_11 <= 2); p_11 += 1)
            { 
                l_119[1][0][2] = (((safe_mul_func_int16_t_s_s((l_110[0] = l_111), (g_13[0] = (safe_mul_func_uint16_t_u_u((g_30 && (safe_unary_minus_func_uint8_t_u(p_11))), (safe_mod_func_uint32_t_u_u(0x2465745EL, l_109[1][1]))))))) , p_12) >= g_24.f3.f3);
            }
            if (l_111)
                goto lbl_120;
lbl_120:
            l_110[0] = ((p_12 | 1L) | p_10);
            if (p_12)
                goto lbl_121;
        }
        g_24.f0 = ((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((!(safe_mul_func_int8_t_s_s((l_110[0] = g_24.f3.f0), (safe_lshift_func_uint8_t_u_s((~(safe_add_func_int16_t_s_s((l_141 = ((safe_sub_func_uint32_t_u_u(p_12, (((g_30 = (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u(((l_140 , g_2) != p_12), l_119[3][0][3])), 6))) == 0xD35FL) >= g_78))) && g_24.f2)), 3L))), p_12))))) | g_24.f1), l_109[1][1])), 7)) == p_9);
    }
    else
    { 
        uint32_t l_152 = 0x3911739DL;
        int32_t l_153 = 0x4E85139CL;
        for (p_10 = 24; (p_10 < 9); p_10 = safe_sub_func_uint32_t_u_u(p_10, 4))
        { 
            for (g_24.f0 = 0; g_24.f0 < 1; g_24.f0 += 1)
            {
                l_110[g_24.f0] = 9L;
            }
            for (g_30 = 0; (g_30 <= 0); g_30 += 1)
            { 
                int i;
                g_24.f0 = (((--g_24.f1) == 0xAE63L) , ((safe_mul_func_uint16_t_u_u((((safe_mod_func_int16_t_s_s((((-6L) < (g_38 = ((safe_mul_func_int16_t_s_s((g_13[g_30] ^ (((((g_24.f3.f1 && p_12) <= p_12) ^ l_152) | 0xCAL) >= g_24.f3.f3)), g_24.f3.f0)) & p_9))) != 65535UL), p_9)) & g_87.f0) < g_24.f0), g_87.f0)) != l_110[0]));
            }
        }
        l_153 = (p_11 > (-1L));
        for (g_24.f3.f0 = 0; (g_24.f3.f0 == 10); g_24.f3.f0 = safe_add_func_int64_t_s_s(g_24.f3.f0, 3))
        { 
            g_24.f0 &= (safe_lshift_func_uint16_t_u_s((!(((safe_lshift_func_uint16_t_u_s((((g_24.f1 > (((safe_div_func_int32_t_s_s((~(0L != g_28[1][2])), 0xA8A1F86FL)) , 4294967289UL) >= l_109[1][1])) & l_153) != p_9), g_2)) <= g_24.f2) || p_10)), l_140.f0));
        }
    }
    for (g_78 = (-8); (g_78 >= (-19)); --g_78)
    { 
        uint8_t l_188 = 0x93L;
        int32_t l_193 = (-1L);
        l_110[0] = 0x8EFF228AL;
        if ((((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((p_11 , ((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((((0x02L != l_110[0]) , (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s((l_188 = (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((-9L), 3)), p_12))), g_24.f3.f2)), (-9L))), 9L))) > g_28[1][2]) | p_11), 13)), 8)) < 0L), 7UL)) != 0x08496AEBFDBDBAA6LL), g_78)) , 0x8D00L) > 0xEAFAL) | 0x5590L)), 7)), g_24.f3.f2)) & 5L) & g_24.f3.f1))
        { 
            return g_24.f3.f1;
        }
        else
        { 
            int8_t l_196 = 0xE4L;
            int32_t l_197 = (-1L);
            for (g_24.f4 = 0; (g_24.f4 == (-18)); g_24.f4 = safe_sub_func_uint32_t_u_u(g_24.f4, 3))
            { 
                l_193 = (safe_sub_func_int16_t_s_s((-9L), p_10));
                l_197 = (((safe_rshift_func_uint16_t_u_s(p_12, 5)) , l_196) != 4L);
            }
        }
        l_110[0] = ((safe_add_func_uint16_t_u_u((7L == g_30), p_10)) ^ (safe_sub_func_int64_t_s_s(g_30, p_12)));
    }
    for (p_9 = 0; (p_9 <= 17); ++p_9)
    { 
        int16_t l_204 = 0L;
        int32_t l_205[1][4][3] = {{{(-1L),(-1L),(-1L)},{8L,8L,8L},{(-1L),(-1L),(-1L)},{8L,8L,8L}}};
        int i, j, k;
        l_205[0][1][1] &= l_204;
        l_205[0][3][1] = (l_227 &= (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((((safe_lshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_add_func_int16_t_s_s(g_24.f1, (safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s((p_9 && (safe_div_func_int64_t_s_s((~(0xD3L != (safe_div_func_int64_t_s_s((g_24.f3.f0 > 0x0EC45A456930D83ELL), g_24.f3.f4)))), p_12))), l_110[0])), 0x4CDD5964DF9D1658LL)))), l_204)), l_110[0])) > g_2) | 0UL) != 1L) & g_30), g_24.f3.f0)), l_205[0][1][0])), g_24.f3.f0)));
    }
    return l_227;
}



static uint16_t  func_14(uint8_t  p_15, int32_t  p_16, int8_t  p_17)
{ 
    const uint64_t l_23 = 1UL;
    int32_t l_37 = 0xC35C241EL;
    int32_t l_50 = 1L;
    for (p_17 = 3; (p_17 <= 27); p_17 = safe_add_func_int64_t_s_s(p_17, 9))
    { 
        uint8_t l_25 = 0x6BL;
        int32_t l_29 = 0xCEFCE06DL;
        uint32_t l_49 = 18446744073709551615UL;
        struct S1 l_63 = {2L,65532UL,18446744073709551613UL,{-1L,0L,0x49L,4294967293UL,5L},0x361F3D49L};
        l_29 = (((g_28[1][2] = ((((l_25 = (l_23 < (g_24 , 18446744073709551615UL))) & (safe_sub_func_uint8_t_u_u(g_24.f3.f1, l_23))) , p_15) == (-10L))) , 0x4FCE88636EEBCB17LL) ^ g_24.f3.f3);
        g_30 ^= g_24.f0;
        if ((((safe_unary_minus_func_uint64_t_u(((safe_mul_func_uint8_t_u_u((!((((safe_div_func_int16_t_s_s(0L, g_24.f4)) ^ ((0xF40BL & ((0x1EDEL | g_24.f3.f1) <= l_23)) , 1L)) > l_25) <= 0xD12EF611L)), p_16)) == g_30))) == 0x128B80BBE90AECF9LL) == 0x29L))
        { 
            uint16_t l_39[2][3][1] = {{{0x1F2AL},{0xBB4DL},{0x1F2AL}},{{0xBB4DL},{0x1F2AL},{0xBB4DL}}};
            int32_t l_51 = 0x4046227AL;
            int i, j, k;
            --l_39[0][1][0];
            for (g_24.f1 = 0; (g_24.f1 < 55); g_24.f1 = safe_add_func_uint64_t_u_u(g_24.f1, 1))
            { 
                int32_t l_46 = 1L;
                l_51 |= (safe_rshift_func_uint16_t_u_u((l_46 = 65532UL), (g_24.f3.f0 > ((safe_lshift_func_uint16_t_u_u(((l_50 = ((p_17 < (0x8AE633C5L >= 0xC6C064B5L)) & l_49)) & 247UL), 14)) , p_16))));
                g_38 = (+(((safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((l_39[1][1][0] != (safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((((l_37 > (l_63 , (safe_div_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(l_49, 0xADDA3982L)) && 248UL), l_37)))) && p_16) && 0xA1D0942DF00AC9E8LL) && p_16), g_2)), l_63.f2))) || l_46), 0x18L)), p_17)), p_17)) ^ (-8L)) != g_2));
                p_16 = (safe_mod_func_uint8_t_u_u((l_46 < (safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((-1L) && (g_78 |= (l_51 = ((+(safe_mod_func_int16_t_s_s(g_24.f2, (((g_77 = l_37) | l_46) ^ 0x3BE3L)))) || (-2L))))), g_13[0])), l_39[0][1][0]))), g_24.f0));
            }
        }
        else
        { 
            const uint16_t l_88 = 0x2F9BL;
            uint64_t l_89 = 18446744073709551614UL;
            int32_t l_98 = 4L;
            if ((safe_add_func_uint16_t_u_u(g_24.f3.f1, (safe_div_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_int32_t_s_s((((l_37 = p_17) == 0x9CL) ^ (g_87 , 0x0849DA61L)), p_15)), p_16)), l_88)))))
            { 
                return l_89;
            }
            else
            { 
                int8_t l_99[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_99[i] = 0x41L;
                l_99[1] = (safe_mul_func_int16_t_s_s((((l_98 &= (g_28[1][2] = (((l_37 |= (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(p_17, 4)), (g_13[0] >= g_87.f0))), 9))) , g_87.f0) , l_29))) <= 0x7EL) | (-1L)), g_24.f1));
                if (g_77)
                    break;
                return p_16;
            }
        }
    }
    return l_50;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_13[i], "g_13[i]", print_hash_value);

    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3.f0, "g_24.f3.f0", print_hash_value);
    transparent_crc(g_24.f3.f1, "g_24.f3.f1", print_hash_value);
    transparent_crc(g_24.f3.f2, "g_24.f3.f2", print_hash_value);
    transparent_crc(g_24.f3.f3, "g_24.f3.f3", print_hash_value);
    transparent_crc(g_24.f3.f4, "g_24.f3.f4", print_hash_value);
    transparent_crc(g_24.f4, "g_24.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_229[i], "g_229[i]", print_hash_value);

    }
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
