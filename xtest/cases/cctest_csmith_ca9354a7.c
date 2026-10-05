// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ca9354a7.c --- cctest case csmith_ca9354a7 (csmith seed 3398653095)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa47827bf */
/* @exp_ticks 0x11c7 */
/* @sim_err 4.00 */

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

// Options:   -s 3398653095 -o /tmp/csmith_gen_uphhtttc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
};

struct S1 {
   const int64_t  f0;
   struct S0  f1;
   const struct S0  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const struct S1  f0;
};
#pragma pack(pop)

union U3 {
   int16_t  f0;
};


static uint32_t g_24 = 4294967293UL;
static struct S0 g_26 = {0x2846L};
static struct S1 g_30 = {0x1F5E2D0B182BC92CLL,{0xBB36L},{0x903AL}};
static int32_t g_47 = (-1L);
static uint8_t g_54[1] = {0UL};
static int32_t g_58[2] = {9L,9L};
static int32_t g_59[1] = {(-3L)};
static int32_t g_71 = 0xEEAF0C93L;
static int32_t g_72 = 0x20FE2C0AL;
static uint32_t g_73[5] = {0x75CA9567L,0x75CA9567L,0x75CA9567L,0x75CA9567L,0x75CA9567L};
static uint32_t g_101 = 0x8E08A2E4L;
static int64_t g_108[5][5][3] = {{{0L,0xD02F7E15FDC67391LL,1L},{8L,(-2L),(-2L)},{0xFF7F8D1F2F80B5ADLL,0xD02F7E15FDC67391LL,0xFF7F8D1F2F80B5ADLL},{0x7144E5585DA9DFCALL,8L,1L},{0xDD51B90AA376357ELL,0x96282F370AA81E9DLL,0xFF7F8D1F2F80B5ADLL}},{{1L,0x7144E5585DA9DFCALL,(-2L)},{0x870CA50A4B5A3478LL,0xCFAF67A6C79135E9LL,1L},{1L,1L,0x4359D1E7CDF61404LL},{0xDD51B90AA376357ELL,0x8D3A23B2AD6262BBLL,2L},{0x7144E5585DA9DFCALL,1L,0x7144E5585DA9DFCALL}},{{0xFF7F8D1F2F80B5ADLL,0xCFAF67A6C79135E9LL,0L},{8L,0x7144E5585DA9DFCALL,0x7144E5585DA9DFCALL},{0L,0x8D3A23B2AD6262BBLL,1L},{(-2L),0x7144E5585DA9DFCALL,1L},{0xBDCD1592912FC398LL,(-2L),0L}},{{0x7144E5585DA9DFCALL,(-2L),0x4359D1E7CDF61404LL},{0x870CA50A4B5A3478LL,(-2L),0x870CA50A4B5A3478LL},{(-2L),0x7144E5585DA9DFCALL,0x5DE960EC7AF4A409LL},{0xFF7F8D1F2F80B5ADLL,0x8D3A23B2AD6262BBLL,0x870CA50A4B5A3478LL},{0x5DE960EC7AF4A409LL,(-2L),0x4359D1E7CDF61404LL}},{{2L,0x96282F370AA81E9DLL,0L},{0x5DE960EC7AF4A409LL,0x5DE960EC7AF4A409LL,1L},{0xFF7F8D1F2F80B5ADLL,0xF23FE851EC277385LL,1L},{(-2L),0x5DE960EC7AF4A409LL,(-2L)},{0x870CA50A4B5A3478LL,0x96282F370AA81E9DLL,0xBDCD1592912FC398LL}}};
static uint16_t g_110 = 0x2412L;
static const uint32_t g_140 = 0x2FCF300BL;
static int32_t g_160 = 1L;
static int16_t g_165 = 8L;
static uint32_t g_167 = 0UL;



static struct S0  func_1(void);
static struct S1  func_2(uint32_t  p_3, int16_t  p_4, uint16_t  p_5, uint32_t  p_6, struct S1  p_7);
static int8_t  func_10(uint8_t  p_11, struct S1  p_12, uint32_t  p_13, const struct S1  p_14, int32_t  p_15);
static int8_t  func_18(uint8_t  p_19, union U3  p_20, uint16_t  p_21, struct S2  p_22, int32_t  p_23);




static struct S0  func_1(void)
{ 
    union U3 l_25[3][3][1] = {{{{6L}},{{0x0ED6L}},{{0x0ED6L}}},{{{6L}},{{0x0ED6L}},{{0x0ED6L}}},{{{6L}},{{0x0ED6L}},{{0x0ED6L}}}};
    struct S2 l_27[4] = {{{0x0F4C9FF7503AE568LL,{1UL},{1UL}}},{{0x0F4C9FF7503AE568LL,{1UL},{1UL}}},{{0x0F4C9FF7503AE568LL,{1UL},{1UL}}},{{0x0F4C9FF7503AE568LL,{1UL},{1UL}}}};
    int32_t l_29 = 0xFF905219L;
    int64_t l_31 = 0x48FFD5269945C66BLL;
    int i, j, k;
    g_72 = (func_2((safe_add_func_int8_t_s_s(func_10((((l_29 = (((safe_lshift_func_uint16_t_u_u((((0x069BE5411AA84CBELL == (func_18(g_24, l_25[2][0][0], ((g_26 , 6L) != g_26.f0), l_27[0], g_26.f0) ^ l_27[0].f0.f1.f0)) | g_24) == l_25[2][0][0].f0), 5)) & g_26.f0) ^ g_24)) || g_26.f0) , l_29), g_30, l_31, g_30, l_31), l_25[2][0][0].f0)), l_27[0].f0.f1.f0, g_71, g_59[0], l_27[0].f0) , g_47);
lbl_172:
    g_167++;
    for (l_29 = 10; (l_29 < (-5)); l_29--)
    { 
        if (g_167)
            goto lbl_172;
    }
    return l_27[0].f0.f1;
}



static struct S1  func_2(uint32_t  p_3, int16_t  p_4, uint16_t  p_5, uint32_t  p_6, struct S1  p_7)
{ 
    uint8_t l_78 = 0x38L;
    int32_t l_99 = 8L;
    int32_t l_100 = 1L;
    uint64_t l_125 = 0x9D5DD3FF1BBCB40BLL;
    struct S1 l_166 = {0L,{0xBDCAL},{0xD150L}};
    for (p_3 = 0; (p_3 >= 17); p_3 = safe_add_func_uint64_t_u_u(p_3, 6))
    { 
        int32_t l_98 = 5L;
        struct S0 l_113 = {0xF9D1L};
        struct S0 l_114 = {0x3613L};
        --l_78;
        if (((((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((safe_add_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((g_101 = (((l_100 = (0x2595L || (+(safe_add_func_uint64_t_u_u(p_7.f2.f0, (((0x66FFL > ((((((l_99 &= ((((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(l_98, p_4)), 1UL)) < l_78) & 0x75E4L) ^ g_73[2])) <= p_7.f2.f0) , l_99) || p_6) ^ (-1L)) | g_30.f1.f0)) ^ l_78) <= g_54[0])))))) > 0x93L) == 0xF2406E9EL)) | 9UL), 5UL)), l_98)), l_78)) , 1UL), l_98)), 0x15L)) == g_47) == g_24) >= 2UL))
        { 
            return p_7;
        }
        else
        { 
            uint32_t l_102 = 1UL;
            int32_t l_103 = 0L;
            l_103 &= (l_102 = 3L);
        }
        for (g_47 = (-26); (g_47 == (-29)); g_47--)
        { 
            int32_t l_120 = 0x28F77E60L;
            for (g_101 = 0; (g_101 <= 54); g_101 = safe_add_func_uint16_t_u_u(g_101, 5))
            { 
                int16_t l_109 = 0x7AF9L;
                if (g_54[0])
                    break;
                ++g_110;
                l_114 = l_113;
            }
            g_26 = ((((((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(((((l_100 = 2UL) && 65529UL) >= (safe_add_func_int8_t_s_s(l_120, ((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((l_99 , 2L), l_125)), 7)) > l_120)))) , g_59[0]))), l_120)) > l_99) != l_125) != p_6) > l_113.f0) , g_30.f1);
            if ((l_98 |= ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((l_120 = (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u(g_140, (safe_div_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(g_24, (safe_unary_minus_func_int32_t_s(l_99)))) != p_5), 2)) && 2UL), g_30.f1.f0)))) == l_120) > 6L), p_5)), p_3))), p_6)), 0L)), 1)) >= g_101), 1UL)) != g_72)))
            { 
                return g_30;
            }
            else
            { 
                g_165 &= (safe_rshift_func_uint8_t_u_u((+(safe_div_func_int64_t_s_s(l_114.f0, (g_30.f2.f0 ^ ((safe_mul_func_int8_t_s_s((+(((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((g_160 = 0x574EL) != ((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((0x22A784F902FEC5D8LL > g_72) | p_7.f1.f0), g_59[0])), 0x88L)) <= g_101)), p_6)), p_6)) != l_98) == g_54[0])), 0L)) >= g_54[0]))))), g_101));
            }
        }
    }
    return l_166;
}



static int8_t  func_10(uint8_t  p_11, struct S1  p_12, uint32_t  p_13, const struct S1  p_14, int32_t  p_15)
{ 
    int64_t l_48 = 0L;
    int32_t l_49 = 0x73D9AAD1L;
    int32_t l_53 = 6L;
    int8_t l_69 = 0x0AL;
    int32_t l_70[5][1][5] = {{{0xA1A39BFCL,(-6L),0xB8AB48F0L,(-6L),0xA1A39BFCL}},{{0x38F1CEF1L,(-1L),0x38F1CEF1L,0x38F1CEF1L,(-1L)}},{{0xA1A39BFCL,(-5L),0x1A37F4EAL,(-6L),0x1A37F4EAL}},{{(-1L),(-1L),0x7CE96EA6L,(-1L),(-1L)}},{{0x1A37F4EAL,(-6L),0x1A37F4EAL,(-5L),0xA1A39BFCL}}};
    int i, j, k;
    for (p_13 = (-22); (p_13 > 33); p_13 = safe_add_func_uint16_t_u_u(p_13, 9))
    { 
        int8_t l_44 = 0x96L;
        int32_t l_45[3];
        int i;
        for (i = 0; i < 3; i++)
            l_45[i] = 0x67F3E8E0L;
        for (p_12.f1.f0 = 2; (p_12.f1.f0 != 18); p_12.f1.f0++)
        { 
            int64_t l_43 = (-5L);
            int32_t l_51 = 0L;
            uint32_t l_60 = 0xDA74E998L;
            if (((safe_mod_func_int16_t_s_s((((+(safe_add_func_int32_t_s_s((l_45[0] |= ((p_12.f2.f0 >= (g_24 = p_14.f0)) == (((l_43 = (safe_rshift_func_uint8_t_u_s(p_14.f0, g_26.f0))) || 0x6114AC9FD4076B84LL) , l_44))), g_26.f0))) != 0x2C22A6657A919E54LL) < g_30.f1.f0), g_30.f1.f0)) | (-4L)))
            { 
                l_48 = (((g_47 = (l_45[0] ^= ((((((~(g_24 & 0UL)) != (((g_30.f0 , 0xC705L) >= 65535UL) < 0xCC78B939845F054FLL)) < p_12.f0) || p_15) == 0x7AL) || 0x0BA5L))) , g_26.f0) == 1L);
                return p_12.f2.f0;
            }
            else
            { 
                int64_t l_50[2][5][2];
                int32_t l_52 = 1L;
                int32_t l_57 = 1L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_50[i][j][k] = 0xFC9DABC5D6BB23DFLL;
                    }
                }
                g_54[0]--;
                l_60++;
            }
            for (p_15 = 0; (p_15 != 7); p_15 = safe_add_func_uint8_t_u_u(p_15, 1))
            { 
                uint64_t l_68 = 0xA5DE23EDE1F3C6E3LL;
                l_68 |= (safe_add_func_int64_t_s_s((!((g_24 > p_12.f2.f0) > p_15)), 0x0FED0A01C1786B75LL));
            }
        }
    }
    ++g_73[4];
    g_30.f1 = p_12.f1;
    return l_69;
}



static int8_t  func_18(uint8_t  p_19, union U3  p_20, uint16_t  p_21, struct S2  p_22, int32_t  p_23)
{ 
    struct S0 l_28 = {0xEA13L};
    l_28 = l_28;
    return g_26.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f1.f0, "g_30.f1.f0", print_hash_value);
    transparent_crc(g_30.f2.f0, "g_30.f2.f0", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_73[i], "g_73[i]", print_hash_value);

    }
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
