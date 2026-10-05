// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6c6a2b3e.c --- cctest case csmith_6c6a2b3e (csmith seed 1818897214)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a0b3c90 */
/* @exp_ticks 0x1aa9 */
/* @sim_err 1.82 */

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

// Options:   -s 1818897214 -o /tmp/csmith_gen_2l0q1y35/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile uint16_t  f0;
   const volatile uint64_t  f1;
   int32_t  f2;
   int32_t  f3;
   const uint32_t  f4;
   const int64_t  f5;
};
#pragma pack(pop)

struct S1 {
   volatile uint8_t  f0;
   volatile struct S0  f1;
   volatile uint32_t  f2;
   int32_t  f3;
   uint64_t  f4;
};

struct S2 {
   volatile int8_t  f0;
   uint8_t  f1;
   volatile uint8_t  f2;
   const int32_t  f3;
   const volatile uint16_t  f4;
   const struct S0  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint8_t  f0;
   volatile int32_t  f1;
   volatile uint8_t  f2;
   const volatile int64_t  f3;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
   uint16_t  f1;
};


static volatile uint32_t g_3 = 7UL;
static uint16_t g_4[5] = {0xC71BL,0xC71BL,0xC71BL,0xC71BL,0xC71BL};
static int32_t g_27 = 0L;
static const union U4 g_36 = {0x48B7552FL};
static uint64_t g_41[3][5] = {{0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL},{0x0D8167E6007B4AD2LL,0x0D8167E6007B4AD2LL,0x0D8167E6007B4AD2LL,0x0D8167E6007B4AD2LL,0x0D8167E6007B4AD2LL},{0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL,0xE446F941663B350BLL}};
static volatile int32_t g_44 = 0x166A3C8FL;
static volatile int32_t g_45 = 0x577E9FB1L;
static int8_t g_46[3] = {1L,1L,1L};
static volatile uint16_t g_47 = 0x192CL;
static uint8_t g_52 = 5UL;
static volatile struct S3 g_53 = {0xC1L,0xA1C1E9ADL,255UL,0x732ACAFB12B2C9D5LL};
static struct S1 g_94 = {0x25L,{65526UL,0x3B4CC26152D756AALL,0xFDD5FB3FL,0x1ED022C1L,18446744073709551608UL,-1L},4UL,0xAAD4D87CL,0x7C5103452746A0FELL};
static volatile struct S0 g_108 = {65534UL,0xF25865EE8129AC59LL,2L,0x70D8BEEFL,6UL,0x09D2E6782A09A2E5LL};
static uint64_t g_110 = 1UL;
static uint32_t g_139 = 0xE6C6A7DDL;
static struct S0 g_142 = {65530UL,8UL,0L,0x805470BBL,1UL,2L};
static volatile struct S2 g_179 = {0xEDL,0x47L,0xD0L,0xCD337578L,0xEC67L,{65526UL,0xD1488185611DFC2BLL,0x03F1312DL,3L,1UL,0L}};
static volatile uint32_t g_183 = 0xA39E7607L;
static uint32_t g_188 = 0xB8145231L;
static volatile int32_t g_212 = 0x7966B248L;
static struct S0 g_222 = {0xCF7AL,1UL,0x65D847C2L,-1L,0x6736D523L,5L};
static volatile uint64_t g_226 = 0x087CFFAC30EB271FLL;
static volatile struct S3 g_238 = {0x8DL,1L,1UL,6L};
static volatile struct S2 g_243 = {-1L,0x56L,0xD8L,0xEE549EA4L,0x0728L,{0UL,1UL,-7L,0x4C8207CDL,0x4E662B0BL,0x01798D4120DA18C3LL}};
static volatile uint32_t g_244 = 0UL;
static volatile int64_t g_252 = 0L;
static uint64_t g_258 = 18446744073709551613UL;
static uint32_t g_269 = 0x47174CAEL;
static int8_t g_279[4] = {(-2L),(-2L),(-2L),(-2L)};
static volatile int16_t g_342[2][5][4] = {{{0L,1L,0L,1L},{7L,0x8DBBL,0L,0L},{1L,0x8DBBL,0x8DBBL,1L},{0x8DBBL,1L,7L,0L},{0x8DBBL,7L,0x8DBBL,0L}},{{0x8DBBL,0L,0L,0L},{(-1L),(-1L),7L,0L},{0L,0x8DBBL,7L,0x8DBBL},{(-1L),0L,0L,7L},{0x8DBBL,0L,0L,0x8DBBL}}};
static int16_t g_343 = 0x4B0BL;
static volatile int8_t g_344 = (-3L);
static volatile int8_t g_345 = 0xCDL;
static volatile uint32_t g_346 = 18446744073709551612UL;
static volatile uint64_t g_394 = 0x8BBD86BD46167307LL;
static uint32_t g_396 = 4294967294UL;



static int64_t  func_1(void);
static int8_t  func_18(uint16_t  p_19, uint16_t  p_20);
static const union U4  func_54(uint16_t  p_55);
static int32_t  func_56(uint32_t  p_57, uint32_t  p_58, uint32_t  p_59, uint8_t  p_60);




static int64_t  func_1(void)
{ 
    int32_t l_15 = 0x5E82AA9DL;
    int32_t l_23 = 0xE8B01213L;
    uint8_t l_271 = 252UL;
    uint8_t l_292 = 253UL;
    uint32_t l_333[1][3][3] = {{{18446744073709551613UL,18446744073709551613UL,0x75F02C76L},{18446744073709551613UL,18446744073709551613UL,0x75F02C76L},{18446744073709551613UL,18446744073709551613UL,0x75F02C76L}}};
    int64_t l_387 = 1L;
    int i, j, k;
    g_4[2] = (!g_3);
    if ((safe_div_func_int32_t_s_s((-1L), (l_15 = (safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s(l_15, (safe_mul_func_int8_t_s_s(func_18((l_23 = (((safe_add_func_int64_t_s_s(0x6986D6DBC1C234ACLL, l_15)) < g_4[4]) != g_4[2])), g_4[2]), l_15)))), 65535UL)), 3)), l_15))))))
    { 
        uint16_t l_39[3];
        int32_t l_40 = 0x9F19B52DL;
        uint16_t l_295[4] = {1UL,1UL,1UL,1UL};
        int32_t l_336 = 0x4CCE56ECL;
        int i;
        for (i = 0; i < 3; i++)
            l_39[i] = 3UL;
        if (((g_41[1][4] = (l_15 , ((safe_mul_func_int8_t_s_s((l_40 = (1UL != (g_36 , (safe_lshift_func_int8_t_s_s(l_39[1], 0))))), l_39[1])) <= 0x1BL))) <= l_15))
        { 
            for (l_40 = 0; (l_40 > 20); l_40++)
            { 
                int32_t l_270 = 0x7DD77058L;
                g_47--;
                l_271 = ((safe_rshift_func_int16_t_s_u((g_52 = 0x1A46L), 8)) , func_18((l_15 &= ((g_269 ^= ((g_53 , func_54(g_46[0])) , l_39[1])) > l_270)), l_23));
                return l_271;
            }
            return l_271;
        }
        else
        { 
            l_40 ^= (g_27 = (safe_unary_minus_func_int16_t_s((safe_add_func_uint16_t_u_u(l_271, (-1L))))));
        }
        if ((safe_mul_func_int8_t_s_s(((l_271 != (safe_rshift_func_int16_t_s_s(g_222.f2, (l_15 = (-1L))))) || ((g_279[1] = (((g_4[2] &= (((l_40 = (g_222.f3 &= l_40)) && g_94.f1.f2) >= g_142.f2)) >= l_23) | g_142.f3)) > l_39[2])), 0x6FL)))
        { 
            uint32_t l_293 = 0UL;
            int32_t l_294[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
            uint16_t l_296 = 0UL;
            int i;
            if (((((safe_mul_func_int16_t_s_s((((l_294[0] = ((safe_rshift_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s(((g_179.f5.f2 < ((9L != (safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(1UL, (l_15 |= ((0x929E31249701AE27LL & 18446744073709551615UL) > 0x31L)))), l_39[1]))) ^ l_292)) , 1L), 5UL)) == 0L) == 0xC1797A03L), l_40)) , l_293) != l_23) & 1L), 5)) <= (-1L))) && 0xEE47B89B5DBF1D54LL) || g_4[1]), g_142.f5)) <= l_295[1]) , 1UL) <= l_296))
            { 
                g_94.f1.f3 = ((safe_sub_func_int32_t_s_s((g_258 , ((safe_rshift_func_int8_t_s_u(g_269, 2)) > (((4294967295UL < (+g_222.f0)) < l_294[0]) && l_294[0]))), g_258)) ^ l_293);
                g_142.f3 = 7L;
                return g_94.f0;
            }
            else
            { 
                g_94.f1.f3 = g_179.f0;
            }
            for (g_27 = 0; (g_27 > 22); g_27++)
            { 
                uint8_t l_318 = 0x77L;
                g_142.f3 = (g_108 , (safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((g_243 , (safe_sub_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(g_243.f1, (safe_rshift_func_uint16_t_u_s((l_40 = ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((4294967292UL && l_294[0]), 1)), 2)) ^ g_46[1])), 12)))) == g_110), l_318))), l_294[0])), l_318)));
            }
        }
        else
        { 
            uint16_t l_319 = 65533UL;
            int32_t l_337 = 0x72235DFEL;
            int32_t l_339 = 1L;
lbl_322:
            for (g_27 = 0; (g_27 <= 2); g_27 += 1)
            { 
                l_319--;
                if (g_222.f3)
                    goto lbl_322;
            }
            for (l_292 = 0; (l_292 < 21); ++l_292)
            { 
                g_142.f3 = (safe_div_func_int8_t_s_s((((((safe_lshift_func_uint8_t_u_s((g_4[2] ^ l_40), (safe_add_func_int64_t_s_s(g_94.f0, (safe_lshift_func_int16_t_s_u((l_319 != l_15), 7)))))) , 0x670EL) & 0xAC9BL) ^ 4294967293UL) || g_94.f3), g_36.f0));
                l_333[0][2][1]++;
            }
            for (g_52 = 0; (g_52 <= 2); g_52 += 1)
            { 
                int16_t l_338[1][3][4] = {{{0x6A2EL,(-6L),0x6A2EL,(-6L)},{0x6A2EL,(-6L),0x6A2EL,(-6L)},{0x6A2EL,(-6L),0x6A2EL,(-6L)}}};
                int32_t l_340 = (-4L);
                int32_t l_341 = 0x818BF5C9L;
                int i, j, k;
                ++g_346;
            }
        }
    }
    else
    { 
        uint32_t l_357 = 4294967290UL;
        int32_t l_358 = 0x14FC1EB0L;
        int32_t l_389 = 0x6E5AD4D9L;
        if ((l_358 = (safe_add_func_uint32_t_u_u(((l_23 >= ((((safe_add_func_int32_t_s_s(((g_243.f5.f5 || (g_243.f5 , (--g_110))) | 0x478E56B6L), l_292)) , 0x6CL) > l_357) <= 0x9EL)) > g_222.f3), l_357))))
        { 
            uint16_t l_362[5][1];
            int32_t l_363[1];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_362[i][j] = 0x58BBL;
            }
            for (i = 0; i < 1; i++)
                l_363[i] = 0x86542614L;
            g_142.f3 = (!((((safe_add_func_int8_t_s_s((l_362[3][0] &= g_46[2]), 250UL)) <= (g_243.f1 > ((246UL || l_271) | 0x4421L))) & g_222.f3) < l_363[0]));
            for (g_139 = 0; (g_139 <= 2); g_139 += 1)
            { 
                int32_t l_364 = 0x4B7DB339L;
                l_364 = 3L;
            }
            for (g_142.f3 = 0; (g_142.f3 <= 2); g_142.f3 += 1)
            { 
                const int64_t l_376 = 0L;
                int32_t l_377 = 1L;
                l_358 = (g_94 , (safe_lshift_func_uint8_t_u_s((~(safe_sub_func_int32_t_s_s(((g_53 , g_108.f5) ^ (safe_sub_func_uint16_t_u_u(((((safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s(((((0xB9L & g_279[0]) <= l_271) || g_258) , l_271), l_363[0])) < l_23), l_333[0][1][2])) < g_222.f4) , l_333[0][2][1]) , l_363[0]), g_142.f5))), (-4L)))), l_376)));
                g_238.f1 = g_345;
                l_377 = 0xB1D1E02FL;
            }
        }
        else
        { 
            uint32_t l_378[5][4] = {{0UL,0UL,0x8EC61AF6L,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0x8EC61AF6L,0UL},{0UL,0UL,0UL,0UL}};
            int32_t l_384[2][2][4] = {{{0x3F8C0930L,8L,8L,0x3F8C0930L},{0x6B786887L,8L,0x815CEF59L,8L}},{{8L,(-5L),0x815CEF59L,0x815CEF59L},{0x6B786887L,0x6B786887L,8L,0x815CEF59L}}};
            int i, j, k;
lbl_383:
            ++l_378[4][0];
            for (l_23 = (-30); (l_23 < 3); ++l_23)
            { 
                uint32_t l_388[2];
                union U4 l_395 = {0x522CE39DL};
                int i;
                for (i = 0; i < 2; i++)
                    l_388[i] = 0x007F9287L;
                if (g_36.f1)
                    goto lbl_383;
                l_389 |= (g_27 = (g_142.f3 = (g_243.f1 >= ((2UL && ((((g_343 = (l_384[0][0][1] &= 0xB94CL)) | (((safe_sub_func_int64_t_s_s((l_358 = l_378[0][0]), l_387)) > l_388[0]) ^ g_142.f5)) , l_387) , 3L)) < 253UL))));
                g_142.f3 = (((safe_lshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s(((g_396 = (((-6L) | g_394) ^ (l_395 , 4UL))) >= 0x7729D41F7887A617LL), g_27)) == l_292), l_395.f0)) <= g_52) && g_222.f2);
            }
            l_15 = (g_222.f3 ^= g_243.f5.f3);
        }
    }
    return l_333[0][2][1];
}



static int8_t  func_18(uint16_t  p_19, uint16_t  p_20)
{ 
    int64_t l_24[5][2][5] = {{{(-3L),0L,0x73AE4C7BA3F30045LL,(-3L),(-1L)},{0x02377D6446BD29A2LL,7L,0x3D62A04F77722ABALL,0x3D62A04F77722ABALL,7L}},{{(-1L),1L,0x3D62A04F77722ABALL,0x8B36CEDDA5659CDELL,0x3FDE7504ED09EB81LL},{0L,(-1L),0x73AE4C7BA3F30045LL,0L,0x8B36CEDDA5659CDELL}},{{0x0E2EFE8E60A2FC53LL,(-3L),0x3FDE7504ED09EB81LL,0x02377D6446BD29A2LL,7L},{0L,0x02377D6446BD29A2LL,0xD20A2E71CC545E21LL,7L,0xD20A2E71CC545E21LL}},{{(-1L),(-1L),(-1L),7L,0x67F6A191A83ACDD7LL},{0x02377D6446BD29A2LL,0L,1L,0x02377D6446BD29A2LL,(-1L)}},{{(-3L),0x0E2EFE8E60A2FC53LL,0x3D62A04F77722ABALL,0L,0x0E2EFE8E60A2FC53LL},{(-1L),0L,0x0ECA6D786FF52912LL,0x8B36CEDDA5659CDELL,0x8B36CEDDA5659CDELL}}};
    int32_t l_33 = 0x30E92F9EL;
    int i, j, k;
    l_24[4][0][1] = g_4[2];
    for (p_19 = 10; (p_19 > 18); p_19 = safe_add_func_int8_t_s_s(p_19, 6))
    { 
        g_27 = l_24[4][0][1];
        g_27 = 0xD029B4CCL;
        l_33 ^= ((safe_sub_func_int64_t_s_s(g_3, g_4[0])) != (safe_add_func_int16_t_s_s((~((-10L) & g_27)), p_19)));
    }
    return p_19;
}



static const union U4  func_54(uint16_t  p_55)
{ 
    int16_t l_76[1][4] = {{0x0C68L,0x0C68L,0x0C68L,0x0C68L}};
    int32_t l_77 = 0L;
    uint32_t l_78 = 4294967290UL;
    const union U4 l_162[1][3] = {{{0xB551873BL},{0xB551873BL},{0xB551873BL}}};
    int32_t l_190 = 1L;
    int32_t l_207 = 0xE50A04C5L;
    int32_t l_209 = 0x066FE94EL;
    uint8_t l_213 = 0x04L;
    int32_t l_231 = 0x0DEF69FDL;
    int32_t l_253 = 0L;
    int32_t l_254 = (-9L);
    int32_t l_255[1][5][2] = {{{0x7DEBD901L,0x4F8C334BL},{0L,0x7DEBD901L},{0x8B2F59E0L,0x8B2F59E0L},{0x8B2F59E0L,0x7DEBD901L},{0L,0x4F8C334BL}}};
    int i, j, k;
    if (func_56(((safe_rshift_func_uint16_t_u_s(g_46[1], (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((!(safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((((g_41[1][4] ^ (l_77 = ((safe_mul_func_uint16_t_u_u(g_44, ((((safe_sub_func_int32_t_s_s((((l_76[0][1] & l_76[0][1]) || g_36.f1) , p_55), g_41[1][4])) ^ 0x6B0C5DECL) > g_46[1]) <= 0x69F1341B0B2AC45FLL))) ^ 1UL))) || 0L) == 0L), l_76[0][3])) != 3UL), l_78))) && p_55) || g_4[3]), l_78)), g_4[2])))) | 0L), g_41[2][4], g_4[2], g_41[2][0]))
    { 
        uint16_t l_156 = 0xD16BL;
        uint32_t l_159 = 0xED63D9F3L;
        int32_t l_181[3][4] = {{0x8A67A0E5L,(-1L),(-1L),0x8A67A0E5L},{(-1L),0x8A67A0E5L,(-1L),(-1L)},{0x8A67A0E5L,0x8A67A0E5L,1L,0x8A67A0E5L}};
        int i, j;
        for (p_55 = (-17); (p_55 >= 18); p_55 = safe_add_func_uint64_t_u_u(p_55, 1))
        { 
            for (g_139 = 17; (g_139 >= 37); g_139 = safe_add_func_int8_t_s_s(g_139, 2))
            { 
                l_156++;
                --l_159;
                return l_162[0][2];
            }
        }
        for (l_159 = (-13); (l_159 <= 16); ++l_159)
        { 
            uint8_t l_175 = 1UL;
            int32_t l_180 = 0xF0381F6DL;
            int32_t l_182 = 0x95E7397EL;
            g_142.f3 |= (((((safe_add_func_int64_t_s_s((((safe_add_func_uint16_t_u_u(g_46[2], (safe_rshift_func_int8_t_s_u(g_94.f3, 6)))) | (safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_175, (+(safe_mul_func_int16_t_s_s(((g_179 , p_55) == p_55), 0xFD7AL))))), l_156))) | 0xB9802BA47188FCF7LL), 0xC73FA737C25DAE8DLL)) >= p_55) != g_94.f3) || g_94.f1.f2) >= g_4[1]);
            --g_183;
        }
        l_190 &= ((safe_mul_func_uint32_t_u_u(g_94.f4, ((((0x2956L <= (g_188 = 0L)) > (~((l_77 &= 0UL) && 0xB31F79D74A7D6E7BLL))) , g_45) <= p_55))) , 0x2468045CL);
    }
    else
    { 
        uint8_t l_206[5][4] = {{1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL},{1UL,1UL,1UL,1UL},{1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL}};
        int32_t l_208 = 0xB81D4632L;
        int32_t l_210 = (-10L);
        int32_t l_211[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_211[i][j] = 0xC39FD4B7L;
        }
        l_207 = ((safe_div_func_int8_t_s_s(p_55, (l_77 = (safe_unary_minus_func_int32_t_s((l_190 = ((g_94.f4 = (safe_add_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s(l_162[0][2].f1, (((safe_add_func_uint64_t_u_u(p_55, 0xB054B7D986BF88CCLL)) || 0x93L) , l_206[1][0]))) <= p_55), g_142.f1)), p_55)) && g_46[2]), g_142.f4)), 0x742CAFECB2317F31LL))) == l_162[0][2].f1))))))) == 0x6197A97A6A314E8DLL);
        for (g_27 = 4; (g_27 >= 0); g_27 -= 1)
        { 
            int32_t l_223 = 3L;
            int32_t l_249[2][5];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_249[i][j] = 0x69CA0062L;
            }
            l_213++;
            if (g_4[g_27])
            { 
                g_142.f3 ^= (safe_add_func_int16_t_s_s(0xDCE5L, (safe_mod_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((g_222 , (((((p_55 , 0xC9L) & p_55) != 0x40B45B73C7D3EE5DLL) < 0x1C6BL) && l_208)) && p_55), g_4[2])), 250UL))));
                l_223 = g_139;
            }
            else
            { 
                l_211[1][0] = ((safe_sub_func_uint16_t_u_u(g_226, (safe_mod_func_int16_t_s_s(((((safe_div_func_uint16_t_u_u(g_142.f5, g_36.f1)) | g_46[0]) && p_55) <= p_55), l_231)))) > 0x88E0E80E6B5D3E5CLL);
                l_211[1][0] |= (safe_add_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_s((((g_94.f1.f1 , (0x29B5L && (safe_mul_func_uint16_t_u_u((((g_46[1] ^= (g_238 , (safe_add_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s((-3L), g_238.f2)) >= 0xD58FL) <= p_55) & 1L), l_209)))) == p_55) == 0L), 0xFA4DL)))) || 65526UL) <= p_55), 2)) && p_55) < g_142.f2), 0xC24BL));
                l_208 = ((g_243 , (g_244 >= ((((l_208 ^ (safe_unary_minus_func_int16_t_s((l_206[3][0] | p_55)))) && 1UL) < p_55) != 0x96FAD9A2L))) >= g_222.f2);
            }
            for (g_142.f2 = 4; (g_142.f2 >= 0); g_142.f2 -= 1)
            { 
                g_45 = (l_77 &= (6UL || (safe_lshift_func_int8_t_s_u(0xDCL, 5))));
            }
            for (l_213 = 0; (l_213 <= 2); l_213 += 1)
            { 
                int32_t l_248 = 1L;
                int32_t l_250 = 0L;
                int32_t l_251 = 0x379E6733L;
                int32_t l_256 = 0x6F79C2ECL;
                int32_t l_257 = 0xFB85FCF2L;
                l_209 |= l_248;
                ++g_258;
            }
        }
        l_211[1][0] = (l_76[0][1] > (((safe_sub_func_uint32_t_u_u(((0xEADCL <= ((safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s(p_55, ((safe_add_func_int16_t_s_s(0x6318L, p_55)) <= p_55))), l_209)) && l_206[1][0])) != l_253), g_179.f5.f1)) || 0xC9F9L) <= 0xAC8738F6L));
    }
    return l_162[0][1];
}



static int32_t  func_56(uint32_t  p_57, uint32_t  p_58, uint32_t  p_59, uint8_t  p_60)
{ 
    int32_t l_81 = 0L;
    uint32_t l_90 = 18446744073709551615UL;
    int32_t l_91 = 1L;
    int32_t l_148 = 0x52D2F77AL;
    if ((safe_mod_func_uint8_t_u_u((l_81 = p_60), (safe_rshift_func_uint16_t_u_u((((safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_91 &= (safe_rshift_func_int8_t_s_s(1L, l_90))), (safe_mod_func_uint32_t_u_u((g_94 , 4294967295UL), g_4[0])))), (-10L))) != p_58) < 0xB11EL), 0)))))
    { 
        int8_t l_105 = (-1L);
        int32_t l_131 = 1L;
        for (g_52 = 0; (g_52 > 43); g_52++)
        { 
            uint64_t l_117 = 0xDF8BE3DAACA8A929LL;
            int32_t l_123 = 0x74A9F0F7L;
            int32_t l_140 = 1L;
            for (g_94.f4 = 0; (g_94.f4 <= 2); g_94.f4 += 1)
            { 
                int i, j;
                g_53.f1 = (((safe_div_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s(g_41[g_94.f4][(g_94.f4 + 2)], (safe_sub_func_int32_t_s_s(((safe_sub_func_int64_t_s_s(g_41[g_94.f4][(g_94.f4 + 2)], g_46[g_94.f4])) || g_46[g_94.f4]), 0xDA01CD82L)))) || g_46[g_94.f4]) & g_46[g_94.f4]) & 0x9191A0FBL), g_94.f4)) < 1L) >= l_105);
            }
            if (((safe_sub_func_int8_t_s_s((g_108 , ((~(g_47 , (g_110 ^= (7L && (-5L))))) & 0x5DL)), 0xA0L)) & g_41[1][4]))
            { 
                uint32_t l_122 = 0UL;
                l_123 = (safe_mul_func_int16_t_s_s(0xD14EL, ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(l_117, (safe_sub_func_int8_t_s_s(0xFCL, (safe_mod_func_uint16_t_u_u(0x09A2L, l_122)))))), g_94.f1.f0)) || (-1L))));
                g_27 = (l_131 = ((safe_add_func_int16_t_s_s(((p_60 != (safe_lshift_func_int16_t_s_u((p_57 || (~l_91)), (safe_mod_func_uint8_t_u_u((((p_59 != 0x91FCL) > (-3L)) , 0UL), g_53.f2))))) & 0x74L), 0UL)) | g_4[0]));
                if (l_122)
                    break;
            }
            else
            { 
                uint16_t l_143 = 65529UL;
                l_123 ^= (safe_mod_func_int8_t_s_s(((g_41[1][4] || l_91) == 0xD42C1852L), 7L));
                g_45 = (+(((~((safe_mod_func_int16_t_s_s((((0xEC18L <= ((!(g_139 = g_94.f1.f4)) > (((l_140 && ((((safe_unary_minus_func_uint8_t_u((l_105 , g_46[0]))) == 1UL) | l_81) , p_58)) , 0x58CEABDB128D63D5LL) & g_36.f0))) , g_142) , (-4L)), 0x4CB4L)) && g_142.f4)) & p_58) <= g_41[1][4]));
                ++l_143;
            }
            if (g_94.f1.f1)
                continue;
        }
        l_91 ^= (7L | (g_52++));
        l_131 |= l_105;
    }
    else
    { 
        uint8_t l_149[5][1] = {{0UL},{1UL},{0UL},{1UL},{0UL}};
        int i, j;
        l_149[4][0]++;
    }
    return l_148;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_41[i][j], "g_41[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_46[i], "g_46[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_53.f3, "g_53.f3", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_94.f1.f0, "g_94.f1.f0", print_hash_value);
    transparent_crc(g_94.f1.f1, "g_94.f1.f1", print_hash_value);
    transparent_crc(g_94.f1.f2, "g_94.f1.f2", print_hash_value);
    transparent_crc(g_94.f1.f3, "g_94.f1.f3", print_hash_value);
    transparent_crc(g_94.f1.f4, "g_94.f1.f4", print_hash_value);
    transparent_crc(g_94.f1.f5, "g_94.f1.f5", print_hash_value);
    transparent_crc(g_94.f2, "g_94.f2", print_hash_value);
    transparent_crc(g_94.f3, "g_94.f3", print_hash_value);
    transparent_crc(g_94.f4, "g_94.f4", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_108.f2, "g_108.f2", print_hash_value);
    transparent_crc(g_108.f3, "g_108.f3", print_hash_value);
    transparent_crc(g_108.f4, "g_108.f4", print_hash_value);
    transparent_crc(g_108.f5, "g_108.f5", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_142.f2, "g_142.f2", print_hash_value);
    transparent_crc(g_142.f3, "g_142.f3", print_hash_value);
    transparent_crc(g_142.f4, "g_142.f4", print_hash_value);
    transparent_crc(g_142.f5, "g_142.f5", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_179.f1, "g_179.f1", print_hash_value);
    transparent_crc(g_179.f2, "g_179.f2", print_hash_value);
    transparent_crc(g_179.f3, "g_179.f3", print_hash_value);
    transparent_crc(g_179.f4, "g_179.f4", print_hash_value);
    transparent_crc(g_179.f5.f0, "g_179.f5.f0", print_hash_value);
    transparent_crc(g_179.f5.f1, "g_179.f5.f1", print_hash_value);
    transparent_crc(g_179.f5.f2, "g_179.f5.f2", print_hash_value);
    transparent_crc(g_179.f5.f3, "g_179.f5.f3", print_hash_value);
    transparent_crc(g_179.f5.f4, "g_179.f5.f4", print_hash_value);
    transparent_crc(g_179.f5.f5, "g_179.f5.f5", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_222.f0, "g_222.f0", print_hash_value);
    transparent_crc(g_222.f1, "g_222.f1", print_hash_value);
    transparent_crc(g_222.f2, "g_222.f2", print_hash_value);
    transparent_crc(g_222.f3, "g_222.f3", print_hash_value);
    transparent_crc(g_222.f4, "g_222.f4", print_hash_value);
    transparent_crc(g_222.f5, "g_222.f5", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_238.f0, "g_238.f0", print_hash_value);
    transparent_crc(g_238.f1, "g_238.f1", print_hash_value);
    transparent_crc(g_238.f2, "g_238.f2", print_hash_value);
    transparent_crc(g_238.f3, "g_238.f3", print_hash_value);
    transparent_crc(g_243.f0, "g_243.f0", print_hash_value);
    transparent_crc(g_243.f1, "g_243.f1", print_hash_value);
    transparent_crc(g_243.f2, "g_243.f2", print_hash_value);
    transparent_crc(g_243.f3, "g_243.f3", print_hash_value);
    transparent_crc(g_243.f4, "g_243.f4", print_hash_value);
    transparent_crc(g_243.f5.f0, "g_243.f5.f0", print_hash_value);
    transparent_crc(g_243.f5.f1, "g_243.f5.f1", print_hash_value);
    transparent_crc(g_243.f5.f2, "g_243.f5.f2", print_hash_value);
    transparent_crc(g_243.f5.f3, "g_243.f5.f3", print_hash_value);
    transparent_crc(g_243.f5.f4, "g_243.f5.f4", print_hash_value);
    transparent_crc(g_243.f5.f5, "g_243.f5.f5", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_279[i], "g_279[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_342[i][j][k], "g_342[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_343, "g_343", print_hash_value);
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_345, "g_345", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    transparent_crc(g_394, "g_394", print_hash_value);
    transparent_crc(g_396, "g_396", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
