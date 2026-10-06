// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b8d0d59b.c --- cctest case csmith_b8d0d59b (csmith seed 3100693915)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9a98b383 */
/* @exp_ticks 0xe10 */
/* @sim_err 9.88 */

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

// Options:   -s 3100693915 -o /tmp/csmith_gen_rt28mg2s/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   int8_t  f1;
   uint8_t  f2;
   uint8_t  f3;
   const uint8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   int32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
   uint8_t  f1;
   int16_t  f2;
   struct S1  f3;
   uint32_t  f4;
};
#pragma pack(pop)

struct S3 {
   int32_t  f0;
   const int16_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint16_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

union U5 {
   struct S3  f0;
   uint64_t  f1;
   int16_t  f2;
   uint32_t  f3;
};

union U6 {
   uint32_t  f0;
};

union U7 {
   int64_t  f0;
   uint64_t  f1;
};


static int32_t g_3 = 0x52AA0A5DL;
static union U7 g_21 = {0x031C36B586FA66FALL};
static struct S3 g_22 = {1L,0xAC25L,0x17612D29L};
static uint16_t g_26[2] = {1UL,1UL};
static uint64_t g_66 = 0xE9A204B7FD3A18FALL;
static uint32_t g_69 = 4294967293UL;
static struct S4 g_73 = {0xFBFDL,2UL};
static union U6 g_114 = {0x1BB5F034L};
static uint32_t g_138 = 0x6AD494AEL;
static uint8_t g_150 = 250UL;
static uint16_t g_160 = 65533UL;



static uint16_t  func_1(void);
static int64_t  func_8(int16_t  p_9, const int16_t  p_10, union U6  p_11, const uint64_t  p_12, struct S1  p_13);
static int16_t  func_15(union U7  p_16, struct S3  p_17, uint16_t  p_18, const union U7  p_19, uint64_t  p_20);
static int64_t  func_31(uint32_t  p_32, int16_t  p_33, struct S3  p_34, uint8_t  p_35);




static uint16_t  func_1(void)
{ 
    int32_t l_2[4][2] = {{0xCB24CE55L,0x85283535L},{0xCB24CE55L,0xCB24CE55L},{0x85283535L,0xCB24CE55L},{0xCB24CE55L,0x85283535L}};
    union U6 l_70 = {0xA8B521F3L};
    uint64_t l_170[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_170[i] = 0xDDA2504B5D7992C5LL;
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        uint32_t l_14 = 4294967295UL;
        const union U7 l_23 = {-7L};
        struct S1 l_71[5][4][5] = {{{{-6L,0x55B62D56L},{-6L,0x55B62D56L},{0L,0x6F4200C2L},{0xB8BF77F6L,1L},{1L,0x09311A09L}},{{0x50E8DB49L,1L},{0xDB46CE14L,-10L},{0x50EBCE04L,-8L},{0x50EBCE04L,-8L},{0xDB46CE14L,-10L}},{{1L,0x09311A09L},{0xC8A0849DL,0x61DCCC5FL},{0xE35A8448L,0L},{1L,0x09311A09L},{-3L,0x07CA432BL}},{{0x551AFAABL,0xD93686DFL},{0xDB46CE14L,-10L},{1L,0xB182C9CBL},{0xDB46CE14L,-10L},{0x551AFAABL,0xD93686DFL}}},{{{0xE35A8448L,0L},{-6L,0x55B62D56L},{0xC8A0849DL,0x61DCCC5FL},{-3L,0x07CA432BL},{-6L,0x55B62D56L}},{{0x551AFAABL,0xD93686DFL},{-6L,0L},{-6L,0L},{0x551AFAABL,0xD93686DFL},{0x50EBCE04L,-8L}},{{1L,0x09311A09L},{0xB8BF77F6L,1L},{0L,0x6F4200C2L},{-6L,0x55B62D56L},{-6L,0x55B62D56L}},{{0x50E8DB49L,1L},{-6L,0L},{0x3CEC1DFBL,0xBCDB5163L},{0x51224176L,0L},{-6L,0L}}},{{{0xE35A8448L,0L},{0L,0x6F4200C2L},{-1L,0xD562F9B9L},{0xE35A8448L,0L},{-1L,0xD562F9B9L}},{{0x50E8DB49L,1L},{0x50E8DB49L,1L},{0L,0x4A5A8626L},{-6L,0L},{0x50EBCE04L,-8L}},{{0L,0xF5864DC9L},{-3L,0x07CA432BL},{-1L,0xD562F9B9L},{-1L,0xD562F9B9L},{-3L,0x07CA432BL}},{{0x50EBCE04L,-8L},{1L,0xB182C9CBL},{0x3CEC1DFBL,0xBCDB5163L},{0x50EBCE04L,-8L},{0x51224176L,0L}}},{{{0xC8A0849DL,0x61DCCC5FL},{-3L,0x07CA432BL},{-6L,0x55B62D56L},{-3L,0x07CA432BL},{0xC8A0849DL,0x61DCCC5FL}},{{0x3CEC1DFBL,0xBCDB5163L},{0x50E8DB49L,1L},{1L,0xB182C9CBL},{0x51224176L,0L},{0x50E8DB49L,1L}},{{0xC8A0849DL,0x61DCCC5FL},{0L,0x6F4200C2L},{0L,0x6F4200C2L},{0xC8A0849DL,0x61DCCC5FL},{-1L,0xD562F9B9L}},{{0x50EBCE04L,-8L},{-6L,0L},{0L,0x4A5A8626L},{0x50E8DB49L,1L},{0x50E8DB49L,1L}}},{{{0L,0xF5864DC9L},{0xC8A0849DL,0x61DCCC5FL},{0L,0xF5864DC9L},{-1L,0xD562F9B9L},{0xC8A0849DL,0x61DCCC5FL}},{{0x50E8DB49L,1L},{1L,0xB182C9CBL},{0x51224176L,0L},{0x50E8DB49L,1L},{0x51224176L,0L}},{{0xE35A8448L,0L},{0xE35A8448L,0L},{-6L,0x55B62D56L},{0xC8A0849DL,0x61DCCC5FL},{-3L,0x07CA432BL}},{{0x3CEC1DFBL,0xBCDB5163L},{0x50EBCE04L,-8L},{0x51224176L,0L},{0x51224176L,0L},{0x50EBCE04L,-8L}}}};
        union U5 l_165 = {{5L,0xE16DL,0x6D5B5E94L}};
        int i, j, k;
        l_71[2][0][4].f0 = (g_3 < (safe_mod_func_int64_t_s_s(0xDA0246C3825062D7LL, (safe_mod_func_uint8_t_u_u((func_8(l_14, (func_15(g_21, g_22, l_14, l_23, l_2[1][0]) & g_3), l_70, l_2[1][0], l_71[2][0][4]) >= l_23.f0), l_23.f1)))));
        l_2[3][0] = ((0xFD3911739D61DCCALL >= (0x6A2F1C6AL & g_22.f1)) >= (safe_mul_func_int8_t_s_s(1L, 0x72L)));
        for (g_114.f0 = 0; (g_114.f0 <= 1); g_114.f0 += 1)
        { 
            for (g_66 = 0; (g_66 <= 1); g_66 += 1)
            { 
                int i, j;
                --g_150;
                g_22.f2 = (safe_div_func_uint8_t_u_u(l_2[g_114.f0][g_66], (((-3L) ^ ((l_2[g_66][g_3] <= ((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s(((g_22.f0 < 5UL) && 0x1F86F263L))), 7L)) != 0UL)) | l_14)) , g_21.f1)));
            }
            g_22.f2 |= l_71[2][0][4].f0;
        }
        for (g_150 = 0; (g_150 <= 1); g_150 += 1)
        { 
            int i, j;
            g_160--;
            g_22.f2 = ((safe_add_func_int8_t_s_s((-1L), (g_73 , (((l_165 , ((safe_sub_func_int32_t_s_s(l_2[(g_3 + 1)][g_3], g_22.f2)) > 1L)) ^ 1L) <= g_73.f1)))) >= g_22.f0);
        }
    }
    for (g_66 = 0; (g_66 < 1); g_66 = safe_add_func_uint64_t_u_u(g_66, 9))
    { 
        l_170[1] = 0xCB38BF02L;
    }
    return g_160;
}



static int64_t  func_8(int16_t  p_9, const int16_t  p_10, union U6  p_11, const uint64_t  p_12, struct S1  p_13)
{ 
    struct S4 l_72 = {65528UL,0UL};
    uint8_t l_83 = 0xB8L;
    int32_t l_147 = (-3L);
lbl_105:
    g_73 = l_72;
    for (g_21.f0 = 10; (g_21.f0 >= 17); g_21.f0 = safe_add_func_uint16_t_u_u(g_21.f0, 1))
    { 
        int32_t l_82 = 4L;
        int32_t l_101[5] = {0xA34F7B72L,0xA34F7B72L,0xA34F7B72L,0xA34F7B72L,0xA34F7B72L};
        uint32_t l_102 = 1UL;
        int i;
        for (g_73.f0 = 0; (g_73.f0 >= 58); g_73.f0 = safe_add_func_int16_t_s_s(g_73.f0, 9))
        { 
            int32_t l_100 = 0xDCA9E6B2L;
            l_83 ^= (safe_mul_func_uint16_t_u_u(0xCA49L, (l_72.f1 ^ (p_9 > (0x86ABA2F2E681A9B7LL <= l_82)))));
            if ((safe_add_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_s((~(safe_sub_func_int8_t_s_s((((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((0x666D709BL < 0L), l_72.f0)), 0)))) ^ (safe_div_func_uint8_t_u_u(((l_82 &= p_11.f0) != l_100), 0x6DL))) && l_82), l_101[2]))), 3)) , 4L) == l_83), l_72.f1)))
            { 
                l_102++;
            }
            else
            { 
                const int32_t l_125 = 0x5597C988L;
                if (g_73.f0)
                    goto lbl_105;
                g_22.f0 = (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((g_22 , ((safe_add_func_uint64_t_u_u((l_72.f1 ^ (g_114 , ((((safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((((safe_sub_func_int64_t_s_s((((safe_sub_func_int8_t_s_s(((g_22.f2 = ((((safe_lshift_func_int8_t_s_s(g_3, 4)) || g_22.f1) > p_10) ^ g_21.f0)) ^ g_73.f1), l_72.f1)) ^ g_69) <= p_11.f0), g_114.f0)) || 255UL) || 0x23L), l_101[2])) && 1L), g_22.f1)) , p_13) , 0xA5A9D40A9413DEA6LL) || p_13.f1))), p_13.f0)) >= 0x2F1DAF49L)) & 0x13FB221DL) || l_125), 1L)), g_21.f0)), p_11.f0));
                g_22.f0 = (safe_div_func_uint32_t_u_u((0x63805CA1L > 0x95BFD217L), (safe_mul_func_int16_t_s_s((g_138 = ((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(g_21.f0, (safe_rshift_func_int16_t_s_u(0x7837L, 4)))) | g_22.f2), l_125)), g_3)) <= 7UL)), p_11.f0))));
            }
            p_13.f0 ^= (safe_sub_func_int32_t_s_s(l_100, (safe_sub_func_uint16_t_u_u((l_72.f1 & (-9L)), (safe_rshift_func_uint8_t_u_u((l_101[2] = g_22.f2), p_12))))));
        }
    }
    l_147 |= (safe_mul_func_int8_t_s_s(5L, g_73.f0));
    return p_11.f0;
}



static int16_t  func_15(union U7  p_16, struct S3  p_17, uint16_t  p_18, const union U7  p_19, uint64_t  p_20)
{ 
    uint64_t l_45 = 0x20128B80BBE90AECLL;
    if (g_3)
    { 
        for (p_17.f0 = 0; (p_17.f0 != 1); ++p_17.f0)
        { 
            return p_17.f2;
        }
    }
    else
    { 
        struct S1 l_28[4] = {{0xEFEC1A2CL,0xDBE4FCD5L},{0xEFEC1A2CL,0xDBE4FCD5L},{0xEFEC1A2CL,0xDBE4FCD5L},{0xEFEC1A2CL,0xDBE4FCD5L}};
        int i;
        for (g_22.f2 = 0; (g_22.f2 <= 1); g_22.f2 += 1)
        { 
            struct S1 l_27 = {-8L,0x9117A540L};
            int i;
            l_28[1] = ((g_21.f0 = g_26[g_22.f2]) , l_27);
            return g_26[g_22.f2];
        }
    }
    for (g_22.f2 = (-3); (g_22.f2 != 25); g_22.f2 = safe_add_func_int32_t_s_s(g_22.f2, 2))
    { 
        int16_t l_40 = 1L;
        struct S3 l_46 = {0x8C0F86F4L,1L,0x241E9715L};
        p_17.f2 = (((g_69 ^= ((p_16.f0 = (func_31((l_45 = (safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(l_40, (safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((g_22.f2 == g_22.f2), 0)), 0x27BE627823D12EF6LL)))), g_22.f1))), p_17.f1, l_46, p_16.f1) || 1UL)) == g_22.f1)) & 0xBAC7L) == p_17.f0);
    }
    return p_17.f0;
}



static int64_t  func_31(uint32_t  p_32, int16_t  p_33, struct S3  p_34, uint8_t  p_35)
{ 
    uint8_t l_58 = 0x14L;
    int32_t l_61[2][1];
    struct S1 l_63 = {1L,-1L};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_61[i][j] = 0x403CB7EAL;
    }
    for (g_22.f0 = 0; (g_22.f0 == 2); g_22.f0++)
    { 
        union U6 l_54 = {1UL};
        struct S2 l_57 = {{2L,-1L,8UL,9UL,0UL},0x22L,0xA4C9L,{0xF5CA2083L,0x156AC6DEL},0x280505B3L};
        p_34.f0 ^= (0x4ABA13E9L & ((safe_mul_func_uint16_t_u_u((!(l_57.f3.f0 = ((safe_sub_func_uint64_t_u_u(0x958A82D85846CF46LL, (((l_54 , ((safe_sub_func_uint64_t_u_u((g_21.f1 = ((g_3 > p_32) & p_33)), 3L)) , l_57)) , l_58) < 0xDAL))) ^ p_34.f1))), p_34.f2)) != l_58));
    }
    for (p_33 = 1; (p_33 >= 0); p_33 -= 1)
    { 
        int32_t l_65 = 0x59A1FF38L;
        int i;
        g_22.f0 = ((safe_lshift_func_int16_t_s_u(g_26[p_33], (g_26[p_33] , g_21.f0))) || g_21.f0);
        for (p_35 = 0; (p_35 <= 1); p_35 += 1)
        { 
            const struct S1 l_62[2] = {{-1L,1L},{-1L,1L}};
            int32_t l_64 = 0xF00AC9E8L;
            int i;
            for (g_21.f1 = 0; (g_21.f1 <= 1); g_21.f1 += 1)
            { 
                l_61[0][0] = p_32;
                l_63 = l_62[0];
            }
            ++g_66;
            if (g_26[p_33])
                break;
        }
    }
    return p_34.f0;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_21.f1, "g_21.f1", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_22.f2, "g_22.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_26[i], "g_26[i]", print_hash_value);

    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_73.f1, "g_73.f1", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
