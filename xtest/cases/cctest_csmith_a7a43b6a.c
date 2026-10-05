// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a7a43b6a.c --- cctest case csmith_a7a43b6a (csmith seed 2812558186)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x352c49a3 */
/* @exp_ticks 0x101b */
/* @sim_err 4.39 */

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

// Options:   -s 2812558186 -o /tmp/csmith_gen_unuaapea/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   const uint16_t  f1;
};

union U1 {
   const volatile uint32_t  f0;
};


static uint32_t g_4 = 0UL;
static volatile struct S0 g_32 = {0x25L,7UL};
static uint32_t g_39 = 0x5BEAC3EFL;
static int16_t g_43 = (-1L);
static int8_t g_63 = 3L;
static union U1 g_64 = {0x8DE61175L};
static uint32_t g_71 = 0x842A457AL;
static int64_t g_75 = 0x778A82FB3486B686LL;
static const volatile union U1 g_93 = {0x13C75F92L};
static uint16_t g_94 = 0xBDA6L;
static int16_t g_98 = 0x0864L;
static int8_t g_99 = 1L;
static uint16_t g_104 = 0xE41FL;
static uint32_t g_130[2][3] = {{0xBCEF8620L,18446744073709551614UL,0xBCEF8620L},{0xBCEF8620L,18446744073709551614UL,0xBCEF8620L}};
static volatile int32_t g_132 = 0x8E352C4DL;
static int8_t g_145 = 0xEAL;
static int32_t g_175 = 0x01AD3E3CL;
static int32_t g_189 = 4L;
static uint16_t g_202 = 65528UL;
static uint64_t g_240 = 0UL;
static uint64_t g_256[2][4][5] = {{{0UL,0UL,1UL,0UL,0UL},{0x83DA1C2317E4DA92LL,0x40A8872ADFB2AA1FLL,0xE52D58216C10DF51LL,0x40A8872ADFB2AA1FLL,0x83DA1C2317E4DA92LL},{0UL,0UL,1UL,0UL,0UL},{0x83DA1C2317E4DA92LL,0x40A8872ADFB2AA1FLL,0xE52D58216C10DF51LL,0x40A8872ADFB2AA1FLL,0x83DA1C2317E4DA92LL}},{{0UL,0UL,1UL,0UL,0UL},{0x83DA1C2317E4DA92LL,0x40A8872ADFB2AA1FLL,0xE52D58216C10DF51LL,0x40A8872ADFB2AA1FLL,0x83DA1C2317E4DA92LL},{0UL,0UL,1UL,0UL,0UL},{0x83DA1C2317E4DA92LL,0x40A8872ADFB2AA1FLL,0xE52D58216C10DF51LL,0x40A8872ADFB2AA1FLL,0x83DA1C2317E4DA92LL}}};
static uint8_t g_257[2][4] = {{0xB9L,0xB9L,0x64L,0xB9L},{0xB9L,255UL,255UL,0xB9L}};



static uint64_t  func_1(void);
static int32_t  func_2(uint32_t  p_3);
static uint64_t  func_11(uint32_t  p_12, uint8_t  p_13, uint32_t  p_14, struct S0  p_15);
static uint8_t  func_18(uint16_t  p_19);




static uint64_t  func_1(void)
{ 
    const uint64_t l_254 = 18446744073709551615UL;
    int32_t l_255 = (-8L);
    int32_t l_273 = 0x1D7F75DEL;
    int16_t l_282 = (-9L);
    if (func_2(g_4))
    { 
        uint32_t l_253 = 1UL;
        int16_t l_271 = 0xC43AL;
        g_189 &= ((g_32.f1 >= (g_175 != 7L)) ^ (safe_sub_func_uint8_t_u_u((g_257[0][3] |= ((safe_div_func_int8_t_s_s((safe_div_func_uint8_t_u_u((g_256[1][0][3] |= (safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u((l_255 = (g_98 = ((safe_sub_func_uint32_t_u_u(l_253, g_99)) < l_254))), 1)), 9))), 0x77L)), 1L)) != 18446744073709551615UL)), g_130[1][2])));
        for (g_240 = 0; (g_240 <= 1); g_240 += 1)
        { 
            int16_t l_268[1];
            int i;
            for (i = 0; i < 1; i++)
                l_268[i] = 0x4891L;
            for (g_99 = 0; (g_99 <= 1); g_99 += 1)
            { 
                int i, j;
                g_189 = g_130[g_240][g_99];
            }
            l_255 = (safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(((((safe_lshift_func_int16_t_s_u(g_64.f0, 2)) & ((safe_unary_minus_func_uint64_t_u(((safe_unary_minus_func_int64_t_s(l_253)) < g_257[1][2]))) >= (safe_add_func_int8_t_s_s((((l_268[0] >= g_71) , 1UL) & g_189), l_268[0])))) < g_130[0][0]) == g_39), g_98)), g_63));
            if (l_254)
                break;
            for (g_202 = 0; (g_202 <= 1); g_202 += 1)
            { 
                int i, j;
                l_255 = (l_271 ^= ((safe_sub_func_uint32_t_u_u(0UL, g_130[g_240][(g_202 + 1)])) && g_75));
                g_189 = l_268[0];
            }
        }
        return g_64.f0;
    }
    else
    { 
        int32_t l_272 = 1L;
        struct S0 l_281 = {0x00L,1UL};
        int64_t l_284 = (-1L);
        l_272 ^= (l_255 = (-1L));
        for (g_240 = 0; (g_240 <= 1); g_240 += 1)
        { 
            uint16_t l_283 = 1UL;
            const int32_t l_285 = (-9L);
            for (g_145 = 1; (g_145 >= 0); g_145 -= 1)
            { 
                return l_273;
            }
            if ((g_175 = l_272))
            { 
                l_272 = ((g_202 != (0xA0L || (g_32 , g_93.f0))) | 0xF58A89B0L);
                g_132 = ((g_130[0][0] == (((safe_mod_func_int64_t_s_s(((!(l_284 &= ((g_257[0][0] == ((safe_sub_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((l_283 = (l_281 , (l_272 = l_282))) , g_32.f1) <= 0L), l_281.f1)), l_254)) , g_75)) , g_94))) , l_255), 0x854563BEC67E8D82LL)) , 18446744073709551610UL) != l_285)) || 5L);
                if (l_272)
                    continue;
            }
            else
            { 
                return g_257[1][3];
            }
            for (g_175 = 1; (g_175 >= 0); g_175 -= 1)
            { 
                return g_71;
            }
        }
    }
    return l_255;
}



static int32_t  func_2(uint32_t  p_3)
{ 
    uint16_t l_16 = 9UL;
    struct S0 l_17[4] = {{0xE0L,1UL},{0xE0L,1UL},{0xE0L,1UL},{0xE0L,1UL}};
    int32_t l_131 = (-1L);
    uint8_t l_163 = 0xF9L;
    int32_t l_201 = 0xA2765BD8L;
    const uint16_t l_239[5][1][2] = {{{0xE622L,0xE622L}},{{0xE622L,0xE622L}},{{0xE622L,0xE622L}},{{0xE622L,0xE622L}},{{0xE622L,0xE622L}}};
    int i, j, k;
    if (((((g_4 >= 0L) ^ 0xE3E63E31L) == (((safe_rshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(func_11((g_4 != l_16), l_16, g_4, l_17[1]), 18446744073709551612UL)), 1L)) == (-1L)), g_71)) , l_17[1].f0) & 0x470B9C45L)) , g_43))
    { 
        int16_t l_88[5][1][4] = {{{2L,1L,1L,2L}},{{1L,2L,1L,1L}},{{2L,2L,0x56EFL,2L}},{{2L,1L,1L,2L}},{{1L,2L,1L,1L}}};
        int32_t l_103[1][5][5] = {{{1L,1L,1L,1L,1L},{(-6L),(-6L),(-6L),(-6L),(-6L)},{1L,1L,1L,1L,1L},{(-6L),(-6L),(-6L),(-6L),(-6L)},{1L,1L,1L,1L,1L}}};
        int i, j, k;
        if (((safe_add_func_uint8_t_u_u(0x9CL, ((safe_rshift_func_int16_t_s_u(g_64.f0, 3)) != (((g_63 < 0xC6L) & p_3) && l_17[1].f0)))) ^ l_16))
        { 
            for (g_4 = (-4); (g_4 < 23); g_4++)
            { 
                int32_t l_91 = 0x9D9D8AD3L;
                int32_t l_92 = 0x2130E9DDL;
                l_92 = (safe_add_func_int32_t_s_s(0x49608984L, (g_32.f1 < (safe_mod_func_int64_t_s_s(((((l_88[1][0][1] = 0xB75CL) != (safe_add_func_int8_t_s_s((l_91 ^ l_91), g_39))) == p_3) < 1UL), p_3)))));
                if (l_88[1][0][1])
                    continue;
            }
        }
        else
        { 
            const int8_t l_97[1] = {0x90L};
            int i;
            if (l_88[1][0][1])
            { 
                g_94 &= (g_93 , g_43);
                g_98 = (p_3 != ((l_17[1].f1 , (((((((safe_sub_func_uint64_t_u_u((0xBB16L == p_3), g_63)) != p_3) >= p_3) && g_32.f1) >= l_16) || 0L) >= l_97[0])) || 0UL));
                return l_97[0];
            }
            else
            { 
                g_99 ^= g_93.f0;
            }
        }
        for (g_98 = 0; (g_98 >= 0); g_98 -= 1)
        { 
            int32_t l_102 = 0xC514D69EL;
            int8_t l_144[1][2];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_144[i][j] = (-1L);
            }
            for (g_4 = 0; (g_4 <= 0); g_4 += 1)
            { 
                l_102 = ((g_75 = ((safe_add_func_int8_t_s_s(g_98, p_3)) || p_3)) && ((0L < 0L) ^ p_3));
            }
            l_103[0][3][3] = g_98;
            for (l_16 = 0; (l_16 <= 0); l_16 += 1)
            { 
                volatile int32_t l_107[1][5][5] = {{{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}}};
                int i, j, k;
                l_102 = 0x9A62DAC3L;
                g_104--;
                l_107[0][3][3] = g_64.f0;
            }
            for (l_102 = 0; (l_102 >= 0); l_102 -= 1)
            { 
                int32_t l_129 = 0xD6886700L;
                int32_t l_133 = 0x9C827B28L;
                g_132 = ((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(p_3, (safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((l_131 = (((safe_add_func_int64_t_s_s((~(((safe_sub_func_uint32_t_u_u(0x51B451AFL, (safe_mod_func_int32_t_s_s((g_130[0][0] |= (((l_129 = ((safe_lshift_func_uint8_t_u_u(((((p_3 , (g_32.f1 || 0xABB7B1ACL)) ^ g_99) <= 1UL) > 0UL), g_71)) == g_4)) | p_3) , 0x00D476A2L)), g_4)))) , (-4L)) , g_94)), p_3)) < p_3) ^ g_98)), p_3)) > 0x9B7243D409114404LL), 1)), g_39)), l_102)))), l_17[1].f0)) , 0x5A07D037L);
                l_133 &= 0x4C7F9B13L;
                g_145 &= (p_3 == (safe_mul_func_int8_t_s_s((((((safe_mod_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((((((l_102 , p_3) < (safe_rshift_func_uint8_t_u_s(0UL, g_98))) <= g_39) < p_3) && g_32.f0), l_102)), g_98)), l_144[0][1])) , g_93.f0) != 4294967295UL) <= g_75) > g_63), g_43)));
            }
        }
        return g_94;
    }
    else
    { 
        uint16_t l_154 = 0x78ACL;
        int32_t l_161 = 0xDBA62EB8L;
        int8_t l_165 = 0xC2L;
        if (p_3)
        { 
            int64_t l_162 = 0L;
            int32_t l_174 = (-8L);
            uint8_t l_177 = 1UL;
            if ((safe_add_func_int64_t_s_s((-1L), (1UL != p_3))))
            { 
                const int32_t l_152 = (-1L);
                int32_t l_164 = 0x3A523A5BL;
                l_165 = ((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((l_152 > (((g_99 ^= (l_164 = (!(g_75 > (((++l_154) < (safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(l_161, ((l_131 = 0x5F1995C1D1B06647LL) , l_162))), l_16))) , l_163))))) ^ 0xEEL) || 0xE199855EL)) <= p_3), g_93.f0)), 0xDB43L)) == g_94);
                if (g_63)
                    goto lbl_176;
lbl_176:
                g_132 = (safe_add_func_int32_t_s_s(((((0x50544DF1L == (g_175 = ((~(!((safe_lshift_func_uint16_t_u_s((((l_174 |= (g_39 ^ (safe_mul_func_uint16_t_u_u(g_71, p_3)))) < 18446744073709551615UL) , l_174), l_16)) > g_43))) == 0L))) < 18446744073709551611UL) ^ p_3) < 9UL), l_164));
                return p_3;
            }
            else
            { 
                l_177++;
                return p_3;
            }
        }
        else
        { 
            int32_t l_188 = 0xE3CF7B5AL;
            int32_t l_207 = (-1L);
            uint64_t l_231 = 0UL;
            g_189 = ((safe_sub_func_int16_t_s_s(p_3, (safe_div_func_int8_t_s_s(p_3, (l_161 = 0x76L))))) ^ (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u((((g_93.f0 | p_3) && l_163) ^ l_163), l_188)) || 0x3F9351E3L), g_130[0][0])));
            if (((g_202 = ((safe_rshift_func_uint16_t_u_s((!(l_165 >= (-1L))), (safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((g_99 = (safe_div_func_uint16_t_u_u((safe_add_func_int16_t_s_s((l_188 <= 4294967292UL), l_188)), l_201))), l_188)), g_189)))) ^ p_3)) <= 0L))
            { 
                uint64_t l_208[4][4][1] = {{{18446744073709551615UL},{0x5433B4ECD82EB312LL},{0xFA80559AC6BCD61ELL},{0x5433B4ECD82EB312LL}},{{18446744073709551615UL},{0x3848CAB240058932LL},{18446744073709551615UL},{0x5433B4ECD82EB312LL}},{{0xFA80559AC6BCD61ELL},{0x5433B4ECD82EB312LL},{18446744073709551615UL},{0x3848CAB240058932LL}},{{18446744073709551615UL},{0x5433B4ECD82EB312LL},{0xFA80559AC6BCD61ELL},{0x5433B4ECD82EB312LL}}};
                int i, j, k;
                l_161 = (safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(g_98, 7)), g_99));
                l_208[3][3][0]--;
            }
            else
            { 
                int32_t l_213[1];
                int32_t l_216 = (-1L);
                int i;
                for (i = 0; i < 1; i++)
                    l_213[i] = (-3L);
                g_132 = ((((p_3 < 0x5C56C76D5697FC64LL) <= (g_99 |= (safe_lshift_func_uint8_t_u_u(((l_213[0] = p_3) >= (safe_add_func_uint8_t_u_u(0xFAL, l_216))), l_16)))) > g_4) && g_43);
            }
            for (l_131 = 0; (l_131 <= 1); l_131 += 1)
            { 
                int16_t l_225 = 0x538CL;
                int32_t l_230 = 0xD28A0D4AL;
                l_230 = ((safe_div_func_int64_t_s_s(((((safe_div_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_225, (((safe_div_func_uint64_t_u_u(0UL, p_3)) > (0x264C3358L <= l_225)) < p_3))), 0x540FL)) ^ p_3), g_43)) , l_17[1].f1) , l_225) >= 0UL), 0x133A8E694F7BBAF5LL)) != p_3);
                l_231 = ((-1L) || p_3);
                if (l_207)
                    break;
            }
        }
    }
    g_240 = (g_189 = (safe_add_func_uint32_t_u_u(((((g_145 = ((g_75 = (l_131 |= (safe_unary_minus_func_int16_t_s(g_175)))) , (g_99 = (safe_add_func_int8_t_s_s(((p_3 = 0UL) ^ (safe_lshift_func_uint16_t_u_u(l_17[1].f0, (l_16 ^ 1L)))), 0x58L))))) | 1UL) != g_71) ^ l_239[1][0][1]), 0x98BDAB2CL)));
    return g_32.f1;
}



static uint64_t  func_11(uint32_t  p_12, uint8_t  p_13, uint32_t  p_14, struct S0  p_15)
{ 
    uint32_t l_42 = 0x23CB8E00L;
    int32_t l_44[2];
    int8_t l_45 = 0xFAL;
    int32_t l_74 = 2L;
    int i;
    for (i = 0; i < 2; i++)
        l_44[i] = (-1L);
    if ((func_18((safe_sub_func_uint8_t_u_u((safe_div_func_int16_t_s_s((l_44[0] ^= (safe_rshift_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s(g_4, (safe_add_func_uint16_t_u_u((g_32 , (safe_rshift_func_int16_t_s_u((g_43 = (((p_12 && (safe_mod_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((++g_39) < (l_42 > l_42)), p_14)), p_13))) , p_15.f1) < l_42)), 0))), 0xDB0FL)))), l_42)) <= l_42) ^ p_15.f1) || 0x1131L), 3))), l_42)), l_45))) <= 255UL))
    { 
        uint16_t l_53 = 9UL;
        ++l_53;
        g_63 = (safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(((!l_44[0]) > (safe_mul_func_int8_t_s_s((((g_32.f1 > (g_39 , l_45)) < 0x34F97039802EEDA7LL) > g_4), 0xDAL))), g_43)) , 8L), 12));
        g_75 = ((((g_64 , (safe_sub_func_uint16_t_u_u(0x3714L, ((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((l_44[0] = g_71) < (safe_rshift_func_uint16_t_u_s((l_74 = ((l_45 >= p_13) == p_15.f0)), 4))), l_42)), l_45)) < p_13)))) <= g_43) <= p_14) && (-3L));
    }
    else
    { 
        for (l_45 = 0; (l_45 < 27); l_45 = safe_add_func_uint32_t_u_u(l_45, 4))
        { 
            return p_13;
        }
    }
    return g_32.f0;
}



static uint8_t  func_18(uint16_t  p_19)
{ 
    int8_t l_52 = 0x47L;
    for (g_39 = (-22); (g_39 <= 8); g_39 = safe_add_func_int16_t_s_s(g_39, 6))
    { 
        for (g_43 = (-8); (g_43 <= 10); ++g_43)
        { 
            for (p_19 = 0; (p_19 == 49); ++p_19)
            { 
                if (p_19)
                    break;
            }
        }
        if (l_52)
            continue;
    }
    return l_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_130[i][j], "g_130[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_256[i][j][k], "g_256[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_257[i][j], "g_257[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
