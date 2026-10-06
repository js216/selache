// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_03cbe70c.c --- cctest case csmith_03cbe70c (csmith seed 63694604)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff663351 */
/* @exp_ticks 0xead */
/* @sim_err 9.21 */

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

// Options:   -s 63694604 -o /tmp/csmith_gen_fm0o8cnk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
};
#pragma pack(pop)

union U2 {
   uint64_t  f0;
};


static int32_t g_3 = 0xFE04822BL;
static union U2 g_18 = {0xDC0223DEC995F762LL};
static int32_t g_22 = (-6L);
static int32_t g_23[1] = {(-5L)};
static struct S1 g_73 = {0x7083D4BAL};
static int8_t g_74 = 1L;
static struct S0 g_118 = {1UL};
static int32_t g_120 = 0x9FC4A87EL;
static uint64_t g_149[2] = {18446744073709551615UL,18446744073709551615UL};
static int64_t g_166[3] = {(-2L),(-2L),(-2L)};
static int64_t g_171 = 0L;
static uint64_t g_192 = 1UL;
static uint8_t g_200[4][4] = {{7UL,7UL,7UL,7UL},{7UL,7UL,7UL,7UL},{7UL,7UL,7UL,7UL},{7UL,7UL,7UL,7UL}};
static int16_t g_227 = 0x93ADL;



static struct S1  func_1(void);
static uint16_t  func_4(int32_t  p_5);
static int64_t  func_7(int8_t  p_8, uint8_t  p_9, uint8_t  p_10, uint32_t  p_11);
static uint16_t  func_15(union U2  p_16);




static struct S1  func_1(void)
{ 
    uint64_t l_2[4][2];
    uint64_t l_12[2][2];
    struct S1 l_241[1][2][1] = {{{{0x9D848E66L}},{{0x9D848E66L}}}};
    int32_t l_246 = (-2L);
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_2[i][j] = 18446744073709551615UL;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_12[i][j] = 18446744073709551615UL;
    }
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        int8_t l_13 = 0L;
        int32_t l_238 = (-2L);
        int32_t l_240[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        uint32_t l_244 = 0UL;
        int32_t l_249 = 1L;
        int32_t l_251 = 1L;
        int i;
        if (((l_2[3][1] , ((g_3 | func_4(((+((func_7(l_2[2][0], l_12[1][0], g_3, l_13) , g_166[0]) || g_192)) < (-9L)))) && l_13)) >= g_192))
        { 
            uint8_t l_239[5] = {0UL,0UL,0UL,0UL,0UL};
            int32_t l_247 = 0x658B3508L;
            int32_t l_248 = 1L;
            int32_t l_250 = 0x35BFF91AL;
            int32_t l_252 = 0x8AAE3D87L;
            uint32_t l_253 = 4294967291UL;
            int i;
            l_241[0][0][0] = ((g_200[3][2] != (safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_div_func_int64_t_s_s(l_13, (g_73 , (safe_add_func_int8_t_s_s(((((l_238 &= g_73.f0) , l_239[0]) | (-3L)) <= g_3), l_240[0]))))), g_23[0])), l_240[0]))) , l_241[0][1][0]);
            for (l_13 = 4; (l_13 >= 0); l_13 -= 1)
            { 
                int i, j;
                l_246 = (safe_add_func_int64_t_s_s(((l_244 |= l_2[(g_3 + 2)][g_3]) || ((l_240[(g_3 + 2)] | (~(((g_74 = (l_240[l_13] , ((((l_240[(g_3 + 2)] , g_149[0]) && g_166[0]) || 0x66F6L) >= g_149[0]))) < l_240[l_13]) || l_12[1][0]))) == g_120)), g_200[3][2]));
            }
            l_253--;
        }
        else
        { 
            int32_t l_265 = 6L;
            int32_t l_266 = 0x3D0E69D7L;
            for (l_13 = 0; (l_13 <= 1); l_13 += 1)
            { 
                int i, j;
                g_22 ^= ((l_249 = (safe_div_func_int64_t_s_s((0x14725579C5B4EDB8LL || l_2[l_13][l_13]), (g_166[2] = (((safe_add_func_uint8_t_u_u((l_2[l_13][l_13] <= (((safe_mul_func_uint8_t_u_u(l_251, (-4L))) == g_23[0]) , 0xD9DDA32BF4E470BCLL)), l_246)) ^ l_2[l_13][l_13]) & 255UL))))) > l_12[0][1]);
                g_23[0] = 1L;
            }
            for (g_227 = 1; (g_227 >= 0); g_227 -= 1)
            { 
                struct S1 l_262 = {0xFB746B9FL};
                int i, j;
                l_262 = g_73;
                l_266 &= (l_12[g_3][g_227] || (((safe_sub_func_uint16_t_u_u(g_23[0], l_262.f0)) != (l_265 ^ 0x3BL)) != (-8L)));
                g_23[0] ^= 0L;
            }
        }
        for (l_244 = 0; (l_244 <= 1); l_244 += 1)
        { 
            struct S1 l_267 = {18446744073709551607UL};
            for (g_227 = 3; (g_227 >= 0); g_227 -= 1)
            { 
                return l_267;
            }
        }
    }
    l_246 = l_241[0][1][0].f0;
    return g_73;
}



static uint16_t  func_4(int32_t  p_5)
{ 
    uint32_t l_206 = 0x52AE489FL;
    int32_t l_208 = 0x93B81CEEL;
    int32_t l_209 = (-1L);
    union U2 l_213[1][2] = {{{0x7B370A5D863CB28DLL},{0x7B370A5D863CB28DLL}}};
    int i, j;
    for (g_171 = (-1); (g_171 >= 22); g_171++)
    { 
        struct S0 l_205 = {0x89E0A6E6L};
        int32_t l_207[1];
        int i;
        for (i = 0; i < 1; i++)
            l_207[i] = (-1L);
        for (g_74 = 0; (g_74 <= 0); g_74 += 1)
        { 
            uint16_t l_210 = 4UL;
            int16_t l_226[3];
            int i;
            for (i = 0; i < 3; i++)
                l_226[i] = (-9L);
            g_23[g_74] = (safe_mul_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((safe_div_func_uint16_t_u_u((g_200[3][2] = 0xC51EL), (l_207[0] = ((65535UL >= ((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u(((l_205 , (g_149[0] , 4L)) , 0L), l_206)) | p_5), p_5)) , 0xF4FEL)) ^ l_206)))))), g_23[0]));
            l_210++;
            for (l_206 = 0; (l_206 <= 3); l_206 += 1)
            { 
                int i, j;
                g_118 = l_205;
                if (g_18.f0)
                    break;
                p_5 = ((l_213[0][1] , (safe_sub_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u(g_171, (((safe_lshift_func_uint8_t_u_s((g_227 |= ((safe_lshift_func_int16_t_s_s((0xD4EC0B72L || (safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((l_207[0] = g_200[2][1]), l_226[1])), l_205.f0))), 12)) > p_5)), g_200[(g_74 + 1)][g_74])) ^ g_23[0]) >= g_192))) != g_166[0]), 0L))) ^ l_205.f0);
            }
        }
    }
    for (g_227 = (-17); (g_227 == 1); g_227++)
    { 
        return p_5;
    }
    return l_213[0][1].f0;
}



static int64_t  func_7(int8_t  p_8, uint8_t  p_9, uint8_t  p_10, uint32_t  p_11)
{ 
    uint64_t l_14 = 0xAD816F93BD5DE1FCLL;
    union U2 l_17 = {0x06721F7D96711DB6LL};
    int32_t l_58 = (-2L);
    uint8_t l_76 = 0x3AL;
    int32_t l_91 = (-5L);
    int32_t l_100 = 0xA48933ACL;
    const uint64_t l_119 = 0xC800275E99C33BC3LL;
    int32_t l_125 = (-9L);
    int32_t l_127 = (-1L);
    int32_t l_128 = 0L;
    int32_t l_134 = 0x57EB286DL;
    int32_t l_135[4][1];
    struct S0 l_188[2][3][3] = {{{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}},{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}},{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}}},{{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}},{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}},{{0x917A22F1L},{0x917A22F1L},{0x917A22F1L}}}};
    int8_t l_189[3];
    struct S1 l_191 = {0x4294B59AL};
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_135[i][j] = 0xB377FB2CL;
    }
    for (i = 0; i < 3; i++)
        l_189[i] = 0L;
    if (((l_14 || l_14) && (((l_58 = (func_15((g_18 = l_17)) != g_3)) | 0x9D74L) == p_8)))
    { 
        int32_t l_77 = 0L;
        int32_t l_87 = 0xB986BC5AL;
        int32_t l_95 = 0x00F8C8FFL;
        int32_t l_124 = 0L;
        int32_t l_126 = 0x196D9F78L;
        int32_t l_130 = (-5L);
        int32_t l_131 = 0xA8A8F1CDL;
        int32_t l_133 = 1L;
        int32_t l_136[1][5][2] = {{{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)}}};
        uint8_t l_139 = 248UL;
        uint8_t l_153 = 0xF0L;
        int i, j, k;
        for (l_58 = (-5); (l_58 == 23); l_58 = safe_add_func_int16_t_s_s(l_58, 9))
        { 
            uint32_t l_75 = 0xF42B3FDFL;
            int32_t l_88 = 0L;
            int32_t l_92 = (-3L);
            int8_t l_94 = 0x82L;
            int32_t l_98 = 0x2D4CE278L;
            int32_t l_99 = 0x2706CD28L;
            int32_t l_101 = 0xEAD213B7L;
            uint16_t l_102 = 0x911FL;
            if (((((safe_sub_func_int32_t_s_s((((l_77 = (safe_sub_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(l_58, (safe_rshift_func_uint8_t_u_s(p_11, 6)))), (safe_unary_minus_func_uint8_t_u(((!(((l_75 = (g_3 <= (safe_add_func_int16_t_s_s((g_74 = (((g_73 , g_23[0]) , g_18.f0) != 0UL)), l_17.f0)))) <= 0x3529C6F6L) ^ p_8)) ^ l_76)))))) , p_10) || p_8), 0xED7856BCL)) <= g_73.f0) <= g_18.f0) < g_18.f0))
            { 
                int32_t l_86 = 0L;
                l_87 ^= (((safe_rshift_func_int16_t_s_s((l_77 & (safe_div_func_int16_t_s_s(g_18.f0, (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((l_86 &= g_22), 0x02L)), 65535UL))))), 5)) > l_75) || l_17.f0);
                if (l_77)
                    continue;
                if (l_75)
                    continue;
            }
            else
            { 
                int8_t l_89[4] = {0x57L,0x57L,0x57L,0x57L};
                int32_t l_90 = 6L;
                int32_t l_93 = 0x5E53D9B4L;
                int32_t l_96 = 0xBA918671L;
                int32_t l_97 = 0xB9CE0359L;
                int i;
                ++l_102;
            }
            if (g_23[0])
                continue;
        }
lbl_121:
        l_87 = (safe_unary_minus_func_uint16_t_u((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(l_91, ((((safe_add_func_uint16_t_u_u(((g_73 , 0x3182763DL) <= (safe_mul_func_int16_t_s_s((g_120 |= (((g_118 , l_119) <= 0xE5L) || 0x85L)), g_18.f0))), g_18.f0)) > (-9L)) , 3L) & l_91))), 6)), g_3)) == p_8), p_10))));
        if (((p_8 || p_9) == 1UL))
        { 
            struct S0 l_122 = {0UL};
            int32_t l_123 = (-1L);
            int32_t l_129 = 0xEF146544L;
            int64_t l_132 = (-5L);
            int32_t l_137 = 0x30DB1924L;
            int32_t l_138 = 0x6BD06F17L;
            if (g_22)
                goto lbl_121;
            l_122 = g_118;
            l_139++;
        }
        else
        { 
            int32_t l_142 = (-10L);
            struct S1 l_150 = {18446744073709551614UL};
            g_73 = (l_142 , (((safe_lshift_func_int8_t_s_s(l_91, g_118.f0)) != (safe_mul_func_uint16_t_u_u(((g_149[0] = (safe_add_func_int8_t_s_s(p_9, l_131))) >= g_3), p_11))) , l_150));
            g_23[0] = ((65529UL || ((((((l_87 && ((safe_add_func_int16_t_s_s((l_150.f0 | (p_11 & 0x6A6E12AAL)), g_22)) || p_8)) >= 9UL) & l_153) ^ 0x8B2B8B24L) , g_118.f0) && p_11)) && 0xAEA5EAF73BA8E61ELL);
        }
    }
    else
    { 
        int32_t l_170 = 5L;
        int32_t l_172[3][5][3] = {{{0x532663EEL,0L,0x3E6B62B2L},{0x011D501AL,0L,0L},{(-3L),0L,0x094A51A4L},{0x532663EEL,0L,0x3E6B62B2L},{0x011D501AL,0L,0L}},{{(-3L),0L,0x094A51A4L},{0x532663EEL,0L,0x3E6B62B2L},{0x011D501AL,0L,0L},{(-3L),0L,0x094A51A4L},{0x532663EEL,0L,0x3E6B62B2L}},{{0x011D501AL,0L,0L},{(-3L),0L,0x094A51A4L},{0x532663EEL,0L,0x3E6B62B2L},{0x011D501AL,0L,0L},{(-3L),0L,0x094A51A4L}}};
        struct S1 l_190 = {0UL};
        int i, j, k;
        l_172[1][0][0] = (safe_mod_func_uint32_t_u_u(((((safe_lshift_func_int8_t_s_u(((g_171 &= (safe_rshift_func_int16_t_s_s((-1L), (l_170 = (safe_lshift_func_int16_t_s_u((((l_135[3][0] = ((g_22 = (safe_rshift_func_int8_t_s_s(l_119, 1))) | (safe_rshift_func_uint16_t_u_u((g_166[0] = p_8), (safe_unary_minus_func_uint32_t_u(((((g_149[0] , 0xD4L) ^ 0UL) | l_135[0][0]) > 0UL))))))) != p_9) < 1L), p_8)))))) >= 0x5FL), 4)) != 2UL) && p_8) & p_11), p_11));
        l_191 = ((safe_mod_func_uint64_t_u_u(p_8, (g_166[0] = (safe_lshift_func_uint16_t_u_u(0x4005L, (((l_172[1][0][0] = (safe_div_func_uint32_t_u_u((((((p_10 = (+((safe_div_func_uint32_t_u_u((((safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_3, (l_188[1][1][1] , g_3))), g_74)), 0x9406L)) || l_127) > g_18.f0), p_10)) & p_8))) , g_74) <= 0UL) == 0L) , g_171), 0xB1E1F64FL))) == g_18.f0) && l_189[1])))))) , l_190);
    }
    return p_11;
}



static uint16_t  func_15(union U2  p_16)
{ 
    uint8_t l_19[3];
    int32_t l_33 = 0xC1846E97L;
    int32_t l_34 = 0xDB602708L;
    int i;
    for (i = 0; i < 3; i++)
        l_19[i] = 0x7CL;
    for (p_16.f0 = 0; (p_16.f0 <= 2); p_16.f0 += 1)
    { 
        int32_t l_21[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_21[i][j] = 0x6F62939CL;
        }
        l_21[0][0] = (l_19[p_16.f0] != ((((+((l_19[2] <= g_3) <= g_3)) <= 0x69L) > p_16.f0) != 65534UL));
        for (g_18.f0 = 0; (g_18.f0 <= 2); g_18.f0 += 1)
        { 
            for (g_22 = 0; g_22 < 1; g_22 += 1)
            {
                for (g_23[0] = 0; g_23[0] < 3; g_23[0] += 1)
                {
                    l_21[g_22][g_23[0]] = 1L;
                }
            }
        }
        g_22 = g_22;
    }
    if ((safe_add_func_int64_t_s_s(((+((safe_mod_func_uint64_t_u_u(((((safe_sub_func_uint64_t_u_u(18446744073709551611UL, l_19[0])) & ((l_34 = ((l_33 = (safe_rshift_func_uint8_t_u_s(l_19[1], (((0UL & 0x0538E0EA626AECE0LL) > 0x2097756EL) , 3L)))) , 1L)) >= 0L)) & l_19[1]) , 0xD1F73E702B68169BLL), g_18.f0)) | l_19[1])) < l_19[1]), l_19[2])))
    { 
        int8_t l_37 = 2L;
        uint16_t l_48 = 65535UL;
        struct S1 l_49 = {18446744073709551607UL};
        uint32_t l_50 = 0x2DB44E93L;
        g_23[0] = ((safe_rshift_func_int16_t_s_s(((l_37 ^ (safe_mod_func_int32_t_s_s((p_16.f0 < (safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(((safe_mul_func_int16_t_s_s((~(safe_div_func_uint32_t_u_u(4294967292UL, ((l_33 & 1L) | 0L)))), p_16.f0)) <= g_3))), g_3))), l_48))) <= g_18.f0), 0)) ^ l_48);
        l_49 = (g_18.f0 , l_49);
        --l_50;
    }
    else
    { 
        uint64_t l_53[3];
        int i;
        for (i = 0; i < 3; i++)
            l_53[i] = 0UL;
        l_53[1]--;
        g_23[0] = (safe_lshift_func_uint16_t_u_u((((0x4ED7B975L <= (l_33 = g_22)) , g_18.f0) || (g_23[0] < 0x5DA298B2365B212FLL)), l_19[0]));
    }
    return g_18.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_166[i], "g_166[i]", print_hash_value);

    }
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_200[i][j], "g_200[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_227, "g_227", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
