// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b602b380.c --- cctest case csmith_b602b380 (csmith seed 3053630336)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6dab990e */
/* @exp_ticks 0xbed */
/* @sim_err 10.13 */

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

// Options:   -s 3053630336 -o /tmp/csmith_gen_6n4jzldl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint64_t  f0;
};

union U1 {
   const int32_t  f0;
   struct S0  f1;
   const int8_t  f2;
};

union U2 {
   int16_t  f0;
   uint16_t  f1;
};


static int32_t g_2 = 3L;
static int32_t g_5 = 8L;
static const struct S0 g_21 = {0xFAA32F3F6085E071LL};
static uint64_t g_38 = 18446744073709551611UL;
static union U2 g_39[1][2] = {{{-1L},{-1L}}};
static uint32_t g_41 = 0xFBE62699L;
static int8_t g_57 = (-6L);
static int8_t g_81 = 1L;
static union U2 g_104 = {1L};
static uint32_t g_122 = 0UL;
static uint32_t g_141 = 4294967295UL;
static uint64_t g_144 = 18446744073709551609UL;
static uint32_t g_145 = 4294967295UL;
static int8_t g_153 = 2L;
static uint32_t g_154 = 0xBFA9BDD0L;
static uint32_t g_164 = 0x0C9BFB87L;
static uint16_t g_165 = 65535UL;
static uint16_t g_201[2][3][1] = {{{0x0042L},{0x93F2L},{0x0042L}},{{0x0042L},{0x93F2L},{0x0042L}}};
static uint8_t g_210 = 255UL;
static uint64_t g_217 = 0xFFF13C767B023839LL;
static union U1 g_220 = {3L};
static int8_t g_231 = 0x73L;
static int32_t g_259 = (-1L);
static int8_t g_261[1][5] = {{0xE0L,0xE0L,0xE0L,0xE0L,0xE0L}};
static int32_t g_369 = 0L;
static int32_t g_370 = (-5L);
static uint16_t g_373 = 0xCC88L;



static uint8_t  func_1(void);
static int32_t  func_8(struct S0  p_9, union U2  p_10, struct S0  p_11, int64_t  p_12, uint16_t  p_13);
static struct S0  func_14(uint16_t  p_15, const struct S0  p_16, union U1  p_17, uint8_t  p_18, const uint32_t  p_19);
static union U1  func_22(uint8_t  p_23, int64_t  p_24, const uint32_t  p_25);




static uint8_t  func_1(void)
{ 
    uint8_t l_391 = 5UL;
    for (g_2 = (-8); (g_2 == (-17)); g_2 = safe_sub_func_int8_t_s_s(g_2, 5))
    { 
        uint32_t l_20 = 0x383C67EEL;
        int32_t l_386 = 0xB3FAD78BL;
        for (g_5 = (-25); (g_5 < 12); ++g_5)
        { 
            const union U1 l_29 = {-4L};
            struct S0 l_105 = {0xBABA1048D1DFF66FLL};
            int32_t l_106 = 4L;
            int32_t l_405 = (-5L);
            uint8_t l_415 = 0xC4L;
            l_386 = (g_370 |= func_8(func_14(l_20, g_21, func_22(((~((safe_div_func_int16_t_s_s(g_21.f0, (l_29 , 0xCA77L))) <= l_29.f0)) , g_21.f0), g_21.f0, g_2), l_20, g_2), g_104, l_105, l_29.f2, l_106));
            if ((l_20 < (safe_mod_func_int32_t_s_s((g_259 = ((safe_mod_func_int16_t_s_s((l_391 == ((safe_add_func_uint32_t_u_u((safe_div_func_int64_t_s_s((~(safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(g_165, ((g_154 ^ g_373) ^ g_210))), g_5)), g_38)), g_104.f1))), (-7L))), 1L)) , g_2)), 65527UL)) <= g_104.f0)), g_153))))
            { 
                l_405 = 7L;
            }
            else
            { 
                int32_t l_410 = 0x517E80FDL;
                l_405 &= (((!((g_57 , (safe_mul_func_int16_t_s_s(l_106, (+g_220.f2)))) && (8L || g_220.f2))) | g_38) && l_105.f0);
                if (l_410)
                    continue;
            }
            if (((safe_sub_func_uint64_t_u_u((g_201[0][0][0] , (((((safe_sub_func_int32_t_s_s((g_370 = (g_259 = (g_369 | l_29.f2))), 4294967293UL)) | l_415) & 0xA1L) != g_165) <= 0x4DE7019BL)), l_391)) == 0x41L))
            { 
                if (g_201[1][2][0])
                    break;
            }
            else
            { 
                int32_t l_416 = 0x9897B1F1L;
                if (l_416)
                    break;
                if (l_416)
                    break;
            }
        }
    }
    return l_391;
}



static int32_t  func_8(struct S0  p_9, union U2  p_10, struct S0  p_11, int64_t  p_12, uint16_t  p_13)
{ 
    uint64_t l_116 = 0x5FB02C871CFEE841LL;
    int32_t l_150 = 0x032B9FEBL;
    int32_t l_151 = 0x3EBDD5AFL;
    int32_t l_195 = 0xBFF2BCAEL;
    uint16_t l_221 = 1UL;
    union U1 l_297 = {0x1AABCE9EL};
    int32_t l_351[5];
    uint8_t l_385 = 253UL;
    int i;
    for (i = 0; i < 5; i++)
        l_351[i] = 0L;
    for (g_41 = 0; (g_41 <= 0); g_41 += 1)
    { 
        int32_t l_115 = (-6L);
        int32_t l_121 = 0xFC3DD168L;
        int8_t l_140 = 0x5DL;
        int32_t l_152[5][4] = {{0x3DC045D8L,8L,0x3DC045D8L,0x4F05509CL},{0x3DC045D8L,0x4F05509CL,0x4F05509CL,0x3DC045D8L},{0x946C84E0L,0x4F05509CL,0L,0x4F05509CL},{0x4F05509CL,8L,0L,0L},{0x946C84E0L,0x946C84E0L,0x4F05509CL,0L}};
        int i, j;
        if ((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s((g_41 != ((250UL & (safe_mod_func_uint64_t_u_u(p_13, 18446744073709551608UL))) && l_115)), p_12)), 0x2E21L)), p_13)))
        { 
            int16_t l_119 = 0x5846L;
            int32_t l_120 = 0xF334EEA4L;
            l_115 ^= g_57;
            ++l_116;
            for (g_57 = 0; (g_57 >= 0); g_57 -= 1)
            { 
                uint32_t l_139 = 0UL;
                g_122++;
                g_141 = (safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((p_12 ^= (l_116 || p_9.f0)), (safe_lshift_func_uint8_t_u_u((((l_120 = p_10.f0) == (safe_div_func_int32_t_s_s((l_140 = (safe_sub_func_uint16_t_u_u(((((safe_mod_func_int32_t_s_s((l_139 = (safe_div_func_int32_t_s_s(p_11.f0, l_119))), 0x2FC4CEA7L)) >= 0xDA34L) <= l_119) , 0xB316L), l_116))), g_21.f0))) | l_116), 1)))), l_121));
                g_144 &= (((g_81 &= (l_116 && ((((safe_add_func_uint64_t_u_u(p_11.f0, 3UL)) == (l_120 = l_139)) | 0x9605DBDBD1F82652LL) && 0x4DL))) || 0x44L) , p_9.f0);
            }
        }
        else
        { 
            g_145 = g_2;
        }
        l_115 = ((-1L) & (safe_lshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s(((p_13 & (((0xA2D7867E7C57241CLL > g_41) <= l_115) , g_41)) > 0xBA02A555199DCED9LL), g_141)) == p_10.f0), g_39[0][0].f1)));
        ++g_154;
        for (p_10.f0 = 0; (p_10.f0 <= 0); p_10.f0 += 1)
        { 
            uint8_t l_157[5];
            int i;
            for (i = 0; i < 5; i++)
                l_157[i] = 255UL;
            --l_157[0];
            g_165 = (safe_rshift_func_uint8_t_u_u(g_141, ((p_10.f1 > (safe_add_func_uint64_t_u_u(((l_152[1][3] = 4294967286UL) != ((((g_164 = l_151) < g_122) && p_10.f0) , g_153)), p_12))) > 0x964CL)));
        }
    }
    l_150 = (l_151 == (safe_mul_func_int8_t_s_s(0xEBL, (safe_mod_func_uint64_t_u_u(g_104.f0, (l_151 , l_150))))));
    if ((l_151 = (safe_sub_func_int16_t_s_s(p_10.f1, (safe_mod_func_int16_t_s_s((l_116 != (safe_add_func_int8_t_s_s((l_116 < (l_151 | p_10.f0)), g_153))), 7UL))))))
    { 
        int64_t l_176 = 0xCF306C016F782758LL;
        int32_t l_193 = 0xA15C47ABL;
        union U2 l_226 = {0x4BFFL};
        int32_t l_229 = 0xCC6768EAL;
        int16_t l_230 = 0L;
        uint16_t l_240 = 0xD1DBL;
        int32_t l_241[3][1][2] = {{{0x82FEA0A8L,(-9L)}},{{(-9L),0x82FEA0A8L}},{{(-9L),(-9L)}}};
        int i, j, k;
        if (p_10.f1)
        { 
            l_176 = (g_41 , 8L);
        }
        else
        { 
            int32_t l_216 = 0xDEB179A8L;
            int16_t l_218[3];
            int32_t l_219 = 0x4B37A05FL;
            int32_t l_222 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_218[i] = 0x4B59L;
            for (l_150 = 0; (l_150 >= 0); l_150 -= 1)
            { 
                int64_t l_185 = 0L;
                int32_t l_194 = 0x627D408DL;
                l_151 = (safe_mod_func_uint16_t_u_u((((((safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s((l_185 & (((+(safe_div_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u(g_154, l_151)) <= (l_195 = (safe_sub_func_int8_t_s_s((l_194 = (l_193 = ((-1L) & 9L))), g_39[0][0].f1)))), (-6L)))) == p_10.f0) | (-4L))), g_145)) , 0x41FC7E89L) <= 0xE2E2A71EL), l_185)) && l_193), l_176)) < l_176) == 0xE0CCL) < (-7L)) < 0xD6EEDD9EL), 0xEA20L));
            }
            for (g_164 = 8; (g_164 == 4); g_164--)
            { 
                uint32_t l_200 = 18446744073709551615UL;
                int32_t l_204[1];
                int32_t l_223 = 0L;
                int i;
                for (i = 0; i < 1; i++)
                    l_204[i] = 1L;
                g_201[1][2][0] = (l_200 &= (safe_mod_func_int16_t_s_s(g_57, g_41)));
                l_222 = (((l_193 &= ((((((l_204[0] = (safe_rshift_func_int16_t_s_s(g_122, 3))) < (safe_mul_func_uint16_t_u_u(((((l_219 = ((((g_217 &= ((~((l_216 = (((safe_sub_func_uint8_t_u_u((g_210++), (+(~g_39[0][0].f1)))) > ((+((0L && (p_10.f0 | l_151)) || 0UL)) && l_200)) == 1UL)) || l_216)) , p_12)) == 255UL) >= l_218[0]) && 0UL)) || 0x73549B09EDA30AC0LL) , p_10.f1) || l_200), p_12))) , g_220) , l_221) | l_200) , 18446744073709551615UL)) != p_13) != g_164);
                l_223 = (l_204[0] = (((-4L) & ((g_5 == (l_218[0] , (-2L))) <= g_217)) < p_10.f0));
            }
        }
        g_231 = ((safe_sub_func_uint32_t_u_u((l_226 , l_226.f0), (l_230 = (safe_lshift_func_uint16_t_u_s(65535UL, (((0xA37CDCD6FD788535LL <= 0x13D90FEA2692C927LL) ^ p_11.f0) || l_229)))))) >= g_201[1][2][0]);
        for (l_226.f0 = 0; (l_226.f0 > (-19)); l_226.f0 = safe_sub_func_uint16_t_u_u(l_226.f0, 9))
        { 
            int32_t l_246 = 2L;
            const int32_t l_257 = 1L;
            int32_t l_258 = 0xE3201CB5L;
            l_241[1][0][1] = (l_193 = ((l_195 = (8UL > (safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((p_9.f0 , (((5UL > 0xB29F1C35L) < p_10.f0) == l_195)), p_11.f0)), 0x7C59L)) <= l_240), 0x21639E25L)))) | 18446744073709551615UL));
            g_259 &= (safe_mod_func_int32_t_s_s(p_11.f0, (safe_add_func_uint16_t_u_u((((g_210 = (l_246 = p_13)) & (((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((((l_258 &= (safe_mul_func_uint8_t_u_u(((g_217 = ((safe_rshift_func_uint8_t_u_s((g_21 , ((l_241[1][0][1] = ((g_39[0][0].f0 & l_195) >= 0x7BED9066L)) | l_257)), p_13)) , 1UL)) || p_12), g_220.f0))) || 0L) <= l_226.f1) , l_258), l_229)), 0x6AF2L)) & l_150), p_10.f1)) || p_11.f0) | 0x6303L)) && p_11.f0), (-7L)))));
            return p_9.f0;
        }
    }
    else
    { 
        uint64_t l_260 = 5UL;
        int32_t l_283 = 0x607DF4A3L;
        int32_t l_371 = 0x727B0FE0L;
        int32_t l_372 = (-5L);
        if (((((l_260 || (g_261[0][3] || p_9.f0)) , 254UL) | p_10.f0) && l_260))
        { 
            int8_t l_264[5][5] = {{0xE1L,0xE1L,1L,0x10L,1L},{0xA4L,0xA4L,(-1L),0x96L,(-1L)},{1L,1L,0xD3L,(-5L),0xD3L},{0xB0L,0xB0L,(-1L),0x96L,(-1L)},{1L,1L,0xD3L,(-5L),0xD3L}};
            int32_t l_299 = (-8L);
            int64_t l_319 = (-8L);
            int i, j;
            l_151 |= 0xD33D034BL;
            for (g_231 = 3; (g_231 != (-15)); g_231 = safe_sub_func_uint16_t_u_u(g_231, 6))
            { 
                union U2 l_269 = {0x64B6L};
                g_259 = ((p_11.f0 , (l_264[0][4] >= (((safe_mul_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((l_269 , (~p_13)), g_154)) , 5UL) , p_12), 65535UL)) > p_13) > 0x6AL))) , 0x62993E52L);
            }
            if (((g_81 = ((safe_sub_func_uint64_t_u_u(18446744073709551611UL, (l_150 = (safe_div_func_uint16_t_u_u(((p_10.f1 > (p_11.f0 || 0x7ADD0621L)) == (-1L)), p_9.f0))))) && (-1L))) , 0x0EA68498L))
            { 
                uint64_t l_284[3][5][2] = {{{18446744073709551615UL,18446744073709551615UL},{1UL,18446744073709551615UL},{18446744073709551615UL,1UL},{18446744073709551615UL,18446744073709551615UL},{1UL,18446744073709551615UL}},{{18446744073709551615UL,1UL},{18446744073709551615UL,18446744073709551615UL},{1UL,18446744073709551615UL},{18446744073709551615UL,1UL},{18446744073709551615UL,18446744073709551615UL}},{{1UL,18446744073709551615UL},{18446744073709551615UL,1UL},{18446744073709551615UL,18446744073709551615UL},{1UL,18446744073709551615UL},{18446744073709551615UL,1UL}}};
                int i, j, k;
                g_259 = ((safe_add_func_int64_t_s_s(p_9.f0, (safe_mod_func_int64_t_s_s((+(safe_div_func_uint64_t_u_u(((l_284[0][1][1] &= (l_283 ^= (+g_220.f0))) , ((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((g_217 , (safe_rshift_func_int8_t_s_u(g_145, g_154))), 10)), p_13)) != p_12)), l_260))), g_144)))) >= l_260);
            }
            else
            { 
                int32_t l_298[2][3][5] = {{{1L,1L,6L,0xCB9A90DBL,0xCB9A90DBL},{0L,0xD7227813L,0L,0xDA661023L,0xB1E3EF1AL},{(-1L),1L,0xCB9A90DBL,1L,(-1L)}},{{0L,0x7A10311EL,0xD7227813L,0x6520A05FL,0xD7227813L},{1L,1L,0xCB9A90DBL,(-1L),1L},{0x7A10311EL,0L,0L,0x7A10311EL,0xD7227813L}}};
                int32_t l_318 = 1L;
                int i, j, k;
                l_299 = ((p_11.f0 >= (safe_rshift_func_int8_t_s_u(((safe_div_func_uint8_t_u_u(((l_260 | 1UL) & (safe_add_func_int32_t_s_s(((func_14(g_57, g_21, l_297, p_9.f0, g_261[0][3]) , p_10.f0) , 0xA9A4EBCBL), g_165))), l_298[1][1][1])) >= g_144), 7))) && 1UL);
                g_259 = ((safe_sub_func_int8_t_s_s((((safe_add_func_int64_t_s_s((safe_div_func_int16_t_s_s((0x3CL || (safe_div_func_int64_t_s_s(1L, (((safe_div_func_int8_t_s_s(((g_210 = (safe_mod_func_int16_t_s_s(((g_39[0][0].f0 = (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_318 = 0x0F7610380823372CLL), (l_319 |= (l_264[1][0] < g_144)))), 3)), l_260))) & l_298[0][2][0]), l_264[4][4]))) != p_11.f0), p_12)) , g_220.f2) && g_217)))), p_10.f1)), p_11.f0)) != g_145) && 0x06L), 0xF1L)) & l_283);
                l_283 ^= (safe_lshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((((safe_add_func_int32_t_s_s((safe_sub_func_int32_t_s_s((((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((g_201[0][0][0] != l_298[1][1][1]) == ((g_21 , p_9.f0) < l_260)), g_39[0][0].f0)), p_12)) > g_153) < 0x0420L), 0xFF1DA434L)), 4294967293UL)) <= 0x8324DFF5L) == p_9.f0), l_195)), g_217));
            }
        }
        else
        { 
            int8_t l_341 = (-6L);
            int32_t l_367[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_367[i][j] = 0x614BA555L;
            }
            if ((p_10.f0 < (l_150 | (g_39[0][0].f1 = ((safe_div_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s((0x3AC702A8L > (safe_unary_minus_func_uint64_t_u(((((safe_div_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((l_260 | g_41), p_13)) & l_341) >= g_145), g_261[0][2])) != p_12) >= p_9.f0) >= p_10.f1)))), g_217)) == 0xFDE8L) | l_341), p_11.f0)) < l_341)))))
            { 
                uint8_t l_346 = 0x90L;
                int32_t l_350 = 0x1D96F4DCL;
                l_195 ^= ((((safe_sub_func_uint64_t_u_u((safe_div_func_int16_t_s_s((l_346 >= 18446744073709551607UL), (p_10.f0 &= (l_351[1] &= (safe_sub_func_uint64_t_u_u((l_350 = (+(0xFD7715F6L != 7UL))), l_260)))))), 0xDA4C048E1D8DCDD8LL)) ^ l_346) , p_9.f0) , l_151);
                l_367[0][1] ^= ((safe_mod_func_int64_t_s_s((safe_add_func_uint16_t_u_u(l_341, (0x6036L ^ (safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((((~g_39[0][0].f1) , (safe_add_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s((l_150 = g_41), p_10.f0)) , g_41), (-1L)))) >= 0x97F08B360709DD38LL) ^ p_11.f0), (-1L))), g_165)), g_201[0][0][0]))))), p_10.f0)) >= p_13);
                l_283 = (!g_201[1][2][0]);
            }
            else
            { 
                uint32_t l_384[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_384[i] = 0UL;
                ++g_373;
                l_195 = (((l_151 |= (safe_mod_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(0x1A03L, 12)), (0xC9B0C5A6CC17CFA8LL <= (safe_mod_func_uint64_t_u_u(0xE087C8294B8309D0LL, ((((1UL <= 1UL) , 0xE0E7L) > l_384[1]) ^ p_10.f0)))))) , p_9.f0), g_5))) != g_210) & l_385);
                g_369 &= 0x8ECCDEC7L;
            }
            l_367[0][0] |= l_283;
        }
    }
    return l_297.f0;
}



static struct S0  func_14(uint16_t  p_15, const struct S0  p_16, union U1  p_17, uint8_t  p_18, const uint32_t  p_19)
{ 
    uint8_t l_33 = 255UL;
    union U2 l_34 = {1L};
    int32_t l_72[3][5][1] = {{{1L},{(-10L)},{1L},{(-10L)},{1L}},{{0x44FE3780L},{1L},{(-10L)},{1L},{(-10L)}},{{1L},{0x44FE3780L},{1L},{(-10L)},{1L}}};
    int64_t l_74 = 1L;
    struct S0 l_75 = {18446744073709551606UL};
    int32_t l_80 = 0xF1E0EF15L;
    int32_t l_82 = 0x24F168E5L;
    int32_t l_83[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_83[i] = (-6L);
    if ((safe_rshift_func_int8_t_s_u(l_33, (l_34 , ((safe_add_func_uint64_t_u_u(0xB8CFF26AF9031EA0LL, ((((+(g_38 = 0x0BD2F23D37F4A1D2LL)) < 0x2B2FL) ^ p_16.f0) <= p_15))) != 9L)))))
    { 
        int32_t l_40 = 0L;
        int32_t l_48 = 0x50187E52L;
        int8_t l_63 = 0x03L;
        g_41 = (g_39[0][0] , l_40);
        for (l_34.f1 = 0; (l_34.f1 <= 48); ++l_34.f1)
        { 
            for (l_40 = 0; (l_40 >= 21); l_40 = safe_add_func_uint16_t_u_u(l_40, 5))
            { 
                return p_16;
            }
        }
        if (((safe_lshift_func_int16_t_s_s((((g_39[0][0].f1++) == p_19) & 9UL), 9)) && 0x2F520A048C84060ALL))
        { 
            uint16_t l_58[1];
            int i;
            for (i = 0; i < 1; i++)
                l_58[i] = 0x84CAL;
            l_48 |= ((0UL | (((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(252UL, (g_57 = g_21.f0))), 0xAFECL)), 249UL)) , g_57) & 1UL)) && p_16.f0);
            l_58[0] = g_21.f0;
        }
        else
        { 
            uint8_t l_69[2];
            int32_t l_73 = 0xF81F9D3FL;
            int i;
            for (i = 0; i < 2; i++)
                l_69[i] = 253UL;
            for (p_18 = 0; (p_18 <= 31); ++p_18)
            { 
                if (g_57)
                    break;
            }
            l_74 = (safe_mul_func_uint8_t_u_u(((((((l_63 || (safe_unary_minus_func_uint8_t_u((safe_sub_func_int32_t_s_s(((l_48 = (l_69[1] = (p_18 = (safe_mod_func_int8_t_s_s(1L, 250UL))))) >= ((safe_rshift_func_uint16_t_u_u((g_5 == g_21.f0), 12)) , (-1L))), p_16.f0))))) < p_19) , g_57) , l_69[0]) || g_39[0][0].f0) & l_72[2][4][0]), l_73));
        }
    }
    else
    { 
        return l_75;
    }
    l_83[1] = (safe_mul_func_uint8_t_u_u(0x8BL, (l_82 ^= (((l_72[1][2][0] &= p_15) & (g_81 = (safe_mod_func_uint64_t_u_u(((l_80 = g_38) | (((0xA5693CDBL ^ 0UL) < p_18) < 0L)), 3UL)))) && 2L))));
    l_72[2][4][0] = (safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((((0x17L < ((((safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_s((((--p_18) <= (((safe_lshift_func_uint8_t_u_s(255UL, (l_80 = (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(4UL, (safe_div_func_uint32_t_u_u((((l_83[1] &= (0xF4455642L & l_82)) != g_21.f0) > g_21.f0), (-7L))))), 0))))) || 65533UL) || p_19)) == g_41), 8)) , g_41), l_82)) , g_38) ^ 9L) < l_33)) , p_15) <= g_39[0][0].f1), 2)) , 18446744073709551615UL), l_72[0][1][0])), l_74));
    return l_75;
}



static union U1  func_22(uint8_t  p_23, int64_t  p_24, const uint32_t  p_25)
{ 
    union U1 l_30 = {0x8AAE07EAL};
    return l_30;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_39[i][j].f0, "g_39[i][j].f0", print_hash_value);
            transparent_crc(g_39[i][j].f1, "g_39[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_201[i][j][k], "g_201[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_220.f0, "g_220.f0", print_hash_value);
    transparent_crc(g_220.f2, "g_220.f2", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_261[i][j], "g_261[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_369, "g_369", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_373, "g_373", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
