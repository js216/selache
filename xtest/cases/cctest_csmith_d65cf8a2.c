// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d65cf8a2.c --- cctest case csmith_d65cf8a2 (csmith seed 3596417186)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf1201241 */
/* @exp_ticks 0xbe1 */
/* @sim_err 10.18 */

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

// Options:   -s 3596417186 -o /tmp/csmith_gen_0hz3fyl1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int64_t  f1;
   uint16_t  f2;
   int32_t  f3;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   const int8_t  f1;
   uint64_t  f2;
};

union U2 {
   struct S0  f0;
   struct S0  f1;
};


static int32_t g_2 = 0xAD3B3152L;
static struct S0 g_48 = {0xFCCEA59FL,0xC1AE2EFAADAD2DA0LL,0UL,1L};
static int8_t g_49 = 0x5FL;
static int32_t g_53 = 4L;
static uint16_t g_57 = 1UL;
static uint32_t g_58 = 0xF1BECDE8L;
static int16_t g_68 = 0x50EDL;
static union U1 g_74 = {-1L};
static uint8_t g_148 = 0UL;
static uint16_t g_189 = 0UL;
static int8_t g_231[2][5] = {{0x4EL,3L,0x4EL,0x4EL,3L},{3L,0x4EL,0x4EL,3L,0x4EL}};
static uint64_t g_232 = 18446744073709551615UL;
static uint32_t g_233[4][1][4] = {{{0xC4476C78L,0xC4476C78L,4UL,4UL}},{{0xC4476C78L,0xC4476C78L,4UL,4UL}},{{0xC4476C78L,0xC4476C78L,4UL,4UL}},{{0xC4476C78L,0xC4476C78L,4UL,4UL}}};



static const uint32_t  func_1(void);
static int32_t  func_5(int8_t  p_6, int64_t  p_7);
static uint32_t  func_8(int32_t  p_9, uint32_t  p_10, union U2  p_11);
static struct S0  func_12(int8_t  p_13, uint32_t  p_14, uint64_t  p_15, uint8_t  p_16, int32_t  p_17);




static const uint32_t  func_1(void)
{ 
    uint64_t l_22 = 0x15E314A5EA964A90LL;
    uint64_t l_27 = 0x540EE1D4595A2E71LL;
    for (g_2 = 0; (g_2 > 15); ++g_2)
    { 
        int32_t l_25 = 6L;
        int32_t l_26 = (-6L);
        union U2 l_126 = {{0UL,0x2E7DE2CA422C1772LL,0xC216L,3L}};
        g_231[1][4] = func_5((func_8(((func_12((l_25 ^= (safe_rshift_func_int8_t_s_s(g_2, (safe_add_func_int8_t_s_s(l_22, (safe_rshift_func_uint16_t_u_u(((((18446744073709551610UL || g_2) < g_2) < g_2) , 0x462CL), g_2))))))), l_26, l_27, l_22, l_26) , 0xC2550360L) , (-8L)), g_2, l_126) > 0L), g_2);
        g_233[3][0][1] &= (g_74.f0 = g_232);
    }
    return l_27;
}



static int32_t  func_5(int8_t  p_6, int64_t  p_7)
{ 
    int16_t l_136 = 0L;
    union U2 l_146 = {{1UL,1L,65533UL,9L}};
    int32_t l_147 = 0L;
    int8_t l_213[5];
    uint64_t l_230[1][5] = {{1UL,1UL,1UL,1UL,1UL}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_213[i] = 0x90L;
    if (p_6)
    { 
        int32_t l_135 = 0x327CABE7L;
        struct S0 l_137 = {0x9CDE0C07L,0x60D117829FC7FA6FLL,65535UL,0x3577BF9FL};
        l_137 = func_12(p_7, g_48.f0, l_135, l_136, l_136);
    }
    else
    { 
        for (g_74.f2 = (-7); (g_74.f2 >= 22); g_74.f2++)
        { 
            return l_136;
        }
    }
    if (((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_s((g_74.f0 != ((g_48.f1 &= 0L) & (l_136 != (safe_sub_func_int8_t_s_s((g_49 &= (l_146 , g_48.f3)), p_7))))), p_6)) , l_146.f0.f0), 9)) || 0x662571DCDCBB970FLL))
    { 
        uint64_t l_151 = 0x087EF5B1C4912ACCLL;
        int32_t l_187 = (-9L);
        int32_t l_188[2];
        int i;
        for (i = 0; i < 2; i++)
            l_188[i] = 0xF763CE0EL;
        if (l_146.f1.f0)
        { 
            g_148++;
            l_151 = p_6;
        }
        else
        { 
            int8_t l_178[3][3];
            int32_t l_179[1][4][3] = {{{(-1L),1L,0x171A1068L},{(-1L),(-1L),1L},{0L,1L,1L},{1L,5L,0x171A1068L}}};
            struct S0 l_182 = {0xCE9BA216L,0x173E69D149D964FFLL,0x02FEL,-5L};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_178[i][j] = 0x30L;
            }
            if ((safe_lshift_func_uint16_t_u_u((l_147 &= g_48.f1), ((safe_rshift_func_int8_t_s_s(g_48.f2, 1)) > p_6))))
            { 
                int32_t l_180[5][2][5] = {{{0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L},{0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL}},{{0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L},{0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL}},{{0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L},{0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL}},{{0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L},{0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL}},{{0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L,0x0867DB85L},{0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL,0xFC3D5CCCL}}};
                int i, j, k;
                l_147 = (((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((p_7 || (safe_mul_func_uint8_t_u_u(248UL, (safe_lshift_func_int8_t_s_u((((g_48.f0 = p_6) ^ ((safe_sub_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u(((safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_178[0][0] &= (safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(p_6, g_48.f3)), p_6))), 65527UL)), p_7)) | 0xC87C9332L), (-8L))) < p_6) > 0x612183A9L), 1UL)), g_57)) <= l_179[0][2][0])) ^ l_179[0][2][0]), p_7))))), l_180[1][1][3])), g_48.f3)) | 254UL) , 4L);
                g_74.f0 ^= (g_58 >= 0UL);
            }
            else
            { 
                uint64_t l_181[5] = {0x34227FBC6E321794LL,0x34227FBC6E321794LL,0x34227FBC6E321794LL,0x34227FBC6E321794LL,0x34227FBC6E321794LL};
                int i;
                l_181[3] = 0x8BFED9C3L;
                l_182 = g_48;
                g_74.f0 = (0x89L < ((p_7 = (l_179[0][2][0] & (safe_rshift_func_uint8_t_u_s(p_6, 0)))) == 0L));
            }
            g_189++;
        }
    }
    else
    { 
        int32_t l_210[2];
        int i;
        for (i = 0; i < 2; i++)
            l_210[i] = (-5L);
        for (g_148 = (-25); (g_148 != 12); g_148++)
        { 
            struct S0 l_196 = {0xC14CA564L,0xAB6F4D311D999481LL,65535UL,0L};
            int32_t l_214[1][2];
            uint32_t l_221[4];
            union U2 l_229 = {{0xCEE256FDL,0x5697580FF71D185BLL,0x0D10L,0L}};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_214[i][j] = 4L;
            }
            for (i = 0; i < 4; i++)
                l_221[i] = 18446744073709551615UL;
            for (l_146.f0.f0 = 0; (l_146.f0.f0 >= 3); l_146.f0.f0 = safe_add_func_uint8_t_u_u(l_146.f0.f0, 3))
            { 
                g_48 = l_196;
                l_147 = (safe_lshift_func_int8_t_s_s((l_214[0][0] = (((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int64_t_s((safe_mod_func_uint16_t_u_u(((7UL != (safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((func_12((((l_210[0] |= (safe_rshift_func_int16_t_s_s((0UL == 0x8EB078A46E208FF1LL), 4))) <= (g_74.f0 ^= (safe_sub_func_uint8_t_u_u(((g_58 != g_48.f3) | l_196.f0), p_6)))) , g_2), l_146.f0.f0, g_2, g_189, l_196.f3) , l_213[1]) <= 0xA9240DAAB13C8202LL), p_6)), 0x4BL))) <= g_49), 0x2F51L)))), 15)) > p_6) < l_146.f0.f0)), 6));
                return l_146.f1.f3;
            }
            for (l_146.f1.f0 = (-28); (l_146.f1.f0 < 37); l_146.f1.f0++)
            { 
                int8_t l_228 = 0xE2L;
                l_147 = ((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_u(((l_221[2] >= ((l_214[0][1] = (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s((g_48.f2 != ((0xE5B4L < ((g_74.f1 & g_49) | 0xC5E7L)) | l_146.f1.f0)), 0x0B0CL)) == l_228), 0xEFD56AB969E6F76BLL)), 7))) == l_221[1])) <= l_228), 14)) , l_229) , g_48.f3) & 0UL), g_74.f0)) , l_230[0][1]);
            }
        }
    }
    return l_146.f1.f1;
}



static uint32_t  func_8(int32_t  p_9, uint32_t  p_10, union U2  p_11)
{ 
    const uint32_t l_133[3] = {4294967293UL,4294967293UL,4294967293UL};
    int8_t l_134 = (-1L);
    int i;
    g_74.f0 = ((((safe_add_func_uint8_t_u_u(((((g_48.f3 || (9UL != (~0xAB44AF1E809F8260LL))) , ((((((safe_lshift_func_uint16_t_u_s((((!p_10) && g_74.f1) && (-1L)), 13)) < l_133[2]) && l_133[2]) | l_133[1]) != 0xA6ABL) ^ 0x164CB8E9996A1BC1LL)) , p_11.f1.f1) > 0L), p_9)) & l_134) ^ l_133[0]) > p_11.f0.f1);
    return l_134;
}



static struct S0  func_12(int8_t  p_13, uint32_t  p_14, uint64_t  p_15, uint8_t  p_16, int32_t  p_17)
{ 
    int16_t l_32 = 0L;
    int32_t l_33 = 0xA0197CBBL;
    int32_t l_36 = 0xBF776240L;
    struct S0 l_47 = {0x3CF54CEAL,0L,0x965BL,0x18E961CAL};
    int32_t l_50 = 8L;
    int32_t l_51 = 0x240E6013L;
    int32_t l_52 = 0x5F25AD92L;
    int8_t l_67 = 6L;
    union U1 l_113 = {3L};
    if (((safe_div_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((0x8FAB8D2321210CBELL && ((l_32 = 0xC0136EF6F0C3DA55LL) ^ (l_33 = p_16))), 0)) & (safe_mod_func_int32_t_s_s((-10L), 0xAF0B56FEL))), l_36)) , 0L))
    { 
        uint64_t l_45 = 0UL;
        int32_t l_71 = 0L;
        struct S0 l_81[5] = {{0x544EE796L,0L,0x103CL,0L},{0x544EE796L,0L,0x103CL,0L},{0x544EE796L,0L,0x103CL,0L},{0x544EE796L,0L,0x103CL,0L},{0x544EE796L,0L,0x103CL,0L}};
        int32_t l_95 = 0xC4CB544DL;
        const struct S0 l_96 = {4294967295UL,-2L,0x7CF1L,1L};
        int i;
        if ((((7L < g_2) , (safe_mod_func_int64_t_s_s(0xB566E66B6C7E7C0CLL, (safe_sub_func_int32_t_s_s((((((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((-1L), 13)), p_16)) , g_2) ^ p_17) ^ (-1L)) & l_36), l_45))))) && l_33))
        { 
            uint32_t l_54 = 0xD42F9032L;
            union U1 l_66 = {-4L};
            uint8_t l_70 = 3UL;
            if ((!l_33))
            { 
                g_48 = l_47;
            }
            else
            { 
                l_54--;
                g_58 |= (g_57 = g_49);
            }
            for (l_32 = 0; (l_32 >= 14); l_32 = safe_add_func_uint16_t_u_u(l_32, 9))
            { 
                int64_t l_69 = 1L;
                int32_t l_79 = 0xAC12ABB1L;
                int32_t l_80 = (-6L);
                l_71 |= (~((safe_div_func_int8_t_s_s((0x95L != (safe_rshift_func_uint8_t_u_s((l_66 , (((l_51 , ((g_68 &= (l_67 >= l_45)) & l_36)) <= 0L) & l_69)), 1))), l_70)) > p_17));
                l_80 &= (safe_lshift_func_int8_t_s_s(p_15, ((g_74 , (g_48.f0 = (((safe_add_func_int32_t_s_s(((safe_add_func_uint32_t_u_u(((l_71 , ((l_79 = 0x6AA128409D7FF731LL) & 0L)) >= l_32), 0x9F073E42L)) , p_17), g_74.f1)) , l_54) < p_16))) == l_69)));
                l_47 = l_81[0];
            }
            return l_47;
        }
        else
        { 
            for (g_53 = 0; (g_53 <= (-3)); --g_53)
            { 
                return g_48;
            }
            l_95 = (safe_sub_func_uint64_t_u_u((l_71 = (p_15 |= (safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(g_68, 12)), p_17)))), (safe_div_func_uint64_t_u_u(0x8F8C84420CA5725CLL, (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(0xEB2EFFCBL)), p_13))))));
        }
        l_47 = g_48;
        g_48 = l_96;
    }
    else
    { 
        const uint64_t l_110 = 0x5B839CC85B7F5D82LL;
        for (l_36 = (-24); (l_36 > 1); l_36++)
        { 
            uint8_t l_114 = 246UL;
            for (g_68 = 0; (g_68 == 21); g_68 = safe_add_func_int64_t_s_s(g_68, 9))
            { 
                uint64_t l_103 = 0x5CECF82584F164E9LL;
                p_17 = p_13;
                l_103 = (safe_mul_func_int8_t_s_s((p_14 || p_13), 0xF3L));
                g_74.f0 = ((p_17 == (((l_114 ^= (safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(l_110, 5)), 4)) == ((safe_mul_func_uint16_t_u_u(65526UL, (l_113 , g_74.f1))) < g_2)), p_15))) & g_68) , g_53)) , l_103);
            }
        }
    }
    p_17 = (safe_rshift_func_int16_t_s_s(((g_74.f1 & (((((safe_div_func_int8_t_s_s(((l_113 , ((l_113 , (safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint16_t_u_u((0xFAE61C72L <= g_57), g_53))))) ^ 0xD809A3ACL)) > 65535UL), l_50)) == 0L) & p_17) == l_67) > 0x6E311AEEL)) >= l_47.f2), g_48.f2));
    return l_47;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2, "g_48.f2", print_hash_value);
    transparent_crc(g_48.f3, "g_48.f3", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_231[i][j], "g_231[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_232, "g_232", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_233[i][j][k], "g_233[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
