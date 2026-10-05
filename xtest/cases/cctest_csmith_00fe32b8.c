// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_00fe32b8.c --- cctest case csmith_00fe32b8 (csmith seed 16659128)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa41ee636 */
/* @exp_ticks 0xdce */
/* @sim_err 4.85 */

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

// Options:   -s 16659128 -o /tmp/csmith_gen_5ks6hksr/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

struct S1 {
   volatile uint64_t  f0;
};

union U2 {
   int16_t  f0;
   struct S0  f1;
   uint32_t  f2;
};


static uint8_t g_4 = 0UL;
static uint32_t g_28[5][5] = {{4294967289UL,9UL,0UL,0xFA9EF816L,0UL},{0UL,0UL,9UL,4294967287UL,0xA4C63829L},{4294967289UL,0xA4C63829L,0UL,4294967287UL,4294967287UL},{4294967287UL,0xF3B06D9EL,4294967287UL,0xFA9EF816L,0x77A14A9CL},{0UL,0xA4C63829L,4294967289UL,0xCFDA6C2EL,0x77A14A9CL}};
static int32_t g_30[5] = {0L,0L,0L,0L,0L};
static uint32_t g_44[2][2] = {{0x2192FE2CL,0x2192FE2CL},{0x2192FE2CL,0x2192FE2CL}};
static int32_t g_55 = (-2L);
static struct S0 g_56 = {4UL};
static struct S1 g_77 = {1UL};
static struct S1 g_78 = {0xEAED54F57EB90776LL};
static int16_t g_91 = 0xA708L;
static int64_t g_92 = (-1L);
static uint8_t g_115 = 249UL;
static uint64_t g_126 = 0x02840ACBBF453DDALL;
static uint16_t g_129 = 0x7FA4L;
static struct S1 g_152 = {1UL};
static struct S1 g_153 = {0xC4B2C92A46F7BBE7LL};
static volatile int32_t g_160 = (-1L);



static const struct S0  func_1(void);
static struct S0  func_2(int8_t  p_3);
static uint32_t  func_14(uint64_t  p_15, int8_t  p_16, union U2  p_17);
static uint64_t  func_18(uint32_t  p_19, uint64_t  p_20, const uint32_t  p_21);




static const struct S0  func_1(void)
{ 
    struct S0 l_81 = {0xEF1402E7L};
    union U2 l_87 = {0L};
    int32_t l_102 = 0x5BEC7740L;
    int32_t l_114 = 0x5598A95DL;
    int32_t l_154 = 9L;
    int32_t l_155[5];
    int i;
    for (i = 0; i < 5; i++)
        l_155[i] = 2L;
    l_81 = func_2(g_4);
    for (l_81.f0 = 0; (l_81.f0 <= 4); l_81.f0 += 1)
    { 
        int32_t l_82 = 0L;
        int32_t l_101[3][4] = {{(-8L),(-8L),7L,(-8L)},{(-8L),(-2L),(-2L),(-8L)},{(-2L),(-8L),(-2L),(-2L)}};
        uint64_t l_105 = 0UL;
        int8_t l_128 = 0x13L;
        int32_t l_130[2];
        const struct S0 l_138 = {4294967295UL};
        uint64_t l_150 = 0UL;
        int i, j;
        for (i = 0; i < 2; i++)
            l_130[i] = 4L;
        if (l_82)
        { 
            int16_t l_90[3];
            int32_t l_99 = 0xD2F3BE12L;
            int32_t l_100 = 0x5D92485DL;
            int i;
            for (i = 0; i < 3; i++)
                l_90[i] = (-10L);
            if (g_56.f0)
                break;
            l_102 = (l_101[0][0] = (((safe_div_func_int16_t_s_s((((l_100 = ((l_99 &= ((safe_lshift_func_int16_t_s_s(((l_87 , (((safe_rshift_func_int16_t_s_s((g_91 ^= l_90[1]), 13)) ^ (g_92 |= 0UL)) , ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_81.f0, g_28[2][2])), l_82)), 13)) , 250UL))) || g_44[0][1]), g_55)) || g_77.f0)) == l_90[1])) , l_100) ^ 1L), g_44[1][0])) > (-8L)) < g_4));
        }
        else
        { 
            int64_t l_113 = 6L;
            union U2 l_131 = {0x466EL};
            g_115 &= (safe_mod_func_int64_t_s_s(((l_105 | (safe_div_func_uint8_t_u_u((~1UL), (safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((l_102 > (((g_30[2] ^= (l_101[0][0] |= 7L)) & g_4) , l_113)), g_44[1][1])), l_114))))) > g_55), l_113));
            for (l_87.f1.f0 = 1; (l_87.f1.f0 <= 4); l_87.f1.f0 += 1)
            { 
                int i, j;
                g_30[2] ^= ((g_92 = 0L) , (safe_add_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((g_126 |= g_4) & ((+((l_105 | (g_129 ^= (g_77.f0 & l_128))) && l_113)) , l_113)), 1L)), l_113)) ^ l_130[1]) && l_113), l_101[2][0])), g_28[2][2])) ^ g_91), l_102)));
            }
            if ((l_131 , (((65529UL || (safe_mod_func_uint16_t_u_u((((((safe_add_func_int32_t_s_s((l_130[0] , (safe_mul_func_uint16_t_u_u(7UL, g_55))), 0L)) ^ 0xF159L) , 2L) < l_105) , 65526UL), l_113))) >= g_129) > 1UL)))
            { 
                return g_56;
            }
            else
            { 
                return l_138;
            }
        }
        for (l_102 = 4; (l_102 >= 0); l_102 -= 1)
        { 
            int32_t l_151[4];
            int32_t l_157[1];
            uint32_t l_162 = 0xC0AA95C4L;
            int i;
            for (i = 0; i < 4; i++)
                l_151[i] = 4L;
            for (i = 0; i < 1; i++)
                l_157[i] = 0x20D8B5B8L;
            l_130[1] = ((safe_rshift_func_uint8_t_u_s((g_115 = (safe_mod_func_uint8_t_u_u(255UL, (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((g_44[0][1] , (~((safe_div_func_int16_t_s_s(((((g_30[3] , (l_105 | l_101[0][0])) > l_150) < g_77.f0) || g_4), l_102)) & l_81.f0))), 7)), g_30[2]))))), l_151[3])) || g_28[2][2]);
            for (l_87.f1.f0 = 1; (l_87.f1.f0 <= 4); l_87.f1.f0 += 1)
            { 
                int64_t l_156 = 0x330F89493EADC2A9LL;
                int16_t l_158 = 1L;
                int32_t l_159[5][4] = {{0x25B3C6BBL,0x25B3C6BBL,0L,0x25B3C6BBL},{0x25B3C6BBL,(-1L),(-1L),0x25B3C6BBL},{(-1L),0x25B3C6BBL,(-1L),(-1L)},{0x25B3C6BBL,0x25B3C6BBL,0L,0x25B3C6BBL},{0x25B3C6BBL,(-1L),(-1L),0x25B3C6BBL}};
                int16_t l_161[4][1] = {{0L},{0x0A59L},{0L},{0x0A59L}};
                int i, j;
                g_153 = g_152;
                l_162++;
            }
        }
    }
    return g_56;
}



static struct S0  func_2(int8_t  p_3)
{ 
    int16_t l_9 = 0x0D07L;
    union U2 l_29[4] = {{0x652FL},{0x652FL},{0x652FL},{0x652FL}};
    uint64_t l_50 = 1UL;
    int32_t l_51 = 8L;
    int32_t l_60 = 0L;
    int32_t l_64[3];
    int8_t l_72[5];
    int16_t l_73 = 0x9A55L;
    struct S0 l_80 = {0xE9346F96L};
    int i;
    for (i = 0; i < 3; i++)
        l_64[i] = 0x3E8228F8L;
    for (i = 0; i < 5; i++)
        l_72[i] = 0xD8L;
    if (((l_51 |= (safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((0UL != (l_9 >= (((safe_add_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(func_14(func_18((safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u((g_4 > ((((safe_add_func_uint16_t_u_u(p_3, g_4)) > 1UL) == 0xDDBF4DF7L) == 6L)), l_9)), 0xDAA08BBD18838009LL)), l_9, g_4), g_4, l_29[2]), l_29[2].f0)), l_29[2].f0)) | l_50) && l_9))), l_50)) | g_30[2]), g_30[3]))) > l_50))
    { 
        uint64_t l_54 = 0UL;
        int32_t l_57 = 0xF34C2E39L;
        int32_t l_58 = 0xBCD5918CL;
        int32_t l_61 = 0x2FE07384L;
        int32_t l_62 = 0xCEB03922L;
        int32_t l_66 = 6L;
        int32_t l_67 = 0xB98F8D6FL;
        int32_t l_69 = 0xE2D4DC45L;
        int32_t l_70[1];
        int i;
        for (i = 0; i < 1; i++)
            l_70[i] = 0x26DA6125L;
        if ((249UL || ((((safe_rshift_func_int8_t_s_s((g_28[2][2] != (l_51 ^= l_54)), p_3)) , p_3) & l_54) , g_55)))
        { 
            return g_56;
        }
        else
        { 
            int64_t l_59 = (-1L);
            int32_t l_63 = 1L;
            int32_t l_65 = 1L;
            int32_t l_68 = (-10L);
            int32_t l_71[2];
            uint8_t l_74 = 252UL;
            int i;
            for (i = 0; i < 2; i++)
                l_71[i] = 0x83987EDFL;
            l_74++;
        }
        g_78 = g_77;
    }
    else
    { 
lbl_79:
        l_29[2].f1 = g_56;
    }
    if (g_56.f0)
        goto lbl_79;
    return l_80;
}



static uint32_t  func_14(uint64_t  p_15, int8_t  p_16, union U2  p_17)
{ 
    int16_t l_31[2][1][3];
    int32_t l_32 = 0L;
    int32_t l_33 = 0x2E255BB5L;
    uint32_t l_34 = 0UL;
    uint32_t l_39 = 0xBEC151D1L;
    int32_t l_47 = 7L;
    int32_t l_48 = (-3L);
    int32_t l_49 = 0x696B4954L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_31[i][j][k] = 0x2C29L;
        }
    }
    l_34++;
    l_49 = (l_48 = (safe_mod_func_uint64_t_u_u(l_39, (safe_rshift_func_uint16_t_u_s(((~((((l_47 = ((((l_33 = (l_32 = ((+0x7067L) > (g_44[1][1] &= g_4)))) , (!(!g_44[0][1]))) <= 0xA7L) > g_4)) , p_17.f0) || g_30[4]) > 4L)) ^ 0xDC4EA3C9L), l_31[0][0][2])))));
    return g_44[1][1];
}



static uint64_t  func_18(uint32_t  p_19, uint64_t  p_20, const uint32_t  p_21)
{ 
    g_28[2][2] = p_21;
    return p_20;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_30[i], "g_30[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_44[i][j], "g_44[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_77.f0, "g_77.f0", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
