// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7b3bb5f8.c --- cctest case csmith_7b3bb5f8 (csmith seed 2067510776)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8647db89 */
/* @exp_ticks 0x254c */
/* @sim_err 1.82 */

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

// Options:   -s 2067510776 -o /tmp/csmith_gen_31h8e_x3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   int8_t  f1;
   uint64_t  f2;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   struct S0  f1;
   struct S0  f2;
};

union U2 {
   uint32_t  f0;
   int16_t  f1;
   int32_t  f2;
   uint32_t  f3;
};


static uint64_t g_3 = 3UL;
static union U1 g_9[4][5] = {{{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}}},{{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}}},{{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{0xAC3DC99CL,0xF9L,0x77509CB0BEFCDF11LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}}},{{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{0L,0xF5L,0xC3D6C1DFE936BE85LL}},{{-1L,-2L,0x823AAF5BFB66FEBFLL}}}};
static int32_t g_28 = (-8L);
static uint64_t g_48[2] = {3UL,3UL};
static int32_t g_53 = 0x17D3E822L;
static uint16_t g_54 = 0xB746L;
static int32_t g_77[3][5] = {{8L,8L,8L,8L,8L},{8L,8L,8L,8L,8L},{8L,8L,8L,8L,8L}};
static uint16_t g_95[2] = {0x977FL,0x977FL};



static struct S0  func_1(void);
static uint16_t  func_4(union U1  p_5, struct S0  p_6, union U1  p_7, uint8_t  p_8);
static struct S0  func_10(int32_t  p_11, int32_t  p_12, int16_t  p_13, int64_t  p_14, int8_t  p_15);
static uint8_t  func_24(union U2  p_25);




static struct S0  func_1(void)
{ 
    union U2 l_26[5][3] = {{{0x6B5CFDA6L},{0x6B5CFDA6L},{0x83800955L}},{{18446744073709551606UL},{0x83800955L},{0x83800955L}},{{0x83800955L},{0x6B5CFDA6L},{0xBF748BBEL}},{{0x3D97867AL},{0x6B5CFDA6L},{0x3D97867AL}},{{0x83800955L},{18446744073709551606UL},{0xBF748BBEL}}};
    const uint32_t l_30[5][1] = {{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL}};
    struct S0 l_102 = {0x133FD707L,-1L,0x2ECBAF5A799B5C0FLL};
    int i, j;
    g_95[0] ^= ((+((g_3 > (func_4(g_9[2][2], func_10((safe_sub_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(func_24(l_26[0][2]), l_30[4][0])), g_9[2][2].f1.f1)), l_30[4][0])), l_26[0][2].f3)), g_9[2][2].f1.f0, g_9[2][2].f1.f1, g_9[2][2].f0.f1, g_9[2][2].f0.f0), g_9[2][2], g_9[2][2].f1.f1) ^ g_9[2][2].f1.f1)) && 0x8A63L)) & g_9[2][2].f2.f1);
    l_26[0][2].f2 = (safe_rshift_func_int16_t_s_u((9L | ((g_48[1] != (safe_rshift_func_uint16_t_u_s((g_9[2][2].f0.f1 | (g_95[0]--)), 4))) && 0x7F86L)), g_9[2][2].f2.f2));
    return l_102;
}



static uint16_t  func_4(union U1  p_5, struct S0  p_6, union U1  p_7, uint8_t  p_8)
{ 
    int32_t l_42 = 1L;
    int32_t l_78 = 0x6586993EL;
    uint16_t l_81[1];
    uint16_t l_83 = 0x8BAAL;
    int i;
    for (i = 0; i < 1; i++)
        l_81[i] = 0xE6DEL;
    if ((safe_div_func_uint16_t_u_u(g_3, l_42)))
    { 
        union U2 l_43[2] = {{0UL},{0UL}};
        int32_t l_51 = (-9L);
        uint16_t l_73[1][2];
        int32_t l_82 = 0xD5C11101L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_73[i][j] = 0x3884L;
        }
        for (p_7.f1.f1 = 1; (p_7.f1.f1 >= 0); p_7.f1.f1 -= 1)
        { 
            const int32_t l_49 = 1L;
            int32_t l_50[2];
            uint32_t l_52 = 4294967286UL;
            uint64_t l_74 = 0x746A6ECCD2826019LL;
            int i;
            for (i = 0; i < 2; i++)
                l_50[i] = (-5L);
            if (((((l_52 = (p_7.f0.f1 >= ((l_50[0] |= (safe_mul_func_uint16_t_u_u(((((g_9[2][2].f1.f1 >= (p_7.f2.f0 == (g_48[1] = (safe_div_func_int32_t_s_s(((((l_42 = 1UL) , 4UL) <= g_9[2][2].f1.f0) ^ 0x02L), 0x950E6E27L))))) == l_49) > 3L) && (-10L)), g_9[2][2].f1.f2))) & l_51))) , 0x4CL) & g_9[2][2].f1.f0) , p_6.f1))
            { 
                g_54--;
                if (p_7.f0.f0)
                    continue;
            }
            else
            { 
                uint64_t l_75 = 0xA0115B503A71B0FALL;
                g_53 = (safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(0x8FL, (l_51 = p_7.f2.f1))), (safe_lshift_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((func_10(((((p_5 , (((safe_add_func_uint16_t_u_u((((safe_mod_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_s(l_73[0][1], l_42)) & g_9[2][2].f1.f2) , 0xBCA7AF0CL), g_9[2][2].f1.f0)) , 1L) >= l_73[0][1]), l_74)) , 0UL) & l_73[0][0])) != p_5.f1.f0) && p_5.f0.f1) & p_7.f0.f2), l_42, l_49, l_75, g_9[2][2].f0.f0) , l_74), 0x3C7198F9F05BB7EALL)), p_5.f2.f0)), 11))));
                l_78 &= (l_50[0] = (g_53 = (safe_unary_minus_func_uint8_t_u(((g_77[0][0] = l_42) >= (g_9[2][2].f0.f2 || 255UL))))));
                if (p_5.f0.f1)
                    continue;
            }
            if (l_78)
                break;
            for (g_28 = 1; (g_28 >= 0); g_28 -= 1)
            { 
                const int8_t l_79[3][5] = {{6L,6L,0x55L,6L,6L},{0x35L,6L,0x35L,0x35L,6L},{6L,0x35L,0x35L,6L,0x35L}};
                int i, j;
                if (l_79[2][2])
                    break;
                l_51 = (l_73[0][1] | ((l_50[1] = 0x6DC049D9L) || (l_52 | (0x739A15FBE5B57573LL || g_54))));
            }
        }
        l_51 = (+(l_51 > ((246UL && (l_78 <= g_48[1])) & l_81[0])));
        ++l_83;
    }
    else
    { 
        g_28 = (safe_add_func_int8_t_s_s((((g_9[3][4] , ((p_7.f0.f1 & ((safe_rshift_func_uint16_t_u_s((l_83 & (((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((((safe_unary_minus_func_uint8_t_u((g_9[2][2].f2.f2 , 247UL))) , p_5.f0.f0) , (-1L)), 0xF459L)), p_7.f0.f1)) , 18446744073709551608UL) && p_5.f2.f1)), 14)) || l_81[0])) & g_9[2][2].f0.f2)) < g_3) <= 0xA17685C1309E2023LL), g_77[0][0]));
    }
    g_28 |= 9L;
    return g_28;
}



static struct S0  func_10(int32_t  p_11, int32_t  p_12, int16_t  p_13, int64_t  p_14, int8_t  p_15)
{ 
    uint32_t l_36 = 0x04840C2CL;
    struct S0 l_39 = {4L,-8L,5UL};
    g_28 = ((p_12 > 0xA5C1B09C821F997ELL) ^ (safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(((((p_14 == (safe_unary_minus_func_int8_t_s(g_9[2][2].f1.f1))) | 7L) , 7L) & p_15), l_36)), p_14)));
    for (p_15 = 21; (p_15 == 14); p_15 = safe_sub_func_int8_t_s_s(p_15, 9))
    { 
        p_11 = p_14;
        p_11 = g_3;
    }
    return l_39;
}



static uint8_t  func_24(union U2  p_25)
{ 
    int8_t l_27[1][5];
    int32_t l_29[1][4][2] = {{{5L,5L},{5L,5L},{5L,5L},{5L,5L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_27[i][j] = 4L;
    }
    for (p_25.f1 = 0; p_25.f1 < 1; p_25.f1 += 1)
    {
        for (g_28 = 0; g_28 < 5; g_28 += 1)
        {
            l_27[p_25.f1][g_28] = (-10L);
        }
    }
    l_29[0][0][1] = p_25.f1;
    return g_9[2][2].f0.f2;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_9[i][j].f0.f0, "g_9[i][j].f0.f0", print_hash_value);
            transparent_crc(g_9[i][j].f0.f1, "g_9[i][j].f0.f1", print_hash_value);
            transparent_crc(g_9[i][j].f0.f2, "g_9[i][j].f0.f2", print_hash_value);
            transparent_crc(g_9[i][j].f1.f0, "g_9[i][j].f1.f0", print_hash_value);
            transparent_crc(g_9[i][j].f1.f1, "g_9[i][j].f1.f1", print_hash_value);
            transparent_crc(g_9[i][j].f1.f2, "g_9[i][j].f1.f2", print_hash_value);
            transparent_crc(g_9[i][j].f2.f0, "g_9[i][j].f2.f0", print_hash_value);
            transparent_crc(g_9[i][j].f2.f1, "g_9[i][j].f2.f1", print_hash_value);
            transparent_crc(g_9[i][j].f2.f2, "g_9[i][j].f2.f2", print_hash_value);

        }
    }
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_48[i], "g_48[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_77[i][j], "g_77[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_95[i], "g_95[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
