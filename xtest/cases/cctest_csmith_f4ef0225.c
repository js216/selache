// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f4ef0225.c --- cctest case csmith_f4ef0225 (csmith seed 4109304357)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4a1b0ed9 */
/* @exp_ticks 0xdc2 */
/* @sim_err 9.50 */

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

// Options:   -s 4109304357 -o /tmp/csmith_gen_fbjg8dwk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U1 {
   const int8_t  f0;
   struct S0  f1;
   struct S0  f2;
};


static union U1 g_8[5][4] = {{{0x85L},{-7L},{-7L},{0x85L}},{{0x85L},{-7L},{-7L},{0x85L}},{{0x85L},{-7L},{-7L},{0x85L}},{{0x85L},{-7L},{-7L},{0x85L}},{{0x85L},{-7L},{-7L},{0x85L}}};
static struct S0 g_9 = {-4L,0x03D9B950L};
static int64_t g_25[2] = {0x0B6BD0D42AD015B0LL,0x0B6BD0D42AD015B0LL};
static uint16_t g_50 = 65535UL;
static uint16_t g_51 = 3UL;
static int64_t g_54 = (-10L);
static int32_t g_60 = 0xEF1C8D21L;
static int8_t g_63 = (-1L);
static int64_t g_64 = 0xE85A6EDB5B292197LL;
static uint32_t g_65 = 0xDD14A140L;
static int16_t g_84[3][2] = {{9L,9L},{9L,9L},{9L,9L}};
static int32_t g_85 = 0xD18043A4L;
static uint16_t g_106 = 65530UL;
static int32_t g_128[2][3][3] = {{{7L,7L,7L},{7L,7L,7L},{7L,7L,7L}},{{7L,7L,7L},{7L,7L,7L},{7L,7L,7L}}};



static uint16_t  func_1(void);
static int32_t  func_2(union U1  p_3, struct S0  p_4, uint32_t  p_5, union U1  p_6, union U1  p_7);
static int16_t  func_37(int32_t  p_38, uint16_t  p_39, int32_t  p_40, uint32_t  p_41);
static const struct S0  func_68(uint16_t  p_69, uint8_t  p_70);




static uint16_t  func_1(void)
{ 
    uint8_t l_16 = 0UL;
    union U1 l_17[4] = {{0xD6L},{0xD6L},{0xD6L},{0xD6L}};
    uint8_t l_124[2][1];
    int8_t l_125 = 0x6CL;
    int32_t l_126 = 0xEA078BFDL;
    int32_t l_132 = 2L;
    int32_t l_133 = (-3L);
    int32_t l_135 = 0x6ACB5B97L;
    int32_t l_137 = 0xE5E71FFCL;
    struct S0 l_145 = {-1L,0UL};
    uint32_t l_177[4];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_124[i][j] = 0xE2L;
    }
    for (i = 0; i < 4; i++)
        l_177[i] = 18446744073709551607UL;
    if (func_2(g_8[4][0], g_9, (safe_sub_func_uint64_t_u_u((g_9.f1 | (safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(0xA17D0B0AL, l_16)), 0))), l_16)), l_17[2], g_8[1][2]))
    { 
        int32_t l_100 = 0x6C6279EAL;
        int32_t l_105 = 6L;
        int32_t l_107 = 0x1A1E5F56L;
        for (g_51 = 0; (g_51 <= 1); g_51 += 1)
        { 
            return l_100;
        }
        l_107 = (safe_lshift_func_int16_t_s_s((g_84[1][1] = (((g_85 = (-4L)) > g_84[0][1]) | (safe_add_func_uint64_t_u_u((((0xD74DL == (g_106 = (l_105 = g_25[1]))) >= 18446744073709551614UL) && l_105), l_100)))), 12));
        g_85 |= (safe_rshift_func_int16_t_s_s(((((((safe_mod_func_uint16_t_u_u((((((l_107 = 3UL) || (g_8[4][0] , (g_51 , (g_84[1][1] & l_100)))) > l_17[2].f0) & g_84[1][1]) < 0x8633724DDD4CC67FLL), l_16)) && g_54) && 0x206EL) && 0xE9DAL) , 0x947F03FAL) || l_100), g_64));
    }
    else
    { 
        uint16_t l_127 = 0x9CBCL;
        int32_t l_129 = (-1L);
        int32_t l_130[2];
        int i;
        for (i = 0; i < 2; i++)
            l_130[i] = 0xAF264BFDL;
        l_126 |= (g_85 == ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((((safe_mod_func_int16_t_s_s((g_9.f1 , (((g_63 | (((safe_lshift_func_int16_t_s_u((((((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s((1L >= 0UL), g_84[1][1])), g_64)) , l_124[1][0]) <= g_50) , l_17[2].f0) < g_50), g_85)) <= g_84[1][1]) < g_54)) <= 18446744073709551610UL) || g_85)), g_25[1])) , 0x9C2BL) ^ g_25[0]), g_106)), g_9.f1)) <= l_125));
        if (l_127)
        { 
            int32_t l_131[3][5] = {{0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L},{1L,1L,1L,1L,1L},{0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L,0xFF65E9E5L}};
            int32_t l_134 = 0xB764D413L;
            int64_t l_136 = 0x1D411996AC18B040LL;
            int32_t l_138 = 0xD4CACFD2L;
            int32_t l_139 = 0xDD756E63L;
            uint16_t l_140 = 8UL;
            struct S0 l_146 = {0x805FA10622CD61D1LL,0x06CC583AL};
            uint32_t l_153 = 0UL;
            int i, j;
            ++l_140;
            for (g_50 = 0; (g_50 != 49); g_50 = safe_add_func_uint16_t_u_u(g_50, 7))
            { 
                l_146 = l_145;
                if (g_51)
                    continue;
                l_137 |= (g_128[1][1][0] = ((safe_mul_func_int8_t_s_s((((safe_add_func_uint64_t_u_u(l_130[0], g_128[1][1][0])) , (g_84[1][1] , (safe_rshift_func_int16_t_s_u((((g_64 || l_140) < g_8[4][0].f0) || g_63), 14)))) && g_84[1][1]), g_60)) == 8UL));
            }
            l_153--;
        }
        else
        { 
            int32_t l_169 = 0xE61D7D12L;
            int64_t l_172 = 1L;
            int32_t l_173 = (-1L);
            l_132 = (safe_mul_func_int16_t_s_s(0x754CL, (safe_mod_func_uint16_t_u_u(g_60, ((safe_rshift_func_uint8_t_u_u(((safe_unary_minus_func_uint16_t_u((safe_div_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u((((l_169 |= (l_127 != (g_63 == 250UL))) < l_130[1]) < g_128[1][1][0]), g_85)) | l_130[0]) > g_65), 1L)))) , 0xB4L), 1)) , 0x8D3DL)))));
            g_128[1][1][0] ^= (((g_25[1] < l_132) , 0x9C8FL) <= ((g_65 && g_65) && l_169));
            for (g_64 = 9; (g_64 != 20); ++g_64)
            { 
                uint8_t l_174 = 247UL;
                --l_174;
            }
        }
    }
    return l_177[2];
}



static int32_t  func_2(union U1  p_3, struct S0  p_4, uint32_t  p_5, union U1  p_6, union U1  p_7)
{ 
    uint8_t l_18 = 8UL;
    int32_t l_42[4] = {9L,9L,9L,9L};
    int32_t l_53 = (-1L);
    int i;
    if ((p_4.f0 , l_18))
    { 
        uint64_t l_26 = 0xE708BEE6DABAC8EFLL;
        int32_t l_52 = (-2L);
        for (p_7.f1.f1 = (-14); (p_7.f1.f1 >= 2); p_7.f1.f1 = safe_add_func_uint16_t_u_u(p_7.f1.f1, 1))
        { 
            uint32_t l_36[4];
            int i;
            for (i = 0; i < 4; i++)
                l_36[i] = 1UL;
            if (((p_4.f0 | (safe_rshift_func_int8_t_s_s((-1L), 3))) >= (safe_add_func_uint8_t_u_u((p_7.f0 != (g_25[1] = (0x738F585950CFDFE9LL || g_8[4][0].f0))), g_9.f1))))
            { 
                ++l_26;
            }
            else
            { 
                return p_4.f0;
            }
            g_54 |= (l_53 ^= ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u((+(safe_lshift_func_int8_t_s_s(l_36[3], (((l_52 = func_37(((l_42[3] = l_26) , (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(5UL, (!(((safe_mod_func_int8_t_s_s(((g_50 = p_6.f0) || p_4.f1), g_51)) & 0x83L) , p_5)))), 0xAE0CL))), g_25[1], l_26, p_3.f0)) ^ 0x1788L) ^ p_3.f0)))), 1)), 4)) | 0xFCF62392L));
        }
        return l_42[3];
    }
    else
    { 
        int64_t l_59 = 0L;
        int32_t l_61[4][5] = {{5L,5L,0x9F1A7DFAL,8L,0x9F1A7DFAL},{5L,5L,0x9F1A7DFAL,8L,0x9F1A7DFAL},{5L,5L,0x9F1A7DFAL,8L,0x9F1A7DFAL},{5L,5L,0x9F1A7DFAL,8L,0x9F1A7DFAL}};
        struct S0 l_95[3] = {{-1L,0xC69B762BL},{-1L,0xC69B762BL},{-1L,0xC69B762BL}};
        int i, j;
        for (p_6.f2.f0 = (-26); (p_6.f2.f0 != 25); p_6.f2.f0 = safe_add_func_uint16_t_u_u(p_6.f2.f0, 1))
        { 
            int32_t l_62 = 0L;
            int32_t l_94 = 1L;
            for (l_53 = (-26); (l_53 != 15); l_53 = safe_add_func_uint8_t_u_u(l_53, 1))
            { 
                int16_t l_78[3][2] = {{0xF476L,0x4FBBL},{0xF476L,0xF476L},{0x4FBBL,0xF476L}};
                int32_t l_81 = (-10L);
                int i, j;
                g_65--;
                l_94 = (func_68(p_3.f0, (l_81 = ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((l_78[0][0] = (safe_mod_func_int16_t_s_s((+0x5901L), 9L))), (safe_mod_func_uint64_t_u_u(0xF1997376B242CFF4LL, g_60)))), l_62)) >= 4294967293UL))) , g_9.f1);
            }
            l_95[2] = p_4;
            g_85 |= ((((((g_65 = g_84[2][1]) , (safe_lshift_func_int16_t_s_s(l_61[3][4], g_25[1]))) != (safe_mod_func_uint16_t_u_u(g_9.f1, l_61[3][1]))) > 65535UL) && l_59) < g_25[1]);
        }
        l_42[2] = g_50;
    }
    return p_5;
}



static int16_t  func_37(int32_t  p_38, uint16_t  p_39, int32_t  p_40, uint32_t  p_41)
{ 
    return g_50;
}



static const struct S0  func_68(uint16_t  p_69, uint8_t  p_70)
{ 
    uint16_t l_91 = 0xBC01L;
    int32_t l_92 = (-1L);
    const struct S0 l_93 = {-1L,4294967295UL};
    for (p_69 = 20; (p_69 == 2); --p_69)
    { 
        uint8_t l_86 = 6UL;
        for (g_9.f0 = 0; (g_9.f0 <= 1); g_9.f0 += 1)
        { 
            g_85 |= (g_84[1][1] ^= 1L);
            for (g_65 = 0; (g_65 <= 1); g_65 += 1)
            { 
                --l_86;
            }
        }
    }
    for (g_9.f0 = 0; (g_9.f0 <= 18); g_9.f0 = safe_add_func_int16_t_s_s(g_9.f0, 4))
    { 
        l_92 = l_91;
    }
    return l_93;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_8[i][j].f0, "g_8[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_9.f0, "g_9.f0", print_hash_value);
    transparent_crc(g_9.f1, "g_9.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_25[i], "g_25[i]", print_hash_value);

    }
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_84[i][j], "g_84[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_128[i][j][k], "g_128[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
