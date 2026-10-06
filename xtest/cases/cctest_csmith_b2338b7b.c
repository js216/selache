// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b2338b7b.c --- cctest case csmith_b2338b7b (csmith seed 2989722491)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc27e82d0 */
/* @exp_ticks 0x1808 */
/* @sim_err 7.30 */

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

// Options:   -s 2989722491 -o /tmp/csmith_gen_z1n62ix1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int32_t  f1;
   uint16_t  f2;
   int32_t  f3;
   uint8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
};
#pragma pack(pop)

struct S2 {
   uint8_t  f0;
   struct S0  f1;
   const uint8_t  f2;
   struct S0  f3;
   uint8_t  f4;
   uint8_t  f5;
};

union U4 {
   struct S1  f0;
};


static uint8_t g_2 = 1UL;
static union U4 g_13 = {{-9L}};
static uint8_t g_31[4] = {0xE7L,0xE7L,0xE7L,0xE7L};
static int64_t g_32 = 0L;
static uint8_t g_42[2] = {0xE4L,0xE4L};
static int16_t g_61 = 0x447DL;
static int32_t g_67[1][5][5] = {{{0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L},{0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L},{0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L},{0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L},{0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L,0xBE56F420L}}};
static int8_t g_116[3] = {0xBDL,0xBDL,0xBDL};
static struct S0 g_122 = {0x683EL,1L,65533UL,0x3C67237AL,0x67L};
static int32_t g_125 = 8L;
static int8_t g_208 = 0x06L;
static uint32_t g_209 = 8UL;
static int32_t g_295 = 1L;
static uint64_t g_336[1] = {0x747386AE05FD4D0DLL};



static uint32_t  func_1(void);
static struct S0  func_6(struct S2  p_7, uint8_t  p_8);
static struct S2  func_9(struct S1  p_10, union U4  p_11);
static struct S0  func_16(struct S0  p_17, uint16_t  p_18, int16_t  p_19, uint32_t  p_20);




static uint32_t  func_1(void)
{ 
    int32_t l_5 = 0L;
    struct S1 l_12 = {6L};
    struct S1 l_249[4] = {{-1L},{-1L},{-1L},{-1L}};
    int32_t l_261[1][5][5] = {{{0L,1L,0L,0L,1L},{1L,0L,0x8373BB44L,0L,0x8373BB44L},{0L,0L,1L,0L,0L},{0x8373BB44L,0L,0x8373BB44L,0x8373BB44L,0L},{0L,0x8373BB44L,0x8373BB44L,0L,0x8373BB44L}}};
    struct S0 l_312 = {0UL,-9L,3UL,-1L,0xF9L};
    int i, j, k;
    if (g_2)
    { 
        uint64_t l_104[2];
        int32_t l_250 = 0L;
        int i;
        for (i = 0; i < 2; i++)
            l_104[i] = 6UL;
        for (g_2 = 25; (g_2 <= 60); ++g_2)
        { 
            l_5 |= g_2;
            g_122 = func_6(func_9(l_12, g_13), l_104[1]);
        }
        l_250 = ((safe_div_func_int64_t_s_s((safe_sub_func_int16_t_s_s(0x8E78L, (((g_13 = g_13) , (safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_12.f0 = g_31[3]), (l_249[0] , l_5))), 0xE280L))) == 3UL))), g_2)) || l_12.f0);
    }
    else
    { 
        uint16_t l_256[5];
        int32_t l_258 = 1L;
        int32_t l_262[2][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
        uint64_t l_294 = 0x3ABB43ABC618C9A2LL;
        struct S0 l_311 = {0x8BCEL,-1L,0xE1F5L,0x546AA6A8L,249UL};
        int32_t l_313 = (-1L);
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_256[i] = 1UL;
        if ((safe_sub_func_uint64_t_u_u(((+(g_122.f1 <= (func_9(l_249[0], (((safe_div_func_int32_t_s_s((((g_67[0][0][3] , (g_122.f3 && l_256[0])) == 0L) , l_12.f0), g_122.f1)) || l_5) , g_13)) , 0x5DE6A0B4DBAC1779LL))) <= 0x9569L), g_116[0])))
        { 
            int32_t l_257 = 0xB65CB5CBL;
            int32_t l_259 = (-1L);
            int32_t l_260 = 1L;
            uint16_t l_263 = 2UL;
            l_263--;
            if (g_31[3])
            { 
                int32_t l_282 = 0xCF99E586L;
                int64_t l_293 = 0x08B7ED7CC9DE943ALL;
                l_258 = g_209;
                g_295 = (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_282 <= ((((safe_mod_func_int8_t_s_s((l_259 = (((safe_rshift_func_uint8_t_u_u(g_42[0], (safe_div_func_int8_t_s_s(g_116[2], (safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(((l_256[0] != l_293) , l_294), g_116[2])), g_295)))))) ^ l_282) >= g_295)), g_42[1])) != g_116[0]) , g_209) | 4L)), g_116[0])), 1L)), l_282)), g_122.f1)) & 1UL), g_122.f0)), l_294)), 6)) > 18446744073709551606UL), g_2));
                l_262[1][2][1] = (((((safe_mod_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(7UL, (l_12.f0 = g_209))), (g_42[1] && (safe_div_func_int64_t_s_s((((g_122.f2 == l_282) < l_262[1][1][1]) , g_125), g_42[0]))))) > 255UL), g_13.f0.f0)) || l_293) == g_61) <= l_263) <= 1L);
            }
            else
            { 
                uint32_t l_310[4][1][1] = {{{0x3F0A4CBCL}},{{0x50C58BADL}},{{0x3F0A4CBCL}},{{0x50C58BADL}}};
                int i, j, k;
                g_67[0][2][2] = ((safe_div_func_int16_t_s_s((((((((safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(l_310[0][0][0], (2UL != l_261[0][3][4]))), (((g_122 = func_16((l_312 = l_311), l_310[0][0][0], l_310[1][0][0], l_310[2][0][0])) , g_122) , g_122.f2))) != 0xA5A9EFD839D0093ELL) || l_259) < l_311.f1) & l_256[0]) ^ g_31[1]) , l_259), l_313)) == l_261[0][3][4]);
                l_259 ^= (safe_mul_func_int8_t_s_s(((((g_13 , l_310[3][0][0]) && (safe_sub_func_int32_t_s_s((((safe_unary_minus_func_uint64_t_u((l_313 && g_42[0]))) <= l_310[0][0][0]) <= 1L), l_263))) & g_116[0]) || g_61), l_262[1][2][1]));
            }
        }
        else
        { 
            int64_t l_328 = 0L;
            int64_t l_330 = 0x6D6E096090FFD3EELL;
            int16_t l_333 = 0xDDABL;
            g_125 = (!(safe_rshift_func_uint8_t_u_s((((safe_sub_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((g_67[0][2][0] >= (safe_rshift_func_uint16_t_u_u(l_328, g_31[3]))) , (safe_unary_minus_func_uint32_t_u(g_125))), g_31[1])), l_328)) ^ l_330) , 0xA4L), l_261[0][1][1])));
            for (g_2 = 3; (g_2 == 8); g_2++)
            { 
                g_125 = l_261[0][3][4];
                g_67[0][2][2] = (0xF784793BL ^ ((g_122.f1 ^ l_333) | (safe_sub_func_uint8_t_u_u(2UL, 0xB8L))));
                g_336[0]++;
            }
        }
    }
    for (l_312.f0 = 0; (l_312.f0 <= 3); l_312.f0 += 1)
    { 
        return g_31[1];
    }
    return g_67[0][1][3];
}



static struct S0  func_6(struct S2  p_7, uint8_t  p_8)
{ 
    uint64_t l_128 = 0xAFFF8CD5190A736CLL;
    int32_t l_129 = (-9L);
    int32_t l_131 = 0x1D3E0DDAL;
    int32_t l_132 = 0xDE09C777L;
    int32_t l_133 = (-1L);
    int32_t l_135 = 0xAAE15D1EL;
    int32_t l_136[1];
    uint8_t l_188 = 0UL;
    int64_t l_195 = 0x8980C72C318DF625LL;
    uint32_t l_202 = 4294967290UL;
    union U4 l_207[4] = {{{0xD59B1659L}},{{0xD59B1659L}},{{0xD59B1659L}},{{0xD59B1659L}}};
    struct S0 l_240 = {5UL,6L,0UL,-3L,0xB8L};
    int i;
    for (i = 0; i < 1; i++)
        l_136[i] = (-1L);
    for (p_7.f1.f0 = (-25); (p_7.f1.f0 != 3); ++p_7.f1.f0)
    { 
        int8_t l_119 = 0L;
        int32_t l_130 = 0xC3A65307L;
        int32_t l_134 = 0x32C18EFFL;
        uint16_t l_137 = 6UL;
        for (g_13.f0.f0 = (-12); (g_13.f0.f0 < 22); g_13.f0.f0 = safe_add_func_uint16_t_u_u(g_13.f0.f0, 1))
        { 
            int16_t l_117 = 1L;
            int32_t l_118 = 0L;
            if (((func_16(func_16(p_7.f3, (safe_mul_func_int16_t_s_s(0x7C98L, (((safe_add_func_int8_t_s_s((l_117 = (g_32 ^ ((g_116[0] ^= (~(((((((safe_mod_func_uint8_t_u_u(p_7.f1.f1, 0x19L)) == 0xF4L) > p_7.f1.f3) != p_7.f1.f2) ^ p_7.f1.f4) , g_67[0][2][3]) != 0xC4L))) >= 9UL))), 0UL)) , 0x1C0EA5BE4CFF9C7BLL) | l_118))), p_7.f3.f0, l_119), g_31[3], g_2, g_61) , 0x4896CD4106AF828DLL) >= p_7.f2))
            { 
                int64_t l_120 = 0L;
                l_120 = 0x7F53FFDEL;
            }
            else
            { 
                struct S0 l_121 = {0xE399L,0x123B753BL,0UL,3L,0x73L};
                return l_121;
            }
            return g_122;
        }
        if (((safe_lshift_func_int8_t_s_s(((g_61 = (g_116[0] >= ((g_125 = p_7.f1.f0) && (p_7.f3.f3 , (safe_mul_func_int16_t_s_s(l_128, g_67[0][2][2])))))) & l_119), 7)) == l_119))
        { 
            return p_7.f3;
        }
        else
        { 
            l_129 = 0L;
            if (p_7.f1.f0)
                continue;
        }
        --l_137;
    }
    if ((!g_67[0][2][2]))
    { 
        int32_t l_168 = 0xEC708496L;
        int32_t l_170 = (-1L);
        int32_t l_172 = 0xD9789760L;
        for (g_122.f3 = (-16); (g_122.f3 > 3); ++g_122.f3)
        { 
            int64_t l_169 = (-1L);
            int32_t l_171 = 0x28CBB7F4L;
            uint32_t l_173 = 0xE34C1BD7L;
            int32_t l_189[3];
            int32_t l_190 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_189[i] = (-1L);
            l_135 |= (safe_lshift_func_uint16_t_u_u(((((!((safe_mod_func_int8_t_s_s((g_42[0] && (safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint16_t_u_u(((g_122.f2++) && (+5L)), 0)))), (g_122.f0--))) <= ((safe_add_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(g_2, l_168)), g_61)) == 0xB3D8D00BA8EAFA31LL) || g_116[0]), 1UL)) ^ p_7.f1.f1)), l_169)), (-1L)))), 0xDFL)) | g_42[1])) , g_31[3]) < 0x59C1A491L) <= 2L), 14));
            l_173++;
            l_190 ^= ((safe_lshift_func_uint8_t_u_u(255UL, ((l_189[0] = ((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int8_t_s(g_125)) ^ (safe_add_func_int8_t_s_s((0x237DB962L || (l_171 = ((g_122.f0++) != (p_7.f3.f2 = ((p_7.f1.f2 = (safe_lshift_func_int8_t_s_u((!0xDC97L), l_188))) ^ g_31[3]))))), 0x84L))), 0x67L)) != g_42[1])) >= p_7.f3.f0))) ^ l_172);
        }
    }
    else
    { 
        int32_t l_194 = 0x04C13849L;
        int16_t l_196 = 3L;
        int32_t l_197 = (-6L);
        int32_t l_198 = (-5L);
        int32_t l_199 = (-1L);
        int32_t l_200 = 0x1DAC05CEL;
        int32_t l_201[3];
        int i;
        for (i = 0; i < 3; i++)
            l_201[i] = 0L;
        l_131 = ((g_31[2] <= ((((safe_mul_func_int16_t_s_s(l_128, (+p_8))) == (l_194 || p_7.f1.f4)) , l_136[0]) , g_125)) <= l_136[0]);
        ++l_202;
    }
    if ((((g_209 = ((l_129 = (safe_div_func_int64_t_s_s(((g_116[2] = (l_136[0] = p_7.f3.f1)) , 0x985818B2649211A3LL), ((g_42[0] <= ((l_207[0] , 0xE6L) <= p_7.f1.f3)) ^ g_208)))) != l_188)) >= 0xFD75004CL) || p_7.f2))
    { 
        uint32_t l_219 = 0x888BD116L;
        int32_t l_220 = 0x685FEB4FL;
        g_67[0][4][0] = g_32;
        l_220 = (safe_add_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((g_122.f1 | ((g_116[1] = (p_7.f3.f3 , ((safe_mul_func_int16_t_s_s(((g_13.f0.f0 >= (~((safe_mul_func_uint8_t_u_u(1UL, 0UL)) | l_219))) | p_7.f1.f2), g_116[0])) >= g_122.f4))) , l_202)), 0L)) ^ l_195) | g_31[0]), g_42[1]));
    }
    else
    { 
        const int32_t l_232 = 4L;
        int32_t l_239 = (-4L);
        l_239 ^= (safe_rshift_func_int8_t_s_u(((((((safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_unary_minus_func_int16_t_s((((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((((-1L) >= (l_232 == (safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((((l_133 = (4294967295UL <= 0x0E986754L)) , g_122.f3) <= 0x84EDDFC6L), g_208)), (-1L))), 2L)))) ^ p_7.f2), g_31[3])), g_13.f0.f0)) <= 0x0AL) == p_7.f5))), p_7.f5)), g_61)) , p_7.f3.f4) | (-1L)) | 1L) >= l_232) , 7L), 7));
    }
    return l_240;
}



static struct S2  func_9(struct S1  p_10, union U4  p_11)
{ 
    const uint64_t l_22 = 0x90ACEFCE06DFE535LL;
    struct S0 l_24 = {0x674DL,0x070A6219L,0xF40BL,-3L,255UL};
    uint64_t l_43[2][3][5] = {{{1UL,1UL,1UL,1UL,1UL},{0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL},{1UL,1UL,1UL,1UL,1UL}},{{0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL},{1UL,1UL,1UL,1UL,1UL},{0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL,0x38156AC6DEA28050LL,0xA3FEE22E7E12F400LL}}};
    int32_t l_83 = 0xCCEA890DL;
    struct S2 l_103 = {0xB0L,{1UL,0xDAF641A1L,0x99A7L,0x949AADFCL,0x8EL},7UL,{65532UL,-9L,0x255CL,-1L,0x61L},255UL,0xACL};
    int i, j, k;
    for (p_11.f0.f0 = 0; (p_11.f0.f0 > 19); p_11.f0.f0 = safe_add_func_int8_t_s_s(p_11.f0.f0, 4))
    { 
        struct S0 l_21 = {0x1D0CL,-6L,8UL,-3L,251UL};
        int32_t l_41 = (-5L);
        uint64_t l_81[5][3][2] = {{{18446744073709551615UL,0x04FBFD2E0221BC3FLL},{0x4738E283F91D89D7LL,0xD562F9B9B50EBCE0LL},{0xEC415B45A7EABDE2LL,18446744073709551607UL}},{{0x04FBFD2E0221BC3FLL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL},{0x04FBFD2E0221BC3FLL,18446744073709551607UL}},{{0xEC415B45A7EABDE2LL,0xD562F9B9B50EBCE0LL},{0x4738E283F91D89D7LL,0x04FBFD2E0221BC3FLL},{18446744073709551615UL,0x4738E283F91D89D7LL}},{{0UL,18446744073709551613UL},{0UL,0x4738E283F91D89D7LL},{18446744073709551615UL,0x04FBFD2E0221BC3FLL}},{{0x4738E283F91D89D7LL,0xD562F9B9B50EBCE0LL},{0xEC415B45A7EABDE2LL,18446744073709551607UL},{0x04FBFD2E0221BC3FLL,18446744073709551607UL}}};
        const int8_t l_93 = 7L;
        int i, j, k;
        l_24 = func_16(l_21, (0UL >= (((p_10 , (((6UL < 0xE8L) , g_2) ^ l_22)) == p_10.f0) < l_22)), g_13.f0.f0, l_22);
        for (l_24.f0 = (-15); (l_24.f0 == 7); ++l_24.f0)
        { 
            g_32 = ((g_31[3] = (((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((g_13.f0 = p_11.f0) , (g_13.f0.f0 , p_11)) , l_21.f1), p_11.f0.f0)), g_2)) <= p_11.f0.f0) | p_10.f0)) > g_2);
        }
        if ((g_31[2] && (safe_sub_func_int64_t_s_s((((g_42[1] |= (safe_add_func_int8_t_s_s((l_21.f0 || 0x4CL), (l_41 = (((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((g_13.f0.f0 <= g_2), p_10.f0)), 5)) & p_11.f0.f0) , g_2))))) >= l_43[0][0][3]) && 8L), 0x6E1A5BDB26F1A7E1LL))))
        { 
            const int32_t l_92 = 0L;
            if (p_11.f0.f0)
            { 
                g_13.f0.f0 &= (safe_mod_func_int8_t_s_s(((-2L) != ((safe_sub_func_int8_t_s_s(((0L | 0xDAL) , (safe_add_func_uint32_t_u_u(0UL, p_10.f0))), l_43[1][1][0])) && l_21.f2)), 0xE3L));
                if (g_31[3])
                    break;
            }
            else
            { 
                uint32_t l_64 = 18446744073709551615UL;
                struct S0 l_82 = {0x7EEDL,1L,65535UL,-1L,0x71L};
                p_10.f0 = ((((g_42[1] , ((~((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(l_24.f1, ((l_41 = (0x65E72B4CL > (safe_lshift_func_uint16_t_u_s((((safe_rshift_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_u((g_32 & g_61), l_24.f0)) > 0x3A18L) > l_24.f2) < g_61), 5)) != g_2) >= 0UL), 6)))) , 18446744073709551612UL))), 0x75L)) , 18446744073709551615UL)) ^ p_11.f0.f0)) , 2L) <= (-3L)) == l_22);
                g_67[0][2][2] = ((safe_add_func_uint8_t_u_u((l_64 == g_31[3]), (g_31[2] != (safe_mod_func_int32_t_s_s((g_13.f0.f0 &= (1UL > l_22)), 4294967295UL))))) > p_10.f0);
                l_83 ^= (safe_div_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((p_10.f0 < p_10.f0) & (((func_16(func_16(((+((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((p_11.f0.f0 || (-5L)), l_21.f0)), l_81[4][0][1])) >= g_31[3])) , l_82), p_10.f0, g_67[0][2][2], g_61), l_81[4][0][1], p_11.f0.f0, p_11.f0.f0) , 1UL) >= 0UL) <= 0L)), g_42[0])), g_67[0][4][4])), g_61)), g_42[0]));
            }
            l_83 |= (((safe_mod_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s(65535UL, 12)) < ((((p_11.f0.f0 , g_42[1]) | 0xDCBD5DFFL) <= l_92) , 0UL)) && 1UL), 65533UL)) , 0x26758D62C3E9071ELL) == g_42[1]), p_10.f0)) | l_93) ^ 0L);
        }
        else
        { 
            g_67[0][1][1] &= (p_10.f0 = (safe_lshift_func_uint16_t_u_s((~((safe_add_func_int8_t_s_s(((l_41 = g_31[0]) ^ ((safe_rshift_func_int8_t_s_u((0xFA126CF2L != (7UL >= ((p_10.f0 == 0x0E1BB5F0L) & g_61))), 1)) == g_2)), l_24.f2)) , l_21.f4)), 8)));
        }
    }
    return l_103;
}



static struct S0  func_16(struct S0  p_17, uint16_t  p_18, int16_t  p_19, uint32_t  p_20)
{ 
    struct S0 l_23 = {0xF5DDL,0x3018177CL,0x1863L,0x78472532L,255UL};
    return l_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13.f0.f0, "g_13.f0.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_67[i][j][k], "g_67[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_116[i], "g_116[i]", print_hash_value);

    }
    transparent_crc(g_122.f0, "g_122.f0", print_hash_value);
    transparent_crc(g_122.f1, "g_122.f1", print_hash_value);
    transparent_crc(g_122.f2, "g_122.f2", print_hash_value);
    transparent_crc(g_122.f3, "g_122.f3", print_hash_value);
    transparent_crc(g_122.f4, "g_122.f4", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_336[i], "g_336[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
