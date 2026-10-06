// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_99c1ec79.c --- cctest case csmith_99c1ec79 (csmith seed 2579623033)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa053f516 */
/* @exp_ticks 0xddb */
/* @sim_err 9.44 */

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

// Options:   -s 2579623033 -o /tmp/csmith_gen_q3awdilk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint64_t  f1;
   int16_t  f2;
   int32_t  f3;
   uint64_t  f4;
   uint32_t  f5;
};

union U1 {
   uint32_t  f0;
   uint32_t  f1;
   uint8_t  f2;
};


static int32_t g_2[2] = {0xF37D45DBL,0xF37D45DBL};
static int32_t g_5 = 3L;
static union U1 g_18 = {4294967295UL};
static struct S0 g_19 = {-1L,0x5F5B1B6FD43DDCA2LL,-1L,0xFFF12F3CL,18446744073709551608UL,18446744073709551612UL};
static struct S0 g_31 = {0L,0x3D5AB883EB999C82LL,0L,-1L,18446744073709551615UL,0x4826AAF0L};
static uint8_t g_53[4][3] = {{251UL,251UL,251UL},{251UL,251UL,251UL},{251UL,251UL,251UL},{251UL,251UL,251UL}};
static int64_t g_54 = 0xE15D11E9056FF37ELL;
static uint8_t g_110 = 0xEDL;
static uint32_t g_167 = 0x6B0E93CEL;
static uint16_t g_198 = 0x35A4L;
static int32_t g_232[1][5][5] = {{{(-1L),(-2L),(-2L),(-1L),0xE5B82345L},{(-1L),0x129C7174L,0x03615999L,0x03615999L,0x129C7174L},{0xE5B82345L,(-2L),0x03615999L,(-1L),(-1L)},{(-2L),0xE5B82345L,(-2L),0x03615999L,(-1L)},{0x129C7174L,(-1L),(-1L),(-1L),0x129C7174L}}};
static uint32_t g_238 = 0UL;
static uint8_t g_266 = 0x72L;
static uint16_t g_293 = 0x633AL;
static const uint8_t g_407 = 0xA7L;



static uint32_t  func_1(void);
static struct S0  func_8(int32_t  p_9);
static int32_t  func_10(const int16_t  p_11, int64_t  p_12, int32_t  p_13, uint32_t  p_14, int64_t  p_15);
static int16_t  func_16(union U1  p_17);




static uint32_t  func_1(void)
{ 
    int16_t l_188 = 0x0B73L;
    int32_t l_315[5] = {5L,5L,5L,5L,5L};
    int32_t l_388[4] = {0x69AABB43L,0x69AABB43L,0x69AABB43L,0x69AABB43L};
    int i;
    for (g_2[0] = 10; (g_2[0] == 5); g_2[0] = safe_sub_func_uint32_t_u_u(g_2[0], 8))
    { 
        uint64_t l_186 = 0x3F7DA16591016E8ALL;
        int32_t l_210[2][1][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{1L,1L,1L,1L,1L}}};
        uint32_t l_300[3][2] = {{5UL,5UL},{0xD981C66FL,5UL},{5UL,0xD981C66FL}};
        uint32_t l_350 = 3UL;
        struct S0 l_352 = {0x3CF0B937L,0xC3EF3CD140C127A3LL,0x4AB2L,0xBD5D3CACL,0x4BC94A9F235C2DBDLL,0xCD2D696FL};
        int i, j, k;
        for (g_5 = 25; (g_5 == (-12)); g_5 = safe_sub_func_uint16_t_u_u(g_5, 8))
        { 
            int8_t l_187 = (-10L);
            struct S0 l_263 = {0x31C9156FL,18446744073709551610UL,0x9256L,-2L,0x6F96B88E8A563623LL,18446744073709551608UL};
            l_263 = func_8((l_210[0][0][0] = func_10(func_16(g_18), ((((safe_div_func_uint32_t_u_u(g_19.f2, g_19.f4)) >= 0UL) , l_186) & l_187), l_186, l_186, l_188)));
        }
        if ((~(((~((g_198 , g_238) , ((g_19.f3 && ((g_266 = (l_210[0][0][0] != l_188)) && l_188)) && g_110))) >= l_210[1][0][4]) & l_210[1][0][4])))
        { 
            int32_t l_269 = 0xD8C49E03L;
            int16_t l_292 = 1L;
            g_232[0][3][3] &= (safe_rshift_func_uint8_t_u_s((l_188 ^ (l_269 > (safe_rshift_func_int8_t_s_s(((safe_div_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_31.f1, (safe_sub_func_uint32_t_u_u(l_269, l_188)))), l_269)) && l_269), g_19.f5)))), g_31.f5));
            for (g_167 = 0; (g_167 >= 9); g_167++)
            { 
                if (g_167)
                    break;
            }
            g_232[0][3][2] = (((g_293 = (safe_lshift_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((g_18.f1 |= (safe_div_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(g_31.f0, ((-3L) <= (l_188 , (safe_rshift_func_uint8_t_u_u(g_232[0][0][1], l_188)))))), 0x17L)) | g_167), l_186))), l_292)) , l_292), g_266))) == l_269) < g_53[3][1]);
        }
        else
        { 
            int16_t l_297 = 1L;
            for (g_31.f4 = 0; (g_31.f4 < 12); ++g_31.f4)
            { 
                l_300[0][0] = (~(g_293 = (g_198++)));
                g_5 &= (g_19.f0 > l_300[0][0]);
            }
            return g_31.f1;
        }
        if ((safe_div_func_uint32_t_u_u(g_18.f1, (safe_add_func_int8_t_s_s((l_315[4] = (safe_add_func_uint32_t_u_u((l_210[0][0][2] = (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((g_19.f3 <= (safe_mod_func_int16_t_s_s(l_188, (((safe_rshift_func_uint8_t_u_s(l_188, 0)) || 0L) ^ l_188)))), l_188)), l_300[0][0]))), 0x36901CA6L))), (-2L))))))
        { 
            int8_t l_318[2][4][5] = {{{0x8AL,0L,0x8AL,0xF3L,4L},{0xA3L,(-1L),0x95L,(-1L),0xA3L},{0x8AL,(-1L),0L,0xFCL,0L},{0x94L,0x94L,0x95L,0xA3L,1L}},{{(-1L),0x8AL,0x8AL,(-1L),0L},{(-1L),0xA3L,0xADL,0xADL,0xA3L},{0L,0x8AL,0xF3L,4L,4L},{0x9EL,0x94L,0x9EL,0xADL,0x95L}}};
            int32_t l_330 = 0xCD681C36L;
            int8_t l_331 = (-6L);
            int i, j, k;
            g_232[0][3][3] = (l_210[0][0][1] <= (g_2[0] & (safe_rshift_func_uint8_t_u_s((g_18.f2 = (((g_53[3][1] > l_318[0][3][0]) == l_318[0][3][0]) & g_2[0])), g_110))));
            for (g_18.f1 = 0; (g_18.f1 > 30); g_18.f1++)
            { 
                uint64_t l_329 = 0x434E0CEF93085737LL;
                if (g_31.f3)
                    break;
                l_330 ^= (((((g_54 = (0x3FEC30DDL > 0xE2B8542AL)) & ((((safe_sub_func_int8_t_s_s(((g_18.f1 && ((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u(l_329, l_329)), 0L)), 0xFFL)) != 0xD88943AFL)) , 0x90L), g_232[0][0][1])) | g_232[0][0][1]) , l_318[1][0][1]) , g_238)) >= 0xB6L) && g_18.f1) , 1L);
                g_232[0][0][1] = (l_331 != (+(safe_sub_func_uint16_t_u_u(g_31.f3, (safe_mod_func_int32_t_s_s((((-2L) > ((((safe_sub_func_uint32_t_u_u((((((0x51L || 7L) <= g_18.f0) , l_329) ^ g_53[3][1]) || 0UL), g_19.f3)) != g_18.f1) , l_186) && g_53[0][1])) >= g_31.f3), g_19.f2))))));
            }
            l_315[4] = (safe_mul_func_int16_t_s_s((+((g_293 & 1UL) <= ((safe_mul_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((0x524DL | (0x2D5520B4L <= l_330)), l_210[0][0][0])), l_350)) >= 0x5174530BL), 255UL)) < l_186))), l_331));
        }
        else
        { 
            const struct S0 l_351 = {0xED363157L,0x548168C1B913420BLL,8L,-3L,18446744073709551610UL,1UL};
            l_352 = l_351;
        }
    }
    for (g_31.f1 = 0; (g_31.f1 > 52); g_31.f1 = safe_add_func_int32_t_s_s(g_31.f1, 3))
    { 
        const uint8_t l_365 = 0UL;
        int32_t l_389 = 0L;
        int32_t l_390 = 6L;
        if ((1L || (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_u(g_31.f4, (g_53[1][0] = (g_167 >= ((g_19.f4 < l_365) == 0L))))) || l_365), 8)) > l_365), g_198)) & l_365), l_315[3])), l_315[4]))))
        { 
            int8_t l_380 = 0x40L;
            for (g_31.f5 = 0; g_31.f5 < 2; g_31.f5 += 1)
            {
                g_2[g_31.f5] = 0L;
            }
            for (g_110 = (-12); (g_110 > 37); g_110 = safe_add_func_uint16_t_u_u(g_110, 3))
            { 
                uint8_t l_387 = 1UL;
                g_19.f3 = ((safe_sub_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((l_188 == (safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_390 = (l_389 = (g_19.f1 , ((l_388[1] |= ((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(l_380, 1)), ((((safe_mod_func_int32_t_s_s(((((safe_lshift_func_uint8_t_u_s(((((((safe_add_func_uint64_t_u_u(0xFD309D12F06FB0A4LL, l_380)) >= g_31.f0) & 0x8B40468612AF7623LL) && g_19.f1) , g_53[3][1]) < l_387), 4)) || 0x14CD8B81C6B790A9LL) , 0x6B30L) ^ g_19.f2), l_380)) , l_387) != l_315[4]) , 0x8CL))) && 0x52L)) > l_365)))), l_387)), l_365))), g_31.f3)), g_18.f2)) , l_390);
                g_31.f3 &= (safe_div_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(g_238, (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(l_380, 6)), (g_238 && (((((l_315[3] = (((l_188 <= l_380) > g_198) || g_19.f5)) | 1UL) , g_407) <= 0xE9EB29FBL) == 0x8CB6C84FL)))) ^ l_380), 7UL)), 65530UL)), l_387)))), g_19.f0)) < 0x5BA0F185E36411CFLL) == 0x9D25AE42L), l_387));
            }
        }
        else
        { 
            int16_t l_408 = 0x4990L;
            l_315[4] = (g_198 ^ l_408);
        }
    }
    return g_53[1][1];
}



static struct S0  func_8(int32_t  p_9)
{ 
    uint64_t l_220 = 1UL;
    int32_t l_221 = 0xD7DE4DC8L;
    int32_t l_222 = 9L;
    int32_t l_234 = (-1L);
    int32_t l_235 = 1L;
    int16_t l_241[2][5][2] = {{{0xE71AL,(-2L)},{(-1L),3L},{3L,(-1L)},{(-2L),0xE71AL},{(-2L),(-1L)}},{{3L,3L},{(-1L),(-2L)},{0xE71AL,(-2L)},{(-1L),3L},{3L,(-1L)}}};
    union U1 l_245 = {0xAAC2A5FDL};
    uint32_t l_250 = 3UL;
    uint16_t l_262 = 2UL;
    int i, j, k;
    if ((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((((safe_sub_func_uint64_t_u_u((p_9 && p_9), (safe_sub_func_int8_t_s_s(((~g_31.f4) < (-4L)), 247UL)))) ^ 0UL) ^ p_9) , l_220), g_167)), l_220)))
    { 
        uint32_t l_223 = 0xA5BD0617L;
        int32_t l_226 = 7L;
        int32_t l_227 = 0xD2B49C78L;
        int32_t l_228 = 2L;
        int32_t l_229 = 8L;
        int32_t l_230 = 9L;
        int32_t l_231 = 0L;
        int32_t l_233 = 0x0DDE49BDL;
        int32_t l_236 = 0xE3443E91L;
        int32_t l_237[4];
        int i;
        for (i = 0; i < 4; i++)
            l_237[i] = 3L;
        ++l_223;
        ++g_238;
    }
    else
    { 
        uint8_t l_242[1];
        int i;
        for (i = 0; i < 1; i++)
            l_242[i] = 0xFEL;
        --l_242[0];
        if (p_9)
            goto lbl_251;
    }
lbl_251:
    l_235 &= ((((l_245 , (((l_241[0][0][1] != ((((g_31.f0 = (((safe_mod_func_uint64_t_u_u((g_18 , (l_234 = (safe_mul_func_uint16_t_u_u(65535UL, l_250)))), l_245.f1)) ^ p_9) || l_222)) , p_9) , 1UL) < g_232[0][4][0])) , (-8L)) != p_9)) >= p_9) | 0xC0L) >= g_53[3][1]);
    l_221 |= (!(l_262 |= (((safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s(p_9, (safe_lshift_func_int16_t_s_s(((g_18.f0 = (l_234 &= l_245.f1)) & (g_19.f0 == (safe_unary_minus_func_uint32_t_u(l_241[0][0][1])))), 12)))), p_9)), 0xFFL)) & p_9) > 0xBCC6L)));
    return g_31;
}



static int32_t  func_10(const int16_t  p_11, int64_t  p_12, int32_t  p_13, uint32_t  p_14, int64_t  p_15)
{ 
    uint8_t l_189 = 0x58L;
    int32_t l_197 = 0x7FE7BAF2L;
    ++l_189;
    for (l_189 = 0; (l_189 <= 2); l_189 += 1)
    { 
        uint8_t l_192 = 0x0AL;
        --l_192;
        for (g_31.f1 = 0; (g_31.f1 <= 2); g_31.f1 += 1)
        { 
            int64_t l_195[3];
            int32_t l_196[1][4][5] = {{{0xF0963830L,0x706FF82CL,(-1L),0x706FF82CL,0xF0963830L},{0x09C307FEL,6L,0xCBAA91CEL,0x3211C853L,6L},{0xF0963830L,0xCBAA91CEL,0xCBAA91CEL,0xF0963830L,0x3211C853L},{0x706FF82CL,0xF0963830L,(-1L),6L,6L}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_195[i] = 0x538D4234321998E2LL;
            g_198++;
        }
        for (g_31.f3 = 0; (g_31.f3 <= 2); g_31.f3 += 1)
        { 
            int32_t l_209 = 0L;
            int i, j;
            if (g_53[(g_31.f3 + 1)][g_31.f3])
                break;
            for (g_110 = 0; (g_110 <= 2); g_110 += 1)
            { 
                int32_t l_201 = (-9L);
                int i, j;
                g_19.f3 |= (l_201 = (((g_53[(g_31.f3 + 1)][g_31.f3] == p_11) < (0x2E53A4A4FE813D76LL ^ (g_31 , l_189))) <= g_53[(g_31.f3 + 1)][g_31.f3]));
                g_19.f3 = ((+(safe_mod_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(0x52L, (l_209 = (l_192 && (safe_lshift_func_int8_t_s_u((1L < p_12), g_2[0])))))), g_53[(g_31.f3 + 1)][g_31.f3]))) < 0xFD33C25D2CA8022DLL);
                g_19.f3 ^= g_31.f3;
            }
        }
    }
    return p_15;
}



static int16_t  func_16(union U1  p_17)
{ 
    struct S0 l_20 = {-2L,18446744073709551615UL,0x5F40L,1L,0x5E3D1AA12AFD77CCLL,0xAEA0A9F4L};
    int32_t l_52 = 0xC202EAB3L;
    int32_t l_162 = 0L;
    l_20 = g_19;
    for (g_19.f1 = 17; (g_19.f1 != 17); g_19.f1 = safe_add_func_uint32_t_u_u(g_19.f1, 6))
    { 
        uint16_t l_26 = 0x0E4FL;
        struct S0 l_29 = {0xA4F69A75L,18446744073709551611UL,-2L,-9L,18446744073709551615UL,0x31AF6658L};
        int16_t l_55 = 0x0DC6L;
        if (l_20.f3)
        { 
            int32_t l_25 = 0xE04A276AL;
            for (l_20.f4 = 23; (l_20.f4 <= 2); l_20.f4 = safe_sub_func_uint16_t_u_u(l_20.f4, 8))
            { 
                struct S0 l_30 = {-5L,0x1D127A4EF21DDBC7LL,0xB167L,0L,0UL,1UL};
                ++l_26;
                l_30 = l_29;
                g_31 = l_20;
            }
        }
        else
        { 
            int8_t l_32[4] = {(-8L),(-8L),(-8L),(-8L)};
            int32_t l_35 = 0x523668F7L;
            int i;
            for (g_19.f5 = 0; (g_19.f5 <= 3); g_19.f5 += 1)
            { 
                l_35 = (safe_div_func_uint8_t_u_u(g_31.f1, (p_17.f2 , 0xCEL)));
                g_31.f3 = p_17.f0;
                if (g_5)
                    break;
            }
            l_20.f3 = (((0L && ((((++g_31.f4) > (safe_mul_func_uint8_t_u_u(l_26, (g_54 = (l_29.f3 = (safe_mul_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((g_53[3][1] &= (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((l_52 > g_2[0]), p_17.f2)), g_19.f0))), g_19.f3)), 4294967294UL)) && p_17.f0), l_20.f2))))))) <= l_55) > g_2[0])) , l_20.f1) > l_35);
        }
    }
    if ((safe_add_func_int64_t_s_s(g_31.f4, l_20.f0)))
    { 
        uint64_t l_85 = 3UL;
        int32_t l_86 = 0L;
        uint64_t l_93[3];
        struct S0 l_104[1][1][2] = {{{{0xF4405564L,0xC20F127D3B875039LL,0x39DBL,-1L,18446744073709551608UL,0UL},{0xF4405564L,0xC20F127D3B875039LL,0x39DBL,-1L,18446744073709551608UL,0UL}}}};
        int32_t l_109 = 0x210B645EL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_93[i] = 0xB0045B34FEB13CC2LL;
        for (g_54 = (-29); (g_54 != (-25)); ++g_54)
        { 
            uint8_t l_66 = 0xFAL;
            for (l_20.f4 = 0; (l_20.f4 < 14); l_20.f4 = safe_add_func_uint16_t_u_u(l_20.f4, 8))
            { 
                uint16_t l_62 = 0x3C4AL;
                int32_t l_65 = 0x6BC8B8ECL;
                ++l_62;
                if (g_18.f0)
                    break;
                ++l_66;
            }
        }
        for (l_20.f5 = 13; (l_20.f5 == 12); l_20.f5 = safe_sub_func_int8_t_s_s(l_20.f5, 7))
        { 
            l_86 = (safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((((safe_sub_func_int16_t_s_s((-1L), (safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((++g_53[1][2]), (g_18.f1 && (g_31.f4 && (safe_rshift_func_uint8_t_u_s(2UL, g_31.f5)))))), g_31.f3)))) , (-7L)) , p_17.f1) == 4294967295UL) && g_53[3][1]), 0x0BL)), l_85));
            for (g_19.f0 = 0; (g_19.f0 != 15); g_19.f0++)
            { 
                return p_17.f2;
            }
            for (p_17.f2 = 0; p_17.f2 < 4; p_17.f2 += 1)
            {
                for (g_19.f3 = 0; g_19.f3 < 3; g_19.f3 += 1)
                {
                    g_53[p_17.f2][g_19.f3] = 0x88L;
                }
            }
        }
        for (g_31.f1 = 0; (g_31.f1 <= 2); g_31.f1 += 1)
        { 
            int32_t l_89[1];
            int32_t l_108[1];
            int8_t l_131[2][2];
            int i, j;
            for (i = 0; i < 1; i++)
                l_89[i] = (-1L);
            for (i = 0; i < 1; i++)
                l_108[i] = 1L;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_131[i][j] = 1L;
            }
        }
    }
    else
    { 
        int32_t l_153 = 0x2268D07AL;
        int32_t l_161 = (-1L);
        int32_t l_165 = 0x20DCB608L;
        struct S0 l_182 = {6L,18446744073709551615UL,0xBFC4L,1L,0x84FDC908BB0677B6LL,18446744073709551606UL};
        struct S0 l_183 = {0x0AB15693L,18446744073709551615UL,1L,0x25324488L,0xDF446B0253E68EACLL,18446744073709551610UL};
        g_31.f3 ^= (safe_sub_func_int16_t_s_s(g_2[0], (l_20.f3 ^= g_110)));
lbl_181:
        if (p_17.f0)
        { 
            for (p_17.f2 = 0; (p_17.f2 > 18); p_17.f2 = safe_add_func_int16_t_s_s(p_17.f2, 5))
            { 
                g_31.f3 |= ((safe_add_func_uint64_t_u_u((((p_17.f2 , g_18.f2) != (0xAFAE57973F93019ELL ^ (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s(((g_2[0] < g_18.f0) < g_31.f1), 0x304AAC6DL)) == l_153), g_31.f2)), 0x71A48C8D2EE02ECALL)), p_17.f2)) <= 0x8BF1FB4DCC5185D9LL), 0)), 9L)), l_153)))) | p_17.f2), 18446744073709551608UL)) & p_17.f2);
            }
        }
        else
        { 
            uint64_t l_156 = 0x414D135FA0D3B926LL;
            int32_t l_163 = 0xA4A27234L;
            int32_t l_164 = (-8L);
            int32_t l_166[3][5];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 5; j++)
                    l_166[i][j] = 0x2858D321L;
            }
            l_161 = (((safe_rshift_func_uint8_t_u_u(((((((l_156 || ((safe_rshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u(l_20.f1, ((l_153 = p_17.f0) > ((1L < (-9L)) , g_54)))), l_161)) <= 252UL)) | l_161) != (-1L)) && 0xCCL) ^ p_17.f0) && 0xD6L), 2)) | p_17.f0) && 0UL);
            if (l_20.f4)
                goto lbl_181;
            ++g_167;
            for (l_20.f0 = 7; (l_20.f0 >= (-7)); l_20.f0 = safe_sub_func_int64_t_s_s(l_20.f0, 6))
            { 
                int64_t l_172[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_172[i] = 0x6FDC01D43B640E48LL;
                l_172[0] = (0x8BEAL != l_163);
                l_165 ^= (l_20.f3 = ((0xC4L == ((safe_mul_func_int16_t_s_s(((l_166[0][2] = (safe_mul_func_int8_t_s_s((l_172[0] < (safe_lshift_func_uint16_t_u_u((1UL || (safe_lshift_func_uint8_t_u_u(247UL, l_172[0]))), 12))), g_53[1][1]))) >= p_17.f0), l_172[0])) == l_52)) , 1L));
            }
        }
        l_183 = (l_182 = g_31);
    }
    return g_19.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f2, "g_18.f2", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_19.f3, "g_19.f3", print_hash_value);
    transparent_crc(g_19.f4, "g_19.f4", print_hash_value);
    transparent_crc(g_19.f5, "g_19.f5", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_31.f2, "g_31.f2", print_hash_value);
    transparent_crc(g_31.f3, "g_31.f3", print_hash_value);
    transparent_crc(g_31.f4, "g_31.f4", print_hash_value);
    transparent_crc(g_31.f5, "g_31.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_53[i][j], "g_53[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_232[i][j][k], "g_232[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_293, "g_293", print_hash_value);
    transparent_crc(g_407, "g_407", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
