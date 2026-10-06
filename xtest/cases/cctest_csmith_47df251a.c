// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_47df251a.c --- cctest case csmith_47df251a (csmith seed 1205806362)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa0384d78 */
/* @exp_ticks 0xbd4 */
/* @sim_err 10.44 */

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

// Options:   -s 1205806362 -o /tmp/csmith_gen_2y5xu3sl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int16_t  f0;
   int8_t  f1;
   int64_t  f2;
   int8_t  f3;
};

union U1 {
   uint16_t  f0;
   uint8_t  f1;
   const int64_t  f2;
};

union U2 {
   int64_t  f0;
   const struct S0  f1;
   int64_t  f2;
   uint16_t  f3;
};


static int32_t g_9[3] = {0xBF9ACF25L,0xBF9ACF25L,0xBF9ACF25L};
static uint32_t g_10[1] = {0x865B49D5L};
static uint16_t g_44 = 0x4F7DL;
static int64_t g_47[4][3] = {{(-1L),(-1L),0x056E99FD40FD7713LL},{(-1L),(-1L),0xD6AEAB66969E96C9LL},{(-1L),(-1L),0x056E99FD40FD7713LL},{(-1L),(-1L),0xD6AEAB66969E96C9LL}};
static int16_t g_63 = 1L;
static uint32_t g_66 = 0UL;
static int8_t g_110[2] = {(-7L),(-7L)};
static union U2 g_191 = {0L};
static int32_t g_220[2] = {0xEC4BBD00L,0xEC4BBD00L};
static struct S0 g_245 = {0x6AB9L,-1L,0x525A2B32743BDEAFLL,0x5AL};
static union U1 g_268 = {0x7FB8L};



static union U1  func_1(void);
static uint32_t  func_5(const int32_t  p_6);
static int32_t  func_16(uint64_t  p_17, uint32_t  p_18);
static int16_t  func_23(uint64_t  p_24, int64_t  p_25, const int32_t  p_26);




static union U1  func_1(void)
{ 
    uint32_t l_13 = 0x1479B69BL;
    int32_t l_14[5][5][4] = {{{0L,(-1L),9L,7L},{(-1L),0x889EC002L,(-1L),9L},{1L,0x920A6FF6L,3L,0L},{1L,(-1L),(-1L),1L},{(-1L),0L,9L,(-1L)}},{{0L,0x920A6FF6L,0x35290CE9L,7L},{0x889EC002L,(-1L),3L,(-1L)},{0x35290CE9L,(-1L),0x35290CE9L,3L},{9L,(-1L),1L,9L},{(-1L),3L,4L,(-1L)}},{{3L,(-1L),4L,4L},{(-1L),(-1L),1L,(-1L)},{9L,0xC47D1AFDL,0x35290CE9L,(-1L)},{0x35290CE9L,(-1L),3L,0x35290CE9L},{(-1L),(-1L),0x920A6FF6L,(-1L)}},{{(-1L),0xC47D1AFDL,4L,(-1L)},{0L,(-1L),3L,4L},{9L,(-1L),7L,(-1L)},{9L,3L,3L,9L},{0L,(-1L),4L,3L}},{{(-1L),(-1L),0x920A6FF6L,(-1L)},{(-1L),0L,3L,(-1L)},{0x35290CE9L,(-1L),0x35290CE9L,3L},{9L,(-1L),1L,9L},{(-1L),3L,4L,(-1L)}}};
    const uint16_t l_15 = 65535UL;
    int32_t l_88 = 0x3D7FDF8BL;
    uint16_t l_267[2][2][5] = {{{1UL,0xD5ECL,65529UL,0x691BL,0xD5ECL},{0xBAC0L,65529UL,65529UL,0xBAC0L,0x691BL}},{{0xD640L,0xBAC0L,0xE261L,0xD5ECL,0xD5ECL},{1UL,0xBAC0L,1UL,0x691BL,0xBAC0L}}};
    int i, j, k;
    l_14[3][0][3] = ((~(safe_add_func_uint32_t_u_u(func_5((safe_add_func_int32_t_s_s((l_88 = ((g_10[0] = g_9[0]) & ((safe_rshift_func_uint16_t_u_u((l_14[2][2][2] = l_13), l_15)) == ((func_16((0x7F039D3CD3624B67LL > l_13), l_13) && g_9[2]) < (-3L))))), 0x6A9CAF05L))), 4294967295UL))) < l_267[1][0][2]);
    return g_268;
}



static uint32_t  func_5(const int32_t  p_6)
{ 
    int64_t l_91[3];
    int32_t l_92[1][4][3] = {{{0x780EC7D2L,0x7EA7EABBL,0x7EA7EABBL},{0x780EC7D2L,0x7EA7EABBL,0x7EA7EABBL},{0x780EC7D2L,0x7EA7EABBL,0x7EA7EABBL},{0x780EC7D2L,0x7EA7EABBL,0x7EA7EABBL}}};
    struct S0 l_93 = {0xFC50L,0x83L,0x11122A84738BD3C8LL,1L};
    int32_t l_117 = (-1L);
    int32_t l_119 = 2L;
    uint32_t l_172 = 0x33656F6DL;
    struct S0 l_236 = {-2L,0xACL,1L,0xB9L};
    const union U1 l_258 = {65527UL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_91[i] = 8L;
    if ((g_9[1] = (((g_63 = ((safe_div_func_uint16_t_u_u(l_91[1], (((l_92[0][2][2] |= l_91[1]) <= (65528UL && (l_93 , l_91[2]))) , 0xC20AL))) , l_92[0][1][1])) ^ g_66) ^ l_93.f2)))
    { 
        int16_t l_103 = (-1L);
        int32_t l_104 = (-1L);
        int32_t l_173[3][2][3] = {{{0x441F78ADL,0L,0L},{0x927B1F48L,0xAAD10FCBL,0xAAD10FCBL}},{{0x441F78ADL,0L,0L},{0x927B1F48L,0xAAD10FCBL,0xAAD10FCBL}},{{0x441F78ADL,0L,0L},{0x927B1F48L,0xAAD10FCBL,0xAAD10FCBL}}};
        int i, j, k;
lbl_162:
        if (((safe_sub_func_uint16_t_u_u((l_104 ^= (((safe_rshift_func_uint8_t_u_u((~((0L || (l_103 |= ((((p_6 | (safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(((p_6 || (((p_6 > (-1L)) | 0x9909C2EEL) >= 0x00L)) | g_9[2]), l_93.f1)), g_9[0]))) , g_9[2]) < 1L) && g_44))) == g_47[2][2])), g_44)) & p_6) > p_6)), p_6)) != p_6))
        { 
            int32_t l_105 = 7L;
            int32_t l_109 = (-1L);
            g_9[2] = ((((l_105 = p_6) , 8L) , (l_104 = (g_110[1] &= (l_109 |= ((((!((safe_sub_func_uint64_t_u_u((((l_92[0][2][2] > (0xB6A6L ^ p_6)) < 0x3E4BL) > g_9[0]), (-4L))) , g_63)) && l_105) , l_93.f3) != g_44))))) >= l_103);
        }
        else
        { 
            int64_t l_118 = 0x8BFB5A67006BDA4CLL;
            int32_t l_129 = 1L;
            for (l_93.f2 = 0; (l_93.f2 == 3); l_93.f2 = safe_add_func_uint64_t_u_u(l_93.f2, 5))
            { 
                l_119 = ((p_6 | g_110[1]) == (safe_div_func_int32_t_s_s((g_9[0] |= ((9UL || (safe_lshift_func_int8_t_s_u(((l_117 = (l_92[0][1][1] &= l_91[0])) != p_6), p_6))) != l_91[1])), l_118)));
            }
            if (l_103)
                goto lbl_145;
            if ((p_6 | (safe_mul_func_uint8_t_u_u((l_129 = (safe_rshift_func_uint16_t_u_s(((((safe_add_func_int64_t_s_s((g_47[0][2] = (!((safe_div_func_uint64_t_u_u((0xFFL ^ (l_104 = 248UL)), p_6)) , 0x183DC7C6L))), p_6)) >= l_103) || g_110[1]) , g_66), p_6))), 0xE0L))))
            { 
                uint8_t l_130 = 1UL;
                l_104 = g_110[0];
                l_130++;
                if (p_6)
                    goto lbl_162;
            }
            else
            { 
lbl_145:
                g_9[0] = (safe_mul_func_uint16_t_u_u(1UL, ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(l_129, 6)), ((l_104 = l_118) | (((safe_lshift_func_int8_t_s_u((18446744073709551609UL | p_6), g_110[1])) | 0UL) < g_9[0])))), 5)), l_103)) < 0x809466F0L)));
                g_9[1] = (safe_add_func_int32_t_s_s(((safe_add_func_uint64_t_u_u(p_6, (safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s(((p_6 <= (((safe_mod_func_int8_t_s_s((safe_mod_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(g_10[0], 2)), 0x13D98987L)) , p_6) ^ 4L), p_6)), l_129)) && p_6) , 4UL)) | l_103), g_44)), p_6)))) ^ g_44), p_6));
            }
        }
        for (g_63 = 0; (g_63 == (-4)); --g_63)
        { 
            uint32_t l_171 = 1UL;
            int32_t l_175 = (-1L);
            uint8_t l_176[3][2][1] = {{{0xF5L},{0UL}},{{0xF5L},{0xF5L}},{{0UL},{0xF5L}}};
            int i, j, k;
            for (g_44 = 0; (g_44 <= 1); g_44 += 1)
            { 
                int32_t l_174 = 0xD6E16A95L;
                l_173[2][0][0] = ((l_119 = ((l_104 = (safe_unary_minus_func_uint64_t_u((((((!p_6) <= p_6) | (safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s(0x999B4F4DL, l_171)), 0x48925B6B4B3FC93ELL))) <= p_6) || 0xC1375103C868A9B3LL)))) != g_9[0])) != l_172);
                return l_174;
            }
            ++l_176[0][0][0];
        }
    }
    else
    { 
        int64_t l_197 = 0xE19F66018A576ED2LL;
        uint32_t l_198 = 0x7F5E4669L;
        int32_t l_252 = 0xF0F0B529L;
        int32_t l_266 = 0x32406541L;
        for (l_172 = (-3); (l_172 == 52); l_172++)
        { 
            int8_t l_181 = (-7L);
            uint8_t l_182 = 0xF9L;
            int32_t l_183 = 0x903EAC42L;
            l_181 &= (g_47[1][1] < (0xB72E676B47F3D201LL || p_6));
            l_183 = l_182;
            l_198 = (safe_add_func_uint8_t_u_u(((((+(p_6 >= (l_183 <= ((safe_rshift_func_uint8_t_u_u((g_191 , (~(safe_sub_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_u(9UL, 9)) >= p_6) & l_197), p_6)))), 5)) , g_66)))) > 0xE7L) | p_6) ^ p_6), l_181));
        }
        for (g_44 = (-9); (g_44 != 25); g_44 = safe_add_func_int32_t_s_s(g_44, 1))
        { 
            uint32_t l_217 = 0xFD47A3A9L;
            uint16_t l_221[4][5] = {{0xA2FDL,0xA2FDL,0xA2FDL,0xA2FDL,0xA2FDL},{1UL,1UL,1UL,1UL,1UL},{0xA2FDL,0xA2FDL,0xA2FDL,0xA2FDL,0xA2FDL},{1UL,1UL,1UL,1UL,1UL}};
            int32_t l_237 = 6L;
            int i, j;
            if (((safe_add_func_int16_t_s_s(p_6, (safe_lshift_func_uint8_t_u_u(((g_191.f0 = ((0xC88D01BAL & (safe_lshift_func_int8_t_s_s((!(safe_div_func_int16_t_s_s((g_63 = ((l_172 && (safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((+(safe_rshift_func_int8_t_s_u(p_6, 0))), 0x7B99C00F1287B45ALL)), g_10[0]))) & l_197)), 0x5550L))), p_6))) ^ 0x117DL)) , p_6), g_110[1])))) != l_198))
            { 
                if (l_217)
                    break;
                g_9[0] = (p_6 & ((safe_sub_func_int64_t_s_s(((((l_93 , (l_92[0][2][2] = g_10[0])) ^ (g_220[0] &= (g_110[1] | g_191.f0))) , l_221[1][0]) | 0UL), g_9[0])) < l_217));
            }
            else
            { 
                uint32_t l_238 = 0xDD2DD86DL;
                l_119 = ((safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((g_110[1] |= (g_9[1] > g_191.f0)) >= (safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((l_237 = (l_221[1][0] >= (((safe_mod_func_int16_t_s_s((l_236 , g_220[1]), 7L)) != p_6) > l_198))) && 0xAAL), l_117)), g_191.f3)), p_6)), g_9[0]))), p_6)), 0x3FDB6C3E7DB0B19ELL)) && l_238);
            }
            for (l_93.f3 = 11; (l_93.f3 > 12); l_93.f3 = safe_add_func_uint64_t_u_u(l_93.f3, 3))
            { 
                uint16_t l_253 = 1UL;
                l_252 = (safe_sub_func_int8_t_s_s(0xC7L, (safe_sub_func_int32_t_s_s(((g_245 , (safe_div_func_uint8_t_u_u((g_220[0] >= (safe_lshift_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((0x0DL || 0xE9L), l_198)) & l_117) < l_221[1][0]), l_198))), g_10[0]))) , l_221[2][0]), 0xD0A9E498L))));
                --l_253;
            }
            g_9[0] = ((((safe_lshift_func_uint8_t_u_u(((l_258 , ((l_252 = p_6) < (l_266 = (safe_lshift_func_uint8_t_u_s((~(((safe_rshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_66, g_10[0])), g_9[0])) & g_220[0]) || l_221[1][0])), l_236.f3))))) & l_92[0][1][2]), 6)) != 0x6D48L) && p_6) <= g_220[1]);
        }
        return g_191.f2;
    }
    return p_6;
}



static int32_t  func_16(uint64_t  p_17, uint32_t  p_18)
{ 
    int32_t l_39 = 6L;
    int32_t l_40 = 0x7C08A59CL;
    uint8_t l_85 = 3UL;
    l_85 |= (safe_add_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(0xA4B3L, func_23((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s((g_9[0] >= (safe_lshift_func_uint8_t_u_s((l_40 ^= ((!((+(safe_div_func_int32_t_s_s(((l_39 & 0x51ABE719L) || g_9[1]), p_17))) != 0xD3C5EBB4EE00B46FLL)) | l_39)), g_9[0]))), 14)) | g_9[0]) < p_18), 1)), g_9[2])), p_18, l_39))) , (-9L)), p_17));
    l_40 = (safe_lshift_func_uint16_t_u_u(l_40, 7));
    return l_39;
}



static int16_t  func_23(uint64_t  p_24, int64_t  p_25, const int32_t  p_26)
{ 
    int8_t l_41 = 0xA1L;
    int32_t l_84 = 0xAA41409BL;
    l_41 = (-10L);
    if ((safe_sub_func_uint64_t_u_u(p_24, 0x652F52174D4A52D8LL)))
    { 
        g_44++;
    }
    else
    { 
        int32_t l_64[5] = {0xDB73D5EAL,0xDB73D5EAL,0xDB73D5EAL,0xDB73D5EAL,0xDB73D5EAL};
        union U1 l_69 = {65535UL};
        int i;
        for (p_24 = 0; (p_24 <= 2); p_24 += 1)
        { 
            uint32_t l_61 = 1UL;
            int32_t l_62 = 0x2C224CEDL;
            for (l_41 = 0; (l_41 <= 2); l_41 += 1)
            { 
                union U1 l_54 = {4UL};
                int32_t l_65 = (-9L);
                int i, j;
                g_63 = ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u((l_54 , g_47[(p_24 + 1)][l_41]), 12)), 0)), 11)) != (((l_62 = (safe_rshift_func_int16_t_s_s((((safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_54.f0, l_61)), l_54.f1)) >= 18446744073709551608UL) ^ 0L), l_61))) == 0xA7CF8314CD5900A0LL) & l_41));
                l_65 = (g_9[2] & l_64[1]);
                g_66--;
            }
            for (l_62 = 2; (l_62 >= 0); l_62 -= 1)
            { 
                int8_t l_82 = 0xBDL;
                l_82 |= (((l_69 , (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(l_61, ((safe_div_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_div_func_uint32_t_u_u(0x261B24C0L, 9UL)), g_63)), g_66)) & g_47[3][1]))), g_66)), l_61))) == p_24) != g_66);
                if (g_9[0])
                    break;
                if (g_44)
                    continue;
            }
            for (g_63 = 0; (g_63 <= 2); g_63 += 1)
            { 
                uint32_t l_83 = 8UL;
                return l_83;
            }
        }
    }
    l_84 = p_25;
    return l_84;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_110[i], "g_110[i]", print_hash_value);

    }
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f2, "g_191.f2", print_hash_value);
    transparent_crc(g_191.f3, "g_191.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_220[i], "g_220[i]", print_hash_value);

    }
    transparent_crc(g_245.f0, "g_245.f0", print_hash_value);
    transparent_crc(g_245.f1, "g_245.f1", print_hash_value);
    transparent_crc(g_245.f2, "g_245.f2", print_hash_value);
    transparent_crc(g_245.f3, "g_245.f3", print_hash_value);
    transparent_crc(g_268.f0, "g_268.f0", print_hash_value);
    transparent_crc(g_268.f1, "g_268.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
