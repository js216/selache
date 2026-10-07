// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2a577eb0.c --- cctest case csmith_2a577eb0 (csmith seed 710377136)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf119c872 */
/* @exp_ticks 0x2a0b */
/* @sim_err 5080 */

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

// Options:   -s 710377136 -o /tmp/csmith_gen_44ovd4zl/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int8_t  f0;
};

union U1 {
   int8_t  f0;
   int8_t  f1;
};

union U2 {
   struct S0  f0;
   int16_t  f1;
   int32_t  f2;
   uint64_t  f3;
   int8_t * const  f4;
};

union U3 {
   int32_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
   uint32_t  f3;
};

union U4 {
   const struct S0  f0;
   const int16_t  f1;
   int32_t  f2;
   int8_t  f3;
};

union U5 {
   uint64_t  f0;
};


static int32_t g_2 = (-4L);
static int32_t g_6 = 1L;
static int8_t g_16[2] = {2L,2L};
static int8_t *g_15 = &g_16[0];
static int32_t *g_27 = &g_6;
static int32_t **g_26[3] = {&g_27,&g_27,&g_27};
static int32_t *g_45 = &g_6;
static uint32_t g_57 = 0x276463A4L;
static union U2 g_72 = {{2L}};
static int64_t g_94 = (-1L);
static uint32_t g_104 = 0xFFF35779L;
static union U3 g_129 = {0xAF2A49CFL};
static union U3 g_131[7] = {{1L},{1L},{1L},{1L},{1L},{1L},{1L}};
static union U5 g_202 = {0x339252E7EA93C712LL};
static uint16_t g_206 = 0x2477L;
static int16_t g_229[6][5][4] = {{{0x84DDL,5L,5L,0x84DDL},{0xD309L,5L,0xCAC0L,5L},{5L,1L,0xCAC0L,0xCAC0L},{0xD309L,0xD309L,5L,0xCAC0L},{0x84DDL,1L,0x84DDL,5L}},{{0x84DDL,5L,5L,0x84DDL},{0xD309L,5L,0xCAC0L,5L},{5L,1L,0xCAC0L,0xCAC0L},{0xD309L,0xD309L,0x84DDL,1L},{0xCAC0L,0xD309L,0xCAC0L,0x84DDL}},{{0xCAC0L,0x84DDL,0x84DDL,0xCAC0L},{5L,0x84DDL,1L,0x84DDL},{0x84DDL,0xD309L,1L,1L},{5L,5L,0x84DDL,1L},{0xCAC0L,0xD309L,0xCAC0L,0x84DDL}},{{0xCAC0L,0x84DDL,0x84DDL,0xCAC0L},{5L,0x84DDL,1L,0x84DDL},{0x84DDL,0xD309L,1L,1L},{5L,5L,0x84DDL,1L},{0xCAC0L,0xD309L,0xCAC0L,0x84DDL}},{{0xCAC0L,0x84DDL,0x84DDL,0xCAC0L},{5L,0x84DDL,1L,0x84DDL},{0x84DDL,0xD309L,1L,1L},{5L,5L,0x84DDL,1L},{0xCAC0L,0xD309L,0xCAC0L,0x84DDL}},{{0xCAC0L,0x84DDL,0x84DDL,0xCAC0L},{5L,0x84DDL,1L,0x84DDL},{0x84DDL,0xD309L,1L,1L},{5L,5L,0x84DDL,1L},{0xCAC0L,0xD309L,0xCAC0L,0x84DDL}}};
static int64_t g_247 = 0x1DD971F16EABE1C9LL;
static union U3 g_250[4] = {{0xF8A200C9L},{0xF8A200C9L},{0xF8A200C9L},{0xF8A200C9L}};
static union U3 *g_249 = &g_250[3];
static int32_t **g_277 = &g_45;
static uint64_t *g_287 = (void*)0;
static union U1 g_296 = {0xDCL};
static uint16_t g_351 = 0xBE0EL;
static uint64_t *g_415[3] = {&g_202.f0,&g_202.f0,&g_202.f0};
static union U4 g_421 = {{0xEDL}};
static uint32_t g_448 = 4UL;
static uint32_t *g_447 = &g_448;
static uint8_t g_460 = 0x6BL;
static union U1 *g_514 = &g_296;
static union U1 **g_513 = &g_514;
static const union U3 g_569 = {0xA9FE3F57L};
static union U5 *g_591 = &g_202;
static union U5 **g_590[1] = {&g_591};
static struct S0 g_594 = {0xECL};
static const uint16_t g_600 = 1UL;
static uint8_t g_602 = 0x72L;
static const uint64_t g_613 = 1UL;
static uint32_t g_617[5][5] = {{0UL,0x19C81CFEL,0x355E8F43L,0x355E8F43L,0x19C81CFEL},{0xA2A91BA2L,4294967292UL,9UL,9UL,4294967292UL},{0UL,0x19C81CFEL,0x355E8F43L,0x355E8F43L,0x19C81CFEL},{0xA2A91BA2L,4294967292UL,9UL,9UL,4294967292UL},{0UL,0x19C81CFEL,0x355E8F43L,0x355E8F43L,0x19C81CFEL}};
static union U2 *g_639[2] = {&g_72,&g_72};
static union U2 **g_638 = &g_639[1];
static union U2 ***g_637[1][6][1] = {{{&g_638},{&g_638},{&g_638},{&g_638},{&g_638},{&g_638}}};
static int32_t g_643 = 0x321D0565L;
static union U3 g_658 = {0x2A3D4274L};
static int32_t ***g_666 = &g_26[2];
static int32_t ****g_665[7][2][6] = {{{(void*)0,&g_666,(void*)0,&g_666,&g_666,&g_666},{&g_666,&g_666,&g_666,&g_666,&g_666,&g_666}},{{&g_666,(void*)0,(void*)0,&g_666,&g_666,&g_666},{&g_666,(void*)0,&g_666,&g_666,&g_666,&g_666}},{{&g_666,(void*)0,&g_666,&g_666,&g_666,&g_666},{(void*)0,(void*)0,&g_666,&g_666,&g_666,&g_666}},{{&g_666,&g_666,&g_666,&g_666,&g_666,&g_666},{(void*)0,&g_666,(void*)0,&g_666,&g_666,&g_666}},{{&g_666,&g_666,&g_666,&g_666,&g_666,&g_666},{&g_666,(void*)0,(void*)0,&g_666,&g_666,&g_666}},{{&g_666,(void*)0,&g_666,&g_666,(void*)0,&g_666},{&g_666,&g_666,&g_666,&g_666,&g_666,(void*)0}},{{&g_666,&g_666,&g_666,(void*)0,&g_666,&g_666},{(void*)0,(void*)0,&g_666,(void*)0,(void*)0,&g_666}}};
static int32_t *****g_664[6][3][3] = {{{&g_665[6][1][0],&g_665[1][1][2],&g_665[6][1][0]},{(void*)0,&g_665[6][1][0],&g_665[6][1][0]},{&g_665[6][1][0],&g_665[1][1][2],&g_665[5][1][4]}},{{&g_665[6][1][0],(void*)0,&g_665[6][1][0]},{&g_665[6][1][0],(void*)0,&g_665[6][1][0]},{&g_665[6][1][0],&g_665[6][1][0],(void*)0}},{{&g_665[6][1][0],(void*)0,&g_665[5][1][4]},{(void*)0,(void*)0,(void*)0},{&g_665[6][1][0],&g_665[1][1][2],&g_665[6][1][0]}},{{(void*)0,&g_665[6][1][0],&g_665[6][1][0]},{&g_665[6][1][0],&g_665[1][1][2],&g_665[5][1][4]},{&g_665[6][1][0],(void*)0,&g_665[6][1][0]}},{{&g_665[6][1][0],(void*)0,&g_665[6][1][0]},{&g_665[6][1][0],&g_665[6][1][0],(void*)0},{&g_665[6][1][0],(void*)0,&g_665[5][1][4]}},{{(void*)0,(void*)0,(void*)0},{&g_665[6][1][0],&g_665[1][1][2],&g_665[6][1][0]},{(void*)0,&g_665[6][1][0],&g_665[6][1][0]}}};
static union U2 g_671[6][5] = {{{{0xC1L}},{{3L}},{{-6L}},{{0x48L}},{{0x48L}}},{{{-1L}},{{-7L}},{{-1L}},{{1L}},{{0x8EL}}},{{{0x4AL}},{{1L}},{{0x48L}},{{1L}},{{0x4AL}}},{{{-1L}},{{9L}},{{-7L}},{{0x42L}},{{-7L}}},{{{0xC1L}},{{0xC1L}},{{0x48L}},{{0x4AL}},{{0x1FL}}},{{{9L}},{{-1L}},{{-1L}},{{9L}},{{-7L}}}};
static uint32_t **g_713 = (void*)0;
static uint32_t ***g_712[3][7] = {{&g_713,(void*)0,&g_713,(void*)0,&g_713,(void*)0,&g_713},{&g_713,&g_713,&g_713,&g_713,&g_713,&g_713,&g_713},{&g_713,(void*)0,&g_713,(void*)0,&g_713,(void*)0,&g_713}};
static int64_t g_718 = 0xDD49D1E715D1E227LL;
static union U5 g_761[3] = {{18446744073709551611UL},{18446744073709551611UL},{18446744073709551611UL}};
static uint16_t g_825 = 3UL;
static uint32_t g_880 = 18446744073709551615UL;
static uint16_t g_938 = 1UL;
static int16_t g_954 = 0xF137L;
static union U4 *g_1015 = (void*)0;
static union U4 **g_1014 = &g_1015;
static union U2 *** const *g_1035 = (void*)0;
static int32_t * const *g_1043 = &g_45;
static int32_t * const **g_1042 = &g_1043;
static const uint32_t g_1045 = 0x8610E653L;
static int64_t g_1053 = 9L;
static const union U1 g_1062 = {-1L};
static uint16_t g_1107 = 0xADF1L;
static int16_t g_1146 = 0x8B4FL;
static const union U5 ***g_1151 = (void*)0;
static const union U5 ****g_1150 = &g_1151;
static const union U5 *****g_1149 = &g_1150;
static union U2 ****g_1193 = &g_637[0][5][0];
static int8_t g_1198 = 0x7FL;
static struct S0 g_1278 = {0L};
static struct S0 * const g_1277 = &g_1278;
static struct S0 * const *g_1276 = &g_1277;
static struct S0 * const **g_1275[2] = {&g_1276,&g_1276};
static struct S0 * const ***g_1274 = &g_1275[0];
static struct S0 * const ****g_1273 = &g_1274;
static uint8_t g_1311 = 249UL;
static int64_t *g_1333[1] = {(void*)0};
static int32_t g_1348[3] = {0x9C8FF73FL,0x9C8FF73FL,0x9C8FF73FL};
static uint64_t g_1386 = 18446744073709551612UL;
static union U4 g_1459 = {{-1L}};
static uint32_t g_1477[1][1] = {{4294967288UL}};
static int64_t g_1545 = 0L;
static int32_t **g_1557 = &g_45;
static struct S0 *g_1626[4][5][5] = {{{&g_1278,&g_1278,&g_594,(void*)0,(void*)0},{&g_1278,&g_1278,&g_1278,&g_1278,&g_594},{&g_594,&g_1278,&g_594,(void*)0,&g_1278},{&g_594,&g_594,&g_594,&g_594,&g_594},{&g_1278,(void*)0,&g_1278,(void*)0,&g_1278}},{{&g_1278,(void*)0,&g_1278,&g_1278,(void*)0},{&g_594,&g_594,&g_594,(void*)0,&g_1278},{&g_594,&g_1278,&g_594,&g_1278,&g_594},{&g_1278,&g_1278,&g_1278,&g_594,&g_1278},{&g_594,&g_1278,&g_1278,&g_594,&g_594}},{{&g_594,&g_1278,&g_594,&g_1278,(void*)0},{&g_594,&g_594,&g_1278,&g_1278,&g_1278},{&g_1278,&g_1278,&g_1278,&g_1278,(void*)0},{&g_1278,&g_1278,&g_1278,&g_1278,&g_594},{&g_1278,&g_1278,(void*)0,&g_1278,&g_1278}},{{&g_1278,&g_1278,&g_594,&g_1278,&g_1278},{&g_594,&g_1278,&g_1278,&g_1278,&g_1278},{(void*)0,&g_1278,&g_1278,&g_1278,&g_1278},{&g_1278,&g_1278,&g_1278,&g_594,&g_1278},{&g_1278,&g_1278,&g_1278,(void*)0,&g_594}}};
static struct S0 **g_1625[7] = {&g_1626[2][2][4],&g_1626[2][2][4],(void*)0,&g_1626[2][2][4],&g_1626[2][2][4],(void*)0,&g_1626[2][2][4]};
static uint32_t g_1653 = 0x5EDD02DDL;
static uint64_t g_1678[6][1] = {{0xB766ACCB82C85F60LL},{0xB766ACCB82C85F60LL},{0xB766ACCB82C85F60LL},{0xB766ACCB82C85F60LL},{0xB766ACCB82C85F60LL},{0xB766ACCB82C85F60LL}};
static int32_t *g_1693[7][4][2] = {{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}},{{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]},{&g_1348[1],&g_1348[1]}}};
static int32_t ** const g_1692 = &g_1693[0][2][1];
static int32_t ** const *g_1691 = &g_1692;
static int32_t ** const **g_1690 = &g_1691;
static int32_t ** const ***g_1689[6][5] = {{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690},{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690},{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690},{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690},{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690},{&g_1690,&g_1690,&g_1690,&g_1690,&g_1690}};
static struct S0 ***g_1701 = &g_1625[1];
static struct S0 ****g_1700 = &g_1701;
static struct S0 *****g_1699 = &g_1700;
static union U4 g_1718 = {{0xF4L}};
static int32_t *g_1756 = &g_1348[1];
static union U1 *g_1774 = (void*)0;
static int32_t g_1825 = 1L;
static int64_t g_1858[6] = {0L,0L,0L,0L,0L,0L};
static union U2 * const ***g_1865 = (void*)0;
static int64_t g_1992 = 0x420606F7B9A939AFLL;
static uint16_t g_2001 = 9UL;
static const int32_t *g_2008 = &g_1459.f2;
static union U2 g_2058 = {{0x5EL}};
static const uint8_t **g_2082 = (void*)0;
static const uint8_t ***g_2081 = &g_2082;
static const uint8_t ****g_2080 = &g_2081;
static int32_t *g_2110 = &g_1348[1];
static int8_t g_2138 = 0L;
static union U3 g_2215 = {0x899BD163L};
static int32_t g_2219 = (-1L);
static union U5 ***g_2254 = &g_590[0];
static union U5 ****g_2253 = &g_2254;



static int16_t  func_1(void);
static int32_t  func_7(int32_t * p_8, int8_t * p_9, uint16_t  p_10, int8_t * p_11, int32_t * p_12);
static struct S0  func_19(int32_t ** p_20, int32_t ** p_21, struct S0  p_22, union U4  p_23);
static union U4  func_29(uint32_t  p_30, uint64_t  p_31, struct S0  p_32);
static uint32_t  func_33(int32_t ** p_34, int32_t * const  p_35, int32_t * p_36, uint8_t  p_37);
static int32_t * const  func_38(const int32_t * p_39, int32_t * p_40, int32_t * const * p_41, int32_t ** p_42, int32_t ** const  p_43);
static int32_t * func_46(union U2  p_47, union U3  p_48, union U4  p_49, const union U5  p_50);
static union U3  func_52(uint32_t  p_53);




static int16_t  func_1(void)
{ 
    int32_t *l_14[4][7][6] = {{{&g_2,(void*)0,&g_6,(void*)0,&g_6,&g_2},{&g_2,&g_6,&g_2,&g_6,&g_6,&g_6},{&g_2,&g_6,&g_2,&g_2,&g_6,(void*)0},{&g_2,(void*)0,&g_6,&g_6,&g_2,&g_6},{&g_6,&g_6,&g_6,&g_6,&g_6,&g_2},{&g_2,&g_6,&g_6,&g_2,&g_6,&g_6},{&g_2,&g_6,&g_2,&g_6,&g_2,(void*)0}},{{&g_6,&g_6,&g_2,&g_6,&g_2,(void*)0},{&g_2,(void*)0,&g_2,&g_2,&g_2,&g_2},{&g_6,(void*)0,&g_6,(void*)0,&g_2,&g_6},{&g_2,&g_6,&g_6,(void*)0,&g_2,&g_2},{&g_6,(void*)0,&g_2,(void*)0,&g_6,(void*)0},{&g_2,&g_2,&g_6,(void*)0,&g_6,(void*)0},{&g_6,(void*)0,&g_6,&g_2,&g_6,(void*)0}},{{&g_2,&g_6,&g_6,&g_6,&g_2,(void*)0},{&g_6,(void*)0,&g_2,&g_2,&g_2,&g_2},{&g_6,(void*)0,&g_6,(void*)0,&g_2,&g_6},{&g_6,&g_6,&g_6,(void*)0,&g_6,&g_2},{&g_6,(void*)0,&g_2,(void*)0,&g_6,(void*)0},{&g_6,&g_2,&g_2,(void*)0,&g_6,(void*)0},{&g_6,(void*)0,&g_2,&g_2,&g_2,(void*)0}},{{&g_6,&g_6,&g_2,&g_6,&g_2,(void*)0},{&g_2,(void*)0,&g_2,&g_2,&g_2,&g_2},{&g_6,(void*)0,&g_6,(void*)0,&g_2,&g_6},{&g_2,&g_6,&g_6,(void*)0,&g_2,&g_2},{&g_6,(void*)0,&g_2,(void*)0,&g_6,(void*)0},{&g_2,&g_2,&g_6,(void*)0,&g_6,(void*)0},{&g_6,(void*)0,&g_6,&g_2,&g_6,(void*)0}}};
    int32_t *l_25 = &g_2;
    int32_t **l_24 = &l_25;
    const int32_t *l_44 = &g_6;
    int32_t l_1548 = 0x5462461BL;
    int32_t l_1679 = 0x4B741EA3L;
    int32_t ** const *l_1688 = (void*)0;
    int32_t ** const **l_1687[7][5] = {{&l_1688,&l_1688,&l_1688,&l_1688,&l_1688},{&l_1688,&l_1688,&l_1688,(void*)0,&l_1688},{&l_1688,&l_1688,&l_1688,&l_1688,(void*)0},{&l_1688,&l_1688,&l_1688,&l_1688,&l_1688},{&l_1688,&l_1688,&l_1688,(void*)0,&l_1688},{&l_1688,&l_1688,(void*)0,&l_1688,(void*)0},{&l_1688,&l_1688,&l_1688,&l_1688,&l_1688}};
    int32_t ** const ***l_1686[2];
    union U1 l_1702[1] = {{-2L}};
    int64_t l_1703[2];
    union U3 l_1717 = {3L};
    int32_t *l_1751 = &g_2;
    union U2 l_1753 = {{0x97L}};
    uint32_t l_1788[7][3][1] = {{{18446744073709551615UL},{18446744073709551613UL},{18446744073709551615UL}},{{18446744073709551613UL},{18446744073709551615UL},{18446744073709551613UL}},{{18446744073709551615UL},{18446744073709551613UL},{18446744073709551615UL}},{{18446744073709551613UL},{18446744073709551615UL},{18446744073709551613UL}},{{18446744073709551615UL},{18446744073709551613UL},{18446744073709551615UL}},{{18446744073709551613UL},{18446744073709551615UL},{18446744073709551613UL}},{{18446744073709551615UL},{18446744073709551613UL},{18446744073709551615UL}}};
    uint32_t l_1817 = 0x49F1A0D6L;
    uint8_t ****l_1832 = (void*)0;
    uint8_t *****l_1833 = &l_1832;
    int64_t *l_1837 = &l_1703[0];
    int16_t l_1838 = 0xC239L;
    uint8_t *l_1842 = &g_1311;
    uint8_t ** const l_1841 = &l_1842;
    uint8_t ** const *l_1840 = &l_1841;
    uint8_t ** const **l_1839 = &l_1840;
    struct S0 ***l_1906 = (void*)0;
    uint64_t l_1907 = 0xFC5573F1E2E2DBFALL;
    uint64_t l_1929 = 18446744073709551606UL;
    union U4 *l_1978 = &g_421;
    int32_t l_2019[3];
    struct S0 *l_2038 = (void*)0;
    const struct S0 *l_2039 = &g_72.f0;
    int8_t l_2111 = 0xEAL;
    const uint16_t l_2115 = 0UL;
    int16_t l_2125 = (-6L);
    int32_t l_2133 = (-1L);
    const int16_t l_2235 = 0xC6C5L;
    const uint64_t l_2256 = 1UL;
    int64_t l_2284 = 0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1686[i] = &l_1687[1][0];
    for (i = 0; i < 2; i++)
        l_1703[i] = 0L;
    for (i = 0; i < 3; i++)
        l_2019[i] = (-3L);
    for (g_2 = (-19); (g_2 >= (-29)); --g_2)
    { 
        int32_t *l_5 = &g_6;
        int32_t **l_13[2][2][4] = {{{&l_5,&l_5,&l_5,&l_5},{&l_5,&l_5,&l_5,&l_5}},{{&l_5,&l_5,&l_5,&l_5},{&l_5,&l_5,&l_5,&l_5}}};
        struct S0 l_28 = {0x29L};
        int32_t *l_1231 = &g_2;
        int16_t l_1675 = 0x796DL;
        uint64_t *l_1676 = (void*)0;
        uint64_t *l_1677 = &g_1678[0][0];
        uint8_t l_1685 = 4UL;
        struct S0 *****l_1698 = (void*)0;
        uint64_t l_1704 = 18446744073709551608UL;
        int32_t l_1705[6] = {0x67DF8FC0L,0L,0L,0x67DF8FC0L,0L,0L};
        const union U5 l_1719 = {0x8BA4BD85E8400075LL};
        union U1 l_1748 = {0x78L};
        int32_t **l_1754[1];
        uint16_t l_1775 = 0xBCC9L;
        uint16_t l_1780 = 3UL;
        const int8_t l_1810 = 0L;
        int32_t *l_1811[3];
        uint32_t l_1820 = 0xC85251F9L;
        uint16_t l_1827 = 0xDA89L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1754[i] = &l_1751;
        for (i = 0; i < 3; i++)
            l_1811[i] = (void*)0;
        (*l_5) = (g_2 && 0x9C3D069F4981FF29LL);
    }
    (*g_513) = (*g_513);
    if ((0x77E8C8AA85B10841LL ^ (safe_sub_func_uint8_t_u_u((((**g_513) , (((*l_1833) = l_1832) == (((safe_lshift_func_uint16_t_u_s(((*g_1273) != (void*)0), 6)) >= (safe_unary_minus_func_int64_t_s((l_1838 = ((*l_1837) = ((g_602 <= (0x6A3EL > g_2)) <= 0xAFA2L)))))) , l_1839))) & g_938), (*g_15)))))
    { 
        uint32_t l_1855 = 0x1AB3CBA6L;
        int32_t l_1859 = (-9L);
        uint64_t *l_1860 = &g_1678[0][0];
        int16_t *l_1861 = &g_229[2][3][0];
        (***g_666) = (safe_div_func_uint64_t_u_u((((l_1753 , (safe_div_func_int16_t_s_s(((*l_1861) |= ((((*l_1860) &= (safe_add_func_int64_t_s_s((safe_add_func_int64_t_s_s((l_1753 , (safe_mod_func_uint8_t_u_u((((*g_1273) == (void*)0) || (((safe_lshift_func_int16_t_s_u(((*g_447) | (++l_1855)), 4)) == g_1858[0]) || l_1855)), (*l_44)))), l_1859)), l_1859))) , (void*)0) != &l_1703[1])), g_617[1][2]))) > g_658.f1) < 1L), 0x779BAECDF187D3C7LL));
    }
    else
    { 
        int64_t l_1885 = 1L;
        union U5 l_1909 = {18446744073709551614UL};
        const int32_t *l_1916 = &g_421.f2;
        int32_t l_1920 = 0x0A59BEFDL;
        int32_t l_1923 = 0L;
        int32_t l_1926 = 0xCE2581EAL;
        int32_t l_1927[7];
        int8_t l_1928 = 0L;
        struct S0 l_1937 = {-5L};
        int i;
        for (i = 0; i < 7; i++)
            l_1927[i] = 0xEDB31DC6L;
        for (g_296.f0 = (-13); (g_296.f0 >= (-11)); ++g_296.f0)
        { 
            uint8_t l_1881 = 0UL;
            struct S0 *l_1908[1];
            const int32_t * const l_1915[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1918 = 5L;
            int32_t l_1919 = 0xD90E88BEL;
            int32_t l_1921 = 0x8C24BF8CL;
            int32_t l_1922 = 0x88BE84A7L;
            int32_t l_1924 = 0x66724940L;
            int32_t l_1925[2][3][3] = {{{0xCADFD58BL,(-7L),0x783FD357L},{(-7L),0xCADFD58BL,0xCADFD58BL},{0x783FD357L,0xCADFD58BL,0xC07D0ABDL}},{{(-5L),(-7L),0x86615E67L},{0x783FD357L,0x783FD357L,0x86615E67L},{(-7L),(-5L),0xC07D0ABDL}}};
            union U5 * const *l_1947 = &g_591;
            union U5 * const **l_1946 = &l_1947;
            union U5 * const ** const *l_1945 = &l_1946;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1908[i] = (void*)0;
        }
    }
    for (g_206 = 14; (g_206 > 44); ++g_206)
    { 
        struct S0 *****l_1970 = (void*)0;
        uint8_t **l_1975[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_1842,&l_1842,&l_1842,&l_1842,&l_1842}};
        union U4 *l_1979[3];
        uint32_t *l_1985[2][7][5] = {{{&l_1788[3][0][0],&g_57,&g_1653,&g_131[3].f1,&l_1717.f1},{&l_1717.f1,&g_1653,&g_131[3].f3,&g_57,(void*)0},{&g_57,(void*)0,&l_1788[3][0][0],&g_57,&l_1717.f1},{&g_250[3].f1,&g_57,&g_250[3].f1,&g_250[3].f1,&g_57},{&l_1717.f1,&l_1788[3][0][0],&g_250[3].f1,&g_57,&g_131[3].f3},{(void*)0,&l_1717.f1,&l_1788[3][0][0],(void*)0,&g_57},{&g_131[3].f1,&g_57,&g_131[3].f3,&g_250[3].f1,&g_57}},{{(void*)0,&g_250[3].f1,&g_1653,&g_57,&g_1653},{&l_1717.f1,&l_1717.f1,&g_250[3].f1,&g_57,&g_57},{&g_250[3].f1,(void*)0,&l_1788[3][0][0],&g_250[3].f1,&l_1717.f1},{&g_57,&g_131[3].f1,&g_250[3].f1,(void*)0,&g_131[3].f1},{&l_1717.f1,(void*)0,(void*)0,&g_57,&g_57},{&l_1788[3][0][0],&l_1717.f1,&l_1788[3][0][0],&g_250[3].f1,&g_57},{&g_57,&g_250[3].f1,&g_131[3].f3,&g_57,&g_131[3].f1}}};
        int32_t l_2000 = 1L;
        union U5 *l_2003 = &g_761[2];
        int32_t l_2009 = 0x87319E7DL;
        int32_t l_2014 = 0xC8CAB58AL;
        int32_t l_2016 = 0x465682F5L;
        union U2 *l_2057 = &g_2058;
        union U1 l_2079 = {0xC2L};
        const struct S0 **l_2104 = &l_2039;
        int64_t l_2123 = (-1L);
        int32_t l_2142[5][3] = {{0x0E133F81L,0x0E133F81L,0x0E133F81L},{(-1L),0xF0232F2BL,(-1L)},{0x0E133F81L,0x0E133F81L,0x0E133F81L},{(-1L),0xF0232F2BL,(-1L)},{0x0E133F81L,0x0E133F81L,0x0E133F81L}};
        struct S0 *****l_2189 = &g_1700;
        int16_t l_2193 = 0x7E50L;
        uint16_t l_2194[5][6] = {{0x0F3AL,0xBB4FL,0UL,0xBB4FL,0x0F3AL,0UL},{0x0F3AL,0xBB4FL,0UL,0xBB4FL,0x0F3AL,0UL},{0x0F3AL,0xBB4FL,0UL,0xBB4FL,0x0F3AL,0UL},{0x0F3AL,0xBB4FL,0UL,0xBB4FL,0x0F3AL,0UL},{0x0F3AL,0xBB4FL,0UL,0xBB4FL,0x0F3AL,0UL}};
        int64_t **l_2230 = (void*)0;
        struct S0 *l_2268 = &g_671[5][2].f0;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1979[i] = &g_1459;
        for (l_1717.f3 = 0; (l_1717.f3 <= 47); l_1717.f3 = safe_add_func_uint32_t_u_u(l_1717.f3, 7))
        { 
            int32_t l_1966 = 1L;
            struct S0 *****l_1969 = &g_1700;
            union U2 ***l_2002[3];
            int32_t l_2010 = 0x801A9FCCL;
            int32_t l_2011 = 0x6F2AD115L;
            int32_t l_2012 = 0L;
            int32_t l_2013 = 6L;
            int32_t l_2017 = 0x7A7C9953L;
            int32_t l_2018 = 0x00954F55L;
            int32_t l_2020 = (-1L);
            int32_t l_2022 = (-1L);
            union U5 *l_2033 = &g_202;
            int16_t l_2047[7][7] = {{(-10L),(-10L),0x0E33L,0x41A8L,0L,0x5A20L,(-1L)},{3L,0L,0xC496L,0xC496L,0L,3L,0xA30DL},{6L,0x0E33L,0x09FFL,0xDDEEL,0L,0L,0xDDEEL},{(-5L),(-1L),(-5L),7L,0xA30DL,(-1L),(-5L)},{0x9438L,(-10L),(-1L),0x09FFL,(-1L),(-10L),0x9438L},{0xEA58L,0xC496L,(-5L),0xDC64L,7L,3L,7L},{(-10L),0x5A20L,0x5A20L,(-10L),0x436FL,6L,0x09FFL}};
            uint32_t ***l_2063 = &g_713;
            uint8_t ** const **l_2083[1][3];
            const int64_t l_2090 = (-1L);
            uint8_t l_2091[2];
            union U4 l_2092 = {{0x7CL}};
            uint16_t l_2201 = 2UL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_2002[i] = &g_638;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2083[i][j] = &l_1840;
            }
            for (i = 0; i < 2; i++)
                l_2091[i] = 0xE3L;
        }
        (*l_2268) = ((*g_1277) = (*l_2039));
        for (g_1545 = (-17); (g_1545 > 29); g_1545 = safe_add_func_uint32_t_u_u(g_1545, 1))
        { 
            uint32_t l_2271 = 0x8C6A53D0L;
            int32_t l_2290 = 0x818264D9L;
            if ((((l_2271 > (((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s((l_2194[2][2] > ((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0xCBL, (l_2271 < ((l_1753 , (g_6 != (safe_unary_minus_func_uint32_t_u(((*g_15) <= (-5L)))))) > 0L)))), (-1L))) && l_2194[0][0])))), (*g_15))) | l_2271) >= l_2194[3][5])) != g_1858[0]) < g_1311))
            { 
                uint32_t l_2285 = 0x41B6BA00L;
                l_2285--;
            }
            else
            { 
                for (g_1825 = 0; (g_1825 >= 5); g_1825 = safe_add_func_uint16_t_u_u(g_1825, 7))
                { 
                    return l_2142[1][0];
                }
            }
            l_2290 &= (***g_1042);
            for (g_247 = 0; (g_247 > 0); g_247 = safe_add_func_int8_t_s_s(g_247, 1))
            { 
                return g_1348[1];
            }
        }
    }
    return (**l_24);
}



static int32_t  func_7(int32_t * p_8, int8_t * p_9, uint16_t  p_10, int8_t * p_11, int32_t * p_12)
{ 
    uint64_t l_1680[4][7][5] = {{{0UL,1UL,9UL,0x6C4BD189125E0449LL,5UL},{1UL,0xAB3553116F495E8DLL,0xEFA3DD58E45F2477LL,0xAD7654BF348E8530LL,0xF875A9AE9FAD6D90LL},{0x71F713B33180DF06LL,18446744073709551609UL,9UL,5UL,18446744073709551609UL},{18446744073709551607UL,0x0BC8EB64C2E90405LL,0x41BB886B95042A82LL,5UL,0xC47E99C56A783669LL},{0xF725D508D2882646LL,18446744073709551609UL,0xE15929CA126B6905LL,18446744073709551609UL,0xF725D508D2882646LL},{18446744073709551615UL,1UL,0x5D81695CABEFF08ALL,0xC47E99C56A783669LL,18446744073709551612UL},{0xB7BFA417152A496DLL,1UL,18446744073709551612UL,0xB7BFA417152A496DLL,9UL}},{{5UL,18446744073709551612UL,9UL,1UL,18446744073709551612UL},{0x71F713B33180DF06LL,0xB7BFA417152A496DLL,18446744073709551615UL,9UL,0xF725D508D2882646LL},{18446744073709551612UL,0xE69FB3E11C34445ELL,0xC47E99C56A783669LL,0xAB3553116F495E8DLL,0xC47E99C56A783669LL},{0xF5DFA916162EC7C5LL,0xF5DFA916162EC7C5LL,0x877EF70373B6F835LL,18446744073709551615UL,18446744073709551609UL},{0x41BB886B95042A82LL,0xF875A9AE9FAD6D90LL,0xD650BD0A54B626DFLL,0xC47E99C56A783669LL,0xF875A9AE9FAD6D90LL},{18446744073709551609UL,18446744073709551612UL,0x0EE8A924E60EAF40LL,0x1EAEC43A0BC27771LL,5UL},{0xAD7654BF348E8530LL,0xF875A9AE9FAD6D90LL,9UL,18446744073709551607UL,18446744073709551612UL}},{{18446744073709551615UL,0xF5DFA916162EC7C5LL,1UL,5UL,0UL},{0xBFE37195BC978544LL,0xE69FB3E11C34445ELL,0xE69FB3E11C34445ELL,0xBFE37195BC978544LL,18446744073709551615UL},{18446744073709551609UL,0xB7BFA417152A496DLL,0xE15929CA126B6905LL,0xF5DFA916162EC7C5LL,0x6C4BD189125E0449LL},{0x41BB886B95042A82LL,18446744073709551612UL,0x3D35FDE528010FEFLL,18446744073709551615UL,0xAD7654BF348E8530LL},{0x6C4BD189125E0449LL,1UL,1UL,0xF5DFA916162EC7C5LL,5UL},{0xAB3553116F495E8DLL,1UL,0xEFA3DD58E45F2477LL,0xBFE37195BC978544LL,5UL},{0x71F713B33180DF06LL,18446744073709551609UL,5UL,5UL,18446744073709551609UL}},{{0xF875A9AE9FAD6D90LL,0x0BC8EB64C2E90405LL,18446744073709551615UL,18446744073709551607UL,0xC47E99C56A783669LL},{18446744073709551615UL,18446744073709551609UL,0xE15929CA126B6905LL,0x1EAEC43A0BC27771LL,0xB7BFA417152A496DLL},{18446744073709551615UL,0xAB3553116F495E8DLL,0x0BC8EB64C2E90405LL,0xC47E99C56A783669LL,1UL},{18446744073709551615UL,1UL,0UL,18446744073709551615UL,9UL},{0xF875A9AE9FAD6D90LL,0xBFE37195BC978544LL,9UL,0xAB3553116F495E8DLL,0xAB3553116F495E8DLL},{0x71F713B33180DF06LL,0xF725D508D2882646LL,0x71F713B33180DF06LL,9UL,18446744073709551615UL},{0xAB3553116F495E8DLL,0xE69FB3E11C34445ELL,18446744073709551615UL,1UL,0xC47E99C56A783669LL}}};
    union U2 l_1681 = {{-5L}};
    int i, j, k;
    (*p_12) = (((0x7978F0958AECA64ELL == l_1680[2][4][1]) , l_1681) , ((((*g_447) = l_1680[3][0][1]) == (*p_8)) , (((+(((safe_sub_func_int64_t_s_s(1L, l_1680[2][3][1])) , 0x9FBEL) > l_1680[2][4][1])) ^ p_10) != 0xF1204C5B8C4887D6LL)));
    return l_1680[2][4][1];
}



static struct S0  func_19(int32_t ** p_20, int32_t ** p_21, struct S0  p_22, union U4  p_23)
{ 
    union U5 l_1556 = {0UL};
    union U2 *****l_1564 = &g_1193;
    uint8_t *l_1566 = (void*)0;
    int32_t l_1567 = 1L;
    int32_t *l_1568 = &g_421.f2;
    int32_t *l_1569 = (void*)0;
    int32_t *l_1570 = (void*)0;
    int32_t *l_1571 = &g_671[5][2].f2;
    int32_t *l_1572 = (void*)0;
    int32_t *l_1573[1];
    uint32_t l_1574[4] = {18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL};
    int8_t l_1671[3][3] = {{(-5L),(-5L),(-5L)},{0x70L,0x70L,0x70L},{(-5L),(-5L),(-5L)}};
    struct S0 l_1674 = {0xB1L};
    int i, j;
    for (i = 0; i < 1; i++)
        l_1573[i] = (void*)0;
lbl_1575:
    l_1574[0] |= (((p_20 == (l_1556 , g_1557)) | (safe_rshift_func_int16_t_s_u(((((!0x70L) & (((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((l_1567 = ((&g_1193 != l_1564) < ((+5L) > p_23.f0.f0))))) > l_1556.f0), g_569.f1)) && 5L) <= p_22.f0)) , (void*)0) == &g_1015), g_761[0].f0))) , l_1567);
    for (g_206 = 0; (g_206 <= 3); g_206 += 1)
    { 
        const uint32_t l_1628 = 18446744073709551606UL;
        int32_t l_1629[3][1][6] = {{{0xDF0C5112L,1L,0x5445ACD4L,1L,0xDF0C5112L,(-5L)}},{{1L,0xDF0C5112L,(-5L),(-5L),0xDF0C5112L,1L}},{{1L,1L,0x0801E82DL,(-5L),1L,1L}}};
        struct S0 l_1643 = {6L};
        int i, j, k;
        (****g_1274) = p_23.f0;
        if (g_206)
            goto lbl_1575;
        for (g_421.f3 = 0; (g_421.f3 <= 2); g_421.f3 += 1)
        { 
            union U1 l_1621[2][6] = {{{6L},{6L},{6L},{6L},{6L},{6L}},{{6L},{6L},{6L},{6L},{6L},{6L}}};
            uint32_t ****l_1630 = &g_712[1][0];
            int32_t l_1632 = 0xCAE89967L;
            int32_t l_1634 = 0x7E5D80C4L;
            int32_t l_1637 = 0xA18B6E51L;
            int i, j;
            for (g_94 = 0; (g_94 <= 2); g_94 += 1)
            { 
                uint32_t l_1599 = 0x14389F58L;
                int32_t l_1600 = (-5L);
                uint32_t *****l_1631 = &l_1630;
                int64_t l_1633 = 0xB30C6D0A63ACCE09LL;
                int32_t l_1635 = 1L;
                int32_t l_1636 = 0xBC373390L;
                int32_t l_1638 = 1L;
                int32_t l_1639 = 0x2D0C265EL;
                uint8_t l_1640[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1640[i] = 0xA3L;
                for (g_202.f0 = 0; (g_202.f0 <= 2); g_202.f0 += 1)
                { 
                    uint16_t *l_1578 = &g_1107;
                    int32_t l_1587 = (-6L);
                    int64_t l_1588 = 0xB2416A73003414BELL;
                    int8_t *l_1594[5];
                    const int32_t l_1595 = 0L;
                    int32_t l_1596[4] = {9L,9L,9L,9L};
                    int16_t *l_1602 = &g_671[5][2].f1;
                    int16_t *l_1603 = &g_229[3][2][0];
                    struct S0 *l_1624 = &g_594;
                    struct S0 **l_1623 = &l_1624;
                    struct S0 ***l_1622[3][6] = {{&l_1623,&l_1623,&l_1623,&l_1623,&l_1623,&l_1623},{&l_1623,&l_1623,&l_1623,&l_1623,&l_1623,&l_1623},{&l_1623,&l_1623,&l_1623,&l_1623,&l_1623,&l_1623}};
                    const union U3 l_1627[7][6] = {{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}},{{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L},{5L},{0xD5F6C1E5L}}};
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_1594[i] = &g_1198;
                    l_1596[0] ^= (1UL <= ((l_1574[g_206] != (((--(*l_1578)) ^ (safe_add_func_int16_t_s_s((((safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(g_1348[g_421.f3], (l_1587 <= ((*l_1571) = ((*****l_1564) , l_1588))))), ((safe_rshift_func_int16_t_s_s((!(safe_rshift_func_int8_t_s_u((g_296.f0 |= (1UL || g_613)), 5))), g_1459.f0.f0)) != g_1062.f0))) , p_22.f0) >= g_1045), g_448))) > l_1595)) != 0xBFL));
                    l_1600 |= (0x47B1L > (l_1599 < 4L));
                    (*l_1571) = (p_22.f0 <= l_1599);
                    l_1629[2][0][3] ^= ((~(((*l_1603) |= g_825) || g_600)) || (safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(g_658.f1, (~(((safe_rshift_func_int16_t_s_s(g_658.f2, 14)) <= ((!p_22.f0) , ((*g_447) && (!(safe_div_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((((safe_add_func_uint16_t_u_u((g_938--), ((((l_1627[4][0] , p_23.f0.f0) != 0xBBDF5F373C07007FLL) ^ p_23.f0.f0) == g_57))) , g_6) == 3L) & 2L), l_1628)) & l_1621[1][5].f1), l_1587)))))) , g_1348[2])))), p_23.f0.f0)));
                    (****g_1274) = p_23.f0;
                }
                (*l_1631) = l_1630;
                for (g_296.f1 = 2; (g_296.f1 >= 0); g_296.f1 -= 1)
                { 
                    int i;
                    if (l_1574[g_296.f1])
                        break;
                }
                ++l_1640[1];
            }
            for (g_1278.f0 = 0; (g_1278.f0 >= 0); g_1278.f0 -= 1)
            { 
                return p_22;
            }
            if (g_1348[g_421.f3])
                continue;
            if (l_1628)
                break;
        }
        (*l_1571) = p_23.f0.f0;
        return l_1643;
    }
    for (g_658.f3 = (-2); (g_658.f3 >= 26); g_658.f3 = safe_add_func_uint32_t_u_u(g_658.f3, 5))
    { 
        uint32_t l_1648[3];
        struct S0 l_1649 = {0xFAL};
        int32_t l_1666 = 0L;
        union U4 **l_1669[5][4] = {{(void*)0,(void*)0,(void*)0,&g_1015},{&g_1015,&g_1015,&g_1015,(void*)0},{&g_1015,(void*)0,(void*)0,&g_1015},{(void*)0,(void*)0,&g_1015,(void*)0},{(void*)0,&g_1015,&g_1015,&g_1015}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_1648[i] = 0xF76BB46BL;
        for (p_22.f0 = (-24); (p_22.f0 < 10); p_22.f0 = safe_add_func_uint32_t_u_u(p_22.f0, 9))
        { 
            union U1 ** const *l_1650 = &g_513;
            union U1 ** const **l_1651 = (void*)0;
            union U1 ** const **l_1652 = &l_1650;
            int32_t l_1670 = 0xFFC6E6D5L;
            uint16_t *l_1672 = &g_1107;
            uint32_t l_1673 = 0x0C946B95L;
            g_1653 |= ((((-1L) ^ (((*l_1652) = (func_29(l_1648[0], p_23.f0.f0, l_1649) , l_1650)) != (void*)0)) && 0x00L) & 0xE22C7A68887B9763LL);
            if (l_1648[0])
                break;
            (*l_1571) = (safe_mul_func_int8_t_s_s(((((((*l_1672) = (safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((p_23.f0.f0 == ((safe_add_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u(((l_1666 |= ((*g_447) , (safe_lshift_func_uint16_t_u_s(1UL, 0)))) != ((((*g_514) , (safe_add_func_uint8_t_u_u(((void*)0 != l_1669[2][3]), (l_1670 && l_1648[1])))) && l_1670) <= p_23.f0.f0)), 0x2708L)) ^ l_1670), l_1670)) > 0xDB104739L)), 0xC2A5BADCL)), l_1671[2][2]))) | 0x84C9L) , p_23.f0) , g_1062.f0) | l_1648[2]), 1UL));
            l_1670 ^= l_1673;
        }
    }
    return l_1674;
}



static union U4  func_29(uint32_t  p_30, uint64_t  p_31, struct S0  p_32)
{ 
    uint64_t l_1549 = 7UL;
    uint16_t l_1552[1][1];
    union U4 l_1555 = {{-1L}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1552[i][j] = 0x0F77L;
    }
    ++l_1549;
    ++l_1552[0][0];
    return l_1555;
}



static uint32_t  func_33(int32_t ** p_34, int32_t * const  p_35, int32_t * p_36, uint8_t  p_37)
{ 
    uint32_t l_1232[4];
    int32_t l_1243 = 0x1D8F3373L;
    int16_t *l_1244 = &g_1146;
    int8_t *l_1245 = &g_296.f0;
    int8_t l_1246 = 0xF6L;
    int32_t l_1261[4][4] = {{0xD9CCB3DDL,0xD9CCB3DDL,(-10L),(-1L)},{0x3E7EC9C8L,0x485BF67FL,0x3E7EC9C8L,(-10L)},{0x3E7EC9C8L,(-10L),(-10L),0x3E7EC9C8L},{0xD9CCB3DDL,(-10L),(-1L),(-10L)}};
    int32_t l_1262 = 1L;
    const union U4 *l_1265 = &g_421;
    union U4 *l_1267 = &g_421;
    struct S0 *l_1272 = &g_594;
    struct S0 * const *l_1271 = &l_1272;
    struct S0 * const **l_1270 = &l_1271;
    struct S0 * const ***l_1269 = &l_1270;
    struct S0 * const ****l_1268 = &l_1269;
    int16_t l_1300 = (-9L);
    int64_t *l_1329 = &g_94;
    int32_t **l_1384 = &g_27;
    int8_t l_1387 = 0x48L;
    uint64_t l_1417 = 0xDD1D60425A4B0B30LL;
    union U5 l_1420 = {0UL};
    uint32_t l_1458 = 0xA93E74E1L;
    const uint8_t **l_1460 = (void*)0;
    int32_t l_1461 = 0xD08A7AC6L;
    int64_t l_1492 = (-6L);
    uint8_t l_1495 = 1UL;
    union U2 l_1502[2] = {{{4L}},{{4L}}};
    union U2 ***l_1503 = &g_638;
    uint32_t l_1531 = 1UL;
    union U1 *l_1533 = &g_296;
    uint8_t l_1547[2][5][7] = {{{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{0x02L,0x02L,0x02L,0x02L,0x02L,0x02L,0x02L},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{0x02L,0x02L,0x02L,0x02L,0x02L,0x02L,0x02L},{1UL,1UL,1UL,1UL,1UL,1UL,1UL}},{{0x02L,0x02L,0x02L,0x02L,0x02L,0x02L,0x02L},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{0x02L,0x02L,0x02L,0x02L,0x02L,0x02L,0x02L},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{0x02L,0x02L,0x02L,0x02L,0x02L,0x02L,0x02L}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1232[i] = 0x9508582DL;
lbl_1263:
    ++l_1232[0];
    if ((l_1246 &= (safe_lshift_func_int8_t_s_u(((*l_1245) = (safe_rshift_func_int16_t_s_u((0x36C3B729L != (safe_lshift_func_int16_t_s_s(((((*l_1244) |= (((l_1232[0] <= ((p_37 || l_1232[3]) >= (-7L))) != (((((safe_sub_func_int16_t_s_s((p_37 && g_569.f0), l_1243)) > p_37) != l_1243) > 247UL) , (**p_34))) || g_613)) > l_1232[3]) || l_1232[0]), 9))), g_1045))), 1))))
    { 
        struct S0 *l_1247 = &g_594;
        union U5 ***l_1249[7] = {&g_590[0],&g_590[0],&g_590[0],&g_590[0],&g_590[0],&g_590[0],&g_590[0]};
        union U5 ****l_1248 = &l_1249[6];
        int64_t *l_1254 = &g_718;
        int32_t * const ***l_1260 = &g_1042;
        int32_t * const ****l_1259 = &l_1260;
        int i;
        (*l_1247) = g_594;
        for (g_129.f0 = 0; (g_129.f0 <= 1); g_129.f0 += 1)
        { 
            int i;
            return l_1232[(g_129.f0 + 2)];
        }
        l_1262 = (((*l_1248) = (void*)0) == (((safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(0xAB9F53D948B59E2ALL, ((*l_1254) &= p_37))), ((*l_1245) &= (safe_mul_func_uint8_t_u_u((p_37 || ((l_1259 = l_1259) != &l_1260)), (l_1261[0][3] ^= (p_37 , g_658.f0))))))) || 0UL) , (void*)0));
        if (l_1243)
            goto lbl_1263;
    }
    else
    { 
        union U1 l_1264 = {0x5EL};
        const union U4 **l_1266 = &l_1265;
        int32_t l_1279 = 0x31327327L;
        const struct S0 *l_1323[1][7][2] = {{{&g_1278,&g_1278},{&g_1278,&g_1278},{&g_594,&g_594},{&g_1278,&g_1278},{&g_1278,&g_1278},{&g_1278,&g_594},{&g_594,&g_1278}}};
        union U5 l_1328[3][4][4] = {{{{18446744073709551615UL},{0x87D8A5165124427FLL},{18446744073709551615UL},{1UL}},{{18446744073709551606UL},{0x8869D47BE21C7719LL},{0x3D3522CAE8DC8376LL},{18446744073709551606UL}},{{0xAC88A41927CBFF82LL},{1UL},{18446744073709551615UL},{0x8869D47BE21C7719LL}},{{1UL},{0x87D8A5165124427FLL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0xAC88A41927CBFF82LL},{0xAC88A41927CBFF82LL},{0x3D3522CAE8DC8376LL},{0UL}},{{18446744073709551606UL},{0x5DB5161431C87ADBLL},{18446744073709551615UL},{0x8869D47BE21C7719LL}},{{18446744073709551615UL},{0x8869D47BE21C7719LL},{1UL},{18446744073709551615UL}},{{0xAC88A41927CBFF82LL},{0x8869D47BE21C7719LL},{0x87A8E52CE7777753LL},{0x8869D47BE21C7719LL}}},{{{0x8869D47BE21C7719LL},{0x5DB5161431C87ADBLL},{18446744073709551615UL},{0UL}},{{1UL},{0xAC88A41927CBFF82LL},{1UL},{18446744073709551615UL}},{{18446744073709551606UL},{0x87D8A5165124427FLL},{0x7251FE24A1F439E2LL},{0x8869D47BE21C7719LL}},{{18446744073709551606UL},{1UL},{1UL},{18446744073709551606UL}}}};
        union U3 l_1330 = {-10L};
        int32_t l_1347 = 0x4E71427BL;
        int32_t l_1350[5][6] = {{0x3A75BD80L,0L,1L,1L,0L,0x3A75BD80L},{0x3A75BD80L,0L,0x0E501CF0L,1L,0L,1L},{0x3A75BD80L,0xC4C18958L,0x3A75BD80L,1L,0xC4C18958L,0x0E501CF0L},{0x3A75BD80L,0L,1L,1L,0L,0x3A75BD80L},{0x3A75BD80L,0L,0x0E501CF0L,1L,0L,1L}};
        int32_t l_1351 = 0x031E4A5FL;
        int32_t **l_1385 = &g_45;
        union U2 l_1427 = {{0L}};
        uint64_t *l_1437 = &l_1420.f0;
        struct S0 ****l_1486 = (void*)0;
        struct S0 *****l_1485 = &l_1486;
        int32_t *l_1487 = &l_1350[2][3];
        int32_t *l_1488 = (void*)0;
        int32_t *l_1489 = &g_6;
        int32_t *l_1490 = &g_1348[1];
        int32_t *l_1491[2];
        int64_t l_1493 = 1L;
        int32_t l_1494 = 0xE5576E4FL;
        int16_t l_1529[7];
        union U5 *l_1546 = (void*)0;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1491[i] = &l_1461;
        for (i = 0; i < 7; i++)
            l_1529[i] = 6L;
        if ((((l_1264 , (((*l_1266) = l_1265) == (l_1264.f1 , l_1267))) | (l_1262 | ((g_1273 = l_1268) != (((l_1279 = (((l_1264.f0 > (**p_34)) & 0x5EL) >= 0xC1C682D9L)) <= l_1261[0][3]) , &l_1269)))) , 0x86F5F9F9L))
        { 
            int32_t l_1280 = (-1L);
            uint32_t l_1320 = 0xCDF0DDFCL;
            uint16_t l_1325 = 1UL;
            int64_t *l_1331 = &g_1053;
            int32_t l_1349 = (-3L);
            uint32_t *l_1397 = &l_1232[0];
            union U5 l_1398 = {5UL};
            int8_t l_1408 = 1L;
            union U4 l_1439[1][3] = {{{{0x8EL}},{{0x8EL}},{{0x8EL}}}};
            int i, j;
            if ((**p_34))
            { 
                int64_t l_1303 = 0x8F358090E5D8F424LL;
                union U1 l_1310[2][5] = {{{5L},{0x04L},{5L},{0x04L},{5L}},{{0x50L},{0x50L},{0x50L},{0x50L},{0x50L}}};
                struct S0 *l_1324 = &g_594;
                int32_t l_1326[1][2][2] = {{{0x45B9C358L,0x45B9C358L},{0x45B9C358L,0x45B9C358L}}};
                int i, j, k;
                if ((**p_34))
                { 
                    uint32_t l_1281 = 0xEAE51766L;
                    const uint64_t l_1307[5] = {0UL,0UL,0UL,0UL,0UL};
                    uint32_t l_1308 = 0x8476125CL;
                    uint32_t *l_1309 = &g_880;
                    int64_t **l_1332 = &l_1331;
                    uint32_t l_1334 = 0UL;
                    int32_t l_1335 = (-1L);
                    int32_t *l_1336 = &l_1261[3][1];
                    int32_t *l_1337 = &l_1280;
                    int32_t *l_1338 = &g_671[5][2].f2;
                    int32_t *l_1339 = (void*)0;
                    int32_t *l_1340 = (void*)0;
                    int32_t *l_1341 = &l_1335;
                    int32_t *l_1342 = &g_421.f2;
                    int32_t *l_1343 = &l_1326[0][0][0];
                    int32_t *l_1344 = &l_1326[0][0][1];
                    int32_t *l_1345 = (void*)0;
                    int32_t *l_1346[7];
                    uint32_t l_1352 = 0x8DB46CCBL;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1346[i] = &l_1326[0][0][0];
                    l_1281++;
                    (**p_34) = ((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((*l_1245) = ((*p_36) & (safe_add_func_uint64_t_u_u(((((*l_1309) = (safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s((g_954 && (safe_sub_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(l_1300, (safe_lshift_func_uint16_t_u_u(l_1303, l_1281)))), (l_1303 > (safe_unary_minus_func_uint8_t_u((safe_lshift_func_int16_t_s_u((0x2E44168F90217284LL & l_1307[1]), 13)))))))), g_594.f0)), l_1308))) , l_1310[1][4]) , l_1279), p_37)))), l_1310[1][4].f1)) , g_1311), 14)), 12)) >= 1UL);
                    if (g_594.f0)
                        goto lbl_1327;
lbl_1327:
                    l_1326[0][0][0] = ((safe_add_func_int32_t_s_s(((**p_34) |= ((l_1280 = (safe_rshift_func_int8_t_s_u(p_37, 1))) , (*p_36))), ((l_1325 = (((safe_mul_func_uint8_t_u_u(((g_1278.f0 & ((safe_rshift_func_int8_t_s_s(l_1320, (safe_mul_func_int16_t_s_s(g_658.f2, p_37)))) >= ((l_1320 , p_37) && 0L))) > (-1L)), g_16[0])) , l_1323[0][2][1]) == l_1324)) && 0x19AD015D6C029770LL))) >= 6UL);
                    l_1334 = (l_1328[2][2][1] , (((0xFFL > ((((**p_34) <= 1L) < (((l_1329 == (g_1333[0] = (l_1330 , ((*l_1332) = l_1331)))) , (void*)0) != (void*)0)) & l_1280)) >= l_1330.f3) & (-9L)));
                    l_1352++;
                }
                else
                { 
                    return p_37;
                }
            }
            else
            { 
                const int64_t l_1361[2][1] = {{0xEAFFC20B38870662LL},{0xEAFFC20B38870662LL}};
                uint8_t *l_1364 = &g_602;
                union U2 l_1375 = {{0xC1L}};
                int64_t **l_1378[3];
                uint16_t *l_1381 = &l_1325;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1378[i] = (void*)0;
                l_1350[4][1] ^= (safe_rshift_func_uint8_t_u_s((0xFE1275FCFFDCE2F4LL && ((0x5C9DL > (p_37 | (safe_mod_func_uint8_t_u_u((l_1330.f1 != (l_1361[0][0] ^ 0xC6B6L)), ((*l_1364) = (safe_lshift_func_int16_t_s_s(0xCB50L, 12))))))) <= l_1325)), 4));
                (**p_34) = (safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(0x4EF8L, (safe_add_func_uint16_t_u_u(g_1348[0], (safe_sub_func_int64_t_s_s(((*l_1331) &= ((l_1361[1][0] <= ((((safe_mul_func_uint8_t_u_u((l_1375 , ((safe_mul_func_uint8_t_u_u(((g_1333[0] = l_1329) != ((((safe_rshift_func_uint16_t_u_u((++(*l_1381)), 14)) , &p_35) == (l_1385 = l_1384)) , &g_247)), 0x00L)) < 6L)), p_37)) | g_1386) != l_1361[0][0]) != p_37)) ^ l_1387)), 0L)))))), 0x1321349BL));
                for (g_1386 = 0; (g_1386 > 26); ++g_1386)
                { 
                    return p_37;
                }
                (*p_34) = (*p_34);
                return (*g_447);
            }
            if (((g_880 || (-1L)) , (safe_add_func_uint32_t_u_u((++(*g_447)), (safe_sub_func_int16_t_s_s((p_37 > (+((*l_1397) = 4294967286UL))), (((*l_1245) ^= (0x51E5F878L <= ((0x0E5548AC054C0483LL || ((l_1398 , p_37) >= l_1350[2][3])) , l_1398.f0))) , p_37)))))))
            { 
                uint8_t l_1407[7][4] = {{0xAFL,0x85L,0x06L,0x06L},{0x92L,0x92L,0xAFL,0x06L},{1UL,0x85L,1UL,0xAFL},{1UL,0xAFL,0xAFL,1UL},{0x92L,0xAFL,0x06L,0xAFL},{0xAFL,0x85L,0x06L,0x06L},{0x92L,0x92L,0xAFL,0x06L}};
                union U2 ****l_1409 = &g_637[0][4][0];
                int32_t l_1410 = (-6L);
                int32_t l_1413 = 3L;
                int32_t l_1415 = 0x40E30871L;
                int32_t l_1416 = 0x3129A784L;
                int32_t * const ***l_1432 = &g_1042;
                int32_t * const ****l_1431 = &l_1432;
                int i, j;
                for (g_247 = 0; (g_247 > 13); g_247 = safe_add_func_int8_t_s_s(g_247, 3))
                { 
                    union U1 l_1406 = {8L};
                    int32_t l_1411[1];
                    int32_t *l_1412[2];
                    int64_t l_1414[3];
                    union U2 l_1430 = {{0x4DL}};
                    int32_t ***** const l_1433 = &g_665[0][0][5];
                    uint8_t *l_1438 = &l_1407[4][2];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1411[i] = 0x5136CF76L;
                    for (i = 0; i < 2; i++)
                        l_1412[i] = &l_1411[0];
                    for (i = 0; i < 3; i++)
                        l_1414[i] = 0L;
                    (**p_34) = (l_1410 = (safe_mul_func_int16_t_s_s((p_37 , ((+(safe_lshift_func_int8_t_s_s((l_1406 , l_1407[0][1]), 2))) & ((l_1408 , &g_637[0][5][0]) == (g_1193 = l_1409)))), 0x38BDL)));
                    l_1417++;
                    l_1262 = (l_1420 , ((**p_34) = (safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((*l_1438) ^= (safe_sub_func_uint16_t_u_u((l_1427 , (((safe_mod_func_int16_t_s_s(((((l_1430 , l_1431) != l_1433) < 1UL) == (safe_mul_func_int16_t_s_s(((~((*l_1329) = (&g_1386 != l_1437))) || (-1L)), p_37))), g_613)) >= (*g_447)) != g_569.f2)), g_600))), g_1107)), p_37))));
                }
                (*p_34) = (*p_34);
                l_1280 ^= (**p_34);
            }
            else
            { 
                struct S0 l_1440 = {0L};
                (****l_1269) = l_1440;
                for (g_296.f1 = 0; (g_296.f1 != 27); g_296.f1++)
                { 
                    const struct S0 **l_1443 = &l_1323[0][0][0];
                    (*l_1443) = l_1323[0][2][1];
                    if ((**p_34))
                        break;
                    if ((**p_34))
                        break;
                }
                (**p_34) = (*p_36);
            }
            for (g_658.f3 = 0; (g_658.f3 <= 3); g_658.f3 += 1)
            { 
                return p_37;
            }
        }
        else
        { 
            uint8_t * const l_1456 = &g_602;
            struct S0 l_1457[3][7][5] = {{{{1L},{0x7EL},{0xEBL},{-1L},{0x94L}},{{-1L},{0xC2L},{0xDBL},{1L},{-1L}},{{-1L},{0x48L},{7L},{0x99L},{-1L}},{{1L},{0xC2L},{7L},{6L},{6L}},{{0xDBL},{0x7EL},{0xDBL},{0x99L},{6L}},{{0x0DL},{0x19L},{0xEBL},{1L},{-1L}},{{0xDBL},{0x19L},{1L},{-1L},{-1L}}},{{{1L},{0x7EL},{0xEBL},{-1L},{0x94L}},{{-1L},{0xC2L},{0xDBL},{1L},{-1L}},{{-5L},{-1L},{-1L},{0xEBL},{7L}},{{6L},{0x58L},{-1L},{1L},{1L}},{{1L},{4L},{1L},{0xEBL},{1L}},{{0xC0L},{-1L},{-10L},{0xDBL},{7L}},{{1L},{-1L},{6L},{7L},{-1L}}},{{{6L},{4L},{-10L},{7L},{-1L}},{{-5L},{0x58L},{1L},{0xDBL},{-1L}},{{-5L},{-1L},{-1L},{0xEBL},{7L}},{{6L},{0x58L},{-1L},{1L},{1L}},{{1L},{4L},{1L},{0xEBL},{1L}},{{0xC0L},{-1L},{-10L},{0xDBL},{7L}},{{1L},{-1L},{6L},{7L},{-1L}}}};
            int32_t l_1462 = 1L;
            int32_t l_1467 = 0x689DA4D2L;
            int32_t l_1475 = 0xE3E803C6L;
            int32_t l_1476 = (-1L);
            int i, j, k;
            (**p_34) = (safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(g_1053, 0)), (safe_mod_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((((*l_1244) |= p_37) >= (((safe_add_func_uint8_t_u_u(p_37, 0x94L)) , (void*)0) != l_1456)), (((l_1457[2][4][3] , (void*)0) != (void*)0) > 0x21B6L))) <= 1UL), l_1458)) <= l_1457[2][4][3].f0), (*g_447)))));
            l_1462 = ((g_1459 , ((*l_1456) = ((((*l_1329) &= 0xA59F6FE03411D87ALL) & p_37) == (p_37 < ((*l_1437) = ((l_1420 , l_1460) != (void*)0)))))) > l_1461);
            for (g_247 = 0; (g_247 != (-24)); g_247 = safe_sub_func_uint8_t_u_u(g_247, 4))
            { 
                int32_t *l_1468 = &l_1261[3][2];
                int32_t *l_1469 = &l_1350[2][3];
                int32_t *l_1470 = &l_1461;
                int32_t *l_1471 = (void*)0;
                int32_t *l_1472 = &g_421.f2;
                int32_t *l_1473 = &g_72.f2;
                int32_t *l_1474[3];
                uint16_t l_1480 = 1UL;
                union U5 *l_1483 = (void*)0;
                union U5 **l_1484 = &g_591;
                int i;
                for (i = 0; i < 3; i++)
                    l_1474[i] = &l_1467;
                for (l_1330.f1 = 2; (l_1330.f1 > 11); l_1330.f1++)
                { 
                    if ((**p_34))
                        break;
                    return (*g_447);
                }
                --g_1477[0][0];
                for (g_296.f1 = 3; (g_296.f1 >= 0); g_296.f1 -= 1)
                { 
                    (*****l_1268) = l_1457[2][4][3];
                }
                (*l_1470) = ((**p_34) = ((l_1480 | (p_37 < (safe_mod_func_uint64_t_u_u((((l_1457[0][5][2] , l_1483) != ((*l_1484) = &l_1328[1][3][0])) == (&g_1274 != (l_1485 = (void*)0))), l_1476)))) || p_37));
            }
        }
        ++l_1495;
        if ((p_37 == (((****g_1274) , (((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((l_1502[0] , l_1503) == ((**l_1266) , (*g_1193))), 0)), (safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((*l_1487), 2UL)), g_718)))) <= g_1477[0][0]) >= 0x759040186F714FC6LL)) >= (**p_34))))
        { 
            uint32_t l_1516 = 0UL;
            int32_t ***l_1522 = &l_1385;
            uint16_t *l_1523 = &g_1107;
            uint16_t *l_1526 = &g_351;
            int64_t *l_1530 = &l_1492;
            (*l_1490) |= (safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_div_func_int64_t_s_s(((*l_1329) = l_1516), (+(safe_rshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s((l_1531 = (((*l_1522) = &l_1489) != (((*l_1530) = (((*l_1526) &= ((*l_1523)++)) && (((*l_1244) = g_1045) ^ (4294967295UL & (0x135E75C5FFF3349ELL < ((**l_1266) , (((*g_447) &= (safe_mul_func_int8_t_s_s((*l_1489), l_1529[2]))) , p_37))))))) , (void*)0))), g_16[0])) , p_37) , 1UL), 13))))), p_37)), p_37)), p_37));
            return p_37;
        }
        else
        { 
            union U1 * const l_1532[4] = {&g_296,&g_296,&g_296,&g_296};
            int32_t l_1544 = 6L;
            int i;
            l_1533 = l_1532[2];
            for (g_247 = 20; (g_247 >= 19); --g_247)
            { 
                union U5 l_1539 = {0UL};
                int32_t l_1543[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1543[i] = (-7L);
                for (l_1387 = (-25); (l_1387 >= 2); ++l_1387)
                { 
                    union U1 **l_1538 = &g_514;
                    uint16_t *l_1542[4][2] = {{&g_351,&g_351},{&g_351,&g_351},{&g_351,&g_351},{&g_351,&g_351}};
                    int i, j;
                    l_1544 = ((((*l_1538) = &g_296) == l_1532[2]) <= ((l_1539 , p_37) ^ (2L & (safe_lshift_func_uint16_t_u_s((((l_1543[1] = g_1107) & ((g_1459.f0.f0 && g_1459.f0.f0) , 0xE609L)) ^ p_37), p_37)))));
                    (**p_34) &= g_1545;
                    if ((*l_1490))
                        continue;
                    l_1546 = &l_1539;
                }
            }
        }
    }
    return l_1547[0][2][5];
}



static int32_t * const  func_38(const int32_t * p_39, int32_t * p_40, int32_t * const * p_41, int32_t ** p_42, int32_t ** const  p_43)
{ 
    union U2 l_51 = {{-1L}};
    int32_t *l_54 = (void*)0;
    int8_t *l_55 = (void*)0;
    uint32_t *l_56 = &g_57;
    int32_t l_724 = 6L;
    int32_t l_726 = (-9L);
    int32_t l_727 = 0xAA8D0A66L;
    int32_t l_729[4] = {0L,0L,0L,0L};
    int32_t l_730 = 0x6D1C3EB2L;
    union U3 l_757 = {0x1B1BE07FL};
    int32_t **l_785 = &l_54;
    int32_t l_799 = 0xB88F9A40L;
    union U1 ** const l_823 = &g_514;
    struct S0 *l_826 = &l_51.f0;
    const int32_t *l_871 = (void*)0;
    const int32_t **l_870 = &l_871;
    union U5 *l_907 = &g_761[0];
    int32_t l_921[3];
    int8_t l_952 = 0x80L;
    uint8_t **l_981 = (void*)0;
    uint32_t **l_1007 = &l_56;
    uint8_t l_1025[2][6] = {{255UL,0xB2L,255UL,0xB2L,255UL,0xB2L},{255UL,0xB2L,255UL,0xB2L,255UL,0xB2L}};
    uint16_t l_1055 = 65529UL;
    int32_t l_1091[2];
    int32_t l_1099 = 1L;
    union U4 l_1122[7][7][5] = {{{{{0x26L}},{{7L}},{{0x9EL}},{{-1L}},{{0x9EL}}},{{{1L}},{{1L}},{{0xA8L}},{{0xEBL}},{{0xF7L}}},{{{0x01L}},{{6L}},{{0x50L}},{{1L}},{{0x63L}}},{{{0xEBL}},{{0x10L}},{{0L}},{{-10L}},{{1L}}},{{{-1L}},{{6L}},{{0x49L}},{{0x86L}},{{7L}}},{{{0x8EL}},{{1L}},{{0xD2L}},{{0x8EL}},{{0xEBL}}},{{{0x42L}},{{7L}},{{0x01L}},{{7L}},{{1L}}}},{{{{0xA2L}},{{8L}},{{0xECL}},{{8L}},{{0xA2L}}},{{{7L}},{{0x86L}},{{0x50L}},{{-1L}},{{-1L}}},{{{0xB9L}},{{-4L}},{{0x8EL}},{{0xDEL}},{{-4L}}},{{{0x63L}},{{0x26L}},{{0x9DL}},{{0x86L}},{{-1L}}},{{{0xAEL}},{{0xDEL}},{{0L}},{{-1L}},{{0xA2L}}},{{{-1L}},{{0x25L}},{{7L}},{{0x63L}},{{1L}}},{{{8L}},{{0xF7L}},{{1L}},{{0xEBL}},{{0xEBL}}}},{{{{1L}},{{0x43L}},{{1L}},{{-6L}},{{7L}}},{{{0xB9L}},{{2L}},{{0xAEL}},{{0xC9L}},{{1L}}},{{{0xE1L}},{{-1L}},{{0xC0L}},{{0xE1L}},{{0x63L}}},{{{0L}},{{0xDEL}},{{0xAEL}},{{1L}},{{0xF7L}}},{{{0x42L}},{{0x01L}},{{1L}},{{0x26L}},{{0x9EL}}},{{{0xDEL}},{{0xC9L}},{{1L}},{{0xCDL}},{{1L}}},{{{0x50L}},{{7L}},{{0xC0L}},{{0xC0L}},{{7L}}}},{{{{-4L}},{{-5L}},{{1L}},{{0x8EL}},{{-1L}}},{{{-1L}},{{0x25L}},{{-1L}},{{0x01L}},{{0x50L}}},{{{-1L}},{{-1L}},{{5L}},{{0x46L}},{{0L}}},{{{-1L}},{{0x9DL}},{{0x21L}},{{-8L}},{{0xCEL}}},{{{-4L}},{{1L}},{{0xC9L}},{{0xAEL}},{{2L}}},{{{0x21L}},{{0x9EL}},{{0x79L}},{{-1L}},{{1L}}},{{{0xD2L}},{{-1L}},{{-1L}},{{0xD2L}},{{0x46L}}}},{{{{0x50L}},{{0x25L}},{{0x43L}},{{1L}},{{0x9EL}}},{{{1L}},{{0x10L}},{{0x46L}},{{-5L}},{{-1L}}},{{{0x25L}},{{-1L}},{{0x21L}},{{1L}},{{0x81L}}},{{{0L}},{{0x8EL}},{{1L}},{{0xD2L}},{{0x8EL}}},{{{0xCEL}},{{-1L}},{{-4L}},{{-1L}},{{-6L}}},{{{0x10L}},{{5L}},{{1L}},{{0xAEL}},{{1L}}},{{{-6L}},{{-6L}},{{-1L}},{{-8L}},{{0x9EL}}}},{{{{-5L}},{{0L}},{{0xECL}},{{0x46L}},{{-4L}}},{{{-8L}},{{1L}},{{0xCEL}},{{0x01L}},{{0x72L}}},{{{0L}},{{0L}},{{0x3FL}},{{0x8EL}},{{2L}}},{{{0xC0L}},{{-6L}},{{0x81L}},{{0xC0L}},{{-8L}}},{{{-1L}},{{5L}},{{-5L}},{{2L}},{{0x3AL}}},{{{0x50L}},{{-1L}},{{0x86L}},{{-1L}},{{0x50L}}},{{{5L}},{{0x8EL}},{{0xECL}},{{0x59L}},{{-1L}}}},{{{{1L}},{{-1L}},{{0xC0L}},{{0x25L}},{{-1L}}},{{{-4L}},{{0x10L}},{{0xB9L}},{{0x8EL}},{{-1L}}},{{{0x79L}},{{0x25L}},{{-4L}},{{0x49L}},{{0x50L}}},{{{-1L}},{{-1L}},{{5L}},{{-4L}},{{0x3AL}}},{{{-1L}},{{0x9EL}},{{0x63L}},{{-8L}},{{-8L}}},{{{0x46L}},{{1L}},{{0x46L}},{{0xEEL}},{{2L}}},{{{1L}},{{0x9DL}},{{0x79L}},{{7L}},{{0x72L}}}}};
    int32_t l_1145 = 0x566A98F9L;
    int32_t *****l_1156[3];
    union U5 ****l_1158 = (void*)0;
    union U5 *****l_1157 = &l_1158;
    union U2 ****l_1191 = &g_637[0][5][0];
    int8_t *l_1225 = &l_1122[6][1][1].f3;
    int8_t l_1228 = (-1L);
    uint16_t *l_1229 = (void*)0;
    uint16_t *l_1230[2][6][2];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_921[i] = 0x056FEB51L;
    for (i = 0; i < 2; i++)
        l_1091[i] = 0x46FC4006L;
    for (i = 0; i < 3; i++)
        l_1156[i] = &g_665[6][1][0];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
                l_1230[i][j][k] = &l_1055;
        }
    }
    (*p_42) = ((*p_43) = func_46(l_51, func_52(((*l_56) = (((((*p_42) = l_54) == (void*)0) , l_51.f0.f0) ^ (l_55 != l_55)))), g_421, g_202));
    if (l_51.f0.f0)
    { 
        int32_t *****l_667 = (void*)0;
        l_667 = (g_664[0][1][0] = g_664[3][1][0]);
    }
    else
    { 
        union U2 *l_670[2][1][5];
        int32_t l_674 = 0L;
        union U3 **l_678 = &g_249;
        union U3 *l_717 = &g_250[3];
        int32_t l_725[7];
        struct S0 l_743 = {-3L};
        union U5 **l_782[2][4];
        const struct S0 l_805 = {-2L};
        uint8_t l_824 = 0xD8L;
        int8_t l_828 = 0x48L;
        int32_t l_840 = (-1L);
        int16_t l_867 = 0x9407L;
        union U5 ***l_899 = &g_590[0];
        union U5 ****l_898 = &l_899;
        uint8_t l_915 = 0x8AL;
        int64_t l_922 = 0xCDBF51F1E7AFE5B4LL;
        uint32_t l_935 = 4UL;
        int8_t l_953[5][3][3] = {{{(-2L),0xCDL,8L},{(-2L),(-1L),7L},{(-1L),(-1L),0xCDL}},{{7L,(-2L),7L},{0x3EL,(-1L),8L},{(-3L),(-1L),0x6BL}},{{(-1L),(-2L),0xE1L},{0xACL,(-1L),(-1L)},{(-1L),(-1L),(-1L)}},{{(-3L),0xCDL,(-1L)},{0x3EL,(-1L),(-1L)},{7L,0x6BL,0xE1L}},{{(-1L),(-1L),0x6BL},{(-2L),0xCDL,8L},{(-2L),(-1L),7L}}};
        uint8_t l_958[5] = {0xC3L,0xC3L,0xC3L,0xC3L,0xC3L};
        uint8_t *l_962 = &g_602;
        uint8_t **l_961 = &l_962;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_670[i][j][k] = &g_671[5][2];
            }
        }
        for (i = 0; i < 7; i++)
            l_725[i] = 3L;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_782[i][j] = &g_591;
        }
        for (g_202.f0 = (-5); (g_202.f0 < 26); g_202.f0++)
        { 
            int32_t l_677[4][2][2] = {{{0L,0xF997343DL},{0L,0L}},{{0L,0xF997343DL},{0L,0L}},{{0L,0xF997343DL},{0L,0L}},{{0L,0xF997343DL},{0L,0L}}};
            int16_t *l_679 = &g_671[5][2].f1;
            int32_t l_680 = 0L;
            uint64_t *l_681 = &g_72.f3;
            int32_t l_682 = (-1L);
            int32_t l_728 = 0xF412388EL;
            int32_t l_731 = 0x1F6B6FDCL;
            int32_t l_732 = 0L;
            int32_t l_733 = (-4L);
            int32_t l_734 = (-1L);
            int32_t l_735 = 0L;
            int32_t l_736 = 1L;
            int32_t l_737 = 0xDD96C110L;
            int32_t l_738 = 8L;
            union U2 l_745 = {{0x73L}};
            uint32_t l_750 = 18446744073709551615UL;
            union U4 l_758[4] = {{{0x27L}},{{0x27L}},{{0x27L}},{{0x27L}}};
            struct S0 **l_827 = &l_826;
            int i, j, k;
            l_670[1][0][4] = &l_51;
            l_682 = (safe_sub_func_uint64_t_u_u((((*l_681) = (((l_51.f0.f0 == (l_674 & ((safe_mul_func_uint8_t_u_u(l_677[0][0][1], (((void*)0 == l_678) == (l_680 = ((*l_679) = l_677[0][0][1]))))) ^ l_677[0][0][1]))) <= g_16[0]) <= l_677[0][1][1])) > (-1L)), l_677[2][1][1]));
            for (g_57 = 0; (g_57 <= 0); g_57 += 1)
            { 
                uint8_t l_683 = 0xCBL;
                int32_t **l_693 = &g_45;
                int32_t l_719[3];
                union U2 l_762 = {{0xA4L}};
                uint8_t l_802 = 0xDBL;
                union U1 *l_819 = (void*)0;
                union U1 *l_822 = &g_296;
                int i;
                for (i = 0; i < 3; i++)
                    l_719[i] = 0xD8490866L;
                for (g_104 = 0; (g_104 <= 0); g_104 += 1)
                { 
                    int32_t *l_686 = &l_682;
                    int8_t *l_694 = &g_421.f3;
                    int8_t *l_695 = (void*)0;
                    int8_t *l_696 = &g_296.f1;
                    int8_t *l_697 = (void*)0;
                    int8_t *l_698 = &g_16[0];
                    uint8_t *l_716 = &g_602;
                    int32_t *l_720 = &g_6;
                    int32_t *l_721 = (void*)0;
                    int32_t *l_722 = &l_719[1];
                    int32_t *l_723[2];
                    uint32_t l_739[4];
                    struct S0 *l_742[4][6] = {{&l_51.f0,(void*)0,(void*)0,&l_51.f0,&l_51.f0,(void*)0},{&l_51.f0,&l_51.f0,(void*)0,(void*)0,&l_51.f0,&l_51.f0},{&l_51.f0,(void*)0,(void*)0,&l_51.f0,&l_51.f0,(void*)0},{&l_51.f0,&l_51.f0,(void*)0,(void*)0,&l_51.f0,&l_51.f0}};
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_723[i] = &l_682;
                    for (i = 0; i < 4; i++)
                        l_739[i] = 0x84CB379CL;
                    l_683++;
                    l_686 = (*p_42);
                    g_718 ^= ((*p_40) = (safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((g_229[5][2][0] ^ ((l_682 ^= ((*l_698) |= (l_674 < ((void*)0 == l_693)))) , (safe_rshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((g_351--), (safe_mul_func_int8_t_s_s(((((~((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u(((((((*l_716) = ((g_712[1][0] != &g_713) && (safe_add_func_int16_t_s_s(((((g_594 , &g_514) == (void*)0) || 0xFF8ACF6DL) != 1UL), 0xF927L)))) , 0UL) ^ g_57) <= l_682) <= l_677[3][0][0]), l_682)), l_674)) == 0xD8CE2368F9350378LL)) , &g_250[3]) == l_717) == 0xD0EE0611L), l_677[0][1][0])))) >= 0x58L), 1)))), g_569.f0)), l_674)));
                    --l_739[0];
                    l_743 = g_594;
                }
                if ((safe_unary_minus_func_uint64_t_u(((l_745 , g_2) != (((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((l_743.f0 == l_750), ((safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((g_658.f2 || 0UL), ((safe_add_func_uint8_t_u_u(l_677[0][0][1], l_731)) > l_719[1]))), g_569.f3)) && (*g_447)))), l_725[4])) && g_613) == l_682)))))
                { 
                    union U5 *l_759 = (void*)0;
                    union U5 *l_760 = &g_761[0];
                    union U4 l_763 = {{0x13L}};
                    union U5 *l_764[2];
                    union U5 *l_765 = (void*)0;
                    union U5 *l_766 = &g_761[0];
                    uint32_t l_771[3][6][5] = {{{0UL,0x1F9565CAL,0UL,0x7560464EL,4294967295UL},{0xA95F48C9L,4294967290UL,4294967295UL,4294967295UL,4294967290UL},{4294967287UL,0xE0EA15B5L,4294967286UL,8UL,4294967295UL},{0UL,6UL,0x567FF729L,0x9CE753B2L,0xE8F94FF3L},{0xE0EA15B5L,0x80B5C6D7L,4294967295UL,1UL,1UL},{0UL,0xD49F5F37L,0UL,1UL,0UL}},{{4294967287UL,4294967286UL,0x7560464EL,0xE0EA15B5L,0x9F756439L},{0xA95F48C9L,0x9CE753B2L,1UL,0x567FF729L,4294967295UL},{0UL,0x9F756439L,0x7560464EL,0x9F756439L,0UL},{4294967290UL,0xE9A76665L,0UL,6UL,0x567FF729L},{8UL,4294967295UL,4294967295UL,0UL,0UL},{0xA3E4CC66L,0UL,0x567FF729L,0xE9A76665L,0x567FF729L}},{{0UL,0UL,4294967286UL,4294967295UL,0UL},{0x567FF729L,0xE8F94FF3L,4294967295UL,1UL,4294967295UL},{0x7560464EL,0x8CB50BDDL,0UL,0x80B5C6D7L,0x9F756439L},{4294967295UL,0xE8F94FF3L,0xE8F94FF3L,4294967295UL,0UL},{4294967295UL,0UL,4294967295UL,0UL,1UL},{4294967295UL,0UL,4294967295UL,0xA3E4CC66L,0xE8F94FF3L}}};
                    uint8_t *l_772 = &l_683;
                    uint64_t l_773 = 18446744073709551610UL;
                    uint16_t *l_774[4] = {&g_206,&g_206,&g_206,&g_206};
                    int32_t l_775 = 0x14ADE800L;
                    struct S0 *l_776[3];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_764[i] = &g_761[0];
                    for (i = 0; i < 3; i++)
                        l_776[i] = &g_594;
                    (*l_693) = (*p_42);
                    (*p_43) = func_46((l_674 , l_762), l_757, l_763, ((*l_766) = (*g_591)));
                    l_775 ^= (((g_448 , (g_206 = (((l_680 ^= l_763.f0.f0) , (safe_mul_func_uint8_t_u_u((l_773 = (((*l_772) = (g_57 , (safe_mul_func_int16_t_s_s((g_658.f3 | (1UL == ((g_658.f0 == ((l_771[1][0][2] ^ 0x2FFD5D94A892288ALL) ^ g_658.f3)) <= l_743.f0))), 0xACD5L)))) == 253UL)), l_757.f0))) | 0xBFL))) , (*p_39)) | (*g_447));
                    g_72.f0 = l_743;
                }
                else
                { 
                    int32_t *l_777 = (void*)0;
                    union U5 ***l_783 = &g_590[0];
                    int32_t ***l_784[3];
                    int8_t *l_786[4][1][3] = {{{&g_16[0],&g_16[0],&l_743.f0}},{{&g_594.f0,&l_743.f0,&l_743.f0}},{{&l_743.f0,&l_745.f0.f0,&l_743.f0}},{{&g_594.f0,&l_745.f0.f0,&g_594.f0}}};
                    struct S0 *l_787[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_784[i] = &l_693;
                    for (i = 0; i < 3; i++)
                        l_787[i] = &g_594;
                    (*l_693) = ((l_745.f0 = g_594) , l_777);
                    l_735 = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_782[0][3] != ((*l_783) = &g_591)), 0L)), (g_72.f0.f0 = ((&p_39 != (l_785 = &p_40)) & g_16[0]))));
                    l_51.f0 = g_594;
                }
                if (l_725[6])
                    continue;
                if (l_725[4])
                    break;
                for (l_731 = 0; (l_731 <= 0); l_731 += 1)
                { 
                    uint32_t l_788 = 0x988C5963L;
                    l_788 ^= l_725[4];
                    return (*p_43);
                }
                for (l_682 = 0; (l_682 <= 0); l_682 += 1)
                { 
                    uint8_t l_800 = 0UL;
                    int32_t *l_801 = &l_737;
                    struct S0 *l_806 = (void*)0;
                    struct S0 *l_807 = &l_51.f0;
                    union U2 l_815[6][6] = {{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}},{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}},{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}},{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}},{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}},{{{0x1FL}},{{-9L}},{{0x1FL}},{{0x1FL}},{{-9L}},{{0x1FL}}}};
                    union U1 **l_820 = (void*)0;
                    union U1 **l_821 = &l_819;
                    int i, j, k;
                    (*p_40) = ((g_421 , ((safe_add_func_uint64_t_u_u(((*l_681) = (l_800 = (safe_add_func_int8_t_s_s((((&g_638 == (void*)0) != (safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((0UL > (safe_mod_func_uint32_t_u_u(l_743.f0, (*g_447)))), (-9L))), g_229[3][3][2]))) > l_799), l_725[4])))), 0xBE97F88745E4965FLL)) , 18446744073709551615UL)) , (-10L));
                    if (l_719[1])
                        break;
                    --l_802;
                    (*l_807) = l_805;
                    g_825 = (((safe_add_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((!(((((&g_591 == (l_815[2][0] , (void*)0)) < (0xE8L <= ((((safe_mul_func_uint16_t_u_u((((*l_801) || (((((!(l_725[4] = (((*l_821) = (((g_658.f2 , (l_677[0][0][1] , 6UL)) == l_725[4]) , l_819)) != l_822))) > (*l_801)) & (*g_447)) && (*g_447)) < 0x17C1L)) == 18446744073709551615UL), 0L)) || (-1L)) , l_51) , 0x8CL))) , l_823) != l_823) , 254UL)), 0x08L)) & l_824) < 8UL), 0xFBL)) <= 0L) > 0UL);
                }
            }
            for (g_460 = 0; (g_460 <= 0); g_460 += 1)
            { 
                (*p_40) &= l_677[0][0][1];
                if ((*p_39))
                    break;
            }
            (*l_827) = l_826;
        }
        for (g_421.f2 = 0; (g_421.f2 <= 1); g_421.f2 += 1)
        { 
            int32_t *l_829 = &l_727;
            uint16_t *l_839[5][1];
            struct S0 l_844[7] = {{0x08L},{0x08L},{0x08L},{0x08L},{0x08L},{0x08L},{0x08L}};
            union U2 l_860[1][5][3] = {{{{{0xBAL}},{{0xBAL}},{{0L}}},{{{0xF1L}},{{0L}},{{0L}}},{{{0L}},{{0xA3L}},{{-1L}}},{{{0xF1L}},{{0xA3L}},{{0xF1L}}},{{{0xBAL}},{{0L}},{{-1L}}}}};
            int32_t l_878 = 0L;
            int32_t l_879 = (-5L);
            union U5 *l_908 = (void*)0;
            uint8_t *l_910 = &g_460;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_839[i][j] = &g_206;
            }
        }
        for (g_129.f3 = 0; (g_129.f3 <= 3); g_129.f3 += 1)
        { 
            int32_t l_916 = 0x28FF7CEAL;
            union U2 l_918 = {{0x5AL}};
            int32_t l_931 = 0L;
            int32_t l_932 = 0x71BDBD70L;
            int32_t l_933 = 4L;
            int32_t l_934[6] = {0x88A8F256L,0x88A8F256L,0x88A8F256L,0x88A8F256L,0x88A8F256L,0x88A8F256L};
            int64_t l_957 = (-10L);
            int i;
            if ((*p_40))
                break;
            for (l_757.f1 = 0; (l_757.f1 <= 3); l_757.f1 += 1)
            { 
                union U2 l_917[7][3][4] = {{{{{0x0AL}},{{0x92L}},{{0x92L}},{{0x0AL}}},{{{0x0AL}},{{-7L}},{{0x73L}},{{-4L}}},{{{0x31L}},{{0x0AL}},{{0x0AL}},{{-1L}}}},{{{{0x4EL}},{{3L}},{{0x4EL}},{{-1L}}},{{{0x0AL}},{{0x0AL}},{{0x31L}},{{-4L}}},{{{0x73L}},{{-7L}},{{0x0AL}},{{0x0AL}}}},{{{{0x92L}},{{0x92L}},{{0x0AL}},{{0x4EL}}},{{{0x73L}},{{0xA9L}},{{0x31L}},{{-7L}}},{{{0x0AL}},{{0x31L}},{{0x4EL}},{{0x31L}}}},{{{{0x4EL}},{{0x31L}},{{0x0AL}},{{-7L}}},{{{0x31L}},{{0xA9L}},{{0x73L}},{{0x4EL}}},{{{0x0AL}},{{0x92L}},{{0x92L}},{{0x0AL}}}},{{{{0x0AL}},{{-7L}},{{0x73L}},{{-4L}}},{{{0x31L}},{{0x0AL}},{{0x0AL}},{{-1L}}},{{{0x4EL}},{{3L}},{{0x4EL}},{{-1L}}}},{{{{0x0AL}},{{0x0AL}},{{0x31L}},{{-4L}}},{{{0x73L}},{{-7L}},{{0x0AL}},{{0x0AL}}},{{{0x92L}},{{0x92L}},{{0x0AL}},{{0x4EL}}}},{{{{0x73L}},{{0xA9L}},{{0x31L}},{{-7L}}},{{{0x0AL}},{{0x31L}},{{0x4EL}},{{0x31L}}},{{{0x4EL}},{{0x31L}},{{0x0AL}},{{-7L}}}}};
                int32_t *l_923 = &l_51.f2;
                int32_t *l_924 = &l_799;
                int32_t *l_925 = (void*)0;
                int32_t *l_926 = &l_729[0];
                int32_t *l_927 = (void*)0;
                int32_t *l_928 = &g_671[5][2].f2;
                int32_t *l_929 = &l_724;
                int32_t *l_930[2][7] = {{(void*)0,(void*)0,&l_674,&l_730,&l_674,(void*)0,(void*)0},{(void*)0,&l_674,&l_730,&l_674,(void*)0,(void*)0,&l_674}};
                uint32_t l_941 = 1UL;
                int16_t l_955 = 0xDBA6L;
                int16_t l_956[7];
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_956[i] = 2L;
                (*p_40) = (safe_sub_func_int16_t_s_s((l_915 < l_916), ((l_917[2][1][2] , l_918) , (safe_div_func_uint8_t_u_u(0UL, l_921[2])))));
                ++l_935;
                if (l_916)
                { 
                    g_938--;
                }
                else
                { 
                    struct S0 * const l_944 = (void*)0;
                    const int32_t l_949[1][6] = {{0x0DBA9934L,8L,0x0DBA9934L,0x0DBA9934L,8L,0x0DBA9934L}};
                    union U5 l_950 = {0UL};
                    const union U4 l_951[5] = {{{0x07L}},{{0x07L}},{{0x07L}},{{0x07L}},{{0x07L}}};
                    int i, j;
                    if (l_941)
                        break;
                    (*p_43) = ((safe_mul_func_int8_t_s_s((l_944 == (((safe_unary_minus_func_int32_t_s((safe_rshift_func_uint8_t_u_s(((+(((l_949[0][4] >= (l_950 , (&g_613 != &g_613))) , (l_725[4] & g_825)) > (-7L))) <= 2UL), l_867)))) , l_951[3]) , &g_594)), l_918.f0.f0)) , (void*)0);
                    (*l_926) |= 0L;
                }
                l_958[1]++;
                for (l_824 = 0; (l_824 <= 3); l_824 += 1)
                { 
                    uint8_t ***l_963 = &l_961;
                    uint16_t *l_972 = (void*)0;
                    uint16_t *l_973 = &g_825;
                    uint16_t *l_979 = &g_206;
                    uint16_t *l_980 = &g_351;
                    int i, j, k;
                    (*l_678) = &g_129;
                    (*l_963) = l_961;
                    (*l_929) ^= ((g_229[g_129.f3][g_129.f3][l_824] == ((*l_980) = ((*l_979) |= (safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((g_658.f1 ^ g_569.f3), (((((safe_rshift_func_uint16_t_u_u((--(*l_973)), 2)) || (((l_840 = l_824) ^ (g_229[3][3][2] && g_229[g_129.f3][g_129.f3][l_824])) > ((!(safe_div_func_int64_t_s_s(g_761[0].f0, 0xF70A583F29459C4ALL))) != 1UL))) || l_922) <= g_613) & l_824))), 0x8AL))))) != 0x65L);
                    (*l_924) &= (l_981 != (*l_963));
                }
            }
        }
    }
    (*p_40) = ((((0x50C5L >= ((*l_907) , (safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((safe_sub_func_uint16_t_u_u(((g_250[1] , (**g_638)) , ((safe_rshift_func_int16_t_s_u(0x90CEL, 11)) || (((safe_lshift_func_int16_t_s_u((g_247 < (0UL == l_726)), 1)) || g_569.f3) || (*g_447)))), g_617[4][1])) , g_718) | g_94), (*p_39))), g_761[0].f0)), l_729[1])))) | g_761[0].f0) <= g_602) & g_104);
    for (l_730 = 3; (l_730 >= 0); l_730 -= 1)
    { 
        union U3 l_998 = {9L};
        int32_t l_999 = 0xEAC7EDA3L;
        uint16_t *l_1000 = &g_825;
        union U1 l_1003 = {-4L};
        uint32_t **l_1008[6];
        uint32_t * const *l_1010 = &l_56;
        union U4 **l_1016 = &g_1015;
        int32_t l_1052 = (-3L);
        int32_t l_1054[2];
        struct S0 l_1058 = {0xDFL};
        int16_t l_1126 = 0xC990L;
        union U2 l_1159[2][3][3] = {{{{{0xB0L}},{{-1L}},{{-1L}}},{{{-1L}},{{-1L}},{{-1L}}},{{{0xB0L}},{{-1L}},{{-1L}}}},{{{{-1L}},{{-1L}},{{-1L}}},{{{0xB0L}},{{-1L}},{{-1L}}},{{{-1L}},{{-1L}},{{-1L}}}}};
        union U4 l_1164 = {{1L}};
        uint8_t ***l_1182[6] = {&l_981,(void*)0,(void*)0,&l_981,(void*)0,(void*)0};
        const union U5 l_1185 = {18446744073709551615UL};
        union U2 *****l_1192[2];
        int64_t *l_1194 = &g_1053;
        int64_t *l_1195 = &g_718;
        uint32_t l_1196 = 1UL;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1008[i] = &l_56;
        for (i = 0; i < 2; i++)
            l_1054[i] = 0x829F2F6DL;
        for (i = 0; i < 2; i++)
            l_1192[i] = &l_1191;
    }
    (*p_40) &= ((safe_sub_func_int16_t_s_s((-1L), (g_938 = (safe_sub_func_int16_t_s_s(((*g_447) , g_954), (safe_rshift_func_uint8_t_u_s(((((*l_1225) = g_643) < 1UL) <= (safe_mul_func_uint8_t_u_u(g_569.f1, l_1228))), g_658.f2))))))) > g_600);
    return (*p_43);
}



static int32_t * func_46(union U2  p_47, union U3  p_48, union U4  p_49, const union U5  p_50)
{ 
    const int32_t l_428 = 0x02F5DB60L;
    int32_t **l_432 = (void*)0;
    int32_t ***l_435 = (void*)0;
    int32_t ****l_434 = &l_435;
    int32_t l_502 = 0xB2863BA7L;
    uint8_t l_503 = 0xF6L;
    uint16_t l_572 = 0x42CDL;
    struct S0 *l_593[2][7][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_594,&g_594,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_594,&g_594,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_594,&g_594,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_594,&g_594,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_594,&g_594,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_594,&g_594,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_594,&g_594,(void*)0,(void*)0}}};
    struct S0 **l_592[3][6] = {{(void*)0,&l_593[1][6][2],(void*)0,&l_593[0][2][4],&l_593[0][2][4],(void*)0},{&l_593[0][2][4],&l_593[0][2][4],&l_593[0][2][4],&l_593[0][2][4],&l_593[0][2][4],&l_593[0][2][4]},{&l_593[0][2][4],&l_593[1][6][2],&l_593[0][2][4],&l_593[0][2][4],&l_593[1][6][2],&l_593[0][2][4]}};
    struct S0 **l_595 = &l_593[0][3][1];
    int32_t l_626[6];
    union U2 *l_628[1][6] = {{&g_72,&g_72,&g_72,&g_72,&g_72,&g_72}};
    union U2 **l_627 = &l_628[0][1];
    union U2 ***l_642 = &g_638;
    int64_t l_648 = 0xF8CA4A355F0E2775LL;
    const union U3 *l_657 = &g_658;
    int32_t *l_662 = &l_626[3];
    int32_t *l_663 = (void*)0;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_626[i] = (-1L);
lbl_512:
    for (g_104 = 0; (g_104 != 11); g_104++)
    { 
        union U2 *l_425[3][4] = {{&g_72,&g_72,&g_72,&g_72},{&g_72,&g_72,&g_72,&g_72},{&g_72,&g_72,&g_72,&g_72}};
        union U2 **l_424 = &l_425[0][3];
        int32_t l_426 = (-2L);
        const union U1 l_427 = {0x2EL};
        union U4 l_431 = {{-6L}};
        uint32_t *l_446 = (void*)0;
        int8_t l_498 = (-9L);
        int32_t *l_506 = &g_2;
        int i, j;
        (*l_424) = &g_72;
        for (g_206 = 0; (g_206 <= 2); g_206 += 1)
        { 
            int64_t l_433[7] = {0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL,0x7AAECDD51217C7FCLL};
            int32_t *****l_436 = &l_434;
            int32_t l_497[1];
            int32_t *l_500 = &l_431.f2;
            int32_t *l_501[3][7];
            int i, j;
            for (i = 0; i < 1; i++)
                l_497[i] = 0L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 7; j++)
                    l_501[i][j] = &g_72.f2;
            }
            if (p_47.f0.f0)
                break;
        }
        return l_506;
    }
    for (p_49.f3 = 4; (p_49.f3 < 20); p_49.f3 = safe_add_func_uint32_t_u_u(p_49.f3, 9))
    { 
        int64_t l_517 = 1L;
        union U4 l_560 = {{1L}};
        int64_t l_561[5][3][7] = {{{1L,0x8F4B44E849F56F0ELL,9L,0x8F4B44E849F56F0ELL,1L,1L,0x8F4B44E849F56F0ELL},{0x09E703182B4E709BLL,0xD9AE1EF332581469LL,0x09E703182B4E709BLL,0L,0L,0x09E703182B4E709BLL,0xD9AE1EF332581469LL},{0x8F4B44E849F56F0ELL,1L,9L,9L,1L,0x8F4B44E849F56F0ELL,1L}},{{0x09E703182B4E709BLL,0L,0L,0x09E703182B4E709BLL,0xD9AE1EF332581469LL,0x09E703182B4E709BLL,0L},{1L,1L,0x8F4B44E849F56F0ELL,9L,0x8F4B44E849F56F0ELL,1L,1L},{0x47D3678853474502LL,0L,(-6L),0L,0x47D3678853474502LL,0x47D3678853474502LL,0L}},{{0xD1781A2C8A0D642BLL,1L,0xD1781A2C8A0D642BLL,0x8F4B44E849F56F0ELL,0x8F4B44E849F56F0ELL,0xD1781A2C8A0D642BLL,1L},{0L,0xD9AE1EF332581469LL,(-6L),(-6L),0xD9AE1EF332581469LL,0L,0xD9AE1EF332581469LL},{0xD1781A2C8A0D642BLL,0x8F4B44E849F56F0ELL,0x8F4B44E849F56F0ELL,0xD1781A2C8A0D642BLL,1L,0xD1781A2C8A0D642BLL,0x8F4B44E849F56F0ELL}},{{0x47D3678853474502LL,0x47D3678853474502LL,0L,(-6L),0L,0x47D3678853474502LL,0x47D3678853474502LL},{1L,0x8F4B44E849F56F0ELL,9L,0x8F4B44E849F56F0ELL,1L,1L,0x8F4B44E849F56F0ELL},{0x09E703182B4E709BLL,0xD9AE1EF332581469LL,0x09E703182B4E709BLL,0L,0L,0x09E703182B4E709BLL,0xD9AE1EF332581469LL}},{{0x8F4B44E849F56F0ELL,1L,9L,9L,1L,0x8F4B44E849F56F0ELL,1L},{0x09E703182B4E709BLL,0L,0L,0x09E703182B4E709BLL,0xD9AE1EF332581469LL,0x09E703182B4E709BLL,0L},{1L,1L,0x8F4B44E849F56F0ELL,9L,0x8F4B44E849F56F0ELL,1L,1L}}};
        int32_t *l_576 = &l_502;
        union U2 ****l_640 = (void*)0;
        union U2 ****l_641[3][1][3] = {{{&g_637[0][5][0],&g_637[0][1][0],&g_637[0][5][0]}},{{(void*)0,(void*)0,(void*)0}},{{&g_637[0][5][0],&g_637[0][1][0],&g_637[0][5][0]}}};
        int32_t *l_651 = &g_421.f2;
        int32_t *l_652 = (void*)0;
        int32_t *l_653 = &g_72.f2;
        int32_t *l_654 = (void*)0;
        const union U3 *l_656 = &g_569;
        const union U3 **l_655[2][5] = {{&l_656,&l_656,&l_656,&l_656,&l_656},{&l_656,&l_656,&l_656,&l_656,&l_656}};
        uint32_t l_661 = 18446744073709551610UL;
        int i, j, k;
        for (g_129.f0 = 3; (g_129.f0 >= 0); g_129.f0 -= 1)
        { 
            int64_t l_516 = 1L;
            int32_t l_532 = 0xE00D7091L;
            int16_t *l_541[6][5] = {{&g_229[2][4][3],&g_229[2][4][3],&g_229[3][3][2],(void*)0,(void*)0},{&g_229[1][0][0],&g_229[4][0][2],&g_229[3][3][2],&g_229[5][2][1],&g_229[4][0][3]},{&g_229[3][3][2],&g_229[3][3][2],&g_229[3][3][2],&g_229[3][3][2],&g_229[3][3][2]},{(void*)0,&g_229[4][0][2],(void*)0,&g_229[3][3][2],&g_229[2][4][3]},{(void*)0,&g_229[2][4][3],&g_229[4][0][3],(void*)0,(void*)0},{&g_229[3][3][2],&g_229[3][3][2],&g_229[3][3][2],&g_229[4][0][2],&g_229[2][4][3]}};
            int32_t *l_578 = (void*)0;
            union U1 l_598[3] = {{0x11L},{0x11L},{0x11L}};
            struct S0 l_608 = {1L};
            int i, j;
            for (g_296.f0 = 3; (g_296.f0 >= 0); g_296.f0 -= 1)
            { 
                int32_t *l_518 = &g_421.f2;
                int32_t *l_519 = &l_502;
                int32_t *l_520 = &g_72.f2;
                int32_t *l_521 = &g_421.f2;
                int32_t *l_522 = &l_502;
                int32_t *l_523 = &l_502;
                int32_t *l_524 = &l_502;
                int32_t *l_525 = &g_6;
                int32_t *l_526 = &g_6;
                int32_t *l_527 = &g_6;
                int32_t *l_528 = &g_72.f2;
                int32_t *l_529 = &g_6;
                int32_t *l_530 = &l_502;
                int32_t *l_531[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint32_t l_533 = 18446744073709551615UL;
                int i;
                for (g_421.f3 = 2; (g_421.f3 >= 0); g_421.f3 -= 1)
                { 
                    union U2 **l_511 = (void*)0;
                    union U2 ***l_510[3][7][1] = {{{(void*)0},{&l_511},{&l_511},{(void*)0},{(void*)0},{&l_511},{(void*)0}},{{&l_511},{(void*)0},{(void*)0},{&l_511},{&l_511},{(void*)0},{(void*)0}},{{&l_511},{(void*)0},{&l_511},{(void*)0},{(void*)0},{&l_511},{&l_511}}};
                    union U2 ****l_509 = &l_510[1][4][0];
                    uint32_t l_515 = 0x378B4259L;
                    int i, j, k;
                    (*l_509) = (void*)0;
                    if (p_49.f3)
                        goto lbl_512;
                    g_513 = (void*)0;
                    l_515 &= 0L;
                }
                if (l_516)
                    break;
                --l_533;
            }
            for (g_94 = 0; (g_94 <= 2); g_94 += 1)
            { 
                const uint64_t l_539[5] = {18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL};
                uint16_t *l_540[2][7][5] = {{{&g_351,&g_206,&g_351,&g_206,(void*)0},{&g_351,&g_351,&g_206,&g_206,&g_206},{&g_206,(void*)0,&g_351,&g_206,(void*)0},{&g_351,&g_206,&g_351,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_206,&g_206},{&g_206,&g_351,(void*)0,(void*)0,&g_351},{(void*)0,&g_351,&g_351,(void*)0,&g_206}},{{(void*)0,&g_206,&g_351,&g_206,&g_206},{&g_351,&g_351,&g_206,&g_351,&g_351},{(void*)0,(void*)0,&g_351,&g_351,&g_351},{(void*)0,&g_206,&g_206,&g_206,(void*)0},{&g_206,&g_206,&g_206,&g_206,&g_206},{(void*)0,(void*)0,&g_206,&g_351,&g_206},{&g_351,&g_351,&g_206,&g_351,(void*)0}}};
                const int16_t *l_542 = &g_229[5][2][0];
                union U2 *l_547 = &g_72;
                union U2 **l_546 = &l_547;
                union U2 ***l_545 = &l_546;
                uint64_t l_566 = 18446744073709551615UL;
                int32_t *l_575 = &l_502;
                int i, j, k;
            }
            for (g_448 = 0; (g_448 <= 3); g_448 += 1)
            { 
                struct S0 **l_597 = &l_593[0][2][4];
                int32_t **l_605 = &l_576;
                const uint64_t *l_612 = &g_613;
                for (l_503 = 0; (l_503 <= 3); l_503 += 1)
                { 
                    struct S0 ***l_596[5] = {&l_595,&l_595,&l_595,&l_595,&l_595};
                    union U5 l_599[2] = {{0xB06D622000654BF2LL},{0xB06D622000654BF2LL}};
                    uint8_t *l_601 = &g_602;
                    int32_t **l_603 = (void*)0;
                    int32_t **l_604 = &l_578;
                    int i, j, k;
                }
                (*l_605) = &l_532;
                (*l_576) = ((safe_div_func_int16_t_s_s(g_460, ((*l_576) || p_47.f0.f0))) == p_49.f3);
                for (g_460 = 0; (g_460 <= 2); g_460 += 1)
                { 
                    struct S0 l_609[3] = {{0L},{0L},{0L}};
                    uint16_t *l_614 = &l_572;
                    uint32_t *l_615 = (void*)0;
                    uint32_t *l_616 = &g_617[4][1];
                    int32_t l_618[7][6][4] = {{{(-1L),(-1L),0xA3404E0DL,(-1L)},{(-1L),0x435FC29AL,0xB6D4EFFEL,0x624F423FL},{0xA6D1BE7DL,(-1L),0xCFCF372AL,0xB6D4EFFEL},{0x8007F804L,0x55516C8FL,0x065254F4L,(-1L)},{0x8007F804L,0xCFCF372AL,0xCFCF372AL,0x8007F804L},{0xA6D1BE7DL,(-1L),0xB6D4EFFEL,0xCFCF372AL}},{{(-1L),0x55516C8FL,0xA3404E0DL,0x624F423FL},{(-1L),0xA6D1BE7DL,0x065254F4L,0x435FC29AL},{0xA3404E0DL,0xA6D1BE7DL,0xA3404E0DL,0x065254F4L},{0xB6D4EFFEL,(-6L),0x8007F804L,0xB6D4EFFEL},{0xCFCF372AL,0x065254F4L,0L,(-6L)},{0x065254F4L,0xA6D1BE7DL,0L,0L}},{{0xCFCF372AL,0xCFCF372AL,0x8007F804L,0x435FC29AL},{0xB6D4EFFEL,6L,0xA3404E0DL,(-6L)},{0xA3404E0DL,(-6L),0x065254F4L,0xA3404E0DL},{0xCFCF372AL,(-6L),0x55516C8FL,(-6L)},{(-6L),6L,0L,0x435FC29AL},{(-1L),0xCFCF372AL,0x065254F4L,0L}},{{0xB6D4EFFEL,0xA6D1BE7DL,0x624F423FL,(-6L)},{0xB6D4EFFEL,0x065254F4L,0x065254F4L,0xB6D4EFFEL},{(-1L),(-6L),0L,0x065254F4L},{(-6L),0xA6D1BE7DL,0x55516C8FL,0x435FC29AL},{0xCFCF372AL,(-1L),0x065254F4L,0x435FC29AL},{0xA3404E0DL,0xA6D1BE7DL,0xA3404E0DL,0x065254F4L}},{{0xB6D4EFFEL,(-6L),0x8007F804L,0xB6D4EFFEL},{0xCFCF372AL,0x065254F4L,0L,(-6L)},{0x065254F4L,0xA6D1BE7DL,0L,0L},{0xCFCF372AL,0xCFCF372AL,0x8007F804L,0x435FC29AL},{0xB6D4EFFEL,6L,0xA3404E0DL,(-6L)},{0xA3404E0DL,(-6L),0x065254F4L,0xA3404E0DL}},{{0xCFCF372AL,(-6L),0x55516C8FL,(-6L)},{(-6L),6L,0L,0x435FC29AL},{(-1L),0xCFCF372AL,0x065254F4L,0L},{0xB6D4EFFEL,0xA6D1BE7DL,0x624F423FL,(-6L)},{0xB6D4EFFEL,0x065254F4L,0x065254F4L,0xB6D4EFFEL},{(-1L),(-6L),0L,0x065254F4L}},{{(-6L),0xA6D1BE7DL,0x55516C8FL,0x435FC29AL},{0xCFCF372AL,(-1L),0x065254F4L,0x435FC29AL},{0xA3404E0DL,0xA6D1BE7DL,0xA3404E0DL,0x065254F4L},{0xB6D4EFFEL,(-6L),0x8007F804L,0xB6D4EFFEL},{0xCFCF372AL,0x065254F4L,0L,(-6L)},{0x065254F4L,0xA6D1BE7DL,0L,0L}}};
                    int i, j, k;
                    l_609[0] = l_608;
                    g_594 = p_47.f0;
                    l_618[6][3][3] &= (g_569.f1 >= (((g_421.f3 = ((l_502 ^= (safe_lshift_func_int8_t_s_s((g_72.f0.f0 = (((*l_576) = ((void*)0 == l_612)) , (-1L))), 7))) < ((&g_229[3][3][2] != &g_229[3][3][2]) , ((*l_616) = (((*l_614) = (p_47 , p_49.f3)) != g_351))))) == p_47.f0.f0) <= 0x96DBA0EF00B0F128LL));
                }
                if ((**l_605))
                { 
                    (**l_605) |= p_47.f0.f0;
                }
                else
                { 
                    union U4 *l_620 = &l_560;
                    union U4 **l_619 = &l_620;
                    (*l_619) = &p_49;
                }
            }
        }
        l_626[1] &= (safe_sub_func_uint64_t_u_u(((((l_642 = g_637[0][5][0]) == (g_643 , &l_627)) , ((safe_mod_func_int16_t_s_s(((void*)0 == &g_249), ((l_648 ^= 1L) | (((safe_rshift_func_int16_t_s_s(g_617[4][2], g_569.f0)) == g_129.f1) > 1UL)))) ^ p_49.f3)) <= 1UL), g_351));
        l_657 = &g_569;
        for (g_448 = 0; (g_448 < 45); ++g_448)
        { 
            if (l_661)
                break;
        }
    }
    return l_663;
}



static union U3  func_52(uint32_t  p_53)
{ 
    int32_t l_60 = 3L;
    int8_t *l_73 = &g_16[0];
    uint32_t l_109[2][3] = {{0x71B997E3L,0x71B997E3L,4294967295UL},{0x71B997E3L,0x71B997E3L,4294967295UL}};
    int32_t *l_126 = &g_6;
    union U3 *l_130 = &g_131[3];
    int32_t l_216 = 0x0BE373B6L;
    int32_t l_217 = (-7L);
    int32_t l_218[5][5][5] = {{{0x9EB16AD8L,(-10L),1L,1L,(-10L)},{0x64E550A7L,(-10L),0xA93EDA46L,0xA93EDA46L,(-10L)},{0x9EB16AD8L,0x98CBD84FL,0xA93EDA46L,1L,0x98CBD84FL},{0x9EB16AD8L,(-10L),1L,1L,(-10L)},{0x64E550A7L,(-10L),0xA93EDA46L,0xA93EDA46L,(-10L)}},{{0x9EB16AD8L,0x98CBD84FL,0xA93EDA46L,1L,0x98CBD84FL},{0x9EB16AD8L,(-10L),1L,1L,(-10L)},{0x64E550A7L,(-10L),0xA93EDA46L,0xA93EDA46L,(-10L)},{0x9EB16AD8L,0x98CBD84FL,0xA93EDA46L,1L,0x98CBD84FL},{0x9EB16AD8L,(-10L),(-10L),0x98CBD84FL,0x7FC21528L}},{{0xE45A5366L,0x7FC21528L,(-1L),(-1L),0x7FC21528L},{0x41E8B384L,3L,(-1L),0x98CBD84FL,3L},{0x41E8B384L,0x7FC21528L,(-10L),0x98CBD84FL,0x7FC21528L},{0xE45A5366L,0x7FC21528L,(-1L),(-1L),0x7FC21528L},{0x41E8B384L,3L,(-1L),0x98CBD84FL,3L}},{{0x41E8B384L,0x7FC21528L,(-10L),0x98CBD84FL,0x7FC21528L},{0xE45A5366L,0x7FC21528L,(-1L),(-1L),0x7FC21528L},{0x41E8B384L,3L,(-1L),0x98CBD84FL,3L},{0x41E8B384L,0x7FC21528L,(-10L),0x98CBD84FL,0x7FC21528L},{0xE45A5366L,0x7FC21528L,(-1L),(-1L),0x7FC21528L}},{{0x41E8B384L,3L,(-1L),0x98CBD84FL,3L},{0x41E8B384L,0x7FC21528L,(-10L),0x98CBD84FL,0x7FC21528L},{0xE45A5366L,0x7FC21528L,(-1L),(-1L),0x7FC21528L},{0x41E8B384L,3L,(-1L),0x98CBD84FL,3L},{0x41E8B384L,0x7FC21528L,(-10L),0x98CBD84FL,0x7FC21528L}}};
    int32_t l_223 = (-1L);
    int64_t l_230 = 2L;
    union U2 l_236 = {{3L}};
    struct S0 *l_244 = &l_236.f0;
    struct S0 **l_243 = &l_244;
    int64_t *l_245 = &l_230;
    int64_t *l_246[4][4] = {{&g_247,&g_247,&g_247,&g_247},{&g_247,&g_247,&g_247,&g_247},{&g_247,&g_247,&g_247,&g_247},{&g_247,&g_247,&g_247,&g_247}};
    union U3 **l_248[5][6][3] = {{{&l_130,(void*)0,&l_130},{&l_130,&l_130,&l_130},{&l_130,&l_130,&l_130},{&l_130,&l_130,&l_130},{&l_130,(void*)0,&l_130},{(void*)0,&l_130,&l_130}},{{&l_130,&l_130,&l_130},{(void*)0,&l_130,&l_130},{&l_130,&l_130,(void*)0},{&l_130,&l_130,&l_130},{&l_130,&l_130,(void*)0},{&l_130,(void*)0,&l_130}},{{&l_130,&l_130,&l_130},{&l_130,&l_130,&l_130},{&l_130,&l_130,&l_130},{&l_130,(void*)0,&l_130},{(void*)0,&l_130,&l_130},{&l_130,&l_130,&l_130}},{{(void*)0,&l_130,&l_130},{&l_130,&l_130,(void*)0},{&l_130,&l_130,&l_130},{&l_130,&l_130,(void*)0},{&l_130,(void*)0,&l_130},{&l_130,&l_130,&l_130}},{{&l_130,&l_130,&l_130},{&l_130,&l_130,&l_130},{&l_130,(void*)0,&l_130},{(void*)0,&l_130,&l_130},{&l_130,&l_130,&l_130},{(void*)0,&l_130,&l_130}}};
    int32_t l_262 = 0x54550EC8L;
    union U3 **l_268 = &l_130;
    int16_t l_306[4] = {5L,5L,5L,5L};
    uint32_t * const l_314 = &g_57;
    uint8_t l_331 = 9UL;
    int8_t l_347 = (-1L);
    union U3 l_371 = {0x8E29903CL};
    int i, j, k;
    for (g_57 = 0; (g_57 != 49); g_57 = safe_add_func_uint16_t_u_u(g_57, 1))
    { 
        int32_t *l_61 = &l_60;
        int32_t **l_62 = (void*)0;
        int32_t **l_63 = &l_61;
        l_60 |= 0x5F5AB95DL;
        (*l_63) = l_61;
    }
    if (((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(p_53, p_53)), (safe_mod_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(4294967295UL, l_60)) >= ((((*g_15) = 0L) , ((g_72 , (l_60 , (void*)0)) == l_73)) , 0L)), l_60)))) | l_60))
    { 
        int32_t l_108 = 0xCD3E82D7L;
        int32_t l_135 = 0x61A18340L;
        int32_t l_140[4][2] = {{0xCB47B8E4L,7L},{7L,7L},{0xC1D3726BL,7L},{7L,0xC1D3726BL}};
        int32_t *l_209 = &l_135;
        int32_t *l_210 = (void*)0;
        int32_t *l_211 = &l_140[0][1];
        int32_t *l_212 = (void*)0;
        int32_t *l_213 = &l_60;
        int32_t *l_214 = &g_72.f2;
        int32_t *l_215[3];
        uint32_t l_219 = 0x6DB73540L;
        uint8_t l_224 = 0xC5L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_215[i] = &l_140[1][1];
lbl_222:
        for (p_53 = (-1); (p_53 < 33); ++p_53)
        { 
            int8_t l_76 = 0L;
            struct S0 l_86 = {1L};
            uint32_t l_102 = 1UL;
            int64_t l_136 = 0xA64CFDF4E952D19CLL;
            int32_t l_138 = (-1L);
            uint8_t l_141 = 0x37L;
            uint32_t l_159[7][4] = {{0UL,0UL,18446744073709551610UL,0UL},{0UL,0xA8138454L,0xA8138454L,0UL},{0xA8138454L,0UL,0xA8138454L,0xA8138454L},{0UL,0UL,18446744073709551610UL,0UL},{0UL,0xA8138454L,0xA8138454L,0UL},{0xA8138454L,0UL,0xA8138454L,0xA8138454L},{0UL,0UL,18446744073709551610UL,0UL}};
            int i, j;
        }
        l_219++;
        if (l_60)
            goto lbl_222;
        l_224--;
    }
    else
    { 
        int16_t l_227 = 0xFF55L;
        int32_t *l_228[6][6] = {{&g_6,&l_218[4][4][1],&g_6,&l_218[2][1][0],&g_6,&l_218[2][1][0]},{&g_6,&g_6,&g_6,(void*)0,(void*)0,&l_218[2][1][0]},{&l_218[1][2][2],(void*)0,&l_218[2][1][0],&g_6,&l_216,&l_216},{&g_6,&l_216,&l_216,&g_6,&l_218[2][1][0],(void*)0},{&l_218[1][2][2],&l_218[2][1][0],(void*)0,(void*)0,&g_6,&g_6},{&g_6,&l_218[2][1][0],&g_6,&l_218[2][1][0],&g_6,&l_218[4][4][1]}};
        uint64_t l_231 = 18446744073709551607UL;
        int i, j;
        --l_231;
        return g_129;
    }
    return g_131[3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_72.f0.f0, "g_72.f0.f0", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_129.f1, "g_129.f1", print_hash_value);
    transparent_crc(g_129.f2, "g_129.f2", print_hash_value);
    transparent_crc(g_129.f3, "g_129.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_131[i].f0, "g_131[i].f0", print_hash_value);
        transparent_crc(g_131[i].f1, "g_131[i].f1", print_hash_value);
        transparent_crc(g_131[i].f2, "g_131[i].f2", print_hash_value);
        transparent_crc(g_131[i].f3, "g_131[i].f3", print_hash_value);

    }
    transparent_crc(g_202.f0, "g_202.f0", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_229[i][j][k], "g_229[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_247, "g_247", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_250[i].f0, "g_250[i].f0", print_hash_value);
        transparent_crc(g_250[i].f1, "g_250[i].f1", print_hash_value);
        transparent_crc(g_250[i].f2, "g_250[i].f2", print_hash_value);
        transparent_crc(g_250[i].f3, "g_250[i].f3", print_hash_value);

    }
    transparent_crc(g_296.f0, "g_296.f0", print_hash_value);
    transparent_crc(g_296.f1, "g_296.f1", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_421.f0.f0, "g_421.f0.f0", print_hash_value);
    transparent_crc(g_448, "g_448", print_hash_value);
    transparent_crc(g_460, "g_460", print_hash_value);
    transparent_crc(g_569.f0, "g_569.f0", print_hash_value);
    transparent_crc(g_569.f1, "g_569.f1", print_hash_value);
    transparent_crc(g_569.f2, "g_569.f2", print_hash_value);
    transparent_crc(g_569.f3, "g_569.f3", print_hash_value);
    transparent_crc(g_594.f0, "g_594.f0", print_hash_value);
    transparent_crc(g_600, "g_600", print_hash_value);
    transparent_crc(g_602, "g_602", print_hash_value);
    transparent_crc(g_613, "g_613", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_617[i][j], "g_617[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_643, "g_643", print_hash_value);
    transparent_crc(g_658.f0, "g_658.f0", print_hash_value);
    transparent_crc(g_658.f1, "g_658.f1", print_hash_value);
    transparent_crc(g_658.f2, "g_658.f2", print_hash_value);
    transparent_crc(g_658.f3, "g_658.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_671[i][j].f0.f0, "g_671[i][j].f0.f0", print_hash_value);

        }
    }
    transparent_crc(g_718, "g_718", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_761[i].f0, "g_761[i].f0", print_hash_value);

    }
    transparent_crc(g_825, "g_825", print_hash_value);
    transparent_crc(g_880, "g_880", print_hash_value);
    transparent_crc(g_938, "g_938", print_hash_value);
    transparent_crc(g_954, "g_954", print_hash_value);
    transparent_crc(g_1045, "g_1045", print_hash_value);
    transparent_crc(g_1053, "g_1053", print_hash_value);
    transparent_crc(g_1062.f0, "g_1062.f0", print_hash_value);
    transparent_crc(g_1062.f1, "g_1062.f1", print_hash_value);
    transparent_crc(g_1107, "g_1107", print_hash_value);
    transparent_crc(g_1146, "g_1146", print_hash_value);
    transparent_crc(g_1198, "g_1198", print_hash_value);
    transparent_crc(g_1278.f0, "g_1278.f0", print_hash_value);
    transparent_crc(g_1311, "g_1311", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1348[i], "g_1348[i]", print_hash_value);

    }
    transparent_crc(g_1386, "g_1386", print_hash_value);
    transparent_crc(g_1459.f0.f0, "g_1459.f0.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1477[i][j], "g_1477[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1545, "g_1545", print_hash_value);
    transparent_crc(g_1653, "g_1653", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1678[i][j], "g_1678[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1718.f0.f0, "g_1718.f0.f0", print_hash_value);
    transparent_crc(g_1825, "g_1825", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1858[i], "g_1858[i]", print_hash_value);

    }
    transparent_crc(g_1992, "g_1992", print_hash_value);
    transparent_crc(g_2001, "g_2001", print_hash_value);
    transparent_crc(g_2058.f0.f0, "g_2058.f0.f0", print_hash_value);
    transparent_crc(g_2138, "g_2138", print_hash_value);
    transparent_crc(g_2215.f0, "g_2215.f0", print_hash_value);
    transparent_crc(g_2215.f1, "g_2215.f1", print_hash_value);
    transparent_crc(g_2215.f2, "g_2215.f2", print_hash_value);
    transparent_crc(g_2215.f3, "g_2215.f3", print_hash_value);
    transparent_crc(g_2219, "g_2219", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
