// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_47ae4a88.c --- cctest case csmith_47ae4a88 (csmith seed 1202604680)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4593356e */
/* @exp_ticks 0x45d8 */
/* @sim_err 7652 */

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

// Options:   -s 1202604680 -o /tmp/csmith_gen_7x3to3h4/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
};

struct S1 {
   int16_t  f0;
};

union U2 {
   const int32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};


static int32_t g_3[5] = {0x801FC3EEL,0x801FC3EEL,0x801FC3EEL,0x801FC3EEL,0x801FC3EEL};
static uint16_t g_13 = 65535UL;
static int16_t g_16 = 0x73A4L;
static uint32_t g_17 = 0x1145714FL;
static uint64_t g_75 = 8UL;
static struct S0 g_84 = {0x41A24168L};
static struct S1 g_87[2][5][1] = {{{{1L}},{{0xF133L}},{{1L}},{{0xF133L}},{{1L}}},{{{0xF133L}},{{1L}},{{0xF133L}},{{1L}},{{0xF133L}}}};
static struct S0 g_99[4][2][2] = {{{{0xE56265DCL},{0xE56265DCL}},{{0xE56265DCL},{0xE56265DCL}}},{{{0xE56265DCL},{0xE56265DCL}},{{0xE56265DCL},{0xE56265DCL}}},{{{0xE56265DCL},{0xE56265DCL}},{{0xE56265DCL},{0xE56265DCL}}},{{{0xE56265DCL},{0xE56265DCL}},{{0xE56265DCL},{0xE56265DCL}}}};
static int64_t g_121 = 0x0D59BB75F8F1AF8ALL;
static volatile union U2 g_139 = {0x1CAF8AA5L};
static int32_t g_149[3] = {0x27D319CEL,0x27D319CEL,0x27D319CEL};
static int32_t g_153 = (-6L);
static int32_t g_160[5][3] = {{0L,0L,0L},{0L,0L,0L},{0L,0L,0L},{0L,0L,0L},{0L,0L,0L}};



static uint8_t  func_1(void);
static uint16_t  func_5(uint64_t  p_6, uint8_t  p_7, int64_t  p_8, int16_t  p_9, uint16_t  p_10);
static uint64_t  func_22(struct S0  p_23, union U2  p_24);
static struct S0  func_25(struct S1  p_26, uint8_t  p_27, uint64_t  p_28, int64_t  p_29, const int32_t  p_30);




static uint8_t  func_1(void)
{ 
    struct S1 l_2[4] = {{1L},{1L},{1L},{1L}};
    int32_t l_4 = 0x281D21F1L;
    int32_t l_20 = 0x74579933L;
    int8_t l_279 = 0x5FL;
    int8_t l_296 = 0x86L;
    struct S0 l_298 = {0x62A19D67L};
    uint16_t l_299 = 0x87F0L;
    int i;
    for (g_3[1] = 0; g_3[1] < 4; g_3[1] += 1)
    {
        struct S1 tmp = {0xF7D6L};
        l_2[g_3[1]] = tmp;
    }
    if (((l_4 |= 1UL) < (func_5((((safe_div_func_uint16_t_u_u(g_3[1], 0x5689L)) ^ (((g_13++) < (--g_17)) & l_20)) , 0xB5E495761BE360DELL), g_3[0], g_16, g_16, g_3[1]) , g_75)))
    { 
        const uint32_t l_230 = 0xD2694479L;
        struct S1 l_241 = {0xE5DCL};
        int32_t l_260 = 0x24BEC2C4L;
        uint8_t l_275 = 0UL;
        int32_t l_280 = 0L;
        int32_t l_281 = 0x5A417533L;
        int32_t l_282 = 0x838E576FL;
        int32_t l_283 = 0L;
        uint32_t l_284 = 18446744073709551615UL;
        if (((((l_4 = 0xAB7F0B09L) == ((l_230 == (safe_mod_func_uint32_t_u_u(((safe_mod_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((l_241 = l_241) , (safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_16, l_241.f0)), 0x16L))), 0x95L)), 8UL)), 4294967295UL)), l_230)) || 0x7FA5L), l_230))) == l_230)) | 1UL) | 0xFBE2ECC4F0A17803LL))
        { 
            uint32_t l_259 = 4294967286UL;
            for (l_20 = 0; (l_20 > 22); ++l_20)
            { 
                uint64_t l_258 = 0x547A68E1F302E520LL;
                g_160[4][1] &= (l_241.f0 >= (g_17 = (g_13 != (((0x9DL > (safe_mul_func_int8_t_s_s(((((safe_mod_func_int16_t_s_s(((l_260 = ((safe_mod_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((((-1L) ^ g_99[3][1][1].f0) != g_16), g_13)) , l_258), l_259)) <= 0xEA42474DL)) || g_16), g_75)) == l_230) ^ g_139.f1) ^ l_259), g_149[2]))) && 0UL) >= l_259))));
            }
        }
        else
        { 
            int64_t l_263 = (-9L);
            int32_t l_264[3];
            int i;
            for (i = 0; i < 3; i++)
                l_264[i] = 0x4262232EL;
            for (g_75 = 0; (g_75 >= 34); g_75 = safe_add_func_uint16_t_u_u(g_75, 8))
            { 
                uint32_t l_265 = 4294967295UL;
                l_2[1] = g_87[1][1][0];
                --l_265;
            }
        }
        if ((safe_sub_func_uint32_t_u_u(g_139.f1, 8UL)))
        { 
            int32_t l_270 = 7L;
            l_270 = 0x624B0658L;
            for (g_121 = 0; (g_121 >= 15); g_121 = safe_add_func_int16_t_s_s(g_121, 6))
            { 
                int32_t l_273 = 0L;
                int32_t l_274 = (-10L);
                int32_t l_278[4][2] = {{8L,0L},{8L,8L},{0L,8L},{8L,0L}};
                int i, j;
                l_275--;
                l_284--;
                l_278[2][1] |= (safe_sub_func_uint8_t_u_u(255UL, 0L));
            }
            l_4 = (-1L);
        }
        else
        { 
            const int32_t l_297 = (-1L);
            for (g_17 = 0; (g_17 != 35); g_17 = safe_add_func_int64_t_s_s(g_17, 1))
            { 
                struct S1 l_291 = {0xF377L};
                l_291 = l_291;
                g_160[1][0] = (l_241.f0 < 0UL);
                l_280 = (safe_unary_minus_func_uint64_t_u(0xEA9E6CEF8C5BBA55LL));
            }
            l_298 = func_25(l_2[3], l_275, l_282, ((~(safe_sub_func_int16_t_s_s(((0L == g_99[3][1][1].f0) , g_13), l_296))) != g_121), l_297);
        }
    }
    else
    { 
        g_99[2][1][1] = ((l_2[3] = l_2[2]) , l_298);
        g_160[4][1] = g_139.f2;
        return l_279;
    }
    l_299 |= (0xBC57D954702231ABLL <= 0xFECEB42ADA26107CLL);
    return g_121;
}



static uint16_t  func_5(uint64_t  p_6, uint8_t  p_7, int64_t  p_8, int16_t  p_9, uint16_t  p_10)
{ 
    struct S1 l_31[5] = {{4L},{4L},{4L},{4L},{4L}};
    int32_t l_38[2];
    union U2 l_100 = {2L};
    int32_t l_194 = (-1L);
    int32_t l_207 = 0L;
    uint16_t l_208 = 0x6AC0L;
    struct S0 l_218 = {-1L};
    int i;
    for (i = 0; i < 2; i++)
        l_38[i] = 0xA0D7C8A3L;
    if (((((g_153 |= (!(func_22(func_25(l_31[1], g_3[1], (safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((l_38[1] |= ((p_9 != (p_7++)) ^ g_3[0])), 7)) > g_3[3]), p_10)), p_9, g_13), l_100) < (-1L)))) >= l_100.f1) == g_149[1]) >= g_13))
    { 
        g_153 = (((safe_sub_func_uint32_t_u_u((g_87[1][1][0].f0 | 0x0EL), ((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_139.f1 != p_10), l_31[1].f0)), g_160[4][1])) > 0L))) ^ 0x4D5004DB1C9D1C1ELL) && p_8);
        g_84.f0 = (safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s(g_17, (safe_mul_func_uint16_t_u_u((p_10 = (++g_13)), ((safe_rshift_func_uint16_t_u_s((((g_121 = (g_121 >= (safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((p_8 & 18446744073709551614UL), p_7)), l_31[1].f0)))) || l_38[1]) <= l_100.f1), p_8)) != 0x96L))))), p_6)), 6));
    }
    else
    { 
        struct S1 l_177[4][2] = {{{-9L},{0L}},{{0L},{-9L}},{{0L},{0L}},{{-9L},{0L}}};
        int32_t l_182 = (-1L);
        int32_t l_204[2];
        int32_t l_227 = 0x8147CEE3L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_204[i] = (-1L);
        l_31[1] = l_177[1][1];
        if (((g_139 , p_6) ^ ((p_8 = (l_182 = (safe_mul_func_int8_t_s_s(1L, (safe_rshift_func_uint8_t_u_s(l_177[1][1].f0, g_87[1][1][0].f0)))))) & g_99[3][1][1].f0)))
        { 
            uint16_t l_183[3][2] = {{4UL,4UL},{4UL,4UL},{4UL,4UL}};
            int32_t l_186 = (-1L);
            int32_t l_198 = 1L;
            int32_t l_201[1][4];
            int16_t l_202 = 0x283BL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_201[i][j] = 0x12F5BDECL;
            }
            if ((((l_31[1] , (l_183[0][0] = (g_99[3][1][1].f0 , 0xB52EEBB8L))) >= (safe_mod_func_int64_t_s_s((l_186 || g_139.f0), 18446744073709551610UL))) != g_160[4][1]))
            { 
                int64_t l_187 = 0x6720C7BFA83A99FBLL;
                l_187 = g_87[1][1][0].f0;
                l_182 = ((safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s((g_87[1][1][0].f0 , (p_6 > ((l_100 , (safe_lshift_func_int16_t_s_s(((g_139.f1 < l_194) , l_177[1][1].f0), 6))) < l_183[0][0]))), l_31[1].f0)), g_87[1][1][0].f0)) > p_10);
            }
            else
            { 
                l_177[1][1] = ((safe_add_func_uint8_t_u_u(l_100.f1, 0xD4L)) , g_87[0][1][0]);
                g_153 |= g_75;
                g_84.f0 |= (safe_unary_minus_func_int64_t_s(g_139.f0));
            }
            for (g_121 = 0; (g_121 <= 4); g_121 += 1)
            { 
                int32_t l_199 = 8L;
                int32_t l_200 = 0x5BBF8F42L;
                int32_t l_203 = 2L;
                int32_t l_205 = 0xCC87407BL;
                int32_t l_206 = (-1L);
                int i;
                --l_208;
                l_207 = 0x9B231F37L;
            }
            g_153 ^= (~((safe_sub_func_int16_t_s_s(g_84.f0, ((l_186 = (safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((l_218 , (((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((0L > (g_3[1] = (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u(0x7DL, 5)), g_87[1][1][0].f0)))), 0xD160L)), p_9)) && l_182) < 0UL)), g_149[1])), 4))) , l_227))) > 0L));
        }
        else
        { 
            return p_7;
        }
    }
    for (p_7 = 0; (p_7 > 56); p_7++)
    { 
        g_3[2] = (-3L);
    }
    return g_3[1];
}



static uint64_t  func_22(struct S0  p_23, union U2  p_24)
{ 
    const int32_t l_119 = 0x7FA911A9L;
    uint64_t l_120 = 0xA1ECA9F70EF1A537LL;
    uint32_t l_126 = 0xFB93DB6BL;
    int32_t l_142 = 0x35839F22L;
    for (g_17 = 24; (g_17 != 34); ++g_17)
    { 
        union U2 l_103 = {0x1BCE71E8L};
        int32_t l_129 = 0xFEA8E8EDL;
        int32_t l_131 = 5L;
        g_99[3][1][1].f0 &= (l_103 , ((safe_mod_func_uint8_t_u_u((((g_121 |= ((((((((((safe_lshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s(g_3[0], (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(((~(7UL >= (((p_24.f1 = g_87[1][1][0].f0) > g_75) < l_103.f1))) , g_3[1]), 3)), 0)), g_3[2])))) >= p_23.f0), g_87[1][1][0].f0)) | l_119) || (-1L)) > l_103.f2) == l_119) == l_103.f1) | 0UL) >= l_103.f2) , l_120) >= g_87[1][1][0].f0)) && p_24.f1) <= 1UL), l_103.f1)) , l_120));
        for (p_24.f2 = 0; (p_24.f2 <= 38); p_24.f2++)
        { 
            int8_t l_130 = 2L;
            int32_t l_132 = 0xF98E8FF6L;
            int32_t l_133 = 0L;
            int32_t l_146[3];
            int i;
            for (i = 0; i < 3; i++)
                l_146[i] = 0x7B2E3071L;
            if (g_87[1][1][0].f0)
            { 
                l_131 = ((l_130 |= (safe_add_func_int64_t_s_s(((l_126 && ((safe_mul_func_uint8_t_u_u((p_24.f2 < (l_129 = 6UL)), (p_24.f1 , p_24.f2))) >= 1UL)) ^ 0x09L), p_23.f0))) && g_17);
            }
            else
            { 
                uint32_t l_134[5] = {0x9A92C764L,0x9A92C764L,0x9A92C764L,0x9A92C764L,0x9A92C764L};
                int32_t l_144 = (-2L);
                int32_t l_145 = 9L;
                int32_t l_147 = 0xA51E9D58L;
                int32_t l_148 = 6L;
                uint16_t l_150 = 65535UL;
                int i;
                --l_134[3];
                p_23.f0 = ((safe_mul_func_uint16_t_u_u((g_139 , (safe_rshift_func_int8_t_s_s((9UL < (l_142 ^= 0L)), ((!((l_126 && 0x1142L) >= 7UL)) < p_24.f1)))), 0x9796L)) , l_130);
                l_150++;
            }
        }
        if (l_129)
            continue;
    }
    return g_139.f2;
}



static struct S0  func_25(struct S1  p_26, uint8_t  p_27, uint64_t  p_28, int64_t  p_29, const int32_t  p_30)
{ 
    const int64_t l_60[4][1] = {{3L},{(-7L)},{3L},{(-7L)}};
    uint8_t l_61 = 0UL;
    uint8_t l_62 = 0UL;
    int32_t l_63[1];
    int32_t l_64[4];
    int i, j;
    for (i = 0; i < 1; i++)
        l_63[i] = 0xC4A6B1F1L;
    for (i = 0; i < 4; i++)
        l_64[i] = 0x19045039L;
    l_64[3] &= (l_63[0] |= (((safe_lshift_func_int16_t_s_s(((((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u((p_28 < (((safe_add_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((safe_add_func_uint8_t_u_u((!((safe_add_func_int32_t_s_s(((((g_13 , ((safe_lshift_func_uint16_t_u_u((0x63E3202FL < (((safe_rshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((g_16 = p_27), p_29)), 0)) ^ l_60[1][0]) , 0xBC642EE1L)), l_61)) <= 0xB2A8L)) != g_3[1]) | l_61) ^ g_3[2]), l_60[1][0])) < l_60[1][0])), 255UL)), l_60[1][0])) | 0xF8C0E5C5CC99CF48LL), 0x58L)) ^ (-7L)) && 1UL)), 0x7B33DF123EFBB05DLL)), g_3[0])) , g_17) | p_28) < l_62), g_17)) > 3L) > 0x88L));
    if ((g_3[1] = (safe_div_func_int64_t_s_s((((-1L) >= (-1L)) >= (l_63[0] ^= (g_16 & ((safe_sub_func_uint16_t_u_u((+(safe_lshift_func_int8_t_s_s((l_64[3] <= p_27), p_28))), p_29)) ^ g_17)))), 1L))))
    { 
        int32_t l_74 = 0xF657D2A1L;
        uint16_t l_89 = 65535UL;
        l_63[0] |= (((safe_sub_func_int16_t_s_s((l_74 || ((g_75 = g_16) > ((l_74 = (safe_mod_func_int64_t_s_s((-6L), (p_27 || g_3[1])))) && g_3[1]))), 0x5C68L)) , 0UL) ^ l_60[1][0]);
        if (((((0xDD067980L <= ((safe_lshift_func_int8_t_s_s((((safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((l_74 ^ g_75), l_64[3])), g_3[1])) , 0x7CB4F910L) | l_74), 3)) < 0UL)) <= p_28) <= l_64[2]) <= 0UL))
        { 
            return g_84;
        }
        else
        { 
            uint8_t l_91 = 255UL;
            l_63[0] = (l_60[1][0] , p_30);
            for (g_75 = (-21); (g_75 != 11); g_75 = safe_add_func_uint8_t_u_u(g_75, 4))
            { 
                uint16_t l_90 = 65535UL;
                g_87[1][4][0] = g_87[1][1][0];
                l_74 = (1L && (~(l_89 & (l_90 | l_91))));
            }
        }
    }
    else
    { 
        uint32_t l_94 = 0UL;
        for (g_75 = 0; (g_75 != 32); ++g_75)
        { 
            ++l_94;
            g_84.f0 = (g_75 == ((safe_rshift_func_int8_t_s_s(p_28, 0)) <= g_16));
        }
    }
    return g_99[3][1][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_87[i][j][k].f0, "g_87[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_99[i][j][k].f0, "g_99[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_139.f0, "g_139.f0", print_hash_value);
    transparent_crc(g_139.f1, "g_139.f1", print_hash_value);
    transparent_crc(g_139.f2, "g_139.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    transparent_crc(g_153, "g_153", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_160[i][j], "g_160[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
