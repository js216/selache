// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b05613b6.c --- cctest case csmith_b05613b6 (csmith seed 2958431158)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8dc03f1c */
/* @exp_ticks 0x22f5 */
/* @sim_err 2.16 */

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

// Options:   -s 2958431158 -o /tmp/csmith_gen_dhvzicdf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int64_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const struct S0  f0;
   int8_t  f1;
   int8_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

struct S3 {
   int16_t  f0;
   uint32_t  f1;
};

union U4 {
   int32_t  f0;
   uint64_t  f1;
   int16_t  f2;
};

union U5 {
   int16_t  f0;
   struct S2  f1;
};


static int16_t g_15 = 0xF068L;
static int32_t g_17[4][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
static union U5 g_28 = {1L};
static uint16_t g_50 = 1UL;
static uint32_t g_85[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static struct S1 g_87[3] = {{18446744073709551613UL,0x20F6L},{18446744073709551613UL,0x20F6L},{18446744073709551613UL,0x20F6L}};
static uint32_t g_107 = 0x1F846CE4L;
static struct S3 g_108 = {0L,4294967288UL};
static uint32_t g_126 = 0xDE492F91L;
static int8_t g_164 = (-1L);
static uint64_t g_167 = 0x359306392A377996LL;
static int16_t g_173[1][3][5] = {{{(-1L),2L,(-1L),(-1L),2L},{0x85A3L,1L,0x686BL,1L,0x686BL},{(-1L),(-1L),2L,(-1L),(-1L)}}};
static uint64_t g_218[5][5] = {{0xBA3EDC0E5944C72FLL,18446744073709551615UL,0xBA3EDC0E5944C72FLL,0xBA3EDC0E5944C72FLL,18446744073709551615UL},{18446744073709551614UL,7UL,7UL,18446744073709551614UL,7UL},{18446744073709551615UL,18446744073709551615UL,0x7898805535B230E5LL,18446744073709551615UL,18446744073709551615UL},{7UL,18446744073709551614UL,7UL,7UL,18446744073709551614UL},{18446744073709551615UL,0xBA3EDC0E5944C72FLL,0xBA3EDC0E5944C72FLL,18446744073709551615UL,0xBA3EDC0E5944C72FLL}};
static struct S0 g_233 = {-1L,1L};
static uint64_t g_246 = 0UL;
static uint32_t g_247 = 0UL;
static int32_t g_274 = 0xD6C61763L;
static uint32_t g_289 = 1UL;
static int8_t g_293 = (-1L);
static uint8_t g_307 = 0x77L;
static struct S2 g_332 = {{0x38L,-1L},0x0AL,1L,0x5710E5DDL,0x6EA70BEFL};



static struct S2  func_1(void);
static int8_t  func_3(union U5  p_4, uint64_t  p_5);
static union U5  func_6(struct S3  p_7, const uint32_t  p_8);
static struct S3  func_9(const uint32_t  p_10, union U5  p_11, struct S2  p_12);




static struct S2  func_1(void)
{ 
    uint16_t l_16[4][5] = {{0xDFC3L,0xDFC3L,65527UL,0xDFC3L,0xDFC3L},{0x47CDL,0xDFC3L,0x47CDL,0x47CDL,0xDFC3L},{0xDFC3L,0x47CDL,0x47CDL,0xDFC3L,0x47CDL},{0xDFC3L,0xDFC3L,65527UL,0xDFC3L,0xDFC3L}};
    int32_t l_18[2][2][4] = {{{(-1L),8L,(-1L),8L},{(-1L),8L,(-1L),8L}},{{(-1L),8L,(-1L),8L},{(-1L),8L,(-1L),8L}}};
    int32_t l_21[4][2][2] = {{{0x68993DD6L,(-3L)},{0xFB9A31C0L,0x68993DD6L}},{{0x6E623B26L,0x6E623B26L},{0x6E623B26L,0x68993DD6L}},{{0xFB9A31C0L,(-3L)},{0x68993DD6L,(-3L)}},{{0xFB9A31C0L,0x68993DD6L},{0x6E623B26L,0x6E623B26L}}};
    const uint32_t l_26 = 0x96121589L;
    int64_t l_27[4][5][4] = {{{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L}},{{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL}},{{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L}},{{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL},{0xFD7F7FFFF9752EE8LL,4L,0x3EE49CE5708880D0LL,4L},{0xFD7F7FFFF9752EE8LL,0xF41ADF890BA5FC02LL,0x3EE49CE5708880D0LL,0xF41ADF890BA5FC02LL}}};
    struct S2 l_29[5] = {{{0x2DL,-1L},-9L,0L,1UL,6UL},{{0x2DL,-1L},-9L,0L,1UL,6UL},{{0x2DL,-1L},-9L,0L,1UL,6UL},{{0x2DL,-1L},-9L,0L,1UL,6UL},{{0x2DL,-1L},-9L,0L,1UL,6UL}};
    struct S1 l_261 = {0x94FC259D0C1D5E80LL,0x1C23L};
    uint8_t l_294[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_294[i] = 0x6BL;
    l_18[1][1][0] = (!(func_3(func_6(func_9(((l_18[1][1][3] = (safe_lshift_func_uint16_t_u_u(g_15, (g_17[1][1][1] = l_16[2][2])))) & (safe_rshift_func_uint8_t_u_u(((l_21[2][0][1] = g_15) && (safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(g_15, 0)), l_26))), l_27[3][3][2]))), g_28, l_29[1]), g_108.f0), l_16[0][2]) && l_29[1].f0.f1));
    l_261 = g_87[2];
    for (g_28.f1.f4 = (-1); (g_28.f1.f4 >= 53); g_28.f1.f4 = safe_add_func_int32_t_s_s(g_28.f1.f4, 6))
    { 
        const int16_t l_273[3] = {8L,8L,8L};
        int32_t l_290 = (-3L);
        uint8_t l_303[3];
        uint8_t l_306 = 0xF9L;
        uint64_t l_315 = 0x7B8970AAFF5B7A33LL;
        int i;
        for (i = 0; i < 3; i++)
            l_303[i] = 255UL;
        for (g_247 = 0; (g_247 <= 36); g_247++)
        { 
            uint8_t l_268 = 0UL;
            int32_t l_291[1][1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_291[i][j] = (-10L);
            }
            if (((g_233.f1 = (!(-9L))) ^ ((safe_unary_minus_func_uint8_t_u((l_268 == (((((safe_mul_func_uint8_t_u_u((g_274 ^= (((safe_div_func_uint8_t_u_u(l_261.f0, l_273[2])) != l_273[0]) ^ g_233.f0)), g_85[0])) >= 0x3832C0FE8FB8EA65LL) != (-6L)) && g_17[0][2][1]) || 0x6CEEL)))) , l_21[1][0][0])))
            { 
                uint8_t l_275 = 1UL;
                int32_t l_292[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_292[i] = 0xD5BF3B3CL;
                l_275++;
                l_290 = (g_274 = ((safe_div_func_int16_t_s_s(1L, ((g_28.f0 | (safe_div_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u((g_15 <= (g_289 = (safe_div_func_uint64_t_u_u(l_273[2], 0x16275ACE0F7AFC9ALL)))))), l_275)) , 0UL), 0x02519024L))) || (-9L)))) , 0xCF90992CL));
                l_294[0]--;
            }
            else
            { 
                const uint32_t l_308 = 0xF4DEF939L;
                if (l_268)
                    break;
                g_274 = ((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((safe_mod_func_int8_t_s_s(((((g_246 , ((l_303[0] | 0x62L) , ((safe_mod_func_uint32_t_u_u((g_247 != 0L), l_291[0][0])) , l_306))) == g_167) ^ g_85[0]) || g_167), g_126)) <= g_307) >= 0x904EE0D9L), g_246)), g_307)) == l_308);
            }
            g_17[1][1][1] = (safe_add_func_uint8_t_u_u(((l_273[2] < (g_108.f1 = ((safe_lshift_func_int8_t_s_u(g_307, 6)) > (l_315 = ((g_87[0].f0 != (safe_add_func_uint64_t_u_u((l_29[1].f0.f0 ^ l_27[3][3][2]), g_87[0].f1))) >= g_107))))) >= g_28.f0), 0x4EL));
            g_274 ^= ((safe_mod_func_uint8_t_u_u((g_307 &= (l_27[3][3][2] & l_29[1].f2)), (~(l_268 && (g_233.f0 = (safe_mul_func_int16_t_s_s((g_28 , 0x1040L), 3L))))))) || l_268);
        }
        if ((safe_rshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(g_233.f1, (safe_mod_func_uint8_t_u_u((g_274 & (0UL ^ (g_173[0][2][0] && l_273[0]))), l_29[1].f0.f0)))), g_87[0].f0)))
        { 
            return l_29[1];
        }
        else
        { 
            uint64_t l_329 = 1UL;
            for (g_107 = 6; (g_107 == 56); g_107++)
            { 
                l_329--;
            }
            l_21[0][1][1] = 0x2A88CA31L;
        }
        g_17[2][0][1] &= g_85[1];
    }
    return g_332;
}



static int8_t  func_3(union U5  p_4, uint64_t  p_5)
{ 
    int16_t l_116 = 1L;
    int32_t l_129 = (-1L);
    struct S1 l_132 = {18446744073709551610UL,-1L};
    uint16_t l_133 = 0UL;
    int8_t l_149 = 0x0CL;
    int32_t l_220[5];
    uint8_t l_229 = 0x7FL;
    struct S0 l_232 = {0xB1L,-10L};
    int i;
    for (i = 0; i < 5; i++)
        l_220[i] = 0x32ECA9E0L;
lbl_249:
    if ((g_28 , (g_17[3][1][0] ^= p_4.f0)))
    { 
        uint8_t l_119[2][5] = {{247UL,0xBAL,247UL,247UL,0xBAL},{0xBAL,247UL,247UL,0xBAL,247UL}};
        int32_t l_120 = 0x621F0273L;
        int32_t l_121 = (-6L);
        const struct S1 l_140[3] = {{0x9D279C3978F7D010LL,0L},{0x9D279C3978F7D010LL,0L},{0x9D279C3978F7D010LL,0L}};
        uint32_t l_148 = 18446744073709551614UL;
        int i, j;
        if ((safe_mod_func_uint32_t_u_u(((!l_116) < (safe_add_func_uint8_t_u_u((((l_119[1][0] = 65535UL) == (0xA04BA90EL == ((l_116 || l_120) && 0L))) , l_116), 251UL))), 4294967287UL)))
        { 
            uint32_t l_122[5][4] = {{0xC45E8240L,0x3003DDA2L,0x3003DDA2L,0xC45E8240L},{0xC45E8240L,0x3003DDA2L,0x3003DDA2L,0xC45E8240L},{0xC45E8240L,0x3003DDA2L,0x3003DDA2L,0xC45E8240L},{0xC45E8240L,0x3003DDA2L,0x3003DDA2L,0xC45E8240L},{0xC45E8240L,0x3003DDA2L,0x3003DDA2L,0xC45E8240L}};
            int32_t l_130 = 0xD1038103L;
            int i, j;
            l_122[0][3]++;
            if (((+(((l_130 = (p_5 <= (l_129 = ((--g_126) && g_28.f0)))) ^ l_119[0][2]) , (g_28.f1.f2 = (l_122[0][3] && p_4.f0)))) , p_5))
            { 
                int16_t l_131[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_131[i] = 6L;
                l_131[0] &= (l_130 != g_108.f1);
            }
            else
            { 
                uint8_t l_138 = 0x8EL;
                g_87[0] = l_132;
                l_133--;
                g_17[3][3][1] &= (l_138 = (safe_rshift_func_uint16_t_u_u(0UL, 0)));
            }
        }
        else
        { 
            int8_t l_139 = (-2L);
            g_17[1][1][1] ^= (0x1E9EB336D37E95C8LL == (6UL && (l_139 > p_4.f0)));
            for (g_28.f1.f3 = 0; (g_28.f1.f3 <= 1); g_28.f1.f3 += 1)
            { 
                uint64_t l_141 = 0x9B2AF55E833F8FB6LL;
                g_87[0] = l_140[0];
                ++l_141;
            }
            l_129 = (((((((((safe_sub_func_int64_t_s_s(0x69119564559AEF2FLL, l_116)) < (safe_div_func_int8_t_s_s(g_87[0].f0, g_50))) && l_148) >= 18446744073709551607UL) & (-5L)) && l_119[1][0]) == g_50) , l_149) != p_4.f0);
        }
    }
    else
    { 
        union U4 l_159[3][4] = {{{0x3FB63F38L},{0x4908DBA9L},{0x3FB63F38L},{0x3FB63F38L}},{{0x4908DBA9L},{0x4908DBA9L},{0L},{0x4908DBA9L}},{{0x4908DBA9L},{0x3FB63F38L},{0x3FB63F38L},{0x4908DBA9L}}};
        int32_t l_187 = 0L;
        int32_t l_222 = (-1L);
        int32_t l_223 = 0xA945547AL;
        int32_t l_225 = (-1L);
        int32_t l_227[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        uint64_t l_248 = 18446744073709551609UL;
        int i, j;
        if (l_132.f1)
        { 
            uint32_t l_154 = 1UL;
            struct S1 l_161 = {0xB990560A05798251LL,1L};
            int32_t l_217 = 0x46BAF6D2L;
            int16_t l_219 = 1L;
            l_132 = g_87[1];
            if ((((safe_sub_func_uint8_t_u_u((((safe_div_func_uint8_t_u_u((l_154 | ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((l_159[1][1] , l_129), 4)), (g_107 & g_85[1]))) <= 4294967295UL)), g_107)) != 0x63B7L) != l_159[1][1].f2), 0x11L)) <= g_87[0].f0) < p_5))
            { 
                struct S1 l_160 = {18446744073709551612UL,1L};
                l_161 = l_160;
                l_129 = ((((safe_rshift_func_uint16_t_u_u(g_164, 8)) != (((g_173[0][2][0] |= (((((g_167--) == ((!0x83L) <= (((((((((safe_sub_func_int8_t_s_s(g_108.f0, 0L)) > g_87[0].f1) >= 0x2B8E9E02A2B83AE8LL) & g_17[1][2][1]) < g_108.f1) <= g_87[0].f0) | (-1L)) <= 2L) , g_17[1][0][0]))) <= l_133) && g_87[0].f0) <= p_5)) , 0x8ECC7ADDL) & g_28.f0)) < g_17[1][1][1]) < l_159[1][1].f0);
                g_17[1][1][1] ^= (safe_sub_func_int16_t_s_s((((safe_mod_func_int64_t_s_s((((((safe_mod_func_int16_t_s_s((g_28.f0 ^ (!((safe_rshift_func_int16_t_s_s((8L == (safe_rshift_func_uint16_t_u_u((p_4.f0 || (l_132.f0 <= 0x74D902FE5E662131LL)), 2))), 11)) ^ 0xFA094400L))), 0xB68FL)) , g_28) , g_108.f0) > l_160.f1) ^ l_159[1][1].f0), l_133)) , p_5) > 0UL), l_187));
            }
            else
            { 
                const int64_t l_192 = 0x133B8B36CBBA2194LL;
                int32_t l_193 = 1L;
                l_193 = (safe_add_func_int16_t_s_s(((l_129 = (safe_add_func_uint16_t_u_u(l_192, (p_4.f0 & l_187)))) , (((5L || 0x1D09L) , p_5) != 0L)), l_133));
            }
            l_220[1] ^= ((safe_div_func_int8_t_s_s(((~(safe_lshift_func_uint16_t_u_u(((l_116 == (safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((g_85[0] & ((((~((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint64_t_u_u((((safe_rshift_func_uint8_t_u_s((g_218[0][1] = (l_217 = (safe_sub_func_int32_t_s_s((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(g_17[1][1][1], 4)), (safe_add_func_uint32_t_u_u((1UL >= p_5), g_107)))) & g_108.f1) | l_129), p_5)))), p_5)) & 6UL) || 0x91F8L), 0x1424406AF2D10044LL)))) | l_154)) & l_159[1][1].f2) <= 1L) && g_173[0][2][0])) || p_4.f0), g_17[0][3][1])), l_132.f0))) >= l_219), l_129))) || l_159[1][1].f2), 8L)) <= g_17[1][1][1]);
        }
        else
        { 
            int32_t l_221 = (-10L);
            int32_t l_224 = 0xA105A60EL;
            int32_t l_226 = (-1L);
            int32_t l_228[2];
            int i;
            for (i = 0; i < 2; i++)
                l_228[i] = 0L;
            l_229--;
            g_17[1][0][1] = g_108.f0;
        }
        g_233 = (l_232 = l_232);
        if (l_187)
            goto lbl_249;
        l_248 |= (l_220[1] = (((((g_247 = (l_222 = ((l_129 |= ((safe_div_func_int64_t_s_s((p_5 != ((safe_sub_func_int32_t_s_s(((g_246 = (((safe_rshift_func_int8_t_s_s(((l_232 , (safe_lshift_func_uint16_t_u_u((g_50 |= ((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(((g_233 , ((0x9DL >= g_108.f0) == 0UL)) < l_225), 1)) != (-6L)), g_164)) , l_187)), l_149))) , l_229), g_85[1])) < g_15) <= p_4.f0)) < 5L), 4294967292UL)) < 0UL)), l_223)) == l_187)) != g_107))) && 0x02L) | 0xADL) <= g_15) || p_4.f0));
    }
    if (g_108.f0)
    { 
        uint16_t l_256 = 3UL;
        int32_t l_257 = 0x498303D3L;
        for (g_28.f0 = 19; (g_28.f0 > 14); g_28.f0 = safe_sub_func_uint16_t_u_u(g_28.f0, 1))
        { 
            for (g_108.f0 = 0; (g_108.f0 != 8); g_108.f0 = safe_add_func_int32_t_s_s(g_108.f0, 8))
            { 
                g_17[1][3][1] = (l_256 = (l_220[1] |= ((p_4.f0 >= (l_132.f1 & (safe_mod_func_int8_t_s_s(0xE2L, (g_233.f0 | 0xC2D4L))))) >= 0x48BBE3C6L)));
                l_257 = 0xE36AF4DDL;
            }
        }
    }
    else
    { 
        uint32_t l_258 = 7UL;
        l_258++;
    }
    return g_50;
}



static union U5  func_6(struct S3  p_7, const uint32_t  p_8)
{ 
    int8_t l_112 = 0L;
    l_112 = (g_17[1][1][1] = (((g_87[0].f1 ^ (safe_mul_func_uint16_t_u_u(p_8, 0x149CL))) | p_7.f0) != g_17[1][1][1]));
    return g_28;
}



static struct S3  func_9(const uint32_t  p_10, union U5  p_11, struct S2  p_12)
{ 
    int32_t l_32 = 0xC37069E5L;
    struct S1 l_33 = {5UL,0x1C74L};
    int32_t l_40 = 5L;
    int32_t l_41 = 0x84C83B0FL;
    int32_t l_43 = 1L;
    int32_t l_44 = 0xB7DE7E85L;
    int32_t l_45 = (-7L);
    int32_t l_47 = 8L;
    int32_t l_48 = (-1L);
    uint8_t l_83 = 0x6EL;
    uint32_t l_106 = 0xA91DCC14L;
    struct S3 l_109 = {0xA306L,0UL};
    if ((safe_sub_func_int64_t_s_s(((p_12.f4 <= (l_32 >= g_15)) >= (l_33 , 1L)), g_17[1][1][1])))
    { 
        uint64_t l_34 = 0x879C93506F8A133ALL;
        int16_t l_37 = 0xDA2DL;
        int32_t l_38 = (-4L);
        int32_t l_39 = 3L;
        int32_t l_42 = 0x40D8EB8AL;
        int32_t l_46 = 0x7FAAB159L;
        int32_t l_49 = (-1L);
        l_34++;
        --g_50;
    }
    else
    { 
        struct S0 l_56 = {0x3CL,-9L};
        struct S3 l_88 = {0x3E6AL,0xD11FF246L};
        for (g_28.f0 = 0; (g_28.f0 <= 1); g_28.f0 += 1)
        { 
            uint64_t l_55 = 18446744073709551607UL;
            struct S0 l_57 = {-1L,0x1E2C279A1AFFF67DLL};
            int32_t l_84[3][5][5] = {{{0x9381DCF0L,0L,0x9381DCF0L,(-1L),0x9381DCF0L},{0xE3026CBAL,(-1L),0L,0L,(-1L)},{0x9391FD40L,(-1L),0x80EE50A8L,(-1L),0x9391FD40L},{(-1L),0L,0L,(-1L),0xE3026CBAL},{0x9381DCF0L,(-1L),0x9381DCF0L,0L,0x9381DCF0L}},{{(-1L),(-1L),(-1L),0L,0xE3026CBAL},{0x9391FD40L,0L,0x80EE50A8L,0L,0x9391FD40L},{0xE3026CBAL,0L,(-1L),(-1L),(-1L)},{0x9381DCF0L,0L,0x9381DCF0L,(-1L),0x9381DCF0L},{0xE3026CBAL,(-1L),0L,0L,(-1L)}},{{0x9391FD40L,(-1L),0x80EE50A8L,(-1L),0x9391FD40L},{(-1L),0L,0L,(-1L),0xE3026CBAL},{0x9381DCF0L,(-1L),0x9381DCF0L,0L,0x9381DCF0L},{(-1L),(-1L),(-1L),0L,0xE3026CBAL},{0x9391FD40L,0L,0x80EE50A8L,0L,0x9391FD40L}}};
            struct S1 l_86 = {18446744073709551615UL,-10L};
            int i, j, k;
            for (l_33.f1 = 1; (l_33.f1 >= 0); l_33.f1 -= 1)
            { 
                g_17[2][2][1] &= (safe_mul_func_uint16_t_u_u(l_55, l_44));
                l_57 = l_56;
            }
            g_85[0] ^= ((safe_div_func_uint32_t_u_u(((l_84[2][0][3] = (safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(p_12.f1, 4)), (safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((g_15 , (safe_sub_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((l_57.f0 == (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((((safe_mul_func_uint8_t_u_u(g_28.f0, 249UL)) <= p_12.f0.f1) > 1UL) || 0UL))), l_83))), l_56.f0)), l_56.f1))), l_47)) <= l_56.f1) > p_11.f0), (-2L))))), l_57.f0)), l_57.f0)), g_15))) >= g_17[0][2][1]), p_12.f0.f0)) || p_12.f1);
            if (((((g_87[0] = l_86) , ((l_88 , (0L >= (safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_15, l_32)), p_11.f0)) < 0x6F4C769F55D16F98LL), 0UL)))) <= p_12.f2)) <= g_17[1][0][0]) || 0xC230L))
            { 
                return l_88;
            }
            else
            { 
                uint8_t l_105 = 0x99L;
                l_41 ^= (safe_div_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((g_85[1] >= (((safe_sub_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s(g_87[0].f1, ((g_107 = ((((l_88 , (safe_lshift_func_int16_t_s_u(((l_32 || g_17[1][1][1]) || l_105), 14))) <= g_85[1]) ^ l_106) & 0x0F15L)) ^ 0x5EC307D3DBF9D0A1LL))) != l_105) && 0x62L), p_12.f0.f1)) != p_11.f0) > 0xFC2E2BE68C9B47AFLL)) == 0xE51FL), g_28.f0)) > p_12.f4), p_11.f0));
                l_32 = l_105;
                return g_108;
            }
        }
    }
    return l_109;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_17[i][j][k], "g_17[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_87[i].f0, "g_87[i].f0", print_hash_value);
        transparent_crc(g_87[i].f1, "g_87[i].f1", print_hash_value);

    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_173[i][j][k], "g_173[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_218[i][j], "g_218[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_233.f0, "g_233.f0", print_hash_value);
    transparent_crc(g_233.f1, "g_233.f1", print_hash_value);
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_293, "g_293", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_332.f0.f0, "g_332.f0.f0", print_hash_value);
    transparent_crc(g_332.f0.f1, "g_332.f0.f1", print_hash_value);
    transparent_crc(g_332.f1, "g_332.f1", print_hash_value);
    transparent_crc(g_332.f2, "g_332.f2", print_hash_value);
    transparent_crc(g_332.f3, "g_332.f3", print_hash_value);
    transparent_crc(g_332.f4, "g_332.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
