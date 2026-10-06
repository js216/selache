// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0be39262.c --- cctest case csmith_0be39262 (csmith seed 199463522)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8c133066 */
/* @exp_ticks 0x17cf */
/* @sim_err 7.53 */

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

// Options:   -s 199463522 -o /tmp/csmith_gen_xk08jho5/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const uint8_t  f0;
   uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   int32_t  f1;
   int16_t  f2;
   uint32_t  f3;
   const uint64_t  f4;
};
#pragma pack(pop)


static uint32_t g_7 = 0xC9214A9BL;
static struct S1 g_19 = {0UL,0x4595A2E7L,0x2C51L,4294967294UL,0x60D743CCC0998433LL};
static int32_t g_22[2] = {0xFA90EF87L,0xFA90EF87L};
static int16_t g_32 = 0L;
static int64_t g_59 = 0x4357240E60136B80LL;
static int32_t g_68 = 0x66802143L;
static uint64_t g_80[1][2][3] = {{{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL}}};
static uint8_t g_88[2] = {253UL,253UL};
static uint16_t g_93 = 0xCA57L;
static uint16_t g_96 = 9UL;
static int8_t g_116 = 0L;
static int64_t **g_224 = (void*)0;
static int64_t *g_230 = &g_59;
static int64_t **g_229 = &g_230;
static struct S0 g_286 = {252UL,0x06C6AAB3L};
static struct S0 g_291 = {0xF8L,0x0294DBA9L};
static struct S0 *g_290[6][3][4] = {{{&g_286,(void*)0,&g_291,&g_286},{(void*)0,&g_291,&g_286,&g_286},{(void*)0,(void*)0,&g_291,&g_286}},{{&g_286,&g_286,(void*)0,(void*)0},{&g_291,&g_291,&g_291,(void*)0},{&g_286,&g_291,&g_286,(void*)0}},{{&g_291,&g_286,&g_291,&g_286},{&g_286,(void*)0,&g_291,&g_286},{&g_286,&g_291,&g_291,&g_286}},{{(void*)0,&g_286,&g_291,&g_286},{&g_286,&g_291,&g_286,&g_291},{&g_286,&g_291,&g_286,&g_291}},{{&g_286,&g_291,&g_291,&g_286},{&g_286,&g_286,&g_291,(void*)0},{&g_291,&g_286,&g_291,&g_291}},{{&g_291,&g_291,&g_291,(void*)0},{&g_286,&g_291,&g_291,&g_286},{&g_286,&g_286,&g_286,&g_291}}};
static int32_t g_306 = 0x63346A79L;
static int64_t ** const *g_315 = &g_224;
static int64_t ** const **g_314 = &g_315;
static uint64_t g_349 = 18446744073709551608UL;
static uint8_t g_350[4][5][6] = {{{0xEDL,0xEDL,0x3EL,0xE1L,252UL,0x4BL},{0x31L,0xBCL,0xCAL,6UL,0UL,0x3EL},{0xE1L,0x31L,0xCAL,249UL,0xEDL,0x4BL},{2UL,249UL,0x3EL,0xBCL,249UL,0x46L},{0xBCL,249UL,0x46L,0x11L,0xEDL,0xCAL}},{{0UL,0x31L,254UL,0x31L,0UL,0x6CL},{0UL,0xBCL,0x7BL,0x11L,252UL,0xAFL},{0xBCL,0xEDL,8UL,0xBCL,0xE1L,0xAFL},{2UL,252UL,0x7BL,249UL,0x11L,0x6CL},{0xE1L,254UL,254UL,6UL,0x11L,0xCAL}},{{0x31L,252UL,0x46L,0xE1L,0xE1L,0x46L},{0xEDL,0xEDL,0x3EL,0xE1L,252UL,0x4BL},{0x31L,0xBCL,0xCAL,6UL,0UL,0x3EL},{0xE1L,0x31L,0xCAL,249UL,0xEDL,0x4BL},{2UL,249UL,0x3EL,0xBCL,249UL,0x46L}},{{0xBCL,249UL,0x46L,0x11L,0xEDL,0xCAL},{0UL,0x31L,254UL,0x31L,0UL,0x6CL},{0UL,0xBCL,0x7BL,0x11L,252UL,0xAFL},{0xBCL,0xEDL,8UL,0xBCL,0xE1L,0xAFL},{2UL,252UL,0x7BL,249UL,0x11L,0x6CL}}};
static uint32_t g_385 = 4294967293UL;
static int32_t *g_388 = &g_22[0];
static uint16_t g_417[1] = {0xC645L};
static uint64_t *g_445 = &g_80[0][1][1];
static int32_t **g_500 = (void*)0;
static int32_t ***g_499 = &g_500;
static struct S1 g_509 = {1UL,0L,0L,0x67640751L,1UL};
static int32_t g_518 = 4L;
static int8_t g_584 = 0x28L;
static int64_t g_651[1] = {0L};
static uint32_t *g_664[4][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_509.f3,&g_7,&g_7,&g_509.f3,&g_7},{(void*)0,(void*)0,&g_286.f1,(void*)0,(void*)0},{&g_7,&g_509.f3,&g_7,&g_7,&g_509.f3}};
static uint32_t **g_663 = &g_664[1][2];
static uint64_t **g_669 = &g_445;
static struct S1 *g_680 = &g_19;
static struct S1 **g_679 = &g_680;
static int32_t *g_751 = (void*)0;
static int32_t ** const g_750 = &g_751;
static int32_t ** const *g_749 = &g_750;



static uint64_t  func_1(void);
static uint8_t  func_8(uint64_t  p_9);
static struct S1  func_14(int32_t  p_15, int64_t  p_16, struct S1  p_17);
static int32_t  func_27(uint32_t  p_28, int8_t  p_29, int32_t * const  p_30);
static int32_t  func_33(int32_t * p_34, int32_t * p_35, int32_t  p_36, uint32_t  p_37);
static uint16_t  func_41(int32_t * p_42);
static int32_t  func_43(uint16_t  p_44, struct S0  p_45, int16_t  p_46);
static int64_t  func_49(int32_t * p_50);




static uint64_t  func_1(void)
{ 
    int16_t l_6 = 0xE86FL;
    int8_t l_18 = 0xA3L;
    if (((safe_add_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((((l_6 != (0x3DE0369BL == (g_7 != func_8(((l_6 == ((safe_add_func_uint8_t_u_u((g_7 < (safe_lshift_func_uint16_t_u_u((func_14(l_18, g_7, g_19) , g_88[1]), 6))), g_417[0])) ^ l_18)) || l_6))))) > l_18) <= l_18), l_6)) >= 0x7590L), l_6)) ^ l_18))
    { 
        int32_t l_882 = (-1L);
        (*g_388) &= l_882;
    }
    else
    { 
        (*g_750) = (*g_750);
    }
    return (**g_669);
}



static uint8_t  func_8(uint64_t  p_9)
{ 
    int32_t l_752 = 3L;
    int64_t l_783 = (-1L);
    int32_t l_820 = 0xCAFE28B1L;
    int32_t l_827 = 0x4272CBCAL;
    int32_t l_829 = 0x23595578L;
    int32_t l_832 = 0x71B50A30L;
    uint16_t l_848 = 1UL;
    int32_t *l_851[2];
    uint32_t l_852 = 0x71EECF6DL;
    int32_t *l_860 = &g_19.f1;
    int32_t **l_859 = &l_860;
    int32_t l_877 = 0xA39AEFE7L;
    uint8_t l_879 = 0xDBL;
    int i;
    for (i = 0; i < 2; i++)
        l_851[i] = &l_827;
    for (g_509.f2 = 0; (g_509.f2 >= 0); g_509.f2 -= 1)
    { 
        int16_t *l_742 = &g_32;
        struct S1 l_747 = {0x457AEF10L,0xB57CCBD8L,0x5D33L,0x2768C4D2L,0x9D7AB53E447DB722LL};
        int32_t *l_755 = &g_68;
        int32_t l_766 = (-1L);
        const int64_t l_775 = (-1L);
        int32_t l_826 = 0x0CCDC27AL;
        int32_t l_828 = 0x943DF269L;
        int32_t l_846 = 0x542CDB76L;
        int i;
        (*g_388) &= (safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u((((*l_742) = (-1L)) != (g_651[g_509.f2] , (g_417[g_509.f2] = p_9))), g_509.f0)), (safe_mod_func_int8_t_s_s((safe_add_func_int32_t_s_s(((-4L) | (l_747 , (**g_229))), p_9)), p_9))));
        for (g_286.f1 = 0; (g_286.f1 <= 0); g_286.f1 += 1)
        { 
            int32_t ** const **l_748 = (void*)0;
            uint16_t *l_773 = &g_417[g_509.f2];
            int32_t l_784 = 0L;
            int32_t *l_790 = &g_22[0];
            uint16_t l_833 = 0x7962L;
            uint8_t l_845[3];
            uint8_t *l_847 = &g_88[0];
            const int32_t * const *l_850 = (void*)0;
            const int32_t * const **l_849 = &l_850;
            int i;
            for (i = 0; i < 3; i++)
                l_845[i] = 0x05L;
            l_752 = (p_9 > ((g_749 = (void*)0) == (void*)0));
        }
        return g_385;
    }
    for (g_286.f1 = 0; (g_286.f1 <= 0); g_286.f1 += 1)
    { 
        int i;
        return g_651[g_286.f1];
    }
    l_852++;
    for (g_32 = 22; (g_32 <= 19); g_32 = safe_sub_func_int8_t_s_s(g_32, 8))
    { 
        uint32_t *l_867 = &g_7;
        uint32_t **l_866 = &l_867;
        int8_t *l_868 = &g_584;
        int32_t l_869 = 0xA443C4DBL;
        int64_t l_870 = 0L;
        int32_t l_871 = 0x61FEE91AL;
        int32_t l_872 = 0x00BE4EC7L;
        int32_t l_873 = 0x7A80E5D2L;
        int32_t l_874 = 1L;
        int32_t l_875 = (-8L);
        int32_t l_876[3][1];
        int32_t l_878 = 0x1B8D3284L;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_876[i][j] = 4L;
        }
        g_518 |= (safe_lshift_func_uint8_t_u_s(((void*)0 != l_859), ((*l_868) = (!(safe_rshift_func_int16_t_s_u(((((safe_div_func_int64_t_s_s(((((*l_866) = ((*g_663) = (((*g_388) = (-1L)) , (void*)0))) != (void*)0) || ((void*)0 == &g_584)), p_9)) , 18446744073709551613UL) <= (**g_229)) <= 1L), g_306))))));
        l_879++;
        return g_7;
    }
    return g_68;
}



static struct S1  func_14(int32_t  p_15, int64_t  p_16, struct S1  p_17)
{ 
    int32_t *l_20 = (void*)0;
    int32_t *l_21 = &g_22[0];
    const struct S1 ***l_732 = (void*)0;
    const struct S1 ****l_733 = &l_732;
    const struct S1 *l_737 = (void*)0;
    const struct S1 **l_736[4];
    const struct S1 ***l_735[5];
    const struct S1 ****l_734 = &l_735[3];
    int i;
    for (i = 0; i < 4; i++)
        l_736[i] = &l_737;
    for (i = 0; i < 5; i++)
        l_735[i] = &l_736[3];
    (*l_21) |= g_19.f4;
    for (g_19.f1 = (-24); (g_19.f1 >= 16); ++g_19.f1)
    { 
        int64_t l_731 = 0xA3E4B4485FDD42F2LL;
        (*l_21) = (safe_sub_func_uint8_t_u_u(g_19.f4, 255UL));
        p_15 &= (l_731 ^= ((*l_21) = func_27(((~0UL) , (*l_21)), g_32, &g_22[1])));
    }
    (*l_734) = ((*l_733) = l_732);
    return (**g_679);
}



static int32_t  func_27(uint32_t  p_28, int8_t  p_29, int32_t * const  p_30)
{ 
    int32_t *l_562[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    struct S0 l_576[2][7][7] = {{{{0x7BL,0x5D6EBF71L},{255UL,0xC55366C6L},{246UL,0xB0AB414CL},{246UL,0xB0AB414CL},{255UL,0xC55366C6L},{0x7BL,0x5D6EBF71L},{255UL,0xBDBCBF85L}},{{0x29L,4294967287UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}},{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}},{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}}},{{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}},{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}},{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}},{{1UL,1UL},{246UL,0xB0AB414CL},{255UL,0xBDBCBF85L},{255UL,0xBDBCBF85L},{246UL,0xB0AB414CL},{1UL,1UL},{0x02L,0x46E2AB71L}},{{0x66L,0UL},{0UL,1UL},{0x0CL,0x2939B17BL},{0x0CL,0x2939B17BL},{0UL,1UL},{0x66L,0UL},{0x4EL,4294967293UL}}}};
    int16_t *l_585 = &g_32;
    uint64_t l_670 = 1UL;
    int32_t *l_674 = (void*)0;
    struct S1 **l_681 = &g_680;
    uint16_t *l_682 = &g_417[0];
    struct S1 **l_683[1];
    struct S1 ***l_684 = &l_683[0];
    int64_t *l_692 = (void*)0;
    int8_t *l_693 = &g_116;
    int32_t l_694 = 0xF16D4D69L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_683[i] = (void*)0;
    return (*g_388);
}



static int32_t  func_33(int32_t * p_34, int32_t * p_35, int32_t  p_36, uint32_t  p_37)
{ 
    int32_t **l_530 = &g_388;
    int32_t *l_531 = &g_68;
    int32_t *l_532 = (void*)0;
    int32_t *l_533 = &g_22[0];
    int32_t l_534[2][5][7] = {{{(-3L),0x7331A484L,0x2EB51F1CL,0xE0E50282L,1L,(-3L),0xB9254904L},{0L,0x19BAA0C6L,0x2EB51F1CL,0x1F45CB97L,0x7331A484L,0L,0L},{0L,0x7331A484L,0x1F45CB97L,0x2EB51F1CL,0x19BAA0C6L,0L,0xB9254904L},{(-3L),1L,0xE0E50282L,0x2EB51F1CL,0x7331A484L,(-3L),0L},{1L,1L,0x1F45CB97L,0x1F45CB97L,1L,1L,0L}},{{(-3L),0x7331A484L,0x2EB51F1CL,0xE0E50282L,1L,(-3L),0xB9254904L},{0L,0x19BAA0C6L,0x2EB51F1CL,0x1F45CB97L,0x7331A484L,0L,0L},{0L,0x7331A484L,0x1F45CB97L,0x2EB51F1CL,0x19BAA0C6L,0L,0xB9254904L},{(-3L),1L,0xE0E50282L,0x2EB51F1CL,0x7331A484L,(-3L),0L},{1L,1L,0x1F45CB97L,0x1F45CB97L,1L,1L,0L}}};
    int32_t *l_535 = &l_534[0][3][6];
    int32_t *l_536 = &g_22[0];
    int32_t *l_537 = (void*)0;
    int32_t *l_538 = &g_22[0];
    int32_t *l_539 = (void*)0;
    int32_t *l_540 = &g_22[0];
    int32_t *l_541 = (void*)0;
    int32_t *l_542 = &l_534[1][3][2];
    int32_t *l_543 = (void*)0;
    int32_t *l_544 = (void*)0;
    int32_t *l_545 = (void*)0;
    int32_t *l_546 = &g_22[0];
    int32_t *l_547 = &g_68;
    int32_t *l_548 = &l_534[1][2][4];
    int32_t *l_549 = &l_534[1][3][5];
    int32_t *l_550 = &l_534[1][2][3];
    int32_t *l_551[4][4] = {{&g_518,&g_518,(void*)0,&g_518},{&g_518,&g_68,&g_68,&g_518},{&g_68,&g_518,&g_68,&g_68},{&g_518,&g_518,(void*)0,&g_518}};
    uint64_t l_552 = 1UL;
    int i, j, k;
    (*l_530) = &p_36;
    ++l_552;
    return (*l_538);
}



static uint16_t  func_41(int32_t * p_42)
{ 
    uint8_t l_47 = 0x51L;
    struct S0 l_48 = {1UL,0x270BB1DCL};
    int32_t *l_51 = &g_22[1];
    int64_t *l_58[3][2];
    int32_t *l_525 = &g_518;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_58[i][j] = &g_59;
    }
    (*l_525) ^= func_43(l_47, l_48, (func_49(l_51) <= (g_59 |= (safe_mod_func_uint32_t_u_u(1UL, (safe_unary_minus_func_int16_t_s((l_48.f0 , (((safe_div_func_int32_t_s_s((0x49A2DD318431BB57LL ^ 1UL), 4294967289UL)) < g_19.f2) , g_19.f4)))))))));
    return (*l_525);
}



static int32_t  func_43(uint16_t  p_44, struct S0  p_45, int16_t  p_46)
{ 
    const uint16_t l_67[4] = {65528UL,65528UL,65528UL,65528UL};
    int32_t *l_100 = &g_68;
    int32_t l_117 = 0L;
    int32_t l_121 = 0x6079F8D1L;
    int32_t l_125 = 0L;
    int8_t l_128 = 1L;
    int32_t l_129 = 0x21653139L;
    int32_t l_131 = 0xED20401CL;
    int32_t l_134 = 1L;
    int32_t l_140 = (-4L);
    int64_t **l_231 = &g_230;
    struct S1 l_265 = {0x044AD676L,0L,-1L,4294967291UL,18446744073709551606UL};
    int32_t *l_268 = &l_140;
    struct S0 *l_285 = &g_286;
    int64_t ** const **l_317[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_366 = 0x1F09E4ECL;
    int32_t l_394 = 0x698D87ACL;
    int32_t l_396 = 0L;
    int32_t l_397[7];
    int8_t l_400 = 0xA2L;
    uint64_t l_401 = 1UL;
    uint16_t l_455 = 0x1783L;
    uint8_t l_472[5];
    int32_t l_519 = 0x423B4636L;
    int i;
    for (i = 0; i < 7; i++)
        l_397[i] = 0x23466057L;
    for (i = 0; i < 5; i++)
        l_472[i] = 9UL;
    for (p_45.f1 = 0; (p_45.f1 <= 1); p_45.f1 += 1)
    { 
        int32_t *l_66 = &g_22[p_45.f1];
        uint16_t l_97 = 0UL;
        int16_t l_123 = 0x1501L;
        int8_t l_133 = 0x9FL;
        int32_t l_139 = 0L;
        uint8_t *l_150 = &g_88[1];
        int32_t l_168[4];
        struct S1 l_174 = {0x481441D5L,0x9144ECA2L,-1L,0x11B79EC1L,0x001D5F7C6F1CC891LL};
        const int64_t *l_222 = &g_59;
        const int64_t **l_221 = &l_222;
        uint32_t l_261[3];
        struct S0 l_298[1][7] = {{{1UL,4294967292UL},{1UL,4294967292UL},{1UL,4294967292UL},{1UL,4294967292UL},{1UL,4294967292UL},{1UL,4294967292UL},{1UL,4294967292UL}}};
        uint32_t *l_321 = (void*)0;
        int32_t l_393 = (-1L);
        int32_t *l_513 = &l_140;
        int32_t *l_514 = &l_134;
        int32_t *l_515 = (void*)0;
        int32_t *l_516 = (void*)0;
        int32_t *l_517[3];
        int8_t l_520 = (-1L);
        int32_t l_521 = 0xD4F08367L;
        uint32_t l_522[4][3][2] = {{{4294967295UL,4294967295UL},{4294967288UL,4294967295UL},{4294967295UL,4294967288UL}},{{4294967295UL,4294967295UL},{4294967288UL,4294967295UL},{4294967295UL,4294967288UL}},{{4294967295UL,4294967295UL},{4294967288UL,4294967295UL},{4294967295UL,4294967288UL}},{{4294967295UL,4294967295UL},{4294967288UL,4294967295UL},{4294967295UL,4294967288UL}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_168[i] = (-3L);
        for (i = 0; i < 3; i++)
            l_261[i] = 18446744073709551615UL;
        for (i = 0; i < 3; i++)
            l_517[i] = &l_168[3];
    }
    return p_46;
}



static int64_t  func_49(int32_t * p_50)
{ 
    uint32_t l_52 = 0xB818E961L;
    g_22[1] = g_22[0];
    return l_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_19.f3, "g_19.f3", print_hash_value);
    transparent_crc(g_19.f4, "g_19.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_22[i], "g_22[i]", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_80[i][j][k], "g_80[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_88[i], "g_88[i]", print_hash_value);

    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    transparent_crc(g_286.f1, "g_286.f1", print_hash_value);
    transparent_crc(g_291.f0, "g_291.f0", print_hash_value);
    transparent_crc(g_291.f1, "g_291.f1", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_349, "g_349", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_350[i][j][k], "g_350[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_385, "g_385", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_417[i], "g_417[i]", print_hash_value);

    }
    transparent_crc(g_509.f0, "g_509.f0", print_hash_value);
    transparent_crc(g_509.f1, "g_509.f1", print_hash_value);
    transparent_crc(g_509.f2, "g_509.f2", print_hash_value);
    transparent_crc(g_509.f3, "g_509.f3", print_hash_value);
    transparent_crc(g_509.f4, "g_509.f4", print_hash_value);
    transparent_crc(g_518, "g_518", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_651[i], "g_651[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
