// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cffe2ef7.c --- cctest case csmith_cffe2ef7 (csmith seed 3489541879)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb075240 */
/* @exp_ticks 0xa97 */
/* @sim_err 10.82 */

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

// Options:   -s 3489541879 -o /tmp/csmith_gen_edryt1dz/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int64_t  f0;
   const volatile int32_t  f1;
   volatile int8_t  f2;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
   int64_t  f1;
   struct S0  f2;
   volatile int32_t  f3;
   uint32_t  f4;
   int8_t  f5;
};

union U2 {
   int32_t  f0;
   volatile uint64_t  f1;
};

union U4 {
   int32_t  f0;
   volatile uint32_t  f1;
};


static int32_t g_2 = 0x3E9323D1L;
static uint32_t g_13 = 4UL;
static uint16_t g_29 = 0x87C4L;
static int32_t g_30 = 0L;
static int64_t g_44[4] = {7L,7L,7L,7L};
static union U2 g_64 = {0x33DF555AL};
static uint32_t g_79[4][1] = {{1UL},{1UL},{1UL},{1UL}};
static uint8_t g_82 = 255UL;
static uint64_t g_96 = 0xC62769A4A7B59292LL;
static volatile union U4 g_125 = {0xD47723E4L};
static volatile struct S1 g_130[1][1] = {{{0x457E9C8CL,-4L,{-1L,0xD964AFFBL,0xDCL},0x7877F705L,0x7A7083D2L,0xECL}}};



static int32_t  func_1(void);
static const int64_t  func_11(int64_t  p_12);
static uint8_t  func_32(uint32_t  p_33);
static union U2  func_41(int32_t  p_42);




static int32_t  func_1(void)
{ 
    int32_t l_21[4] = {0xA2F617A9L,0xA2F617A9L,0xA2F617A9L,0xA2F617A9L};
    uint32_t l_135 = 18446744073709551607UL;
    int i;
    for (g_2 = (-6); (g_2 <= (-28)); g_2 = safe_sub_func_uint32_t_u_u(g_2, 1))
    { 
        uint8_t l_14 = 0x8BL;
        int32_t l_22 = 0x865E1BFEL;
        g_30 = (safe_lshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(9UL, (safe_mod_func_int64_t_s_s((g_29 = (func_11((((g_13 = 0x8CL) || (l_14 || ((l_22 ^= (safe_mod_func_int16_t_s_s((((((safe_sub_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_14 && g_2), l_21[0])), g_2)) || 1UL) == 0UL) > l_21[0]) >= g_13), g_2))) && g_2))) != g_2)) && g_13)), l_14)))), 3));
        l_21[1] &= ((~func_32((safe_div_func_uint64_t_u_u(g_29, (-6L))))) || 255UL);
    }
    g_130[0][0].f3 ^= 4L;
    return l_135;
}



static const int64_t  func_11(int64_t  p_12)
{ 
    int32_t l_25 = 1L;
    for (g_13 = 19; (g_13 <= 30); g_13 = safe_add_func_int64_t_s_s(g_13, 5))
    { 
        uint64_t l_26 = 0x5B676BD76DF3E2E1LL;
        l_26++;
    }
    return p_12;
}



static uint8_t  func_32(uint32_t  p_33)
{ 
    int16_t l_36[5][3][1] = {{{0L},{0L},{0xC1CCL}},{{0L},{0L},{0xC1CCL}},{{0L},{0L},{0xC1CCL}},{{0L},{0L},{0xC1CCL}},{{0L},{0L},{0xC1CCL}}};
    int32_t l_45 = 0x75DAE11CL;
    int32_t l_69 = (-10L);
    uint32_t l_113 = 0x0329EC22L;
    int i, j, k;
    for (g_29 = 0; (g_29 <= 0); g_29 += 1)
    { 
        uint16_t l_43 = 0x341AL;
        int32_t l_65 = 1L;
        int32_t l_70 = 0xAA0C7D0BL;
        int32_t l_97 = 2L;
        uint64_t l_109 = 18446744073709551615UL;
        if ((safe_mod_func_int16_t_s_s(0L, (l_65 = (safe_mul_func_uint16_t_u_u((func_41(((l_45 = (g_44[1] |= (l_43 <= g_30))) , (g_30 != p_33))) , p_33), l_43))))))
        { 
            int64_t l_66 = 0x453288EE1EFB40ACLL;
            l_65 = (l_66 , g_13);
        }
        else
        { 
            return l_65;
        }
        for (l_65 = 0; (l_65 <= 0); l_65 += 1)
        { 
            int32_t l_73 = 0x839B4770L;
            int32_t l_75 = (-1L);
            int32_t l_78 = 0x5B987658L;
            for (g_13 = 0; (g_13 <= 0); g_13 += 1)
            { 
                int32_t l_74 = 0x4B34BCD0L;
                int i, j, k;
                l_75 = ((l_36[(g_29 + 4)][(g_13 + 1)][g_29] | ((safe_rshift_func_uint16_t_u_u((l_74 = ((l_45 ^= (l_70 = l_69)) ^ ((safe_div_func_int64_t_s_s((l_36[(g_29 + 4)][(g_13 + 1)][g_29] != (((l_73 = (g_30 == l_73)) ^ 2L) == g_13)), p_33)) > 0UL))), 2)) >= l_75)) ^ g_44[1]);
                l_70 &= 0x01F68849L;
            }
            if ((safe_add_func_int32_t_s_s((((g_82 &= (l_73 >= ((l_75 == g_30) < (g_79[3][0]++)))) != ((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u(((l_70 = (!(safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u((g_96 |= (safe_add_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(18446744073709551615UL, g_44[3])), 0xF40E302FL))), p_33)), 1)))) & p_33), 0)) || 0x6C0CD1CBL), g_30)) , g_29)) | p_33), 0x80AFD421L)))
            { 
                uint8_t l_98 = 0xE4L;
                int32_t l_105 = 5L;
                ++l_98;
                l_78 ^= (safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((g_82 = p_33) >= (-1L)), (l_105 = 0L))), (l_75 = (((((+5L) ^ l_70) != 0x3ABF990BD688696BLL) <= p_33) , p_33))));
            }
            else
            { 
                int8_t l_112 = (-1L);
                int32_t l_114[2][5][3] = {{{0xB2DC29D9L,0xB2DC29D9L,(-7L)},{(-1L),(-10L),(-7L)},{(-10L),(-1L),(-7L)},{0xB2DC29D9L,0xB2DC29D9L,(-7L)},{(-1L),(-10L),(-7L)}},{{(-10L),(-1L),(-7L)},{0x212A48E7L,0x212A48E7L,0xB2DC29D9L},{0x90955184L,0xB5A7EB3EL,0xB2DC29D9L},{0xB5A7EB3EL,0x90955184L,0xB2DC29D9L},{0x212A48E7L,0x212A48E7L,0xB2DC29D9L}}};
                int i, j, k;
                l_114[1][1][1] = (safe_add_func_int64_t_s_s(l_109, ((g_29 >= (safe_add_func_int64_t_s_s(((l_75 = (l_112 | ((l_69 = p_33) , g_44[1]))) ^ p_33), 0x005044EF0715EAD2LL))) & l_113)));
                g_64.f0 = ((safe_rshift_func_uint8_t_u_s((l_114[0][4][1] & (p_33 , (safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((g_96 = g_64.f0) <= l_113), l_114[1][1][1])) == p_33), p_33)), 0x47L)))), p_33)) & l_75);
                g_64.f0 = (safe_mod_func_uint8_t_u_u(248UL, 1UL));
            }
            l_97 ^= (g_125 , ((((safe_add_func_uint32_t_u_u(0xCAD3CECDL, ((safe_lshift_func_int8_t_s_s(g_125.f1, 1)) <= (g_30 > p_33)))) && p_33) & p_33) > 0x7EF2L));
        }
    }
    g_30 = ((((g_130[0][0] , (safe_mul_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((g_79[3][0] && g_13), p_33)) != g_29), g_64.f0))) ^ 0x7E66CDF1D218BD48LL) | g_2) < 1UL);
    return p_33;
}



static union U2  func_41(int32_t  p_42)
{ 
    uint32_t l_46 = 0x69E0D944L;
    int32_t l_48 = 0L;
    int32_t l_60 = 0x49123D22L;
    int32_t l_61 = 0x64A9B53AL;
    l_46 = g_29;
    l_48 = (~l_46);
    for (l_48 = (-18); (l_48 <= 4); l_48 = safe_add_func_int8_t_s_s(l_48, 1))
    { 
        uint32_t l_59 = 8UL;
        g_30 = (safe_lshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(l_48, (safe_add_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((p_42 , (p_42 > ((((p_42 == l_59) < l_46) , l_59) && 0x0CL))), p_42)) || 0x1E05BF5EL), (-1L))))), 6));
        l_61 = (g_30 = (0xEEDF2191L > (g_13--)));
    }
    return g_64;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_44[i], "g_44[i]", print_hash_value);

    }
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_79[i][j], "g_79[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_125.f1, "g_125.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_130[i][j].f0, "g_130[i][j].f0", print_hash_value);
            transparent_crc(g_130[i][j].f1, "g_130[i][j].f1", print_hash_value);
            transparent_crc(g_130[i][j].f2.f0, "g_130[i][j].f2.f0", print_hash_value);
            transparent_crc(g_130[i][j].f2.f1, "g_130[i][j].f2.f1", print_hash_value);
            transparent_crc(g_130[i][j].f2.f2, "g_130[i][j].f2.f2", print_hash_value);
            transparent_crc(g_130[i][j].f3, "g_130[i][j].f3", print_hash_value);
            transparent_crc(g_130[i][j].f4, "g_130[i][j].f4", print_hash_value);
            transparent_crc(g_130[i][j].f5, "g_130[i][j].f5", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
