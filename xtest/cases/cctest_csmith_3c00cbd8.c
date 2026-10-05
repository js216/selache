// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3c00cbd8.c --- cctest case csmith_3c00cbd8 (csmith seed 1006685144)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb1b56a4c */
/* @exp_ticks 0xf2a */
/* @sim_err 4.85 */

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

// Options:   -s 1006685144 -o /tmp/csmith_gen_22qzy3o6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   const uint16_t  f1;
   uint64_t  f2;
   uint32_t  f3;
   uint16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   uint32_t  f1;
   int32_t  f2;
   int32_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

union U3 {
   uint16_t  f0;
   int16_t  f1;
   struct S0  f2;
};


static int32_t g_3[3] = {0L,0L,0L};
static struct S1 g_23 = {-10L,0x3A50EB6BL,8L,0xE8B7DD14L,1L};
static int64_t g_37 = 0x70486D4D441147C0LL;
static struct S0 g_39[3] = {{-1L,0x950EL,1UL,1UL,65535UL},{-1L,0x950EL,1UL,1UL,65535UL},{-1L,0x950EL,1UL,1UL,65535UL}};
static int8_t g_40[1][4] = {{0xE0L,0xE0L,0xE0L,0xE0L}};
static uint16_t g_54[1] = {0x2910L};
static uint64_t g_81 = 0x054D2AC3227D8CF6LL;
static uint16_t g_174 = 2UL;
static int32_t g_214 = 0x149C1215L;
static uint8_t g_217 = 0x45L;
static int16_t g_225 = (-9L);
static uint32_t g_229 = 0x5DC852AAL;
static int8_t g_235 = 2L;
static uint16_t g_238 = 7UL;
static int16_t g_257 = 3L;
static union U3 g_266 = {0x7C5DL};



static union U3  func_1(void);
static struct S1  func_4(struct S0  p_5, struct S1  p_6, int16_t  p_7, uint32_t  p_8, int16_t  p_9);
static struct S0  func_10(int16_t  p_11, int8_t  p_12, int16_t  p_13);
static uint64_t  func_14(const uint16_t  p_15, uint64_t  p_16, const int32_t  p_17, uint64_t  p_18, union U3  p_19);




static union U3  func_1(void)
{ 
    int32_t l_2[5][4][3] = {{{(-9L),(-9L),0xC3DC99CDL},{0x78F4F823L,1L,1L},{0xF6D4A0D4L,(-1L),0x7F5ED9A9L},{(-1L),6L,0L}},{{0xF6D4A0D4L,(-1L),0x0BEFCDF1L},{0x78F4F823L,(-1L),0xA97963BAL},{(-9L),(-7L),(-1L)},{(-1L),0x7F5ED9A9L,(-1L)}},{{6L,0x7F5ED9A9L,0x38DC5336L},{(-7L),(-7L),0xF6D4A0D4L},{0xC3DC99CDL,(-1L),6L},{(-1L),(-1L),(-1L)}},{{1L,0xC3DC99CDL,(-1L)},{0x38DC5336L,0xF6D4A0D4L,(-1L)},{(-1L),9L,0xC3DC99CDL},{0L,0x0BEFCDF1L,6L}},{{0x4C8F0D07L,0x11151C3CL,(-9L)},{(-1L),(-9L),0xA97963BAL},{(-1L),0L,0L},{0x4C8F0D07L,(-1L),(-7L)}}};
    struct S1 l_132[5] = {{1L,1UL,-1L,0x264C02D8L,0xD1A421FDF78E13ECLL},{1L,1UL,-1L,0x264C02D8L,0xD1A421FDF78E13ECLL},{1L,1UL,-1L,0x264C02D8L,0xD1A421FDF78E13ECLL},{1L,1UL,-1L,0x264C02D8L,0xD1A421FDF78E13ECLL},{1L,1UL,-1L,0x264C02D8L,0xD1A421FDF78E13ECLL}};
    union U3 l_241[3][4] = {{{7UL},{0x5412L},{1UL},{0x5412L}},{{0x5412L},{0UL},{1UL},{1UL}},{{7UL},{7UL},{0x5412L},{1UL}}};
    struct S1 l_260 = {0L,0x140D0F78L,0x6D37CD8EL,6L,0x22F48657F93D7C05LL};
    int8_t l_261 = (-1L);
    int64_t l_262 = (-1L);
    uint32_t l_263 = 0x479D9148L;
    int i, j, k;
    for (g_3[0] = 2; (g_3[0] >= 0); g_3[0] -= 1)
    { 
        uint32_t l_20 = 1UL;
        union U3 l_21 = {0x16DAL};
        uint32_t l_24 = 0xEA3C9199L;
        int32_t l_234 = 4L;
        l_132[4] = func_4(func_10(((g_3[0] & func_14(l_2[3][0][2], l_20, ((g_3[1] >= g_3[0]) || l_2[3][3][2]), g_3[0], l_21)) > l_24), g_3[0], g_3[0]), l_132[2], l_132[2].f1, l_21.f1, g_40[0][1]);
        for (l_21.f2.f4 = 0; (l_21.f2.f4 <= 2); l_21.f2.f4 += 1)
        { 
            uint32_t l_233 = 3UL;
            int32_t l_236 = 0xDDE3D06CL;
            int32_t l_237 = (-10L);
            const int16_t l_250[1][4] = {{0x0A18L,0x0A18L,0x0A18L,0x0A18L}};
            union U3 l_259 = {5UL};
            int i, j;
            if ((l_233 > 0x52L))
            { 
                l_234 = g_81;
            }
            else
            { 
                g_238++;
                if (l_21.f1)
                    continue;
            }
            for (l_24 = 0; (l_24 <= 2); l_24 += 1)
            { 
                return l_241[1][0];
            }
            for (g_23.f1 = 0; (g_23.f1 <= 2); g_23.f1 += 1)
            { 
                union U3 l_246 = {0x9974L};
                int64_t l_249 = (-1L);
                uint32_t l_258 = 18446744073709551612UL;
                int i, j, k;
                l_2[(g_23.f1 + 2)][(g_3[0] + 1)][g_3[0]] = (safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((l_246 , ((safe_sub_func_int32_t_s_s(l_246.f0, (l_249 & ((((g_235 || 0UL) , l_250[0][1]) > l_24) >= 65532UL)))) || 0x704D332DDE1195C0LL)), 0)), (-4L)));
                l_236 ^= ((safe_lshift_func_int16_t_s_u(((g_40[0][2] >= ((0xAFL & (((g_257 ^= ((0xA2L >= (l_132[2].f2 ^= (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s(65535UL, 9)), 2)))) ^ l_237)) ^ l_258) < 0xA21EL)) <= g_40[0][2])) ^ l_132[2].f4), g_23.f0)) & l_24);
                return l_259;
            }
        }
    }
    l_132[4] = l_260;
    l_263--;
    return g_266;
}



static struct S1  func_4(struct S0  p_5, struct S1  p_6, int16_t  p_7, uint32_t  p_8, int16_t  p_9)
{ 
    int64_t l_138 = 0L;
    int32_t l_209 = (-2L);
    int32_t l_213 = 0L;
    int32_t l_215 = 0x14D7034AL;
    uint32_t l_224[1];
    struct S1 l_232 = {7L,0x86E0DFFAL,0x90666A6AL,1L,0xAABA6458F5FF7289LL};
    int i;
    for (i = 0; i < 1; i++)
        l_224[i] = 1UL;
    for (g_23.f2 = (-30); (g_23.f2 > 25); g_23.f2++)
    { 
        uint8_t l_152 = 0x00L;
        int32_t l_165 = 9L;
        int8_t l_226 = 1L;
        for (p_6.f2 = 0; (p_6.f2 != (-3)); p_6.f2 = safe_sub_func_uint8_t_u_u(p_6.f2, 3))
        { 
            int64_t l_137 = 8L;
            int32_t l_210 = 0x85A425B5L;
            int32_t l_212 = 2L;
            l_137 = g_3[0];
            if ((l_138 != (safe_sub_func_uint64_t_u_u(((((18446744073709551607UL || (safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(0x42D32AF4CE8BB6BBLL, (safe_rshift_func_uint8_t_u_u((l_152 ^= (((safe_unary_minus_func_int64_t_s(((((safe_div_func_int32_t_s_s(((g_39[2].f2 == g_23.f2) > l_137), p_6.f4)) != 18446744073709551615UL) <= g_23.f3) ^ p_5.f2))) || g_23.f3) | g_54[0])), 2)))), 1L)), 0xDB9DDAD4L))) && 0x3C59L) && (-1L)) < p_6.f2), 18446744073709551607UL))))
            { 
                const int8_t l_159[3][2][3] = {{{0x6AL,0x6AL,0x6AL},{(-9L),0x12L,(-9L)}},{{0x6AL,0x6AL,0x6AL},{(-9L),0x12L,(-9L)}},{{0x6AL,0x6AL,0x6AL},{(-9L),0x12L,(-9L)}}};
                int32_t l_160 = 0x49A10EB1L;
                int i, j, k;
                g_23.f0 ^= (l_160 &= ((safe_div_func_uint64_t_u_u((p_5.f2 &= 18446744073709551610UL), (safe_mod_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((-3L), 0x477D6962B2ED70B5LL)) < p_5.f4), l_159[0][0][2])))) < g_54[0]));
                p_6.f0 = ((l_165 ^= ((g_23.f1 > g_39[2].f4) >= (((safe_mod_func_int8_t_s_s((l_160 |= ((6UL >= (p_6.f4 = (safe_sub_func_int32_t_s_s(l_152, l_138)))) ^ 0x9B1E83F6L)), l_159[0][0][2])) , l_137) , p_6.f0))) || p_5.f2);
                if (g_23.f4)
                    continue;
            }
            else
            { 
                const int32_t l_171 = 0L;
                uint64_t l_193 = 0UL;
                int32_t l_211 = 1L;
                int32_t l_216 = 0xAFECD871L;
                g_174 = (g_23.f0 = (safe_add_func_uint16_t_u_u((p_5.f1 & (+((safe_sub_func_int16_t_s_s(l_171, (safe_sub_func_uint32_t_u_u((l_165 = g_23.f2), g_54[0])))) , p_6.f3))), l_138)));
                l_226 ^= ((safe_lshift_func_int16_t_s_s((g_225 = (safe_div_func_int64_t_s_s((0xED721E8AL != (safe_rshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(l_193, 0x44C6D56ED219E0C1LL)), (safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((l_211 |= (!((safe_div_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((safe_mod_func_int64_t_s_s((g_23.f4 |= ((--g_217) , ((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(0x26B7B25FL, (-1L))), l_165)) || g_39[2].f2))), 1UL)) & 0x2FA1FB79L), p_6.f3)), l_216)), p_6.f0)) == p_5.f2))), l_210)), 5)) != p_6.f2), l_152)))) , 65535UL), l_224[0])), l_224[0])), 2)), (-10L))) ^ g_23.f3), 14))), l_152))), g_23.f1)) && p_6.f2);
            }
        }
    }
    for (p_5.f2 = 19; (p_5.f2 <= 38); p_5.f2++)
    { 
        g_229++;
    }
    return l_232;
}



static struct S0  func_10(int16_t  p_11, int8_t  p_12, int16_t  p_13)
{ 
    uint32_t l_38 = 18446744073709551609UL;
    int8_t l_57[2][5] = {{(-7L),(-7L),(-7L),(-7L),(-7L)},{0xECL,0xECL,0xECL,0xECL,0xECL}};
    int32_t l_86 = (-4L);
    uint32_t l_114[1][2];
    uint32_t l_128 = 0xADAD8518L;
    uint32_t l_129 = 0x09261988L;
    int32_t l_130 = 0xE63DA663L;
    struct S0 l_131 = {0x9493EADC2A9FDAC8LL,0x20D8L,1UL,0x6692AA99L,0xAD63L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_114[i][j] = 6UL;
    }
    if ((safe_mod_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_37 = (safe_sub_func_int8_t_s_s((p_12 = g_23.f1), 0L))), ((l_38 || g_3[0]) != g_3[0]))), p_11)), g_23.f4)), l_38)) >= p_11), l_38)))
    { 
        return g_39[2];
    }
    else
    { 
        uint64_t l_45 = 0x0ABB00F61094B98FLL;
        int32_t l_58[2];
        int32_t l_68 = 1L;
        uint8_t l_97 = 9UL;
        struct S0 l_122[5][1] = {{{0xC7F9DB91B04C5D88LL,65533UL,1UL,0x9496D93FL,0xD2C6L}},{{0xE924755464F81135LL,1UL,0UL,4UL,0x52F1L}},{{0xC7F9DB91B04C5D88LL,65533UL,1UL,0x9496D93FL,0xD2C6L}},{{0xE924755464F81135LL,1UL,0UL,4UL,0x52F1L}},{{0xC7F9DB91B04C5D88LL,65533UL,1UL,0x9496D93FL,0xD2C6L}}};
        int i, j;
        for (i = 0; i < 2; i++)
            l_58[i] = (-1L);
        for (g_23.f0 = 0; (g_23.f0 >= 0); g_23.f0 -= 1)
        { 
            int32_t l_53 = 0x24A17051L;
            int32_t l_70 = 8L;
            int32_t l_89[2];
            int i;
            for (i = 0; i < 2; i++)
                l_89[i] = 0x7417BD2FL;
            if ((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(g_39[2].f0, 6)) ^ g_39[2].f3), l_45)))
            { 
                uint32_t l_50 = 4294967288UL;
                int32_t l_63 = (-7L);
                l_58[0] = ((l_57[0][1] ^= ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((l_50 && (((safe_lshift_func_int16_t_s_s((((((g_54[0] = l_53) , (safe_mul_func_int16_t_s_s((p_11 |= ((l_50 , l_38) , 5L)), 0xAFECL))) , l_38) && g_39[2].f2) , l_50), 13)) , 4L) != l_45)), g_37)), 9)) != l_45)) > l_45);
                g_23.f2 = g_23.f0;
                l_68 = (((((safe_sub_func_uint32_t_u_u((((l_58[1] = (((safe_div_func_int8_t_s_s(0xC2L, p_11)) == (((((((((g_39[2].f4 = (g_54[0]++)) & (safe_sub_func_int8_t_s_s(((g_3[1] == ((((p_13 >= p_12) | g_37) & l_58[1]) && 1L)) <= p_11), 255UL))) & l_53) && l_38) && 0x9739A15FL) , p_11) , p_11) ^ l_53) >= g_39[2].f3)) && g_3[0])) , 1L) | g_37), (-1L))) , 0x62L) && p_13) ^ 0x0D30L) ^ p_11);
            }
            else
            { 
                uint32_t l_69 = 0x768E4F1AL;
                l_70 &= l_69;
                g_81 |= ((l_58[0] != g_3[0]) == (((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(g_39[2].f0, 0xBFF0L)), l_69)) == 5L), l_58[0])), p_11)), l_68)) != g_23.f2) & p_12));
                if (l_69)
                    continue;
            }
            for (l_53 = 0; (l_53 <= 0); l_53 += 1)
            { 
                int i, j;
                l_86 ^= ((((safe_sub_func_uint32_t_u_u((g_40[l_53][g_23.f0] , 0x85E37C3EL), ((safe_add_func_int8_t_s_s(g_40[g_23.f0][g_23.f0], (p_12 > 18446744073709551606UL))) >= g_54[0]))) , p_12) || g_23.f0) || p_11);
                l_89[1] &= ((~l_58[1]) & (((~p_13) ^ (((--g_81) == (safe_rshift_func_uint16_t_u_u((g_39[2].f4 = 0xB25DL), ((~p_11) == 1L)))) || g_3[0])) , l_70));
            }
        }
        for (g_23.f1 = 0; g_23.f1 < 2; g_23.f1 += 1)
        {
            l_58[g_23.f1] = 0x0EE72655L;
        }
        for (g_37 = 3; (g_37 != 21); ++g_37)
        { 
            uint16_t l_98 = 65527UL;
            int16_t l_105 = 0x3E0DL;
            int32_t l_106 = 0xD5598A95L;
            int32_t l_107 = 0x7106077EL;
            int32_t l_120 = (-5L);
            g_23.f0 = l_97;
            if (((1UL || (l_98--)) , (safe_add_func_int64_t_s_s(((-1L) ^ (((safe_rshift_func_uint16_t_u_s(9UL, ((-8L) | p_12))) > 0x768FFD6EL) ^ l_105)), g_23.f3))))
            { 
                uint64_t l_108 = 18446744073709551615UL;
                int32_t l_111 = 0xFA79916BL;
                l_108++;
                l_111 |= (g_23.f0 = 0xFECFE75BL);
                l_120 = (((safe_add_func_uint16_t_u_u(l_114[0][0], ((((!((l_111 ^= l_57[0][1]) <= (safe_div_func_int32_t_s_s((l_86 = (0xA7B6L & (safe_lshift_func_int16_t_s_s((l_107 = (-5L)), 15)))), 4294967295UL)))) == 0x1307C177FA41F08CLL) , p_11) == 0x96L))) <= g_3[0]) >= g_23.f2);
            }
            else
            { 
                return g_39[1];
            }
            if (g_23.f2)
            { 
                struct S0 l_121[3][2] = {{{7L,0x159AL,7UL,0xC0348559L,0x0644L},{0xD8EDDB30E8A79AF8LL,0x2B3DL,0x35D9A7C643468661LL,18446744073709551615UL,65528UL}},{{7L,0x159AL,7UL,0xC0348559L,0x0644L},{7L,0x159AL,7UL,0xC0348559L,0x0644L}},{{0xD8EDDB30E8A79AF8LL,0x2B3DL,0x35D9A7C643468661LL,18446744073709551615UL,65528UL},{7L,0x159AL,7UL,0xC0348559L,0x0644L}}};
                int i, j;
                return l_121[0][0];
            }
            else
            { 
                return l_122[1][0];
            }
        }
    }
    l_130 ^= (safe_mul_func_int8_t_s_s(p_13, (((((((0x6E003A77L ^ (((safe_mul_func_uint8_t_u_u((~0x1B26D052L), (l_86 < p_11))) != g_3[2]) < 0x02E390C4L)) > l_38) , l_128) & l_129) >= g_23.f2) | g_23.f0) == l_114[0][0])));
    return l_131;
}



static uint64_t  func_14(const uint16_t  p_15, uint64_t  p_16, const int32_t  p_17, uint64_t  p_18, union U3  p_19)
{ 
    struct S1 l_22 = {0x1E2510A7L,0x126315BFL,0xB1EC6C04L,0L,0x2C6F7398071081B2LL};
    g_23 = (l_22 = l_22);
    return g_23.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_23.f3, "g_23.f3", print_hash_value);
    transparent_crc(g_23.f4, "g_23.f4", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_39[i].f0, "g_39[i].f0", print_hash_value);
        transparent_crc(g_39[i].f1, "g_39[i].f1", print_hash_value);
        transparent_crc(g_39[i].f2, "g_39[i].f2", print_hash_value);
        transparent_crc(g_39[i].f3, "g_39[i].f3", print_hash_value);
        transparent_crc(g_39[i].f4, "g_39[i].f4", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_40[i][j], "g_40[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_266.f0, "g_266.f0", print_hash_value);
    transparent_crc(g_266.f1, "g_266.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
