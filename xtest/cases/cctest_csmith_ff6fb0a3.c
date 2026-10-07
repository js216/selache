// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff6fb0a3.c --- cctest case csmith_ff6fb0a3 (csmith seed 4285509795)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x27a5182f */
/* @exp_ticks 0x3adf */
/* @sim_err 6329 */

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

// Options:   -s 4285509795 -o /tmp/csmith_gen_mid2am3l/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   volatile uint16_t  f0;
   volatile uint16_t  f1;
   uint32_t  f2;
   const volatile uint32_t  f3;
   volatile uint32_t  f4;
   volatile int32_t  f5;
   volatile uint64_t  f6;
};


static int32_t g_2 = 0L;
static int32_t * volatile g_5 = (void*)0;
static int32_t g_7[4] = {(-7L),(-7L),(-7L),(-7L)};
static int8_t g_57 = (-6L);
static volatile struct S0 g_61 = {0UL,0x7AD4L,0xD23205E6L,0xD1F28301L,0xC36C1D66L,-1L,0x5181448718302CCALL};
static int32_t g_63 = 0x93911E74L;
static int32_t g_64[6] = {0x8B697689L,0x8B697689L,0x4911CCFEL,0x8B697689L,0x8B697689L,0x4911CCFEL};
static uint16_t g_75[4][4][7] = {{{1UL,1UL,1UL,0x19E4L,0xFFA2L,1UL,0xFFA2L},{0xFD32L,0x536EL,0x536EL,0xFD32L,0xF093L,0x572DL,0xFD32L},{0UL,0xFFA2L,7UL,7UL,0xFFA2L,0UL,0xF720L},{1UL,0xFD32L,65535UL,0x8149L,0x8149L,65535UL,0xFD32L}},{{0xFFA2L,0xF720L,0UL,0xFFA2L,7UL,7UL,0xFFA2L},{0x572DL,0x536EL,0UL,0x412CL,0x536EL,65535UL,65535UL},{0xF720L,7UL,1UL,7UL,0xF720L,1UL,0UL},{0x572DL,65535UL,0x412CL,0x572DL,0x412CL,65535UL,0x572DL}},{{9UL,0UL,1UL,0x5C9EL,0UL,0x5C9EL,1UL},{0x572DL,0x572DL,0x8149L,0x536EL,0xF093L,0x8149L,0xF093L},{0xF720L,1UL,1UL,0xF720L,0x5C9EL,9UL,0xF720L},{0UL,0xF093L,0x412CL,0x412CL,0xF093L,0UL,65535UL}},{{7UL,0xF720L,1UL,0UL,0UL,1UL,0xF720L},{0xF093L,65535UL,0UL,0xF093L,0x412CL,0x412CL,0xF093L},{9UL,0xF720L,9UL,0x5C9EL,0xF720L,1UL,1UL},{0x536EL,0xF093L,0x8149L,0xF093L,0x536EL,0x8149L,0x572DL}}};
static uint32_t g_95 = 0xDA348D5CL;
static int32_t *g_101 = &g_7[3];
static int32_t **g_100 = &g_101;
static int32_t *** volatile g_99 = &g_100;
static uint16_t *g_114 = (void*)0;
static uint16_t **g_113[7] = {&g_114,&g_114,&g_114,&g_114,&g_114,&g_114,&g_114};
static uint16_t ***g_120 = &g_113[3];
static volatile uint32_t g_129[2][2][2] = {{{0xB563853DL,0x43A6B221L},{0xB563853DL,0x43A6B221L}},{{0xB563853DL,0x43A6B221L},{0xB563853DL,0x43A6B221L}}};
static volatile int16_t g_145 = 1L;
static int16_t g_146[5] = {1L,1L,1L,1L,1L};
static int32_t g_147 = 1L;
static uint32_t g_148 = 18446744073709551615UL;
static struct S0 g_171[6] = {{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL},{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL},{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL},{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL},{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL},{0UL,0x5EA5L,18446744073709551615UL,1UL,0UL,1L,0x0E50DD9F3165B027LL}};
static volatile uint32_t g_196 = 4294967294UL;
static struct S0 g_234 = {65528UL,1UL,0x8388343CL,0x9074867DL,1UL,-4L,0x7CDC40B6075C13A6LL};
static int64_t g_242 = 0xD96BE51E04902860LL;
static uint8_t g_272 = 6UL;
static int8_t g_275[5][5][7] = {{{0L,1L,4L,4L,0x30L,0x9DL,0xEAL},{0xDCL,0x80L,0x6EL,0L,0x59L,0L,0x42L},{(-5L),0xDCL,4L,0xF0L,0x73L,0x42L,0xD3L},{(-1L),0x22L,0L,0x69L,8L,(-2L),0x72L},{(-2L),0xCDL,(-6L),0x1CL,0x85L,0xD3L,0x2DL}},{{4L,(-6L),(-8L),(-1L),0x85L,(-10L),3L},{0x69L,0x5BL,0xCDL,4L,8L,1L,8L},{9L,0xEAL,0xEAL,9L,0x73L,0xFBL,1L},{0x21L,1L,0L,(-5L),0x59L,0xACL,0xCDL},{(-6L),(-5L),0L,1L,0x30L,6L,1L}},{{0x5BL,(-7L),(-1L),0x22L,0L,0x69L,8L},{0x42L,0xD3L,0x30L,0x80L,(-8L),0xCFL,3L},{0L,0xACL,0x54L,0xCBL,0xFBL,0L,0xCDL},{0xDCL,0x22L,(-1L),0x6EL,0xFBL,0xACL,3L},{0x9DL,0x1CL,0x30L,0x5BL,0x5BL,0x30L,0x1CL}},{{0xCBL,0L,0x42L,0x1CL,0x54L,6L,0x98L},{0xACL,0x21L,0x72L,0xF0L,6L,8L,0L},{0xF0L,0xDCL,(-1L),0x1CL,0xD3L,0xCBL,6L},{(-10L),0L,0xD3L,0x5BL,3L,(-3L),1L},{0L,0x80L,0x22L,0x6EL,(-6L),0x69L,(-6L)}},{{0L,0L,0x85L,0x4CL,0x59L,0x69L,0x30L},{0L,(-6L),(-1L),(-8L),(-5L),(-3L),(-3L)},{0xCFL,0x85L,4L,0x85L,0xCFL,0xCBL,0L},{0L,0x30L,0xF0L,(-2L),9L,8L,(-1L)},{0x5BL,(-8L),0xEAL,0x21L,0L,6L,0x6EL}}};
static uint32_t g_278 = 0x2BC51397L;
static uint64_t g_304 = 18446744073709551615UL;
static struct S0 g_307 = {0x7BD3L,0xF7DAL,0UL,18446744073709551615UL,6UL,-5L,18446744073709551615UL};
static int32_t ** volatile g_357[2] = {&g_101,&g_101};
static int32_t ** volatile g_358 = &g_101;
static const int8_t g_382 = (-5L);
static volatile struct S0 g_392[2] = {{65534UL,0x54DBL,0x52A5139FL,0x07A063FFL,0x42335244L,-1L,8UL},{65534UL,0x54DBL,0x52A5139FL,0x07A063FFL,0x42335244L,-1L,8UL}};
static int32_t *g_402 = &g_7[3];
static int32_t *g_403 = &g_7[3];
static int32_t ** const g_401[6] = {&g_402,(void*)0,&g_402,&g_402,(void*)0,&g_402};
static int32_t ** const *g_400 = &g_401[3];
static const int32_t g_408 = 0x058202A9L;
static struct S0 g_412[4] = {{0x5AABL,0UL,0UL,18446744073709551608UL,4294967288UL,0x4339FA56L,0UL},{0x5AABL,0UL,0UL,18446744073709551608UL,4294967288UL,0x4339FA56L,0UL},{0x5AABL,0UL,0UL,18446744073709551608UL,4294967288UL,0x4339FA56L,0UL},{0x5AABL,0UL,0UL,18446744073709551608UL,4294967288UL,0x4339FA56L,0UL}};
static int32_t **** volatile g_519 = (void*)0;
static int32_t g_527 = 1L;
static int16_t *g_579[4][3] = {{&g_146[0],&g_146[0],&g_146[0]},{&g_146[0],&g_146[0],&g_146[0]},{&g_146[0],&g_146[0],&g_146[0]},{&g_146[0],&g_146[0],&g_146[0]}};
static int16_t **g_578 = &g_579[1][0];
static int16_t **g_580 = &g_579[0][0];
static volatile int32_t g_637 = 4L;
static volatile int32_t * volatile g_636 = &g_637;
static volatile int32_t g_655 = 0x5616BC69L;
static volatile struct S0 g_693 = {65531UL,65527UL,0x56F80C6DL,18446744073709551612UL,0x3ABB81B7L,0xE6D81A18L,9UL};
static int64_t *g_698[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int64_t **g_697[3] = {&g_698[1],&g_698[1],&g_698[1]};
static int64_t *** volatile g_699 = &g_697[2];
static int32_t *****g_710 = (void*)0;
static int64_t g_735 = 0xC69EEF839369413BLL;
static uint32_t g_923 = 18446744073709551608UL;
static uint8_t *g_982 = &g_272;
static uint8_t * volatile *g_981 = &g_982;
static volatile struct S0 g_1041 = {8UL,65534UL,0xBE43DD3DL,0x6CD1EEEFL,0x882AB7FDL,0xAB2D7AEEL,0x2A31B35A5548627ELL};
static int32_t * volatile g_1072 = (void*)0;



static uint32_t  func_1(void);
static int32_t * func_8(uint8_t  p_9, uint64_t  p_10, uint32_t  p_11, int32_t * p_12);
static struct S0  func_15(int8_t  p_16, int16_t  p_17, int32_t * p_18);
static uint32_t  func_26(int8_t  p_27, uint8_t  p_28, int8_t  p_29);
static uint8_t  func_32(uint32_t  p_33, uint8_t  p_34, int8_t  p_35);
static const int64_t  func_36(int64_t  p_37, int32_t * p_38, const int32_t * p_39, uint32_t  p_40, int32_t * p_41);
static int64_t  func_42(int32_t * p_43, int32_t * p_44, uint32_t  p_45, uint8_t  p_46, int64_t  p_47);
static int32_t * func_48(int8_t  p_49, uint64_t  p_50, int32_t * p_51);




static uint32_t  func_1(void)
{ 
    uint32_t l_21[1][1];
    int32_t *l_58 = &g_7[3];
    uint8_t **l_1029 = &g_982;
    int32_t *l_1032 = (void*)0;
    int64_t ***l_1082 = &g_697[2];
    int64_t ****l_1083 = &l_1082;
    const int64_t *l_1086 = &g_242;
    const int64_t **l_1085 = &l_1086;
    const int64_t ***l_1084 = &l_1085;
    int32_t ***l_1088 = &g_100;
    int32_t *** const * const l_1087 = &l_1088;
    int32_t *l_1089[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_21[i][j] = 4294967292UL;
    }
lbl_1033:
    for (g_2 = 0; (g_2 <= (-29)); g_2 = safe_sub_func_int16_t_s_s(g_2, 9))
    { 
        uint8_t l_13 = 0x9CL;
        int32_t l_175 = 0x63C8D22FL;
        int32_t l_1023 = (-1L);
        int8_t *l_1027 = &g_275[0][2][1];
        int8_t **l_1026 = &l_1027;
    }
    (*g_100) = l_58;
    if (g_2)
        goto lbl_1033;
    for (g_234.f2 = 0; (g_234.f2 <= 13); g_234.f2 = safe_add_func_int8_t_s_s(g_234.f2, 6))
    { 
        int8_t *l_1069 = &g_275[1][0][6];
        int8_t **l_1068 = &l_1069;
        int32_t l_1070 = 0x55B28275L;
        int32_t l_1071 = 0x66154C45L;
        for (g_57 = 0; (g_57 < 16); g_57 = safe_add_func_uint32_t_u_u(g_57, 5))
        { 
            uint32_t l_1038 = 0x5F782CBEL;
            int32_t l_1073[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1073[i] = (-9L);
            l_1073[0] = (l_1038 <= (safe_rshift_func_int16_t_s_s(((g_1041 , 1L) & ((safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((*g_982) = ((+(safe_mul_func_uint8_t_u_u(((l_1070 = (safe_rshift_func_int8_t_s_s(((**l_1068) = (0xA5L || ((~((*l_58) &= (**g_580))) >= (((safe_rshift_func_int8_t_s_u(3L, (safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_int32_t_s(((~(safe_add_func_uint32_t_u_u(((void*)0 != l_1068), l_1038))) & l_1070))) && l_1070), 10)))) && 2UL) < l_1038)))), g_147))) != l_1071), l_1071))) ^ l_1038)), l_1038)), 4294967294UL)), l_1038)) , l_1038), g_242)), l_1038)) , (*g_982)) ^ l_1038), 3)) , l_1071)), 1)));
        }
        l_1070 ^= (18446744073709551611UL | 0x6AE04E48FAD2DD3CLL);
        (*g_100) = &l_1070;
    }
    (*g_100) = ((safe_div_func_int16_t_s_s(((((g_275[3][2][0] = ((*l_58) <= ((*l_58) <= (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((((*l_1083) = l_1082) == l_1084), 9)), 0UL))))) , l_1087) != ((((*g_120) = (*g_120)) != (void*)0) , &l_1088)) == (*l_58)), (**g_578))) , l_1089[4]);
    return g_234.f3;
}



static int32_t * func_8(uint8_t  p_9, uint64_t  p_10, uint32_t  p_11, int32_t * p_12)
{ 
    uint8_t l_424 = 0UL;
    const int32_t *l_435 = &g_408;
    const int32_t **l_434 = &l_435;
    const int32_t ***l_433 = &l_434;
    int32_t *l_444 = &g_63;
    int32_t l_446[6][6][1] = {{{0xE2E0DD54L},{0xF3D744F4L},{0x06DD3903L},{1L},{1L},{0x06DD3903L}},{{0xF3D744F4L},{0xE2E0DD54L},{0xEBED1429L},{1L},{0xE2E0DD54L},{1L}},{{0xE2E0DD54L},{1L},{0xEBED1429L},{0xE2E0DD54L},{0xF3D744F4L},{0x06DD3903L}},{{1L},{1L},{0x06DD3903L},{0xF3D744F4L},{0xE2E0DD54L},{0xEBED1429L}},{{1L},{0xE2E0DD54L},{1L},{0xE2E0DD54L},{1L},{0xEBED1429L}},{{0xE2E0DD54L},{0xF3D744F4L},{0x06DD3903L},{1L},{1L},{0x06DD3903L}}};
    int32_t l_463[2][6][4] = {{{(-4L),1L,0x6ECB2DCBL,0x6ECB2DCBL},{(-1L),(-1L),(-4L),0x6ECB2DCBL},{0x779FA271L,1L,0x779FA271L,(-4L)},{0x779FA271L,(-4L),(-4L),0x779FA271L},{(-1L),(-4L),0x6ECB2DCBL,(-4L)},{(-4L),1L,0x6ECB2DCBL,0x6ECB2DCBL}},{{(-1L),(-1L),(-4L),1L},{0x6ECB2DCBL,(-1L),0x6ECB2DCBL,0x779FA271L},{0x6ECB2DCBL,0x779FA271L,0x779FA271L,0x6ECB2DCBL},{(-4L),0x779FA271L,1L,0x779FA271L},{0x779FA271L,(-1L),1L,1L},{(-4L),(-4L),0x779FA271L,1L}}};
    int8_t l_492 = 0xEDL;
    int16_t **l_576 = (void*)0;
    uint32_t l_604[6];
    uint8_t l_614 = 250UL;
    uint16_t ***l_622 = (void*)0;
    uint8_t *l_673 = &l_614;
    int32_t ***l_742[3][1][1];
    int32_t *l_769 = &g_2;
    const uint16_t *l_773 = &g_75[3][0][1];
    uint32_t *l_811 = &g_95;
    uint32_t **l_810[4][4][2] = {{{&l_811,&l_811},{&l_811,(void*)0},{(void*)0,(void*)0},{&l_811,&l_811}},{{&l_811,&l_811},{&l_811,(void*)0},{(void*)0,(void*)0},{&l_811,&l_811}},{{&l_811,&l_811},{&l_811,&l_811},{&l_811,&l_811},{&l_811,&l_811}},{{&l_811,(void*)0},{(void*)0,(void*)0},{&l_811,&l_811},{&l_811,&l_811}}};
    int16_t l_913 = (-1L);
    int32_t l_936 = (-1L);
    uint32_t l_938[1][3];
    uint64_t l_951 = 6UL;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_604[i] = 0x466C8CC9L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_742[i][j][k] = &g_100;
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_938[i][j] = 1UL;
    }
    if ((&g_242 != (g_307.f3 , (void*)0)))
    { 
        uint32_t l_416 = 0x07A8C25AL;
        int32_t l_417[7][7][5] = {{{0xC30EC9AAL,(-4L),0x08A27112L,1L,0x0D542657L},{0x9C8C1E6EL,0xF949BDD1L,(-1L),(-8L),1L},{(-1L),0x1AC3836DL,(-1L),(-1L),1L},{(-3L),(-8L),9L,(-8L),(-3L)},{(-8L),0x32F91159L,0xC2BA59C8L,0L,0L},{(-7L),(-1L),(-4L),0L,0x2C0D692DL},{(-7L),0x6470C1F8L,(-1L),0x32F91159L,0L}},{{1L,0L,0L,0xE1C5282BL,(-3L)},{0L,(-1L),0xB4CFB0A0L,0xF31BB729L,1L},{1L,0L,0xD3CDC27CL,0L,1L},{(-1L),(-8L),0x2E44C323L,0x304F4B40L,0x0D542657L},{0L,0xE721EED9L,0L,(-7L),9L},{0x1233FA02L,1L,(-1L),0x7B086B05L,(-3L)},{9L,5L,(-3L),(-1L),0L}},{{0xD3CDC27CL,0x2E44C323L,(-1L),0x17F011FCL,(-8L)},{0x2C0D692DL,(-3L),0x6470C1F8L,0x7D3C22E4L,0x9C8C1E6EL},{0xD1493943L,0xD53F7F5AL,0x6470C1F8L,0x0110B2BAL,0x32903D48L},{(-8L),1L,(-1L),1L,(-7L)},{0x32F91159L,(-6L),(-3L),(-4L),1L},{0x7B086B05L,0x08A27112L,(-1L),(-1L),0x37CF6A9AL},{1L,1L,0L,0x32903D48L,0xD3CDC27CL}},{{(-4L),1L,0x2E44C323L,(-4L),0x8C3FE841L},{0x92027AA9L,1L,0xD3CDC27CL,8L,0xE1C5282BL},{(-1L),1L,0xB4CFB0A0L,0xB4CFB0A0L,1L},{0L,(-7L),0L,0xDE04096CL,(-1L)},{0x6470C1F8L,(-1L),(-1L),0x71603C34L,0x92027AA9L},{(-8L),(-1L),(-4L),(-8L),0xB4CFB0A0L},{0x6470C1F8L,(-1L),0xC2BA59C8L,0xD3CDC27CL,(-3L)}},{{0x8C3FE841L,(-3L),(-4L),0L,(-1L)},{0x0110B2BAL,0L,0xF31BB729L,(-1L),0x17F011FCL},{1L,0x32903D48L,0x0110B2BAL,0x6470C1F8L,0xD53F7F5AL},{0x1233FA02L,(-1L),0xD53F7F5AL,(-8L),0xA1B2E635L},{(-4L),(-8L),0x32903D48L,0L,0x71603C34L},{0x7D3C22E4L,(-1L),0x8C3FE841L,(-1L),0x50130974L},{0xDE04096CL,1L,(-1L),0x8C3FE841L,0xF949BDD1L}},{{1L,0xE1C5282BL,(-1L),(-1L),(-8L)},{(-3L),1L,1L,(-1L),1L},{1L,0x9152DB58L,(-1L),0x8C3FE841L,(-1L)},{(-4L),1L,(-1L),(-1L),9L},{(-7L),0x39550EE5L,0x5F20FC19L,0L,0x1AC3836DL},{0x32F91159L,0xF949BDD1L,0x6B36980BL,(-8L),0xA5D15F9FL},{0x2F5E56BAL,0x71603C34L,0x37CF6A9AL,0x6470C1F8L,0L}},{{0L,0xA5D15F9FL,0x50130974L,(-1L),0x0D542657L},{9L,5L,0x9C8C1E6EL,0L,0x9C8C1E6EL},{(-1L),(-1L),(-1L),0xD3CDC27CL,5L},{0L,1L,0xC2BA59C8L,(-1L),0x8C3FE841L},{0x50130974L,1L,(-8L),(-8L),(-1L)},{0xE1C5282BL,1L,0x88CFAAA1L,0xA5D15F9FL,1L},{0x7B086B05L,(-1L),0x92027AA9L,(-9L),0x2C0D692DL}}};
        uint32_t l_459 = 1UL;
        uint32_t l_476 = 0xB5771686L;
        int32_t l_493 = 0xD8531A13L;
        int16_t l_494[1][6][2] = {{{9L,0xC2EEL},{(-1L),9L},{0L,0L},{0L,9L},{(-1L),0xC2EEL},{9L,0xC2EEL}}};
        int8_t l_528 = (-10L);
        uint64_t l_536 = 0xAB23A53F8282706BLL;
        uint16_t ****l_546[5][7] = {{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120}};
        uint8_t l_549 = 1UL;
        uint32_t l_662 = 0xFDF25267L;
        int i, j, k;
        for (g_148 = 1; (g_148 <= 6); g_148 += 1)
        { 
            int32_t l_415 = (-4L);
            int32_t *l_445 = (void*)0;
            int32_t l_482[2][3] = {{0x93FB2FE3L,0x93FB2FE3L,3L},{0x93FB2FE3L,0x93FB2FE3L,3L}};
            uint8_t l_495 = 4UL;
            int32_t ***l_517 = &g_100;
            uint32_t *l_535 = &l_476;
            uint32_t **l_534[7][2] = {{&l_535,&l_535},{&l_535,&l_535},{&l_535,&l_535},{&l_535,&l_535},{&l_535,&l_535},{&l_535,&l_535},{&l_535,&l_535}};
            int8_t *l_566[4][4][6] = {{{&l_492,&g_57,&g_275[1][3][1],&l_492,&g_275[3][2][0],&l_492},{&l_492,&g_275[3][2][0],&l_492,&g_275[1][3][1],&g_57,&l_492},{&g_275[3][2][0],&g_275[3][2][0],&g_275[1][3][1],(void*)0,&g_57,&l_492},{&l_492,&g_275[3][2][0],(void*)0,(void*)0,&g_275[3][2][0],&l_492}},{{&l_492,&l_492,(void*)0,&l_492,&g_275[1][3][1],&l_492},{&g_57,&l_492,&l_492,&g_57,&g_275[3][2][0],&g_57},{&g_57,&g_275[3][2][0],&g_57,&l_492,&l_492,&g_57},{&l_492,&g_275[1][3][1],&l_492,(void*)0,&l_492,&l_492}},{{&l_492,&g_275[3][2][0],(void*)0,(void*)0,&g_275[3][2][0],&l_492},{&l_492,&l_492,(void*)0,&l_492,&g_275[1][3][1],&l_492},{&g_57,&l_492,&l_492,&g_57,&g_275[3][2][0],&g_57},{&g_57,&g_275[3][2][0],&g_57,&l_492,&l_492,&g_57}},{{&l_492,&g_275[1][3][1],&l_492,(void*)0,&l_492,&l_492},{&l_492,&g_275[3][2][0],(void*)0,(void*)0,&g_275[3][2][0],&l_492},{&l_492,&l_492,(void*)0,&l_492,&g_275[1][3][1],&l_492},{&g_57,&l_492,&l_492,&g_57,&g_275[3][2][0],&g_57}}};
            uint32_t l_585 = 4294967293UL;
            uint16_t ***l_623 = &g_113[4];
            const uint64_t l_684 = 0x553FBADB744107E2LL;
            int i, j, k;
        }
        (*g_699) = g_697[2];
    }
    else
    { 
        uint64_t l_702[7][4] = {{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551615UL,18446744073709551615UL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551615UL,18446744073709551615UL,18446744073709551611UL},{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL,18446744073709551615UL}};
        int16_t l_703 = 0x0D11L;
        int32_t ***l_743[6][4][5] = {{{&g_100,&g_100,&g_100,&g_100,(void*)0},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,(void*)0,&g_100,&g_100},{&g_100,(void*)0,&g_100,&g_100,&g_100}},{{&g_100,&g_100,&g_100,&g_100,&g_100},{(void*)0,&g_100,&g_100,(void*)0,&g_100},{&g_100,&g_100,&g_100,(void*)0,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100}},{{&g_100,&g_100,&g_100,(void*)0,(void*)0},{(void*)0,&g_100,(void*)0,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,(void*)0}},{{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,(void*)0,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,(void*)0,&g_100,&g_100,&g_100}},{{(void*)0,&g_100,&g_100,&g_100,(void*)0},{&g_100,&g_100,&g_100,&g_100,&g_100},{(void*)0,(void*)0,&g_100,&g_100,&g_100},{&g_100,&g_100,(void*)0,(void*)0,&g_100}},{{&g_100,&g_100,&g_100,&g_100,&g_100},{(void*)0,&g_100,&g_100,&g_100,&g_100},{&g_100,(void*)0,(void*)0,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100}}};
        uint32_t ** const l_759 = (void*)0;
        int16_t **l_768 = (void*)0;
        uint16_t l_806[2];
        int32_t * const *l_815 = &g_101;
        int32_t * const **l_814 = &l_815;
        uint16_t l_878[4][6][5] = {{{65533UL,1UL,0UL,1UL,65533UL},{0xF77DL,0xDE1CL,0xE7B4L,0xFECCL,65535UL},{0xAE98L,0xF77DL,0xD69CL,65526UL,65533UL},{0x466FL,65532UL,65535UL,0xDE1CL,65535UL},{0x6060L,65526UL,0x452CL,0x50D4L,65533UL},{65535UL,0x733CL,65535UL,0x733CL,65535UL}},{{65534UL,0xD7ABL,0xA358L,0xF77DL,65533UL},{0x4C67L,0xFECCL,65535UL,65534UL,65535UL},{0x98FEL,0x50D4L,4UL,0xD7ABL,65533UL},{65527UL,65534UL,0x17BDL,65532UL,65535UL},{65533UL,1UL,0UL,1UL,65533UL},{0xF77DL,0xDE1CL,0xE7B4L,0xFECCL,65535UL}},{{0xAE98L,0xF77DL,0xD69CL,65526UL,65533UL},{0x466FL,65532UL,65535UL,0xDE1CL,65535UL},{0x6060L,65526UL,0x452CL,0x50D4L,65533UL},{65535UL,0x733CL,65535UL,0x733CL,65535UL},{65534UL,0xD7ABL,0xA358L,0xF77DL,65533UL},{0x4C67L,0xFECCL,65535UL,65534UL,65535UL}},{{0x98FEL,0x50D4L,4UL,0xD7ABL,65533UL},{65527UL,65534UL,0x17BDL,65532UL,65535UL},{65533UL,1UL,0UL,1UL,65533UL},{0xF77DL,0xDE1CL,0xE7B4L,0xFECCL,65535UL},{0xAE98L,0xF77DL,0xD69CL,65526UL,65533UL},{0x466FL,65532UL,65535UL,0xDE1CL,65535UL}}};
        int32_t l_897 = (-1L);
        int32_t l_937 = 1L;
        uint64_t *l_966 = &l_951;
        int8_t l_996 = 0x3DL;
        int16_t * const *l_1013 = (void*)0;
        int16_t * const **l_1012 = &l_1013;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_806[i] = 0x0382L;
        if ((((((246UL | (p_11 || (((safe_mul_func_int8_t_s_s((p_10 & p_9), ((((*l_673) = (l_576 == &g_579[1][0])) >= g_693.f4) | g_95))) >= p_11) , l_702[1][1]))) , 1L) || l_703) & p_9) <= 0x695FL))
        { 
            int16_t l_716[5][4] = {{(-1L),0x131DL,(-1L),0x131DL},{0x131DL,0x931EL,(-1L),(-1L)},{(-1L),(-1L),0x131DL,(-1L)},{(-2L),0x931EL,(-2L),0x131DL},{(-2L),0x131DL,0x131DL,(-2L)}};
            int32_t l_737[3];
            int16_t ***l_740[2];
            int32_t ***l_744 = &g_100;
            int32_t l_787 = (-1L);
            uint16_t l_795 = 2UL;
            uint32_t **l_812 = (void*)0;
            int16_t l_875 = (-1L);
            uint8_t l_877[4] = {0x09L,0x09L,0x09L,0x09L};
            uint16_t l_922 = 0xECA9L;
            int32_t l_933 = 1L;
            int32_t l_934 = (-1L);
            int8_t *l_942 = &g_57;
            int8_t **l_941 = &l_942;
            int i, j;
            for (i = 0; i < 3; i++)
                l_737[i] = 0xD3CAA882L;
            for (i = 0; i < 2; i++)
                l_740[i] = &g_580;
            for (l_703 = 0; (l_703 <= (-25)); l_703 = safe_sub_func_uint8_t_u_u(l_703, 1))
            { 
                int32_t ****l_709[1];
                int32_t *****l_708 = &l_709[0];
                uint8_t **l_741 = &l_673;
                uint8_t l_763 = 1UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_709[i] = (void*)0;
                for (l_424 = (-3); (l_424 >= 9); l_424++)
                { 
                    g_710 = l_708;
                }
            }
        }
        else
        { 
            uint32_t l_970[5];
            int8_t l_971[7][5];
            uint8_t **l_983 = &g_982;
            int8_t * const l_985 = &g_57;
            int8_t * const *l_984 = &l_985;
            int16_t ***l_999 = (void*)0;
            int16_t ****l_998 = &l_999;
            int16_t **** const *l_997 = &l_998;
            uint16_t *l_1004 = &l_878[3][4][3];
            const int32_t ****l_1005 = &l_433;
            int i, j;
            for (i = 0; i < 5; i++)
                l_970[i] = 0x5366654CL;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 5; j++)
                    l_971[i][j] = 0xF5L;
            }
            for (g_148 = (-2); (g_148 >= 25); g_148 = safe_add_func_int64_t_s_s(g_148, 1))
            { 
                int8_t *l_965[7][6][1] = {{{&g_275[0][3][6]},{&l_492},{&g_275[3][2][0]},{&l_492},{&g_275[0][1][0]},{&g_57}},{{(void*)0},{&g_57},{&g_275[0][1][0]},{&l_492},{&g_57},{&g_275[3][2][0]}},{{&g_57},{&g_57},{&g_275[3][2][0]},{&g_57},{(void*)0},{&l_492}},{{&l_492},{&g_275[0][1][0]},{&l_492},{&l_492},{(void*)0},{&g_57}},{{&g_275[3][2][0]},{&g_57},{&g_57},{&g_275[3][2][0]},{&g_57},{(void*)0}},{{&l_492},{&l_492},{&g_275[0][1][0]},{&l_492},{&l_492},{(void*)0}},{{&g_57},{&g_275[3][2][0]},{&g_57},{&g_57},{&g_275[3][2][0]},{&g_57}}};
                int32_t l_986 = 1L;
                int i, j, k;
                (*l_444) = (safe_mul_func_uint16_t_u_u(((-5L) || (safe_add_func_int32_t_s_s((p_11 | (safe_rshift_func_uint8_t_u_s((p_9 = ((g_275[3][2][0] = (+(*p_12))) | ((*l_673) = ((l_966 = &p_10) != (void*)0)))), (~(safe_sub_func_uint16_t_u_u(0x301DL, l_970[0])))))), (*p_12)))), l_971[0][4]));
                for (g_304 = 0; (g_304 <= 3); g_304 += 1)
                { 
                    uint32_t l_972 = 4294967291UL;
                    uint32_t ***l_980 = &l_810[1][1][0];
                    int i;
                    l_972++;
                    (**l_433) = p_12;
                    (*g_402) ^= (safe_lshift_func_uint8_t_u_s((((safe_add_func_int64_t_s_s(((~((&l_811 != ((*l_980) = &l_811)) <= ((g_146[g_304] , g_981) != l_983))) | (((l_984 != &l_985) & (*g_982)) < 0x143D0436278F7DEALL)), l_986)) >= 0x595EL) ^ 0L), 6));
                }
            }
            l_997 = ((((**g_981) ^ (safe_div_func_uint16_t_u_u((((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((((p_10 == (***l_433)) >= 0UL) & (+(((*l_811) = ((*g_981) == &p_9)) & (safe_mod_func_int8_t_s_s((-10L), 1UL))))) , 0x1851L), (*l_444))), 0xD491L)) | l_996) < p_11), (-9L)))) <= g_234.f3) , l_997);
            for (g_57 = 3; (g_57 <= (-6)); g_57 = safe_sub_func_uint32_t_u_u(g_57, 4))
            { 
                return p_12;
            }
            (***l_1005) = (***l_1005);
        }
    }
    (*g_402) |= 0xC790E285L;
    return p_12;
}



static struct S0  func_15(int8_t  p_16, int16_t  p_17, int32_t * p_18)
{ 
    uint32_t * const l_215 = &g_95;
    int32_t l_255 = 0xB78321BBL;
    int32_t l_273 = 0x467DC3E7L;
    uint32_t l_276 = 0x6E74E6FDL;
    int32_t *l_277[3];
    uint16_t ****l_313 = &g_120;
    uint64_t *l_317 = &g_304;
    int32_t l_359 = (-1L);
    int8_t *l_377[3];
    const uint32_t l_393[7] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
    int32_t ** const *l_399 = (void*)0;
    int32_t ** const **l_398[3];
    const int32_t *l_407[1];
    const int32_t **l_406 = &l_407[0];
    const int32_t ***l_405 = &l_406;
    const int32_t ****l_404 = &l_405;
    int32_t l_409 = 0xA64CB8C2L;
    uint32_t *l_410 = (void*)0;
    uint32_t *l_411 = &g_171[5].f2;
    int i;
    for (i = 0; i < 3; i++)
        l_277[i] = &l_255;
    for (i = 0; i < 3; i++)
        l_377[i] = &g_57;
    for (i = 0; i < 3; i++)
        l_398[i] = &l_399;
    for (i = 0; i < 1; i++)
        l_407[i] = &g_408;
    for (p_16 = 0; (p_16 != 19); ++p_16)
    { 
        int32_t **l_208 = &g_101;
        int32_t *l_210 = &g_147;
        int32_t **l_209 = &l_210;
        uint16_t *l_212 = &g_75[3][0][1];
        uint32_t *l_217 = (void*)0;
        uint32_t **l_216 = &l_217;
        uint32_t l_269 = 0x6971D633L;
        if ((safe_add_func_uint16_t_u_u(((*l_212) ^= (((*p_18) = (((*l_208) = p_18) == ((*l_209) = p_18))) || (!(**l_208)))), (1L < (g_171[5].f0 != (safe_mul_func_int16_t_s_s((l_215 != ((*l_216) = &g_95)), p_17)))))))
        { 
            uint32_t l_224 = 1UL;
            for (g_148 = 0; (g_148 <= 3); g_148 += 1)
            { 
                int i;
                if (g_7[g_148])
                { 
                    return g_61;
                }
                else
                { 
                    int i;
                    g_147 ^= ((safe_sub_func_int16_t_s_s((0xDFL >= (g_171[5] , (((safe_mul_func_int16_t_s_s(0x1B9CL, g_7[g_148])) != (safe_lshift_func_int8_t_s_u(g_171[5].f0, 7))) < (l_224 == g_7[g_148])))), 0x7FD1L)) < 0x8067L);
                    (**l_208) = (((l_224 , (((g_171[5].f1 , (safe_add_func_uint64_t_u_u((g_7[g_148] & p_17), 0UL))) > ((safe_mul_func_uint16_t_u_u((((~((safe_mul_func_int8_t_s_s((((safe_add_func_int64_t_s_s(g_147, g_2)) ^ 0xE801L) , g_7[g_148]), 0x58L)) & p_17)) ^ g_2) > 1UL), g_7[g_148])) ^ p_16)) && (*g_101))) > p_16) , 9L);
                }
                return g_234;
            }
        }
        else
        { 
            int64_t *l_241 = &g_242;
            int16_t *l_268[6];
            uint8_t *l_270 = (void*)0;
            uint8_t *l_271[3][7][5] = {{{(void*)0,(void*)0,(void*)0,&g_272,(void*)0},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{(void*)0,&g_272,(void*)0,(void*)0,(void*)0},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,(void*)0,&g_272,(void*)0,&g_272}},{{&g_272,&g_272,&g_272,&g_272,&g_272},{(void*)0,(void*)0,(void*)0,&g_272,(void*)0},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{(void*)0,&g_272,(void*)0,(void*)0,(void*)0},{&g_272,&g_272,&g_272,&g_272,&g_272}},{{&g_272,(void*)0,&g_272,(void*)0,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{(void*)0,(void*)0,(void*)0,&g_272,(void*)0},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{&g_272,&g_272,&g_272,&g_272,&g_272},{(void*)0,&g_272,(void*)0,(void*)0,(void*)0}}};
            int32_t l_274 = 0x238E3D9CL;
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_268[i] = &g_146[3];
            l_274 = (safe_sub_func_uint16_t_u_u((((g_275[3][2][0] = (safe_lshift_func_int16_t_s_s((((((safe_sub_func_int64_t_s_s(((*l_241) ^= p_17), ((g_129[0][0][0] && ((safe_rshift_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u((g_272 ^= ((l_269 = (((**l_208) = (g_171[5].f5 && (p_17 > (safe_div_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((((((**l_216) &= ((l_255 && (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(0UL, 7)), (safe_rshift_func_int16_t_s_u(((safe_div_func_uint32_t_u_u((((safe_add_func_int16_t_s_s(((*l_210) & 0xC91CCB83393A02F1LL), g_148)) >= 0xDCL) <= 0x8DL), 2UL)) ^ 0xB2F1F733L), 6)))), p_16))) > g_234.f4)) < p_16) , p_17) , g_61.f0) , (-1L)) == g_2), 0xD74987338087D1A7LL)), g_146[0])), 0x43FDL))))) <= l_255)) & g_148)), p_16)) , l_273), p_17)) < l_274) > p_17), 5)) ^ p_17)) == p_16))) <= p_17) , p_17) , l_274) || l_255), g_75[0][1][3]))) != p_17) > l_276), 1UL));
        }
        (*l_208) = (void*)0;
    }
    g_278++;
    for (l_273 = 9; (l_273 != (-21)); l_273 = safe_sub_func_uint8_t_u_u(l_273, 1))
    { 
        uint16_t ****l_314 = (void*)0;
        int32_t l_318 = 5L;
        int32_t l_321[7][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
        uint64_t l_341 = 18446744073709551612UL;
        int8_t l_348[6];
        int32_t *l_386 = &g_147;
        uint8_t l_387 = 0x81L;
        uint32_t l_389 = 0xF446E6B2L;
        int i, j;
        for (i = 0; i < 6; i++)
            l_348[i] = (-1L);
        for (l_255 = 0; (l_255 <= 3); l_255 += 1)
        { 
            int32_t l_319 = 0xA7DFD5D4L;
            int32_t l_323 = 0xF8642308L;
            int32_t l_324 = 0L;
            int32_t l_325 = 1L;
            int32_t l_326 = (-4L);
            int32_t l_329[2];
            uint32_t l_344 = 7UL;
            int8_t *l_375[3][1][2] = {{{&l_348[4],&l_348[4]}},{{&g_57,&l_348[4]}},{{&l_348[4],&g_57}}};
            int32_t l_388[6][3] = {{0x6DEE7216L,0x6DEE7216L,(-2L)},{0xD677327FL,0x4CAD00D3L,0xD677327FL},{0x6DEE7216L,(-2L),(-2L)},{0xD406A522L,0x4CAD00D3L,0xD406A522L},{0x6DEE7216L,0x6DEE7216L,(-2L)},{0xD677327FL,0x4CAD00D3L,0xD677327FL}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_329[i] = 1L;
        }
        return g_171[5];
    }
    (*l_406) = p_18;
    return g_412[1];
}



static uint32_t  func_26(int8_t  p_27, uint8_t  p_28, int8_t  p_29)
{ 
    uint32_t *l_176 = &g_95;
    int32_t ***l_195 = &g_100;
    int32_t l_197 = 0xA2F01B28L;
    int8_t *l_198 = (void*)0;
    int8_t *l_199 = (void*)0;
    int8_t *l_200 = &g_57;
    int32_t ****l_201 = &l_195;
    int32_t ***l_202 = &g_100;
    int32_t *l_203 = &g_63;
    l_197 = ((l_176 == l_176) ^ (safe_mul_func_uint16_t_u_u(p_28, (((((safe_lshift_func_int8_t_s_u(((safe_sub_func_uint16_t_u_u(((((safe_sub_func_int16_t_s_s((l_176 == (((safe_rshift_func_uint16_t_u_u((!(g_95 = 0x5A690670L)), (safe_add_func_uint16_t_u_u(p_28, (safe_sub_func_int8_t_s_s((!(l_195 != l_195)), 0xBBL)))))) ^ p_29) , (void*)0)), 0x2576L)) , 8L) , p_27) <= p_28), p_27)) & 0UL), g_196)) , g_61.f0) || 0xA25A1EA19F92D8F5LL) < g_64[2]) || g_146[3]))));
    (*l_203) &= (((*l_200) = g_95) > ((l_197 ^ g_61.f3) < ((((*l_201) = l_195) == (p_27 , l_202)) , 0x2774A6D0D7E747D9LL)));
    return p_28;
}



static uint8_t  func_32(uint32_t  p_33, uint8_t  p_34, int8_t  p_35)
{ 
    uint32_t *l_158 = &g_95;
    int32_t l_163 = 0xF61EE9EDL;
    uint16_t ***l_168 = (void*)0;
    uint16_t ****l_169 = (void*)0;
    uint16_t ****l_170 = &g_120;
    int32_t l_172 = 0xA85A5C35L;
    uint16_t *l_173[4][1][5] = {{{&g_75[1][3][0],&g_75[1][3][0],&g_75[0][0][0],&g_75[1][3][0],&g_75[1][3][0]}},{{&g_75[2][3][5],&g_75[3][0][1],&g_75[2][3][5],&g_75[2][3][5],&g_75[2][3][5]}},{{&g_75[3][0][1],&g_75[0][0][0],&g_75[0][0][0],&g_75[3][0][1],&g_75[0][0][0]}},{{&g_75[2][3][5],&g_75[2][3][5],&g_75[3][0][1],&g_75[2][3][5],&g_75[2][3][5]}}};
    uint32_t l_174 = 0x1F8FFA70L;
    int i, j, k;
    g_147 &= ((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((+0x24D1FF7FB00A7E67LL) , (safe_mod_func_uint16_t_u_u((((*l_158)++) , (l_163 = (safe_add_func_uint64_t_u_u(l_163, (l_163 < (safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(((&g_113[3] != (p_33 , ((*l_170) = l_168))) , ((g_171[5] , g_146[2]) , l_163)), g_7[3])), l_172))))))), l_172))) < 2L), 7L)), l_172)) >= p_33);
    return l_174;
}



static const int64_t  func_36(int64_t  p_37, int32_t * p_38, const int32_t * p_39, uint32_t  p_40, int32_t * p_41)
{ 
    int32_t *l_133 = &g_63;
    int32_t *l_134 = &g_63;
    int32_t *l_135 = (void*)0;
    int32_t *l_136 = (void*)0;
    int32_t *l_137 = &g_63;
    int32_t *l_138 = (void*)0;
    int32_t *l_139 = &g_63;
    int32_t *l_140 = &g_63;
    int32_t *l_141 = &g_63;
    int32_t *l_142 = &g_63;
    int32_t *l_143 = (void*)0;
    int32_t *l_144[6][5][3] = {{{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63}},{{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63}},{{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63}},{{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63}},{{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63}},{{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63},{&g_63,&g_2,&g_63},{&g_63,(void*)0,&g_63}}};
    int i, j, k;
    g_148--;
    (*l_142) |= 0L;
    return g_61.f5;
}



static int64_t  func_42(int32_t * p_43, int32_t * p_44, uint32_t  p_45, uint8_t  p_46, int64_t  p_47)
{ 
    int32_t *l_122 = &g_63;
    int32_t *l_123 = (void*)0;
    int32_t *l_124 = (void*)0;
    int32_t *l_125 = &g_63;
    int32_t l_126 = 1L;
    int32_t *l_127 = &l_126;
    int32_t *l_128[1];
    int i;
    for (i = 0; i < 1; i++)
        l_128[i] = &l_126;
    ++g_129[0][0][1];
    return g_95;
}



static int32_t * func_48(int8_t  p_49, uint64_t  p_50, int32_t * p_51)
{ 
    int32_t *l_62 = &g_63;
    int8_t *l_73 = &g_57;
    int32_t *l_103 = &g_7[1];
    uint16_t ***l_119 = (void*)0;
    (*l_62) ^= (safe_mul_func_int8_t_s_s(0x6BL, (g_61 , p_49)));
    if ((*l_62))
    { 
        uint32_t l_72 = 0x183D9645L;
        uint64_t l_76[4];
        uint16_t *l_79 = &g_75[2][0][3];
        int32_t *l_102 = (void*)0;
        uint16_t * const *l_112[3];
        int i;
        for (i = 0; i < 4; i++)
            l_76[i] = 18446744073709551615UL;
        for (i = 0; i < 3; i++)
            l_112[i] = (void*)0;
        for (g_63 = 0; (g_63 <= 5); g_63 += 1)
        { 
            uint16_t *l_74 = &g_75[3][0][1];
            int32_t l_115 = 0xCA6A3F29L;
            int32_t l_118 = 0x6685BA07L;
            int i;
            if ((safe_rshift_func_uint8_t_u_u(g_64[g_63], (65529UL & ((safe_mod_func_int16_t_s_s((!g_64[g_63]), (safe_div_func_uint64_t_u_u(((l_72 != ((*l_74) &= (((void*)0 == &g_7[2]) | (&g_57 == l_73)))) , l_76[0]), 0x38A8004C3D8FFFCBLL)))) , 0x7709L)))))
            { 
                p_51 = p_51;
                if (((*l_62) != (safe_sub_func_uint8_t_u_u(0x9BL, ((g_7[0] , &g_7[3]) == (void*)0)))))
                { 
                    uint16_t **l_80[6];
                    uint32_t *l_96 = (void*)0;
                    int32_t l_97 = 0xE514D861L;
                    int32_t **l_98 = &l_62;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_80[i] = &l_74;
                    (*l_98) = ((((l_74 = l_79) != &g_75[2][2][1]) < (l_97 |= (safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(0x3D01D8AAC4E24635LL, ((safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((g_95 = ((((-1L) <= g_64[g_63]) & (safe_sub_func_int32_t_s_s(g_61.f6, ((&g_75[3][0][1] != &g_75[0][3][6]) > 0UL)))) < 0xE1F9A5DEL)) < g_64[g_63]), 0x8470FB2EC16D211ALL)), g_2)) | 1UL))), 1L)) & 0xFE0FL), 4)) , 0x8DL), 4)))) , &g_7[3]);
                    (*g_99) = &l_62;
                    return l_102;
                }
                else
                { 
                    if ((*p_51))
                        break;
                    return l_103;
                }
            }
            else
            { 
                int32_t *l_104 = (void*)0;
                (*g_100) = l_104;
            }
            for (p_49 = 5; (p_49 >= 0); p_49 -= 1)
            { 
                uint32_t *l_105 = &g_95;
                if ((*p_51))
                    break;
                l_115 = (((*l_105)--) <= ((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((l_112[1] == g_113[3]), 1)), 8L)) != g_57));
            }
            l_118 = (p_50 , (safe_rshift_func_uint8_t_u_s(g_61.f2, 3)));
            for (p_50 = 0; (p_50 <= 5); p_50 += 1)
            { 
                (*g_100) = (*g_100);
                g_120 = (g_61.f3 , l_119);
                (*g_100) = l_102;
                (*g_100) = (*g_100);
            }
        }
    }
    else
    { 
        int32_t *l_121[4] = {&g_2,&g_2,&g_2,&g_2};
        int i;
        (*g_100) = (**g_99);
        return l_121[1];
    }
    return (**g_99);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    transparent_crc(g_61.f2, "g_61.f2", print_hash_value);
    transparent_crc(g_61.f3, "g_61.f3", print_hash_value);
    transparent_crc(g_61.f4, "g_61.f4", print_hash_value);
    transparent_crc(g_61.f5, "g_61.f5", print_hash_value);
    transparent_crc(g_61.f6, "g_61.f6", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_75[i][j][k], "g_75[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_129[i][j][k], "g_129[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_145, "g_145", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_146[i], "g_146[i]", print_hash_value);

    }
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_171[i].f0, "g_171[i].f0", print_hash_value);
        transparent_crc(g_171[i].f1, "g_171[i].f1", print_hash_value);
        transparent_crc(g_171[i].f2, "g_171[i].f2", print_hash_value);
        transparent_crc(g_171[i].f3, "g_171[i].f3", print_hash_value);
        transparent_crc(g_171[i].f4, "g_171[i].f4", print_hash_value);
        transparent_crc(g_171[i].f5, "g_171[i].f5", print_hash_value);
        transparent_crc(g_171[i].f6, "g_171[i].f6", print_hash_value);

    }
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_234.f0, "g_234.f0", print_hash_value);
    transparent_crc(g_234.f1, "g_234.f1", print_hash_value);
    transparent_crc(g_234.f2, "g_234.f2", print_hash_value);
    transparent_crc(g_234.f3, "g_234.f3", print_hash_value);
    transparent_crc(g_234.f4, "g_234.f4", print_hash_value);
    transparent_crc(g_234.f5, "g_234.f5", print_hash_value);
    transparent_crc(g_234.f6, "g_234.f6", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_275[i][j][k], "g_275[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_307.f0, "g_307.f0", print_hash_value);
    transparent_crc(g_307.f1, "g_307.f1", print_hash_value);
    transparent_crc(g_307.f2, "g_307.f2", print_hash_value);
    transparent_crc(g_307.f3, "g_307.f3", print_hash_value);
    transparent_crc(g_307.f4, "g_307.f4", print_hash_value);
    transparent_crc(g_307.f5, "g_307.f5", print_hash_value);
    transparent_crc(g_307.f6, "g_307.f6", print_hash_value);
    transparent_crc(g_382, "g_382", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_392[i].f0, "g_392[i].f0", print_hash_value);
        transparent_crc(g_392[i].f1, "g_392[i].f1", print_hash_value);
        transparent_crc(g_392[i].f2, "g_392[i].f2", print_hash_value);
        transparent_crc(g_392[i].f3, "g_392[i].f3", print_hash_value);
        transparent_crc(g_392[i].f4, "g_392[i].f4", print_hash_value);
        transparent_crc(g_392[i].f5, "g_392[i].f5", print_hash_value);
        transparent_crc(g_392[i].f6, "g_392[i].f6", print_hash_value);

    }
    transparent_crc(g_408, "g_408", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_412[i].f0, "g_412[i].f0", print_hash_value);
        transparent_crc(g_412[i].f1, "g_412[i].f1", print_hash_value);
        transparent_crc(g_412[i].f2, "g_412[i].f2", print_hash_value);
        transparent_crc(g_412[i].f3, "g_412[i].f3", print_hash_value);
        transparent_crc(g_412[i].f4, "g_412[i].f4", print_hash_value);
        transparent_crc(g_412[i].f5, "g_412[i].f5", print_hash_value);
        transparent_crc(g_412[i].f6, "g_412[i].f6", print_hash_value);

    }
    transparent_crc(g_527, "g_527", print_hash_value);
    transparent_crc(g_637, "g_637", print_hash_value);
    transparent_crc(g_655, "g_655", print_hash_value);
    transparent_crc(g_693.f0, "g_693.f0", print_hash_value);
    transparent_crc(g_693.f1, "g_693.f1", print_hash_value);
    transparent_crc(g_693.f2, "g_693.f2", print_hash_value);
    transparent_crc(g_693.f3, "g_693.f3", print_hash_value);
    transparent_crc(g_693.f4, "g_693.f4", print_hash_value);
    transparent_crc(g_693.f5, "g_693.f5", print_hash_value);
    transparent_crc(g_693.f6, "g_693.f6", print_hash_value);
    transparent_crc(g_735, "g_735", print_hash_value);
    transparent_crc(g_923, "g_923", print_hash_value);
    transparent_crc(g_1041.f0, "g_1041.f0", print_hash_value);
    transparent_crc(g_1041.f1, "g_1041.f1", print_hash_value);
    transparent_crc(g_1041.f2, "g_1041.f2", print_hash_value);
    transparent_crc(g_1041.f3, "g_1041.f3", print_hash_value);
    transparent_crc(g_1041.f4, "g_1041.f4", print_hash_value);
    transparent_crc(g_1041.f5, "g_1041.f5", print_hash_value);
    transparent_crc(g_1041.f6, "g_1041.f6", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
