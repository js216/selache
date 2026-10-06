// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7ce22f6e.c --- cctest case csmith_7ce22f6e (csmith seed 2095198062)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x77b1d1b5 */
/* @exp_ticks 0xbc9 */
/* @sim_err 10.16 */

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

// Options:   -s 2095198062 -o /tmp/csmith_gen_7ggfw9xl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint16_t  f1;
   int8_t  f2;
   int32_t  f3;
   const int16_t  f4;
   int16_t  f5;
};

struct S1 {
   const uint8_t  f0;
   uint16_t  f1;
   int16_t  f2;
   int32_t  f3;
   int16_t  f4;
};

union U2 {
   const uint32_t  f0;
   uint32_t  f1;
};


static union U2 g_13 = {18446744073709551615UL};
static int8_t g_44 = 0L;
static uint16_t g_53 = 9UL;
static uint64_t g_59 = 18446744073709551615UL;
static uint64_t g_78 = 1UL;
static int32_t g_96 = 5L;
static int64_t g_97 = 0x228E1FC50AAA13A2LL;
static int8_t g_109[2] = {0xC8L,0xC8L};
static struct S1 g_126 = {0x1CL,0x5673L,-1L,0xC05CDAFBL,0x7150L};
static int64_t g_128 = 0x028A08A75D01A8FCLL;
static struct S0 g_134[1] = {{-10L,0UL,1L,0x2242021AL,5L,0L}};
static uint64_t g_143 = 3UL;
static uint64_t g_144[5] = {3UL,3UL,3UL,3UL,3UL};
static int16_t g_160 = (-1L);
static int64_t g_169 = (-1L);
static int64_t g_183 = (-1L);



static int32_t  func_1(void);
static uint16_t  func_4(union U2  p_5, uint16_t  p_6);
static union U2  func_7(union U2  p_8, uint64_t  p_9, struct S0  p_10, uint32_t  p_11, union U2  p_12);
static struct S0  func_14(int32_t  p_15, uint8_t  p_16);




static int32_t  func_1(void)
{ 
    int16_t l_21 = 0x0426L;
    const int8_t l_22[1][2] = {{(-6L),(-6L)}};
    int32_t l_148 = 1L;
    uint64_t l_156 = 0xF93B096275E0746DLL;
    int i, j;
    if ((safe_mul_func_uint16_t_u_u(func_4(func_7(g_13, g_13.f1, func_14((safe_mul_func_int16_t_s_s(((l_21 = ((safe_lshift_func_uint16_t_u_u(g_13.f0, 4)) >= 0x4A8FE243L)) , l_22[0][0]), g_13.f0)), l_22[0][1]), l_22[0][0], g_13), g_126.f1), g_134[0].f3)))
    { 
        return g_128;
    }
    else
    { 
        uint32_t l_159 = 0xE4361DA5L;
        for (g_126.f4 = (-29); (g_126.f4 >= 15); g_126.f4 = safe_add_func_uint32_t_u_u(g_126.f4, 1))
        { 
            uint16_t l_157 = 65535UL;
            if (g_134[0].f3)
            { 
                int64_t l_149 = 1L;
                l_148 = g_144[2];
                if (g_53)
                    continue;
                l_149 = (g_134[0].f0 | g_134[0].f3);
            }
            else
            { 
                int32_t l_155 = 0xA3B740F3L;
                l_157 ^= ((safe_mod_func_int64_t_s_s(((~(safe_mod_func_int32_t_s_s((((0x2917DE5E0314B3E7LL && g_144[2]) != l_155) > l_21), g_109[1]))) ^ g_78), g_109[1])) < l_156);
                g_160 = (~l_159);
                g_169 |= (safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(1L, ((safe_lshift_func_int8_t_s_u(l_155, 5)) , 0xEFL))), (safe_div_func_uint32_t_u_u((l_157 | l_155), l_159))));
            }
        }
    }
    l_148 ^= (+((safe_lshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u(g_134[0].f1, (((0UL & (!((~((((l_156 & ((safe_add_func_int8_t_s_s((g_128 | 0x53L), g_109[1])) ^ g_44)) && g_144[2]) == 0x1156ABEBL) != g_97)) <= g_134[0].f4))) || l_21) >= (-4L)))) ^ l_156) == g_44), 65529UL)), 10)) < l_156));
    g_183 = l_148;
    return g_53;
}



static uint16_t  func_4(union U2  p_5, uint16_t  p_6)
{ 
    struct S1 l_141 = {0xFEL,6UL,0xC352L,0xBFD28FE8L,0x9D69L};
    uint64_t l_142 = 0UL;
    int32_t l_145 = 0x3DE48FBBL;
    l_145 &= (g_144[2] = (g_143 = ((((func_14((safe_sub_func_uint32_t_u_u((g_13 , (((((safe_lshift_func_uint16_t_u_u((252UL || 0xD1L), (((((safe_rshift_func_int16_t_s_u((l_141 , g_134[0].f0), 6)) ^ l_142) , l_141.f1) , 2L) || p_5.f0))) == 0x40B19067L) & p_5.f1) < p_5.f1) != p_6)), l_141.f1)), p_5.f1) , l_141.f2) , g_97) < p_5.f0) || l_142)));
    return p_5.f0;
}



static union U2  func_7(union U2  p_8, uint64_t  p_9, struct S0  p_10, uint32_t  p_11, union U2  p_12)
{ 
    return p_12;
}



static struct S0  func_14(int32_t  p_15, uint8_t  p_16)
{ 
    union U2 l_43 = {18446744073709551608UL};
    int32_t l_45 = 0x74BB9CECL;
    int32_t l_52 = 0x0C63704BL;
    int32_t l_57 = 0x30386B9BL;
    int32_t l_79 = 1L;
    int8_t l_90 = 5L;
    uint64_t l_103 = 18446744073709551613UL;
    uint32_t l_133 = 8UL;
    if ((safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u((l_45 &= (((safe_div_func_uint64_t_u_u((g_13.f1 >= ((g_44 = (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(p_16, (safe_mod_func_uint16_t_u_u((l_43 , l_43.f1), 0xE5A8L)))), 2)), p_15)) || l_43.f0) <= 0x5F0E77DA19AE86A6LL), g_13.f0)), 18446744073709551610UL))) > g_13.f1)), g_13.f0)) == 0x955D4826L) <= l_43.f0)), l_43.f0)), 1UL)))
    { 
        int8_t l_56 = 0x40L;
        int32_t l_58 = 0xF88B3176L;
lbl_93:
        for (l_45 = (-17); (l_45 > 2); l_45 = safe_add_func_uint8_t_u_u(l_45, 7))
        { 
            int8_t l_77 = 0L;
            if (((safe_div_func_uint64_t_u_u(((g_53 ^= ((safe_add_func_uint16_t_u_u((0x9B93L <= (p_15 && (l_52 |= (p_16 , p_15)))), g_13.f1)) <= 1UL)) | l_43.f0), g_44)) || p_16))
            { 
                int32_t l_54[2];
                int32_t l_55 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_54[i] = 0x167647CFL;
                l_55 ^= ((l_54[0] && 0xACL) , (-1L));
                g_59++;
                l_58 = (l_55 &= (p_16 , p_15));
            }
            else
            { 
                if (g_13.f1)
                    break;
                g_78 |= (0L == (safe_sub_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(((((safe_mul_func_uint16_t_u_u(((!g_53) <= ((((safe_mod_func_int64_t_s_s(((l_58 | (((safe_lshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((l_52 = g_13.f1), g_13.f1)) , p_15), 0x0C94L)), p_15)) != p_16) > p_16)) ^ p_16), p_15)) >= 0L) , l_52) , p_16)), g_13.f0)) && 255UL) | 8L) || g_13.f0), 0UL)) && l_77), 0x0B8BL)));
            }
        }
        if (((l_79 ^= l_56) | (safe_add_func_int8_t_s_s((((g_44 = p_15) >= (safe_div_func_int32_t_s_s((safe_div_func_int16_t_s_s(g_78, ((((safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(l_90, l_56)) & g_53), 0UL)) && p_16) == g_53) && p_16))), 0x5384E059L))) , l_58), p_16))))
        { 
            struct S0 l_95[1][1][5] = {{{{0x61L,0x1CA3L,-4L,0xCFA8270AL,0xE99EL,-1L},{0x61L,0x1CA3L,-4L,0xCFA8270AL,0xE99EL,-1L},{0x61L,0x1CA3L,-4L,0xCFA8270AL,0xE99EL,-1L},{0x61L,0x1CA3L,-4L,0xCFA8270AL,0xE99EL,-1L},{0x61L,0x1CA3L,-4L,0xCFA8270AL,0xE99EL,-1L}}}};
            int i, j, k;
            for (g_53 = 0; (g_53 == 43); g_53 = safe_add_func_uint64_t_u_u(g_53, 4))
            { 
                uint32_t l_94 = 0xBC9383A2L;
                if (g_44)
                    goto lbl_93;
                if (l_94)
                    break;
            }
            l_57 = 0x820F6120L;
            return l_95[0][0][3];
        }
        else
        { 
            g_96 = (-6L);
        }
    }
    else
    { 
        g_97 = 0x9BA41049L;
    }
    if ((((l_103 ^= (((!g_13.f1) && ((p_16 >= ((safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s((l_90 > g_96), g_13.f1)), p_16)) < p_16)) < p_16)) && g_96)) , (-1L)) & 0UL))
    { 
        int8_t l_106 = 0L;
        g_109[1] = ((((safe_sub_func_uint32_t_u_u(0xC83C047CL, l_106)) < (safe_div_func_int16_t_s_s((l_90 , 0L), l_79))) && p_15) < g_96);
    }
    else
    { 
        int16_t l_110 = 1L;
        uint32_t l_127 = 18446744073709551615UL;
        l_110 &= p_16;
        for (g_59 = (-4); (g_59 > 29); g_59++)
        { 
            const uint16_t l_117[5] = {0xD2B5L,0xD2B5L,0xD2B5L,0xD2B5L,0xD2B5L};
            int i;
            g_128 |= (safe_add_func_uint64_t_u_u((((safe_sub_func_int16_t_s_s((((l_117[2] | (((safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((l_52 |= (safe_lshift_func_int16_t_s_u(((g_126 , p_15) | (l_127 &= g_59)), p_16))) == 0xA815A6EFL), 0x2812A6D4L)), g_109[1])), 4294967295UL)) > 18446744073709551608UL) ^ (-1L))) <= l_110) == 1L), p_16)) == g_78) || p_15), 3UL));
        }
    }
    l_133 = (safe_mod_func_uint64_t_u_u((g_78--), g_59));
    return g_134[0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13.f0, "g_13.f0", print_hash_value);
    transparent_crc(g_13.f1, "g_13.f1", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_126.f3, "g_126.f3", print_hash_value);
    transparent_crc(g_126.f4, "g_126.f4", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_134[i].f0, "g_134[i].f0", print_hash_value);
        transparent_crc(g_134[i].f1, "g_134[i].f1", print_hash_value);
        transparent_crc(g_134[i].f2, "g_134[i].f2", print_hash_value);
        transparent_crc(g_134[i].f3, "g_134[i].f3", print_hash_value);
        transparent_crc(g_134[i].f4, "g_134[i].f4", print_hash_value);
        transparent_crc(g_134[i].f5, "g_134[i].f5", print_hash_value);

    }
    transparent_crc(g_143, "g_143", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_144[i], "g_144[i]", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
