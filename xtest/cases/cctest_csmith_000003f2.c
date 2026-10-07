// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_000003f2.c --- cctest case csmith_000003f2 (csmith seed 1010)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6da6ac */
/* @exp_ticks 0x3cd7 */
/* @sim_err 6441 */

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

// Options:   -s 1010 -o /tmp/csmith_gen_q4p1m1it/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   volatile uint8_t  f1;
};
#pragma pack(pop)


static int64_t g_13 = 0x677B568BE135E1F6LL;
static volatile uint16_t g_33 = 2UL;
static volatile uint16_t * volatile g_32 = &g_33;
static int64_t g_51 = 6L;
static uint16_t g_59 = 0x42FAL;
static uint8_t g_61[3] = {0x3DL,0x3DL,0x3DL};
static int32_t g_63[6][5] = {{(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L)}};
static int32_t g_72 = 0L;
static int32_t *g_80 = &g_63[1][3];
static int32_t * const  volatile *g_85 = (void*)0;
static int32_t * const  volatile ** volatile g_86 = &g_85;
static struct S0 g_92 = {0xCF24B42EL,2UL};
static struct S0 *g_102 = (void*)0;
static struct S0 ** volatile g_101 = &g_102;
static volatile uint32_t g_108 = 0UL;
static volatile struct S0 g_111 = {18446744073709551609UL,255UL};
static int8_t g_133 = 0xE1L;
static int8_t g_135 = 0L;
static uint64_t g_143 = 0xA8829C22D08AE745LL;
static volatile struct S0 g_173[5] = {{1UL,251UL},{1UL,251UL},{1UL,251UL},{1UL,251UL},{1UL,251UL}};
static const volatile struct S0 g_178 = {18446744073709551615UL,0xF2L};
static volatile struct S0 * volatile g_179 = &g_173[1];
static struct S0 g_191 = {18446744073709551614UL,255UL};
static struct S0 g_192 = {0xDECE071EL,0UL};
static struct S0 g_202 = {0x984260BFL,255UL};
static struct S0 * volatile g_203 = &g_202;
static struct S0 **g_221[3] = {&g_102,&g_102,&g_102};
static struct S0 ***g_220 = &g_221[1];
static volatile uint16_t g_222 = 0x571DL;
static int32_t * volatile g_265 = (void*)0;
static int32_t * volatile g_266 = &g_63[2][3];
static uint32_t g_275 = 5UL;
static volatile struct S0 g_288 = {0x75110318L,1UL};
static volatile struct S0 g_289 = {0xF8E1758EL,0x84L};
static struct S0 g_309 = {0xEE50E79AL,0xB4L};
static struct S0 g_310 = {6UL,0x05L};
static const volatile struct S0 g_353 = {3UL,247UL};
static uint32_t g_366 = 0x9895463BL;
static struct S0 g_367 = {0x66FC1BE7L,0x26L};
static struct S0 g_368[6][1] = {{{0xF280353BL,0x89L}},{{1UL,8UL}},{{0xF280353BL,0x89L}},{{1UL,8UL}},{{0xF280353BL,0x89L}},{{1UL,8UL}}};
static uint8_t *g_374[6] = {&g_61[2],&g_61[2],&g_61[2],&g_61[2],&g_61[2],&g_61[2]};
static uint8_t **g_373 = &g_374[2];
static uint8_t *** const  volatile g_372[6] = {&g_373,(void*)0,(void*)0,&g_373,(void*)0,(void*)0};
static volatile uint64_t g_383 = 9UL;
static uint64_t g_420 = 0xCC1E634E2971B4B3LL;
static const struct S0 g_438 = {0x454FC031L,9UL};
static uint8_t g_455 = 0x90L;
static int8_t g_494 = (-6L);
static int64_t g_567 = 0x0FBA721D0B7965BBLL;
static int32_t **g_574 = (void*)0;
static volatile struct S0 g_579 = {18446744073709551615UL,0x87L};
static volatile struct S0 * volatile g_580 = &g_288;
static uint64_t *g_607[3][3][5] = {{{&g_143,&g_420,&g_420,&g_143,&g_420},{&g_143,&g_143,&g_143,&g_143,&g_143},{&g_420,&g_143,&g_420,&g_420,&g_143}},{{&g_143,&g_143,&g_143,&g_143,&g_143},{&g_143,&g_143,&g_143,&g_143,&g_143},{&g_143,&g_143,&g_143,&g_143,&g_143}},{{&g_143,&g_420,&g_420,&g_143,&g_420},{&g_143,&g_143,&g_143,&g_143,&g_143},{&g_420,&g_143,&g_420,&g_420,&g_143}}};
static uint64_t **g_606 = &g_607[1][2][3];
static uint64_t *** volatile g_605 = &g_606;
static int16_t g_616[6] = {4L,4L,4L,4L,4L,4L};
static uint32_t g_638 = 0x76912C7FL;
static int64_t g_641 = (-1L);
static volatile struct S0 g_655 = {18446744073709551613UL,248UL};
static int32_t g_710 = 0L;
static int32_t * volatile g_709 = &g_710;
static int32_t ** volatile g_712[5] = {&g_80,&g_80,&g_80,&g_80,&g_80};
static uint32_t *g_718 = &g_367.f0;
static uint32_t g_719 = 0x6EF1EFE5L;
static volatile uint32_t **g_731 = (void*)0;
static volatile struct S0 g_742 = {0x67E3A369L,0UL};
static volatile struct S0 g_773[6] = {{1UL,0x7AL},{1UL,0x7AL},{1UL,0x7AL},{1UL,0x7AL},{1UL,0x7AL},{1UL,0x7AL}};
static struct S0 g_776 = {0x51A21816L,0xD5L};
static struct S0 g_780 = {7UL,0UL};
static struct S0 g_781[2] = {{0x46C168E8L,255UL},{0x46C168E8L,255UL}};
static uint32_t g_822[1] = {18446744073709551607UL};
static volatile struct S0 g_867[2] = {{0UL,1UL},{0UL,1UL}};
static volatile struct S0 g_868 = {18446744073709551608UL,9UL};
static const uint16_t **g_908 = (void*)0;
static const uint16_t ***g_907 = &g_908;
static const uint16_t **** volatile g_906 = &g_907;
static struct S0 g_947 = {0x220C362CL,255UL};
static struct S0 * volatile g_948 = &g_92;
static int32_t ** volatile g_959 = &g_80;
static const struct S0 g_975[2] = {{7UL,0UL},{7UL,0UL}};
static struct S0 * volatile g_977[1] = {&g_309};
static struct S0 g_978 = {0x4C21CFFEL,0UL};
static const volatile struct S0 g_994[2][1][2] = {{{{0xC108055FL,248UL},{0xC108055FL,248UL}}},{{{0xC108055FL,248UL},{0xC108055FL,248UL}}}};
static int32_t ** volatile g_997 = &g_80;
static const struct S0 g_1022[3] = {{18446744073709551615UL,0UL},{18446744073709551615UL,0UL},{18446744073709551615UL,0UL}};
static struct S0 * volatile g_1023 = &g_368[0][0];
static int8_t g_1046 = 0x6FL;
static volatile int64_t g_1089 = (-1L);
static struct S0 g_1101 = {0xBA3A2968L,0x29L};
static struct S0 g_1102[7][5][3] = {{{{18446744073709551609UL,255UL},{0x889EC16DL,0x7CL},{1UL,0x67L}},{{0UL,249UL},{0xA394811DL,0x3AL},{0x1F6C17AAL,0x1DL}},{{0x978FF2A6L,0xDBL},{0UL,1UL},{0x889EC16DL,0x7CL}},{{18446744073709551610UL,1UL},{4UL,0UL},{0x95E10C1BL,5UL}},{{0x978FF2A6L,0xDBL},{0x759D4292L,3UL},{9UL,0xF2L}}},{{{0UL,249UL},{1UL,4UL},{0UL,0UL}},{{18446744073709551609UL,255UL},{18446744073709551609UL,255UL},{0x889EC16DL,0x7CL}},{{0xE8FB6A5FL,0xD5L},{1UL,4UL},{18446744073709551610UL,1UL}},{{0UL,1UL},{0x759D4292L,3UL},{1UL,0x67L}},{{18446744073709551615UL,9UL},{4UL,0UL},{18446744073709551615UL,9UL}}},{{{18446744073709551609UL,255UL},{0UL,1UL},{1UL,0x67L}},{{0xBA94767CL,255UL},{0xA394811DL,0x3AL},{18446744073709551610UL,1UL}},{{0x978FF2A6L,0xDBL},{0x889EC16DL,0x7CL},{0x889EC16DL,0x7CL}},{{0x1F6C17AAL,0x1DL},{4UL,0UL},{0UL,0UL}},{{0x978FF2A6L,0xDBL},{0UL,5UL},{9UL,0xF2L}}},{{{0xBA94767CL,255UL},{1UL,4UL},{0x95E10C1BL,5UL}},{{18446744073709551609UL,255UL},{18446744073709551615UL,0UL},{0x889EC16DL,0x7CL}},{{18446744073709551615UL,9UL},{1UL,4UL},{0x1F6C17AAL,0x1DL}},{{0UL,1UL},{0UL,5UL},{1UL,0x67L}},{{0xE8FB6A5FL,0xD5L},{4UL,0UL},{0xE8FB6A5FL,0xD5L}}},{{{18446744073709551609UL,255UL},{0x889EC16DL,0x7CL},{1UL,0x67L}},{{0UL,249UL},{0xA394811DL,0x3AL},{0x1F6C17AAL,0x1DL}},{{0x978FF2A6L,0xDBL},{0UL,1UL},{0x889EC16DL,0x7CL}},{{18446744073709551610UL,1UL},{4UL,0UL},{0x95E10C1BL,5UL}},{{0x978FF2A6L,0xDBL},{0x759D4292L,3UL},{9UL,0xF2L}}},{{{0UL,249UL},{1UL,4UL},{0UL,0UL}},{{18446744073709551609UL,255UL},{18446744073709551609UL,255UL},{0x889EC16DL,0x7CL}},{{0xE8FB6A5FL,0xD5L},{1UL,4UL},{18446744073709551610UL,1UL}},{{0UL,1UL},{0x759D4292L,3UL},{1UL,0x67L}},{{18446744073709551615UL,9UL},{4UL,0UL},{18446744073709551615UL,9UL}}},{{{18446744073709551609UL,255UL},{0UL,1UL},{1UL,0x67L}},{{0xBA94767CL,255UL},{0xA394811DL,0x3AL},{18446744073709551610UL,1UL}},{{0x978FF2A6L,0xDBL},{0x889EC16DL,0x7CL},{0x889EC16DL,0x7CL}},{{0x1F6C17AAL,0x1DL},{4UL,0UL},{0x85581190L,0x33L}},{{0x02E505F3L,4UL},{18446744073709551609UL,255UL},{1UL,0x67L}}}};
static struct S0 g_1115 = {3UL,0UL};
static struct S0 g_1152[2][7] = {{{0x4E260B60L,252UL},{0x239FBA6BL,1UL},{0x4E260B60L,252UL},{0x239FBA6BL,1UL},{0x4E260B60L,252UL},{0x239FBA6BL,1UL},{0x4E260B60L,252UL}},{{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L},{18446744073709551609UL,0x36L}}};
static struct S0 g_1153 = {0x600B7530L,0x29L};
static int64_t g_1155 = 0x48337FB4ADBB9CEBLL;
static uint32_t g_1220 = 18446744073709551615UL;
static uint16_t g_1228 = 0UL;
static uint16_t *g_1227 = &g_1228;
static int32_t * volatile g_1253[5][6][5] = {{{(void*)0,&g_710,&g_63[2][3],&g_710,(void*)0},{&g_710,&g_710,&g_63[2][3],&g_63[2][3],&g_63[2][3]},{&g_63[2][3],&g_710,&g_710,&g_710,&g_710},{&g_63[2][3],&g_710,(void*)0,&g_710,&g_63[2][3]},{&g_710,&g_710,(void*)0,&g_63[0][0],(void*)0},{&g_63[2][3],&g_63[2][3],&g_710,&g_63[2][3],&g_63[0][4]}},{{&g_710,&g_63[0][4],&g_63[2][3],&g_63[2][3],&g_63[2][3]},{&g_63[2][3],&g_63[1][3],&g_63[2][3],&g_63[0][0],&g_63[2][3]},{&g_63[2][3],&g_63[0][4],&g_710,&g_710,&g_63[2][3]},{&g_710,&g_63[2][3],&g_63[2][3],&g_710,&g_63[2][3]},{(void*)0,&g_710,&g_710,&g_63[2][3],&g_63[0][4]},{(void*)0,&g_710,&g_63[2][3],&g_710,(void*)0}},{{&g_710,&g_710,&g_63[2][3],&g_63[2][3],&g_63[2][3]},{&g_63[2][3],&g_710,&g_710,&g_710,&g_710},{&g_63[2][3],&g_710,(void*)0,&g_710,&g_63[2][3]},{&g_710,&g_710,(void*)0,&g_63[0][0],(void*)0},{&g_63[2][3],&g_63[2][3],&g_710,&g_63[2][3],&g_63[0][4]},{&g_710,&g_63[0][4],&g_63[2][3],&g_63[2][3],&g_63[2][3]}},{{&g_63[2][3],&g_63[1][3],&g_63[2][3],&g_63[0][0],&g_63[2][3]},{&g_63[2][3],&g_63[0][4],&g_710,&g_710,&g_63[2][3]},{&g_710,&g_63[2][3],&g_63[2][3],&g_710,&g_63[2][3]},{(void*)0,&g_710,&g_710,&g_63[2][3],&g_63[0][4]},{(void*)0,&g_710,&g_63[2][3],&g_710,(void*)0},{&g_710,&g_710,&g_63[2][3],&g_63[2][3],&g_63[2][3]}},{{&g_63[2][3],&g_710,&g_710,&g_710,&g_710},{&g_63[2][3],&g_710,(void*)0,&g_710,&g_63[2][3]},{&g_710,&g_710,(void*)0,&g_63[0][0],(void*)0},{&g_63[2][3],&g_63[2][3],&g_710,&g_63[2][3],&g_63[0][4]},{&g_710,&g_63[0][4],&g_63[2][3],&g_63[2][3],&g_63[2][3]},{&g_63[2][3],&g_63[1][3],&g_63[2][3],&g_63[0][0],&g_63[2][3]}}};
static const uint64_t **g_1258 = (void*)0;
static const uint64_t *** const  volatile g_1257 = &g_1258;
static const int32_t * volatile *** volatile g_1279 = (void*)0;
static int16_t **g_1309 = (void*)0;
static int16_t *g_1312 = &g_616[5];
static int16_t **g_1311 = &g_1312;
static volatile struct S0 g_1314 = {0xFD7DC471L,255UL};
static struct S0 g_1326 = {18446744073709551615UL,0xFCL};
static uint8_t g_1350[5] = {0x4EL,0x4EL,0x4EL,0x4EL,0x4EL};
static int16_t g_1362 = 0xE324L;
static int16_t g_1364 = (-2L);
static uint32_t g_1413 = 1UL;
static int8_t g_1469[1] = {0x92L};
static int32_t *g_1479 = &g_72;
static int32_t **g_1478 = &g_1479;
static int32_t ***g_1477 = &g_1478;
static int32_t ****g_1476 = &g_1477;
static int32_t * volatile g_1505 = &g_710;
static uint32_t g_1518 = 1UL;
static int32_t ** volatile g_1556 = (void*)0;
static struct S0 g_1574 = {18446744073709551615UL,7UL};
static struct S0 g_1583 = {0x7E091DEBL,254UL};
static volatile struct S0 g_1649 = {0x0937735FL,255UL};
static int32_t * volatile g_1657 = &g_63[2][3];



static int64_t  func_1(void);
static int32_t  func_4(uint16_t  p_5, int8_t  p_6, int32_t  p_7, int32_t  p_8);
static uint8_t  func_14(uint16_t * p_15, uint16_t * p_16, int32_t  p_17, uint16_t * p_18, uint16_t * p_19);
static uint16_t * func_20(uint64_t  p_21, uint16_t * p_22, uint16_t  p_23, int64_t  p_24);
static uint16_t * func_25(uint16_t * p_26, uint16_t * p_27, int16_t  p_28, int16_t  p_29);
static uint16_t * func_30(uint32_t  p_31);
static uint16_t * func_34(uint16_t * p_35, const uint16_t * p_36);
static int8_t  func_40(int32_t  p_41, uint16_t * p_42, uint16_t * p_43, int64_t  p_44);




static int64_t  func_1(void)
{ 
    int32_t l_9[7] = {5L,5L,5L,5L,5L,5L,5L};
    uint16_t *l_10 = (void*)0;
    uint16_t *l_11[2];
    int32_t l_12 = 6L;
    struct S0 *l_1353 = (void*)0;
    struct S0 *l_1354 = &g_1326;
    int32_t l_1374 = 0x5617673FL;
    int32_t l_1388 = 1L;
    uint64_t ** const l_1398 = &g_607[0][1][4];
    int16_t l_1411[3][2] = {{0x7169L,0x7169L},{0xF8FCL,0x7169L},{0x7169L,0xF8FCL}};
    int32_t l_1427 = 9L;
    int8_t l_1429 = 0x82L;
    int32_t *l_1436 = &l_1427;
    int32_t ****l_1480 = (void*)0;
    uint16_t l_1489 = 0xC864L;
    int32_t l_1517[6] = {0x1F5D9875L,0x1F5D9875L,0L,1L,1L,0x1F5D9875L};
    int32_t l_1524 = 0x16DD0A3AL;
    int32_t l_1529 = 1L;
    int64_t l_1584[5];
    int64_t l_1620[4];
    int i, j;
    for (i = 0; i < 2; i++)
        l_11[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_1584[i] = 0xC1AFC01574B3ABACLL;
    for (i = 0; i < 4; i++)
        l_1620[i] = 0x616663624EBCBF6FLL;
    return g_192.f1;
}



static int32_t  func_4(uint16_t  p_5, int8_t  p_6, int32_t  p_7, int32_t  p_8)
{ 
    const uint64_t *l_1256[1][3][2];
    const uint64_t **l_1255 = &l_1256[0][1][0];
    uint32_t *l_1269[5] = {&g_367.f0,&g_367.f0,&g_367.f0,&g_367.f0,&g_367.f0};
    int32_t l_1288 = 0xEC040AD1L;
    int16_t * const l_1292 = (void*)0;
    int32_t l_1293 = (-5L);
    uint16_t l_1301 = 65529UL;
    struct S0 *l_1325 = &g_1326;
    int32_t l_1345 = 0x4E49EB24L;
    int32_t l_1346[6] = {0x54EC7B3AL,2L,0x54EC7B3AL,0x54EC7B3AL,2L,0x54EC7B3AL};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
                l_1256[i][j][k] = &g_143;
        }
    }
    for (p_6 = 0; (p_6 <= 4); p_6 += 1)
    { 
        uint16_t l_1270 = 65534UL;
        int32_t l_1282 = 0x2C92D990L;
        int32_t l_1300 = 0x40F360E3L;
        int32_t l_1343 = (-3L);
        (*g_1257) = l_1255;
        for (g_275 = 1; (g_275 <= 4); g_275 += 1)
        { 
            uint32_t l_1263[7] = {0x8092B380L,0x8092B380L,0x8092B380L,0x8092B380L,0x8092B380L,0x8092B380L,0x8092B380L};
            int8_t *l_1264[1][4];
            int32_t l_1265 = 0L;
            int32_t l_1266 = 0x7860D0D2L;
            uint32_t *l_1274 = (void*)0;
            uint32_t *l_1275[6][4][3] = {{{&l_1263[3],&g_275,&l_1263[6]},{&l_1263[0],&l_1263[6],&l_1263[6]},{(void*)0,(void*)0,&l_1263[2]},{&g_275,&g_275,&l_1263[6]}},{{(void*)0,(void*)0,&g_275},{&l_1263[0],&l_1263[4],&l_1263[1]},{&l_1263[3],(void*)0,&g_275},{&l_1263[6],&g_638,&l_1263[6]}},{{&g_275,&g_275,&l_1263[2]},{&l_1263[0],&g_638,&l_1263[6]},{&g_275,(void*)0,&l_1263[6]},{&g_275,&l_1263[4],&l_1263[6]}},{{&g_275,(void*)0,(void*)0},{&l_1263[0],&g_275,&l_1263[1]},{&g_275,(void*)0,(void*)0},{&l_1263[6],&l_1263[6],&l_1263[6]}},{{&l_1263[3],&g_275,&l_1263[6]},{&l_1263[0],&l_1263[6],&l_1263[6]},{(void*)0,(void*)0,&l_1263[2]},{&g_275,&g_275,&l_1263[6]}},{{(void*)0,(void*)0,&g_275},{&l_1263[0],&l_1263[4],&l_1263[1]},{&l_1263[3],(void*)0,&g_275},{&l_1263[6],&g_638,&l_1263[6]}}};
            int32_t ** const **l_1278 = (void*)0;
            int32_t l_1341 = 5L;
            int32_t l_1342 = 1L;
            int32_t l_1344 = 0L;
            int32_t l_1347 = 0L;
            int32_t l_1348 = (-1L);
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1264[i][j] = &g_133;
            }
            if ((p_8 = ((*g_266) = ((safe_div_func_uint64_t_u_u(((l_1266 &= (safe_lshift_func_int8_t_s_u((l_1265 = l_1263[6]), 5))) && ((safe_rshift_func_uint16_t_u_s(l_1263[1], ((void*)0 != l_1269[2]))) | ((l_1270 == (safe_div_func_int32_t_s_s(((~(g_638--)) != ((void*)0 != &l_1270)), p_8))) > 0L))), 1UL)) | 5L))))
            { 
                int32_t *l_1289[5][4] = {{&l_1265,&l_1265,&g_63[2][3],&l_1265},{&l_1265,(void*)0,(void*)0,&l_1265},{(void*)0,&l_1265,(void*)0,(void*)0},{&l_1265,&l_1265,&g_63[2][3],&l_1265},{&l_1265,(void*)0,(void*)0,&l_1265}};
                int i, j;
                if (l_1270)
                    break;
                if ((l_1278 != g_1279))
                { 
                    volatile struct S0 *l_1280[6];
                    int32_t *l_1281[5][1][3] = {{{&l_1265,&g_63[2][3],&l_1265}},{{(void*)0,&l_1266,(void*)0}},{{&l_1265,&g_63[2][3],&l_1265}},{{(void*)0,&l_1266,(void*)0}},{{&l_1265,&g_63[2][3],&l_1265}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1280[i] = &g_289;
                    (*g_179) = g_773[(p_6 + 1)];
                    p_8 = (l_1282 = p_7);
                }
                else
                { 
                    int8_t l_1287 = (-9L);
                    int16_t *l_1290 = (void*)0;
                    int16_t **l_1291 = &l_1290;
                    l_1293 |= ((safe_div_func_int64_t_s_s((-4L), (safe_sub_func_uint64_t_u_u((((l_1287 & (l_1288 , ((p_8 , l_1289[1][0]) != &p_8))) > (((((*l_1291) = l_1290) != l_1292) , l_1282) , p_6)) > 0xD11EL), 0x2C316911655F57D5LL)))) & 0x3680F0E4L);
                }
            }
            else
            { 
                uint16_t l_1297 = 8UL;
                volatile struct S0 *l_1305 = &g_773[(g_275 + 1)];
                volatile struct S0 **l_1304 = &l_1305;
                uint32_t **l_1306 = (void*)0;
                uint32_t **l_1307 = (void*)0;
                uint32_t **l_1308 = &g_718;
                int16_t ***l_1310[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1310[i] = &g_1309;
                if (p_6)
                { 
                    int32_t *l_1294 = &l_1265;
                    int32_t *l_1295[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int8_t l_1296 = 1L;
                    int i;
                    --l_1297;
                    ++l_1301;
                }
                else
                { 
                    l_1293 = l_1300;
                    return l_1293;
                }
                (*l_1304) = (g_1102[5][4][1].f1 , &g_773[(g_275 + 1)]);
                g_1311 = (g_1309 = ((((*l_1308) = &g_719) == l_1275[2][3][0]) , g_1309));
                if (p_8)
                    continue;
            }
            for (g_1228 = 1; (g_1228 <= 5); g_1228 += 1)
            { 
                volatile struct S0 *l_1313[5][1][2] = {{{&g_289,&g_289}},{{&g_289,&g_289}},{{&g_289,&g_289}},{{&g_289,&g_289}},{{&g_289,&g_289}}};
                const int32_t l_1327 = 0L;
                uint64_t ***l_1332 = &g_606;
                int32_t **l_1333 = &g_80;
                int32_t *l_1334 = &l_1300;
                int32_t *l_1335 = &l_1293;
                int32_t *l_1336 = &l_1300;
                int32_t *l_1337 = &l_1282;
                int32_t *l_1338 = &g_63[2][3];
                int32_t *l_1339 = &l_1282;
                int32_t *l_1340[7];
                int32_t l_1349 = 0x4D21D8B9L;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_1340[i] = &g_63[1][0];
                g_1314 = g_773[g_275];
                l_1282 = (safe_lshift_func_int8_t_s_u(((p_5 & (safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s(g_773[g_275].f0, ((safe_rshift_func_int8_t_s_u((((safe_sub_func_int64_t_s_s((l_1325 != (l_1327 , ((((-3L) <= p_5) > (safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((*g_1312) ^= p_6), p_7)), 1L))) , (void*)0))), 1UL)) , l_1332) == l_1332), l_1282)) > 0UL))), (*g_1227)))) != p_8), p_6));
                (*l_1333) = &l_1300;
                g_1350[2]--;
                (*g_80) &= l_1345;
            }
        }
    }
    return p_8;
}



static uint8_t  func_14(uint16_t * p_15, uint16_t * p_16, int32_t  p_17, uint16_t * p_18, uint16_t * p_19)
{ 
    int32_t l_1231 = 0x595660B5L;
    uint32_t l_1236[2][6][3] = {{{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL},{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL},{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL}},{{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL},{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL},{0x256C7ECCL,0UL,0UL},{0x2A765908L,1UL,1UL}}};
    int16_t l_1244 = 0xF9B3L;
    int32_t l_1245 = (-1L);
    int32_t *l_1246[2][5][1] = {{{(void*)0},{&g_72},{(void*)0},{(void*)0},{&g_72}},{{(void*)0},{(void*)0},{&g_72},{(void*)0},{(void*)0}}};
    struct S0 ****l_1248[3][2][6] = {{{(void*)0,&g_220,&g_220,&g_220,(void*)0,&g_220},{(void*)0,&g_220,&g_220,&g_220,(void*)0,(void*)0}},{{&g_220,&g_220,&g_220,&g_220,(void*)0,&g_220},{&g_220,(void*)0,&g_220,&g_220,&g_220,&g_220}},{{(void*)0,(void*)0,&g_220,&g_220,&g_220,(void*)0},{&g_220,(void*)0,&g_220,&g_220,(void*)0,&g_220}}};
    struct S0 *****l_1247[4][2][7] = {{{&l_1248[1][0][1],(void*)0,&l_1248[1][0][3],(void*)0,&l_1248[1][0][1],&l_1248[1][0][3],(void*)0},{&l_1248[1][0][3],&l_1248[1][1][0],(void*)0,&l_1248[1][0][3],(void*)0,&l_1248[1][0][3],(void*)0}},{{(void*)0,(void*)0,&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][1][0],&l_1248[1][0][3],&l_1248[1][0][3]},{&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],(void*)0}},{{&l_1248[1][0][1],&l_1248[1][0][3],(void*)0,(void*)0,&l_1248[1][1][0],&l_1248[1][1][0],(void*)0},{&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],(void*)0,&l_1248[1][0][1],&l_1248[1][0][3]}},{{(void*)0,&l_1248[1][0][3],&l_1248[1][0][1],&l_1248[1][0][3],&l_1248[1][0][1],&l_1248[1][0][3],(void*)0},{&l_1248[1][0][3],&l_1248[1][0][3],&l_1248[1][0][3],(void*)0,(void*)0,&l_1248[1][0][1],(void*)0}}};
    uint8_t *l_1249 = (void*)0;
    uint8_t *l_1250[3][7] = {{&g_455,(void*)0,(void*)0,&g_455,(void*)0,&g_455,(void*)0},{&g_455,(void*)0,(void*)0,&g_455,(void*)0,&g_455,(void*)0},{&g_455,(void*)0,(void*)0,&g_455,(void*)0,&g_455,(void*)0}};
    uint32_t l_1251 = 4294967295UL;
    int32_t l_1252 = 7L;
    int32_t *l_1254 = &g_710;
    int i, j, k;
    (*l_1254) &= (((safe_lshift_func_uint16_t_u_s(((p_17 , l_1231) , (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(0xE12AL, ((*p_18) = 0UL))), (l_1251 = ((**g_373) |= (((p_17 = (l_1236[0][1][2] , ((safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((l_1245 = ((safe_lshift_func_uint8_t_u_u((~((void*)0 != p_18)), l_1244)) < l_1236[0][1][2])), 3UL)), g_822[0])) != 0x0F5E6E60L))) , (void*)0) == l_1247[0][0][0])))))), g_367.f0)) < l_1252) & 255UL);
    return (**g_373);
}



static uint16_t * func_20(uint64_t  p_21, uint16_t * p_22, uint16_t  p_23, int64_t  p_24)
{ 
    uint8_t l_704[5];
    int32_t * const l_711[6][6] = {{&g_63[2][3],&g_63[0][4],&g_63[2][3],&g_710,&g_710,&g_63[2][3]},{&g_63[3][0],&g_63[3][0],&g_710,&g_63[5][4],&g_710,&g_63[3][0]},{&g_710,&g_63[0][4],&g_63[5][4],&g_63[5][4],&g_63[0][4],&g_710},{&g_63[3][0],&g_710,&g_63[5][4],&g_710,&g_63[3][0],&g_63[3][0]},{&g_63[2][3],&g_710,&g_710,&g_63[2][3],&g_63[0][4],&g_63[2][3]},{&g_63[2][3],&g_63[0][4],&g_63[2][3],&g_710,&g_710,&g_63[2][3]}};
    uint64_t *l_732 = &g_143;
    uint32_t l_757 = 1UL;
    uint16_t *l_779 = (void*)0;
    int8_t *l_791 = &g_133;
    int64_t l_870 = 0xD9CE60B7A5D9E602LL;
    int32_t l_874 = 0L;
    int32_t *l_875[3];
    uint64_t l_891 = 1UL;
    uint32_t * const ** const l_898 = (void*)0;
    const uint16_t *l_905 = (void*)0;
    const uint16_t **l_904 = &l_905;
    const uint16_t *** const l_903 = &l_904;
    struct S0 *****l_1172 = (void*)0;
    int8_t l_1189 = 1L;
    struct S0 **l_1214 = &g_102;
    uint64_t l_1216 = 0xF1BA726C6C645C13LL;
    int32_t l_1218[6] = {0xF7E472C2L,(-1L),(-1L),0xF7E472C2L,(-1L),(-1L)};
    int32_t l_1222 = 0xF085382BL;
    int32_t l_1223 = 0x781CF431L;
    uint64_t l_1224 = 0xF01E0EA5A4C32C50LL;
    int i, j;
    for (i = 0; i < 5; i++)
        l_704[i] = 0xC4L;
    for (i = 0; i < 3; i++)
        l_875[i] = &g_63[2][2];
lbl_760:
    l_704[1] = 0x78D85B1EL;
    for (g_202.f0 = 1; (g_202.f0 <= 5); g_202.f0 += 1)
    { 
        int32_t l_720 = 0L;
        int32_t *** const l_753 = &g_574;
        int32_t *** const *l_752 = &l_753;
        int32_t *** const **l_751 = &l_752;
        uint64_t **l_792 = &g_607[1][2][3];
        const int32_t l_795 = 0xEE5BA597L;
        int32_t l_836 = 1L;
        int32_t l_839 = 1L;
        int32_t l_840 = 0xC8DE8E3FL;
        int32_t l_842 = (-2L);
        int32_t l_843[6];
        uint16_t **l_925 = &l_779;
        uint16_t ***l_924 = &l_925;
        uint16_t ****l_923 = &l_924;
        int8_t *l_926[1];
        int64_t *l_928 = &g_567;
        int64_t *l_929 = &g_51;
        uint32_t *l_946 = &g_638;
        int32_t *l_964 = (void*)0;
        int64_t l_1007[4];
        int i;
        for (i = 0; i < 6; i++)
            l_843[i] = 0x4BB2EDC0L;
        for (i = 0; i < 1; i++)
            l_926[i] = &g_135;
        for (i = 0; i < 4; i++)
            l_1007[i] = 7L;
        if ((safe_sub_func_int64_t_s_s(g_616[g_202.f0], (--(**g_606)))))
        { 
            int32_t **l_713 = &g_80;
            uint32_t *l_717[6][2];
            uint32_t **l_716[3][6] = {{&l_717[3][0],&l_717[1][0],&l_717[5][1],&l_717[5][1],&l_717[1][0],&l_717[3][0]},{&l_717[3][0],&l_717[3][0],&l_717[5][1],&l_717[3][0],&l_717[3][0],&l_717[3][0]},{&l_717[3][0],&l_717[3][0],&l_717[3][0],&l_717[3][0],&l_717[1][0],&l_717[3][0]}};
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 2; j++)
                    l_717[i][j] = &g_368[1][0].f0;
            }
            (*g_709) = ((*g_266) = p_24);
            (*l_713) = l_711[5][2];
            g_719 |= ((*g_80) ^= (safe_lshift_func_int8_t_s_s(g_309.f0, ((g_718 = &g_366) == (void*)0))));
        }
        else
        { 
            uint64_t l_721 = 18446744073709551615UL;
            int32_t ***l_756 = (void*)0;
            int32_t ****l_755 = &l_756;
            int32_t *****l_754 = &l_755;
            uint64_t **l_793 = &g_607[1][2][3];
            uint32_t *l_817 = &g_275;
            const uint32_t l_833 = 0xFD452230L;
            int32_t l_834 = 5L;
            int32_t l_835 = 0x7D83C215L;
            int32_t l_844 = 0x7D729A3AL;
            int32_t l_846 = 0x93FB5670L;
            int32_t l_847 = 0x21E69ECBL;
            int32_t l_848 = 0x76C30821L;
            int32_t l_849 = 0x4A8A48D8L;
            int32_t l_852[4][3] = {{0x626FD5B0L,0x626FD5B0L,0x626FD5B0L},{(-8L),(-8L),(-8L)},{0x626FD5B0L,0x626FD5B0L,0x626FD5B0L},{(-8L),(-8L),(-8L)}};
            int32_t l_862 = 0L;
            uint64_t l_864[7][7] = {{18446744073709551606UL,0x5224759E17992301LL,0x5224759E17992301LL,18446744073709551606UL,0x5224759E17992301LL,0x5224759E17992301LL,18446744073709551606UL},{0x8DCCBA9AA57D2340LL,0xF6A82712FB4304DBLL,18446744073709551611UL,18446744073709551611UL,0x8DCCBA9AA57D2340LL,18446744073709551611UL,18446744073709551611UL},{0x5224759E17992301LL,0x5224759E17992301LL,18446744073709551606UL,0x5224759E17992301LL,0x5224759E17992301LL,18446744073709551606UL,0x5224759E17992301LL},{0x8DCCBA9AA57D2340LL,18446744073709551611UL,18446744073709551611UL,0x8DCCBA9AA57D2340LL,18446744073709551611UL,18446744073709551611UL,0x8DCCBA9AA57D2340LL},{9UL,0x5224759E17992301LL,9UL,9UL,0x5224759E17992301LL,9UL,9UL},{0x8DCCBA9AA57D2340LL,0x8DCCBA9AA57D2340LL,0xF6A82712FB4304DBLL,0x8DCCBA9AA57D2340LL,0x8DCCBA9AA57D2340LL,0xF6A82712FB4304DBLL,0x8DCCBA9AA57D2340LL},{0x5224759E17992301LL,9UL,9UL,0x5224759E17992301LL,9UL,9UL,0x5224759E17992301LL}};
            uint32_t **l_897 = &g_718;
            uint32_t ***l_896 = &l_897;
            uint8_t *l_899 = &g_455;
            int64_t *l_900 = (void*)0;
            int8_t *l_901 = (void*)0;
            int8_t *l_902[2][2] = {{&g_135,&g_135},{&g_135,&g_135}};
            int i, j;
            --l_721;
            for (g_710 = 0; (g_710 <= 4); g_710 += 1)
            { 
                int64_t l_728 = 0xFDBE49BE487089DALL;
                int i;
                for (g_367.f0 = 1; (g_367.f0 <= 4); g_367.f0 += 1)
                { 
                    int i, j;
                    g_63[g_710][g_367.f0] = ((((safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(((((l_704[g_710] <= (-1L)) , l_728) >= p_23) ^ (*g_709)), (safe_sub_func_int8_t_s_s(((void*)0 == g_731), 1UL)))), p_24)) == p_21) && l_720) < 0x4DD5L);
                    if (p_21)
                        continue;
                }
                if (l_704[g_710])
                    continue;
            }
            if ((1L >= (((((*g_606) = l_732) == &p_21) , ((p_23 || (safe_sub_func_int16_t_s_s((-1L), ((safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u(0xBCL, l_721)) < (*g_32)), 5)) < g_616[g_202.f0])))) , (void*)0)) == (void*)0)))
            { 
                int8_t *l_745 = &g_133;
                int32_t l_746 = 0x8575865DL;
                uint16_t *l_758 = &g_59;
                int16_t *l_759 = &g_616[3];
                int32_t l_761 = 0x24C8DAAFL;
                int64_t *l_768 = &g_567;
                g_63[2][3] &= (safe_unary_minus_func_uint64_t_u((safe_sub_func_uint32_t_u_u(p_23, (0x85L && ((l_746 = (((((l_711[1][0] == (g_742 , &g_366)) > (((safe_div_func_int8_t_s_s(((*l_745) = (l_720 >= (p_21 != 0x770DL))), p_24)) || l_746) ^ 7L)) != l_721) && p_23) , 0L)) | p_24))))));
                (*g_266) = ((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((l_751 == l_754), l_757)), ((*l_758) = ((void*)0 == l_745)))) == ((((((*l_759) = (-1L)) , l_711[5][2]) == &g_72) > l_746) ^ p_24));
                if (p_23)
                    goto lbl_760;
                if (((l_761 ^ (safe_mul_func_int16_t_s_s(g_641, (safe_rshift_func_int16_t_s_u((p_23 , ((((*l_758)++) & (((((*l_768) = p_24) , (safe_lshift_func_uint8_t_u_u(((**g_373) = (safe_sub_func_uint32_t_u_u((g_773[5] , (safe_mul_func_uint8_t_u_u((g_776 , ((safe_mod_func_uint32_t_u_u(p_21, 0x2F9A3D66L)) >= g_192.f0)), 0x91L))), l_746))), 1))) != 0x532D7A2DL) != 6L)) > p_24)), g_719))))) , p_24))
                { 
                    return l_779;
                }
                else
                { 
                    g_781[1] = g_780;
                }
            }
            else
            { 
                struct S0 *l_782 = &g_191;
                int16_t *l_794[3][1];
                uint32_t **l_823 = (void*)0;
                int32_t l_832 = 0x6AF7FECCL;
                int32_t l_837[4][7] = {{0x5151EECCL,8L,0x5151EECCL,9L,9L,0x5151EECCL,8L},{0x84A62756L,0xB04012CCL,0xE27F3A42L,0xE27F3A42L,0xB04012CCL,0x84A62756L,0xB04012CCL},{0x5151EECCL,9L,9L,0x5151EECCL,8L,0x5151EECCL,9L},{(-1L),(-1L),0x84A62756L,0xE27F3A42L,0x84A62756L,(-1L),(-1L)}};
                int32_t l_845 = 0xDDA3B047L;
                int8_t l_850 = 0xF2L;
                int16_t l_860 = 0x48B9L;
                uint8_t l_871 = 0xFFL;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_794[i][j] = (void*)0;
                }
                l_720 ^= ((l_782 == (void*)0) & (safe_mod_func_uint16_t_u_u(((((0L | (safe_add_func_int16_t_s_s((g_616[4] = ((-2L) >= (safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((void*)0 != l_791) && (l_792 != l_793)), (**g_373))), 1UL)))), p_24))) , l_795) || 0x5C4CFB84L) , 0xE52AL), p_24)));
                for (l_757 = 1; (l_757 <= 4); l_757 += 1)
                { 
                    int64_t *l_818 = &g_51;
                    uint32_t * const l_821 = &g_822[0];
                    uint32_t * const *l_820 = &l_821;
                    uint32_t * const **l_819 = &l_820;
                    int32_t l_838 = 0xC824853CL;
                    int32_t l_841 = 0x6DE026E1L;
                    int32_t l_851 = 0xFCE1AD18L;
                    int32_t l_853 = 0xA88BEB62L;
                    int32_t l_854 = 1L;
                    int32_t l_855 = (-3L);
                    int32_t l_856 = 1L;
                    int32_t l_857 = 1L;
                    int32_t l_858 = 0xB19C4603L;
                    int32_t l_859 = 0L;
                    int32_t l_861 = (-1L);
                    int32_t l_863[2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_863[i] = 0xEE12E582L;
                    if ((*g_266))
                        break;
                    g_63[g_202.f0][l_757] = (safe_sub_func_int32_t_s_s(((p_21 , ((*l_819) = ((safe_sub_func_uint16_t_u_u(0x721FL, (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(0x074A86AC9C305577LL, (((((*l_818) = (safe_mod_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u((((+0x53DCE657567A8CC4LL) | (safe_sub_func_uint32_t_u_u(p_23, (safe_lshift_func_int8_t_s_s(((void*)0 != l_817), 4))))) < 0xBB9EE0BC4B53016BLL), (*g_32))), 2)), 1L))) & p_23) | 6UL) == p_24))), g_455)), 4)))) , &g_718))) == l_823), p_24));
                    g_63[g_202.f0][l_757] = ((safe_lshift_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(((((*l_782) , l_782) != ((**g_220) = (**g_220))) ^ (safe_add_func_int8_t_s_s(((p_21 != (g_616[2] < (-5L))) && (safe_sub_func_uint32_t_u_u(p_23, p_21))), 250UL))), g_710)) && l_832) , g_288.f1), l_833)) != p_23);
                    --l_864[6][2];
                }
                if (p_23)
                    continue;
                (*l_782) = ((p_24 , g_867[0]) , g_868);
                for (g_776.f0 = 0; (g_776.f0 <= 0); g_776.f0 += 1)
                { 
                    int32_t l_869[5][6] = {{0xFA404138L,0xA47F1DD4L,2L,2L,0xA47F1DD4L,0xFA404138L},{2L,0xA47F1DD4L,0xFA404138L,0xFB35B820L,(-2L),0xF65AB36FL},{0xF65AB36FL,8L,0xFC9C793FL,8L,0xF65AB36FL,0xA47F1DD4L},{0xF65AB36FL,2L,8L,0xFB35B820L,0x7C2F4EFDL,0x7C2F4EFDL},{2L,(-2L),(-2L),2L,0xFC9C793FL,0x7C2F4EFDL}};
                    int i, j;
                    l_871++;
                    if (l_874)
                        break;
                    if (p_24)
                        break;
                    l_875[0] = &l_869[4][2];
                }
            }
            l_840 = (safe_rshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((g_135 = (safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((((*l_791) = (safe_unary_minus_func_int32_t_s((safe_lshift_func_int8_t_s_s(((safe_mod_func_int64_t_s_s((g_567 = (safe_div_func_uint64_t_u_u(0x031DDCD791A381C9LL, (l_891 ^ ((*l_899) |= (safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((g_59 = (l_896 != (((p_23 > (g_61[0] || 1L)) || (((g_638 |= p_24) | g_92.f0) <= 0L)) , l_898))), 65533UL)) > 0UL) , 1UL), 9))))))), p_21)) & (-1L)), g_776.f0))))) , 0L), p_21)), 249UL))), (**g_373))) | p_21), 14));
        }
        (*g_906) = l_903;
        if ((l_842 ^= (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((*l_791) ^= (safe_lshift_func_uint8_t_u_u((**g_373), 0))), 4)), g_353.f0)), (safe_sub_func_int8_t_s_s((g_135 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((g_719 && (l_923 == &l_903)), 0)), g_366))), (((*l_929) = ((*l_928) = (!65535UL))) & p_23)))))))
        { 
            uint32_t l_932 = 0x041CACBFL;
            int16_t l_974[3][3] = {{0x6AAEL,0x6AAEL,0x6AAEL},{7L,7L,7L},{0x6AAEL,0x6AAEL,0x6AAEL}};
            int32_t *l_979 = &l_720;
            struct S0 **l_1012 = (void*)0;
            int32_t **l_1013[1][4][5] = {{{&g_80,&l_964,&g_80,&g_80,&l_964},{&g_80,&l_964,&g_80,&g_80,&l_964},{&g_80,&l_964,&g_80,&g_80,&l_964},{&g_80,&l_964,&g_80,&g_80,&l_964}}};
            int32_t **l_1014 = &l_875[1];
            int i, j, k;
            if ((safe_rshift_func_int16_t_s_s(l_932, 10)))
            { 
                int32_t l_933 = 0xFFC7AC80L;
                int32_t l_934[4][3] = {{0xC14ADC52L,0xC14ADC52L,0xC14ADC52L},{0x90F1031EL,0x90F1031EL,0x90F1031EL},{0xC14ADC52L,0xC14ADC52L,0xC14ADC52L},{0x90F1031EL,0x90F1031EL,0x90F1031EL}};
                uint32_t l_935 = 0UL;
                uint32_t *l_942 = (void*)0;
                uint32_t *l_943 = &g_638;
                int i, j;
                ++l_935;
                g_710 |= (((((((safe_sub_func_int16_t_s_s(g_309.f1, (safe_mul_func_int8_t_s_s(l_933, ((void*)0 == &p_22))))) , (0x18AFF271L | (--(*l_943)))) ^ 0L) , l_946) != &g_275) < g_51) >= l_934[2][1]);
                (*g_948) = ((*g_718) , g_947);
                (*g_266) = (((--(**g_606)) <= (0x97D74E09444038E9LL > (safe_mod_func_uint64_t_u_u(p_23, (p_23 & (((((safe_div_func_int8_t_s_s((0xB0L < (0x8E9AA951L > ((p_21 >= ((--(*g_718)) , (p_24 || 1UL))) , p_21))), 1UL)) != p_24) != p_24) == g_288.f1) , 0xA8A946A630DD5C45LL)))))) , 0x0D62094EL);
            }
            else
            { 
                int32_t *l_957 = &l_843[4];
                int32_t **l_958 = (void*)0;
                struct S0 ***l_971 = &g_221[1];
                uint16_t *l_981[2][5][5] = {{{&g_59,&g_59,&g_59,&g_59,&g_59},{&g_59,(void*)0,&g_59,(void*)0,&g_59},{&g_59,&g_59,&g_59,&g_59,&g_59},{&g_59,(void*)0,&g_59,(void*)0,&g_59},{&g_59,&g_59,&g_59,&g_59,&g_59}},{{&g_59,(void*)0,&g_59,(void*)0,&g_59},{&g_59,&g_59,&g_59,&g_59,&g_59},{&g_59,(void*)0,&g_59,(void*)0,&g_59},{&g_59,&g_59,&g_59,&g_59,&g_59},{&g_59,(void*)0,&g_59,(void*)0,&g_59}}};
                int32_t *l_998 = &l_839;
                int i, j, k;
                (*g_959) = l_957;
                for (g_192.f0 = (-19); (g_192.f0 < 51); g_192.f0 = safe_add_func_int16_t_s_s(g_192.f0, 8))
                { 
                    int32_t *l_962 = &l_840;
                    int32_t **l_963[4][1];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_963[i][j] = (void*)0;
                    }
                    l_964 = l_962;
                    (*l_957) |= 0x63C75DE5L;
                    if ((*g_80))
                        break;
                }
                if ((p_23 != (safe_div_func_int64_t_s_s((((safe_rshift_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(p_23, l_932)) & (((((void*)0 != l_971) , (l_932 , ((safe_sub_func_uint8_t_u_u((p_24 , l_974[1][2]), 1L)) , p_24))) < (***g_605)) ^ g_776.f0)), 13)) , (void*)0) != (void*)0), p_23))))
                { 
                    struct S0 *l_976 = (void*)0;
                    int32_t l_980 = (-3L);
                    g_978 = g_975[0];
                    (*g_959) = l_979;
                    l_980 &= 0xFCC28C62L;
                }
                else
                { 
                    return l_981[0][3][3];
                }
                if (((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((-1L), (((safe_mul_func_int8_t_s_s(g_368[1][0].f0, (*l_979))) | (-1L)) != ((safe_add_func_int32_t_s_s((-5L), (p_21 < 0L))) > p_21)))), 0)) || 0xCF5C665D0C0800FDLL))
                { 
                    uint8_t l_992 = 251UL;
                    int32_t l_993[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_993[i] = 1L;
                    l_993[1] ^= (safe_add_func_int16_t_s_s(l_992, ((*l_979) = 65533UL)));
                }
                else
                { 
                    volatile struct S0 *l_995 = &g_288;
                    int32_t *l_996 = (void*)0;
                    (*l_995) = g_994[1][0][0];
                    (*g_997) = l_996;
                    l_964 = l_998;
                }
                (*l_998) = (((((safe_sub_func_uint64_t_u_u((*l_998), (safe_rshift_func_uint8_t_u_s((((**g_606) |= (safe_mul_func_int16_t_s_s(0xC987L, (safe_sub_func_uint16_t_u_u((l_1007[1] >= ((((safe_div_func_int64_t_s_s(p_23, (safe_lshift_func_int8_t_s_s(p_23, 0)))) , (*g_220)) == l_1012) && 0x97L)), p_23))))) <= p_23), 4)))) , g_494) , (void*)0) != (void*)0) ^ p_21);
            }
            (*l_1014) = l_711[5][4];
            for (g_780.f0 = 0; (g_780.f0 < 45); g_780.f0 = safe_add_func_int16_t_s_s(g_780.f0, 6))
            { 
                (*l_979) ^= 1L;
                for (p_23 = 0; (p_23 <= 24); ++p_23)
                { 
                    uint32_t l_1019 = 0xF1CBF74EL;
                    l_1019--;
                    return &g_59;
                }
            }
            (*g_1023) = g_1022[2];
            return &g_59;
        }
        else
        { 
            int32_t * const l_1028 = &l_843[4];
            int16_t *l_1037 = &g_616[0];
            uint8_t *l_1047 = &g_455;
            int32_t l_1048 = 0xE42BDCC2L;
            int32_t l_1049 = 0L;
            l_1049 ^= ((g_655.f1 ^ (p_24 == ((safe_lshift_func_uint16_t_u_u((((**g_373)++) || (l_1028 == l_711[5][5])), 10)) ^ (safe_sub_func_uint64_t_u_u((((*l_1028) = (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((*l_1037) = p_24), (safe_lshift_func_int8_t_s_u(g_192.f0, ((*l_1047) |= (((((*l_946) = (safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((((((safe_mod_func_uint8_t_u_u(0x6AL, 0x73L)) < 0x865F45FFL) <= 0x1CL) , (*l_1028)) <= p_21), 8)), (**g_606)))) , g_1046) == (-2L)) | p_24)))))), (*l_1028))), 0xEAL))) & l_1048), p_23))))) | g_710);
        }
        if ((*g_709))
            continue;
    }
    for (g_420 = 0; (g_420 > 4); ++g_420)
    { 
        uint64_t l_1052 = 7UL;
        int32_t **l_1083 = &g_80;
        int8_t l_1085 = (-6L);
        int32_t l_1086 = 7L;
        int32_t l_1091[4];
        uint32_t l_1097 = 1UL;
        int8_t l_1107[7];
        uint64_t l_1111[7] = {0x142330DC9AFF627ELL,6UL,0x142330DC9AFF627ELL,0x142330DC9AFF627ELL,6UL,0x142330DC9AFF627ELL,0x142330DC9AFF627ELL};
        int32_t l_1128 = 0L;
        uint8_t l_1133 = 0x53L;
        uint16_t l_1151 = 0x9694L;
        struct S0 ****l_1174[6][2] = {{&g_220,&g_220},{&g_220,&g_220},{&g_220,&g_220},{&g_220,&g_220},{&g_220,&g_220},{&g_220,&g_220}};
        struct S0 *****l_1173 = &l_1174[3][0];
        int i, j;
        for (i = 0; i < 4; i++)
            l_1091[i] = 1L;
        for (i = 0; i < 7; i++)
            l_1107[i] = 0xDBL;
        if (l_1052)
        { 
            uint64_t l_1061[6] = {0x69ECBFABFA332358LL,0x69ECBFABFA332358LL,0x8A4F5A3FED499A72LL,0x69ECBFABFA332358LL,0x69ECBFABFA332358LL,0x8A4F5A3FED499A72LL};
            int64_t *l_1062 = &g_567;
            int32_t l_1094 = 0xBEB1AFC7L;
            int32_t l_1095 = (-7L);
            int32_t l_1096 = 0L;
            int32_t l_1103 = (-1L);
            int32_t l_1104 = (-1L);
            int32_t l_1105 = 1L;
            int32_t l_1106 = 0x0385D1DBL;
            int32_t l_1110 = 0x75732C28L;
            uint8_t l_1129 = 4UL;
            struct S0 ****l_1132[1][2];
            struct S0 *****l_1131 = &l_1132[0][1];
            uint32_t l_1191[4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1132[i][j] = &g_220;
            }
            for (i = 0; i < 4; i++)
                l_1191[i] = 5UL;
            if (((((safe_add_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((((safe_div_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(p_24, (((*l_1062) ^= l_1061[2]) || (safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint64_t_u_u((5UL ^ ((0UL < (safe_lshift_func_int8_t_s_s((0x497AC02F27EC7B37LL != (p_21 , (safe_rshift_func_uint16_t_u_u(l_1061[3], 13)))), g_978.f1))) == 0UL)), p_21)) & l_1052), 2)) == (**g_373)), g_61[1]))))) , 9UL), g_494)) ^ 0x7123B680L) == p_24) && p_23), p_23)) , l_1052) | p_21), l_1052)) , l_1061[2]) ^ g_822[0]) && l_1061[4]))
            { 
                uint32_t l_1077 = 18446744073709551615UL;
                int32_t ***l_1082 = &g_574;
                int32_t l_1084 = 0xBAA791EDL;
                int32_t l_1087 = (-1L);
                int32_t l_1090[2];
                const uint16_t *l_1114 = &g_59;
                int i;
                for (i = 0; i < 2; i++)
                    l_1090[i] = 0x1E4A338CL;
                if ((safe_rshift_func_int8_t_s_s(l_1077, (g_33 != (safe_mul_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((g_63[3][4] = 0xC6754065L), ((-9L) || 0xFDL))) <= (((*l_1082) = &g_80) == l_1083)), p_24))))))
                { 
                    return &g_59;
                }
                else
                { 
                    int8_t l_1088[7];
                    int32_t l_1092 = 0x89AD2715L;
                    int32_t l_1093 = 0x43985E58L;
                    int32_t *l_1100 = &l_1084;
                    int32_t l_1108 = 0x464226DEL;
                    int32_t l_1109 = 1L;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1088[i] = 1L;
                    --l_1097;
                    l_1100 = &l_1093;
                    g_1102[5][4][1] = g_1101;
                    --l_1111[6];
                    (*l_1100) ^= ((void*)0 == l_1114);
                }
            }
            else
            { 
                int16_t l_1130 = 8L;
                (*g_948) = g_1115;
                for (l_874 = 0; (l_874 > 1); l_874 = safe_add_func_int32_t_s_s(l_874, 3))
                { 
                    uint32_t l_1118 = 4294967295UL;
                    --l_1118;
                    return &g_59;
                }
                g_63[2][4] ^= (((l_1130 = (((0UL >= ((+((((safe_add_func_int32_t_s_s(0x579A1301L, (((*l_732) |= 0xD48CB3E009376B9ALL) | p_24))) == (((*g_32) ^ g_822[0]) == (safe_sub_func_int64_t_s_s((((safe_add_func_int64_t_s_s(3L, l_1094)) ^ 0xADL) , 0xF64E8FCDE01D12A7LL), (-1L))))) > l_1128) && p_23)) | l_1095)) , l_1129) | p_24)) == p_24) & l_1061[2]);
            }
            (*l_1131) = &g_220;
            l_1133 = 0x8CA1B56DL;
            for (l_1110 = 0; (l_1110 <= 6); l_1110 += 1)
            { 
                int16_t *l_1147[1][6][2] = {{{(void*)0,&g_616[2]},{(void*)0,(void*)0},{(void*)0,&g_616[2]},{(void*)0,&g_616[5]},{&g_616[2],&g_616[5]},{(void*)0,&g_616[2]}}};
                int32_t l_1148[3];
                int32_t l_1185 = 0x5CE54A5FL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1148[i] = 0xAAC3006FL;
                (*g_709) = (safe_sub_func_uint32_t_u_u(l_1111[l_1110], l_1111[l_1110]));
                if (((((((((l_1111[l_1110] ^ (safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s(0xA36DL, ((**g_606) <= (safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_21, 2)), ((**g_373) = (!(((l_1148[1] = ((void*)0 != l_711[5][2])) == ((safe_lshift_func_int8_t_s_s((((*g_32) <= l_1151) > p_23), 3)) , l_1105)) | l_1111[l_1110]))))), p_23))))), p_24))) | g_1115.f0) , p_21) & p_24) , p_24) , g_61[2]) <= 0x735789F1L) , l_1111[l_1110]))
                { 
                    g_1153 = g_1152[0][2];
                }
                else
                { 
                    const uint8_t l_1154 = 0xDAL;
                    struct S0 ** const * const **l_1175 = (void*)0;
                    int8_t *l_1181[3][3] = {{&l_1085,&l_1107[5],&l_1085},{&g_1046,&g_1046,&g_1046},{&l_1085,&l_1107[5],&l_1085}};
                    uint32_t *l_1184 = &l_1097;
                    int32_t l_1186 = 0x16A4EA93L;
                    int i, j;
                    g_1155 = l_1154;
                    l_1148[2] = ((g_1046 != ((safe_rshift_func_int16_t_s_s((0xCCL || ((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(0x17L, g_63[0][4])), (g_59 = (((((safe_div_func_uint16_t_u_u(l_1154, 0xC8CBL)) < 0x96409EA260E94F53LL) || l_1111[l_1110]) != 0xF889D805L) && 0x13DCE8653296EB68LL)))) > g_868.f0)), l_1154)) == l_1148[1])) == l_1154);
                    l_1186 &= (((safe_rshift_func_uint8_t_u_s((((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((*g_32) > g_776.f0), 0xBF49L)), 2)), ((((((((l_1173 = l_1172) == l_1175) < (safe_unary_minus_func_uint64_t_u((safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((l_1185 ^= (((*l_1184) |= (((l_1148[1] = (g_135 = ((*l_791) = l_1094))) | ((safe_lshift_func_int16_t_s_u((p_23 | p_24), p_24)) , p_23)) <= g_202.f0)) || p_24)), 0xF04EL)) & p_24), l_1061[2]))))) && l_1154) <= p_24) , &l_1083) == &g_574) != 0x277E0322B031ABB4LL))) , (*g_32)) > l_1154), g_61[1])) > p_24) & g_978.f0);
                }
                if (l_1061[5])
                    continue;
                if (p_23)
                    continue;
                for (l_1128 = 0; (l_1128 <= 4); l_1128 += 1)
                { 
                    struct S0 *l_1187 = &g_368[1][0];
                    int32_t l_1188 = 1L;
                    int32_t l_1190 = (-8L);
                    l_1187 = (**g_220);
                    l_1191[0]--;
                    (*g_580) = (*g_948);
                    return &g_59;
                }
            }
        }
        else
        { 
            return &g_59;
        }
        for (g_1115.f0 = 0; (g_1115.f0 >= 10); g_1115.f0 = safe_add_func_int8_t_s_s(g_1115.f0, 9))
        { 
            uint16_t *l_1204[3];
            int32_t l_1209 = 0xF521982BL;
            uint8_t *l_1212 = (void*)0;
            uint8_t *l_1213 = &l_704[3];
            int32_t l_1215 = 0x71747B8AL;
            int32_t l_1217 = 0x838F6F2CL;
            uint32_t *l_1219 = &l_1097;
            int16_t *l_1221[7][7][5] = {{{(void*)0,&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[2],&g_616[5],&g_616[2],&g_616[5],&g_616[2]},{(void*)0,(void*)0,&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[2],&g_616[2],&g_616[5]},{(void*)0,&g_616[5],&g_616[5],&g_616[5],&g_616[5]}},{{&g_616[2],&g_616[5],&g_616[2],&g_616[5],&g_616[2]},{(void*)0,(void*)0,&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[2],&g_616[2],&g_616[5]},{(void*)0,&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[2],&g_616[5],&g_616[2],&g_616[5],&g_616[2]}},{{(void*)0,(void*)0,&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[2],&g_616[2],&g_616[5]},{(void*)0,&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[2],&g_616[5],&g_616[2],&g_616[5],&g_616[2]},{(void*)0,(void*)0,&g_616[5],&g_616[5],&g_616[5]}},{{&g_616[0],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[2],&g_616[2],&g_616[5]},{(void*)0,&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[2],&g_616[5],&g_616[2],&g_616[5],&g_616[2]},{(void*)0,(void*)0,&g_616[5],&g_616[5],&g_616[5]},{&g_616[0],&g_616[5],&g_616[5],&g_616[2],&g_616[2]}},{{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],(void*)0,(void*)0,&g_616[2],&g_616[5]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{(void*)0,&g_616[5],(void*)0,&g_616[5],&g_616[2]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]}},{{&g_616[1],(void*)0,(void*)0,&g_616[2],&g_616[5]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{(void*)0,&g_616[5],(void*)0,&g_616[5],&g_616[2]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],(void*)0,(void*)0,&g_616[2],&g_616[5]}},{{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{(void*)0,&g_616[5],(void*)0,&g_616[5],&g_616[2]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],&g_616[5],&g_616[5],&g_616[2],&g_616[2]},{&g_616[5],&g_616[5],&g_616[5],&g_616[5],&g_616[5]},{&g_616[1],(void*)0,(void*)0,&g_616[2],&g_616[5]},{&g_616[3],&g_616[5],&g_616[5],&g_616[5],&g_616[5]}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1204[i] = &l_1151;
            l_1091[3] |= (safe_lshift_func_uint8_t_u_s(((((g_616[4] &= ((safe_mul_func_uint16_t_u_u((g_1220 = (p_23 = (safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((*l_1219) &= ((--g_59) != (safe_mod_func_int16_t_s_s((l_1209 > (safe_mul_func_uint8_t_u_u(((((((p_23 || ((g_780.f0 , ((((**g_373) |= l_1209) | ((*l_1213) = (p_22 != (void*)0))) || (l_1217 = ((l_1215 = (((void*)0 != l_1214) || p_23)) , l_1216)))) & l_1209)) > p_24) , (*g_32)) < p_24) < l_1218[5]) > p_24), 9L))), 0x4428L)))), g_780.f0)), 0xA4L)))), g_1101.f0)) >= g_143)) & 0xDBABL) > l_1209) , (**g_373)), 3));
        }
    }
    --l_1224;
    return &g_59;
}



static uint16_t * func_25(uint16_t * p_26, uint16_t * p_27, int16_t  p_28, int16_t  p_29)
{ 
    uint32_t l_267[5] = {0xA7E3D983L,0xA7E3D983L,0xA7E3D983L,0xA7E3D983L,0xA7E3D983L};
    int32_t l_271 = 0x79E7A444L;
    int32_t l_272 = 0x31C8532FL;
    int32_t l_273 = 0xFE4EF3E4L;
    int32_t l_274[6][2];
    uint16_t l_311 = 0x9F2AL;
    int32_t *l_321[5][2] = {{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72}};
    int32_t *l_347[1][6] = {{&l_274[2][0],&l_274[2][0],&l_274[2][0],&l_274[2][0],&l_274[2][0],&l_274[2][0]}};
    uint8_t *l_371 = &g_61[2];
    uint8_t **l_370 = &l_371;
    uint32_t l_394[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
    int8_t l_404 = 5L;
    uint64_t l_408 = 1UL;
    int32_t **l_424[3];
    int32_t ** const *l_423 = &l_424[0];
    uint64_t l_446[4][3][2] = {{{0xDD8D385AB5F940EFLL,18446744073709551615UL},{0xDD8D385AB5F940EFLL,0xDD8D385AB5F940EFLL},{18446744073709551615UL,0xDD8D385AB5F940EFLL}},{{0xDD8D385AB5F940EFLL,18446744073709551615UL},{0xDD8D385AB5F940EFLL,0xDD8D385AB5F940EFLL},{18446744073709551615UL,0xDD8D385AB5F940EFLL}},{{0xDD8D385AB5F940EFLL,18446744073709551615UL},{0xDD8D385AB5F940EFLL,0xDD8D385AB5F940EFLL},{18446744073709551615UL,0xDD8D385AB5F940EFLL}},{{0xDD8D385AB5F940EFLL,18446744073709551615UL},{0xDD8D385AB5F940EFLL,0xDD8D385AB5F940EFLL},{18446744073709551615UL,0xDD8D385AB5F940EFLL}}};
    int32_t l_475[5] = {0x008E90DAL,0x008E90DAL,0x008E90DAL,0x008E90DAL,0x008E90DAL};
    int64_t l_487[4][5][3] = {{{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L}},{{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)}},{{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L}},{{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)},{0L,0L,0L},{(-7L),(-7L),(-7L)}}};
    uint16_t *l_490[4];
    int32_t ****l_551 = (void*)0;
    int32_t *****l_550 = &l_551;
    int32_t **l_592 = &l_347[0][4];
    uint8_t l_649 = 0xDEL;
    int32_t l_695 = 0xB0EAEA8BL;
    int16_t l_696 = 3L;
    int8_t l_697 = 0x45L;
    int16_t l_698 = 1L;
    int32_t l_699 = 0x77333BA4L;
    int32_t l_700 = (-1L);
    uint32_t l_701 = 2UL;
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
            l_274[i][j] = 0x62A105E9L;
    }
    for (i = 0; i < 3; i++)
        l_424[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_490[i] = (void*)0;
    for (p_29 = (-7); (p_29 != 22); ++p_29)
    { 
        int32_t *l_268 = &g_63[2][3];
        int32_t **l_269 = &l_268;
        uint8_t l_308 = 255UL;
        int32_t l_336 = 1L;
        int32_t l_337 = (-7L);
        int32_t l_339 = (-1L);
        int32_t l_340 = 5L;
        int32_t l_341[7][2][4] = {{{0x20D3F602L,1L,0x20D3F602L,(-1L)},{1L,0x3886E9F3L,(-1L),(-1L)}},{{(-1L),0xA5C16FCFL,(-9L),0x3886E9F3L},{9L,(-9L),(-9L),9L}},{{(-1L),(-1L),(-1L),0x20D3F602L},{1L,1L,0x20D3F602L,0xC2780BEFL}},{{0x20D3F602L,0xC2780BEFL,(-1L),0xC2780BEFL},{(-9L),1L,0xA5C16FCFL,0x20D3F602L}},{{2L,(-1L),0xC2780BEFL,9L},{0xA5C16FCFL,(-9L),0x3886E9F3L,0x3886E9F3L}},{{0xA5C16FCFL,0xA5C16FCFL,0xC2780BEFL,(-1L)},{2L,0x3886E9F3L,0xA5C16FCFL,(-1L)}},{{(-9L),1L,(-1L),0xA5C16FCFL},{0x20D3F602L,1L,0x20D3F602L,(-1L)}}};
        uint16_t l_344 = 0x950EL;
        uint32_t l_362 = 18446744073709551615UL;
        int i, j, k;
        for (g_191.f0 = 0; (g_191.f0 > 58); g_191.f0++)
        { 
            int64_t l_264 = 0x43E1A355F2F5C692LL;
            (*g_266) |= (safe_mul_func_uint8_t_u_u(p_29, ((~l_264) ^ p_28)));
        }
        if (l_267[2])
            break;
        (*l_269) = l_268;
        if (l_267[4])
        { 
            int32_t *l_270[3];
            uint16_t *l_348 = &g_59;
            uint64_t l_359 = 0UL;
            struct S0 *l_369 = &g_92;
            uint8_t **l_375[6];
            int i;
            for (i = 0; i < 3; i++)
                l_270[i] = &g_63[2][3];
            for (i = 0; i < 6; i++)
                l_375[i] = &g_374[5];
            g_275--;
            for (g_202.f0 = 0; (g_202.f0 <= 1); g_202.f0 += 1)
            { 
                struct S0 **l_280 = (void*)0;
                int32_t * const  volatile **l_313 = &g_85;
                int32_t * const  volatile ***l_312[2][2] = {{&l_313,&l_313},{&l_313,&l_313}};
                uint8_t *l_326[1];
                uint32_t l_331[6][6][5] = {{{0xFD3C0F7AL,0x151DAF60L,0UL,0UL,0x151DAF60L},{0x72342B7DL,0x5BA367D9L,0x16BE7BD5L,0x19677C45L,18446744073709551607UL},{0xF59F8796L,0x56D475D0L,0xF59F8796L,0UL,0x1923A35FL},{18446744073709551615UL,4UL,18446744073709551607UL,4UL,18446744073709551615UL},{0xF59F8796L,0xFD3C0F7AL,0x56D475D0L,0x151DAF60L,0x56D475D0L},{0x72342B7DL,18446744073709551607UL,18446744073709551607UL,0x8B84AEFDL,0x661AF548L}},{{0xFD3C0F7AL,0xF59F8796L,0xF59F8796L,0xFD3C0F7AL,0x56D475D0L},{0x0E729E2DL,0x8B84AEFDL,0x16BE7BD5L,0x7360E75EL,18446744073709551615UL},{0x56D475D0L,0xF59F8796L,0UL,0x1923A35FL,0x1923A35FL},{0x4BF5F5D1L,18446744073709551607UL,0x4BF5F5D1L,0x7360E75EL,18446744073709551607UL},{0x151DAF60L,0xFD3C0F7AL,0x1923A35FL,0xFD3C0F7AL,0x151DAF60L},{0x4BF5F5D1L,4UL,0x72342B7DL,0x8B84AEFDL,0x72342B7DL}},{{0x56D475D0L,0x56D475D0L,0x1923A35FL,0x151DAF60L,18446744073709551608UL},{0x0E729E2DL,0x5BA367D9L,0x4BF5F5D1L,4UL,0x72342B7DL},{0xFD3C0F7AL,0x151DAF60L,0UL,0UL,0x151DAF60L},{0x72342B7DL,0x5BA367D9L,0x16BE7BD5L,0x19677C45L,18446744073709551607UL},{0xF59F8796L,0x56D475D0L,0xF59F8796L,0UL,0x1923A35FL},{18446744073709551615UL,4UL,18446744073709551607UL,4UL,18446744073709551615UL}},{{0xF59F8796L,0xFD3C0F7AL,0x56D475D0L,0x151DAF60L,0x56D475D0L},{0x72342B7DL,18446744073709551607UL,18446744073709551607UL,0x8B84AEFDL,0x661AF548L},{0xFD3C0F7AL,0xF59F8796L,0xF59F8796L,0xFD3C0F7AL,18446744073709551608UL},{0x4BF5F5D1L,0x7360E75EL,18446744073709551607UL,0x19677C45L,0x16BE7BD5L},{18446744073709551608UL,0x151DAF60L,0x1923A35FL,0x56D475D0L,0x56D475D0L},{18446744073709551615UL,18446744073709551608UL,18446744073709551615UL,0x19677C45L,0x72342B7DL}},{{0UL,0xF59F8796L,0x56D475D0L,0xF59F8796L,0UL},{18446744073709551615UL,0x5BA367D9L,0x661AF548L,0x7360E75EL,0x661AF548L},{18446744073709551608UL,18446744073709551608UL,0x56D475D0L,0UL,0xFD3C0F7AL},{0x4BF5F5D1L,0x8B84AEFDL,18446744073709551615UL,0x5BA367D9L,0x661AF548L},{0xF59F8796L,0UL,0x1923A35FL,0x1923A35FL,0UL},{0x661AF548L,0x8B84AEFDL,18446744073709551607UL,18446744073709551607UL,0x72342B7DL}},{{0x151DAF60L,18446744073709551608UL,0x151DAF60L,0x1923A35FL,0x56D475D0L},{0x16BE7BD5L,0x5BA367D9L,0x72342B7DL,0x5BA367D9L,0x16BE7BD5L},{0x151DAF60L,0xF59F8796L,18446744073709551608UL,0UL,18446744073709551608UL},{0x661AF548L,18446744073709551608UL,0x72342B7DL,0x7360E75EL,0x0E729E2DL},{0xF59F8796L,0x151DAF60L,0x151DAF60L,0xF59F8796L,18446744073709551608UL},{0x4BF5F5D1L,0x7360E75EL,18446744073709551607UL,0x19677C45L,0x16BE7BD5L}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_326[i] = &l_308;
                if ((safe_mod_func_uint64_t_u_u((((((*g_220) = (*g_220)) == l_280) > (safe_div_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((l_274[(g_202.f0 + 4)][g_202.f0] | ((safe_lshift_func_int8_t_s_s(0xBFL, 3)) < ((&g_222 != p_27) , (!(0xA731D528L >= p_29))))), g_173[3].f1)), 4UL))) && (*l_268)), g_13)))
                { 
                    int64_t l_298 = 4L;
                    uint32_t *l_306 = (void*)0;
                    uint32_t *l_307 = &g_275;
                    g_289 = g_288;
                    (*l_268) = (safe_rshift_func_uint8_t_u_u((g_51 > ((safe_rshift_func_uint16_t_u_u(((*p_26) = 0xE155L), (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((*g_32), 1)), ((*l_307) = (l_298 || (((((safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s((l_274[2][0] = ((safe_mul_func_uint16_t_u_u(g_275, (safe_unary_minus_func_uint16_t_u(((g_85 == g_85) , g_63[2][3]))))) == 0x5C46FA48L)), p_28)), g_51)) , l_274[(g_202.f0 + 4)][g_202.f0]) , 0x83FA884AF71240FBLL) && l_274[(g_202.f0 + 4)][g_202.f0]) != g_202.f0))))))) == l_308)), g_143));
                    g_310 = g_309;
                    (*g_179) = (*g_179);
                }
                else
                { 
                    (**l_269) = ((*g_32) , p_28);
                    if (l_311)
                        break;
                    if (l_274[(g_202.f0 + 4)][g_202.f0])
                        continue;
                    if (p_28)
                        continue;
                }
                (*l_268) = (*g_266);
                g_86 = &g_85;
                if ((safe_div_func_int16_t_s_s((safe_div_func_uint16_t_u_u((!p_29), (safe_div_func_uint8_t_u_u(((((void*)0 == l_321[1][1]) , l_274[4][0]) | (safe_mul_func_int8_t_s_s(((0L & (safe_lshift_func_uint8_t_u_s((g_61[1] |= 0xCAL), ((safe_rshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u((g_59 = (((*g_266) || 1L) < 0x6AD6L)), g_135)), g_13)) , g_178.f0)))) <= 0xED5928DD1311D04BLL), g_13))), l_267[2])))), g_92.f0)))
                { 
                    return p_27;
                }
                else
                { 
                    l_331[3][1][1]--;
                }
            }
            for (g_72 = 27; (g_72 > 14); g_72 = safe_sub_func_uint64_t_u_u(g_72, 7))
            { 
                int8_t l_338 = 8L;
                int32_t l_342 = 0xDB7E6CE0L;
                int32_t l_343 = (-1L);
                uint16_t *l_351 = &l_344;
                int8_t l_365 = 5L;
                --l_344;
                for (l_311 = 0; (l_311 <= 2); l_311 += 1)
                { 
                    int i, j;
                    l_347[0][1] = &g_63[l_311][(l_311 + 1)];
                    return l_348;
                }
                for (g_51 = 0; (g_51 >= (-20)); g_51 = safe_sub_func_uint32_t_u_u(g_51, 8))
                { 
                    uint16_t *l_352 = &l_344;
                    return p_26;
                }
                g_366 ^= (g_353 , (safe_div_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u(((+((l_359 >= (safe_div_func_int16_t_s_s(g_63[2][3], (*p_26)))) == ((l_362 == ((p_29 && (safe_rshift_func_int16_t_s_s(((((void*)0 != l_270[0]) , g_309.f1) > 9UL), p_28))) != g_309.f0)) || l_342))) ^ l_342), 3)) > l_365) , g_310.f1), g_61[2])));
                g_367 = (*g_203);
            }
            (*l_369) = g_368[1][0];
            l_375[1] = l_370;
        }
        else
        { 
            int16_t l_378[3][2];
            int32_t l_382[6][6] = {{0x32D1446BL,7L,(-1L),(-5L),(-5L),(-1L)},{1L,1L,0x270478B1L,0x0B8E3C5EL,(-5L),0x6075902CL},{(-5L),7L,1L,0x0B8E3C5EL,7L,0x270478B1L},{1L,(-5L),1L,(-5L),1L,0x6075902CL},{0x32D1446BL,(-5L),0x270478B1L,0x32D1446BL,7L,(-1L)},{0x32D1446BL,7L,(-1L),(-5L),(-5L),(-1L)}};
            uint8_t l_400 = 5UL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_378[i][j] = 0L;
            }
            for (g_367.f0 = (-6); (g_367.f0 < 7); g_367.f0 = safe_add_func_int64_t_s_s(g_367.f0, 6))
            { 
                uint8_t l_379[2][4];
                uint32_t *l_398 = &l_394[3];
                uint32_t **l_399 = &l_398;
                int8_t *l_401 = &g_133;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_379[i][j] = 0xD6L;
                }
                l_379[0][2]++;
                ++g_383;
                for (l_336 = 0; (l_336 <= 1); l_336 += 1)
                { 
                    int i, j;
                    (*l_268) = (0x1608L | 0x7CCBL);
                    if (l_378[l_336][l_336])
                        continue;
                    if (l_378[0][0])
                        break;
                }
                (*l_268) = ((((*l_401) = (safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u((*g_32), ((((safe_sub_func_uint16_t_u_u(l_394[3], 0UL)) | ((((+(safe_lshift_func_int8_t_s_u(g_51, (((*l_399) = l_398) == (void*)0)))) >= ((g_63[1][2] ^ g_133) & (-3L))) <= p_29) > g_366)) <= l_382[3][1]) , (*p_26)))) , l_400), 3)) == p_28) >= g_192.f0), p_28))) || p_28) != p_28);
            }
        }
    }
    for (g_133 = 24; (g_133 == (-13)); --g_133)
    { 
        int16_t l_405 = (-2L);
        int32_t l_406[2][7][1] = {{{0xD5F45DA5L},{6L},{0x560E901AL},{6L},{0xD5F45DA5L},{2L},{0xD5F45DA5L}},{{6L},{0x560E901AL},{6L},{0xD5F45DA5L},{2L},{0xD5F45DA5L},{6L}}};
        int32_t l_407[1][3][3] = {{{(-1L),(-1L),(-1L)},{0xF0576EC9L,0xF0576EC9L,0xF0576EC9L},{(-1L),(-1L),(-1L)}}};
        int64_t *l_418 = &g_51;
        int8_t *l_419 = &l_404;
        uint32_t l_439 = 0xA7BBCC71L;
        int32_t *l_452 = &g_63[2][3];
        int32_t l_489 = 0x10EA2F1DL;
        uint64_t l_502 = 18446744073709551606UL;
        int32_t ***l_522 = (void*)0;
        int32_t ****l_521 = &l_522;
        int i, j, k;
        ++l_408;
        g_420 &= ((safe_mod_func_int64_t_s_s((p_28 | ((**g_373) > ((((g_173[3].f1 | (safe_div_func_uint8_t_u_u((((((safe_unary_minus_func_int8_t_s(((*l_419) ^= (&g_13 != l_418)))) ^ ((void*)0 == &l_370)) == g_63[0][0]) , l_407[0][1][0]) < 0x777CFBB92C0CE742LL), p_28))) < (**g_373)) , p_29) >= p_29))), g_135)) ^ 0xCBL);
    }
    for (g_192.f0 = 0; (g_192.f0 >= 42); g_192.f0 = safe_add_func_uint16_t_u_u(g_192.f0, 7))
    { 
        int64_t l_589 = 3L;
        int32_t **l_590 = &l_347[0][0];
        int32_t ***l_591[4][3] = {{&g_574,&l_590,&l_590},{&l_590,&g_574,&g_574},{&g_574,&g_574,&g_574},{&g_574,&l_590,&g_574}};
        int8_t l_598 = 1L;
        int32_t l_599 = 0x01292DBCL;
        uint32_t *l_640[1][3][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_192.f0,&g_367.f0,&g_192.f0,(void*)0,(void*)0,&g_192.f0,&g_367.f0}}};
        int i, j, k;
    }
    ++l_701;
    return &g_59;
}



static uint16_t * func_30(uint32_t  p_31)
{ 
    uint16_t *l_37 = (void*)0;
    int64_t *l_50 = &g_51;
    uint32_t l_57[6][5][5] = {{{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL}},{{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L}},{{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL}},{{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L}},{{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL}},{{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L},{0UL,0UL,0UL,0UL,0UL},{0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L,0xA4716037L}}};
    uint16_t *l_58 = &g_59;
    uint8_t *l_60 = &g_61[2];
    uint32_t l_70 = 0x059363F8L;
    int32_t *l_71 = &g_72;
    int32_t **l_83 = &g_80;
    uint32_t l_89 = 0x18E4F1F3L;
    int32_t l_104 = (-1L);
    int32_t l_146 = (-1L);
    int32_t l_147 = 0x6361B46BL;
    int32_t l_148 = (-1L);
    int32_t l_149 = 0xFE39278EL;
    int32_t l_150[4] = {(-9L),(-9L),(-9L),(-9L)};
    uint32_t l_151 = 4UL;
    uint32_t l_155 = 1UL;
    int64_t l_198 = 0L;
    uint8_t l_256 = 6UL;
    int i, j, k;
    if ((g_32 != (l_58 = func_34(l_37, ((((((*l_71) |= ((((safe_mod_func_uint16_t_u_u((func_40((((safe_mod_func_uint16_t_u_u((((*l_50) = (safe_mod_func_int16_t_s_s(0xA9A9L, (~g_13)))) , (l_37 != l_37)), (safe_mul_func_uint8_t_u_u(((*l_60) = ((((safe_mod_func_uint16_t_u_u(((*l_58) = ((+(0UL != 0x35A60C437FFEAC8ELL)) , l_57[4][1][0])), p_31)) && l_57[3][0][2]) <= g_13) == p_31)), 0x96L)))) < g_13) < p_31), l_58, l_37, g_13) & l_57[1][4][2]), p_31)) > 9L) > g_13) , l_70)) , l_37) == l_58) , 18446744073709551615UL) , l_37)))))
    { 
        int32_t *l_79[3][4][2] = {{{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72}},{{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72}},{{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72},{&g_72,&g_72}}};
        int32_t l_99 = 0xFC2CA393L;
        struct S0 **l_141 = (void*)0;
        int32_t *l_145[2][5][7] = {{{&l_104,&l_104,&l_104,&l_104,&l_104,&l_104,&g_63[2][3]},{&l_99,&l_104,&g_63[5][4],&g_63[2][1],&l_104,&g_63[2][0],(void*)0},{&g_63[2][1],&g_63[1][1],&g_63[3][2],(void*)0,&l_99,&g_63[2][3],&l_104},{(void*)0,&l_104,&g_63[2][2],&l_104,&g_63[2][0],&l_99,&g_63[1][1]},{&g_63[3][2],&l_104,&g_63[1][1],&g_63[2][2],&l_104,&g_63[2][2],&g_63[1][1]}},{{&g_63[0][4],&g_63[0][4],&g_63[2][3],(void*)0,&g_63[2][3],&l_99,(void*)0},{&l_99,&l_104,&l_104,&g_63[2][3],&l_104,&l_99,&g_63[2][1]},{(void*)0,&l_99,&g_63[2][3],&l_104,&g_63[2][3],&l_104,&g_63[3][4]},{&g_63[2][3],&g_63[3][2],&l_99,&g_63[2][3],&g_63[2][3],(void*)0,(void*)0},{(void*)0,&l_104,&l_99,&l_104,(void*)0,&g_63[3][4],&l_104}}};
        int32_t l_154 = (-1L);
        int i, j, k;
lbl_91:
        g_80 = ((((~((void*)0 != l_71)) != (((((l_71 != &g_63[5][4]) , (safe_rshift_func_int16_t_s_u(0xD738L, p_31))) , l_79[0][1][0]) != &g_72) <= 0UL)) | p_31) , &g_63[1][2]);
        for (g_59 = 0; (g_59 >= 20); g_59 = safe_add_func_uint8_t_u_u(g_59, 6))
        { 
            int32_t ***l_84 = &l_83;
            int32_t **l_120 = &l_79[0][1][0];
            int32_t ***l_119 = &l_120;
            (*l_84) = l_83;
            (*g_86) = g_85;
            for (p_31 = 0; p_31 < 3; p_31 += 1)
            {
                for (g_51 = 0; g_51 < 4; g_51 += 1)
                {
                    for (g_33 = 0; g_33 < 2; g_33 += 1)
                    {
                        l_79[p_31][g_51][g_33] = (void*)0;
                    }
                }
            }
            (*l_83) = (*l_83);
            if ((*g_80))
            { 
                uint64_t l_90 = 0xC2DF5847FBB04038LL;
                int64_t l_105 = 0xA2F6955C0660AE45LL;
                int32_t l_106 = 0x38C9F0A9L;
                int32_t l_107 = 1L;
                uint8_t *l_116 = &g_61[0];
                uint8_t *l_117[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_117[i] = &g_61[2];
                for (g_51 = (-14); (g_51 > 6); g_51++)
                { 
                    (*l_83) = &g_63[2][3];
                    if (l_89)
                        break;
                    if (p_31)
                        continue;
                    if ((*g_80))
                        continue;
                }
                if (((***l_84) = l_90))
                { 
                    struct S0 *l_93 = &g_92;
                    int32_t *l_100 = &l_99;
                    if (l_70)
                        goto lbl_91;
                    (*l_93) = g_92;
                    (*l_100) = ((~((*g_80) = (safe_div_func_int16_t_s_s((((l_71 = &g_72) == l_79[0][1][0]) <= (((safe_unary_minus_func_int16_t_s((((!l_99) & (***l_84)) < p_31))) , (void*)0) == ((*l_93) , &g_61[2]))), g_72)))) <= g_61[1]);
                    (*l_83) = (**l_84);
                }
                else
                { 
                    int32_t *l_103[6][3] = {{&l_99,&l_99,&l_99},{&g_63[2][3],&l_99,&l_99},{&g_63[0][1],&l_99,&g_63[3][1]},{&l_99,&l_99,&l_99},{&g_63[2][3],&l_99,&l_99},{&g_63[0][1],&l_99,&g_63[3][1]}};
                    uint8_t **l_118 = &l_117[2];
                    int i, j;
                    (*g_101) = &g_92;
                    g_108++;
                    (**l_83) ^= ((g_111 , 0x223669DCL) , (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(p_31, (l_116 != ((*l_118) = l_117[2])))), 3)));
                    (**l_83) |= 0L;
                    l_107 |= (((void*)0 != l_119) ^ g_63[2][3]);
                }
                return &g_59;
            }
            else
            { 
                int64_t l_121 = 0x680EF530D896A6C0LL;
                uint16_t *l_124 = (void*)0;
                struct S0 **l_140 = &g_102;
                l_121 |= 0xFA74B5D4L;
                if (l_99)
                    goto lbl_91;
                for (l_121 = 0; (l_121 < (-18)); l_121 = safe_sub_func_int64_t_s_s(l_121, 6))
                { 
                    int8_t *l_132 = &g_133;
                    int8_t *l_134 = &g_135;
                    int32_t *l_142 = (void*)0;
                    int32_t *l_144 = &l_99;
                    if (l_99)
                        break;
                    if (l_99)
                        break;
                    g_143 &= (((void*)0 == l_124) <= (((18446744073709551610UL && g_72) && (!(safe_mul_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((*l_134) ^= ((*l_132) &= 0x9EL)), (((safe_lshift_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u((l_140 == l_141), (***l_84))) && (*g_32)) != 0x26DFL), 12)) != (***l_84)) , p_31))), 4UL)) | (***l_84)) != 1UL), p_31)))) | 0L));
                    (*l_144) = ((***l_84) = (*g_80));
                }
            }
        }
        l_151--;
        --l_155;
    }
    else
    { 
        uint64_t l_174 = 0xDAFEC8D32F107A54LL;
        int32_t l_196 = 0L;
        int32_t l_197 = (-1L);
        int32_t l_212 = (-1L);
        int32_t l_214[6][2] = {{0xA484C742L,0xEABF2251L},{0xA484C742L,0xA484C742L},{0xEABF2251L,0xA484C742L},{0xA484C742L,0xEABF2251L},{0xA484C742L,0xA484C742L},{0xEABF2251L,0xA484C742L}};
        int32_t *l_244 = (void*)0;
        int32_t *l_245 = &g_63[2][3];
        int32_t *l_246 = &l_150[1];
        int32_t *l_247 = &l_196;
        int32_t *l_248 = &g_63[5][4];
        int32_t *l_249 = &g_63[2][3];
        int32_t *l_250 = &l_197;
        int32_t *l_251 = &l_148;
        int32_t *l_252[2][6];
        uint64_t l_253[7][1][5] = {{{0UL,0UL,18446744073709551606UL,18446744073709551606UL,0UL}},{{0UL,0x4585215E0B628200LL,0UL,0x4585215E0B628200LL,0UL}},{{0UL,18446744073709551606UL,18446744073709551606UL,0UL,0UL}},{{0x04A2A40AB47427F0LL,0x4585215E0B628200LL,0x04A2A40AB47427F0LL,0x4585215E0B628200LL,0x04A2A40AB47427F0LL}},{{0UL,0UL,18446744073709551606UL,18446744073709551606UL,0UL}},{{0UL,0x4585215E0B628200LL,0UL,0x4585215E0B628200LL,0UL}},{{0UL,18446744073709551606UL,18446744073709551606UL,0UL,0UL}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 6; j++)
                l_252[i][j] = &g_63[3][4];
        }
        for (g_92.f0 = 0; (g_92.f0 >= 6); g_92.f0 = safe_add_func_int8_t_s_s(g_92.f0, 1))
        { 
            uint16_t * const l_172 = (void*)0;
            int32_t l_175 = 0xA03D3E31L;
            int32_t l_210 = 0xA0EF96F8L;
            int32_t l_211 = 0x410D91D2L;
            int32_t l_213[3];
            uint8_t l_216 = 255UL;
            int i;
            for (i = 0; i < 3; i++)
                l_213[i] = (-1L);
        }
        for (l_196 = 0; (l_196 >= (-2)); l_196 = safe_sub_func_int8_t_s_s(l_196, 1))
        { 
            uint32_t l_241 = 0x9337297BL;
            (**l_83) |= 0x10BEBC1DL;
            (*l_83) = (*l_83);
            if ((*g_80))
            { 
                return &g_59;
            }
            else
            { 
                uint32_t *l_238 = &l_155;
                uint16_t *l_240 = &g_59;
                if ((+(((safe_rshift_func_int8_t_s_s(((*g_203) , ((p_31 ^ ((((safe_mul_func_uint8_t_u_u(((*l_60)--), g_135)) || ((safe_add_func_uint64_t_u_u(((((*l_238) = ((0x28L && (0x46AFL < 0x36E0L)) != p_31)) == 0x5D215F1DL) == 0x25L), l_197)) != g_202.f1)) >= 0x387AF10AL) , p_31)) || 0x70AA8944L)), p_31)) & 0L) >= p_31)))
                { 
                    int32_t ***l_239 = &l_83;
                    (*l_83) = &l_196;
                    (*l_239) = &g_80;
                    return l_240;
                }
                else
                { 
                    --l_241;
                    return &g_59;
                }
            }
        }
        l_253[1][0][1]++;
        (**l_83) &= (l_256 = p_31);
    }
    return l_58;
}



static uint16_t * func_34(uint16_t * p_35, const uint16_t * p_36)
{ 
    int32_t *l_74 = &g_63[0][0];
    int32_t **l_73 = &l_74;
    uint16_t *l_75 = &g_59;
    (*l_73) = &g_63[2][3];
    return l_75;
}



static int8_t  func_40(int32_t  p_41, uint16_t * p_42, uint16_t * p_43, int64_t  p_44)
{ 
    int32_t *l_62[5] = {&g_63[2][3],&g_63[2][3],&g_63[2][3],&g_63[2][3],&g_63[2][3]};
    int16_t l_64 = (-1L);
    int16_t l_65 = 0xE2AFL;
    int16_t l_66 = (-4L);
    uint32_t l_67 = 0UL;
    int i;
    p_41 |= g_61[0];
    ++l_67;
    return p_41;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_61[i], "g_61[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_63[i][j], "g_63[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_92.f0, "g_92.f0", print_hash_value);
    transparent_crc(g_92.f1, "g_92.f1", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_173[i].f0, "g_173[i].f0", print_hash_value);
        transparent_crc(g_173[i].f1, "g_173[i].f1", print_hash_value);

    }
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1, "g_178.f1", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_192.f1, "g_192.f1", print_hash_value);
    transparent_crc(g_202.f0, "g_202.f0", print_hash_value);
    transparent_crc(g_202.f1, "g_202.f1", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_288.f0, "g_288.f0", print_hash_value);
    transparent_crc(g_288.f1, "g_288.f1", print_hash_value);
    transparent_crc(g_289.f0, "g_289.f0", print_hash_value);
    transparent_crc(g_289.f1, "g_289.f1", print_hash_value);
    transparent_crc(g_309.f0, "g_309.f0", print_hash_value);
    transparent_crc(g_309.f1, "g_309.f1", print_hash_value);
    transparent_crc(g_310.f0, "g_310.f0", print_hash_value);
    transparent_crc(g_310.f1, "g_310.f1", print_hash_value);
    transparent_crc(g_353.f0, "g_353.f0", print_hash_value);
    transparent_crc(g_353.f1, "g_353.f1", print_hash_value);
    transparent_crc(g_366, "g_366", print_hash_value);
    transparent_crc(g_367.f0, "g_367.f0", print_hash_value);
    transparent_crc(g_367.f1, "g_367.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_368[i][j].f0, "g_368[i][j].f0", print_hash_value);
            transparent_crc(g_368[i][j].f1, "g_368[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_383, "g_383", print_hash_value);
    transparent_crc(g_420, "g_420", print_hash_value);
    transparent_crc(g_438.f0, "g_438.f0", print_hash_value);
    transparent_crc(g_438.f1, "g_438.f1", print_hash_value);
    transparent_crc(g_455, "g_455", print_hash_value);
    transparent_crc(g_494, "g_494", print_hash_value);
    transparent_crc(g_567, "g_567", print_hash_value);
    transparent_crc(g_579.f0, "g_579.f0", print_hash_value);
    transparent_crc(g_579.f1, "g_579.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_616[i], "g_616[i]", print_hash_value);

    }
    transparent_crc(g_638, "g_638", print_hash_value);
    transparent_crc(g_641, "g_641", print_hash_value);
    transparent_crc(g_655.f0, "g_655.f0", print_hash_value);
    transparent_crc(g_655.f1, "g_655.f1", print_hash_value);
    transparent_crc(g_710, "g_710", print_hash_value);
    transparent_crc(g_719, "g_719", print_hash_value);
    transparent_crc(g_742.f0, "g_742.f0", print_hash_value);
    transparent_crc(g_742.f1, "g_742.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_773[i].f0, "g_773[i].f0", print_hash_value);
        transparent_crc(g_773[i].f1, "g_773[i].f1", print_hash_value);

    }
    transparent_crc(g_776.f0, "g_776.f0", print_hash_value);
    transparent_crc(g_776.f1, "g_776.f1", print_hash_value);
    transparent_crc(g_780.f0, "g_780.f0", print_hash_value);
    transparent_crc(g_780.f1, "g_780.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_781[i].f0, "g_781[i].f0", print_hash_value);
        transparent_crc(g_781[i].f1, "g_781[i].f1", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_822[i], "g_822[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_867[i].f0, "g_867[i].f0", print_hash_value);
        transparent_crc(g_867[i].f1, "g_867[i].f1", print_hash_value);

    }
    transparent_crc(g_868.f0, "g_868.f0", print_hash_value);
    transparent_crc(g_868.f1, "g_868.f1", print_hash_value);
    transparent_crc(g_947.f0, "g_947.f0", print_hash_value);
    transparent_crc(g_947.f1, "g_947.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_975[i].f0, "g_975[i].f0", print_hash_value);
        transparent_crc(g_975[i].f1, "g_975[i].f1", print_hash_value);

    }
    transparent_crc(g_978.f0, "g_978.f0", print_hash_value);
    transparent_crc(g_978.f1, "g_978.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_994[i][j][k].f0, "g_994[i][j][k].f0", print_hash_value);
                transparent_crc(g_994[i][j][k].f1, "g_994[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1022[i].f0, "g_1022[i].f0", print_hash_value);
        transparent_crc(g_1022[i].f1, "g_1022[i].f1", print_hash_value);

    }
    transparent_crc(g_1046, "g_1046", print_hash_value);
    transparent_crc(g_1089, "g_1089", print_hash_value);
    transparent_crc(g_1101.f0, "g_1101.f0", print_hash_value);
    transparent_crc(g_1101.f1, "g_1101.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1102[i][j][k].f0, "g_1102[i][j][k].f0", print_hash_value);
                transparent_crc(g_1102[i][j][k].f1, "g_1102[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_1115.f0, "g_1115.f0", print_hash_value);
    transparent_crc(g_1115.f1, "g_1115.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1152[i][j].f0, "g_1152[i][j].f0", print_hash_value);
            transparent_crc(g_1152[i][j].f1, "g_1152[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1153.f0, "g_1153.f0", print_hash_value);
    transparent_crc(g_1153.f1, "g_1153.f1", print_hash_value);
    transparent_crc(g_1155, "g_1155", print_hash_value);
    transparent_crc(g_1220, "g_1220", print_hash_value);
    transparent_crc(g_1228, "g_1228", print_hash_value);
    transparent_crc(g_1314.f0, "g_1314.f0", print_hash_value);
    transparent_crc(g_1314.f1, "g_1314.f1", print_hash_value);
    transparent_crc(g_1326.f0, "g_1326.f0", print_hash_value);
    transparent_crc(g_1326.f1, "g_1326.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1350[i], "g_1350[i]", print_hash_value);

    }
    transparent_crc(g_1362, "g_1362", print_hash_value);
    transparent_crc(g_1364, "g_1364", print_hash_value);
    transparent_crc(g_1413, "g_1413", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1469[i], "g_1469[i]", print_hash_value);

    }
    transparent_crc(g_1518, "g_1518", print_hash_value);
    transparent_crc(g_1574.f0, "g_1574.f0", print_hash_value);
    transparent_crc(g_1574.f1, "g_1574.f1", print_hash_value);
    transparent_crc(g_1583.f0, "g_1583.f0", print_hash_value);
    transparent_crc(g_1583.f1, "g_1583.f1", print_hash_value);
    transparent_crc(g_1649.f0, "g_1649.f0", print_hash_value);
    transparent_crc(g_1649.f1, "g_1649.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
