// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_681e9044.c --- cctest case csmith_681e9044 (csmith seed 1746833476)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb2743a1c */
/* @exp_ticks 0xa9e */
/* @sim_err 10.81 */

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

// Options:   -s 1746833476 -o /tmp/csmith_gen_o32jky1w/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   const int32_t  f1;
   int8_t  f2;
   int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U2 {
   uint16_t  f0;
   uint32_t  f1;
};


static int32_t g_3 = 0x4C405B40L;
static struct S1 g_22 = {0UL,0x691F6F49L,-1L,5L,0x9523DD97L};
static uint32_t g_26 = 0x6BDAE894L;
static union U2 g_27 = {7UL};
static struct S0 g_31 = {0xDC23988FL,0x5EA37665L,254UL};
static uint16_t g_77[3][1] = {{0UL},{0UL},{0UL}};
static int32_t g_109 = 0x6660493BL;
static int16_t g_131 = (-1L);
static int64_t g_136[1][3] = {{0L,0L,0L}};
static uint8_t g_137 = 0x27L;
static int64_t g_165 = (-1L);
static int32_t g_169 = 0x201F268CL;
static int8_t g_244 = 0xB9L;



static int64_t  func_1(void);
static int32_t  func_8(uint32_t  p_9, uint64_t  p_10, int64_t  p_11, int64_t  p_12);
static int8_t  func_15(int64_t  p_16, union U2  p_17, union U2  p_18, const struct S1  p_19);
static int64_t  func_20(int16_t  p_21);




static int64_t  func_1(void)
{ 
    int32_t l_2[1][1];
    struct S0 l_133 = {0x59E33F92L,0x7F7F81C3L,0xEEL};
    int32_t l_190 = 0L;
    uint64_t l_205 = 5UL;
    int32_t l_208 = 0xE986FCF5L;
    int64_t l_242 = 0xC0F9FCF56D30B18FLL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2[i][j] = 1L;
    }
lbl_185:
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        const int8_t l_7 = 0x00L;
        int32_t l_132 = 0x73853177L;
        if ((!(safe_mod_func_uint16_t_u_u(l_2[0][0], l_7))))
        { 
            g_131 &= func_8(l_2[0][0], g_3, l_2[0][0], g_3);
            l_132 = (-4L);
        }
        else
        { 
            struct S0 l_134 = {9L,0x116CE8D7L,8UL};
            l_134 = l_133;
        }
        if (g_31.f0)
            break;
        for (g_26 = 0; (g_26 <= 0); g_26 += 1)
        { 
            int16_t l_135 = 0x617BL;
            g_31.f0 &= 0x6B3F764AL;
            ++g_137;
        }
        for (g_22.f4 = 0; (g_22.f4 <= 0); g_22.f4 += 1)
        { 
            if (g_3)
                break;
        }
    }
    if ((safe_sub_func_int16_t_s_s((l_133.f1 ^= g_137), ((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(253UL, (~(safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_31.f0, ((((safe_div_func_int32_t_s_s((safe_unary_minus_func_int32_t_s((safe_lshift_func_int8_t_s_u(((((((g_27.f0 != l_2[0][0]) && 0x7CF5L) != 0UL) & 0x6105D753EC00BEEALL) & 0x12L) > g_77[0][0]), l_2[0][0])))), l_2[0][0])) > l_2[0][0]) , 0x6041FE22L) != g_131))), 0xD9L))))), l_2[0][0])), l_2[0][0])) , g_131))))
    { 
        struct S0 l_158 = {0x86B1698AL,7L,1UL};
        l_133 = (l_133.f2 , l_158);
        g_31.f1 = (l_2[0][0] > l_158.f0);
    }
    else
    { 
        int64_t l_164 = 3L;
        uint16_t l_166 = 0x4FA2L;
        int32_t l_167 = 0L;
        const int16_t l_168 = 0x7BC7L;
        struct S0 l_184 = {0xB0BAAB2AL,0x23F684F3L,0x03L};
        uint8_t l_206[3][5][5] = {{{0x73L,247UL,9UL,247UL,0x73L},{3UL,247UL,0UL,0x18L,0x41L},{0x41L,1UL,9UL,0x18L,0xD7L},{0x9FL,0x22L,0x54L,247UL,0x41L},{0x9FL,0x18L,0x70L,0UL,0x73L}},{{0x41L,0x22L,0x70L,1UL,0UL},{3UL,1UL,0x54L,0UL,0UL},{0x73L,247UL,9UL,247UL,0x73L},{0x18L,9UL,0x52L,0x5FL,0xE9L},{0xE9L,255UL,0x0DL,0x5FL,247UL}},{{0x22L,0UL,0UL,9UL,0xE9L},{0x22L,0x5FL,251UL,0x4BL,0UL},{0xE9L,0UL,251UL,0xE3L,1UL},{0x18L,255UL,0UL,0x4BL,1UL},{0UL,9UL,0x0DL,9UL,0UL}}};
        int32_t l_207 = 0xDD69673EL;
        int i, j, k;
        if ((g_31.f0 ^= ((g_26 , ((safe_unary_minus_func_uint16_t_u(2UL)) && ((safe_mul_func_uint16_t_u_u((l_167 = (((safe_add_func_uint64_t_u_u(((l_164 != g_165) , l_166), g_22.f4)) , g_31.f1) | 4294967288UL)), l_166)) , l_168))) & 0x29L)))
        { 
            const int32_t l_180 = 3L;
            struct S0 l_183[1][4] = {{{-6L,-1L,246UL},{-6L,-1L,246UL},{-6L,-1L,246UL},{-6L,-1L,246UL}}};
            int i, j;
            l_167 = 0x4533268BL;
            for (g_22.f2 = 0; (g_22.f2 <= 0); g_22.f2 += 1)
            { 
                uint8_t l_181 = 0x95L;
                int32_t l_182 = 4L;
                g_31.f1 = ((g_169 ^= 0x0B0F04E7L) , (((l_182 ^= (safe_sub_func_int32_t_s_s((g_169 = ((safe_rshift_func_int16_t_s_u(((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((0x1B8BL < (safe_mul_func_uint8_t_u_u(g_31.f0, l_180))), l_164)), 0x9C91L)) | g_31.f0), l_167)) && l_181)), g_22.f1))) | g_22.f1) , 0x1CA79449L));
                l_184 = l_183[0][1];
            }
        }
        else
        { 
            uint32_t l_189 = 4294967295UL;
            int32_t l_209 = 0xAEAB2E5FL;
            if (g_131)
                goto lbl_185;
            for (g_22.f2 = 0; (g_22.f2 == 25); ++g_22.f2)
            { 
                int32_t l_188 = 0x967109F5L;
                l_184.f0 = (l_188 & l_189);
                if (l_164)
                    break;
                l_190 = l_189;
            }
            l_209 = (safe_div_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(((safe_add_func_int32_t_s_s((g_22.f4 <= ((1L ^ ((safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((l_207 |= (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((g_22.f2 = l_205), l_206[0][2][0])) , g_31.f0), g_3))), l_133.f2)), l_190)) , l_133.f0)) , g_136[0][1])), l_208)) && 18446744073709551615UL), l_189)) < l_2[0][0]), g_31.f0));
        }
        if ((((l_208 ^= (((((safe_mod_func_uint32_t_u_u(g_22.f1, ((l_133.f2 > (safe_add_func_int64_t_s_s((l_207 |= ((safe_lshift_func_uint8_t_u_u(l_184.f0, 7)) > ((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(0xFD66L, l_133.f0)), 255UL)) && 0x322C8E7E30283134LL))), l_167))) || 0x81L))) ^ g_31.f2) && l_206[1][3][2]) ^ g_136[0][1]) || g_3)) == l_190) , l_133.f0))
        { 
            int32_t l_222 = 6L;
            int16_t l_237 = (-1L);
            l_207 = ((((safe_sub_func_int32_t_s_s((((l_133 , l_208) >= (((g_27.f0 >= ((g_31 , g_22.f0) < (-3L))) == l_208) <= l_222)) | g_31.f2), g_131)) | 65530UL) , g_131) ^ 7UL);
            g_3 = (l_133.f0 &= (((0x17BB5D6DL <= ((g_77[1][0] = ((safe_div_func_int8_t_s_s(((l_237 = ((l_133.f1 == ((safe_add_func_uint8_t_u_u((g_137 = (safe_mod_func_int16_t_s_s((safe_div_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_s((--g_27.f0), ((l_222 = ((((0xB65FL == ((((safe_mul_func_uint8_t_u_u(g_137, l_205)) <= g_22.f1) | l_206[1][4][1]) > l_166)) != l_133.f2) > 0xEB2E235EL) >= 0xDEL)) || g_136[0][1]))) > g_22.f2) | g_22.f3), 0x30275B194EF10369LL)), 0x7021L))), l_184.f0)) ^ g_31.f1)) >= g_136[0][1])) == 0x4FF70791D89197F5LL), g_22.f4)) ^ 0x1F9CL)) == 0x371CL)) >= 0x870E3E81L) >= 0xFFL));
            for (l_208 = 0; (l_208 >= 0); l_208 -= 1)
            { 
                l_184 = l_133;
                if (g_27.f0)
                    continue;
            }
        }
        else
        { 
            int16_t l_247 = 0xDE6CL;
            int32_t l_250 = (-1L);
            g_169 &= (g_31.f0 &= ((safe_div_func_uint8_t_u_u(((g_31.f2 , (safe_lshift_func_int8_t_s_s(((((((l_242 , g_27) , l_2[0][0]) , l_205) > 1L) || 0x25E4L) <= g_31.f1), l_133.f1))) != 1L), 1L)) , 0x523401E5L));
            for (g_137 = 0; (g_137 <= 2); g_137 += 1)
            { 
                uint32_t l_243 = 0x3FE88F4AL;
                g_244 = l_243;
                g_3 = ((g_22.f3 >= (((((safe_add_func_uint32_t_u_u((l_243 ^ (l_247 = g_137)), (((((safe_rshift_func_uint8_t_u_u((g_31.f2 = l_133.f2), g_3)) <= l_250) ^ g_31.f0) >= 6UL) || g_27.f0))) & 253UL) != 0UL) , 0xF58CL) == l_250)) , 0xB2DAAAC5L);
            }
            g_31.f1 = 0xEA7DD988L;
        }
    }
    return g_22.f4;
}



static int32_t  func_8(uint32_t  p_9, uint64_t  p_10, int64_t  p_11, int64_t  p_12)
{ 
    int16_t l_23 = 0xE91BL;
    int32_t l_44 = 0x874D2D97L;
    uint32_t l_114[4];
    int i;
    for (i = 0; i < 4; i++)
        l_114[i] = 0x90DB8D7FL;
    if ((l_44 = ((safe_lshift_func_int8_t_s_s(func_15((g_26 |= func_20((((g_3 < ((g_22 , (-1L)) , l_23)) | p_11) > p_9))), g_27, g_27, g_22), g_22.f1)) != l_23)))
    { 
        uint8_t l_46 = 0x72L;
        int32_t l_56 = 0x4961F084L;
        int32_t l_115 = (-1L);
        l_46 = (g_26 | (+l_23));
        g_31.f1 ^= (safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u((3UL || (0x09C591EBB67A0786LL == (g_22.f1 <= (safe_mul_func_uint8_t_u_u(p_11, l_44))))), 0x4440DB5B4C0DD78FLL)), 0x1F6E690D922041F5LL));
        if ((safe_lshift_func_int16_t_s_s((+p_9), ((((g_31.f2 = (l_56 = l_44)) == (safe_div_func_int16_t_s_s(0x5314L, (+((safe_rshift_func_uint8_t_u_u((g_31.f0 , p_11), 7)) & 4L))))) && l_44) | l_46))))
        { 
            const uint32_t l_64 = 8UL;
            int32_t l_76 = 0x244A889BL;
            struct S0 l_78 = {0xF6575EB9L,1L,0x11L};
            for (g_31.f2 = 0; (g_31.f2 <= 22); g_31.f2 = safe_add_func_int64_t_s_s(g_31.f2, 1))
            { 
                l_56 = l_64;
                g_31.f0 |= (safe_mul_func_uint16_t_u_u(((-1L) ^ (p_9 & (((+(safe_lshift_func_uint8_t_u_u((((((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((safe_add_func_int64_t_s_s(p_12, l_56)) != p_11), 0x68L)) ^ 65535UL), g_3)) < l_76) , l_56) , g_27) , l_56), 1))) , g_3) < 0UL))), p_11));
            }
            for (p_11 = 0; (p_11 <= 0); p_11 += 1)
            { 
                struct S0 l_79 = {-7L,0L,4UL};
                l_79 = l_78;
                l_78.f1 |= (safe_mul_func_uint16_t_u_u((g_22.f4 && g_22.f3), ((l_79.f2 && ((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u((p_11 >= l_79.f1), l_44)) >= p_9), p_11)), 0x22CCL)), g_27.f0)), p_12)) && g_3)) != p_9)));
                return g_22.f2;
            }
            for (g_27.f1 = (-17); (g_27.f1 < 2); g_27.f1 = safe_add_func_int64_t_s_s(g_27.f1, 9))
            { 
                struct S1 l_102 = {1UL,0x90A484C5L,-1L,0xB1C4CF87L,2UL};
                l_56 = (((safe_sub_func_uint16_t_u_u((((+(-6L)) != (~((((safe_mul_func_int16_t_s_s((g_27.f0 & (safe_sub_func_uint64_t_u_u((((l_78.f0 ^= p_11) > 65535UL) | g_22.f4), 0xFF6818A95D68046ALL))), g_22.f3)) | (-8L)) ^ g_27.f0) && g_27.f1))) <= 0x1A1BL), 0x98DEL)) || 0UL) ^ g_31.f0);
                g_31.f1 = (l_115 &= (l_102 , (safe_div_func_int32_t_s_s((((safe_sub_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((g_109 &= 18446744073709551615UL), (((safe_mod_func_uint64_t_u_u(((((0x3AL == (((safe_sub_func_int16_t_s_s((l_56 , g_31.f2), l_46)) | l_78.f2) ^ g_31.f0)) & g_27.f0) | l_114[2]) | p_12), 1UL)) >= 0xB38AL) == g_22.f0))), l_64)) >= g_22.f0) , 8L), 0x558A6D50L))));
            }
        }
        else
        { 
            for (p_12 = 0; (p_12 == 21); p_12 = safe_add_func_uint64_t_u_u(p_12, 9))
            { 
                uint16_t l_122 = 0xE05BL;
                int32_t l_123 = 0xE362F147L;
                l_44 &= (safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(l_122, 1)) == l_114[0]), (((l_123 = p_9) && (g_22.f2 = (safe_mul_func_int16_t_s_s((l_123 != (-6L)), (-1L))))) == g_26)));
            }
        }
    }
    else
    { 
        struct S0 l_126[1] = {{0x80498758L,0x7FFC97D5L,0x08L}};
        struct S0 l_127 = {7L,1L,0x05L};
        int i;
        l_127 = (l_126[0] = ((g_3 < p_10) , l_126[0]));
    }
    for (p_9 = 9; (p_9 >= 49); p_9 = safe_add_func_uint8_t_u_u(p_9, 7))
    { 
        int16_t l_130[4][5][5] = {{{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)}},{{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L}},{{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)}},{{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L},{(-10L),0xF4F4L,0x7AC5L,0xF4F4L,(-10L)},{0xEDF8L,0x46C1L,(-10L),0x46C1L,0xEDF8L}}};
        int i, j, k;
        l_130[3][3][4] = g_22.f0;
    }
    return l_114[2];
}



static int8_t  func_15(int64_t  p_16, union U2  p_17, union U2  p_18, const struct S1  p_19)
{ 
    uint8_t l_36 = 0xDEL;
    uint16_t l_41 = 65535UL;
    int32_t l_42 = 0L;
    uint32_t l_43 = 2UL;
    for (g_27.f0 = 0; (g_27.f0 > 5); g_27.f0 = safe_add_func_int16_t_s_s(g_27.f0, 5))
    { 
        struct S0 l_30 = {6L,5L,0x91L};
        g_31 = l_30;
    }
    l_43 ^= ((safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((g_22.f1 && (((((l_36 == (l_42 = (safe_add_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((6L >= (l_36 ^ l_41)), 0xFAL)) || (-2L)), l_36)))) < l_36) & 4294967287UL) ^ 1UL) != g_22.f4)), 0xC3FE767E7924A04CLL)), 4)) , g_31.f1);
    return p_16;
}



static int64_t  func_20(int16_t  p_21)
{ 
    struct S0 l_24[1][5][1] = {{{{0L,-6L,0xBAL}},{{0L,-6L,0xBAL}},{{0L,-6L,0xBAL}},{{0L,-6L,0xBAL}},{{0L,-6L,0xBAL}}}};
    struct S0 l_25[3] = {{-2L,-9L,1UL},{-2L,-9L,1UL},{-2L,-9L,1UL}};
    int i, j, k;
    l_25[2] = l_24[0][4][0];
    return g_22.f4;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_22.f2, "g_22.f2", print_hash_value);
    transparent_crc(g_22.f3, "g_22.f3", print_hash_value);
    transparent_crc(g_22.f4, "g_22.f4", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_31.f2, "g_31.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_77[i][j], "g_77[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_136[i][j], "g_136[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
