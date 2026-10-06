// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_edb75e6c.c --- cctest case csmith_edb75e6c (csmith seed 3988217452)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x794c4bf9 */
/* @exp_ticks 0x114f */
/* @sim_err 8.30 */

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

// Options:   -s 3988217452 -o /tmp/csmith_gen_7_x51pu0/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   uint16_t  f1;
   volatile uint8_t  f2;
   int32_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile uint32_t  f0;
   uint16_t  f1;
   const int64_t  f2;
   uint16_t  f3;
   uint8_t  f4;
   uint64_t  f5;
};
#pragma pack(pop)

union U3 {
   volatile uint32_t  f0;
};


static volatile int32_t g_2 = 0x849F845DL;
static volatile int32_t g_3 = 0xF07B4BC6L;
static volatile int32_t g_4 = (-1L);
static volatile int32_t g_5 = 0xBEDEDB5CL;
static volatile int32_t g_6 = (-1L);
static int32_t g_7 = 0L;
static int32_t g_11 = 1L;
static uint32_t g_47 = 1UL;
static int16_t g_61 = 0x169BL;
static uint32_t g_90[4][5] = {{0x783651A3L,0x783651A3L,0x783651A3L,0x783651A3L,0x783651A3L},{6UL,0UL,6UL,0UL,6UL},{0x783651A3L,0x783651A3L,0x783651A3L,0x783651A3L,0x783651A3L},{6UL,0UL,6UL,0UL,6UL}};
static int16_t g_105 = 0x42B8L;
static uint32_t g_107 = 1UL;
static union U3 g_108 = {4294967295UL};
static union U3 g_109[5] = {{0x026DF2D4L},{0x026DF2D4L},{0x026DF2D4L},{0x026DF2D4L},{0x026DF2D4L}};
static volatile int32_t g_126 = 0x9FC80027L;
static uint64_t g_127 = 0UL;
static int16_t g_133 = 0x4EAFL;
static int16_t g_144 = (-1L);
static volatile int32_t g_148 = 0x906189FDL;
static uint16_t g_165 = 1UL;
static volatile struct S0 g_173 = {-1L,5UL,255UL,1L,0x7BD1CFCEL};
static int64_t g_176 = 6L;
static int32_t g_211 = 5L;
static volatile struct S1 g_226[5] = {{0x28DBC522L,0UL,1L,0xE895L,0xB2L,0xCD35E6B1BB55F120LL},{0x28DBC522L,0UL,1L,0xE895L,0xB2L,0xCD35E6B1BB55F120LL},{0x28DBC522L,0UL,1L,0xE895L,0xB2L,0xCD35E6B1BB55F120LL},{0x28DBC522L,0UL,1L,0xE895L,0xB2L,0xCD35E6B1BB55F120LL},{0x28DBC522L,0UL,1L,0xE895L,0xB2L,0xCD35E6B1BB55F120LL}};
static int32_t g_246 = 0x39D1B266L;
static struct S1 g_291 = {1UL,65528UL,0x3B88169B939C0F99LL,65535UL,255UL,0x55CF61EEE091D02ALL};



static uint16_t  func_1(void);
static int32_t  func_26(const uint16_t  p_27);
static union U3  func_28(int64_t  p_29, uint16_t  p_30, int32_t  p_31);
static uint16_t  func_39(int64_t  p_40, uint64_t  p_41);




static uint16_t  func_1(void)
{ 
    int64_t l_10[2][2] = {{0x0D193E0566A92721LL,0x0D193E0566A92721LL},{0x0D193E0566A92721LL,0x0D193E0566A92721LL}};
    int32_t l_146 = 1L;
    int32_t l_147 = (-1L);
    int32_t l_149 = 0xCB9C1B33L;
    uint8_t l_151[4];
    int32_t l_169 = 1L;
    int32_t l_265 = (-5L);
    uint16_t l_273 = 9UL;
    int i, j;
    for (i = 0; i < 4; i++)
        l_151[i] = 246UL;
    for (g_7 = (-2); (g_7 <= 28); g_7 = safe_add_func_uint8_t_u_u(g_7, 3))
    { 
        uint16_t l_17 = 1UL;
        int32_t l_150[5][2][2] = {{{0xC0CEF9D8L,0xC0CEF9D8L},{0x12C47553L,0xC0CEF9D8L}},{{0xC0CEF9D8L,0x12C47553L},{0xC0CEF9D8L,0xC0CEF9D8L}},{{0x12C47553L,0xC0CEF9D8L},{0xC0CEF9D8L,0x12C47553L}},{{0x12C47553L,0x12C47553L},{4L,0x12C47553L}},{{0x12C47553L,4L},{0x12C47553L,0x12C47553L}}};
        int i, j, k;
        for (g_11 = 0; (g_11 <= 1); g_11 += 1)
        { 
            uint32_t l_20 = 0x84EDC022L;
            int32_t l_21 = (-4L);
            int i, j;
            l_21 = ((l_10[g_11][g_11] >= (~18446744073709551609UL)) > (safe_rshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u(l_17, (safe_mul_func_uint8_t_u_u(((0x3A38D067L & l_20) != l_17), 7L)))) | l_17), g_3)));
        }
        for (l_17 = 0; (l_17 >= 24); l_17++)
        { 
            int64_t l_63 = 0x792D8C20E5E2E4BCLL;
            g_5 = (safe_div_func_int8_t_s_s(g_7, g_5));
            if (func_26((func_28(l_17, g_3, (!(safe_add_func_uint8_t_u_u((((((safe_div_func_uint64_t_u_u((((-3L) >= (safe_lshift_func_uint16_t_u_s(func_39((~(-8L)), g_11), l_63))) & 0x161DBFA2F9094207LL), g_11)) >= g_7) , g_61) <= g_11) & l_17), l_63)))) , g_4)))
            { 
                uint16_t l_132 = 7UL;
                if (g_107)
                    break;
                g_4 = (safe_add_func_uint16_t_u_u(l_132, ((g_11 | (g_133 = (l_132 , 0xD9L))) && g_126)));
            }
            else
            { 
                int32_t l_145 = 0xD7ADF186L;
                int32_t l_166 = 0x07C22732L;
                l_145 = (safe_mul_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(g_107, (safe_add_func_uint64_t_u_u((g_47 >= ((g_144 &= ((0UL & ((safe_lshift_func_uint16_t_u_s((((safe_div_func_int16_t_s_s(g_107, g_127)) <= (-5L)) , g_105), 14)) & 65535UL)) >= 0xBCA39D24L)) < (-1L))), 0UL)))) , 0x0035L) == g_47), l_10[1][0]));
                ++l_151[3];
                l_166 ^= ((g_165 = (((((safe_unary_minus_func_uint64_t_u((safe_add_func_uint16_t_u_u(((l_149 = (safe_div_func_int8_t_s_s(g_5, g_127))) >= (safe_sub_func_uint32_t_u_u((g_11 & (safe_add_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s(0x8640L, l_147)) | l_145) == 0x8C22D3DAL), 9UL))), g_47))), l_63)))) & g_105) == l_17) < 6L) , l_145)) != 0xD60BL);
            }
        }
        for (g_133 = 3; (g_133 >= 0); g_133 -= 1)
        { 
            int32_t l_170 = 0L;
            int i;
            l_146 &= (l_151[g_133] > l_151[0]);
            if ((safe_sub_func_uint32_t_u_u(l_169, (--g_90[0][4]))))
            { 
                l_147 = ((g_90[3][1] , (g_173 , (l_150[3][1][0] > 0x5034L))) ^ g_165);
            }
            else
            { 
                g_2 = ((safe_lshift_func_int16_t_s_u(((l_170 = 1L) , ((((l_150[3][1][0] > 0x52L) == g_127) < g_108.f0) >= g_176)), 4)) || g_133);
            }
            l_170 = g_90[3][0];
            for (l_17 = 0; (l_17 <= 1); l_17 += 1)
            { 
                int i, j;
                return l_10[l_17][l_17];
            }
        }
    }
    g_11 = 0xBF566147L;
    if (((+l_146) || (((safe_rshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((1L ^ (safe_mul_func_uint8_t_u_u(l_146, (safe_mod_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((((((l_10[1][1] & (-1L)) > g_173.f1) < l_147) <= g_127) != g_11), g_144)), l_146))))), l_146)), l_147)) | 0x71E2B228E054C286LL) , g_127)))
    { 
        uint32_t l_188 = 1UL;
        int32_t l_243 = 0xFAA40F04L;
        int32_t l_244[4];
        int32_t l_247 = 6L;
        int32_t l_248[1];
        int16_t l_271 = (-7L);
        int i;
        for (i = 0; i < 4; i++)
            l_244[i] = 1L;
        for (i = 0; i < 1; i++)
            l_248[i] = (-1L);
        if ((g_173 , ((g_5 , l_188) >= (g_144 <= 0UL))))
        { 
            int16_t l_236 = 0x6674L;
            for (l_147 = 3; (l_147 >= 1); l_147 -= 1)
            { 
                int32_t l_209 = 1L;
                g_3 = (safe_sub_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((g_211 = (safe_add_func_uint8_t_u_u((~(((((--g_90[3][1]) > ((safe_add_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_add_func_int8_t_s_s(((g_176 ^= (g_126 == ((safe_add_func_int8_t_s_s((0xF4294B59A6631785LL >= (safe_sub_func_int16_t_s_s((g_105 |= (~l_209)), (((safe_unary_minus_func_int16_t_s(((((l_209 , g_165) || 0x0D5D7125C51E81E1LL) & 0UL) ^ l_209))) , g_127) | 0UL)))), g_144)) , 0xEBD88DAB54255659LL))) >= l_147), 252UL)) == g_165), 5)) <= 0x6A95B5F3L), (-1L))) > l_188)) || 0x952AL) , l_209) < 255UL)), 0UL))) == 0x37L), l_209)), 7UL));
                l_146 = (safe_add_func_int8_t_s_s((+g_109[4].f0), 3UL));
            }
            for (g_165 = 0; (g_165 != 46); ++g_165)
            { 
                uint32_t l_237[1][4][4] = {{{0x3B074974L,0x3B074974L,0x3B074974L,0x3B074974L},{0x3B074974L,0x3B074974L,0x3B074974L,0x3B074974L},{0x3B074974L,0x3B074974L,0x3B074974L,0x3B074974L},{0x3B074974L,0x3B074974L,0x3B074974L,0x3B074974L}}};
                int i, j, k;
                g_7 = (safe_mul_func_uint8_t_u_u((g_108.f0 && ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((g_226[3] , (((safe_add_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s(((~(l_236 || 0x56941D11L)) & g_47), g_226[3].f3)), 1)), 0xBFL)), l_188)) | 0L) != g_7)))), l_237[0][0][0])), g_107)), 4)) , g_173.f4)), g_211));
                if (l_10[1][0])
                    continue;
            }
            if ((((((l_169 ^ (l_236 == ((-3L) != l_236))) >= 0x0EEFL) && 0xF6D4L) != g_61) <= 2UL))
            { 
                int8_t l_242[5][3] = {{(-10L),0x9BL,0x9BL},{0x27L,0x9BL,(-1L)},{1L,(-10L),(-1L)},{0x27L,0x27L,(-1L)},{(-10L),1L,(-1L)}};
                int32_t l_245 = 0x3F1D640AL;
                int i, j;
                l_247 = (((l_147 = ((g_3 < ((safe_mod_func_uint8_t_u_u(((g_246 = (((safe_add_func_uint32_t_u_u(l_188, ((l_149 = (l_243 = (l_242[3][2] = g_133))) & (l_244[3] != 0x1618L)))) >= l_245) ^ g_90[2][4])) >= l_244[0]), 7UL)) < l_147)) & 0xF5E1L)) <= g_211) < g_90[2][4]);
            }
            else
            { 
                int8_t l_253 = 0L;
                int32_t l_266 = 2L;
                l_248[0] &= l_236;
                g_6 = (((((safe_sub_func_uint64_t_u_u((l_253 || (+l_248[0])), l_149)) || (-1L)) || g_3) >= 0L) & 0x8827L);
                l_266 |= (safe_mod_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((g_176 ^= (((safe_lshift_func_uint16_t_u_s(1UL, l_253)) || (((g_211 &= (safe_mul_func_int16_t_s_s((0x648DL & (l_147 = (safe_add_func_uint16_t_u_u(((((((((g_133 < 0L) <= g_226[3].f5) , g_226[3].f5) & l_236) , g_226[3].f0) == g_107) > 0xF6L) , g_226[3].f1), 3UL)))), 0xEC9FL))) | g_61) > l_265)) ^ 0x7AL)), l_253)) && l_244[0]) & (-2L)), 0x38L));
            }
        }
        else
        { 
            for (g_211 = 0; (g_211 != (-7)); g_211 = safe_sub_func_int32_t_s_s(g_211, 7))
            { 
                return l_248[0];
            }
            g_7 = ((l_248[0] &= (safe_mod_func_uint64_t_u_u(((g_105 = (l_247 >= 3UL)) | g_61), ((0xBAC9F7DFL & l_271) | l_149)))) || g_2);
            return l_147;
        }
    }
    else
    { 
        int8_t l_290 = 0x7DL;
        for (g_61 = 0; (g_61 <= 1); g_61 += 1)
        { 
            int16_t l_272 = 8L;
            g_211 = l_272;
            for (l_147 = 0; (l_147 <= 3); l_147 += 1)
            { 
                uint32_t l_289[3];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_289[i] = 1UL;
                if (l_10[g_61][g_61])
                    break;
                ++l_273;
                g_3 = ((((safe_rshift_func_int16_t_s_u((((((((((safe_sub_func_int8_t_s_s(((+(0x2C53580D671F37E9LL != 1L)) || (safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((65534UL | (safe_add_func_int16_t_s_s(l_289[1], l_290))) || g_105) > l_10[g_61][g_61]), 2L)), g_133)), l_290))), 0x8BL)) && 1L) <= l_290) <= l_290) , g_291) , l_151[3]) > l_272) , g_133) < g_61), 9)) >= l_272) , l_272) == l_149);
            }
        }
        return l_273;
    }
    return l_273;
}



static int32_t  func_26(const uint16_t  p_27)
{ 
    uint8_t l_120 = 1UL;
    int32_t l_121[3];
    int i;
    for (i = 0; i < 3; i++)
        l_121[i] = 1L;
    g_5 &= (safe_add_func_int16_t_s_s((((safe_div_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((safe_sub_func_int32_t_s_s((g_11 = ((safe_mul_func_int16_t_s_s(0x74EAL, (g_90[2][4] != (l_120 |= 18446744073709551609UL)))) , 0xF6744ED4L)), p_27)), (-3L))), p_27)) , p_27) || p_27), l_121[0]));
    for (g_11 = 18; (g_11 >= (-15)); g_11--)
    { 
        int32_t l_124 = 0x2763D230L;
        int32_t l_125[1][2][5] = {{{0x8D7F8389L,0x8D7F8389L,0x27CDBDB1L,0x8D7F8389L,0x8D7F8389L},{0x0F805AAAL,0x8D7F8389L,0x0F805AAAL,0x0F805AAAL,0x8D7F8389L}}};
        int i, j, k;
        g_127--;
    }
    return l_121[0];
}



static union U3  func_28(int64_t  p_29, uint16_t  p_30, int32_t  p_31)
{ 
    int64_t l_66 = 0xFFABE4BCA0F96394LL;
    int32_t l_69 = 1L;
    int32_t l_71 = (-9L);
    int32_t l_73 = 0xB44E9334L;
    int32_t l_75 = (-1L);
    int32_t l_76 = 0L;
    int32_t l_77[4];
    uint64_t l_78[4][5][1] = {{{0x0CE74433A031552ALL},{0x6C0C0825FC64312FLL},{0x0CE74433A031552ALL},{18446744073709551611UL},{0x2ABA01C9AC7196A4LL}},{{18446744073709551611UL},{0x0CE74433A031552ALL},{0x6C0C0825FC64312FLL},{0x0CE74433A031552ALL},{18446744073709551611UL}},{{0x2ABA01C9AC7196A4LL},{18446744073709551611UL},{0x0CE74433A031552ALL},{0x6C0C0825FC64312FLL},{0x0CE74433A031552ALL}},{{18446744073709551611UL},{0x2ABA01C9AC7196A4LL},{18446744073709551611UL},{0x0CE74433A031552ALL},{0x6C0C0825FC64312FLL}}};
    uint16_t l_85[4][1] = {{0UL},{0xF859L},{0UL},{0xF859L}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_77[i] = 0x73BB8476L;
    for (p_29 = 0; (p_29 == 15); p_29 = safe_add_func_int16_t_s_s(p_29, 9))
    { 
        int32_t l_67 = 0x2642A2CAL;
        int32_t l_68 = (-4L);
        int32_t l_70 = (-1L);
        int32_t l_72 = 0x1BFD6FFBL;
        int32_t l_74[4][4][2] = {{{4L,0xCB45490AL},{4L,(-10L)},{1L,(-10L)},{4L,0xCB45490AL}},{{4L,(-10L)},{1L,(-10L)},{4L,0xCB45490AL},{4L,(-10L)}},{{1L,(-10L)},{4L,0xCB45490AL},{4L,(-10L)},{1L,(-10L)}},{{4L,0xCB45490AL},{4L,(-10L)},{1L,(-10L)},{4L,0xCB45490AL}}};
        int i, j, k;
        --l_78[2][3][0];
        g_5 = (l_74[1][1][1] , (safe_lshift_func_uint16_t_u_u((p_30 = g_7), (l_75 &= ((safe_sub_func_int32_t_s_s(l_85[0][0], ((safe_add_func_int64_t_s_s((((safe_mod_func_uint64_t_u_u((g_90[2][4] &= l_66), p_31)) , 0xB3FDL) < p_29), 0xC6F6B910F8796DE1LL)) , p_29))) , 0x28C6L)))));
        for (l_67 = 5; (l_67 <= (-10)); l_67 = safe_sub_func_int32_t_s_s(l_67, 9))
        { 
            const int32_t l_104 = (-5L);
            int32_t l_106 = 0x9CD2C718L;
            if ((g_107 &= (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((safe_add_func_int64_t_s_s(g_6, (((((g_7 || (l_106 = ((g_105 = (safe_div_func_int8_t_s_s((l_74[2][2][0] ^ (safe_unary_minus_func_uint32_t_u((((safe_mod_func_int16_t_s_s(((l_75 = 0x54CDCAC1L) | g_47), l_104)) == 3L) || l_68)))), (-6L)))) ^ l_77[3]))) | g_61) , p_30) & l_78[1][2][0]) ^ g_61))) , p_31), l_70)), g_11))))
            { 
                return g_108;
            }
            else
            { 
                return g_108;
            }
        }
    }
    return g_109[4];
}



static uint16_t  func_39(int64_t  p_40, uint64_t  p_41)
{ 
    int8_t l_43 = 0xE7L;
    int32_t l_46 = (-1L);
    int32_t l_56 = (-7L);
    int32_t l_62 = (-3L);
    l_43 &= p_41;
    l_62 ^= (safe_sub_func_int16_t_s_s(p_41, (((++g_47) == ((safe_mod_func_uint32_t_u_u(((((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_u((l_46 >= (l_56 ^= g_7)), 12)) == (g_61 = (safe_rshift_func_int8_t_s_s(((safe_add_func_int8_t_s_s(l_43, g_11)) && g_11), 7)))), 0x9335309F33D48A24LL)) & l_46) && l_43) > l_46), (-3L))) ^ 9UL)) , g_7)));
    return g_47;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_90[i][j], "g_90[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_109[i].f0, "g_109[i].f0", print_hash_value);

    }
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_173.f0, "g_173.f0", print_hash_value);
    transparent_crc(g_173.f1, "g_173.f1", print_hash_value);
    transparent_crc(g_173.f2, "g_173.f2", print_hash_value);
    transparent_crc(g_173.f3, "g_173.f3", print_hash_value);
    transparent_crc(g_173.f4, "g_173.f4", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_226[i].f0, "g_226[i].f0", print_hash_value);
        transparent_crc(g_226[i].f1, "g_226[i].f1", print_hash_value);
        transparent_crc(g_226[i].f2, "g_226[i].f2", print_hash_value);
        transparent_crc(g_226[i].f3, "g_226[i].f3", print_hash_value);
        transparent_crc(g_226[i].f4, "g_226[i].f4", print_hash_value);
        transparent_crc(g_226[i].f5, "g_226[i].f5", print_hash_value);

    }
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_291.f0, "g_291.f0", print_hash_value);
    transparent_crc(g_291.f1, "g_291.f1", print_hash_value);
    transparent_crc(g_291.f2, "g_291.f2", print_hash_value);
    transparent_crc(g_291.f3, "g_291.f3", print_hash_value);
    transparent_crc(g_291.f4, "g_291.f4", print_hash_value);
    transparent_crc(g_291.f5, "g_291.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
