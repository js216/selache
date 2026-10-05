// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_697b48eb.c --- cctest case csmith_697b48eb (csmith seed 1769687275)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf032d609 */
/* @exp_ticks 0x330c */
/* @sim_err 0.25 */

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

// Options:   -s 1769687275 -o /tmp/csmith_gen_86_pirn8/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int32_t  f1;
   int64_t  f2;
   uint64_t  f3;
   volatile int32_t  f4;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   volatile int8_t  f1;
   uint32_t  f2;
   volatile uint16_t  f3;
};

union U2 {
   uint32_t  f0;
   uint8_t  f1;
};


static uint8_t g_11 = 0xA7L;
static uint32_t g_29[3] = {1UL,1UL,1UL};
static struct S0 g_57 = {0x6065D6F9C2329B61LL,0x2865603BL,0x4E3176A90D2634D7LL,0x484382FD97811D02LL,0xA50D0CE4L};
static struct S0 g_58 = {-1L,1L,-1L,0x48BDD0C5DF97F748LL,0x28FFEA05L};
static struct S0 g_81[5] = {{-1L,1L,5L,0xC8B43F6205A1655ELL,-7L},{-1L,1L,5L,0xC8B43F6205A1655ELL,-7L},{-1L,1L,5L,0xC8B43F6205A1655ELL,-7L},{-1L,1L,5L,0xC8B43F6205A1655ELL,-7L},{-1L,1L,5L,0xC8B43F6205A1655ELL,-7L}};
static int16_t g_83 = 1L;
static volatile union U1 g_95 = {{0x513BAD782A0B0D0ELL,0x264C9D3CL,-7L,1UL,0x6A21748CL}};
static int16_t g_116[1][3][2] = {{{0x3E98L,0x5926L},{0x3E98L,0x3E98L},{0x5926L,0x3E98L}}};
static volatile struct S0 g_122 = {0L,0L,3L,1UL,0x6E0F7277L};
static volatile struct S0 g_123 = {7L,0xADD41A25L,-1L,0xA824672FDCC5544FLL,-1L};
static volatile struct S0 g_124 = {-1L,5L,6L,1UL,0xB38CAC1DL};
static int32_t g_128 = (-4L);
static uint32_t g_130[5][2][2] = {{{0UL,1UL},{0UL,0UL}},{{1UL,0UL},{0UL,1UL}},{{0UL,0UL},{1UL,0UL}},{{0UL,1UL},{0UL,0UL}},{{1UL,0UL},{0UL,1UL}}};
static int32_t g_180 = 0L;
static volatile uint16_t g_182 = 1UL;
static struct S0 g_228 = {0x895631CF85E0D763LL,-10L,0xFD43417B0AFA02BDLL,0x32A215982DFFE489LL,0L};
static struct S0 g_229 = {0x4ADF549FE1CA12BFLL,1L,0x99F4FE024A966AEBLL,18446744073709551615UL,5L};
static struct S0 g_235[3][1][2] = {{{{1L,-8L,0x042340A125447356LL,5UL,-2L},{1L,-8L,0x042340A125447356LL,5UL,-2L}}},{{{1L,-8L,0x042340A125447356LL,5UL,-2L},{1L,-8L,0x042340A125447356LL,5UL,-2L}}},{{{1L,-8L,0x042340A125447356LL,5UL,-2L},{1L,-8L,0x042340A125447356LL,5UL,-2L}}}};
static const volatile struct S0 g_238[2][3] = {{{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L},{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L},{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L}},{{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L},{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L},{-7L,0x90784F3FL,-9L,0x3D43504BE0949E59LL,0x4C57ACE0L}}};
static volatile struct S0 g_239 = {5L,3L,1L,18446744073709551615UL,0xD79E2B91L};
static volatile struct S0 g_258 = {-1L,1L,-1L,0xE8969E6188F7C297LL,-8L};
static volatile struct S0 g_307[4][1] = {{{0xD9D3457CD9FBB120LL,0xD1AB5465L,1L,0xF08318B369BE1657LL,0x5D0518CFL}},{{4L,-4L,0L,8UL,0xED67F3FFL}},{{0xD9D3457CD9FBB120LL,0xD1AB5465L,1L,0xF08318B369BE1657LL,0x5D0518CFL}},{{4L,-4L,0L,8UL,0xED67F3FFL}}};
static volatile struct S0 g_308 = {-1L,0x25BCD7E6L,4L,18446744073709551612UL,0x5DAED51DL};
static volatile union U1 g_318 = {{0L,0x7241B832L,2L,0x948AC97224E852BBLL,-1L}};
static struct S0 g_356[1][3][5] = {{{{-1L,0x4BE4A733L,0x86779688306B9E29LL,0xD657C292048E4329LL,1L},{0xDAE7BCCAAA314B29LL,0x03E1D9BAL,0x709FAF896339FD3CLL,0xC8F38069C4C5D278LL,0L},{-1L,0x4BE4A733L,0x86779688306B9E29LL,0xD657C292048E4329LL,1L},{0xAAB4A7388A2AF69DLL,-9L,0x16652E78C9CE54CFLL,18446744073709551609UL,1L},{0xCA74A0EE24075920LL,0x3B7A13DAL,0xA1835EFA3F52DB4BLL,0UL,-2L}},{{-3L,0x90AB4079L,1L,0UL,7L},{0xDA19F553E666A5D6LL,1L,0L,0x04813111C3EFD975LL,0xF804454FL},{0xCA74A0EE24075920LL,0x3B7A13DAL,0xA1835EFA3F52DB4BLL,0UL,-2L},{0xDA19F553E666A5D6LL,1L,0L,0x04813111C3EFD975LL,0xF804454FL},{-3L,0x90AB4079L,1L,0UL,7L}},{{-1L,0x4BE4A733L,0x86779688306B9E29LL,0xD657C292048E4329LL,1L},{0xDA19F553E666A5D6LL,1L,0L,0x04813111C3EFD975LL,0xF804454FL},{0xDAE7BCCAAA314B29LL,0x03E1D9BAL,0x709FAF896339FD3CLL,0xC8F38069C4C5D278LL,0L},{-3L,0x90AB4079L,1L,0UL,7L},{0xDAE7BCCAAA314B29LL,0x03E1D9BAL,0x709FAF896339FD3CLL,0xC8F38069C4C5D278LL,0L}}}};
static struct S0 g_357 = {0x4CD6CF897E8EEB48LL,1L,1L,0x0C52110F49C646EDLL,1L};
static struct S0 g_358 = {1L,0L,1L,18446744073709551613UL,0x9EEF8653L};
static volatile struct S0 g_359 = {0x1D9E53581991CE16LL,0xBF49C7F3L,0x703906665DCFFCC7LL,0UL,-8L};
static volatile int16_t g_386[3] = {(-4L),(-4L),(-4L)};
static volatile uint32_t g_387 = 0UL;
static uint32_t g_393[5][4][1] = {{{0UL},{0xDF86A6F9L},{0UL},{5UL}},{{4UL},{4UL},{5UL},{0UL}},{{0xDF86A6F9L},{0UL},{5UL},{4UL}},{{4UL},{5UL},{0UL},{0xDF86A6F9L}},{{0UL},{5UL},{4UL},{4UL}}};
static volatile struct S0 g_405 = {0x4181A820E301268FLL,0xAE9026B3L,0x79D9A8FA281651E5LL,0x89AAFE97743C2EFALL,-7L};
static uint8_t g_418 = 253UL;
static struct S0 g_431 = {0xEF5B2466DCC6C786LL,0xFC639126L,0x8FB7B2C6FB309E87LL,0UL,0L};
static uint32_t g_440 = 0x038D9DC4L;
static uint16_t g_446 = 0x0961L;
static const volatile struct S0 g_458 = {0x5D25E43BB97F6F32LL,2L,0xF993387B31AE87EELL,0UL,-7L};
static volatile struct S0 g_462 = {-1L,0xF847D91AL,0x05E8074731A7A4D0LL,0xC96EBB3F5764857BLL,0x658F5F5FL};
static union U2 g_463 = {1UL};
static volatile struct S0 g_464 = {1L,0x41D5E5CDL,0x5D15BB404D8F7091LL,18446744073709551615UL,0xC4C073CFL};



static uint16_t  func_1(void);
static int32_t  func_2(uint16_t  p_3, int32_t  p_4, int32_t  p_5);
static int32_t  func_8(uint32_t  p_9, const int8_t  p_10);
static int32_t  func_12(uint8_t  p_13, int64_t  p_14, int32_t  p_15, int8_t  p_16, uint16_t  p_17);




static uint16_t  func_1(void)
{ 
    int8_t l_18 = 1L;
    int8_t l_19 = 0xB5L;
    int32_t l_259 = 0x9B7089B1L;
    int8_t l_400 = 1L;
    uint16_t l_433 = 4UL;
    uint32_t l_460 = 7UL;
    l_400 &= func_2((((l_259 = func_8(g_11, (func_12(l_18, g_11, l_19, l_18, g_11) != l_19))) == l_19) | 0UL), g_228.f3, l_19);
    for (g_228.f3 = 0; (g_228.f3 > 50); g_228.f3 = safe_add_func_int16_t_s_s(g_228.f3, 8))
    { 
        const uint32_t l_407[5] = {0xE1E27F16L,0xE1E27F16L,0xE1E27F16L,0xE1E27F16L,0xE1E27F16L};
        int32_t l_410 = 0L;
        const int16_t l_461 = 0L;
        int i;
        for (g_58.f3 = 0; (g_58.f3 != 47); g_58.f3++)
        { 
            const int8_t l_411 = 0L;
            for (l_19 = 0; (l_19 >= 0); l_19 -= 1)
            { 
                int16_t l_409 = 0xD9CBL;
                g_308.f1 = ((l_410 = ((((((g_405 , (!(l_407[1] >= (g_29[0] = (~(g_123.f2 & (((g_116[0][2][0] ^ g_358.f1) > 4294967295UL) , l_407[1]))))))) && g_95.f0.f4) & g_357.f3) , g_57.f3) | l_409) != 0UL)) ^ g_116[0][2][0]);
            }
            if (l_411)
                continue;
            l_410 = (g_58 , (l_259 |= (!(((safe_rshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((+0x941AL) ^ (g_418 |= l_410)) , 0xFDL), g_356[0][2][2].f1)), l_18)) , l_400) , g_357.f3))));
        }
        for (g_58.f0 = 0; (g_58.f0 >= (-11)); g_58.f0--)
        { 
            uint16_t l_445 = 65531UL;
            l_410 &= (l_259 & (((safe_lshift_func_uint16_t_u_s(g_57.f2, ((safe_sub_func_uint8_t_u_u((((((safe_add_func_uint64_t_u_u(((g_431 , ((~0x94AB12ADC42E792ALL) , g_393[3][3][0])) <= g_228.f0), l_407[0])) | g_235[1][0][0].f0) && g_359.f2) , (-1L)) && l_259), l_433)) ^ l_433))) >= g_356[0][2][2].f1) & 0L));
            if ((safe_mul_func_int8_t_s_s((l_433 | g_418), ((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((--g_440), (safe_rshift_func_int16_t_s_u(g_405.f1, (((g_446 = (l_445 = (g_81[0].f1 ^ l_19))) > 0xA2770395D43ADBF9LL) , l_445))))) < 18446744073709551607UL), g_130[0][1][1])) >= g_29[0]))))
            { 
                int8_t l_459 = 0xD1L;
                g_235[1][0][0].f1 &= (~((safe_div_func_uint32_t_u_u(((((safe_mul_func_uint8_t_u_u(((((g_418 = l_433) || ((g_29[0] &= 1UL) & (safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s((((g_458 , 0xC0176B23L) >= 0x5931CC0EL) ^ l_459), 255UL)) != g_358.f3), 14)), l_407[1])))) >= l_445) <= l_445), g_228.f1)) > l_460) , g_357.f2) ^ l_445), g_58.f2)) & l_461));
            }
            else
            { 
                g_462 = g_458;
                l_259 = (g_463 , (-9L));
                if (l_445)
                    continue;
            }
        }
        if ((l_259 |= g_386[2]))
        { 
            return g_229.f4;
        }
        else
        { 
            for (g_463.f0 = 0; (g_463.f0 <= 0); g_463.f0 += 1)
            { 
                return l_407[3];
            }
            g_359 = g_464;
        }
    }
    return l_19;
}



static int32_t  func_2(uint16_t  p_3, int32_t  p_4, int32_t  p_5)
{ 
    int8_t l_274 = 0x90L;
    int32_t l_275[3];
    int32_t l_276 = 0x1BC1E316L;
    uint64_t l_284 = 0x983DDCAA069C6987LL;
    int32_t l_319 = 0xE96CF2EFL;
    int16_t l_376 = 6L;
    int8_t l_384 = 1L;
    int16_t l_390 = 7L;
    int32_t l_392[2];
    int i;
    for (i = 0; i < 3; i++)
        l_275[i] = 6L;
    for (i = 0; i < 2; i++)
        l_392[i] = 0xB787659CL;
    if ((safe_add_func_uint16_t_u_u(((l_276 = (safe_rshift_func_int8_t_s_s((l_275[2] = (((g_235[1][0][0].f3 = 0x513D419CB782C434LL) >= ((safe_div_func_uint64_t_u_u((g_235[1][0][0].f2 & (g_83 = (safe_div_func_int64_t_s_s(g_238[0][2].f4, (g_229.f3 = ((safe_rshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((g_11 = l_274), 3)), p_5)), 10)) & (-6L))))))), 9UL)) ^ 1UL)) >= g_81[0].f1)), l_274))) , 8UL), p_3)))
    { 
        int8_t l_283 = 0x05L;
        int32_t l_285 = (-1L);
        int32_t l_297 = (-1L);
        int32_t l_298[2][4][2] = {{{0x8D75C585L,1L},{1L,0x8D75C585L},{1L,1L},{0x8D75C585L,1L}},{{1L,0x8D75C585L},{1L,1L},{0x8D75C585L,1L},{1L,0x8D75C585L}}};
        uint16_t l_304 = 1UL;
        int8_t l_344 = 6L;
        int i, j, k;
        if ((safe_sub_func_uint32_t_u_u(((((g_95.f0.f4 >= (((l_285 ^= (((safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(0x1A30L, (l_283 == 0xDDL))), g_235[1][0][0].f0)) ^ l_284) <= p_3)) || g_29[0]) || l_275[2])) != p_3) ^ p_4) == p_3), 4294967292UL)))
        { 
            int16_t l_299 = 0xB0C3L;
            int32_t l_302 = (-10L);
            int32_t l_303[1];
            int i;
            for (i = 0; i < 1; i++)
                l_303[i] = (-1L);
            l_275[2] = g_122.f3;
            if ((((0x30BEL > (g_57.f0 | p_5)) || ((safe_rshift_func_int16_t_s_s((+(safe_mul_func_uint16_t_u_u((l_275[1] = ((safe_rshift_func_int8_t_s_u(((g_128 , p_4) && p_3), p_3)) ^ 0x77L)), 0x2C14L))), p_4)) > l_276)) != g_57.f1))
            { 
                g_228.f1 = (safe_add_func_int64_t_s_s(g_238[0][2].f3, 0xCBC9CDE647F0CF1BLL));
            }
            else
            { 
                int32_t l_295 = 0xC792F72FL;
                int32_t l_296 = 1L;
                int32_t l_300[5][1][5] = {{{(-6L),(-6L),0x50B5307EL,(-6L),(-6L)}},{{0xE00FD490L,(-6L),0xE00FD490L,0xE00FD490L,(-6L)}},{{(-6L),0xE00FD490L,0xE00FD490L,(-6L),0xE00FD490L}},{{(-6L),(-6L),0x50B5307EL,(-6L),(-6L)}},{{0xE00FD490L,(-6L),0xE00FD490L,0xE00FD490L,(-6L)}}};
                int16_t l_301 = (-10L);
                int i, j, k;
                ++l_304;
                g_308 = g_307[1][0];
            }
        }
        else
        { 
            return g_258.f1;
        }
        for (g_229.f2 = 0; (g_229.f2 < (-3)); g_229.f2--)
        { 
            for (g_229.f1 = 0; (g_229.f1 <= 1); g_229.f1 += 1)
            { 
                int16_t l_317 = 0x5ACDL;
                p_5 ^= (g_81[0].f1 &= ((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((0xB9CFL || (((safe_mod_func_uint32_t_u_u(l_317, (g_29[0] = (g_318 , (g_130[1][1][1] = p_4))))) | 2L) | (-8L))) & l_285), l_319)), g_228.f0)) || g_81[0].f4));
                if (p_4)
                    break;
            }
        }
        for (g_57.f2 = 0; (g_57.f2 == (-5)); g_57.f2--)
        { 
            uint32_t l_322 = 1UL;
            l_322--;
            if (((((((safe_mod_func_uint8_t_u_u(((l_322 == ((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((~p_3), (safe_sub_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_div_func_int16_t_s_s((((safe_div_func_int16_t_s_s((-1L), (l_298[1][3][1] = (safe_mod_func_int64_t_s_s(l_344, g_308.f1))))) , g_116[0][2][0]) > p_4), g_235[1][0][0].f2)) & p_5), l_344)), l_322)) | 0xFCC5D807L), 1L)))), 0x96D0L)) ^ l_275[0])) == 65535UL), p_4)) > l_283) || (-1L)) != g_130[4][1][1]) >= 0xB194BB3CL) && p_5))
            { 
                g_318.f0.f1 = p_4;
                l_297 ^= g_308.f4;
            }
            else
            { 
                g_308 = ((g_58.f3 = 0UL) , g_122);
            }
        }
    }
    else
    { 
        uint32_t l_345 = 4294967295UL;
        int32_t l_354[5] = {9L,9L,9L,9L,9L};
        int i;
        if ((g_307[1][0].f3 >= l_345))
        { 
            uint8_t l_355 = 0x70L;
            for (p_3 = 0; (p_3 < 29); p_3++)
            { 
                g_357 = (((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(g_58.f2, 7)), 7)) >= ((safe_lshift_func_int16_t_s_s((g_83 = p_3), ((l_275[0] = ((l_345 | (l_354[4] |= (-10L))) > p_4)) | 18446744073709551612UL))) & l_355)) , g_356[0][2][2]);
                g_358 = g_81[4];
                g_229.f1 = 0x7E8EF5C1L;
            }
            g_359 = g_238[0][2];
        }
        else
        { 
            int32_t l_377 = 0x53C0D08EL;
            int32_t l_380[4];
            int64_t l_391 = 7L;
            int i;
            for (i = 0; i < 4; i++)
                l_380[i] = 0x76497212L;
            if (((p_3 |= (((safe_div_func_int16_t_s_s(g_308.f3, (safe_lshift_func_int8_t_s_u((l_275[2] = (0xC073L < 0x8579L)), p_4)))) != 0x11B5E07CL) ^ p_4)) & 0UL))
            { 
                int32_t l_375 = (-8L);
                g_122.f1 &= ((((safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(9UL, (safe_lshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u((g_130[4][1][1] = 0x0767B325L), (safe_unary_minus_func_int64_t_s(0xFA158D7D87FD602BLL)))) >= (safe_add_func_uint32_t_u_u(0UL, g_81[0].f1))), l_354[4])))), l_375)) && 0xCAL) && l_276) < g_229.f3);
            }
            else
            { 
                int32_t l_378 = 0xEE21B65CL;
                int32_t l_379 = 0xEE25096CL;
                int32_t l_381 = 0x61F9C3E5L;
                int32_t l_382 = 0xB6D11701L;
                int32_t l_383 = 4L;
                int32_t l_385[3][1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_385[i][j] = 0x718C706FL;
                }
                g_387--;
            }
            g_393[3][3][0]--;
            p_4 = g_318.f1;
        }
        l_276 ^= (((((l_354[0] | 1UL) | 251UL) < (safe_sub_func_int8_t_s_s((0UL & g_123.f0), g_57.f3))) == 0x0D28L) , 1L);
        for (g_358.f2 = 0; (g_358.f2 >= (-19)); g_358.f2 = safe_sub_func_int16_t_s_s(g_358.f2, 9))
        { 
            if (l_354[4])
                break;
        }
    }
    return p_3;
}



static int32_t  func_8(uint32_t  p_9, const int8_t  p_10)
{ 
    int8_t l_220 = 0x8AL;
    int32_t l_233 = 0L;
    int32_t l_257[2][4][5] = {{{0L,0L,0L,0L,0L},{(-9L),(-9L),(-9L),(-9L),(-9L)},{0L,0L,0L,0L,0L},{(-9L),(-9L),(-9L),(-9L),(-9L)}},{{0L,0L,0L,0L,0L},{(-9L),(-9L),(-9L),(-9L),(-9L)},{0L,0L,0L,0L,0L},{(-9L),(-9L),(-9L),(-9L),(-9L)}}};
    int i, j, k;
    if ((safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u(g_57.f2, l_220)), 4)))
    { 
        for (g_11 = 12; (g_11 > 27); g_11 = safe_add_func_int8_t_s_s(g_11, 4))
        { 
            uint8_t l_223 = 255UL;
            return l_223;
        }
    }
    else
    { 
        int64_t l_234 = 4L;
        int32_t l_236[1][5];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_236[i][j] = 0x9557B5D5L;
        }
        for (g_57.f3 = (-27); (g_57.f3 > 11); g_57.f3++)
        { 
            int64_t l_230 = 0x38A0F69888030363LL;
            for (g_58.f1 = 26; (g_58.f1 > 17); g_58.f1 = safe_sub_func_uint64_t_u_u(g_58.f1, 2))
            { 
                g_229 = g_228;
                g_228.f1 = (0xEB63D19799441F91LL ^ (l_230 = g_228.f0));
                l_233 |= ((((safe_add_func_uint32_t_u_u((p_9 = g_228.f0), ((0xB93D0C39BD89DFC1LL >= p_10) || l_230))) ^ 0x1A75236CL) , g_123.f4) == g_58.f3);
            }
            if (p_10)
                break;
            for (g_57.f2 = 0; (g_57.f2 <= 4); g_57.f2 += 1)
            { 
                return l_234;
            }
        }
        g_58 = g_235[1][0][0];
        for (g_83 = 0; (g_83 <= 1); g_83 += 1)
        { 
            uint32_t l_237 = 0x18445C7BL;
            int32_t l_240 = (-7L);
            for (g_180 = 0; (g_180 <= 1); g_180 += 1)
            { 
                g_229.f1 = (l_237 = (l_236[0][4] = 0x3548BEFDL));
                if (g_229.f3)
                    continue;
                g_239 = g_238[0][2];
            }
            for (g_58.f0 = 1; (g_58.f0 >= 0); g_58.f0 -= 1)
            { 
                uint16_t l_256 = 8UL;
                l_233 = (l_240 = 7L);
                l_257[0][0][2] = ((!(0x7116D0E1L != (((((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((g_95.f1 != (l_236[0][4] = ((safe_div_func_uint32_t_u_u(((((((safe_mod_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((l_233 = (((safe_lshift_func_int8_t_s_u(0L, (((0x4B4F62CFL > g_58.f2) | 65535UL) > l_233))) ^ g_57.f1) , p_9)), l_256)), g_29[0])) , 65530UL), g_57.f0)) , l_240) , 0x78D238EBL) == g_57.f1) != 0L) > 5UL), g_58.f2)) && p_10))) || p_10), 0x2EF3L)), 0UL)) & 1UL) ^ g_81[0].f0) >= (-1L)) == (-10L)))) > 65534UL);
                g_235[1][0][1] = g_258;
            }
        }
    }
    return l_257[1][1][1];
}



static int32_t  func_12(uint8_t  p_13, int64_t  p_14, int32_t  p_15, int8_t  p_16, uint16_t  p_17)
{ 
    uint8_t l_20 = 255UL;
    int32_t l_56 = 0x51AD0487L;
    union U2 l_104[3] = {{0xD06FED4FL},{0xD06FED4FL},{0xD06FED4FL}};
    int32_t l_129 = 0x9411D375L;
    int16_t l_151 = (-9L);
    uint32_t l_190[4];
    int i;
    for (i = 0; i < 4; i++)
        l_190[i] = 4294967290UL;
    if (l_20)
    { 
        uint64_t l_28 = 1UL;
        const int32_t l_46 = (-1L);
        union U2 l_47 = {2UL};
        int32_t l_82[1][2];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_82[i][j] = (-1L);
        }
        g_29[0] = (p_17 < (safe_unary_minus_func_uint64_t_u((((safe_lshift_func_uint8_t_u_u(9UL, 7)) <= ((safe_lshift_func_int8_t_s_s(((safe_mod_func_int8_t_s_s(g_11, (p_16 , l_28))) && p_16), l_20)) > p_15)) <= 1UL))));
        for (p_13 = 13; (p_13 == 55); p_13 = safe_add_func_int16_t_s_s(p_13, 4))
        { 
            uint32_t l_48 = 1UL;
            int16_t l_65 = 1L;
            l_48 &= ((((safe_sub_func_uint8_t_u_u(((((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(0x18L, 4)) >= ((safe_rshift_func_int8_t_s_s((-3L), ((safe_sub_func_int16_t_s_s(((p_17 | ((safe_mul_func_int8_t_s_s((((safe_mod_func_int16_t_s_s(p_14, g_11)) && p_15) <= 0x24BE18A1676492A4LL), p_17)) > g_29[0])) && g_11), 0x195CL)) & (-1L)))) || 0xBE663439L)), l_20)) | g_29[0]) , l_46) != l_46), 0x7DL)) ^ 0x552B8909L) , l_47) , l_28);
            p_15 ^= (g_29[0] < g_11);
            if (((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((((l_20 != (safe_sub_func_int32_t_s_s((0x7E99L & (safe_unary_minus_func_uint8_t_u(0xDAL))), ((l_56 ^ p_14) & 1UL)))) | l_48) == p_14) , p_17), p_13)), 4)) && 3L))
            { 
                if (p_14)
                    break;
                g_58 = g_57;
            }
            else
            { 
                uint64_t l_79 = 18446744073709551615UL;
                uint16_t l_80[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_80[i] = 7UL;
                l_82[0][0] = ((((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(((-7L) != l_65), (safe_lshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u(((((g_29[0] &= (((safe_rshift_func_int16_t_s_s((safe_mod_func_int32_t_s_s((p_15 = (safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((l_56 = g_57.f2), 6)), (g_58.f1 = p_16)))), l_79)), 13)) , l_80[2]) || l_79)) , g_81[0]) , 0x61L) ^ l_47.f1))), g_81[0].f0)) != l_46), 4)))), 7)), 0xD070B1DE00DC0F60LL)) > l_28) < 0xCC41L) , g_11);
            }
        }
    }
    else
    { 
        uint64_t l_84 = 0xD20CC08C926BDC2DLL;
        int32_t l_87 = 0xFE4BF81BL;
        union U2 l_94 = {0UL};
        int32_t l_127 = 1L;
        g_58.f1 = (p_15 = ((((((((l_84 &= g_83) & (((p_17 || ((safe_sub_func_int64_t_s_s((l_87 <= ((((((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((l_94 , g_58.f2), (-10L))) || l_94.f1), p_14)), p_15)) | p_16) & p_15) & l_94.f1) , g_95) , g_57.f0)), p_13)) | g_57.f0)) , p_14) , g_81[0].f3)) >= l_94.f0) < g_81[0].f3) && l_87) && 0L) <= g_83) >= p_15));
        for (p_17 = (-25); (p_17 >= 54); ++p_17)
        { 
            int32_t l_115[1][2][2];
            int32_t l_125 = 0xA79527C1L;
            int32_t l_126[5] = {0xDD1F4100L,0xDD1F4100L,0xDD1F4100L,0xDD1F4100L,0xDD1F4100L};
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_115[i][j][k] = 0x5B7E4AC2L;
                }
            }
            for (g_57.f3 = 23; (g_57.f3 != 56); ++g_57.f3)
            { 
                g_58.f1 &= ((safe_sub_func_uint8_t_u_u(p_15, (1UL && g_83))) < (g_57.f1 != 0x7FL));
                return l_20;
            }
            p_15 = (g_57.f4 , (safe_mul_func_uint16_t_u_u(((l_104[2] , (safe_mul_func_int8_t_s_s((p_16 = (g_116[0][2][0] = ((((safe_div_func_int16_t_s_s(((safe_add_func_int16_t_s_s((safe_add_func_uint8_t_u_u(1UL, (safe_lshift_func_int16_t_s_s(g_58.f4, 1)))), p_17)) < 0x6EL), l_115[0][0][1])) < l_104[2].f1) | 0x5EA4B618L) , p_17))), g_29[0]))) != g_81[0].f1), g_81[0].f3)));
            if ((p_14 , (safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_int32_t_s((safe_lshift_func_int8_t_s_s((0x91E88D44B5E4FDE8LL <= (g_122 , 0x1E7103E2EA94D18ALL)), l_87)))), g_57.f2))))
            { 
                uint16_t l_147[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_147[i] = 0x3006L;
                g_124 = g_123;
                g_130[4][1][1]--;
                p_15 = (safe_sub_func_int64_t_s_s(((safe_mod_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(p_17, 2)) > (((safe_lshift_func_int16_t_s_u(((safe_sub_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((((g_57.f4 , (g_81[0].f3 ^ (safe_rshift_func_uint16_t_u_u((((g_124.f1 , 0xC98E270AL) <= 0x38113FD3L) != p_16), p_13)))) <= p_17) , g_57.f3), l_147[0])) ^ 0x3FDB3D75L), p_16)) && (-1L)), 9)) , g_95.f0.f0) ^ g_57.f2)), g_58.f2)) < l_126[1]), 4L));
            }
            else
            { 
                return l_126[3];
            }
        }
    }
    for (g_58.f2 = 1; (g_58.f2 >= 0); g_58.f2 -= 1)
    { 
        int64_t l_150[4] = {0xB54825C2B004275FLL,0xB54825C2B004275FLL,0xB54825C2B004275FLL,0xB54825C2B004275FLL};
        int16_t l_152 = 0xEAC1L;
        int32_t l_165 = 0xD8C3D5F1L;
        int32_t l_175 = 0L;
        int i;
        if ((safe_lshift_func_int8_t_s_u(l_150[2], 6)))
        { 
            uint64_t l_153 = 0xDF55D202970E7AEBLL;
            uint32_t l_166 = 18446744073709551612UL;
            for (g_123.f1 = 0; g_123.f1 < 5; g_123.f1 += 1)
            {
                for (g_122.f0 = 0; g_122.f0 < 2; g_122.f0 += 1)
                {
                    for (p_17 = 0; p_17 < 2; p_17 += 1)
                    {
                        g_130[g_123.f1][g_122.f0][p_17] = 0x9EECA079L;
                    }
                }
            }
            if (l_151)
            { 
                g_57.f1 = g_95.f0.f2;
                if (l_152)
                    continue;
            }
            else
            { 
                return l_153;
            }
            if ((((safe_rshift_func_int8_t_s_s((((0xA099L ^ ((l_166 = (((((((4294967295UL > ((safe_mod_func_uint64_t_u_u(g_81[0].f4, (+((((l_165 = (safe_rshift_func_uint16_t_u_u(((g_81[0].f2 = (safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((l_129 = g_57.f0) & 7UL), 0UL)), g_58.f1))) < g_57.f2), 0))) ^ 0xD7BCL) != l_152) | p_16)))) || 0x1831556D0B45DC83LL)) < g_58.f2) & p_14) , p_14) | 0x2547L) > p_13) && p_16)) != g_116[0][2][1])) < 0x45F2B69564F80C1ELL) > l_150[1]), 5)) | 0xE4834083B5058832LL) , g_57.f0))
            { 
                return l_129;
            }
            else
            { 
                int i;
                g_81[(g_58.f2 + 1)] = g_81[(g_58.f2 + 3)];
                p_15 &= g_81[(g_58.f2 + 1)].f2;
            }
        }
        else
        { 
            const int32_t l_176 = 4L;
            int32_t l_177 = (-3L);
            int32_t l_178[2][2][2] = {{{0x41F32220L,0x4486554CL},{0x41F32220L,0x41F32220L}},{{0x4486554CL,0x41F32220L},{0x41F32220L,0x4486554CL}}};
            int i, j, k;
            if ((safe_sub_func_uint16_t_u_u((g_124.f1 > (~(255UL & (safe_div_func_int8_t_s_s((l_178[0][1][0] = (l_177 |= (safe_div_func_uint64_t_u_u((g_57.f3 = (~(0x78F6B651L <= (((g_116[0][0][0] > g_29[1]) >= l_175) || l_176)))), l_150[2])))), (-5L)))))), l_129)))
            { 
                int32_t l_179 = 1L;
                int32_t l_181 = 0L;
                if (p_13)
                    break;
                g_182--;
            }
            else
            { 
                int16_t l_191 = 1L;
                int16_t l_192[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_192[i] = 0x5613L;
                l_192[0] = (((~((l_178[0][1][0] &= (safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u((p_17 <= g_58.f2), g_57.f4)) | l_190[3]), g_116[0][1][0]))) ^ l_152)) | p_16) >= l_191);
            }
            g_58.f1 |= 0x1055672CL;
        }
        g_57.f1 = (p_16 >= (((((((safe_rshift_func_uint8_t_u_s(((0x9097EB81L > (safe_mod_func_uint8_t_u_u(g_124.f1, (safe_mod_func_int64_t_s_s((l_104[2].f1 , l_190[2]), p_14))))) == 0x41L), p_17)) | p_15) | l_152) != (-2L)) | g_81[0].f1) < g_58.f2) && l_20));
        for (l_152 = 0; (l_152 <= 1); l_152 += 1)
        { 
            uint32_t l_205 = 0x85A9E9F9L;
            g_124.f1 = ((p_16 <= (safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((-2L), ((safe_lshift_func_int8_t_s_u(g_116[0][2][0], 4)) && (g_130[4][1][1] = ((1UL || l_205) >= p_17))))), p_17))) && g_122.f3);
            for (l_165 = 0; (l_165 <= 1); l_165 += 1)
            { 
                uint32_t l_215 = 0x996B2D16L;
                l_175 &= (safe_lshift_func_int8_t_s_s(((3L >= (l_215 = ((g_58.f1 = p_15) > (safe_lshift_func_int8_t_s_u((safe_div_func_int8_t_s_s((~(((safe_lshift_func_int16_t_s_s(((-3L) <= (0xC43EL | p_17)), 1)) != g_122.f1) | 0xBE09FC96DBB87313LL)), g_128)), g_57.f1))))) , g_116[0][2][0]), 6));
            }
        }
    }
    return l_104[2].f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_57.f3, "g_57.f3", print_hash_value);
    transparent_crc(g_57.f4, "g_57.f4", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    transparent_crc(g_58.f2, "g_58.f2", print_hash_value);
    transparent_crc(g_58.f3, "g_58.f3", print_hash_value);
    transparent_crc(g_58.f4, "g_58.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_81[i].f0, "g_81[i].f0", print_hash_value);
        transparent_crc(g_81[i].f1, "g_81[i].f1", print_hash_value);
        transparent_crc(g_81[i].f2, "g_81[i].f2", print_hash_value);
        transparent_crc(g_81[i].f3, "g_81[i].f3", print_hash_value);
        transparent_crc(g_81[i].f4, "g_81[i].f4", print_hash_value);

    }
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_95.f0.f0, "g_95.f0.f0", print_hash_value);
    transparent_crc(g_95.f0.f1, "g_95.f0.f1", print_hash_value);
    transparent_crc(g_95.f0.f2, "g_95.f0.f2", print_hash_value);
    transparent_crc(g_95.f0.f3, "g_95.f0.f3", print_hash_value);
    transparent_crc(g_95.f0.f4, "g_95.f0.f4", print_hash_value);
    transparent_crc(g_95.f1, "g_95.f1", print_hash_value);
    transparent_crc(g_95.f2, "g_95.f2", print_hash_value);
    transparent_crc(g_95.f3, "g_95.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_116[i][j][k], "g_116[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_122.f0, "g_122.f0", print_hash_value);
    transparent_crc(g_122.f1, "g_122.f1", print_hash_value);
    transparent_crc(g_122.f2, "g_122.f2", print_hash_value);
    transparent_crc(g_122.f3, "g_122.f3", print_hash_value);
    transparent_crc(g_122.f4, "g_122.f4", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_123.f1, "g_123.f1", print_hash_value);
    transparent_crc(g_123.f2, "g_123.f2", print_hash_value);
    transparent_crc(g_123.f3, "g_123.f3", print_hash_value);
    transparent_crc(g_123.f4, "g_123.f4", print_hash_value);
    transparent_crc(g_124.f0, "g_124.f0", print_hash_value);
    transparent_crc(g_124.f1, "g_124.f1", print_hash_value);
    transparent_crc(g_124.f2, "g_124.f2", print_hash_value);
    transparent_crc(g_124.f3, "g_124.f3", print_hash_value);
    transparent_crc(g_124.f4, "g_124.f4", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_130[i][j][k], "g_130[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_228.f0, "g_228.f0", print_hash_value);
    transparent_crc(g_228.f1, "g_228.f1", print_hash_value);
    transparent_crc(g_228.f2, "g_228.f2", print_hash_value);
    transparent_crc(g_228.f3, "g_228.f3", print_hash_value);
    transparent_crc(g_228.f4, "g_228.f4", print_hash_value);
    transparent_crc(g_229.f0, "g_229.f0", print_hash_value);
    transparent_crc(g_229.f1, "g_229.f1", print_hash_value);
    transparent_crc(g_229.f2, "g_229.f2", print_hash_value);
    transparent_crc(g_229.f3, "g_229.f3", print_hash_value);
    transparent_crc(g_229.f4, "g_229.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_235[i][j][k].f0, "g_235[i][j][k].f0", print_hash_value);
                transparent_crc(g_235[i][j][k].f1, "g_235[i][j][k].f1", print_hash_value);
                transparent_crc(g_235[i][j][k].f2, "g_235[i][j][k].f2", print_hash_value);
                transparent_crc(g_235[i][j][k].f3, "g_235[i][j][k].f3", print_hash_value);
                transparent_crc(g_235[i][j][k].f4, "g_235[i][j][k].f4", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_238[i][j].f0, "g_238[i][j].f0", print_hash_value);
            transparent_crc(g_238[i][j].f1, "g_238[i][j].f1", print_hash_value);
            transparent_crc(g_238[i][j].f2, "g_238[i][j].f2", print_hash_value);
            transparent_crc(g_238[i][j].f3, "g_238[i][j].f3", print_hash_value);
            transparent_crc(g_238[i][j].f4, "g_238[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_239.f0, "g_239.f0", print_hash_value);
    transparent_crc(g_239.f1, "g_239.f1", print_hash_value);
    transparent_crc(g_239.f2, "g_239.f2", print_hash_value);
    transparent_crc(g_239.f3, "g_239.f3", print_hash_value);
    transparent_crc(g_239.f4, "g_239.f4", print_hash_value);
    transparent_crc(g_258.f0, "g_258.f0", print_hash_value);
    transparent_crc(g_258.f1, "g_258.f1", print_hash_value);
    transparent_crc(g_258.f2, "g_258.f2", print_hash_value);
    transparent_crc(g_258.f3, "g_258.f3", print_hash_value);
    transparent_crc(g_258.f4, "g_258.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_307[i][j].f0, "g_307[i][j].f0", print_hash_value);
            transparent_crc(g_307[i][j].f1, "g_307[i][j].f1", print_hash_value);
            transparent_crc(g_307[i][j].f2, "g_307[i][j].f2", print_hash_value);
            transparent_crc(g_307[i][j].f3, "g_307[i][j].f3", print_hash_value);
            transparent_crc(g_307[i][j].f4, "g_307[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_308.f0, "g_308.f0", print_hash_value);
    transparent_crc(g_308.f1, "g_308.f1", print_hash_value);
    transparent_crc(g_308.f2, "g_308.f2", print_hash_value);
    transparent_crc(g_308.f3, "g_308.f3", print_hash_value);
    transparent_crc(g_308.f4, "g_308.f4", print_hash_value);
    transparent_crc(g_318.f0.f0, "g_318.f0.f0", print_hash_value);
    transparent_crc(g_318.f0.f1, "g_318.f0.f1", print_hash_value);
    transparent_crc(g_318.f0.f2, "g_318.f0.f2", print_hash_value);
    transparent_crc(g_318.f0.f3, "g_318.f0.f3", print_hash_value);
    transparent_crc(g_318.f0.f4, "g_318.f0.f4", print_hash_value);
    transparent_crc(g_318.f1, "g_318.f1", print_hash_value);
    transparent_crc(g_318.f2, "g_318.f2", print_hash_value);
    transparent_crc(g_318.f3, "g_318.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_356[i][j][k].f0, "g_356[i][j][k].f0", print_hash_value);
                transparent_crc(g_356[i][j][k].f1, "g_356[i][j][k].f1", print_hash_value);
                transparent_crc(g_356[i][j][k].f2, "g_356[i][j][k].f2", print_hash_value);
                transparent_crc(g_356[i][j][k].f3, "g_356[i][j][k].f3", print_hash_value);
                transparent_crc(g_356[i][j][k].f4, "g_356[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_357.f0, "g_357.f0", print_hash_value);
    transparent_crc(g_357.f1, "g_357.f1", print_hash_value);
    transparent_crc(g_357.f2, "g_357.f2", print_hash_value);
    transparent_crc(g_357.f3, "g_357.f3", print_hash_value);
    transparent_crc(g_357.f4, "g_357.f4", print_hash_value);
    transparent_crc(g_358.f0, "g_358.f0", print_hash_value);
    transparent_crc(g_358.f1, "g_358.f1", print_hash_value);
    transparent_crc(g_358.f2, "g_358.f2", print_hash_value);
    transparent_crc(g_358.f3, "g_358.f3", print_hash_value);
    transparent_crc(g_358.f4, "g_358.f4", print_hash_value);
    transparent_crc(g_359.f0, "g_359.f0", print_hash_value);
    transparent_crc(g_359.f1, "g_359.f1", print_hash_value);
    transparent_crc(g_359.f2, "g_359.f2", print_hash_value);
    transparent_crc(g_359.f3, "g_359.f3", print_hash_value);
    transparent_crc(g_359.f4, "g_359.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_386[i], "g_386[i]", print_hash_value);

    }
    transparent_crc(g_387, "g_387", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_393[i][j][k], "g_393[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_405.f0, "g_405.f0", print_hash_value);
    transparent_crc(g_405.f1, "g_405.f1", print_hash_value);
    transparent_crc(g_405.f2, "g_405.f2", print_hash_value);
    transparent_crc(g_405.f3, "g_405.f3", print_hash_value);
    transparent_crc(g_405.f4, "g_405.f4", print_hash_value);
    transparent_crc(g_418, "g_418", print_hash_value);
    transparent_crc(g_431.f0, "g_431.f0", print_hash_value);
    transparent_crc(g_431.f1, "g_431.f1", print_hash_value);
    transparent_crc(g_431.f2, "g_431.f2", print_hash_value);
    transparent_crc(g_431.f3, "g_431.f3", print_hash_value);
    transparent_crc(g_431.f4, "g_431.f4", print_hash_value);
    transparent_crc(g_440, "g_440", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_458.f0, "g_458.f0", print_hash_value);
    transparent_crc(g_458.f1, "g_458.f1", print_hash_value);
    transparent_crc(g_458.f2, "g_458.f2", print_hash_value);
    transparent_crc(g_458.f3, "g_458.f3", print_hash_value);
    transparent_crc(g_458.f4, "g_458.f4", print_hash_value);
    transparent_crc(g_462.f0, "g_462.f0", print_hash_value);
    transparent_crc(g_462.f1, "g_462.f1", print_hash_value);
    transparent_crc(g_462.f2, "g_462.f2", print_hash_value);
    transparent_crc(g_462.f3, "g_462.f3", print_hash_value);
    transparent_crc(g_462.f4, "g_462.f4", print_hash_value);
    transparent_crc(g_463.f0, "g_463.f0", print_hash_value);
    transparent_crc(g_463.f1, "g_463.f1", print_hash_value);
    transparent_crc(g_464.f0, "g_464.f0", print_hash_value);
    transparent_crc(g_464.f1, "g_464.f1", print_hash_value);
    transparent_crc(g_464.f2, "g_464.f2", print_hash_value);
    transparent_crc(g_464.f3, "g_464.f3", print_hash_value);
    transparent_crc(g_464.f4, "g_464.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
