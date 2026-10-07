// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a5081f48.c --- cctest case csmith_a5081f48 (csmith seed 2768772936)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x75ac6de8 */
/* @exp_ticks 0x12e9 */
/* @sim_err 3191 */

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

// Options:   -s 2768772936 -o /tmp/csmith_gen_i8it8d7g/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   int32_t  f1;
   const int16_t  f2;
   volatile int32_t  f3;
   int32_t  f4;
   volatile int8_t  f5;
};
#pragma pack(pop)

struct S0 {
   uint8_t  f0;
   volatile int8_t  f1;
   uint16_t  f2;
   int32_t  f3;
   const int64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
   volatile int8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   volatile int32_t  f0;
};
#pragma pack(pop)

union U4 {
   int64_t  f0;
};


static const volatile uint32_t g_5 = 1UL;
static int32_t g_21 = 1L;
static uint32_t g_56 = 1UL;
static int8_t g_60 = 0xC2L;
static int16_t g_89 = (-1L);
static int8_t g_112 = 0xCEL;
static uint16_t g_113 = 0UL;
static union U4 g_131 = {0x4327D2F113D487E5LL};
static uint16_t g_132 = 0x77FAL;
static uint32_t g_136 = 0xFB93DB6BL;
static uint16_t g_137 = 6UL;
static uint64_t g_138[3] = {8UL,8UL,8UL};
static uint16_t g_139 = 0x98E8L;
static struct S3 g_140 = {9L};
static volatile struct S2 g_152 = {{251UL,-8L,0x5A1EL,0x97960EBFL,0x190269B8F49FF72CLL},0x78L};
static uint16_t g_154 = 0x9DF6L;
static volatile struct S1 g_157[1][4][2] = {{{{-1L,0L,0x4519L,-9L,0x94359D76L,-1L},{0x51B7L,-1L,0xE873L,0x8D9F3E27L,-1L,0x01L}},{{0x51B7L,-1L,0xE873L,0x8D9F3E27L,-1L,0x01L},{-1L,0L,0x4519L,-9L,0x94359D76L,-1L}},{{0x51B7L,-1L,0xE873L,0x8D9F3E27L,-1L,0x01L},{0x51B7L,-1L,0xE873L,0x8D9F3E27L,-1L,0x01L}},{{-1L,0L,0x4519L,-9L,0x94359D76L,-1L},{0x51B7L,-1L,0xE873L,0x8D9F3E27L,-1L,0x01L}}}};
static int32_t g_166 = 1L;
static struct S3 g_182[2] = {{6L},{6L}};



static struct S3  func_1(void);
static uint16_t  func_15(int32_t  p_16, uint32_t  p_17, uint32_t  p_18, int64_t  p_19);
static uint32_t  func_23(uint32_t  p_24, int32_t  p_25, uint8_t  p_26, int8_t  p_27);
static const uint32_t  func_29(const int8_t  p_30);




static struct S3  func_1(void)
{ 
    uint16_t l_2 = 0UL;
    int32_t l_3 = 0L;
    if ((l_2 , (l_3 = 0xB13281D2L)))
    { 
        int16_t l_20 = (-1L);
        if ((!(l_3 = (g_5 == (g_139 ^= ((safe_mul_func_uint16_t_u_u((((+((safe_div_func_uint16_t_u_u(l_3, (safe_sub_func_int64_t_s_s((g_138[2] |= (((((safe_mod_func_uint16_t_u_u(func_15(l_20, l_3, l_20, g_21), l_2)) , l_20) , 65531UL) , g_137) , l_2)), l_3)))) , l_2)) , 18446744073709551608UL) , 0x4350L), 7UL)) > l_20))))))
        { 
            return g_140;
        }
        else
        { 
            uint8_t l_153[3][2];
            int32_t l_179 = 0x0C7BFA83L;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_153[i][j] = 0UL;
            }
            if (((+4294967295UL) != (safe_mul_func_uint16_t_u_u((g_138[1] | (((safe_mod_func_int16_t_s_s(((g_154 = ((safe_sub_func_uint8_t_u_u(((safe_add_func_int64_t_s_s(((++g_136) | ((g_137 != (((g_152 , l_153[1][0]) < g_132) != l_3)) <= l_153[0][1])), g_113)) ^ g_89), l_20)) || l_2)) > 1UL), g_132)) , l_153[1][0]) < 65528UL)), l_153[0][0]))))
            { 
                int32_t l_180 = 0x3BBB90FAL;
                g_140.f0 = (l_3 = g_113);
                g_166 &= (((l_20 & 6UL) | (safe_add_func_int64_t_s_s((g_157[0][3][1] , (((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((0x472DL <= l_2), g_140.f0)) & l_153[2][0]), g_139)), g_154)), g_136)) == (-1L)) < 9L)), g_138[2]))) != g_89);
                g_157[0][3][1].f3 = ((safe_lshift_func_int8_t_s_u(((g_56 ^ (g_166 = (safe_mod_func_int8_t_s_s((l_180 = ((safe_div_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((+((safe_mod_func_uint16_t_u_u((!0xE64DF401L), 6L)) ^ ((l_179 = g_131.f0) != g_152.f0.f2))), 14)) | l_20), 0xD48144486E5B7750LL)) <= g_137)), g_112)))) > 0UL), l_2)) > g_132);
            }
            else
            { 
                return g_140;
            }
        }
    }
    else
    { 
        int32_t l_181 = 0x5E14E436L;
        g_140.f0 = l_181;
    }
    return g_182[1];
}



static uint16_t  func_15(int32_t  p_16, uint32_t  p_17, uint32_t  p_18, int64_t  p_19)
{ 
    int16_t l_22[1][1][1];
    int16_t l_96 = 1L;
    uint16_t l_100 = 0UL;
    int32_t l_109 = 8L;
    union U4 l_118 = {0x3F0CD8B2F8DC5A24LL};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_22[i][j][k] = (-10L);
        }
    }
    for (p_18 = 0; (p_18 <= 0); p_18 += 1)
    { 
        int8_t l_31 = 0x4FL;
        int32_t l_34[5];
        const uint32_t l_88[2] = {4294967288UL,4294967288UL};
        int i;
        for (i = 0; i < 5; i++)
            l_34[i] = 1L;
        for (g_21 = 0; (g_21 >= 0); g_21 -= 1)
        { 
            uint64_t l_28 = 0x81DDA8DB8846B51FLL;
            l_34[4] = (func_23(l_28, g_21, (g_21 , ((l_34[4] ^= (func_29((p_17 ^ l_31)) <= 0xA781B5F7L)) && l_22[0][0][0])), g_21) >= g_21);
            if (g_21)
                break;
            for (l_28 = 0; (l_28 <= 0); l_28 += 1)
            { 
                int i, j, k;
                g_89 = (safe_rshift_func_int8_t_s_s(((255UL | (safe_lshift_func_uint16_t_u_s(((l_22[l_28][g_21][l_28] == (safe_rshift_func_uint16_t_u_s((g_60 , (safe_mod_func_int8_t_s_s(p_17, p_18))), l_88[1]))) > 0xBB8EBACA85E45CF3LL), 5))) != 0L), l_22[0][0][0]));
            }
        }
        for (l_31 = 0; (l_31 >= 0); l_31 -= 1)
        { 
            int8_t l_99 = 1L;
            int32_t l_123 = 0xE5449298L;
            p_16 ^= (safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(l_34[1], (safe_lshift_func_int16_t_s_s(l_96, (((((safe_add_func_int8_t_s_s(((g_60 = l_99) > l_99), 5UL)) < g_21) >= l_22[0][0][0]) < g_89) | l_100))))), 7));
            for (g_60 = 0; (g_60 <= 0); g_60 += 1)
            { 
                int i, j, k;
                g_113 = (((safe_mul_func_uint16_t_u_u(((((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((l_109 |= (safe_sub_func_uint32_t_u_u(l_22[l_31][g_60][l_31], l_88[1]))), ((((safe_div_func_int64_t_s_s(0x6C79296E56265DC7LL, p_18)) > p_18) && g_89) ^ l_99))), p_19)) , g_21) == p_17) < g_112), g_112)) | l_99) || l_99);
                l_123 = (safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((((l_118 , (safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((p_19 = ((((p_19 && ((p_18 && (0L && l_99)) , p_17)) | p_17) , g_56) & g_60)) && (-7L)) || l_34[1]), 1UL)), 0x5AL))) , g_113) >= (-9L)) && g_113), l_99)), 2));
            }
            for (g_113 = (-29); (g_113 != 55); ++g_113)
            { 
                int16_t l_128 = 0x1A53L;
                g_132 = (safe_add_func_uint8_t_u_u(l_128, (((safe_mul_func_uint16_t_u_u(((g_131 , ((0x86L < 0xAEL) , l_99)) >= g_60), l_109)) , 0UL) , g_112)));
            }
        }
    }
    g_136 = (safe_lshift_func_int8_t_s_s((~(-5L)), 4));
    g_137 = (-5L);
    return l_96;
}



static uint32_t  func_23(uint32_t  p_24, int32_t  p_25, uint8_t  p_26, int8_t  p_27)
{ 
    const uint64_t l_44[3] = {0x02F603F559CDE89CLL,0x02F603F559CDE89CLL,0x02F603F559CDE89CLL};
    int32_t l_45 = 0x19BA600AL;
    int32_t l_67 = (-1L);
    int i;
    l_45 = (((safe_rshift_func_int16_t_s_s((((safe_unary_minus_func_uint8_t_u(((safe_mod_func_uint32_t_u_u((1UL >= p_26), (((safe_div_func_uint16_t_u_u((((((safe_mod_func_int8_t_s_s((-7L), g_21)) > 0x63964E48L) && p_26) > (-1L)) && (-6L)), 0x5D3CL)) , g_21) , 0x6A91A76AL))) <= 0x2039L))) ^ 3UL) , p_26), g_21)) != l_44[0]) , g_21);
    l_67 ^= ((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((safe_div_func_int32_t_s_s(((g_21 , g_56) ^ (+(1UL >= ((p_26--) < ((safe_mod_func_int8_t_s_s((((((((safe_lshift_func_uint16_t_u_s(l_44[2], g_56)) == g_60) > (-1L)) < 0L) , g_21) , 8L) && (-1L)), 1UL)) > g_21))))), p_25)), 7)) , p_27), l_44[2])), l_45)) , p_27), 5)) ^ l_44[1]);
    l_45 = (safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_21 ^ (l_67 |= ((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((l_44[0] ^ l_44[0]), ((safe_add_func_int16_t_s_s(p_26, l_44[2])) && (-5L)))), 0x52E9AD701FB03350LL)) || 249UL))), p_24)), l_44[0])) || 9UL), l_44[0]));
    return p_25;
}



static const uint32_t  func_29(const int8_t  p_30)
{ 
    uint16_t l_32 = 0x61E3L;
    int32_t l_33 = 0x0F1FA6F6L;
    l_33 = l_32;
    return p_30;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_138[i], "g_138[i]", print_hash_value);

    }
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_140.f0, "g_140.f0", print_hash_value);
    transparent_crc(g_152.f0.f0, "g_152.f0.f0", print_hash_value);
    transparent_crc(g_152.f0.f1, "g_152.f0.f1", print_hash_value);
    transparent_crc(g_152.f0.f2, "g_152.f0.f2", print_hash_value);
    transparent_crc(g_152.f0.f3, "g_152.f0.f3", print_hash_value);
    transparent_crc(g_152.f0.f4, "g_152.f0.f4", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_157[i][j][k].f0, "g_157[i][j][k].f0", print_hash_value);
                transparent_crc(g_157[i][j][k].f1, "g_157[i][j][k].f1", print_hash_value);
                transparent_crc(g_157[i][j][k].f2, "g_157[i][j][k].f2", print_hash_value);
                transparent_crc(g_157[i][j][k].f3, "g_157[i][j][k].f3", print_hash_value);
                transparent_crc(g_157[i][j][k].f4, "g_157[i][j][k].f4", print_hash_value);
                transparent_crc(g_157[i][j][k].f5, "g_157[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_166, "g_166", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_182[i].f0, "g_182[i].f0", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
