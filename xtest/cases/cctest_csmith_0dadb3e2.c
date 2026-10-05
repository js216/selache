// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0dadb3e2.c --- cctest case csmith_0dadb3e2 (csmith seed 229487586)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdf3ad5e4 */
/* @exp_ticks 0xd55 */
/* @sim_err 5.02 */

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

// Options:   -s 229487586 -o /tmp/csmith_gen_wtmoslqn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint8_t  f3;
   int32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   const uint32_t  f1;
   int32_t  f2;
};


static uint32_t g_2 = 0xA2FAFD11L;
static struct S0 g_13 = {0x05B8L,0x78ACC4B7L,0x7008B15EL,0x14L,0x5EA964A9L,8L};
static uint16_t g_49 = 65535UL;
static int32_t g_67 = 0xDFCA599FL;
static uint64_t g_68 = 0UL;
static int8_t g_71 = 2L;
static uint32_t g_72 = 0x52544EE7L;
static int32_t g_130 = 0x0CF7338CL;
static uint64_t g_131 = 0xF5C710B0AC7073B4LL;
static int64_t g_170[3] = {0xE70E5037CFC11943LL,0xE70E5037CFC11943LL,0xE70E5037CFC11943LL};



static struct S0  func_1(void);
static const union U1  func_7(uint32_t  p_8, struct S0  p_9, const uint8_t  p_10, union U1  p_11, int16_t  p_12);
static int32_t  func_16(int32_t  p_17);
static int32_t  func_24(uint32_t  p_25, struct S0  p_26);




static struct S0  func_1(void)
{ 
    uint64_t l_14 = 5UL;
    union U1 l_15 = {{0x2E71L,0xC51978E6L,9L,246UL,0xC0998433L,-8L}};
    g_170[2] ^= (g_2 > (safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((func_7(g_2, g_13, ((((4294967295UL || (-1L)) || l_14) | g_13.f4) <= 0x3F15L), l_15, l_15.f2) , l_15.f1), 5)), g_67)));
    g_13 = g_13;
    return g_13;
}



static const union U1  func_7(uint32_t  p_8, struct S0  p_9, const uint8_t  p_10, union U1  p_11, int16_t  p_12)
{ 
    int32_t l_27 = 0xD5B6062CL;
    int8_t l_168 = 0x2CL;
    int32_t l_169 = 0x2A087EF5L;
    g_130 |= func_16((0x210CBEDFA90EF874LL || (safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s((0UL || 0x85L), (((safe_mod_func_int32_t_s_s(func_24(l_27, g_13), l_27)) != l_27) <= 1L))), g_67))));
    g_130 = (safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(p_10)), (g_13.f5 , p_11.f0.f4))) < (((safe_mul_func_int16_t_s_s(((l_169 = ((l_168 = ((g_72 = 4294967295UL) > 0UL)) & g_68)) , l_27), 0xCC33L)) == 0UL) & l_27)), g_13.f0)), 0xAB041782160F6B98LL));
    return p_11;
}



static int32_t  func_16(int32_t  p_17)
{ 
    uint16_t l_75[3][2][2];
    int32_t l_76 = (-8L);
    const uint8_t l_117 = 9UL;
    struct S0 l_153 = {0xF570L,7L,1L,0UL,0L,-10L};
    uint8_t l_158 = 8UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_75[i][j][k] = 0xC793L;
        }
    }
    if (((l_76 = (l_75[0][1][1] , 0x3CF365AEL)) != ((safe_add_func_int64_t_s_s(p_17, p_17)) != g_13.f4)))
    { 
        uint8_t l_89 = 0xB7L;
        int32_t l_107 = 0L;
        struct S0 l_119 = {0x6B2CL,-1L,8L,3UL,-1L,0xC80A0586L};
        uint16_t l_129 = 0x2D79L;
lbl_142:
        g_13.f2 = ((safe_sub_func_int32_t_s_s(0x413ED762L, (safe_rshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((((safe_add_func_int8_t_s_s(g_13.f0, (safe_rshift_func_uint16_t_u_u(0UL, 7)))) && p_17) > g_13.f2), g_72)) , 1L) <= l_89), g_71)))) | g_13.f5);
        for (g_13.f1 = 0; (g_13.f1 > (-11)); g_13.f1 = safe_sub_func_int8_t_s_s(g_13.f1, 6))
        { 
            int32_t l_100[3];
            int32_t l_116[4][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
            struct S0 l_118 = {0UL,2L,-3L,0x3CL,-1L,0xF2D9AF2DL};
            int i, j;
            for (i = 0; i < 3; i++)
                l_100[i] = 0x63BB6A5CL;
            if ((safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s(((g_13.f3 = (l_76 ^= l_89)) <= (((safe_mul_func_int16_t_s_s((((l_100[0] == (safe_mod_func_uint32_t_u_u((l_116[1][3] = (((((((safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((g_68--), ((safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s((safe_mod_func_int64_t_s_s(((l_75[1][0][1] < p_17) < 0x8A1103C6L), p_17)), 6UL)), p_17)) >= l_107))), 11)) > l_107) < g_67) > g_13.f5) == p_17) == 0xD7L) < p_17)), l_100[0]))) , g_2) < p_17), l_75[0][0][1])) != l_107) && g_13.f2)), p_17)), l_117)), g_13.f4)))
            { 
                struct S0 l_120 = {65535UL,0xE7DE2CA4L,-1L,0x77L,0xBC216531L,3L};
                l_119 = l_118;
                l_120 = g_13;
            }
            else
            { 
                if (g_13.f1)
                    break;
                if (l_118.f2)
                    continue;
            }
            if ((g_13.f2 = (safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(l_118.f5, ((safe_mul_func_int8_t_s_s((l_76 ^= (-5L)), (l_129 = ((++g_72) >= l_119.f0)))) || l_75[0][0][1]))), l_75[1][0][0]))))
            { 
                g_131--;
            }
            else
            { 
                int8_t l_141[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_141[i] = 0xD5L;
                l_107 = ((+(((safe_mul_func_uint16_t_u_u(1UL, (safe_add_func_uint8_t_u_u(0x85L, (l_141[0] = (safe_mod_func_int16_t_s_s((p_17 , g_13.f4), (-1L)))))))) , g_72) | p_17)) > 65535UL);
                if (g_68)
                    goto lbl_142;
            }
            for (l_118.f0 = 0; (l_118.f0 > 42); ++l_118.f0)
            { 
                return l_76;
            }
        }
    }
    else
    { 
lbl_157:
        for (g_13.f4 = 0; (g_13.f4 >= (-14)); g_13.f4--)
        { 
            for (l_76 = 0; (l_76 == (-21)); --l_76)
            { 
                g_13.f2 |= 6L;
            }
            for (g_13.f0 = (-27); (g_13.f0 != 60); g_13.f0 = safe_add_func_int16_t_s_s(g_13.f0, 3))
            { 
                if (p_17)
                    break;
                return g_67;
            }
        }
    }
    for (g_72 = (-21); (g_72 < 45); g_72 = safe_add_func_uint32_t_u_u(g_72, 7))
    { 
        uint8_t l_154 = 4UL;
        l_153 = g_13;
        l_154--;
        if (l_154)
            goto lbl_157;
    }
    return l_158;
}



static int32_t  func_24(uint32_t  p_25, struct S0  p_26)
{ 
    int32_t l_30[2];
    int i;
    for (i = 0; i < 2; i++)
        l_30[i] = 0L;
    for (p_26.f0 = 0; (p_26.f0 == 17); p_26.f0 = safe_add_func_int32_t_s_s(p_26.f0, 9))
    { 
        int64_t l_32 = (-7L);
        struct S0 l_33 = {65532UL,0L,1L,0xCEL,3L,0x73B020B2L};
        int8_t l_64[2];
        int i;
        for (i = 0; i < 2; i++)
            l_64[i] = 9L;
        for (p_26.f2 = 1; (p_26.f2 >= 0); p_26.f2 -= 1)
        { 
            int16_t l_31 = 7L;
            int16_t l_62 = 0L;
            int32_t l_66 = 0L;
            int i;
            for (g_13.f1 = 0; (g_13.f1 <= 1); g_13.f1 += 1)
            { 
                int i;
                g_13.f2 |= (-8L);
                l_31 ^= l_30[g_13.f1];
                l_33 = ((p_26.f1 && (l_32 , p_26.f1)) , g_13);
            }
            if ((safe_sub_func_uint32_t_u_u((((((((safe_div_func_uint64_t_u_u((l_30[p_26.f2] <= ((safe_div_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s(l_30[0], 1)) , ((g_13.f1 & ((((((safe_mod_func_int16_t_s_s(l_30[p_26.f2], l_30[p_26.f2])) , g_13.f0) == l_33.f3) <= p_26.f4) , 0x5FAF1BECDE87198BLL) > 0xB5DF1D979388B32ALL)) ^ l_30[1])), p_26.f5)) && p_26.f3), g_13.f5)) , l_33.f2)), g_13.f5)) == l_30[1]) , g_13.f1) || g_13.f3) | 0x75L) == 248UL) == l_31), l_31)))
            { 
                if (p_26.f1)
                    break;
                g_13 = g_13;
            }
            else
            { 
                uint64_t l_48[2];
                int32_t l_63 = 0x6A5F6804L;
                int32_t l_65 = 0x33481FF7L;
                int i;
                for (i = 0; i < 2; i++)
                    l_48[i] = 0x2EEDB0E1D9D30CD9LL;
                l_65 |= ((g_13.f3 | (safe_mod_func_int64_t_s_s((g_49 = (l_48[1] = l_30[0])), (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u((l_64[1] ^= (safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((((safe_mul_func_int8_t_s_s(0L, (safe_add_func_uint64_t_u_u(0xEF36AA128409D7FFLL, l_62)))) == l_63) & 1UL) , g_13.f3), 2UL)), l_33.f1))), g_13.f1)), l_33.f0))))) , g_13.f5);
                if (l_33.f2)
                    continue;
                g_68++;
            }
        }
        ++g_72;
        return p_26.f2;
    }
    return p_26.f3;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13.f0, "g_13.f0", print_hash_value);
    transparent_crc(g_13.f1, "g_13.f1", print_hash_value);
    transparent_crc(g_13.f2, "g_13.f2", print_hash_value);
    transparent_crc(g_13.f3, "g_13.f3", print_hash_value);
    transparent_crc(g_13.f4, "g_13.f4", print_hash_value);
    transparent_crc(g_13.f5, "g_13.f5", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_170[i], "g_170[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
