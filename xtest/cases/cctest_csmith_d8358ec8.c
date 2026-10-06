// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d8358ec8.c --- cctest case csmith_d8358ec8 (csmith seed 3627388616)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd94e1f93 */
/* @exp_ticks 0xa48 */
/* @sim_err 11.37 */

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

// Options:   -s 3627388616 -o /tmp/csmith_gen_jr1e4p82/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   int32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

struct S2 {
   int64_t  f0;
   int8_t  f1;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
};

union U4 {
   int32_t  f0;
};


static struct S1 g_15 = {0xF07CL,-8L,4L};
static const struct S2 g_28 = {1L,0xCFL};
static struct S2 g_29 = {1L,0x17L};
static int32_t g_47[1][5] = {{(-4L),(-4L),(-4L),(-4L),(-4L)}};
static int32_t g_77 = (-5L);
static struct S0 g_110 = {0x2F80E566L};
static int8_t g_111 = 0x7FL;
static uint16_t g_125 = 1UL;



static uint64_t  func_1(void);
static int32_t  func_2(int32_t  p_3);
static int16_t  func_5(struct S2  p_6, int32_t  p_7, union U4  p_8, int32_t  p_9);
static struct S2  func_10(uint8_t  p_11, uint8_t  p_12, uint32_t  p_13);




static uint64_t  func_1(void)
{ 
    uint32_t l_4 = 9UL;
    int32_t l_151 = 0x3A25DF1CL;
    l_151 = func_2(l_4);
    return g_15.f1;
}



static int32_t  func_2(int32_t  p_3)
{ 
    struct S1 l_14 = {2L,0x9C25B054L,-1L};
    union U3 l_22[2] = {{0x41311E2DL},{0x41311E2DL}};
    const uint8_t l_25 = 0UL;
    int32_t l_26 = 1L;
    int16_t l_27 = (-1L);
    union U4 l_31 = {0x5A4A104AL};
    int32_t l_134[3];
    uint16_t l_137 = 1UL;
    uint32_t l_148 = 1UL;
    int i;
    for (i = 0; i < 3; i++)
        l_134[i] = 0xD7DE1A35L;
    l_134[1] ^= (func_5(func_10(((g_15 = l_14) , (safe_add_func_int8_t_s_s((safe_add_func_int16_t_s_s(p_3, (l_26 = ((safe_sub_func_int64_t_s_s(((((l_22[0] , (((safe_mod_func_uint8_t_u_u((l_14.f0 ^ l_22[0].f0), l_14.f0)) | g_15.f2) & g_15.f0)) && l_25) , (-1L)) == 4L), 1UL)) , 1UL)))), g_15.f2))), l_14.f2, l_27), g_28.f1, l_31, l_14.f0) , g_47[0][3]);
    l_134[1] = (safe_mod_func_int8_t_s_s((0xF7L ^ (--l_137)), (l_134[2] & (safe_rshift_func_int16_t_s_s(((+(safe_div_func_int64_t_s_s(((((func_10(g_15.f0, ((safe_lshift_func_int8_t_s_s((~(g_15.f0 && g_28.f1)), l_148)) , l_26), p_3) , l_22[0].f1) | 0xEBD512F4L) <= p_3) || p_3), g_110.f0))) && g_47[0][4]), g_28.f1)))));
    g_47[0][3] &= ((((safe_mul_func_uint16_t_u_u(((3UL != p_3) | ((l_14.f2 || (((p_3 ^ p_3) != l_134[1]) < g_28.f0)) && l_25)), 0x9C44L)) >= p_3) || 3L) != l_137);
    return g_125;
}



static int16_t  func_5(struct S2  p_6, int32_t  p_7, union U4  p_8, int32_t  p_9)
{ 
    int64_t l_32 = 1L;
    int64_t l_45[5][4][4] = {{{0L,0x0EABF554C62B4191LL,0x0EABF554C62B4191LL,0L},{0x0EABF554C62B4191LL,0L,0x2B132DC1B2D863E3LL,0x91B167519BA600ACLL},{0x0EABF554C62B4191LL,0x2B132DC1B2D863E3LL,0x0EABF554C62B4191LL,0x59CDE89C674F9898LL},{0L,0x91B167519BA600ACLL,0x59CDE89C674F9898LL,0x59CDE89C674F9898LL}},{{0x2B132DC1B2D863E3LL,0x2B132DC1B2D863E3LL,1L,0x91B167519BA600ACLL},{0x91B167519BA600ACLL,0L,1L,0L},{0x2B132DC1B2D863E3LL,0x0EABF554C62B4191LL,0x59CDE89C674F9898LL,1L},{0L,0x0EABF554C62B4191LL,0x0EABF554C62B4191LL,0L}},{{0x0EABF554C62B4191LL,0L,0x2B132DC1B2D863E3LL,0x91B167519BA600ACLL},{0x0EABF554C62B4191LL,0x2B132DC1B2D863E3LL,0x0EABF554C62B4191LL,1L},{0x0EABF554C62B4191LL,0x59CDE89C674F9898LL,1L,1L},{3L,3L,0x2B132DC1B2D863E3LL,0x59CDE89C674F9898LL}},{{0x59CDE89C674F9898LL,0x0EABF554C62B4191LL,0x2B132DC1B2D863E3LL,0x0EABF554C62B4191LL},{3L,0x91B167519BA600ACLL,1L,0x2B132DC1B2D863E3LL},{0x0EABF554C62B4191LL,0x91B167519BA600ACLL,0x91B167519BA600ACLL,0x0EABF554C62B4191LL},{0x91B167519BA600ACLL,0x0EABF554C62B4191LL,3L,0x59CDE89C674F9898LL}},{{0x91B167519BA600ACLL,3L,0x91B167519BA600ACLL,1L},{0x0EABF554C62B4191LL,0x59CDE89C674F9898LL,1L,1L},{3L,3L,0x2B132DC1B2D863E3LL,0x59CDE89C674F9898LL},{0x59CDE89C674F9898LL,0x0EABF554C62B4191LL,0x2B132DC1B2D863E3LL,0x0EABF554C62B4191LL}}};
    int32_t l_46 = 4L;
    uint16_t l_94 = 0UL;
    struct S1 l_128 = {-1L,-1L,0xF6C9L};
    int i, j, k;
    if ((g_29 , (g_28.f0 , 1L)))
    { 
        return g_15.f1;
    }
    else
    { 
        int32_t l_33 = 0x07356536L;
        int32_t l_81 = (-4L);
        uint32_t l_82 = 1UL;
        int32_t l_83 = 0xD9E2CD2AL;
        struct S1 l_104[4][2] = {{{0x8232L,-1L,4L},{0x8232L,-1L,4L}},{{0x8232L,-1L,4L},{0x8232L,-1L,4L}},{{0x8232L,-1L,4L},{0x8232L,-1L,4L}},{{0x8232L,-1L,4L},{0x8232L,-1L,4L}}};
        int i, j;
        if (l_32)
        { 
            g_47[0][3] = (l_33 | ((safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((+((l_46 &= (l_45[3][1][0] = (safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((g_15.f2 = ((safe_mod_func_int8_t_s_s((g_15.f2 > 248UL), g_15.f2)) , 0xF6A9L)), g_15.f0)), g_15.f1)))) || l_33)), 1)), g_29.f0)) ^ l_32));
            for (g_15.f2 = 0; (g_15.f2 < 7); g_15.f2 = safe_add_func_uint8_t_u_u(g_15.f2, 6))
            { 
                if (g_47[0][3])
                    break;
            }
        }
        else
        { 
            struct S1 l_80[1][3] = {{{0xE879L,3L,0x4BD9L},{0xE879L,3L,0x4BD9L},{0xE879L,3L,0x4BD9L}}};
            int i, j;
            p_7 = (safe_mod_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((l_83 = (safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((g_28.f1 | (safe_div_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((l_81 ^= ((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u((l_46 &= (g_77 = 0x0450L)))), (0xC36DE1F29A3A768FLL > (safe_add_func_int16_t_s_s((l_80[0][2] , l_33), l_45[3][1][0]))))) || g_29.f1)), l_45[3][1][0])), g_29.f1)), g_15.f1)), g_28.f0)), g_47[0][3])), p_6.f1))), l_32)), p_6.f1)), l_82)) != 0x7774CA6AL), g_15.f0))), l_80[0][2].f2)) != p_8.f0), p_7));
            g_47[0][1] = (safe_add_func_int64_t_s_s((g_29.f0 ^= 0x276420880F5C685BLL), g_28.f1));
        }
        if ((((!((((((l_45[3][1][0] <= (g_15.f2 | ((l_83 = (safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_int64_t_s(((((((g_29.f1 >= ((l_46 = ((safe_rshift_func_uint8_t_u_u((g_47[0][2] >= p_9), 2)) & g_15.f0)) , 1L)) && l_94) > g_15.f0) , l_45[4][0][2]) != g_29.f1) || l_83))) && g_15.f2), (-1L))), 4294967295UL))) <= g_47[0][0]))) > g_29.f1) | l_94) , 0x8CL) , 8L) , 0L)) ^ 0x8C46E721FB129D73LL) , 5L))
        { 
            uint32_t l_103 = 0xFDC5D499L;
            struct S1 l_105 = {0xCBF8L,0x05C77F51L,0L};
            int32_t l_124 = (-9L);
            if ((safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((((safe_add_func_int8_t_s_s(g_29.f0, l_45[3][1][0])) <= (((-10L) == p_8.f0) >= p_6.f0)) ^ p_9) > l_81), l_103)), g_77)), p_9)))
            { 
                l_105 = l_104[2][0];
            }
            else
            { 
                uint8_t l_109 = 0x93L;
                int32_t l_112 = 0L;
                l_112 = (((safe_sub_func_uint64_t_u_u((((-1L) ^ (g_111 = (0x95L <= (((((l_103 | (safe_unary_minus_func_int8_t_s((p_6.f1 = l_109)))) , g_110) , g_29.f1) >= g_15.f0) < p_6.f0)))) || l_105.f0), 0x5A7A75AA8E544929LL)) , l_105.f0) || 0x3BFCL);
            }
            if ((((safe_lshift_func_uint16_t_u_s(((0xAFL == ((g_29.f0 = l_103) != p_8.f0)) <= 0L), g_77)) <= g_28.f0) >= 0xDDA491F1L))
            { 
                int8_t l_122 = 0x1BL;
                int32_t l_123 = 0x09B68504L;
                l_123 |= ((((+(safe_add_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s(1UL, (0x6BE6058BBDFDC5FALL == g_15.f2))) ^ ((((safe_mul_func_uint16_t_u_u(((g_125--) , l_124), g_47[0][3])) > 1UL) || p_8.f0) > 9L)), 0x8FF6226F77E7A5B9LL))) < l_104[2][0].f1) < g_29.f1) > p_8.f0);
            }
            else
            { 
                g_29 = g_28;
                l_128 = l_128;
            }
            l_105 = g_15;
        }
        else
        { 
            p_7 &= (-1L);
        }
        for (g_15.f0 = 0; (g_15.f0 < 12); ++g_15.f0)
        { 
            uint64_t l_131 = 18446744073709551615UL;
            l_131--;
        }
    }
    return g_15.f1;
}



static struct S2  func_10(uint8_t  p_11, uint8_t  p_12, uint32_t  p_13)
{ 
    struct S2 l_30 = {0xEEDA781B5F7A0D7CLL,1L};
    g_29 = g_28;
    return l_30;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
