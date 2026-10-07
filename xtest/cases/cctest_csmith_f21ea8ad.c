// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f21ea8ad.c --- cctest case csmith_f21ea8ad (csmith seed 4062095533)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x37683523 */
/* @exp_ticks 0x1c79 */
/* @sim_err 4151 */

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

// Options:   -s 4062095533 -o /tmp/csmith_gen_e9jpmkja/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int16_t  f1;
   int64_t  f2;
   int32_t  f3;
};
#pragma pack(pop)


static int32_t g_3[2][2] = {{0xA1E94870L,0xA1E94870L},{0xA1E94870L,0xA1E94870L}};
static int32_t g_4[5][7][3] = {{{0xF30836B1L,0xB471DFD9L,4L},{0xB471DFD9L,0xF30836B1L,0xF30836B1L},{4L,0xF30836B1L,3L},{(-1L),0xB471DFD9L,0xCAF14C90L},{4L,4L,0xCAF14C90L},{0xB471DFD9L,(-1L),3L},{0xF30836B1L,4L,0xF30836B1L}},{{0xF30836B1L,0xB471DFD9L,4L},{0xB471DFD9L,0xF30836B1L,0xF30836B1L},{4L,0xF30836B1L,3L},{(-1L),0xB471DFD9L,0xCAF14C90L},{4L,4L,0xCAF14C90L},{0xB471DFD9L,(-1L),3L},{0xF30836B1L,4L,0xF30836B1L}},{{(-1L),0xF30836B1L,(-1L)},{0xF30836B1L,(-1L),(-1L)},{(-1L),(-1L),0xCAF14C90L},{3L,0xF30836B1L,4L},{(-1L),(-1L),4L},{0xF30836B1L,3L,0xCAF14C90L},{(-1L),(-1L),(-1L)}},{{(-1L),0xF30836B1L,(-1L)},{0xF30836B1L,(-1L),(-1L)},{(-1L),(-1L),0xCAF14C90L},{3L,0xF30836B1L,4L},{(-1L),(-1L),4L},{0xF30836B1L,3L,0xCAF14C90L},{(-1L),(-1L),(-1L)}},{{(-1L),0xF30836B1L,(-1L)},{0xF30836B1L,(-1L),(-1L)},{(-1L),(-1L),0xCAF14C90L},{3L,0xF30836B1L,4L},{(-1L),(-1L),4L},{0xF30836B1L,3L,0xCAF14C90L},{(-1L),(-1L),(-1L)}}};
static int32_t g_5 = 1L;
static struct S0 g_58 = {0x8C55279CL,0x3BDEL,0xF3AA798D66773301LL,0x97FBCB15L};
static uint8_t g_64 = 0xBAL;
static uint8_t g_73 = 247UL;
static int32_t *g_123 = &g_4[3][1][1];
static int32_t **g_122 = &g_123;
static uint64_t g_173 = 0x2C0843F9BEFCDEB6LL;
static struct S0 *g_224 = &g_58;
static struct S0 **g_223 = &g_224;
static int8_t g_227 = 0xD8L;
static uint32_t g_228 = 0x9B4E54D4L;
static int8_t g_230[7] = {1L,1L,0xB4L,1L,1L,0xB4L,1L};
static uint16_t g_240 = 1UL;
static int64_t g_379[3] = {0x9559ED6A1995E711LL,0x9559ED6A1995E711LL,0x9559ED6A1995E711LL};
static uint64_t g_482 = 0x9CA1E0724F96B7BBLL;
static int8_t *g_492 = &g_227;
static int64_t * const g_597[2][7][4] = {{{&g_379[2],&g_58.f2,&g_58.f2,&g_379[2]},{&g_58.f2,&g_379[2],&g_58.f2,&g_58.f2},{&g_379[2],&g_379[2],&g_58.f2,&g_379[2]},{&g_379[2],&g_58.f2,&g_58.f2,&g_379[2]},{&g_58.f2,&g_379[2],&g_58.f2,&g_58.f2},{&g_379[2],&g_379[2],&g_58.f2,&g_379[2]},{&g_379[2],&g_58.f2,&g_58.f2,&g_379[2]}},{{&g_58.f2,&g_379[2],&g_58.f2,&g_58.f2},{&g_379[2],&g_379[2],&g_58.f2,&g_379[2]},{&g_379[2],&g_58.f2,&g_58.f2,&g_379[2]},{&g_58.f2,&g_379[2],&g_58.f2,&g_58.f2},{&g_379[2],&g_379[2],&g_58.f2,&g_379[2]},{&g_379[2],&g_58.f2,&g_58.f2,&g_379[2]},{&g_58.f2,&g_379[2],&g_58.f2,&g_58.f2}}};
static int32_t g_600 = (-1L);
static struct S0 g_612[5][1] = {{{2UL,0x0859L,-1L,0x46327EBEL}},{{0x87DF1998L,0xA071L,0L,0x440DD70AL}},{{2UL,0x0859L,-1L,0x46327EBEL}},{{0x87DF1998L,0xA071L,0L,0x440DD70AL}},{{2UL,0x0859L,-1L,0x46327EBEL}}};
static int32_t *g_616 = &g_3[1][0];
static uint32_t g_636 = 1UL;
static uint16_t *g_660 = &g_240;
static uint16_t **g_659 = &g_660;
static const int32_t ***g_679[3][1] = {{(void*)0},{(void*)0},{(void*)0}};
static const int32_t ****g_678 = &g_679[0][0];
static const int32_t *****g_677 = &g_678;
static int8_t g_762[1] = {0x53L};
static uint32_t g_805[6][4] = {{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL},{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL},{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL},{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL},{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL},{0x3AFE366CL,0x3AFE366CL,0x3AFE366CL,0x3AFE366CL}};
static int8_t g_816 = (-2L);



static uint8_t  func_1(void);
static int32_t * func_6(int16_t  p_7, int32_t * p_8, uint8_t  p_9);
static int32_t * func_10(const int32_t * p_11, int32_t * p_12);
static int32_t * func_14(int8_t  p_15, int16_t  p_16, const uint32_t  p_17, int32_t * p_18, int8_t  p_19);
static struct S0 * func_27(int32_t * p_28, struct S0 * const  p_29, int64_t  p_30, int32_t  p_31);
static int32_t * func_32(int32_t * p_33);
static int32_t * func_34(uint8_t  p_35, uint32_t  p_36);
static int32_t  func_46(uint8_t  p_47, struct S0  p_48);




static uint8_t  func_1(void)
{ 
    int32_t l_2[7][1][4] = {{{0L,0L,0L,(-1L)}},{{0L,(-1L),(-1L),0L}},{{0xFCB50BF3L,(-1L),0xFE77DD68L,(-1L)}},{{(-1L),0L,0xFE77DD68L,0xFE77DD68L}},{{0xFCB50BF3L,0xFCB50BF3L,(-1L),0xFE77DD68L}},{{0L,0L,0L,(-1L)}},{{0L,(-1L),(-1L),0L}}};
    int32_t *l_13 = &g_3[1][0];
    int64_t l_626[1][2][3];
    int32_t l_688 = 1L;
    int32_t l_689 = (-6L);
    int32_t l_692 = 0x52C05BEDL;
    int32_t l_696 = 0x10998C0FL;
    struct S0 l_717 = {0x89395EDDL,0xF9C5L,0L,0xAF5DB2C1L};
    int32_t *l_729[7][3];
    int8_t l_766 = 0xF8L;
    int32_t l_785 = 1L;
    int8_t l_832 = 0x13L;
    uint32_t l_845[1][4];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_626[i][j][k] = 0L;
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
            l_729[i][j] = &g_3[1][0];
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_845[i][j] = 4294967289UL;
    }
    for (g_3[1][0] = 0; g_3[1][0] < 7; g_3[1][0] += 1)
    {
        for (g_4[0][3][1] = 0; g_4[0][3][1] < 1; g_4[0][3][1] += 1)
        {
            for (g_5 = 0; g_5 < 4; g_5 += 1)
            {
                l_2[g_3[1][0]][g_4[0][3][1]][g_5] = 0xF65E790EL;
            }
        }
    }
    (*g_122) = func_6(g_4[0][5][2], (l_2[1][0][3] , func_10(&g_4[3][6][2], l_13)), (safe_sub_func_uint64_t_u_u((l_2[6][0][2] || (((safe_mod_func_uint8_t_u_u((g_4[0][1][1] & g_379[2]), l_2[2][0][2])) > g_4[0][3][1]) && 0UL)), l_626[0][0][0])));
    for (g_58.f0 = (-10); (g_58.f0 > 40); g_58.f0 = safe_add_func_int64_t_s_s(g_58.f0, 6))
    { 
        int16_t l_651 = 0xCA22L;
        int32_t l_654[1];
        int32_t l_673[5][1][2] = {{{0L,1L}},{{(-1L),0L}},{{1L,0L}},{{(-1L),1L}},{{(-10L),(-10L)}}};
        uint8_t l_698 = 0xC9L;
        const uint8_t l_713[4][4] = {{0xFBL,0xFBL,0xFBL,0xFBL},{0xFBL,0xFBL,0xFBL,0xFBL},{0xFBL,0xFBL,0xFBL,0xFBL},{0xFBL,0xFBL,0xFBL,0xFBL}};
        int32_t **l_720[3][5][3] = {{{&g_616,&g_616,&g_123},{(void*)0,&g_123,&l_13},{&g_123,(void*)0,&g_123},{(void*)0,(void*)0,&l_13},{(void*)0,&g_123,&g_123}},{{&g_123,(void*)0,&l_13},{&g_616,&g_616,&g_123},{(void*)0,&g_123,&l_13},{&g_123,(void*)0,&g_123},{(void*)0,(void*)0,&l_13}},{{(void*)0,&g_123,&g_123},{&g_123,(void*)0,&l_13},{&g_616,&g_616,&g_123},{(void*)0,&g_123,&l_13},{&g_123,(void*)0,&g_123}}};
        int32_t **l_721 = &l_13;
        struct S0 l_725 = {0xEEEA4D1CL,1L,0x675D26C45777ACB9LL,0x057763E8L};
        int32_t l_743[2][1][3] = {{{(-1L),(-1L),(-1L)}},{{0xA6473239L,0xA6473239L,0xA6473239L}}};
        uint16_t **l_755 = &g_660;
        uint64_t l_808 = 0UL;
        uint32_t l_827 = 0xF52CF6EEL;
        int8_t l_829[7] = {0x9DL,0x9DL,(-7L),0x9DL,0x9DL,(-7L),0x9DL};
        int16_t l_834 = (-7L);
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_654[i] = 5L;
        if ((*l_13))
        { 
            (*l_13) ^= (-4L);
        }
        else
        { 
            int8_t l_652 = 0x8EL;
            int32_t l_655 = 0x4FD807FFL;
            (*g_122) = l_13;
            for (g_5 = 0; (g_5 <= 11); g_5 = safe_add_func_uint32_t_u_u(g_5, 8))
            { 
                uint8_t l_647 = 0UL;
                uint32_t l_676 = 0x0EDC346CL;
                int32_t *l_680 = &g_3[1][0];
                for (g_64 = 0; (g_64 <= 25); g_64 = safe_add_func_uint16_t_u_u(g_64, 6))
                { 
                    uint64_t l_650[7];
                    int32_t *l_653[3];
                    uint8_t l_656[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
                    int16_t *l_674 = &g_612[1][0].f1;
                    int8_t *l_675 = &l_652;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_650[i] = 0x2563918D37A08C88LL;
                    for (i = 0; i < 3; i++)
                        l_653[i] = &g_3[1][0];
                    (*g_123) = ((safe_rshift_func_int8_t_s_s(((*g_492) = (((((l_647 , ((void*)0 != &g_492)) <= (l_647 > ((((l_650[5] ^ (l_651 != (l_652 , l_651))) < (*g_492)) , g_73) || (*g_123)))) <= (*l_13)) >= 0xE84DL) | l_651)), g_240)) , 0xADB1892FL);
                    ++l_656[4];
                    (*g_122) = func_6((((void*)0 != g_659) && ((safe_add_func_int8_t_s_s(((*l_675) = (safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((*g_492) = (*l_13)), 2)), 7)), ((*l_674) = (safe_rshift_func_uint16_t_u_s(((**g_659) ^= ((g_5 , (safe_rshift_func_uint16_t_u_s(l_673[1][0][1], (((g_379[2] , 0x7B3CL) != 6UL) >= (*g_123))))) ^ g_5)), 14)))))), 0x09L)) ^ l_676)), (*g_122), (*l_13));
                    if (l_676)
                        break;
                }
                g_677 = g_677;
                (*g_122) = l_680;
            }
        }
        for (g_600 = 0; (g_600 < (-5)); g_600 = safe_sub_func_int64_t_s_s(g_600, 1))
        { 
            int32_t l_683 = 0L;
            int32_t l_687 = 0xD0CE154EL;
            int32_t l_691 = (-8L);
            int32_t l_694[6];
            int8_t **l_749 = &g_492;
            uint8_t l_767 = 255UL;
            uint16_t ** const l_812 = &g_660;
            int64_t l_815 = 0L;
            struct S0 l_828[3] = {{0UL,0x991AL,0x4BDC7BA27225A3D0LL,0xE696D5A2L},{0UL,0x991AL,0x4BDC7BA27225A3D0LL,0xE696D5A2L},{0UL,0x991AL,0x4BDC7BA27225A3D0LL,0xE696D5A2L}};
            int i;
            for (i = 0; i < 6; i++)
                l_694[i] = 0xD9B69628L;
            if (l_683)
            { 
                int32_t *l_685 = &l_673[1][0][1];
                int32_t l_690 = 4L;
                int64_t l_693 = 0x494CCE63CD95F80DLL;
                int32_t l_695 = 0xA5240D28L;
                int32_t l_697 = (-7L);
                struct S0 **l_715 = &g_224;
                int32_t ***l_728 = &l_720[1][1][0];
                if (((*l_685) = ((*l_13) = (safe_unary_minus_func_uint8_t_u(9UL)))))
                { 
                    int32_t *l_686[5][6] = {{&g_4[0][3][1],&g_5,&g_5,&g_4[0][3][1],&g_5,&g_5},{&g_4[0][3][1],&g_5,&g_5,&g_4[0][3][1],&g_5,&g_5},{&g_4[0][3][1],&g_5,&g_5,&g_4[0][3][1],&g_5,&g_5},{&g_4[0][3][1],&g_5,&g_5,&g_4[0][3][1],&g_5,&g_5},{&g_4[0][3][1],&g_5,&g_5,&g_4[0][3][1],&g_5,&g_5}};
                    int i, j;
                    (**g_122) |= 0xA7530A5FL;
                    l_698--;
                    (*l_685) = 0x9FD9D4C2L;
                    (*l_13) |= (((*g_492) | (safe_lshift_func_uint16_t_u_u(0x4D56L, ((safe_lshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((((g_64 , l_713[1][2]) > 1UL) >= (!(g_58.f0 | g_230[5]))) <= (*l_685)) & 0UL), l_673[2][0][1])), 1)) ^ g_64) & (*l_685)), l_687)), 2UL)), 0)) || 4294967295UL)))) , (*l_685));
                }
                else
                { 
                    uint32_t *l_718 = &l_717.f0;
                    int32_t ***l_719[2][5] = {{&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122}};
                    int i, j;
                    (*g_123) = (l_715 != &g_224);
                    (*l_13) = (((l_651 > (&g_678 != (((safe_unary_minus_func_uint32_t_u(0x929A7B85L)) | (((*l_718) = ((g_612[2][0] = l_717) , l_683)) , ((l_720[1][1][0] = &g_616) != l_721))) , (void*)0))) < (*l_13)) , (*g_123));
                }
                if ((safe_unary_minus_func_uint32_t_u(((*l_685) , (safe_mul_func_uint16_t_u_u(((((**g_659) = l_694[0]) & (l_725 , 4L)) , (safe_rshift_func_uint8_t_u_u((l_728 != (g_227 , (**g_677))), 5))), l_687))))))
                { 
                    uint32_t l_741 = 18446744073709551606UL;
                    uint32_t *l_742 = &g_612[1][0].f0;
                    uint8_t *l_744 = &l_698;
                    uint16_t ***l_756 = &g_659;
                    uint16_t **l_758 = &g_660;
                    uint16_t ***l_757 = &l_758;
                    int8_t *l_761 = &g_762[0];
                    (*l_721) = l_729[3][2];
                    if ((*g_123))
                        continue;
                    l_694[0] &= (((l_683 ^ ((*l_744) = (g_3[1][0] && (safe_add_func_uint16_t_u_u(((!0x79DCL) >= ((-1L) || (safe_mul_func_uint16_t_u_u((((*l_13) = (((((safe_mul_func_uint16_t_u_u((((*l_742) = (safe_mul_func_uint16_t_u_u((1L > ((*l_685) , (safe_div_func_uint16_t_u_u((g_612[1][0].f3 , (*l_685)), l_741)))), 0x671EL))) < 0x3F9426EAL), l_743[1][0][1])) < g_379[2]) == l_691) <= l_741) || g_58.f0)) >= (*g_492)), l_741)))), g_600))))) , (void*)0) == &g_636);
                    (*l_685) |= (safe_lshift_func_uint16_t_u_u(((((*l_761) &= (safe_lshift_func_int8_t_s_u(((l_749 == ((((((safe_unary_minus_func_int8_t_s(((*g_492) = (safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((((((*l_756) = l_755) == ((*l_757) = &g_660)) & ((++(*l_742)) && 0L)) >= 0x5735L), 0xFDBE981F3356E138LL)), g_600))))) <= g_379[2]) , (-3L)) || 0x279FBFFCL) || (*g_660)) , (void*)0)) != 1UL), g_58.f1))) || (*l_13)) , (*g_660)), 10));
                    return g_173;
                }
                else
                { 
                    int8_t l_763 = 1L;
                    if (l_763)
                        break;
                    (*g_122) = func_6(l_687, &l_694[3], g_230[6]);
                }
                (**g_122) |= (safe_sub_func_int32_t_s_s(((((*l_685) | ((*l_13) = (l_694[0] ^ g_227))) <= l_694[2]) | (-6L)), (&l_729[4][2] == ((l_766 > l_767) , &l_729[3][2]))));
                for (l_693 = (-27); (l_693 < (-4)); l_693 = safe_add_func_uint64_t_u_u(l_693, 1))
                { 
                    int32_t ****l_772 = &l_728;
                    uint64_t *l_776 = &g_482;
                    int16_t *l_777 = &l_651;
                    int32_t l_782 = 0xDE85CA5AL;
                    uint8_t *l_796[1][3][2] = {{{&g_73,&g_73},{&g_73,&g_73},{&g_73,&g_73}}};
                    int i, j, k;
                    (*g_123) = (safe_div_func_int32_t_s_s(((((*l_772) = &g_122) != ((!((safe_lshift_func_uint16_t_u_s((0UL ^ ((*l_776) ^= ((*g_123) <= (*l_685)))), ((*l_777) |= 0xE3ADL))) <= ((safe_lshift_func_int8_t_s_s((*g_492), 4)) >= (safe_mod_func_uint64_t_u_u(0xDC414677D6A254DCLL, l_767))))) , (**g_677))) || g_612[1][0].f2), l_782));
                    (*g_122) = ((65529UL < ((safe_mod_func_int16_t_s_s(l_785, ((safe_mod_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u((l_796[0][0][0] != ((****l_772) , &g_73)), (safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s((((safe_sub_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((((*g_492) < (*g_492)) || 9L) , 0x0EC9L), (**g_659))) & (*g_492)), 0xCDF1L)) | 7UL) || g_3[1][0]), g_5)), g_58.f1)))) > g_73), 1)), (-8L))), g_805[1][1])), 0x1D67L)) && 0x30L))) <= (*l_685))) , (*g_122));
                }
            }
            else
            { 
                int16_t l_811 = 4L;
                uint8_t *l_813[1];
                struct S0 *l_814 = &g_612[1][0];
                int16_t l_822[6][1][7] = {{{1L,(-1L),1L,1L,(-1L),1L,9L}},{{(-1L),(-10L),0x3A84L,0x5774L,0x5774L,0x3A84L,(-10L)}},{{(-1L),9L,1L,(-1L),1L,1L,(-1L)}},{{1L,(-10L),1L,1L,(-10L),9L,9L}},{{(-10L),(-1L),0x3A84L,(-1L),(-10L),0x3A84L,0x5774L}},{{0x5774L,9L,1L,0x5774L,1L,9L,0x5774L}}};
                int32_t l_833[6];
                int32_t l_835 = (-1L);
                int32_t l_836 = (-1L);
                int32_t l_838[7] = {0xDDD33159L,(-1L),0xDDD33159L,0xDDD33159L,(-1L),0xDDD33159L,0xDDD33159L};
                uint64_t l_839 = 0UL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_813[i] = &g_73;
                for (i = 0; i < 6; i++)
                    l_833[i] = 0x11C9608FL;
                if ((((0L != ((g_3[1][0] >= (g_816 ^= (0x5902L || (((g_600 | (((safe_add_func_uint16_t_u_u((l_808 <= ((l_691 = ((*g_492) , ((((((l_811 | g_240) , (*g_660)) , l_812) == &g_660) >= (**l_721)) > 0UL))) < (**l_721))), g_762[0])) , l_814) != (*g_223))) , 0xDCA3F8C5L) , l_815)))) & l_694[2])) >= l_811) || 0xE8AEL))
                { 
                    (*l_814) = l_725;
                }
                else
                { 
                    struct S0 l_817[7] = {{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L},{1UL,0x461CL,0x7B47D043F45D31D0LL,0x61A8CBC3L}};
                    int32_t l_830 = 0x36310C6CL;
                    int32_t l_831 = 4L;
                    int32_t l_837[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_837[i] = 1L;
                    (*l_814) = l_817[2];
                    (*l_814) = ((safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((-3L), l_822[5][0][0])), (safe_mod_func_uint8_t_u_u((((*g_660) , (g_230[5] != (((safe_sub_func_int8_t_s_s(((((((*g_492) == (g_173 ^ (g_3[1][0] & 0L))) | l_822[5][0][0]) & (*l_13)) > g_73) >= 0x1809D8D5L), l_822[5][0][0])) ^ g_4[2][6][2]) <= l_767))) >= l_827), l_817[2].f3)))) , l_828[1]);
                    l_839++;
                }
                for (l_832 = 29; (l_832 >= 19); --l_832)
                { 
                    int32_t l_844 = (-1L);
                    ++l_845[0][3];
                    return g_58.f0;
                }
            }
        }
    }
    return g_762[0];
}



static int32_t * func_6(int16_t  p_7, int32_t * p_8, uint8_t  p_9)
{ 
    int32_t *l_627 = &g_5;
    int32_t *l_628 = &g_4[3][3][2];
    int32_t *l_629 = &g_4[0][3][1];
    int32_t *l_630 = &g_4[0][3][1];
    int32_t *l_631 = (void*)0;
    int32_t *l_632 = &g_4[0][3][1];
    int32_t *l_633 = &g_4[0][3][1];
    int32_t *l_634[1];
    int8_t l_635 = 0x74L;
    int i;
    for (i = 0; i < 1; i++)
        l_634[i] = &g_4[0][3][1];
    ++g_636;
    return l_634[0];
}



static int32_t * func_10(const int32_t * p_11, int32_t * p_12)
{ 
    int64_t l_20 = 0x1CF04157736D0C11LL;
    int32_t *l_23[5][6][1] = {{{&g_5},{&g_3[1][0]},{&g_3[0][1]},{(void*)0},{&g_3[0][1]},{&g_3[1][0]}},{{&g_5},{&g_3[1][0]},{&g_3[1][0]},{&g_3[1][0]},{&g_3[1][0]},{&g_5}},{{&g_3[1][0]},{&g_3[0][1]},{(void*)0},{&g_3[0][1]},{&g_3[1][0]},{&g_5}},{{&g_3[1][0]},{&g_3[1][0]},{&g_3[1][0]},{&g_3[1][0]},{&g_5},{&g_3[1][0]}},{{&g_3[0][1]},{(void*)0},{&g_3[0][1]},{&g_3[1][0]},{&g_5},{&g_3[1][0]}}};
    int i, j, k;
    (*g_122) = func_14(g_3[1][0], l_20, (safe_rshift_func_int16_t_s_s(((((((void*)0 != l_23[1][5][0]) | (g_4[0][3][1] == g_4[0][3][1])) < (safe_div_func_int64_t_s_s((p_11 == (void*)0), g_4[2][1][2]))) | g_3[0][0]) != g_4[2][1][0]), g_3[1][0])), &g_4[3][5][2], g_5);
    return (*g_122);
}



static int32_t * func_14(int8_t  p_15, int16_t  p_16, const uint32_t  p_17, int32_t * p_18, int8_t  p_19)
{ 
    int32_t *l_26 = &g_3[1][0];
    uint32_t l_619 = 0xC2A61244L;
    (*l_26) ^= (-1L);
    (*g_223) = func_27(((*g_122) = func_32(func_34(p_17, (safe_sub_func_uint64_t_u_u((*l_26), 0x10B2D4AD4463028ELL))))), (*g_223), g_58.f0, (*l_26));
    for (g_240 = (-6); (g_240 <= 19); g_240++)
    { 
        (*l_26) = l_619;
        (*g_122) = (void*)0;
    }
    return p_18;
}



static struct S0 * func_27(int32_t * p_28, struct S0 * const  p_29, int64_t  p_30, int32_t  p_31)
{ 
    int16_t l_384 = 0L;
    int32_t l_385 = 0x2AD45302L;
    int32_t l_386 = 1L;
    int32_t l_387 = 0L;
    int32_t l_388[2][7] = {{(-5L),(-6L),(-6L),(-5L),(-6L),(-6L),(-5L)},{(-6L),(-5L),(-6L),(-6L),(-5L),(-6L),(-6L)}};
    const int8_t *l_394 = &g_230[5];
    int64_t l_414 = 0x6788C261FC00C7DBLL;
    struct S0 l_422 = {4294967295UL,0L,-1L,0xB4EE2C29L};
    int16_t l_453 = 0x979FL;
    int32_t l_474 = (-3L);
    int8_t l_476 = 9L;
    uint8_t l_478 = 0xA7L;
    int8_t *l_491 = &g_230[3];
    int32_t l_554 = 0xBB81AD75L;
    uint16_t l_555 = 0xA84BL;
    int32_t l_558 = 0x2B3A4963L;
    uint64_t *l_613 = &g_482;
    int32_t *l_614 = (void*)0;
    int32_t *l_615 = &l_387;
    int i, j;
    if ((*p_28))
    { 
        int32_t *l_383[5][3][7] = {{{(void*)0,&g_5,&g_4[0][5][2],&g_4[0][3][1],(void*)0,(void*)0,(void*)0},{&g_3[1][0],&g_5,&g_3[1][0],&g_4[0][2][2],&g_5,&g_3[1][0],&g_3[1][0]},{&g_3[1][1],&g_3[0][1],&g_3[0][0],&g_4[0][3][1],&g_3[0][0],&g_3[0][1],&g_3[1][1]}},{{&g_3[0][0],&g_3[1][0],&g_3[0][1],&g_5,&g_3[0][0],&g_3[1][0],&g_3[1][0]},{&g_3[1][0],&g_5,&g_3[1][0],(void*)0,(void*)0,&g_4[0][2][2],(void*)0},{&g_5,&g_5,&g_3[0][1],&g_3[0][1],&g_5,&g_5,&g_5}},{{&g_5,(void*)0,&g_3[0][0],&g_4[0][2][2],&g_3[1][1],&g_4[0][2][2],&g_3[0][0]},{&g_3[0][0],&g_3[1][0],&g_3[1][0],&g_3[0][0],&g_5,&g_3[1][0],&g_3[1][0]},{&g_4[3][3][0],(void*)0,&g_4[0][5][2],(void*)0,&g_4[3][3][0],&g_3[0][1],(void*)0}},{{&g_3[1][0],&g_5,&g_4[0][2][2],&g_3[1][0],&g_5,&g_3[1][0],&g_5},{&g_3[0][0],&g_5,(void*)0,&g_4[0][3][1],&g_3[1][1],(void*)0,&g_3[1][1]},{&g_3[1][0],&g_3[1][0],&g_3[1][0],&g_3[1][0],&g_5,&g_4[0][2][2],&g_3[1][0]}},{{&g_4[3][3][0],&g_3[0][1],(void*)0,&g_4[0][3][1],(void*)0,&g_3[0][1],&g_4[3][3][0]},{&g_3[0][0],&g_5,&g_3[0][1],&g_3[1][0],&g_3[0][0],&g_3[0][0],&g_3[1][0]},{&g_5,&g_5,&g_5,(void*)0,&g_3[0][0],&g_4[0][2][2],&g_3[1][1]}}};
        uint32_t l_389[3][1];
        struct S0 *l_392 = &g_58;
        int8_t l_469[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t l_547 = 1L;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_389[i][j] = 0UL;
        }
        l_389[1][0]--;
        for (p_31 = 1; (p_31 >= 0); p_31 -= 1)
        { 
            uint32_t *l_393 = &g_58.f0;
            const int8_t **l_395 = &l_394;
            uint16_t l_396 = 65534UL;
            struct S0 *l_448[7][1] = {{&g_58},{(void*)0},{&g_58},{(void*)0},{&g_58},{(void*)0},{&g_58}};
            int32_t *l_463[6][3][4] = {{{&l_387,&g_4[0][3][1],&g_4[3][6][1],(void*)0},{&l_387,&g_3[1][0],&g_4[3][6][1],&g_5},{&l_387,&g_3[1][0],&l_385,&l_385}},{{(void*)0,(void*)0,&g_4[0][3][1],&l_387},{&g_4[0][3][1],&l_387,&l_386,(void*)0},{(void*)0,&g_4[1][5][2],(void*)0,&l_386}},{{&l_385,&g_4[1][5][2],&g_5,&g_3[1][0]},{&l_387,(void*)0,&g_4[0][3][1],(void*)0},{&g_5,&l_385,(void*)0,(void*)0}},{{&g_4[0][3][1],&g_5,&l_387,&g_5},{(void*)0,&l_387,&l_387,(void*)0},{(void*)0,&l_388[0][2],&l_387,&l_386}},{{&g_4[0][3][1],(void*)0,(void*)0,&g_4[0][3][1]},{&g_5,&g_3[1][0],&g_4[0][3][1],&l_385},{&l_387,&l_386,(void*)0,&g_4[3][6][1]}},{{(void*)0,&g_5,&l_385,&g_4[3][6][1]},{&g_3[1][0],&l_386,&g_4[1][5][2],&l_385},{&l_388[0][2],&g_3[1][0],&l_388[0][2],&g_4[0][3][1]}}};
            int64_t l_477 = 0xAE9BDFA119AC2829LL;
            int i, j, k;
            for (l_387 = 1; (l_387 >= 0); l_387 -= 1)
            { 
                int i, j;
                l_388[p_31][(p_31 + 3)] = ((g_173 = g_3[p_31][l_387]) == p_30);
                return l_392;
            }
            for (l_386 = 0; l_386 < 2; l_386 += 1)
            {
                for (g_228 = 0; g_228 < 7; g_228 += 1)
                {
                    l_388[l_386][g_228] = 0x1648D0FCL;
                }
            }
        }
        ++g_482;
        for (l_422.f0 = (-25); (l_422.f0 > 49); l_422.f0 = safe_add_func_int16_t_s_s(l_422.f0, 6))
        { 
            int32_t l_494 = 0L;
            int32_t l_497 = (-1L);
            struct S0 *l_507 = &l_422;
            uint8_t *l_517 = (void*)0;
            uint8_t *l_518 = &g_73;
            uint16_t *l_528 = &g_240;
            int8_t ** const l_540[7] = {(void*)0,&g_492,(void*)0,(void*)0,&g_492,(void*)0,(void*)0};
            uint32_t l_548 = 0x7E40357AL;
            int i;
            for (g_173 = 6; (g_173 != 6); g_173 = safe_add_func_int16_t_s_s(g_173, 6))
            { 
                int8_t *l_489 = &g_230[5];
                int8_t **l_490 = (void*)0;
                int32_t l_493 = (-1L);
                const struct S0 *l_500 = &g_58;
                const struct S0 **l_501 = &l_500;
                int16_t *l_505 = &l_422.f1;
                const int32_t l_506 = (-4L);
                struct S0 *l_513 = &g_58;
                p_31 = ((((l_494 = (l_493 = ((*l_489) = ((g_492 = (l_491 = l_489)) != &g_230[5])))) >= ((safe_lshift_func_uint8_t_u_s((l_474 == (l_497 && (safe_div_func_uint8_t_u_u((((((((*l_501) = l_500) == (((((((*l_505) = ((safe_mod_func_int32_t_s_s((p_31 < (safe_unary_minus_func_int8_t_s((p_28 == (void*)0)))), (*p_28))) | p_31)) , l_506) ^ (**g_122)) | p_30) || g_73) , l_507)) || p_30) , (*g_123)) != 1L) >= l_497), 0x76L)))), 5)) >= p_30)) || 0x8D88BD7C0B786FE8LL) >= g_58.f3);
                for (p_30 = 22; (p_30 != (-22)); --p_30)
                { 
                    if ((*p_28))
                        break;
                    (**g_223) = (*g_224);
                }
                for (l_384 = (-13); (l_384 > (-9)); l_384 = safe_add_func_int8_t_s_s(l_384, 8))
                { 
                    int8_t l_512 = 0x03L;
                    g_5 &= l_512;
                    return l_513;
                }
            }
            p_31 &= (**g_122);
            if ((((safe_mod_func_int64_t_s_s(0x3938BC10C90F03B5LL, (+((l_497 , ((*l_518) = l_476)) < ((p_30 | (safe_lshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((((safe_sub_func_uint8_t_u_u((~(safe_lshift_func_uint16_t_u_u((--(*l_528)), 7))), p_30)) <= p_31) < (l_386 = (l_388[0][6] ^ 0xD7C5L))) ^ g_227), g_58.f0)), 1))) || 0x82L))))) != g_230[1]) == p_31))
            { 
                uint32_t l_531 = 0x0FFE7201L;
                const int32_t *l_534 = &g_5;
                const int32_t **l_535 = &l_534;
                (*g_223) = (*g_223);
                ++l_531;
                (*l_535) = l_534;
            }
            else
            { 
                int32_t l_538 = 9L;
                const int8_t **l_539 = &l_394;
                int32_t l_545 = 0xC4FE62C0L;
                for (g_227 = 13; (g_227 > (-26)); g_227--)
                { 
                    int8_t **l_541 = &g_492;
                    struct S0 *l_546 = &g_58;
                    g_5 ^= 0xA5BA657EL;
                    if ((**g_122))
                        continue;
                    l_388[0][3] = l_538;
                    l_545 &= ((l_539 != l_540[5]) <= ((((void*)0 != &g_230[3]) | (l_541 == l_540[6])) , (+((safe_add_func_uint16_t_u_u(((*p_28) <= g_58.f2), g_58.f3)) != (-1L)))));
                    return l_546;
                }
                if ((*p_28))
                    continue;
            }
            ++l_548;
        }
        l_388[0][4] = 0x36E3C1B1L;
    }
    else
    { 
        struct S0 *l_551 = (void*)0;
        int32_t l_552[1][6] = {{0L,0L,0L,0L,0L,0L}};
        int32_t ***l_569 = &g_122;
        int16_t *l_591 = &l_422.f1;
        int64_t *l_596 = (void*)0;
        uint32_t *l_598 = &g_58.f0;
        uint32_t *l_599[1][3][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_599[i][j][k] = &l_422.f0;
            }
        }
        l_387 = (*p_28);
        (*g_223) = l_551;
        for (g_173 = 0; (g_173 <= 1); g_173 += 1)
        { 
            int32_t *l_553[7];
            int i;
            for (i = 0; i < 7; i++)
                l_553[i] = &l_385;
            --l_555;
            for (g_58.f2 = 1; (g_58.f2 >= 0); g_58.f2 -= 1)
            { 
                uint32_t l_559 = 0xA4036BB1L;
                for (g_73 = 0; (g_73 <= 1); g_73 += 1)
                { 
                    return (*g_223);
                }
                l_559--;
            }
            for (g_482 = 0; (g_482 <= 6); g_482 += 1)
            { 
                struct S0 **l_562 = &g_224;
                (*l_562) = p_29;
            }
        }
        for (g_58.f1 = 25; (g_58.f1 > (-24)); g_58.f1 = safe_sub_func_uint32_t_u_u(g_58.f1, 3))
        { 
            int32_t * const *l_568 = &g_123;
            int32_t * const **l_567 = &l_568;
            int32_t ****l_570 = (void*)0;
            int32_t ****l_571 = &l_569;
            uint64_t *l_572 = &g_482;
            int16_t *l_577 = &l_422.f1;
            int16_t *l_578 = &l_384;
            int32_t *l_579 = &g_3[1][0];
            struct S0 *l_581 = &l_422;
            (*l_579) = ((safe_mul_func_uint16_t_u_u(((*g_223) == (((*l_572) = (l_567 == ((*l_571) = l_569))) , (*g_223))), l_552[0][2])) != ((safe_mul_func_uint8_t_u_u(p_30, (((*l_578) &= ((*l_577) ^= ((safe_rshift_func_uint8_t_u_s((((0x7332B4C9EDDFDCD3LL != p_31) , (**g_122)) >= 0x094A09E3L), 5)) , g_58.f1))) == p_31))) , p_31));
            for (l_422.f3 = 0; (l_422.f3 >= 0); l_422.f3 -= 1)
            { 
                struct S0 *l_580[7][4][7] = {{{&g_58,(void*)0,&l_422,&g_58,&l_422,(void*)0,&l_422},{&g_58,&l_422,&l_422,&g_58,&l_422,(void*)0,&l_422},{(void*)0,&g_58,(void*)0,(void*)0,(void*)0,&l_422,&l_422},{&l_422,&g_58,&g_58,(void*)0,&g_58,&l_422,&l_422}},{{&l_422,(void*)0,(void*)0,&g_58,(void*)0,(void*)0,&l_422},{(void*)0,&l_422,&g_58,&l_422,&g_58,&l_422,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&l_422,&l_422,(void*)0,&g_58}},{{&g_58,&g_58,&g_58,&l_422,&g_58,&l_422,&l_422},{&l_422,&g_58,(void*)0,&l_422,&l_422,(void*)0,&l_422},{(void*)0,&l_422,&g_58,&g_58,&g_58,&l_422,&g_58},{&g_58,(void*)0,(void*)0,&l_422,&g_58,&g_58,(void*)0}},{{(void*)0,&l_422,&g_58,&g_58,(void*)0,&l_422,&g_58},{&g_58,&g_58,&l_422,(void*)0,(void*)0,&g_58,&g_58},{&l_422,&g_58,&l_422,(void*)0,&g_58,&l_422,(void*)0},{&g_58,&l_422,&l_422,&g_58,(void*)0,&l_422,&g_58}},{{&l_422,(void*)0,&g_58,&g_58,&g_58,(void*)0,&l_422},{(void*)0,&l_422,(void*)0,&l_422,(void*)0,&l_422,&l_422},{(void*)0,&l_422,&g_58,&g_58,&g_58,&l_422,&g_58},{&l_422,(void*)0,&l_422,&g_58,&l_422,&g_58,(void*)0}},{{&l_422,&l_422,&g_58,&g_58,&l_422,(void*)0,(void*)0},{&l_422,&l_422,&g_58,(void*)0,&g_58,&l_422,&g_58},{(void*)0,&l_422,(void*)0,(void*)0,&l_422,&g_58,&l_422},{&l_422,&g_58,(void*)0,&l_422,&l_422,&g_58,&l_422}},{{(void*)0,(void*)0,&g_58,(void*)0,(void*)0,&l_422,&g_58},{(void*)0,&l_422,&l_422,&l_422,&l_422,(void*)0,&g_58},{&g_58,&l_422,&l_422,&l_422,&l_422,&g_58,&l_422},{&g_58,(void*)0,&l_422,&l_422,&l_422,&l_422,&g_58}}};
                int i, j, k;
                return l_551;
            }
        }
        (**l_569) = func_34((((***l_569) | ((safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u(((g_600 = ((*l_598) = (safe_rshift_func_uint16_t_u_s(((((0x41CB444FL > (safe_mod_func_int16_t_s_s(((*l_591) = ((safe_rshift_func_int8_t_s_s((l_385 = (-1L)), 5)) < g_58.f3)), (safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((p_30 == (((l_596 == g_597[0][3][3]) < (-1L)) | (*g_492))) , (***l_569)), l_422.f0)), p_31))))) , p_30) & p_30) , (***l_569)), 2)))) || p_31))), g_228)) , p_31)) , 0x99L), l_386);
    }
    (*l_615) = (((*l_613) = (safe_mul_func_int8_t_s_s(((*g_492) = ((((safe_lshift_func_uint16_t_u_s((safe_div_func_int64_t_s_s(((safe_sub_func_uint32_t_u_u((~((&g_230[2] == &l_476) , (safe_lshift_func_uint16_t_u_u(1UL, 9)))), ((g_612[1][0] = ((*p_29) = (*p_29))) , (0x71B6L > l_384)))) & (p_30 & 0xC0L)), p_30)), p_30)) > p_30) ^ 0x4C33L) > p_30)), l_478))) , 8L);
    g_616 = ((*g_122) = &l_554);
    (*g_122) = (*g_122);
    return (*g_223);
}



static int32_t * func_32(int32_t * p_33)
{ 
    int8_t l_40 = (-3L);
    int32_t *l_41[3];
    struct S0 *l_57 = &g_58;
    int i;
    for (i = 0; i < 3; i++)
        l_41[i] = &g_5;
    g_5 = l_40;
    for (l_40 = 18; (l_40 <= 18); l_40 = safe_add_func_uint64_t_u_u(l_40, 9))
    { 
        uint32_t l_53 = 0UL;
        uint16_t l_54 = 6UL;
        int32_t l_70 = 0x2D15FFE8L;
        for (g_5 = 0; (g_5 == 16); g_5++)
        { 
            uint8_t *l_63 = &g_64;
            int32_t l_69 = 0xB42E2769L;
            uint64_t l_380[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_380[i][j] = 0x536F7F8E900A2266LL;
            }
        }
        l_70 &= (*g_123);
    }
    return (*g_122);
}



static int32_t * func_34(uint8_t  p_35, uint32_t  p_36)
{ 
    int32_t *l_39 = &g_4[0][1][1];
    return l_39;
}



static int32_t  func_46(uint8_t  p_47, struct S0  p_48)
{ 
    int64_t l_91 = 0xE0369C31B0F82792LL;
    int32_t l_124 = (-4L);
    int32_t l_126[7][3][6] = {{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}},{{1L,(-1L),(-1L),1L,0x3633256DL,0L},{(-2L),(-1L),0x3633256DL,(-2L),0x3633256DL,(-1L)},{0xC4140F93L,(-1L),0L,0xC4140F93L,0x3633256DL,0x3633256DL}}};
    uint8_t l_165 = 0x70L;
    int16_t l_184[6][6][7] = {{{(-4L),0x8BBDL,0xD688L,0xEBE7L,(-2L),0x837BL,0x286EL},{(-1L),(-1L),0xD688L,0xD61EL,0x0B4FL,(-4L),(-2L)},{0L,0x909AL,0x1AFDL,0L,0x2A9EL,0x8927L,0x2A9EL},{0x0B4FL,(-1L),(-1L),0x0B4FL,(-7L),0xD61EL,1L},{(-5L),0xF079L,(-8L),(-6L),0xF530L,1L,0xD688L},{0L,(-10L),6L,0x286EL,0x5DC3L,2L,1L}},{{0x5DC3L,(-1L),1L,0xE832L,1L,1L,0x2A9EL},{0x837BL,8L,0x0D6EL,(-1L),0L,1L,(-2L)},{0x286EL,1L,0L,0x2A9EL,0xC497L,0L,0x286EL},{0xF530L,1L,(-5L),0x2A9EL,(-1L),(-2L),(-1L)},{0xD688L,0x3C6DL,(-7L),(-1L),0xF530L,(-4L),(-4L)},{(-10L),0xE832L,0x0D6AL,0xE832L,(-10L),0x377CL,8L}},{{8L,9L,1L,0x286EL,0x0D6EL,(-2L),0xF530L},{9L,0x3C6DL,0x0D6EL,(-6L),0x0B4FL,(-5L),(-6L)},{8L,0x286EL,9L,0x0B4FL,0xF079L,(-4L),0x909AL},{(-10L),0xD61EL,(-2L),0L,(-6L),1L,0xF530L},{0xD688L,8L,(-8L),0xD61EL,1L,(-8L),1L},{0xF530L,0x5DC3L,0L,0xEBE7L,1L,0x0D6AL,0L}},{{0x286EL,(-7L),(-1L),0xC497L,(-6L),(-2L),(-1L)},{0x837BL,0xF079L,0xD688L,0xD688L,0xF079L,0x837BL,1L},{0x5DC3L,(-1L),(-10L),1L,0x0B4FL,0xA0C7L,0xF079L},{0L,(-6L),(-1L),0L,0x0D6EL,(-2L),0x2A9EL},{(-5L),(-1L),(-1L),(-5L),(-10L),0xD61EL,(-2L)},{0x0B4FL,0xF079L,(-4L),0x909AL,0xF530L,0L,0xEBE7L}},{{0L,(-7L),(-2L),0x286EL,(-1L),1L,1L},{(-1L),0x5DC3L,1L,9L,0xC497L,1L,0x0D6EL},{0L,8L,(-3L),(-1L),0L,0L,0xF079L},{0x286EL,0xD61EL,1L,0xD688L,0xE77DL,0L,(-8L)},{0L,(-8L),9L,(-10L),(-4L),0x8DFBL,0x1AFDL},{(-5L),0x837BL,0xE832L,(-1L),0xD61EL,0x8BBDL,0x9042L}},{{9L,0L,9L,(-1L),0x1825L,(-3L),0x4A2BL},{4L,(-1L),0xE77DL,(-4L),0xD688L,2L,0L},{(-1L),0x837BL,0xEBE7L,(-2L),1L,8L,(-2L)},{0x4A2BL,(-4L),4L,1L,0x8DFBL,0x377CL,(-2L)},{0x1825L,1L,2L,(-3L),(-2L),4L,0L},{(-5L),0x4A2BL,0L,1L,1L,0L,0x4A2BL}}};
    int16_t *l_205[1];
    int64_t l_262 = 0x1CDF8BA9425BB4C8LL;
    int64_t l_298 = 0x9DBCF1DEF639776ELL;
    uint64_t *l_341 = &g_173;
    int8_t *l_345 = (void*)0;
    uint64_t l_371[6] = {0x6BF23B99BF2CEE9ALL,0xE0619FA6E450D067LL,0xE0619FA6E450D067LL,0x6BF23B99BF2CEE9ALL,0xE0619FA6E450D067LL,0xE0619FA6E450D067LL};
    int32_t l_374 = 0L;
    int32_t *l_378 = &g_3[1][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_205[i] = &l_184[5][2][1];
    if (((&g_58 != (void*)0) >= (safe_add_func_uint32_t_u_u(((p_48 , &g_58) == (void*)0), g_73))))
    { 
        int32_t l_76 = (-5L);
        int32_t l_81 = 0xFE2AE0ADL;
        int32_t l_84 = (-7L);
        int32_t l_94[5][2][1] = {{{(-1L)},{6L}},{{6L},{(-1L)}},{{0x7DCD999CL},{(-1L)}},{{6L},{6L}},{{(-1L)},{0x7DCD999CL}}};
        int32_t *l_125[2];
        uint32_t l_127[5][5] = {{0UL,0x1DCD0C39L,0x1D835F26L,0x1D835F26L,0x1DCD0C39L},{0x1DCD0C39L,1UL,0UL,0x1DCD0C39L,0x1D835F26L},{1UL,0x1DCD0C39L,5UL,0x1DCD0C39L,1UL},{0UL,0UL,1UL,0x1D835F26L,0UL},{1UL,1UL,1UL,1UL,0x1D835F26L}};
        struct S0 l_131 = {0x3D806202L,1L,0xBE8D7CBB44D923BALL,-1L};
        int32_t l_141 = 0xB365E47CL;
        uint32_t l_188 = 4294967294UL;
        int32_t l_191 = 5L;
        int16_t *l_204[2];
        int64_t l_225 = 5L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_125[i] = &l_94[2][1][0];
        for (i = 0; i < 2; i++)
            l_204[i] = &g_58.f1;
lbl_130:
        for (g_64 = (-19); (g_64 <= 7); g_64 = safe_add_func_int64_t_s_s(g_64, 9))
        { 
            int32_t *l_77 = &g_3[1][0];
            int32_t *l_78 = &l_76;
            int32_t *l_79 = &g_3[1][0];
            int32_t *l_80 = &g_3[0][1];
            int32_t *l_82 = &l_76;
            int32_t *l_83 = (void*)0;
            int32_t *l_85 = &l_81;
            int32_t *l_86 = &g_3[1][0];
            int32_t *l_87 = &l_81;
            int32_t *l_88 = &g_3[1][1];
            int32_t *l_89 = &l_84;
            int32_t *l_90 = &l_76;
            int32_t *l_92 = (void*)0;
            int32_t *l_93[4] = {&g_4[4][3][0],&g_4[4][3][0],&g_4[4][3][0],&g_4[4][3][0]};
            uint8_t l_95 = 0x3DL;
            int i;
            ++l_95;
            for (p_48.f0 = 24; (p_48.f0 > 17); p_48.f0--)
            { 
                int16_t *l_114 = &g_58.f1;
                int32_t l_115[6][5][7] = {{{0xADBCCDF9L,0L,0x4C7E2165L,(-1L),0xE9426A84L,0x855DDAE0L,0xD87C5F22L},{0x895320EBL,0xB5330BC3L,0xC656B39CL,0xC527E36AL,0x35C639B0L,0L,0xFE3AE0F9L},{0xD800CEE5L,(-4L),0xA7798753L,(-2L),(-10L),0x931259C1L,(-4L)},{0x3F28D20EL,0x895320EBL,0xB3DAD610L,0L,0xFD272085L,0L,0xFD272085L},{0L,0L,0L,0L,0xD87C5F22L,0x4C7E2165L,(-10L)}},{{0xC656B39CL,(-1L),1L,0xB5330BC3L,0L,2L,0xCB07E908L},{5L,0xE0797F44L,0xAD06F050L,9L,(-1L),0x9A657C72L,(-10L)},{0x66F03D6BL,0L,(-1L),(-1L),0x85D36CA6L,0xC656B39CL,0xFD272085L},{0xAD06F050L,0x385C008FL,0x9A657C72L,1L,0xD1E69A06L,(-4L),(-4L)},{0xF541361EL,0xCA2CAD0FL,(-1L),0L,0xC527E36AL,0xFE3AE0F9L,0xFE3AE0F9L}},{{0xA7798753L,(-1L),0xDF524304L,(-1L),0xA7798753L,0xF8BFC011L,0xD87C5F22L},{0L,0L,0x80E03166L,0x61F694DFL,(-1L),0x22E4BCF3L,0xF82D9EA5L},{(-2L),(-6L),0x9A657C72L,0x385C008FL,0xAD06F050L,0xD87C5F22L,0xADBCCDF9L},{0x69D3DDFAL,0x80E03166L,0x8067933AL,0xB3DAD610L,0x993E846AL,0x895320EBL,0xFD272085L},{(-1L),(-1L),0x9EFA0E0CL,0xD800CEE5L,0x4C7E2165L,0L,0xA7798753L}},{{0x895320EBL,0L,0xC527E36AL,0xCB07E908L,1L,0xF541361EL,0x3383FD25L},{0x7461B67BL,0x81857D46L,0xE0797F44L,0xE0797F44L,0x81857D46L,0x7461B67BL,1L},{0xFA104C7AL,0xF541361EL,0x66F03D6BL,0xB5330BC3L,(-6L),0L,(-1L)},{1L,0xD87C5F22L,0x81857D46L,1L,0xE9426A84L,(-2L),0L},{0L,0xF541361EL,0L,0xFA104C7AL,0xFD272085L,(-1L),0x80E03166L}},{{0xA7798753L,0x81857D46L,(-4L),(-1L),0xE0797F44L,0xE9426A84L,1L},{2L,0L,0xAE8C7AEFL,0x8067933AL,0xF541361EL,(-1L),0x61F694DFL},{0xE0797F44L,(-1L),(-4L),0x931259C1L,(-4L),(-1L),0xE0797F44L},{0L,0x80E03166L,0xCA2CAD0FL,(-1L),(-1L),0xAE8C7AEFL,0L},{0x284A0DC9L,1L,1L,5L,0xD800CEE5L,0x9A657C72L,0xD1E69A06L}},{{0x3383FD25L,0xC527E36AL,0xCA2CAD0FL,(-5L),0L,0xFE3AE0F9L,(-1L)},{9L,0x855DDAE0L,(-4L),0x829FEAD6L,(-1L),5L,0xF8BFC011L},{0x40C101F1L,(-1L),0xAE8C7AEFL,0x66F03D6BL,0x35C639B0L,2L,0xCA2CAD0FL},{(-1L),0xE9426A84L,(-4L),0xF8BFC011L,0xF8BFC011L,(-4L),0xE9426A84L},{0xC527E36AL,0x22E4BCF3L,0L,0L,0xDC33B3E5L,0xFA104C7AL,0xCB07E908L}}};
                int i, j, k;
                (*l_79) = g_58.f1;
                (*l_82) = ((((safe_rshift_func_uint8_t_u_u((((0x00A4L < l_84) < ((*l_85) = ((*l_77) = (g_58 , (safe_div_func_uint32_t_u_u(0x939A49A9L, 0x8A91624BL)))))) && ((safe_lshift_func_int16_t_s_s((((*l_114) = ((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((&p_47 != ((((safe_lshift_func_uint8_t_u_s(((((safe_div_func_int32_t_s_s((-1L), 8L)) || (-5L)) && l_91) ^ p_48.f3), l_76)) , p_48.f2) , l_91) , &g_64)), 4UL)) , g_4[2][5][0]), 3)) > p_48.f3)) , 0L), g_3[1][0])) >= 0x40DCL)), l_115[3][2][4])) ^ p_48.f0) >= 4294967295UL) >= p_47);
            }
        }
        for (g_64 = 0; (g_64 > 56); g_64++)
        { 
            int32_t *l_121[5][7] = {{&g_3[1][0],&g_4[2][6][1],(void*)0,(void*)0,&g_4[2][6][1],&g_4[0][3][1],&g_3[0][0]},{&l_84,&g_3[1][0],&g_4[0][3][1],&l_84,&g_3[0][0],&l_84,&g_4[0][3][1]},{&g_4[0][1][0],&g_4[0][1][0],&g_4[2][1][1],(void*)0,&g_3[1][0],(void*)0,&g_4[0][1][0]},{&g_4[0][1][0],&g_4[0][3][1],(void*)0,&g_3[1][0],&g_4[3][1][0],&g_4[3][1][0],&g_3[1][0]},{&l_84,&g_3[0][0],&l_84,&g_4[0][3][1],&g_3[1][0],&l_84,&g_4[2][6][1]}};
            int32_t **l_120[3][7] = {{&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0]},{&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0],&l_121[3][0]},{(void*)0,(void*)0,&l_121[3][0],&l_121[3][0],&l_121[3][0],(void*)0,(void*)0}};
            int i, j;
            for (p_48.f3 = 0; (p_48.f3 < (-21)); p_48.f3 = safe_sub_func_int64_t_s_s(p_48.f3, 4))
            { 
                g_122 = l_120[2][6];
            }
            return p_48.f1;
        }
lbl_196:
        l_127[3][0]++;
        for (p_48.f0 = 0; (p_48.f0 <= 1); p_48.f0 += 1)
        { 
            int16_t *l_134 = &l_131.f1;
            struct S0 *l_135[2];
            int32_t l_145 = 0xA2FB8516L;
            int32_t l_147 = 1L;
            int32_t l_151 = 0L;
            int32_t l_153 = (-5L);
            int32_t l_154 = 0xB20C6C6CL;
            int32_t l_155[2];
            int16_t l_192 = 0xD47FL;
            uint32_t * const l_238 = &l_127[1][1];
            int i;
            for (i = 0; i < 2; i++)
                l_135[i] = &g_58;
            for (i = 0; i < 2; i++)
                l_155[i] = 0L;
            for (l_81 = 0; (l_81 <= 1); l_81 += 1)
            { 
                int16_t l_142 = 0xE98CL;
                int32_t l_157 = 7L;
                int32_t l_160[7][3] = {{0x982D4E45L,0x1F1B1ED0L,0x1F1B1ED0L},{8L,0x1F1B1ED0L,0xDA1D933AL},{0xBCBE6FDDL,0x982D4E45L,0xD2DEE4CFL},{8L,8L,8L},{0x1F1B1ED0L,0xDA1D933AL,0xD2DEE4CFL},{0xBCBE6FDDL,0x4D665B7CL,0xBCBE6FDDL},{0xBCBE6FDDL,0x1F1B1ED0L,0x4D665B7CL}};
                uint64_t l_193 = 1UL;
                int i, j;
                if (l_81)
                    goto lbl_130;
                if (g_3[p_48.f0][l_81])
                { 
                    struct S0 *l_132 = &g_58;
                    struct S0 *l_133[7][7] = {{&l_131,&l_131,&l_131,&l_131,&l_131,&l_131,&l_131},{&l_131,&l_131,&l_131,&l_131,&l_131,&l_131,&l_131},{&l_131,&l_131,&l_131,(void*)0,&l_131,(void*)0,&l_131},{&l_131,&l_131,&l_131,&l_131,(void*)0,&l_131,(void*)0},{&l_131,&l_131,&l_131,&l_131,(void*)0,&l_131,&l_131},{&l_131,(void*)0,&l_131,&l_131,(void*)0,&l_131,&l_131},{&l_131,&l_131,&l_131,&l_131,&l_131,&l_131,&l_131}};
                    struct S0 **l_136 = &l_133[6][5];
                    const int32_t l_139 = (-1L);
                    uint8_t *l_143 = (void*)0;
                    uint8_t *l_144 = &g_64;
                    int i, j;
                    l_131 = ((*l_132) = l_131);
                    g_3[l_81][l_81] = ((((void*)0 != l_134) || ((((*l_144) = ((((&g_58 == ((*l_136) = l_135[0])) || (((((safe_lshift_func_int16_t_s_s(l_139, (!l_141))) & l_142) || p_48.f3) , g_58.f0) > 1L)) , 18446744073709551614UL) & g_58.f3)) == 0x18L) , (**g_122))) | p_48.f1);
                    return (**g_122);
                }
                else
                { 
                    int32_t l_146 = 0x958DDEBAL;
                    int32_t l_148 = 0x72A1A335L;
                    int16_t l_149[1];
                    int32_t l_150 = 0xAAED5F3CL;
                    int32_t l_152 = 1L;
                    int32_t l_156 = 3L;
                    int16_t l_158 = 0L;
                    int32_t l_159 = (-6L);
                    int32_t l_161 = 1L;
                    int32_t l_162 = 0xC7746C22L;
                    int32_t l_163 = 0xF60C1CC4L;
                    int32_t l_164[7];
                    uint64_t *l_172 = &g_173;
                    uint32_t *l_189 = (void*)0;
                    uint32_t *l_190 = &g_58.f0;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_149[i] = 0x8A4EL;
                    for (i = 0; i < 7; i++)
                        l_164[i] = (-1L);
                    --l_165;
                    l_157 = (safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((*l_172) ^= 18446744073709551615UL) >= (safe_sub_func_int16_t_s_s(((*l_134) ^= (safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((p_48.f0 & (((safe_add_func_int8_t_s_s((((*l_190) = (safe_lshift_func_int8_t_s_s((l_184[5][2][1] , (safe_rshift_func_int16_t_s_s((p_48.f2 || (0x43L || ((!(l_188 , (-8L))) < 7UL))), p_48.f2))), 2))) , l_147), 1UL)) == 4294967286UL) & g_3[1][0])) >= l_126[4][2][4]), 2)), l_126[4][2][4]))), g_64))), 0x69L)), p_47));
                    l_193--;
                }
                g_3[0][1] ^= (**g_122);
                for (l_193 = 0; (l_193 <= 2); l_193 += 1)
                { 
                    uint64_t *l_197 = &l_193;
                    int i;
                    if (l_131.f3)
                        goto lbl_196;
                    l_155[p_48.f0] |= (-8L);
                    if (l_155[l_81])
                        break;
                    l_155[p_48.f0] ^= (l_197 != (void*)0);
                }
            }
            for (g_58.f0 = 0; (g_58.f0 <= 1); g_58.f0 += 1)
            { 
                int32_t **l_234 = &g_123;
                int i, j;
                l_155[g_58.f0] ^= g_3[g_58.f0][p_48.f0];
                for (l_76 = 0; (l_76 <= 1); l_76 += 1)
                { 
                    uint32_t l_206[6] = {0x2AC40454L,4294967293UL,4294967293UL,0x2AC40454L,4294967293UL,4294967293UL};
                    int8_t *l_226 = &g_227;
                    int8_t *l_229 = &g_230[5];
                    int32_t **l_231 = &l_125[0];
                    uint16_t *l_239[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    l_147 = (4294967291UL ^ (l_206[4] &= (safe_mod_func_uint8_t_u_u(g_3[0][0], (((safe_lshift_func_uint8_t_u_s(((g_58.f3 == ((void*)0 == &l_165)) , (safe_lshift_func_int8_t_s_s((((g_4[3][0][0] , (l_204[1] == l_205[0])) , g_173) , g_5), g_3[1][0]))), 7)) && 0x54DF2542L) & p_48.f1)))));
                    if (l_131.f2)
                        goto lbl_196;
                    (*l_231) = ((*g_122) = func_34(p_48.f0, ((safe_mul_func_uint16_t_u_u(g_58.f1, (safe_lshift_func_int8_t_s_s(((*l_229) &= (g_228 = ((*l_226) ^= (0x4AL < (p_48 , (((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(l_206[1], ((safe_lshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(65535UL, (safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((g_223 == (void*)0), 2L)), l_225)))), p_48.f0)) | 0UL))), 0)) , p_47) & 0x22L)))))), 0)))) == 0L)));
                    l_126[3][2][4] = p_48.f3;
                    l_124 &= (((*l_226) = (0L != (safe_sub_func_int32_t_s_s((((l_234 == l_234) < (0x68L || (!((l_126[4][2][0] = (g_3[g_58.f0][p_48.f0] ^= ((p_48.f0 & (((safe_add_func_int64_t_s_s(((void*)0 != l_238), g_227)) | 0xF7L) >= g_58.f3)) == 1L))) > 1L)))) ^ 2L), 6UL)))) | p_48.f0);
                }
            }
            return p_48.f1;
        }
    }
    else
    { 
        uint16_t *l_247 = &g_240;
        int32_t l_253 = 8L;
        int32_t *l_258 = &l_126[4][2][0];
        int16_t l_270[5][6] = {{6L,1L,2L,0x0CDBL,1L,0x0CDBL},{6L,(-4L),6L,0x0CDBL,(-4L),2L},{6L,0x649DL,0x0CDBL,0x0CDBL,0x649DL,6L},{6L,1L,2L,0x0CDBL,1L,0x0CDBL},{6L,(-4L),6L,0x0CDBL,(-4L),2L}};
        int i, j;
        for (g_228 = (-6); (g_228 != 23); ++g_228)
        { 
            uint16_t *l_246 = &g_240;
            uint16_t **l_245 = &l_246;
            int32_t l_259 = 3L;
            int8_t *l_260 = &g_230[6];
            int32_t *l_261[4];
            int i;
            for (i = 0; i < 4; i++)
                l_261[i] = &l_253;
            l_262 = ((safe_sub_func_int16_t_s_s(((((*l_245) = l_205[0]) == l_247) , (safe_sub_func_int16_t_s_s((p_48 , (+(safe_mul_func_int8_t_s_s(((l_253 > l_126[4][2][0]) , ((*l_260) = (((safe_sub_func_uint8_t_u_u((((1L != (safe_div_func_int8_t_s_s((((l_258 = &l_253) != (void*)0) ^ 1UL), 0x05L))) >= l_259) != 9UL), g_227)) <= l_253) && 0L))), g_58.f0)))), p_47))), 0UL)) < 0x2EF95A972FD26389LL);
            for (g_64 = (-10); (g_64 >= 21); g_64 = safe_add_func_int16_t_s_s(g_64, 9))
            { 
                return p_48.f0;
            }
        }
        for (g_227 = 0; (g_227 > 14); ++g_227)
        { 
            uint32_t l_267 = 18446744073709551614UL;
            (*g_224) = p_48;
            ++l_267;
            return l_270[1][1];
        }
    }
    for (g_173 = 0; (g_173 < 23); ++g_173)
    { 
        int32_t l_289[2][6][2] = {{{1L,0x850ADC6CL},{3L,0x850ADC6CL},{1L,0x850ADC6CL},{3L,0x850ADC6CL},{1L,0x850ADC6CL},{3L,0x850ADC6CL}},{{1L,0x850ADC6CL},{3L,0x850ADC6CL},{1L,0x850ADC6CL},{3L,0x850ADC6CL},{1L,0x850ADC6CL},{3L,0x850ADC6CL}}};
        int32_t l_294 = 1L;
        int32_t l_295[5][2] = {{0xEB30CCE4L,0xEB30CCE4L},{0xEB30CCE4L,0xEB30CCE4L},{0xEB30CCE4L,0xEB30CCE4L},{0xEB30CCE4L,0xEB30CCE4L},{0xEB30CCE4L,0xEB30CCE4L}};
        int8_t l_296[7][2] = {{(-7L),(-7L)},{0L,(-7L)},{(-7L),0L},{(-7L),(-7L)},{0L,(-7L)},{(-7L),0L},{(-7L),(-7L)}};
        int8_t l_299 = 0xA6L;
        int32_t l_329 = (-6L);
        int8_t *l_346 = &g_230[5];
        int32_t *l_364 = (void*)0;
        int32_t *l_365 = &l_295[0][1];
        int32_t *l_366 = &l_329;
        int32_t *l_367 = &l_294;
        int32_t *l_368[5][3] = {{&l_124,&g_3[0][1],&l_124},{&l_124,&g_3[0][1],&l_124},{&l_124,&g_3[0][1],&l_124},{&l_124,&g_3[0][1],&l_124},{&l_124,&g_3[0][1],&l_124}};
        int16_t l_369[6][6] = {{1L,0x5AC6L,(-1L),0x5AC6L,1L,0xA94DL},{(-10L),0xA94DL,(-5L),1L,0x4144L,0x0E8FL},{0x7003L,0L,0x4144L,0xA94DL,0x0E8FL,0x0E8FL},{8L,(-5L),(-5L),8L,0xF068L,0xA94DL},{0x0E8FL,(-3L),(-1L),(-4L),0xA94DL,1L},{(-4L),0x5AC6L,0x4144L,0x7003L,0xA94DL,0x7003L}};
        int32_t l_370 = 1L;
        uint32_t l_375[1][3][3] = {{{0xEBE484E0L,0xEBE484E0L,0xEBE484E0L},{4294967295UL,4294967295UL,4294967295UL},{0xEBE484E0L,0xEBE484E0L,0xEBE484E0L}}};
        int i, j, k;
        for (g_73 = 0; (g_73 > 56); g_73 = safe_add_func_uint64_t_u_u(g_73, 9))
        { 
            int32_t *l_275 = &l_126[4][2][0];
            int32_t *l_276 = &l_124;
            int32_t *l_277 = &l_126[1][2][5];
            int32_t l_278 = 0xC01F560EL;
            int32_t *l_279 = &l_278;
            int32_t *l_280 = (void*)0;
            int32_t *l_281 = &l_278;
            int32_t *l_282 = &l_126[5][1][5];
            int32_t *l_283 = &l_278;
            int32_t *l_284 = &l_278;
            int32_t *l_285 = &l_278;
            int32_t *l_286 = &l_124;
            int32_t *l_287 = (void*)0;
            int32_t *l_288 = (void*)0;
            int32_t *l_290 = &l_126[5][1][1];
            int32_t *l_291 = &l_124;
            int32_t *l_292 = &l_126[4][2][0];
            int32_t *l_293[5];
            int8_t l_297 = 0L;
            uint32_t l_300 = 9UL;
            int8_t *l_307 = &l_296[6][1];
            int i;
            for (i = 0; i < 5; i++)
                l_293[i] = &g_3[0][1];
            ++l_300;
            (*l_291) = (9UL || (safe_rshift_func_int8_t_s_s(p_48.f3, ((*l_307) = (safe_mul_func_uint8_t_u_u(g_227, 0x68L))))));
        }
        (*g_122) = &l_295[2][0];
        (**g_122) |= (!0x784A21CFL);
        l_371[4]++;
        --l_375[0][0][1];
    }
    (*l_378) |= 4L;
    return (*l_378);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_4[i][j][k], "g_4[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    transparent_crc(g_58.f2, "g_58.f2", print_hash_value);
    transparent_crc(g_58.f3, "g_58.f3", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_230[i], "g_230[i]", print_hash_value);

    }
    transparent_crc(g_240, "g_240", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_379[i], "g_379[i]", print_hash_value);

    }
    transparent_crc(g_482, "g_482", print_hash_value);
    transparent_crc(g_600, "g_600", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_612[i][j].f0, "g_612[i][j].f0", print_hash_value);
            transparent_crc(g_612[i][j].f1, "g_612[i][j].f1", print_hash_value);
            transparent_crc(g_612[i][j].f2, "g_612[i][j].f2", print_hash_value);
            transparent_crc(g_612[i][j].f3, "g_612[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_636, "g_636", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_762[i], "g_762[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_805[i][j], "g_805[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_816, "g_816", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
