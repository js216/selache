// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d34d9044.c --- cctest case csmith_d34d9044 (csmith seed 3545075780)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8a260209 */
/* @exp_ticks 0xfb2 */
/* @sim_err 8.89 */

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

// Options:   -s 3545075780 -o /tmp/csmith_gen_gtdqnawu/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   const uint64_t  f2;
   const uint64_t  f3;
   int16_t  f4;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   const int32_t  f1;
   const int8_t  f2;
   int32_t  f3;
   int32_t  f4;
   uint32_t  f5;
};

struct S2 {
   const int16_t  f0;
   uint8_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int16_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
   struct S3  f1;
};

union U5 {
   uint64_t  f0;
   int16_t  f1;
};

union U6 {
   const int32_t  f0;
};

union U9 {
   uint8_t  f0;
};


static int32_t g_2 = 0L;
static int32_t g_5[4][1] = {{0x1EB2391CL},{0xAB2AEE5AL},{0x1EB2391CL},{0xAB2AEE5AL}};
static int32_t g_8 = 0L;
static int16_t g_11 = 0x919AL;
static int16_t g_25 = 0x8F18L;
static uint64_t g_29 = 0xFB95C1F4ACA62E26LL;
static union U9 g_32 = {0xD1L};
static struct S3 g_37 = {-3L,-1L};
static int32_t g_41[2][4][3] = {{{0xCAD70698L,0xCAD70698L,0L},{(-1L),(-1L),0x144D9913L},{0xCAD70698L,0xCAD70698L,0L},{(-1L),(-1L),0x144D9913L}},{{0xCAD70698L,0xCAD70698L,0L},{(-1L),(-1L),0x144D9913L},{0xCAD70698L,0xCAD70698L,0L},{(-1L),(-1L),0x144D9913L}}};
static union U6 g_58 = {0x855A4044L};
static int64_t g_82 = (-5L);
static uint8_t g_103[1][5][3] = {{{8UL,8UL,8UL},{8UL,8UL,8UL},{8UL,8UL,8UL},{8UL,8UL,8UL},{8UL,8UL,8UL}}};
static uint64_t g_105[4] = {18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL};
static uint8_t g_118 = 0x6EL;
static const struct S2 g_122[5] = {{0x93FBL,0UL},{0x93FBL,0UL},{0x93FBL,0UL},{0x93FBL,0UL},{0x93FBL,0UL}};
static uint16_t g_133[2] = {0x1698L,0x1698L};
static uint32_t g_134[3] = {0x9C0B2007L,0x9C0B2007L,0x9C0B2007L};
static union U4 g_161 = {0xBE9E0A6EL};



static uint16_t  func_1(void);
static struct S3  func_12(struct S0  p_13);
static struct S3  func_19(union U9  p_20, struct S1  p_21);
static union U9  func_22(const int32_t  p_23);




static uint16_t  func_1(void)
{ 
    int8_t l_40 = 0xB6L;
    int32_t l_42 = 0x90D92204L;
    int32_t l_75[3];
    int8_t l_81 = 0L;
    uint32_t l_83[2][1];
    int32_t l_107 = 0xD9D29738L;
    struct S3 l_123 = {0x727EL,0x7908CCFF5D345527LL};
    uint8_t l_149 = 0x09L;
    uint32_t l_153 = 0x0DB1F33DL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_75[i] = 0L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_83[i][j] = 0xFD930511L;
    }
    for (g_2 = 0; (g_2 == 13); g_2 = safe_add_func_uint32_t_u_u(g_2, 1))
    { 
        uint64_t l_39 = 0x97B6EB5C50EC3193LL;
        int32_t l_56 = 7L;
        for (g_5[1][0] = (-2); (g_5[1][0] > (-19)); --g_5[1][0])
        { 
            struct S0 l_14 = {1L,18446744073709551607UL,0x5AD3380EE91B76E1LL,1UL,0xB38EL};
            struct S3 l_38 = {-1L,-1L};
            for (g_8 = 0; (g_8 > 27); ++g_8)
            { 
                g_11 = 0x36729694L;
            }
            l_38 = func_12(l_14);
        }
        if (((l_39 != ((g_41[0][3][2] = (18446744073709551608UL <= l_40)) , (g_5[1][0] <= g_41[0][3][2]))) == 0xBE4440DB5B4C0DD7LL))
        { 
            uint32_t l_43[2];
            int32_t l_46 = 4L;
            int32_t l_49 = 0x930CB047L;
            int i;
            for (i = 0; i < 2; i++)
                l_43[i] = 18446744073709551615UL;
            l_43[0]--;
            l_46 = l_39;
            l_49 |= ((l_46 , g_32.f0) > (((-1L) ^ (((g_37.f1 ^= (safe_rshift_func_uint8_t_u_u(g_37.f0, l_39))) & (-6L)) < l_43[0])) | 9UL));
        }
        else
        { 
            uint32_t l_61 = 4294967295UL;
            for (g_11 = 0; (g_11 != 9); ++g_11)
            { 
                g_5[1][0] = (252UL & (g_37.f1 , (((safe_add_func_int8_t_s_s((-9L), (safe_mul_func_uint8_t_u_u((l_56 ^= (g_32.f0 = g_25)), g_37.f1)))) || l_42) == 0x9E85C28EE66DBAC6LL)));
                g_5[1][0] &= (~(g_58 , g_11));
            }
            for (g_37.f0 = 0; (g_37.f0 >= 0); g_37.f0 -= 1)
            { 
                uint32_t l_71 = 0xD9EA4C7FL;
                int i, j;
                l_61 = (safe_add_func_int16_t_s_s((((g_5[(g_37.f0 + 2)][g_37.f0] <= ((g_29 , g_8) && ((g_8 = (g_41[0][3][2] ^= 0L)) || l_39))) != g_2) == 1L), l_56));
                g_41[0][3][2] |= (safe_mod_func_int64_t_s_s(l_40, g_8));
                g_5[0][0] = (safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(g_5[(g_37.f0 + 2)][g_37.f0], l_39)), ((safe_mod_func_uint16_t_u_u((g_41[0][3][2] ^ ((~(l_71 ^ l_56)) >= g_41[0][3][2])), g_2)) ^ g_5[3][0])));
            }
            for (g_37.f0 = 0; (g_37.f0 <= 0); g_37.f0 += 1)
            { 
                int i, j;
                return g_5[(g_37.f0 + 1)][g_37.f0];
            }
        }
    }
    if (g_5[0][0])
    { 
        int32_t l_72 = (-1L);
        int32_t l_73 = 0xE3892391L;
        int32_t l_74 = 1L;
        int32_t l_76 = 7L;
        int32_t l_77 = 0x484BB253L;
        int32_t l_78[5];
        int16_t l_79 = 0L;
        int32_t l_80[2][3][4];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_78[i] = 0x7E758ACFL;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 4; k++)
                    l_80[i][j][k] = 1L;
            }
        }
        l_83[0][0]--;
        for (g_32.f0 = 14; (g_32.f0 != 22); g_32.f0++)
        { 
            uint8_t l_88 = 1UL;
            l_88 = 0x9D3565F0L;
            g_5[0][0] = (safe_rshift_func_uint8_t_u_u((~0x23L), 6));
        }
    }
    else
    { 
        uint8_t l_92 = 255UL;
        struct S0 l_94 = {0xD5089D57L,0UL,0x5295B34A7E5ECD17LL,3UL,2L};
        uint8_t l_108 = 248UL;
        union U5 l_126 = {0xC00BEEA7B122D034LL};
        int32_t l_150 = (-4L);
        uint16_t l_151 = 0x7628L;
        if ((l_92 == (l_75[0] || (!(l_94 , g_25)))))
        { 
            uint32_t l_97 = 4294967293UL;
            int32_t l_104 = 1L;
            uint64_t l_106[3][1][5] = {{{0x9F968BF4733EF3A8LL,0x07F419F4420CCC24LL,0x9F968BF4733EF3A8LL,0x07F419F4420CCC24LL,0x9F968BF4733EF3A8LL}},{{0x9EDA75DD027D6624LL,0x9EDA75DD027D6624LL,0x9EDA75DD027D6624LL,0x9EDA75DD027D6624LL,0x9EDA75DD027D6624LL}},{{0x9F968BF4733EF3A8LL,0x07F419F4420CCC24LL,0x9F968BF4733EF3A8LL,0x07F419F4420CCC24LL,0x9F968BF4733EF3A8LL}}};
            int i, j, k;
            l_107 = ((safe_lshift_func_int8_t_s_u((g_105[1] |= (l_97 <= (l_104 = (((safe_lshift_func_int8_t_s_s((g_103[0][1][0] = ((safe_sub_func_uint8_t_u_u((((~(0x580498758D7FFC97LL && g_5[1][0])) | ((l_94.f2 == g_2) || g_41[1][0][2])) | l_97), g_37.f1)) || 0x3E1FD80D46020543LL)), 0)) == l_75[2]) != g_5[1][0])))), l_106[0][0][2])) >= g_2);
        }
        else
        { 
            int8_t l_135[2];
            int32_t l_147 = (-3L);
            int32_t l_148 = 3L;
            int i;
            for (i = 0; i < 2; i++)
                l_135[i] = (-1L);
            l_108++;
            if (((l_108 >= (g_29 ^ (l_94.f4 != (safe_mul_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((-7L))), g_41[0][3][2]))))) && l_94.f0))
            { 
                int8_t l_121[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_121[i][j] = 8L;
                }
                g_2 &= (((safe_mul_func_int8_t_s_s((l_92 & ((g_25 != (safe_mod_func_uint16_t_u_u((g_118 = g_58.f0), (safe_sub_func_int64_t_s_s((g_37.f1 &= g_41[0][2][1]), 0xD9C85C1886F3FE56LL))))) , 0L)), l_92)) == l_121[0][1]) || g_105[1]);
            }
            else
            { 
                int32_t l_132 = 0xE6F63E18L;
                int32_t l_136[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_136[i] = (-1L);
                g_37 = (g_122[1] , l_123);
                l_136[0] = (safe_mul_func_int8_t_s_s((((l_126 , l_42) , (safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_37.f1, (~((((g_5[1][0] = ((g_134[2] |= ((g_133[1] = ((4294967292UL || 4294967295UL) >= l_132)) > 0xC138C491L)) , (-1L))) , g_103[0][1][0]) && g_2) ^ 0xDAE7EE4AC108E42ALL)))), 0UL))) == l_135[1]), 3UL));
            }
            l_150 = (safe_lshift_func_int16_t_s_u((((((safe_div_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((((l_94.f0 = g_134[1]) >= ((g_105[1] == (l_148 ^= (((0x22122A3D401970B7LL & (l_147 = (safe_rshift_func_int8_t_s_u((((l_107 &= 0xC48AL) != g_105[0]) == l_126.f0), 2)))) <= g_118) & g_5[3][0]))) , l_94.f4)) , 0UL) == l_108), 1)), g_32.f0)) >= l_126.f1), 0x93C28B900DAA4619LL)) || 0x93DE181DA4DADB69LL) ^ l_149) > g_41[0][3][2]) ^ g_25), g_29));
        }
        l_75[0] = (0x0E11215FL != (g_5[2][0] = (g_134[1] >= l_94.f2)));
        if (((g_37.f0 = (((((g_41[1][3][1] , (l_123 , (l_107 <= g_41[0][3][1]))) != 7UL) , g_105[3]) > l_107) || l_151)) , g_41[0][3][2]))
        { 
            int32_t l_152 = 0x60119967L;
            struct S3 l_158 = {0x7E49L,0x81EE394F392A451ELL};
            l_153++;
            for (l_150 = 3; (l_150 == (-21)); l_150 = safe_sub_func_int64_t_s_s(l_150, 1))
            { 
                int16_t l_166 = (-7L);
                l_158 = g_37;
                g_5[1][0] ^= ((g_134[0] > l_153) && (safe_div_func_uint8_t_u_u((g_161 , (+(safe_add_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s(g_37.f1)) <= 0xB970L), l_149)))), l_166)));
                g_2 |= 1L;
            }
        }
        else
        { 
            uint16_t l_170 = 0x2C35L;
            l_107 = 0x4B9FDE94L;
            g_2 |= (safe_sub_func_uint32_t_u_u((((safe_unary_minus_func_int8_t_s(((l_75[0] == ((g_32.f0 <= g_5[1][0]) ^ g_29)) && 0x6CD1L))) , 0x5146F7C3L) != 0xC7A2D7FEL), l_170));
            for (l_94.f0 = 0; (l_94.f0 >= 0); l_94.f0 -= 1)
            { 
                return g_25;
            }
        }
    }
    l_42 = (safe_add_func_uint64_t_u_u(g_11, l_153));
    return g_11;
}



static struct S3  func_12(struct S0  p_13)
{ 
    struct S3 l_17 = {0x8720L,-1L};
    const uint32_t l_24 = 0UL;
    struct S1 l_33 = {0xEEF10DEC53312A7FLL,-1L,1L,0x8D402A53L,-1L,0x7828E972L};
    for (g_8 = 22; (g_8 >= (-30)); --g_8)
    { 
        struct S3 l_18 = {0xCDC1L,0xC38D679BDD86BDAELL};
        l_18 = l_17;
    }
    l_17 = func_19(func_22(l_24), l_33);
    return l_17;
}



static struct S3  func_19(union U9  p_20, struct S1  p_21)
{ 
    uint64_t l_34[5] = {1UL,1UL,1UL,1UL,1UL};
    int i;
    l_34[4]++;
    return g_37;
}



static union U9  func_22(const int32_t  p_23)
{ 
    int8_t l_26 = 0xA2L;
    int32_t l_27 = (-1L);
    int32_t l_28[1];
    int i;
    for (i = 0; i < 1; i++)
        l_28[i] = 0x32987C83L;
    --g_29;
    return g_32;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_5[i][j], "g_5[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_41[i][j][k], "g_41[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_103[i][j][k], "g_103[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_105[i], "g_105[i]", print_hash_value);

    }
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_122[i].f0, "g_122[i].f0", print_hash_value);
        transparent_crc(g_122[i].f1, "g_122[i].f1", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_134[i], "g_134[i]", print_hash_value);

    }
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
