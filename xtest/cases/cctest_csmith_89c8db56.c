// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_89c8db56.c --- cctest case csmith_89c8db56 (csmith seed 2311641942)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbf8154ad */
/* @exp_ticks 0xb6d */
/* @sim_err 10.37 */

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

// Options:   -s 2311641942 -o /tmp/csmith_gen_yonedksp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U1 {
   const uint32_t  f0;
   struct S0  f1;
   struct S0  f2;
};

union U2 {
   int32_t  f0;
};


static int32_t g_3[3] = {1L,1L,1L};
static union U1 g_18 = {0UL};
static uint16_t g_35 = 0xD0E1L;
static uint8_t g_41 = 0x48L;
static struct S0 g_63 = {0xF937L,0x1BDA2DD44351D5E8LL};
static uint64_t g_77 = 0UL;
static uint64_t g_78 = 1UL;
static int8_t g_108 = (-1L);
static int16_t g_116 = (-1L);
static int32_t g_120[5][1][1] = {{{0xD5D6CB7FL}},{{0xD5D6CB7FL}},{{0xD5D6CB7FL}},{{0xD5D6CB7FL}},{{0xD5D6CB7FL}}};
static uint32_t g_138[5] = {0x31E146C4L,0x31E146C4L,0x31E146C4L,0x31E146C4L,0x31E146C4L};



static int32_t  func_1(void);
static int8_t  func_6(uint16_t  p_7, int16_t  p_8);
static int32_t  func_11(uint32_t  p_12);
static uint64_t  func_15(uint32_t  p_16, union U1  p_17);




static int32_t  func_1(void)
{ 
    uint16_t l_2[2];
    int16_t l_20 = 0x486AL;
    int32_t l_171 = 2L;
    uint16_t l_178 = 0xC41FL;
    uint8_t l_218 = 0x81L;
    uint64_t l_229 = 0x1ADAEAB5801B7B75LL;
    uint8_t l_251 = 0xF4L;
    int64_t l_262 = 0xC77487F0693F87E3LL;
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = 7UL;
lbl_169:
    for (g_3[1] = 0; (g_3[1] <= 1); g_3[1] += 1)
    { 
        int i;
        g_120[3][0][0] = ((safe_rshift_func_uint8_t_u_u(l_2[g_3[1]], (func_6((safe_mod_func_uint64_t_u_u((l_2[g_3[1]] > func_11((safe_sub_func_uint64_t_u_u(l_2[g_3[1]], ((((l_20 = func_15(l_2[g_3[1]], g_18)) , 0xEC93CC25L) ^ 4294967295UL) || 1L))))), g_3[0])), l_2[1]) && g_18.f0))) ^ l_2[g_3[1]]);
    }
    for (g_18.f2.f1 = 0; (g_18.f2.f1 == 9); g_18.f2.f1 = safe_add_func_int8_t_s_s(g_18.f2.f1, 6))
    { 
        uint64_t l_158[2][3] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0UL,0UL,0UL}};
        int32_t l_170 = (-3L);
        int32_t l_184 = 2L;
        int32_t l_185 = 0x04A48274L;
        int i, j;
        if ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s(((safe_mod_func_int64_t_s_s(((g_116 = (((safe_lshift_func_uint16_t_u_s(l_158[1][1], 2)) == (safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(((g_35 != (safe_add_func_uint8_t_u_u(((l_20 < ((0x296BD5CDL && 0x44FC8F34L) >= g_63.f0)) ^ l_158[1][1]), g_3[1]))) < 0x8AL), l_158[0][2])) || l_20), 0x43L)), 10))) || l_158[1][1])) >= g_41), g_3[2])) > l_2[1]), g_41)), 13)))
        { 
            if (g_41)
                goto lbl_169;
            l_170 = g_138[0];
        }
        else
        { 
            l_171 ^= g_35;
        }
        g_3[0] = 5L;
        for (g_78 = (-19); (g_78 == 13); ++g_78)
        { 
            g_3[1] = (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((g_120[4][0][0] = (l_170 = l_178)) != ((((((((safe_unary_minus_func_int8_t_s((g_108 |= (((((safe_lshift_func_uint8_t_u_s(((--g_35) <= ((l_158[1][1] <= g_63.f0) == 1L)), l_158[1][2])) | g_116) < 0L) , g_18.f0) , g_63.f1)))) < 0xCA140F99L) , l_158[1][1]) , g_108) , g_18.f0) , l_158[1][1]) <= 0UL) | g_63.f1)) & g_41), g_3[0])), (-5L)));
        }
    }
    for (g_78 = 0; (g_78 == 38); g_78++)
    { 
        uint64_t l_190[2];
        union U1 l_209 = {3UL};
        uint32_t l_216 = 0xFD3BFD25L;
        int32_t l_217 = (-1L);
        uint64_t l_225 = 0x73D22E32B8073F35LL;
        uint32_t l_226 = 0UL;
        int i;
        for (i = 0; i < 2; i++)
            l_190[i] = 0xD70E512B8E932EB6LL;
        ++l_190[0];
        if (((g_3[1] | (safe_add_func_uint32_t_u_u(((l_190[0] && g_138[4]) != (((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((-3L), g_78)), g_63.f1)) & g_3[1]) && g_18.f0)), l_20))) != g_63.f0))
        { 
            const int32_t l_214 = 0x86BF0284L;
            int32_t l_215 = 0x26385603L;
            l_218 = (safe_lshift_func_uint16_t_u_s((l_217 = ((safe_div_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_215 = (0UL ^ ((safe_mul_func_int8_t_s_s((0xB4L && (l_209 , (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(l_214, 0xA719L)), g_77)))), g_120[3][0][0])) != 65535UL))), l_216)), l_2[1])), g_3[1])) <= g_77)), l_2[1]));
        }
        else
        { 
            l_226 = (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u((((safe_add_func_int8_t_s_s((0x4D902FE5L == l_217), ((g_63 , (l_225 < (-1L))) <= l_178))) || 0xF3A04F61B098A15BLL) > g_138[4]), g_3[0])) > g_18.f0), g_138[4]));
        }
        if ((safe_div_func_uint16_t_u_u((l_229 , (g_63.f1 && (safe_sub_func_uint64_t_u_u((g_120[3][0][0] > (safe_lshift_func_uint8_t_u_u(((g_3[1] <= 0x17L) | 1L), 1))), l_216)))), g_18.f0)))
        { 
            int32_t l_239[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_239[i][j] = 0x3A11718AL;
            }
            if (g_120[3][0][0])
            { 
                l_171 |= ((l_190[1] | 3UL) <= (((safe_rshift_func_int16_t_s_s(g_35, g_138[4])) , g_35) , (-1L)));
            }
            else
            { 
                uint8_t l_240 = 6UL;
                l_171 = ((safe_sub_func_uint32_t_u_u(((((l_178 > (~(((g_63.f1 | g_108) && ((g_108 = ((((l_239[1][1] || g_116) > 4UL) & 0x34L) ^ g_63.f1)) < g_3[1])) >= l_240))) , l_217) , g_18) , g_18.f0), 0x9840A54BL)) & l_178);
            }
            for (g_41 = 0; (g_41 != 59); g_41 = safe_add_func_int32_t_s_s(g_41, 1))
            { 
                uint64_t l_243 = 0xFF1D34AEDA4F9D19LL;
                l_171 &= l_239[1][0];
                ++l_243;
            }
            if ((l_226 ^ l_239[1][1]))
            { 
                int32_t l_250 = 0x9AA79E07L;
                g_3[1] = l_178;
                g_120[3][0][0] = ((safe_mul_func_uint16_t_u_u((((g_108 > l_239[1][1]) >= (((l_217 |= (((((g_41 = (safe_add_func_uint32_t_u_u(((g_18.f0 , g_41) && g_116), l_225))) != l_190[0]) , l_225) | l_20) < 247UL)) >= g_63.f1) != l_250)) || g_138[2]), 0x8608L)) || 4294967290UL);
                g_120[0][0][0] = g_63.f0;
            }
            else
            { 
                return g_138[2];
            }
        }
        else
        { 
            int64_t l_260 = 0xC1BC39E9404B1CACLL;
            int32_t l_261[1];
            int i;
            for (i = 0; i < 1; i++)
                l_261[i] = 0L;
            l_251--;
            l_261[0] ^= (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u((l_190[0] < ((safe_lshift_func_uint8_t_u_s(l_260, 6)) >= g_116)), (((((g_77 || l_171) < 4294967295UL) || 6L) | l_260) & l_190[0]))) > (-1L)), g_63.f1));
        }
    }
    return l_262;
}



static int8_t  func_6(uint16_t  p_7, int16_t  p_8)
{ 
    uint8_t l_31 = 0xBAL;
    int32_t l_36 = 0x50190031L;
    int64_t l_121 = (-7L);
    int32_t l_124 = (-1L);
    int32_t l_125 = 0x0D6399BEL;
    int32_t l_126[1];
    int8_t l_137[5][1][1] = {{{(-8L)}},{{1L}},{{(-8L)}},{{1L}},{{(-8L)}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_126[i] = 0x8EC7F2D8L;
    for (g_18.f2.f1 = (-12); (g_18.f2.f1 == 53); g_18.f2.f1++)
    { 
        int32_t l_76 = 1L;
        int32_t l_85 = 0xA76403ECL;
        int8_t l_109 = 0x84L;
        int32_t l_127 = 0xEC307D3DL;
        int32_t l_128 = (-7L);
        int32_t l_130 = 3L;
        int32_t l_131 = 0x0D986BD2L;
        int32_t l_132 = (-2L);
        int32_t l_133 = (-9L);
        int32_t l_134 = 0x69B2524EL;
        int32_t l_135[3][3];
        int32_t l_136 = (-1L);
        union U2 l_142 = {0x12924758L};
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_135[i][j] = 6L;
        }
        l_31 = (~4294967292UL);
        l_36 = (p_8 & ((+((0x663C10B4L && (safe_div_func_uint8_t_u_u((((g_35 &= (g_3[1] || p_8)) < p_7) , g_18.f0), g_3[1]))) < g_3[1])) | g_3[2]));
        if (((((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((g_41--), (safe_mod_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(g_3[2], 0x49DDL)) > (safe_sub_func_uint8_t_u_u(g_3[2], ((((safe_mul_func_int8_t_s_s(g_3[2], g_3[1])) > 0x5BB799E6047311EBLL) <= g_3[1]) <= p_7)))), g_3[1])))), (-2L))) , 0L) | 0x10E3A113D7AFF79CLL) || 0xD23A2CC3L))
        { 
            uint16_t l_60 = 65535UL;
            int32_t l_75 = 1L;
            int16_t l_80 = 0x9D4AL;
            int32_t l_122[4];
            int i;
            for (i = 0; i < 4; i++)
                l_122[i] = 0xD97827EAL;
            g_78 ^= (safe_lshift_func_uint8_t_u_u((l_36 |= (safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((l_60 && 4294967290UL) >= ((safe_mod_func_uint32_t_u_u((g_63 , (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((safe_mod_func_int64_t_s_s(((((!((g_77 = (((safe_add_func_int8_t_s_s((safe_div_func_uint64_t_u_u((l_75 = l_31), l_76)), g_63.f0)) & l_60) && l_76)) || 1L)) || p_7) , l_76) & l_60), l_31)) < g_18.f0), g_63.f1)), l_76))), l_60)) && (-4L))), p_8)), l_60)) | 3UL), 12))), 2));
            if ((((((~p_8) & ((((l_76 = p_8) <= (l_80 | (safe_add_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u((g_41 = l_36), 1)) && 0x0272L), g_35)))) && p_8) , 0x7C7EL)) & 18446744073709551615UL) <= 0x643A5642BED38BC6LL) ^ l_85))
            { 
                int16_t l_91 = 0x368FL;
                int8_t l_119[2][5] = {{(-6L),(-6L),0x5EL,(-1L),0x5EL},{(-6L),(-6L),0x5EL,(-1L),0x5EL}};
                int i, j;
                l_36 = (((safe_unary_minus_func_int16_t_s((safe_mul_func_int8_t_s_s((((((safe_sub_func_int8_t_s_s((l_91 != (safe_add_func_uint64_t_u_u(((((safe_mod_func_uint32_t_u_u(g_41, (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((g_108 ^= ((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_78, (safe_mod_func_int32_t_s_s((9UL || l_85), l_91)))), 5)) & 0L)), l_60)), l_76)) >= l_91), 0xE302L)))) || l_75) , g_41) | g_41), p_8))), g_41)) || l_31) | p_7) , g_108) , l_75), 0x9AL)))) ^ l_85) || l_109);
                g_116 = (safe_div_func_int32_t_s_s((g_3[2] != g_63.f1), (l_85 = ((safe_sub_func_int16_t_s_s(l_31, (safe_mul_func_int16_t_s_s((9L == p_7), l_85)))) | p_7))));
                g_120[3][0][0] |= (l_91 == (((-3L) > g_3[1]) && (((((safe_lshift_func_int8_t_s_u(g_3[1], l_85)) || l_109) | l_119[0][0]) == 255UL) != p_8)));
            }
            else
            { 
                int16_t l_123 = 0x7AABL;
                int32_t l_129[1][5];
                union U2 l_141 = {0L};
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_129[i][j] = 0x2621F7AEL;
                }
                g_138[4]++;
                l_129[0][0] &= ((l_142 = l_141) , (!l_128));
            }
            l_133 = g_41;
        }
        else
        { 
            l_126[0] = ((0x3663L != (((g_116 = 0x0836L) == ((safe_sub_func_uint64_t_u_u((g_78++), p_8)) && l_109)) , g_35)) <= 1L);
        }
    }
    return g_108;
}



static int32_t  func_11(uint32_t  p_12)
{ 
    uint32_t l_27[5][3] = {{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL}};
    int i, j;
    for (g_18.f1.f1 = 25; (g_18.f1.f1 <= 8); --g_18.f1.f1)
    { 
        int8_t l_26[3];
        int i;
        for (i = 0; i < 3; i++)
            l_26[i] = 0xD6L;
        l_26[0] = (((!(safe_lshift_func_uint16_t_u_u(0xC2F9L, 14))) || (((g_3[0] ^ (65529UL <= p_12)) ^ p_12) >= p_12)) | 0xE56E623B26D5D64FLL);
    }
    for (g_18.f1.f1 = 0; (g_18.f1.f1 <= 2); g_18.f1.f1 += 1)
    { 
        return l_27[1][0];
    }
    return g_3[1];
}



static uint64_t  func_15(uint32_t  p_16, union U1  p_17)
{ 
    uint32_t l_19 = 6UL;
    l_19 = (-3L);
    return g_3[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_63.f0, "g_63.f0", print_hash_value);
    transparent_crc(g_63.f1, "g_63.f1", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_120[i][j][k], "g_120[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_138[i], "g_138[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
