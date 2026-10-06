// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_48d183f9.c --- cctest case csmith_48d183f9 (csmith seed 1221690361)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfe2e58df */
/* @exp_ticks 0xf9d */
/* @sim_err 9.05 */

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

// Options:   -s 1221690361 -o /tmp/csmith_gen_y21ih45j/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int16_t  f0;
   volatile uint32_t  f1;
   const int32_t  f2;
   volatile int64_t  f3;
   const volatile int32_t  f4;
   uint16_t  f5;
};

union U1 {
   uint32_t  f0;
   int32_t  f1;
   const int32_t  f2;
};

union U2 {
   volatile uint32_t  f0;
   const uint32_t  f1;
};


static int32_t g_3 = 0x5664DC9EL;
static uint8_t g_18 = 255UL;
static int64_t g_23 = 0x6A7F4EA14C5530C4LL;
static int16_t g_74 = 0x513BL;
static int32_t g_75 = 3L;
static uint16_t g_76 = 0x61F1L;
static struct S0 g_87[5] = {{-3L,0UL,-1L,0x52BDF33D83399F16LL,0xE6262DCCL,0xB005L},{-3L,0UL,-1L,0x52BDF33D83399F16LL,0xE6262DCCL,0xB005L},{-3L,0UL,-1L,0x52BDF33D83399F16LL,0xE6262DCCL,0xB005L},{-3L,0UL,-1L,0x52BDF33D83399F16LL,0xE6262DCCL,0xB005L},{-3L,0UL,-1L,0x52BDF33D83399F16LL,0xE6262DCCL,0xB005L}};
static union U2 g_88 = {0x5564AC20L};
static int32_t g_89 = 0xB7C83560L;
static volatile union U1 g_118 = {0x078B87F1L};
static volatile int8_t g_122 = 0x4FL;
static uint16_t g_123[2][4][2] = {{{65530UL,65530UL},{65530UL,65530UL},{65530UL,65530UL},{65530UL,65530UL}},{{65530UL,65530UL},{65530UL,65530UL},{65530UL,65530UL},{65530UL,65530UL}}};
static uint32_t g_132 = 0x7D6D0C92L;
static uint32_t g_140 = 4294967287UL;



static int32_t  func_1(void);
static union U1  func_6(int16_t  p_7, uint32_t  p_8, union U1  p_9, union U1  p_10, const uint8_t  p_11);
static int32_t  func_25(uint16_t  p_26, uint32_t  p_27);
static int32_t  func_43(uint32_t  p_44, int64_t  p_45);




static int32_t  func_1(void)
{ 
    int16_t l_2[1];
    uint64_t l_22 = 0UL;
    union U1 l_24 = {0xA023703AL};
    int i;
    for (i = 0; i < 1; i++)
        l_2[i] = 0L;
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        int32_t l_21 = 0xD2466E9FL;
        int i;
        l_24.f1 = (safe_rshift_func_uint16_t_u_s(((((g_140 = (func_6(((safe_mul_func_int8_t_s_s(0x8DL, ((l_2[g_3] == (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((l_21 = (--g_18)), ((l_22 || (g_23 = g_3)) < l_22))), 1UL))) , l_2[0]))) | g_3), l_2[0], l_24, l_24, g_3) , g_87[4].f2)) & g_88.f1) > g_88.f1) | g_87[4].f2), 11));
    }
    return l_24.f0;
}



static union U1  func_6(int16_t  p_7, uint32_t  p_8, union U1  p_9, union U1  p_10, const uint8_t  p_11)
{ 
    int32_t l_28 = 0L;
    int32_t l_40 = 0L;
    int64_t l_120 = 0xDFD39EDE03748BFELL;
    if (func_25(l_28, (((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((l_40 = (safe_add_func_uint32_t_u_u((g_23 & (((((g_18 , (safe_unary_minus_func_int64_t_s((l_28 > 0UL)))) > l_28) | p_7) < (-6L)) <= 0UL)), l_28))) < l_28), 1UL)), l_28)), 6)), l_28)) != g_23) != 0x7A4EF21DDBC75B16LL)))
    { 
        return p_9;
    }
    else
    { 
        int32_t l_110[4][4] = {{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L}};
        int64_t l_111[1][5] = {{0xFAADC8FC35A00283LL,0xFAADC8FC35A00283LL,0xFAADC8FC35A00283LL,0xFAADC8FC35A00283LL,0xFAADC8FC35A00283LL}};
        uint32_t l_130 = 0x9B1D0637L;
        int32_t l_133[5][4][4] = {{{5L,3L,3L,5L},{0x169A6022L,3L,(-7L),1L},{0x169A6022L,(-7L),0x169A6022L,0x512287F1L},{3L,1L,0x512287F1L,0x512287F1L}},{{(-7L),(-7L),0x1BF98911L,1L},{1L,3L,0x1BF98911L,3L},{(-7L),0x169A6022L,0x512287F1L,0x1BF98911L},{3L,0x169A6022L,0x169A6022L,3L}},{{0x169A6022L,3L,(-7L),1L},{0x169A6022L,(-7L),0x169A6022L,0x512287F1L},{3L,1L,0x512287F1L,0x512287F1L},{(-7L),(-7L),0x1BF98911L,1L}},{{1L,3L,0x1BF98911L,3L},{(-7L),0x169A6022L,0x512287F1L,0x1BF98911L},{3L,0x169A6022L,0x169A6022L,3L},{0x169A6022L,3L,(-7L),1L}},{{0x169A6022L,(-7L),0x169A6022L,0x512287F1L},{3L,1L,0x512287F1L,0x512287F1L},{(-7L),(-7L),0x1BF98911L,1L},{1L,3L,0x1BF98911L,3L}}};
        union U1 l_139 = {0x9D02FAEDL};
        int i, j, k;
        g_89 = (l_110[2][2] <= l_111[0][4]);
        if (l_111[0][4])
        { 
            int64_t l_119 = 1L;
            int32_t l_121 = 1L;
            l_40 = (safe_mul_func_uint64_t_u_u(g_23, ((((safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s((g_118 , (g_74 & (0UL || l_119))), l_110[0][3])), p_9.f0)) < p_7) == p_9.f1) <= 6L)));
            --g_123[1][3][1];
            return p_10;
        }
        else
        { 
            int32_t l_131 = (-9L);
            int32_t l_134 = 0x02ECAC60L;
            int32_t l_135 = (-1L);
            if ((safe_mul_func_uint8_t_u_u(0UL, 0L)))
            { 
                int16_t l_136 = (-1L);
                g_118.f1 = (g_132 = (g_89 &= ((((p_9.f1 = (p_9.f0 <= l_110[2][2])) & (l_131 = (~(((~(0x2C222D14440822F1LL < (g_118.f0 != l_110[2][2]))) , l_130) > 18446744073709551607UL)))) , 0x9A3F8350L) ^ p_11)));
                l_110[2][2] = ((p_7 == (l_110[3][0] < (g_76--))) ^ g_74);
                return l_139;
            }
            else
            { 
                return p_9;
            }
        }
    }
}



static int32_t  func_25(uint16_t  p_26, uint32_t  p_27)
{ 
    int32_t l_53 = (-1L);
    int32_t l_54 = 0xF67326DCL;
    union U1 l_98 = {18446744073709551607UL};
    uint64_t l_109[3][2];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_109[i][j] = 0xC131537F146A4084LL;
    }
    g_76 = ((safe_add_func_int32_t_s_s(func_43(((safe_add_func_uint64_t_u_u((((l_53 ^= (1UL > (p_26 , (safe_div_func_uint8_t_u_u(g_23, (safe_unary_minus_func_int8_t_s((safe_lshift_func_int16_t_s_u((g_18 && 4294967287UL), p_27))))))))) ^ 0x5EL) || l_53), p_27)) || g_23), l_54), g_3)) ^ 65527UL);
    g_89 = (((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((p_27 && ((safe_mul_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((g_3 <= ((g_87[4] , (g_88 , 0xD3B875039639DBCFLL)) ^ 0x2E186B95FE78F14DLL)), 1L)) > l_53), g_87[4].f2)) && p_26), l_53)) || p_27)), g_88.f1)) & l_53), l_54)) >= 8L) != 8L);
    g_89 = (((((safe_mod_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_98 , ((safe_sub_func_uint64_t_u_u((l_98.f1 = (safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(g_87[4].f3, p_27)), 9))), (safe_div_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((l_54 = (g_87[4].f5 && l_53)), g_23)), 0x836DABD8L)))) , g_76)), 1)), 0)), l_53)), l_109[2][0])) == l_109[2][0]) != g_3) == p_27) ^ l_109[0][0]);
    return p_26;
}



static int32_t  func_43(uint32_t  p_44, int64_t  p_45)
{ 
    int64_t l_55[3];
    int32_t l_70 = 0xDCE64F81L;
    uint64_t l_72 = 0xFEB77EBEE99B4D81LL;
    int32_t l_73[2][3][2] = {{{0xC683D18CL,0xC683D18CL},{0xC683D18CL,0xC683D18CL},{0xC683D18CL,0xC683D18CL}},{{0xC683D18CL,0xC683D18CL},{0xC683D18CL,0xC683D18CL},{0xC683D18CL,0xC683D18CL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_55[i] = 1L;
    for (p_45 = 2; (p_45 >= 0); p_45 -= 1)
    { 
        int32_t l_58 = 0x72060300L;
        int i;
        l_58 = ((l_55[p_45] && (((g_23 , ((g_23 >= (safe_rshift_func_int16_t_s_s((((((p_44 , l_55[p_45]) == g_23) ^ 0x007DFDCBL) , p_45) && g_18), 9))) & l_55[p_45])) | l_55[p_45]) , p_45)) ^ 4294967292UL);
    }
    for (g_23 = (-23); (g_23 > (-4)); g_23 = safe_add_func_uint32_t_u_u(g_23, 5))
    { 
        uint64_t l_65 = 0x1A1FBCDA4F1DFBA3LL;
        uint16_t l_71 = 0xF818L;
        g_74 ^= (safe_mod_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_55[1], (l_65 &= g_18))), (((((((((safe_lshift_func_int8_t_s_u(g_18, (safe_div_func_uint8_t_u_u(((((((l_70 = (0x7E38F94618C45603LL && 0xD5CED4B89D53C4A2LL)) , l_55[0]) & g_23) , p_45) >= l_71) | g_3), 0xD2L)))) ^ l_71) | l_72) == g_23) || l_71) < l_73[0][0][0]) , p_45) == 0x53ECDF3DC4946A2BLL) | (-4L))));
        g_75 |= ((-8L) | l_55[1]);
    }
    return g_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_87[i].f0, "g_87[i].f0", print_hash_value);
        transparent_crc(g_87[i].f1, "g_87[i].f1", print_hash_value);
        transparent_crc(g_87[i].f2, "g_87[i].f2", print_hash_value);
        transparent_crc(g_87[i].f3, "g_87[i].f3", print_hash_value);
        transparent_crc(g_87[i].f4, "g_87[i].f4", print_hash_value);
        transparent_crc(g_87[i].f5, "g_87[i].f5", print_hash_value);

    }
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_118.f1, "g_118.f1", print_hash_value);
    transparent_crc(g_118.f2, "g_118.f2", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_123[i][j][k], "g_123[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
