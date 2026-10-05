// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d59d70bc.c --- cctest case csmith_d59d70bc (csmith seed 3583865020)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6d856799 */
/* @exp_ticks 0xe69 */
/* @sim_err 4.85 */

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

// Options:   -s 3583865020 -o /tmp/csmith_gen_i63tlzdi/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int8_t  f0;
   const int64_t  f1;
   uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint32_t  f0;
   uint16_t  f1;
   uint32_t  f2;
   const int32_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

struct S2 {
   const struct S1  f0;
};

struct S3 {
   uint32_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   int8_t  f4;
   int16_t  f5;
};

struct S4 {
   uint64_t  f0;
   int64_t  f1;
};

struct S5 {
   const int8_t  f0;
   uint8_t  f1;
   uint16_t  f2;
   const int32_t  f3;
};

union U6 {
   int16_t  f0;
   struct S5  f1;
   struct S2  f2;
};


static int64_t g_16[4][3][3] = {{{(-1L),0xE05243B9C309AB83LL,4L},{4L,0x37F4A7D2AE857B1ALL,4L},{6L,(-1L),4L}},{{4L,4L,0x51162D50C857617CLL},{(-10L),(-1L),(-1L)},{0x51162D50C857617CLL,0x37F4A7D2AE857B1ALL,(-10L)}},{{(-10L),0xE05243B9C309AB83LL,(-10L)},{4L,0x51162D50C857617CLL,(-10L)},{6L,6L,(-1L)}},{{4L,0x51162D50C857617CLL,0x51162D50C857617CLL},{(-1L),0xE05243B9C309AB83LL,4L},{4L,0x37F4A7D2AE857B1ALL,4L}}};
static int16_t g_19 = 0xBD1AL;
static uint64_t g_21[3] = {0UL,0UL,0UL};
static int32_t g_24 = 0xB6910C33L;
static uint32_t g_29 = 0xF668CDE3L;
static int32_t g_39 = 0L;
static uint16_t g_40 = 0UL;
static struct S4 g_74 = {18446744073709551610UL,1L};
static struct S3 g_100 = {0xD0D1FC1CL,0x74C20F6EBCB29D2FLL,1UL,1UL,0x51L,0xB95FL};
static uint32_t g_103 = 3UL;
static int32_t g_181 = 1L;
static struct S1 g_223 = {0xECEE319EL,0xED03L,2UL,5L,0xEDEC0B913E921230LL};
static struct S4 g_225 = {0x32080C0C3E404C5CLL,1L};



static uint32_t  func_1(void);
static struct S3  func_2(struct S4  p_3, struct S4  p_4, int32_t  p_5);
static struct S1  func_6(uint16_t  p_7, int32_t  p_8, uint8_t  p_9, int32_t  p_10);
static int32_t  func_12(const struct S5  p_13, int32_t  p_14);




static uint32_t  func_1(void)
{ 
    uint16_t l_11 = 0x6B5BL;
    const struct S5 l_15 = {1L,0x80L,3UL,0L};
    struct S4 l_224 = {0x8037F3D1E7D8B5B9LL,9L};
    struct S3 l_227 = {0xFDFA3877L,0x1552BA37C6CF8349LL,0xCD83B648L,0x1D9C005DL,-8L,0x0AD2L};
    l_227 = func_2((func_6(l_11, func_12(l_15, g_16[1][1][2]), g_16[1][1][2], l_15.f0) , l_224), g_225, g_100.f2);
    return l_227.f1;
}



static struct S3  func_2(struct S4  p_3, struct S4  p_4, int32_t  p_5)
{ 
    struct S3 l_226[5] = {{0xDDF14D3CL,0x5306BD755E538C65LL,9UL,18446744073709551611UL,1L,-1L},{0xDDF14D3CL,0x5306BD755E538C65LL,9UL,18446744073709551611UL,1L,-1L},{0xDDF14D3CL,0x5306BD755E538C65LL,9UL,18446744073709551611UL,1L,-1L},{0xDDF14D3CL,0x5306BD755E538C65LL,9UL,18446744073709551611UL,1L,-1L},{0xDDF14D3CL,0x5306BD755E538C65LL,9UL,18446744073709551611UL,1L,-1L}};
    int i;
    return l_226[0];
}



static struct S1  func_6(uint16_t  p_7, int32_t  p_8, uint8_t  p_9, int32_t  p_10)
{ 
    int32_t l_26 = (-2L);
    int32_t l_27 = 0x1BBDB817L;
    int32_t l_28 = 1L;
    int32_t l_30 = (-1L);
    struct S0 l_43 = {0L,0x61BBCB567DFB9DB6LL,0UL};
    struct S2 l_85 = {{9UL,0x8704L,18446744073709551613UL,0x1F98D321L,0x0EF9F67763B3A314LL}};
    uint32_t l_143 = 0UL;
    uint8_t l_144 = 0x0CL;
    int16_t l_145[1][3];
    int64_t l_159 = 1L;
    union U6 l_174 = {0x0A3BL};
    struct S3 l_185[5] = {{0UL,18446744073709551615UL,0x2F1F12ECL,0x1B309466L,0x2EL,0x2D4CL},{0UL,18446744073709551615UL,0x2F1F12ECL,0x1B309466L,0x2EL,0x2D4CL},{0UL,18446744073709551615UL,0x2F1F12ECL,0x1B309466L,0x2EL,0x2D4CL},{0UL,18446744073709551615UL,0x2F1F12ECL,0x1B309466L,0x2EL,0x2D4CL},{0UL,18446744073709551615UL,0x2F1F12ECL,0x1B309466L,0x2EL,0x2D4CL}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_145[i][j] = 0xFFB9L;
    }
    l_30 = ((g_21[1] , ((g_16[1][1][2] , (g_24 ^= 1L)) == (g_29 = ((~(l_28 |= (l_27 &= ((l_26 > l_26) <= g_16[1][1][2])))) > g_16[1][1][2])))) & 4294967288UL);
lbl_41:
    g_40 &= (g_39 = (g_24 = ((g_19 , (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_u(((((safe_div_func_uint32_t_u_u(l_27, ((l_28 , l_27) & l_30))) , 0x4F4DL) > g_16[1][1][2]) || p_7), 0)) < 8UL), 7)), l_28))) ^ p_7)));
    if (p_7)
    { 
        if (g_40)
            goto lbl_41;
    }
    else
    { 
        int32_t l_42[3];
        uint64_t l_46 = 0xA39DA5D7A2328941LL;
        int32_t l_80 = 0x0F62EB7BL;
        int32_t l_82 = 0xAF45EF5DL;
        int64_t l_96 = 1L;
        uint8_t l_97 = 0x96L;
        struct S5 l_109 = {1L,0xEBL,0x030DL,0x63A0E5F2L};
        int32_t l_160 = (-10L);
        struct S3 l_186 = {0xA3A345BDL,1UL,0x33DD79A8L,18446744073709551615UL,0x76L,1L};
        int i;
        for (i = 0; i < 3; i++)
            l_42[i] = 0xC0DB1B79L;
        if ((((l_42[0] , (l_43 , (((1L | 1UL) != g_39) >= 1L))) , g_39) | p_9))
        { 
            for (p_9 = 0; (p_9 != 47); ++p_9)
            { 
                g_39 = 0x30CFEF66L;
                if (g_16[3][1][2])
                    break;
            }
            ++l_46;
        }
        else
        { 
            int16_t l_49 = 0x846FL;
            int32_t l_56 = 1L;
            l_56 = ((((l_49 <= g_24) == 0x8B9DDA26L) != (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(65528UL, l_42[0])), l_43.f0)), g_21[1]))) | p_7);
            for (l_46 = 0; (l_46 < 23); l_46++)
            { 
                uint32_t l_59 = 0xED92BB84L;
                int32_t l_75 = 1L;
                g_24 |= 0x80B5C327L;
                --l_59;
                l_56 = (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u((((safe_lshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(p_8, p_9)), 5)) != (safe_lshift_func_int8_t_s_u(((g_74 , (l_75 = (-1L))) | g_21[0]), l_56))) > g_19), p_8)) ^ 0xBAD57AD3C07AF8E1LL), 18446744073709551614UL)), p_10));
            }
            l_82 &= (g_24 = (safe_div_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((l_80 = g_74.f0), (l_56 = ((g_19 = p_7) || (p_7 = (g_74 , (+l_42[2]))))))), 0xCBL)));
        }
        if (((safe_sub_func_uint8_t_u_u(g_16[3][2][1], ((((((l_85 , p_10) <= (safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((l_43.f1 >= 3L), l_82)), 7)) > g_74.f0), l_96)) , l_97), l_85.f0.f1)), l_85.f0.f3))) ^ 18446744073709551615UL) || g_21[1]) < 1UL) , 0x5FL))) , l_85.f0.f1))
        { 
            int32_t l_102[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
            int i, j;
            for (g_74.f0 = 0; (g_74.f0 >= 34); g_74.f0 = safe_add_func_int16_t_s_s(g_74.f0, 8))
            { 
                struct S3 l_101 = {0x62773D59L,18446744073709551615UL,0xBC9A48E5L,0x97493B57L,0x29L,0x7D0CL};
                l_101 = g_100;
                g_103--;
            }
        }
        else
        { 
            struct S4 l_108 = {0UL,0x4AB3051342B15AC1LL};
            int32_t l_129 = 1L;
            int32_t l_146 = 0xABB6E3EAL;
            for (l_97 = (-4); (l_97 == 30); l_97 = safe_add_func_uint16_t_u_u(l_97, 5))
            { 
                int32_t l_112[2][3] = {{0x05431493L,0x05431493L,0x05431493L},{0xE18E9017L,0xE18E9017L,0xE18E9017L}};
                int32_t l_119[5][4][4] = {{{0xD33E800AL,0x5485A9B4L,0x09B1B028L,0x3FFABF64L},{0x3199CE39L,(-4L),0x5485A9B4L,0x3199CE39L},{(-4L),0xB0B04AA5L,0xD36818C3L,(-1L)},{(-4L),(-1L),0x5485A9B4L,0L}},{{0x3199CE39L,(-1L),0x09B1B028L,0x09B1B028L},{0xD33E800AL,0xD33E800AL,0x3E14F1F8L,(-1L)},{(-1L),0x3199CE39L,0x0D5B00ECL,0xB0B04AA5L},{(-1L),(-4L),0x09B1B028L,0x0D5B00ECL}},{{0xB0B04AA5L,(-4L),0xBA40B5A9L,0xB0B04AA5L},{(-4L),0x3199CE39L,(-1L),(-1L)},{0x5485A9B4L,0xD33E800AL,0x5485A9B4L,0x09B1B028L},{0xB0B04AA5L,(-1L),0x95FD5604L,0L}},{{0xD33E800AL,(-1L),0x0D5B00ECL,(-1L)},{1L,0xB0B04AA5L,0x0D5B00ECL,0x3199CE39L},{0xD33E800AL,(-4L),0x95FD5604L,0x3FFABF64L},{0xB0B04AA5L,0x5485A9B4L,0x5485A9B4L,0xB0B04AA5L}},{{0x5485A9B4L,0xB0B04AA5L,(-1L),1L},{(-4L),0xD33E800AL,0xBA40B5A9L,0L},{0xB0B04AA5L,1L,0x09B1B028L,0L},{(-1L),0xD33E800AL,0x0D5B00ECL,1L}}};
                int i, j, k;
                l_108 = l_108;
                l_119[2][3][1] = ((l_109 , g_21[1]) ^ (((safe_mod_func_uint64_t_u_u((--g_100.f1), 0x484671509B2EA336LL)) < (p_9 = ((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(((p_10 <= 0UL) || l_108.f0), g_21[1])), g_74.f0)) == l_108.f1))) ^ g_100.f4));
                g_39 = ((((l_129 &= ((safe_mul_func_int8_t_s_s((~((((safe_sub_func_int8_t_s_s(((p_9 & (p_10 & (+(safe_sub_func_int32_t_s_s(9L, (!(g_24 & 0xA652L))))))) ^ l_119[1][2][1]), 253UL)) >= 0L) ^ 0x3FBEB0F3L) & 1L)), l_43.f0)) <= g_100.f3)) ^ l_80) , 0L) && 0x7D8BL);
            }
            l_146 = ((safe_div_func_int32_t_s_s((g_39 = (safe_mul_func_uint16_t_u_u((--p_7), 65529UL))), (-8L))) , (0L < (((+(safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(((p_10 == l_143) && l_144), 65535UL)) == l_145[0][1]), l_109.f2)), l_96))) >= l_108.f0) <= l_43.f0)));
            l_82 = (0xA2B2FAD472F8A427LL >= (-10L));
        }
        if ((l_28 ^= ((safe_add_func_uint64_t_u_u((l_82 = (((safe_add_func_uint32_t_u_u((l_160 |= ((p_7 , (safe_add_func_int64_t_s_s((((safe_lshift_func_uint8_t_u_s(l_42[1], 0)) , l_80) | (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((l_159 = l_82), 7)), 0xE6EAL))), l_109.f1))) , 1UL)), 0L)) , g_21[1]) , l_96)), g_24)) || p_7)))
        { 
            struct S1 l_184 = {0x6E29E21DL,0UL,18446744073709551615UL,0L,-6L};
            for (g_74.f0 = 0; (g_74.f0 == 21); g_74.f0++)
            { 
                const uint8_t l_167 = 0x69L;
                struct S5 l_175 = {1L,4UL,6UL,1L};
                int32_t l_176 = 0xFF2045DDL;
                l_82 = (l_28 = (safe_div_func_int8_t_s_s((l_176 = (safe_lshift_func_uint16_t_u_s(((l_167 ^ (safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s(((l_174 , l_175) , g_100.f3), 7)) < g_100.f2), 3UL)), p_8))) ^ l_167), p_8))), 246UL)));
                return l_85.f0;
            }
            l_27 = ((g_16[1][0][2] == (g_24 , ((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((g_181 = (g_40 = l_145[0][0])), (--p_7))), g_100.f5)) && g_100.f5))) & 0x1682L);
            return l_184;
        }
        else
        { 
            uint8_t l_222[2];
            int i;
            for (i = 0; i < 2; i++)
                l_222[i] = 254UL;
            l_186 = l_185[0];
            for (p_7 = 0; (p_7 != 59); p_7++)
            { 
                uint64_t l_196 = 18446744073709551615UL;
                int32_t l_213 = 0x638222FEL;
                int32_t l_214 = 0xD68258FFL;
                g_24 = ((((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s((safe_div_func_uint32_t_u_u(((g_21[1]++) != (l_196 ^ (safe_add_func_uint64_t_u_u((l_186.f1 == (safe_rshift_func_uint16_t_u_s((l_43.f0 != p_8), g_74.f0))), 0x2C683EEC5992523FLL)))), l_160)))), g_39)) , p_10) <= g_100.f1) | (-1L));
                l_214 = ((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((l_213 = (l_186 , (safe_mod_func_uint32_t_u_u((g_103 = (l_160 = (l_85.f0 , ((safe_rshift_func_int8_t_s_u(g_21[1], (safe_mul_func_int8_t_s_s((g_100.f2 && l_85.f0.f3), 0x9EL)))) == g_39)))), 0x35563806L)))), 0x4D562693F941D61ALL)) < g_40) <= 0xAFCE4FDFL), 0x5DL)), l_196)) >= g_74.f0);
            }
            for (l_82 = 5; (l_82 >= (-4)); --l_82)
            { 
                const int32_t l_221 = 0x9E90ACFBL;
                l_28 = ((safe_mul_func_int16_t_s_s((g_16[1][1][2] || ((safe_rshift_func_int8_t_s_u((((l_221 < (0x5EC821C75A49CB15LL == l_222[1])) || p_9) & g_100.f0), p_10)) || p_7)), l_185[0].f1)) || g_74.f0);
                if (g_100.f0)
                    break;
            }
        }
    }
    return g_223;
}



static int32_t  func_12(const struct S5  p_13, int32_t  p_14)
{ 
    struct S4 l_17[4] = {{9UL,0xFE10EF7D594484F7LL},{9UL,0xFE10EF7D594484F7LL},{9UL,0xFE10EF7D594484F7LL},{9UL,0xFE10EF7D594484F7LL}};
    int32_t l_18 = 5L;
    int32_t l_20[4] = {0x4BD47CDDL,0x4BD47CDDL,0x4BD47CDDL,0x4BD47CDDL};
    int i;
    l_17[1] = l_17[1];
    g_21[1]++;
    return g_16[1][1][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_16[i][j][k], "g_16[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_21[i], "g_21[i]", print_hash_value);

    }
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_100.f0, "g_100.f0", print_hash_value);
    transparent_crc(g_100.f1, "g_100.f1", print_hash_value);
    transparent_crc(g_100.f2, "g_100.f2", print_hash_value);
    transparent_crc(g_100.f3, "g_100.f3", print_hash_value);
    transparent_crc(g_100.f4, "g_100.f4", print_hash_value);
    transparent_crc(g_100.f5, "g_100.f5", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_223.f0, "g_223.f0", print_hash_value);
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    transparent_crc(g_223.f3, "g_223.f3", print_hash_value);
    transparent_crc(g_223.f4, "g_223.f4", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
