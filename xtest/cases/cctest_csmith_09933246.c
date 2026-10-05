// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_09933246.c --- cctest case csmith_09933246 (csmith seed 160641606)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40e61ce1 */
/* @exp_ticks 0x1a3a */
/* @sim_err 2.63 */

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

// Options:   -s 160641606 -o /tmp/csmith_gen_fbu9na9m/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   uint32_t  f1;
   const int16_t  f2;
   uint8_t  f3;
   int32_t  f4;
   const int16_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int64_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const int8_t  f0;
};
#pragma pack(pop)

struct S3 {
   struct S2  f0;
   int32_t  f1;
   uint8_t  f2;
   struct S0  f3;
   uint16_t  f4;
   struct S2  f5;
};

union U4 {
   uint16_t  f0;
   int8_t  f1;
   const struct S2  f2;
   uint64_t  f3;
};

union U5 {
   int8_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
};


static int32_t g_2 = 0x4AD744D0L;
static struct S0 g_10 = {0xA75AL,0UL,0x6EEDL,0xE1L,-1L,0x3F0DL};
static struct S2 g_11 = {0xB6L};
static int64_t g_29[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
static int64_t g_30[5][2][1] = {{{0x82F3C076A5D0C9ADLL},{7L}},{{0x82F3C076A5D0C9ADLL},{7L}},{{0x82F3C076A5D0C9ADLL},{7L}},{{0x82F3C076A5D0C9ADLL},{7L}},{{0x82F3C076A5D0C9ADLL},{7L}}};
static uint16_t g_39[4] = {65529UL,65529UL,65529UL,65529UL};
static struct S1 g_42 = {-1L};
static int64_t g_45[2] = {0x5CCBD95D6068D11ALL,0x5CCBD95D6068D11ALL};
static uint16_t g_46 = 0x6CC6L;
static int8_t g_53[2][2][3] = {{{5L,5L,5L},{0xAFL,0xAFL,0xAFL}},{{5L,5L,5L},{0xAFL,0xAFL,0xAFL}}};
static int32_t g_66 = 0xA4AF1292L;
static uint32_t g_78 = 0x935E7B04L;
static int32_t g_82 = 0L;
static int8_t g_90 = 0xF7L;
static uint8_t g_91 = 0x60L;
static uint64_t g_97 = 0x1BA0D895055D0CFELL;
static struct S3 g_164 = {{6L},7L,0UL,{4UL,4294967295UL,0L,1UL,0x12115AF1L,-1L},0x07F5L,{0L}};
static uint32_t g_181 = 4294967294UL;
static int32_t g_196 = (-8L);
static union U4 g_222 = {0x3560L};
static uint32_t g_227 = 0xC28BAD36L;
static uint8_t g_240 = 0x36L;
static int16_t g_254 = 1L;



static const uint16_t  func_1(void);
static uint16_t  func_5(union U5  p_6, struct S0  p_7, struct S2  p_8);
static int32_t  func_12(struct S1  p_13);
static struct S1  func_14(uint64_t  p_15, uint32_t  p_16);




static const uint16_t  func_1(void)
{ 
    int32_t l_95 = 0x1975C8F0L;
    int32_t l_96 = 0x06EC1612L;
    uint8_t l_127 = 0UL;
    uint16_t l_130 = 0x6B9DL;
    int32_t l_159 = 6L;
    const uint32_t l_161 = 0x9CE4C498L;
    uint8_t l_163 = 2UL;
    uint8_t l_198 = 0x64L;
    int32_t l_237 = 0x83001185L;
lbl_118:
    for (g_2 = 0; (g_2 >= (-10)); g_2--)
    { 
        union U5 l_9 = {1L};
        int64_t l_81 = 0x6B58F18CA9A6AE6CLL;
        g_82 = (func_5(l_9, g_10, g_11) == l_81);
        for (g_10.f4 = (-22); (g_10.f4 > (-7)); g_10.f4 = safe_add_func_uint8_t_u_u(g_10.f4, 1))
        { 
            for (g_78 = (-9); (g_78 == 43); g_78 = safe_add_func_int32_t_s_s(g_78, 4))
            { 
                const uint32_t l_87 = 0x8C36E20AL;
                return l_87;
            }
            for (g_10.f1 = 21; (g_10.f1 != 51); ++g_10.f1)
            { 
                g_91++;
            }
        }
    }
    for (g_91 = 0; (g_91 <= 3); g_91 += 1)
    { 
        int8_t l_94 = 0xAEL;
        int32_t l_115 = 0x2E09151FL;
        int32_t l_117 = 0x0D3BC806L;
        struct S1 l_129 = {1L};
        uint16_t l_132 = 0xF1E7L;
        int i;
        ++g_97;
        if ((safe_mod_func_uint64_t_u_u(((safe_div_func_int16_t_s_s(g_39[g_91], (0x7E153341C0C23454LL && (0x6F057967921D28FFLL != g_91)))) == g_10.f1), l_94)))
        { 
            int8_t l_114 = 0xBDL;
            for (g_10.f1 = 0; (g_10.f1 <= 3); g_10.f1 += 1)
            { 
                const int32_t l_116 = 0x223CDC64L;
                int i;
                l_95 = (l_117 = ((safe_lshift_func_int16_t_s_u(((((safe_add_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(((++g_39[g_91]) , (safe_div_func_uint16_t_u_u((g_11.f0 , (18446744073709551614UL && ((0xB819B16196426D5DLL == (l_115 = (l_114 < (-8L)))) , l_95))), 0x0369L))), l_114)) != l_114), 1L)) != l_116) > l_114) | l_94), l_94)) <= g_11.f0));
                if (g_39[1])
                    break;
                if (g_10.f3)
                    goto lbl_118;
            }
            return g_30[1][1][0];
        }
        else
        { 
            g_66 = (safe_mod_func_int16_t_s_s(0x9CDFL, (safe_div_func_uint16_t_u_u((l_94 | (l_96 <= (l_127 > l_115))), 0x6A36L))));
        }
        for (g_78 = 0; (g_78 <= 0); g_78 += 1)
        { 
            struct S0 l_128 = {8UL,4294967288UL,0x2B8EL,0UL,0L,0x1092L};
            for (l_94 = 0; (l_94 <= 0); l_94 += 1)
            { 
                uint8_t l_131 = 255UL;
                g_66 = (((-6L) >= 3L) || ((l_128 , (l_129 , l_94)) ^ 0x3ADAC69AL));
                l_131 = l_130;
            }
            g_66 &= 0x435EB154L;
            l_132 |= 0x8657CAC6L;
        }
    }
    if (g_66)
    { 
        return g_11.f0;
    }
    else
    { 
        uint32_t l_160[3];
        int32_t l_162 = 1L;
        uint32_t l_201 = 0xE5F86D9AL;
        int16_t l_223 = 0xE758L;
        uint64_t l_232 = 18446744073709551615UL;
        int8_t l_253[4];
        int i;
        for (i = 0; i < 3; i++)
            l_160[i] = 0x9C02EF1FL;
        for (i = 0; i < 4; i++)
            l_253[i] = 1L;
        if ((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((l_162 = (safe_mod_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((((l_163 = (safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((g_53[1][0][1] = (g_53[0][1][0] | (safe_mul_func_int16_t_s_s(((0x4B77L > (safe_mul_func_uint8_t_u_u(l_95, ((l_160[0] = (l_159 |= ((safe_mul_func_uint16_t_u_u(g_10.f3, 1UL)) == 0x7F32F3F1L))) >= l_127)))) , g_10.f3), l_161)))), g_45[0])), l_162)), g_97)) || l_159), l_96))) , 0x7460L) & g_45[0]), g_39[3])), g_10.f5)), g_10.f1)) < l_162) || 18446744073709551610UL) || 0xD89A0F2DL) & g_91), g_45[0]))), 15)), 2UL)))
        { 
            int8_t l_179 = 0xE6L;
            int32_t l_180 = 0x5DFB3987L;
            g_66 = (((g_164 , ((safe_rshift_func_uint16_t_u_u((((safe_add_func_int8_t_s_s((g_90 = (safe_mul_func_uint8_t_u_u(((((((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s(0L, (safe_div_func_uint32_t_u_u(g_10.f3, (g_42 , 4294967295UL))))), g_29[0][1])) || g_66) , 247UL) >= l_179) > l_179) != l_162), g_78))), g_30[1][1][0])) | g_29[0][1]) ^ 0UL), l_162)) | l_160[1])) != l_159) && 0L);
            for (g_164.f3.f3 = 0; (g_164.f3.f3 <= 0); g_164.f3.f3 += 1)
            { 
                l_180 |= (-6L);
                g_181--;
                g_164.f1 = (-8L);
            }
        }
        else
        { 
            int32_t l_184 = 0x303B9D00L;
            int32_t l_187 = (-9L);
            int8_t l_195 = (-1L);
            int32_t l_197 = 0xB425CBB4L;
            if (l_184)
            { 
                g_82 = (safe_lshift_func_int8_t_s_s((g_164.f3.f4 ^ ((l_187 || (safe_mod_func_int64_t_s_s(9L, (l_162 = ((safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s(l_159)), l_184)), 14)) & l_130))))) ^ g_164.f3.f3)), g_164.f2));
            }
            else
            { 
                --l_198;
            }
            l_201 = l_162;
            for (l_95 = (-17); (l_95 == 25); l_95 = safe_add_func_int64_t_s_s(l_95, 7))
            { 
                uint32_t l_208[5] = {9UL,9UL,9UL,9UL,9UL};
                int i;
                g_66 = ((safe_sub_func_uint64_t_u_u(1UL, (l_208[2] = (g_164.f3.f2 | (safe_rshift_func_uint16_t_u_u(65531UL, 14)))))) && ((0x98F860EBL && 0UL) >= g_164.f0.f0));
                g_82 &= (safe_mod_func_uint16_t_u_u((l_195 && (g_10 , ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((!l_195), (((safe_div_func_uint64_t_u_u(l_127, l_159)) , g_222) , 1L))), 0x88AFL)) >= g_164.f3.f0))), (-6L)));
                l_223 = (((l_162 &= (((l_201 >= 8UL) & 0xDDL) & (g_164.f3.f1 = g_10.f0))) && 0L) == 3UL);
            }
        }
        g_82 = (safe_unary_minus_func_uint32_t_u(g_164.f1));
        for (l_201 = 16; (l_201 == 56); l_201 = safe_add_func_uint64_t_u_u(l_201, 2))
        { 
            int8_t l_231 = 0x9CL;
            uint32_t l_245 = 0xE6D00B59L;
            int32_t l_247[3][5] = {{0x07391C99L,0x07391C99L,0x07391C99L,0x07391C99L,0x07391C99L},{(-3L),(-4L),(-3L),(-4L),(-3L)},{0x07391C99L,0x07391C99L,0x07391C99L,0x07391C99L,0x07391C99L}};
            int i, j;
            if (g_227)
            { 
                uint32_t l_230[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_230[i] = 0x8CC088A2L;
                l_232 = (safe_sub_func_int64_t_s_s(0x74C63FC518A76D6ELL, (l_231 &= ((l_95 < (g_39[1] || ((l_230[0] , g_11.f0) ^ g_164.f0.f0))) & g_222.f0))));
            }
            else
            { 
                uint32_t l_250 = 4294967295UL;
                g_2 |= (safe_lshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_95, (((g_164 , (l_162 = (((g_222 , (g_240 &= (g_97++))) != (safe_rshift_func_uint16_t_u_u((l_159 &= 0UL), g_30[3][1][0]))) != 0x72291137L))) <= l_231) | 1UL))), g_91));
                l_95 = (safe_mod_func_int16_t_s_s(l_245, (0x21409A7C3C3C14CBLL ^ (((l_247[1][0] = ((~0x07L) | g_164.f5.f0)) ^ 0xAD31088CC242C42ALL) || 0xABL))));
                l_162 &= ((safe_div_func_uint32_t_u_u(l_250, ((((g_222.f0 ^ (g_91 != (safe_add_func_uint16_t_u_u(l_160[0], g_29[0][1])))) && l_247[1][0]) > l_253[2]) , g_254))) > g_29[0][1]);
            }
            if (g_45[0])
                break;
        }
    }
    return l_163;
}



static uint16_t  func_5(union U5  p_6, struct S0  p_7, struct S2  p_8)
{ 
    const struct S3 l_28 = {{0L},1L,0x5CL,{0xC3AEL,0UL,0x4BA0L,247UL,0x4E62B500L,0x8926L},0x7CF7L,{-4L}};
    int32_t l_31[1];
    int32_t l_49[4];
    uint16_t l_52 = 65533UL;
    uint32_t l_59 = 1UL;
    int i;
    for (i = 0; i < 1; i++)
        l_31[i] = 1L;
    for (i = 0; i < 4; i++)
        l_49[i] = 0x6C850630L;
    l_31[0] = (l_49[2] |= func_12(func_14(p_7.f4, (safe_mod_func_uint8_t_u_u((l_31[0] ^= (safe_sub_func_uint64_t_u_u((g_30[1][1][0] |= (safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(((g_29[0][1] = (+(g_10.f5 != (g_10.f4 != (((l_28 , l_28.f0.f0) && 0x7758L) != p_7.f5))))) <= p_7.f4), l_28.f1)), 0x8698962600BF0945LL)), p_7.f3))), p_7.f2))), g_10.f3)))));
    if ((safe_add_func_uint16_t_u_u(l_28.f3.f4, l_52)))
    { 
        uint64_t l_54 = 0UL;
        int32_t l_76 = (-1L);
        int32_t l_77[3];
        int i;
        for (i = 0; i < 3; i++)
            l_77[i] = 0x2FEC8B64L;
        for (p_6.f2 = 0; (p_6.f2 <= 1); p_6.f2 += 1)
        { 
            int32_t l_57 = (-5L);
            int32_t l_58 = 1L;
            int i;
            if (g_45[p_6.f2])
                break;
            l_54--;
            for (g_46 = 0; (g_46 <= 1); g_46 += 1)
            { 
                int i;
                l_59--;
                g_66 = (((g_45[g_46] >= 6L) != 1L) == (safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(((p_6.f2 && p_7.f1) >= p_8.f0), g_10.f3)) , g_29[0][1]), g_45[g_46])));
                return p_7.f5;
            }
        }
        l_31[0] = (((safe_div_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(p_7.f5)), 1)) == (safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0x1DA8L, l_49[2])), 1L))) != l_28.f3.f4), p_7.f5)) | g_42.f0) >= g_53[0][0][2]);
        ++g_78;
    }
    else
    { 
        for (p_6.f0 = 0; (p_6.f0 <= 0); p_6.f0 += 1)
        { 
            for (g_10.f4 = 0; (g_10.f4 <= 0); g_10.f4 += 1)
            { 
                int i;
                l_31[g_10.f4] = 0x8C1B93FBL;
            }
        }
    }
    return g_10.f0;
}



static int32_t  func_12(struct S1  p_13)
{ 
    return p_13.f0;
}



static struct S1  func_14(uint64_t  p_15, uint32_t  p_16)
{ 
    union U4 l_32 = {0x9257L};
    uint64_t l_33 = 1UL;
    int32_t l_36 = 0L;
    int32_t l_37 = 0xA44BF8E1L;
    if ((l_32 , g_10.f0))
    { 
        int8_t l_35 = 3L;
        int32_t l_38 = 0xAA7F794FL;
        l_38 |= (l_33 && (!((l_37 = ((p_15 > (((l_36 = l_35) , (l_32.f2.f0 | 0x6B29L)) != l_35)) == g_10.f4)) < p_15)));
        ++g_39[1];
        return g_42;
    }
    else
    { 
        int32_t l_43 = (-9L);
        int32_t l_44[2][2] = {{1L,1L},{1L,1L}};
        int i, j;
        --g_46;
    }
    return g_42;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_10.f2, "g_10.f2", print_hash_value);
    transparent_crc(g_10.f3, "g_10.f3", print_hash_value);
    transparent_crc(g_10.f4, "g_10.f4", print_hash_value);
    transparent_crc(g_10.f5, "g_10.f5", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_29[i][j], "g_29[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_39[i], "g_39[i]", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_53[i][j][k], "g_53[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_164.f0.f0, "g_164.f0.f0", print_hash_value);
    transparent_crc(g_164.f1, "g_164.f1", print_hash_value);
    transparent_crc(g_164.f2, "g_164.f2", print_hash_value);
    transparent_crc(g_164.f3.f0, "g_164.f3.f0", print_hash_value);
    transparent_crc(g_164.f3.f1, "g_164.f3.f1", print_hash_value);
    transparent_crc(g_164.f3.f2, "g_164.f3.f2", print_hash_value);
    transparent_crc(g_164.f3.f3, "g_164.f3.f3", print_hash_value);
    transparent_crc(g_164.f3.f4, "g_164.f3.f4", print_hash_value);
    transparent_crc(g_164.f3.f5, "g_164.f3.f5", print_hash_value);
    transparent_crc(g_164.f4, "g_164.f4", print_hash_value);
    transparent_crc(g_164.f5.f0, "g_164.f5.f0", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_222.f0, "g_222.f0", print_hash_value);
    transparent_crc(g_222.f1, "g_222.f1", print_hash_value);
    transparent_crc(g_222.f2.f0, "g_222.f2.f0", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
