// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c1dd699c.c --- cctest case csmith_c1dd699c (csmith seed 3252513180)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9f21a8ca */
/* @exp_ticks 0x14ab */
/* @sim_err 7.90 */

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

// Options:   -s 3252513180 -o /tmp/csmith_gen_43zg3upb/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int32_t  f1;
   const uint32_t  f2;
   uint32_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
};

union U2 {
   struct S0  f0;
};

union U3 {
   int16_t  f0;
   const int64_t  f1;
};

union U4 {
   int64_t  f0;
};

union U6 {
   struct S0  f0;
   uint8_t  f1;
   struct S0  f2;
   const int8_t  f3;
};

union U7 {
   int8_t  f0;
   const uint8_t  f1;
   int64_t  f2;
   struct S0  f3;
};

union U8 {
   const uint8_t  f0;
   int8_t  f1;
   const uint64_t  f2;
   const uint64_t  f3;
};

union U9 {
   uint32_t  f0;
   uint32_t  f1;
};

union U10 {
   struct S0  f0;
};

union U11 {
   int32_t  f0;
};

union U12 {
   uint32_t  f0;
   struct S0  f1;
   struct S0  f2;
};


static uint16_t g_3 = 1UL;
static const union U8 g_24[1][1] = {{{251UL}}};
static union U7 g_25 = {0x71L};
static uint32_t g_55 = 0x08693C25L;
static int32_t g_57 = 6L;
static uint64_t g_58 = 0x1C2610AA4AECA2A4LL;
static uint32_t g_62 = 0x93DB2A25L;
static union U6 g_65 = {{65533UL,0xFB9DB650L,0x83943CDCL,0x82152669L,7UL}};
static union U11 g_69 = {0x66F2FC99L};
static uint8_t g_70[1] = {1UL};
static uint16_t g_117[3][4] = {{3UL,0xD8E1L,0xD8E1L,3UL},{0UL,0xD8E1L,0x4629L,0xD8E1L},{0xD8E1L,65526UL,0x4629L,0x4629L}};
static int8_t g_161 = 0xA2L;
static int64_t g_164 = 0x13540FA7CF2F2AFFLL;
static int32_t g_165[5][3] = {{0xC2D92C0DL,0xC2D92C0DL,0xC2D92C0DL},{(-1L),(-1L),(-1L)},{0xC2D92C0DL,0xC2D92C0DL,0xC2D92C0DL},{(-1L),(-1L),(-1L)},{0xC2D92C0DL,0xC2D92C0DL,0xC2D92C0DL}};
static uint8_t g_167 = 1UL;
static int32_t g_188 = 0xF4DA18CCL;
static uint16_t g_203 = 0xB02CL;
static union U2 g_207[2][1] = {{{{0x7700L,0x4BB82633L,1UL,1UL,0UL}}},{{{0x7700L,0x4BB82633L,1UL,1UL,0UL}}}};



static union U2  func_1(void);
static int16_t  func_5(int32_t  p_6, union U11  p_7, union U4  p_8, uint32_t  p_9);
static union U2  func_10(int64_t  p_11, int32_t  p_12, union U6  p_13, union U4  p_14);
static int64_t  func_15(const uint16_t  p_16, const union U10  p_17, const union U8  p_18, int16_t  p_19, union U7  p_20);




static union U2  func_1(void)
{ 
    int64_t l_2 = 2L;
    int32_t l_4[2][2] = {{0x19F23E52L,0x19F23E52L},{0x19F23E52L,0x19F23E52L}};
    const union U10 l_23[1][5] = {{{{0x8B0DL,-1L,4UL,0xB14898D0L,0xF4L}},{{0x8B0DL,-1L,4UL,0xB14898D0L,0xF4L}},{{0x8B0DL,-1L,4UL,0xB14898D0L,0xF4L}},{{0x8B0DL,-1L,4UL,0xB14898D0L,0xF4L}},{{0x8B0DL,-1L,4UL,0xB14898D0L,0xF4L}}}};
    union U4 l_66[1] = {{1L}};
    union U6 l_131 = {{0x14C0L,-3L,3UL,0xBB85391AL,254UL}};
    int32_t l_166 = (-1L);
    struct S0 l_175 = {65531UL,1L,0xA068DC4AL,1UL,0UL};
    union U9 l_176 = {0x6EA00FD1L};
    uint32_t l_185[1][5][3] = {{{0x73CE1473L,0UL,0x73CE1473L},{0UL,0UL,0UL},{0x73CE1473L,0UL,0x73CE1473L},{0UL,0UL,0UL},{0x73CE1473L,0UL,0x73CE1473L}}};
    int8_t l_190[2][4] = {{0x28L,2L,2L,0x28L},{2L,0x28L,2L,2L}};
    int i, j, k;
    l_4[1][0] = (l_2 , (g_3 && l_2));
    g_117[0][2] &= ((((l_4[1][0] = (g_3 | 0L)) >= func_5((func_10((func_15((3UL >= (safe_sub_func_int8_t_s_s((l_2 & g_3), g_3))), l_23[0][0], g_24[0][0], g_24[0][0].f1, g_25) > g_25.f0), g_57, g_65, l_66[0]) , g_65.f3), g_69, l_66[0], g_65.f0.f1)) ^ 0L) > g_3);
    for (g_65.f0.f1 = 0; (g_65.f0.f1 != 16); g_65.f0.f1++)
    { 
        uint64_t l_120 = 0x679CEDCC4AB30513LL;
        int32_t l_125 = 0x0AF2EBD0L;
        const int8_t l_144[1] = {(-2L)};
        int32_t l_159 = 1L;
        int32_t l_160 = 0xB62C38B1L;
        int32_t l_162 = 0xFA8CC7AAL;
        int32_t l_163[4];
        union U2 l_206 = {{2UL,-1L,0UL,1UL,0xEEL}};
        int i;
        for (i = 0; i < 4; i++)
            l_163[i] = 6L;
        if (((l_120++) == 8L))
        { 
            uint16_t l_126 = 0xFF73L;
            for (g_55 = 0; (g_55 <= 2); ++g_55)
            { 
                l_125 |= 0x1788BD6CL;
            }
            if (g_117[1][2])
                break;
            l_126 = (-1L);
        }
        else
        { 
            union U3 l_134 = {0x3BEFL};
            int32_t l_143 = (-4L);
            uint32_t l_145 = 0x00ADB170L;
            uint32_t l_146 = 0x798E47A8L;
            l_125 = (safe_add_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((((-10L) ^ (l_131 , ((safe_rshift_func_int8_t_s_s((((l_134 , (safe_mod_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(((((safe_sub_func_int16_t_s_s(((((l_143 = (safe_sub_func_uint8_t_u_u(g_24[0][0].f0, g_65.f0.f0))) | g_24[0][0].f1) & l_144[0]) >= g_57), l_131.f2.f0)) || 1UL) < 1L) ^ 0x7B03L), 8L)) || g_117[0][2]) >= l_145), l_4[1][0]))) != 0x5E83L) || (-6L)), 0)) | l_66[0].f0))) && g_65.f2.f4), l_146)), g_117[2][0]));
            g_57 = (safe_div_func_int16_t_s_s((~((safe_rshift_func_uint8_t_u_u(g_62, (0xF63262D627FB3206LL == (safe_sub_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u((~((((((((0x8DL | (safe_div_func_int32_t_s_s(g_3, 0x6FCDD685L))) <= 0x7D8BL) | 0x17L) > l_144[0]) , l_146) , 0x6DCCDC5626D82A54LL) & l_134.f0) ^ g_3)), l_145)) ^ l_125), l_66[0].f0))))) , l_131.f0.f1)), l_23[0][0].f0.f1));
        }
        g_167--;
        if ((4294967286UL == g_65.f2.f4))
        { 
            int32_t l_174 = (-5L);
            union U2 l_186 = {{65531UL,0x5F8E475CL,0x96602D58L,0xD5F9AD4DL,6UL}};
            g_165[0][1] &= g_65.f3;
            if ((safe_lshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(l_174, 9UL)), ((l_175 , l_176) , l_174))))
            { 
                int16_t l_178 = 0x6ED0L;
                g_57 = (l_162 = (safe_unary_minus_func_int16_t_s((l_125 & (l_178 && (safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u(g_69.f0, ((((((safe_add_func_int64_t_s_s(l_174, 18446744073709551607UL)) < l_185[0][0][0]) <= 5L) && l_23[0][0].f0.f2) || l_131.f2.f4) == 0xB7657CA1C3D12EEBLL))), 0xCE94049FL)))))));
                l_159 = 0L;
            }
            else
            { 
                l_159 = 0x7475D9A9L;
            }
            return l_186;
        }
        else
        { 
            int8_t l_187 = 0x2FL;
            int32_t l_189 = (-8L);
            int32_t l_191 = (-7L);
            int32_t l_192 = 0xD4C9FC46L;
            int32_t l_193 = 0xADF89C97L;
            int8_t l_194 = (-1L);
            int32_t l_195 = (-4L);
            int32_t l_196 = 0xF3BF82D5L;
            int32_t l_197 = 0xF5E601DAL;
            int32_t l_198 = 1L;
            int8_t l_199[2];
            int32_t l_200 = 0xAC5C6483L;
            int32_t l_201 = (-1L);
            int32_t l_202[1];
            int i;
            for (i = 0; i < 2; i++)
                l_199[i] = 0x1FL;
            for (i = 0; i < 1; i++)
                l_202[i] = (-1L);
            --g_203;
            for (l_125 = 3; (l_125 >= 0); l_125 -= 1)
            { 
                int i;
                l_163[l_125] &= 0x25140FF6L;
                g_165[0][2] = g_117[2][0];
                if (g_65.f0.f0)
                    continue;
            }
            return l_206;
        }
    }
    return g_207[0][0];
}



static int16_t  func_5(int32_t  p_6, union U11  p_7, union U4  p_8, uint32_t  p_9)
{ 
    int16_t l_72 = 0x755FL;
    int32_t l_89 = (-1L);
    uint64_t l_90 = 0xE7CA3003AF45EF5DLL;
    int8_t l_98[4];
    int i;
    for (i = 0; i < 4; i++)
        l_98[i] = 0x8EL;
    for (g_55 = 0; (g_55 <= 0); g_55 += 1)
    { 
        int32_t l_71[5][1][5] = {{{0x939616D9L,2L,(-9L),0x939616D9L,(-6L)}},{{(-1L),0x939616D9L,0xB9A7B846L,0x939616D9L,(-1L)}},{{(-9L),1L,2L,(-6L),1L}},{{(-1L),2L,2L,(-1L),(-6L)}},{{0x939616D9L,(-1L),0xB9A7B846L,1L,1L}}};
        union U1 l_76 = {0x205C6C27L};
        union U4 l_91[4] = {{0x77275A216BAB3D6DLL},{0x77275A216BAB3D6DLL},{0x77275A216BAB3D6DLL},{0x77275A216BAB3D6DLL}};
        union U3 l_106[4][3] = {{{-5L},{-5L},{-1L}},{{0x41BEL},{0x41BEL},{0x89BDL}},{{-5L},{-5L},{-1L}},{{0x41BEL},{0x41BEL},{0x89BDL}}};
        int i, j, k;
        l_71[2][0][1] = 0xA1071FCCL;
        for (g_65.f0.f3 = 0; (g_65.f0.f3 <= 0); g_65.f0.f3 += 1)
        { 
            uint64_t l_73 = 0x70D1841160C006E7LL;
            l_73++;
            for (g_25.f2 = 0; (g_25.f2 >= 0); g_25.f2 -= 1)
            { 
                int i;
                return g_70[g_65.f0.f3];
            }
        }
        if (((((l_76 , ((l_76 , ((+(l_71[2][0][1] = (g_58 &= (safe_mul_func_uint64_t_u_u((safe_add_func_int16_t_s_s(g_70[g_55], (safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_89 = ((((((safe_add_func_uint64_t_u_u(((~(g_65.f1 || p_6)) <= 65532UL), p_8.f0)) , g_70[g_55]) & 1UL) || l_72) ^ 0x03B47FC81C9D718ALL) > p_9)), l_71[2][0][1])), p_9)))), 0L))))) , p_6)) != p_6)) > 1L) , g_55) && 0xE889C39DB43F150FLL))
        { 
            return l_90;
        }
        else
        { 
            const uint64_t l_99 = 0x651924C026D39625LL;
            int32_t l_108 = 0xC20F6EBCL;
            l_89 ^= ((l_91[3] , (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((l_72 ^ (0x68BD1E8AE57A5C46LL && (safe_div_func_int16_t_s_s((l_98[0] == l_99), p_8.f0)))), 6)), 0xD9AC2FE1997BD6D7LL))) > 0xE7A549A7L);
            if ((l_108 |= (safe_rshift_func_uint8_t_u_s((((safe_lshift_func_int16_t_s_u(0x0408L, (safe_div_func_int8_t_s_s((((l_106[2][2] , (l_76 , (!(l_71[4][0][1] = p_6)))) <= p_7.f0) < 0xC4391174L), g_62)))) < 0x4BL) ^ g_57), g_65.f3))))
            { 
                uint32_t l_113 = 4294967295UL;
                l_71[4][0][1] = ((safe_lshift_func_int8_t_s_u(((safe_div_func_uint32_t_u_u(4294967286UL, 0x1ADC77BCL)) < l_113), (safe_div_func_uint8_t_u_u(l_90, 1L)))) > 0x7629L);
                return g_65.f0.f3;
            }
            else
            { 
                int32_t l_116 = 0x07F46339L;
                if (l_116)
                    break;
            }
        }
    }
    return l_98[0];
}



static union U2  func_10(int64_t  p_11, int32_t  p_12, union U6  p_13, union U4  p_14)
{ 
    uint16_t l_67[3][3][4] = {{{0xD160L,0xD160L,0x1FD0L,0xD160L},{0xD160L,65528UL,65528UL,0xD160L},{65528UL,0xD160L,65528UL,65528UL}},{{0xD160L,0xD160L,0x1FD0L,0xD160L},{0xD160L,65528UL,65528UL,0xD160L},{65528UL,0xD160L,65528UL,65528UL}},{{0xD160L,0xD160L,0x1FD0L,0xD160L},{0xD160L,65528UL,65528UL,0xD160L},{65528UL,0xD160L,65528UL,65528UL}}};
    union U2 l_68 = {{0x3ABEL,-4L,0xA78915CEL,18446744073709551615UL,1UL}};
    int i, j, k;
    for (g_25.f3.f0 = 0; g_25.f3.f0 < 3; g_25.f3.f0 += 1)
    {
        for (p_13.f0.f1 = 0; p_13.f0.f1 < 3; p_13.f0.f1 += 1)
        {
            for (g_58 = 0; g_58 < 4; g_58 += 1)
            {
                l_67[g_25.f3.f0][p_13.f0.f1][g_58] = 65527UL;
            }
        }
    }
    return l_68;
}



static int64_t  func_15(const uint16_t  p_16, const union U10  p_17, const union U8  p_18, int16_t  p_19, union U7  p_20)
{ 
    uint64_t l_28 = 18446744073709551615UL;
    union U11 l_33 = {0xEF544BD1L};
    const union U7 l_46 = {1L};
    uint8_t l_56[4] = {0x09L,0x09L,0x09L,0x09L};
    int32_t l_61 = 0x00C97170L;
    int i;
    if (((safe_add_func_uint8_t_u_u(l_28, (safe_lshift_func_uint8_t_u_u(g_3, 5)))) == (safe_lshift_func_int8_t_s_s((-5L), (l_33 , 0x15L)))))
    { 
        uint32_t l_49 = 3UL;
        int32_t l_50 = 1L;
        l_50 = ((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u((g_3 , p_17.f0.f4), 2)) < (safe_add_func_int16_t_s_s((l_46 , ((safe_div_func_int8_t_s_s((1L && g_25.f0), 0x8AL)) == l_49)), l_33.f0))), l_49)), 0x9E13A3A1L)) & l_49), 8UL)), 6)) | l_33.f0);
        if (p_19)
        { 
            int64_t l_54 = 0x396434D12EA0FEFELL;
            l_54 = (p_18 , ((((safe_unary_minus_func_int8_t_s(g_24[0][0].f1)) && l_28) , ((safe_mul_func_int8_t_s_s((p_17 , g_24[0][0].f1), g_25.f0)) > p_17.f0.f4)) || 0x1CL));
        }
        else
        { 
            g_55 &= 0L;
        }
    }
    else
    { 
        for (p_20.f3.f0 = 0; p_20.f3.f0 < 4; p_20.f3.f0 += 1)
        {
            l_56[p_20.f3.f0] = 247UL;
        }
        --g_58;
    }
    --g_62;
    l_61 ^= l_56[3];
    return p_20.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_24[i][j].f0, "g_24[i][j].f0", print_hash_value);
            transparent_crc(g_24[i][j].f1, "g_24[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_65.f0.f0, "g_65.f0.f0", print_hash_value);
    transparent_crc(g_65.f0.f1, "g_65.f0.f1", print_hash_value);
    transparent_crc(g_65.f0.f2, "g_65.f0.f2", print_hash_value);
    transparent_crc(g_65.f0.f3, "g_65.f0.f3", print_hash_value);
    transparent_crc(g_65.f0.f4, "g_65.f0.f4", print_hash_value);
    transparent_crc(g_65.f1, "g_65.f1", print_hash_value);
    transparent_crc(g_65.f2.f0, "g_65.f2.f0", print_hash_value);
    transparent_crc(g_65.f2.f1, "g_65.f2.f1", print_hash_value);
    transparent_crc(g_65.f2.f2, "g_65.f2.f2", print_hash_value);
    transparent_crc(g_65.f2.f3, "g_65.f2.f3", print_hash_value);
    transparent_crc(g_65.f2.f4, "g_65.f2.f4", print_hash_value);
    transparent_crc(g_65.f3, "g_65.f3", print_hash_value);
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_70[i], "g_70[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_117[i][j], "g_117[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_165[i][j], "g_165[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_207[i][j].f0.f0, "g_207[i][j].f0.f0", print_hash_value);
            transparent_crc(g_207[i][j].f0.f1, "g_207[i][j].f0.f1", print_hash_value);
            transparent_crc(g_207[i][j].f0.f2, "g_207[i][j].f0.f2", print_hash_value);
            transparent_crc(g_207[i][j].f0.f3, "g_207[i][j].f0.f3", print_hash_value);
            transparent_crc(g_207[i][j].f0.f4, "g_207[i][j].f0.f4", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
