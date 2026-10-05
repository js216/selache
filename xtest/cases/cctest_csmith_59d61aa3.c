// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_59d61aa3.c --- cctest case csmith_59d61aa3 (csmith seed 1507203747)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5fd4c24 */
/* @exp_ticks 0x1bb2 */
/* @sim_err 2.49 */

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

// Options:   -s 1507203747 -o /tmp/csmith_gen_ejybxhsp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int16_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint8_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   struct S1  f1;
   struct S0  f2;
   uint32_t  f3;
};

union U3 {
   uint8_t  f0;
   uint64_t  f1;
};

union U4 {
   const uint32_t  f0;
   struct S0  f1;
   struct S0  f2;
};

union U5 {
   uint32_t  f0;
   int8_t  f1;
   struct S0  f2;
   struct S0  f3;
};


static int32_t g_2 = 0xFBA1A4D6L;
static union U5 g_24 = {18446744073709551615UL};
static uint32_t g_25 = 0xA3E8F088L;
static int16_t g_68 = (-6L);
static uint32_t g_81 = 0UL;
static int16_t g_84 = 0xDC86L;
static uint32_t g_86[4][1] = {{0x195D318EL},{0x195D318EL},{0x195D318EL},{0x195D318EL}};
static uint16_t g_105 = 65526UL;
static int32_t g_108 = 0x3BB3A51FL;
static uint32_t g_109 = 5UL;
static int16_t g_125 = 3L;
static int16_t g_126 = (-1L);
static uint32_t g_127[3] = {1UL,1UL,1UL};
static union U4 g_137 = {1UL};
static int32_t g_138 = 0x7D5910F1L;
static int8_t g_150 = 7L;
static struct S1 g_180 = {0UL,0x4B6EL};
static int32_t g_181 = (-1L);
static int8_t g_191 = 0xD4L;
static uint16_t g_192[5][1] = {{0x984FL},{0x984FL},{0x984FL},{0x984FL},{0x984FL}};
static struct S0 g_220[3][3][5] = {{{{0x61F7A47DL,6L,0UL},{-8L,0x7CDCL,255UL},{-8L,0x7CDCL,255UL},{0x61F7A47DL,6L,0UL},{0x61F7A47DL,6L,0UL}},{{0x5445FD2DL,0L,0x3EL},{-1L,1L,0xF3L},{0x5445FD2DL,0L,0x3EL},{-1L,1L,0xF3L},{0x5445FD2DL,0L,0x3EL}},{{0x61F7A47DL,6L,0UL},{0x61F7A47DL,6L,0UL},{-8L,0x7CDCL,255UL},{-8L,0x7CDCL,255UL},{0x61F7A47DL,6L,0UL}}},{{{0x45000E2DL,0x6BE5L,250UL},{-1L,1L,0xF3L},{0x45000E2DL,0x6BE5L,250UL},{-1L,1L,0xF3L},{0x45000E2DL,0x6BE5L,250UL}},{{0x61F7A47DL,6L,0UL},{-8L,0x7CDCL,255UL},{-8L,0x7CDCL,255UL},{0x61F7A47DL,6L,0UL},{0x61F7A47DL,6L,0UL}},{{0x5445FD2DL,0L,0x3EL},{-1L,1L,0xF3L},{0x5445FD2DL,0L,0x3EL},{-1L,1L,0xF3L},{0x5445FD2DL,0L,0x3EL}}},{{{0x61F7A47DL,6L,0UL},{0x61F7A47DL,6L,0UL},{-8L,0x7CDCL,255UL},{-8L,0x7CDCL,255UL},{0x61F7A47DL,6L,0UL}},{{0x45000E2DL,0x6BE5L,250UL},{-1L,1L,0xF3L},{0x45000E2DL,0x6BE5L,250UL},{-1L,1L,0xF3L},{0x45000E2DL,0x6BE5L,250UL}},{{0x61F7A47DL,6L,0UL},{-8L,0x7CDCL,255UL},{-8L,0x7CDCL,255UL},{0x61F7A47DL,6L,0UL},{0x61F7A47DL,6L,0UL}}}};
static union U3 g_248 = {4UL};
static union U2 g_255 = {-1L};



static struct S0  func_1(void);
static uint16_t  func_7(union U4  p_8);
static union U4  func_9(union U5  p_10, union U4  p_11, const uint8_t  p_12, int16_t  p_13, uint16_t  p_14);
static union U5  func_15(const int32_t  p_16, uint32_t  p_17, int32_t  p_18, union U4  p_19);




static struct S0  func_1(void)
{ 
    const int16_t l_20 = 0xC054L;
    union U4 l_26 = {0UL};
    struct S0 l_239 = {0x9854512FL,0x8B41L,255UL};
    int8_t l_249 = 0x6DL;
    for (g_2 = 0; (g_2 == 28); g_2 = safe_add_func_int32_t_s_s(g_2, 1))
    { 
        int64_t l_23 = 0x88A0193208AF066BLL;
        union U5 l_210 = {0xA6A7151EL};
        int8_t l_211[4] = {(-1L),(-1L),(-1L),(-1L)};
        struct S0 l_231[3] = {{0x480FA8BCL,-1L,0x98L},{0x480FA8BCL,-1L,0x98L},{0x480FA8BCL,-1L,0x98L}};
        int16_t l_238 = 0xF3C2L;
        int i;
        g_220[1][1][0] = (((safe_mul_func_uint16_t_u_u((((g_2 >= ((func_7(func_9((g_24 = (l_210 = func_15(l_20, (g_25 = (safe_add_func_int64_t_s_s(((l_23 < (g_24 , g_24.f0)) <= g_2), l_23))), g_24.f1, l_26))), l_26, g_126, l_211[1], g_180.f1)) , l_20) && l_211[1])) && 6L) & 0xB2F1L), l_20)) || g_126) , l_231[2]);
        for (l_210.f3.f1 = 0; (l_210.f3.f1 <= (-10)); l_210.f3.f1 = safe_sub_func_uint32_t_u_u(l_210.f3.f1, 1))
        { 
            uint32_t l_236 = 0x42BD7763L;
            int32_t l_237 = 0x7954E52FL;
            int32_t l_252 = 1L;
            for (l_23 = (-4); (l_23 >= (-17)); l_23 = safe_sub_func_uint64_t_u_u(l_23, 1))
            { 
                g_24.f3.f0 = (l_237 = l_236);
                g_220[1][1][0] = g_220[2][1][1];
                l_238 = 0x59A467DCL;
            }
            l_239 = l_239;
            g_138 ^= ((safe_mul_func_int16_t_s_s(((((l_252 ^= (((safe_rshift_func_int8_t_s_s((g_191 = (safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_248 , l_249), 7)), g_86[3][0]))), (g_150 = (safe_lshift_func_int16_t_s_u(l_239.f2, l_237))))) >= l_236) , 0x38D96ED3L)) >= g_125) && l_252) && l_231[2].f2), g_127[0])) != 0x821130A5L);
        }
        if (g_150)
            break;
    }
    for (g_24.f2.f1 = 0; (g_24.f2.f1 == 6); ++g_24.f2.f1)
    { 
        uint32_t l_258 = 1UL;
        int32_t l_259 = 0xD3730B57L;
        l_259 ^= (g_255 , ((g_81 & (l_249 > (safe_add_func_int16_t_s_s(g_191, l_258)))) ^ g_84));
        if (g_248.f0)
            break;
    }
    return g_220[2][2][2];
}



static uint16_t  func_7(union U4  p_8)
{ 
    uint64_t l_227[1];
    int i;
    for (i = 0; i < 1; i++)
        l_227[i] = 6UL;
    if (l_227[0])
    { 
        for (g_125 = 0; g_125 < 1; g_125 += 1)
        {
            l_227[g_125] = 0xA5B556FB2AC54307LL;
        }
    }
    else
    { 
        uint16_t l_228 = 0UL;
        g_108 ^= g_24.f0;
        ++l_228;
    }
    g_108 &= 0L;
    return g_192[2][0];
}



static union U4  func_9(union U5  p_10, union U4  p_11, const uint8_t  p_12, int16_t  p_13, uint16_t  p_14)
{ 
    uint32_t l_216[4][3] = {{1UL,1UL,1UL},{0x13D15A9CL,0xF869BC43L,0x13D15A9CL},{1UL,1UL,1UL},{0x13D15A9CL,0xF869BC43L,0x13D15A9CL}};
    int32_t l_217[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_217[i][j] = 0L;
    }
lbl_226:
    if ((((safe_lshift_func_int8_t_s_u((((((p_12 == 0x84F3L) , (p_10.f1 & (safe_mod_func_int16_t_s_s((l_217[1][0] = l_216[1][1]), p_13)))) , l_217[1][0]) == g_109) && p_10.f1), g_24.f0)) , g_180.f1) & l_216[2][2]))
    { 
        struct S0 l_221 = {0x9C66F5C5L,1L,1UL};
        for (g_81 = 0; (g_81 <= 51); g_81 = safe_add_func_int8_t_s_s(g_81, 8))
        { 
            int64_t l_224 = 1L;
            l_221 = g_220[2][2][2];
            p_10.f3.f0 = (safe_mod_func_uint64_t_u_u(g_220[2][2][2].f0, g_220[2][2][2].f2));
            l_224 &= (-1L);
        }
    }
    else
    { 
        struct S0 l_225[1][5] = {{{0xA90B8220L,0xB7ECL,249UL},{0xA90B8220L,0xB7ECL,249UL},{0xA90B8220L,0xB7ECL,249UL},{0xA90B8220L,0xB7ECL,249UL},{0xA90B8220L,0xB7ECL,249UL}}};
        int i, j;
        g_24.f2 = l_225[0][4];
    }
    g_108 ^= (l_216[3][2] >= l_217[0][0]);
    if (p_12)
        goto lbl_226;
    return g_137;
}



static union U5  func_15(const int32_t  p_16, uint32_t  p_17, int32_t  p_18, union U4  p_19)
{ 
    const uint16_t l_29 = 0xD4B0L;
    uint32_t l_48 = 4294967295UL;
    uint16_t l_50 = 65535UL;
    int32_t l_74 = 5L;
    uint8_t l_156 = 0x8AL;
    int32_t l_162 = 1L;
    struct S0 l_163[2][5][3] = {{{{1L,0xD8E2L,0x73L},{0x20E808E4L,0xAEF1L,247UL},{1L,0xD8E2L,0x73L}},{{-1L,0xBC7BL,5UL},{1L,0L,0x28L},{-1L,0xBC7BL,5UL}},{{1L,0xD8E2L,0x73L},{0x20E808E4L,0xAEF1L,247UL},{1L,0xD8E2L,0x73L}},{{-1L,0xBC7BL,5UL},{1L,0L,0x28L},{-1L,0xBC7BL,5UL}},{{1L,0xD8E2L,0x73L},{0x20E808E4L,0xAEF1L,247UL},{1L,0xD8E2L,0x73L}}},{{{-1L,0xBC7BL,5UL},{1L,0L,0x28L},{-1L,0xBC7BL,5UL}},{{1L,0xD8E2L,0x73L},{0x20E808E4L,0xAEF1L,247UL},{1L,0xD8E2L,0x73L}},{{-1L,0xBC7BL,5UL},{1L,0L,0x28L},{-1L,0xBC7BL,5UL}},{{1L,0xD8E2L,0x73L},{0x20E808E4L,0xAEF1L,247UL},{1L,0xD8E2L,0x73L}},{{-1L,0xBC7BL,5UL},{1L,0L,0x28L},{-1L,0xBC7BL,5UL}}}};
    union U5 l_164 = {18446744073709551609UL};
    int8_t l_208[1][5][2] = {{{0xB8L,0xB8L},{0xB8L,0xB8L},{0xB8L,0xB8L},{0xB8L,0xB8L},{0xB8L,0xB8L}}};
    int32_t l_209[1][4][1] = {{{1L},{0xF1B04E51L},{1L},{0xF1B04E51L}}};
    int i, j, k;
    for (g_24.f1 = 0; (g_24.f1 == (-21)); g_24.f1 = safe_sub_func_int8_t_s_s(g_24.f1, 7))
    { 
        int32_t l_47 = 7L;
        int32_t l_71 = 0x10954028L;
        int32_t l_72 = 1L;
        const uint64_t l_73 = 2UL;
        const int32_t l_117[5][3] = {{(-1L),(-1L),7L},{0x34E6C7C9L,0x34E6C7C9L,7L},{(-1L),(-1L),6L},{1L,0x34E6C7C9L,1L},{1L,(-1L),0x34E6C7C9L}};
        int i, j;
        if (l_29)
        { 
            int64_t l_46 = 1L;
            int32_t l_49 = (-5L);
            p_18 |= (((((((((safe_sub_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(0xB7D4763CL, (safe_mul_func_int16_t_s_s(((safe_add_func_uint32_t_u_u((((safe_mod_func_int32_t_s_s((-1L), ((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_u(0x32L, (253UL == 0x76L))) || 0UL) > 7UL) != 0x45C5BB08L), p_16)) ^ l_46), 0x911CL)) ^ l_47))) != 0xAB81D4B4L) != 0xF7A3L), l_48)) ^ (-4L)), 7L)))) == 1UL), l_49)) , g_24.f1) == 1UL) <= 0xD4E2L) | g_24.f1) , l_49) > (-2L)) < l_50) < l_47);
            l_74 &= (+(safe_mod_func_int16_t_s_s((p_19.f2.f1 = ((((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((l_48 < ((safe_add_func_uint16_t_u_u(((((safe_add_func_int64_t_s_s(p_18, (safe_rshift_func_uint8_t_u_s((g_68 ^= p_19.f0), (safe_sub_func_int64_t_s_s((l_71 = 1L), l_47)))))) & p_17) | 65534UL) & g_2), 65527UL)) ^ p_17)), l_72)), 65526UL)), l_29)) <= 0L) , (-5L)) && l_73)), 0xA25EL)));
        }
        else
        { 
            uint32_t l_85 = 18446744073709551615UL;
            struct S0 l_107 = {-1L,-1L,0x98L};
            int64_t l_120 = 0x0E8DF19FB563853DLL;
            int8_t l_139 = 0x26L;
            g_86[3][0] &= ((p_16 == ((safe_rshift_func_uint8_t_u_s(((((safe_div_func_uint16_t_u_u(0xDD1EL, (safe_add_func_int32_t_s_s((g_84 = (((g_81 = p_19.f0) == (safe_lshift_func_uint16_t_u_s(l_48, p_18))) & 0L)), l_73)))) > 0L) > g_25) , p_16), 0)) <= l_85)) != l_47);
            if ((p_16 >= (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((l_71 & g_24.f1) & (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((!(safe_div_func_uint16_t_u_u((l_73 < (-6L)), p_16))), 0)), 0x4DL)), g_84))), p_18)), l_85)), 0x1609L))))
            { 
                uint8_t l_102 = 0x55L;
                ++l_102;
                if (p_18)
                    continue;
            }
            else
            { 
                uint64_t l_106 = 7UL;
                l_106 ^= (g_105 ^= g_86[2][0]);
                p_19.f1 = l_107;
                g_109--;
            }
            if ((safe_div_func_uint64_t_u_u(p_16, (255UL | ((l_107 , (safe_mod_func_uint8_t_u_u((p_17 || l_107.f0), l_72))) , 0UL)))))
            { 
                uint32_t l_116 = 0x3EEF21D7L;
                l_120 ^= (((l_116 == (l_117[2][1] >= (0x9EB2L < (safe_add_func_int16_t_s_s(((5UL < l_85) <= p_17), l_48))))) || l_116) , p_18);
                if (g_86[1][0])
                    continue;
                g_108 ^= 0xF58CCD7FL;
            }
            else
            { 
                int8_t l_155[2][4] = {{0x1DL,0x1DL,0x1DL,0x1DL},{0x1DL,0x1DL,0x1DL,0x1DL}};
                int i, j;
                l_139 = (((safe_mod_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s((++g_127[0]), 0)) || (safe_unary_minus_func_int8_t_s((safe_sub_func_uint64_t_u_u(g_109, (l_74 &= g_109)))))) && ((safe_sub_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((g_138 = (g_137 , l_50)), 1L)) != l_120), p_19.f0)) , p_19.f0)), 1L)) || p_17) == 0x12L);
                p_19.f1.f0 = (+(((g_25 |= ((l_71 = 65527UL) , (p_17 |= ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(p_16, 0xD6D572ACL)), ((g_150 = (safe_unary_minus_func_int8_t_s(0xD0L))) , g_108))) || 0x0F7197FEL), 5)), p_18)) , 9UL)))) & 0xDEB7D8DEL) && l_107.f1));
                l_74 |= ((g_150 == (safe_sub_func_int32_t_s_s(p_19.f0, (((safe_add_func_int64_t_s_s(l_155[1][0], l_156)) & l_155[0][1]) < 0x00A7L)))) , g_137.f0);
            }
        }
    }
    if (((((g_109 , (safe_lshift_func_int16_t_s_s(((l_74 , g_108) , (g_137.f1.f1 = (safe_add_func_int32_t_s_s((l_162 &= ((l_74 = (~0L)) || 0xFB42L)), l_48)))), 4))) > g_126) && 0xA9L) > p_16))
    { 
        g_137.f1 = l_163[0][1][1];
        return l_164;
    }
    else
    { 
        uint16_t l_165 = 3UL;
        int32_t l_182 = 5L;
        int32_t l_184 = 0x792124FAL;
        int32_t l_185[4];
        int i;
        for (i = 0; i < 4; i++)
            l_185[i] = 0x9ECA2F01L;
        if (((((0xC70FL || l_165) >= l_165) || (((p_17 | 4294967295UL) && 0x7AC7L) | l_165)) > g_25))
        { 
            struct S0 l_179 = {-5L,0x04E3L,0x3CL};
            g_138 = (((safe_add_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(p_18, (safe_lshift_func_uint8_t_u_s(0x7DL, 0)))), (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((+(g_181 = (safe_div_func_int64_t_s_s((((l_179 , (g_180 , 0x43F99B119ECE53CALL)) >= 0xB885A6906705FE35LL) <= 0UL), 0x4B9946C55172411ELL)))), p_19.f0)), g_25)))) || p_16) , g_127[0]);
        }
        else
        { 
            int16_t l_183 = 0xA1EAL;
            int32_t l_186 = (-5L);
            int32_t l_187 = 0x090713B0L;
            int32_t l_188 = 5L;
            int32_t l_189 = 0x277C611EL;
            int32_t l_190[1];
            int i;
            for (i = 0; i < 1; i++)
                l_190[i] = 0x6093782FL;
            g_192[0][0]--;
            p_18 = g_24.f1;
            g_108 ^= (l_162 = l_185[0]);
        }
    }
    l_74 ^= (l_163[0][1][1].f0 |= (0L <= (((!(safe_sub_func_uint32_t_u_u((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s(((l_156 , ((((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((0x1AD1L < (251UL | g_108)), g_127[2])), l_208[0][4][1])) > 0xB3L) < l_164.f1) <= l_48)) != 0x4BFDF757B935A7FELL), l_209[0][1][0])), g_86[3][0])) && g_68), g_127[0])), p_19.f0))) || 1L) | g_24.f1)));
    return l_164;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_86[i][j], "g_86[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_127[i], "g_127[i]", print_hash_value);

    }
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_180.f0, "g_180.f0", print_hash_value);
    transparent_crc(g_180.f1, "g_180.f1", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_192[i][j], "g_192[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_220[i][j][k].f0, "g_220[i][j][k].f0", print_hash_value);
                transparent_crc(g_220[i][j][k].f1, "g_220[i][j][k].f1", print_hash_value);
                transparent_crc(g_220[i][j][k].f2, "g_220[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_248.f0, "g_248.f0", print_hash_value);
    transparent_crc(g_255.f0, "g_255.f0", print_hash_value);
    transparent_crc(g_255.f1.f0, "g_255.f1.f0", print_hash_value);
    transparent_crc(g_255.f1.f1, "g_255.f1.f1", print_hash_value);
    transparent_crc(g_255.f3, "g_255.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
