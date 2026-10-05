// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e78516c3.c --- cctest case csmith_e78516c3 (csmith seed 3884259011)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc503cb0f */
/* @exp_ticks 0x1047 */
/* @sim_err 4.16 */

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

// Options:   -s 3884259011 -o /tmp/csmith_gen_sf7xvw24/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int64_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint8_t  f0;
   int8_t  f1;
   int64_t  f2;
   const struct S3  f3;
};
#pragma pack(pop)

struct S5 {
   int16_t  f0;
   uint32_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S6 {
   struct S5  f0;
   const int8_t  f1;
   uint16_t  f2;
   struct S5  f3;
};
#pragma pack(pop)

union U7 {
   volatile int16_t  f0;
   int64_t  f1;
   int32_t  f2;
   volatile int8_t  f3;
};


static volatile union U7 g_14[1][5] = {{{1L},{1L},{1L},{1L},{1L}}};
static int64_t g_33 = (-9L);
static struct S0 g_38 = {0xDA390E64L,1L,0UL};
static int32_t g_41 = 5L;
static int16_t g_44 = 0x80E2L;
static int8_t g_47 = 1L;
static uint32_t g_48 = 0x2FFB46D8L;
static struct S5 g_59 = {0xD918L,4294967287UL,0x47CC04BEL};
static int64_t g_66 = (-1L);
static int32_t g_68[5] = {0x81C6DCE7L,0x81C6DCE7L,0x81C6DCE7L,0x81C6DCE7L,0x81C6DCE7L};
static int64_t g_69 = 0x76934E6C7C9CA9E2LL;
static struct S3 g_76 = {0xBBCF58CCL,0UL,4294967288UL,0xFE6362AC5EDFBC0BLL};
static int8_t g_93[3][3][4] = {{{0x20L,(-2L),0xE1L,1L},{0x3AL,(-2L),(-2L),0x3AL},{(-2L),0x3AL,0x20L,0xC0L}},{{(-2L),0x20L,(-2L),0xE1L},{0x3AL,0xC0L,0xE1L,0xE1L},{0x20L,0x20L,1L,0xC0L}},{{0xC0L,0x3AL,1L,0x3AL},{0x20L,(-2L),0xE1L,1L},{0x3AL,(-2L),(-2L),0x3AL}}};
static int32_t g_94 = 0x493DC333L;
static int64_t g_96 = 0L;
static int64_t g_101 = (-5L);
static uint32_t g_105 = 8UL;



static struct S4  func_1(void);
static union U7  func_6(uint32_t  p_7);
static const uint64_t  func_10(int16_t  p_11, uint8_t  p_12, struct S4  p_13);
static const uint8_t  func_17(uint8_t  p_18, int32_t  p_19, struct S6  p_20, struct S5  p_21, int8_t  p_22);




static struct S4  func_1(void)
{ 
    int8_t l_2[5][4];
    int32_t l_3 = 0x294BB489L;
    struct S6 l_23 = {{0L,4294967289UL,1L},0L,2UL,{0xB697L,4294967287UL,6L}};
    struct S4 l_120 = {0xEBL,0x97L,-5L,{2L,0x0DB7C70F10FCC27DLL,0xD567FB97L,5L}};
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
            l_2[i][j] = 4L;
    }
    l_3 = (l_2[1][1] >= 0x37FC0549EC71CB27LL);
    l_3 &= (safe_rshift_func_int16_t_s_u((func_6((g_76.f2 = ((safe_div_func_uint64_t_u_u(func_10((g_14[0][1] , (l_2[2][2] == g_14[0][1].f3)), (safe_sub_func_int8_t_s_s((((func_17((l_2[1][1] || 0x38FFL), l_2[1][1], l_23, l_23.f3, l_23.f2) & l_2[1][1]) , l_120) , 0x63L), g_76.f3)), l_120), l_23.f3.f1)) && l_120.f3.f3))) , l_23.f0.f1), 3));
    return l_120;
}



static union U7  func_6(uint32_t  p_7)
{ 
    struct S5 l_128 = {9L,4294967287UL,0x4B9946C5L};
    l_128 = l_128;
    g_59.f2 = 0xF1599800L;
    for (g_59.f2 = 4; (g_59.f2 >= 0); g_59.f2 -= 1)
    { 
        int i;
        if (g_68[g_59.f2])
            break;
    }
    return g_14[0][2];
}



static const uint64_t  func_10(int16_t  p_11, uint8_t  p_12, struct S4  p_13)
{ 
    uint32_t l_125 = 6UL;
    int16_t l_126 = 0L;
    int32_t l_127 = 0x643F99B1L;
    l_127 = (safe_rshift_func_uint16_t_u_u((g_38.f2 = ((safe_mul_func_uint8_t_u_u(l_125, (l_126 = p_13.f1))) != (((l_125 >= p_11) && 0xB7L) < 0xD4F26B9B1ED4B6E0LL))), 8));
    l_127 = p_11;
    return g_38.f1;
}



static const uint8_t  func_17(uint8_t  p_18, int32_t  p_19, struct S6  p_20, struct S5  p_21, int8_t  p_22)
{ 
    const int32_t l_24 = (-1L);
    int32_t l_34 = 0x093B040FL;
    uint32_t l_36[3][1];
    int32_t l_45 = 0xDAAE8D13L;
    int32_t l_46 = 9L;
    struct S3 l_77 = {-1L,18446744073709551615UL,0xD1C13054L,0x9C2BA90BB767B376LL};
    int32_t l_95 = 0xDA8AEFE3L;
    int32_t l_97 = 9L;
    int32_t l_98 = 0xF4868D95L;
    int32_t l_99 = 0xCFB04DD1L;
    int32_t l_100 = (-1L);
    int32_t l_102 = 0x70EC9363L;
    int32_t l_103 = (-1L);
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_36[i][j] = 18446744073709551610UL;
    }
    if (l_24)
    { 
        int32_t l_35 = 0x8A8004C3L;
        if ((p_20.f3.f2 = ((0xE11D69C0L > (((safe_div_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((l_34 = (safe_mul_func_int8_t_s_s(l_24, (safe_rshift_func_int16_t_s_s((0x412C2192L != (g_33 || g_33)), 5))))), (-3L))), l_24)) != p_21.f0) || l_35)) == 0x7CL)))
        { 
            uint32_t l_39 = 0x3844478CL;
            for (p_20.f3.f2 = 0; (p_20.f3.f2 >= 0); p_20.f3.f2 -= 1)
            { 
                struct S0 l_37 = {-2L,0xE4BBA6C15A2D128BLL,3UL};
                l_37 = (g_38 = l_37);
                if (l_39)
                    break;
            }
        }
        else
        { 
            int32_t l_40 = 0x5E9F1F6AL;
            int32_t l_42[3][5][5] = {{{7L,7L,1L,7L,7L},{(-4L),(-7L),(-4L),(-4L),(-7L)},{7L,9L,9L,7L,9L},{(-7L),(-7L),3L,(-7L),(-7L)},{9L,7L,9L,9L,7L}},{{(-7L),(-4L),(-4L),(-7L),(-4L)},{7L,7L,1L,7L,7L},{(-4L),(-7L),(-4L),(-4L),(-7L)},{7L,9L,9L,7L,9L},{(-7L),(-7L),3L,(-7L),(-7L)}},{{9L,7L,9L,9L,7L},{(-7L),(-4L),(-4L),(-7L),(-4L)},{7L,7L,1L,7L,7L},{(-4L),(-7L),(-4L),(-4L),(-7L)},{7L,9L,9L,7L,9L}}};
            int32_t l_43 = 0xC2603458L;
            int i, j, k;
            g_48++;
            l_35 = (p_20.f3.f2 = (safe_mod_func_int16_t_s_s((((0UL >= ((l_42[2][3][3] ^ (!(safe_add_func_int16_t_s_s((((safe_div_func_int64_t_s_s(g_38.f1, g_38.f2)) == l_35) != (-1L)), 0x4D86L)))) != p_22)) == 0x3DA88E9DE5337C48LL) ^ 0x902DE648L), g_38.f0)));
        }
    }
    else
    { 
        uint32_t l_62 = 0x5C702051L;
        int32_t l_65 = 0xA0258278L;
        int32_t l_67[4][4][4] = {{{0xACA13C84L,(-1L),0xE3EEF21DL,(-2L)},{0xF5C60D0FL,0xA5100093L,0xF5C60D0FL,(-2L)},{0xE3EEF21DL,(-1L),0xACA13C84L,1L},{7L,0x19A63DFDL,(-1L),(-1L)}},{{1L,1L,(-1L),0xF5C60D0FL},{7L,0xFB14099FL,0xACA13C84L,0x19A63DFDL},{0xE3EEF21DL,0xACA13C84L,0xF5C60D0FL,0xACA13C84L},{0xF5C60D0FL,0xACA13C84L,0xE3EEF21DL,0x19A63DFDL}},{{0xACA13C84L,0xFB14099FL,7L,0xF5C60D0FL},{(-1L),1L,1L,(-1L)},{(-1L),0x19A63DFDL,7L,1L},{0xACA13C84L,(-1L),0xE3EEF21DL,(-2L)}},{{0xF5C60D0FL,0xA5100093L,0xF5C60D0FL,(-2L)},{0xE3EEF21DL,(-1L),0xACA13C84L,1L},{7L,0x19A63DFDL,(-1L),(-1L)},{1L,1L,(-1L),0xF5C60D0FL}}};
        int64_t l_104 = 0xB421CF99DB0DCC42LL;
        int i, j, k;
        if ((+(((((g_59 , (safe_add_func_uint32_t_u_u((p_20.f1 == ((l_62 == (safe_lshift_func_int16_t_s_s((l_36[1][0] ^ g_48), p_21.f2))) != 0x06D4L)), 0x0EFCF3BBL))) | 18446744073709551609UL) <= g_38.f1) != 0x07B4L) && 0x0EL)))
        { 
            int8_t l_70[5];
            int32_t l_71[5] = {0L,0L,0L,0L,0L};
            uint32_t l_72 = 0x1B9B51B9L;
            int i;
            for (i = 0; i < 5; i++)
                l_70[i] = 8L;
lbl_75:
            l_72++;
            g_41 = 0xF243A6B2L;
            if (p_21.f2)
                goto lbl_75;
        }
        else
        { 
            int16_t l_86 = (-1L);
            l_77 = g_76;
            for (p_20.f0.f1 = 0; (p_20.f0.f1 > 25); p_20.f0.f1 = safe_add_func_int16_t_s_s(p_20.f0.f1, 1))
            { 
                int32_t l_87 = 0xFBA12C33L;
                uint64_t l_92[1][2][2] = {{{0x84E5F115DA449007LL,0x84E5F115DA449007LL},{0x84E5F115DA449007LL,0x84E5F115DA449007LL}}};
                int i, j, k;
                p_20.f3.f2 ^= ((safe_mod_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((l_86 || (((l_87 = 9UL) || p_20.f0.f1) >= ((((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((l_92[0][0][1] >= p_21.f0), g_44)), (-1L))) >= 1UL) || p_20.f0.f2) == 0xFBL))), l_45)) != l_67[3][1][0]), l_86)) ^ g_68[3]), l_77.f1)) >= l_67[3][1][0]);
            }
        }
        g_105++;
    }
    g_76.f0 = (((safe_unary_minus_func_uint32_t_u((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((((g_93[2][2][3] ^ ((2UL >= (((safe_rshift_func_uint16_t_u_s((!g_38.f1), 11)) ^ ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(g_76.f3, 3)), l_34)) ^ (-1L))) || 0xD8L)) , 0x73L)) != g_59.f1) , g_59.f1) & p_22) != 0x09DAL), g_48)), l_95)))) ^ 0x24L) > 0xCDA01854L);
    return p_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_14[i][j].f0, "g_14[i][j].f0", print_hash_value);
            transparent_crc(g_14[i][j].f3, "g_14[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_38.f1, "g_38.f1", print_hash_value);
    transparent_crc(g_38.f2, "g_38.f2", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_93[i][j][k], "g_93[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
