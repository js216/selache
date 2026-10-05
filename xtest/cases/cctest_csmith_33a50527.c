// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_33a50527.c --- cctest case csmith_33a50527 (csmith seed 866452775)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7400f63 */
/* @exp_ticks 0x1c9c */
/* @sim_err 1.23 */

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

// Options:   -s 866452775 -o /tmp/csmith_gen_ar3womv1/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint16_t  f0;
   int16_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
   int8_t  f1;
   uint16_t  f2;
   uint8_t  f3;
   int8_t  f4;
   uint8_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile struct S0  f0;
};
#pragma pack(pop)

struct S4 {
   const struct S1  f0;
   struct S0  f1;
   struct S0  f2;
   const volatile struct S2  f3;
   uint16_t  f4;
   struct S1  f5;
};

struct S5 {
   const struct S0  f0;
   const uint8_t  f1;
   int64_t  f2;
   uint8_t  f3;
};

union U6 {
   int16_t  f0;
};


static volatile int32_t g_3 = 0xB6B0E1B1L;
static int32_t g_4 = (-3L);
static int32_t g_14 = 8L;
static int8_t g_50 = 0x37L;
static int16_t g_63 = 0L;
static union U6 g_65 = {5L};
static const volatile struct S2 g_69 = {{65533UL,0L,0x3552E296L}};
static volatile struct S2 g_70 = {{0UL,0x9E54L,0L}};
static int32_t g_88 = 0x0F54F738L;
static union U6 g_91 = {0xC063L};
static struct S1 g_92 = {0x7C3AC0F7L,9L,65531UL,0xA8L,0xB3L,0x97L};
static struct S0 g_93 = {0x28B5L,0x6827L,-1L};
static uint8_t g_116 = 1UL;
static struct S5 g_165 = {{0UL,-1L,0x49663287L},9UL,0x95B8FDA41C33414BLL,1UL};
static struct S4 g_167 = {{0L,0x5DL,0xAD9AL,0x0AL,1L,0xD1L},{1UL,0xCBE3L,0x3C274765L},{0x4E78L,4L,0xB7E9E4A8L},{{0x2E7CL,-1L,0xEC856863L}},0x1EF7L,{0L,0x46L,2UL,247UL,0x55L,251UL}};
static struct S0 g_183[1] = {{0xF944L,9L,1L}};
static struct S0 g_184 = {2UL,-3L,0L};
static volatile struct S0 g_189 = {65531UL,0xBB26L,0xBC1C9164L};
static struct S2 g_217 = {{0xDB9FL,0xB92EL,4L}};
static struct S2 g_218 = {{65533UL,-8L,-5L}};
static struct S0 g_219 = {0UL,0xB89AL,9L};
static int16_t g_220 = 0x2FDBL;
static struct S0 g_231 = {4UL,1L,-1L};
static const volatile struct S4 g_237[5] = {{{0L,0x59L,65529UL,0xD7L,0x6FL,1UL},{0x7A67L,0xB5E5L,-2L},{0x19A1L,0x12C2L,0L},{{6UL,6L,0xAA36CE90L}},0xBC56L,{0x785B64D1L,0xD4L,0xD529L,255UL,0x08L,255UL}},{{0L,0x59L,65529UL,0xD7L,0x6FL,1UL},{0x7A67L,0xB5E5L,-2L},{0x19A1L,0x12C2L,0L},{{6UL,6L,0xAA36CE90L}},0xBC56L,{0x785B64D1L,0xD4L,0xD529L,255UL,0x08L,255UL}},{{0L,0x59L,65529UL,0xD7L,0x6FL,1UL},{0x7A67L,0xB5E5L,-2L},{0x19A1L,0x12C2L,0L},{{6UL,6L,0xAA36CE90L}},0xBC56L,{0x785B64D1L,0xD4L,0xD529L,255UL,0x08L,255UL}},{{0L,0x59L,65529UL,0xD7L,0x6FL,1UL},{0x7A67L,0xB5E5L,-2L},{0x19A1L,0x12C2L,0L},{{6UL,6L,0xAA36CE90L}},0xBC56L,{0x785B64D1L,0xD4L,0xD529L,255UL,0x08L,255UL}},{{0L,0x59L,65529UL,0xD7L,0x6FL,1UL},{0x7A67L,0xB5E5L,-2L},{0x19A1L,0x12C2L,0L},{{6UL,6L,0xAA36CE90L}},0xBC56L,{0x785B64D1L,0xD4L,0xD529L,255UL,0x08L,255UL}}};



static uint8_t  func_1(void);
static struct S0  func_21(union U6  p_22);
static union U6  func_23(uint64_t  p_24, uint64_t  p_25, uint64_t  p_26, union U6  p_27, uint16_t  p_28);
static const uint8_t  func_37(int32_t  p_38, int8_t  p_39, const uint8_t  p_40, uint16_t  p_41, int32_t  p_42);




static uint8_t  func_1(void)
{ 
    uint32_t l_2[3];
    int32_t l_244 = 7L;
    int i;
    for (i = 0; i < 3; i++)
        l_2[i] = 0x82A10AA4L;
lbl_222:
    for (g_4 = 0; (g_4 <= 2); g_4 += 1)
    { 
        int i;
        g_3 = (safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(l_2[g_4], 3)), l_2[g_4]));
    }
    for (g_4 = (-14); (g_4 == 28); ++g_4)
    { 
        int32_t l_11 = 0x6A056EBFL;
        union U6 l_223 = {-1L};
        if (l_11)
            break;
        for (l_11 = (-17); (l_11 == 6); l_11 = safe_add_func_uint16_t_u_u(l_11, 3))
        { 
            uint32_t l_43 = 4294967291UL;
            uint8_t l_221[3];
            union U6 l_224[3] = {{0x8D9CL},{0x8D9CL},{0x8D9CL}};
            int16_t l_232 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_221[i] = 0xA9L;
            for (g_14 = 0; (g_14 <= (-13)); g_14--)
            { 
                int32_t l_64[3][2][3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_64[i][j][k] = 0x8E70E9EEL;
                    }
                }
                l_221[0] ^= (safe_add_func_uint32_t_u_u((((safe_sub_func_int16_t_s_s(((((g_220 ^= (func_21(func_23((l_2[2] && (safe_mod_func_int32_t_s_s(((safe_div_func_uint64_t_u_u(g_3, ((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(func_37(l_43, l_43, l_43, g_14, l_2[1]), l_64[2][0][0])) , g_63), g_14)) || 0x82L))) != 7L), g_14))), l_11, l_43, g_65, l_43)) , 0xCEL)) , l_43) , 0x87L) >= l_43), 65535UL)) == g_14) , g_50), g_167.f0.f1));
                if (g_167.f0.f3)
                    goto lbl_222;
                g_70.f0.f2 = ((l_224[2] = l_223) , 0xF6E79FCFL);
            }
            g_231.f2 = (safe_sub_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((7L == (0x0CF3850FL != (safe_mod_func_int8_t_s_s(1L, (g_231 , l_232))))), 0x55L)) & g_231.f1), l_223.f0));
        }
    }
    l_244 &= (safe_lshift_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(((g_237[4] , ((safe_add_func_uint32_t_u_u(g_237[4].f2.f2, ((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s((g_165.f2 = g_92.f4), (l_2[0] | g_167.f4))), 18446744073709551615UL)) && g_167.f2.f1))) , g_237[4].f0.f5)) != g_165.f3), l_2[1])) , 0x0AAFL), 15));
    return g_167.f0.f5;
}



static struct S0  func_21(union U6  p_22)
{ 
    uint32_t l_168 = 0UL;
    int32_t l_188 = 0x51AC1E00L;
    int32_t l_203 = (-1L);
lbl_187:
    g_167.f1.f2 = (g_167 , (0UL || (p_22.f0 , g_165.f2)));
    l_168 = 1L;
    for (g_165.f3 = (-7); (g_165.f3 == 26); g_165.f3 = safe_add_func_int64_t_s_s(g_165.f3, 5))
    { 
        uint16_t l_173 = 0UL;
        uint64_t l_204 = 0x7A042DA0BF8092ABLL;
        int32_t l_213 = 0xBF27C866L;
        if ((safe_sub_func_int16_t_s_s(l_173, (safe_div_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u((g_167.f0.f0 < (safe_unary_minus_func_uint32_t_u(0xD91B73B2L))), (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(0xE871L, g_167.f2.f0)), g_165.f0.f2)))) || l_168) <= p_22.f0), g_167.f0.f1)))))
        { 
            g_184 = g_183[0];
            for (g_165.f2 = (-17); (g_165.f2 != 27); g_165.f2 = safe_add_func_int16_t_s_s(g_165.f2, 4))
            { 
                if (l_173)
                    break;
                if (g_167.f5.f3)
                    goto lbl_187;
            }
        }
        else
        { 
            uint32_t l_190 = 0x6EEAA0BBL;
            int32_t l_207[2];
            int32_t l_208 = 0x0EF736EDL;
            int32_t l_216 = 0L;
            int i;
            for (i = 0; i < 2; i++)
                l_207[i] = 0L;
            if (l_173)
            { 
                l_188 = g_167.f5.f2;
            }
            else
            { 
                uint32_t l_212[1][1][2];
                int32_t l_214 = (-10L);
                uint16_t l_215 = 0xCB77L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_212[i][j][k] = 1UL;
                    }
                }
                g_189 = g_167.f3.f0;
                l_190--;
                l_216 ^= ((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(65535UL, p_22.f0)), ((((++l_204) , ((l_208 = (l_207[1] = p_22.f0)) && ((l_203 = ((safe_unary_minus_func_int64_t_s((safe_mul_func_int16_t_s_s((l_214 = (l_213 ^= (l_212[0][0][0] = ((0xED9F99F95BD74990LL > g_167.f1.f2) == l_207[1])))), 0xA9B9L)))) | 0x4EL)) ^ l_168))) > (-3L)) || p_22.f0))), l_215)) | g_167.f5.f5) >= g_167.f5.f3) == g_92.f1), 2)), l_190)) & l_168);
            }
        }
        g_218 = g_217;
        l_203 = p_22.f0;
    }
    return g_219;
}



static union U6  func_23(uint64_t  p_24, uint64_t  p_25, uint64_t  p_26, union U6  p_27, uint16_t  p_28)
{ 
    int32_t l_66[1];
    int32_t l_89 = (-1L);
    int32_t l_134[2];
    struct S1 l_135 = {0x4102D643L,0x31L,4UL,0xA8L,0x71L,0x8FL};
    int16_t l_158 = (-4L);
    int i;
    for (i = 0; i < 1; i++)
        l_66[i] = 0x0C330E0EL;
    for (i = 0; i < 2; i++)
        l_134[i] = 0x4B197733L;
    if (l_66[0])
    { 
        uint8_t l_80 = 255UL;
        int32_t l_87 = 1L;
        for (p_25 = 16; (p_25 >= 33); ++p_25)
        { 
            int8_t l_90 = 6L;
            g_70 = g_69;
            if (((safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(3L, ((safe_sub_func_uint8_t_u_u((((+(((safe_mod_func_int64_t_s_s(l_80, (safe_div_func_uint8_t_u_u((p_24 < (safe_mul_func_int16_t_s_s(((l_66[0] = (g_88 = (safe_lshift_func_int8_t_s_u((((-6L) == l_87) == g_3), g_65.f0)))) >= l_89), g_63))), l_89)))) <= 0xFC9DABC5L) & p_24)) , 0x8D362EA1E67E28F6LL) != l_90), g_65.f0)) < l_90))), 7)) , g_4))
            { 
                return g_91;
            }
            else
            { 
                g_92 = g_92;
            }
            g_93 = g_93;
        }
    }
    else
    { 
        uint32_t l_99 = 0UL;
        int32_t l_123 = (-10L);
        for (l_89 = 0; (l_89 < (-12)); l_89 = safe_sub_func_uint16_t_u_u(l_89, 5))
        { 
            int8_t l_130 = 0L;
            int32_t l_131[4];
            uint32_t l_159 = 18446744073709551611UL;
            int i;
            for (i = 0; i < 4; i++)
                l_131[i] = 2L;
            for (g_65.f0 = (-30); (g_65.f0 >= 19); g_65.f0++)
            { 
                int32_t l_117 = 7L;
                int32_t l_118 = 0x6012C46BL;
                l_99 |= (g_88 && (!p_26));
                g_88 ^= (safe_mod_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s((((((safe_add_func_int64_t_s_s((((((p_25++) < ((((safe_rshift_func_uint16_t_u_u((l_117 ^= (safe_mul_func_int8_t_s_s(((+((safe_lshift_func_int8_t_s_s((p_26 & p_26), l_99)) > (g_116 &= (safe_mod_func_uint64_t_u_u((255UL <= 1L), 0xB3148BB49DA01FE0LL))))) , g_92.f3), 0L))), p_26)) == g_70.f0.f2) & 0x3C057171L) == g_63)) != l_118) , 0L) ^ 0xE00E1E3E4B84AAFBLL), g_93.f1)) >= p_27.f0) & p_28) & 0L) ^ g_63))) < 1L) <= 0x64L), g_92.f3));
                if (l_118)
                    continue;
            }
            l_131[0] = ((safe_mod_func_int8_t_s_s((l_123 &= (safe_rshift_func_uint16_t_u_s(1UL, 0))), l_99)) && (p_27.f0 &= (g_93.f1 = ((safe_sub_func_uint16_t_u_u(g_92.f3, (l_130 = (safe_rshift_func_uint8_t_u_s((((l_66[0] = (safe_add_func_int16_t_s_s((g_91.f0 &= (p_26 <= g_69.f0.f0)), p_26))) | g_93.f1) || 0x45L), g_92.f2))))) == 0L))));
            if (((safe_mul_func_uint16_t_u_u(p_24, (g_92.f2 = (p_28 ^= l_134[1])))) >= (l_135 , (g_88 = ((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s((((safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_u(((((safe_mul_func_uint16_t_u_u((((safe_div_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s((g_91.f0 = ((safe_sub_func_int64_t_s_s(((((safe_add_func_int32_t_s_s(0L, l_135.f2)) == l_135.f1) == 0x0FL) , g_69.f0.f1), p_26)) , g_3)), 1L)) == g_92.f4) >= l_158), 8UL)) > 0x2AL) ^ 0x62BB9ADCDD51B90ALL), l_123)) && p_25) & p_24) == l_99), 1)) | p_24), l_131[2])), l_130)), p_26)) < l_130) | 9L), l_123)), p_25)) == l_159)))))
            { 
                l_123 = p_28;
                return p_27;
            }
            else
            { 
                int16_t l_162 = 0L;
                int32_t l_166 = (-10L);
                l_166 = ((0x8F37L ^ (safe_div_func_uint64_t_u_u(l_162, (((safe_rshift_func_uint8_t_u_u(g_92.f0, ((g_165 , g_70.f0.f0) <= g_91.f0))) | 4UL) , p_26)))) == 0xDD3FL);
            }
        }
    }
    return g_91;
}



static const uint8_t  func_37(int32_t  p_38, int8_t  p_39, const uint8_t  p_40, uint16_t  p_41, int32_t  p_42)
{ 
    uint32_t l_44 = 0x03AE5685L;
    int32_t l_45 = 0x0FEEA382L;
    union U6 l_54[3] = {{8L},{8L},{8L}};
    int i;
    l_45 |= l_44;
    g_63 &= (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u((g_50 = l_45), (g_14 | ((safe_mul_func_int8_t_s_s(((((safe_unary_minus_func_int8_t_s((l_54[0] , (safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s(g_4, g_14)), 7UL)) , g_14), l_54[0].f0)), l_45))))) , g_4) || 1UL) != g_14), 0xC6L)) > p_40)))), l_45));
    l_45 = g_4;
    return g_4;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_69.f0.f0, "g_69.f0.f0", print_hash_value);
    transparent_crc(g_69.f0.f1, "g_69.f0.f1", print_hash_value);
    transparent_crc(g_69.f0.f2, "g_69.f0.f2", print_hash_value);
    transparent_crc(g_70.f0.f0, "g_70.f0.f0", print_hash_value);
    transparent_crc(g_70.f0.f1, "g_70.f0.f1", print_hash_value);
    transparent_crc(g_70.f0.f2, "g_70.f0.f2", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_92.f0, "g_92.f0", print_hash_value);
    transparent_crc(g_92.f1, "g_92.f1", print_hash_value);
    transparent_crc(g_92.f2, "g_92.f2", print_hash_value);
    transparent_crc(g_92.f3, "g_92.f3", print_hash_value);
    transparent_crc(g_92.f4, "g_92.f4", print_hash_value);
    transparent_crc(g_92.f5, "g_92.f5", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_93.f2, "g_93.f2", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_165.f0.f0, "g_165.f0.f0", print_hash_value);
    transparent_crc(g_165.f0.f1, "g_165.f0.f1", print_hash_value);
    transparent_crc(g_165.f0.f2, "g_165.f0.f2", print_hash_value);
    transparent_crc(g_165.f1, "g_165.f1", print_hash_value);
    transparent_crc(g_165.f2, "g_165.f2", print_hash_value);
    transparent_crc(g_165.f3, "g_165.f3", print_hash_value);
    transparent_crc(g_167.f0.f0, "g_167.f0.f0", print_hash_value);
    transparent_crc(g_167.f0.f1, "g_167.f0.f1", print_hash_value);
    transparent_crc(g_167.f0.f2, "g_167.f0.f2", print_hash_value);
    transparent_crc(g_167.f0.f3, "g_167.f0.f3", print_hash_value);
    transparent_crc(g_167.f0.f4, "g_167.f0.f4", print_hash_value);
    transparent_crc(g_167.f0.f5, "g_167.f0.f5", print_hash_value);
    transparent_crc(g_167.f1.f0, "g_167.f1.f0", print_hash_value);
    transparent_crc(g_167.f1.f1, "g_167.f1.f1", print_hash_value);
    transparent_crc(g_167.f1.f2, "g_167.f1.f2", print_hash_value);
    transparent_crc(g_167.f2.f0, "g_167.f2.f0", print_hash_value);
    transparent_crc(g_167.f2.f1, "g_167.f2.f1", print_hash_value);
    transparent_crc(g_167.f2.f2, "g_167.f2.f2", print_hash_value);
    transparent_crc(g_167.f3.f0.f0, "g_167.f3.f0.f0", print_hash_value);
    transparent_crc(g_167.f3.f0.f1, "g_167.f3.f0.f1", print_hash_value);
    transparent_crc(g_167.f3.f0.f2, "g_167.f3.f0.f2", print_hash_value);
    transparent_crc(g_167.f4, "g_167.f4", print_hash_value);
    transparent_crc(g_167.f5.f0, "g_167.f5.f0", print_hash_value);
    transparent_crc(g_167.f5.f1, "g_167.f5.f1", print_hash_value);
    transparent_crc(g_167.f5.f2, "g_167.f5.f2", print_hash_value);
    transparent_crc(g_167.f5.f3, "g_167.f5.f3", print_hash_value);
    transparent_crc(g_167.f5.f4, "g_167.f5.f4", print_hash_value);
    transparent_crc(g_167.f5.f5, "g_167.f5.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_183[i].f0, "g_183[i].f0", print_hash_value);
        transparent_crc(g_183[i].f1, "g_183[i].f1", print_hash_value);
        transparent_crc(g_183[i].f2, "g_183[i].f2", print_hash_value);

    }
    transparent_crc(g_184.f0, "g_184.f0", print_hash_value);
    transparent_crc(g_184.f1, "g_184.f1", print_hash_value);
    transparent_crc(g_184.f2, "g_184.f2", print_hash_value);
    transparent_crc(g_189.f0, "g_189.f0", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_189.f2, "g_189.f2", print_hash_value);
    transparent_crc(g_217.f0.f0, "g_217.f0.f0", print_hash_value);
    transparent_crc(g_217.f0.f1, "g_217.f0.f1", print_hash_value);
    transparent_crc(g_217.f0.f2, "g_217.f0.f2", print_hash_value);
    transparent_crc(g_218.f0.f0, "g_218.f0.f0", print_hash_value);
    transparent_crc(g_218.f0.f1, "g_218.f0.f1", print_hash_value);
    transparent_crc(g_218.f0.f2, "g_218.f0.f2", print_hash_value);
    transparent_crc(g_219.f0, "g_219.f0", print_hash_value);
    transparent_crc(g_219.f1, "g_219.f1", print_hash_value);
    transparent_crc(g_219.f2, "g_219.f2", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_231.f0, "g_231.f0", print_hash_value);
    transparent_crc(g_231.f1, "g_231.f1", print_hash_value);
    transparent_crc(g_231.f2, "g_231.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_237[i].f0.f0, "g_237[i].f0.f0", print_hash_value);
        transparent_crc(g_237[i].f0.f1, "g_237[i].f0.f1", print_hash_value);
        transparent_crc(g_237[i].f0.f2, "g_237[i].f0.f2", print_hash_value);
        transparent_crc(g_237[i].f0.f3, "g_237[i].f0.f3", print_hash_value);
        transparent_crc(g_237[i].f0.f4, "g_237[i].f0.f4", print_hash_value);
        transparent_crc(g_237[i].f0.f5, "g_237[i].f0.f5", print_hash_value);
        transparent_crc(g_237[i].f1.f0, "g_237[i].f1.f0", print_hash_value);
        transparent_crc(g_237[i].f1.f1, "g_237[i].f1.f1", print_hash_value);
        transparent_crc(g_237[i].f1.f2, "g_237[i].f1.f2", print_hash_value);
        transparent_crc(g_237[i].f2.f0, "g_237[i].f2.f0", print_hash_value);
        transparent_crc(g_237[i].f2.f1, "g_237[i].f2.f1", print_hash_value);
        transparent_crc(g_237[i].f2.f2, "g_237[i].f2.f2", print_hash_value);
        transparent_crc(g_237[i].f3.f0.f0, "g_237[i].f3.f0.f0", print_hash_value);
        transparent_crc(g_237[i].f3.f0.f1, "g_237[i].f3.f0.f1", print_hash_value);
        transparent_crc(g_237[i].f3.f0.f2, "g_237[i].f3.f0.f2", print_hash_value);
        transparent_crc(g_237[i].f4, "g_237[i].f4", print_hash_value);
        transparent_crc(g_237[i].f5.f0, "g_237[i].f5.f0", print_hash_value);
        transparent_crc(g_237[i].f5.f1, "g_237[i].f5.f1", print_hash_value);
        transparent_crc(g_237[i].f5.f2, "g_237[i].f5.f2", print_hash_value);
        transparent_crc(g_237[i].f5.f3, "g_237[i].f5.f3", print_hash_value);
        transparent_crc(g_237[i].f5.f4, "g_237[i].f5.f4", print_hash_value);
        transparent_crc(g_237[i].f5.f5, "g_237[i].f5.f5", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
