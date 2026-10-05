// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a965e051.c --- cctest case csmith_a965e051 (csmith seed 2842026065)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd1c67e8c */
/* @exp_ticks 0xc5a */
/* @sim_err 5.47 */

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

// Options:   -s 2842026065 -o /tmp/csmith_gen_d3r3z6ys/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint16_t  f0;
   uint64_t  f1;
   const int16_t  f2;
   int8_t  f3;
   volatile uint32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   int32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
   uint16_t  f1;
   int64_t  f2;
   const int32_t  f3;
};


static int32_t g_3 = 0xAAD8530DL;
static uint32_t g_10 = 18446744073709551615UL;
static union U3 g_37 = {0x1AC8C6DCL};
static uint64_t g_46 = 0x79A46BB218AD385ELL;
static uint32_t g_47 = 4294967290UL;
static uint8_t g_50 = 0xD2L;
static int64_t g_57 = (-1L);
static volatile struct S0 g_58[1] = {{0UL,0x8AF32651EF224B34LL,0L,1L,0x83F3A8A1L,4294967290UL}};
static int32_t g_70 = 7L;
static uint32_t g_93 = 0x5978B88EL;
static volatile struct S1 g_97 = {0x64756850L,0x27E8F7B0L,0L};
static struct S2 g_119 = {5UL,0x6E71340892DF0D84LL};



static struct S2  func_1(void);
static int8_t  func_4(int32_t  p_5, int8_t  p_6, uint16_t  p_7, int32_t  p_8);
static int8_t  func_16(int64_t  p_17, uint32_t  p_18, uint64_t  p_19);
static uint32_t  func_22(int16_t  p_23, int8_t  p_24, uint32_t  p_25, union U3  p_26, union U3  p_27);




static struct S2  func_1(void)
{ 
    uint8_t l_2[2];
    uint16_t l_13 = 0x6B71L;
    int32_t l_99 = (-1L);
    int32_t l_132 = (-4L);
    struct S2 l_135 = {0xE6FC0668L,-1L};
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = 0UL;
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_9 = 0xBF889E02L;
        int i;
        if ((((func_4(l_2[g_3], ((0x1E01L || (((++g_10) != (((l_13 >= (safe_mul_func_int8_t_s_s(func_16(l_9, g_3, g_3), g_3))) > g_3) , l_2[0])) ^ (-7L))) == 0x7A55L), g_3, g_3) ^ l_2[g_3]) == g_3) <= 0xD0L))
        { 
            for (g_37.f2 = 0; (g_37.f2 <= 1); g_37.f2 += 1)
            { 
                int i;
                l_99 = l_2[g_3];
            }
        }
        else
        { 
            struct S2 l_100 = {0xC76AAD2AL,-1L};
            return l_100;
        }
    }
    for (g_3 = (-23); (g_3 <= (-6)); g_3++)
    { 
        struct S2 l_103[3] = {{4294967295UL,-1L},{4294967295UL,-1L},{4294967295UL,-1L}};
        int32_t l_118 = 0xE1CE7A64L;
        int i;
        l_103[0] = l_103[2];
        l_118 &= (((safe_mod_func_int32_t_s_s(g_97.f0, (safe_div_func_uint16_t_u_u((l_103[2].f0 || (safe_mod_func_uint64_t_u_u((0x4865E95BL != ((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(0x68L, g_10)), g_37.f1)), 7)), g_46)) || 0x0CL)), l_13))), g_47)))) >= 0x743BD426L) , 1L);
    }
    for (l_13 = 0; (l_13 <= 1); l_13 += 1)
    { 
        struct S2 l_120 = {0xD513ACB9L,0x4F0D90DC829B9F5ALL};
        struct S2 l_121 = {1UL,0x03E263A393D43457LL};
        int32_t l_131 = (-5L);
        int i;
        l_121 = (l_120 = g_119);
        if ((l_132 |= (l_2[l_13] != ((l_131 = ((g_119.f0 = g_97.f0) <= ((((l_99 == (((safe_add_func_int8_t_s_s((safe_div_func_int32_t_s_s((+(safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s((l_2[1] > l_2[1]), 0xDCAC83E9L)), g_70))), l_99)), 0UL)) <= l_13) & 0x80BBF11896133E8ALL)) & g_93) < 0xC848L) > g_37.f1))) > g_3))))
        { 
            struct S2 l_133[1] = {{4294967295UL,0L}};
            int i;
            g_119 = l_133[0];
            for (g_37.f0 = 1; (g_37.f0 >= 0); g_37.f0 -= 1)
            { 
                l_132 = g_37.f0;
            }
        }
        else
        { 
            const uint8_t l_134[1][2] = {{0x5BL,0x5BL}};
            int i, j;
            l_132 = l_134[0][1];
        }
    }
    return l_135;
}



static int8_t  func_4(int32_t  p_5, int8_t  p_6, uint16_t  p_7, int32_t  p_8)
{ 
    uint64_t l_98 = 18446744073709551614UL;
    g_97 = g_97;
    return l_98;
}



static int8_t  func_16(int64_t  p_17, uint32_t  p_18, uint64_t  p_19)
{ 
    int32_t l_28 = (-2L);
    int32_t l_33 = 8L;
    union U3 l_36 = {0x21576660L};
    int8_t l_96[2][5][3];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
                l_96[i][j][k] = 0x3EL;
        }
    }
    l_96[1][0][2] = (((safe_div_func_uint32_t_u_u(func_22(l_28, (0x62A77B69L <= ((safe_sub_func_int32_t_s_s(((safe_lshift_func_int16_t_s_s((l_33 &= g_3), 4)) , (safe_mul_func_uint8_t_u_u(p_19, 0xDDL))), p_17)) & g_3)), g_3, l_36, g_37), l_36.f0)) ^ 0x082FL) != 0xAB3BAA24L);
    return l_28;
}



static uint32_t  func_22(int16_t  p_23, int8_t  p_24, uint32_t  p_25, union U3  p_26, union U3  p_27)
{ 
    uint32_t l_38[5] = {0UL,0UL,0UL,0UL,0UL};
    int8_t l_56 = 0x64L;
    int32_t l_67[4][4][3] = {{{4L,0x00F59FB9L,0x484183AAL},{0x02BA9A64L,(-8L),0x03D53AF4L},{4L,(-5L),4L},{0x02BA9A64L,(-5L),(-7L)}},{{4L,0xDDAAD19DL,(-4L)},{0x02BA9A64L,0xA66B3E62L,0x02BA9A64L},{4L,0x00F59FB9L,0x484183AAL},{0x02BA9A64L,(-8L),0x03D53AF4L}},{{4L,(-5L),4L},{0x02BA9A64L,(-5L),(-7L)},{4L,0xDDAAD19DL,(-4L)},{0x02BA9A64L,(-7L),0L}},{{1L,4L,(-1L)},{0L,0x03D53AF4L,(-10L)},{1L,0x484183AAL,1L},{0L,0x02BA9A64L,(-1L)}}};
    struct S1 l_75 = {0x43862D45L,0x074354AFL,5L};
    int i, j, k;
    for (p_26.f1 = 0; p_26.f1 < 5; p_26.f1 += 1)
    {
        l_38[p_26.f1] = 0xFA18394DL;
    }
    for (p_27.f0 = (-30); (p_27.f0 != (-17)); p_27.f0++)
    { 
        const int32_t l_51 = (-1L);
        int32_t l_91 = 9L;
        int32_t l_92 = 0x7B860488L;
        for (p_26.f2 = 0; (p_26.f2 <= 4); p_26.f2 += 1)
        { 
            int16_t l_43[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i;
            if ((p_26.f0 < (safe_lshift_func_int8_t_s_u((l_43[3] ^ (((g_50 ^= (safe_mod_func_int32_t_s_s((g_46 = 0L), (g_47--)))) <= g_3) , l_51)), l_38[1]))))
            { 
                g_57 ^= (safe_rshift_func_uint8_t_u_u(p_23, (g_50 &= (safe_sub_func_uint8_t_u_u((((p_24 |= g_37.f0) , l_51) > l_56), p_23)))));
            }
            else
            { 
                uint32_t l_62 = 0x9F7E48FFL;
                l_67[3][1][1] = ((g_58[0] , (((safe_mod_func_uint16_t_u_u(p_24, (~(0x926F5D9AL ^ ((((++l_62) , ((safe_add_func_int16_t_s_s(g_47, p_26.f2)) || g_46)) && 1UL) || p_26.f1))))) || l_62) & l_56)) > p_24);
                g_70 = ((((g_47 <= (p_24 = (-10L))) != l_38[4]) != (safe_sub_func_int32_t_s_s(((p_27.f1 ^ 9UL) >= p_26.f2), l_51))) ^ l_62);
                if (l_67[3][1][1])
                    continue;
            }
            l_92 |= ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((((g_70 = ((l_91 ^= ((l_75 , (l_51 <= (((g_47 = (((safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(p_27.f0, (g_37.f2 = ((safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((~(safe_sub_func_uint32_t_u_u(((((safe_mul_func_int8_t_s_s(l_51, p_27.f0)) < (-2L)) >= l_43[3]) >= p_26.f1), 0x36B02009L))) >= g_58[0].f1), p_26.f1)), l_51)) & 0x8A7CC15BL)))), 1L)), g_46)) ^ l_51) == (-1L))) ^ g_3) <= (-1L)))) & l_43[3])) | g_70)) & p_26.f2) ^ 0xF1L) & 0x31L), 0x33L)), g_57)) < l_51);
        }
    }
    g_93--;
    return g_47;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    transparent_crc(g_37.f3, "g_37.f3", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_58[i].f0, "g_58[i].f0", print_hash_value);
        transparent_crc(g_58[i].f1, "g_58[i].f1", print_hash_value);
        transparent_crc(g_58[i].f2, "g_58[i].f2", print_hash_value);
        transparent_crc(g_58[i].f3, "g_58[i].f3", print_hash_value);
        transparent_crc(g_58[i].f4, "g_58[i].f4", print_hash_value);
        transparent_crc(g_58[i].f5, "g_58[i].f5", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_97.f2, "g_97.f2", print_hash_value);
    transparent_crc(g_119.f0, "g_119.f0", print_hash_value);
    transparent_crc(g_119.f1, "g_119.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
