// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_04eafbd3.c --- cctest case csmith_04eafbd3 (csmith seed 82508755)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x81b8403 */
/* @exp_ticks 0x230f */
/* @sim_err 1.99 */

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

// Options:   -s 82508755 -o /tmp/csmith_gen_zaz56wve/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   uint8_t  f1;
   const struct S0  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const uint16_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   struct S1  f0;
   uint64_t  f1;
   const int8_t  f2;
   struct S0  f3;
   uint8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int64_t  f0;
   const int16_t  f1;
   const int64_t  f2;
   struct S2  f3;
   const int32_t  f4;
};
#pragma pack(pop)

union U5 {
   struct S3  f0;
   uint64_t  f1;
   const int32_t  f2;
   const int8_t  f3;
};

union U6 {
   int8_t  f0;
   uint16_t  f1;
};

union U7 {
   int32_t  f0;
};


static int32_t g_2 = 0xC5EB2006L;
static int64_t g_5 = 0x6C619A80BFB3A4DFLL;
static const struct S3 g_8 = {{{0xB400765E4BC795C3LL},252UL,{0x888AD88CA0E2C237LL}},18446744073709551615UL,0L,{0L},0x9EL};
static int8_t g_10[1] = {0x9CL};
static const union U5 g_54[5][5] = {{{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}}},{{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}},{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}},{{{{-1L},0x12L,{1L}},0x43A4231C6F707683LL,-1L,{0x5190AC52CF448C36LL},0UL}},{{{{-1L},0x12L,{1L}},0x43A4231C6F707683LL,-1L,{0x5190AC52CF448C36LL},0UL}},{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}}},{{{{{0xF8AA410957FE1BC6LL},0x4FL,{6L}},18446744073709551612UL,2L,{0x170163A679AE65B8LL},255UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{0xF8AA410957FE1BC6LL},0x4FL,{6L}},18446744073709551612UL,2L,{0x170163A679AE65B8LL},255UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{0xF8AA410957FE1BC6LL},0x4FL,{6L}},18446744073709551612UL,2L,{0x170163A679AE65B8LL},255UL}}},{{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}},{{{{-1L},0x12L,{1L}},0x43A4231C6F707683LL,-1L,{0x5190AC52CF448C36LL},0UL}},{{{{-1L},0x12L,{1L}},0x43A4231C6F707683LL,-1L,{0x5190AC52CF448C36LL},0UL}},{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}},{{{{0x01DEE0D328F3C5FBLL},0UL,{0L}},0x7B97028AD0AF0966LL,0xB1L,{-1L},0UL}}},{{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}},{{{{0L},0x10L,{0xA49E812ED69965F2LL}},5UL,0L,{1L},0x6CL}},{{{{1L},0x4CL,{0xD6AF1061642E2B7ALL}},0x2B0ECC8E5C8A6867LL,1L,{-1L},0UL}}}};
static struct S0 g_55 = {0xB111D03F4AE4FB5DLL};
static uint16_t g_72 = 0xF473L;
static int8_t g_73 = 0xE9L;
static struct S4 g_76 = {9L,0x932EL,0L,{0x89F1L,-1L},-1L};
static int16_t g_78[3] = {0xF077L,0xF077L,0xF077L};
static union U6 g_84 = {-6L};



static uint16_t  func_1(void);
static const struct S3  func_6(const struct S3  p_7);
static struct S0  func_13(struct S3  p_14, struct S0  p_15, uint8_t  p_16, int32_t  p_17, struct S4  p_18);
static struct S3  func_19(int16_t  p_20, int8_t  p_21, const uint16_t  p_22, const int32_t  p_23, int16_t  p_24);




static uint16_t  func_1(void)
{ 
    struct S0 l_77 = {0xF90EDD5446B8AB05LL};
    struct S1 l_83[5] = {{{0xE46763B1FBB9A9CBLL},0x53L,{0x4F8798744AF555DELL}},{{0xE46763B1FBB9A9CBLL},0x53L,{0x4F8798744AF555DELL}},{{0xE46763B1FBB9A9CBLL},0x53L,{0x4F8798744AF555DELL}},{{0xE46763B1FBB9A9CBLL},0x53L,{0x4F8798744AF555DELL}},{{0xE46763B1FBB9A9CBLL},0x53L,{0x4F8798744AF555DELL}}};
    uint32_t l_85 = 4UL;
    const int16_t l_86 = 3L;
    int i;
    for (g_2 = 0; (g_2 != 10); ++g_2)
    { 
        int64_t l_75 = 0x73CA94711538544CLL;
        struct S0 l_87 = {-1L};
        g_5 = 0x4F1F13B0L;
        if (g_5)
        { 
            uint32_t l_88[1];
            int32_t l_89 = 0xF2E056CAL;
            int i;
            for (i = 0; i < 1; i++)
                l_88[i] = 0x622BFC7EL;
            if ((func_6(g_8) , (-9L)))
            { 
                int64_t l_74 = 1L;
                l_77 = func_13(func_6(func_6(g_8)), g_54[4][0].f0.f0.f2, l_74, l_75, g_76);
                g_78[0] ^= 0x288E96A6L;
                l_89 = ((safe_mul_func_int16_t_s_s(((g_78[0] = (-8L)) >= (safe_mod_func_uint16_t_u_u((func_13((l_83[4] , func_19(((l_74 != (g_84 , g_54[4][0].f0.f0.f0.f0)) && l_85), l_77.f0, l_86, g_8.f2, g_8.f4)), l_87, l_88[0], l_83[4].f2.f0, g_76) , l_88[0]), g_54[4][0].f0.f0.f2.f0))), l_83[4].f2.f0)) && l_75);
            }
            else
            { 
                uint64_t l_90 = 18446744073709551615UL;
                return l_90;
            }
            g_55 = g_8.f0.f0;
        }
        else
        { 
            uint8_t l_91 = 0x8DL;
            if (l_91)
                break;
        }
        if (g_55.f0)
            break;
    }
    return g_8.f0.f0.f0;
}



static const struct S3  func_6(const struct S3  p_7)
{ 
    uint16_t l_9 = 0UL;
    struct S4 l_61 = {0x492E8FA5C3DAF87FLL,-7L,0L,{0x329AL,5L},-5L};
    struct S0 l_63 = {0x8F928312C2B6DE28LL};
    g_10[0] |= l_9;
    for (g_5 = 0; (g_5 > 10); g_5 = safe_add_func_uint64_t_u_u(g_5, 1))
    { 
        struct S0 l_60[2] = {{0x1987919BB5C08239LL},{0x1987919BB5C08239LL}};
        union U5 l_66 = {{{{0xD771BCF00ED8B3FELL},0x38L,{0xF91F76D5A1B73F45LL}},0xB547262ED815CE37LL,-1L,{-1L},255UL}};
        int i;
        l_63 = func_13(func_19((safe_rshift_func_int16_t_s_u(0x81DCL, 10)), l_9, (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(0xC9D266ABL, l_9)), g_10[0])) >= 0x4FL), p_7.f3.f0)), l_9, g_8.f2), l_60[0], l_60[0].f0, l_60[0].f0, l_61);
        for (g_55.f0 = (-22); (g_55.f0 == 15); ++g_55.f0)
        { 
            union U7 l_71 = {0L};
            g_72 |= ((l_66 , ((p_7.f0.f2.f0 ^ (safe_mul_func_uint16_t_u_u(((((0xC68AL >= (l_61.f2 > g_8.f1)) != g_54[4][0].f0.f1) , l_71) , l_71.f0), l_66.f0.f0.f2.f0))) == g_54[4][0].f0.f0.f1)) >= p_7.f0.f0.f0);
        }
    }
    g_73 &= 0x93A3FB78L;
    return p_7;
}



static struct S0  func_13(struct S3  p_14, struct S0  p_15, uint8_t  p_16, int32_t  p_17, struct S4  p_18)
{ 
    struct S0 l_62 = {0xF18F27B0CF0C6D79LL};
    return l_62;
}



static struct S3  func_19(int16_t  p_20, int8_t  p_21, const uint16_t  p_22, const int32_t  p_23, int16_t  p_24)
{ 
    struct S0 l_40 = {0x6ACEBDD5E18B70F7LL};
    int32_t l_41[4] = {0x905AFB09L,0x905AFB09L,0x905AFB09L,0x905AFB09L};
    const struct S2 l_50 = {0xB05AL,0xF7E1B1CD7F696D9CLL};
    uint16_t l_57 = 0x3483L;
    int32_t l_58 = (-1L);
    struct S3 l_59 = {{{-6L},0x46L,{1L}},0UL,-6L,{0L},1UL};
    int i;
    if ((8L ^ (((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_int8_t_s((l_41[0] = (l_40 , (((p_21 >= p_22) > g_8.f4) ^ 1UL))))) < 0xA773CE50L), 1L)), g_5)), p_22)) , l_41[1]) != p_21)))
    { 
        return g_8;
    }
    else
    { 
        int64_t l_56 = (-1L);
        l_58 = ((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s((l_50 , ((safe_rshift_func_int8_t_s_s(((l_41[0] = ((safe_unary_minus_func_int64_t_s(g_8.f2)) >= ((g_54[4][0] , (g_55 = l_40)) , g_8.f1))) && p_21), 7)) < 255UL)), 8UL)) ^ 0L), l_56)) || l_56), (-2L))), 5)) & l_57);
    }
    return l_59;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8.f0.f0.f0, "g_8.f0.f0.f0", print_hash_value);
    transparent_crc(g_8.f0.f1, "g_8.f0.f1", print_hash_value);
    transparent_crc(g_8.f0.f2.f0, "g_8.f0.f2.f0", print_hash_value);
    transparent_crc(g_8.f1, "g_8.f1", print_hash_value);
    transparent_crc(g_8.f2, "g_8.f2", print_hash_value);
    transparent_crc(g_8.f3.f0, "g_8.f3.f0", print_hash_value);
    transparent_crc(g_8.f4, "g_8.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_54[i][j].f0.f0.f0.f0, "g_54[i][j].f0.f0.f0.f0", print_hash_value);
            transparent_crc(g_54[i][j].f0.f0.f1, "g_54[i][j].f0.f0.f1", print_hash_value);
            transparent_crc(g_54[i][j].f0.f0.f2.f0, "g_54[i][j].f0.f0.f2.f0", print_hash_value);
            transparent_crc(g_54[i][j].f0.f1, "g_54[i][j].f0.f1", print_hash_value);
            transparent_crc(g_54[i][j].f0.f2, "g_54[i][j].f0.f2", print_hash_value);
            transparent_crc(g_54[i][j].f0.f3.f0, "g_54[i][j].f0.f3.f0", print_hash_value);
            transparent_crc(g_54[i][j].f0.f4, "g_54[i][j].f0.f4", print_hash_value);

        }
    }
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3.f0, "g_76.f3.f0", print_hash_value);
    transparent_crc(g_76.f3.f1, "g_76.f3.f1", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
