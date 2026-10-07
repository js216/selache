// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2dcb542f.c --- cctest case csmith_2dcb542f (csmith seed 768300079)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xde21c58c */
/* @exp_ticks 0xf57 */
/* @sim_err 2871 */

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

// Options:   -s 768300079 -o /tmp/csmith_gen_nd2h2zok/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   const int32_t  f1;
   const int8_t  f2;
};
#pragma pack(pop)

union U2 {
   uint8_t  f0;
   int64_t  f1;
};


static int32_t g_2 = 0x6B950BA1L;
static int16_t g_5 = 0x7865L;
static union U2 g_28 = {0x92L};
static int16_t g_31[3] = {0x6E60L,0x6E60L,0x6E60L};
static int32_t g_117 = (-1L);
static int32_t g_131 = 0xD1409FA7L;
static uint64_t g_132 = 0x23079319573BD0DCLL;
static struct S0 g_180[1] = {{4L,4L,0xD4L}};
static uint32_t g_183 = 0xD5FB7F66L;
static int16_t g_186 = 0xFC28L;



static int64_t  func_1(void);
static int16_t  func_14(uint32_t  p_15, uint8_t  p_16, uint64_t  p_17, uint8_t  p_18, union U2  p_19);
static uint16_t  func_75(uint32_t  p_76);
static int64_t  func_79(uint32_t  p_80);




static int64_t  func_1(void)
{ 
    const int32_t l_26 = 0xA6FDD8FBL;
    int32_t l_30 = 0xE318B474L;
    int32_t l_39 = 0x0D602FF7L;
    uint32_t l_67 = 4294967295UL;
    uint32_t l_99 = 0xD4E1BE66L;
lbl_49:
    for (g_2 = (-7); (g_2 <= (-16)); g_2 = safe_sub_func_uint64_t_u_u(g_2, 3))
    { 
        uint32_t l_24 = 4294967295UL;
        int32_t l_27 = 0L;
        int32_t l_29 = 0xB16EB2D3L;
        g_5 = g_2;
        for (g_5 = (-29); (g_5 >= 24); g_5 = safe_add_func_int16_t_s_s(g_5, 1))
        { 
            uint8_t l_25 = 249UL;
            l_29 |= (safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(g_2, (safe_lshift_func_int16_t_s_s(func_14((l_27 = (6L && (safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((4294967295UL ^ ((l_24 == l_25) , g_5)), 1)) < l_26), l_25)))), l_26, g_2, l_24, g_28), 7)))), g_2));
            l_27 = g_5;
            l_30 = g_2;
        }
        l_29 = (g_5 || 0xC342L);
    }
    for (l_30 = 2; (l_30 >= 0); l_30 -= 1)
    { 
        uint16_t l_37 = 4UL;
        int32_t l_47 = 1L;
        for (g_28.f1 = 2; (g_28.f1 >= 0); g_28.f1 -= 1)
        { 
            int16_t l_38 = 0x66BAL;
            for (g_5 = 2; (g_5 >= 0); g_5 -= 1)
            { 
                uint8_t l_36 = 0x8AL;
                int i;
                l_38 = ((safe_sub_func_int64_t_s_s((((safe_add_func_int16_t_s_s((g_31[g_28.f1] = ((g_31[l_30] & func_14(g_31[l_30], func_14(func_14(g_5, g_2, g_31[l_30], l_30, g_28), g_31[l_30], l_36, l_37, g_28), g_31[l_30], g_5, g_28)) , l_37)), 1L)) && g_28.f0) != g_28.f0), g_28.f1)) != 3UL);
                l_39 = g_5;
            }
            for (l_39 = 0; (l_39 <= 2); l_39 += 1)
            { 
                int i;
                if (g_31[l_30])
                    break;
            }
            if (l_38)
                continue;
        }
        for (l_37 = 0; (l_37 <= 52); l_37 = safe_add_func_int8_t_s_s(l_37, 9))
        { 
            int16_t l_44 = (-10L);
            int32_t l_52 = 0xD2985DA4L;
            for (g_28.f1 = 0; (g_28.f1 <= 2); g_28.f1 += 1)
            { 
                union U2 l_48[1] = {{0x07L}};
                int i;
                if (g_31[g_28.f1])
                    break;
                g_2 = (safe_add_func_uint16_t_u_u(func_14(l_26, g_31[0], (l_44 , (((l_47 &= (safe_div_func_int32_t_s_s(0x1289665FL, l_30))) < 0x72FEL) == g_28.f1)), g_31[g_28.f1], l_48[0]), g_28.f1));
                if (g_2)
                    goto lbl_49;
            }
            for (g_5 = (-14); (g_5 == 4); g_5 = safe_add_func_uint8_t_u_u(g_5, 3))
            { 
                return g_28.f1;
            }
            if ((l_44 ^ l_44))
            { 
                g_2 = l_44;
                l_52 |= g_2;
            }
            else
            { 
                uint32_t l_61[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_61[i] = 0x68704422L;
                l_52 &= g_28.f0;
                if (l_52)
                    continue;
                g_2 = (safe_rshift_func_uint16_t_u_s((((safe_rshift_func_int8_t_s_u(0xF8L, (l_52 ^= (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_2, func_14(l_61[2], (safe_div_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_unary_minus_func_uint32_t_u((g_28.f1 , 0xCFD7DC89L))), l_47)), l_26)), l_67, l_47, g_28))), 0L))))) <= l_61[2]) == l_44), l_67));
            }
        }
    }
    for (l_67 = 0; (l_67 >= 4); ++l_67)
    { 
        int8_t l_97[1];
        int32_t l_98 = 0L;
        int32_t l_100 = 0x6063715EL;
        int64_t l_177 = 0x0BC308E421BC6241LL;
        int i;
        for (i = 0; i < 1; i++)
            l_97[i] = 9L;
        for (l_39 = 1; (l_39 <= (-2)); l_39 = safe_sub_func_int64_t_s_s(l_39, 8))
        { 
            uint8_t l_72 = 4UL;
            int32_t l_101[5];
            int i;
            for (i = 0; i < 5; i++)
                l_101[i] = 1L;
            l_30 = (l_72 & (safe_lshift_func_uint16_t_u_u(func_75(((safe_mod_func_int64_t_s_s(func_79(((safe_add_func_uint8_t_u_u(250UL, ((safe_lshift_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((((l_72 >= (safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s((l_99 = (((l_98 = l_97[0]) != l_97[0]) == g_2)), l_72)), l_26)) == 0xEA94A57C395B56AFLL), 5)), 2)), l_97[0]))) < l_72) & l_97[0]), 6UL)) , (-8L)), l_100)) >= 0x550D74AE622E340DLL))) >= g_2)), l_101[1])) , 4294967291UL)), 6)));
            for (l_100 = 0; (l_100 < (-1)); l_100--)
            { 
                g_131 = 0xDA91462BL;
                if (g_117)
                    continue;
                g_131 = g_132;
            }
            if (l_177)
            { 
                int16_t l_184 = (-9L);
                l_101[1] = ((((safe_mul_func_int8_t_s_s((0xDFL & (l_98 = l_26)), (g_180[0] , (g_183 = (safe_lshift_func_int8_t_s_s(0x60L, g_132)))))) ^ 6L) != g_5) < l_184);
                if (l_98)
                    continue;
                g_2 = (+(g_132 != (65535UL && (l_67 , (g_186 = l_26)))));
            }
            else
            { 
                if (l_30)
                    break;
            }
        }
    }
    return g_180[0].f1;
}



static int16_t  func_14(uint32_t  p_15, uint8_t  p_16, uint64_t  p_17, uint8_t  p_18, union U2  p_19)
{ 
    return g_2;
}



static uint16_t  func_75(uint32_t  p_76)
{ 
    uint32_t l_116 = 0x3328DBD8L;
    int32_t l_118[5][3][2] = {{{0x224A64B9L,0x4A327E98L},{0x224A64B9L,0x224A64B9L},{0x4A327E98L,0x224A64B9L}},{{0x224A64B9L,0x4A327E98L},{0x224A64B9L,0x224A64B9L},{0x4A327E98L,0x224A64B9L}},{{0x224A64B9L,0x4A327E98L},{0x224A64B9L,0x224A64B9L},{0x4A327E98L,0x224A64B9L}},{{0x224A64B9L,0x4A327E98L},{0x224A64B9L,0x224A64B9L},{0x4A327E98L,0x224A64B9L}},{{0x224A64B9L,0x4A327E98L},{0x224A64B9L,0x224A64B9L},{0x4A327E98L,0x224A64B9L}}};
    int i, j, k;
    for (g_2 = (-3); (g_2 == 15); g_2++)
    { 
        uint32_t l_104 = 18446744073709551611UL;
        int32_t l_155[1][3][3] = {{{(-1L),(-1L),(-1L)},{1L,1L,1L},{(-1L),(-1L),(-1L)}}};
        int16_t l_167 = 0x6B15L;
        uint8_t l_174 = 7UL;
        int i, j, k;
        if (l_104)
        { 
            uint16_t l_115 = 0xF844L;
            g_117 = ((((safe_mul_func_uint8_t_u_u((g_28 , (g_2 ^ ((safe_mod_func_uint64_t_u_u((((((g_2 & (safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((l_115 &= (0xB55C79244252728FLL != 1UL)) , g_5), p_76)), g_28.f0)), g_5))) , l_104) <= p_76) > 1UL) < l_116), l_104)) || p_76))), g_5)) == g_31[2]) && l_104) , 0x53EA2BDDL);
            if (l_116)
            { 
                uint8_t l_126 = 248UL;
                l_118[1][2][1] = g_5;
                g_132 = (p_76 <= ((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_unary_minus_func_uint8_t_u(((g_131 ^= (l_126 | (((safe_lshift_func_int16_t_s_s(p_76, 9)) != (safe_mul_func_int16_t_s_s(g_5, l_118[1][2][1]))) <= 0xA87E759864EC0B5BLL))) == g_117))), g_31[0])), g_31[0])) && 0L));
                return g_2;
            }
            else
            { 
                return p_76;
            }
        }
        else
        { 
            int16_t l_145 = 0L;
            l_118[0][1][0] ^= l_104;
            if ((safe_mul_func_uint8_t_u_u(p_76, (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(246UL, (p_76 , (((safe_div_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(0x99L, g_132)) , p_76), 0L)) , 0UL) ^ p_76), 0xC98EL)) > (-3L)) , 255UL)))), 3)))))
            { 
                uint64_t l_146 = 18446744073709551615UL;
                if (p_76)
                    break;
                g_131 = (l_145 != g_5);
                l_146 = g_31[1];
            }
            else
            { 
                int8_t l_151 = (-1L);
                int32_t l_154 = 0xFC3FE24BL;
                l_155[0][1][0] |= (l_154 = (safe_div_func_int64_t_s_s((p_76 <= l_104), (safe_lshift_func_uint8_t_u_s(((l_151 < ((safe_sub_func_uint8_t_u_u(l_151, l_145)) < p_76)) <= g_132), l_151)))));
                l_155[0][1][0] = l_154;
                g_131 = (((l_154 && (((p_76 & (safe_unary_minus_func_int64_t_s((safe_add_func_uint16_t_u_u((((((safe_rshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_div_func_uint64_t_u_u((((((g_117 & (safe_sub_func_int32_t_s_s(((((l_145 <= l_155[0][1][0]) , l_151) , g_132) , l_104), p_76))) , p_76) || 1L) | 0UL) || 3UL), l_151)), 0x06B8BA93L)), 2)) < 0x5AAFB2D2L) != 0x76B20C9ACA79523BLL) && l_155[0][1][0]) <= (-10L)), l_104))))) && l_167) <= l_145)) , l_145) > g_5);
            }
        }
        l_155[0][0][2] = (((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(250UL, l_118[1][2][1])), 3)) , (safe_mod_func_uint16_t_u_u(g_2, (g_31[2] ^= (g_5 = g_132))))) | l_174);
    }
    return g_5;
}



static int64_t  func_79(uint32_t  p_80)
{ 
    return p_80;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_180[i].f0, "g_180[i].f0", print_hash_value);
        transparent_crc(g_180[i].f1, "g_180[i].f1", print_hash_value);
        transparent_crc(g_180[i].f2, "g_180[i].f2", print_hash_value);

    }
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
