// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ec2ebc9.c --- cctest case csmith_3ec2ebc9 (csmith seed 1052961737)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa71aa238 */
/* @exp_ticks 0xdb7 */
/* @sim_err 2671 */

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

// Options:   -s 1052961737 -o /tmp/csmith_gen_hlvp33lj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int64_t  f1;
   int32_t  f2;
   int8_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
};
#pragma pack(pop)

union U2 {
   uint8_t  f0;
   int32_t  f1;
   const uint64_t  f2;
};

union U3 {
   int8_t  f0;
};


static int32_t g_5 = (-3L);
static int8_t g_6 = (-6L);
static union U3 g_23[4] = {{0xE6L},{0xE6L},{0xE6L},{0xE6L}};
static union U2 g_41[5][2] = {{{0xC8L},{0xC8L}},{{0xC8L},{0xC8L}},{{0xC8L},{0xC8L}},{{0xC8L},{0xC8L}},{{0xC8L},{0xC8L}}};
static int32_t g_55 = 0x1C18CC90L;
static uint64_t g_59[5] = {0x207CCB15B75D39A0LL,0x207CCB15B75D39A0LL,0x207CCB15B75D39A0LL,0x207CCB15B75D39A0LL,0x207CCB15B75D39A0LL};
static uint64_t g_82[5] = {0xBB50BB1179EF6EAELL,0xBB50BB1179EF6EAELL,0xBB50BB1179EF6EAELL,0xBB50BB1179EF6EAELL,0xBB50BB1179EF6EAELL};
static uint32_t g_83[2][5][2] = {{{0x702F8FA6L,0x6E02F5F5L},{0x702F8FA6L,0x702F8FA6L},{0x702F8FA6L,0x6E02F5F5L},{0x702F8FA6L,0x702F8FA6L},{0x702F8FA6L,0x6E02F5F5L}},{{0x702F8FA6L,0x702F8FA6L},{0x702F8FA6L,0x6E02F5F5L},{0x702F8FA6L,0x702F8FA6L},{0x702F8FA6L,0x6E02F5F5L},{0x702F8FA6L,0x702F8FA6L}}};
static struct S1 g_84 = {0xA777CC8DL};
static struct S0 g_101 = {0UL,-1L,0xC51A53AFL,5L};
static int8_t g_105[4] = {0x45L,0x45L,0x45L,0x45L};
static uint32_t g_106 = 8UL;
static int32_t g_112 = 3L;



static uint16_t  func_1(void);
static int64_t  func_24(union U2  p_25, union U2  p_26, uint64_t  p_27, int8_t  p_28, int32_t  p_29);
static union U2  func_30(const int64_t  p_31, uint16_t  p_32, uint8_t  p_33, int8_t  p_34);
static uint16_t  func_35(union U2  p_36, const union U3  p_37, int8_t  p_38, union U3  p_39, uint32_t  p_40);




static uint16_t  func_1(void)
{ 
    uint16_t l_4 = 0x328FL;
    int32_t l_17[1];
    int32_t l_18 = 0x4DDB84C6L;
    struct S1 l_102[5][3] = {{{1L},{1L},{1L}},{{-1L},{-1L},{-1L}},{{1L},{1L},{1L}},{{-1L},{-1L},{-1L}},{{1L},{1L},{1L}}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_17[i] = (-3L);
    if ((g_6 &= (safe_div_func_uint32_t_u_u((l_4 ^ (g_5 ^= l_4)), 4294967286UL))))
    { 
        int64_t l_9[5][2] = {{0xEA53061ECE3051EBLL,(-1L)},{0xEA53061ECE3051EBLL,(-1L)},{0xEA53061ECE3051EBLL,(-1L)},{0xEA53061ECE3051EBLL,(-1L)},{0xEA53061ECE3051EBLL,(-1L)}};
        int32_t l_10 = 0x4431FADAL;
        uint8_t l_16 = 0xE8L;
        const union U3 l_42 = {1L};
        struct S0 l_100 = {0x9D86306CL,-6L,1L,-1L};
        int i, j;
        for (g_6 = 28; (g_6 >= 15); g_6--)
        { 
            uint32_t l_11 = 0x75CB5542L;
            int32_t l_97 = 0x5DC65F55L;
            l_11--;
            l_18 ^= (l_17[0] = ((l_16 = l_11) < (0x3CF81320L > (-1L))));
            if (((safe_lshift_func_int16_t_s_u(((safe_mul_func_uint8_t_u_u(0x28L, (g_5 == ((g_6 > (g_5 ^ 0x06L)) && 0x5FAFE44FL)))) == 0x35L), l_17[0])) != 0x5C6AL))
            { 
                int8_t l_62[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_62[i] = 0x90L;
                g_83[0][0][0] ^= (g_23[3] , (func_24(func_30(g_6, func_35(g_41[0][1], l_42, g_23[3].f0, g_23[3], g_41[0][1].f0), l_11, g_23[3].f0), g_41[2][1], l_42.f0, l_62[0], g_41[0][1].f0) != 0x8D17825FA2FCAAFALL));
                g_5 ^= (l_62[0] , l_18);
                if (g_41[0][1].f0)
                    break;
            }
            else
            { 
                uint64_t l_96 = 18446744073709551615UL;
                g_84 = g_84;
                l_97 = (((g_59[1] ^ (safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int64_t_s((safe_lshift_func_int16_t_s_s(g_59[1], ((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(l_18, (((0x86L & l_96) >= l_96) , 0UL))), l_10)) || (-7L)))))), 2)), g_59[4]))) == g_55) , l_11);
                if (g_59[3])
                    continue;
            }
        }
        for (l_4 = 0; (l_4 <= 1); l_4 += 1)
        { 
            uint8_t l_99 = 0xBBL;
            uint8_t l_103 = 255UL;
            for (g_6 = 0; (g_6 <= 0); g_6 += 1)
            { 
                const int8_t l_98 = 0x26L;
                int i;
                l_17[g_6] ^= ((0x47L < l_98) || l_99);
                g_101 = l_100;
                l_102[1][0] = g_84;
            }
            l_102[1][0] = g_84;
            if (l_103)
                continue;
            for (l_100.f3 = 0; (l_100.f3 <= 1); l_100.f3 += 1)
            { 
                return l_17[0];
            }
        }
        l_10 = (((g_83[1][4][1] || (((+l_17[0]) > g_59[4]) && 0x5F198F030F790E20LL)) > l_18) | l_4);
    }
    else
    { 
        g_5 ^= (g_82[3] >= g_101.f3);
    }
    --g_106;
    g_84.f0 = (safe_div_func_uint64_t_u_u(((+((g_105[0] == g_101.f1) >= l_18)) > 0L), 0x25B7CC70ECFAE2F6LL));
    return g_112;
}



static int64_t  func_24(union U2  p_25, union U2  p_26, uint64_t  p_27, int8_t  p_28, int32_t  p_29)
{ 
    int16_t l_73 = 1L;
    int32_t l_81 = (-1L);
    for (p_29 = (-25); (p_29 <= (-10)); p_29++)
    { 
        uint32_t l_76 = 0xC93045D7L;
        for (p_26.f0 = 0; (p_26.f0 <= 3); p_26.f0 += 1)
        { 
            struct S1 l_69[4][1][5] = {{{{-7L},{0L},{-7L},{0L},{0L}}},{{{-7L},{0L},{-7L},{0L},{0L}}},{{{-7L},{0L},{-7L},{0L},{0L}}},{{{-7L},{0L},{-7L},{0L},{0L}}}};
            int16_t l_72 = 0xFA76L;
            int i, j, k;
            for (p_28 = 0; (p_28 <= 3); p_28 += 1)
            { 
                int8_t l_67[4][5][2] = {{{0x96L,0x88L},{6L,(-6L)},{0xF4L,0x63L},{1L,0x63L},{0xF4L,(-6L)}},{{6L,0x88L},{0x96L,0x96L},{(-6L),1L},{(-1L),0x58L},{0x99L,0x3EL}},{{0x66L,0x99L},{(-7L),0xF4L},{(-7L),0x99L},{0x66L,0x3EL},{0x99L,0x58L}},{{(-1L),1L},{(-6L),0x96L},{0x96L,0x88L},{6L,(-6L)},{0xF4L,0x63L}}};
                int32_t l_68[5];
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_68[i] = (-1L);
                l_67[3][3][1] = (safe_sub_func_int64_t_s_s(g_59[p_28], g_59[p_28]));
                l_68[2] = g_59[(p_28 + 1)];
            }
            l_69[2][0][2].f0 = (l_73 = ((g_41[0][1].f0 , l_69[2][0][2]) , (safe_div_func_uint16_t_u_u(p_27, (l_72 = g_59[2])))));
        }
        for (g_5 = 9; (g_5 > 15); g_5++)
        { 
            if (g_5)
                break;
        }
        for (p_26.f1 = 0; (p_26.f1 <= 3); p_26.f1 += 1)
        { 
            for (p_25.f1 = 4; (p_25.f1 >= 0); p_25.f1 -= 1)
            { 
                int i;
                ++l_76;
                l_81 = (safe_lshift_func_int16_t_s_s((g_59[p_25.f1] < g_59[1]), 2));
            }
        }
    }
    return g_82[3];
}



static union U2  func_30(const int64_t  p_31, uint16_t  p_32, uint8_t  p_33, int8_t  p_34)
{ 
    int32_t l_56 = 1L;
    int32_t l_57 = 0x4FBF646DL;
    int32_t l_58[4][4][5] = {{{0x75434BB1L,0x1BD053A6L,(-1L),0xC11D73CBL,0xC11D73CBL},{0x32B805D3L,1L,0x32B805D3L,0x231B3DFAL,0x75E0AD58L},{(-9L),1L,1L,0x75434BB1L,(-4L)},{(-1L),0L,0x67A5E2B1L,0x2B1506F5L,(-1L)}},{{1L,(-4L),1L,(-4L),1L},{0L,7L,0x32B805D3L,1L,0x2B1506F5L},{0xE8B88BB1L,0xFDE00274L,(-1L),(-1L),0x634C5D19L},{0x5B3A04BBL,0x32B805D3L,0x2B1506F5L,7L,0x2B1506F5L}},{{(-1L),(-1L),1L,(-1L),1L},{0x2B1506F5L,0xEA99669DL,0x3C4D9805L,0x67A5E2B1L,(-1L)},{1L,(-1L),0x634C5D19L,0x1BD053A6L,(-4L)},{0x1BC1F9C8L,0xEA99669DL,0xEA99669DL,0x1BC1F9C8L,0x75E0AD58L}},{{0xFDE00274L,(-1L),0x56A74AB7L,1L,0xC11D73CBL},{0x3C4D9805L,0x32B805D3L,0x6B862B33L,0x5B3A04BBL,0xEA99669DL},{(-1L),0xFDE00274L,1L,1L,0xFDE00274L},{(-1L),7L,1L,0x1BC1F9C8L,0L}}};
    int i, j, k;
    ++g_59[1];
    return g_41[0][1];
}



static uint16_t  func_35(union U2  p_36, const union U3  p_37, int8_t  p_38, union U3  p_39, uint32_t  p_40)
{ 
    int32_t l_43[2][2][3] = {{{0L,0L,0L},{(-8L),0xDE726F2CL,(-8L)}},{{0L,0L,0L},{(-8L),0xDE726F2CL,(-8L)}}};
    int i, j, k;
    l_43[0][1][2] = p_39.f0;
    l_43[0][1][2] = (safe_add_func_int8_t_s_s(0L, (safe_add_func_uint32_t_u_u(p_36.f0, (safe_mul_func_int16_t_s_s((g_55 = ((safe_mod_func_uint16_t_u_u(((((0x85D5L != (!(safe_lshift_func_uint16_t_u_s(65533UL, 14)))) <= l_43[0][1][2]) || 0L) & g_5), l_43[0][1][2])) > l_43[1][1][1])), g_41[0][1].f0))))));
    return p_39.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_23[i].f0, "g_23[i].f0", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_41[i][j].f0, "g_41[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_82[i], "g_82[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_83[i][j][k], "g_83[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    transparent_crc(g_101.f2, "g_101.f2", print_hash_value);
    transparent_crc(g_101.f3, "g_101.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_105[i], "g_105[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
