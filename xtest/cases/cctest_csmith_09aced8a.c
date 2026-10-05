// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_09aced8a.c --- cctest case csmith_09aced8a (csmith seed 162327946)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x835821e5 */
/* @exp_ticks 0x110e */
/* @sim_err 3.91 */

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

// Options:   -s 162327946 -o /tmp/csmith_gen_9fdu8kqc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   uint8_t  f1;
   int8_t  f2;
   uint32_t  f3;
};

struct S1 {
   const uint64_t  f0;
   const int32_t  f1;
   uint64_t  f2;
};

struct S2 {
   uint8_t  f0;
   uint8_t  f1;
   int32_t  f2;
};

struct S3 {
   int32_t  f0;
   struct S0  f1;
};

struct S4 {
   uint16_t  f0;
   struct S3  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   struct S1  f0;
   struct S0  f1;
   struct S3  f2;
   int8_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

union U6 {
   uint64_t  f0;
   int16_t  f1;
   int64_t  f2;
   uint32_t  f3;
};

union U7 {
   const struct S3  f0;
};


static struct S2 g_23 = {0xC9L,1UL,0x580EB60FL};
static int8_t g_30 = 0xEAL;
static int16_t g_31[3] = {(-1L),(-1L),(-1L)};
static struct S3 g_42 = {0x161529ABL,{0x0A08677A3B2FE496LL,0x89L,0x42L,0x5AD7CBC1L}};
static struct S5 g_45 = {{0x7C2AE6BA1441E233LL,0x22C9C813L,7UL},{18446744073709551615UL,0x96L,0x88L,0x2BDA668EL},{1L,{18446744073709551615UL,0x8FL,0xA5L,4294967290UL}},0x2FL,1UL};
static uint32_t g_64[5] = {18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL};
static uint16_t g_100 = 6UL;
static int32_t g_144 = 8L;
static uint32_t g_146 = 18446744073709551615UL;
static uint32_t g_161 = 9UL;
static union U6 g_175 = {0xC4052702D28A0D4ALL};
static struct S4 g_226 = {0xF75DL,{0x9916C91CL,{1UL,0xB8L,-9L,0x782F34E2L}}};
static uint32_t g_266 = 18446744073709551608UL;



static int16_t  func_1(void);
static int16_t  func_11(int8_t  p_12, uint8_t  p_13);
static int8_t  func_14(struct S0  p_15, struct S5  p_16);
static struct S0  func_17(struct S2  p_18, int32_t  p_19, struct S2  p_20, uint64_t  p_21, struct S3  p_22);




static int16_t  func_1(void)
{ 
    int64_t l_32 = 0L;
    struct S2 l_33 = {0xB3L,253UL,0xDE61175CL};
    struct S3 l_34 = {0xB5794199L,{5UL,255UL,0xCCL,7UL}};
    int64_t l_291 = 0xC08EB28AE3A1A554LL;
    l_34.f0 = (safe_lshift_func_uint8_t_u_s((((!(safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((func_11(((func_14(func_17(g_23, (((safe_add_func_int32_t_s_s(((safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s(0x83CE7179L, (g_23.f2 && (g_31[1] = (g_30 ^= (0xFCE2495621847726LL && g_23.f1)))))), l_32)) <= 0x39802EEDA7DA9FC5LL), 0x2AEC7F51L)) & g_23.f0) < 0x623EE1E1L), l_33, g_23.f0, l_34), g_45) & l_34.f1.f0) , 0L), g_45.f2.f1.f0) ^ l_34.f1.f1), l_34.f1.f3)), g_144)), g_175.f1))) ^ g_45.f0.f2) , l_34.f1.f0), 4));
    l_34.f0 = (l_33.f2 &= (safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s(0x56694A0AL, (safe_lshift_func_int8_t_s_u(((l_34.f1.f2 < (safe_rshift_func_int8_t_s_s((g_45.f1.f2 = ((safe_add_func_int16_t_s_s((+(safe_div_func_uint8_t_u_u((g_226.f1 , (safe_mod_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u(255UL, l_34.f0)) && (-1L)), g_175.f2))), l_34.f0))), g_45.f0.f1)) & 0x4BL)), 0))) <= g_23.f1), g_64[0])))), g_226.f1.f1.f2)), g_175.f2)), g_226.f1.f1.f0)));
    l_34.f0 = (l_291 ^= (0L >= l_34.f0));
    return g_45.f0.f1;
}



static int16_t  func_11(int8_t  p_12, uint8_t  p_13)
{ 
    int64_t l_231 = (-9L);
    union U6 l_236 = {0x2B691629920BD129LL};
    int32_t l_237 = (-1L);
    struct S3 l_240[2][1][2] = {{{{-1L,{0x92CA0155A2B3F61FLL,255UL,0xB4L,1UL}},{-1L,{0x92CA0155A2B3F61FLL,255UL,0xB4L,1UL}}}},{{{-1L,{0x92CA0155A2B3F61FLL,255UL,0xB4L,1UL}},{-1L,{0x92CA0155A2B3F61FLL,255UL,0xB4L,1UL}}}}};
    uint64_t l_257 = 0x3A5459D30CC39558LL;
    struct S1 l_261 = {0xA5D856827A0DF3C2LL,0x6CF9FAFDL,1UL};
    int32_t l_264 = 1L;
    int32_t l_265 = 0xE68A10EEL;
    uint32_t l_269 = 0x5BCD32BEL;
    int i, j, k;
lbl_241:
    l_237 = (g_42.f1 , (((safe_rshift_func_int8_t_s_u((l_231 & (safe_add_func_uint16_t_u_u((g_100 = g_226.f1.f1.f3), ((safe_sub_func_int16_t_s_s((l_236 , 0L), 0x232CL)) < g_45.f0.f1)))), p_13)) > l_236.f0) & p_12));
    for (g_226.f1.f0 = 0; (g_226.f1.f0 > 23); g_226.f1.f0 = safe_add_func_uint16_t_u_u(g_226.f1.f0, 1))
    { 
        g_45.f2 = (l_240[0][0][0] = g_45.f2);
        if (p_13)
            break;
        if (l_236.f2)
            goto lbl_241;
    }
    l_265 &= (g_226.f1.f0 = (safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((p_13 = ((g_45.f2.f1.f1 = (((l_237 = ((safe_mod_func_uint16_t_u_u(((~(safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((--g_100), (l_240[0][0][0].f0 = g_226.f0))), (p_12 = (safe_lshift_func_uint8_t_u_s(l_257, 3)))))) ^ (g_226.f1.f1.f1 = (((safe_rshift_func_uint16_t_u_u((!(l_261 , (l_269 ^= (safe_mod_func_uint16_t_u_u((g_266--), 0x6A64L))))), l_236.f3)) && l_257) ^ l_236.f1))), g_144)) <= 0L)) <= l_240[0][0][0].f1.f0) , g_42.f1.f3)) == 0UL)), l_257)), 0L)));
    return p_12;
}



static int8_t  func_14(struct S0  p_15, struct S5  p_16)
{ 
    uint64_t l_48 = 18446744073709551607UL;
    uint16_t l_61 = 0x35A8L;
    int32_t l_62[3][2] = {{0x00C9FB39L,0L},{0L,0x00C9FB39L},{0L,0L}};
    struct S2 l_70 = {0x31L,0x77L,-9L};
    const int8_t l_133 = 7L;
    uint64_t l_158 = 0x2053445193B0A350LL;
    int i, j;
    l_48 |= (safe_rshift_func_uint8_t_u_u(0x24L, 0));
lbl_222:
    if (((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(g_45.f1.f1, (g_42.f1.f2 = (~p_16.f2.f0)))), (safe_div_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((~l_48), (safe_lshift_func_uint16_t_u_u(l_61, p_16.f1.f0)))) != 0xF6C45391L), 0x83F5D6BEL)))) == p_15.f2))
    { 
        int8_t l_63 = (-1L);
        int32_t l_67 = 0xFBCE5547L;
        int32_t l_80 = 5L;
        uint8_t l_81 = 1UL;
        int32_t l_92 = (-6L);
        int16_t l_107 = 0x55BCL;
        struct S3 l_110 = {-10L,{2UL,0UL,-6L,0UL}};
        struct S2 l_112[4] = {{0xFDL,253UL,0xE9FA99CDL},{0xFDL,253UL,0xE9FA99CDL},{0xFDL,253UL,0xE9FA99CDL},{0xFDL,253UL,0xE9FA99CDL}};
        int i;
lbl_93:
        g_64[0]++;
        if ((((l_67 |= l_63) , (func_17(g_23, (safe_rshift_func_uint16_t_u_s(65535UL, 4)), l_70, g_42.f1.f2, p_16.f2) , p_16.f2.f1.f3)) || 0xE40FL))
        { 
            int16_t l_79 = (-1L);
            for (g_42.f1.f0 = 0; (g_42.f1.f0 >= 26); ++g_42.f1.f0)
            { 
                g_45.f2.f0 |= (g_23 , (safe_sub_func_int32_t_s_s(g_64[0], (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((g_23.f1 , l_79), 12)), 1UL)))));
            }
            --l_81;
        }
        else
        { 
            uint8_t l_98 = 0xA6L;
            int32_t l_99[5];
            struct S3 l_111 = {1L,{18446744073709551615UL,0xA4L,1L,0xF86349BBL}};
            int i;
            for (i = 0; i < 5; i++)
                l_99[i] = 0xDAE5F053L;
            if ((safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((l_62[1][0] && (safe_add_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(p_16.f1.f1, l_92)), p_16.f2.f1.f3))), g_42.f1.f2)), g_45.f1.f0)))
            { 
                if (l_48)
                    goto lbl_93;
            }
            else
            { 
                return g_64[3];
            }
            for (l_70.f2 = 0; (l_70.f2 <= 4); l_70.f2 += 1)
            { 
                struct S2 l_94 = {0UL,248UL,0x84500A6BL};
                g_45.f1 = func_17((g_23 = l_94), (+(((l_62[2][0] ^= (safe_rshift_func_uint16_t_u_u((l_94.f1 || 0x4380B9C827B285FCLL), 4))) >= (g_45.f2.f0 = 0x4B234A56L)) || l_92)), l_94, l_98, g_42);
                p_16.f2.f0 &= (((l_94.f1 && 0xC6L) || (g_31[1] &= (g_45.f1.f0 ^ (g_100 = ((l_99[2] &= 0xAEF02C85B7FF5A80LL) && l_61))))) , l_98);
            }
            if (((p_16.f1.f1++) & ((safe_sub_func_uint8_t_u_u(g_45.f1.f3, (safe_lshift_func_uint16_t_u_s(((0xC328A76BL >= (1UL != p_15.f3)) <= 0x9776L), l_107)))) > l_99[2])))
            { 
                p_16.f2.f0 = (safe_mul_func_uint8_t_u_u(l_99[4], l_99[2]));
                l_111 = (l_110 = g_45.f2);
            }
            else
            { 
                g_42 = (l_112[1] , l_110);
            }
        }
    }
    else
    { 
        uint32_t l_132 = 0xB40E0213L;
        int32_t l_142 = (-1L);
        int32_t l_145[2];
        int i;
        for (i = 0; i < 2; i++)
            l_145[i] = 0xB72AD158L;
        if ((((safe_rshift_func_int16_t_s_u(((0UL >= (-1L)) , (safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((((safe_mod_func_int64_t_s_s((!(g_45.f0.f0 <= ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((g_45.f1.f2 = g_45.f0.f1), 2)) , p_16.f3), l_132)), l_70.f0)), l_132)), 7)) | p_16.f1.f0))), g_45.f0.f1)) > p_15.f3) != l_62[2][0]) || 0xAEEF22598743DCC9LL) | l_132), g_45.f2.f1.f1)), l_70.f2))), l_70.f1)) , l_133) != 0xC662L))
        { 
            uint16_t l_143 = 0x62E0L;
            int32_t l_160 = (-1L);
            if ((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((((p_16.f0.f1 >= (l_142 = ((((safe_mul_func_int8_t_s_s(l_132, 1UL)) && (safe_sub_func_uint64_t_u_u(((0x71900071L || p_16.f2.f1.f2) | (-10L)), l_61))) | 0xD9L) ^ l_132))) | l_143) >= l_132), p_16.f1.f0)), g_42.f1.f2)))
            { 
                g_42.f0 = (p_15.f1 == p_16.f0.f2);
            }
            else
            { 
                int32_t l_153 = 3L;
                g_146--;
                l_153 = (safe_add_func_uint32_t_u_u(g_45.f1.f0, ((4294967293UL != (p_16.f2.f0 &= l_70.f0)) > (safe_sub_func_int32_t_s_s((((g_45.f1.f3 && p_16.f3) <= g_45.f1.f1) | p_16.f2.f1.f0), g_23.f0)))));
            }
            l_158 = ((1L != p_16.f2.f1.f2) & (((safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u(((1L | g_45.f0.f0) != (-9L)), l_142)) || g_45.f0.f1) > p_16.f0.f1), 0xDD8C5885L)) <= 1UL) != g_45.f2.f1.f1));
            for (g_45.f1.f0 = 0; (g_45.f1.f0 <= 4); g_45.f1.f0 += 1)
            { 
                int8_t l_159 = 0xB2L;
                g_161++;
            }
        }
        else
        { 
            const int32_t l_166 = 1L;
            for (p_16.f0.f2 = 0; (p_16.f0.f2 != 0); p_16.f0.f2 = safe_add_func_int64_t_s_s(p_16.f0.f2, 3))
            { 
                p_16.f2.f0 = l_166;
            }
        }
        l_145[0] = (safe_mul_func_int8_t_s_s(g_64[2], g_30));
        for (g_45.f1.f3 = 0; (g_45.f1.f3 == 38); g_45.f1.f3 = safe_add_func_int16_t_s_s(g_45.f1.f3, 4))
        { 
            const uint8_t l_180 = 0xE4L;
            int32_t l_203 = (-1L);
            for (g_45.f1.f2 = 0; (g_45.f1.f2 <= 4); g_45.f1.f2 += 1)
            { 
                int i;
                g_42.f0 = (safe_div_func_int8_t_s_s(((((safe_mod_func_uint8_t_u_u(((g_175 , (g_64[g_45.f1.f2] >= ((safe_lshift_func_uint16_t_u_u(65532UL, (safe_mul_func_uint16_t_u_u(l_132, g_64[g_45.f1.f2])))) >= 1L))) , 0UL), p_16.f0.f1)) != l_180) > g_31[1]) > l_180), l_61));
                return p_16.f1.f2;
            }
            if ((((((1L >= (((safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s(1L, ((safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(((p_16.f0.f1 >= (6UL < g_31[1])) , p_16.f1.f3), g_30)), 5)), p_16.f3)) || 0x5D44L))), 11)) || g_23.f2) ^ g_144)) | (-1L)) || p_16.f2.f1.f2) <= 0xD443L) , g_175.f1))
            { 
                uint8_t l_196[5][5][1] = {{{1UL},{0xCAL},{1UL},{0xCAL},{1UL}},{{0xCAL},{1UL},{0xCAL},{1UL},{0xCAL}},{{1UL},{0xCAL},{1UL},{0xCAL},{1UL}},{{0xCAL},{1UL},{0xCAL},{1UL},{0xCAL}},{{1UL},{0xCAL},{1UL},{0xCAL},{1UL}}};
                int32_t l_208 = (-8L);
                int i, j, k;
                g_45.f2.f0 ^= ((p_16.f0 , ((safe_rshift_func_uint16_t_u_s((0x4DA5L && ((p_16.f2.f0 |= g_144) != (+(l_203 = ((safe_add_func_uint64_t_u_u((++l_196[1][0][0]), ((safe_lshift_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(l_62[2][0], l_145[0])), l_180)) || 0x49656563EE52D582LL))) && (-5L)))))), 11)) && 0x3BBB7787L)) == p_16.f1.f1);
                p_16.f2.f0 = (((safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((l_208 = (0xE9L < g_175.f3)), 12)) || (safe_add_func_int16_t_s_s(((((g_23.f2 != (((safe_add_func_uint16_t_u_u((l_208 = ((g_146 > 0xAC8EDC9CL) , p_16.f1.f0)), l_196[3][3][0])) >= l_196[2][4][0]) & (-2L))) , l_196[0][3][0]) != (-8L)) != (-1L)), p_16.f2.f0))), p_16.f4)) , p_16.f4) , p_16.f1.f1);
            }
            else
            { 
                return p_16.f2.f1.f2;
            }
        }
    }
    for (l_61 = 1; (l_61 > 2); l_61 = safe_add_func_uint64_t_u_u(l_61, 8))
    { 
        int32_t l_228[4];
        int i;
        for (i = 0; i < 4; i++)
            l_228[i] = 0L;
        g_45.f2.f0 = (safe_rshift_func_uint16_t_u_u(((((safe_sub_func_uint8_t_u_u(g_45.f2.f1.f1, 0xA7L)) == (l_133 , (safe_mul_func_uint16_t_u_u((g_45.f0 , g_45.f1.f2), p_16.f3)))) , p_15.f1) , 65535UL), g_42.f1.f1));
        if ((p_16.f0.f1 & (!0x6DAFEFF6L)))
        { 
            p_16.f2.f0 |= p_16.f1.f1;
        }
        else
        { 
            uint32_t l_223 = 0x4625BB90L;
            if (g_45.f1.f2)
                goto lbl_222;
            --l_223;
            g_226 = g_226;
        }
        l_228[0] &= (safe_unary_minus_func_uint32_t_u(((p_16.f2.f0 = g_100) && 0UL)));
    }
    return g_161;
}



static struct S0  func_17(struct S2  p_18, int32_t  p_19, struct S2  p_20, uint64_t  p_21, struct S3  p_22)
{ 
    union U7 l_38 = {{0x6461D90BL,{18446744073709551615UL,255UL,0xA4L,4294967295UL}}};
    int32_t l_44 = (-1L);
    for (g_23.f0 = (-26); (g_23.f0 > 9); ++g_23.f0)
    { 
        int64_t l_37 = 0x7CCF76E5F3778A82LL;
        struct S3 l_41 = {0x27339421L,{0xAB9CA2468F5B79C1LL,0x11L,0xC5L,0xFB5D6221L}};
        g_42 = ((l_37 > (l_38 , ((l_37 || (--p_22.f1.f3)) ^ (g_31[0] & l_37)))) , l_41);
        if (l_41.f1.f2)
        { 
            uint32_t l_43 = 0x981F0B5FL;
            l_43 = 0x944B0CECL;
        }
        else
        { 
            for (p_22.f0 = 2; (p_22.f0 >= 0); p_22.f0 -= 1)
            { 
                return g_42.f1;
            }
        }
    }
    l_44 = (g_23.f1 < 0x35BB1E24EB764FADLL);
    return g_42.f1;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1.f0, "g_42.f1.f0", print_hash_value);
    transparent_crc(g_42.f1.f1, "g_42.f1.f1", print_hash_value);
    transparent_crc(g_42.f1.f2, "g_42.f1.f2", print_hash_value);
    transparent_crc(g_42.f1.f3, "g_42.f1.f3", print_hash_value);
    transparent_crc(g_45.f0.f0, "g_45.f0.f0", print_hash_value);
    transparent_crc(g_45.f0.f1, "g_45.f0.f1", print_hash_value);
    transparent_crc(g_45.f0.f2, "g_45.f0.f2", print_hash_value);
    transparent_crc(g_45.f1.f0, "g_45.f1.f0", print_hash_value);
    transparent_crc(g_45.f1.f1, "g_45.f1.f1", print_hash_value);
    transparent_crc(g_45.f1.f2, "g_45.f1.f2", print_hash_value);
    transparent_crc(g_45.f1.f3, "g_45.f1.f3", print_hash_value);
    transparent_crc(g_45.f2.f0, "g_45.f2.f0", print_hash_value);
    transparent_crc(g_45.f2.f1.f0, "g_45.f2.f1.f0", print_hash_value);
    transparent_crc(g_45.f2.f1.f1, "g_45.f2.f1.f1", print_hash_value);
    transparent_crc(g_45.f2.f1.f2, "g_45.f2.f1.f2", print_hash_value);
    transparent_crc(g_45.f2.f1.f3, "g_45.f2.f1.f3", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_45.f4, "g_45.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    transparent_crc(g_175.f2, "g_175.f2", print_hash_value);
    transparent_crc(g_175.f3, "g_175.f3", print_hash_value);
    transparent_crc(g_226.f0, "g_226.f0", print_hash_value);
    transparent_crc(g_226.f1.f0, "g_226.f1.f0", print_hash_value);
    transparent_crc(g_226.f1.f1.f0, "g_226.f1.f1.f0", print_hash_value);
    transparent_crc(g_226.f1.f1.f1, "g_226.f1.f1.f1", print_hash_value);
    transparent_crc(g_226.f1.f1.f2, "g_226.f1.f1.f2", print_hash_value);
    transparent_crc(g_226.f1.f1.f3, "g_226.f1.f1.f3", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
