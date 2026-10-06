// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_41ad6593.c --- cctest case csmith_41ad6593 (csmith seed 1101882771)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f43606a */
/* @exp_ticks 0xc07 */
/* @sim_err 10.11 */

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

// Options:   -s 1101882771 -o /tmp/csmith_gen_vz8t3kai/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   int32_t  f1;
   uint32_t  f2;
   const int8_t  f3;
   int32_t  f4;
};

union U1 {
   uint32_t  f0;
   struct S0  f1;
};


static int32_t g_2 = 0L;
static uint32_t g_9[2] = {0x1D91E66CL,0x1D91E66CL};
static int32_t g_19 = (-5L);
static int32_t g_20[5][5] = {{0x91BA8027L,0x91BA8027L,0x06AA1C33L,0x06AA1C33L,0x91BA8027L},{0xD933BD3EL,0x215A6091L,0xD933BD3EL,0x215A6091L,0xD933BD3EL},{0x91BA8027L,0x06AA1C33L,0x06AA1C33L,0x91BA8027L,0x91BA8027L},{(-4L),0x215A6091L,(-4L),0x215A6091L,(-4L)},{0x91BA8027L,0x91BA8027L,0x06AA1C33L,0x06AA1C33L,0x91BA8027L}};
static struct S0 g_27 = {-1L,0xBE495EE3L,4294967295UL,0x90L,-10L};
static int32_t g_64 = (-1L);
static uint64_t g_86 = 0x63A679AE65B8C0B7LL;
static uint32_t g_127 = 18446744073709551615UL;
static uint32_t g_187 = 0xD7938C6DL;
static int8_t g_198 = 0x14L;
static int8_t g_207 = 1L;
static int32_t g_208 = 0x57D4F5A8L;



static uint64_t  func_1(void);
static uint32_t  func_7(uint16_t  p_8);
static int16_t  func_12(int32_t  p_13, uint32_t  p_14, uint16_t  p_15, uint8_t  p_16);
static struct S0  func_17(int32_t  p_18);




static uint64_t  func_1(void)
{ 
    int64_t l_3[5] = {0xB6EC79CF1813F1A0LL,0xB6EC79CF1813F1A0LL,0xB6EC79CF1813F1A0LL,0xB6EC79CF1813F1A0LL,0xB6EC79CF1813F1A0LL};
    int32_t l_203 = 1L;
    int16_t l_222[4];
    int8_t l_231[2];
    int32_t l_232 = 0x592F24D3L;
    int i;
    for (i = 0; i < 4; i++)
        l_222[i] = 0x876DL;
    for (i = 0; i < 2; i++)
        l_231[i] = 0x0DL;
    if (g_2)
    { 
        uint16_t l_209 = 0x6A51L;
        for (g_2 = 4; (g_2 >= 0); g_2 -= 1)
        { 
            int8_t l_202 = (-1L);
            int i;
            if ((safe_unary_minus_func_int64_t_s((l_3[g_2] &= (func_7(g_2) && ((l_203 &= l_202) < (g_2 == g_9[0])))))))
            { 
                int16_t l_206 = 0x1053L;
                l_209 ^= (g_64 = ((((safe_div_func_int64_t_s_s((l_206 , (g_207 &= (g_27 , g_127))), (g_208 = l_3[2]))) | g_64) ^ g_127) != l_3[g_2]));
                return l_209;
            }
            else
            { 
                return l_3[3];
            }
        }
    }
    else
    { 
        uint8_t l_214 = 0x30L;
        for (g_86 = 0; (g_86 >= 57); g_86 = safe_add_func_int8_t_s_s(g_86, 8))
        { 
            int8_t l_219 = (-6L);
            l_214 = ((g_20[4][0] != l_203) && ((safe_lshift_func_int8_t_s_s((g_64 >= (g_19 ^ g_9[1])), g_127)) ^ 0x93L));
            for (g_198 = 1; (g_198 > (-12)); g_198 = safe_sub_func_int32_t_s_s(g_198, 5))
            { 
                if (g_27.f4)
                    break;
            }
            for (g_19 = 21; (g_19 >= 22); g_19++)
            { 
                if (l_219)
                    break;
            }
        }
    }
    l_232 &= (safe_rshift_func_uint16_t_u_u((l_222[2] > (safe_rshift_func_int16_t_s_u(((l_3[3] > (1L != ((((l_231[1] ^= (((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((0xA79E9157D21545E0LL > l_203), 1L)), l_222[3])) || l_203) ^ l_222[2])) != l_203) & g_198) < 1UL))) != 0xFCL), 0))), 11));
    return l_222[2];
}



static uint32_t  func_7(uint16_t  p_8)
{ 
    int16_t l_32 = 0L;
    const uint32_t l_136 = 0x4E4937C5L;
    int32_t l_166 = 0x3E16445CL;
    int32_t l_167 = 0xA5B1905CL;
    uint32_t l_188 = 0UL;
    for (p_8 = 0; (p_8 <= 1); p_8 += 1)
    { 
        int16_t l_31[5] = {0L,0L,0L,0L,0L};
        int32_t l_117[3][2];
        int32_t l_118 = 0x83484891L;
        uint8_t l_128 = 248UL;
        union U1 l_162[2] = {{1UL},{1UL}};
        uint64_t l_197 = 0x775FD7C9B70E134CLL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_117[i][j] = 0x9B834A4FL;
        }
        g_20[3][2] = (safe_lshift_func_int16_t_s_u(func_12((func_17(g_9[p_8]) , ((safe_add_func_uint16_t_u_u(9UL, (safe_unary_minus_func_int32_t_s(g_2)))) , l_31[1])), p_8, l_32, l_31[1]), 0));
        if (((safe_sub_func_uint16_t_u_u(((l_118 |= (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_unary_minus_func_uint16_t_u((l_117[0][1] = g_27.f4))) >= (g_27 , g_9[p_8])), (g_27.f3 | p_8))), 1))) >= 1UL), l_31[1])) >= 0xBB47CE4AD8520267LL))
        { 
            int32_t l_129[3];
            int32_t l_141 = 9L;
            int i;
            for (i = 0; i < 3; i++)
                l_129[i] = 3L;
            for (g_64 = (-17); (g_64 > 7); g_64 = safe_add_func_int64_t_s_s(g_64, 7))
            { 
                const int8_t l_133[2][1][4] = {{{0L,(-1L),0L,(-1L)}},{{0L,(-1L),0L,(-1L)}}};
                int i, j, k;
                g_20[4][0] ^= (safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(((((g_127 = g_64) || l_128) == l_129[2]) , (p_8 ^ 0x173CA947L)), p_8)) , g_27.f1), l_129[2])), g_27.f2));
                if (l_129[1])
                    break;
                l_117[1][1] = (~((safe_add_func_uint8_t_u_u((l_133[0][0][2] | (l_118 != (((((safe_div_func_int64_t_s_s((((l_133[1][0][3] == (((((p_8 > g_27.f2) && g_27.f3) == 0x78L) ^ l_31[4]) , 0L)) || p_8) == p_8), l_136)) <= (-1L)) ^ g_27.f1) ^ 8UL) && (-1L)))), p_8)) | g_2));
            }
            l_141 = (g_9[1] | (p_8 != ((safe_add_func_uint32_t_u_u(p_8, 4294967289UL)) , g_20[4][0])));
        }
        else
        { 
            int16_t l_163 = 0xCDB4L;
            int32_t l_164 = 0xCE15F6FDL;
            uint32_t l_165 = 4294967288UL;
            int32_t l_169[2][4][1];
            uint32_t l_170 = 0x7E17490EL;
            int8_t l_189 = (-6L);
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_169[i][j][k] = 1L;
                }
            }
            if ((l_167 |= (safe_add_func_int32_t_s_s((((g_20[4][0] != (safe_add_func_int16_t_s_s(((((((g_27.f2 = (l_128 == ((safe_rshift_func_uint8_t_u_s(((((l_164 = (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((l_117[2][1] = (l_136 <= (safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((l_162[1] , l_117[2][1]), g_20[0][2])) , 1L), g_9[0])), l_163)), g_27.f0)))), 1)) > 0x7DL) & 0x3BC0L), l_32)), 1UL))) <= p_8) >= g_27.f2) == l_32), l_32)) | l_163))) , l_165) != l_166) | g_27.f1) , l_31[0]) > p_8), 0x585FL))) < p_8) & g_64), 0x38BCC480L))))
            { 
                int64_t l_168[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_168[i] = 1L;
                --l_170;
                g_64 = (safe_sub_func_int16_t_s_s((((p_8 || (safe_mul_func_uint8_t_u_u((l_188 = ((safe_lshift_func_uint8_t_u_s((~l_168[2]), l_117[1][0])) | ((~((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((g_187 = p_8) ^ p_8) < l_32), 3)), 0L)) > (-4L))) == p_8))), g_27.f0))) || 0xAC48L) == g_2), p_8));
                l_189 = g_27.f1;
            }
            else
            { 
                union U1 l_196 = {0x137CA801L};
                uint16_t l_199 = 65535UL;
                l_169[1][0][0] = ((safe_rshift_func_int8_t_s_u(p_8, (g_198 = (((safe_mul_func_int16_t_s_s(7L, (safe_sub_func_int16_t_s_s((g_27.f4 , (l_196 , g_27.f2)), l_197)))) < p_8) == 0x89915209L)))) | l_196.f0);
                l_199++;
            }
            if (g_27.f1)
                continue;
        }
    }
    return l_32;
}



static int16_t  func_12(int32_t  p_13, uint32_t  p_14, uint16_t  p_15, uint8_t  p_16)
{ 
    uint32_t l_33 = 4294967287UL;
    int32_t l_48 = 0x4B507774L;
    const struct S0 l_62 = {0x6871L,-1L,0UL,0L,0L};
    int32_t l_109 = 3L;
    --l_33;
lbl_106:
    if ((safe_lshift_func_uint8_t_u_u(l_33, (p_14 >= 4294967295UL))))
    { 
        const struct S0 l_44 = {0x8F18L,-1L,9UL,0x1EL,2L};
        int32_t l_47 = 0xC551464EL;
        union U1 l_58[2][3] = {{{8UL},{8UL},{8UL}},{{8UL},{8UL},{8UL}}};
        int i, j;
        if ((g_20[4][0] = (l_33 && (l_48 = (safe_mul_func_uint8_t_u_u(((p_15 , ((l_47 |= (safe_mod_func_uint16_t_u_u(((((safe_add_func_uint64_t_u_u(((l_44 , (safe_sub_func_uint8_t_u_u(g_27.f0, 0x76L))) < g_27.f0), p_15)) == g_9[0]) , g_27.f3) > l_33), p_13))) || g_9[0])) > 255UL), 0xB0L))))))
        { 
            int8_t l_59 = 1L;
            int32_t l_65 = 0x50085190L;
            int32_t l_66 = 0L;
            if ((((!(0x06L < g_20[2][2])) ^ ((((safe_sub_func_int64_t_s_s((((safe_rshift_func_int16_t_s_u(l_33, (safe_lshift_func_int8_t_s_s((((safe_add_func_int32_t_s_s((l_58[0][0] , p_16), p_15)) >= 0xB0B63B58L) & g_27.f1), 2)))) != g_27.f2) & g_20[2][1]), 0x0A54AE8BCD06DB25LL)) <= l_59) <= 0x05L) > p_13)) ^ g_20[0][2]))
            { 
                int16_t l_63 = (-1L);
                l_66 |= (((0x631CL | 0x87CCL) <= (p_15 = (((l_65 = ((g_64 |= (g_20[4][0] = (l_63 = ((g_19 || (safe_sub_func_uint16_t_u_u((((((p_16 | l_59) , l_62) , g_19) , g_27.f2) | 0x4BL), p_16))) || 0x92L)))) , l_63)) && g_9[0]) >= p_13))) && 0xEDBFDF84107A49E8LL);
                g_20[3][3] = p_13;
            }
            else
            { 
                return l_44.f3;
            }
            g_20[2][0] = (g_27.f3 && g_20[4][0]);
            if (p_13)
                goto lbl_106;
        }
        else
        { 
            int32_t l_69 = 0xA12B0ECCL;
            for (g_27.f4 = 0; (g_27.f4 > 13); ++g_27.f4)
            { 
                l_69 = g_27.f3;
                return g_27.f4;
            }
        }
        for (g_19 = 1; (g_19 >= 0); g_19 -= 1)
        { 
            uint8_t l_70 = 0UL;
            l_70 ^= 0x28F3C5FBL;
            for (g_27.f0 = 0; (g_27.f0 <= 1); g_27.f0 += 1)
            { 
                int i, j;
                if (g_20[(g_19 + 2)][(g_27.f0 + 1)])
                    break;
                g_20[g_19][(g_19 + 2)] = ((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(0xFB0EL, (safe_add_func_uint64_t_u_u((+((((((safe_mul_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(p_14, (g_86 = 0x80L))) , (safe_mul_func_int16_t_s_s(p_16, g_27.f1))) && l_62.f1), 1L)), 5)) | g_20[4][0]) == (-4L)), l_62.f0)) == p_13) , (-1L)) , 1UL) <= l_70) && l_70)), l_70)))), 6UL)) != 0x83L);
            }
        }
    }
    else
    { 
        if (((safe_rshift_func_int8_t_s_s((0xD4C648ED3424908FLL && (((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s((((((safe_mul_func_uint8_t_u_u((p_14 ^ (!(-1L))), (p_14 | p_16))) && l_48) || (-6L)) , 5UL) ^ g_86), 0x73L)), p_14)), 9)) | g_27.f2), g_64)) | 0x72L) , p_16)), 2)) | 0xB29DL))
        { 
            return l_33;
        }
        else
        { 
            uint16_t l_104[2][5] = {{0x2CC1L,0x312CL,0x2CC1L,0x799DL,0x799DL},{0x2CC1L,0x312CL,0x2CC1L,0x799DL,0x799DL}};
            int32_t l_105 = 0xBE021301L;
            int i, j;
            for (p_15 = 0; (p_15 > 18); ++p_15)
            { 
                g_64 = (-9L);
            }
            l_105 = l_104[0][1];
        }
    }
    l_109 ^= (l_62 , (safe_sub_func_uint32_t_u_u(l_33, l_48)));
    return p_13;
}



static struct S0  func_17(int32_t  p_18)
{ 
    int8_t l_21[4];
    int32_t l_22[3][3][1] = {{{(-1L)},{1L},{1L}},{{(-1L)},{1L},{1L}},{{(-1L)},{1L},{1L}}};
    uint32_t l_23[4] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_21[i] = 0L;
    l_23[3]--;
    for (p_18 = 0; (p_18 <= 0); p_18 += 1)
    { 
        struct S0 l_26 = {0xEB4EL,4L,0UL,0L,0x0CB4E347L};
        return l_26;
    }
    return g_27;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_20[i][j], "g_20[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_27.f2, "g_27.f2", print_hash_value);
    transparent_crc(g_27.f3, "g_27.f3", print_hash_value);
    transparent_crc(g_27.f4, "g_27.f4", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
