// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7ce2ffeb.c --- cctest case csmith_7ce2ffeb (csmith seed 2095251435)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x235244da */
/* @exp_ticks 0x194a */
/* @sim_err 3899 */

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

// Options:   -s 2095251435 -o /tmp/csmith_gen_l8jw1ke7/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
};

union U1 {
   const uint32_t  f0;
   int8_t * f1;
   int8_t * f2;
};

union U2 {
   int32_t  f0;
};

union U3 {
   int8_t * const  f0;
};


static int8_t g_4 = 1L;
static int8_t *g_3 = &g_4;
static union U1 g_5 = {0xDCD16652L};
static int32_t g_26 = 0xCCE45D76L;
static int16_t g_51 = 0xA167L;
static uint64_t g_52 = 3UL;
static uint32_t g_64 = 18446744073709551615UL;
static int64_t g_72 = (-5L);
static uint16_t g_74[2][1][5] = {{{2UL,2UL,2UL,2UL,2UL}},{{0x3E6FL,3UL,0x3E6FL,3UL,0x3E6FL}}};
static int32_t g_85 = (-1L);
static int32_t g_87 = 0x97F74892L;
static const int32_t **g_99 = (void*)0;
static uint8_t g_113 = 0xEBL;
static int16_t g_116 = 1L;
static union U2 g_125 = {0L};
static uint32_t *g_141 = (void*)0;
static uint32_t g_146[3] = {18446744073709551610UL,18446744073709551610UL,18446744073709551610UL};
static int16_t g_151 = 0xCC55L;
static uint32_t g_152 = 0xEB2AB38CL;
static union U0 g_159[3][4][2] = {{{{18446744073709551609UL},{0x9B73AA95L}},{{18446744073709551607UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551607UL}},{{0x9B73AA95L},{18446744073709551609UL}}},{{{0x9B73AA95L},{18446744073709551607UL}},{{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551607UL},{0x9B73AA95L}},{{18446744073709551609UL},{0x9B73AA95L}}},{{{18446744073709551607UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551607UL}},{{0x9B73AA95L},{18446744073709551609UL}},{{0x9B73AA95L},{18446744073709551607UL}}}};
static union U0 *g_158 = &g_159[2][3][0];
static int32_t *g_192 = &g_87;
static int32_t g_220 = 0x3B0378A5L;
static union U3 g_223 = {0};
static const int32_t g_227[2] = {0xDD186F0CL,0xDD186F0CL};
static uint32_t g_231 = 6UL;
static int32_t **g_258 = &g_192;
static uint8_t g_279 = 0xABL;
static uint32_t g_295 = 0x74E1F021L;
static uint32_t g_313 = 4UL;
static int32_t *g_329[7] = {&g_87,&g_87,&g_87,&g_87,&g_87,&g_87,&g_87};
static union U1 *g_336 = (void*)0;
static uint64_t *g_351 = (void*)0;
static uint64_t **g_350 = &g_351;
static uint32_t g_422[5][3] = {{4294967295UL,0xD0225BCDL,0x5DAED51DL},{4294967295UL,4294967295UL,0xD0225BCDL},{0xE6F2683EL,0xD0225BCDL,0xD0225BCDL},{0xD0225BCDL,1UL,0x5DAED51DL},{0xE6F2683EL,1UL,0xE6F2683EL}};
static uint16_t g_430 = 0xFE8AL;
static uint8_t g_440 = 255UL;
static int32_t *g_449 = &g_87;
static int8_t *g_482 = &g_4;
static int8_t **g_481 = &g_482;
static int16_t g_497 = 0x047BL;
static uint8_t g_500 = 0x59L;
static const union U1 ****g_594 = (void*)0;
static uint64_t ***g_689 = &g_350;
static uint64_t ****g_688 = &g_689;
static int32_t g_801 = 1L;
static int32_t *g_852[3] = {&g_125.f0,&g_125.f0,&g_125.f0};
static int32_t **g_851 = &g_852[0];
static int32_t g_898 = 0x9B69B4F6L;
static uint16_t **g_902[1][2] = {{(void*)0,(void*)0}};
static uint16_t ** const *g_904[4][5] = {{&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1]},{&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1]},{&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1]},{&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1],&g_902[0][1]}};
static uint16_t ** const **g_903 = &g_904[1][3];
static union U3 g_964 = {0};
static int8_t g_981[6] = {0L,0xA2L,0xA2L,0L,0xA2L,0xA2L};
static const uint8_t g_1019 = 1UL;
static union U3 g_1149[6] = {{0},{0},{0},{0},{0},{0}};
static union U3 *g_1148[2][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static union U1 * const *g_1174 = (void*)0;
static union U1 * const **g_1173 = &g_1174;
static union U1 * const ***g_1172 = &g_1173;
static int8_t g_1264 = 1L;
static uint32_t *g_1266 = &g_295;
static uint32_t **g_1265 = &g_1266;
static union U1 *** const **g_1292 = (void*)0;
static uint64_t *****g_1321[1][7][6] = {{{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688},{(void*)0,(void*)0,&g_688,(void*)0,(void*)0,&g_688}}};
static int32_t g_1322[1][5][6] = {{{1L,0x6D0E2BA6L,0x6D0E2BA6L,1L,(-3L),0x89CE3558L},{0x89CE3558L,1L,0x1BADEE16L,1L,0x89CE3558L,0x5A9095AEL},{1L,0x89CE3558L,0x5A9095AEL,0x5A9095AEL,0x89CE3558L,1L},{0x6D0E2BA6L,1L,(-3L),0x89CE3558L,(-3L),1L},{(-3L),0x6D0E2BA6L,0x5A9095AEL,0x1BADEE16L,0x1BADEE16L,0x5A9095AEL}}};
static uint32_t g_1409[4][1][7] = {{{18446744073709551615UL,0x3A0C4A62L,0xDCA84602L,9UL,1UL,1UL,9UL}},{{8UL,0x24CE1485L,8UL,7UL,9UL,18446744073709551615UL,18446744073709551611UL}},{{0xDCA84602L,0x3A0C4A62L,18446744073709551615UL,7UL,18446744073709551615UL,0x3A0C4A62L,0xDCA84602L}},{{0x3A0C4A62L,0UL,18446744073709551611UL,9UL,3UL,18446744073709551615UL,3UL}}};
static union U3 g_1412 = {0};
static uint16_t g_1418 = 1UL;
static uint64_t g_1436 = 0x52C492B8261EB3DALL;
static union U1 g_1519 = {0x80A7E030L};
static uint8_t g_1522 = 255UL;
static int32_t g_1527 = 0L;
static uint64_t g_1528 = 0xA5D7F02C835CD649LL;
static const int8_t g_1529 = 0x32L;



static int32_t  func_1(void);
static union U3  func_6(union U1  p_7, int8_t * const  p_8, const int32_t  p_9);
static union U1  func_10(int8_t * const  p_11, int32_t  p_12, int8_t * p_13, int32_t  p_14);
static int8_t * func_15(int8_t  p_16, int8_t * p_17);
static int8_t * func_19(int32_t  p_20, union U1  p_21, uint16_t  p_22);
static int8_t  func_30(union U1  p_31, union U3  p_32, const int32_t * p_33, union U2  p_34);
static union U3  func_36(int64_t  p_37);
static int32_t * func_57(uint32_t  p_58, uint64_t  p_59, uint32_t  p_60);




static int32_t  func_1(void)
{ 
    int64_t l_2 = 1L;
    uint32_t l_18 = 0UL;
    union U1 l_23 = {18446744073709551615UL};
    int8_t *l_980 = &g_981[3];
    uint8_t *l_1521[4] = {&g_1522,&g_1522,&g_1522,&g_1522};
    int32_t l_1523[4][5][4] = {{{0xB19EAD24L,0xEF788A9EL,(-7L),0xB233D85CL},{0xA3847E16L,0xB19EAD24L,0xBC69212AL,0x951F9FBCL},{(-6L),0xF1957BAFL,(-6L),0x951F9FBCL},{0xBC69212AL,0xB19EAD24L,0xA3847E16L,0xB233D85CL},{(-7L),0xEF788A9EL,0xB19EAD24L,0xB19EAD24L}},{{(-1L),0x951F9FBCL,(-1L),0xEF788A9EL},{(-6L),0xBC69212AL,0xF1957BAFL,0xB19EAD24L},{(-7L),0xF1957BAFL,0xEF788A9EL,0xF1957BAFL},{0xEF788A9EL,0xF1957BAFL,(-7L),0xB19EAD24L},{0xF1957BAFL,0xBC69212AL,(-6L),0xEF788A9EL}},{{(-1L),0x951F9FBCL,0x951F9FBCL,(-1L)},{(-1L),0xB19EAD24L,(-6L),1L},{0xF1957BAFL,(-1L),(-7L),0xA3847E16L},{0xEF788A9EL,0xB233D85CL,0xEF788A9EL,0xA3847E16L},{(-7L),(-1L),0xF1957BAFL,1L}},{{(-6L),0xB19EAD24L,(-1L),(-1L)},{0x951F9FBCL,0x951F9FBCL,(-1L),0xEF788A9EL},{(-6L),0xBC69212AL,0xF1957BAFL,0xB19EAD24L},{(-7L),0xF1957BAFL,0xEF788A9EL,0xF1957BAFL},{0xEF788A9EL,0xF1957BAFL,(-7L),0xB19EAD24L}}};
    int32_t l_1524[4];
    int32_t l_1525 = 0x9A94B462L;
    int32_t *l_1526[5] = {&g_1527,&g_1527,&g_1527,&g_1527,&g_1527};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1524[i] = 0xA44CD405L;
    if (((l_2 ^ (g_1528 |= (((void*)0 == g_3) & ((l_1525 = (g_4 , (g_5 , (l_1524[1] = (l_1523[2][3][2] |= ((((func_6(func_10(func_15(l_18, func_19(l_18, l_23, l_23.f0)), l_23.f0, l_980, l_18), g_482, l_23.f0) , 0x5C28A5BCCA7DD4A9LL) & g_227[1]) & l_18) >= l_23.f0)))))) != l_2)))) < 0x2488L))
    { 
        int32_t l_1530[4][5] = {{(-6L),(-6L),0L,(-6L),(-6L)},{1L,(-4L),1L,1L,(-4L)},{(-6L),(-8L),(-8L),(-6L),(-8L)},{(-4L),(-4L),0x1B9C0EFBL,(-4L),(-4L)}};
        int i, j;
        (*g_258) = ((0x09DB0CD3L < (g_1529 <= (l_1530[0][0] , l_1530[0][0]))) , &l_1530[0][0]);
    }
    else
    { 
        uint32_t l_1531 = 0x32AE3A92L;
        int32_t l_1532 = 0xB559C4CBL;
        int32_t l_1533 = 0x9CD5795FL;
        union U0 *l_1534 = &g_159[2][1][1];
        union U0 **l_1535 = &l_1534;
        l_1533 &= (l_1532 = l_1531);
        (*l_1535) = l_1534;
    }
    return (**g_851);
}



static union U3  func_6(union U1  p_7, int8_t * const  p_8, const int32_t  p_9)
{ 
    union U3 l_1520 = {0};
    return l_1520;
}



static union U1  func_10(int8_t * const  p_11, int32_t  p_12, int8_t * p_13, int32_t  p_14)
{ 
    int8_t l_982 = (-3L);
    union U1 l_985 = {0x82EDECFDL};
    int16_t l_988 = (-7L);
    uint64_t *****l_1040 = &g_688;
    uint64_t *****l_1042 = &g_688;
    int32_t l_1049 = 0x76402714L;
    int32_t l_1050 = 0x589F545DL;
    int32_t l_1054 = 5L;
    int32_t l_1055 = 0x86E24F1DL;
    int64_t l_1056[6] = {0x8C4AF2871171FA01LL,0x8C4AF2871171FA01LL,0x8C4AF2871171FA01LL,0x8C4AF2871171FA01LL,0x8C4AF2871171FA01LL,0x8C4AF2871171FA01LL};
    int32_t l_1057 = (-4L);
    int32_t l_1058 = 0xDE5526D5L;
    int32_t l_1082 = (-1L);
    int32_t l_1083 = 0x489F9FE4L;
    int32_t l_1085 = 0x92677983L;
    int32_t l_1092 = 0L;
    uint8_t l_1093 = 0UL;
    uint8_t l_1114 = 4UL;
    uint16_t l_1146 = 0x0D6CL;
    uint32_t *l_1159 = &g_422[3][1];
    int16_t l_1184[1];
    int32_t *l_1199 = &l_1055;
    int8_t **l_1257 = (void*)0;
    uint8_t l_1268 = 1UL;
    int8_t l_1273 = 0x95L;
    uint8_t l_1289 = 0x17L;
    const union U3 *l_1346 = &g_1149[4];
    union U1 **l_1350 = &g_336;
    union U1 ***l_1349[7][1] = {{&l_1350},{&l_1350},{&l_1350},{&l_1350},{&l_1350},{&l_1350},{&l_1350}};
    union U1 ****l_1348[1][4][2] = {{{&l_1349[6][0],&l_1349[6][0]},{&l_1349[3][0],&l_1349[6][0]},{&l_1349[6][0],&l_1349[3][0]},{&l_1349[6][0],&l_1349[6][0]}}};
    uint16_t l_1399 = 0xA6DCL;
    uint8_t l_1442 = 0x3FL;
    int32_t l_1453 = (-8L);
    uint16_t l_1513 = 0x29F2L;
    uint32_t l_1516 = 0x512D25CAL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1184[i] = 0xF42EL;
lbl_1380:
    (*g_449) &= 0x516851E2L;
    if ((l_982 || (safe_lshift_func_int8_t_s_s((((l_985 , ((((g_497 = l_985.f0) && (p_14 < (l_985.f0 > g_422[4][2]))) , ((safe_rshift_func_uint16_t_u_u(l_988, p_12)) <= 0x57L)) , (*p_11))) == l_985.f0) || p_14), 5))))
    { 
        uint16_t l_1006 = 0xFAF1L;
        uint16_t l_1033[5][2][7] = {{{0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL},{0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL}},{{0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL},{0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL}},{{0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL},{0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL}},{{0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL},{0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL}},{{0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL,0xDCAEL},{0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL,0x980BL}}};
        uint16_t *l_1034[6];
        uint64_t l_1035 = 0x245047AF915D50B2LL;
        uint64_t *****l_1041 = &g_688;
        int32_t l_1051[2];
        uint64_t l_1059 = 0xA5980898391CDB41LL;
        union U0 l_1070 = {0x57105F95L};
        int64_t *l_1071 = &l_1056[4];
        union U1 ****l_1112 = (void*)0;
        union U1 *****l_1111 = &l_1112;
        union U3 *l_1147 = &g_223;
        uint16_t ***l_1164 = &g_902[0][0];
        union U1 l_1320 = {0xFCD0D196L};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1034[i] = &l_1006;
        for (i = 0; i < 2; i++)
            l_1051[i] = 0L;
lbl_1218:
        for (l_982 = 0; (l_982 <= 0); l_982 += 1)
        { 
            int32_t *l_989[6][2][7] = {{{&g_87,&g_801,(void*)0,&g_801,&g_87,&g_801,&g_801},{&g_801,&g_801,(void*)0,&g_801,&g_801,&g_801,&g_801}},{{&g_87,&g_87,&g_26,&g_87,&g_801,(void*)0,(void*)0},{&g_801,&g_801,&g_87,&g_801,&g_801,(void*)0,(void*)0}},{{&g_801,&g_87,&g_26,&g_87,&g_801,(void*)0,(void*)0},{&g_801,&g_801,&g_87,&g_801,&g_801,(void*)0,(void*)0}},{{&g_801,&g_87,&g_26,&g_87,&g_801,(void*)0,(void*)0},{&g_801,&g_801,&g_87,&g_801,&g_801,(void*)0,(void*)0}},{{&g_801,&g_87,&g_26,&g_87,&g_801,(void*)0,(void*)0},{&g_801,&g_801,&g_87,&g_801,&g_801,(void*)0,(void*)0}},{{&g_801,&g_87,&g_26,&g_87,&g_801,(void*)0,(void*)0},{&g_801,&g_801,&g_87,&g_801,&g_801,(void*)0,(void*)0}}};
            uint32_t *l_992 = &g_422[1][1];
            uint16_t *l_1005 = &g_430;
            uint16_t *l_1023 = &g_430;
            union U1 l_1028 = {18446744073709551615UL};
            int i, j, k;
            l_989[1][1][1] = &p_14;
            (*g_258) = (((safe_mod_func_uint32_t_u_u(((*l_992) |= p_12), (safe_rshift_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((((((((*g_3) = (((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((p_12 & 18446744073709551615UL), (safe_lshift_func_uint16_t_u_u(((*l_1005) = (safe_mod_func_int8_t_s_s((-1L), g_151))), 14)))), 0xF7L)) , (l_985.f0 != g_279)) & g_981[2])) && 7UL) <= l_985.f0) >= g_146[0]) <= 4294967295UL) != 0L), l_1006)) , 0x8D1C3A6FF0D8762FLL) >= (-1L)), 8)))) > l_985.f0) , &p_14);
            for (g_231 = 0; (g_231 <= 2); g_231 += 1)
            { 
                const int32_t l_1025[6][2][4] = {{{0x340A64F9L,1L,0x351C8F1EL,1L},{1L,(-1L),0x351C8F1EL,0x351C8F1EL}},{{0x340A64F9L,0x340A64F9L,1L,0x351C8F1EL},{1L,(-1L),1L,1L}},{{1L,1L,1L,1L},{0x340A64F9L,1L,0x351C8F1EL,1L}},{{1L,(-1L),0x351C8F1EL,0x351C8F1EL},{0x340A64F9L,0x340A64F9L,1L,0x351C8F1EL}},{{1L,(-1L),1L,1L},{1L,1L,1L,1L}},{{0x340A64F9L,1L,0x351C8F1EL,1L},{1L,(-1L),0x351C8F1EL,0x351C8F1EL}}};
                int i, j, k;
                for (g_220 = 0; (g_220 <= 0); g_220 += 1)
                { 
                    const uint8_t *l_1018 = &g_1019;
                    const uint8_t **l_1017 = &l_1018;
                    uint8_t *l_1020 = &g_279;
                    union U0 l_1024 = {18446744073709551615UL};
                    uint8_t *l_1026 = &g_113;
                    int32_t l_1027[1][5][4];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 4; k++)
                                l_1027[i][j][k] = 1L;
                        }
                    }
                    p_14 |= 4L;
                    l_1027[0][2][2] ^= (safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((*l_1026) = ((safe_add_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((*l_1020) = (((*l_1017) = &g_279) == (void*)0)), 0)) > ((((safe_mod_func_int16_t_s_s(((((((0xB78FL == g_801) || 1L) > p_14) , l_1023) != (void*)0) , p_14), 8L)) , l_1024) , l_1025[3][1][1]) , 0x4AEAL)), p_12)) , g_422[4][2]) , p_14), 1L)) , 248UL)), l_1025[2][0][1])), g_981[2]));
                    if ((*g_449))
                        continue;
                }
                return l_1028;
            }
        }
        if ((safe_div_func_int32_t_s_s(((((safe_unary_minus_func_uint64_t_u((safe_unary_minus_func_uint16_t_u((l_1035 = l_1033[4][0][5]))))) == 0x00L) < ((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((l_1040 != (l_1042 = l_1041)), 12)) && l_1006), p_12)) <= (safe_add_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(((g_279 = ((safe_mul_func_int8_t_s_s(l_1033[4][0][5], (*p_13))) > 1L)) && g_295), p_14)) , (-1L)), l_985.f0)))) , (-1L)), l_982)))
        { 
            int32_t *l_1052[1][5][4] = {{{&l_1051[1],&l_1051[1],&g_87,&g_87},{&l_1050,&l_1051[1],&l_1050,&g_87},{&l_1050,&g_87,&g_87,&l_1050},{&l_1051[1],&g_87,&g_87,&g_87},{&g_87,&l_1051[1],&g_87,&g_87}}};
            int32_t l_1053 = 0x1E5966CEL;
            int i, j, k;
            l_1059--;
        }
        else
        { 
            union U2 l_1065[5] = {{6L},{6L},{6L},{6L},{6L}};
            int32_t l_1079 = 0x6A30D0C5L;
            int32_t l_1080 = (-5L);
            int32_t l_1081 = 0x04DC355CL;
            int32_t l_1084 = (-7L);
            int32_t l_1086 = 0xEBEA1C01L;
            int32_t l_1087 = 0x1BE5F5F2L;
            int32_t l_1088 = 0xFA10A1E6L;
            int32_t l_1089 = 0L;
            int32_t l_1090 = 0x9BBF0A55L;
            int32_t l_1091[6][7][3] = {{{1L,0L,(-4L)},{0x43823A31L,1L,(-1L)},{4L,0x88F85D88L,1L},{0x43823A31L,0xAF1A9E86L,0xCB04C684L},{1L,2L,(-6L)},{0xB4F23C6AL,(-8L),0L},{0x4B2F23C6L,0xE1E802CFL,0xE1E802CFL}},{{1L,0x67CE18C0L,3L},{(-4L),7L,0x4B2F23C6L},{(-1L),0xE34317E5L,0L},{0x5BB9D38EL,0L,2L},{1L,0xE34317E5L,(-5L)},{4L,7L,0L},{8L,0x67CE18C0L,0xCB04C684L}},{{0L,0xE1E802CFL,0x14468E0DL},{(-8L),(-8L),1L},{0L,(-4L),0L},{1L,(-1L),0x0CCB9167L},{(-6L),0x5BB9D38EL,1L},{0xE34317E5L,1L,0x0CCB9167L},{2L,4L,0L}},{{0xB3B9C22FL,8L,1L},{0xEFE883BEL,0L,0xEE1C809FL},{0L,(-8L),0L},{(-4L),0L,0x88F85D88L},{0L,1L,8L},{0x14468E0DL,0xEFE883BEL,(-4L)},{1L,1L,0x67CE18C0L}},{{0x14468E0DL,1L,1L},{0L,1L,0xAF1A9E86L},{(-4L),4L,0x4B2F23C6L},{0L,0xCB04C684L,0xCB04C684L},{0xEFE883BEL,0xE0805A85L,0xD607823DL},{0xB3B9C22FL,(-6L),0L},{2L,0L,(-1L)}},{{0xE34317E5L,1L,1L},{(-6L),0L,0L},{1L,(-6L),(-1L)},{0L,0xE0805A85L,1L},{1L,0xCB04C684L,1L},{4L,4L,0xEFE883BEL},{0x4E4036F6L,1L,0x43823A31L}}};
            int16_t *l_1098 = &g_497;
            uint8_t *l_1099 = &g_279;
            int64_t l_1125[4] = {0x566C85F8AB4993C3LL,0x566C85F8AB4993C3LL,0x566C85F8AB4993C3LL,0x566C85F8AB4993C3LL};
            const union U1 *l_1157 = &g_5;
            uint32_t *l_1158 = &g_313;
            uint64_t *l_1189 = (void*)0;
            uint64_t *l_1190[2][2] = {{&g_52,&g_52},{&g_52,&g_52}};
            uint64_t l_1219 = 1UL;
            union U0 **l_1283 = &g_158;
            union U1 *****l_1294 = (void*)0;
            union U3 l_1317 = {0};
            union U0 * const **l_1360 = (void*)0;
            uint8_t l_1377[6];
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_1377[i] = 0x63L;
            if ((~((safe_add_func_uint8_t_u_u(g_152, (l_1065[0] , ((safe_lshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s((l_1070 , (&g_72 == l_1071)), ((*l_1099) = (((safe_add_func_int8_t_s_s(l_1056[3], (~(safe_rshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((l_1093--), (((safe_mul_func_uint8_t_u_u((((((((*l_1098) = (((p_12 <= p_14) == l_982) , l_1033[0][1][2])) , (*g_3)) & l_1092) > l_1070.f0) || g_5.f0) , 0x6AL), 0x7AL)) ^ p_12) < 4294967295UL))), 2))))) || (**g_481)) <= l_1059)))), 5)) == p_12)))) , p_12)))
            { 
                uint32_t *l_1113[7][2][6] = {{{&g_146[1],&g_295,(void*)0,&g_159[2][3][0].f0,&g_159[2][3][0].f0,(void*)0},{(void*)0,(void*)0,&g_146[0],&g_159[2][3][0].f0,&g_295,&g_295}},{{&g_146[1],&g_146[0],(void*)0,&g_146[0],&l_1070.f0,&g_146[0]},{&g_159[2][3][0].f0,&g_146[1],(void*)0,&g_295,(void*)0,&g_295}},{{(void*)0,&g_295,&g_146[0],&g_146[0],&g_295,(void*)0},{&g_146[0],&g_295,(void*)0,&g_159[2][3][0].f0,(void*)0,(void*)0}},{{&l_1070.f0,&g_146[1],&g_295,&g_146[1],&l_1070.f0,&l_1070.f0},{&l_1070.f0,&g_146[0],&g_64,&g_159[2][3][0].f0,&g_295,&g_231}},{{&g_146[0],(void*)0,&g_295,&g_146[0],&g_159[2][3][0].f0,&g_231},{(void*)0,&g_295,&g_64,&g_295,&g_159[2][3][0].f0,&l_1070.f0}},{{&g_159[2][3][0].f0,&g_146[1],&g_295,&g_146[0],&g_159[2][3][0].f0,(void*)0},{&g_146[1],&g_295,(void*)0,&g_159[2][3][0].f0,&g_159[2][3][0].f0,(void*)0}},{{(void*)0,(void*)0,&g_146[0],&g_159[2][3][0].f0,&g_295,&g_295},{&g_146[1],&g_146[0],(void*)0,&g_146[0],&l_1070.f0,&g_146[0]}}};
                uint32_t l_1160 = 4294967295UL;
                int i, j, k;
                for (g_279 = (-26); (g_279 <= 53); g_279 = safe_add_func_int32_t_s_s(g_279, 4))
                { 
                    int16_t l_1104 = 0x2031L;
                    union U1 l_1126 = {18446744073709551615UL};
                    union U1 *****l_1131 = (void*)0;
                    uint32_t *l_1132 = &g_422[4][2];
                    (*g_449) |= (safe_mul_func_int8_t_s_s((p_12 >= l_1104), (safe_mul_func_int16_t_s_s(p_12, (((((*l_1071) = ((&g_594 == l_1111) < (l_1113[4][1][4] != (((p_14 | p_14) , l_1114) , &g_146[0])))) & l_1090) >= 0x22DA19BA443B3331LL) != 0L)))));
                    (*g_449) = (safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s(((p_14 <= p_14) <= (((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(p_14, ((*l_1132) = (safe_sub_func_uint8_t_u_u(l_1125[0], (l_1126 , ((*p_13) = (((safe_mod_func_uint64_t_u_u(0xF078DDFC6668B4ECLL, (safe_div_func_int8_t_s_s((l_1086 = (l_1131 != (void*)0)), g_116)))) < 0x19L) ^ g_125.f0)))))))), p_14)) < l_1006) && 0x1D2FL)), p_12)) & 1UL), 0x98L));
                }
                for (g_801 = 0; (g_801 >= (-16)); g_801 = safe_sub_func_uint16_t_u_u(g_801, 4))
                { 
                    uint64_t l_1150 = 18446744073709551609UL;
                    p_14 &= ((g_113 , (safe_add_func_int16_t_s_s((((g_5 , (((((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(65530UL, ((safe_rshift_func_uint8_t_u_s((~(g_430 , ((**g_481) = 0x27L))), 1)) ^ l_1090))) ^ ((void*)0 == (*g_689))), g_220)) | 0x2200L) != l_1146) == 0x98L) | l_1088)) && 0UL) <= l_1006), g_51))) >= l_1059);
                    g_1148[1][6] = l_1147;
                    ++l_1150;
                }
                (*g_258) = &l_1082;
            }
            else
            { 
                uint16_t ** const *l_1161 = &g_902[0][1];
                uint16_t ***l_1162 = &g_902[0][0];
                uint16_t ****l_1163 = (void*)0;
                uint32_t *l_1169 = &g_64;
                union U1 * const ****l_1175 = &g_1172;
                int32_t l_1176 = 0xA60205ABL;
                p_14 &= ((((((*g_903) = l_1161) == (l_1164 = l_1162)) , (g_52 , (safe_add_func_int32_t_s_s(((safe_add_func_int8_t_s_s((((*l_1111) != ((*l_1175) = ((p_12 , ((*l_1169)++)) , g_1172))) == l_1006), 0L)) | p_12), l_1176)))) >= 65534UL) , p_12);
                (*g_258) = (void*)0;
                return l_985;
            }
            (**g_258) |= (((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(p_14, ((l_1050 | (safe_div_func_uint64_t_u_u(0UL, l_1006))) <= (+((p_12 = (&g_313 == l_1159)) , 2UL))))), 4)) < 4L) | l_1184[0]);
            if (((l_1051[1] = (safe_div_func_int32_t_s_s(8L, ((*l_1158) |= (safe_lshift_func_int8_t_s_s(0L, 7)))))) && ((**g_481) == (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_1083 = p_12), ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_1065[0] , 0xFD708357FB59332BLL), (l_1080 != 1L))), 15)) , (-6L)))), g_125.f0)))))
            { 
                uint16_t l_1238[2][2][3];
                union U1 l_1241 = {18446744073709551615UL};
                int8_t l_1255 = (-1L);
                int8_t ***l_1256[7][6][6] = {{{&g_481,(void*)0,&g_481,&g_481,&g_481,(void*)0},{&g_481,&g_481,(void*)0,&g_481,(void*)0,&g_481},{&g_481,(void*)0,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,(void*)0,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,(void*)0,(void*)0,&g_481},{(void*)0,(void*)0,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,(void*)0,&g_481,&g_481,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{(void*)0,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,(void*)0,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,(void*)0,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,(void*)0,&g_481},{&g_481,(void*)0,&g_481,&g_481,&g_481,&g_481},{(void*)0,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,(void*)0,&g_481,&g_481,(void*)0,&g_481},{&g_481,&g_481,&g_481,(void*)0,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,(void*)0,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,(void*)0,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,(void*)0,&g_481,&g_481},{&g_481,(void*)0,&g_481,(void*)0,&g_481,&g_481}},{{&g_481,&g_481,&g_481,&g_481,(void*)0,&g_481},{&g_481,(void*)0,&g_481,(void*)0,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,(void*)0,(void*)0,&g_481},{(void*)0,&g_481,&g_481,&g_481,&g_481,&g_481},{&g_481,&g_481,&g_481,&g_481,&g_481,(void*)0}}};
                int32_t l_1271 = 0L;
                int32_t l_1272[1];
                uint32_t l_1274 = 4294967287UL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_1238[i][j][k] = 0x4BA9L;
                    }
                }
                for (i = 0; i < 1; i++)
                    l_1272[i] = 0x4F3E2F97L;
                for (g_500 = 0; (g_500 <= 3); g_500 += 1)
                { 
                    uint32_t *l_1200 = &g_64;
                    union U2 *l_1203[3];
                    uint32_t **l_1208 = (void*)0;
                    uint32_t *l_1209 = &g_422[4][2];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1203[i] = &l_1065[0];
                    l_1199 = (*g_258);
                    (**g_258) |= 0xEB3C7E52L;
                    (*g_192) ^= l_1125[g_500];
                    l_1203[0] = ((--(*l_1200)) , (void*)0);
                    (*g_192) = ((safe_add_func_int16_t_s_s(((*l_1098) |= (safe_lshift_func_uint8_t_u_s(l_1091[0][4][2], 2))), p_12)) || ((g_801 > (((g_141 = l_1200) == l_1209) & 2L)) >= (safe_add_func_uint64_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u(246UL, g_4)), 0xB12FEBC5F2B4C756LL)), 0x19514F078C4E63B5LL))));
                }
                for (l_1083 = 20; (l_1083 <= 21); l_1083 = safe_add_func_int64_t_s_s(l_1083, 9))
                { 
                    int32_t l_1220 = 0x9A632B2EL;
                    int32_t *l_1221 = (void*)0;
                    int32_t *l_1222 = &l_1089;
                    int32_t *l_1223 = &g_87;
                    int32_t *l_1224 = &g_801;
                    int32_t *l_1225 = &g_87;
                    int32_t *l_1226 = &l_1051[1];
                    int32_t *l_1227 = &l_1080;
                    int32_t *l_1228 = &l_1049;
                    int32_t *l_1229 = &l_1057;
                    int32_t *l_1230 = &l_1087;
                    int32_t *l_1231 = &l_1054;
                    int32_t l_1232[3];
                    int32_t *l_1233 = &l_1086;
                    int32_t *l_1234 = (void*)0;
                    int32_t *l_1235 = &l_1092;
                    int32_t *l_1236 = &l_1055;
                    int32_t *l_1237[2][7][2] = {{{&l_1232[2],(void*)0},{&l_1055,&l_1051[1]},{&l_1055,(void*)0},{&l_1232[2],&l_1232[2]},{(void*)0,&l_1055},{&l_1051[1],&l_1055},{(void*)0,&l_1232[2]}},{{&l_1232[2],(void*)0},{&l_1055,&l_1051[1]},{&l_1055,(void*)0},{&l_1232[2],&l_1232[2]},{(void*)0,&l_1055},{&l_1051[1],&l_1055},{(void*)0,&l_1232[2]}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1232[i] = 0xF5725FCCL;
                    if (l_1093)
                        goto lbl_1218;
                    if (l_1219)
                        break;
                    ++l_1238[1][0][0];
                }
                for (g_497 = 1; (g_497 <= 6); g_497 += 1)
                { 
                    return l_1241;
                }
                l_1080 = ((*g_449) = (p_14 = (safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((*l_1157) , l_1238[1][0][0]), ((((((+(safe_mul_func_int8_t_s_s(((*p_11) = (((*l_1199) ^ (*l_1199)) >= (*g_192))), 0x84L))) <= (l_1079 = (l_1219 > 0UL))) >= l_1255) == 0xFDDFE7A122071A70LL) && l_1033[4][0][5]) >= (*p_13)))) , 0xFFB5L), 8)), l_1033[4][0][3])), p_12)), l_1238[1][0][0]))));
                if ((((&g_482 == (l_1257 = &g_3)) & (*l_1199)) == (l_1035 < ((*p_13) &= (l_1035 != (((func_36(((*l_1071) |= (((safe_add_func_int16_t_s_s(((--(*l_1158)) >= (safe_lshift_func_uint8_t_u_u(((*l_1099) = g_1264), l_1255))), p_12)) > l_1255) ^ (*l_1199)))) , (void*)0) != g_1265) > (-6L)))))))
                { 
                    int32_t *l_1267[7] = {(void*)0,&l_1058,&l_1058,(void*)0,&l_1058,&l_1058,(void*)0};
                    int i;
                    l_1268++;
                    l_1274--;
                }
                else
                { 
                    union U0 **l_1282 = &g_158;
                    union U0 ***l_1281 = &l_1282;
                    int32_t *l_1285 = &l_1079;
                    int32_t *l_1286 = (void*)0;
                    int32_t *l_1287 = (void*)0;
                    int32_t *l_1288[3][2];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1288[i][j] = &g_26;
                    }
                    (*l_1199) = ((safe_sub_func_uint16_t_u_u(((((*l_1098) ^= (4L ^ (safe_mul_func_uint16_t_u_u((((((0x7CE5DE93L | (((*l_1281) = (void*)0) == l_1283)) | l_1088) , (0xA89EEE0E68764B7DLL & 18446744073709551610UL)) , p_12) , l_1241.f0), 0x4545L)))) < 0L) , 0x3CC2L), g_440)) != p_14);
                    (*g_449) = 0xFE962B00L;
                    (*g_449) = (safe_unary_minus_func_uint64_t_u(18446744073709551613UL));
                    ++l_1289;
                }
            }
            else
            { 
                union U2 l_1293[3] = {{3L},{3L},{3L}};
                uint32_t l_1310[5];
                union U3 *l_1345 = &g_1149[3];
                int32_t l_1367 = 0x7AA97B2BL;
                union U1 l_1368 = {18446744073709551609UL};
                int32_t *l_1369 = &l_1367;
                int32_t *l_1370 = (void*)0;
                int32_t *l_1371 = (void*)0;
                int32_t *l_1372 = &l_1051[1];
                int32_t *l_1373 = &l_1080;
                int32_t *l_1374 = &l_1050;
                int32_t *l_1375 = &l_1079;
                int32_t *l_1376[5][4] = {{&l_1051[1],&l_1092,&l_1092,&l_1051[1]},{&l_1081,&l_1092,(void*)0,&l_1092},{&l_1092,&g_801,(void*)0,(void*)0},{&l_1081,&l_1081,&l_1092,(void*)0},{&l_1051[1],&g_801,&l_1051[1],&l_1092}};
                int i, j;
                for (i = 0; i < 5; i++)
                    l_1310[i] = 7UL;
                (*l_1199) = ((g_1292 = (void*)0) != (l_1293[2] , l_1294));
                if ((safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((~247UL) || ((safe_add_func_uint32_t_u_u((((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int32_t_s_s(0xBD8B5BD8L, l_1310[3])) || ((((safe_div_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(p_12, (l_1051[0] &= (0xFEE140149F4AA07ELL >= ((l_1317 , (func_36((safe_mod_func_int32_t_s_s((l_1320 , (**g_258)), 0x037D2D2FL))) , 0xA2L)) || l_1080))))), p_14)), l_1310[3])) >= p_14) | (*l_1199)) < (*l_1199))), 10)) & 18446744073709551614UL) != 3L), p_14)) > g_5.f0)), 0xE7E9L)) , 0x0975L) <= l_1059), g_231)), 11)))
                { 
                    int64_t l_1323 = 6L;
                    int32_t ***l_1347[6][5][2] = {{{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851}},{{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0}},{{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851}},{{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851}},{{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0}},{{&g_851,&g_851},{(void*)0,&g_851},{&g_851,(void*)0},{&g_851,&g_851},{(void*)0,&g_851}}};
                    int32_t *l_1351 = &l_1051[1];
                    int i, j, k;
                    g_1321[0][1][0] = l_1041;
                    (*l_1199) = (g_1322[0][3][0] | (l_1323 &= l_1090));
                    (*g_449) = (safe_rshift_func_int16_t_s_s((((safe_div_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s((((safe_sub_func_int64_t_s_s(((*l_1157) , 0L), (p_14 & ((((safe_add_func_uint8_t_u_u(((l_1051[0] = ((safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((*l_1199) |= (safe_div_func_int64_t_s_s(9L, (+(*g_482))))), 0x07BFD4EB53A42DB6LL)) <= ((*l_1158) = (safe_lshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s(g_4, 0x9B45L)), 15)))), p_12)) & 7L)) , 0xF5L), 0x37L)) , l_1345) == l_1346) > p_14)))) , p_12) , l_1323), (*p_11))) == p_14) || l_1323), p_12)) ^ p_14) != p_14), 8));
                    g_851 = &g_852[0];
                    (*g_258) = ((l_1089 ^= (l_1051[1] ^= ((((*l_1111) = l_1348[0][3][0]) == (void*)0) && ((*p_13) , ((*g_158) , 0x68E9CFFBC4F83264LL))))) , l_1351);
                }
                else
                { 
                    union U0 * const ***l_1361 = &l_1360;
                    int32_t **l_1366[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1366[i] = &g_192;
                    l_1367 &= (((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(l_1006, 1)), (((*l_1361) = l_1360) != (void*)0))), (((safe_lshift_func_int16_t_s_u((((-6L) <= (~l_1088)) <= p_12), (safe_unary_minus_func_int64_t_s(((void*)0 == l_1366[1]))))) && p_14) , p_12))), (-7L))) >= (*l_1199)) || g_146[1]);
                    (*l_1199) = l_1033[3][1][6];
                    return l_1368;
                }
                l_1377[3]++;
            }
            (*g_258) = &l_1051[1];
        }
    }
    else
    { 
        uint64_t *l_1397 = &g_52;
        int32_t l_1398 = 5L;
        int32_t l_1400 = (-1L);
        union U1 l_1401[6][4][1] = {{{{18446744073709551611UL}},{{0x258800EDL}},{{18446744073709551611UL}},{{6UL}}},{{{18446744073709551615UL}},{{6UL}},{{18446744073709551611UL}},{{0x258800EDL}}},{{{18446744073709551611UL}},{{6UL}},{{18446744073709551615UL}},{{6UL}}},{{{18446744073709551611UL}},{{0x258800EDL}},{{18446744073709551611UL}},{{6UL}}},{{{18446744073709551615UL}},{{6UL}},{{18446744073709551611UL}},{{0x258800EDL}}},{{{18446744073709551611UL}},{{6UL}},{{18446744073709551615UL}},{{6UL}}}};
        union U0 *l_1404 = &g_159[1][0][1];
        union U3 *l_1411 = &g_1412;
        int8_t *** const l_1446 = &g_481;
        int32_t l_1452[5];
        uint32_t l_1478[7][7] = {{0xC001616FL,0xDA790E1BL,0UL,2UL,9UL,9UL,2UL},{0xED4E6B3BL,0x02536760L,0xFE2FD4A9L,0xABDB6FDCL,0xED4E6B3BL,0xFE2FD4A9L,0UL},{0xED4E6B3BL,9UL,0x02536760L,0xBD8F689AL,9UL,18446744073709551615UL,9UL},{0UL,0xABDB6FDCL,0xABDB6FDCL,0UL,0UL,0xFE2FD4A9L,0xED4E6B3BL},{18446744073709551615UL,0xDA790E1BL,0xABDB6FDCL,0x39B271F8L,0xED4E6B3BL,18446744073709551615UL,18446744073709551615UL},{0xDA790E1BL,0xED4E6B3BL,0x02536760L,0xED4E6B3BL,0xDA790E1BL,2UL,0xED4E6B3BL},{0UL,0UL,0xFE2FD4A9L,0xED4E6B3BL,0xABDB6FDCL,0xFE2FD4A9L,9UL}};
        int32_t l_1479 = 0xA6BF7172L;
        uint8_t *l_1496 = &g_500;
        uint8_t *l_1499[1];
        int32_t *l_1514[2];
        int32_t l_1515[3];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1452[i] = 0x096E4A94L;
        for (i = 0; i < 1; i++)
            l_1499[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1514[i] = &l_1054;
        for (i = 0; i < 3; i++)
            l_1515[i] = (-6L);
        if (g_116)
            goto lbl_1380;
        for (g_151 = (-4); (g_151 > 0); ++g_151)
        { 
            uint64_t *l_1396 = &g_52;
            union U0 **l_1405 = &g_158;
            int64_t l_1406 = 0xEFF7AE2B0905E60FLL;
            int32_t l_1417[5];
            int64_t l_1454[5][2] = {{0x05AF447ABB960E00LL,0xB7213EA1906564E3LL},{0xB7213EA1906564E3LL,0x05AF447ABB960E00LL},{0xB7213EA1906564E3LL,0xB7213EA1906564E3LL},{0x05AF447ABB960E00LL,0xB7213EA1906564E3LL},{0xB7213EA1906564E3LL,0x05AF447ABB960E00LL}};
            int32_t l_1480 = 1L;
            union U1 l_1484 = {0x4C27AA72L};
            int32_t *l_1485 = &l_1049;
            int32_t *l_1486 = &l_1049;
            int32_t *l_1487 = &l_1092;
            int32_t *l_1488[7][1] = {{&l_1057},{&g_26},{&l_1057},{&g_26},{&l_1057},{&g_26},{&l_1057}};
            uint8_t l_1489 = 6UL;
            int i, j;
            for (i = 0; i < 5; i++)
                l_1417[i] = 0x6C526951L;
            for (g_1264 = 0; (g_1264 <= 0); g_1264 += 1)
            { 
                int64_t *l_1387 = &l_1056[4];
                int i, j;
                (*l_1199) = (((safe_lshift_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(((*l_1387) = p_14), (*l_1199))) >= ((*g_482) &= 0x55L)) , ((((safe_mod_func_int32_t_s_s(((*g_158) , ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((~((p_14 | (l_1398 = (l_1396 != ((*g_350) = l_1397)))) < 5L)) > 0xC87AL))), p_12)) > 0xC6L)), p_12)) ^ l_1399) | 0xAD5BBD21L) || (**g_481))), l_1400)) | 0L) || 0x00703D73L);
                return l_1401[2][3][0];
            }
            (*l_1199) = (safe_sub_func_int32_t_s_s(((((((0x89L && g_500) | (-4L)) , (void*)0) == ((*l_1405) = l_1404)) <= ((*l_1397) = (l_1406 && ((safe_mul_func_int8_t_s_s((*p_13), p_12)) >= p_14)))) | p_12), (*l_1199)));
            if (g_1409[1][0][6])
            { 
                union U3 **l_1410 = &g_1148[1][6];
                union U3 *l_1414 = &g_223;
                union U3 **l_1413 = &l_1414;
                int32_t l_1415 = 0xC3C094F3L;
                int64_t *l_1445 = &l_1056[1];
                int32_t *l_1450 = &g_87;
                int32_t *l_1451[6] = {&l_1083,&l_1083,&l_1083,&l_1083,&l_1083,&l_1083};
                uint16_t l_1455 = 0xE15DL;
                int i;
                (*l_1413) = (l_1411 = ((*l_1410) = &g_223));
                for (g_51 = 0; (g_51 <= 1); g_51 += 1)
                { 
                    int32_t *l_1416[7][4][6] = {{{&l_1058,&l_1083,&g_801,&l_1049,&l_1398,(void*)0},{&g_801,(void*)0,&l_1054,&l_1398,(void*)0,&l_1083},{(void*)0,(void*)0,&g_87,(void*)0,(void*)0,&g_26},{&l_1049,&l_1415,&l_1049,&l_1083,&l_1415,&l_1085}},{{&l_1057,&l_1092,&l_1055,&l_1415,&l_1085,&l_1085},{(void*)0,&l_1083,&l_1049,&l_1055,(void*)0,&g_26},{&l_1085,&g_1322[0][3][0],&g_87,(void*)0,&l_1415,&l_1083},{(void*)0,&l_1415,&l_1054,&l_1085,&l_1049,(void*)0}},{{&g_87,&l_1049,&g_801,&g_801,&l_1049,&g_87},{&l_1055,(void*)0,(void*)0,&g_1322[0][3][0],&l_1058,&g_801},{&l_1083,&l_1398,&g_801,&l_1049,&l_1085,(void*)0},{&l_1083,&g_1322[0][3][0],&l_1049,&g_1322[0][3][0],(void*)0,&l_1057}},{{&l_1055,&l_1058,&l_1083,&g_801,&l_1049,&l_1398},{&g_87,(void*)0,&g_1322[0][3][0],&l_1085,&l_1049,&l_1055},{(void*)0,&l_1400,(void*)0,(void*)0,(void*)0,&l_1400},{&l_1085,&g_801,(void*)0,&l_1055,&g_26,(void*)0}},{{(void*)0,&g_801,(void*)0,&l_1415,&l_1092,&l_1049},{&l_1057,&g_801,&l_1085,&l_1083,&g_26,&l_1085},{&l_1049,&g_801,&l_1415,(void*)0,(void*)0,&l_1054},{(void*)0,&l_1400,&l_1057,&l_1398,&l_1049,(void*)0}},{{&g_801,(void*)0,&l_1058,&l_1049,&l_1049,&l_1058},{&l_1058,&l_1058,&l_1055,&l_1049,&l_1049,&l_1049},{(void*)0,&g_801,&l_1083,&l_1055,(void*)0,&l_1055},{&g_1322[0][3][0],(void*)0,&l_1083,&l_1057,&g_87,&l_1049}},{{(void*)0,&l_1057,&l_1055,&l_1415,&l_1398,&g_87},{&l_1415,&l_1398,&g_87,&l_1092,&g_801,&l_1054},{&g_26,&l_1055,(void*)0,&g_801,&l_1085,&g_801},{&l_1085,&l_1400,&l_1085,&l_1049,(void*)0,(void*)0}}};
                    uint16_t l_1437[4][2][5] = {{{0xC1F7L,0x93ABL,0x56C2L,0x94E3L,65530UL},{0xFB91L,1UL,0x94E3L,65535UL,0x94E3L}},{{0x94E3L,0x94E3L,0x37A4L,0x56C2L,65535UL},{0x94E3L,0xF0F0L,65535UL,0xFD9DL,0xA5D9L}},{{0xFB91L,0UL,65530UL,0x6E88L,0x5565L},{0xC1F7L,0xF0F0L,0xF0F0L,0xC1F7L,0x0FC1L}},{{0x93ABL,0x94E3L,0xF0F0L,65535UL,0xFD9DL},{65535UL,1UL,65530UL,0xFB91L,0xF0F0L}}};
                    int i, j, k;
                    g_1418--;
                    (*g_449) = p_12;
                    (*l_1199) = ((((((*l_1397)++) == (safe_div_func_int64_t_s_s((((l_1415 = ((l_1417[1] && (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((((0UL ^ ((*l_1199) ^ l_1415)) || (g_422[4][2] = p_12)) > g_497) < (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s((+l_1401[2][3][0].f0), g_1436)) | 0x0AL), 3)), (*p_11)))), 0x08D48FA6L)), l_1417[2]))) | p_12)) || 0x3864L) <= (*p_11)), l_1437[1][1][4]))) , g_87) & (*l_1199)) | l_1417[1]);
                    (*l_1199) = l_1406;
                }
                if ((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((l_1442 | l_1406), (safe_rshift_func_int8_t_s_s((**g_481), 3)))) < (0xF678F749D8B9711CLL != ((*l_1445) = p_14))), 0x27CBL)))
                { 
                    (*l_1199) |= (-9L);
                }
                else
                { 
                    int8_t ***l_1448 = (void*)0;
                    int8_t ****l_1447[3][5][1] = {{{&l_1448},{&l_1448},{&l_1448},{&l_1448},{&l_1448}},{{&l_1448},{&l_1448},{&l_1448},{&l_1448},{&l_1448}},{{&l_1448},{&l_1448},{&l_1448},{&l_1448},{&l_1448}}};
                    int8_t ****l_1449 = &l_1448;
                    int i, j, k;
                    if (l_1406)
                        break;
                    (*l_1449) = l_1446;
                    if (l_1415)
                        break;
                }
                l_1455++;
            }
            else
            { 
                union U1 * const * const l_1474 = (void*)0;
                union U1 **l_1475 = &g_336;
                int16_t *l_1476 = (void*)0;
                int32_t l_1477 = (-10L);
                int32_t l_1481 = 0x9CA6DAAEL;
                int32_t *l_1482 = &l_1400;
                int32_t **l_1483[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1483[i] = &g_329[1];
                g_449 = ((*g_258) = l_1482);
                (*g_258) = func_57((**g_1265), p_14, p_12);
                return l_1484;
            }
            --l_1489;
        }
        (*g_449) = (safe_sub_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(l_1401[2][3][0].f0, (l_1452[3] = (++(*l_1496))))) >= (*l_1199)), (safe_mul_func_uint8_t_u_u(((void*)0 == (*g_1172)), (l_1398 = (((safe_lshift_func_uint16_t_u_s(0UL, 13)) != ((((safe_sub_func_int16_t_s_s((~(safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(l_1398, l_1398)) , p_14), 0)), (*l_1199)))), 8L)) > 0x38L) & l_1513) & 0L)) && (*l_1199)))))));
        l_1516++;
    }
    return g_1519;
}



static int8_t * func_15(int8_t  p_16, int8_t * p_17)
{ 
    uint32_t l_773 = 0x67108483L;
    union U1 l_780 = {0xD8C8D3D7L};
    uint32_t l_786 = 0x5637E9BCL;
    int32_t l_787 = 0x181F7B27L;
    int32_t l_802 = 0L;
    int32_t l_804[2][6][3] = {{{4L,(-1L),0xDCC451EBL},{4L,0x433F58C8L,0x9F4FEFC9L},{(-7L),(-1L),0x9F4FEFC9L},{0x9F4FEFC9L,0xB6C9D0ABL,0xDCC451EBL},{(-7L),0xB6C9D0ABL,(-7L)},{4L,(-1L),0xDCC451EBL}},{{4L,0x433F58C8L,0x9F4FEFC9L},{(-7L),(-1L),0x9F4FEFC9L},{0x9F4FEFC9L,0xB6C9D0ABL,0xDCC451EBL},{(-7L),0xB6C9D0ABL,(-7L)},{4L,(-1L),0xDCC451EBL},{4L,0x433F58C8L,0x9F4FEFC9L}}};
    uint8_t l_806 = 0x48L;
    union U1 **l_813 = &g_336;
    union U1 ***l_812 = &l_813;
    union U1 ****l_811 = &l_812;
    uint32_t l_878 = 0UL;
    uint16_t *l_886 = &g_74[1][0][1];
    uint16_t **l_885 = &l_886;
    uint16_t ***l_884 = &l_885;
    int i, j, k;
lbl_865:
    (*g_449) &= ((safe_add_func_int64_t_s_s((-10L), ((safe_rshift_func_uint8_t_u_u(((l_773 & (safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(l_773, (g_52 ^ (l_780 , (!(safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((0xC6L >= (p_16 |= ((*g_482) = l_780.f0))), 4)), l_773))))))), 3)) == 255UL) || p_16), g_64))) ^ l_773), l_773)) != l_773))) | l_786);
    l_787 |= p_16;
    for (g_279 = 0; (g_279 <= 1); g_279 += 1)
    { 
        int32_t l_788 = 0x8963F372L;
        int32_t *l_789 = &l_787;
        int32_t *l_790 = (void*)0;
        int32_t *l_791 = (void*)0;
        int32_t *l_792 = &g_26;
        int32_t *l_793 = &l_787;
        int32_t *l_794 = &g_87;
        int32_t *l_795 = (void*)0;
        int32_t *l_796 = &g_87;
        int32_t *l_797 = &g_87;
        int32_t *l_798 = &g_26;
        int32_t *l_799 = &l_787;
        int32_t *l_800[5][5][3] = {{{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788},{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788}},{{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788},{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0}},{{(void*)0,&g_87,&l_788},{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788},{(void*)0,&l_787,&l_787}},{{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788},{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0},{(void*)0,&g_87,&l_788}},{{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0},{(void*)0,(void*)0,&l_787},{(void*)0,&l_787,&l_787},{(void*)0,&l_788,(void*)0}}};
        int8_t l_803 = 0xB4L;
        int64_t l_805 = 0L;
        union U1 ****l_809 = (void*)0;
        union U1 *****l_810[6][3][6] = {{{(void*)0,&l_809,(void*)0,(void*)0,&l_809,(void*)0},{&l_809,&l_809,&l_809,&l_809,&l_809,(void*)0},{&l_809,(void*)0,(void*)0,&l_809,&l_809,(void*)0}},{{&l_809,&l_809,&l_809,&l_809,&l_809,&l_809},{&l_809,&l_809,&l_809,(void*)0,&l_809,&l_809},{(void*)0,(void*)0,&l_809,(void*)0,&l_809,&l_809}},{{&l_809,&l_809,&l_809,(void*)0,&l_809,(void*)0},{(void*)0,&l_809,(void*)0,(void*)0,&l_809,(void*)0},{&l_809,&l_809,&l_809,&l_809,&l_809,(void*)0}},{{&l_809,(void*)0,(void*)0,&l_809,&l_809,(void*)0},{&l_809,&l_809,&l_809,&l_809,&l_809,&l_809},{&l_809,&l_809,&l_809,(void*)0,&l_809,&l_809}},{{(void*)0,(void*)0,&l_809,(void*)0,&l_809,&l_809},{&l_809,&l_809,&l_809,(void*)0,&l_809,(void*)0},{(void*)0,&l_809,(void*)0,(void*)0,&l_809,(void*)0}},{{&l_809,&l_809,&l_809,&l_809,&l_809,(void*)0},{&l_809,(void*)0,(void*)0,&l_809,&l_809,(void*)0},{&l_809,&l_809,&l_809,&l_809,&l_809,&l_809}}};
        uint64_t **l_825[2];
        union U3 l_860 = {0};
        union U2 *l_864 = (void*)0;
        union U1 l_960 = {0x6ABEB7B6L};
        union U3 *l_963 = &g_964;
        const uint64_t *l_966 = &g_52;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_825[i] = &g_351;
        --l_806;
        l_811 = l_809;
        for (l_805 = 1; (l_805 >= 0); l_805 -= 1)
        { 
            uint32_t *l_846 = &g_146[2];
            uint32_t **l_845 = &l_846;
            int32_t l_849 = 0xA53CDE28L;
            int32_t l_868 = 1L;
            int32_t l_869 = (-1L);
            int32_t l_871 = 0x87EF7063L;
            int32_t l_872 = 0xF1BAC724L;
            int32_t l_873 = 0xAAF015D6L;
            int32_t l_875[3][4][5] = {{{9L,0xBEF88E1EL,(-1L),0xEB0EC361L,0xADB70E43L},{0L,1L,0x2D3200E1L,0L,0xFD8AE62BL},{0x8FEA6CF7L,(-1L),0x9CC23FDCL,0xBEF88E1EL,0xADB70E43L},{0xB823BB19L,0L,9L,0xFD8AE62BL,0x5BF1CB59L}},{{0xADB70E43L,1L,0xEB0EC361L,1L,0xEB0EC361L},{0xADB70E43L,0xADB70E43L,0x29D35A72L,(-1L),1L},{0xB823BB19L,0x8EA4A45BL,0x18C04789L,0xEB0EC361L,0x8EA4A45BL},{0x8FEA6CF7L,0x2D3200E1L,0x8066B881L,0x8EA4A45BL,0xEB0EC361L}},{{0L,0x8EA4A45BL,0x9CC23FDCL,1L,(-1L)},{9L,0xADB70E43L,1L,0xEB0EC361L,1L},{0x5BF1CB59L,1L,1L,0x5BF1CB59L,0xFD8AE62BL},{1L,0L,0x9CC23FDCL,0xADB70E43L,0xBEF88E1EL}}};
            int8_t *l_889 = &g_4;
            int8_t *l_899 = &l_803;
            const union U0 l_912[4][3][3] = {{{{6UL},{18446744073709551615UL},{1UL}},{{0x8C48E0A4L},{0xFD8E01C4L},{0x8C48E0A4L}},{{0x3770001BL},{0x6EF911A6L},{18446744073709551615UL}}},{{{0UL},{0UL},{0x8C48E0A4L}},{{1UL},{0x6EF911A6L},{0x6EF911A6L}},{{0x8C48E0A4L},{0x4BF423A1L},{0xFD8E01C4L}}},{{{1UL},{0x3770001BL},{1UL}},{{0UL},{0x8C48E0A4L},{0xFD8E01C4L}},{{6UL},{6UL},{0x6EF911A6L}}},{{{18446744073709551614UL},{0x8C48E0A4L},{0x8C48E0A4L}},{{0x6EF911A6L},{0x3770001BL},{18446744073709551615UL}},{{18446744073709551614UL},{0x4BF423A1L},{18446744073709551614UL}}}};
            uint64_t *****l_926 = &g_688;
            int16_t *l_967 = &g_151;
            int i, j, k;
            for (g_64 = 0; (g_64 <= 6); g_64 += 1)
            { 
                int16_t *l_830 = (void*)0;
                int16_t *l_831 = (void*)0;
                int16_t *l_832 = &g_497;
                int32_t l_842 = 0x779BF605L;
                int32_t l_850 = 0x86A06F18L;
                int32_t l_870 = 0x78126402L;
                int32_t l_874 = 1L;
                int64_t l_876 = 0xC286DA5EDD393762LL;
                int32_t l_877[6] = {0x7EBCFEF8L,(-10L),0x7EBCFEF8L,0x7EBCFEF8L,(-10L),0x7EBCFEF8L};
                uint16_t l_883 = 0xBEB3L;
                int i;
                (*l_797) ^= (safe_div_func_int32_t_s_s((safe_div_func_int16_t_s_s(4L, ((*l_832) |= ((safe_mod_func_uint64_t_u_u((((-3L) <= (+(safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((l_825[0] == (void*)0), g_146[(l_805 + 1)])), (safe_mod_func_uint16_t_u_u((p_16 >= (safe_lshift_func_int8_t_s_u((g_72 && p_16), p_16))), 0xBC9DL)))))) < 0x35D1E3FA1E991ACBLL), (-10L))) || g_74[1][0][1])))), (-7L)));
                for (l_803 = 2; (l_803 >= 0); l_803 -= 1)
                { 
                    uint32_t **l_847 = &l_846;
                    int32_t l_848 = 3L;
                    int32_t ***l_853 = &g_851;
                    l_850 ^= (g_146[(l_805 + 1)] && (g_152 <= (((((((safe_mul_func_int8_t_s_s(((((+(safe_mod_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_842 = p_16), ((p_16 , (safe_unary_minus_func_int64_t_s(((+g_227[0]) > ((0UL | ((1UL != (-10L)) ^ 7L)) ^ (-4L)))))) , 1L))), 65535UL)) , l_845) == l_847), p_16))) != p_16) == l_848) , (*g_3)), p_16)) >= p_16) != p_16) >= l_849) <= p_16) & 4294967295UL) < 0x8D0AFFC3DEC365E3LL)));
                    (*l_853) = g_851;
                    return (*g_481);
                }
                if ((*l_798))
                { 
                    uint32_t *l_861 = &g_313;
                    (*g_258) = &l_849;
                    if (l_850)
                        goto lbl_865;
                }
                else
                { 
                    int64_t l_866 = 0xB54BBEF8A9EC0F89LL;
                    int32_t l_867[5];
                    int32_t **l_887[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    uint16_t ***l_888 = &l_885;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_867[i] = 0x9CBA2CABL;
                    l_878--;
                    (*l_789) = (((safe_mul_func_uint8_t_u_u(l_883, ((l_884 != (((((-3L) != ((l_867[3] = p_16) == (g_52 = l_787))) <= l_802) != ((g_329[1] = &l_873) != &l_788)) , l_888)) < p_16))) | g_72) || 1L);
                    return l_889;
                }
                for (g_72 = 0; (g_72 <= 5); g_72 += 1)
                { 
                    int i;
                    (*g_258) = &l_877[g_72];
                    return (*g_481);
                }
            }
            if ((((l_875[0][0][4] ^= (((((**l_845) = (safe_add_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((*l_899) &= (p_16 | (0x91FCL <= ((*p_17) ^ (l_802 , (safe_mod_func_uint64_t_u_u(((&p_17 == &p_17) , ((*l_885) != (void*)0)), g_898))))))) == l_872), g_430)), (*l_796))) < l_773) || (*l_798)), 0xC2L))) , p_16) ^ 1UL) >= p_16)) || g_220) , p_16))
            { 
                uint8_t l_945 = 0x22L;
                uint64_t *l_953 = &g_52;
                union U3 l_954[3][3][5] = {{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}}};
                int32_t l_959 = 5L;
                int i, j, k;
                (*g_258) = (((*l_846) |= (safe_mod_func_int8_t_s_s(((void*)0 == g_902[0][1]), (l_869 = 0xEFL)))) , &l_871);
                if ((g_903 != (void*)0))
                { 
                    union U2 l_909 = {0xAA8410FDL};
                    uint64_t * const *l_918 = &g_351;
                    uint64_t * const **l_917 = &l_918;
                    uint64_t * const ***l_916[2];
                    uint64_t * const **** const l_915 = &l_916[1];
                    uint32_t *l_925 = &l_773;
                    const int16_t *l_943[5];
                    uint8_t *l_944[7][5] = {{&g_113,(void*)0,&g_113,(void*)0,&g_500},{&l_806,&g_500,(void*)0,&g_500,&l_806},{&g_113,&g_113,(void*)0,&l_806,(void*)0},{(void*)0,(void*)0,(void*)0,&l_806,&g_440},{&g_113,&g_113,&g_113,&g_113,(void*)0},{&g_500,&l_806,&g_113,&g_113,&l_806},{(void*)0,&g_113,(void*)0,&g_500,&g_500}};
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_916[i] = &l_917;
                    for (i = 0; i < 5; i++)
                        l_943[i] = &g_116;
                    (*l_793) = (+((+g_151) ^ ((safe_lshift_func_int8_t_s_s((l_909 , (safe_sub_func_uint32_t_u_u(l_909.f0, (l_912[3][1][1] , (((**l_845)--) , ((l_915 == ((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_873 & ((*l_925) ^= p_16)), g_5.f0)), l_804[0][5][0])), p_16)) , l_926)) > g_64)))))), l_909.f0)) || l_909.f0)));
                    (*g_258) = func_57((safe_lshift_func_uint16_t_u_u(p_16, (safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_440 |= (((-1L) & (safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s(((*g_3) = (safe_unary_minus_func_int32_t_s(l_909.f0))), (safe_mod_func_int16_t_s_s(g_801, 0x8E5EL))))))) < ((void*)0 == l_943[2]))), (-1L))), l_945)), p_16)), 0x5B85F6E3EEE4C18DLL)))), p_16, p_16);
                    if ((*g_449))
                        break;
                    if (p_16)
                        continue;
                }
                else
                { 
                    uint8_t l_946 = 255UL;
                    l_946++;
                }
                if ((**g_258))
                { 
                    int64_t l_949 = 0xD06BEAADA4999D7ALL;
                    (*g_258) = func_57(l_949, l_945, ((void*)0 == l_792));
                    (*l_789) ^= (safe_unary_minus_func_uint16_t_u((safe_mod_func_int16_t_s_s((((void*)0 == l_953) != (2L != ((l_804[1][5][2] = (l_954[2][0][4] , (((**g_258) = ((safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((g_898 || l_959), ((l_960 , 0x93L) >= (*p_17)))), g_72)) , l_945)) , l_949))) , 1L))), g_146[0]))));
                }
                else
                { 
                    union U3 *l_962 = &l_954[0][1][3];
                    union U3 **l_961[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_961[i] = &l_962;
                    l_963 = &l_860;
                    if (l_871)
                        goto lbl_865;
                    (*l_797) |= (!g_64);
                }
            }
            else
            { 
                return (*g_481);
            }
            (*g_192) &= ((((*l_967) ^= ((*l_799) & ((l_912[3][1][1].f0 , l_966) == (*g_350)))) > (((safe_add_func_uint16_t_u_u((p_16 , (p_16 || ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((((g_64 , 65535UL) ^ p_16) & p_16) != l_869), 12)), p_16)) >= (*g_482)))), g_801)) , (void*)0) != &l_885)) != p_16);
            for (g_295 = 0; (g_295 <= 1); g_295 += 1)
            { 
                int32_t *l_974 = &l_875[0][0][1];
                (*g_258) = l_974;
            }
        }
    }
    for (g_4 = 0; (g_4 == (-5)); g_4 = safe_sub_func_int8_t_s_s(g_4, 7))
    { 
        union U0 **l_977 = &g_158;
        (*g_258) = &l_802;
        (*l_977) = &g_159[2][3][0];
        for (g_64 = 0; g_64 < 2; g_64 += 1)
        {
            for (g_51 = 0; g_51 < 6; g_51 += 1)
            {
                for (g_52 = 0; g_52 < 3; g_52 += 1)
                {
                    l_804[g_64][g_51][g_52] = 0xEA1075CCL;
                }
            }
        }
        (**g_258) &= (safe_lshift_func_uint16_t_u_s(p_16, 9));
        (**g_258) &= (p_16 < (g_5.f0 & p_16));
    }
    return (*g_481);
}



static int8_t * func_19(int32_t  p_20, union U1  p_21, uint16_t  p_22)
{ 
    uint16_t l_24 = 0xD162L;
    int32_t *l_25[3];
    union U1 l_35 = {1UL};
    union U2 l_538 = {0x4F4880A5L};
    int8_t *l_768 = &g_4;
    int i;
    for (i = 0; i < 3; i++)
        l_25[i] = &g_26;
    g_26 = l_24;
    (*g_449) = (+(safe_div_func_int8_t_s_s(func_30(l_35, func_36(p_20), l_25[2], l_538), (p_21.f0 , (-7L)))));
    for (p_22 = (-9); (p_22 <= 50); p_22 = safe_add_func_uint32_t_u_u(p_22, 8))
    { 
        if (p_20)
            break;
        return (*g_481);
    }
    return l_768;
}



static int8_t  func_30(union U1  p_31, union U3  p_32, const int32_t * p_33, union U2  p_34)
{ 
    int32_t *l_539 = &g_26;
    int32_t *l_540 = &g_87;
    int32_t *l_541 = (void*)0;
    int32_t l_542 = 7L;
    int32_t l_543 = 0x886BF30EL;
    int32_t *l_544 = &g_26;
    int32_t *l_545 = &l_543;
    int32_t *l_546 = &g_87;
    int32_t *l_547[2][1][4] = {{{&g_87,&l_543,&g_87,&g_87}},{{&l_543,&l_543,&l_543,&l_543}}};
    int64_t l_548 = 0x6ADEDAF3C7AE2400LL;
    uint8_t l_549 = 255UL;
    int32_t *l_560 = &g_220;
    int32_t **l_561 = &l_560;
    uint8_t l_564 = 0x41L;
    uint32_t l_565 = 0x504EAE76L;
    int8_t l_605 = 1L;
    union U0 l_674 = {18446744073709551615UL};
    uint16_t *l_692[6][5][7] = {{{(void*)0,&g_430,&g_430,(void*)0,&g_430,&g_74[0][0][4],(void*)0},{(void*)0,&g_74[0][0][4],&g_74[0][0][4],&g_430,&g_430,&g_430,&g_74[0][0][4]},{&g_74[0][0][4],(void*)0,&g_430,(void*)0,(void*)0,&g_74[1][0][1],(void*)0},{&g_74[0][0][0],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][0]},{&g_430,(void*)0,&g_74[0][0][4],&g_74[1][0][1],(void*)0,&g_74[0][0][4],&g_430}},{{&g_430,&g_74[0][0][4],&g_430,&g_74[0][0][4],&g_430,&g_430,&g_430},{(void*)0,&g_74[1][0][1],&g_74[0][0][4],(void*)0,&g_430,&g_430,(void*)0},{&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][0],&g_430,&g_74[0][0][4]},{(void*)0,(void*)0,&g_430,(void*)0,&g_74[0][0][4],(void*)0,&g_74[0][0][4]},{(void*)0,&g_430,&g_430,&g_430,(void*)0,&g_430,&g_74[0][0][4]}},{{&g_74[1][0][1],&g_74[1][0][1],&g_430,&g_430,&g_74[1][0][1],&g_74[1][0][1],&g_74[1][0][0]},{&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][0],&g_430,&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4]},{&g_430,&g_430,&g_74[1][0][0],&g_74[1][0][1],&g_430,&g_74[1][0][0],&g_430},{(void*)0,&g_74[0][0][4],&g_430,&g_430,(void*)0,&g_430,&g_430},{&g_74[1][0][1],&g_74[1][0][1],(void*)0,&g_430,&g_430,&g_74[0][0][4],&g_430}},{{&g_74[0][0][4],&g_430,(void*)0,&g_74[0][0][4],(void*)0,&g_430,&g_74[0][0][4]},{&g_430,&g_430,&g_430,&g_430,&g_430,&g_74[1][0][0],&g_74[1][0][0]},{(void*)0,&g_430,&g_430,&g_430,(void*)0,&g_74[0][0][4],&g_74[0][0][4]},{&g_430,&g_430,&g_430,&g_430,&g_430,&g_74[1][0][1],&g_74[0][0][4]},{(void*)0,&g_74[0][0][4],(void*)0,&g_430,&g_74[0][0][4],&g_430,(void*)0}},{{&g_430,&g_430,(void*)0,&g_74[1][0][1],&g_74[1][0][1],(void*)0,&g_430},{(void*)0,&g_430,&g_430,&g_74[0][0][4],(void*)0,&g_430,&g_74[0][0][4]},{&g_430,&g_74[1][0][1],&g_74[1][0][0],&g_430,&g_430,&g_74[1][0][1],&g_430},{&g_74[0][0][4],&g_430,&g_74[0][0][0],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4],&g_74[0][0][4]},{&g_74[1][0][1],&g_430,&g_430,&g_74[1][0][1],&g_74[1][0][1],&g_74[1][0][0],&g_74[0][0][4]}},{{(void*)0,&g_430,&g_430,&g_430,(void*)0,&g_430,&g_430},{&g_430,&g_74[1][0][1],(void*)0,&g_430,&g_74[1][0][1],&g_74[0][0][4],&g_74[0][0][4]},{&g_74[0][0][4],&g_430,(void*)0,&g_430,(void*)0,&g_430,&g_74[0][0][4]},{&g_74[1][0][1],&g_430,&g_74[1][0][0],&g_430,&g_74[1][0][1],&g_74[1][0][0],&g_430},{(void*)0,&g_74[0][0][4],&g_430,&g_74[0][0][4],(void*)0,&g_74[0][0][4],&g_74[0][0][4]}}};
    int32_t l_715 = (-1L);
    uint64_t * const *l_731 = &g_351;
    uint64_t * const * const *l_730[6][4] = {{&l_731,&l_731,&l_731,&l_731},{&l_731,&l_731,&l_731,&l_731},{&l_731,&l_731,&l_731,&l_731},{&l_731,&l_731,&l_731,&l_731},{&l_731,&l_731,&l_731,&l_731},{&l_731,&l_731,&l_731,&l_731}};
    uint64_t * const * const **l_729 = &l_730[0][2];
    uint64_t * const * const ***l_728 = &l_729;
    uint64_t ***l_742 = &g_350;
    uint64_t ***l_743 = &g_350;
    int i, j, k;
    l_549--;
    (*l_545) = (((((*l_545) < (safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s(0x73926DFCL, (p_31.f0 < ((0x5A801580L > (safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((((((*l_561) = l_560) == p_33) & (((safe_div_func_uint16_t_u_u(((*g_481) == (*g_481)), p_31.f0)) & p_34.f0) <= p_31.f0)) , p_34.f0), g_26)), p_31.f0))) || l_564)))), 3UL))) , l_565) > (*p_33)) & 0L);
    for (g_313 = (-21); (g_313 < 20); g_313++)
    { 
        uint8_t *l_570 = (void*)0;
        int32_t l_584 = 0x814D26ADL;
        int32_t l_585 = 0L;
        int32_t l_586[4][6] = {{0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL,0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL},{0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL,0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL},{0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL,0xF1A789D7L,0x46DE4E4AL,0x46DE4E4AL},{0x46DE4E4AL,(-1L),(-1L),0x46DE4E4AL,(-1L),(-1L)}};
        const union U1 *l_592 = (void*)0;
        const union U1 **l_591 = &l_592;
        const union U1 ***l_590 = &l_591;
        const union U1 ****l_589 = &l_590;
        int64_t l_644 = 0xD45D711620369288LL;
        int8_t **l_663 = &g_482;
        union U1 l_673[2][1][7] = {{{{0xA2A9EE44L},{0xA2A9EE44L},{0xA2A9EE44L},{0xA2A9EE44L},{0xA2A9EE44L},{0xA2A9EE44L},{0xA2A9EE44L}}},{{{0UL},{0x675F20E5L},{0UL},{0x675F20E5L},{0UL},{0x675F20E5L},{0UL}}}};
        union U2 l_691 = {0x26CCA962L};
        uint64_t ***l_740 = &g_350;
        uint16_t ***l_754 = (void*)0;
        uint16_t ****l_753 = &l_754;
        uint16_t *****l_752 = &l_753;
        int i, j, k;
        for (g_4 = 0; (g_4 <= 6); ++g_4)
        { 
            int64_t l_575 = 1L;
            int32_t l_617 = (-3L);
            const uint16_t *l_690 = &g_74[0][0][4];
            int32_t l_707 = 0x52140F86L;
            (*l_545) = (g_125 , (*l_539));
            l_586[2][0] &= ((((l_570 == (void*)0) , (safe_div_func_int32_t_s_s((0x7F5EL ^ (((safe_add_func_uint16_t_u_u(l_575, p_31.f0)) , ((((*g_449) = ((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(0x29370D8FL, (l_584 &= (((*l_545) = (safe_sub_func_uint32_t_u_u(l_575, p_31.f0))) != (*p_33))))), 7L)), g_279)) > l_585)) ^ (*p_33)) != g_430)) >= 1L)), 0xAF1600EFL))) && 0UL) , (*p_33));
            for (g_87 = (-6); (g_87 > 2); g_87 = safe_add_func_uint32_t_u_u(g_87, 8))
            { 
                const union U1 *****l_593[6][1];
                int32_t *l_600[6] = {(void*)0,(void*)0,&g_87,(void*)0,(void*)0,&g_87};
                int16_t *l_616 = &g_151;
                union U0 l_633 = {0UL};
                uint8_t l_639[7][3] = {{0x85L,0x23L,0x23L},{0xBFL,0x23L,0x6FL},{0x72L,0x85L,1UL},{0xBFL,0xBFL,1UL},{0x85L,0x72L,0x6FL},{0x23L,0xBFL,0x23L},{0x23L,0x85L,0xBFL}};
                uint16_t l_652 = 0x85B9L;
                const int32_t *l_665 = &l_586[3][5];
                const int32_t **l_664[3][7] = {{(void*)0,(void*)0,&l_665,(void*)0,(void*)0,&l_665,(void*)0},{(void*)0,&l_665,&l_665,(void*)0,&l_665,&l_665,(void*)0},{&l_665,(void*)0,&l_665,&l_665,(void*)0,&l_665,&l_665}};
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_593[i][j] = &l_589;
                }
                g_594 = l_589;
                if ((l_584 == (((g_5.f0 | 7L) >= (-2L)) < 0x2DL)))
                { 
                    uint32_t *l_595 = (void*)0;
                    uint32_t *l_596 = &g_64;
                    int32_t l_599 = (-8L);
                    (*g_258) = l_600[5];
                }
                else
                { 
                    int64_t l_601[2][3][3];
                    uint16_t *l_602 = &g_74[0][0][4];
                    const int32_t *l_613[7][6] = {{&g_227[0],&l_586[2][0],&l_586[2][0],&g_227[0],&g_227[0],&l_585},{&g_227[0],&g_227[0],&l_586[2][0],&l_586[2][0],&g_227[0],&g_227[0]},{&g_227[0],&l_586[2][0],&l_585,&g_227[0],&g_227[0],&l_585},{&g_227[0],&g_227[0],&l_585,&l_586[2][0],&g_227[0],&g_227[0]},{&g_227[0],&l_586[2][0],&l_586[2][0],&g_227[0],&g_227[0],&l_585},{&g_227[0],&g_227[0],&l_586[2][0],&l_586[2][0],&g_227[0],&g_227[0]},{&g_227[0],&l_586[2][0],&l_585,&g_227[0],&g_227[0],&l_585}};
                    const int32_t **l_612 = &l_613[3][4];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_601[i][j][k] = 0xDE1157624D3E95A8LL;
                        }
                    }
                    (*l_545) &= (*p_33);
                    (*l_539) = ((*l_545) = (0x860078D1L < (&g_72 != (void*)0)));
                    l_601[0][1][1] = (*p_33);
                    (*l_612) = ((((*l_602) = (0x04D732030F192067LL == p_31.f0)) || (safe_rshift_func_int16_t_s_s((-1L), 11))) , ((l_586[2][0] != ((l_605 , p_31.f0) , (safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(l_575, 7)), p_31.f0)) , l_575), 2)))) , p_33));
                    if ((*p_33))
                        break;
                }
                if (l_586[2][0])
                { 
                    if ((*p_33))
                        break;
                    if ((*p_33))
                        break;
                    p_33 = p_33;
                }
                else
                { 
                    return l_584;
                }
                if ((safe_lshift_func_uint8_t_u_u(((void*)0 == l_616), 6)))
                { 
                    uint16_t *l_632 = &g_74[0][0][4];
                    uint16_t **l_631 = &l_632;
                    union U0 *l_638 = (void*)0;
                    int32_t l_640 = 4L;
                    uint8_t *l_643 = &g_500;
                    int8_t *l_645 = &l_605;
                    l_617 = (g_85 == ((*g_3) == g_440));
                    (*l_544) = (safe_unary_minus_func_uint16_t_u((l_640 |= (safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_add_func_uint16_t_u_u(g_227[1], (((g_51 != (safe_div_func_uint16_t_u_u((l_631 != ((p_34.f0 , l_633) , (void*)0)), (((++(*l_632)) != ((safe_mul_func_int16_t_s_s((&l_633 != l_638), g_72)) && 0x4CC3L)) , g_313)))) & l_617) || p_31.f0))), p_31.f0)), l_639[6][1])) || p_31.f0) > 0x513E2C45L), p_34.f0)), (*p_33))))));
                    l_586[3][3] ^= (safe_mul_func_uint8_t_u_u(((*l_643) = ((***g_594) == (void*)0)), ((*l_645) = l_644)));
                    (*l_544) = l_617;
                }
                else
                { 
                    const int32_t *l_647 = &l_584;
                    const int32_t **l_646 = &l_647;
                    uint8_t *l_662 = &g_113;
                    (*l_646) = (g_223 , p_33);
                    if ((*l_647))
                        continue;
                    (*l_539) = (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(l_586[2][0], 2)), l_652));
                    l_617 = (~(safe_rshift_func_int8_t_s_s((g_440 > (safe_add_func_uint16_t_u_u((p_31.f0 > ((safe_lshift_func_uint16_t_u_u(1UL, 12)) >= 0UL)), (safe_lshift_func_uint8_t_u_u((&g_482 != (((*l_662) = 249UL) , l_663)), 0))))), (*g_482))));
                    if ((*l_647))
                        continue;
                }
                p_33 = p_33;
            }
            for (g_64 = 0; (g_64 > 37); g_64 = safe_add_func_uint32_t_u_u(g_64, 1))
            { 
                uint64_t ***l_686 = &g_350;
                int32_t l_712 = 0L;
                int8_t *l_713[5][3][7] = {{{&l_605,&l_605,&l_605,&l_605,&g_4,&l_605,&l_605},{&l_605,&l_605,&l_605,&l_605,&l_605,&l_605,&g_4},{&g_4,&g_4,(void*)0,&g_4,&g_4,(void*)0,&g_4}},{{&l_605,&l_605,&g_4,&g_4,(void*)0,&l_605,(void*)0},{&g_4,&g_4,&l_605,(void*)0,&l_605,&g_4,&l_605},{&l_605,&l_605,&g_4,&g_4,&g_4,&l_605,&l_605}},{{&l_605,&l_605,&l_605,&g_4,&l_605,&l_605,&l_605},{&l_605,&l_605,&l_605,&l_605,&l_605,(void*)0,(void*)0},{&g_4,&l_605,&l_605,&l_605,&l_605,&g_4,&g_4}},{{&l_605,&l_605,&g_4,(void*)0,&l_605,(void*)0,&g_4},{&l_605,&l_605,&l_605,&l_605,&g_4,&l_605,&l_605},{(void*)0,&l_605,&g_4,(void*)0,&l_605,&l_605,&l_605}},{{&l_605,&l_605,&l_605,(void*)0,&g_4,&l_605,&l_605},{&l_605,&l_605,&l_605,&l_605,&l_605,(void*)0,&l_605},{&l_605,(void*)0,(void*)0,&l_605,&l_605,&l_605,(void*)0}}};
                int32_t l_714 = 0x84DB5405L;
                int16_t *l_716[4][6] = {{&g_151,&g_151,(void*)0,&g_151,&g_151,(void*)0},{&g_151,&g_151,(void*)0,&g_151,&g_151,(void*)0},{&g_151,&g_151,(void*)0,&g_151,&g_151,(void*)0},{&g_151,&g_151,(void*)0,&g_151,&g_151,(void*)0}};
                int32_t **l_718 = &l_544;
                int i, j, k;
                if ((*p_33))
                { 
                    int32_t *l_675 = &g_85;
                    int64_t *l_681[2][6][4] = {{{(void*)0,&l_575,(void*)0,&l_644},{&l_575,&g_72,&g_72,&l_575},{&l_575,&l_575,&l_575,&g_72},{&l_548,&l_575,&l_575,&l_548},{&l_575,&l_644,&g_72,(void*)0},{&l_575,&l_575,(void*)0,&l_575}},{{(void*)0,&l_575,(void*)0,&l_575},{&l_575,&l_575,&l_575,(void*)0},{&l_644,&l_644,&l_575,&l_548},{&l_575,&l_575,&g_72,&g_72},{&l_575,&l_575,&l_575,&l_575},{&l_644,&g_72,&l_575,&l_644}}};
                    int16_t *l_682 = &g_497;
                    int i, j, k;
                    (*l_545) = (0L | ((*l_682) ^= (p_31.f0 , (~((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((((((l_673[0][0][3] , (l_674 , ((void*)0 != l_675))) ^ ((+((g_72 = (safe_mod_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((-5L), g_4)) > p_31.f0), 0x1617B9A9A112D293LL))) <= g_151)) <= 0xE5B59ACA9D999341LL)) < p_34.f0) == p_31.f0) | 1L), g_227[0])), p_34.f0)) > g_52)))));
                    return l_673[0][0][3].f0;
                }
                else
                { 
                    union U0 **l_683 = (void*)0;
                    union U0 *l_684[6][5] = {{(void*)0,&l_674,(void*)0,&g_159[2][3][0],(void*)0},{&g_159[2][3][0],&g_159[2][3][0],(void*)0,&g_159[1][2][0],&l_674},{&g_159[1][2][1],&g_159[2][3][0],(void*)0,&g_159[0][0][1],(void*)0},{&g_159[2][3][0],(void*)0,(void*)0,(void*)0,&g_159[2][3][0]},{&g_159[1][2][0],&g_159[2][3][0],&l_674,&g_159[2][3][0],&g_159[2][3][0]},{&g_159[1][2][0],&g_159[2][3][0],(void*)0,&l_674,&l_674}};
                    union U0 **l_685 = &g_158;
                    uint64_t ****l_687 = &l_686;
                    const int32_t *l_694[7];
                    const int32_t **l_693[4][1][6] = {{{&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2]}},{{&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2]}},{{&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2]}},{{&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2],&l_694[2]}}};
                    uint64_t *****l_695 = (void*)0;
                    uint64_t *****l_696[1][1];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_694[i] = &l_585;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_696[i][j] = (void*)0;
                    }
                    (*l_544) ^= 0x13B649EBL;
                    (*l_685) = (l_684[4][0] = &g_159[2][1][1]);
                    (*l_687) = l_686;
                    p_33 = p_33;
                    g_688 = l_687;
                }
                (*l_546) &= (safe_rshift_func_int16_t_s_u((l_617 &= (0xB816F0DEL ^ (safe_div_func_uint64_t_u_u(18446744073709551608UL, (safe_div_func_uint64_t_u_u(((safe_div_func_int64_t_s_s(((safe_mod_func_int32_t_s_s((p_34.f0 >= l_707), 0x547C61BEL)) , ((safe_unary_minus_func_int32_t_s(((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((((((l_712 = (p_31.f0 & (((0x6444L > g_152) && l_586[0][2]) & 0xF79973FEL))) , (void*)0) != l_713[1][0][6]) > l_714) ^ (*l_539)))), l_714)) || (*l_539)))) , p_31.f0)), 7UL)) > l_714), l_715)))))), g_295));
                for (l_712 = 0; (l_712 <= 4); l_712 += 1)
                { 
                    int i, j, k;
                    (**l_718) = ((*l_545) = (((p_31.f0 & ((*l_540) &= ((~0x79A8AD79L) | ((p_34 , l_718) != (void*)0)))) <= ((!(safe_mul_func_uint16_t_u_u((p_34.f0 , (((((p_31.f0 , g_4) , l_707) ^ (*g_482)) != 0x0DL) > p_34.f0)), g_72))) > 0x7EE483BDL)) == l_707));
                    if ((*g_449))
                        continue;
                    (*l_539) = ((((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((((l_728 != (void*)0) , (*g_3)) , (*g_482)), (*g_3))) >= (safe_add_func_uint32_t_u_u((((-2L) < (p_34.f0 || p_31.f0)) >= p_34.f0), (*p_33)))), l_707)), g_74[0][0][4])) <= (**g_481)) >= l_707) > 1L);
                    (**l_718) = 0xEB54765EL;
                    g_99 = &p_33;
                }
            }
            for (g_151 = 0; (g_151 <= 3); g_151 += 1)
            { 
                int i, j;
                return l_586[g_151][(g_151 + 2)];
            }
        }
        for (g_231 = 0; (g_231 <= 3); g_231 += 1)
        { 
            uint64_t ****l_741 = &g_689;
            uint8_t *l_762 = &g_279;
            uint64_t l_765[4][5] = {{3UL,3UL,0x5A70B9F16950D74DLL,3UL,3UL},{9UL,3UL,9UL,9UL,3UL},{3UL,9UL,9UL,3UL,9UL},{3UL,3UL,0x5A70B9F16950D74DLL,3UL,3UL}};
            int i, j;
            l_586[g_231][(g_231 + 2)] = ((safe_add_func_uint16_t_u_u((l_585 ^= (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s((l_586[g_231][g_231] | (l_586[g_231][(g_231 + 1)] ^ p_34.f0)), ((((*l_741) = l_740) == (l_743 = (l_742 = l_742))) == l_586[g_231][g_231]))) || (safe_sub_func_int16_t_s_s((*l_540), l_586[g_231][g_231]))), (*l_545)))), p_31.f0)) >= 0x56FCL);
            (*l_546) = (safe_mul_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u(p_34.f0, (safe_sub_func_int8_t_s_s(0x7AL, 0x5BL)))) < ((l_752 != ((safe_div_func_uint32_t_u_u((~(g_5.f0 | (safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(0L, ((((*l_762)--) , &g_689) != (void*)0))), l_765[0][3])))), l_765[3][0])) , (void*)0)) || l_644)) , l_586[g_231][(g_231 + 2)]) , l_644), 0x75C3L));
        }
    }
    return (*l_539);
}



static union U3  func_36(int64_t  p_37)
{ 
    int32_t *l_38 = &g_26;
    int32_t *l_39 = &g_26;
    int32_t *l_40 = (void*)0;
    int32_t *l_41 = &g_26;
    int32_t *l_42 = &g_26;
    int32_t *l_43 = &g_26;
    int32_t l_44 = (-1L);
    int32_t *l_45 = &l_44;
    int32_t *l_46 = &g_26;
    int32_t *l_47 = &l_44;
    int32_t l_48 = 0xFDEABFD0L;
    int32_t *l_49 = &l_48;
    int32_t *l_50[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    const int8_t *l_61 = &g_4;
    union U1 *l_460[7][4] = {{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5},{&g_5,&g_5,&g_5,&g_5}};
    int16_t l_486 = 0x0223L;
    int64_t l_488[4];
    int32_t l_499 = 8L;
    int i, j;
    for (i = 0; i < 4; i++)
        l_488[i] = 0x99085D3D19038D9DLL;
    --g_52;
    for (g_26 = (-17); (g_26 > (-5)); ++g_26)
    { 
        const int8_t **l_62 = &l_61;
        uint32_t *l_63[3];
        union U1 **l_461[7];
        int32_t l_484 = 0x6B3879D9L;
        int32_t l_485[6] = {0L,0L,0L,0L,0L,0L};
        int8_t l_487 = 0xA1L;
        uint16_t l_489 = 1UL;
        int i;
        for (i = 0; i < 3; i++)
            l_63[i] = &g_64;
        for (i = 0; i < 7; i++)
            l_461[i] = &l_460[4][0];
        (*g_258) = func_57(((*l_49) = (&g_4 == ((*l_62) = l_61))), (*l_39), g_64);
        l_460[1][1] = l_460[1][3];
        for (p_37 = 5; (p_37 == 5); p_37 = safe_add_func_int8_t_s_s(p_37, 1))
        { 
            int16_t l_476 = 0x4F93L;
            int32_t *l_479 = &g_87;
            int32_t l_483[6] = {5L,5L,5L,5L,5L,5L};
            int i;
            if ((*g_192))
            { 
                (*l_49) = 0x32B518DCL;
                for (g_125.f0 = 0; (g_125.f0 > (-7)); g_125.f0 = safe_sub_func_int32_t_s_s(g_125.f0, 6))
                { 
                    (*g_449) = ((*l_45) = 5L);
                    return g_223;
                }
                (*l_49) ^= 0x390D4DD0L;
            }
            else
            { 
                union U2 *l_466[2];
                uint16_t *l_467 = &g_74[1][0][3];
                int32_t l_470 = (-8L);
                int16_t *l_477 = &g_151;
                int16_t *l_478 = &g_116;
                int8_t **l_480[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_466[i] = &g_125;
                for (i = 0; i < 2; i++)
                    l_480[i] = &g_3;
                l_479 = ((((g_125 = g_125) , (((*l_467) = 0UL) <= ((*l_478) ^= ((*l_477) ^= (g_85 | (safe_rshift_func_int16_t_s_u((l_470 && ((((*g_192) | (!p_37)) & (((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((-1L) && 1L), (**g_258))), 0x7CECL)) , p_37) != p_37)) > l_476)), 5))))))) | 3L) , &l_48);
                for (g_220 = 0; (g_220 <= 0); g_220 += 1)
                { 
                    int i, j, k;
                    (*l_45) &= g_74[g_220][g_220][g_220];
                }
                (*l_45) = ((*g_449) = (l_480[1] == (g_481 = &g_3)));
            }
            l_489++;
        }
    }
    for (g_152 = 0; (g_152 <= 1); g_152 += 1)
    { 
        int32_t *l_492[6][7] = {{&g_26,&g_26,&g_87,&g_26,&g_26,&g_26,&g_87},{&g_87,&g_87,&g_26,&g_87,&l_44,&l_44,&g_87},{&l_48,&g_87,&l_48,&g_26,&l_48,&g_87,&l_48},{&g_87,&g_87,&g_87,&g_87,&l_44,&g_26,&g_26},{&g_26,&g_87,&g_87,&g_87,&g_26,&g_87,&g_87},{&l_44,&g_87,&g_87,&g_87,&g_87,&l_44,&g_26}};
        uint32_t l_534 = 0x252F9199L;
        int i, j;
        for (g_116 = 1; (g_116 >= 0); g_116 -= 1)
        { 
            int32_t l_493 = 8L;
            int32_t l_494 = 0x276B049FL;
            int32_t l_495 = 0x4DAE335DL;
            int32_t l_496 = (-1L);
            int32_t l_498[7];
            uint16_t *l_517 = (void*)0;
            uint16_t **l_516 = &l_517;
            uint16_t ***l_515 = &l_516;
            uint16_t *** const *l_514[5] = {&l_515,&l_515,&l_515,&l_515,&l_515};
            uint16_t *** const **l_513[2][2][1];
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_498[i] = 0x84B470FFL;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_513[i][j][k] = &l_514[3];
                }
            }
            l_492[1][6] = ((*g_258) = &l_48);
            ++g_500;
            (*l_41) = p_37;
            if ((**g_258))
                continue;
            for (g_220 = 0; (g_220 <= 1); g_220 += 1)
            { 
                uint32_t l_510[2][7] = {{4294967290UL,0x8643521DL,4294967290UL,4294967290UL,0x8643521DL,4294967290UL,4294967290UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
                int32_t l_533 = 0xE01A1573L;
                int i, j;
                (*l_42) = (safe_lshift_func_uint16_t_u_s(g_64, 1));
                (*l_42) = (safe_mod_func_uint8_t_u_u((0x3158E5EC7C13CBA0LL || ((+(((0x2EF5E45DL || (safe_add_func_uint64_t_u_u(l_494, l_510[0][1]))) & (safe_add_func_uint16_t_u_u(((l_513[0][0][0] = l_513[0][0][0]) != &l_514[4]), ((-2L) && 0x7D0DCECA9FC1A056LL)))) || p_37)) || l_495)), p_37));
                for (g_72 = 0; (g_72 <= 1); g_72 += 1)
                { 
                    union U1 **l_528 = &l_460[1][3];
                    int64_t *l_529 = &l_488[2];
                    int32_t l_532 = (-10L);
                    (**g_258) = (safe_div_func_uint16_t_u_u((((*l_38) = ((*l_42) && (0x3A62D4478E701904LL && (*l_43)))) == (((*l_529) = (safe_div_func_uint8_t_u_u(0x37L, (safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u((g_125 , (((l_528 = (void*)0) != &g_336) , p_37)), 1L)), p_37))))) != 0x6B3B0BEAC7AFE907LL)), 65535UL));
                    if ((**g_258))
                        break;
                    if (l_493)
                        continue;
                    if (l_496)
                        continue;
                    (*l_43) |= ((safe_lshift_func_int8_t_s_u((*g_3), l_495)) < (l_532 &= 0x9711L));
                }
                --l_534;
            }
        }
        for (l_44 = 1; (l_44 >= 0); l_44 -= 1)
        { 
            union U3 l_537 = {0};
            return l_537;
        }
    }
    (*g_258) = &l_499;
    return g_223;
}



static int32_t * func_57(uint32_t  p_58, uint64_t  p_59, uint32_t  p_60)
{ 
    int32_t l_80 = 6L;
    int32_t *l_101 = &l_80;
    int32_t ** const l_100 = &l_101;
    int32_t l_147 = (-10L);
    uint32_t l_155 = 0x6FB73433L;
    union U0 **l_214[7][5] = {{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158},{&g_158,&g_158,&g_158,&g_158,&g_158}};
    int64_t *l_224 = (void*)0;
    int32_t *l_242 = &l_147;
    int16_t *l_265[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_288 = 0x29BE73AFL;
    union U3 l_309[4][4][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
    const int32_t *l_318 = &l_80;
    union U1 l_328 = {18446744073709551615UL};
    union U1 **l_335[5];
    int64_t l_337 = 2L;
    uint16_t *l_338 = &g_74[0][0][4];
    int64_t l_339 = (-1L);
    uint64_t **l_352 = &g_351;
    uint32_t l_381 = 4294967289UL;
    const uint16_t * const l_417 = (void*)0;
    const uint16_t * const *l_416 = &l_417;
    uint16_t **l_421 = &l_338;
    int32_t l_450 = 0L;
    int32_t l_451[1];
    uint16_t ***l_457 = &l_421;
    uint16_t ****l_456 = &l_457;
    uint16_t *****l_458 = (void*)0;
    uint16_t *****l_459 = &l_456;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_335[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_451[i] = 0x9C56E4C1L;
    for (g_51 = 0; (g_51 == (-17)); g_51 = safe_sub_func_int64_t_s_s(g_51, 3))
    { 
        uint32_t l_67 = 4294967295UL;
        int32_t *l_68 = (void*)0;
        int8_t **l_79[1];
        int32_t l_88 = (-1L);
        int32_t **l_90 = &l_68;
        int i;
        for (i = 0; i < 1; i++)
            l_79[i] = &g_3;
        if (l_67)
        { 
            int32_t **l_69 = &l_68;
            int64_t *l_70 = (void*)0;
            int64_t *l_71[5][2] = {{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72}};
            uint8_t l_73 = 246UL;
            uint8_t *l_81 = (void*)0;
            uint8_t *l_82 = (void*)0;
            uint8_t *l_83 = &l_73;
            uint32_t *l_84 = &l_67;
            int32_t *l_86[6][7][2] = {{{(void*)0,&l_80},{&g_87,&g_87},{&l_80,(void*)0},{&l_80,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}},{{&l_80,&l_80},{&g_87,&g_87},{&l_80,&l_80},{(void*)0,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}},{{&l_80,&l_80},{&g_87,&g_87},{&l_80,&l_80},{(void*)0,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}},{{&l_80,&l_80},{&g_87,&g_87},{&l_80,&l_80},{(void*)0,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}},{{&l_80,&l_80},{&g_87,&g_87},{&l_80,&l_80},{(void*)0,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}},{{&l_80,&l_80},{&g_87,&g_87},{&l_80,&l_80},{(void*)0,&l_80},{&l_80,&g_87},{&g_87,&l_80},{&l_80,(void*)0}}};
            int i, j, k;
            (*l_69) = l_68;
            l_88 ^= (g_85 |= ((l_73 = g_5.f0) , ((g_74[0][0][4] = 0x12551AD0L) >= ((*l_84) = ((((safe_div_func_uint32_t_u_u(g_64, 4294967292UL)) || ((safe_lshift_func_uint8_t_u_s(((*l_83) &= ((l_79[0] != (void*)0) == (l_80 < 5L))), 3)) > p_59)) != l_80) | l_80)))));
        }
        else
        { 
            int32_t *l_89 = &g_26;
            return l_89;
        }
        (*l_90) = &g_26;
    }
    return (*g_258);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_74[i][j][k], "g_74[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_146[i], "g_146[i]", print_hash_value);

    }
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_159[i][j][k].f0, "g_159[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_220, "g_220", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_227[i], "g_227[i]", print_hash_value);

    }
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_422[i][j], "g_422[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_430, "g_430", print_hash_value);
    transparent_crc(g_440, "g_440", print_hash_value);
    transparent_crc(g_497, "g_497", print_hash_value);
    transparent_crc(g_500, "g_500", print_hash_value);
    transparent_crc(g_801, "g_801", print_hash_value);
    transparent_crc(g_898, "g_898", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_981[i], "g_981[i]", print_hash_value);

    }
    transparent_crc(g_1019, "g_1019", print_hash_value);
    transparent_crc(g_1264, "g_1264", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1322[i][j][k], "g_1322[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1409[i][j][k], "g_1409[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1418, "g_1418", print_hash_value);
    transparent_crc(g_1436, "g_1436", print_hash_value);
    transparent_crc(g_1519.f0, "g_1519.f0", print_hash_value);
    transparent_crc(g_1522, "g_1522", print_hash_value);
    transparent_crc(g_1527, "g_1527", print_hash_value);
    transparent_crc(g_1528, "g_1528", print_hash_value);
    transparent_crc(g_1529, "g_1529", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
