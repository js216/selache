// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_81fb50c9.c --- cctest case csmith_81fb50c9 (csmith seed 2180731081)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xea19d128 */
/* @exp_ticks 0xd2d */
/* @sim_err 5.27 */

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

// Options:   -s 2180731081 -o /tmp/csmith_gen_336qo0tf/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint8_t  f0;
   int16_t  f1;
};

union U1 {
   int16_t  f0;
};

union U2 {
   int16_t  f0;
   uint8_t  f1;
};


static volatile int32_t g_2 = 0L;
static volatile int32_t g_3 = 9L;
static volatile int32_t g_4 = 1L;
static int32_t g_5 = (-5L);
static volatile int32_t g_8 = 0x276B87D0L;
static const union U2 g_33 = {0x9C4DL};
static int32_t g_40 = (-1L);
static uint8_t g_83 = 0xD4L;
static uint64_t g_85 = 0x5DB4C2A7322E546ELL;
static int64_t g_86 = 0x090205405EA325A4LL;
static uint64_t g_87 = 0x63FF6366113C509CLL;
static uint64_t g_106[3][5] = {{18446744073709551612UL,0UL,0UL,18446744073709551612UL,18446744073709551614UL},{18446744073709551612UL,0xEA5446388D17825FLL,1UL,1UL,0xEA5446388D17825FLL},{18446744073709551614UL,0UL,1UL,0UL,0UL}};
static uint32_t g_166[2] = {0x9B517F45L,0x9B517F45L};
static union U1 g_178 = {0x4935L};
static int16_t g_192 = (-10L);
static int16_t g_194 = 0xF62BL;
static uint32_t g_195 = 4294967289UL;
static uint32_t g_208 = 0xC00A57CCL;
static uint32_t g_209 = 0xE0624A24L;
static int32_t g_210 = 0x3A24A825L;
static struct S0 g_225[3] = {{8UL,0x587CL},{8UL,0x587CL},{8UL,0x587CL}};



static struct S0  func_1(void);
static uint32_t  func_22(union U1  p_23, uint8_t  p_24, int32_t  p_25, uint64_t  p_26);
static union U1  func_27(const union U2  p_28, uint8_t  p_29, uint64_t  p_30, uint8_t  p_31, uint32_t  p_32);
static int32_t  func_53(uint16_t  p_54, int32_t  p_55);




static struct S0  func_1(void)
{ 
    uint32_t l_9 = 7UL;
    int32_t l_198 = 0L;
    int32_t l_199[2];
    union U1 l_222[1][1][2] = {{{{0x106AL},{0x106AL}}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_199[i] = 0L;
    for (g_5 = 0; (g_5 > (-15)); g_5 = safe_sub_func_int32_t_s_s(g_5, 1))
    { 
        uint64_t l_91[3][2] = {{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL}};
        int i, j;
        --l_9;
        for (l_9 = 0; (l_9 >= 56); ++l_9)
        { 
            uint32_t l_14 = 0xEEA53061L;
            int32_t l_34 = 0xD7C869B7L;
            l_199[0] |= (((l_14 = g_3) < (safe_rshift_func_int8_t_s_s(((!((safe_lshift_func_uint16_t_u_s((((safe_div_func_uint32_t_u_u((l_198 = func_22(func_27(g_33, g_33.f1, l_34, g_33.f0, l_34), g_83, l_91[2][0], l_34)), g_83)) ^ l_34) & (-1L)), g_83)) , 1UL)) != l_9), 2))) || 4294967295UL);
            g_2 = (l_34 = (safe_lshift_func_int8_t_s_u(l_34, 4)));
        }
        g_209 ^= ((safe_lshift_func_uint8_t_u_s(0x8BL, 3)) < (safe_lshift_func_int8_t_s_u(((safe_div_func_uint16_t_u_u(1UL, g_8)) | (g_208 = (g_40 = 0x9DE1B36AL))), 3)));
    }
    l_199[1] = (((g_210 = g_166[1]) && ((0L & (safe_unary_minus_func_int64_t_s((g_86 = l_198)))) > (safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s((safe_div_func_int64_t_s_s((safe_div_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(l_9, g_83)) || 0L), l_198)), g_8)), 0x6E159BBAL)), 0xE5B2E24D0F4EB8E8LL)))) != 0x827FE7776E9E258ELL);
    g_40 &= ((g_178 = l_222[0][0][0]) , (safe_sub_func_int16_t_s_s(((l_199[1] <= (g_178 , g_3)) < g_5), g_192)));
    return g_225[0];
}



static uint32_t  func_22(union U1  p_23, uint8_t  p_24, int32_t  p_25, uint64_t  p_26)
{ 
    int32_t l_102 = 0x453A37F7L;
    int32_t l_104[1][2][3] = {{{(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L)}}};
    int32_t l_145[4][4][3] = {{{(-10L),(-10L),0xF888D3F9L},{0x6B33B0C6L,(-7L),(-2L)},{(-10L),0xC0BC95C9L,0xF888D3F9L},{1L,(-7L),0L}},{{8L,8L,0xC0BC95C9L},{0x8CFEE4E9L,(-4L),0x6B33B0C6L},{8L,0xAE2F6F5FL,0xC0BC95C9L},{1L,(-4L),1L}},{{8L,8L,0xC0BC95C9L},{0x8CFEE4E9L,(-4L),0x6B33B0C6L},{8L,0xAE2F6F5FL,0xC0BC95C9L},{1L,(-4L),1L}},{{8L,8L,0xC0BC95C9L},{0x8CFEE4E9L,(-4L),0x6B33B0C6L},{8L,0xAE2F6F5FL,0xC0BC95C9L},{1L,(-4L),1L}}};
    int64_t l_193 = 0x26711C342DAB2CCDLL;
    int i, j, k;
    if (p_24)
    { 
        struct S0 l_92 = {246UL,0xCE2AL};
        int32_t l_103[5];
        int64_t l_105[4] = {0x4AAF27CECC562928LL,0x4AAF27CECC562928LL,0x4AAF27CECC562928LL,0x4AAF27CECC562928LL};
        int i;
        for (i = 0; i < 5; i++)
            l_103[i] = 0x9C904586L;
        l_103[1] = ((l_92 , (safe_unary_minus_func_int64_t_s(((4294967295UL <= ((safe_div_func_int64_t_s_s((-1L), (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((-5L), p_24)), l_102)))) != p_23.f0)) != p_24)))) | l_92.f1);
        --g_106[2][0];
    }
    else
    { 
        int64_t l_115 = 0xC4EB09A55A05D9C6LL;
        struct S0 l_176 = {0x7EL,-1L};
        uint8_t l_177[5][1] = {{1UL},{0xEEL},{1UL},{0xEEL},{1UL}};
        int32_t l_183 = (-1L);
        uint8_t l_191 = 0xF3L;
        int i, j;
        if ((0xAFL >= ((((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((g_5 == l_104[0][1][0]), (((safe_mod_func_uint16_t_u_u(0UL, p_24)) != 0L) ^ l_104[0][1][0]))), 0xD8L)) != g_33.f0) && l_115) > 0xCAFAA48CC3AA3D5FLL)))
        { 
            int8_t l_135 = 0x55L;
            int32_t l_136 = (-1L);
            int32_t l_137 = 5L;
            int32_t l_148 = 0x445E70CAL;
lbl_146:
            for (p_25 = 0; (p_25 >= (-30)); --p_25)
            { 
                uint64_t l_125 = 18446744073709551614UL;
                int32_t l_134 = 0x49B9DBF7L;
                l_137 |= ((((((safe_mul_func_int8_t_s_s(((((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((((!(18446744073709551608UL && (l_125 = p_23.f0))) | ((l_136 = (safe_sub_func_int64_t_s_s(((safe_add_func_uint16_t_u_u(((l_104[0][0][2] = ((safe_mod_func_uint16_t_u_u(l_115, (safe_mul_func_int8_t_s_s(l_102, l_134)))) <= 2UL)) & l_134), l_115)) < l_135), l_115))) <= 9L)) != p_25) > p_26), p_25)), l_102)) | p_25) < l_134) <= g_85), l_102)) , p_26) , l_102) && g_86) && 9UL) > 0UL);
                l_134 = (!1L);
            }
            if (l_102)
                goto lbl_147;
            if ((l_137 != (l_145[0][2][2] &= (safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s(((((((safe_div_func_int64_t_s_s(p_26, 1UL)) || (l_115 || 0x666FL)) , l_137) & l_104[0][1][0]) & 0L) > 8UL), l_102)), 0xB532C91DL)))))
            { 
lbl_147:
                if (p_26)
                    goto lbl_146;
                l_136 = l_148;
            }
            else
            { 
                int32_t l_165 = 0x7810B6CDL;
                g_40 = ((safe_mul_func_uint8_t_u_u(((l_136 = 0xCADDF3CDL) | ((safe_add_func_int16_t_s_s(p_24, (g_166[0] = ((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((((((safe_lshift_func_int16_t_s_u(l_115, (safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_33.f1, 0x916CL)), p_26)))) != l_115) == p_23.f0) && 255UL) == 7UL), 0L)) != g_33.f1) != 0x51L), 0x27L)), l_165)) != g_85)))) > 0x8C224E53L)), (-1L))) & 0x05L);
                l_137 = (safe_lshift_func_int16_t_s_u(2L, (((g_178 = func_27(g_33, (+((safe_div_func_int16_t_s_s((p_23.f0 ^= (safe_div_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(g_33.f0, (((l_176 , 0x00607BE1L) > g_5) ^ l_165))) == p_26), 0x5E0E5596EFE925C9LL))), p_25)) && l_177[4][0])), g_166[0], g_83, g_85)) , 4294967295UL) & 4UL)));
            }
            if (l_137)
                goto lbl_146;
        }
        else
        { 
            uint8_t l_184 = 0xD0L;
            l_184 |= ((0xEC22L ^ (0xDD023E04393044EDLL || (((safe_rshift_func_uint16_t_u_u(p_26, (safe_sub_func_int8_t_s_s((((l_183 = p_25) || p_26) != g_166[1]), 0x2AL)))) & 0x55L) > l_145[0][1][0]))) , g_33.f0);
            g_40 = (safe_div_func_uint64_t_u_u(g_87, ((((9UL > 8UL) < (((safe_div_func_uint16_t_u_u(g_87, g_106[2][0])) > 0UL) != l_104[0][1][1])) == g_106[2][0]) | l_191)));
        }
    }
    g_195--;
    return p_26;
}



static union U1  func_27(const union U2  p_28, uint8_t  p_29, uint64_t  p_30, uint8_t  p_31, uint32_t  p_32)
{ 
    int16_t l_35[5];
    int32_t l_36 = 0xF261718BL;
    int8_t l_50[2][2][3] = {{{0xF5L,0xF5L,0xF5L},{(-1L),(-1L),(-1L)}},{{0xF5L,0xF5L,0xF5L},{(-1L),(-1L),(-1L)}}};
    union U1 l_90[3] = {{0x3F44L},{0x3F44L},{0x3F44L}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_35[i] = 1L;
    for (p_30 = 1; (p_30 <= 4); p_30 += 1)
    { 
        uint16_t l_37 = 1UL;
        int32_t l_52 = 0L;
        for (p_29 = 0; (p_29 <= 4); p_29 += 1)
        { 
            int i;
            l_37++;
            g_40 = l_35[p_30];
        }
        for (l_37 = 0; (l_37 > 24); l_37++)
        { 
            const uint16_t l_59 = 65533UL;
            for (p_29 = 0; (p_29 == 38); p_29++)
            { 
                int32_t l_51 = 0x67DBF129L;
                int16_t l_56[5][3][3] = {{{7L,0xB5D2L,(-1L)},{0x864AL,0x864AL,0x3C8CL},{0xF698L,0xB5D2L,0xB5D2L}},{{0x3C8CL,0x40AEL,0xA832L},{0xF698L,(-5L),0xF698L},{0x864AL,0x3C8CL,0xA832L}},{{7L,7L,0xB5D2L},{0x00B6L,0x3C8CL,0x3C8CL},{0xB5D2L,(-5L),(-1L)}},{{0x00B6L,0x40AEL,0x00B6L},{7L,0xB5D2L,(-1L)},{0x864AL,0x864AL,0x3C8CL}},{{0xF698L,0xB5D2L,0xB5D2L},{0x3C8CL,0x40AEL,0xA832L},{0xF698L,(-5L),0xF698L}}};
                int i, j, k;
                l_51 = ((l_36 = ((((safe_mul_func_uint8_t_u_u(p_28.f1, (l_50[0][1][2] = (~((safe_mul_func_uint8_t_u_u(g_33.f0, p_29)) >= 0x8BBEB927L))))) > 0L) != 0xF407293CL) , p_28.f1)) , g_33.f1);
                l_52 = g_33.f0;
                l_51 = func_53(l_52, ((((g_40 & l_56[1][2][0]) <= ((((l_36 = (safe_div_func_uint8_t_u_u(((0xB9ECL < g_33.f1) , l_59), l_59))) >= g_40) <= 255UL) && p_30)) && 9UL) != l_56[0][1][0]));
            }
            --g_87;
        }
    }
    return l_90[0];
}



static int32_t  func_53(uint16_t  p_54, int32_t  p_55)
{ 
    int32_t l_62 = 0xA74B4FBFL;
    int64_t l_63 = (-3L);
    int32_t l_69[2];
    int32_t l_70 = 0x88BB1B5BL;
    const union U1 l_82 = {0L};
    int64_t l_84 = 1L;
    int i;
    for (i = 0; i < 2; i++)
        l_69[i] = 0xB643E267L;
    l_70 ^= ((safe_add_func_uint32_t_u_u(l_62, l_63)) & ((!(safe_rshift_func_uint8_t_u_s(255UL, (l_69[0] = ((safe_rshift_func_uint16_t_u_s((g_33.f0 & (-4L)), l_62)) == g_33.f1))))) > l_63));
    g_86 ^= ((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u(l_69[0], (g_85 = (((p_54 | g_40) || (((safe_div_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(((+((l_82 , p_54) | g_33.f1)) && g_83), 6)) < 18446744073709551612UL), l_84)) < p_55) >= l_84)) && p_54)))) & 0x2B85AE340306456ALL), l_70)) == g_40);
    return g_86;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_166[i], "g_166[i]", print_hash_value);

    }
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_225[i].f0, "g_225[i].f0", print_hash_value);
        transparent_crc(g_225[i].f1, "g_225[i].f1", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
