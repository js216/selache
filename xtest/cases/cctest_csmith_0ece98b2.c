// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0ece98b2.c --- cctest case csmith_0ece98b2 (csmith seed 248420530)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x976f7156 */
/* @exp_ticks 0x2818 */
/* @sim_err 6.25 */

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

// Options:   -s 248420530 -o /tmp/csmith_gen_cltg29g3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int8_t  f1;
   uint32_t  f2;
   int16_t  f3;
   int32_t  f4;
   const uint16_t  f5;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   struct S0  f1;
   uint64_t  f2;
   uint16_t  f3;
};

union U2 {
   uint32_t  f0;
   uint32_t  f1;
   int8_t  f2;
   struct S0  f3;
};

union U3 {
   struct S0  f0;
   const uint64_t  f1;
};


static int32_t g_3 = 0x20BD2AB6L;
static int32_t g_4 = 1L;
static int32_t g_5 = 1L;
static uint16_t g_6[2] = {65535UL,65535UL};
static int32_t g_9 = (-1L);
static uint64_t g_10 = 18446744073709551615UL;
static struct S0 g_42 = {1UL,4L,18446744073709551607UL,0x433CL,-6L,65535UL};
static union U2 g_84 = {0x815F77FBL};
static union U1 g_92 = {0x4EB3E5EBL};
static union U3 g_156 = {{18446744073709551612UL,0x15L,18446744073709551606UL,-5L,-1L,0xCE0AL}};
static uint16_t g_190[4] = {0UL,0UL,0UL,0UL};



static uint32_t  func_1(void);
static uint16_t  func_19(int64_t  p_20, int64_t  p_21, int8_t  p_22, uint16_t  p_23, uint8_t  p_24);
static uint16_t  func_33(uint16_t  p_34, const uint8_t  p_35, uint64_t  p_36, union U1  p_37, struct S0  p_38);
static int64_t  func_45(uint32_t  p_46, uint32_t  p_47, uint64_t  p_48, int64_t  p_49);




static uint32_t  func_1(void)
{ 
    int32_t l_2[4];
    int32_t l_94[4];
    union U3 l_102 = {{6UL,0x54L,18446744073709551615UL,0x86BEL,0xBEB33E2DL,0x6470L}};
    const union U2 l_146[2][3][5] = {{{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}},{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}},{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}}},{{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}},{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}},{{4294967287UL},{6UL},{0xCF24B42EL},{6UL},{4294967287UL}}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2[i] = (-5L);
    for (i = 0; i < 4; i++)
        l_94[i] = 0x53FEA944L;
    for (g_3 = 0; (g_3 <= 3); g_3 += 1)
    { 
        union U1 l_41[3][4][4] = {{{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}}}};
        int32_t l_53 = 0x26CEFC6EL;
        int i, j, k;
        for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
        { 
            const uint32_t l_39 = 0x36572186L;
            int32_t l_89 = (-1L);
            for (g_5 = 0; (g_5 <= 3); g_5 += 1)
            { 
                int i;
                ++g_6[0];
                g_9 = l_2[g_4];
                g_10++;
            }
            for (g_5 = 3; (g_5 >= 0); g_5 -= 1)
            { 
                int32_t l_40[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_40[i] = 0x489BE67EL;
                l_53 = (safe_mod_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((0xEBL <= (safe_rshift_func_int8_t_s_u((func_19(g_5, (safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_10, (safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(func_33(l_2[3], l_39, l_40[0], l_41[2][3][2], g_42), 5)), l_41[2][3][2].f3)))), g_4)), g_42.f0, l_53, g_5) < g_3), 3))), 9L)) & l_39), l_39));
                if (g_5)
                    continue;
            }
            if ((safe_add_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_39, (g_42.f4 = g_6[1]))), (0xBEBA4363L || l_53))))
            { 
                g_5 &= ((((3L & ((((safe_div_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((((g_42.f3 = 0x4E4CL) > 0x7F63L) & (safe_mod_func_uint16_t_u_u(((~((safe_mul_func_int8_t_s_s((g_84 , l_41[2][3][2].f3), g_9)) <= l_39)) >= g_6[0]), 1L))) >= l_41[2][3][2].f0), g_4)), l_41[2][3][2].f0)) , g_42.f0) | g_42.f2) ^ 0x58CEDF6EL)) | l_2[0]) <= g_10) >= l_41[2][3][2].f3);
                l_89 |= ((0x7B06E2AFE5885267LL == (((safe_div_func_int8_t_s_s((g_5 ^ ((0x63L <= (safe_rshift_func_uint16_t_u_u(g_6[0], l_2[0]))) & l_2[0])), 1UL)) < 0x6BC1AF31AB994F54LL) <= (-9L))) && l_39);
            }
            else
            { 
                return l_53;
            }
        }
    }
    if (g_84.f2)
    { 
        int32_t l_93 = 0xCA839EF2L;
        int32_t l_95 = (-8L);
        uint16_t l_96[1][4] = {{65535UL,65535UL,65535UL,65535UL}};
        int i, j;
        l_94[3] = (safe_rshift_func_uint8_t_u_s((g_92 , (l_93 = g_6[0])), 4));
        ++l_96[0][0];
    }
    else
    { 
        uint64_t l_101[3][1][1];
        int32_t l_103 = 3L;
        int32_t l_117 = (-3L);
        int64_t l_118 = 0L;
        uint32_t l_119 = 0x7A404EFFL;
        union U1 l_132 = {6L};
        union U3 l_155 = {{0UL,-1L,0x322BA3B5L,0x8201L,0xE6F66A9EL,9UL}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_101[i][j][k] = 18446744073709551615UL;
            }
        }
        g_42.f4 = (l_94[3] != (g_92.f1.f1 = (safe_add_func_uint16_t_u_u(0xCA18L, (l_101[2][0][0] != (l_103 |= (l_102 , l_102.f0.f1)))))));
        for (g_42.f1 = 0; (g_42.f1 == (-25)); --g_42.f1)
        { 
            uint16_t l_115 = 0x41E9L;
            for (g_92.f1.f0 = (-13); (g_92.f1.f0 != 59); g_92.f1.f0 = safe_add_func_uint8_t_u_u(g_92.f1.f0, 1))
            { 
                uint16_t l_126 = 0xDD8BL;
                int32_t l_127[1];
                int32_t l_128 = (-1L);
                int32_t l_129 = 0xFB687184L;
                int i;
                for (i = 0; i < 1; i++)
                    l_127[i] = (-8L);
                g_4 |= (((++g_84.f0) == (safe_rshift_func_int8_t_s_s((g_42.f1 <= (safe_unary_minus_func_uint16_t_u(((safe_mul_func_uint16_t_u_u(((l_94[2] = (l_102.f0.f5 == l_115)) | (safe_unary_minus_func_uint32_t_u(3UL))), 0L)) < g_42.f4)))), g_3))) >= l_117);
                l_119--;
                l_129 |= ((((0x57A5127AL < (safe_div_func_int32_t_s_s((l_94[3] = (-1L)), l_102.f0.f2))) || ((l_128 = ((l_127[0] = (safe_mod_func_int16_t_s_s((g_42 , g_92.f0), l_126))) != l_126)) == g_5)) ^ l_115) , l_115);
            }
            g_92.f1.f4 = (safe_lshift_func_uint8_t_u_u((l_132 , 0xAFL), (l_115 >= (safe_lshift_func_uint16_t_u_u(g_42.f5, 14)))));
        }
        for (l_118 = 0; (l_118 >= 13); l_118 = safe_add_func_int16_t_s_s(l_118, 2))
        { 
            int32_t l_152 = 7L;
            int64_t l_158[5][1][2] = {{{1L,(-1L)}},{{(-6L),(-1L)}},{{1L,(-6L)}},{{0x90515F4AA8B2A03DLL,0x90515F4AA8B2A03DLL}},{{0x90515F4AA8B2A03DLL,(-6L)}}};
            int32_t l_160 = 0x49881355L;
            int8_t l_170[2];
            int32_t l_191 = 0L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_170[i] = 1L;
        }
    }
    return g_42.f4;
}



static uint16_t  func_19(int64_t  p_20, int64_t  p_21, int8_t  p_22, uint16_t  p_23, uint8_t  p_24)
{ 
    uint64_t l_61 = 18446744073709551607UL;
    int32_t l_70 = (-5L);
    l_70 = (safe_lshift_func_uint16_t_u_u((~(safe_add_func_uint32_t_u_u(p_22, (safe_mul_func_int16_t_s_s(l_61, (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(0UL, ((safe_mod_func_int8_t_s_s((((0xDDD7AD251A654554LL | (-7L)) | l_61) == 1UL), 0xECL)) , l_61))), p_23)), 3))))))), p_20));
    return l_70;
}



static uint16_t  func_33(uint16_t  p_34, const uint8_t  p_35, uint64_t  p_36, union U1  p_37, struct S0  p_38)
{ 
    int32_t l_43 = (-1L);
    uint8_t l_44 = 8UL;
    uint16_t l_51 = 0x8E9DL;
    int32_t l_52 = 6L;
    l_43 |= 0x0C437FFEL;
    l_44 = 0x3E8EA471L;
    l_52 = (p_38.f2 & ((func_45((safe_unary_minus_func_uint64_t_u((l_44 || (l_51 == 0xBC13L)))), p_38.f4, l_44, l_44) ^ 8L) | 0x65L));
    return l_52;
}



static int64_t  func_45(uint32_t  p_46, uint32_t  p_47, uint64_t  p_48, int64_t  p_49)
{ 
    return p_48;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_42.f3, "g_42.f3", print_hash_value);
    transparent_crc(g_42.f4, "g_42.f4", print_hash_value);
    transparent_crc(g_42.f5, "g_42.f5", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_84.f2, "g_84.f2", print_hash_value);
    transparent_crc(g_92.f0, "g_92.f0", print_hash_value);
    transparent_crc(g_92.f3, "g_92.f3", print_hash_value);
    transparent_crc(g_156.f0.f0, "g_156.f0.f0", print_hash_value);
    transparent_crc(g_156.f0.f1, "g_156.f0.f1", print_hash_value);
    transparent_crc(g_156.f0.f2, "g_156.f0.f2", print_hash_value);
    transparent_crc(g_156.f0.f3, "g_156.f0.f3", print_hash_value);
    transparent_crc(g_156.f0.f4, "g_156.f0.f4", print_hash_value);
    transparent_crc(g_156.f0.f5, "g_156.f0.f5", print_hash_value);
    transparent_crc(g_156.f1, "g_156.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_190[i], "g_190[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
