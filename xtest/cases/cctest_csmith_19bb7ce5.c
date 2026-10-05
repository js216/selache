// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_19bb7ce5.c --- cctest case csmith_19bb7ce5 (csmith seed 431717605)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x61887648 */
/* @exp_ticks 0x53ca */
/* @sim_err 0.82 */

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

// Options:   -s 431717605 -o /tmp/csmith_gen_cvzmbrli/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint16_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   volatile int64_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U1 {
   volatile uint32_t  f0;
};


static int32_t g_6 = 0x9E53E58BL;
static volatile struct S0 g_43[5] = {{0x6A68L,1L,-1L,0x854C3EBEL,0x552B9CBADBEFC712LL,0xB1AA435CL},{0x6A68L,1L,-1L,0x854C3EBEL,0x552B9CBADBEFC712LL,0xB1AA435CL},{0x6A68L,1L,-1L,0x854C3EBEL,0x552B9CBADBEFC712LL,0xB1AA435CL},{0x6A68L,1L,-1L,0x854C3EBEL,0x552B9CBADBEFC712LL,0xB1AA435CL},{0x6A68L,1L,-1L,0x854C3EBEL,0x552B9CBADBEFC712LL,0xB1AA435CL}};
static volatile union U1 g_44 = {0x75278539L};
static volatile int32_t g_54 = 3L;
static volatile struct S0 g_59[4][4][5] = {{{{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL}},{{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL}},{{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL}},{{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL}}},{{{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL}},{{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL}},{{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL}},{{0xE85AL,0xEDB5B292L,0L,0x89736453L,-1L,0UL},{1UL,1L,0L,1UL,0xD0B4E555501D2D5FLL,0x5676063AL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL}}},{{{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{65535UL,0xAABF6635L,0x92233FFCL,18446744073709551615UL,0xB787D1A38AD7B590LL,18446744073709551615UL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L}},{{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL},{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL}},{{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL}},{{65535UL,0xAABF6635L,0x92233FFCL,18446744073709551615UL,0xB787D1A38AD7B590LL,18446744073709551615UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL}}},{{{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{65535UL,0xAABF6635L,0x92233FFCL,18446744073709551615UL,0xB787D1A38AD7B590LL,18446744073709551615UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL}},{{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0x763CL,0x51DC99B0L,0xF1997376L,0x242CFF42L,0x032CD4B48EDA2973LL,18446744073709551613UL},{0x6B07L,0x152A3E9FL,8L,0xAE6AC69BL,0x62B02D3770B94A95LL,0x9AB98CFEL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L}},{{65535UL,0xAABF6635L,0x92233FFCL,18446744073709551615UL,0xB787D1A38AD7B590LL,18446744073709551615UL},{7UL,0xA7F359A1L,-1L,2UL,1L,9UL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL},{7UL,0xA7F359A1L,-1L,2UL,1L,9UL}},{{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{1UL,0xEAE3254CL,2L,1UL,0x8CB35B2DFF541EDFLL,0xCFEAA3CEL},{0xD1BBL,1L,-1L,1UL,0xAA88D18043A44ADELL,0x089E30C9L},{0xBC01L,1L,0xA6F41126L,18446744073709551615UL,0x45C15DC1C47F9ABELL,0UL}}}};
static volatile struct S0 g_60 = {65530UL,3L,0L,0UL,-10L,1UL};
static int8_t g_71 = (-1L);
static int16_t g_77[3] = {(-1L),(-1L),(-1L)};
static uint32_t g_95[3][2][1] = {{{0x28206E4EL},{0x28206E4EL}},{{0xBD4C26E5L},{0x28206E4EL}},{{0x28206E4EL},{0xBD4C26E5L}}};
static volatile struct S0 g_106 = {65533UL,-9L,0L,1UL,-1L,18446744073709551606UL};
static union U1 g_125 = {18446744073709551613UL};
static struct S0 g_134 = {0xC1DEL,0x27F6C6ADL,0L,0UL,1L,0x36D62ACCL};
static struct S0 g_135 = {0xA00BL,0x5F1DF6FFL,0x6FE41880L,0UL,0L,18446744073709551615UL};



static int32_t  func_1(void);
static struct S0  func_2(int32_t  p_3, int64_t  p_4, int32_t  p_5);
static struct S0  func_15(int8_t  p_16, uint32_t  p_17, uint64_t  p_18, int32_t  p_19);
static uint16_t  func_22(uint16_t  p_23, const int8_t  p_24, int64_t  p_25);




static int32_t  func_1(void)
{ 
    g_135 = func_2(g_6, g_6, g_6);
    return g_135.f3;
}



static struct S0  func_2(int32_t  p_3, int64_t  p_4, int32_t  p_5)
{ 
    uint32_t l_7 = 2UL;
    int32_t l_41 = 0xABAC8EF3L;
    l_7++;
    for (p_4 = 0; (p_4 >= (-12)); p_4--)
    { 
        int32_t l_14 = 1L;
        for (p_5 = 0; (p_5 < (-28)); --p_5)
        { 
            uint8_t l_42[4][1][3] = {{{255UL,255UL,0x5EL}},{{255UL,255UL,0x5EL}},{{255UL,255UL,0x5EL}},{{255UL,255UL,0x5EL}}};
            int32_t l_128 = 2L;
            int i, j, k;
            l_14 &= 0x9D44C039L;
            g_134 = func_15((l_128 = (((safe_add_func_int8_t_s_s(((func_22(p_3, (safe_div_func_uint16_t_u_u((l_41 ^= ((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s((l_7 == (safe_mul_func_int8_t_s_s(p_4, (!g_6)))), 0x0DL)), g_6)), 11)), g_6)), g_6)) <= p_3)), 0x85C8L)), l_42[1][0][1]) ^ (-3L)) , l_14), 1L)) < l_7) & g_6)), g_6, l_7, l_14);
        }
    }
    return g_135;
}



static struct S0  func_15(int8_t  p_16, uint32_t  p_17, uint64_t  p_18, int32_t  p_19)
{ 
    uint16_t l_133 = 5UL;
    l_133 = (safe_rshift_func_int8_t_s_u((((safe_mul_func_int16_t_s_s(p_16, 0x08B7L)) ^ (255UL != g_59[0][2][4].f2)) && 65535UL), p_18));
    g_59[0][2][4].f1 &= p_19;
    return g_60;
}



static uint16_t  func_22(uint16_t  p_23, const int8_t  p_24, int64_t  p_25)
{ 
    uint32_t l_45 = 0x9069002FL;
    int32_t l_96 = 0xC98A9952L;
    int32_t l_107 = 0xCCD5419FL;
    int32_t l_108[3][1];
    int16_t l_127 = (-10L);
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_108[i][j] = 1L;
    }
    if (((g_43[4] , g_44) , l_45))
    { 
        int32_t l_53 = 8L;
        int32_t l_74 = 0L;
        int32_t l_100 = 1L;
        int32_t l_101[3][3][5] = {{{6L,4L,6L,0L,0xF94CC8AAL},{0x383E184CL,1L,0xF94CC8AAL,1L,0x383E184CL},{6L,1L,4L,0x383E184CL,4L}},{{4L,4L,0xF94CC8AAL,0x383E184CL,(-1L)},{1L,6L,6L,1L,4L},{1L,0x383E184CL,0L,0L,0x383E184CL}},{{4L,6L,0L,0xF94CC8AAL,0xF94CC8AAL},{6L,4L,6L,0L,0xF94CC8AAL},{0x383E184CL,1L,0xF94CC8AAL,1L,0x383E184CL}}};
        int i, j, k;
        if ((l_53 = (safe_mod_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((+g_43[4].f5) < 0xE72FL), (0xA218L && (safe_mod_func_int64_t_s_s((p_23 & 0x2E18E6F96354D184LL), p_24))))), 1UL))))
        { 
            uint64_t l_55 = 0xC655EF1C8D212595LL;
            --l_55;
        }
        else
        { 
            int64_t l_58 = 0xDFAE38EDFC7A8F60LL;
            int32_t l_94 = (-1L);
            uint16_t l_103 = 1UL;
            l_58 ^= p_24;
            g_43[4].f2 = l_53;
            if (p_24)
            { 
                int64_t l_75 = (-1L);
                int32_t l_76 = 7L;
                g_60 = (l_45 , g_59[0][2][4]);
                g_54 = g_59[0][2][4].f0;
                g_77[2] &= (safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((l_75 = (0xEC192D0FL != (l_74 = (safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s((g_71 = g_59[0][2][4].f0), (1UL < (safe_lshift_func_int8_t_s_u(((-1L) && 0UL), l_45))))), p_25)), 1))))), p_25)), l_76));
            }
            else
            { 
                uint16_t l_97 = 0x9E3EL;
                int32_t l_98 = 0x1E0FC072L;
                int32_t l_99 = 1L;
                int32_t l_102 = 5L;
                l_74 |= (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(1L, 6)), ((((safe_div_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((-6L), ((safe_mul_func_uint8_t_u_u((g_95[1][1][0] ^= ((g_60.f5 || (safe_div_func_uint64_t_u_u((l_94 = 8UL), 6UL))) , 255UL)), 0xB9L)) > p_24))), p_25)) & g_77[1]) <= g_6), l_96)) ^ p_25), l_97)) == p_23) | p_24) , l_97)));
                --l_103;
                g_106 = g_43[3];
            }
        }
    }
    else
    { 
        uint32_t l_109 = 1UL;
        int32_t l_126[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
        int i;
        for (g_71 = 0; (g_71 >= 0); g_71 -= 1)
        { 
            return g_59[0][2][4].f5;
        }
        l_109++;
        g_59[0][2][4].f2 = (safe_mul_func_uint16_t_u_u((~((safe_mod_func_int16_t_s_s(p_23, (safe_add_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((l_109 , (safe_sub_func_uint16_t_u_u((g_125 , ((((l_126[2] = l_109) , 0UL) <= g_125.f0) || 1L)), 0xA61DL))) >= 0xACL), p_25)), 0xDAL)) , 0xC8L) == p_25), g_71)))) <= l_127)), g_95[2][1][0]));
    }
    return g_106.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_43[i].f0, "g_43[i].f0", print_hash_value);
        transparent_crc(g_43[i].f1, "g_43[i].f1", print_hash_value);
        transparent_crc(g_43[i].f2, "g_43[i].f2", print_hash_value);
        transparent_crc(g_43[i].f3, "g_43[i].f3", print_hash_value);
        transparent_crc(g_43[i].f4, "g_43[i].f4", print_hash_value);
        transparent_crc(g_43[i].f5, "g_43[i].f5", print_hash_value);

    }
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_59[i][j][k].f0, "g_59[i][j][k].f0", print_hash_value);
                transparent_crc(g_59[i][j][k].f1, "g_59[i][j][k].f1", print_hash_value);
                transparent_crc(g_59[i][j][k].f2, "g_59[i][j][k].f2", print_hash_value);
                transparent_crc(g_59[i][j][k].f3, "g_59[i][j][k].f3", print_hash_value);
                transparent_crc(g_59[i][j][k].f4, "g_59[i][j][k].f4", print_hash_value);
                transparent_crc(g_59[i][j][k].f5, "g_59[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_60.f3, "g_60.f3", print_hash_value);
    transparent_crc(g_60.f4, "g_60.f4", print_hash_value);
    transparent_crc(g_60.f5, "g_60.f5", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_95[i][j][k], "g_95[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_106.f1, "g_106.f1", print_hash_value);
    transparent_crc(g_106.f2, "g_106.f2", print_hash_value);
    transparent_crc(g_106.f3, "g_106.f3", print_hash_value);
    transparent_crc(g_106.f4, "g_106.f4", print_hash_value);
    transparent_crc(g_106.f5, "g_106.f5", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    transparent_crc(g_134.f1, "g_134.f1", print_hash_value);
    transparent_crc(g_134.f2, "g_134.f2", print_hash_value);
    transparent_crc(g_134.f3, "g_134.f3", print_hash_value);
    transparent_crc(g_134.f4, "g_134.f4", print_hash_value);
    transparent_crc(g_134.f5, "g_134.f5", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f1, "g_135.f1", print_hash_value);
    transparent_crc(g_135.f2, "g_135.f2", print_hash_value);
    transparent_crc(g_135.f3, "g_135.f3", print_hash_value);
    transparent_crc(g_135.f4, "g_135.f4", print_hash_value);
    transparent_crc(g_135.f5, "g_135.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
