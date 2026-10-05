// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_69591474.c --- cctest case csmith_69591474 (csmith seed 1767445620)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf7c556d8 */
/* @exp_ticks 0x14cf */
/* @sim_err 3.67 */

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

// Options:   -s 1767445620 -o /tmp/csmith_gen_lwza48_a/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

struct S1 {
   const int8_t  f0;
   const volatile uint8_t  f1;
   int8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
};
#pragma pack(pop)

union U3 {
   volatile struct S2  f0;
   const volatile struct S2  f1;
   int16_t  f2;
};

union U4 {
   const struct S2  f0;
   struct S0  f1;
   volatile int32_t  f2;
};

union U5 {
   int32_t  f0;
   struct S0  f1;
   volatile int32_t  f2;
};


static volatile int32_t g_3 = 0L;
static int32_t g_4[2] = {(-4L),(-4L)};
static int32_t g_5 = 7L;
static int32_t g_7 = 0x27FA3DFAL;
static struct S1 g_8 = {1L,0UL,-10L};
static volatile int16_t g_27 = 0L;
static int16_t g_28[5][5][1] = {{{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L}},{{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L}},{{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L}},{{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L}},{{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L},{0xAB39L}}};
static volatile uint8_t g_29 = 0x57L;
static struct S2 g_32[5] = {{0x6A9BL},{0x6A9BL},{0x6A9BL},{0x6A9BL},{0x6A9BL}};
static uint16_t g_70 = 0x11B8L;
static volatile struct S2 g_89[4][5][2] = {{{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}}},{{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}}},{{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}}},{{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}}}};
static int64_t g_92 = 0xE1657FB82E29568ELL;
static uint32_t g_93[3] = {0x79293E9DL,0x79293E9DL,0x79293E9DL};
static int32_t g_121 = 3L;
static volatile union U3 g_155[3] = {{{0x6890L}},{{0x6890L}},{{0x6890L}}};
static uint8_t g_167 = 0x89L;
static struct S0 g_170[2][1] = {{{0xAA72L}},{{0xAA72L}}};
static volatile uint64_t g_171 = 0UL;
static int8_t g_191 = (-5L);
static volatile union U4 g_208[5] = {{{0L}},{{0L}},{{0L}},{{0L}},{{0L}}};
static uint8_t g_212 = 0UL;
static volatile union U5 g_232 = {-3L};
static uint64_t g_255 = 18446744073709551615UL;
static struct S1 g_274 = {-1L,0x43L,0x37L};



static struct S1  func_1(void);
static int16_t  func_13(int64_t  p_14, int32_t  p_15, const uint16_t  p_16, int16_t  p_17, uint8_t  p_18);
static int32_t  func_38(int16_t  p_39, int16_t  p_40);
static union U3  func_57(struct S0  p_58, int8_t  p_59, uint16_t  p_60, struct S0  p_61, struct S2  p_62);




static struct S1  func_1(void)
{ 
    struct S0 l_2[4] = {{0x1F90L},{0x1F90L},{0x1F90L},{0x1F90L}};
    int8_t l_21 = 8L;
    int32_t l_252 = 0x0841C128L;
    int32_t l_254 = 1L;
    uint64_t l_286 = 0x8D6D82E6C5166A14LL;
    int i;
lbl_257:
    for (g_4[1] = 0; (g_4[1] <= 3); g_4[1] += 1)
    { 
        int32_t l_34[2][2][3] = {{{0L,(-1L),(-1L)},{0L,(-1L),(-1L)}},{{0L,(-1L),(-1L)},{0L,(-1L),(-1L)}}};
        int32_t l_37 = 1L;
        int i, j, k;
        for (g_5 = 3; (g_5 >= 0); g_5 -= 1)
        { 
            int32_t l_6[1];
            int i;
            for (i = 0; i < 1; i++)
                l_6[i] = 0x3203BD65L;
            g_3 = l_6[0];
        }
        for (g_5 = 3; (g_5 >= 0); g_5 -= 1)
        { 
            struct S2 l_33 = {4L};
            for (g_7 = 0; (g_7 <= 3); g_7 += 1)
            { 
                return g_8;
            }
            g_7 ^= (safe_rshift_func_int16_t_s_u(((-1L) ^ (safe_rshift_func_int16_t_s_s(func_13(g_8.f0, (((safe_div_func_uint32_t_u_u(g_5, g_8.f1)) != g_8.f2) , g_8.f1), g_4[1], l_21, l_21), g_28[0][2][0]))), l_21));
            if ((g_7 ^= ((l_33 = g_32[0]) , l_34[1][1][2])))
            { 
                uint32_t l_35 = 1UL;
                uint32_t l_36 = 0x61FA46B4L;
                l_35 = 0xA2F725DCL;
                if (l_36)
                    break;
                l_37 = g_8.f2;
            }
            else
            { 
                const uint64_t l_51 = 9UL;
                g_208[0].f2 = func_38((safe_mod_func_uint32_t_u_u((!((safe_sub_func_uint64_t_u_u(((1L < (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint8_t_u((safe_add_func_int32_t_s_s((l_51 != (g_28[0][2][0] == l_51)), g_4[1])))), 6))) | l_51), 0UL)) || 247UL)), g_29)), l_37);
            }
        }
    }
    l_2[1] = (g_232 , l_2[2]);
    for (g_5 = 0; (g_5 > 0); g_5++)
    { 
        int16_t l_245[1];
        uint16_t l_253[3];
        int64_t l_256 = 0xFFFDCFAA0CEB8E07LL;
        int32_t l_275[2][1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_245[i] = (-4L);
        for (i = 0; i < 3; i++)
            l_253[i] = 0x73E6L;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_275[i][j] = (-1L);
        }
        if (((safe_mod_func_uint64_t_u_u((l_256 = ((((l_254 = ((((0UL <= ((safe_lshift_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s(g_191, l_245[0])) != (safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((l_252 ^= ((-1L) != g_167)) <= l_253[2]), 0x7351L)), 65526UL)), g_208[0].f0.f0))) && 0xF6L), l_21)), l_245[0])) || 0x6A75L), l_21)) != 1L)) && g_191) | g_8.f0) , l_245[0])) ^ g_255) < g_28[0][2][0]) || g_121)), l_253[2])) , g_93[1]))
        { 
            if (g_191)
                goto lbl_257;
        }
        else
        { 
            for (g_255 = 0; (g_255 <= 0); g_255 += 1)
            { 
                if (g_208[0].f0.f0)
                    break;
                g_208[0].f2 = 0xD01FEC4CL;
            }
        }
        for (g_8.f2 = 0; (g_8.f2 > 6); g_8.f2++)
        { 
            int32_t l_266[4][3][2] = {{{0xC8B023FBL,1L},{1L,1L},{0xC8B023FBL,1L}},{{1L,1L},{0xC8B023FBL,1L},{1L,1L}},{{0xC8B023FBL,1L},{1L,1L},{0xC8B023FBL,1L}},{{1L,1L},{0xC8B023FBL,1L},{1L,1L}}};
            struct S2 l_287 = {1L};
            int i, j, k;
            if ((safe_add_func_uint8_t_u_u(((l_254 & (safe_sub_func_uint8_t_u_u(0xECL, 0xBDL))) == (safe_lshift_func_int16_t_s_u(0x0847L, 15))), l_266[3][1][0])))
            { 
                int8_t l_273[1][2];
                uint64_t l_276 = 18446744073709551615UL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_273[i][j] = 0x3AL;
                }
                g_121 = ((-1L) && (safe_mod_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((g_191 ^= ((l_245[0] ^ (l_273[0][1] & (g_274 , l_252))) <= 0xF195L)) <= 0UL), g_212)), 0x9470L)) >= l_273[0][1]), l_21)));
                ++l_276;
            }
            else
            { 
                struct S2 l_285 = {0xF2D6L};
                g_7 |= (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_266[3][1][0] || g_5), ((g_255 = (l_285 , (g_93[0] < g_4[1]))) & g_28[0][2][0]))), g_167)), 0x4DL));
                l_286 = g_93[1];
                g_121 ^= (l_287 , ((l_286 || ((safe_lshift_func_uint16_t_u_u(0x581BL, (l_287.f0 != g_170[1][0].f0))) || l_254)) & g_208[0].f0.f0));
            }
        }
    }
    return g_8;
}



static int16_t  func_13(int64_t  p_14, int32_t  p_15, const uint16_t  p_16, int16_t  p_17, uint8_t  p_18)
{ 
    struct S0 l_22[4] = {{0x8CA8L},{0x8CA8L},{0x8CA8L},{0x8CA8L}};
    int32_t l_23 = 0L;
    int32_t l_24 = 0L;
    int32_t l_25 = 0x4A3A6D7DL;
    int32_t l_26[3];
    int i;
    for (i = 0; i < 3; i++)
        l_26[i] = 9L;
    for (p_15 = 0; (p_15 <= 3); p_15 += 1)
    { 
        return l_23;
    }
    ++g_29;
    return g_28[2][3][0];
}



static int32_t  func_38(int16_t  p_39, int16_t  p_40)
{ 
    uint64_t l_231[2][3];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_231[i][j] = 0xE0F7AC18CAC2623ALL;
    }
    for (p_40 = 0; (p_40 >= 0); p_40 -= 1)
    { 
        uint16_t l_54 = 1UL;
        g_3 = g_4[1];
        l_54 = (safe_mul_func_uint16_t_u_u(p_40, g_3));
        for (p_39 = 4; (p_39 >= 0); p_39 -= 1)
        { 
            struct S0 l_63 = {0x6565L};
            int32_t l_227 = 0x666E4592L;
            int i;
            if ((safe_mul_func_int16_t_s_s(g_4[1], ((0UL > g_29) , (func_57(l_63, p_39, g_28[0][2][0], l_63, g_32[(p_40 + 3)]) , p_39)))))
            { 
                struct S2 l_219 = {1L};
                l_219 = l_219;
                l_227 |= (safe_div_func_uint8_t_u_u(255UL, (g_155[0].f1.f0 & (safe_mul_func_int16_t_s_s((~g_4[1]), (((safe_mul_func_int8_t_s_s(g_8.f2, g_5)) && g_70) | p_40))))));
            }
            else
            { 
                uint32_t l_228 = 0x84F2A5F7L;
                ++l_228;
            }
            for (g_7 = 0; (g_7 <= 0); g_7 += 1)
            { 
                int i, j, k;
                return g_28[(p_40 + 3)][(p_40 + 2)][g_7];
            }
        }
    }
    return l_231[0][2];
}



static union U3  func_57(struct S0  p_58, int8_t  p_59, uint16_t  p_60, struct S0  p_61, struct S2  p_62)
{ 
    uint64_t l_66 = 0UL;
    int32_t l_69 = 0xD4A066EEL;
    int8_t l_78 = 0xCAL;
    uint32_t l_79 = 0xCB2EA737L;
    if ((safe_mod_func_int16_t_s_s(((p_60 = (p_60 & l_66)) <= ((0xF5961936EFE450DELL != (g_70 = (l_69 |= (((safe_mul_func_int16_t_s_s((((l_66 ^ l_66) | 0UL) != g_8.f2), g_8.f0)) >= 0x1FL) != l_66)))) ^ l_66)), 1UL)))
    { 
        int32_t l_77[2][4][5] = {{{0xC0990E41L,0x23AA5B3EL,0x4B6C7F14L,4L,0x23AA5B3EL},{0x9195F91BL,0x0A8DCCB6L,0x0A8DCCB6L,0x9195F91BL,0x8C36B4ADL},{0xCF703B84L,(-1L),0L,0x23AA5B3EL,0x23AA5B3EL},{1L,0x9195F91BL,1L,0x8C36B4ADL,0x9195F91BL}},{{0x23AA5B3EL,0x4B6C7F14L,4L,0x23AA5B3EL,4L},{(-3L),(-3L),0xB6057BADL,0x9195F91BL,0x902D2708L},{0xC0990E41L,0xCF703B84L,4L,4L,0xCF703B84L},{0x902D2708L,0x0A8DCCB6L,1L,0x902D2708L,0x8C36B4ADL}}};
        int i, j, k;
        l_79 |= (safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s((p_58.f0 ^ ((0xACC2001377BC7A95LL & (0x219EC1828E342BA5LL || (1UL != 0x5796D0A3AFD543CBLL))) == l_77[1][0][2])), p_58.f0)), l_78));
    }
    else
    { 
        uint64_t l_90 = 0xFED5CAB5B2332F7FLL;
        int32_t l_120 = (-3L);
        int32_t l_140 = 0x7ADCAF14L;
        int8_t l_141 = 0x92L;
        uint64_t l_168 = 0UL;
        if (((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((18446744073709551615UL & (1UL != (g_28[0][2][0] != (safe_unary_minus_func_int8_t_s((((g_89[0][0][0] , l_78) , p_61.f0) <= l_90)))))), 0x02479DA46A136180LL)), 65532UL)), 8L)) < l_78))
        { 
            int32_t l_91 = 0x7E09021DL;
            g_3 ^= (-8L);
            --g_93[0];
        }
        else
        { 
            struct S0 l_115 = {0xDD30L};
            for (g_70 = 0; (g_70 <= 2); g_70 += 1)
            { 
                uint32_t l_122 = 18446744073709551615UL;
                g_32[0] = ((((safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s((0L && (safe_mul_func_uint8_t_u_u((l_120 = (safe_rshift_func_uint16_t_u_s((--p_60), (safe_add_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((l_115 , (safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((g_28[4][3][0] ^= p_58.f0), 10)) != p_62.f0), g_5))), 3)), l_90)), 0L))))), g_8.f2))))), p_62.f0)), g_121)) | p_58.f0), l_122)) | 0xBBL) >= p_59) , p_62);
            }
            for (g_8.f2 = 0; (g_8.f2 != (-27)); g_8.f2 = safe_sub_func_int8_t_s_s(g_8.f2, 9))
            { 
                const uint8_t l_135 = 0xCAL;
                g_3 = (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((((((0x168D339DL == (l_115.f0 , (safe_rshift_func_uint8_t_u_u((g_27 && (safe_add_func_int8_t_s_s(1L, l_79))), l_115.f0)))) <= p_58.f0) < l_135) > g_28[0][2][0]) >= 1UL) > 1UL), g_28[0][2][0])) >= p_61.f0), g_121)), 65534UL));
            }
        }
        if ((l_141 = (safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((l_69 = l_120), 0)), (p_60 ^ (l_140 = l_90))))))
        { 
            uint64_t l_164 = 0x0CB05F29889812E2LL;
            int32_t l_165 = (-10L);
            int32_t l_169 = 0x9AA58BC8L;
            for (l_78 = (-20); (l_78 >= 2); l_78++)
            { 
                uint32_t l_148 = 4294967290UL;
                int32_t l_149[3][3];
                int32_t l_150[1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_149[i][j] = 1L;
                }
                for (i = 0; i < 1; i++)
                    l_150[i] = 6L;
                l_150[0] = (((safe_mod_func_int16_t_s_s(0x13B0L, p_58.f0)) , ((g_89[0][0][0].f0 ^ (safe_div_func_uint8_t_u_u((((((l_69 = (5L | 0xD48F7C91L)) <= l_140) | p_59) > p_58.f0) | g_4[1]), l_148))) != 0xB912C0205F7226B5LL)) ^ l_149[0][2]);
            }
            if (((g_92 &= ((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s((p_59 >= 4294967295UL), 0x4605F85640113493LL)), (l_140 = (p_58.f0 = (p_62.f0 ^= (g_155[0] , g_32[0].f0)))))) && 3UL)) ^ 0UL))
            { 
                const uint64_t l_166 = 3UL;
                g_3 = p_62.f0;
                l_169 = (safe_sub_func_int32_t_s_s(((((safe_rshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((g_89[2][4][1] , (safe_rshift_func_int8_t_s_u((-1L), (((l_165 = (l_164 = g_32[0].f0)) ^ ((g_167 = (l_166 == g_28[0][2][0])) && 0L)) ^ l_66)))), l_168)), g_93[0])) ^ 0xDEL) , g_4[1]) > g_92), g_92));
                l_140 ^= p_62.f0;
            }
            else
            { 
                l_169 = p_59;
                l_169 = g_8.f2;
            }
        }
        else
        { 
            int32_t l_178[2];
            int32_t l_192 = 9L;
            int i;
            for (i = 0; i < 2; i++)
                l_178[i] = (-6L);
            l_120 |= (g_170[1][0] , g_171);
            if ((p_61.f0 | (safe_rshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u(l_178[0], 13)) < ((((l_140 = (l_192 = (g_191 = (l_69 |= (safe_mod_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((g_8.f2 = ((0x5BE66359415C7811LL || (safe_rshift_func_uint16_t_u_s((0x197FL < 65535UL), 7))) | 18446744073709551615UL)), l_178[0])), g_93[0])) , g_121), 4294967295UL)), g_92)) | 4294967295UL), p_60)))))) < 0x23A6807BAAA9AA2BLL) == l_66) != l_178[0])), l_78)) && p_61.f0), 2))))
            { 
                int64_t l_211 = (-9L);
                g_121 &= (safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((((safe_rshift_func_int8_t_s_u((((l_168 == (safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((~(((safe_sub_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_s((g_208[0] , (((safe_div_func_int8_t_s_s((((l_140 = l_211) && (g_212 = ((l_192 |= (l_140 = g_8.f0)) ^ p_60))) || p_62.f0), g_70)) > p_58.f0) != l_141)), g_70)) & 0x8BL) >= g_4[0]), 0L)) < (-8L)) < p_62.f0)), g_70)), g_8.f2))) ^ 0x90L) <= p_58.f0), l_168)) && l_178[0]) , g_8.f0), 4)), g_167));
            }
            else
            { 
                uint32_t l_213 = 1UL;
                l_192 &= ((p_60 , (0x6EL != (-1L))) | (l_178[0] | 0x6B1C7B1A2CD96F6FLL));
                g_32[1] = p_62;
                l_213++;
            }
        }
    }
    for (p_59 = 8; (p_59 > 22); ++p_59)
    { 
        uint32_t l_218 = 1UL;
        l_218 = (-1L);
        l_69 = p_59;
    }
    return g_155[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8.f0, "g_8.f0", print_hash_value);
    transparent_crc(g_8.f1, "g_8.f1", print_hash_value);
    transparent_crc(g_8.f2, "g_8.f2", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_28[i][j][k], "g_28[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_32[i].f0, "g_32[i].f0", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_89[i][j][k].f0, "g_89[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_155[i].f0.f0, "g_155[i].f0.f0", print_hash_value);
        transparent_crc(g_155[i].f1.f0, "g_155[i].f1.f0", print_hash_value);
        transparent_crc(g_155[i].f2, "g_155[i].f2", print_hash_value);

    }
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_170[i][j].f0, "g_170[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_208[i].f0.f0, "g_208[i].f0.f0", print_hash_value);
        transparent_crc(g_208[i].f1.f0, "g_208[i].f1.f0", print_hash_value);

    }
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_232.f0, "g_232.f0", print_hash_value);
    transparent_crc(g_232.f1.f0, "g_232.f1.f0", print_hash_value);
    transparent_crc(g_232.f2, "g_232.f2", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    transparent_crc(g_274.f2, "g_274.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
