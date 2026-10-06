// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6bf035ad.c --- cctest case csmith_6bf035ad (csmith seed 1810904493)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xccbad8c */
/* @exp_ticks 0x15d2 */
/* @sim_err 8.35 */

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

// Options:   -s 1810904493 -o /tmp/csmith_gen_lne7b9qj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   const int8_t  f1;
   int16_t  f2;
};

union U4 {
   uint16_t  f0;
   int32_t  f1;
   uint64_t  f2;
};


static uint32_t g_2 = 9UL;
static uint64_t g_5 = 1UL;
static int8_t g_45 = 0x28L;
static uint64_t g_97 = 0UL;
static int32_t g_100[1] = {0L};
static struct S0 g_116 = {0x4BL,0UL};
static int32_t g_123[1][5] = {{0x54CDFF18L,0x54CDFF18L,0x54CDFF18L,0x54CDFF18L,0x54CDFF18L}};
static struct S0 g_147[2] = {{255UL,0x99L},{255UL,0x99L}};



static uint32_t  func_1(void);
static struct S0  func_9(int32_t  p_10, uint32_t  p_11, int32_t  p_12);
static uint8_t  func_21(uint32_t  p_22, struct S0  p_23);
static const int32_t  func_27(int32_t  p_28);




static uint32_t  func_1(void)
{ 
    const int64_t l_24 = 0L;
    struct S0 l_173 = {0x59L,8UL};
    --g_2;
    if (g_2)
        goto lbl_8;
lbl_8:
    g_5++;
    l_173 = func_9((safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((func_21((l_24 , ((((safe_mod_func_int32_t_s_s(func_27(g_2), (((safe_lshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(l_24, g_123[0][0])), 5)) & g_123[0][1]) | 0x6958E35CL))) > l_24) == 0x8753EC527E36A8F3LL) , g_100[0])), g_147[1]) < 0x40L) , 65528UL), 0x330BL)), g_147[1].f0)), l_24)), l_24)), l_24, l_24);
    return g_97;
}



static struct S0  func_9(int32_t  p_10, uint32_t  p_11, int32_t  p_12)
{ 
    int32_t l_159 = 0x93E54A66L;
    int32_t l_160 = 5L;
    int32_t l_161 = 3L;
    int32_t l_162 = 0x0AE147BCL;
    int32_t l_163 = 0xA6E00AB6L;
    int32_t l_164 = 9L;
    int32_t l_165 = 0x6691D7FEL;
    int32_t l_166 = 1L;
    int32_t l_167 = 0x89AE2E44L;
    int32_t l_168[5];
    uint64_t l_169 = 0xBA2CB814C848226CLL;
    struct S0 l_172 = {0x25L,0xDFL};
    int i;
    for (i = 0; i < 5; i++)
        l_168[i] = (-8L);
    p_12 = 0x9A2A759BL;
    for (g_116.f0 = 0; (g_116.f0 < 51); g_116.f0 = safe_add_func_uint8_t_u_u(g_116.f0, 6))
    { 
        for (g_45 = (-12); (g_45 <= 26); g_45++)
        { 
            p_12 = 0x71B9F05FL;
        }
    }
    l_169++;
    return l_172;
}



static uint8_t  func_21(uint32_t  p_22, struct S0  p_23)
{ 
    int64_t l_148 = 6L;
    int32_t l_149 = 0x5AADBCCDL;
    struct S0 l_150 = {248UL,255UL};
    l_149 = (p_23.f0 <= l_148);
    p_23 = l_150;
    for (l_149 = 0; (l_149 <= 21); l_149 = safe_add_func_uint32_t_u_u(l_149, 6))
    { 
        struct S0 l_153 = {254UL,247UL};
        uint32_t l_154 = 0x4424FD1EL;
        g_116 = l_153;
        return l_154;
    }
    return g_116.f1;
}



static const int32_t  func_27(int32_t  p_28)
{ 
    uint32_t l_29[4] = {0xA1CF0415L,0xA1CF0415L,0xA1CF0415L,0xA1CF0415L};
    int32_t l_30 = 0L;
    struct S0 l_36 = {0xC9L,0x94L};
    union U4 l_52 = {0x01CEL};
    uint32_t l_107 = 0xB54A3E88L;
    int16_t l_112 = 0x2A73L;
    int i;
lbl_114:
    l_30 |= (l_29[3] = 0xF63588C5L);
    for (g_2 = 15; (g_2 != 45); g_2 = safe_add_func_int8_t_s_s(g_2, 2))
    { 
        int32_t l_48[4];
        uint8_t l_49 = 0xE8L;
        int i;
        for (i = 0; i < 4; i++)
            l_48[i] = 0xD505BC98L;
        for (p_28 = (-6); (p_28 <= 6); p_28 = safe_add_func_uint8_t_u_u(p_28, 9))
        { 
            struct S0 l_35 = {0x4EL,0x87L};
            l_36 = l_35;
            if ((((safe_add_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_s((g_45 = (safe_rshift_func_int16_t_s_u(l_36.f1, ((-6L) <= g_5)))), 9)) >= (safe_lshift_func_int8_t_s_s((l_30 >= p_28), l_48[3]))) < 0x6FD0L), g_5)), l_49)) & g_2) > g_5))
            { 
                int32_t l_59 = 7L;
                int32_t l_62 = 0x6BA99949L;
                l_62 = (safe_rshift_func_uint16_t_u_s(((((((((l_52 , ((((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((l_59 , (l_59 == (g_5 ^ 0UL))) || 0xC923F2B6L), l_35.f1)), p_28)), 6)) <= l_35.f1) , g_5) < 0UL)) || g_5) || 8L) > l_48[2]) == l_35.f1) & 0UL) && l_59) | p_28), 15));
            }
            else
            { 
                uint32_t l_71 = 18446744073709551615UL;
                int32_t l_86[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_86[i] = 1L;
                l_30 ^= ((safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((g_5 ^= ((safe_add_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(l_71, (safe_rshift_func_int8_t_s_s(p_28, ((safe_rshift_func_uint8_t_u_u((l_86[3] &= (safe_rshift_func_int8_t_s_s(((safe_mod_func_int8_t_s_s(p_28, (((safe_rshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((g_45 = ((p_28 <= 5UL) <= 0xDDCAL)), 0x52L)) >= g_2), 0xDEEFL)), 10)) > 255UL) && 7L))) || 0L), 4))), 5)) | 0x379DE568L))))), l_71)) ^ 0x8BA7L)), l_71)), 1L)) > (-1L));
            }
        }
    }
    if ((g_97 = (l_30 = ((safe_sub_func_uint32_t_u_u(g_5, ((((((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((l_52.f0 | (safe_lshift_func_uint8_t_u_u((g_5 && (safe_mod_func_int8_t_s_s((g_45 = 0x97L), p_28))), p_28))), g_2)), (-1L))) == 18446744073709551615UL) , g_45) <= p_28) || 0xDEF23EAFAF4B0596LL) || p_28))) , 1L))))
    { 
        uint32_t l_110 = 4294967295UL;
        const int32_t l_111 = 5L;
        struct S0 l_113 = {0x1BL,0xA5L};
        g_100[0] = ((((0x3A85L | 65535UL) < 0x8EL) == (safe_div_func_int64_t_s_s(((g_45 = p_28) , l_52.f0), 5UL))) & g_5);
        g_100[0] |= (safe_rshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u(((0x186DL >= (safe_rshift_func_uint16_t_u_s(l_107, 0))) , ((((g_45 , (safe_add_func_uint16_t_u_u(((l_110 = g_2) != p_28), 65532UL))) > l_29[0]) <= l_111) | l_112)), g_5)) > 4294967293UL), 0));
        l_113 = l_36;
    }
    else
    { 
        struct S0 l_115 = {0xE7L,252UL};
        int32_t l_140 = 0x1361E08BL;
        uint16_t l_141 = 0xD06FL;
        int32_t l_142 = (-1L);
        if (l_36.f0)
            goto lbl_114;
        for (l_36.f1 = 0; (l_36.f1 <= 0); l_36.f1 += 1)
        { 
            union U1 l_132 = {-1L};
            int32_t l_135[4][3] = {{0x56D33D98L,0x56D33D98L,0x56D33D98L},{0x20EB5B7DL,0x20EB5B7DL,0x20EB5B7DL},{0x56D33D98L,0x56D33D98L,0x56D33D98L},{0x20EB5B7DL,0x20EB5B7DL,0x20EB5B7DL}};
            int i, j;
            g_116 = l_115;
            g_100[l_36.f1] = ((safe_add_func_int8_t_s_s((g_100[l_36.f1] , (((safe_sub_func_int16_t_s_s((0xFF9DL < (((safe_div_func_int8_t_s_s((l_29[(l_36.f1 + 3)] & g_116.f0), g_123[0][4])) > g_116.f0) , g_2)), 0x1E25L)) >= 0x473E551BL) <= p_28)), g_97)) && g_100[l_36.f1]);
            l_135[1][2] = (g_100[l_36.f1] = ((safe_div_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((g_45 | ((safe_lshift_func_uint8_t_u_u(0x12L, (l_132 , (safe_mul_func_uint16_t_u_u(l_132.f1, p_28))))) <= p_28)), 0xB88CC77C05DAD87CLL)), l_29[3])), p_28)) > p_28));
        }
        l_142 = (safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((l_140 = p_28), 7)), (((p_28 , (l_141 |= l_36.f0)) , (0x90L != l_107)) || p_28)));
    }
    return g_97;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_100[i], "g_100[i]", print_hash_value);

    }
    transparent_crc(g_116.f0, "g_116.f0", print_hash_value);
    transparent_crc(g_116.f1, "g_116.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_123[i][j], "g_123[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_147[i].f0, "g_147[i].f0", print_hash_value);
        transparent_crc(g_147[i].f1, "g_147[i].f1", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
