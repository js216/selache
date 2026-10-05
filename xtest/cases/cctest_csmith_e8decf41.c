// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e8decf41.c --- cctest case csmith_e8decf41 (csmith seed 3906916161)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b98d9c7 */
/* @exp_ticks 0x1022 */
/* @sim_err 4.32 */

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

// Options:   -s 3906916161 -o /tmp/csmith_gen_keqfvquv/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   int16_t  f1;
   uint8_t  f2;
   uint32_t  f3;
   uint8_t  f4;
   int64_t  f5;
};
#pragma pack(pop)

union U1 {
   const int64_t  f0;
   const struct S0  f1;
   uint64_t  f2;
};

union U3 {
   const int32_t  f0;
   const struct S0  f1;
   uint32_t  f2;
   const struct S0  f3;
};

union U4 {
   struct S0  f0;
   uint32_t  f1;
   int64_t  f2;
   const uint8_t  f3;
};

union U5 {
   const struct S0  f0;
};


static int32_t g_6 = (-4L);
static int16_t g_16 = 0xFAEBL;
static uint32_t g_17 = 0x467B47E0L;
static uint8_t g_22 = 0xE1L;
static union U1 g_30 = {0L};
static struct S0 g_50 = {-1L,0x5238L,4UL,18446744073709551609UL,255UL,0xCE33A9025B0D6B1FLL};
static uint32_t g_80 = 0x7A8F3E70L;
static uint32_t g_96[3] = {9UL,9UL,9UL};
static int32_t g_106 = 0xBCECFDE0L;
static int32_t g_117 = 0L;
static uint16_t g_130 = 65535UL;
static int16_t g_199 = (-1L);
static uint16_t g_200[3][4][5] = {{{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L}},{{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L}},{{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0x1388L,0x1388L,0x1388L,0x1388L,0x1388L}}};
static union U3 g_203 = {1L};
static int64_t g_230 = 0x45E50017F8393538LL;



static union U3  func_1(void);
static uint16_t  func_25(union U1  p_26, uint32_t  p_27, uint32_t  p_28, union U3  p_29);
static union U1  func_31(union U3  p_32, uint64_t  p_33, int64_t  p_34, int32_t  p_35);
static union U3  func_36(uint16_t  p_37, struct S0  p_38, int64_t  p_39, uint32_t  p_40);




static union U3  func_1(void)
{ 
    int32_t l_9 = 9L;
    g_17 = (((safe_sub_func_uint16_t_u_u((((safe_mul_func_int32_t_s_s((g_6 = 0x000CD9D7L), ((safe_rshift_func_int8_t_s_s(l_9, 1)) > (0x187110E6B6CD3335LL > (safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((4294967289UL >= l_9), g_16)), l_9)), 0x08L)))))) <= 0x3842L) , g_6), g_16)) | l_9) != l_9);
    for (g_6 = 0; (g_6 < (-9)); g_6 = safe_sub_func_uint64_t_u_u(g_6, 3))
    { 
        uint32_t l_49 = 18446744073709551611UL;
        int64_t l_51 = 0xB78C6AEE34D1CD05LL;
        union U3 l_219 = {0x8765DDC2L};
        for (g_16 = 0; (g_16 != (-15)); g_16--)
        { 
            g_22 = 1L;
            g_230 = (safe_div_func_uint64_t_u_u(((func_25((g_30 , func_31(func_36(g_6, ((safe_div_func_int32_t_s_s((safe_div_func_int64_t_s_s(((safe_add_func_int64_t_s_s(((safe_sub_func_uint32_t_u_u(g_17, g_6)) && l_49), g_6)) != l_49), g_6)), g_17)) , g_50), l_51, g_6), g_96[1], g_16, g_96[0])), g_199, g_16, l_219) >= l_9) && 0x7ECCD11747086616LL), g_50.f0));
        }
    }
    return g_203;
}



static uint16_t  func_25(union U1  p_26, uint32_t  p_27, uint32_t  p_28, union U3  p_29)
{ 
    int8_t l_228 = (-9L);
    int32_t l_229 = (-8L);
    for (g_50.f1 = 0; (g_50.f1 < 10); g_50.f1 = safe_add_func_int32_t_s_s(g_50.f1, 7))
    { 
        return p_27;
    }
    l_229 = (p_29.f0 < (safe_rshift_func_uint16_t_u_u((g_6 > (g_203 , ((((safe_div_func_int64_t_s_s(((safe_div_func_uint64_t_u_u(((8UL < p_27) | 1L), 1L)) < g_96[1]), 0x4508A83B6B2B969ALL)) | g_200[2][3][1]) && l_228) | l_228))), g_200[2][2][2])));
    return g_203.f0;
}



static union U1  func_31(union U3  p_32, uint64_t  p_33, int64_t  p_34, int32_t  p_35)
{ 
    union U1 l_218 = {0x084E3BA3332A5AE1LL};
    return l_218;
}



static union U3  func_36(uint16_t  p_37, struct S0  p_38, int64_t  p_39, uint32_t  p_40)
{ 
    struct S0 l_52 = {0x6D99L,-9L,0x80L,1UL,0x48L,-1L};
    union U5 l_58 = {{0x6D79L,0x1F62L,0x31L,0xC6914F09L,0x27L,-8L}};
    union U4 l_85 = {{0xD352L,0xAC93L,0xC6L,2UL,0x9BL,8L}};
    const union U3 l_94[5][5] = {{{0x6F13771CL},{1L},{0x6F13771CL},{1L},{0x6F13771CL}},{{0xB7F0D5E4L},{-1L},{-1L},{0xB7F0D5E4L},{0xB7F0D5E4L}},{{0x2E5E4DFFL},{1L},{0x2E5E4DFFL},{1L},{0x2E5E4DFFL}},{{0xB7F0D5E4L},{0xB7F0D5E4L},{-1L},{-1L},{0xB7F0D5E4L}},{{0x6F13771CL},{1L},{0x6F13771CL},{1L},{0x6F13771CL}}};
    uint8_t l_131 = 0x09L;
    int32_t l_142[5][4] = {{(-1L),(-1L),1L,(-1L)},{(-1L),0x4C775878L,0x4C775878L,(-1L)},{0x4C775878L,(-1L),0x4C775878L,0x4C775878L},{(-1L),(-1L),1L,(-1L)},{(-1L),0x4C775878L,0x4C775878L,(-1L)}};
    int8_t l_176 = (-4L);
    uint32_t l_217 = 1UL;
    int i, j;
lbl_196:
    if ((l_52 , (((((((safe_mod_func_int64_t_s_s((g_50.f5 = ((((safe_div_func_int16_t_s_s((+(l_58 , (g_50.f1 , ((((safe_add_func_int16_t_s_s((((p_38.f3 == (-5L)) <= g_50.f1) && l_52.f4), g_22)) > g_30.f0) | 0xEFL) & 249UL)))), g_30.f2)) >= 0x51L) & 18446744073709551606UL) , l_52.f1)), 0xA65522591552D49ALL)) & 1L) & g_17) == p_38.f3) == (-4L)) <= l_58.f0.f4) <= 1UL)))
    { 
        int64_t l_79 = 5L;
        int32_t l_95 = 3L;
        g_80 = ((safe_rshift_func_int8_t_s_s(0x2FL, 6)) > (safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(0xC0L, 1)), ((safe_rshift_func_int16_t_s_u(g_22, ((((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s((l_58.f0.f5 || g_30.f0), 7)) == 0L), 7)) <= g_50.f3), l_52.f1)) || g_16) != g_50.f4) | 0x00147550L))) >= l_52.f4))), l_79)));
        l_95 = ((safe_mod_func_int8_t_s_s((((p_38.f1 = (safe_mod_func_int32_t_s_s((((l_85 , (safe_lshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(l_85.f0.f0, (((safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(((g_50.f0 & l_79) <= p_38.f3), 3L)), 0x485FC01934DB4AF4LL)) , l_94[1][1]) , g_17))) ^ p_38.f4), p_40))) | p_38.f4) == 0xF2L), 0xCEB1B18FL))) | g_16) != 1L), g_22)) | p_38.f3);
    }
    else
    { 
        uint64_t l_103[2][1][2];
        int32_t l_134 = 1L;
        int32_t l_141 = 0x5A3AA3B8L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_103[i][j][k] = 6UL;
            }
        }
lbl_143:
        for (g_50.f2 = 0; (g_50.f2 <= 2); g_50.f2 += 1)
        { 
            int32_t l_104 = 1L;
            int32_t l_105 = 0L;
            for (l_52.f1 = 0; (l_52.f1 <= 2); l_52.f1 += 1)
            { 
                l_105 = (safe_sub_func_uint8_t_u_u((((p_38.f5 ^ (safe_mul_func_int16_t_s_s(1L, ((safe_rshift_func_uint16_t_u_u(l_103[0][0][1], 8)) | ((0x66L | p_38.f0) | p_39))))) , l_104) || g_16), g_17));
                l_105 &= (g_106 = g_6);
            }
            for (l_85.f0.f5 = 2; (l_85.f0.f5 >= 0); l_85.f0.f5 -= 1)
            { 
                int i;
                g_117 = (safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(9L, 7)), ((0UL == (g_30.f2 = (safe_mul_func_int8_t_s_s((g_96[l_85.f0.f5] , ((p_38.f5 <= 0xEF1C4289L) , 1L)), p_38.f1)))) | 5L))), g_6)) | g_6), 4294967286UL));
                g_117 = g_30.f0;
                g_117 ^= ((g_130 = (g_50.f1 &= (safe_mul_func_uint16_t_u_u((((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((l_58.f0.f4 || (((safe_mul_func_uint8_t_u_u(255UL, (g_50.f0 != l_105))) , l_85.f0) , g_96[l_85.f0.f5])) , g_96[l_85.f0.f5]), l_103[0][0][1])), 10)) & l_103[0][0][1]), 0x9F58L)), p_37)) ^ g_50.f3) , 0xA95BL), p_39)))) > p_38.f3);
            }
            l_131 = (0x66L > 0x6FL);
        }
        l_142[2][1] = (safe_add_func_uint32_t_u_u((l_134 = g_80), (safe_mod_func_int32_t_s_s((l_141 = (0x3C15C232L < ((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint64_t_u_u((g_50.f0 == (l_85.f0.f4 < l_94[1][1].f2)), p_38.f5)) && 0xD25EDB48BAA0A5B8LL) && l_52.f1), l_103[1][0][0])) & 0x35B4L))), 0x2DAAAAF2L))));
        if (g_50.f1)
            goto lbl_143;
    }
    for (l_85.f0.f4 = 0; (l_85.f0.f4 <= 3); l_85.f0.f4 += 1)
    { 
        int32_t l_153 = (-1L);
        int32_t l_154 = 0x29FED146L;
        for (p_38.f5 = 3; (p_38.f5 >= 0); p_38.f5 -= 1)
        { 
            int32_t l_192 = 0x45187FA8L;
            int i, j;
            if (l_142[l_85.f0.f4][l_85.f0.f4])
            { 
                union U1 l_152[3][3][3] = {{{{0xBA2F5D31D5B22E30LL},{7L},{-3L}},{{0xBA2F5D31D5B22E30LL},{-1L},{0x40C134DC7289F41DLL}},{{0xEE2624C86C8505D4LL},{-10L},{0xEE2624C86C8505D4LL}}},{{{0x40C134DC7289F41DLL},{-1L},{0xBA2F5D31D5B22E30LL}},{{-3L},{7L},{0xBA2F5D31D5B22E30LL}},{{-7L},{-3L},{0xEE2624C86C8505D4LL}}},{{{0L},{0L},{0x40C134DC7289F41DLL}},{{-7L},{0x40C134DC7289F41DLL},{-3L}},{{-3L},{0x40C134DC7289F41DLL},{-7L}}}};
                int i, j, k;
                l_154 |= ((safe_add_func_int64_t_s_s((l_142[2][1] = (((((safe_mod_func_int32_t_s_s((safe_div_func_int16_t_s_s(l_85.f2, (g_50.f5 & ((0xD6L >= (((safe_mul_func_int16_t_s_s((((l_152[1][2][2] , g_50.f4) <= l_153) , 0xE0A1L), 0xDEA4L)) ^ g_50.f3) && 0xBEL)) == l_142[l_85.f0.f4][l_85.f0.f4])))), p_38.f5)) != l_152[1][2][2].f2) > l_52.f1) & p_39) < l_58.f0.f0)), l_58.f0.f4)) | 0xDE43L);
                if (l_153)
                    continue;
                l_176 = ((safe_rshift_func_uint8_t_u_u(l_142[l_85.f0.f4][l_85.f0.f4], ((safe_sub_func_uint32_t_u_u(l_152[1][2][2].f0, ((~(safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((!(~(safe_rshift_func_uint16_t_u_s((l_154 = ((safe_lshift_func_int16_t_s_u(((-1L) >= ((p_39 = ((safe_rshift_func_uint16_t_u_u(((++g_22) == (safe_lshift_func_int16_t_s_u(l_154, p_38.f5))), 8)) , p_38.f0)) <= p_38.f2)), l_152[1][2][2].f2)) , g_30.f0)), l_142[l_85.f0.f4][l_85.f0.f4])))), 5)), l_152[1][2][2].f2))) , 0xCEFAC0F5L))) > g_50.f0))) <= l_58.f0.f1);
            }
            else
            { 
                uint32_t l_193 = 0x9BF4FE08L;
                int32_t l_194 = 0xC2E982C8L;
                l_194 = (((l_154 <= (((safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((p_38.f0 | (safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((p_38.f5 && (safe_rshift_func_int16_t_s_s((~(((safe_mod_func_int32_t_s_s((l_142[2][1] = ((safe_mod_func_int16_t_s_s((g_16 & p_38.f3), l_142[l_85.f0.f4][l_85.f0.f4])) , l_142[l_85.f0.f4][l_85.f0.f4])), l_192)) , g_50.f4) ^ l_193)), 1))), 0x20L)), 6))), 6)) > l_154), g_80)) >= g_6) , g_106)) & p_40) || g_6);
            }
        }
        for (p_38.f3 = 0; (p_38.f3 <= 2); p_38.f3 += 1)
        { 
            const int8_t l_195 = 0x1EL;
            for (l_52.f2 = 0; (l_52.f2 <= 3); l_52.f2 += 1)
            { 
                int i, j;
                l_142[p_38.f3][l_85.f0.f4] = l_142[(l_85.f0.f4 + 1)][(p_38.f3 + 1)];
                g_117 = l_195;
            }
            if (l_85.f0.f3)
                goto lbl_196;
            if ((safe_unary_minus_func_int32_t_s((-1L))))
            { 
                int64_t l_198[4][4][2] = {{{(-10L),(-10L)},{0xD2D0EFE05FA8ED5CLL,0L},{(-1L),0L},{(-9L),0x823C796E06187993LL}},{{(-2L),(-9L)},{6L,0L},{6L,(-9L)},{(-2L),0x823C796E06187993LL}},{{(-9L),0L},{(-1L),0L},{0xD2D0EFE05FA8ED5CLL,(-10L)},{(-10L),(-2L)}},{{0xF8D447F79A1B8C43LL,(-2L)},{(-10L),(-10L)},{0xD2D0EFE05FA8ED5CLL,0L},{(-1L),0L}}};
                int i, j, k;
                --g_200[2][2][2];
                return l_94[1][1];
            }
            else
            { 
                return g_203;
            }
        }
    }
    g_117 = (safe_lshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(4294967288UL, (safe_mul_func_int8_t_s_s((((safe_div_func_int8_t_s_s(((g_30.f2 , (safe_lshift_func_uint16_t_u_s(p_38.f4, (+0xE0119A80L)))) || p_38.f0), g_22)) && 0x47L) , p_38.f5), l_217)))), p_38.f2)) <= l_94[1][1].f2), 2));
    return g_203;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f2, "g_30.f2", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    transparent_crc(g_50.f4, "g_50.f4", print_hash_value);
    transparent_crc(g_50.f5, "g_50.f5", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_96[i], "g_96[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_200[i][j][k], "g_200[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_203.f0, "g_203.f0", print_hash_value);
    transparent_crc(g_203.f2, "g_203.f2", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
