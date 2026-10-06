// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_70fe2b35.c --- cctest case csmith_70fe2b35 (csmith seed 1895705397)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb34d0e8b */
/* @exp_ticks 0xa4b */
/* @sim_err 10.99 */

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

// Options:   -s 1895705397 -o /tmp/csmith_gen_as_borrp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   const uint32_t  f1;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   uint8_t  f1;
   struct S0  f2;
};

union U2 {
   uint16_t  f0;
   uint64_t  f1;
   int32_t  f2;
   uint32_t  f3;
};


static int64_t g_3 = 0x5A80E3580D416DB6LL;
static int32_t g_14 = 0x223B16AAL;
static uint32_t g_16 = 0x3413F087L;
static uint8_t g_18 = 248UL;
static struct S0 g_25 = {1L,0UL};
static int32_t g_44 = 0x9BEC7A42L;
static int64_t g_51 = 0x22F747EAB1A6906ELL;
static int8_t g_53 = 0x25L;
static union U2 g_56[1] = {{0x8793L}};
static uint32_t g_65[4] = {18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL};
static int16_t g_98[3] = {5L,5L,5L};
static uint32_t g_128 = 0xE19FA1A8L;
static uint8_t g_167 = 0x32L;
static int8_t g_186 = 0x8CL;
static int32_t g_188 = 0x1B0D58D1L;
static uint32_t g_189 = 4294967294UL;
static const int16_t g_201 = 0L;
static uint8_t g_209 = 255UL;
static uint64_t g_237 = 7UL;
static uint64_t g_240 = 1UL;



static int8_t  func_1(void);
static int32_t  func_21(struct S0  p_22, struct S0  p_23, uint32_t  p_24);
static struct S0  func_26(int64_t  p_27, union U2  p_28, uint32_t  p_29, uint8_t  p_30, uint64_t  p_31);
static union U2  func_32(uint8_t  p_33);




static int8_t  func_1(void)
{ 
    int32_t l_2 = 0x4C23AFC3L;
    int32_t l_4[4];
    int64_t l_17 = (-2L);
    int32_t l_241 = 9L;
    int i;
    for (i = 0; i < 4; i++)
        l_4[i] = (-5L);
    if (l_2)
    { 
        return g_3;
    }
    else
    { 
        uint32_t l_10 = 18446744073709551615UL;
        int32_t l_13 = 6L;
        for (l_2 = 0; (l_2 <= 3); l_2 += 1)
        { 
            int32_t l_15 = (-4L);
            int i;
            if ((safe_add_func_uint64_t_u_u((((l_17 |= ((+l_4[l_2]) , (((safe_mod_func_uint16_t_u_u(((-1L) && (g_3 ^ ((--l_10) >= (g_16 = (l_15 &= (g_14 = (l_13 < l_4[l_2]))))))), g_3)) <= l_2) != g_3))) && 1UL) < g_3), l_13)))
            { 
                int i;
                ++g_18;
                g_237 = func_21(g_25, func_26(l_13, (g_56[0] = func_32(l_15)), l_4[l_2], l_17, g_18), l_10);
            }
            else
            { 
                l_4[1] = (((l_4[l_2] > l_15) == (g_186 == (((((l_241 = (safe_mod_func_uint32_t_u_u((((((l_10 < l_4[2]) ^ 18446744073709551606UL) > g_128) | g_18) > g_240), (-1L)))) && (-9L)) ^ g_65[2]) == g_237) != g_56[0].f0))) && 0x15L);
                l_4[l_2] = 0xDB0E7C7BL;
                if (g_16)
                    break;
            }
            for (l_13 = 0; (l_13 <= 10); l_13 = safe_add_func_uint64_t_u_u(l_13, 1))
            { 
                if (l_2)
                    break;
                g_188 = g_188;
            }
        }
        for (l_2 = 0; (l_2 <= 19); l_2++)
        { 
            return l_13;
        }
    }
    return g_167;
}



static int32_t  func_21(struct S0  p_22, struct S0  p_23, uint32_t  p_24)
{ 
    uint32_t l_68 = 2UL;
    int32_t l_75 = 0x95A5D72DL;
    uint64_t l_92 = 0xDBDBA9F0D2B77465LL;
    int32_t l_93[2][5] = {{0xCED5A68FL,(-7L),0xCED5A68FL,1L,1L},{0xCED5A68FL,(-7L),0xCED5A68FL,1L,1L}};
    int8_t l_166[3];
    int32_t l_207[2][1];
    uint32_t l_216[5][1][5] = {{{0x8AD46713L,2UL,0xEF612EB8L,0x12CB44B8L,0x7ECDA51EL}},{{0xEF612EB8L,2UL,0x8AD46713L,0x8AD46713L,2UL}},{{1UL,0xF76F22C2L,9UL,2UL,0x7ECDA51EL}},{{0xF76F22C2L,0x8AD46713L,9UL,18446744073709551610UL,9UL}},{{0x7ECDA51EL,0x7ECDA51EL,0x8AD46713L,1UL,0x45B0B498L}}};
    union U2 l_233 = {0x7B9EL};
    uint32_t l_236 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_166[i] = 0x44L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_207[i][j] = (-1L);
    }
    if ((((safe_rshift_func_int16_t_s_s(g_44, (p_23.f0 == (l_68 |= g_16)))) >= ((safe_sub_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((func_26(l_75, g_56[0], p_22.f1, l_75, p_24) , (-5L)), p_23.f1)), p_24)) == g_53), 1L)) != 1UL)) && p_22.f1))
    { 
        uint16_t l_90 = 0x2C2AL;
        int32_t l_94 = 0x44EF753FL;
        int32_t l_95[4][3][1] = {{{4L},{4L},{0L}},{{0L},{0L},{0x335C4AE6L}},{{0L},{0L},{0x335C4AE6L}},{{0L},{0L},{0x335C4AE6L}}};
        union U2 l_131 = {0x0E4FL};
        int i, j, k;
        if (g_25.f1)
        { 
            uint64_t l_91 = 0UL;
            int32_t l_99 = 0x8063CD60L;
            int32_t l_110[1];
            int32_t l_116 = 0x7580B265L;
            int i;
            for (i = 0; i < 1; i++)
                l_110[i] = 0x86AEC8E1L;
            if (((safe_sub_func_uint8_t_u_u((g_25.f0 , (safe_unary_minus_func_int64_t_s(((safe_rshift_func_uint16_t_u_u((9L <= (((((l_93[1][3] = (safe_sub_func_uint16_t_u_u((((safe_add_func_int16_t_s_s((safe_div_func_int32_t_s_s((((safe_rshift_func_int8_t_s_s(((!((((((l_75 = 0xE439E4EAF162BBD6LL) == g_16) < l_90) < p_24) && g_18) & p_22.f0)) , l_91), l_91)) != p_23.f1) < g_3), p_23.f1)), l_68)) & l_90) || l_92), p_22.f0))) == 0x02EAL) == l_91) <= 0xA0L) > g_65[2])), g_53)) == g_65[0])))), p_23.f0)) && p_23.f1))
            { 
                g_98[0] ^= ((0xD7L > (0xEF8B30EBL == (g_16++))) != g_25.f0);
                l_99 &= 7L;
            }
            else
            { 
                int16_t l_108 = 0x42D9L;
                int8_t l_109 = 0xC8L;
                int32_t l_123 = 3L;
                l_110[0] &= ((g_98[0] = (safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(g_25.f0, (((((safe_mul_func_uint16_t_u_u((l_99 & (safe_lshift_func_int8_t_s_s(((0x1E1AL && p_22.f1) , g_44), g_65[2]))), l_93[0][0])) , (-9L)) > g_44) == l_108) <= g_18))), l_95[0][2][0]))) , l_109);
                l_94 = (+((l_95[0][0][0] = (((safe_lshift_func_int16_t_s_u((-5L), 7)) != (l_110[0] = (l_123 = (g_25.f0 & ((((safe_mod_func_uint8_t_u_u(l_116, (safe_mul_func_int8_t_s_s(((((safe_add_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((((l_75 >= g_16) ^ 0xD76C8E41L) , p_24), 0UL)) ^ 18446744073709551608UL), g_44)) & p_22.f1) | 0x29L) ^ g_98[1]), g_16)))) == 1UL) || l_90) <= 0x8AL))))) > p_24)) < 8UL));
                l_123 ^= ((1L || (safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(l_110[0], 0x774F07DEA5C42475LL)), (0x3CL || p_24)))) || l_95[2][0][0]);
            }
        }
        else
        { 
            ++g_128;
        }
        for (g_25.f0 = 2; (g_25.f0 >= 0); g_25.f0 -= 1)
        { 
            uint32_t l_149 = 8UL;
            uint8_t l_156 = 0xB4L;
            if (p_23.f0)
                break;
            for (g_3 = 2; (g_3 >= 0); g_3 -= 1)
            { 
                int32_t l_134 = 0xAF0722DCL;
                int32_t l_135[5];
                uint16_t l_136[5][5] = {{0x7742L,1UL,0x1579L,0x837DL,0x1579L},{65535UL,65535UL,1UL,0x957EL,65531UL},{0x7742L,65531UL,65534UL,0x957EL,0x957EL},{0x957EL,65526UL,0x957EL,0x837DL,0x7FE7L},{65534UL,65531UL,0x7742L,0xE60FL,0x7FE7L}};
                int i, j;
                for (i = 0; i < 5; i++)
                    l_135[i] = 0x03D58A4AL;
                l_135[3] = (l_93[0][3] >= (l_131 , ((((g_53 > (g_56[0].f1 = (l_136[0][3]--))) != (g_98[1] < g_44)) >= 0L) || g_128)));
                l_135[3] = (g_16 , (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u((((l_93[1][1] = l_68) & l_68) >= ((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((--l_149), (((g_56[0].f0 = (safe_mul_func_uint8_t_u_u(((((safe_add_func_uint8_t_u_u(p_23.f1, l_75)) , 0x19AB705BL) <= l_156) > p_23.f0), l_94))) > 0x6A65L) <= p_22.f1))), p_22.f0)) , 0UL)), 1L)) <= 0xCC5CL) , p_23.f0), 7)), 11)));
            }
        }
        if (g_51)
        { 
            int32_t l_165 = 1L;
            int32_t l_184 = 0xED496A5DL;
            union U1 l_192 = {{0x52FCL,6UL}};
            l_166[0] ^= (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(((0L <= ((safe_rshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u(p_22.f0, 0x67FE13056C786B90LL)), 10)) == (p_24 , l_165))) != 0x162AC31AL), 15)), l_165));
            if ((g_25.f1 != (-6L)))
            { 
                uint16_t l_185[3][4] = {{8UL,0x4BA2L,0x4BA2L,8UL},{0x4BA2L,8UL,0x4BA2L,0x4BA2L},{8UL,8UL,0x569EL,8UL}};
                int i, j;
                --g_167;
                if (p_22.f1)
                    goto lbl_187;
lbl_187:
                g_186 = ((safe_mul_func_uint16_t_u_u(((l_185[1][2] = (p_24 <= (p_22.f0 < (safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((g_3 = ((l_165 && ((safe_rshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s((l_184 = (g_51 &= (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(4L, g_167)), 0xBAB5L)))), g_53)), 0)) < (-2L))) != p_22.f1)) || (-3L)), p_23.f1)), g_65[2]))))) < (-1L)), g_56[0].f0)) ^ g_44);
                --g_189;
            }
            else
            { 
                g_188 = p_23.f1;
                l_95[0][2][0] = p_23.f0;
            }
            for (g_128 = 0; (g_128 <= 2); g_128 += 1)
            { 
                uint64_t l_193 = 0xE0973C799408CDE8LL;
                int i;
                l_94 = (l_192 , g_98[g_128]);
                return l_193;
            }
        }
        else
        { 
            int64_t l_200 = 0L;
            int32_t l_202[2];
            int32_t l_203 = 0xB9DDB0FCL;
            int i;
            for (i = 0; i < 2; i++)
                l_202[i] = 1L;
            if (((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((l_93[1][3] > g_3) < (safe_div_func_uint32_t_u_u(l_200, (-9L)))), 1UL)), p_23.f1)) != g_201))
            { 
                uint64_t l_204 = 18446744073709551607UL;
                l_203 = (l_202[1] |= g_201);
                l_204++;
            }
            else
            { 
                int64_t l_208 = 0x414431040AB6DAC1LL;
                --g_209;
            }
            g_188 = ((g_16 ^ ((l_202[1] = l_207[0][0]) && l_95[0][2][0])) ^ ((((safe_mod_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((p_22.f0 && 0L), p_23.f1)) ^ 0xDECD568A2BD3B2F7LL), l_200)) <= 65535UL) ^ g_201) | g_25.f1));
        }
    }
    else
    { 
        l_216[3][0][0] = p_23.f0;
    }
    l_75 = (safe_lshift_func_uint8_t_u_s(((l_92 , (g_167 >= ((g_16 = (safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s((!(((safe_sub_func_uint8_t_u_u(((g_65[2] <= ((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((~(l_166[0] != g_186)) | 0x9FB56803L), g_44)), p_24)) | 0UL)) , 254UL), 0UL)) || 1UL) , p_22.f1)), g_128)), p_24)), 65535UL))) == l_93[1][1]))) , g_188), l_207[1][0]));
    g_188 &= ((l_233 , (((((l_93[0][2] = ((((8UL > (safe_mul_func_uint16_t_u_u(0x37E6L, g_53))) != g_186) >= p_23.f1) , p_23.f0)) && l_236) & 2UL) <= 0x1507L) <= l_166[0])) <= p_23.f1);
    return l_216[3][0][4];
}



static struct S0  func_26(int64_t  p_27, union U2  p_28, uint32_t  p_29, uint8_t  p_30, uint64_t  p_31)
{ 
    int64_t l_61[2];
    int i;
    for (i = 0; i < 2; i++)
        l_61[i] = 0x9559C29C84D8BC89LL;
    l_61[0] = (safe_div_func_uint16_t_u_u(0UL, (safe_rshift_func_uint16_t_u_u(0x1A91L, g_56[0].f0))));
    g_65[2] = (g_56[0].f0 || (safe_add_func_uint32_t_u_u(((((safe_unary_minus_func_int32_t_s(l_61[1])) , (((((-1L) && (((l_61[0] >= (-2L)) == 0x4C733F7CL) > l_61[0])) , l_61[0]) < p_28.f0) & 0xCA477CAFL)) ^ g_44) ^ l_61[1]), g_56[0].f0)));
    return g_25;
}



static union U2  func_32(uint8_t  p_33)
{ 
    int16_t l_43[5];
    int32_t l_54 = 0xDD679405L;
    union U2 l_55[2][5] = {{{0x92F5L},{0xAEF1L},{0xAEF1L},{0x92F5L},{0x0657L}},{{0x92F5L},{0xAEF1L},{0xAEF1L},{0x92F5L},{0x0657L}}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_43[i] = (-1L);
    g_51 = ((safe_lshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((safe_lshift_func_uint16_t_u_s(((((g_44 = ((safe_div_func_uint64_t_u_u(l_43[2], 1L)) == p_33)) != ((safe_rshift_func_uint8_t_u_s((((safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((9L & 0xB1L), 0x54F6L)), (-9L))) , l_43[2]) >= g_25.f1), 3)) > g_3)) | 0x5D48L) , 0xE0C8L), 13)))), l_43[3])) | 0xABE3335AL), g_25.f0)) != p_33);
    for (g_14 = 0; (g_14 <= 4); g_14 += 1)
    { 
        int32_t l_52 = (-9L);
        int i;
        g_53 |= (l_52 = l_43[g_14]);
        l_54 = (p_33 < l_52);
    }
    return l_55[0][0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_56[i].f0, "g_56[i].f0", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_65[i], "g_65[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_98[i], "g_98[i]", print_hash_value);

    }
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
