// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7c186397.c --- cctest case csmith_7c186397 (csmith seed 2081973143)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a0d412a */
/* @exp_ticks 0xf97 */
/* @sim_err 4.53 */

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

// Options:   -s 2081973143 -o /tmp/csmith_gen_74yk923a/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   int32_t  f1;
   const int32_t  f2;
   struct S0  f3;
};


static int32_t g_2 = 0xE60B0CEAL;
static int32_t g_5[1] = {0x4D00693EL};
static int32_t g_6[3][2][5] = {{{0xD9DDCEF9L,0x0868BB4AL,0L,0L,0x0868BB4AL},{0x0868BB4AL,(-1L),0xD9DDCEF9L,0x3DDA37BBL,0xBCA9D692L}},{{0x9B1AB445L,(-1L),0x3DDA37BBL,0x054A20A2L,0x03E38693L},{4L,0x0868BB4AL,0x0868BB4AL,4L,0x054A20A2L}},{{0x9B1AB445L,0L,0xBCA9D692L,0x822CB3A3L,0x054A20A2L},{0x0868BB4AL,0x9B1AB445L,0x03E38693L,0xD9DDCEF9L,0x03E38693L}}};
static uint8_t g_24[3] = {0x86L,0x86L,0x86L};
static uint8_t g_28 = 251UL;
static const struct S0 g_29 = {0x5B67L,0xBD76DF3EL,1L,4294967295UL,18446744073709551612UL};
static struct S0 g_34 = {0UL,0xE09B704DL,1L,0x6B3257B0L,18446744073709551606UL};
static union U1 g_46[3][3][2] = {{{{65526UL},{65526UL}},{{65526UL},{65526UL}},{{65526UL},{65526UL}}},{{{65526UL},{65526UL}},{{65526UL},{65526UL}},{{65526UL},{65526UL}}},{{{65526UL},{65526UL}},{{65526UL},{65526UL}},{{65526UL},{65526UL}}}};
static int8_t g_62[4] = {0xEEL,0xEEL,0xEEL,0xEEL};
static int64_t g_93 = 1L;
static uint16_t g_95 = 0x5D9BL;
static uint32_t g_110[1][1][2] = {{{1UL,1UL}}};
static uint32_t g_117 = 1UL;
static uint16_t g_130 = 0x7C12L;



static uint8_t  func_1(void);
static int32_t  func_7(uint8_t  p_8);
static uint16_t  func_10(uint64_t  p_11);
static int32_t  func_15(int16_t  p_16, int16_t  p_17, uint32_t  p_18, int8_t  p_19, int64_t  p_20);




static uint8_t  func_1(void)
{ 
    uint8_t l_65 = 251UL;
    union U1 l_123 = {0xE818L};
    int64_t l_166[2][2] = {{0L,0L},{0L,0L}};
    int i, j;
    for (g_2 = (-9); (g_2 == 19); ++g_2)
    { 
        int64_t l_12 = 0xA7EB8E136DC99220LL;
        int32_t l_113 = (-1L);
        struct S0 l_114 = {0x5980L,0xBFFB9DE4L,-9L,9UL,0x27E66CDF1D218BD4LL};
        int8_t l_124 = 0xE5L;
        int32_t l_127[5];
        int i;
        for (i = 0; i < 5; i++)
            l_127[i] = 0x81D854D2L;
        for (g_6[2][0][1] = 0; (g_6[2][0][1] >= 0); g_6[2][0][1] -= 1)
        { 
            int32_t l_116 = 0L;
            int i;
            if (((l_113 = func_7(((g_5[g_6[2][0][1]] , (safe_unary_minus_func_int16_t_s((func_10(l_12) && (safe_rshift_func_uint16_t_u_s(g_34.f0, l_65)))))) , 0x4EL))) != g_93))
            { 
                int8_t l_115 = 0xA9L;
                int32_t l_122 = 5L;
                l_114 = g_34;
                g_34.f1 |= ((g_34.f2 < (((g_29.f1 , (g_5[g_6[2][0][1]] && (l_116 = ((1L < l_65) != l_115)))) == 1UL) >= g_117)) != l_114.f2);
                l_114.f1 |= ((safe_div_func_uint32_t_u_u(1UL, 0x2D572512L)) <= (safe_rshift_func_int16_t_s_s(((g_93 |= l_122) && (l_12 >= g_5[g_6[2][0][1]])), g_29.f1)));
            }
            else
            { 
                g_34.f2 = (l_123 , l_124);
                g_46[0][2][1].f1 = g_62[0];
                g_46[0][2][1].f3.f2 = g_93;
            }
        }
        l_123.f1 = 0xAA747B88L;
        g_34.f2 = (g_6[2][0][1] = (safe_sub_func_uint64_t_u_u(l_127[0], (g_34.f4 = (safe_mul_func_int8_t_s_s((l_113 |= g_130), (!((((((((safe_mul_func_uint8_t_u_u(l_65, ((safe_mul_func_uint16_t_u_u((!l_65), 0xC85BL)) , g_29.f1))) , l_123.f1) >= g_130) < 0x53BB8E87L) | l_123.f2) <= l_65) , g_29.f0) > 5L))))))));
    }
    if (((safe_sub_func_uint8_t_u_u((g_46[2][1][1] , 5UL), (safe_lshift_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((g_34.f4 < (g_29 , g_29.f0)), l_65)) | 18446744073709551614UL) | g_110[0][0][1]), g_5[0])))) > l_123.f0))
    { 
        int64_t l_143 = (-6L);
        int32_t l_156 = (-9L);
lbl_157:
        for (g_2 = 0; (g_2 <= 0); g_2 += 1)
        { 
            return l_143;
        }
        g_46[0][2][1].f3.f1 = (safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((l_65 ^ l_65), ((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(0x3CB6L, (((l_156 = l_123.f0) , l_65) <= l_123.f0))), 0x3DL)), g_29.f0)), 0x77C38BBA6016F2BDLL)) != g_46[0][2][1].f0))), 4));
        if (g_29.f4)
            goto lbl_157;
    }
    else
    { 
        int8_t l_159 = 0L;
        uint32_t l_160 = 0UL;
        struct S0 l_161 = {2UL,1L,-9L,4294967295UL,1UL};
        g_46[0][2][1].f3 = ((!(((((l_159 <= (g_29.f2 < (((g_62[0] < g_62[0]) >= g_29.f0) , l_160))) , g_130) ^ g_29.f1) || l_123.f0) , g_24[0])) , l_161);
        l_123.f1 = ((g_34.f4 &= 0xBA435B6E95B575C4LL) & (safe_mul_func_int16_t_s_s(g_24[0], (1UL != (safe_lshift_func_int16_t_s_s((g_46[0][1][0] , l_166[1][0]), l_160))))));
    }
    return g_24[0];
}



static int32_t  func_7(uint8_t  p_8)
{ 
    int16_t l_71[2][1];
    int32_t l_79 = 5L;
    int32_t l_80 = 0x260EE2FBL;
    uint64_t l_83[1];
    int32_t l_94 = 0L;
    int32_t l_107 = 0x3125455DL;
    int32_t l_108 = 0xEBDF65D5L;
    int32_t l_109[1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_71[i][j] = (-6L);
    }
    for (i = 0; i < 1; i++)
        l_83[i] = 1UL;
    for (i = 0; i < 1; i++)
        l_109[i] = (-1L);
    for (g_34.f1 = 0; (g_34.f1 >= 0); g_34.f1 -= 1)
    { 
        int32_t l_81 = 1L;
        int32_t l_82 = 0x4CE3ABF9L;
        int i;
        for (g_34.f4 = 0; g_34.f4 < 3; g_34.f4 += 1)
        {
            g_24[g_34.f4] = 0x4EL;
        }
        if ((l_81 = ((safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((safe_unary_minus_func_uint64_t_u(((l_71[1][0] |= g_62[(g_34.f1 + 1)]) >= ((safe_sub_func_int32_t_s_s(g_62[(g_34.f1 + 2)], ((~(((safe_rshift_func_int8_t_s_s(7L, 1)) < (l_79 = (safe_div_func_int64_t_s_s(0xAFD421DEF15EDA02LL, 0x39A42C7241AB084DLL)))) , g_62[(g_34.f1 + 3)])) != p_8))) >= p_8)))) || p_8) ^ l_80), p_8)), 11)) != 0x8094BF1CL)))
        { 
            l_81 = g_62[1];
        }
        else
        { 
            int64_t l_91[2][5] = {{(-1L),0x2A6C391FFBB29333LL,0x2A6C391FFBB29333LL,(-1L),0x2B9DCA8204F9F078LL},{(-1L),0x2A6C391FFBB29333LL,0x2A6C391FFBB29333LL,(-1L),0x2B9DCA8204F9F078LL}};
            int8_t l_92 = 9L;
            int i, j;
            l_83[0]--;
            l_80 ^= (safe_rshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(g_34.f0, g_46[0][2][1].f0)), 2));
            for (g_34.f0 = 0; (g_34.f0 <= 3); g_34.f0 += 1)
            { 
                struct S0 l_90[1] = {{1UL,0xDAF57E05L,-1L,4UL,0x72E6F118E4090050LL}};
                int i;
                g_46[0][2][1].f3.f1 = 0xEE776C1FL;
                l_90[0] = l_90[0];
                ++g_95;
            }
        }
        for (p_8 = 0; (p_8 <= 3); p_8 += 1)
        { 
            int32_t l_106 = 0xBD61A28FL;
            l_106 = ((l_83[0] == (g_29.f4 != (safe_mul_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u((l_106 , g_93), g_29.f4)) || g_29.f3) && l_80), 0xC0L)), p_8)))) || 1L);
        }
        for (g_34.f4 = 0; (g_34.f4 <= 3); g_34.f4 += 1)
        { 
            for (g_34.f0 = 0; (g_34.f0 <= 0); g_34.f0 += 1)
            { 
                return l_71[1][0];
            }
        }
    }
    --g_110[0][0][1];
    return p_8;
}



static uint16_t  func_10(uint64_t  p_11)
{ 
    int32_t l_21 = 0x617A9413L;
    struct S0 l_30 = {0xA788L,1L,1L,0x2BB650EBL,0x085FFFF323E629BALL};
    l_30 = (((safe_div_func_uint32_t_u_u(((g_28 = func_15(l_21, l_21, l_21, (safe_lshift_func_uint16_t_u_s(g_6[2][1][0], g_6[2][0][1])), p_11)) | p_11), p_11)) == 255UL) , g_29);
    for (l_30.f0 = 2; (l_30.f0 < 51); ++l_30.f0)
    { 
        struct S0 l_33[4] = {{0x675DL,0xAFE497D6L,0x58390A34L,0xA4633BE6L,18446744073709551609UL},{0x675DL,0xAFE497D6L,0x58390A34L,0xA4633BE6L,18446744073709551609UL},{0x675DL,0xAFE497D6L,0x58390A34L,0xA4633BE6L,18446744073709551609UL},{0x675DL,0xAFE497D6L,0x58390A34L,0xA4633BE6L,18446744073709551609UL}};
        union U1 l_38 = {65535UL};
        int i;
        g_34 = l_33[2];
        for (g_28 = 0; (g_28 <= 0); g_28 += 1)
        { 
            uint16_t l_35 = 1UL;
            --l_35;
            for (l_30.f4 = 0; (l_30.f4 <= 0); l_30.f4 += 1)
            { 
                int i;
                g_34.f1 = (l_38 , (safe_mul_func_uint8_t_u_u((0xE05BF5EFL | (g_5[l_30.f4] & (!((safe_mul_func_int16_t_s_s(((l_38 , (-5L)) | 0xA64AL), g_5[l_30.f4])) | g_29.f1)))), 0L)));
                l_30.f1 = (l_30.f2 ^= (g_46[0][2][1] , (((safe_add_func_int8_t_s_s((((((safe_rshift_func_uint16_t_u_u((((((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((0x4EE0C605F77832D1LL ^ ((g_46[0][2][1].f3.f0 = p_11) != (!p_11))), l_30.f4)), p_11)), 0x12259947D9BA7415LL)) <= 0L) != p_11) ^ p_11) == 0x29L), 14)) , g_5[0]) == g_29.f3) != l_33[2].f0) & 0UL), g_34.f3)) , l_33[2].f2) , l_33[2].f0)));
            }
        }
        g_34.f1 = ((g_62[0] ^= (l_38.f0 , ((safe_rshift_func_int8_t_s_u((l_38.f3.f2 = (l_30.f1 , l_30.f1)), 1)) , ((l_21 && g_34.f0) >= 0UL)))) == l_21);
    }
    return l_30.f3;
}



static int32_t  func_15(int16_t  p_16, int16_t  p_17, uint32_t  p_18, int8_t  p_19, int64_t  p_20)
{ 
    int32_t l_25 = (-4L);
    l_25 = g_24[0];
    for (p_16 = 0; (p_16 < 16); p_16 = safe_add_func_int16_t_s_s(p_16, 1))
    { 
        return g_5[0];
    }
    return l_25;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_6[i][j][k], "g_6[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_24[i], "g_24[i]", print_hash_value);

    }
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    transparent_crc(g_29.f2, "g_29.f2", print_hash_value);
    transparent_crc(g_29.f3, "g_29.f3", print_hash_value);
    transparent_crc(g_29.f4, "g_29.f4", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_34.f3, "g_34.f3", print_hash_value);
    transparent_crc(g_34.f4, "g_34.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_46[i][j][k].f0, "g_46[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_62[i], "g_62[i]", print_hash_value);

    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_110[i][j][k], "g_110[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
