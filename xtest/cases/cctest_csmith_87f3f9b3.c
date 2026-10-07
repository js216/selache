// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_87f3f9b3.c --- cctest case csmith_87f3f9b3 (csmith seed 2280913331)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc431b2a5 */
/* @exp_ticks 0x10c3 */
/* @sim_err 3013 */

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

// Options:   -s 2280913331 -o /tmp/csmith_gen_bj0oltjk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint16_t  f1;
   uint64_t  f2;
};

union U1 {
   const uint32_t  f0;
   uint32_t  f1;
};

union U2 {
   struct S0  f0;
   const int16_t  f1;
   uint32_t  f2;
};


static int32_t g_13 = 1L;
static union U2 g_18[2] = {{{4L,65535UL,8UL}},{{4L,65535UL,8UL}}};
static uint8_t g_24 = 253UL;
static uint32_t g_31 = 0x400765E4L;
static struct S0 g_35 = {0x4BE495EEL,65535UL,7UL};
static int32_t g_81 = (-6L);
static uint64_t g_82[3][3] = {{0x2D9701DEE0D328F3LL,0x2D9701DEE0D328F3LL,0x2D9701DEE0D328F3LL},{18446744073709551606UL,0x3860FE7B97028AD0LL,18446744073709551606UL},{0x2D9701DEE0D328F3LL,0x2D9701DEE0D328F3LL,0x2D9701DEE0D328F3LL}};
static uint32_t g_83[4][3] = {{3UL,0x7D4E8587L,0UL},{3UL,3UL,0x7D4E8587L},{0x405962D9L,0x7D4E8587L,0x7D4E8587L},{0x7D4E8587L,3UL,0UL}};
static uint32_t g_134 = 0x608D2D9EL;



static union U2  func_1(void);
static const int16_t  func_15(union U2  p_16, int64_t  p_17);
static int64_t  func_19(union U1  p_20);
static uint32_t  func_21(union U1  p_22);




static union U2  func_1(void)
{ 
    int32_t l_2 = 0x85BF25CBL;
    union U1 l_23 = {0xC1DAB973L};
    int32_t l_52 = 0x18003DBEL;
    int8_t l_67[2][4] = {{0xA6L,1L,0xA6L,1L},{0xA6L,1L,0xA6L,1L}};
    int64_t l_78[5] = {0x812ED69965F2C5FDLL,0x812ED69965F2C5FDLL,0x812ED69965F2C5FDLL,0x812ED69965F2C5FDLL,0x812ED69965F2C5FDLL};
    int64_t l_114 = 0x834A4F5E2A8B94E1LL;
    union U2 l_137 = {{0xD8262CBFL,65533UL,0UL}};
    int i, j;
    if (l_2)
    { 
        uint32_t l_37[4];
        int32_t l_54 = 0xC551464EL;
        union U2 l_69 = {{0x1D5B9066L,65528UL,18446744073709551615UL}};
        struct S0 l_87 = {0x3F4AE4FBL,65535UL,0x59313D93154CD5CALL};
        int i;
        for (i = 0; i < 4; i++)
            l_37[i] = 0x23095C3CL;
        for (l_2 = 0; (l_2 < 19); l_2 = safe_add_func_int32_t_s_s(l_2, 5))
        { 
            uint8_t l_14 = 0xB3L;
            union U1 l_26 = {0xC017F215L};
            uint64_t l_51 = 0UL;
            int32_t l_68 = 0x21A3E708L;
            if ((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u(g_13, l_14)) < func_15(g_18[1], func_19((func_21(l_23) , l_26)))), 8)) <= 0x2BL) || 246UL) || g_18[1].f0.f2), l_37[1])), 3)))
            { 
                uint8_t l_44 = 0x8BL;
                int32_t l_53 = (-1L);
                int32_t l_55 = 0x77743AFFL;
                l_55 &= ((g_24 | g_13) | (((l_54 = (l_53 = ((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_44, (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((l_52 &= (safe_lshift_func_int16_t_s_u(l_51, 2))) & g_18[1].f0.f0), 3)), l_44)))), g_13)), g_24)) < l_26.f1))) > g_35.f1) > 0x29B02088L));
                g_18[1].f0.f0 = (g_35.f0 = (l_68 = (~(l_67[0][1] = (((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((l_26.f0 | (safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((g_24 = ((g_24 != (((((((g_18[1].f0.f2 | (g_31 = (((l_54 == l_14) && g_24) < 0L))) && g_35.f0) , g_13) == l_37[1]) == 2UL) < (-2L)) ^ 0xF2DBL)) , 0UL)), l_51)), 2UL))) , l_23.f0), 0x16L)), 65531UL)) || 254UL) == g_18[1].f0.f1)))));
            }
            else
            { 
                return l_69;
            }
            g_18[1].f0.f0 = (g_13 || (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s(((g_35.f2 & (g_31 &= (((safe_add_func_uint64_t_u_u(g_18[1].f0.f0, (safe_add_func_int64_t_s_s(0xD6C9D3DA5920033CLL, 0xF512441043A4231CLL)))) == g_35.f1) >= l_69.f0.f1))) , 0x47L), l_78[4])) != 0x526CL), 6)));
        }
        g_83[2][2] |= (g_18[1].f0.f0 = (((g_82[0][2] = (g_81 |= (0x04C0D6AFL || (safe_div_func_uint32_t_u_u(g_35.f1, (l_23 , g_35.f2)))))) > g_35.f0) & g_13));
        for (l_52 = 4; (l_52 >= 1); l_52 -= 1)
        { 
            int i;
            if ((l_78[l_52] != l_78[l_52]))
            { 
                int32_t l_86 = 0xE65B8C0BL;
                struct S0 l_98 = {1L,65535UL,0x8D8264474F4469BDLL};
                l_86 = ((safe_sub_func_uint8_t_u_u((g_31 || l_86), ((l_87 , (safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s(g_18[1].f0.f0, 7)) || (-8L)) == l_69.f0.f0), 0x90L)), l_78[l_52])), l_87.f0)), 18446744073709551615UL))) & l_78[l_52]))) <= g_83[2][2]);
                g_35 = l_98;
                g_18[1].f0 = (g_13 , l_69.f0);
            }
            else
            { 
                g_35 = g_18[1].f0;
            }
            g_35.f0 |= ((-8L) >= (safe_mod_func_int32_t_s_s((g_83[2][2] > (l_69.f0.f1 , 0xBD33L)), 0x55FAF6E0L)));
            g_35.f0 ^= (safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(g_82[0][2], (safe_rshift_func_uint8_t_u_u((l_69.f0.f0 = (~((safe_add_func_uint64_t_u_u((l_2 |= (safe_sub_func_uint32_t_u_u(0xB6BB073DL, (l_54 |= g_18[1].f0.f1)))), g_13)) != g_81))), 7)))), l_78[l_52])), 0x3F45L));
            for (g_35.f2 = 0; (g_35.f2 <= 2); g_35.f2 += 1)
            { 
                int32_t l_121 = 0x94711538L;
                int i, j;
                l_87 = (g_82[g_35.f2][g_35.f2] , ((l_114 > ((l_121 ^= (safe_rshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((0xCE4AD85202676B60LL != (((g_18[1] , g_83[0][0]) >= g_18[1].f0.f2) | 0x8EF4738C5593A3FBLL)), 0x05L)) && l_78[l_52]), l_78[l_52])) ^ g_35.f0), g_24))) < g_35.f2)) , g_35));
            }
        }
    }
    else
    { 
        int64_t l_131 = 3L;
        int32_t l_132 = 1L;
        int32_t l_133[5][2] = {{0x7A473E46L,0x7A473E46L},{0x7A473E46L,0x7A473E46L},{0x7A473E46L,0x7A473E46L},{0x7A473E46L,0x7A473E46L},{0x7A473E46L,0x7A473E46L}};
        int i, j;
        g_35.f0 ^= (safe_add_func_uint64_t_u_u((0x5D4B2AF2L == (+(g_35.f1 > (((safe_rshift_func_int16_t_s_s(((-4L) < (((l_131 = ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_31, g_18[1].f0.f0)), 0xD97AL)) != g_35.f1)) < l_23.f1) & l_67[1][3])), g_18[1].f0.f2)) == 0x29419120D2D4BDACLL) == l_132)))), g_13));
        g_134--;
    }
    return l_137;
}



static const int16_t  func_15(union U2  p_16, int64_t  p_17)
{ 
    uint16_t l_36 = 0xC29BL;
    g_18[1].f0.f0 ^= l_36;
    return l_36;
}



static int64_t  func_19(union U1  p_20)
{ 
    uint32_t l_27 = 9UL;
    int8_t l_28[4] = {0x1DL,0x1DL,0x1DL,0x1DL};
    int64_t l_32 = 0x89E17716E3113783LL;
    struct S0 l_34 = {0x74C3EEC7L,0xF5CFL,0xB4E52275DD3610CBLL};
    int i;
    l_27 = 0x002891BAL;
    for (p_20.f1 = 0; (p_20.f1 <= 3); p_20.f1 += 1)
    { 
        int32_t l_33 = (-9L);
        int i;
        g_31 &= (8L || (safe_mod_func_int64_t_s_s(0xE10D32DE9E5A9390LL, l_28[p_20.f1])));
        for (g_24 = 0; (g_24 <= 3); g_24 += 1)
        { 
            l_33 = (l_32 = 0xE2C23779L);
        }
        l_34 = g_18[1].f0;
    }
    g_35 = l_34;
    return l_34.f1;
}



static uint32_t  func_21(union U1  p_22)
{ 
    uint32_t l_25 = 0x64F943AFL;
    l_25 = (g_24 = 3L);
    return l_25;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_18[i].f0.f0, "g_18[i].f0.f0", print_hash_value);
        transparent_crc(g_18[i].f0.f1, "g_18[i].f0.f1", print_hash_value);
        transparent_crc(g_18[i].f0.f2, "g_18[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_82[i][j], "g_82[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_134, "g_134", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
