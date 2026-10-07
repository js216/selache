// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c002d257.c --- cctest case csmith_c002d257 (csmith seed 3221410391)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1fecd116 */
/* @exp_ticks 0xf78 */
/* @sim_err 2841 */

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

// Options:   -s 3221410391 -o /tmp/csmith_gen_z1mfdin5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int32_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

union U1 {
   const int16_t  f0;
   uint8_t  f1;
};


static const uint64_t g_2 = 0x60B0CEAFD94FE5F3LL;
static int32_t g_3 = (-1L);
static int64_t g_26 = (-1L);
static uint64_t g_34 = 0UL;
static union U1 g_48[1][2][3] = {{{{6L},{6L},{6L}},{{0xF0C8L},{0xF0C8L},{0xF0C8L}}}};
static uint64_t g_60 = 0x0ACB488663631148LL;
static int8_t g_67 = 0x52L;
static int32_t g_68 = (-9L);
static int16_t g_69 = 0x387BL;
static int64_t g_118 = 0x1150147E15CB465DLL;
static int16_t g_144 = 2L;
static uint32_t g_145 = 4294967295UL;
static struct S0 g_160 = {1UL,0x9A9149ACL,0x81D8L};
static uint32_t g_165[5][4] = {{0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL},{0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL},{0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL},{0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL},{0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL,0x1ED58A6FL}};
static uint16_t g_174[4] = {0xFBBDL,0xFBBDL,0xFBBDL,0xFBBDL};
static int16_t g_194 = 0x9831L;
static uint8_t g_198 = 0x4BL;
static uint32_t g_210 = 5UL;
static uint64_t g_220 = 1UL;
static struct S0 g_239[1] = {{0xFDF70154L,9L,0xD21FL}};
static int64_t g_298[2] = {(-2L),(-2L)};
static int16_t g_301 = 0L;
static uint8_t g_302[5][1] = {{0xFFL},{0x35L},{0xFFL},{0x35L},{0xFFL}};
static uint8_t g_317 = 6UL;



static uint32_t  func_1(void);
static struct S0  func_6(int64_t  p_7);
static int32_t  func_11(union U1  p_12, uint8_t  p_13, const int64_t  p_14, const uint8_t  p_15, int32_t  p_16);
static uint16_t  func_20(uint32_t  p_21, int16_t  p_22);




static uint32_t  func_1(void)
{ 
    const int8_t l_269 = 0x0EL;
    int32_t l_297[5][2][5] = {{{0L,(-6L),0L,0L,0L},{0L,(-6L),0L,0L,0L}},{{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L},{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L}},{{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L},{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L}},{{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L},{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L}},{{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L},{0xC60171FEL,0x586FDC5EL,0xC60171FEL,0L,0L}}};
    int i, j, k;
    if ((g_2 || (1UL >= 8UL)))
    { 
        uint32_t l_8 = 0x9393DDA3L;
        for (g_3 = (-25); (g_3 < 17); ++g_3)
        { 
            g_239[0] = func_6(l_8);
            if (g_165[1][1])
                break;
        }
        g_68 = (safe_add_func_int8_t_s_s(((((safe_mod_func_int8_t_s_s((g_239[0].f1 ^ l_269), (safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(0xD2L, ((safe_mod_func_uint8_t_u_u((l_269 || 1L), g_198)) , 0xBDL))), g_160.f0)), l_269)))) , g_48[0][1][1].f1) ^ 0xC045L) && g_145), 0L));
    }
    else
    { 
        const uint8_t l_288 = 0x27L;
        const int8_t l_291 = 0xA3L;
        struct S0 l_295 = {4294967289UL,-1L,0UL};
        if (((((safe_rshift_func_uint16_t_u_u(l_269, (safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint16_t_u((~((safe_rshift_func_int16_t_s_u(((0x1EL & ((((safe_rshift_func_int16_t_s_s((l_288 <= (safe_sub_func_uint64_t_u_u(((0UL || l_291) >= 0xFF79D16AL), g_174[1]))), l_291)) | 18446744073709551615UL) > g_210) ^ l_288)) != 0x2EA3L), 9)) > g_239[0].f1)))), l_288)))) >= l_269) > l_291) & 1UL))
        { 
            int16_t l_294 = 0L;
            int32_t l_296 = 0x9C329BA1L;
            int8_t l_299 = (-1L);
            int32_t l_300[3][2] = {{0x88C5181DL,0x88C5181DL},{0x88C5181DL,0x88C5181DL},{0x88C5181DL,0x88C5181DL}};
            int i, j;
            if ((l_294 = (safe_mul_func_uint8_t_u_u(0UL, 255UL))))
            { 
                l_295 = g_239[0];
            }
            else
            { 
                int8_t l_305 = (-1L);
                g_302[4][0]++;
                l_305 ^= (l_300[0][0] = l_269);
            }
        }
        else
        { 
            uint32_t l_312 = 4294967291UL;
            g_239[0].f1 = (safe_add_func_uint32_t_u_u(((((l_295.f1 = ((safe_lshift_func_int16_t_s_u(((safe_sub_func_int64_t_s_s((((l_291 < ((l_312 > (safe_sub_func_uint16_t_u_u(g_145, (++g_174[1])))) ^ 0xC71066C9L)) == 7UL) == 0xC3L), 0xE6F10A4F3221E71CLL)) && g_2), 0)) || g_60)) || 0xCF29838BL) | 65528UL) <= g_210), l_312));
        }
    }
    g_317++;
    return g_160.f2;
}



static struct S0  func_6(int64_t  p_7)
{ 
    uint16_t l_25[2];
    int8_t l_61 = 0x2CL;
    int32_t l_172 = 7L;
    int32_t l_196 = 0x3AE716A2L;
    int32_t l_218 = 0xFEA0DCDEL;
    int32_t l_219 = 0x56E32162L;
    struct S0 l_232 = {1UL,-7L,1UL};
    int i;
    for (i = 0; i < 2; i++)
        l_25[i] = 1UL;
    for (p_7 = 0; (p_7 > 26); ++p_7)
    { 
        union U1 l_17 = {-1L};
        int64_t l_113 = 3L;
        int32_t l_140 = 0x07FF6E85L;
        struct S0 l_171 = {0x2F85193FL,0x3AA2F0C7L,0UL};
        int32_t l_173 = 0x0471CC74L;
    }
    l_172 = (safe_div_func_int64_t_s_s(l_61, 0x6CC1A3542F59D8B5LL));
    for (g_34 = 0; (g_34 <= 3); g_34 += 1)
    { 
        int32_t l_185 = 4L;
        int32_t l_215 = 0L;
        int32_t l_216 = 0xAB1E9DD0L;
        int32_t l_217[2];
        int i;
        for (i = 0; i < 2; i++)
            l_217[i] = 0x34622F96L;
        if ((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((g_174[g_34] | g_69), (safe_unary_minus_func_int64_t_s(((+g_174[g_34]) < (++g_160.f2)))))), p_7)))
        { 
            union U1 l_190 = {0L};
            int32_t l_193[1];
            int i;
            for (i = 0; i < 1; i++)
                l_193[i] = (-9L);
            if ((safe_lshift_func_uint8_t_u_u(0UL, ((((l_190 , g_69) & (safe_sub_func_int32_t_s_s((l_190.f1 ^ p_7), p_7))) || 0x1D39L) | g_174[g_34]))))
            { 
                int8_t l_195[1][5][3] = {{{0xA2L,0xA2L,(-2L)},{0xA2L,0xA2L,(-2L)},{0xA2L,0xA2L,(-2L)},{0xA2L,0xA2L,(-2L)},{0xA2L,0xA2L,(-2L)}}};
                int32_t l_197 = 0x8D867FBEL;
                int i, j, k;
                g_68 ^= (-5L);
                ++g_198;
                if (p_7)
                    break;
            }
            else
            { 
                int8_t l_201 = (-4L);
                union U1 l_208 = {8L};
                int32_t l_209 = 1L;
                l_185 = ((p_7 & (l_201 != ((((!(((!(l_209 &= ((((+(~(safe_mod_func_uint16_t_u_u((l_208 , 2UL), 0x4C8BL)))) || g_118) <= 0xFAE44959L) || g_69))) >= g_210) >= g_67)) ^ p_7) ^ l_61) != 1UL))) | g_2);
            }
        }
        else
        { 
            uint8_t l_211 = 0xAEL;
            int32_t l_214[1][5][4] = {{{1L,1L,0x59A0B5EEL,1L},{1L,0xF16BE140L,0xF16BE140L,1L},{0xF16BE140L,1L,0xF16BE140L,0xF16BE140L},{1L,1L,0x59A0B5EEL,1L},{1L,0xF16BE140L,0xF16BE140L,1L}}};
            int i, j, k;
            ++l_211;
            ++g_220;
            l_217[1] |= ((((!(safe_lshift_func_uint16_t_u_s(65528UL, 11))) ^ (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((p_7 |= g_69), l_25[1])), (g_67 ^= ((l_214[0][4][3] <= l_211) >= 1L))))) > g_26) & l_214[0][4][3]);
        }
        for (g_220 = 0; (g_220 >= 54); g_220++)
        { 
            l_232 = g_160;
        }
        if (((!(safe_rshift_func_int16_t_s_s(((+1UL) , g_174[g_34]), g_3))) <= (safe_rshift_func_int8_t_s_s((((((l_232.f2 | l_219) <= l_218) , g_174[g_34]) >= g_68) && g_68), l_196))))
        { 
            int32_t l_244 = 0x154E4B54L;
            for (g_160.f0 = 0; (g_160.f0 <= 3); g_160.f0 += 1)
            { 
                return g_239[0];
            }
            l_244 |= (safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(18446744073709551615UL, g_34)), 65535UL));
        }
        else
        { 
            int64_t l_249 = 0x99627D35BE6229C2LL;
            union U1 l_259 = {1L};
            int32_t l_260 = 0x4788454AL;
            int64_t l_261[3];
            int i;
            for (i = 0; i < 3; i++)
                l_261[i] = 1L;
            if ((((((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(l_249, 6)), (safe_mod_func_int16_t_s_s((safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((l_260 = (l_232.f1 && ((+(l_249 >= ((((((l_259 , g_69) || 0x78384601AF36540ELL) , p_7) | (-1L)) || (-9L)) , l_259.f1))) > (-1L)))), p_7)) >= 4294967295UL), p_7)), 0x70F1B27E7B49F2DELL)), g_68)))) , 0UL) | p_7) <= (-1L)) , l_260))
            { 
                l_232 = g_239[0];
            }
            else
            { 
                uint8_t l_262 = 252UL;
                l_261[0] ^= p_7;
                l_262--;
            }
        }
    }
    return l_232;
}



static int32_t  func_11(union U1  p_12, uint8_t  p_13, const int64_t  p_14, const uint8_t  p_15, int32_t  p_16)
{ 
    struct S0 l_65[3] = {{4294967295UL,0x259947D9L,0xA741L},{4294967295UL,0x259947D9L,0xA741L},{4294967295UL,0x259947D9L,0xA741L}};
    uint8_t l_70[3];
    int32_t l_96[5][3][3] = {{{(-6L),0x3ABF990BL,0x3ABF990BL},{0x3ABF990BL,0x227312B8L,0x696B6C30L},{(-6L),0x227312B8L,(-6L)}},{{0xC623687EL,0x3ABF990BL,0x696B6C30L},{0xC623687EL,0xC623687EL,0x3ABF990BL},{(-6L),0x3ABF990BL,0x3ABF990BL}},{{0x3ABF990BL,0x227312B8L,0x696B6C30L},{(-6L),0x227312B8L,(-6L)},{0xC623687EL,0x3ABF990BL,0x696B6C30L}},{{0xC623687EL,0xC623687EL,0x3ABF990BL},{(-6L),0x3ABF990BL,0x3ABF990BL},{0x3ABF990BL,0x227312B8L,0x696B6C30L}},{{(-6L),0x227312B8L,(-6L)},{0xC623687EL,0x3ABF990BL,0x696B6C30L},{0xC623687EL,0xC623687EL,0x3ABF990BL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_70[i] = 0xDFL;
    for (g_34 = 0; (g_34 < 30); g_34 = safe_add_func_uint8_t_u_u(g_34, 5))
    { 
        struct S0 l_64 = {0xD621DD8CL,0xCF6402D6L,65534UL};
        l_65[2] = l_64;
        for (l_64.f0 = 0; (l_64.f0 <= 2); l_64.f0 += 1)
        { 
            int i;
            for (l_64.f2 = 0; (l_64.f2 <= 2); l_64.f2 += 1)
            { 
                int32_t l_66 = 0x3B01F688L;
                return l_66;
            }
            l_70[2]++;
            l_65[l_64.f0] = l_65[l_64.f0];
        }
        for (g_68 = 17; (g_68 <= 27); g_68++)
        { 
            uint32_t l_94 = 0xA02901D3L;
            int32_t l_95 = 0xA721153EL;
            for (g_26 = 0; (g_26 != (-27)); g_26 = safe_sub_func_int16_t_s_s(g_26, 3))
            { 
                uint64_t l_88[4] = {0x9292B13749941B8ELL,0x9292B13749941B8ELL,0x9292B13749941B8ELL,0x9292B13749941B8ELL};
                int i;
                l_96[0][0][2] ^= (+(safe_mod_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s((l_65[2].f1 &= ((((safe_mod_func_int16_t_s_s((l_88[2] , (!(l_95 = (g_48[0][1][1].f1 > ((safe_add_func_uint32_t_u_u(g_26, ((l_64.f1 = (((safe_rshift_func_uint8_t_u_s(l_94, 2)) >= p_13) , g_26)) , 0L))) != 255UL))))), p_14)) && (-1L)) != 0x2A2353B3L) , l_64.f2)), 0L)), l_88[0])), 7)), p_16)));
                return p_15;
            }
        }
    }
    l_65[2].f1 &= (safe_rshift_func_int8_t_s_u((0x72D1EC869DFF36FBLL <= (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((p_12 , (safe_add_func_int16_t_s_s((((((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s(g_69, (safe_rshift_func_uint8_t_u_s(0x89L, 2)))), p_12.f0)), 2)) <= l_96[0][0][2]) <= 0xFDL) , p_12.f0) ^ g_48[0][1][1].f0), p_15))), g_26)), 5))), g_69));
    return g_48[0][1][1].f1;
}



static uint16_t  func_20(uint32_t  p_21, int16_t  p_22)
{ 
    int8_t l_33 = 9L;
    int32_t l_39 = 5L;
    int32_t l_40 = (-10L);
    struct S0 l_41 = {0x650EBF08L,0xFFFF323EL,0x29BAL};
    struct S0 l_42 = {4294967294UL,0L,5UL};
    union U1 l_57 = {0xC241L};
    l_42 = ((safe_lshift_func_uint16_t_u_u(g_26, (safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s((l_40 = ((g_34++) != ((l_33 < ((safe_sub_func_uint32_t_u_u((l_39 = l_33), (g_2 && l_33))) , g_2)) > p_21))), l_33)), p_21)))) , l_41);
    l_41.f1 |= ((g_34 || (safe_sub_func_uint16_t_u_u(((p_21 , ((((~((safe_mod_func_uint16_t_u_u((65535UL <= ((((g_48[0][1][1] , 0x0DL) ^ 1UL) , 0x09B704DCF746B325LL) <= 18446744073709551614UL)), g_48[0][1][1].f0)) , l_40)) , l_33) , p_22) , l_41.f0)) , 65534UL), p_21))) && g_3);
    g_60 = ((p_22 < (safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((l_57 , (g_48[0][1][1].f1 < ((((l_41.f1 = ((((safe_mul_func_uint16_t_u_u(g_3, p_22)) < 0xD221L) == p_21) ^ g_3)) , g_2) , l_40) | 4294967295UL))), p_22)), p_21)), l_57.f1)) != 0xA56B74084DAEA480LL), 1UL))) || l_42.f0);
    return g_48[0][1][1].f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_48[i][j][k].f0, "g_48[i][j][k].f0", print_hash_value);
                transparent_crc(g_48[i][j][k].f1, "g_48[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f1, "g_160.f1", print_hash_value);
    transparent_crc(g_160.f2, "g_160.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_165[i][j], "g_165[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_174[i], "g_174[i]", print_hash_value);

    }
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_239[i].f0, "g_239[i].f0", print_hash_value);
        transparent_crc(g_239[i].f1, "g_239[i].f1", print_hash_value);
        transparent_crc(g_239[i].f2, "g_239[i].f2", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_298[i], "g_298[i]", print_hash_value);

    }
    transparent_crc(g_301, "g_301", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_302[i][j], "g_302[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_317, "g_317", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
