// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8ec6f2c4.c --- cctest case csmith_8ec6f2c4 (csmith seed 2395402948)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x189b11ea */
/* @exp_ticks 0xe4a */
/* @sim_err 2730 */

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

// Options:   -s 2395402948 -o /tmp/csmith_gen_8tk_b_40/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

struct S1 {
   int8_t  f0;
   int32_t  f1;
   int64_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int64_t  f0;
   int64_t  f1;
   const int32_t  f2;
   int8_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int16_t  f0;
};
#pragma pack(pop)

union U4 {
   int64_t  f0;
   uint8_t  f1;
   int64_t  f2;
};

union U5 {
   int32_t  f0;
};


static int32_t g_2 = 0L;
static uint32_t g_6 = 0x990069F3L;
static uint64_t g_19 = 1UL;
static int8_t g_23 = (-6L);
static int8_t g_31 = (-10L);
static struct S1 g_35 = {0x72L,0x725FC1C5L,0x511ECBFCF419C2B2LL};
static union U4 g_43 = {1L};
static uint16_t g_48 = 0UL;
static struct S0 g_57 = {0xF1036C14L};
static const union U5 g_90 = {0x57542781L};
static int64_t g_140 = 0x5F7258353C78930FLL;
static uint64_t g_151[3][5] = {{18446744073709551606UL,0x4C0915FC1EA64901LL,18446744073709551606UL,18446744073709551606UL,0x4C0915FC1EA64901LL},{0UL,0x1585644E6105D753LL,0x1585644E6105D753LL,0UL,0x1585644E6105D753LL},{0x4C0915FC1EA64901LL,0x4C0915FC1EA64901LL,0xC4D6C3E8AFA607CFLL,0x4C0915FC1EA64901LL,0x4C0915FC1EA64901LL}};
static int64_t g_154 = 0xAEF0CFF6E6F63E18LL;
static uint64_t g_155 = 18446744073709551609UL;
static uint8_t g_179[5][4] = {{0x8BL,0xDBL,0x8BL,0xDBL},{0x8BL,0xDBL,0x8BL,0xDBL},{0x8BL,0xDBL,0x8BL,0xDBL},{0x8BL,0xDBL,0x8BL,0xDBL},{0x8BL,0xDBL,0x8BL,0xDBL}};
static struct S2 g_195 = {0L,0xF392A451E7E789F1LL,0L,0x77L};
static struct S3 g_299 = {0L};
static uint64_t g_308[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static struct S1 g_309 = {0x74L,0x3EB68EF0L,0x7623B56AE92661E0LL};
static uint16_t g_341 = 0x51AFL;



static const uint32_t  func_1(void);
static const int32_t  func_11(uint8_t  p_12, uint8_t  p_13);
static struct S1  func_16(int16_t  p_17, uint32_t  p_18);
static uint64_t  func_44(int64_t  p_45);




static const uint32_t  func_1(void)
{ 
    int8_t l_5 = 0x67L;
    int32_t l_169 = 0x17BC7242L;
    const int16_t l_192 = (-9L);
    uint16_t l_250 = 65526UL;
    uint64_t l_296[1][3][4];
    const struct S3 l_332 = {0xA5CEL};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
                l_296[i][j][k] = 8UL;
        }
    }
    for (g_2 = (-7); (g_2 != (-22)); g_2--)
    { 
        int16_t l_20[2][1][3] = {{{0x7919L,0x7919L,0x7919L}},{{1L,1L,1L}}};
        int i, j, k;
        g_6--;
        for (l_5 = 14; (l_5 >= 24); l_5 = safe_add_func_uint32_t_u_u(l_5, 4))
        { 
            uint8_t l_166 = 255UL;
            l_166 |= func_11((safe_mod_func_uint32_t_u_u((func_16((g_19 ^= (g_6 < 1UL)), l_20[0][0][2]) , g_35.f1), 0x05DBD55AL)), g_23);
        }
        for (g_6 = 24; (g_6 > 35); ++g_6)
        { 
            uint32_t l_174[4][2];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_174[i][j] = 1UL;
            }
            l_169 = l_20[0][0][2];
            g_35.f1 |= ((((l_5 >= (0L && l_5)) < 1L) <= g_31) < l_20[0][0][0]);
            g_179[4][0] &= (g_35.f1 = ((safe_mul_func_uint16_t_u_u(g_35.f2, l_20[1][0][2])) != ((++l_174[0][0]) , ((safe_sub_func_int16_t_s_s(l_20[0][0][2], g_43.f0)) > 0x1DL))));
        }
    }
    if ((safe_mod_func_uint16_t_u_u(((((l_169 = ((safe_rshift_func_int16_t_s_s(((~0x5CL) && (!(safe_rshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((((g_151[0][3] != g_48) < ((func_16(g_31, l_169) , 0xAB2A123F684F3E03LL) <= 18446744073709551615UL)) == l_169) < g_31), (-9L))), g_35.f2)) > g_154), 6)))), 1)) , g_43.f0)) || l_169) | l_5) == l_192), (-1L))))
    { 
        int16_t l_207[2][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
        int32_t l_208 = 0x5082C358L;
        int i, j;
        if ((func_16(l_169, ((l_192 , ((safe_lshift_func_int8_t_s_u((g_195 , g_2), l_192)) >= 0xE3192B74649171F4LL)) , g_140)) , 0x524B9702L))
        { 
            int8_t l_209 = 0x24L;
            int32_t l_210 = (-1L);
            if ((safe_mul_func_uint8_t_u_u((g_179[0][2] = ((safe_div_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((l_210 ^= ((safe_lshift_func_uint8_t_u_u((g_43 , (g_43.f1 = ((l_209 = ((~g_35.f0) == ((l_207[1][0] ^ ((l_208 |= 0L) , l_207[1][0])) & l_169))) || 0x2E5FL))), 0)) < g_48)) || 0xA1C89E38A5526950LL), g_154)), 0x42L)), 18446744073709551610UL)) >= g_151[1][1])), l_207[1][0])))
            { 
                const int32_t l_213 = 0L;
                l_169 = ((safe_sub_func_uint64_t_u_u((l_213 <= ((safe_unary_minus_func_uint64_t_u((safe_add_func_int32_t_s_s(0xC659404AL, (safe_mul_func_uint16_t_u_u(0x1819L, l_213)))))) , g_6)), 0UL)) || g_35.f1);
                g_2 |= g_155;
                g_2 ^= ((((g_35.f0 >= (0x561A8A250D85C2BELL <= ((safe_lshift_func_uint8_t_u_u(l_209, (l_169 = (safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s(g_154, 0xF9F1FBD920C650B9LL)) <= g_31), l_209)), g_195.f1))))) <= 0L))) == l_207[1][1]) , 0UL) == l_207[1][0]);
            }
            else
            { 
                uint32_t l_227 = 0x147F1C43L;
                l_210 = l_227;
                g_35.f1 = (safe_rshift_func_uint16_t_u_u(((((((safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int16_t_s_s(g_48, ((safe_div_func_int64_t_s_s(l_210, (safe_div_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s(g_140, (safe_sub_func_uint16_t_u_u((g_155 , g_48), l_250)))) > 0x96F2049687859470LL) & g_35.f2), 0x2BL)), g_195.f3)) ^ 0x3313L), l_210)), g_6)))) && l_169))) >= 1L), l_208)), 0x53B413ECA28C0AEBLL)) ^ 0x5EL) , g_195.f0) , g_23) > 0xE2A8L) & g_151[1][1]), l_227));
                l_208 = (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(g_179[4][3], 7)), l_208));
            }
        }
        else
        { 
            for (g_154 = 0; (g_154 >= 24); g_154 = safe_add_func_int16_t_s_s(g_154, 1))
            { 
                if (g_31)
                    break;
            }
        }
        for (g_155 = 0; (g_155 <= 2); g_155 += 1)
        { 
            struct S0 l_270 = {0x1A17AF23L};
            int32_t l_287 = 0L;
            for (g_43.f1 = 0; (g_43.f1 <= 3); g_43.f1 += 1)
            { 
                struct S0 l_257 = {0xF87870E3L};
                struct S1 l_258 = {3L,0x8D95DDA2L,-1L};
                l_257 = g_57;
                g_35 = (l_258 = g_35);
            }
            g_35.f1 = ((safe_lshift_func_int16_t_s_u(((safe_add_func_uint32_t_u_u(((safe_mod_func_int64_t_s_s((g_195.f1 = (((~(g_43.f1++)) >= 1L) & (l_270 , (l_169 = ((0x3CE0L & ((l_207[1][3] || g_179[2][0]) <= 0x4BAF5F1EL)) > 0UL))))), 0x62704DB0D09343FELL)) ^ l_207[0][0]), g_179[0][2])) == l_270.f0), l_270.f0)) || 251UL);
            l_208 = (g_35 , ((g_179[4][0] = (safe_div_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((((0xE5L < 0L) ^ ((safe_add_func_uint64_t_u_u(g_195.f0, 0UL)) ^ g_48)) < 0x741EL) , 0L) & g_195.f2), g_57.f0)), g_35.f2)) || l_270.f0), 0xFAL))) != 255UL));
            for (g_195.f0 = 0; (g_195.f0 <= 1); g_195.f0 += 1)
            { 
                int i, j;
                g_2 = ((safe_add_func_uint8_t_u_u((0x6D631787920057B3LL == (!l_207[g_195.f0][g_155])), (g_151[g_155][(g_195.f0 + 1)] == (g_35.f1 = ((~(l_287 &= ((((safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u((((g_195.f1 | g_155) > 0x7CBAB5C4L) && 1UL), l_207[g_195.f0][g_155])), 8)) == 0x4FF48836L) > 6UL) & g_57.f0))) >= g_6))))) & l_208);
            }
        }
        if (l_207[1][0])
        { 
            const uint32_t l_288 = 0UL;
            return l_288;
        }
        else
        { 
            return g_140;
        }
    }
    else
    { 
        uint8_t l_291 = 0UL;
        struct S3 l_293 = {0xC57AL};
        int32_t l_295 = 0L;
lbl_310:
        if ((((g_35.f2 &= (safe_sub_func_uint16_t_u_u((l_291 || (+(((l_293 , (g_43 , (!(0x3FC0249AFE3BE983LL && g_57.f0)))) == g_151[1][1]) != 0x30D754E12CC2AE39LL))), 0xD377L))) <= g_154) , 0xD717D070L))
        { 
            return l_293.f0;
        }
        else
        { 
            g_35 = g_35;
        }
        l_296[0][0][0]--;
        for (g_35.f0 = 3; (g_35.f0 >= 0); g_35.f0 -= 1)
        { 
            int32_t l_306 = 0x78DD13CFL;
            int32_t l_320 = 0L;
            uint32_t l_321 = 4294967293UL;
            if ((g_299 , (safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((l_306 = g_179[2][0]) != ((((~0xE5L) == ((0L & g_308[1]) ^ 1UL)) > g_35.f0) < (-1L))), l_291)), 6UL)), g_151[1][4]))))
            { 
                g_2 |= l_306;
            }
            else
            { 
                g_309 = g_35;
                if (g_31)
                    break;
                g_57 = g_57;
            }
            if (g_2)
                goto lbl_310;
            for (g_31 = 0; (g_31 <= 3); g_31 += 1)
            { 
                int i, j;
                g_309 = g_309;
                g_309 = func_16(((0x6E95L <= ((safe_sub_func_uint16_t_u_u(((~(safe_sub_func_int16_t_s_s((((0L | (safe_rshift_func_int16_t_s_s((-2L), (safe_mod_func_uint8_t_u_u(246UL, g_179[(g_35.f0 + 1)][g_35.f0]))))) ^ l_295) , l_320), l_192))) == 0x766EL), l_5)) ^ l_293.f0)) & (-1L)), g_195.f0);
                --l_321;
            }
        }
    }
    for (g_309.f2 = (-24); (g_309.f2 < 28); ++g_309.f2)
    { 
        const uint8_t l_340 = 0x39L;
        for (g_19 = 0; (g_19 > 26); g_19++)
        { 
            int32_t l_339[1];
            int i;
            for (i = 0; i < 1; i++)
                l_339[i] = 7L;
            if ((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((l_332 , (safe_mul_func_int16_t_s_s((((safe_sub_func_int16_t_s_s((g_341 ^= (((safe_mul_func_int16_t_s_s(((g_195 , (l_339[0] <= 8L)) ^ l_169), 0x5D46L)) == l_340) == 1L)), l_339[0])) , g_299) , 9L), l_340))), g_43.f1)), g_195.f2)))
            { 
                struct S0 l_342 = {0x06ACAF53L};
                l_342 = g_57;
            }
            else
            { 
                int16_t l_349 = (-1L);
                l_349 = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(g_179[4][0], 7)), (safe_div_func_int8_t_s_s((0UL | (g_308[1] & l_339[0])), g_31))));
            }
        }
    }
    return g_23;
}



static const int32_t  func_11(uint8_t  p_12, uint8_t  p_13)
{ 
    uint8_t l_36 = 0xA8L;
    int32_t l_100 = 1L;
    union U5 l_107 = {0x300A9085L};
    struct S1 l_142 = {0xF5L,0x4EA8159EL,0x3F92C7F7F81C38EELL};
    l_36++;
    g_35.f1 = 0x25423B19L;
    for (g_6 = 0; (g_6 >= 40); g_6 = safe_add_func_uint64_t_u_u(g_6, 3))
    { 
        uint32_t l_108 = 0xCF876E49L;
        int32_t l_129 = 0x3A7E4293L;
        struct S1 l_144 = {0x96L,0x2336EAB1L,-7L};
        int64_t l_153 = 0x6041FE22FAA98AF0LL;
        l_100 = ((safe_mod_func_int16_t_s_s((g_43 , (p_13 ^ (func_44((g_48 = (g_43.f0 = (p_12 > (safe_mod_func_int64_t_s_s(g_31, p_13)))))) | 6L))), g_35.f0)) >= 0x4DL);
        g_35.f1 &= (safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(g_23, ((safe_add_func_int16_t_s_s((((l_107 , (p_13 > (g_43 , 0x9573D52B7690A484LL))) | l_108) , p_13), 0xFD4EL)) || g_19))) <= 1L), g_2));
        if ((l_100 |= (g_90 , (g_57.f0 || ((+(g_48 != (((0xA18F141530505B80LL && 0x0F6D1638B9B80995LL) , 0xD930L) || p_12))) <= 18446744073709551613UL)))))
        { 
            uint32_t l_127 = 0x41CCEB61L;
            int32_t l_128[1][2][5] = {{{0x495786F5L,0x495786F5L,(-1L),0x495786F5L,0x495786F5L},{(-1L),0x495786F5L,(-1L),(-1L),0x495786F5L}}};
            struct S1 l_143[4] = {{0xB1L,0x6CE8D70DL,0xC899BC1BBF8DAC29LL},{0xB1L,0x6CE8D70DL,0xC899BC1BBF8DAC29LL},{0xB1L,0x6CE8D70DL,0xC899BC1BBF8DAC29LL},{0xB1L,0x6CE8D70DL,0xC899BC1BBF8DAC29LL}};
            int i, j, k;
            if ((safe_div_func_int64_t_s_s((0x290DB8D7L == ((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((l_129 = ((safe_lshift_func_int8_t_s_s(((!(safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(p_12, ((safe_lshift_func_int16_t_s_s(p_12, (safe_mod_func_uint32_t_u_u((l_128[0][0][3] = l_127), l_36)))) , g_19))), 0xD89D4ED5L))) == g_48), p_13)) < p_13)), p_13)), p_13)) || l_108)), l_107.f0)))
            { 
                uint32_t l_141 = 0x8CD9319AL;
                g_35.f1 = ((((safe_lshift_func_uint16_t_u_s(p_12, (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((0xA0DE8031L ^ (((0x4526E093L != ((((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((g_140 = g_19), p_12)), g_35.f0)) < g_35.f0) != l_108) && 0xD662L)) | l_108) ^ g_35.f1)), l_107.f0)) | 1L), l_128[0][1][3])))) , g_35.f1) >= l_141) >= g_35.f2);
                l_129 |= (-1L);
            }
            else
            { 
                uint32_t l_152 = 4294967289UL;
                l_144 = (g_35 = (l_143[2] = l_142));
                g_35.f1 = (safe_mul_func_uint16_t_u_u(65527UL, (l_143[2].f1 = (((((--p_12) > (safe_lshift_func_uint8_t_u_u(1UL, ((l_128[0][0][3] ^= g_35.f1) >= ((g_151[1][1] = 0x72BF5F29L) ^ 0xEA7B122DL))))) == (-1L)) || 4294967293UL) == 1UL))));
                if (l_152)
                    break;
            }
            if (l_153)
                continue;
        }
        else
        { 
            for (l_153 = 2; (l_153 >= 0); l_153 -= 1)
            { 
                union U5 l_165 = {0x251D0698L};
                ++g_155;
                l_129 = (l_142.f0 != (l_142.f0 <= ((((+p_12) && ((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(((safe_add_func_uint8_t_u_u((l_165 , p_13), 0UL)) , 0x72L), 2)), l_144.f0)) & l_144.f0)) , 0x09L) | p_13)));
                if (l_129)
                    break;
            }
            l_142.f1 = p_13;
        }
    }
    return l_142.f2;
}



static struct S1  func_16(int16_t  p_17, uint32_t  p_18)
{ 
    int32_t l_21[2][3];
    int32_t l_22 = 0x1932E3CAL;
    int32_t l_24 = 0xB39523DDL;
    int32_t l_25 = 0xA98CEEF9L;
    int32_t l_26 = 0x32E26595L;
    int32_t l_27 = (-8L);
    int32_t l_28 = 0x1EE67B38L;
    int32_t l_29 = (-9L);
    int32_t l_30 = 0x955A6194L;
    uint32_t l_32[2][5];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_21[i][j] = 7L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_32[i][j] = 0x49687FD0L;
    }
    l_32[1][2]--;
    return g_35;
}



static uint64_t  func_44(int64_t  p_45)
{ 
    uint64_t l_58 = 0x57E7E5FF1FC5BFF9LL;
    int8_t l_59 = 0x3AL;
    struct S0 l_60 = {0x6516035EL};
    struct S1 l_61[2][5] = {{{-1L,0xB6EB5C50L,-1L},{-1L,0xB6EB5C50L,-1L},{-1L,0xB6EB5C50L,-1L},{-1L,0xB6EB5C50L,-1L},{-1L,0xB6EB5C50L,-1L}},{{-1L,1L,0L},{0xB6L,8L,0x4CAD706983816531LL},{-1L,1L,0L},{0xB6L,8L,0x4CAD706983816531LL},{-1L,1L,0L}}};
    struct S1 l_62 = {0x0DL,0x5B4C0DD7L,3L};
    int i, j;
    if ((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_u((l_59 = (safe_sub_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(((-6L) || p_45), (g_57 , g_48))) > l_58), 0x6E0AL))), p_45)) > 0x4A04C7C9L), 7)))
    { 
        const struct S1 l_67 = {0x3CL,0xD870105CL,0x596AAD9F1AA4961FLL};
        l_62 = (l_60 , (l_61[0][2] = l_61[0][2]));
        for (l_60.f0 = 0; (l_60.f0 > 1); l_60.f0++)
        { 
            for (g_19 = 0; (g_19 > 32); g_19 = safe_add_func_uint16_t_u_u(g_19, 3))
            { 
                l_61[0][4] = l_67;
            }
        }
        g_57 = g_57;
    }
    else
    { 
        int64_t l_78 = 0x6575EB915481186CLL;
        int32_t l_79 = (-10L);
        int32_t l_98 = 1L;
        struct S0 l_99 = {0xF4792CDFL};
        for (g_35.f1 = 14; (g_35.f1 != (-13)); --g_35.f1)
        { 
            int32_t l_76[4][3][4] = {{{1L,0x6AE9E85CL,1L,1L},{1L,0L,0L,1L},{(-1L),0x6AE9E85CL,0L,(-1L)}},{{1L,0x6AE9E85CL,1L,1L},{1L,0L,0L,1L},{(-1L),0x6AE9E85CL,0L,(-1L)}},{{1L,0x6AE9E85CL,1L,1L},{1L,0L,0L,1L},{(-1L),0x6AE9E85CL,0L,(-1L)}},{{1L,0x6AE9E85CL,1L,1L},{1L,0L,0L,1L},{(-1L),0x6AE9E85CL,0L,(-1L)}}};
            struct S3 l_77 = {6L};
            int i, j, k;
            l_62.f1 = (safe_div_func_uint8_t_u_u(((l_78 = (g_35.f2 , (safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(4UL, ((g_2 > ((l_76[1][0][3] , l_77) , 0x2D9FB0E7L)) | g_35.f1))), p_45)))) >= l_79), l_62.f2));
            for (l_62.f0 = 0; (l_62.f0 == (-3)); l_62.f0 = safe_sub_func_uint8_t_u_u(l_62.f0, 4))
            { 
                l_79 = (safe_mod_func_int32_t_s_s((((safe_lshift_func_int16_t_s_u((0x1191D7193A8FE19BLL & 6L), ((safe_add_func_uint8_t_u_u((l_62.f1 = g_43.f1), (safe_add_func_int16_t_s_s((g_90 , g_57.f0), l_76[0][1][2])))) != l_62.f2))) ^ 0xD3D1830F2B0E7447LL) , l_62.f0), 1L));
            }
            l_98 = (l_79 = (~(safe_mod_func_int64_t_s_s(((l_62.f1 = (g_23 , (g_90.f0 >= (safe_sub_func_int16_t_s_s((safe_mod_func_int8_t_s_s((0x25L | l_62.f2), g_43.f2)), g_43.f0))))) , p_45), g_57.f0))));
        }
        l_99 = l_60;
    }
    return l_62.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_151[i][j], "g_151[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_179[i][j], "g_179[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_195.f0, "g_195.f0", print_hash_value);
    transparent_crc(g_195.f1, "g_195.f1", print_hash_value);
    transparent_crc(g_195.f2, "g_195.f2", print_hash_value);
    transparent_crc(g_195.f3, "g_195.f3", print_hash_value);
    transparent_crc(g_299.f0, "g_299.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_308[i], "g_308[i]", print_hash_value);

    }
    transparent_crc(g_309.f0, "g_309.f0", print_hash_value);
    transparent_crc(g_309.f1, "g_309.f1", print_hash_value);
    transparent_crc(g_309.f2, "g_309.f2", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
