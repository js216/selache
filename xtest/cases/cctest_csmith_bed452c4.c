// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bed452c4.c --- cctest case csmith_bed452c4 (csmith seed 3201585860)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc8741bbd */
/* @exp_ticks 0x1081 */
/* @sim_err 8.73 */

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

// Options:   -s 3201585860 -o /tmp/csmith_gen_z6kmasdt/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
};


static struct S0 g_7[3] = {{0x0194L,18446744073709551615UL,0x3707822EL},{0x0194L,18446744073709551615UL,0x3707822EL},{0x0194L,18446744073709551615UL,0x3707822EL}};
static int32_t g_23 = 0x720725FCL;
static int32_t g_55 = 1L;
static const struct S0 g_57 = {65526UL,1UL,18446744073709551610UL};
static uint32_t g_65 = 0x15A4C4AEL;
static int64_t g_95 = (-6L);
static int32_t g_130 = 0xB1400370L;
static int16_t g_137 = 0x6B8FL;
static int32_t g_138 = 4L;
static int64_t g_139[4] = {0L,0L,0L,0L};
static int8_t g_140[1] = {0x7FL};
static int32_t g_141 = 0x80311F25L;
static int8_t g_144[1] = {(-1L)};
static int64_t g_145[4][4][3] = {{{(-4L),1L,(-4L)},{0x7258353C78930F4DLL,0x3A8CD9319A48A8D7LL,0x2C44E1F5B4EA8159LL},{(-4L),0xF83F4F48EE9F968BLL,(-3L)},{0x7258353C78930F4DLL,0x7F419F4420CCC24DLL,0x7258353C78930F4DLL}},{{(-4L),1L,0xDD027D662417AC5CLL},{0x7258353C78930F4DLL,0xA39B38034325E2F7LL,8L},{(-4L),1L,(-4L)},{0x7258353C78930F4DLL,0x3A8CD9319A48A8D7LL,0x2C44E1F5B4EA8159LL}},{{(-4L),0xF83F4F48EE9F968BLL,(-3L)},{0x7258353C78930F4DLL,0x7F419F4420CCC24DLL,0x7258353C78930F4DLL},{(-4L),1L,0xDD027D662417AC5CLL},{0x7258353C78930F4DLL,0xA39B38034325E2F7LL,8L}},{{(-4L),0xDD027D662417AC5CLL,(-1L)},{5L,0x7258353C78930F4DLL,0x6C1DEFFE84F9EDA7LL},{(-1L),(-3L),0L},{5L,0x2C44E1F5B4EA8159LL,5L}}};
static uint32_t g_155 = 1UL;
static union U1 g_156 = {18446744073709551611UL};



static int64_t  func_1(void);
static int32_t  func_2(struct S0  p_3, uint32_t  p_4, uint8_t  p_5, union U1  p_6);
static union U1  func_8(union U1  p_9, union U1  p_10, uint32_t  p_11, const struct S0  p_12);
static uint64_t  func_13(int32_t  p_14, int8_t  p_15);




static int64_t  func_1(void)
{ 
    int8_t l_18[4][1];
    uint32_t l_19 = 0x3DD972C4L;
    union U1 l_56 = {18446744073709551610UL};
    int32_t l_158 = 1L;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_18[i][j] = 0x96L;
    }
    l_158 = func_2(g_7[1], (g_155 = (func_8(((func_13(((((safe_mul_func_uint16_t_u_u(l_18[3][0], (l_18[3][0] >= (((((0x2E3CL || g_7[1].f1) , g_7[1].f0) & l_19) >= 0x8CEEF9A8551B32E2LL) >= g_7[1].f2)))) >= 0x33L) , l_18[3][0]) , g_7[1].f2), g_7[1].f2) & l_18[3][0]) , l_56), l_56, g_7[1].f0, g_57) , l_56.f0)), g_144[0], g_156);
    return g_65;
}



static int32_t  func_2(struct S0  p_3, uint32_t  p_4, uint8_t  p_5, union U1  p_6)
{ 
    int32_t l_157 = 1L;
    l_157 = l_157;
    return l_157;
}



static union U1  func_8(union U1  p_9, union U1  p_10, uint32_t  p_11, const struct S0  p_12)
{ 
    uint8_t l_60 = 251UL;
    int32_t l_66 = 0xB0A093F7L;
    uint8_t l_81 = 0x84L;
    int32_t l_97[2];
    int16_t l_142 = 0x526EL;
    int32_t l_143 = (-1L);
    uint8_t l_146 = 0UL;
    int16_t l_153 = 8L;
    union U1 l_154 = {18446744073709551606UL};
    int i;
    for (i = 0; i < 2; i++)
        l_97[i] = (-10L);
    if ((l_66 ^= (safe_mod_func_int64_t_s_s(l_60, (g_55 ^ ((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((g_65 = 0L), g_7[1].f0)) != 0x6E668196L), 18446744073709551608UL)) && p_12.f0))))))
    { 
        uint32_t l_79 = 4UL;
        int32_t l_82 = 6L;
        int64_t l_93 = 0x4F79C1191D7193A8LL;
        int8_t l_108[4] = {8L,8L,8L,8L};
        int i;
        if ((g_57.f1 , (-2L)))
        { 
            uint32_t l_80 = 0x050D6AE9L;
            uint32_t l_94 = 0UL;
            uint32_t l_96 = 0UL;
            l_66 = (safe_div_func_uint64_t_u_u((g_7[1].f1 <= 0x676CL), (safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((p_10.f0 , (safe_mod_func_int8_t_s_s(l_79, l_80))), l_79)) || g_65), g_7[1].f1)) <= 0x6B9930EDDB647B0CLL), 4)), l_81))));
            l_82 = 0x076B3EC5L;
            l_97[1] ^= (g_23 = (safe_sub_func_int64_t_s_s((((((safe_mod_func_uint64_t_u_u((((g_95 = (((p_11 &= g_57.f1) ^ (safe_add_func_uint16_t_u_u((!(safe_sub_func_int8_t_s_s(l_82, ((((!((0xACAAAB22D3B6D3E8LL != l_93) <= l_94)) >= p_9.f0) , g_57.f1) < p_10.f0)))), 0UL))) | p_12.f0)) & 0xD43AL) ^ p_12.f0), 0x89868D59668C8662LL)) , l_96) >= p_12.f0) ^ l_66) , p_12.f2), p_12.f1)));
        }
        else
        { 
            int16_t l_109 = 0x9573L;
            l_109 = (safe_sub_func_int16_t_s_s(((g_57.f1 >= (safe_mod_func_uint64_t_u_u((((((safe_div_func_int64_t_s_s(0xE758ACF152CE29BELL, (safe_add_func_uint8_t_u_u((l_66 &= (l_97[1] |= (g_57.f1 ^ (safe_mod_func_uint32_t_u_u(((l_93 < 1UL) & l_108[2]), l_81))))), g_57.f2)))) == g_55) == g_55) < g_57.f1) , p_10.f0), g_57.f0))) , g_57.f0), l_108[2]));
        }
        g_23 = (safe_mod_func_uint8_t_u_u((g_7[1].f2 & (safe_add_func_uint32_t_u_u((p_9.f0 != (0xE32F9EFC8E810CDFLL || (safe_mul_func_int16_t_s_s((((+((g_130 ^= (safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((l_82 = (+(((safe_add_func_uint32_t_u_u(1UL, 1L)) & p_12.f1) , g_55))), 0x0F4A07556C5F0395LL)) == g_23), g_57.f1)), g_57.f2)), p_12.f1)), g_57.f2))) & 0x6CL)) , l_97[1]) <= l_97[1]), 0x39ACL)))), p_12.f2))), 0xC3L));
    }
    else
    { 
        int64_t l_131 = (-1L);
        int32_t l_134[2];
        int i;
        for (i = 0; i < 2; i++)
            l_134[i] = 0xCF1A0989L;
        l_134[0] = ((((g_57.f1 > l_131) >= ((p_12.f1 < (safe_div_func_int16_t_s_s(0L, g_7[1].f2))) && g_7[1].f0)) != l_131) ^ g_130);
        l_153 = (g_7[2] , (safe_lshift_func_uint8_t_u_s((((l_97[1] , (l_146--)) < (safe_div_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((g_7[2] , 0x6CL), 0xE7L)) == l_134[1]), g_55))) < g_55), g_65)));
    }
    return l_154;
}



static uint64_t  func_13(int32_t  p_14, int8_t  p_15)
{ 
    int32_t l_38[1][3];
    uint8_t l_48 = 0x12L;
    int32_t l_51[3][1][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_38[i][j] = 0xF15EA376L;
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_51[i][j][k] = 5L;
        }
    }
    for (p_15 = 10; (p_15 < 23); p_15 = safe_add_func_uint8_t_u_u(p_15, 5))
    { 
        uint8_t l_22[3];
        union U1 l_47 = {18446744073709551606UL};
        uint64_t l_49 = 0x04C7C9A7B2E0AD50LL;
        int32_t l_50 = (-6L);
        int i;
        for (i = 0; i < 3; i++)
            l_22[i] = 0UL;
        for (p_14 = 2; (p_14 >= 0); p_14 -= 1)
        { 
            uint8_t l_39 = 248UL;
            uint32_t l_42 = 18446744073709551611UL;
            int i;
            for (g_23 = 0; (g_23 <= 2); g_23 += 1)
            { 
                int i;
                l_38[0][2] = (l_22[p_14] > (safe_sub_func_uint64_t_u_u((safe_div_func_int16_t_s_s(g_7[1].f1, (safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(g_23, (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((0x359A7032F1EFAE07LL <= l_38[0][2]), 4)), 0x78F18B01L)))), p_14)) == 1L), p_14)))), 0x87C837E05AF849FBLL)));
                --l_39;
                ++l_42;
            }
            return l_22[p_14];
        }
        l_51[2][0][0] = ((l_38[0][2] = (safe_sub_func_uint8_t_u_u((l_50 = (g_23 == ((((p_14 >= ((l_48 = ((l_47 , l_38[0][2]) < p_15)) && l_22[1])) | l_49) && 255UL) <= l_38[0][2]))), g_7[1].f1))) , 0x7B6EB5C5L);
        for (g_23 = 0; (g_23 < 13); g_23 = safe_add_func_uint32_t_u_u(g_23, 6))
        { 
            for (l_49 = 0; (l_49 <= 0); l_49 += 1)
            { 
                int32_t l_54 = 0L;
                int i, j, k;
                l_54 ^= l_51[(l_49 + 2)][l_49][l_49];
                g_55 = 9L;
                if (l_38[l_49][l_49])
                    continue;
            }
        }
    }
    return p_14;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_7[i].f0, "g_7[i].f0", print_hash_value);
        transparent_crc(g_7[i].f1, "g_7[i].f1", print_hash_value);
        transparent_crc(g_7[i].f2, "g_7[i].f2", print_hash_value);

    }
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_139[i], "g_139[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_140[i], "g_140[i]", print_hash_value);

    }
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_144[i], "g_144[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_145[i][j][k], "g_145[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_156.f0, "g_156.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
