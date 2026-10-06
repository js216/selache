// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_deba31ae.c --- cctest case csmith_deba31ae (csmith seed 3736744366)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f981de4 */
/* @exp_ticks 0x9b2 */
/* @sim_err 11.37 */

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

// Options:   -s 3736744366 -o /tmp/csmith_gen_4_skv42x/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   int64_t  f1;
   struct S0  f2;
};

union U3 {
   int64_t  f0;
   int16_t  f1;
};


static volatile int32_t g_2 = 0x05DAE5A6L;
static int32_t g_3 = 1L;
static volatile int32_t g_6 = 0x88146CDEL;
static int32_t g_7 = 0xBACC5D9BL;
static union U3 g_22 = {0x10E5E53494ABC248LL};
static struct S0 g_70 = {0xF1D91A4AC155EA0DLL,0xA06037BAD6E3F992LL};
static volatile union U1 g_96 = {{0xD609A04A83BE9465LL,0x988D0130CBD1ED58LL}};
static uint64_t g_150 = 18446744073709551612UL;
static int32_t g_158 = 3L;
static uint8_t g_159 = 0UL;
static union U3 g_162 = {0x654C1894117C0604LL};



static int16_t  func_1(void);
static const uint16_t  func_14(int16_t  p_15, int16_t  p_16, union U3  p_17, int64_t  p_18, int8_t  p_19);
static int16_t  func_27(uint64_t  p_28);
static uint64_t  func_29(union U3  p_30, int16_t  p_31, int64_t  p_32, int16_t  p_33);




static int16_t  func_1(void)
{ 
    uint64_t l_26 = 18446744073709551615UL;
    int32_t l_48 = (-6L);
    int32_t l_164[2];
    int i;
    for (i = 0; i < 2; i++)
        l_164[i] = 0xD3C908D2L;
    for (g_3 = 15; (g_3 >= 29); g_3 = safe_add_func_int64_t_s_s(g_3, 9))
    { 
        int32_t l_20[5];
        int32_t l_23 = 0xEA28C7FFL;
        union U3 l_34[5][2] = {{{-5L},{0L}},{{0L},{-5L}},{{0L},{0L}},{{-5L},{0L}},{{0L},{-5L}}};
        int16_t l_49 = 0x1EAAL;
        int i, j;
        for (i = 0; i < 5; i++)
            l_20[i] = 0xE24307A3L;
        for (g_7 = (-28); (g_7 < (-9)); g_7 = safe_add_func_uint32_t_u_u(g_7, 5))
        { 
            int32_t l_21 = 0xA7609FA8L;
            l_23 = ((safe_rshift_func_int8_t_s_u((g_7 > ((safe_div_func_int8_t_s_s(g_2, (func_14(l_20[0], l_21, g_22, g_22.f0, g_7) ^ g_3))) , 18446744073709551615UL)), g_7)) ^ g_7);
        }
        for (g_7 = 0; (g_7 != 12); ++g_7)
        { 
            const uint32_t l_39 = 18446744073709551606UL;
            uint32_t l_163 = 18446744073709551610UL;
            l_163 = func_14(l_26, func_27(func_29(l_34[4][0], (((safe_mul_func_int16_t_s_s((l_48 |= (safe_add_func_int64_t_s_s((l_39 < (safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s((+((+(safe_mod_func_int32_t_s_s(((l_26 , g_22.f1) | 0x883FAA05L), l_26))) ^ g_2)), 65535UL)), 4294967293UL))), l_39))), l_26)) || 0x1CD5CCFDEF05DE08LL) && g_22.f1), l_49, l_26)), g_162, g_3, g_162.f0);
            for (g_150 = 1; (g_150 <= 4); g_150 += 1)
            { 
                int i;
                l_20[g_150] = l_34[4][0].f0;
            }
        }
    }
    return l_164[0];
}



static const uint16_t  func_14(int16_t  p_15, int16_t  p_16, union U3  p_17, int64_t  p_18, int8_t  p_19)
{ 
    return g_22.f0;
}



static int16_t  func_27(uint64_t  p_28)
{ 
    uint32_t l_89 = 4294967291UL;
    uint32_t l_90[5];
    struct S0 l_91[3][4][4] = {{{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{-8L,-1L},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}},{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0L,1L},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}},{{0L,1L},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL}},{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{-8L,-1L},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}}},{{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0L,1L},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}},{{0L,1L},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL}},{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{-8L,-1L},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}},{{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0L,1L},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL}}},{{{0L,1L},{0x49914032C2DE0B6ALL,0x74ACFC83C047C653LL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL}},{{0L,1L},{0L,1L},{0x4CD7C0820F6120E7LL,0x9F478261C1CA3632LL},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL}},{{0L,1L},{0x98C5D29228E1FC50LL,0xAA13A23B15C07A26LL},{-8L,-1L},{0xC50F45F4D98BCDAFLL,0xE28766912E21EF5CLL}},{{0x98C5D29228E1FC50LL,0xAA13A23B15C07A26LL},{0L,1L},{-8L,-1L},{-8L,-1L}}}};
    int32_t l_107[3];
    int32_t l_108[3];
    int32_t l_109 = (-1L);
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_90[i] = 2UL;
    for (i = 0; i < 3; i++)
        l_107[i] = 0xA85F4667L;
    for (i = 0; i < 3; i++)
        l_108[i] = 0xC954279EL;
    if (g_22.f0)
    { 
        return l_89;
    }
    else
    { 
        struct S0 l_92 = {0x1502624D59534E3ALL,0x584858447AD0ED66LL};
        for (g_22.f0 = 0; (g_22.f0 <= 4); g_22.f0 += 1)
        { 
            l_91[2][0][3] = g_70;
            l_92 = l_91[2][1][3];
        }
        for (l_92.f0 = 0; (l_92.f0 == (-13)); l_92.f0 = safe_sub_func_uint8_t_u_u(l_92.f0, 8))
        { 
            uint8_t l_95 = 0x44L;
            int32_t l_114[5] = {0xC01541C7L,0xC01541C7L,0xC01541C7L,0xC01541C7L,0xC01541C7L};
            int i;
            for (g_70.f0 = 0; (g_70.f0 <= 4); g_70.f0 += 1)
            { 
                if (l_95)
                    break;
            }
            l_109 = ((g_96 , (safe_add_func_int8_t_s_s((((safe_add_func_int64_t_s_s((g_70.f1 >= (safe_div_func_int32_t_s_s(((l_108[0] |= (safe_mul_func_int8_t_s_s((g_22.f0 < (safe_rshift_func_uint16_t_u_s((l_107[2] = (g_96.f0.f0 || p_28)), g_7))), 0L))) ^ (-8L)), 1UL))), 0L)) ^ g_22.f1) , 2L), l_89))) != l_92.f0);
            if ((safe_rshift_func_int8_t_s_s((((p_28 && (0xAFD11974L != (safe_add_func_int64_t_s_s((g_22.f0 = (-1L)), ((-1L) >= l_92.f0))))) == g_7) != g_96.f0.f0), 3)))
            { 
                g_6 &= 0x28FE829DL;
                if (l_92.f0)
                    break;
            }
            else
            { 
                uint32_t l_115 = 0x90DA0945L;
                if (l_92.f1)
                    break;
                ++l_115;
                g_2 ^= l_92.f0;
            }
        }
        g_6 ^= (p_28 != (safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(65526UL, (((l_92.f0 | l_108[0]) >= 1L) <= l_89))), p_28)));
    }
    if ((safe_mod_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((((((p_28 != ((safe_rshift_func_uint16_t_u_s((0x208E988613543D04LL && (((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(l_90[1], (safe_unary_minus_func_uint64_t_u((safe_rshift_func_int8_t_s_s((((g_3 || g_96.f0.f1) , 0xB3E7E0054F3BA64CLL) > 0xCA3B740F3B8A434CLL), 3)))))), 0x66L)) >= p_28) ^ p_28)), l_89)) && l_109)) == g_22.f1) , (-1L)) > l_108[2]) > p_28), l_108[0])) != g_70.f1), l_91[2][0][3].f0)))
    { 
        struct S0 l_137 = {0x9F3A5184A0F19388LL,-10L};
        l_137 = ((safe_lshift_func_uint8_t_u_u(p_28, 3)) , l_91[2][0][3]);
        g_70 = l_137;
    }
    else
    { 
        int32_t l_149 = 0xD507010FL;
        int32_t l_154 = 0x46761F40L;
        struct S0 l_161 = {1L,0x41BAEACE3552C833LL};
        l_154 = (1UL != (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(((-9L) > p_28), 7)), (--g_150))), 0)))), (((((l_149 = (!g_96.f0.f0)) == p_28) && 249UL) <= 1UL) && l_149))), 7)));
        for (g_150 = 0; (g_150 != 0); g_150 = safe_add_func_int64_t_s_s(g_150, 6))
        { 
            uint8_t l_157 = 0UL;
            if (((g_159 = (l_157 == (p_28 & ((l_154 &= p_28) >= (g_158 = (l_91[2][0][1] , 4294967295UL)))))) < g_96.f2.f0))
            { 
                struct S0 l_160 = {0x482E1C061D4BFA96LL,0L};
                l_109 = 0x5EE185A6L;
                l_161 = l_160;
            }
            else
            { 
                return g_96.f2.f1;
            }
        }
    }
    return g_96.f2.f1;
}



static uint64_t  func_29(union U3  p_30, int16_t  p_31, int64_t  p_32, int16_t  p_33)
{ 
    uint16_t l_63 = 5UL;
    struct S0 l_69 = {1L,0xB46DFF61739BB5F3LL};
    int32_t l_81 = 0L;
    for (p_30.f1 = (-26); (p_30.f1 <= 8); p_30.f1++)
    { 
        const uint32_t l_56[1][1][2] = {{{1UL,1UL}}};
        struct S0 l_68 = {-7L,0x04B2B3A3C3A871D1LL};
        int32_t l_88[4] = {0xD5384E05L,0xD5384E05L,0xD5384E05L,0xD5384E05L};
        int i, j, k;
        if (((safe_div_func_int32_t_s_s((safe_mod_func_int16_t_s_s((l_56[0][0][0] || (safe_sub_func_int16_t_s_s((safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s(g_22.f1, (l_63 = p_32))), (l_56[0][0][0] , p_33))), l_56[0][0][0]))), (-6L))), 4294967295UL)) | 1L))
        { 
            uint32_t l_64[3];
            int i;
            for (i = 0; i < 3; i++)
                l_64[i] = 1UL;
            for (l_63 = 0; (l_63 <= 2); l_63 += 1)
            { 
                uint8_t l_65 = 255UL;
                l_65++;
                if (l_56[0][0][0])
                    continue;
                g_70 = (l_69 = l_68);
            }
            return g_70.f1;
        }
        else
        { 
            for (g_70.f0 = 0; (g_70.f0 < 26); g_70.f0 = safe_add_func_int32_t_s_s(g_70.f0, 6))
            { 
                int16_t l_79 = (-5L);
                int32_t l_80 = 1L;
                l_81 |= (safe_add_func_uint16_t_u_u(((l_80 = ((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_63 >= 0xE4F37316A37A5474LL), l_79)), (p_31 = l_68.f0))) | 9UL)) || 0x2819L), g_2));
                if (p_30.f1)
                    continue;
            }
            for (l_68.f1 = 0; (l_68.f1 < 15); l_68.f1++)
            { 
                l_88[1] = ((0UL | ((0x97L & (safe_mod_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((g_7 != (l_68.f0 || g_7)), g_6)) , g_70.f0) || p_30.f1), g_22.f0))) | l_68.f0)) & l_68.f0);
            }
        }
    }
    return p_33;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_70.f1, "g_70.f1", print_hash_value);
    transparent_crc(g_96.f0.f0, "g_96.f0.f0", print_hash_value);
    transparent_crc(g_96.f0.f1, "g_96.f0.f1", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2.f0, "g_96.f2.f0", print_hash_value);
    transparent_crc(g_96.f2.f1, "g_96.f2.f1", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_162.f0, "g_162.f0", print_hash_value);
    transparent_crc(g_162.f1, "g_162.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
