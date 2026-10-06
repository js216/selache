// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_01bf6c07.c --- cctest case csmith_01bf6c07 (csmith seed 29322247)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4378ef13 */
/* @exp_ticks 0x279c */
/* @sim_err 6.50 */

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

// Options:   -s 29322247 -o /tmp/csmith_gen_ozzrd18m/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint64_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   int32_t  f3;
   const uint64_t  f4;
};
#pragma pack(pop)

struct S1 {
   struct S0  f0;
   int32_t  f1;
   const int8_t  f2;
   const int16_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};

struct S2 {
   const int64_t  f0;
   uint8_t  f1;
   int32_t  f2;
   const struct S1  f3;
};

struct S3 {
   int32_t  f0;
   struct S0  f1;
   int32_t  f2;
   struct S0  f3;
   uint8_t  f4;
};

union U4 {
   const struct S2  f0;
};

union U5 {
   int32_t  f0;
   int32_t  f1;
};


static int32_t g_2 = 0L;
static struct S3 g_3 = {0xCCDE6BC0L,{0x4B0BF2465CD3860ALL,251UL,0UL,0xC0351A93L,0x26A056EBF4D39D98LL},-3L,{0x9B504DBF0CF86511LL,0UL,0UL,0x9BE5411AL,0x84CBED562B994B74LL},9UL};
static uint16_t g_19[3] = {0x2768L,0x2768L,0x2768L};
static int8_t g_53[4] = {4L,4L,4L,4L};
static struct S2 g_132 = {-7L,0xE1L,0xD0D45F27L,{{5UL,255UL,0x92BDCA7DL,1L,18446744073709551610UL},0x83F1017AL,0xABL,0x9B55L,0xDC146C1EL,1UL}};
static struct S0 g_150[2][4][5] = {{{{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x3B4D028B11CE971FLL,1UL,1UL,4L,0x137C4823A7359817LL}},{{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xD12C228CF20DE4EALL,0x36L,7UL,0x0BC56578L,8UL}},{{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x3B4D028B11CE971FLL,1UL,1UL,4L,0x137C4823A7359817LL}},{{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xD12C228CF20DE4EALL,0x36L,7UL,0x0BC56578L,8UL}}},{{{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x3B4D028B11CE971FLL,1UL,1UL,4L,0x137C4823A7359817LL}},{{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xD12C228CF20DE4EALL,0x36L,7UL,0x0BC56578L,8UL}},{{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0x0B409ACC915F4F15LL,0xAAL,0x255A8A43L,-1L,0x8D9127033AF2323ELL},{0xAD6DE6BA9EA0974DLL,0xEFL,18446744073709551607UL,0x7EE258A9L,1UL},{0x3B4D028B11CE971FLL,1UL,1UL,4L,0x137C4823A7359817LL}},{{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{0xF259C87D36B89A32LL,0x96L,3UL,8L,4UL},{1UL,2UL,0x24E2F90CL,0x35739DC3L,0x5AC4A7598E73D7E6LL},{0x76E7A2A0CF3850F3LL,0x2EL,0xA428A3EDL,0xE9F69F1EL,0x5AFB6801FEF549EFLL}}}};
static int64_t g_184 = 0xD3573083CF007212LL;



static const struct S0  func_1(void);
static const int16_t  func_6(int32_t  p_7, int8_t  p_8, int32_t  p_9, int64_t  p_10);
static const union U4  func_26(int32_t  p_27, struct S0  p_28);
static int8_t  func_77(uint16_t  p_78, int16_t  p_79, struct S0  p_80, struct S2  p_81);




static const struct S0  func_1(void)
{ 
    int32_t l_17 = 0x77BAB6EAL;
    int32_t l_18 = (-5L);
    uint16_t l_20 = 0x82BCL;
    const struct S0 l_23 = {0xDF9020C5ABFEDE04LL,253UL,0x5269945CL,0x6B31915EL,0x087C3CB87840EF1FLL};
    int32_t l_31 = 0L;
    int32_t l_190 = (-6L);
    int32_t l_191 = 0x9304D937L;
    int32_t l_196 = 5L;
    l_20 = ((g_2 || (g_3 , (safe_lshift_func_int16_t_s_u(func_6(g_3.f1.f0, (g_19[2] = (safe_div_func_int32_t_s_s((l_18 = (safe_lshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s(g_3.f3.f1, l_17)), 3))), g_3.f0))), g_3.f0, g_3.f3.f4), l_17)))) | g_3.f4);
    for (l_18 = 0; (l_18 != 16); ++l_18)
    { 
        return l_23;
    }
    if ((((g_3.f1.f2 < func_6(l_17, (safe_sub_func_int16_t_s_s((g_53[1] = ((l_23.f2 > ((func_26((safe_mul_func_int16_t_s_s(l_31, g_3.f1.f2)), g_3.f1) , l_31) & (-1L))) && l_23.f4)), l_31)), l_18, l_18)) & 4294967289UL) || 0xF17F0EF7C86B8A71LL))
    { 
        const int32_t l_56 = (-1L);
        int32_t l_61 = (-1L);
        l_61 = (safe_lshift_func_int16_t_s_s(l_56, (l_31 = (safe_mul_func_int8_t_s_s((func_6(((-5L) != (safe_mul_func_uint8_t_u_u(func_6((g_2 = (0L > l_23.f1)), l_56, g_3.f0, g_3.f1.f4), l_23.f2))), g_3.f1.f3, l_56, g_3.f2) , l_56), g_3.f1.f2)))));
        if (l_23.f4)
            goto lbl_62;
    }
    else
    { 
lbl_62:
        for (g_3.f1.f3 = 0; (g_3.f1.f3 <= 3); g_3.f1.f3 += 1)
        { 
            return g_3.f3;
        }
        for (g_3.f1.f3 = 0; (g_3.f1.f3 <= 6); g_3.f1.f3 = safe_add_func_uint32_t_u_u(g_3.f1.f3, 7))
        { 
            uint32_t l_90 = 1UL;
            uint32_t l_91[2];
            struct S2 l_92 = {0x425B4645870CA50ALL,0UL,0x34787714L,{{0UL,0x85L,0xA9DFCA0CL,-1L,0x7A6C79135E92A07ALL},1L,0xF5L,0x99BBL,1UL,0x74359D1EL}};
            int i;
            for (i = 0; i < 2; i++)
                l_91[i] = 0x88215CFFL;
            l_191 |= (safe_lshift_func_uint16_t_u_s(0xC1A4L, (safe_sub_func_int16_t_s_s(((~((safe_add_func_int16_t_s_s((safe_mod_func_int64_t_s_s((~(safe_div_func_int8_t_s_s(func_77((g_19[1] &= (safe_mul_func_uint16_t_u_u((0x9EL | (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((g_3.f1.f1 = (0x5DFEAAC53A074410LL > ((safe_add_func_int8_t_s_s((g_53[1] = ((g_3.f2 & l_90) || 1UL)), 0x89L)) != 18446744073709551606UL))), 5)), l_91[0]))), g_3.f0))), l_23.f4, g_3.f3, l_92), (-9L)))), 0x96D4F435555EB81ELL)), l_92.f1)) != 0x24L)) | l_190), g_132.f3.f0.f0))));
            g_2 |= g_132.f3.f1;
            g_150[1][1][0].f3 ^= (g_132.f2 &= (safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(g_3.f2, g_132.f3.f0.f3)), l_196)));
        }
    }
    return l_23;
}



static const int16_t  func_6(int32_t  p_7, int8_t  p_8, int32_t  p_9, int64_t  p_10)
{ 
    return g_3.f1.f4;
}



static const union U4  func_26(int32_t  p_27, struct S0  p_28)
{ 
    int32_t l_36[2];
    int32_t l_37 = 1L;
    const union U4 l_52 = {{0x10B0F3EF28B5E682LL,255UL,-10L,{{1UL,0x70L,18446744073709551615UL,0x662A5332L,0xF88EA9DD310FED0ALL},0x1C1786B7L,-6L,-6L,0xA5DE23EDL,0UL}}};
    int i;
    for (i = 0; i < 2; i++)
        l_36[i] = 0xB57DDD2EL;
    g_2 = ((p_28.f0 ^ (((safe_mod_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((l_36[1] = 8L) ^ l_37), (l_37 || 0x08L))), l_37)) , p_28.f1) , p_27)) <= l_37);
    for (p_28.f2 = 0; (p_28.f2 == 10); p_28.f2 = safe_add_func_uint16_t_u_u(p_28.f2, 7))
    { 
        uint8_t l_51 = 0x3AL;
        for (g_3.f1.f1 = 0; (g_3.f1.f1 <= 2); g_3.f1.f1 += 1)
        { 
            uint8_t l_50 = 0xE1L;
            for (g_3.f1.f3 = 0; (g_3.f1.f3 <= 2); g_3.f1.f3 += 1)
            { 
                int32_t l_49 = (-3L);
                p_28.f3 = (func_6((!((p_28.f1 = p_28.f0) ^ func_6(p_28.f4, ((safe_mul_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((l_50 = ((l_37 = 0x23L) > (g_3.f3.f1 |= ((safe_rshift_func_int8_t_s_s(l_49, p_28.f0)) || g_3.f4)))), g_2)), 1L)) ^ l_51) && p_28.f4), g_3.f0)) != 4294967295UL), p_27, p_28.f2))), g_3.f0, p_28.f3, p_28.f3) < g_3.f1.f1);
            }
        }
    }
    return l_52;
}



static int8_t  func_77(uint16_t  p_78, int16_t  p_79, struct S0  p_80, struct S2  p_81)
{ 
    int32_t l_93 = 0xF9B48C28L;
    int32_t l_115 = 0x7597347BL;
    uint32_t l_133 = 18446744073709551612UL;
    uint64_t l_151 = 0x2F8447B9DC6C3DC6LL;
    struct S1 l_177[4][4][4] = {{{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}}},{{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}}},{{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}}},{{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}},{{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L},{{3UL,0x8AL,0x741F752DL,8L,0x2F6BA62BE1D48151LL},0x21C3949AL,1L,0xB146L,1UL,0xD4DC7898L}}}};
    int i, j, k;
    if (l_93)
    { 
        int32_t l_113 = (-10L);
        int32_t l_159[4];
        int i;
        for (i = 0; i < 4; i++)
            l_159[i] = (-1L);
        if ((g_3.f3.f3 = (safe_sub_func_int8_t_s_s((~((safe_lshift_func_int8_t_s_s((((safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s(((g_2 >= p_79) == (safe_lshift_func_uint16_t_u_u((p_78 = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((g_3.f1.f1 < ((safe_div_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_93 && g_19[0]), p_80.f4)), 0xB0L)) > g_2)), p_81.f3.f5)), p_81.f3.f0.f4))), 12))), g_3.f1.f4)), l_113)) != g_3.f0) && g_3.f3.f1), 4)) > (-1L))), l_113))))
        { 
            uint32_t l_114 = 4UL;
            int32_t l_118 = (-1L);
            union U5 l_141 = {0xFD4C6E64L};
            uint8_t l_152[1];
            int i;
            for (i = 0; i < 1; i++)
                l_152[i] = 0x4AL;
            if (((p_80.f4 & g_3.f3.f4) <= (l_115 ^= (l_93 = ((((g_3.f4 | (l_114 && l_93)) ^ g_3.f1.f3) <= l_93) & p_80.f1)))))
            { 
                int8_t l_129 = 0x49L;
                p_80.f3 = (p_81.f2 = 0xC88D7AC8L);
                p_80.f3 = (safe_lshift_func_uint16_t_u_s(((l_118 = p_81.f3.f3) < ((+(safe_rshift_func_uint16_t_u_s(l_114, 0))) && ((g_53[1] == ((!(((safe_lshift_func_uint8_t_u_s((((((safe_add_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u(((l_129 == g_3.f3.f3) < 3UL), 7)) , p_81.f3.f3) | p_81.f2), l_114)) || p_81.f3.f2) < l_114) & 0xABL) || g_3.f3.f4), 3)) == 251UL) | g_3.f4)) , p_81.f0)) | p_81.f3.f0.f4))), p_81.f3.f3));
                p_81.f2 &= (safe_add_func_int8_t_s_s((p_81.f3.f3 ^ (0x9216L < ((0UL <= ((g_132 , g_3.f3.f2) >= p_80.f3)) == l_133))), 7L));
            }
            else
            { 
                uint16_t l_142 = 2UL;
                p_80.f3 = (((safe_mul_func_int8_t_s_s((g_53[1] = (((((((((safe_div_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s(g_3.f3.f1)) , g_132.f3.f4), l_115)) | ((((l_141 , p_81.f3.f0.f1) & p_80.f4) <= (-8L)) == p_81.f3.f0.f0)) >= 0xB117L) | 7UL) ^ g_132.f3.f3) == g_3.f1.f0) && g_3.f1.f2) <= 0x40381DB17C0C13F3LL) == l_142)), g_2)) <= l_142) != l_113);
                p_81.f2 |= 0L;
                l_152[0] = (p_80.f2 && (safe_unary_minus_func_uint64_t_u((safe_div_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((((((p_81.f2 != (g_3.f3.f3 ^ (((g_150[1][1][0] , g_3.f1.f1) && 0xBE6D25DBL) , g_132.f0))) && l_151) <= l_133) && g_3.f0) || p_78), 0x963CL)), 0L)) && 0x3E12L), l_142)))));
            }
        }
        else
        { 
            uint32_t l_153 = 0xAAA1FBC1L;
            return l_153;
        }
        for (l_151 = 0; (l_151 < 14); l_151 = safe_add_func_uint64_t_u_u(l_151, 2))
        { 
            uint64_t l_161 = 18446744073709551615UL;
            for (g_3.f3.f1 = 3; (g_3.f3.f1 > 49); ++g_3.f3.f1)
            { 
                int32_t l_158 = 9L;
                int32_t l_160[2][3] = {{0x0DF1BF68L,0x0DF1BF68L,0x0DF1BF68L},{0xF8E45F19L,0xF8E45F19L,0xF8E45F19L}};
                int i, j;
                l_161--;
            }
        }
    }
    else
    { 
        uint32_t l_179 = 18446744073709551609UL;
        int32_t l_182 = 1L;
        for (g_2 = 2; (g_2 >= 0); g_2 -= 1)
        { 
            int32_t l_166 = (-4L);
            int i;
            l_166 &= ((g_19[g_2] , p_81) , (g_19[g_2] , ((safe_add_func_uint16_t_u_u(((g_19[g_2] && 0x0DF3EF87L) ^ 0x6FL), g_19[g_2])) , 0L)));
            return g_132.f3.f5;
        }
        if ((((g_132.f3.f2 || ((safe_sub_func_uint32_t_u_u((((g_3.f2 && ((p_81.f2 && ((safe_rshift_func_uint16_t_u_s((1UL && l_93), 0)) | g_132.f3.f3)) | p_81.f1)) && l_151) != p_81.f3.f0.f0), 0xCD175272L)) , 0xDAL)) || l_93) , l_93))
        { 
            int64_t l_178 = (-8L);
            struct S2 l_183 = {5L,0xDFL,0xD93D81F4L,{{0x0AC22E5547048819LL,255UL,18446744073709551611UL,0L,0x513AE606FBFCB961LL},0xDEACBA7CL,2L,0x35B4L,9UL,18446744073709551615UL}};
            int32_t l_185 = 0x398EE976L;
            g_132.f2 = (((((p_81.f3.f3 ^ 0x5ACFBA1E86DC7E6ELL) >= (safe_div_func_int32_t_s_s(((p_81.f3.f4 ^ ((-1L) && p_81.f3.f0.f4)) || 0UL), 0xDD1C907DL))) || (-1L)) < 8UL) , g_150[1][1][0].f4);
            for (g_3.f4 = 14; (g_3.f4 == 18); g_3.f4++)
            { 
                l_185 |= ((g_184 = ((((safe_rshift_func_int8_t_s_u((l_177[0][0][1] , ((l_179 &= (p_81.f1 = (g_132.f1 = l_178))) > (safe_mod_func_uint32_t_u_u(8UL, (((((((g_3.f3.f4 && l_182) != g_150[1][1][0].f1) & l_182) == 18446744073709551606UL) || 255UL) == g_150[1][1][0].f1) , g_150[1][1][0].f2))))), p_81.f0)) , l_183) , l_179) > 0xEAF8L)) & l_182);
            }
        }
        else
        { 
            for (p_78 = 0; (p_78 > 20); p_78++)
            { 
                l_93 = (safe_lshift_func_int16_t_s_u(p_81.f3.f2, p_80.f0));
            }
        }
    }
    return g_53[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3.f0, "g_3.f0", print_hash_value);
    transparent_crc(g_3.f1.f0, "g_3.f1.f0", print_hash_value);
    transparent_crc(g_3.f1.f1, "g_3.f1.f1", print_hash_value);
    transparent_crc(g_3.f1.f2, "g_3.f1.f2", print_hash_value);
    transparent_crc(g_3.f1.f3, "g_3.f1.f3", print_hash_value);
    transparent_crc(g_3.f1.f4, "g_3.f1.f4", print_hash_value);
    transparent_crc(g_3.f2, "g_3.f2", print_hash_value);
    transparent_crc(g_3.f3.f0, "g_3.f3.f0", print_hash_value);
    transparent_crc(g_3.f3.f1, "g_3.f3.f1", print_hash_value);
    transparent_crc(g_3.f3.f2, "g_3.f3.f2", print_hash_value);
    transparent_crc(g_3.f3.f3, "g_3.f3.f3", print_hash_value);
    transparent_crc(g_3.f3.f4, "g_3.f3.f4", print_hash_value);
    transparent_crc(g_3.f4, "g_3.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_19[i], "g_19[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_53[i], "g_53[i]", print_hash_value);

    }
    transparent_crc(g_132.f0, "g_132.f0", print_hash_value);
    transparent_crc(g_132.f1, "g_132.f1", print_hash_value);
    transparent_crc(g_132.f2, "g_132.f2", print_hash_value);
    transparent_crc(g_132.f3.f0.f0, "g_132.f3.f0.f0", print_hash_value);
    transparent_crc(g_132.f3.f0.f1, "g_132.f3.f0.f1", print_hash_value);
    transparent_crc(g_132.f3.f0.f2, "g_132.f3.f0.f2", print_hash_value);
    transparent_crc(g_132.f3.f0.f3, "g_132.f3.f0.f3", print_hash_value);
    transparent_crc(g_132.f3.f0.f4, "g_132.f3.f0.f4", print_hash_value);
    transparent_crc(g_132.f3.f1, "g_132.f3.f1", print_hash_value);
    transparent_crc(g_132.f3.f2, "g_132.f3.f2", print_hash_value);
    transparent_crc(g_132.f3.f3, "g_132.f3.f3", print_hash_value);
    transparent_crc(g_132.f3.f4, "g_132.f3.f4", print_hash_value);
    transparent_crc(g_132.f3.f5, "g_132.f3.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_150[i][j][k].f0, "g_150[i][j][k].f0", print_hash_value);
                transparent_crc(g_150[i][j][k].f1, "g_150[i][j][k].f1", print_hash_value);
                transparent_crc(g_150[i][j][k].f2, "g_150[i][j][k].f2", print_hash_value);
                transparent_crc(g_150[i][j][k].f3, "g_150[i][j][k].f3", print_hash_value);
                transparent_crc(g_150[i][j][k].f4, "g_150[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_184, "g_184", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
