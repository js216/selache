// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0d7127d6.c --- cctest case csmith_0d7127d6 (csmith seed 225519574)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d90c531 */
/* @exp_ticks 0xee6 */
/* @sim_err 4.54 */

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

// Options:   -s 225519574 -o /tmp/csmith_gen_eaq5midw/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int16_t  f0;
   volatile uint32_t  f1;
};
#pragma pack(pop)

union U2 {
   uint16_t  f0;
   int16_t  f1;
   int16_t  f2;
};

union U3 {
   volatile uint32_t  f0;
};

union U4 {
   int32_t  f0;
   volatile int16_t  f1;
   int16_t  f2;
   uint8_t  f3;
};


static int32_t g_17 = 0xD238E486L;
static union U2 g_24 = {0UL};
static uint64_t g_29 = 0xB4B26D8F9C328129LL;
static struct S0 g_32 = {0x01AEL,6UL};
static int64_t g_34 = (-4L);
static volatile int32_t g_35 = 0xA2C6EB81L;
static uint16_t g_36 = 0xF41AL;
static uint8_t g_42 = 0UL;
static uint64_t g_43[1] = {0xA501900312349124LL};
static volatile struct S0 g_63 = {0xB8A8L,0UL};
static volatile struct S0 g_64 = {1L,18446744073709551615UL};
static union U4 g_69[2][2][2] = {{{{0xD42F466FL},{0xD42F466FL}},{{0xD42F466FL},{0xD42F466FL}}},{{{0xD42F466FL},{0xD42F466FL}},{{0xD42F466FL},{0xD42F466FL}}}};
static const union U3 g_70 = {0xA75C26FFL};
static int32_t g_72[3] = {0xDFBFBE83L,0xDFBFBE83L,0xDFBFBE83L};
static uint8_t g_73 = 0x01L;
static struct S0 g_74 = {1L,0xA5642BEDL};
static struct S0 g_149 = {0x3078L,0x0CAD11DCL};
static struct S0 g_150 = {1L,3UL};



static int32_t  func_1(void);
static uint8_t  func_7(int8_t  p_8, int32_t  p_9, int16_t  p_10);
static int16_t  func_13(int16_t  p_14, uint64_t  p_15, uint32_t  p_16);
static struct S0  func_18(int64_t  p_19);




static int32_t  func_1(void)
{ 
    uint8_t l_4 = 255UL;
    uint64_t l_20 = 0x8CD5467356A0B349LL;
    int32_t l_152 = (-7L);
    int32_t l_153 = 0x3CBF0C4EL;
    l_153 ^= (safe_rshift_func_int8_t_s_u(l_4, (0x83L == (((l_152 = (safe_div_func_int32_t_s_s((func_7((safe_sub_func_uint16_t_u_u(((func_13(g_17, (func_18(l_20) , l_20), g_69[0][0][0].f3) != g_69[0][0][0].f2) < g_69[0][0][0].f0), 0xE169L)), g_69[0][0][0].f0, l_20) != (-4L)), g_69[0][0][0].f2))) >= (-5L)) && g_24.f0))));
    return g_150.f1;
}



static uint8_t  func_7(int8_t  p_8, int32_t  p_9, int16_t  p_10)
{ 
    uint64_t l_87 = 0x62652390699391FDLL;
    int32_t l_88 = 0xE1F69F93L;
    int32_t l_127 = 0x465E51F8L;
    int32_t l_128[1];
    int8_t l_133 = 0L;
    uint64_t l_134 = 0x31E146C4C103C77FLL;
    int8_t l_148[3][4] = {{0xE4L,0L,0L,0xE4L},{0xBDL,0L,0x8FL,0L},{0L,0xF4L,0x8FL,0x8FL}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_128[i] = 0xB8653E95L;
    l_88 = (p_9 = ((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((p_8 , g_24) , (254UL && l_87)), 0)), (-3L))) && g_73));
    for (g_24.f2 = 0; (g_24.f2 != (-2)); g_24.f2 = safe_sub_func_uint32_t_u_u(g_24.f2, 2))
    { 
        uint32_t l_100 = 1UL;
        int32_t l_107 = 0x16F9888AL;
        int32_t l_108 = 0x4E1783C2L;
        int32_t l_119[5];
        int32_t l_129 = 0L;
        int16_t l_130 = 0x8CC8L;
        int32_t l_131 = 0xCD1DBDECL;
        int32_t l_132[4];
        int i;
        for (i = 0; i < 5; i++)
            l_119[i] = 0x3408E224L;
        for (i = 0; i < 4; i++)
            l_132[i] = 1L;
        if (((l_108 &= (safe_mul_func_int8_t_s_s(((((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(p_10, p_8)), ((l_100--) != (g_42 , (safe_lshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((4294967295UL <= p_8), g_69[0][0][0].f3)), l_87)))))))), l_107)) || 0UL) | l_107) & p_8), g_35))) | p_10))
        { 
            int32_t l_121 = 1L;
            for (g_73 = 0; (g_73 == 3); g_73 = safe_add_func_uint64_t_u_u(g_73, 3))
            { 
                l_107 = (safe_sub_func_uint16_t_u_u((g_36 > ((((safe_lshift_func_int8_t_s_u((l_107 & (safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(p_8, 0L)), g_42))), p_8)) >= p_8) <= 0UL) == l_119[3])), 0x9BE1L));
                g_17 = ((+p_10) ^ p_9);
            }
            if (l_121)
                continue;
            if (p_9)
                continue;
        }
        else
        { 
            for (l_88 = (-6); (l_88 == (-7)); --l_88)
            { 
                uint8_t l_124 = 0x66L;
                --l_124;
                if (g_32.f0)
                    break;
            }
        }
        ++l_134;
        for (l_133 = 18; (l_133 <= (-26)); l_133 = safe_sub_func_int64_t_s_s(l_133, 5))
        { 
            uint32_t l_151 = 0x2AA92F95L;
            for (l_88 = (-26); (l_88 != (-15)); ++l_88)
            { 
                uint64_t l_145 = 0xED5E1251B008363ALL;
                g_35 = (((safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u(0xCAL, l_88)), l_145)) <= ((safe_div_func_int64_t_s_s(l_148[1][0], 0x51E9EB336D37E95CLL)) | p_10)) , (-5L));
                g_150 = g_149;
            }
            if (l_151)
                break;
        }
    }
    return l_128[0];
}



static int16_t  func_13(int16_t  p_14, uint64_t  p_15, uint32_t  p_16)
{ 
    int8_t l_77[3][4] = {{2L,0xD8L,2L,2L},{0xD8L,0xD8L,1L,0xD8L},{0xD8L,2L,2L,0xD8L}};
    int32_t l_78 = 0xA004931BL;
    int32_t l_79[3];
    uint8_t l_80 = 9UL;
    int i, j;
    for (i = 0; i < 3; i++)
        l_79[i] = (-1L);
    l_77[0][2] = (safe_div_func_uint16_t_u_u(0x6F38L, g_74.f0));
    ++l_80;
    return l_78;
}



static struct S0  func_18(int64_t  p_19)
{ 
    union U2 l_25 = {0x6845L};
    int32_t l_71 = 0x7A21E2C2L;
    for (p_19 = 20; (p_19 < 16); --p_19)
    { 
        uint8_t l_23 = 0x19L;
        int32_t l_39 = 0x9918C6A8L;
        if (l_23)
            break;
        if ((((l_25 = g_24) , (0x6FL < g_17)) == (safe_unary_minus_func_int8_t_s(((safe_sub_func_uint32_t_u_u((p_19 , p_19), (-1L))) > g_24.f2)))))
        { 
            if (g_17)
            { 
                g_29++;
                return g_32;
            }
            else
            { 
                uint16_t l_33 = 0x9342L;
                g_34 = l_33;
            }
            --g_36;
        }
        else
        { 
            int32_t l_44 = 0x4125DBF6L;
            l_39 = p_19;
            l_39 &= (((safe_div_func_int32_t_s_s(((g_34 && (((g_43[0] |= (g_42 = g_35)) ^ ((p_19 > l_25.f2) , 1UL)) & 0xA4L)) <= l_44), p_19)) > p_19) <= 1UL);
            for (g_36 = 0; (g_36 != 50); ++g_36)
            { 
                if (l_44)
                    break;
            }
        }
        for (g_24.f0 = 0; (g_24.f0 != 52); g_24.f0++)
        { 
            uint16_t l_59 = 65535UL;
            if ((0x036C8609L > (safe_add_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((p_19 && ((g_32 , (((((g_24.f1 & g_35) && 0x50L) ^ g_42) ^ g_24.f2) ^ 0xF6F7E707L)) , 0xB515FE49L)) >= l_25.f0), g_24.f1)), p_19)), 3)), p_19)) | l_59), l_59))))
            { 
                g_35 ^= 0xA2DD4435L;
            }
            else
            { 
                uint64_t l_60 = 0xA273DD60280E44E3LL;
                g_32 = g_32;
                l_60--;
                if (g_43[0])
                    break;
            }
            g_64 = g_63;
            g_64 = g_63;
        }
    }
    g_73 |= (((safe_mod_func_int64_t_s_s((((((((g_69[0][0][0] , g_70) , l_25.f1) && (((g_72[2] = (((l_71 = ((g_24.f1 < p_19) , 65526UL)) <= l_25.f0) == 0UL)) || g_34) >= g_34)) ^ (-1L)) >= g_69[0][0][0].f3) && p_19) >= l_25.f1), g_36)) & 0x125BL) == g_43[0]);
    return g_74;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_43[i], "g_43[i]", print_hash_value);

    }
    transparent_crc(g_63.f0, "g_63.f0", print_hash_value);
    transparent_crc(g_63.f1, "g_63.f1", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_69[i][j][k].f0, "g_69[i][j][k].f0", print_hash_value);
                transparent_crc(g_69[i][j][k].f1, "g_69[i][j][k].f1", print_hash_value);
                transparent_crc(g_69[i][j][k].f2, "g_69[i][j][k].f2", print_hash_value);
                transparent_crc(g_69[i][j][k].f3, "g_69[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_72[i], "g_72[i]", print_hash_value);

    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
