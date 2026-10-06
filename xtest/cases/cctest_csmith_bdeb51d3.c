// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bdeb51d3.c --- cctest case csmith_bdeb51d3 (csmith seed 3186315731)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf20d5b32 */
/* @exp_ticks 0x99e */
/* @sim_err 11.43 */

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

// Options:   -s 3186315731 -o /tmp/csmith_gen_z0a_2t34/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint64_t  f0;
   int64_t  f1;
   int64_t  f2;
   int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
   uint32_t  f1;
};

union U2 {
   uint64_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   uint16_t  f3;
};

union U3 {
   int32_t  f0;
   int64_t  f1;
   int64_t  f2;
};


static int32_t g_2 = 0x61AB6EC7L;
static int32_t g_5 = 0xE673292CL;
static uint16_t g_6 = 0x7E08L;
static union U3 g_30 = {0x2F34E401L};
static union U2 g_53 = {0x77CB11B1996FCD4DLL};
static int32_t g_95 = 0x5A4B5200L;
static int32_t g_97[3] = {9L,9L,9L};
static int8_t g_174 = 0L;
static struct S0 g_231 = {0UL,0L,0L,0x0713E252L,3UL};
static uint32_t g_242 = 4294967295UL;



static union U2  func_1(void);
static int8_t  func_13(int64_t  p_14);
static union U2  func_23(int32_t  p_24, int8_t  p_25, int8_t  p_26, union U3  p_27, int32_t  p_28);
static int16_t  func_49(uint32_t  p_50, union U2  p_51);




static union U2  func_1(void)
{ 
    int16_t l_289 = 0xE2CEL;
    union U2 l_290 = {0UL};
    for (g_2 = (-6); (g_2 >= 13); g_2 = safe_add_func_uint64_t_u_u(g_2, 7))
    { 
        union U2 l_29 = {0UL};
        ++g_6;
    }
    return l_290;
}



static int8_t  func_13(int64_t  p_14)
{ 
    uint8_t l_243[1];
    int32_t l_244 = 0L;
    int32_t l_284 = 0xB8F5414DL;
    int i;
    for (i = 0; i < 1; i++)
        l_243[i] = 0UL;
    l_244 = (g_231 , ((safe_lshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((p_14 || (safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(p_14, ((safe_mul_func_int8_t_s_s(((g_242 = 6L) < g_2), l_243[0])) <= l_243[0]))), p_14))), l_243[0])), p_14)) >= l_243[0]));
lbl_268:
    for (p_14 = (-5); (p_14 != (-27)); --p_14)
    { 
        uint32_t l_247 = 4294967295UL;
        l_247++;
    }
    for (g_174 = 0; (g_174 >= (-11)); g_174 = safe_sub_func_int8_t_s_s(g_174, 1))
    { 
        uint64_t l_252[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
        uint8_t l_269 = 0xAFL;
        int32_t l_285 = 0x213AC705L;
        int i;
        l_252[2]++;
        if (l_252[2])
        { 
            uint64_t l_257 = 1UL;
            int32_t l_258 = (-10L);
            union U3 l_282[1][1][5] = {{{{0xE3CAC089L},{0xE3CAC089L},{0xE3CAC089L},{0xE3CAC089L},{0xE3CAC089L}}}};
            int i, j, k;
            l_258 = (7L >= (((safe_lshift_func_int16_t_s_s(p_14, 3)) , (l_257 |= (g_53.f2 , (g_97[2] || 0xA192L)))) , p_14));
            for (g_53.f2 = 0; (g_53.f2 <= 0); g_53.f2 += 1)
            { 
                uint32_t l_264[4] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL};
                int i;
                g_97[0] = ((!(g_30.f1 = (safe_add_func_int16_t_s_s(l_243[g_53.f2], (safe_div_func_uint16_t_u_u(((l_264[2] ^= p_14) , (0xA549L ^ g_97[0])), g_231.f0)))))) , p_14);
                if (l_243[g_53.f2])
                    break;
            }
            if ((p_14 & (2L > (safe_lshift_func_uint16_t_u_s(0x8C18L, 0)))))
            { 
                int16_t l_267[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_267[i] = 0xFD7CL;
                if (l_267[1])
                    break;
                if (g_2)
                    goto lbl_268;
            }
            else
            { 
                union U3 l_283 = {-5L};
                if (l_269)
                    break;
                l_284 ^= (g_97[0] = (((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_5, (safe_lshift_func_uint8_t_u_u((4294967295UL >= (((g_174 && ((l_283 = l_282[0][0][4]) , p_14)) <= p_14) && g_30.f0)), 4)))), 4L)), l_244)), 0x2CL)), 1)) != g_174) || g_231.f2));
            }
        }
        else
        { 
            int16_t l_288 = 1L;
            if (g_231.f4)
                break;
            if (g_95)
                break;
            g_97[1] = (((0x30BBL <= ((((l_285 = (-1L)) , (safe_mul_func_uint16_t_u_u((((p_14 && l_288) ^ p_14) && p_14), g_53.f1))) >= l_252[2]) < l_288)) <= 0xEA5A7A9068132174LL) | 0xDDL);
        }
    }
    return p_14;
}



static union U2  func_23(int32_t  p_24, int8_t  p_25, int8_t  p_26, union U3  p_27, int32_t  p_28)
{ 
    uint32_t l_45 = 0x10CB4E34L;
    int32_t l_181 = 0xE0452890L;
    int32_t l_182[4] = {7L,7L,7L,7L};
    union U1 l_183 = {0x44AF555DL};
    uint32_t l_206 = 0xBF0741CDL;
    int i;
    if ((safe_add_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(p_26, 0xE9E5L)) , (safe_mul_func_int8_t_s_s((((((safe_rshift_func_uint16_t_u_u(4UL, 1)) != (safe_lshift_func_int16_t_s_s(0x3113L, 8))) <= 0x12L) > 1UL) || g_2), l_45))), 3)), 1L)), p_24)))
    { 
        uint8_t l_46 = 0xE8L;
        int32_t l_52 = 1L;
        ++l_46;
        l_181 = ((func_49((((l_52 |= (p_24 && 3L)) , l_45) < g_6), g_53) == p_25) >= p_27.f0);
        l_182[0] |= (l_181 || l_52);
    }
    else
    { 
        int8_t l_185 = (-8L);
        int32_t l_205 = 0x8D4ABBEEL;
        if ((l_183 , (~p_27.f0)))
        { 
            uint8_t l_186 = 0x26L;
            int32_t l_214 = 1L;
            l_186 |= (g_97[0] = l_185);
            if ((((safe_mul_func_uint8_t_u_u((p_28 | p_28), (safe_mul_func_uint8_t_u_u((l_181 = (safe_add_func_int8_t_s_s(0x15L, (!(((l_185 || g_53.f0) && 0xF98C6906L) & l_186))))), g_53.f0)))) <= (-8L)) , 0x4BD68C6BL))
            { 
                l_205 = (g_97[2] = (safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((-1L), 0x56CAAECBL)), (safe_div_func_int32_t_s_s((safe_sub_func_int64_t_s_s(g_30.f0, (((((safe_lshift_func_uint16_t_u_u((~0x4DD9L), 10)) || l_185) <= p_24) < 1L) > g_95))), g_53.f1)))));
            }
            else
            { 
                l_205 |= g_53.f2;
                ++l_206;
            }
            if (((safe_sub_func_uint16_t_u_u((+l_205), p_26)) < g_174))
            { 
                uint32_t l_212 = 18446744073709551615UL;
                l_212 &= g_53.f2;
            }
            else
            { 
                int32_t l_213 = 0x053FBE9BL;
                uint64_t l_215 = 0x96E1C0719355E81BLL;
                ++l_215;
                return g_53;
            }
        }
        else
        { 
            for (p_27.f1 = 0; (p_27.f1 <= 2); p_27.f1 += 1)
            { 
                int32_t l_222[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_222[i] = (-1L);
                g_97[p_27.f1] ^= (safe_mul_func_uint8_t_u_u(250UL, ((safe_mul_func_uint16_t_u_u(l_222[1], ((safe_sub_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(1UL, p_24)), 0UL)) != g_174) | g_5), g_2)) , g_53.f0), p_27.f0)) >= g_53.f0))) > l_205)));
            }
        }
    }
    return g_53;
}



static int16_t  func_49(uint32_t  p_50, union U2  p_51)
{ 
    int64_t l_70 = 4L;
    uint32_t l_71[2][2] = {{0x003DBE6AL,0x003DBE6AL},{0x003DBE6AL,0x003DBE6AL}};
    int32_t l_78 = 0xC17FA6FBL;
    int32_t l_100 = 0x4F512441L;
    int32_t l_102 = (-1L);
    int32_t l_104[4];
    int16_t l_141 = 6L;
    int i, j;
    for (i = 0; i < 4; i++)
        l_104[i] = 0L;
    for (g_53.f3 = 19; (g_53.f3 == 45); g_53.f3 = safe_add_func_uint64_t_u_u(g_53.f3, 7))
    { 
        uint8_t l_72 = 0UL;
        int32_t l_79 = 0xCF04A32AL;
        int32_t l_99 = 0L;
        int32_t l_103 = (-1L);
        int64_t l_106 = 0x9E8DF01DDAC0D4F8LL;
        int32_t l_107 = 5L;
        int32_t l_142[2][5][4] = {{{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}},{{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}}};
        int i, j, k;
        if ((g_53.f1 <= ((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((((safe_lshift_func_int16_t_s_s(8L, 4)) ^ (l_71[1][1] = ((safe_lshift_func_uint16_t_u_s((l_70 = ((safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s(p_51.f3, (safe_rshift_func_uint8_t_u_s(1UL, 5)))), 9L)) , 0UL)), p_51.f1)) <= 1UL))) > 6UL) && g_30.f0) | 1UL), 0x67L)), l_72)) >= 1UL)))
        { 
            uint8_t l_80[2];
            int32_t l_101 = 0x6F707683L;
            int32_t l_105 = (-1L);
            int32_t l_108 = 0x61642E2BL;
            int32_t l_109 = 0x47B33B2DL;
            uint16_t l_110 = 0xB970L;
            int i;
            for (i = 0; i < 2; i++)
                l_80[i] = 0x97L;
            l_79 ^= ((l_78 = ((safe_mul_func_int8_t_s_s(l_72, (~(((((safe_mod_func_int8_t_s_s(((6UL > (-1L)) & (2L ^ 9L)), p_51.f2)) <= p_51.f2) == 0xAB0C02EE360852B1LL) ^ 18446744073709551613UL) & g_53.f1)))) > 0x829AL)) | 0xADL);
            if (l_80[1])
                break;
            for (p_51.f1 = (-21); (p_51.f1 > 40); ++p_51.f1)
            { 
                uint32_t l_91 = 18446744073709551610UL;
                uint64_t l_94 = 0xE5A9921A3E708952LL;
                int32_t l_96 = 1L;
                int32_t l_98[2];
                uint8_t l_113[1][3];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_98[i] = 0L;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_113[i][j] = 255UL;
                }
                g_95 = (safe_sub_func_uint16_t_u_u((((((~(p_51.f3 | (+(-1L)))) , ((safe_div_func_int64_t_s_s((((safe_add_func_uint8_t_u_u(((g_30.f1 = l_91) < ((safe_div_func_int16_t_s_s(g_5, l_80[1])) || l_70)), l_94)) >= l_79) >= p_51.f1), p_51.f3)) || p_51.f2)) , p_51.f3) >= 1L) < p_51.f1), 0x50E9L));
                l_110++;
                ++l_113[0][0];
            }
        }
        else
        { 
            int32_t l_117[2][3][5] = {{{0x414216A8L,0x957FE1BCL,0x414216A8L,0x957FE1BCL,0x414216A8L},{0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL},{0x414216A8L,0x957FE1BCL,0x414216A8L,0x957FE1BCL,0x414216A8L}},{{0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL},{0x414216A8L,0x957FE1BCL,0x414216A8L,0x957FE1BCL,0x414216A8L},{0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL,0x094E546FL}}};
            int i, j, k;
            g_97[0] = (safe_unary_minus_func_int16_t_s(l_117[0][0][1]));
        }
        if (l_104[0])
        { 
            l_102 = (safe_mul_func_uint16_t_u_u((18446744073709551615UL <= p_51.f1), g_53.f1));
        }
        else
        { 
            union U3 l_120 = {-1L};
            int32_t l_125 = 3L;
            uint32_t l_143 = 0x28BE0213L;
            l_125 = ((l_120 , (p_51.f3 |= 0x2E3AL)) > (g_53.f3 < (safe_mod_func_int16_t_s_s((l_79 = ((safe_mul_func_int8_t_s_s(g_97[0], 0xD6L)) ^ g_30.f0)), p_50))));
            for (l_103 = 0; (l_103 > 20); l_103 = safe_add_func_int32_t_s_s(l_103, 1))
            { 
                uint64_t l_134 = 18446744073709551612UL;
                int32_t l_164 = (-1L);
                uint16_t l_165 = 5UL;
                l_141 = (safe_mul_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(l_134, 11)) == 7UL), p_51.f2)) != (safe_lshift_func_int16_t_s_u((((safe_add_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((g_6 = (0xF5D19879L < g_5)), p_51.f3)), p_51.f3)) > g_2) > 0x8E062575L), 13))) , 1L), g_97[0]));
                l_143--;
                l_78 &= (((g_6 < g_53.f3) <= (safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(0xD815CE37L, (safe_lshift_func_int8_t_s_s((l_164 = (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((0xC68AL == 0x3100L) <= p_50), 3)) , l_134), 6)), p_51.f3))), l_165)))), g_97[2])) & p_51.f2), p_50)), 0x705A97E96616590CLL)), g_97[1]))) & g_2);
            }
        }
    }
    for (l_78 = 0; (l_78 <= 8); l_78 = safe_add_func_uint16_t_u_u(l_78, 5))
    { 
        l_102 = (safe_lshift_func_int8_t_s_u((((p_51.f2 > p_50) || (0UL && (((safe_div_func_uint8_t_u_u((g_174 = p_50), p_50)) > p_51.f2) && 0UL))) | p_51.f3), 7));
    }
    l_78 = (safe_mod_func_uint16_t_u_u(((l_100 = (g_97[0] = l_104[0])) > 0x77A86080L), ((safe_div_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((g_53.f1 &= (l_104[0] , (g_6 = p_51.f3))) > g_30.f0), g_2)) | (-1L)), 0x5294L)) , l_70)));
    return g_30.f0;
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
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_53.f3, "g_53.f3", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_97[i], "g_97[i]", print_hash_value);

    }
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_231.f0, "g_231.f0", print_hash_value);
    transparent_crc(g_231.f1, "g_231.f1", print_hash_value);
    transparent_crc(g_231.f2, "g_231.f2", print_hash_value);
    transparent_crc(g_231.f3, "g_231.f3", print_hash_value);
    transparent_crc(g_231.f4, "g_231.f4", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
