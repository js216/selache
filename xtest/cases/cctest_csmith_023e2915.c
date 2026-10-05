// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_023e2915.c --- cctest case csmith_023e2915 (csmith seed 37628181)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x636f9fe9 */
/* @exp_ticks 0x104d */
/* @sim_err 4.14 */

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

// Options:   -s 37628181 -o /tmp/csmith_gen_3v_qqlw1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
   int64_t  f1;
   struct S0  f2;
};


static int32_t g_2 = 0x7831E42AL;
static struct S0 g_29 = {9UL,0x16AAL};
static uint16_t g_37[5][1][3] = {{{0x589DL,0x589DL,0x589DL}},{{65535UL,65535UL,65535UL}},{{0x589DL,0x589DL,0x589DL}},{{65535UL,65535UL,65535UL}},{{0x589DL,0x589DL,0x589DL}}};
static uint32_t g_57 = 4294967294UL;
static int8_t g_68[3] = {0xE3L,0xE3L,0xE3L};
static int16_t g_69 = 0xC3C0L;
static uint8_t g_70 = 0UL;
static int32_t g_100 = 0x3A2D95A0L;
static int16_t g_105 = 0xAAC1L;
static int32_t g_114 = 0x091BB24BL;
static uint32_t g_184 = 18446744073709551609UL;
static uint8_t g_200 = 255UL;
static int8_t g_218 = 3L;
static const uint8_t g_249[5][5] = {{0x25L,0x9BL,0x25L,0x25L,0x9BL},{0x9BL,0x25L,0x25L,0x9BL,0x25L},{0x9BL,0x9BL,253UL,0x9BL,0x9BL},{0x25L,0x9BL,0x25L,0x25L,0x9BL},{0x9BL,0x25L,0x25L,0x9BL,0x25L}};
static uint8_t g_262 = 255UL;



static int16_t  func_1(void);
static struct S0  func_5(uint16_t  p_6, int8_t  p_7);
static int32_t  func_16(uint32_t  p_17, uint16_t  p_18);
static int64_t  func_19(uint32_t  p_20, struct S0  p_21, struct S0  p_22, int16_t  p_23, uint32_t  p_24);




static int16_t  func_1(void)
{ 
    int16_t l_27 = (-1L);
    struct S0 l_220 = {0x4D993EA5L,0L};
    struct S0 l_221 = {0x1040AB6DL,0L};
    union U1 l_243 = {4294967295UL};
    int32_t l_277 = 0L;
    const uint32_t l_289 = 18446744073709551615UL;
    int64_t l_292 = 0xA2208B1A2417E7E3LL;
    uint16_t l_293 = 0xF277L;
    int32_t l_294 = 0xF4D32C97L;
lbl_278:
    for (g_2 = 9; (g_2 <= 23); g_2 = safe_add_func_int8_t_s_s(g_2, 9))
    { 
        uint8_t l_10 = 0x13L;
        struct S0 l_28 = {0UL,1L};
        l_221 = (l_220 = func_5(((safe_lshift_func_int8_t_s_s(l_10, (safe_sub_func_int32_t_s_s(g_2, ((safe_rshift_func_uint8_t_u_u((!1L), 2)) == func_16((g_184 = (func_19((safe_mul_func_uint8_t_u_u(0UL, l_27)), l_28, g_29, l_10, l_27) && g_69)), g_68[1])))))) < 65535UL), g_2));
    }
    if ((safe_mod_func_int32_t_s_s((safe_sub_func_int32_t_s_s(l_220.f0, l_221.f1)), (safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(250UL, (safe_mod_func_uint16_t_u_u(1UL, l_221.f0)))), l_220.f1)))))
    { 
        union U1 l_244 = {0x498444E1L};
        int32_t l_247 = 0x1228030AL;
        int64_t l_248 = 0xF0F2A3112535F521LL;
        int32_t l_250 = 5L;
        l_247 = ((safe_sub_func_uint32_t_u_u((~(safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((l_250 = (safe_div_func_uint32_t_u_u((g_57 = ((((((g_69 > ((safe_sub_func_uint16_t_u_u(((l_244 = l_243) , (safe_add_func_int8_t_s_s(g_100, ((l_244.f0 != g_29.f1) < g_100)))), (-7L))) | g_200)) ^ l_247) ^ l_248) , g_249[4][2]) > g_114) || 1L)), g_69))), l_243.f0)), g_200))), g_70)) , 0x6608B690L);
        if ((0x1DA3FA16L && (safe_mod_func_int16_t_s_s(1L, (safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u((safe_div_func_int64_t_s_s(l_250, (safe_rshift_func_uint8_t_u_u((l_221.f1 , l_221.f0), l_250)))))), l_221.f1))))))
        { 
            for (l_248 = 0; (l_248 >= 28); ++l_248)
            { 
                ++g_262;
            }
        }
        else
        { 
            g_2 = ((l_247 ^= 0x4D4028BDB423AEECLL) ^ 0x2756337E68031B64LL);
        }
    }
    else
    { 
        const int64_t l_271 = 0xDF6C561C40159466LL;
        int32_t l_272[4] = {0x52F2B6CDL,0x52F2B6CDL,0x52F2B6CDL,0x52F2B6CDL};
        int i;
        if ((safe_lshift_func_uint8_t_u_s((l_272[2] &= (safe_rshift_func_int16_t_s_s((g_114 , ((2L & (safe_mod_func_uint8_t_u_u(l_271, ((l_243.f0 < g_68[1]) && g_69)))) , g_68[2])), g_29.f0))), l_220.f0)))
        { 
            l_277 |= (safe_sub_func_int8_t_s_s((l_27 , 1L), (g_114 ^ (((safe_add_func_int32_t_s_s((g_100 != 0xDB27BB03D6639746LL), 6L)) && g_68[1]) , 1UL))));
            g_29 = g_29;
            if (g_114)
                goto lbl_278;
        }
        else
        { 
            uint64_t l_288 = 0x8949FBD7E930A53CLL;
            g_100 |= (safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((((((safe_mod_func_uint8_t_u_u(g_2, g_37[1][0][0])) , ((((((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((l_27 & l_272[0]), g_68[2])), 0x70692080L)) && l_243.f0) , 1UL) == g_249[4][2]) , l_288) && (-4L))) , l_289) < g_218) || l_288), l_221.f0))));
        }
    }
    l_294 ^= (safe_sub_func_int8_t_s_s(l_243.f0, ((((((1UL < (l_277 ^= (0x8E27L < (g_68[1] > l_292)))) < l_293) > l_292) > 0xCDL) < 0x16ECE8B49481C2C0LL) >= g_37[0][0][1])));
    return g_2;
}



static struct S0  func_5(uint16_t  p_6, int8_t  p_7)
{ 
    uint16_t l_219[1];
    int i;
    for (i = 0; i < 1; i++)
        l_219[i] = 0UL;
    g_100 = (0x200A0EF8L && (((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(p_7, 4)), ((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(g_68[1], 4)) < (g_218 = 0x45L)), l_219[0])) ^ g_57))), p_7)) >= g_184) <= 0xE2E1L));
    return g_29;
}



static int32_t  func_16(uint32_t  p_17, uint16_t  p_18)
{ 
    uint32_t l_194 = 0x853A53F0L;
    int32_t l_196 = (-8L);
    int32_t l_197 = 0x6ADDB096L;
    int32_t l_198 = 0L;
    int32_t l_199 = 0L;
    for (g_29.f0 = (-16); (g_29.f0 == 34); g_29.f0 = safe_add_func_int32_t_s_s(g_29.f0, 1))
    { 
        uint32_t l_189 = 0UL;
        int32_t l_195 = 0L;
        l_195 |= (((safe_add_func_uint32_t_u_u(l_189, (((safe_sub_func_int32_t_s_s((253UL || (safe_mod_func_int8_t_s_s(g_29.f1, ((l_194 < 18446744073709551615UL) || 0xCAL)))), 0x6CC9F89FL)) < 0xBED496A5L) < 0xAF8784DF7A928B09LL))) || 1L) > p_17);
        g_200++;
    }
    g_100 = l_194;
    g_100 &= (g_105 | (0x38L & ((0x4DL == (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((!((l_199 > 0x9C112FE6111B435ALL) , 0xCFA0L)) <= 0xE0L), 7)), g_37[0][0][1]))) & p_17)));
    return g_29.f1;
}



static int64_t  func_19(uint32_t  p_20, struct S0  p_21, struct S0  p_22, int16_t  p_23, uint32_t  p_24)
{ 
    int16_t l_34 = 0x28ADL;
    int32_t l_46[1][1][4] = {{{0L,0L,0L,0L}}};
    int64_t l_60[4];
    int32_t l_91 = 1L;
    struct S0 l_167 = {18446744073709551609UL,0L};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_60[i] = 7L;
    if ((((l_46[0][0][0] |= (safe_mod_func_int16_t_s_s((((safe_sub_func_int16_t_s_s(((p_24 = l_34) == (safe_mod_func_uint16_t_u_u((g_37[0][0][1] |= p_21.f1), l_34))), (safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((((safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(p_21.f0, l_34)), p_23)) , 18446744073709551615UL) , p_21.f1), 0L)) , g_2), 0x69L)))) >= p_22.f1) != 2UL), p_21.f1))) || p_23) >= p_22.f1))
    { 
        const struct S0 l_47 = {18446744073709551606UL,0x8AC5L};
        int32_t l_66[4][1][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_66[i][j][k] = 0xBB9F2F7BL;
            }
        }
        p_21 = l_47;
        for (p_20 = 0; (p_20 <= 0); p_20 += 1)
        { 
            int8_t l_55[2][3][2];
            int32_t l_67[3];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_55[i][j][k] = 0x8FL;
                }
            }
            for (i = 0; i < 3; i++)
                l_67[i] = 0xCFEB45D9L;
            if (p_22.f1)
                break;
            if (((l_46[0][0][0] & 0x5E1B460DL) >= (p_20 < (l_55[0][0][1] = (((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((((((((~(safe_sub_func_int64_t_s_s(p_23, p_21.f0))) | l_46[0][0][0]) > g_37[0][0][1]) == p_22.f1) >= p_20) >= 0x4A037A76L) ^ p_24), p_21.f1)), p_24)) , l_47.f0) > 0L)))))
            { 
                if (p_22.f0)
                    break;
                return p_22.f0;
            }
            else
            { 
                int16_t l_56[5] = {0x6B06L,0x6B06L,0x6B06L,0x6B06L,0x6B06L};
                int i;
                --g_57;
                l_60[2] = (l_55[0][0][1] >= 0xB4L);
                l_66[0][0][0] ^= (((((safe_rshift_func_int8_t_s_s(0L, 7)) && (0L | (safe_unary_minus_func_int16_t_s(g_37[0][0][1])))) && (((safe_mod_func_int8_t_s_s(l_47.f1, 9UL)) ^ l_56[2]) || 0xABB7745DDB3F0F59LL)) && p_21.f1) && p_23);
            }
            ++g_70;
            for (g_29.f1 = 0; (g_29.f1 >= 0); g_29.f1 -= 1)
            { 
                int8_t l_73[2][2][5] = {{{0x22L,0x59L,0x59L,0x22L,0x59L},{0x32L,0x32L,1L,0x32L,0x32L}},{{0x59L,0x22L,0x59L,0x59L,0x22L},{0x32L,0x47L,0x47L,0x32L,0x47L}}};
                int32_t l_74[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_74[i] = 0x12200590L;
                l_74[0] ^= l_73[0][1][4];
                l_46[0][0][0] = l_60[2];
            }
        }
    }
    else
    { 
        uint32_t l_90 = 0x02697EBFL;
        int8_t l_112 = 4L;
        int32_t l_113 = 0x70AF2841L;
        struct S0 l_117 = {0xF71E1A54L,0L};
        int32_t l_145 = 7L;
        uint16_t l_183[3][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
        int i, j;
        if (((safe_rshift_func_uint8_t_u_s(((((((safe_lshift_func_int16_t_s_u((g_68[1] , (((safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((!((g_68[1] >= (l_90 ^= ((safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(1UL, (safe_div_func_int64_t_s_s(p_24, g_69)))), 0UL)) && g_37[0][0][1]))) == g_29.f0)), 0xD075F43CL)), g_69)) >= 0x3D984916L) , g_37[0][0][1])), g_57)) != g_57) || l_91) != g_29.f1) > g_57) ^ 0xC649L), 2)) <= g_37[4][0][1]))
        { 
            int32_t l_101 = 0xFB872A0FL;
            int32_t l_102 = 1L;
            int16_t l_125 = 6L;
            for (g_57 = 0; (g_57 < 4); ++g_57)
            { 
                l_102 = (l_101 ^= (g_100 = (g_37[0][0][1] < ((safe_mod_func_uint8_t_u_u((((safe_div_func_uint32_t_u_u(((p_24 , p_22) , (((((safe_lshift_func_int16_t_s_s(g_37[2][0][1], l_90)) < p_21.f0) > p_23) && 4294967287UL) ^ g_68[1])), l_90)) , 2L) & 0x2FL), (-5L))) | g_37[1][0][0]))));
                if (g_37[0][0][1])
                    continue;
            }
            if (((0xB99E5BE97C1FB1A5LL || (g_105 = (safe_lshift_func_int16_t_s_u(p_22.f0, 7)))) , ((safe_mod_func_uint16_t_u_u(((g_114 = (((g_57 &= (l_102 = (l_113 = (safe_add_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u(1UL, p_24)) != l_112), g_100))))) < l_46[0][0][3]) , g_68[1])) != p_22.f0), p_20)) | l_101)))
            { 
                g_100 = ((l_117 , 0x12DEA9B0L) < 0L);
            }
            else
            { 
                uint16_t l_122 = 0xBF03L;
                g_29 = p_21;
                if (l_34)
                    goto lbl_126;
lbl_126:
                l_46[0][0][0] = (safe_lshift_func_int8_t_s_s(((0xDC5CD97642F9FB1DLL | p_24) , (safe_rshift_func_int16_t_s_u((l_122 || (safe_div_func_uint32_t_u_u((l_125 == p_21.f1), 0x14A34948L))), 15))), g_68[1]));
                g_100 = (0x62L & (safe_add_func_int8_t_s_s((safe_mod_func_int16_t_s_s(0xE60EL, 0x3445L)), ((safe_mod_func_int16_t_s_s((p_21.f1 = ((((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u(g_2, l_125)) , 255UL), p_21.f1)) ^ g_114) >= p_23) == l_46[0][0][0])), p_22.f0)) > g_29.f0))));
            }
        }
        else
        { 
            int8_t l_165 = 0xE3L;
            int32_t l_166 = 0x4C604A0AL;
            if (p_21.f1)
            { 
                int16_t l_144 = (-1L);
                l_117 = p_21;
                l_145 = (l_113 = ((0xC9B18AFFL || 4294967292UL) <= (((l_60[0] < (safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((~(safe_mod_func_uint16_t_u_u((g_37[0][0][1] ^ 5UL), l_117.f1))) <= p_21.f1), 2)), p_24))) , l_144) < g_68[1])));
                g_100 &= (~(((((safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((((safe_mul_func_uint8_t_u_u((l_166 = (((safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s((18446744073709551615UL < ((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((0x72L && ((((safe_div_func_int64_t_s_s((4294967290UL && l_46[0][0][0]), l_60[2])) , p_23) <= p_22.f1) | g_29.f0)) | 0UL) >= 0L), l_165)), p_22.f1)) , l_144) && p_22.f1) == 0UL)), p_23)) || l_144), l_60[2])), (-1L))) , 1L) != g_114)), g_105)) != 0xE95F59ABL) & l_144) , 0x4431L), 15)), 0x05L)) & l_144) >= l_60[0]) , p_20) , g_2));
            }
            else
            { 
                int32_t l_174 = 0xB71BD0E3L;
                int32_t l_175 = 1L;
                g_100 = (l_167 , (safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(9L, (l_166 |= 1UL))), 13)));
                g_100 = (safe_rshift_func_int8_t_s_s((l_175 |= l_174), 2));
            }
            l_183[1][0] = (safe_rshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_37[0][0][1], ((~((p_24 != ((safe_mod_func_uint8_t_u_u((g_70 ^= 255UL), p_21.f0)) == 0L)) & g_69)) && p_23))), 1));
        }
    }
    return l_167.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_37[i][j][k], "g_37[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_249[i][j], "g_249[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_262, "g_262", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
