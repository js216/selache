// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cad148d3.c --- cctest case csmith_cad148d3 (csmith seed 3402713299)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ef9b1f3 */
/* @exp_ticks 0x16e0 */
/* @sim_err 6.78 */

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

// Options:   -s 3402713299 -o /tmp/csmith_gen_08rxkp8i/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   volatile int32_t  f1;
   int8_t  f2;
   volatile uint32_t  f3;
   int64_t  f4;
};

union U1 {
   uint8_t  f0;
   uint32_t  f1;
};


static uint16_t g_2 = 65535UL;
static int8_t g_3 = 0xD9L;
static union U1 g_22 = {0UL};
static int16_t g_41 = 1L;
static uint32_t g_42[2] = {0x5C48968FL,0x5C48968FL};
static int64_t g_50[1][5] = {{6L,6L,6L,6L,6L}};
static int16_t g_69 = 0x48F3L;
static uint64_t g_80 = 0x1B1CD7F696D9C50ELL;
static struct S0 g_86[3] = {{1L,-1L,-1L,0x5920033CL,0x14B4F512441043A4LL},{1L,-1L,-1L,0x5920033CL,0x14B4F512441043A4LL},{1L,-1L,-1L,0x5920033CL,0x14B4F512441043A4LL}};
static volatile uint32_t g_117[5] = {4UL,4UL,4UL,4UL,4UL};
static uint32_t g_191 = 18446744073709551615UL;
static struct S0 g_195 = {5L,-6L,0xCCL,0x64A6B6FDL,-1L};
static struct S0 g_196 = {0x58D605D4L,0x92598457L,6L,1UL,3L};
static union U1 g_241 = {255UL};
static volatile uint8_t g_243 = 7UL;
static uint16_t g_295 = 0x5BAEL;



static uint16_t  func_1(void);
static const uint16_t  func_4(uint8_t  p_5, int8_t  p_6, uint32_t  p_7, uint32_t  p_8, int8_t  p_9);
static uint64_t  func_16(int64_t  p_17, union U1  p_18, int16_t  p_19, const uint32_t  p_20, const uint64_t  p_21);
static int64_t  func_23(int16_t  p_24);




static uint16_t  func_1(void)
{ 
    int16_t l_25 = 0x0D1BL;
    int32_t l_198[1];
    const uint64_t l_204 = 0xC2DF66EBC3AFA950LL;
    union U1 l_294 = {0xE5L};
    int i;
    for (i = 0; i < 1; i++)
        l_198[i] = 1L;
    g_3 |= ((g_2 &= 4294967288UL) , g_2);
    if (g_3)
        goto lbl_192;
lbl_192:
    g_191 ^= ((func_4((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(g_2, ((((((safe_add_func_uint64_t_u_u(func_16(g_2, g_22, (func_23(l_25) ^ l_25), l_25, g_2), 0x3A3FB787705A97E9LL)) >= l_25) | g_86[2].f2) | l_25) , g_3) , 1L))), g_86[2].f2)), l_25, l_25, g_86[2].f2, l_25) < g_86[2].f2) >= l_25);
    if (g_69)
    { 
        uint16_t l_197 = 0UL;
        for (g_3 = 0; (g_3 > (-21)); g_3 = safe_sub_func_uint32_t_u_u(g_3, 3))
        { 
            uint64_t l_199 = 0xDF31BD2F762FA08ALL;
            g_196 = g_195;
            g_195.f0 = l_197;
            l_199++;
        }
    }
    else
    { 
        int32_t l_221 = 1L;
        int32_t l_263 = (-1L);
        int64_t l_296[5] = {0xB3EE73B7B602D27DLL,0xB3EE73B7B602D27DLL,0xB3EE73B7B602D27DLL,0xB3EE73B7B602D27DLL,0xB3EE73B7B602D27DLL};
        int i;
        for (g_195.f0 = 10; (g_195.f0 == (-22)); g_195.f0--)
        { 
            uint32_t l_207 = 0xF45CCAC4L;
            int32_t l_220 = 0x04F40C7BL;
            uint64_t l_222 = 0x089915209B59D214LL;
            int8_t l_223[1][5][2];
            int32_t l_224 = (-1L);
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_223[i][j][k] = 0x3DL;
                }
            }
            if (l_204)
                break;
            l_224 = ((safe_sub_func_uint16_t_u_u(l_207, g_117[1])) <= ((((safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_div_func_int32_t_s_s((l_222 |= (g_86[2].f0 = ((safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s(g_42[0], (safe_add_func_int64_t_s_s((l_220 = (g_191 > g_50[0][1])), g_69)))), l_221)) <= 1UL))), l_223[0][4][1])), 1UL)), 0x3B65L)) || g_195.f0) <= g_50[0][1]) , g_86[2].f4));
        }
        if ((((+(((((((((((((4294967293UL == (l_221 , (safe_mod_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((safe_div_func_uint64_t_u_u(18446744073709551613UL, (+0x6AL))), l_204)) , 0x68L), l_198[0])))) | 4294967295UL) || g_195.f0) && g_196.f3) ^ 249UL) > l_221) < g_195.f0) , l_198[0]) == g_195.f0) == g_2) || g_196.f3) == l_198[0]) , l_198[0])) <= 251UL) & l_221))
        { 
            g_196.f0 = 3L;
            l_198[0] ^= 0x1FB21830L;
        }
        else
        { 
            int64_t l_242 = 0x05EDD6FC38D2D037LL;
            g_196.f0 = ((0xBCBDL > (l_198[0] ^ ((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(g_191, (safe_mod_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(((g_241 = (g_22 = g_22)) , 1UL), g_195.f4)) > 0L), l_242)))), 0x2DBAL)) & g_86[2].f3))) , 5L);
        }
        for (g_195.f4 = 0; (g_195.f4 <= 1); g_195.f4 += 1)
        { 
            uint32_t l_252 = 1UL;
            int32_t l_264 = 0L;
            for (g_195.f0 = 0; (g_195.f0 <= 1); g_195.f0 += 1)
            { 
                int32_t l_253[5] = {1L,1L,1L,1L,1L};
                int i;
                g_243++;
                l_253[4] |= (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(65526UL, (6UL & (0x59L == (((safe_rshift_func_uint16_t_u_u(((g_42[g_195.f0] | g_117[(g_195.f4 + 2)]) == l_252), 10)) | g_2) & 0xCAL))))), 5));
            }
            for (g_241.f1 = 0; (g_241.f1 <= 1); g_241.f1 += 1)
            { 
                int32_t l_297[4] = {0L,0L,0L,0L};
                int i;
                l_264 ^= ((safe_mod_func_int16_t_s_s((!l_252), (safe_sub_func_uint16_t_u_u(((--g_42[g_241.f1]) && (safe_mod_func_uint8_t_u_u(g_191, ((g_42[g_241.f1] & (l_263 = (g_22 , g_243))) , 1L)))), g_69)))) > g_241.f1);
                g_195.f0 = ((safe_mul_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u(9UL, l_264)), (g_41 = (4L <= (safe_lshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((l_252 && g_196.f4), g_117[4])) & g_50[0][0]), 13)))))) && g_196.f2), l_252)), l_263)), 7)), l_198[0])), g_42[g_241.f1])) || g_195.f1) , g_42[g_241.f1]), l_264)) | 0xFD71407DL);
                l_297[0] = (safe_mul_func_uint16_t_u_u(((((safe_div_func_uint32_t_u_u((g_295 ^= (((g_42[1] ^ 0UL) , (((!((((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s(g_42[g_241.f1], g_42[g_241.f1])), g_196.f2)) , g_243) , l_25) < 0x2534L)) , l_294) , 0x88L)) == g_195.f0)), g_42[0])) != l_296[2]) >= 0L) || g_196.f0), g_69));
            }
            for (g_241.f0 = 0; (g_241.f0 <= 4); g_241.f0 += 1)
            { 
                if (l_264)
                    break;
            }
        }
    }
    return g_241.f0;
}



static const uint16_t  func_4(uint8_t  p_5, int8_t  p_6, uint32_t  p_7, uint32_t  p_8, int8_t  p_9)
{ 
    uint32_t l_143 = 18446744073709551615UL;
    int32_t l_154 = 0xCA617A08L;
    int32_t l_155 = 0xD2D4BDACL;
    int32_t l_156[1][1][5];
    int16_t l_171 = 0x2E18L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
                l_156[i][j][k] = (-5L);
        }
    }
    l_154 |= (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((p_9 , (safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(l_143, (p_5 == ((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-1L), g_69)), 6)), l_143)), g_42[1])) < g_22.f0)))) >= p_6), 0x1A12L)), 1))), 5)), p_6));
    if ((((++g_80) < (+(safe_rshift_func_uint16_t_u_s(((safe_div_func_int64_t_s_s((l_154 |= (~((safe_rshift_func_int8_t_s_s(g_50[0][0], ((((((safe_lshift_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((0UL != (g_42[0] >= l_156[0][0][0])), g_69)) , p_8), g_22.f0)) , g_50[0][3]) == 9UL) ^ 2UL) , p_7) >= 0x8C6906F4486B9362LL))) , l_155))), l_143)) | l_156[0][0][2]), g_3)))) < g_50[0][1]))
    { 
        int8_t l_172 = (-1L);
        l_155 = (((l_156[0][0][3] |= p_8) < g_69) & (p_5 && l_171));
        g_86[2].f0 = l_172;
    }
    else
    { 
        const int32_t l_180 = 0xDAF4E678L;
        l_156[0][0][4] = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(2L, (safe_lshift_func_uint16_t_u_u(((~0x088DL) | ((l_180 ^ ((((safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u((((safe_lshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u(p_6, g_117[2])) == 1UL) , l_156[0][0][4]), 4)) || l_180) , g_2), g_86[2].f0)) == l_180), p_6)), (-1L))) > (-1L)) && 0xA7C6E3E16445C759LL) , g_22.f0)) ^ g_42[0])), l_180)))), 2)) , 0xF6FCF51EL);
        return l_180;
    }
    return g_117[1];
}



static uint64_t  func_16(int64_t  p_17, union U1  p_18, int16_t  p_19, const uint32_t  p_20, const uint64_t  p_21)
{ 
    int32_t l_68 = 0xAD61797EL;
    int32_t l_77 = 0x39552BC0L;
    volatile int32_t l_104 = 0L;
    int32_t l_115 = 0x62575ED6L;
    if ((safe_mod_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(0x2FL, (safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((g_2 > ((safe_div_func_uint8_t_u_u((((0x6AB0L && ((0xC4L & 0L) != p_17)) && g_41) < p_18.f0), 0xFAL)) >= 0xAEEAL)) , 248UL), g_42[0])), p_18.f0)))), l_68)) && 0x0BL) <= p_18.f0), l_68)))
    { 
        g_69 = p_18.f0;
        l_77 = (((safe_mul_func_int16_t_s_s(g_2, (+(0x059BF80BL && (safe_lshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u((p_18.f0 & ((g_22 , l_68) && g_3)), g_41)), 1)))))) ^ g_50[0][1]) , l_68);
        return p_19;
    }
    else
    { 
        int32_t l_83[4];
        int i;
        for (i = 0; i < 4; i++)
            l_83[i] = (-3L);
        for (p_19 = 2; (p_19 > 5); p_19++)
        { 
            uint8_t l_87 = 0xB7L;
            int32_t l_102 = 0x05962D98L;
            int32_t l_103 = 0xAA410957L;
            l_87 = (((g_69 = g_41) > ((((l_83[0] ^= (g_80--)) & 0x56DBL) | (g_2 <= (safe_rshift_func_int16_t_s_s((g_86[2] , g_86[2].f0), 5)))) ^ 0x9E8DF01DL)) , 7L);
            for (g_80 = (-17); (g_80 >= 56); g_80 = safe_add_func_int8_t_s_s(g_80, 2))
            { 
                l_103 |= (safe_sub_func_int16_t_s_s((g_86[2] , ((((g_80 | ((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(6UL, (safe_div_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((l_102 = ((safe_lshift_func_int16_t_s_u(g_2, g_50[0][1])) <= p_20)), g_2)), 0x67A95F24L)))) > 255UL), g_3)) >= g_86[2].f1)) , 0x75L) <= p_20) < g_69)), p_19));
            }
        }
    }
    l_77 = g_42[1];
    for (p_19 = 2; (p_19 >= 0); p_19 -= 1)
    { 
        uint16_t l_111 = 0xC114L;
        int i;
        for (l_77 = 2; (l_77 >= 0); l_77 -= 1)
        { 
            uint16_t l_122 = 0UL;
            l_104 = g_86[2].f1;
            for (g_22.f1 = 0; (g_22.f1 <= 2); g_22.f1 += 1)
            { 
                int64_t l_114[1];
                int32_t l_116 = 0x72DC7329L;
                int i;
                for (i = 0; i < 1; i++)
                    l_114[i] = 1L;
                g_86[2].f0 = ((safe_mod_func_int32_t_s_s(((l_115 = ((((safe_mul_func_int8_t_s_s(((safe_mod_func_int64_t_s_s(l_111, p_18.f0)) <= ((safe_mod_func_int64_t_s_s(((l_114[0] = p_19) , ((p_19 > g_42[0]) , g_86[2].f3)), l_68)) && g_86[2].f0)), p_20)) < 4L) <= g_2) != g_3)) && g_42[1]), l_111)) , p_21);
                g_117[1]--;
                g_86[2].f0 = (l_122 &= (safe_mod_func_int8_t_s_s(p_21, (0xB0CF0C6D799D52CCLL ^ p_21))));
            }
        }
        l_104 = (l_77 &= (safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((0x71BCF00EL | ((l_115 = (safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((g_86[p_19] , (((safe_mul_func_int16_t_s_s(g_42[0], (g_69 = l_68))) > g_86[p_19].f4) & p_17)) && 4294967295UL), g_86[2].f4)), g_41))) , g_86[2].f4)) != p_18.f0) == 0xAC5977F73882F6EFLL), 4)), 0x051DL)));
    }
    return p_19;
}



static int64_t  func_23(int16_t  p_24)
{ 
    uint32_t l_30 = 0xBD3E018EL;
    int32_t l_43 = 1L;
    int64_t l_44 = 0L;
    const int8_t l_45 = 0x82L;
    int16_t l_46 = 1L;
    int32_t l_48 = 0xBAC41177L;
    int32_t l_49 = 0x6DA9A16DL;
    int32_t l_55 = (-7L);
    l_46 = ((((((safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((((l_30--) && 0x8DCFD8F27142B622LL) , l_30) & (safe_rshift_func_int8_t_s_u((((p_24 >= (safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((g_42[0] = (l_43 = ((((((p_24 && p_24) == g_22.f0) , g_41) | p_24) && 0UL) & g_42[0]))), g_41)) , l_44), l_44)), g_2))) == g_41) ^ l_44), g_22.f0))), g_41)) , p_24), 0x9BL)) ^ l_45) < l_45) == g_3) || 2L) <= l_44);
    g_50[0][1] |= ((l_49 = (safe_unary_minus_func_uint64_t_u((l_48 = (l_43 = 0xFE8E23095C3C62EDLL))))) && (-2L));
    l_55 ^= ((safe_rshift_func_uint16_t_u_s((p_24 | l_46), (l_48 = (l_45 == (((safe_mul_func_int16_t_s_s((l_49 |= (((l_43 = (p_24 != 0x6CL)) , g_41) != p_24)), 0UL)) && p_24) > p_24))))) >= l_30);
    return l_46;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_50[i][j], "g_50[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_86[i].f0, "g_86[i].f0", print_hash_value);
        transparent_crc(g_86[i].f1, "g_86[i].f1", print_hash_value);
        transparent_crc(g_86[i].f2, "g_86[i].f2", print_hash_value);
        transparent_crc(g_86[i].f3, "g_86[i].f3", print_hash_value);
        transparent_crc(g_86[i].f4, "g_86[i].f4", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_117[i], "g_117[i]", print_hash_value);

    }
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_195.f0, "g_195.f0", print_hash_value);
    transparent_crc(g_195.f1, "g_195.f1", print_hash_value);
    transparent_crc(g_195.f2, "g_195.f2", print_hash_value);
    transparent_crc(g_195.f3, "g_195.f3", print_hash_value);
    transparent_crc(g_195.f4, "g_195.f4", print_hash_value);
    transparent_crc(g_196.f0, "g_196.f0", print_hash_value);
    transparent_crc(g_196.f1, "g_196.f1", print_hash_value);
    transparent_crc(g_196.f2, "g_196.f2", print_hash_value);
    transparent_crc(g_196.f3, "g_196.f3", print_hash_value);
    transparent_crc(g_196.f4, "g_196.f4", print_hash_value);
    transparent_crc(g_241.f0, "g_241.f0", print_hash_value);
    transparent_crc(g_243, "g_243", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
