// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_633c9218.c --- cctest case csmith_633c9218 (csmith seed 1664913944)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xed6b961b */
/* @exp_ticks 0x8e77 */
/* @sim_err 17506 */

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

// Options:   -s 1664913944 -o /tmp/csmith_gen_emdo0xn0/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int16_t  f0;
   int16_t  f1;
   int8_t  f2;
   uint8_t  f3;
   const uint16_t  f4;
};

union U1 {
   int8_t  f0;
   const int16_t  f1;
   const int8_t  f2;
   uint8_t  f3;
   const int32_t  f4;
};

union U2 {
   const int32_t  f0;
};


static int32_t g_5 = 0x011151C3L;
static int32_t g_41 = 0xAA08BBD1L;
static uint64_t g_52 = 0xA2E255BB5FB49A5CLL;
static int16_t g_54 = 0xBEC1L;
static int32_t g_60 = 0x39588DFEL;
static uint8_t g_61 = 0x79L;
static int8_t g_70[7] = {(-1L),0x47L,(-1L),(-1L),0x47L,(-1L),(-1L)};
static int8_t g_77 = 0x26L;
static int32_t g_84[2] = {0x061DAE56L,0x061DAE56L};
static uint32_t g_107 = 0UL;
static uint32_t g_111 = 0x087C2297L;
static uint32_t g_119[6][7][3] = {{{0xE8637091L,0UL,0x6206065FL},{0xBD29671FL,0xA722EB29L,4294967295UL},{4294967293UL,0x22099EBFL,4294967295UL},{1UL,0UL,0x6206065FL},{0x8FFD6E93L,0x999CA7B6L,1UL},{0xAE1307C1L,0x6206065FL,0x23A3813EL},{0UL,0x022D3B1CL,0UL}},{{0x6111D559L,4294967295UL,0x730A75DBL},{4294967295UL,0x730A75DBL,0xFF6F2D31L},{0x4FECFE75L,0x23A3813EL,0UL},{0x7106077EL,0xA79916B1L,0x022D3B1CL},{0x4FECFE75L,0xAE1307C1L,0xA79916B1L},{4294967295UL,0x999CA7B6L,0x7E502840L},{0xA722EB29L,0xF453DDAAL,0x6206065FL}},{{0xD8C1B616L,0xE8637091L,4294967292UL},{0x8FFD6E93L,0x7106077EL,0x4FECFE75L},{0x7106077EL,4294967295UL,4294967287UL},{0xABD0B17AL,4294967295UL,4294967295UL},{0xA95DAA2CL,4294967295UL,0x7FA41F08L},{0x6206065FL,4294967295UL,0UL},{4294967293UL,0x7106077EL,0xA722EB29L}},{{0xFF6F2D31L,0xE8637091L,0xF0AA6A4DL},{0xF453DDAAL,0xF453DDAAL,4294967295UL},{0xA79916B1L,0x999CA7B6L,4294967295UL},{4294967295UL,0x8FFD6E93L,4294967295UL},{0x4FECFE75L,2UL,1UL},{4294967288UL,4294967295UL,4294967295UL},{4294967295UL,0xBD83D76CL,4294967295UL}},{{0xE8637091L,1UL,4294967295UL},{4294967295UL,4294967288UL,0xF0AA6A4DL},{0x22099EBFL,0x6111D559L,0xA722EB29L},{4294967287UL,0x22099EBFL,0UL},{0xAE1307C1L,0UL,0x7FA41F08L},{0x7E502840L,4294967295UL,4294967295UL},{0x7E502840L,0UL,4294967287UL}},{{0xAE1307C1L,4294967295UL,0x4FECFE75L},{4294967287UL,0UL,4294967292UL},{0x22099EBFL,0x6206065FL,0x6206065FL},{4294967295UL,0xFF6F2D31L,0x7E502840L},{0xE8637091L,4294967295UL,2UL},{4294967295UL,0xBEF98C01L,4294967288UL},{4294967288UL,4294967287UL,0UL}}};
static uint32_t g_128 = 0UL;
static int32_t g_171 = (-4L);
static uint8_t g_177 = 0UL;
static int32_t ***g_184 = (void*)0;
static int8_t *g_228 = &g_77;
static int32_t *g_246 = &g_171;
static uint64_t g_268 = 0x960F0752AFE84FE0LL;
static int64_t g_275 = 0xFF827C71321D4BD0LL;
static uint8_t g_283 = 0x35L;
static uint8_t *g_294 = (void*)0;
static const uint32_t *g_305 = &g_107;
static uint16_t g_329 = 65533UL;
static uint16_t g_350 = 65535UL;
static int32_t ** const ***g_383 = (void*)0;
static union U1 g_475 = {0x49L};
static union U1 *g_474 = &g_475;
static union U1 g_477 = {0xBAL};
static int32_t *g_497 = (void*)0;
static union U0 g_501 = {1L};
static const union U0 *g_500[3][5] = {{&g_501,&g_501,&g_501,&g_501,&g_501},{&g_501,&g_501,&g_501,&g_501,&g_501},{&g_501,&g_501,&g_501,&g_501,&g_501}};
static int32_t g_506 = 0xBA9DEC90L;
static union U2 g_547 = {1L};
static union U0 g_689 = {-9L};
static uint32_t *g_806 = &g_107;
static uint32_t **g_805 = &g_806;
static int16_t *g_847[5][6] = {{&g_689.f1,&g_689.f1,(void*)0,(void*)0,&g_689.f1,&g_689.f1},{&g_689.f1,(void*)0,(void*)0,&g_689.f1,&g_689.f1,(void*)0},{&g_689.f1,&g_689.f1,(void*)0,(void*)0,&g_689.f1,&g_689.f1},{&g_689.f1,(void*)0,(void*)0,&g_689.f1,&g_689.f1,(void*)0},{&g_689.f1,&g_689.f1,(void*)0,(void*)0,&g_689.f1,&g_689.f1}};
static int16_t ** const g_846 = &g_847[0][0];
static uint8_t g_861 = 0x9AL;
static uint16_t g_889 = 65530UL;
static int64_t **g_928 = (void*)0;
static uint16_t g_934 = 65535UL;
static union U2 *g_1104 = (void*)0;
static int64_t *g_1170 = &g_275;
static int64_t **g_1169 = &g_1170;
static const int16_t *g_1183 = &g_689.f0;
static const int16_t **g_1182 = &g_1183;
static const int16_t ***g_1181 = &g_1182;
static const int16_t ****g_1180 = &g_1181;
static int8_t **g_1240 = &g_228;
static int8_t ***g_1239 = &g_1240;
static int8_t ****g_1238[7] = {&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239};
static int16_t g_1261[1] = {0x1C69L};
static const int32_t *g_1573 = &g_41;
static union U0 * const g_1731 = &g_501;
static union U0 * const *g_1730[1][3] = {{&g_1731,&g_1731,&g_1731}};
static union U0 g_1734 = {0x15A8L};
static int64_t g_1740 = 0x7B4C4F2A319B9585LL;
static uint16_t g_1791 = 65527UL;
static uint32_t g_1804 = 0x2E6D2396L;
static uint8_t g_1860[7][6][6] = {{{255UL,0xDFL,0UL,0x54L,0x5DL,3UL},{1UL,0xA1L,0UL,246UL,0xF8L,246UL},{1UL,246UL,1UL,252UL,0x21L,0x7DL},{255UL,1UL,0xB9L,255UL,249UL,0x97L},{1UL,0x7DL,0x21L,255UL,255UL,252UL},{255UL,255UL,0xD9L,252UL,255UL,0xDFL}},{{1UL,255UL,0x76L,246UL,0x21L,248UL},{1UL,255UL,0xF8L,0x54L,250UL,255UL},{1UL,255UL,1UL,255UL,1UL,255UL},{1UL,255UL,255UL,0x97L,1UL,6UL},{255UL,0x54L,1UL,255UL,0x97L,6UL},{0x21L,255UL,255UL,252UL,0x5DL,255UL}},{{0x97L,0x7DL,1UL,249UL,1UL,255UL},{0xB9L,255UL,1UL,0xA1L,0UL,246UL},{0xB9L,0x97L,255UL,249UL,255UL,0x97L},{0x97L,0xBBL,0xF8L,252UL,0x76L,3UL},{0x21L,0xC7L,250UL,255UL,0xD6L,0xA1L},{255UL,0xC7L,1UL,0x97L,0x76L,0x54L}},{{1UL,0xBBL,249UL,255UL,255UL,0x7DL},{1UL,0x97L,249UL,255UL,0UL,0xC7L},{0xD6L,255UL,249UL,0x7DL,1UL,0x7DL},{249UL,0x7DL,249UL,3UL,0x5DL,0x54L},{1UL,255UL,1UL,248UL,0x97L,0xA1L},{0xD9L,0x54L,250UL,248UL,1UL,3UL}},{{1UL,255UL,0xF8L,3UL,1UL,0x97L},{249UL,255UL,255UL,0x7DL,250UL,246UL},{0xD6L,248UL,1UL,255UL,250UL,255UL},{1UL,255UL,1UL,255UL,1UL,255UL},{1UL,255UL,255UL,0x97L,1UL,6UL},{255UL,0x54L,1UL,255UL,0x97L,6UL}},{{0x21L,255UL,255UL,252UL,0x5DL,255UL},{0x97L,0x7DL,1UL,249UL,1UL,255UL},{0xB9L,255UL,1UL,0xA1L,0UL,246UL},{0xB9L,0x97L,255UL,249UL,255UL,0x97L},{0x97L,0xBBL,0xF8L,252UL,0x76L,3UL},{0x21L,0xC7L,250UL,255UL,0xD6L,0xA1L}},{{255UL,0xC7L,1UL,0x97L,0x76L,0x54L},{1UL,0xBBL,249UL,255UL,255UL,0x7DL},{1UL,0x97L,249UL,255UL,0UL,0xC7L},{0xD6L,255UL,0xB9L,0x54L,0xD6L,0x54L},{0x97L,0x54L,0x97L,0xC7L,0UL,255UL},{249UL,248UL,0x21L,246UL,0x76L,255UL}}};
static int32_t g_1918 = 0x7FF0ED44L;
static uint16_t g_1981 = 0xF3C0L;
static int32_t g_2034 = 1L;
static int64_t g_2038 = 1L;
static uint32_t g_2121 = 1UL;
static uint64_t g_2202 = 18446744073709551611UL;
static int8_t g_2219 = 0L;
static int16_t g_2270 = 0x9AB1L;
static int8_t ***g_2296 = &g_1240;
static union U2 g_2302 = {0x918EC814L};
static union U2 *g_2301[4][4] = {{&g_547,&g_2302,&g_547,&g_2302},{&g_547,&g_2302,&g_2302,&g_547},{&g_547,&g_2302,&g_2302,&g_2302},{&g_2302,&g_2302,&g_2302,&g_2302}};
static uint16_t g_2310[4] = {0x6147L,0x6147L,0x6147L,0x6147L};
static uint8_t g_2499 = 3UL;
static int32_t g_2618 = 6L;
static int8_t g_2680[7][6][6] = {{{0x4DL,0xD0L,(-5L),0x56L,2L,0xF2L},{0x1EL,0x5DL,1L,(-2L),0L,0x7DL},{5L,(-7L),(-9L),(-2L),1L,0xA5L},{0x1EL,5L,(-1L),0x56L,0L,0x02L},{0x4DL,(-1L),1L,0x22L,0xD0L,0L},{(-1L),3L,0L,2L,2L,0L}},{{6L,6L,0x61L,0x54L,0x76L,0x7DL},{4L,0xD0L,0L,0L,(-8L),0x61L},{0x1EL,4L,0L,(-1L),6L,0x7DL},{0x22L,(-1L),0x61L,(-1L),1L,0L},{(-1L),1L,0L,0x56L,5L,0L},{0x5DL,0x1EL,1L,0x54L,0L,0x02L}},{{0L,3L,(-1L),0xDAL,(-8L),0xA5L},{6L,0L,(-9L),5L,0xF6L,0x7DL},{0x4DL,0L,1L,(-7L),(-8L),0xF2L},{(-1L),3L,(-5L),(-1L),0L,1L},{0L,0x1EL,0x61L,(-2L),5L,(-1L)},{(-1L),1L,(-1L),0L,1L,(-6L)}},{{0x5DL,(-1L),1L,5L,6L,0x02L},{(-1L),4L,0xA5L,0xABL,(-8L),0L},{(-1L),0xD0L,0xF2L,5L,0x76L,1L},{0x5DL,6L,1L,0L,2L,0xDCL},{(-1L),3L,0L,(-2L),0xD0L,(-2L)},{0L,(-1L),(-9L),(-1L),0L,(-1L)}},{{(-1L),5L,0xA5L,(-7L),1L,0L},{0x4DL,(-7L),(-1L),5L,0L,0L},{0x46L,0xD3L,0xABL,0L,0x96L,2L},{0x62L,3L,0xD0L,0xDEL,0xFCL,(-7L)},{0xD3L,0x62L,1L,(-8L),(-1L),0L},{(-1L),0x05L,0x22L,(-1L),3L,0L}},{{0x80L,0x08L,0L,0xDAL,0x82L,0xDAL},{0L,0x35L,0xABL,0xA7L,0x82L,4L},{0x05L,0x08L,7L,0xDEL,3L,0x4DL},{0x46L,0x05L,(-8L),0x96L,(-1L),2L},{0x67L,0x62L,(-1L),0x80L,0xFCL,0L},{(-1L),3L,0x54L,(-8L),0x96L,0L}},{{0L,0xD3L,0x22L,0x57L,0x62L,0x56L},{0x82L,0x08L,0xD0L,0x57L,0x0FL,0xABL},{0L,0x82L,(-8L),(-8L),0x35L,4L},{(-1L),0xDAL,(-5L),0x80L,3L,0L},{0x67L,0xEFL,0xDAL,0x96L,0x96L,0xDAL},{0x46L,0x46L,(-1L),0xDEL,(-1L),0x56L}}};
static uint64_t g_2696 = 7UL;
static uint32_t g_2745 = 0xBDA85055L;
static const uint32_t g_2859[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static union U1 **g_2927 = (void*)0;
static union U1 ***g_2926 = &g_2927;
static union U1 ***g_2931[1][6][3] = {{{&g_2927,(void*)0,&g_2927},{&g_2927,&g_2927,&g_2927},{&g_2927,&g_2927,&g_2927},{&g_2927,(void*)0,&g_2927},{&g_2927,&g_2927,&g_2927},{&g_2927,&g_2927,&g_2927}}};
static const union U2 **g_2947[3] = {(void*)0,(void*)0,(void*)0};
static uint64_t g_3007 = 3UL;
static const int16_t g_3028 = (-8L);
static uint32_t g_3077 = 0x600BF616L;
static int16_t g_3122 = 3L;
static int32_t g_3140 = 3L;
static int64_t ***g_3201 = (void*)0;
static int64_t ****g_3200 = &g_3201;
static const union U1 **g_3259 = (void*)0;
static const union U1 ***g_3258 = &g_3259;
static const union U1 ****g_3257 = &g_3258;
static const union U1 **** const *g_3256 = &g_3257;
static int32_t g_3321 = 0x5233DF6CL;
static int8_t g_3412 = 3L;



static int64_t  func_1(void);
static int32_t * func_2(int32_t  p_3, union U2  p_4);
static union U2  func_6(int32_t * p_7, uint16_t  p_8, uint64_t  p_9, uint16_t  p_10);
static int32_t  func_24(int32_t * p_25, uint64_t  p_26, int32_t * p_27);
static int32_t * func_28(const uint16_t  p_29, uint32_t  p_30, const int32_t * p_31, uint64_t  p_32);
static union U0  func_35(int32_t  p_36, int32_t * p_37, int32_t * p_38, int32_t * p_39);
static int16_t  func_42(int32_t * p_43, int64_t  p_44);
static int32_t * func_45(int16_t  p_46);




static int64_t  func_1(void)
{ 
    uint16_t l_15 = 0x0714L;
    int32_t *l_40 = &g_41;
    int32_t *l_1777 = (void*)0;
    uint8_t *l_1810[1][3][7] = {{{&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3},{&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3},{&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3,&g_1734.f3}}};
    const uint64_t l_1811[3] = {1UL,1UL,1UL};
    uint8_t l_1812 = 246UL;
    int32_t **l_1813 = &l_40;
    int32_t *l_3533 = &g_84[0];
    int i, j, k;
    (*l_1813) = func_2(g_5, func_6(((*l_1813) = ((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(l_15, (safe_add_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((g_1734.f3 &= (g_5 ^ (safe_add_func_int32_t_s_s(func_24((l_40 = func_28((l_15 == ((safe_rshift_func_int16_t_s_s(((func_35(g_5, l_40, &g_41, l_40) , (*l_40)) != g_547.f0), l_15)) < 1UL)), g_547.f0, l_40, g_547.f0)), g_1261[0], l_1777), g_5)))), l_1811[1])) , 0UL), g_5)) >= 1L), l_1812)))), g_547.f0)) , l_1777)), g_889, g_5, g_1740));
    (*l_3533) = l_1811[1];
    return (*g_1170);
}



static int32_t * func_2(int32_t  p_3, union U2  p_4)
{ 
    uint8_t l_1905 = 0xDDL;
    int32_t l_1940 = 0x613CBEBDL;
    int32_t l_1946 = 0x0F13E95EL;
    int32_t l_1948 = 0x12FC8412L;
    int32_t l_1954 = 0xD13C4E4EL;
    int32_t l_1956 = 0xA183E8E2L;
    int32_t l_1963 = 0x3CA357CAL;
    int32_t l_1964 = 1L;
    int32_t l_1965[3];
    const union U1 l_1978 = {0x6CL};
    uint16_t l_1980 = 65532UL;
    union U0 l_2043 = {0x4A16L};
    uint64_t l_2128 = 1UL;
    int32_t *l_2142 = &l_1964;
    const int8_t *l_2150 = &g_77;
    uint8_t l_2151 = 0x2AL;
    int8_t l_2320[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint32_t l_2359 = 1UL;
    int16_t l_2379 = 0x4DF4L;
    uint32_t l_2386 = 0UL;
    int32_t l_2498 = 0xDEE5F14FL;
    int8_t ***l_2511 = &g_1240;
    uint32_t l_2520 = 0x0346E159L;
    union U0 *l_2526[2];
    union U0 **l_2525 = &l_2526[0];
    int64_t ***l_2527 = &g_1169;
    int64_t **l_2528[3];
    int32_t *l_2529 = &l_1956;
    uint32_t l_2530 = 4294967295UL;
    int16_t **l_2556 = &g_847[0][0];
    int16_t ***l_2555 = &l_2556;
    int32_t l_2557 = 0x215A1ACAL;
    int32_t **l_2582 = &g_246;
    int16_t l_2599 = 1L;
    int64_t l_2641 = (-1L);
    int32_t l_2643[5][7][5] = {{{1L,1L,1L,1L,0x39D0DBD0L},{0xF4BDD3E9L,(-1L),1L,0x187EB05FL,0L},{0xC6C0A4DBL,0xE3C2AE3BL,(-10L),0xD4D94E07L,6L},{0x532B37C9L,0x187EB05FL,0xE496C660L,0x187EB05FL,0x532B37C9L},{0x39D0DBD0L,0x4503094EL,0L,1L,0xE3C2AE3BL},{1L,0L,0L,(-5L),0x9C997CF1L},{6L,0xE3C2AE3BL,0x4503094EL,0x4503094EL,0xE3C2AE3BL}},{{0x5AED8269L,(-5L),1L,0xAECB3775L,0x532B37C9L},{0xE3C2AE3BL,1L,0L,0xC6C0A4DBL,6L},{0xF4BDD3E9L,0L,0L,0L,0L},{0xE3C2AE3BL,0L,0x32D9FAA3L,0xD4D94E07L,0x39D0DBD0L},{0x5AED8269L,0L,0xE496C660L,0x0C39D4E3L,0x5AED8269L},{6L,0x4503094EL,1L,0xC6C0A4DBL,0xC6C0A4DBL},{1L,0L,1L,0L,0x9C997CF1L}},{{0x39D0DBD0L,0L,0xD4D94E07L,0x4503094EL,1L},{0x532B37C9L,0L,1L,(-1L),0x5AED8269L},{0xC6C0A4DBL,1L,0xD4D94E07L,1L,0x5C3E7222L},{0xF4BDD3E9L,(-5L),1L,0L,0L},{1L,0xE3C2AE3BL,1L,0xD4D94E07L,1L},{0x532B37C9L,0L,0xE496C660L,0L,0x532B37C9L},{0x5C3E7222L,0x4503094EL,0x32D9FAA3L,1L,0L}},{{1L,0x187EB05FL,0L,(-1L),0x9C997CF1L},{1L,0xE3C2AE3BL,0L,0x4503094EL,0L},{0x5AED8269L,(-1L),1L,0L,0x532B37C9L},{0L,1L,0x4503094EL,0xC6C0A4DBL,1L},{0xF4BDD3E9L,0xAECB3775L,0L,0x0C39D4E3L,0L},{0L,0L,0L,0xD4D94E07L,0x5C3E7222L},{0x5AED8269L,0x0C39D4E3L,0xE496C660L,0L,0x5AED8269L}},{{1L,0x4503094EL,(-10L),0xC6C0A4DBL,1L},{1L,0x0C39D4E3L,1L,0xAECB3775L,0x9C997CF1L},{0x5C3E7222L,0L,1L,0x4503094EL,0xC6C0A4DBL},{0x532B37C9L,0xAECB3775L,1L,(-5L),0x5AED8269L},{1L,1L,1L,1L,0x39D0DBD0L},{0xF4BDD3E9L,(-1L),1L,0x187EB05FL,0L},{0xC6C0A4DBL,0xE3C2AE3BL,(-10L),0xD4D94E07L,6L}}};
    int16_t l_2672[6];
    uint16_t l_2715 = 0xC434L;
    int32_t *l_2758 = &l_1948;
    int32_t l_2777 = 1L;
    uint64_t l_2790[5] = {0UL,0UL,0UL,0UL,0UL};
    uint8_t ***l_2810 = (void*)0;
    int32_t l_2815[4][6][6] = {{{0x0E7CBF8DL,0xEA4151C6L,0x998C174BL,2L,0x83F7724BL,0x06F8184AL},{0xEA4151C6L,0L,0x998C174BL,0x8DCDD709L,0x8DCDD709L,0x998C174BL},{0x04273159L,0x04273159L,0x06F8184AL,0x83F7724BL,2L,0x998C174BL},{0x83F7724BL,2L,0x998C174BL,0xEA4151C6L,0x0E7CBF8DL,0x06F8184AL},{1L,0x83F7724BL,0x998C174BL,0x5DBC0755L,0x04273159L,0x998C174BL},{0x8DCDD709L,0x5DBC0755L,0x06F8184AL,0L,1L,0x998C174BL}},{{0L,1L,0x998C174BL,1L,0L,0x06F8184AL},{2L,0x0E7CBF8DL,0x998C174BL,0x04273159L,0x5DBC0755L,0x998C174BL},{0x4D6457C2L,0x2F2BC255L,0x8DCDD709L,(-7L),0x98EAA6C9L,0x5DBC0755L},{(-7L),0x98EAA6C9L,0x5DBC0755L,(-10L),(-1L),0x8DCDD709L},{0x98EAA6C9L,1L,0x5DBC0755L,0x2F2BC255L,0x2F2BC255L,0x5DBC0755L},{0x39FC539EL,0x39FC539EL,0x8DCDD709L,(-1L),(-10L),0x5DBC0755L}},{{(-1L),(-10L),0x5DBC0755L,0x98EAA6C9L,(-7L),0x8DCDD709L},{0x5DAD2A46L,(-1L),0x5DBC0755L,0x4D6457C2L,0x39FC539EL,0x5DBC0755L},{0x2F2BC255L,0x4D6457C2L,0x8DCDD709L,1L,0x5DAD2A46L,0x5DBC0755L},{1L,0x5DAD2A46L,0x5DBC0755L,0x5DAD2A46L,1L,0x8DCDD709L},{(-10L),(-7L),0x5DBC0755L,0x39FC539EL,0x4D6457C2L,0x5DBC0755L},{0x4D6457C2L,0x2F2BC255L,0x8DCDD709L,(-7L),0x98EAA6C9L,0x5DBC0755L}},{{(-7L),0x98EAA6C9L,0x5DBC0755L,(-10L),(-1L),0x8DCDD709L},{0x98EAA6C9L,1L,0x5DBC0755L,0x2F2BC255L,0x2F2BC255L,0x5DBC0755L},{0x39FC539EL,0x39FC539EL,0x8DCDD709L,(-1L),(-10L),0x5DBC0755L},{(-1L),(-10L),0x5DBC0755L,0x98EAA6C9L,(-7L),0x8DCDD709L},{0x5DAD2A46L,(-1L),0x5DBC0755L,0x4D6457C2L,0x39FC539EL,0x5DBC0755L},{0x2F2BC255L,0x4D6457C2L,0x8DCDD709L,1L,0x5DAD2A46L,0x5DBC0755L}}};
    int8_t l_2816 = 0x88L;
    int64_t l_2817 = (-4L);
    int32_t l_2818 = 0x3BED47ADL;
    union U1 * const ** const l_2874 = (void*)0;
    const union U0 **l_2896 = &g_500[2][1];
    uint8_t l_2898 = 251UL;
    int32_t l_2914[5][3][2] = {{{1L,1L},{(-1L),1L},{1L,(-1L)}},{{1L,1L},{(-1L),1L},{1L,(-1L)}},{{1L,1L},{(-1L),1L},{1L,(-1L)}},{{1L,1L},{(-1L),1L},{1L,(-1L)}},{{1L,1L},{(-1L),1L},{1L,(-1L)}}};
    union U1 ***l_2930[7];
    const uint16_t l_2963 = 65526UL;
    int16_t *****l_2964 = (void*)0;
    int8_t l_2991[6][2];
    union U2 **l_3021 = &g_2301[1][2];
    union U2 ***l_3020[6] = {&l_3021,&l_3021,&l_3021,&l_3021,&l_3021,&l_3021};
    union U1 l_3070 = {0x59L};
    uint32_t l_3104 = 18446744073709551614UL;
    int8_t l_3188 = 0x16L;
    int64_t **l_3230 = &g_1170;
    union U0 ***l_3265 = &l_2525;
    union U0 ****l_3264 = &l_3265;
    int32_t * const ***l_3370 = (void*)0;
    int8_t l_3468 = 0xC3L;
    uint8_t l_3476 = 0xC1L;
    int64_t l_3502 = (-1L);
    uint32_t l_3504 = 4294967287UL;
    uint8_t l_3507 = 0xE6L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1965[i] = 0xA21C896EL;
    for (i = 0; i < 2; i++)
        l_2526[i] = &g_1734;
    for (i = 0; i < 3; i++)
        l_2528[i] = (void*)0;
    for (i = 0; i < 6; i++)
        l_2672[i] = 0x790FL;
    for (i = 0; i < 7; i++)
        l_2930[i] = &g_2927;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
            l_2991[i][j] = 0xE6L;
    }
lbl_2152:
    for (g_689.f2 = 4; (g_689.f2 >= 0); g_689.f2 -= 1)
    { 
        uint32_t l_1901 = 4294967295UL;
        int32_t l_1903 = 0xD28BF687L;
        int32_t l_1904[4][2][3] = {{{0x1675FEECL,0x1675FEECL,0x1675FEECL},{0L,0L,0L}},{{0x1675FEECL,0x1675FEECL,0x1675FEECL},{0L,0L,0L}},{{0x1675FEECL,0x1675FEECL,0x1675FEECL},{0L,0L,0L}},{{0x1675FEECL,0x1675FEECL,0x1675FEECL},{0L,0L,0L}}};
        uint16_t l_1938 = 5UL;
        uint32_t l_1971 = 18446744073709551612UL;
        int16_t * const ****l_2042 = (void*)0;
        int32_t *l_2061[1][4];
        int32_t *l_2062[2];
        int32_t ****l_2118 = &g_184;
        int64_t * const *** const l_2135 = (void*)0;
        uint32_t l_2143 = 6UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_2061[i][j] = (void*)0;
        }
        for (i = 0; i < 2; i++)
            l_2062[i] = (void*)0;
        p_3 &= l_1901;
        for (l_1901 = 1; (l_1901 <= 5); l_1901 += 1)
        { 
            int32_t *l_1902[3][3][7] = {{{&g_84[1],&g_41,(void*)0,&g_41,&g_84[1],&g_60,&g_84[0]},{&g_84[0],&g_41,(void*)0,&g_84[0],&g_41,&g_84[1],&g_60},{&g_84[0],&g_60,(void*)0,&g_84[1],&g_84[1],(void*)0,&g_60}},{{&g_84[0],&g_84[0],&g_41,&g_84[0],(void*)0,(void*)0,&g_60},{&g_84[1],&g_60,(void*)0,(void*)0,&g_60,&g_84[1],(void*)0},{&g_84[0],(void*)0,(void*)0,&g_84[0],&g_41,(void*)0,&g_84[0]}},{{(void*)0,(void*)0,&g_60,&g_84[1],(void*)0,&g_41,&g_60},{&g_84[0],&g_60,(void*)0,&g_84[0],(void*)0,&g_60,&g_84[0]},{&g_60,&g_84[0],&g_60,&g_60,(void*)0,&g_60,(void*)0}}};
            union U0 *l_1908[7][3][7] = {{{&g_501,&g_501,&g_689,&g_1734,&g_689,&g_1734,&g_689},{&g_689,&g_689,(void*)0,&g_1734,&g_501,(void*)0,&g_501},{&g_501,&g_1734,(void*)0,(void*)0,&g_1734,&g_501,&g_689}},{{(void*)0,(void*)0,&g_689,&g_689,&g_501,&g_501,&g_689},{&g_1734,&g_689,&g_1734,(void*)0,&g_689,(void*)0,&g_501},{&g_689,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_689}},{{(void*)0,&g_1734,&g_501,&g_689,&g_689,(void*)0,&g_689},{(void*)0,&g_689,&g_689,(void*)0,&g_1734,&g_501,(void*)0},{&g_689,&g_501,&g_501,&g_1734,&g_1734,&g_501,&g_501}},{{&g_1734,&g_689,(void*)0,&g_1734,&g_689,(void*)0,(void*)0},{(void*)0,&g_689,&g_1734,&g_689,(void*)0,&g_1734,&g_689},{&g_501,&g_501,&g_689,&g_1734,&g_689,&g_1734,&g_689}},{{&g_689,&g_689,(void*)0,&g_1734,&g_501,(void*)0,&g_501},{&g_501,&g_1734,(void*)0,(void*)0,&g_1734,&g_501,&g_689},{(void*)0,(void*)0,&g_689,&g_689,&g_501,&g_501,&g_689}},{{&g_1734,&g_689,&g_1734,(void*)0,&g_689,(void*)0,&g_501},{&g_689,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_689},{(void*)0,&g_1734,&g_501,&g_689,&g_689,(void*)0,&g_689}},{{(void*)0,&g_689,&g_689,(void*)0,&g_1734,&g_501,(void*)0},{&g_689,&g_501,&g_501,&g_1734,&g_1734,&g_501,&g_501},{&g_1734,&g_689,(void*)0,&g_1734,&g_689,(void*)0,(void*)0}}};
            int32_t l_1912 = 1L;
            int16_t l_1979 = (-1L);
            uint32_t l_2006[4][5][3] = {{{18446744073709551615UL,0xB7FC824AL,0xB7FC824AL},{18446744073709551615UL,0xB846AD69L,0x0B7EDCF9L},{0x30E38DA6L,18446744073709551608UL,0x5D353F75L},{0x0B7EDCF9L,18446744073709551611UL,0UL},{18446744073709551609UL,0x7A4357C5L,4UL}},{{0x2BA4BCC7L,0xC8B80125L,0UL},{18446744073709551615UL,4UL,6UL},{0xAFEE55EAL,0x7A4357C5L,18446744073709551608UL},{18446744073709551608UL,0x2BA4BCC7L,18446744073709551608UL},{0x5D353F75L,0xB7FC824AL,6UL}},{{18446744073709551609UL,18446744073709551608UL,0UL},{0x3D1EEA60L,18446744073709551615UL,0xB846AD69L},{18446744073709551608UL,0xB846AD69L,18446744073709551615UL},{0x3D1EEA60L,0UL,18446744073709551608UL},{18446744073709551609UL,6UL,0xB7FC824AL}},{{0x5D353F75L,18446744073709551608UL,0x2BA4BCC7L},{18446744073709551608UL,18446744073709551608UL,0x7A4357C5L},{0xAFEE55EAL,6UL,4UL},{18446744073709551615UL,0UL,0xC8B80125L},{0x2BA4BCC7L,0xB846AD69L,0x0A736A4DL}}};
            int64_t l_2025 = 0L;
            uint8_t l_2027[4] = {0x9AL,0x9AL,0x9AL,0x9AL};
            uint32_t l_2044[1][5] = {{0UL,0UL,0UL,0UL,0UL}};
            uint32_t l_2057 = 0x51AA18FBL;
            int i, j, k;
            p_3 = p_3;
            ++l_1905;
            if ((*g_1573))
                break;
            if (p_3)
            { 
                int32_t l_1927 = 0x4BE97275L;
                int32_t l_1937 = 0L;
                int32_t l_1949 = 0x12C4432CL;
                int32_t l_1950 = 0xB372C4B2L;
                int32_t l_1951 = 7L;
                int32_t l_1953 = (-1L);
                int32_t l_1955 = 0x0DD8A8D8L;
                uint8_t l_1957 = 0xE6L;
                int32_t l_1967 = 0xE9095C79L;
                for (g_861 = 0; (g_861 <= 5); g_861 += 1)
                { 
                    union U0 **l_1909 = &l_1908[5][1][5];
                    (*l_1909) = l_1908[3][1][0];
                }
                for (g_5 = 0; (g_5 <= 0); g_5 += 1)
                { 
                    uint32_t *l_1917[6];
                    uint32_t l_1928 = 0xC810CC2EL;
                    const int32_t l_1935 = 0L;
                    uint64_t *l_1936 = &g_52;
                    int i, j;
                    for (i = 0; i < 6; i++)
                        l_1917[i] = &g_119[4][6][1];
                    g_84[(g_5 + 1)] ^= ((safe_mul_func_int8_t_s_s(((p_4.f0 > l_1912) | g_60), (safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((*g_1573) && (g_1918 = ((l_1905 >= (g_506 & 0L)) == 0x327041AC7DEE9A94LL))), l_1905)), p_3)))) != p_4.f0);
                    l_1937 = ((18446744073709551611UL > ((safe_div_func_uint16_t_u_u(l_1905, (((((safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(p_4.f0, (((safe_sub_func_int16_t_s_s((l_1927 , (l_1928 != (safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((*l_1936) = (((g_861 <= ((safe_rshift_func_int8_t_s_u(((((4L >= l_1935) , l_1935) == 0xC61E3BCFL) < p_3), 6)) || 0xACECC541L)) ^ l_1935) <= p_4.f0)) & g_501.f3), l_1927)), 1UL)))), p_4.f0)) && l_1935) && 0x1325L))), (*g_1573))) && p_4.f0) == l_1905) , g_84[(g_5 + 1)]) && g_283))) , (**g_1169))) != g_70[5]);
                    (*g_1181) = (**g_1180);
                }
                for (g_934 = 0; (g_934 <= 6); g_934 += 1)
                { 
                    int64_t l_1939 = 0x93934D295BCFBD17LL;
                    int32_t l_1941 = 0x21553046L;
                    int32_t l_1942 = (-10L);
                    int32_t l_1943 = (-3L);
                    int32_t l_1944 = 0xC7281E6BL;
                    int32_t l_1945 = 0x5B372853L;
                    int32_t l_1947 = 1L;
                    int32_t l_1952 = (-10L);
                    l_1938 ^= 1L;
                    if ((*g_1573))
                        continue;
                    l_1957--;
                    if (p_3)
                        break;
                }
                for (l_1949 = 5; (l_1949 >= 0); l_1949 -= 1)
                { 
                    uint64_t l_1960 = 0x28E73D57BCBB2C0CLL;
                    int32_t l_1961 = (-7L);
                    int32_t l_1962 = 0xC9E2587EL;
                    int32_t l_1966[5][1] = {{0x22DAA4CFL},{(-1L)},{0x22DAA4CFL},{(-1L)},{0x22DAA4CFL}};
                    uint32_t l_1968 = 8UL;
                    uint32_t **l_1972[7][2] = {{&g_806,&g_806},{&g_806,&g_806},{&g_806,&g_806},{&g_806,&g_806},{&g_806,&g_806},{&g_806,&g_806},{&g_806,&g_806}};
                    int i, j;
                    l_1961 = (l_1904[2][1][1] || (0x54L == l_1960));
                    ++l_1968;
                    g_1981 &= ((g_806 = func_45(l_1971)) != ((((safe_mul_func_uint16_t_u_u(((((~0xA301D42CL) , (0x6FFB0C2078E12F72LL & (safe_sub_func_uint8_t_u_u(0x20L, ((p_4.f0 || (l_1978 , l_1979)) <= l_1980))))) , &g_1180) != (void*)0), 0L)) , p_4.f0) && l_1904[2][1][1]) , (void*)0));
                }
            }
            else
            { 
                uint32_t l_2000 = 0x21F7510AL;
                int32_t l_2005[6][1] = {{0xEC92EBF4L},{0xCB12A0F3L},{0xEC92EBF4L},{0xEC92EBF4L},{0xCB12A0F3L},{0xEC92EBF4L}};
                int32_t l_2024 = (-9L);
                uint8_t *l_2035 = &l_1905;
                union U0 *l_2039 = &g_1734;
                union U1 * const *l_2058 = &g_474;
                int i, j;
                for (g_54 = 4; (g_54 >= 0); g_54 -= 1)
                { 
                    int32_t l_1999 = 1L;
                    uint16_t *l_2001 = &g_1791;
                    const uint32_t **l_2003[7][5] = {{&g_305,&g_305,&g_305,&g_305,&g_305},{&g_305,&g_305,(void*)0,&g_305,&g_305},{&g_305,&g_305,&g_305,&g_305,&g_305},{&g_305,&g_305,&g_305,&g_305,&g_305},{&g_305,&g_305,&g_305,(void*)0,(void*)0},{&g_305,&g_305,&g_305,&g_305,(void*)0},{&g_305,&g_305,(void*)0,&g_305,&g_305}};
                    const uint32_t ***l_2002[3];
                    int32_t l_2004 = 0xF019A607L;
                    union U1 l_2015[6][1] = {{{-7L}},{{-7L}},{{0x91L}},{{-7L}},{{-7L}},{{0x91L}}};
                    int32_t l_2026[5][5][5] = {{{0x81E9B3B5L,1L,(-1L),0L,0x16F76589L},{0x7B9EA365L,1L,0L,(-1L),4L},{1L,0x81E9B3B5L,0x81E9B3B5L,1L,(-1L)},{0x7B9EA365L,0xDC8368B4L,0x16F76589L,0x72E9E17BL,(-1L)},{0x81E9B3B5L,0x7B9EA365L,4L,(-1L),4L}},{{(-1L),(-1L),(-1L),0x72E9E17BL,0x16F76589L},{0x5807913BL,1L,(-1L),1L,0x81E9B3B5L},{0L,(-1L),4L,(-1L),0L},{0x72E9E17BL,1L,0x16F76589L,0L,(-1L)},{0x72E9E17BL,(-1L),0x81E9B3B5L,0xDC8368B4L,0xDC8368B4L}},{{0L,0x7B9EA365L,0L,1L,(-1L)},{0x5807913BL,0xDC8368B4L,(-1L),1L,0L},{(-1L),0x81E9B3B5L,0xDC8368B4L,0xDC8368B4L,0x81E9B3B5L},{0x81E9B3B5L,1L,(-1L),0L,0x16F76589L},{0x7B9EA365L,0x16F76589L,0xDC8368B4L,0x7B9EA365L,0x5807913BL}},{{(-1L),1L,1L,(-1L),0x7B9EA365L},{0x72E9E17BL,0x81E9B3B5L,4L,1L,0x7B9EA365L},{1L,0x72E9E17BL,0x5807913BL,(-1L),0x5807913BL},{(-1L),(-1L),0x7B9EA365L,1L,4L},{0L,1L,0x7B9EA365L,(-1L),1L}},{{0xDC8368B4L,0x7B9EA365L,0x5807913BL,0x7B9EA365L,0xDC8368B4L},{1L,1L,4L,0xDC8368B4L,(-1L)},{1L,(-1L),1L,0x81E9B3B5L,0x81E9B3B5L},{0xDC8368B4L,0x72E9E17BL,0xDC8368B4L,1L,(-1L)},{0L,0x81E9B3B5L,(-1L),1L,0xDC8368B4L}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_2002[i] = &l_2003[4][3];
                    l_2004 |= ((p_4.f0 || p_4.f0) == ((safe_lshift_func_uint8_t_u_s((++g_1860[g_689.f2][l_1901][g_689.f2]), ((!(((((safe_div_func_uint8_t_u_u(((g_41 ^= (safe_div_func_uint8_t_u_u((((*l_2001) = ((safe_mod_func_uint16_t_u_u((l_1999 = (((p_4 , p_4.f0) , l_1963) , (0xCAA5L == (safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(p_4.f0, p_3)), 65526UL)), l_1999))))), p_3)) <= l_2000)) != 0x9454L), p_3))) > 3UL), p_4.f0)) >= p_3) , (void*)0) != l_2002[1]) >= 0UL)) , p_4.f0))) || l_1999));
                    ++l_2006[1][4][0];
                    l_2005[0][0] |= (safe_mod_func_int64_t_s_s(((safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s((l_2015[5][0] , (safe_mod_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((g_475.f3 != ((safe_sub_func_int8_t_s_s(p_3, (safe_mul_func_uint16_t_u_u(((((*g_1573) > (0x5569616495332E57LL && 0x8C797CE13D401ADCLL)) == ((p_4.f0 <= 0x3AA1L) > p_3)) <= l_2015[5][0].f0), p_4.f0)))) , g_350)), p_4.f0)) >= g_177), (-2L)))), 0xAD37EBF3B51E17B7LL)), l_1965[0])) <= p_4.f0), (-1L)));
                    --l_2027[2];
                }
                if (((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(p_4.f0, 255UL)), ((*l_2035)++))) , (((g_2038 , l_2039) != l_1908[2][2][1]) , (((safe_div_func_uint16_t_u_u(((((&g_1180 != l_2042) & p_4.f0) , l_2005[1][0]) || p_3), 0x2E53L)) , l_2043) , p_4.f0))))
                { 
                    l_2044[0][1]++;
                    p_3 = 0xCFDF23C6L;
                    l_1946 = 0xE2A6C062L;
                }
                else
                { 
                    int64_t l_2050 = (-10L);
                    uint32_t *l_2051 = (void*)0;
                    uint32_t *l_2052[3][4];
                    int16_t *l_2059 = &l_2043.f0;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_2052[i][j] = (void*)0;
                    }
                    l_2005[0][0] &= (p_3 = ((p_3 , (((*l_2059) = ((g_1261[0] ^ ((((safe_lshift_func_int16_t_s_u(((~(++g_128)) >= 0L), g_477.f3)) <= (safe_lshift_func_int8_t_s_u((((l_2057 & (l_2058 != &g_474)) , 6L) ^ 0x846EL), p_4.f0))) <= 0UL) < l_1963)) , l_2050)) || 0xCE24L)) , (*g_1573)));
                    return &g_2034;
                }
            }
            for (g_1791 = 0; (g_1791 <= 6); g_1791 += 1)
            { 
                if (p_3)
                    break;
            }
        }
        for (p_3 = 4; (p_3 >= 0); p_3 -= 1)
        { 
            int32_t **l_2060[3];
            union U2 **l_2063 = (void*)0;
            union U2 **l_2064 = &g_1104;
            int64_t l_2075 = 0xC50E8509D741DED9LL;
            int16_t l_2076 = 0x4B2BL;
            int8_t *l_2084 = (void*)0;
            union U0 l_2098 = {0xBFB8L};
            int64_t * const **l_2138 = (void*)0;
            int64_t * const ***l_2137[1][7];
            int64_t * const ****l_2136 = &l_2137[0][2];
            int i, j;
            for (i = 0; i < 3; i++)
                l_2060[i] = &g_497;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 7; j++)
                    l_2137[i][j] = &l_2138;
            }
            l_2062[0] = (l_2061[0][1] = &p_3);
            (*l_2064) = (void*)0;
            for (l_1903 = 0; (l_1903 <= 6); l_1903 += 1)
            { 
                const uint64_t l_2074 = 0xD1F56B46E6A943B8LL;
                uint32_t *l_2090 = (void*)0;
                uint32_t *l_2091 = &l_1901;
                uint16_t *l_2099[7];
                uint32_t *l_2100 = &g_119[0][1][0];
                int32_t l_2101[5][5] = {{(-5L),5L,(-5L),(-5L),5L},{5L,(-5L),(-5L),5L,(-5L)},{5L,5L,0xF6AC4A96L,5L,5L},{(-5L),5L,(-5L),(-5L),5L},{5L,(-5L),(-5L),5L,(-5L)}};
                int32_t l_2102[4][1][6];
                uint32_t ** const *l_2116 = (void*)0;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_2099[i] = &l_1980;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 6; k++)
                            l_2102[i][j][k] = 0xBD775410L;
                    }
                }
            }
            l_2061[0][3] = (void*)0;
            (*l_2136) = l_2135;
        }
        for (g_1734.f1 = 1; (g_1734.f1 >= 0); g_1734.f1 -= 1)
        { 
            int32_t **l_2141 = &l_2061[0][3];
            (*l_2141) = func_45((safe_rshift_func_uint8_t_u_u(p_4.f0, 1)));
            if (l_1978.f3)
                continue;
            l_2142 = (*l_2141);
        }
        for (g_177 = 1; (g_177 <= 4); g_177 += 1)
        { 
            if ((*g_1573))
                break;
            if (l_2143)
                break;
        }
    }
    for (g_1981 = 0; (g_1981 >= 53); ++g_1981)
    { 
        uint64_t *l_2146 = &g_52;
        uint8_t *l_2149 = &g_177;
        int32_t l_2165 = 0L;
        int64_t **l_2168[2][3][6] = {{{&g_1170,(void*)0,(void*)0,(void*)0,&g_1170,&g_1170},{(void*)0,&g_1170,&g_1170,&g_1170,&g_1170,(void*)0},{(void*)0,(void*)0,(void*)0,&g_1170,(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_1170,(void*)0,(void*)0,&g_1170},{(void*)0,(void*)0,(void*)0,&g_1170,&g_1170,&g_1170},{(void*)0,(void*)0,(void*)0,&g_1170,(void*)0,(void*)0}}};
        int32_t l_2178 = (-6L);
        int32_t l_2199 = 1L;
        int32_t l_2201 = 0L;
        int8_t ***l_2207 = &g_1240;
        uint16_t *l_2220 = &g_1791;
        int32_t l_2226 = (-2L);
        int32_t l_2227[3];
        uint16_t l_2228[6][6] = {{3UL,65534UL,0x7557L,3UL,0x6479L,0x4179L},{3UL,0x6479L,0x4179L,65534UL,65534UL,0x4179L},{0x78FAL,0x78FAL,0x7557L,65533UL,65534UL,65530UL},{65534UL,0x6479L,65535UL,65533UL,0x6479L,0x7557L},{0x78FAL,65534UL,65535UL,65534UL,0x78FAL,65530UL},{3UL,65534UL,0x7557L,3UL,0x6479L,0x4179L}};
        int32_t *l_2235 = &l_2165;
        int32_t *l_2250 = (void*)0;
        uint8_t *l_2283 = &l_2151;
        uint32_t l_2295 = 4294967287UL;
        int32_t *l_2323 = &l_2199;
        uint32_t l_2326[1];
        int32_t *l_2327 = &l_1964;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2227[i] = 0L;
        for (i = 0; i < 1; i++)
            l_2326[i] = 0xC40FFE2DL;
    }
    for (g_177 = 27; (g_177 != 53); g_177++)
    { 
        uint16_t l_2360 = 0xD31BL;
        int32_t l_2380 = 1L;
        uint64_t *l_2398 = &g_268;
        uint8_t l_2411 = 0x11L;
        uint32_t l_2412[6][5];
        int8_t l_2440 = 0x56L;
        int32_t l_2441 = 0x434BB1B2L;
        int32_t l_2442 = 0xDFA8E8B8L;
        uint16_t l_2472 = 0x80DFL;
        int32_t l_2490[2];
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 5; j++)
                l_2412[i][j] = 4294967295UL;
        }
        for (i = 0; i < 2; i++)
            l_2490[i] = 0x2FCAAFA3L;
        for (g_107 = 0; (g_107 <= 40); ++g_107)
        { 
            int16_t l_2361[1][5];
            int32_t l_2382 = 0x3DA7211EL;
            int32_t l_2383 = 1L;
            int32_t l_2384 = 0x7EFA1BDEL;
            int32_t l_2385[7][4][1] = {{{(-1L)},{(-1L)},{0xE9714A02L},{(-1L)}},{{(-1L)},{(-1L)},{(-1L)},{0xE9714A02L}},{{(-1L)},{(-1L)},{(-1L)},{(-1L)}},{{0xE9714A02L},{(-1L)},{(-1L)},{(-1L)}},{{(-1L)},{0xE9714A02L},{(-1L)},{(-1L)}},{{(-1L)},{(-1L)},{0xE9714A02L},{(-1L)}},{{(-1L)},{(-1L)},{(-1L)},{0xE9714A02L}}};
            union U2 l_2453 = {0x656207CCL};
            int32_t l_2492 = (-2L);
            int32_t **l_2496 = &l_2142;
            uint32_t l_2504 = 0x5AA5C670L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_2361[i][j] = 0xEFE7L;
            }
            for (g_283 = 0; (g_283 <= 0); g_283 += 1)
            { 
                int32_t l_2358[7];
                int32_t l_2381 = 0xC0E1D414L;
                int16_t *l_2421 = &g_501.f0;
                uint32_t l_2426 = 18446744073709551608UL;
                uint8_t *l_2437 = &l_1905;
                int16_t *l_2438 = &l_2043.f0;
                uint32_t *l_2439 = &l_2412[3][4];
                int32_t *l_2443 = &l_2385[0][2][0];
                union U2 l_2446[1][5] = {{{-1L},{-1L},{-1L},{-1L},{-1L}}};
                uint8_t **l_2454[3];
                int32_t l_2457 = 0x44896B3CL;
                int i, j;
                for (i = 0; i < 7; i++)
                    l_2358[i] = 0L;
                for (i = 0; i < 3; i++)
                    l_2454[i] = &l_2437;
                if ((g_1730[g_283][g_283] != (void*)0))
                { 
                    uint64_t l_2337 = 0x8415D70EE71DDC49LL;
                    int32_t **** const l_2341 = (void*)0;
                    int32_t **** const *l_2340[7][3][4] = {{{&l_2341,&l_2341,&l_2341,&l_2341},{&l_2341,&l_2341,&l_2341,&l_2341},{(void*)0,&l_2341,&l_2341,&l_2341}},{{&l_2341,(void*)0,&l_2341,&l_2341},{(void*)0,&l_2341,&l_2341,(void*)0},{&l_2341,(void*)0,&l_2341,&l_2341}},{{&l_2341,(void*)0,&l_2341,&l_2341},{(void*)0,&l_2341,&l_2341,&l_2341},{(void*)0,(void*)0,&l_2341,&l_2341}},{{&l_2341,(void*)0,&l_2341,(void*)0},{&l_2341,&l_2341,&l_2341,&l_2341},{(void*)0,(void*)0,(void*)0,&l_2341}},{{(void*)0,&l_2341,&l_2341,&l_2341},{&l_2341,&l_2341,&l_2341,&l_2341},{&l_2341,&l_2341,&l_2341,&l_2341}},{{&l_2341,&l_2341,&l_2341,(void*)0},{(void*)0,&l_2341,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2341,&l_2341}},{{&l_2341,&l_2341,&l_2341,&l_2341},{&l_2341,&l_2341,&l_2341,(void*)0},{(void*)0,&l_2341,&l_2341,&l_2341}}};
                    uint64_t *l_2345 = &g_2202;
                    uint64_t *l_2346 = &g_52;
                    int32_t l_2347 = 0x8B1BEB79L;
                    int32_t *l_2348 = &l_1948;
                    uint16_t *l_2350 = &g_2310[1];
                    int i, j, k;
                    l_2347 &= ((safe_sub_func_uint16_t_u_u((~((*g_1170) >= (safe_mod_func_int64_t_s_s(((((l_2337 , (safe_add_func_int16_t_s_s((((*g_474) , l_2340[1][2][0]) != g_383), (!1UL)))) && (safe_rshift_func_int16_t_s_u(((((*l_2346) = ((*l_2345) &= g_475.f2)) & 0xC9865C7B4E3CB7F3LL) <= p_4.f0), 8))) <= p_4.f0) , 0x6608FB79C7502548LL), 1UL)))), 0xAF51L)) < 65527UL);
                    (*l_2348) ^= (((*l_2345) |= l_2337) < 0x64DF12B2E338A37FLL);
                    (*l_2348) = (+((*l_2350) |= 0xDA7FL));
                }
                else
                { 
                    int32_t *l_2362 = &l_1946;
                    int32_t *l_2363 = &g_2034;
                    int32_t *l_2364 = &l_1946;
                    int32_t *l_2365 = &l_1964;
                    int32_t *l_2366 = &l_1948;
                    int32_t *l_2367 = &l_1964;
                    int32_t *l_2368 = &l_2358[6];
                    int32_t *l_2369 = &g_2034;
                    int32_t *l_2370 = &l_1954;
                    int32_t *l_2371 = &g_84[0];
                    int32_t *l_2372 = &g_84[0];
                    int32_t *l_2373 = &l_1954;
                    int32_t *l_2374 = &g_60;
                    int32_t *l_2375 = (void*)0;
                    int32_t *l_2376 = &l_1965[2];
                    int32_t *l_2377 = (void*)0;
                    int32_t *l_2378[7];
                    const int16_t *l_2405 = &l_2043.f1;
                    uint32_t *l_2409 = (void*)0;
                    uint32_t *l_2410 = &l_2359;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_2378[i] = &g_84[0];
                    (*l_2362) = (g_60 = ((safe_lshift_func_int8_t_s_u((l_2361[0][0] |= (1L & (p_4.f0 < (((((safe_unary_minus_func_int16_t_s((safe_mul_func_int8_t_s_s(p_4.f0, (func_6(&g_41, g_2202, (safe_lshift_func_uint16_t_u_u((p_4 , (p_3 != p_4.f0)), l_2358[6])), g_501.f3) , l_2359))))) > g_1918) == l_2360) || (-5L)) , 0x00B8F252AE463429LL)))), g_889)) ^ p_3));
                    --l_2386;
                    l_2412[3][4] ^= (~(safe_mod_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(((safe_div_func_int64_t_s_s(((**g_1169) = (safe_mul_func_int8_t_s_s(((((*l_2398) = ((((((&l_2128 == l_2398) >= ((safe_sub_func_int64_t_s_s((p_4.f0 >= g_689.f2), ((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_2405 == &l_2379), ((safe_unary_minus_func_uint32_t_u(((*l_2410) = ((!(safe_unary_minus_func_uint64_t_u(p_3))) && 7L)))) ^ (-8L)))), p_3)) < g_329))) >= l_2411)) != 0xF2L) != 1UL) , p_3) ^ (-6L))) , 0xFE44FA3FDA37B187LL) && 0x5F19716E289AA508LL), p_3))), p_4.f0)) && 1UL), (*l_2366))) ^ g_2270), 8L)));
                }
                (*l_2443) |= (g_84[0] = (l_2442 &= (safe_rshift_func_int16_t_s_s(((((safe_unary_minus_func_int16_t_s((l_2441 = (safe_lshift_func_int16_t_s_u(((*l_2421) = (((l_2380 = (~(func_6(&g_84[1], (((*l_2439) = (safe_mul_func_int16_t_s_s((p_4.f0 , ((*l_2438) |= (((*l_2421) = 0x84ADL) && ((p_4.f0 & (safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(l_2426, (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((*l_2437) = ((safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(p_3, ((((*g_1180) == (void*)0) & (*g_1170)) > l_2383))), p_4.f0)), 0xCC907F7AL)) , l_2381)), p_3)), p_4.f0)))), l_2411))) , 0xE07FL)))), p_4.f0))) >= (*g_1573)), g_283, p_3) , (*g_1573)))) != l_2440) || p_4.f0)), 13))))) >= l_2382) & l_2361[0][0]) , 0x5E2BL), p_3))));
                l_2457 |= ((((safe_sub_func_uint64_t_u_u((l_2446[0][2] , (g_128 | (safe_add_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((&g_861 == (g_294 = (l_2453 , l_2437))), (safe_sub_func_int32_t_s_s((((g_350 < l_2440) , (*g_474)) , p_4.f0), 1UL)))) < 0L), l_2383)))), (**g_1169))) < l_2441) < p_4.f0) ^ g_70[5]);
                for (l_2128 = 0; (l_2128 <= 2); l_2128 += 1)
                { 
                    int32_t *l_2458 = (void*)0;
                    int32_t *l_2459 = (void*)0;
                    int32_t *l_2460 = &l_1963;
                    int32_t *l_2461 = &l_2358[3];
                    int32_t l_2462 = 0xB4D3A618L;
                    int32_t *l_2463 = &l_2385[6][1][0];
                    int32_t *l_2464 = &l_1963;
                    int32_t *l_2465 = &l_1946;
                    int32_t *l_2466 = (void*)0;
                    int32_t *l_2467 = &g_41;
                    int32_t *l_2468 = (void*)0;
                    int32_t *l_2469 = &l_1954;
                    int32_t *l_2470 = &l_2358[6];
                    int32_t *l_2471 = &l_2380;
                    int32_t **l_2475 = &l_2467;
                    int32_t *l_2476 = (void*)0;
                    int32_t *l_2477 = &l_2358[6];
                    int32_t *l_2478 = (void*)0;
                    int32_t *l_2479 = &l_1963;
                    int32_t *l_2480 = &l_1940;
                    int32_t *l_2481 = &l_2385[0][2][0];
                    int32_t *l_2482 = &g_84[0];
                    int32_t *l_2483 = &l_2358[6];
                    int32_t *l_2484 = &l_1965[2];
                    int32_t *l_2485 = &l_2462;
                    int32_t *l_2486 = &l_2385[2][1][0];
                    int32_t *l_2487 = &l_2385[0][2][0];
                    int32_t *l_2488 = &l_1956;
                    int32_t *l_2489[7] = {&g_84[0],&g_84[0],&g_84[0],&g_84[0],&g_84[0],&g_84[0],&g_84[0]};
                    int8_t l_2491 = (-10L);
                    uint32_t l_2493 = 0x186BA227L;
                    int i;
                    l_2472++;
                    if (l_2358[l_2128])
                        break;
                    (*l_2475) = &p_3;
                    l_2493++;
                    (*l_2483) |= ((*l_2481) |= ((*g_474) , l_2472));
                }
            }
            (*l_2496) = &p_3;
            if ((*l_2142))
                break;
            if ((**l_2496))
                break;
            for (l_2441 = 0; (l_2441 <= 0); l_2441 += 1)
            { 
                int32_t *l_2497[5] = {&l_1963,&l_1963,&l_1963,&l_1963,&l_1963};
                int i, j, k;
                --g_2499;
                (*l_2142) = ((safe_rshift_func_int8_t_s_u(l_2385[(l_2441 + 4)][(l_2441 + 1)][l_2441], 7)) || g_2302.f0);
                ++l_2504;
                (**l_2496) = (l_2382 &= (safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((*l_2142) , (((void*)0 == l_2511) & 0x2493EC21901E6823LL)), p_4.f0)) != (g_2310[3] || 18446744073709551615UL)), p_3)));
                if ((safe_unary_minus_func_int64_t_s((**g_1169))))
                { 
                    (*l_2142) |= (*g_1573);
                }
                else
                { 
                    uint16_t l_2513 = 0x9B74L;
                    if (g_350)
                        goto lbl_2152;
                    l_2513++;
                }
            }
        }
        if (p_4.f0)
            break;
    }
    if (((((((safe_div_func_int32_t_s_s(((*l_2529) = ((safe_sub_func_int64_t_s_s((l_2520 && 0xAFL), ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_268, (l_1964 >= g_1261[0]))), (((*l_2527) = ((((((void*)0 == l_2525) >= p_3) | p_3) <= 0xA6L) , &g_1170)) == l_2528[2]))) <= p_4.f0))) > 0L)), l_1905)) , (*g_1731)) , g_2038) & p_3) && (-6L)) > l_2530))
    { 
        int32_t l_2542 = 8L;
        int32_t l_2546 = 0x1C5A3C14L;
        int16_t **l_2554 = &g_847[0][1];
        int16_t ***l_2553 = &l_2554;
        int32_t *l_2559[5][4] = {{&l_1946,&l_1954,&l_1946,&l_1954},{&l_1954,&g_41,&l_2546,&l_1954},{&l_2546,&l_1954,&l_1956,&l_1956},{(void*)0,(void*)0,&l_1946,&l_1946},{(void*)0,&g_41,&l_1956,(void*)0}};
        union U0 l_2560 = {1L};
        int64_t ***l_2561 = &l_2528[1];
        const int32_t *l_2581 = (void*)0;
        const int32_t **l_2580 = &l_2581;
        uint32_t ***l_2583 = (void*)0;
        int32_t l_2598 = 0xB502ABD1L;
        int8_t *l_2600 = &l_2560.f2;
        int8_t *l_2601 = &g_77;
        uint16_t *l_2602 = &g_350;
        int32_t **l_2603 = &l_2529;
        uint64_t *l_2604 = &l_2128;
        uint32_t *l_2613 = &g_128;
        uint8_t *l_2616 = (void*)0;
        uint8_t *l_2617[1];
        int32_t *** const **l_2626[3][1];
        int16_t *l_2627 = &g_1734.f0;
        int16_t *l_2628 = &l_2560.f1;
        int i, j;
        for (i = 0; i < 1; i++)
            l_2617[i] = &g_475.f3;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_2626[i][j] = (void*)0;
        }
        for (g_889 = 0; (g_889 >= 33); g_889 = safe_add_func_uint64_t_u_u(g_889, 3))
        { 
            uint32_t * const l_2533 = &g_2121;
            uint16_t *l_2534 = &g_2310[3];
            int32_t l_2537 = 1L;
            int32_t l_2544[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2544[i] = 0x56C5408EL;
            if ((((((l_2533 == (((*l_2534) = (*l_2529)) , (p_3 , func_45(p_4.f0)))) , 0xB9DA4FCE9AB8218DLL) >= (safe_sub_func_uint32_t_u_u((((0x26FC9A2634984787LL || (*g_1170)) , l_2537) || g_111), p_4.f0))) && (-5L)) <= (**g_1169)))
            { 
                uint8_t *l_2543 = &g_283;
                int32_t l_2545 = (-8L);
                int16_t *l_2547 = &g_689.f1;
                int32_t **l_2548 = &l_2142;
                (*l_2548) = func_45(((safe_rshift_func_int16_t_s_s((safe_div_func_int16_t_s_s(((*l_2547) = ((l_2542 || (**g_1169)) != ((((*l_2543) = 3UL) == ((g_1804 != (0x5B8BEFA4L < p_4.f0)) ^ ((l_2546 &= (((l_2544[0] | l_2542) == l_2545) == 0xD6L)) == p_3))) | 0xF6A4EA3BCE0E0F3BLL))), 0xEE2BL)), 3)) , 0x56D3L));
            }
            else
            { 
                uint8_t *l_2551 = &g_1860[4][2][0];
                int32_t l_2565 = 0L;
                int32_t l_2566 = 0x96229258L;
                int32_t l_2567 = 0x5344E310L;
                int32_t l_2568 = 1L;
                int32_t l_2569 = (-9L);
                int32_t l_2570[7] = {0L,0x4E641A28L,0L,0L,0x4E641A28L,0L,0L};
                int i;
                if ((safe_add_func_uint8_t_u_u(((*l_2551) = 255UL), ((+(-1L)) != (((l_2553 != l_2555) < ((l_2557 <= (!(7UL | (l_2560 , g_329)))) >= g_84[0])) > 1L)))))
                { 
                    int64_t ***l_2562 = &g_1169;
                    int32_t l_2563 = 5L;
                    int32_t l_2564[4];
                    uint32_t l_2571 = 8UL;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2564[i] = 0xD247DEDEL;
                    (*l_2529) = ((*l_2529) <= (-1L));
                    l_2562 = l_2561;
                    l_2571++;
                }
                else
                { 
                    int32_t **l_2576 = (void*)0;
                    int32_t **l_2577 = &l_2559[4][3];
                    (*l_2577) = func_45((safe_rshift_func_int16_t_s_s((p_3 && g_128), 15)));
                    g_2034 = l_2537;
                    return &g_84[0];
                }
            }
        }
        g_84[1] &= (((safe_lshift_func_uint8_t_u_u(((l_2580 != l_2582) >= ((*l_2602) = ((((void*)0 == l_2583) || (safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((-1L), 7)), 4))) != (((safe_rshift_func_uint16_t_u_s((((((*l_2601) = ((*l_2600) |= (safe_rshift_func_uint16_t_u_s((p_3 | (safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((p_3 >= l_2598), l_2599)), 0L)), 0xBF2CEFF6CCFB4439LL))), p_3)))) || p_4.f0) < p_3) & 0x1D1CL), p_3)) > 0x88F8E88EL) == g_119[0][6][1])))), p_3)) >= 1UL) != 0x98332E96L);
        (*l_2603) = func_45(p_3);
        g_2034 &= ((p_3 ^ (--(*l_2604))) && (((g_1734.f3 = (safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s((0UL < ((safe_lshift_func_int8_t_s_s(((*l_2600) = (((*l_2613) = 0x386D8614L) , (**l_2603))), (safe_mul_func_int16_t_s_s((g_275 || (*l_2529)), 0xC020L)))) ^ 2UL)), 2)) || p_3), g_2270))) ^ g_2618) , 0x1723920CL));
        l_1964 = (((**l_2603) , ((*l_2602) = (((*l_2628) = (((!(safe_mod_func_int32_t_s_s((safe_add_func_uint64_t_u_u((0x93C5L ^ (p_4.f0 , (safe_sub_func_uint16_t_u_u(p_3, ((*l_2627) = ((((*l_2613) = 0x89BF5A4BL) || (((**l_2603) = ((l_2626[2][0] != (void*)0) == 65535UL)) , 0x09E04931L)) < p_3)))))), 0UL)), (-1L)))) || (-1L)) , p_3)) ^ (-10L)))) != p_3);
    }
    else
    { 
        uint64_t *l_2638 = &g_268;
        int32_t l_2642 = 1L;
        int32_t l_2666 = 0L;
        int32_t l_2667 = 0x2A89148BL;
        int32_t l_2668 = 1L;
        int8_t l_2689 = 0L;
        int32_t l_2690 = 0L;
        int16_t l_2692 = 0x5F51L;
        int32_t l_2693[6][7][2] = {{{0xD980E95BL,0x2947E6CDL},{0xE9121561L,0x6256CEDEL},{0xCE0710F4L,0xE9121561L},{0xA410F369L,(-1L)},{0xA410F369L,0xE9121561L},{0xCE0710F4L,0x6256CEDEL},{0xE9121561L,0x2947E6CDL}},{{0xD980E95BL,0x51A83513L},{0x6256CEDEL,0x49AC0B78L},{0x49AC0B78L,0x49AC0B78L},{0x6256CEDEL,0x51A83513L},{0xD980E95BL,0x2947E6CDL},{0xE9121561L,0x6256CEDEL},{0xCE0710F4L,0xE9121561L}},{{0xA410F369L,(-1L)},{0xA410F369L,0xE9121561L},{0xCE0710F4L,0x6256CEDEL},{0xE9121561L,0x2947E6CDL},{0xD980E95BL,0x51A83513L},{0x6256CEDEL,0x49AC0B78L},{0x49AC0B78L,0x49AC0B78L}},{{0x6256CEDEL,0x51A83513L},{0xD980E95BL,0x2947E6CDL},{0xE9121561L,0x6256CEDEL},{0xCE0710F4L,0xE9121561L},{0xA410F369L,(-1L)},{0xA410F369L,0xE9121561L},{0xCE0710F4L,0x6256CEDEL}},{{0xE9121561L,0x2947E6CDL},{0xD980E95BL,0x51A83513L},{0x6256CEDEL,0x49AC0B78L},{0x49AC0B78L,0x49AC0B78L},{0x6256CEDEL,0x51A83513L},{0xD980E95BL,0x2947E6CDL},{0xE9121561L,0x6256CEDEL}},{{0xCE0710F4L,0xE9121561L},{0xA410F369L,(-1L)},{0x51A83513L,(-1L)},{0xD980E95BL,0x49AC0B78L},{(-1L),0xCE0710F4L},{0xA410F369L,0x6256CEDEL},{0x49AC0B78L,0xB6284754L}}};
        int64_t *****l_2711 = (void*)0;
        uint32_t l_2728 = 0xA68EEAA9L;
        int32_t ****l_2775 = &g_184;
        int32_t *****l_2774 = &l_2775;
        uint8_t *l_2813 = &g_501.f3;
        int64_t l_2851 = 0xF287EEED84E7355BLL;
        uint32_t l_2899 = 0x9748A5D7L;
        int32_t l_2900[2];
        uint64_t l_2901[6] = {18446744073709551615UL,18446744073709551615UL,0xE6D82491147AAE7ELL,18446744073709551615UL,18446744073709551615UL,0xE6D82491147AAE7ELL};
        const union U2 *l_2944 = &g_547;
        const union U2 **l_2943 = &l_2944;
        int32_t l_2959 = 0xBF952ECDL;
        uint8_t l_2986 = 0x53L;
        int16_t *l_3011 = (void*)0;
        int16_t *l_3012 = &l_2672[2];
        union U1 l_3019 = {9L};
        int32_t *l_3029 = &l_1954;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_2900[i] = (-10L);
        if ((safe_div_func_uint64_t_u_u(((((((void*)0 != &l_1978) ^ (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((*l_2529) = (((safe_rshift_func_int8_t_s_u((~(3UL > p_3)), ((((++(*l_2638)) , &l_1978) == &g_477) != (l_2641 > (*l_2529))))) | l_2642) && (*l_2529))), g_934)), l_2643[1][6][1]))) && l_2642) != 0xB978L) == 3UL), l_2642)))
        { 
            union U0 *l_2646 = &g_501;
            int32_t l_2662[3];
            uint32_t l_2681 = 0UL;
            int64_t l_2694 = 6L;
            int16_t *l_2719 = (void*)0;
            int16_t *l_2720 = &g_54;
            int16_t *l_2721 = &l_2379;
            uint8_t *l_2729 = &g_861;
            int32_t l_2852[5][1][1];
            const union U1 *l_2863 = (void*)0;
            const union U1 **l_2862 = &l_2863;
            const union U1 ***l_2861[4] = {&l_2862,&l_2862,&l_2862,&l_2862};
            uint32_t * const *l_2888 = &g_806;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2662[i] = 3L;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_2852[i][j][k] = 0L;
                }
            }
            for (g_1734.f2 = 0; (g_1734.f2 < (-29)); --g_1734.f2)
            { 
                (*l_2529) ^= (*g_1573);
            }
            if (p_3)
            { 
                uint32_t l_2654 = 18446744073709551613UL;
                int32_t l_2660 = 0x16A2CA2BL;
                int32_t l_2661 = (-10L);
                int32_t l_2663 = 1L;
                int32_t l_2664 = 0x8411267BL;
                int32_t l_2665 = 0xDE90CA60L;
                int32_t l_2669 = (-1L);
                int32_t l_2670 = 0x1E1F90E6L;
                int32_t l_2671 = 0x95EC055DL;
                int32_t l_2673 = 0x1D79C7BEL;
                int32_t l_2674 = 0xEA18B767L;
                int32_t l_2675 = 0xEAADF8A9L;
                int32_t l_2676 = 0x8AA24266L;
                int32_t l_2677 = (-7L);
                int32_t l_2678 = 0x9D1C4340L;
                int32_t l_2679 = 0xB3B64A98L;
                int32_t *l_2684 = &g_41;
                int32_t *l_2685 = &l_1964;
                int32_t *l_2686 = &l_2666;
                int32_t *l_2687 = &l_2642;
                int32_t *l_2688[1];
                int32_t l_2691 = 0xD8B04AFAL;
                int32_t l_2695 = 1L;
                int i;
                for (i = 0; i < 1; i++)
                    l_2688[i] = &l_2671;
                (*l_2525) = l_2646;
                for (l_2386 = 0; (l_2386 <= 4); l_2386 += 1)
                { 
                    int32_t *l_2647 = &l_2642;
                    int32_t *l_2648 = &l_1940;
                    int32_t *l_2649 = (void*)0;
                    int32_t *l_2650 = (void*)0;
                    int32_t *l_2651 = &l_1965[1];
                    int32_t *l_2652 = &g_84[0];
                    int32_t *l_2653[4][7][3] = {{{&l_1964,&l_1965[1],&l_1964},{&l_1946,&g_84[0],&l_1946},{&l_1964,&l_1965[1],&l_1964},{&l_2642,&l_1946,&l_1965[2]},{&l_1954,&l_1965[2],&l_1964},{&l_2642,(void*)0,(void*)0},{&l_1964,&g_84[0],(void*)0}},{{&l_1946,&l_1946,(void*)0},{&l_1964,&l_1965[2],&l_1964},{&l_1946,&g_84[0],&l_1965[2]},{&l_1964,&l_1965[2],&l_1964},{&l_1946,&l_1946,&l_1946},{&l_1954,&g_84[0],&l_1964},{&l_1946,(void*)0,&g_84[0]}},{{&l_1964,&l_1965[2],(void*)0},{&l_1946,&l_1946,&g_84[0]},{&l_1964,&l_1965[1],&l_1964},{&l_1946,&g_84[0],&l_1946},{&l_1964,&l_1965[1],&l_1964},{&l_2642,&l_1946,&l_1965[2]},{&l_1954,&l_1965[2],&l_1964}},{{&l_2642,(void*)0,(void*)0},{&l_1964,&g_84[0],(void*)0},{&l_1946,&l_1946,(void*)0},{&l_1964,&l_1965[2],&l_1964},{&l_1946,&g_84[0],&l_1965[2]},{&l_1964,&l_1965[2],&l_1964},{&l_1946,&l_1946,&l_1946}}};
                    union U1 **l_2657 = &g_474;
                    union U1 *l_2659[1];
                    union U1 **l_2658 = &l_2659[0];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_2659[i] = &g_475;
                    l_2654--;
                    (*l_2658) = ((*l_2657) = &g_477);
                    ++l_2681;
                }
                g_2696--;
                for (l_1954 = (-8); (l_1954 <= (-21)); l_1954 = safe_sub_func_uint64_t_u_u(l_1954, 1))
                { 
                    uint16_t l_2701[7][1];
                    int i, j;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2701[i][j] = 0xFFA7L;
                    }
                    --l_2701[4][0];
                    (*l_2529) |= ((&g_2301[0][0] != (void*)0) ^ 0xD5BFFF3A201EFB8ELL);
                    if ((*g_1573))
                        continue;
                }
                p_3 ^= 0x7D54F658L;
            }
            else
            { 
                union U0 l_2706[3] = {{7L},{7L},{7L}};
                int64_t ****l_2710 = &l_2527;
                int64_t *****l_2709 = &l_2710;
                int32_t l_2716[4][4] = {{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)}};
                int i, j;
                (*l_2529) ^= (((safe_div_func_int64_t_s_s(((**g_1169) = (((*l_2646) , l_2706[0]) , (-8L))), (((l_2716[3][2] = (safe_lshift_func_int16_t_s_s(((p_3 ^ ((l_2709 = l_2709) == l_2711)) == (~(((safe_div_func_int8_t_s_s((&g_2302 != (void*)0), l_2690)) > (*g_1573)) > l_2642))), l_2715))) & p_4.f0) ^ 0x93A95681E31CB51CLL))) == 0x98AB472DL) , 0L);
            }
            if ((((l_1978 , (safe_rshift_func_int16_t_s_s(((*l_2721) = ((*l_2720) &= l_2662[2])), (((((safe_add_func_uint16_t_u_u((safe_add_func_int8_t_s_s((0xF38FL | (safe_mul_func_int8_t_s_s(((l_2666 = ((**g_1169) = l_2728)) > (&g_184 == (void*)0)), ((*l_2729) ^= (l_2646 == (void*)0))))), p_4.f0)), p_3)) >= 0x7F69203EL) , 4294967289UL) , 0x5E16AD97467B3FC3LL) ^ 9UL)))) && (*l_2529)) , p_3))
            { 
                int8_t l_2741 = 0x43L;
                int32_t l_2742 = 0x857429C9L;
                int32_t l_2743 = 0xBCB61F9DL;
                int32_t l_2744 = (-1L);
                uint32_t l_2776 = 18446744073709551615UL;
                uint8_t *l_2788 = (void*)0;
                uint8_t *l_2789 = &g_501.f3;
                int32_t *l_2791 = &g_84[1];
                for (g_111 = 9; (g_111 != 44); g_111++)
                { 
                    int32_t *l_2732 = &l_2667;
                    int32_t *l_2733 = &l_1940;
                    int32_t *l_2734 = (void*)0;
                    int32_t *l_2735 = &g_60;
                    int32_t *l_2736 = &l_1946;
                    int32_t *l_2737 = &g_41;
                    int32_t l_2738 = 7L;
                    int32_t *l_2739 = (void*)0;
                    int32_t *l_2740[6][5];
                    uint16_t *l_2771[1];
                    int i, j;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_2740[i][j] = &l_2667;
                    }
                    for (i = 0; i < 1; i++)
                        l_2771[i] = &l_2715;
                    g_2745++;
                    l_2758 = &g_84[0];
                    (*l_2733) |= ((safe_lshift_func_int8_t_s_u(p_3, ((((((safe_mul_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u(0x172123F9L, ((safe_add_func_int16_t_s_s((65535UL < ((safe_div_func_uint64_t_u_u(((++(*l_2729)) > (l_2690 >= (l_2662[2] ^= 0xFF01L))), (safe_sub_func_int64_t_s_s(((p_3 < (l_2774 == (void*)0)) >= l_2692), 0x9D41EA5FCB93AA0CLL)))) || l_2694)), 1L)) && 0xB3L))) ^ p_4.f0), l_2776)) && (**g_1169)) , 0xF7C01EBE811E0EE7LL) || l_2777) < p_3) < 0x66L))) , (*l_2735));
                    p_3 |= (((*l_2638) |= 0x800B776FA685933ALL) < l_2662[2]);
                    if (l_2741)
                        break;
                }
                l_2790[1] &= ((p_4.f0 , (func_6(&g_60, ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s((*l_2529), (safe_mul_func_int16_t_s_s((p_3 | ((*l_2789) = (safe_sub_func_uint16_t_u_u(g_2038, (l_2694 && (safe_lshift_func_uint8_t_u_s(((*l_2729) |= p_4.f0), 4))))))), (*l_2758))))), p_4.f0)) | (*l_2758)), g_275, g_2680[6][0][2]) , p_4.f0)) == 2L);
                l_2791 = func_45(p_4.f0);
            }
            else
            { 
                uint16_t l_2794 = 0UL;
                const int16_t l_2806 = 0x35F9L;
                int32_t *l_2814[6] = {&g_60,&g_60,&g_60,&g_60,&g_60,&g_60};
                int64_t l_2819 = (-6L);
                uint32_t l_2820 = 0x303FCE29L;
                int i;
lbl_2876:
                for (g_1918 = 0; (g_1918 == (-23)); g_1918 = safe_sub_func_int32_t_s_s(g_1918, 9))
                { 
                    union U0 l_2805 = {0x88D5L};
                    int8_t *l_2807[7] = {&l_2689,&g_477.f0,&l_2689,&l_2689,&g_477.f0,&l_2689,&l_2689};
                    int32_t l_2808 = 0xF403AE9BL;
                    int32_t **l_2809[2];
                    uint8_t ****l_2811 = &l_2810;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2809[i] = &l_2758;
                    g_497 = &g_84[0];
                    (*l_2811) = (p_3 , l_2810);
                    (*l_2529) = (~((l_2813 != (void*)0) && (*g_1170)));
                }
                l_2820--;
                if (p_3)
                { 
                    uint32_t l_2823[1];
                    uint32_t *l_2836[2][3] = {{&l_2520,&l_2520,&l_2520},{(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_2823[i] = 0x70779182L;
                    l_2823[0]++;
                    l_2852[2][0][0] |= (safe_div_func_uint16_t_u_u(p_3, (((safe_mod_func_uint64_t_u_u(p_4.f0, ((l_2662[2] = l_2694) && ((safe_mod_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((void*)0 == l_2836[0][0]), (safe_lshift_func_int16_t_s_s(((((((safe_lshift_func_int16_t_s_u((((safe_div_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(g_2310[3], (safe_mod_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((*l_2529), 4294967295UL)), p_3)))), 0x64BAL)), l_2689)) , 1L) < 0xA185L), 3)) | p_4.f0) && p_4.f0) , 7L) , g_171) < g_889), 6)))), l_2694)) > 0L), l_2666)) > p_3)))) >= l_2851) , l_2823[0])));
                }
                else
                { 
                    uint32_t *l_2875[5][7][5] = {{{&l_2386,&l_2728,&l_2681,&l_2530,&l_2386},{&l_2386,&l_2820,&l_2820,&l_2386,&l_2728},{&l_2820,&l_2530,&g_119[5][3][0],(void*)0,&g_119[5][3][0]},{&l_2386,(void*)0,&l_2681,&l_2820,&l_2681},{&l_2386,(void*)0,(void*)0,(void*)0,&l_2386},{&l_2728,&l_2820,&l_2359,&l_2386,(void*)0},{&g_119[5][3][0],(void*)0,&g_119[5][3][0],&l_2530,&l_2820}},{{&l_2681,(void*)0,&l_2820,&l_2820,(void*)0},{&l_2386,&l_2530,&l_2681,&l_2728,&l_2386},{(void*)0,&l_2820,&l_2820,&l_2386,&l_2681},{&l_2820,&l_2728,&g_119[5][3][0],&l_2820,&g_119[5][3][0]},{(void*)0,(void*)0,&l_2359,&l_2820,&l_2728},{&l_2386,&l_2820,(void*)0,&l_2820,&l_2386},{&l_2681,&l_2820,&l_2681,&l_2386,&l_2386}},{{&g_119[5][3][0],&l_2820,&g_119[5][3][0],&l_2728,&l_2820},{&l_2728,(void*)0,&l_2820,&l_2820,&l_2386},{&l_2386,&l_2728,&l_2681,&l_2530,&l_2386},{&l_2386,&l_2820,&l_2820,&l_2386,&l_2728},{&l_2820,&l_2530,&g_119[5][3][0],(void*)0,&g_119[5][3][0]},{&l_2386,(void*)0,&l_2681,&l_2820,&l_2681},{&l_2386,(void*)0,(void*)0,(void*)0,&l_2386}},{{&l_2728,&l_2820,&l_2359,&l_2386,(void*)0},{&g_119[5][3][0],(void*)0,&g_119[5][3][0],&l_2530,&l_2820},{&l_2681,(void*)0,&l_2820,&l_2820,(void*)0},{&l_2386,&l_2530,&l_2681,&l_2728,&l_2386},{(void*)0,&l_2820,&l_2820,&l_2386,&l_2681},{&l_2820,&l_2728,&g_119[5][3][0],&l_2820,&g_119[5][3][0]},{(void*)0,(void*)0,&l_2359,&l_2820,&l_2728}},{{&l_2386,&l_2820,(void*)0,&l_2820,&l_2386},{&l_2681,&l_2820,&l_2681,&l_2386,&l_2386},{&g_119[5][3][0],&l_2820,&g_119[5][3][0],&l_2728,&l_2820},{&l_2728,(void*)0,&l_2820,&l_2820,&l_2386},{&l_2386,&l_2728,&l_2681,&l_2530,&l_2386},{&l_2386,&l_2820,&l_2820,&l_2386,&l_2728},{&l_2820,&l_2530,&g_119[5][3][0],(void*)0,&g_119[5][3][0]}}};
                    uint32_t * const **l_2889 = (void*)0;
                    uint32_t * const **l_2890 = &l_2888;
                    union U0 * const **l_2895 = &g_1730[0][1];
                    const union U0 ***l_2897 = &l_2896;
                    int i, j, k;
                    (*l_2529) = p_4.f0;
                    p_3 = ((l_2668 = (safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s(g_2859[0], l_2666)), 4)), ((((!(l_2861[2] == (((safe_rshift_func_uint16_t_u_u((&g_1180 == (((safe_sub_func_uint64_t_u_u((p_3 <= (safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((*g_1170), (safe_lshift_func_int8_t_s_u(l_2852[2][0][0], 1)))), (*g_1170)))), p_3)) & (*g_1170)) , (void*)0)), 8)) <= (*l_2758)) , l_2874))) != 0L) || 1UL) && 0x09L)))) > p_3);
                    p_3 = l_2666;
                    if (l_2694)
                        goto lbl_2876;
                    (*l_2529) ^= (safe_mul_func_int16_t_s_s((l_2899 = (l_2662[2] = (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((l_2852[2][0][0] = (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((&g_806 == ((*l_2890) = l_2888)) != l_2692), 6)), ((**g_1169) != ((((safe_sub_func_uint8_t_u_u((((((*l_2758) >= (((*l_2897) = ((safe_add_func_uint16_t_u_u(((((*l_2895) = (void*)0) != &g_500[2][1]) & 0x29L), p_4.f0)) , l_2896)) == (void*)0)) , (**g_1169)) ^ g_689.f2) > p_3), 255UL)) == 4UL) != p_4.f0) < 0x1691L))))))), 1L)) | l_2898), p_4.f0)))), l_2900[0]));
                }
                --l_2901[1];
                for (l_1940 = 2; (l_1940 >= 0); l_1940 -= 1)
                { 
                    int i;
                    if ((*g_1573))
                        break;
                    l_1965[l_1940] = ((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((2L >= (safe_mul_func_uint8_t_u_u(((*l_2729) ^= ((void*)0 == (*l_2774))), ((252UL && (safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(1L, p_4.f0)), l_2914[1][1][1]))) & g_54)))), 0x46L)), 0x1FL)) | 1UL);
                }
            }
        }
        else
        { 
            uint32_t l_2918 = 0xBB02E1A4L;
            union U1 ****l_2928 = (void*)0;
            union U1 ****l_2929 = &g_2926;
            int32_t *l_2941 = &l_1946;
            const union U0 l_2942 = {-9L};
            const union U2 ***l_2945 = (void*)0;
            const union U2 ***l_2946 = (void*)0;
            uint16_t *l_2950 = (void*)0;
            uint16_t *l_2951 = &g_1791;
            uint16_t *l_2958[3][4] = {{&g_1981,&g_1981,&g_1981,&g_1981},{&g_1981,&g_1981,&g_1981,&g_1981},{&g_1981,&g_1981,&g_1981,&g_1981}};
            int i, j;
            for (g_1981 = 1; (g_1981 <= 5); g_1981 += 1)
            { 
                int32_t l_2915[7][1] = {{1L},{(-6L)},{1L},{(-6L)},{1L},{(-6L)},{1L}};
                int32_t *l_2916 = &l_2900[1];
                int32_t *l_2917[3];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_2917[i] = &l_1964;
                l_2918++;
                if (g_2038)
                    goto lbl_2921;
            }
lbl_2921:
            (*l_2529) = 2L;
            (*l_2941) = (safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(l_2918, ((((((*l_2929) = g_2926) != (g_2931[0][3][1] = l_2930[2])) != (!((g_2947[0] = ((((safe_rshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_add_func_int64_t_s_s((p_3 & g_889), (l_2918 , (l_2942 , p_3)))), g_2310[3])), 10)) , (*l_2941)) == 0L) , l_2943)) == (void*)0))) <= g_2034) & p_3))), 9));
            (*l_2529) |= ((((*l_2813) = (((*l_2951) &= p_4.f0) >= (p_3 != (safe_mul_func_int32_t_s_s((((*l_2941) && ((((((*l_2758) >= ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((*l_2941) = (p_3 && 18446744073709551615UL)) != p_4.f0), l_2959)), p_3)) | 0x8C11B090L)) < g_2859[0]) , p_3) , (*l_2758)) || (*l_2941))) , l_2851), 0L))))) , 4294967286UL) && 0xCC08646EL);
        }
        for (g_501.f1 = 0; (g_501.f1 <= 1); g_501.f1 += 1)
        { 
            const int32_t **l_2960 = &g_1573;
            uint8_t *l_2980 = &g_1860[6][5][2];
            int32_t l_2985[6][2] = {{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)}};
            int32_t *l_2995 = (void*)0;
            int i, j;
            (*l_2758) = ((&p_3 == ((*l_2960) = &l_1965[2])) <= ((((safe_sub_func_int8_t_s_s(l_2963, ((&g_1180 == l_2964) && (p_3 != (p_4.f0 , p_3))))) != p_3) , g_1734.f3) != l_2959));
            if (((*l_2758) , (*g_1573)))
            { 
                union U0 l_2977[3][1] = {{{0L}},{{0L}},{{0L}}};
                int32_t l_2984 = (-7L);
                int32_t l_2989 = 0x5C3F090DL;
                int32_t l_2990[7];
                uint64_t l_2992 = 0xDD5A04D716D9513BLL;
                union U1 ***l_3010 = &g_2927;
                int i, j;
                for (i = 0; i < 7; i++)
                    l_2990[i] = (-9L);
                if ((safe_div_func_int8_t_s_s(l_2668, (((((l_2728 & (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((g_689.f3 = (safe_lshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s(((l_2642 < (l_2977[0][0] , ((safe_add_func_int32_t_s_s((p_4.f0 != p_4.f0), 0xA2F13335L)) == l_2900[0]))) <= p_4.f0), (*l_2529))), 7))), 1)), p_4.f0))) , l_2980) == (void*)0) , (*g_1170)) || 0xA2C2C55D5C1C62DELL))))
                { 
                    int32_t *l_2981 = (void*)0;
                    int32_t *l_2982 = &g_2034;
                    int32_t *l_2983[1][7][5] = {{{&l_1963,&g_41,&l_1963,&l_2959,(void*)0},{&l_1963,&g_41,&l_2815[3][4][1],&g_41,&l_1963},{&l_1963,&l_2900[0],&g_41,&l_1964,&g_41},{(void*)0,(void*)0,&l_2815[3][4][1],&l_1963,&l_2668},{&l_2900[0],&l_1963,&l_1963,&l_2900[0],&g_41},{&g_41,&l_1963,(void*)0,(void*)0,&l_1963},{&g_84[0],&l_1964,(void*)0,&g_41,&g_41}}};
                    int i, j, k;
                    l_2986--;
                    if ((*g_1573))
                        continue;
                    --l_2992;
                    return l_2995;
                }
                else
                { 
                    union U0 l_2996[2] = {{0xF809L},{0xF809L}};
                    int32_t *l_2997 = &l_2690;
                    int32_t *l_2998 = &l_2959;
                    int32_t *l_2999 = &l_1956;
                    int32_t *l_3000 = &g_84[1];
                    int32_t *l_3001 = &g_84[0];
                    int32_t *l_3002 = &l_1963;
                    int32_t *l_3003 = (void*)0;
                    int32_t *l_3004 = &l_2642;
                    int32_t *l_3005[7] = {&l_2815[3][4][1],&l_2815[3][4][1],&l_1963,&l_2815[3][4][1],&l_2815[3][4][1],&l_1963,&l_2815[3][4][1]};
                    int32_t l_3006 = 4L;
                    int i;
                    g_60 &= (l_2996[1] , ((*l_2758) &= 0x29F67742L));
                    ++g_3007;
                    (*l_3001) = ((void*)0 != l_3010);
                }
            }
            else
            { 
                return &g_60;
            }
            return &g_2034;
        }
        (*l_2529) ^= (((*l_3012) |= (-5L)) , l_2900[0]);
        (*l_3029) &= (safe_sub_func_uint16_t_u_u(g_1261[0], (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(((l_3019 , &l_2943) != ((*g_806) , l_3020[2])), ((safe_sub_func_int32_t_s_s(((*l_2529) = ((g_501.f4 < ((*l_2638) = (safe_mod_func_int16_t_s_s((l_2667 = (safe_add_func_uint16_t_u_u((((((*l_2529) < g_2038) , l_2901[4]) ^ g_3028) & (*l_2758)), p_3))), g_501.f4)))) > l_2900[0])), 0xB94A2965L)) ^ p_3))), 4))));
        (*l_2529) |= (*l_3029);
    }
    for (g_111 = (-28); (g_111 >= 55); ++g_111)
    { 
        int16_t l_3046[1];
        int32_t l_3050 = (-2L);
        uint32_t ** const l_3055 = &g_806;
        union U2 *l_3065 = &g_547;
        int32_t l_3115 = 0x94198BC5L;
        int32_t l_3116 = 0x4FB8CC59L;
        int32_t l_3117 = 0xCE72F4F9L;
        int32_t l_3118 = 1L;
        int32_t l_3119 = 0x23993D5AL;
        int32_t l_3120 = 1L;
        int32_t l_3121[3][5] = {{0xBE0F53E9L,(-9L),0xBE0F53E9L,1L,1L},{0xBE0F53E9L,(-9L),0xBE0F53E9L,1L,1L},{0xBE0F53E9L,(-9L),0xBE0F53E9L,1L,1L}};
        uint64_t l_3123 = 6UL;
        const union U0 ***l_3152 = &l_2896;
        int16_t * const *l_3216[7] = {&g_847[0][0],&g_847[1][4],&g_847[1][4],&g_847[0][0],&g_847[1][4],&g_847[1][4],&g_847[0][0]};
        int16_t l_3315 = 0x9162L;
        int8_t l_3319 = 3L;
        int32_t l_3322[7] = {0L,0L,0L,0L,0L,0L,0L};
        int64_t l_3363 = 0x6AD681ACBE8A8AA8LL;
        int32_t *l_3366 = &l_3115;
        int64_t ***l_3369 = &l_2528[2];
        int8_t l_3375 = 0xF1L;
        union U1 ***l_3410 = &g_2927;
        int8_t **l_3420 = (void*)0;
        int32_t l_3503 = (-1L);
        int32_t l_3513 = (-1L);
        int i, j;
        for (i = 0; i < 1; i++)
            l_3046[i] = 0xFBECL;
    }
    return &g_60;
}



static union U2  func_6(int32_t * p_7, uint16_t  p_8, uint64_t  p_9, uint16_t  p_10)
{ 
    int32_t l_1822 = 0x7381939FL;
    int32_t l_1828[4] = {(-1L),(-1L),(-1L),(-1L)};
    uint32_t l_1833 = 2UL;
    int32_t *** const *l_1840 = &g_184;
    uint32_t l_1878 = 0x4D09477DL;
    uint32_t *l_1887[1];
    union U2 l_1900 = {0x4F62458AL};
    int i;
    for (i = 0; i < 1; i++)
        l_1887[i] = &g_119[0][6][1];
    for (g_61 = (-22); (g_61 <= 26); g_61 = safe_add_func_int32_t_s_s(g_61, 8))
    { 
        int16_t l_1829 = 2L;
        int32_t l_1831[6][1][4] = {{{0xC323077EL,0xBB3731F2L,0xBB3731F2L,0xC323077EL}},{{0xBB3731F2L,0xC323077EL,0xBB3731F2L,0xBB3731F2L}},{{0xC323077EL,0xC323077EL,(-1L),0xC323077EL}},{{0xC323077EL,0xBB3731F2L,0xBB3731F2L,0xC323077EL}},{{0xBB3731F2L,0xC323077EL,0xBB3731F2L,0xBB3731F2L}},{{0xC323077EL,0xC323077EL,(-1L),0xC323077EL}}};
        int32_t l_1832 = (-1L);
        int64_t ***l_1846 = &g_1169;
        uint16_t l_1847 = 0x41BDL;
        int i, j, k;
        for (g_506 = 1; (g_506 <= 4); g_506 += 1)
        { 
            int16_t l_1816[5] = {0x6674L,0x6674L,0x6674L,0x6674L,0x6674L};
            int32_t *l_1817 = (void*)0;
            int32_t *l_1818 = &g_84[1];
            int32_t *l_1819 = (void*)0;
            int32_t *l_1820 = &g_60;
            int32_t *l_1821 = &g_84[0];
            int32_t *l_1823 = &g_84[0];
            int32_t *l_1824 = &l_1822;
            int32_t *l_1825 = &g_84[0];
            int32_t *l_1826 = &g_84[0];
            int32_t *l_1827[1];
            int8_t l_1830 = (-7L);
            int32_t ****l_1841 = (void*)0;
            int64_t ***l_1845 = &g_928;
            int64_t ****l_1844 = &l_1845;
            int32_t **l_1848 = &l_1827[0];
            uint32_t l_1849 = 0UL;
            int32_t l_1859 = 7L;
            int i;
            for (i = 0; i < 1; i++)
                l_1827[i] = &l_1822;
            (*l_1818) = l_1816[2];
            l_1833++;
            (*l_1848) = (((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((((p_8 |= g_1734.f2) , (((*g_1573) , (l_1840 != l_1841)) >= ((safe_mul_func_uint8_t_u_u(0xBCL, (((*l_1844) = &g_1169) != l_1846))) & g_107))) || g_84[1]), p_9)), 7L)) > l_1847) , (void*)0);
            --l_1849;
            (*l_1824) = (safe_mul_func_int8_t_s_s(((((safe_sub_func_int32_t_s_s(l_1828[0], (~l_1822))) & ((l_1859 |= (l_1833 , (safe_div_func_int32_t_s_s(((((((void*)0 != &g_184) >= (*g_1573)) && (((*l_1845) = &g_1170) == &g_1170)) | 65535UL) , (*g_1573)), (*g_1573))))) >= g_1860[4][2][0])) || p_9) || 1UL), 0UL));
            for (g_1734.f2 = 3; (g_1734.f2 >= 0); g_1734.f2 -= 1)
            { 
                uint32_t l_1864 = 4294967295UL;
                uint16_t *l_1873 = &g_350;
                uint64_t *l_1876 = (void*)0;
                uint64_t *l_1877[2][4] = {{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52}};
                int32_t l_1892 = 0xB17B9772L;
                int i, j;
                for (l_1859 = 3; (l_1859 >= 0); l_1859 -= 1)
                { 
                    int16_t l_1861 = 0x4BC9L;
                    int32_t l_1862 = 0L;
                    int32_t l_1863[2][2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1863[i][j] = 0xA0A58176L;
                    }
                    --l_1864;
                    (*l_1848) = p_7;
                    if (p_9)
                        break;
                }
                if ((((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((*l_1873) &= g_171), ((safe_lshift_func_uint8_t_u_s(0x7EL, 6)) ^ 0x4B4B247DD0B2914ALL))), ((((l_1878 = 0xF0F1479DEB9D86C4LL) < (g_268 = (safe_mul_func_uint16_t_u_u(((safe_add_func_int16_t_s_s(l_1864, (safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s(((l_1831[2][0][1] , ((void*)0 == l_1887[0])) , 0xBFL), (-1L))), p_9)))) & p_10), p_10)))) ^ p_10) ^ 7L))), p_10)) || g_119[0][6][1]) , p_10))
                { 
                    int16_t *l_1895 = &g_1261[0];
                    (*l_1826) = (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((l_1892 = 0xADL), (safe_mul_func_int16_t_s_s(((*l_1895) = (*l_1826)), ((*g_1170) == (safe_rshift_func_uint16_t_u_u(65532UL, 13))))))), 7));
                }
                else
                { 
                    union U2 **l_1898 = &g_1104;
                    int32_t l_1899 = (-1L);
                    (*l_1898) = &g_547;
                    if ((*g_1573))
                        break;
                    if (l_1899)
                        break;
                    if ((*g_1573))
                        break;
                    (*l_1824) = 0x411E8CCBL;
                }
            }
        }
    }
    return l_1900;
}



static int32_t  func_24(int32_t * p_25, uint64_t  p_26, int32_t * p_27)
{ 
    union U0 *l_1778 = &g_501;
    union U0 **l_1779 = &l_1778;
    int32_t l_1789 = (-6L);
    int32_t **l_1798 = &g_497;
    int32_t **l_1799 = &g_497;
    int32_t **l_1800 = &g_497;
    int32_t **l_1801[1];
    uint64_t l_1803 = 0xFAE77F888DD72B91LL;
    uint32_t l_1805 = 0xAC565363L;
    int i;
    for (i = 0; i < 1; i++)
        l_1801[i] = &g_497;
    (*l_1779) = l_1778;
    for (g_177 = 1; (g_177 <= 4); g_177 += 1)
    { 
        int i;
        (*p_25) ^= g_70[(g_177 + 2)];
        for (g_41 = 2; (g_41 <= 6); g_41 += 1)
        { 
            int i;
            for (g_689.f3 = 0; (g_689.f3 <= 4); g_689.f3 += 1)
            { 
                int32_t **l_1780 = &g_497;
                int16_t *l_1790 = &g_1261[0];
                int i;
                (*l_1780) = &g_60;
                g_1791 |= ((safe_add_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s((g_70[g_41] || ((*l_1790) = ((safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((((p_26 || (((void*)0 == &g_1170) && p_26)) && p_26) ^ ((((*g_497) > (*g_1573)) , l_1789) >= g_84[0])), g_60)), 3)) & (**l_1780)))), (*g_1170))) == g_70[(g_177 + 2)]), 0x7BB2L)) & p_26);
                return l_1789;
            }
            l_1789 = g_70[g_177];
        }
    }
    l_1805 |= (g_84[1] = ((safe_div_func_int32_t_s_s((&g_41 != ((**l_1779) , p_27)), ((1UL != ((safe_add_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(((p_25 = (void*)0) != ((~(65527UL || ((4294967295UL || 0x371F03D9L) > l_1803))) , &g_60)), p_26)), (*g_1573))) <= g_1804)) & g_41))) , 0x58900136L));
    for (g_934 = (-10); (g_934 <= 45); g_934 = safe_add_func_int8_t_s_s(g_934, 1))
    { 
        uint32_t l_1808[7] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
        int i;
        g_60 ^= (l_1808[0] = 0x5C4CACDAL);
        g_60 = (!(g_177 & 0x274AL));
    }
    return (*g_1573);
}



static int32_t * func_28(const uint16_t  p_29, uint32_t  p_30, const int32_t * p_31, uint64_t  p_32)
{ 
    const uint16_t l_917 = 3UL;
    union U0 *l_922[3];
    int32_t **l_937[7];
    int32_t ***l_936[1][1];
    int32_t *l_977 = &g_60;
    uint16_t *l_982 = (void*)0;
    uint16_t *l_983 = &g_934;
    uint64_t *l_995 = &g_268;
    union U1 l_998 = {0x39L};
    uint32_t l_999 = 6UL;
    int64_t l_1018 = 0L;
    int32_t l_1058 = (-1L);
    int32_t l_1080 = 2L;
    int16_t l_1091 = (-7L);
    int32_t l_1093 = 0xD969EAEDL;
    int32_t l_1095 = 1L;
    int32_t l_1096 = (-1L);
    int32_t l_1097 = (-1L);
    int32_t l_1099 = 0xD0711D69L;
    int32_t l_1110 = (-6L);
    int32_t l_1111 = 0x6EB44E17L;
    int32_t l_1112 = (-1L);
    int8_t l_1113 = (-1L);
    int32_t l_1114 = 0xBDB0F4F1L;
    int32_t l_1115[4][2][2] = {{{1L,1L},{(-2L),1L}},{{1L,(-2L)},{1L,1L}},{{(-2L),1L},{1L,(-2L)}},{{1L,1L},{(-2L),1L}}};
    int64_t *l_1167 = &l_1018;
    int64_t **l_1166 = &l_1167;
    const int16_t l_1172 = 0L;
    uint32_t **l_1215 = &g_806;
    int32_t ****l_1245 = &g_184;
    int32_t *****l_1244 = &l_1245;
    int8_t ***l_1313 = &g_1240;
    int32_t l_1340 = 0xB1BA8688L;
    int64_t l_1341 = 0x0684195C948F2FBCLL;
    uint32_t l_1398 = 4294967295UL;
    union U1 **l_1578 = (void*)0;
    union U1 ***l_1577 = &l_1578;
    int32_t l_1618 = (-1L);
    int8_t l_1619 = 0x2FL;
    int8_t l_1739 = (-4L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_922[i] = &g_501;
    for (i = 0; i < 7; i++)
        l_937[i] = &g_246;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_936[i][j] = &l_937[4];
    }
    if (l_917)
    { 
        uint32_t *l_925[6][3][7] = {{{&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1]},{(void*)0,&g_128,(void*)0,(void*)0,&g_128,(void*)0,(void*)0},{&g_119[0][6][1],&g_119[0][6][1],&g_119[0][4][1],&g_119[0][6][1],&g_119[0][6][1],&g_119[0][4][1],&g_119[0][6][1]}},{{&g_128,(void*)0,(void*)0,&g_128,(void*)0,(void*)0,&g_128},{&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0]},{&g_128,&g_128,&g_128,&g_128,&g_128,&g_128,&g_128}},{{&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1]},{(void*)0,&g_128,(void*)0,(void*)0,&g_128,(void*)0,(void*)0},{&g_119[0][6][1],&g_119[0][6][1],&g_119[0][4][1],&g_119[0][6][1],&g_119[0][6][1],&g_119[0][4][1],&g_119[0][6][1]}},{{&g_128,(void*)0,(void*)0,&g_128,(void*)0,(void*)0,&g_128},{&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0]},{&g_128,&g_128,&g_128,&g_128,&g_128,&g_128,&g_128}},{{&g_119[2][5][0],&g_119[0][4][1],&g_119[0][4][1],&g_119[2][5][0],&g_119[0][4][1],&g_119[0][4][1],&g_119[2][5][0]},{&g_128,(void*)0,&g_128,&g_128,(void*)0,&g_128,&g_128},{&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0],&g_119[2][5][0],&g_119[0][6][1],&g_119[2][5][0]}},{{(void*)0,&g_128,&g_128,(void*)0,&g_128,&g_128,(void*)0},{&g_119[0][4][1],&g_119[2][5][0],&g_119[0][4][1],&g_119[0][4][1],&g_119[2][5][0],&g_119[0][4][1],&g_119[0][4][1]},{(void*)0,(void*)0,&g_128,(void*)0,(void*)0,&g_128,(void*)0}}};
        const int32_t l_929 = 4L;
        int32_t *l_935 = &g_41;
        uint8_t *l_940 = (void*)0;
        uint8_t *l_941 = (void*)0;
        uint8_t *l_942 = &g_861;
        int8_t **l_946 = &g_228;
        int8_t ***l_945 = &l_946;
        int i, j, k;
        (*l_935) = (safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((((l_922[0] == l_922[2]) | (safe_add_func_uint32_t_u_u((((((p_30--) , g_928) == (((l_929 , (((safe_mul_func_int8_t_s_s(p_32, ((((((p_32 != (safe_div_func_uint8_t_u_u((6L != l_929), p_32))) <= l_929) > l_917) & 0xDA37L) | p_32) < 0x34C12990B2F6BB76LL))) && g_60) & g_268)) >= g_934) , g_928)) < 0x2FL) , g_171), 2L))) & g_475.f3), 0x1509L)), (*p_31)));
        l_936[0][0] = l_936[0][0];
        (*l_935) = ((safe_mod_func_int8_t_s_s(p_29, ((*l_942) = (*l_935)))) , (safe_sub_func_int8_t_s_s((p_30 , g_70[5]), (((*l_945) = &g_228) != ((*p_31) , (void*)0)))));
    }
    else
    { 
        union U2 l_947 = {-10L};
        int8_t l_950 = 0xECL;
        uint32_t **l_953 = &g_806;
        int32_t *l_954 = &g_84[1];
        int32_t *l_955 = (void*)0;
        int32_t l_956 = (-5L);
        union U1 l_975 = {0x70L};
        int32_t *l_976 = &l_956;
        l_956 |= ((((p_29 & (((*l_954) = ((p_29 ^ p_29) || ((l_947 , 0x5537BAB1L) == ((((safe_mod_func_int64_t_s_s(l_950, (safe_sub_func_int64_t_s_s((l_947.f0 , l_950), p_30)))) , l_953) == (void*)0) < 0x304CF8D73D78D0AFLL)))) <= l_917)) , (*l_954)) == l_917) || g_547.f0);
        (*l_976) ^= (safe_rshift_func_uint8_t_u_u((((((*p_31) & ((*g_474) , (~l_917))) == p_30) < ((safe_rshift_func_uint8_t_u_u((65529UL <= (!0xC84D3DC2B4A58FC4LL)), (((safe_mod_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((*g_806)++) , ((l_975 , p_30) <= p_32)) >= p_29), 3L)), l_917)) | 0xB09C03E4L) >= 1UL), 5L)), 0xE4A5L)) < p_30), p_30)) >= p_29) || l_917))) < (*l_954))) , p_32), 6));
        return l_977;
    }
    return &g_84[1];
}



static union U0  func_35(int32_t  p_36, int32_t * p_37, int32_t * p_38, int32_t * p_39)
{ 
    int8_t l_51[3];
    int16_t *l_53 = &g_54;
    uint32_t l_55[6][6] = {{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L},{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L},{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L},{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L},{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L},{7UL,0x3BB1D441L,0x3BB1D441L,7UL,0x3BB1D441L,0x3BB1D441L}};
    int8_t *l_56 = &l_51[2];
    int32_t l_57 = 0x81B27067L;
    int16_t *l_719 = &g_689.f0;
    uint16_t *l_728 = &g_329;
    union U1 l_734[2] = {{0L},{0L}};
    int64_t l_740 = 4L;
    int32_t l_741 = 0xBF33D6B8L;
    int32_t ***l_753 = (void*)0;
    union U2 l_755 = {-1L};
    uint8_t ** const l_756 = &g_294;
    uint32_t *l_803 = &g_111;
    uint32_t **l_802 = &l_803;
    int32_t l_840 = 9L;
    int32_t l_841 = 0x6B84BA53L;
    uint64_t l_852 = 0UL;
    union U0 l_916 = {0x866EL};
    int i, j;
    for (i = 0; i < 3; i++)
        l_51[i] = 0L;
    (*p_38) = (((*l_719) &= func_42(func_45(((safe_sub_func_uint16_t_u_u((((*l_56) = ((((g_5 , &g_41) != p_39) != (safe_mod_func_int32_t_s_s((l_51[2] != ((*l_53) ^= ((((g_52 = 0xE4L) || g_41) || (p_38 == (void*)0)) | p_36))), l_55[2][1]))) <= 0x10A74126315BFEB1LL)) == (-1L)), l_57)) != p_36)), l_57)) || g_689.f2);
    if (((*p_39) &= ((l_741 = ((p_36 != (p_36 ^ l_55[2][1])) && (((safe_mod_func_uint64_t_u_u(0x6B9265EC8D8F40B3LL, (safe_rshift_func_int8_t_s_u(((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((++(*l_728)) > (!(((0L > (safe_lshift_func_int16_t_s_u((l_734[1] , ((safe_mod_func_uint64_t_u_u((!(safe_mod_func_int16_t_s_s((-2L), p_36))), l_740)) != 0xE4L)), p_36))) , &g_84[0]) != (void*)0))), l_55[0][1])), 0xAEEDL)) >= 0UL), p_36)))) <= 0xDCF3259BL) || (-8L)))) >= l_57)))
    { 
        int32_t * const *l_748[4][1] = {{&g_246},{&g_246},{&g_246},{&g_246}};
        int32_t * const **l_747 = &l_748[3][0];
        int32_t * const ***l_749 = &l_747;
        int32_t **l_751 = &g_246;
        int32_t ***l_750 = &l_751;
        int32_t ****l_752[7] = {&l_750,&l_750,&l_750,&l_750,&l_750,&l_750,&l_750};
        uint64_t l_754 = 1UL;
        int64_t *l_784 = &g_275;
        int64_t **l_783 = &l_784;
        union U0 l_788[3][7] = {{{0L},{0L},{1L},{1L},{0L},{0L},{1L}},{{0L},{0L},{1L},{1L},{0L},{0L},{1L}},{{0L},{0L},{1L},{1L},{0L},{0L},{1L}}};
        union U1 *l_809[5];
        int32_t l_831 = 1L;
        int32_t l_842[5];
        uint32_t l_843 = 0x6A669CD3L;
        union U1 **l_865 = &g_474;
        union U1 ***l_864 = &l_865;
        int32_t **l_866 = &g_497;
        int i, j;
        for (i = 0; i < 5; i++)
            l_809[i] = &g_477;
        for (i = 0; i < 5; i++)
            l_842[i] = 0x2706D545L;
        if ((+(g_689.f2 < ((((safe_mul_func_int8_t_s_s((l_51[2] , 0x00L), (((*p_38) != ((safe_mul_func_uint8_t_u_u((((*l_749) = l_747) == (l_753 = l_750)), 0xB6L)) & 0UL)) , l_734[1].f3))) , 0L) >= l_754) || l_734[1].f3))))
        { 
            (*p_38) = ((p_36 > l_754) < ((l_755 , &g_294) == l_756));
        }
        else
        { 
            const int64_t *l_761 = &g_275;
            union U1 *l_762[6][1] = {{(void*)0},{&g_475},{&g_475},{(void*)0},{&g_475},{&g_475}};
            int32_t *l_768 = &g_5;
            union U0 *l_786 = &g_689;
            int32_t l_799 = 0xC94F7819L;
            uint32_t **l_807 = (void*)0;
            int32_t l_838 = 0L;
            int32_t l_839[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
            int32_t *l_855 = &l_842[4];
            int32_t *l_856 = &l_838;
            int32_t *l_857 = &g_84[0];
            int32_t *l_858 = (void*)0;
            int32_t *l_859 = &g_84[1];
            int32_t *l_860[4];
            int i, j;
            for (i = 0; i < 4; i++)
                l_860[i] = (void*)0;
            (*p_39) = 0xE8056A8FL;
            for (g_54 = 16; (g_54 < 19); ++g_54)
            { 
                uint32_t l_769 = 18446744073709551615UL;
                uint8_t *l_779 = (void*)0;
                union U0 **l_787 = &l_786;
                int32_t l_798 = (-6L);
                if (((safe_div_func_uint32_t_u_u((l_761 == &g_275), (((void*)0 == l_762[2][0]) || (-1L)))) != (~(((safe_sub_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((((&p_36 == l_768) , 6L) < g_60), (-6L))), g_84[0])) != (*p_37)) && l_769))))
                { 
                    int8_t l_780 = 0xBCL;
                    int32_t *l_781 = &g_84[0];
                    int32_t **l_782 = &l_781;
                    (*l_781) |= ((0x5B898AA5L || (0L && 0x5265154DL)) , ((safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((((p_36 , (safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(((*p_37) |= (((*g_305) , l_779) == (l_769 , &g_283))), l_780)), (-1L)))) > l_769) >= l_769), 0x0D44L)), l_780)))) ^ l_741));
                    if (l_734[1].f3)
                        break;
                    (*l_782) = l_768;
                    if ((*p_39))
                        break;
                }
                else
                { 
                    int64_t ***l_785 = &l_783;
                    (*l_785) = l_783;
                    if ((*p_37))
                        break;
                }
                (*l_787) = l_786;
                (*p_37) = (l_788[0][5] , (safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u(p_36, (safe_div_func_uint16_t_u_u((!(l_798 = ((safe_sub_func_int16_t_s_s(p_36, p_36)) == l_788[0][5].f4))), l_769)))) , (l_799 != g_506)), 3)));
                for (g_506 = 0; (g_506 < 6); g_506++)
                { 
                    uint32_t ***l_804[7][7][5] = {{{&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,(void*)0,&l_802,&l_802,(void*)0},{&l_802,&l_802,&l_802,&l_802,&l_802},{(void*)0,&l_802,&l_802,(void*)0,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802}},{{&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,(void*)0,&l_802,&l_802,(void*)0},{&l_802,&l_802,&l_802,&l_802,&l_802},{(void*)0,&l_802,&l_802,(void*)0,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802},{(void*)0,&l_802,&l_802,(void*)0,(void*)0}},{{&l_802,(void*)0,&l_802,&l_802,(void*)0},{(void*)0,&l_802,&l_802,&l_802,(void*)0},{&l_802,(void*)0,&l_802,(void*)0,&l_802},{(void*)0,&l_802,&l_802,&l_802,(void*)0},{(void*)0,&l_802,&l_802,(void*)0,&l_802},{(void*)0,(void*)0,&l_802,&l_802,(void*)0},{&l_802,(void*)0,(void*)0,&l_802,&l_802}},{{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{&l_802,&l_802,(void*)0,(void*)0,&l_802},{(void*)0,&l_802,&l_802,(void*)0,(void*)0},{&l_802,(void*)0,&l_802,&l_802,(void*)0},{(void*)0,&l_802,&l_802,&l_802,(void*)0}},{{&l_802,(void*)0,&l_802,(void*)0,&l_802},{(void*)0,&l_802,&l_802,&l_802,(void*)0},{(void*)0,&l_802,&l_802,(void*)0,&l_802},{(void*)0,(void*)0,&l_802,&l_802,(void*)0},{&l_802,(void*)0,(void*)0,&l_802,&l_802},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{&l_802,&l_802,(void*)0,(void*)0,&l_802},{(void*)0,&l_802,&l_802,(void*)0,(void*)0},{&l_802,(void*)0,&l_802,&l_802,(void*)0},{(void*)0,&l_802,&l_802,&l_802,(void*)0},{&l_802,(void*)0,&l_802,(void*)0,&l_802},{(void*)0,&l_802,&l_802,&l_802,(void*)0}},{{(void*)0,&l_802,&l_802,(void*)0,&l_802},{(void*)0,(void*)0,&l_802,&l_802,(void*)0},{&l_802,(void*)0,(void*)0,&l_802,&l_802},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{(void*)0,(void*)0,&l_802,(void*)0,(void*)0},{&l_802,&l_802,(void*)0,(void*)0,&l_802}}};
                    int32_t l_808 = (-1L);
                    const union U1 *l_810 = &l_734[1];
                    int16_t l_822[6];
                    int32_t *l_823 = &g_84[0];
                    int32_t *l_824 = (void*)0;
                    int32_t *l_825 = &g_84[0];
                    int32_t *l_826 = &l_741;
                    int32_t *l_827 = (void*)0;
                    int32_t *l_828 = &g_60;
                    int32_t *l_829 = (void*)0;
                    int32_t *l_830 = (void*)0;
                    int32_t *l_832 = &l_798;
                    int32_t *l_833 = (void*)0;
                    int32_t *l_834 = &l_808;
                    int32_t *l_835 = &l_799;
                    int32_t *l_836 = (void*)0;
                    int32_t *l_837[2];
                    int16_t **l_849 = &l_719;
                    int16_t ***l_848[6][3] = {{&l_849,&l_849,&l_849},{&l_849,&l_849,&l_849},{&l_849,&l_849,&l_849},{&l_849,&l_849,&l_849},{&l_849,&l_849,&l_849},{&l_849,&l_849,&l_849}};
                    int16_t ***l_850 = (void*)0;
                    int16_t ***l_851 = &l_849;
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_822[i] = 0xF815L;
                    for (i = 0; i < 2; i++)
                        l_837[i] = &l_799;
                    l_807 = (g_805 = l_802);
                    (*p_39) &= l_808;
                    l_808 ^= (((g_547 , l_809[2]) == l_810) > (((safe_mul_func_uint16_t_u_u(((!g_177) || ((1UL < (safe_add_func_int64_t_s_s(l_788[0][5].f3, (safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((void*)0 == &g_119[3][2][1]), p_36)), p_36)) && p_36), l_799))))) != g_501.f3)), l_822[4])) || 0xBDL) , 0L));
                    ++l_843;
                    (*l_851) = g_846;
                }
            }
            (*p_38) ^= (p_36 <= g_689.f0);
            l_852++;
            g_861++;
        }
        (*l_864) = &g_474;
        (*l_866) = &g_84[1];
    }
    else
    { 
        int16_t l_890 = 0xF7C4L;
        int32_t l_891 = 4L;
        const int8_t l_892 = 0x72L;
        int8_t l_894 = (-1L);
        uint64_t *l_910 = &g_268;
        int16_t *l_915 = &l_890;
        for (g_329 = 0; (g_329 > 29); g_329++)
        { 
            uint32_t l_879[4];
            uint32_t *l_886[3][4][7] = {{{&g_128,&g_128,&g_128,&g_128,&g_128,&g_128,&g_119[5][1][0]},{&g_119[0][6][1],&g_119[4][3][1],(void*)0,(void*)0,(void*)0,&g_119[4][3][1],&g_119[0][6][1]},{&g_128,&g_119[5][1][0],&g_128,&g_119[1][4][2],&g_119[5][1][0],&g_119[1][4][2],&g_128},{&g_119[0][6][1],(void*)0,&g_128,(void*)0,&g_119[3][3][2],&g_119[4][2][1],&g_119[3][3][2]}},{{&g_128,&g_128,&g_128,&g_128,&g_119[1][4][2],&g_128,&g_128},{&g_119[0][5][1],&g_119[0][6][1],(void*)0,&g_119[0][6][1],&g_119[3][3][2],&g_128,&g_128},{&g_128,&g_128,&g_128,&g_119[5][1][0],&g_119[5][1][0],&g_128,&g_128},{&g_119[3][3][2],&g_119[4][3][1],&g_119[0][5][1],&g_119[0][6][1],(void*)0,&g_119[0][6][1],&g_119[3][3][2]}},{{&g_128,&g_128,&g_128,&g_119[1][4][2],&g_128,&g_128,&g_128},{(void*)0,&g_119[0][6][1],&g_128,&g_119[0][6][1],(void*)0,&g_119[4][2][1],&g_119[0][6][1]},{&g_119[5][1][0],&g_128,&g_119[1][4][2],&g_119[5][1][0],&g_119[1][4][2],&g_128,&g_119[5][1][0]},{&g_119[0][5][1],(void*)0,&g_128,&g_119[0][6][1],&g_119[0][6][1],&g_119[0][6][1],&g_128}}};
            int32_t l_893 = 0x468E6F7BL;
            int32_t *l_895 = &l_840;
            int32_t *l_896 = &l_841;
            int32_t **l_897 = &g_497;
            int32_t **l_898 = &g_497;
            int32_t **l_899 = &l_895;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_879[i] = 0xF507E5F1L;
            (*p_39) |= 2L;
            (*l_895) |= (safe_lshift_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_u(0x32CDL, 1)) != (safe_mul_func_int8_t_s_s((p_38 == &g_84[0]), (safe_mul_func_int16_t_s_s((-1L), ((l_893 = ((safe_div_func_uint32_t_u_u((((++l_879[2]) || (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((0xF29BL && ((((((((l_841 |= (l_879[2] == (l_890 ^= ((g_119[0][6][1]++) != (g_889 , (*p_37)))))) & g_54) || l_879[2]) , g_547.f0) == l_891) < p_36) & g_84[0]) | l_892)), 5)), 4))) , p_36), (-4L))) ^ l_55[2][1])) == l_894)))))) >= 0x2A72CDCC09DA7B7FLL), 3));
            (*p_39) |= (g_128 , (l_896 != ((*l_899) = &g_84[0])));
        }
        (*p_39) = (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((g_689.f1 & (safe_lshift_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(l_892, l_891)) , ((*l_915) = ((*l_53) |= (l_894 && (safe_sub_func_uint64_t_u_u(((*l_910) = l_55[2][1]), ((p_36 != ((((((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint16_t_u_u(((((**l_802) = p_36) , l_51[2]) <= (-3L)), 0x63EDL)) && l_894), 15)) == l_890) < p_36) , &g_861) != &g_177) > l_894)) | p_36))))))), p_36))) , g_268) > 0x254DL), 6)), 254UL));
    }
    return l_916;
}



static int16_t  func_42(int32_t * p_43, int64_t  p_44)
{ 
    int64_t l_221 = 0x0965D61E199A9337LL;
    union U2 l_222[3][4][4] = {{{{0x99CE5FD4L},{0xD5911529L},{0x99CE5FD4L},{0x7CC21393L}},{{0x99CE5FD4L},{0x7CC21393L},{0x7CC21393L},{0x99CE5FD4L}},{{0L},{0x7CC21393L},{-1L},{0x7CC21393L}},{{0x7CC21393L},{0xD5911529L},{-1L},{-1L}}},{{{0L},{0L},{0x7CC21393L},{-1L}},{{0x99CE5FD4L},{0xD5911529L},{0x99CE5FD4L},{0x7CC21393L}},{{0x99CE5FD4L},{0x7CC21393L},{0x7CC21393L},{0x99CE5FD4L}},{{0L},{0x7CC21393L},{-1L},{0x7CC21393L}}},{{{0x7CC21393L},{0xD5911529L},{-1L},{-1L}},{{0L},{0L},{0x7CC21393L},{-1L}},{{0x99CE5FD4L},{0xD5911529L},{0x99CE5FD4L},{0x7CC21393L}},{{0x99CE5FD4L},{0x7CC21393L},{0x7CC21393L},{0x99CE5FD4L}}}};
    int32_t * const l_223 = &g_171;
    int8_t *l_226 = (void*)0;
    int8_t **l_227 = (void*)0;
    uint8_t *l_235 = &g_177;
    uint32_t *l_238 = &g_119[4][3][2];
    int32_t **l_243 = (void*)0;
    int32_t *l_245 = &g_5;
    int32_t **l_244[2][5] = {{&l_245,&l_245,&l_245,&l_245,&l_245},{(void*)0,&l_245,(void*)0,(void*)0,&l_245}};
    int32_t l_264 = 0x462849A9L;
    int32_t l_288 = 1L;
    union U0 l_308 = {0xF319L};
    int64_t l_317 = 0x487A202B604AA25CLL;
    int32_t l_318 = 1L;
    int32_t l_319 = 0x50B5D90FL;
    int32_t l_320 = 0x8CA9857AL;
    int32_t l_323[2][6] = {{0x850A92BAL,0L,0L,0x850A92BAL,0L,0L},{0x850A92BAL,0L,0L,0x850A92BAL,0L,0L}};
    uint8_t l_339[5];
    int64_t l_361 = 0x795A605346F7CA8CLL;
    int8_t l_382 = (-1L);
    uint8_t l_389 = 0x13L;
    int32_t ** const *l_440 = (void*)0;
    int16_t *l_446[6][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
    int64_t l_451 = (-7L);
    union U1 *l_476 = &g_477;
    uint64_t *l_534 = &g_268;
    union U1 *l_537[5][7][2] = {{{&g_475,(void*)0},{&g_475,&g_475},{(void*)0,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477}},{{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0}},{{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0}},{{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477}},{{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0},{&g_477,(void*)0},{(void*)0,&g_477},{(void*)0,(void*)0}}};
    uint32_t l_666 = 4294967295UL;
    int32_t l_669 = 0L;
    union U0 *l_688 = &g_689;
    int32_t ****l_698 = &g_184;
    int32_t *****l_697 = &l_698;
    int32_t * const *l_715[3][2] = {{&g_497,&g_497},{&g_497,&g_497},{&g_497,&g_497}};
    uint8_t l_718 = 3UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_339[i] = 255UL;
lbl_387:
    for (g_171 = 4; (g_171 == 5); g_171 = safe_add_func_int16_t_s_s(g_171, 5))
    { 
        (*p_43) &= l_221;
        g_41 = ((l_222[1][1][3] , g_177) < (((void*)0 != l_223) >= g_70[5]));
        if ((*p_43))
            continue;
    }
    if ((safe_mod_func_int8_t_s_s(((g_228 = l_226) == &g_70[5]), (safe_lshift_func_int16_t_s_s(((0xED3431C94D6678A5LL | (safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u(p_44, ((*l_235)--))) && (g_128 = (++(*l_238)))), 7))) , (safe_mul_func_int16_t_s_s((((g_246 = p_43) == p_43) == ((&l_243 != &l_244[0][1]) , p_44)), l_222[1][1][3].f0))), 8)))))
    { 
        int16_t l_262 = 0xA6ACL;
        int32_t l_272 = 1L;
        int32_t l_279 = 0x20C53CD4L;
        int32_t l_280 = (-8L);
        int32_t l_281 = 0xC5570C8BL;
        uint32_t l_289 = 1UL;
        uint8_t *l_295 = &g_61;
        int32_t l_322 = 0x58738F40L;
        int32_t l_324 = 0xEBC1DC1DL;
        int32_t l_325 = 1L;
        int32_t l_326 = 0x905F4BA0L;
        int32_t l_327 = 1L;
        int32_t l_328 = (-5L);
        int32_t *l_335 = (void*)0;
        int32_t *l_336 = &g_60;
        int32_t *l_337 = &g_84[0];
        int32_t *l_338[4][7][5] = {{{&l_322,&l_323[1][0],&l_319,&l_320,&g_60},{&l_325,&l_281,(void*)0,&l_323[0][1],&l_324},{&l_323[1][1],&l_322,&l_320,&l_320,&l_322},{&l_318,(void*)0,&l_272,&l_323[1][1],&g_60},{&l_328,&l_322,&l_323[1][0],&l_288,&l_319},{(void*)0,&l_323[1][1],&l_272,(void*)0,(void*)0},{&l_328,&l_280,&l_328,&l_280,&l_281}},{{&l_318,&l_272,&l_323[0][1],(void*)0,&l_328},{&l_323[1][1],&l_288,&g_60,&l_323[1][0],&l_327},{&l_325,&l_328,&l_323[0][1],&l_328,&l_325},{&l_322,(void*)0,&l_328,&l_322,&l_323[1][0]},{&l_323[1][1],&g_60,&l_272,&l_320,(void*)0},{&l_320,&l_328,&l_323[1][0],(void*)0,&l_323[1][0]},{&l_320,&l_320,&l_272,&l_272,&l_325}},{{&l_323[1][0],&l_319,&l_320,&g_60,&l_327},{&l_323[0][1],&l_318,(void*)0,&l_323[1][1],&l_328},{&l_323[1][1],&l_319,&l_319,&l_323[1][1],&l_281},{&g_60,&l_320,&l_324,&l_325,(void*)0},{&l_320,&l_328,&l_264,&l_320,&l_319},{&l_318,&g_60,&l_325,&l_325,&g_60},{&l_327,(void*)0,&l_280,&l_323[1][1],&l_322}},{{&l_281,&l_328,&l_320,&l_323[1][1],&l_324},{(void*)0,&l_288,&l_280,&g_60,&g_60},{&l_281,&l_272,&l_281,&l_272,&l_319},{&l_280,&l_288,(void*)0,&l_323[1][1],&l_323[1][0]},{&l_328,&l_318,&l_325,&l_323[0][1],&l_272},{&l_328,&l_323[1][0],(void*)0,&l_323[1][0],&l_328},{&l_324,&l_323[1][1],&l_319,&l_320,&l_323[0][1]}}};
        int32_t l_377 = (-4L);
        uint64_t l_436[5][4] = {{8UL,0x9E84436AAF7C6731LL,0x9E84436AAF7C6731LL,8UL},{0x9E84436AAF7C6731LL,8UL,0x9E84436AAF7C6731LL,0x9E84436AAF7C6731LL},{8UL,8UL,0x75A7E47C92CC150FLL,8UL},{8UL,0x9E84436AAF7C6731LL,0x9E84436AAF7C6731LL,8UL},{0x9E84436AAF7C6731LL,8UL,0x9E84436AAF7C6731LL,0x9E84436AAF7C6731LL}};
        int i, j, k;
        for (g_111 = (-24); (g_111 > 24); ++g_111)
        { 
            int16_t l_265 = 0L;
            int32_t l_266 = (-9L);
            int32_t l_267 = 0x8812C0ADL;
            int32_t l_273 = 0xFAEC72D1L;
            int32_t l_274 = 0x4EB9A496L;
            int32_t l_278 = 0x48C1B798L;
            int32_t l_282 = 0x5AF9E53DL;
            int32_t ****l_306 = &g_184;
            int32_t *l_315 = &g_84[0];
            int32_t *l_316[7] = {&g_84[0],&g_84[0],&l_282,&g_84[0],&g_84[0],&l_282,&g_84[0]};
            int32_t l_321 = (-1L);
            int i;
            for (g_60 = 0; (g_60 > (-15)); g_60 = safe_sub_func_uint8_t_u_u(g_60, 1))
            { 
                int16_t l_263 = (-1L);
                int32_t l_271 = 0x3D75D162L;
                int32_t l_276 = 0x1C0F092FL;
                int32_t l_277 = 0xD1B2EE99L;
                int32_t *l_286 = &l_274;
                int32_t *l_287[6] = {&l_277,&l_277,&l_277,&l_277,&l_277,&l_277};
                uint8_t **l_292 = (void*)0;
                uint8_t **l_293[5] = {&l_235,&l_235,&l_235,&l_235,&l_235};
                int8_t *l_297 = &g_70[5];
                int16_t *l_300 = &l_265;
                int32_t * const l_302 = &l_281;
                int32_t * const ***l_307 = (void*)0;
                int i;
                for (g_54 = 0; (g_54 >= (-27)); --g_54)
                { 
                    int32_t *l_253 = (void*)0;
                    int32_t *l_254 = (void*)0;
                    int32_t *l_255 = &g_84[0];
                    int32_t *l_256 = &g_41;
                    int32_t *l_257 = &g_41;
                    int32_t *l_258 = &g_84[1];
                    int32_t *l_259 = &g_41;
                    int32_t *l_260 = &g_84[0];
                    int32_t *l_261[4][1] = {{&g_41},{&g_84[0]},{&g_41},{&g_84[0]}};
                    int i, j;
                    g_84[0] &= ((void*)0 != l_253);
                    g_268--;
                    (*l_258) = l_265;
                    ++g_283;
                }
                --l_289;
                if ((((g_294 = l_226) == (l_295 = &g_283)) ^ ((*l_300) = (!((((*l_297) &= (-1L)) ^ (g_52 , (safe_mod_func_uint8_t_u_u(0x06L, g_52)))) || (g_84[0] = ((*l_286) = (*p_43))))))))
                { 
                    int32_t **l_303[1][7][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
                    int32_t **l_304 = &l_287[3];
                    int i, j, k;
                    (*l_286) = (!p_44);
                    (*l_304) = l_302;
                    return p_44;
                }
                else
                { 
                    l_266 = (g_305 != l_287[4]);
                    if (g_41)
                        continue;
                    g_84[1] &= (l_306 == l_307);
                    return g_283;
                }
            }
            if (((l_308 , (p_44 = (l_264 = g_275))) != ((void*)0 == p_43)))
            { 
                uint64_t *l_309 = &g_52;
                int8_t *l_310 = (void*)0;
                int8_t *l_311[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_311[i] = &l_308.f2;
                (*p_43) &= ((0xD4L <= (l_279 = (l_309 == &g_52))) <= (p_44 & l_264));
                if ((*p_43))
                    break;
            }
            else
            { 
                uint16_t l_314 = 0xCBD8L;
                (*p_43) = (g_41 || (safe_sub_func_uint64_t_u_u((l_264 ^= (0xB0CE8A82D6ED1DBELL != l_289)), (l_314 > (l_289 != p_44)))));
            }
            g_329++;
        }
lbl_346:
        for (g_171 = (-13); (g_171 != (-21)); --g_171)
        { 
            int32_t *l_334[7] = {(void*)0,(void*)0,&l_323[1][1],(void*)0,(void*)0,&l_323[1][1],(void*)0};
            int i;
            l_334[0] = &g_84[0];
        }
        --l_339[1];
        for (l_325 = 0; (l_325 > (-1)); l_325--)
        { 
            const int32_t *l_365 = &g_171;
            const int32_t **l_364 = &l_365;
            const int32_t l_369 = 0x86C695DFL;
            int32_t l_370 = 0xBA9720ECL;
            int32_t l_400 = (-1L);
            union U2 l_403 = {0x5CE8C24FL};
            int16_t l_404 = 0x47D2L;
            int32_t l_416[4][7][3] = {{{0x92735655L,0xF1D02659L,(-1L)},{0x3D123371L,(-1L),(-1L)},{0x667E6C48L,0xF1D02659L,0x3A1359E9L},{0xB6C1680EL,(-1L),1L},{0xA5A67771L,0xF1D02659L,5L},{1L,(-1L),1L},{0x92735655L,0xF1D02659L,(-1L)}},{{0x3D123371L,(-1L),(-1L)},{0x667E6C48L,0xF1D02659L,0x3A1359E9L},{0xB6C1680EL,(-1L),1L},{0xA5A67771L,0xF1D02659L,5L},{1L,(-1L),1L},{0x92735655L,0xF1D02659L,(-1L)},{0x3D123371L,(-1L),(-1L)}},{{0x667E6C48L,0xF1D02659L,0x3A1359E9L},{0xB6C1680EL,(-1L),1L},{0xA5A67771L,0xF1D02659L,5L},{1L,(-1L),1L},{0x92735655L,0xF1D02659L,(-1L)},{0x3D123371L,(-1L),(-1L)},{0x667E6C48L,0xF1D02659L,0x3A1359E9L}},{{0xB6C1680EL,(-1L),1L},{0xA5A67771L,0xF1D02659L,5L},{1L,(-1L),1L},{0x92735655L,0xF1D02659L,(-1L)},{0x3D123371L,(-1L),(-1L)},{0x667E6C48L,0xF1D02659L,0x3A1359E9L},{0xB6C1680EL,(-1L),1L}}};
            int32_t * const ****l_427 = (void*)0;
            int16_t **l_443 = (void*)0;
            int16_t *l_445[3];
            int16_t **l_444 = &l_445[0];
            int8_t *l_452 = &l_382;
            int64_t *l_453 = (void*)0;
            int64_t *l_454 = &l_317;
            union U1 l_455 = {0x4FL};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_445[i] = &l_262;
            for (g_329 = (-14); (g_329 < 40); ++g_329)
            { 
                uint16_t *l_349 = &g_350;
                int32_t l_366 = (-1L);
                uint64_t *l_367 = &g_268;
                int32_t l_368 = (-5L);
                int32_t l_388 = 0xC214D5FAL;
                int32_t l_409[7] = {0L,1L,1L,0L,1L,1L,0L};
                uint64_t l_419[7] = {8UL,8UL,8UL,8UL,8UL,8UL,8UL};
                int32_t * const *l_431 = &l_223;
                int32_t * const **l_430 = &l_431;
                int32_t * const ***l_429 = &l_430;
                int32_t * const ****l_428 = &l_429;
                int i;
                if (g_41)
                    goto lbl_346;
                (*l_337) = (((*l_349) = 0x2C88L) != ((((((safe_lshift_func_uint8_t_u_u((p_44 > 0xF782E1A8L), 2)) <= ((((safe_rshift_func_int8_t_s_s((((safe_mod_func_uint16_t_u_u((l_368 ^= (((*l_367) = ((safe_mod_func_int64_t_s_s(((safe_div_func_int16_t_s_s(p_44, ((l_361 | g_41) || (((safe_rshift_func_int8_t_s_s((l_364 == (void*)0), 1)) == (-2L)) > l_366)))) , 0xB0423C1866E46557LL), g_128)) | g_119[3][6][0])) != 18446744073709551615UL)), p_44)) || g_283) > g_283), l_369)) , &l_366) == &g_60) || g_283)) || g_107) , &g_52) != (void*)0) == l_370));
                if (l_339[1])
                { 
                    uint64_t l_378[4][6] = {{0UL,0x155B47B51DFCB4B0LL,18446744073709551613UL,0x155B47B51DFCB4B0LL,0UL,1UL},{0UL,0x155B47B51DFCB4B0LL,18446744073709551613UL,0x155B47B51DFCB4B0LL,0x74A590BD286198F1LL,0x155B47B51DFCB4B0LL},{0x74A590BD286198F1LL,0UL,0UL,0UL,0x74A590BD286198F1LL,0x155B47B51DFCB4B0LL},{0x74A590BD286198F1LL,0UL,0UL,0UL,0x74A590BD286198F1LL,0x155B47B51DFCB4B0LL}};
                    uint16_t *l_381 = &g_329;
                    int32_t ** const ***l_384 = (void*)0;
                    int i, j;
                    (*l_336) |= (safe_rshift_func_int16_t_s_s(((((safe_div_func_uint32_t_u_u(l_323[1][1], ((g_70[4] ^ (((p_43 != (((safe_mul_func_int8_t_s_s(p_44, (l_377 || l_378[3][0]))) ^ ((safe_div_func_uint32_t_u_u(((void*)0 != l_381), 0xA9512BAAL)) , p_44)) , &g_128)) , p_44) >= l_382)) && 0xB4L))) >= l_308.f0) < (*l_337)) >= p_44), g_77));
                    l_384 = g_383;
                }
                else
                { 
                    union U0 *l_386 = &l_308;
                    union U0 **l_385 = &l_386;
                    (*l_385) = (void*)0;
                    if (g_177)
                        goto lbl_387;
                }
                l_389++;
                if ((safe_div_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_s(0x65L, 6)) | (safe_sub_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_u((l_400 ^ (safe_lshift_func_int16_t_s_u((l_403 , (0x7D97D985EBFDEF3ALL <= ((g_111 == ((p_44 , (-3L)) || 2L)) , l_369))), g_119[0][6][1]))), 13)) && g_119[0][6][1]) || l_404), g_111))) && g_70[5]), l_388)))
                { 
                    (*l_336) &= (((((safe_add_func_uint64_t_u_u((0UL <= (((g_329 <= (safe_rshift_func_int8_t_s_u((-1L), p_44))) <= ((((*l_235) = l_404) && ((void*)0 != p_43)) < p_44)) > g_84[0])), g_54)) < g_84[0]) == p_44) , p_44) <= 0xF3E7L);
                    return g_283;
                }
                else
                { 
                    int8_t l_410[1][3];
                    int32_t l_411 = 0x941B23E0L;
                    int16_t l_412 = 0x0BBEL;
                    int32_t l_413 = (-4L);
                    int32_t l_414 = 3L;
                    int32_t l_415 = 0xE067EDE7L;
                    int32_t l_417 = 0L;
                    int32_t l_418 = 0xD9E66D17L;
                    union U0 **l_424 = (void*)0;
                    int16_t *l_437 = &l_308.f0;
                    uint64_t *l_438[4] = {&l_436[4][3],&l_436[4][3],&l_436[4][3],&l_436[4][3]};
                    int32_t **l_439 = &l_338[1][5][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_410[i][j] = 8L;
                    }
                    ++l_419[4];
                    g_60 ^= (safe_mod_func_uint16_t_u_u((((void*)0 != l_424) || ((g_52 = ((*l_367) |= (safe_add_func_int16_t_s_s(((*l_437) &= (((l_428 = l_427) != g_383) || (l_414 || (((safe_div_func_int32_t_s_s((l_436[4][3] ^ ((p_44 , l_415) < p_44)), 0x4B8EAC1FL)) == g_77) , g_41)))), 0xA998L)))) || 0UL)), g_128));
                    (*l_439) = func_45(g_119[1][6][0]);
                }
            }
            (*l_337) &= (l_339[1] < ((((void*)0 != l_440) <= (l_222[1][1][3].f0 >= (safe_mod_func_int64_t_s_s(((*l_454) |= (((((*l_444) = &l_404) != l_446[1][3]) && (((*l_452) |= ((safe_mul_func_uint16_t_u_u((((((safe_sub_func_uint16_t_u_u(g_107, l_318)) ^ (-10L)) || l_451) == g_329) != g_70[3]), l_308.f1)) ^ l_361)) <= p_44)) >= l_403.f0)), l_369)))) | 0xE860C42AL));
            (*p_43) = (l_455 , l_455.f3);
        }
    }
    else
    { 
        int64_t l_460 = 1L;
        int32_t * const * const l_464 = (void*)0;
        int32_t * const * const *l_463 = &l_464;
        union U2 l_473[6] = {{-5L},{5L},{5L},{-5L},{5L},{5L}};
        int32_t l_487 = (-3L);
        union U0 *l_513 = &g_501;
        int64_t l_536 = 0x688F74F5656533C9LL;
        union U1 *l_618 = &g_475;
        int32_t **l_625 = &l_245;
        int32_t l_650 = 0x8725AF0BL;
        int32_t l_653 = 0xB61F26FAL;
        int32_t l_654 = 0xAD4F1F5FL;
        int32_t l_656 = 0xB1CA977CL;
        int32_t l_658[7][7] = {{0x1F2BE479L,0x32AFA876L,(-4L),0xE2614B9DL,(-4L),0x32AFA876L,0x1F2BE479L},{0x12288C4BL,2L,(-1L),(-1L),2L,0x12288C4BL,(-1L)},{1L,0xE2614B9DL,0xD746C904L,0xE2614B9DL,1L,0x0F82BC5AL,1L},{2L,(-1L),(-1L),2L,0x12288C4BL,(-1L),0x3CF86C1AL},{(-4L),0xE2614B9DL,(-4L),0x32AFA876L,0x1F2BE479L,0x32AFA876L,(-4L)},{2L,2L,0x2603A478L,0x3CF86C1AL,2L,(-1L),0x3CF86C1AL},{1L,0x32AFA876L,(-2L),0xE2614B9DL,(-2L),0x32AFA876L,1L}};
        int i, j;
        if ((safe_sub_func_int64_t_s_s((p_44 > g_54), 0x939B6406CD2A6AC0LL)))
        { 
            uint64_t l_488 = 0xF8097B73430AFE17LL;
            int32_t *l_492 = &l_264;
            const union U0 *l_502 = &l_308;
            int32_t *l_505 = (void*)0;
            union U1 l_581 = {0L};
            int32_t ** const *l_603 = &l_244[0][4];
            for (l_264 = 20; (l_264 == (-12)); l_264 = safe_sub_func_uint16_t_u_u(l_264, 9))
            { 
                return g_52;
            }
            for (l_308.f0 = 0; (l_308.f0 <= 1); l_308.f0 += 1)
            { 
                uint32_t l_482[2][6][3];
                uint64_t l_491 = 0UL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 6; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_482[i][j][k] = 0x29EC49B4L;
                    }
                }
                for (g_283 = 0; (g_283 <= 1); g_283 += 1)
                { 
                    int8_t *l_468 = (void*)0;
                    int8_t *l_469 = &g_77;
                    uint16_t *l_472 = &g_350;
                    int i, j;
                    if (g_107)
                        goto lbl_387;
                    l_323[l_308.f0][l_308.f0] = ((l_460 <= ((*l_472) = (safe_mul_func_int16_t_s_s((l_463 == g_184), ((!((safe_mod_func_uint16_t_u_u((p_44 | (g_70[0] = ((*l_469) = 1L))), (safe_mul_func_uint8_t_u_u(((*l_235) = 0x4DL), p_44)))) | (*p_43))) | 0L))))) != l_460);
                }
                if ((l_473[3] , (*p_43)))
                { 
                    l_476 = g_474;
                }
                else
                { 
                    int32_t *l_480 = (void*)0;
                    int32_t *l_481[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_481[i] = &l_320;
                    (*p_43) |= (safe_sub_func_int16_t_s_s(0x19B8L, p_44));
                    l_482[1][5][1]++;
                }
                for (g_128 = 0; (g_128 <= 1); g_128 += 1)
                { 
                    int32_t *l_485 = &g_84[0];
                    int32_t *l_486[1];
                    int32_t **l_493 = &l_485;
                    uint16_t *l_496 = &g_329;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_486[i] = &g_84[0];
                    l_488--;
                    (*p_43) = (((p_44 , func_45(l_491)) == (void*)0) | ((((l_492 != ((*l_493) = (void*)0)) == (((*l_496) |= (((*l_492) = ((safe_lshift_func_int16_t_s_u(g_171, g_171)) <= p_44)) | 1UL)) > p_44)) , p_44) && 0UL));
                    g_497 = func_45(g_119[2][1][0]);
                    return l_473[3].f0;
                }
            }
            if (((safe_sub_func_int32_t_s_s(((((g_500[2][1] != l_502) , (void*)0) != &g_475) & ((g_506 = ((*l_492) |= (((p_44 && 1UL) & ((*p_43) = ((safe_sub_func_int64_t_s_s((l_245 == p_43), 0x72DB34764E136AC7LL)) > l_308.f3))) , l_361))) ^ 0xA0335CE6L)), g_501.f2)) >= g_107))
            { 
                union U0 **l_514 = &l_513;
                int16_t *l_521[2][7] = {{&l_308.f1,&l_308.f1,&l_308.f1,&l_308.f1,&l_308.f1,&l_308.f1,&l_308.f1},{&l_308.f0,&g_501.f1,&l_308.f0,&g_501.f1,&l_308.f0,&g_501.f1,&l_308.f0}};
                int32_t l_522 = 0x08B0A664L;
                int8_t *l_535 = &g_475.f0;
                int32_t l_557 = 3L;
                int32_t ** const ** const l_582 = &l_440;
                uint32_t l_587 = 4294967295UL;
                int i, j;
                l_487 &= ((safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u(g_171, g_477.f0)), (safe_rshift_func_int8_t_s_s((*l_492), (((*l_514) = l_513) != ((safe_sub_func_int64_t_s_s(0x6BC92094387CDF4BLL, (((*l_238) |= (safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((((void*)0 == l_521[1][0]) > g_61), g_501.f0)), p_44))) | l_522))) , (void*)0)))))) ^ l_522);
                if (((safe_mul_func_int8_t_s_s(l_487, 255UL)) && (safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((+(safe_add_func_int8_t_s_s(((g_128 , g_283) & l_308.f2), ((*l_535) = (&g_268 == l_534))))) < l_522), 246UL)), 0x7BL)), l_536))))
                { 
                    union U1 **l_538 = (void*)0;
                    union U1 **l_539 = &l_537[1][6][1];
                    union U1 **l_540 = &l_476;
                    union U0 *l_542 = (void*)0;
                    (*l_540) = ((*l_539) = l_537[1][6][1]);
                    (*p_43) = (~0xB85CDD2C072C97F7LL);
                    l_542 = &g_501;
                    l_557 |= (((l_487 = p_44) < (((safe_div_func_uint8_t_u_u(((*l_235) = 0x8AL), (safe_div_func_int16_t_s_s((g_547 , (((~(safe_mod_func_int32_t_s_s((p_44 ^ (++(*l_238))), ((18446744073709551615UL <= (safe_div_func_int8_t_s_s((p_44 || ((safe_add_func_uint32_t_u_u(((l_522 , 0x0289DCFFL) , g_84[0]), p_44)) || g_501.f1)), p_44))) | g_501.f4)))) && g_111) > g_350)), 0xA8CAL)))) | p_44) || p_44)) || g_475.f0);
                }
                else
                { 
                    int32_t ****l_580 = &g_184;
                    int64_t *l_583 = (void*)0;
                    int64_t *l_584[3][5] = {{&g_275,&l_361,(void*)0,&l_451,&l_451},{&l_361,&g_275,&l_361,(void*)0,&l_451},{(void*)0,&l_221,&l_451,&l_221,(void*)0}};
                    int32_t l_585 = 0L;
                    uint16_t l_586 = 0xC246L;
                    int i, j;
                    l_264 = ((g_501.f4 == (((((safe_add_func_uint64_t_u_u((((l_382 & ((((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(l_487, ((((safe_add_func_int8_t_s_s(0L, (safe_unary_minus_func_int64_t_s(((safe_div_func_int8_t_s_s((l_522 = ((l_319 = ((*l_535) = (safe_unary_minus_func_uint8_t_u((safe_add_func_int8_t_s_s(((g_275 = (safe_mul_func_int8_t_s_s(((l_580 != (l_581 , l_582)) , 0xE2L), p_44))) | 0x1704482571FFC8FBLL), l_585)))))) != 4UL)), 0x77L)) , 1L))))) | p_44) && p_44) != 65535UL))) <= l_473[3].f0), 3)), l_557)), g_77)) | 4294967290UL) == 0xD2B475C6L) | 0x4DF5L)) || 1UL) , p_44), p_44)) , l_586) ^ 0UL) , g_475.f3) != l_587)) || p_44);
                    return g_501.f4;
                }
                if ((((&g_500[2][1] != &l_502) & (g_119[2][0][2] , (safe_sub_func_uint32_t_u_u(l_536, ((*p_43) = 1L))))) , g_547.f0))
                { 
                    int16_t l_590 = 8L;
                    const union U1 *l_594 = &g_477;
                    const union U1 **l_593 = &l_594;
                    (*p_43) = ((l_590 <= 2L) , ((*l_492) && ((252UL | (g_475.f0 < ((safe_lshift_func_int8_t_s_s((l_593 != &l_537[1][6][1]), l_557)) != g_171))) == p_44)));
                }
                else
                { 
                    (*p_43) = g_475.f0;
                    return p_44;
                }
            }
            else
            { 
                union U0 l_608 = {5L};
                int32_t ****l_609[6][2] = {{&g_184,(void*)0},{&g_184,&g_184},{(void*)0,&g_184},{&g_184,(void*)0},{&g_184,&g_184},{&g_184,(void*)0}};
                int i, j;
                for (g_177 = (-29); (g_177 >= 37); g_177 = safe_add_func_int64_t_s_s(g_177, 5))
                { 
                    int32_t ***l_604 = (void*)0;
                    uint16_t *l_605 = &g_350;
                    int32_t l_612[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_612[i] = 0x64CF0D9CL;
                    (*p_43) &= (((&l_440 == ((safe_lshift_func_int16_t_s_u((g_54 = (safe_mod_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((p_44 != (l_603 == l_604)) & ((*l_605) = p_44)), (l_308 , ((safe_rshift_func_int8_t_s_s((l_608 , 0L), p_44)) >= p_44)))), p_44))), l_264)) , l_609[4][0])) & 0L) ^ g_475.f0);
                    if (l_608.f1)
                        break;
                    l_323[1][3] |= (safe_rshift_func_int16_t_s_u(l_460, 0));
                    return l_612[1];
                }
                for (l_308.f3 = 4; (l_308.f3 > 52); l_308.f3 = safe_add_func_uint8_t_u_u(l_308.f3, 9))
                { 
                    int32_t **l_615 = &l_492;
                    (*l_492) = 0x694510BCL;
                    (*l_492) = 0x4A1A6644L;
                    (*l_615) = p_43;
                }
            }
        }
        else
        { 
            uint32_t l_626 = 5UL;
            int32_t **l_627 = &g_497;
            (*p_43) |= (safe_mul_func_int8_t_s_s((l_618 != (void*)0), ((safe_add_func_uint64_t_u_u(((void*)0 == &g_350), ((safe_mod_func_int64_t_s_s((p_44 & (safe_sub_func_uint16_t_u_u((((l_625 = &g_246) == (*l_463)) ^ p_44), l_320))), l_626)) == l_536))) ^ 1UL)));
            if (l_317)
                goto lbl_628;
lbl_628:
            (*l_627) = &l_264;
            for (l_382 = (-20); (l_382 < 2); l_382++)
            { 
                if ((*g_497))
                    break;
            }
        }
lbl_640:
        (*p_43) = ((((g_41 > (safe_add_func_int16_t_s_s(l_361, ((safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((l_473[3] , (safe_sub_func_int32_t_s_s((p_43 != p_43), ((-4L) > (0x30BACC3844E59B23LL != 0UL))))), p_44)))) == l_473[3].f0)))) != p_44) && 0x65L) || l_473[3].f0);
        for (g_477.f3 = (-28); (g_477.f3 >= 31); ++g_477.f3)
        { 
            int32_t l_647 = 0xE6FC9EE5L;
            int32_t l_651 = 0x98BB2A4CL;
            int32_t l_652 = (-1L);
            int32_t l_655 = 0x1794D8F8L;
            int32_t l_657 = 1L;
            int32_t l_659 = 0x6C8DF515L;
            int32_t l_660 = 0x242A00E9L;
            int32_t l_661 = (-1L);
            int32_t l_662 = 0L;
            int32_t l_663 = (-1L);
            int32_t l_664[4] = {1L,1L,1L,1L};
            int32_t **** const *l_700[5] = {&l_698,&l_698,&l_698,&l_698,&l_698};
            int16_t l_705 = 0x6FBDL;
            int8_t *l_716 = &g_70[5];
            uint16_t *l_717 = &g_350;
            int i;
            if (g_275)
            { 
                if (g_111)
                    goto lbl_640;
                for (g_268 = (-9); (g_268 > 44); g_268 = safe_add_func_uint16_t_u_u(g_268, 2))
                { 
                    int32_t **l_643 = &g_497;
                    (*l_643) = func_45(g_119[1][1][0]);
                    return p_44;
                }
                if ((*p_43))
                    break;
            }
            else
            { 
                int32_t *l_646 = (void*)0;
                int32_t *l_648 = &l_647;
                int32_t *l_649[3];
                int8_t l_665 = 0x0FL;
                union U0 *l_686 = &l_308;
                uint16_t *l_690[6][5][3] = {{{&g_329,&g_350,&g_329},{(void*)0,(void*)0,&g_350},{(void*)0,&g_350,&g_350},{&g_329,&g_329,&g_350},{&g_350,&g_329,&g_329}},{{&g_329,&g_329,&g_350},{&g_329,(void*)0,&g_350},{&g_350,&g_350,&g_350},{&g_350,&g_350,&g_329},{&g_329,(void*)0,&g_329}},{{&g_350,&g_329,(void*)0},{&g_350,&g_329,&g_350},{&g_350,&g_329,(void*)0},{&g_329,&g_350,&g_350},{&g_350,(void*)0,&g_350}},{{&g_350,&g_350,(void*)0},{&g_329,&g_350,&g_350},{&g_329,&g_350,(void*)0},{&g_350,&g_350,&g_329},{&g_329,&g_350,&g_329}},{{(void*)0,(void*)0,&g_350},{(void*)0,&g_350,&g_350},{&g_329,(void*)0,&g_350},{&g_329,&g_329,&g_350},{&g_329,&g_350,&g_350}},{{&g_350,&g_350,&g_329},{&g_350,&g_329,&g_350},{&g_329,&g_329,&g_350},{&g_350,&g_350,&g_329},{&g_329,&g_350,&g_329}}};
                int32_t *****l_699[7];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_649[i] = &l_319;
                for (i = 0; i < 7; i++)
                    l_699[i] = &l_698;
                for (g_171 = 0; (g_171 < (-27)); g_171--)
                { 
                    return p_44;
                }
                l_666--;
                if (g_275)
                { 
                    uint32_t l_670 = 1UL;
                    if (l_669)
                        break;
                    --l_670;
                }
                else
                { 
                    int32_t * const l_675 = &g_171;
                    int8_t *l_681 = &g_501.f2;
                    uint16_t *l_684 = &g_350;
                    uint64_t l_685 = 0x5A38078AB5C1C1ECLL;
                    union U0 **l_687[2][6][3] = {{{&l_513,&l_686,(void*)0},{&l_686,&l_513,&l_513},{&l_686,&l_686,&l_686},{&l_686,&l_513,&l_686},{&l_686,&l_686,&l_513},{&l_686,&l_513,&l_513}},{{&l_513,&l_686,(void*)0},{&l_686,&l_513,&l_513},{&l_686,&l_686,&l_686},{&l_686,&l_513,&l_686},{&l_686,&l_686,&l_513},{&l_686,&l_513,&l_513}}};
                    int i, j, k;
                    (*l_648) = (((safe_lshift_func_int8_t_s_s((((*l_534) = (l_675 != ((safe_mod_func_int16_t_s_s(l_460, (safe_mul_func_uint16_t_u_u((g_329 = ((*p_43) && ((~((*l_238) = ((g_547.f0 , ((((*l_681) = (l_318 = l_221)) == (safe_mul_func_uint16_t_u_u(((*l_684) = 0x7C41L), g_61))) , (void*)0)) != &g_497))) != g_275))), p_44)))) , p_43))) || l_685), g_275)) >= 0xDDL) , (*p_43));
                    l_688 = l_686;
                }
                if (((++g_350) != g_41))
                { 
                    if (l_339[2])
                        break;
                }
                else
                { 
                    int8_t l_693[2];
                    int32_t *l_694 = &l_264;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_693[i] = 0x6DL;
                    l_694 = ((l_693[0] = p_44) , func_45(g_84[0]));
                }
                l_318 |= (((l_487 &= (l_660 < ((l_699[2] = l_697) == l_700[0]))) < (((0UL || (safe_lshift_func_uint16_t_u_s(p_44, 10))) | (safe_mul_func_int16_t_s_s(g_41, (((*p_43) < l_651) >= l_705)))) , p_44)) < p_44);
            }
            g_60 = (safe_div_func_uint8_t_u_u((((((*l_513) , l_657) && (~(((*l_717) = (g_329 = (0x23E0E047D31E00E8LL ^ (safe_mod_func_int32_t_s_s(g_547.f0, ((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((*l_716) |= ((l_715[1][1] != (void*)0) < ((l_663 , l_473[3].f0) >= l_661))), 0)), l_660)) || 250UL)))))) < l_473[3].f0))) ^ 1L) & 0L), g_107));
        }
    }
    return l_718;
}



static int32_t * func_45(int16_t  p_46)
{ 
    int32_t *l_58 = &g_41;
    int32_t *l_59[7][1][1] = {{{&g_41}},{{&g_41}},{{&g_41}},{{&g_41}},{{&g_41}},{{&g_41}},{{&g_41}}};
    int32_t **l_64 = (void*)0;
    int8_t *l_69 = &g_70[5];
    int8_t *l_76 = &g_77;
    uint8_t l_82 = 255UL;
    int32_t *l_83 = &g_84[0];
    int32_t **l_85 = &l_83;
    uint8_t l_86 = 1UL;
    union U2 l_150[1] = {{9L}};
    const int32_t **l_158 = (void*)0;
    int32_t *l_162 = &g_5;
    int32_t **l_161[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_161[i] = &l_162;
    g_61--;
    (*l_58) = (((l_59[0][0][0] = l_58) == ((*l_85) = ((safe_div_func_int32_t_s_s(((*l_83) |= (safe_add_func_uint8_t_u_u((((((*l_69) = g_60) , (safe_mul_func_int8_t_s_s(((*l_69) = (-1L)), (*l_58)))) == ((((safe_add_func_uint16_t_u_u(((!((*l_76) = (-1L))) == (0x738BBD88186F270ALL ^ (g_52 = (safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s((l_82 > p_46), p_46)), g_5))))), 65535UL)) >= g_60) ^ 0x9BL) || 255UL)) , 249UL), g_5))), 1L)) , (void*)0))) == l_86);
    for (l_86 = 0; l_86 < 7; l_86 += 1)
    {
        for (p_46 = 0; p_46 < 1; p_46 += 1)
        {
            for (g_77 = 0; g_77 < 1; g_77 += 1)
            {
                l_59[l_86][p_46][g_77] = &g_84[0];
            }
        }
    }
    (*l_85) = (void*)0;
    for (g_41 = 0; (g_41 <= 0); g_41 += 1)
    { 
        const int32_t l_93 = 0xEAB3286BL;
        int8_t l_98 = (-1L);
        int32_t l_110[2][5] = {{9L,9L,9L,9L,9L},{0x4590BACEL,0x4590BACEL,0x4590BACEL,0x4590BACEL,0x4590BACEL}};
        uint16_t l_113 = 0xBD2FL;
        int16_t *l_116 = &g_54;
        int32_t *l_140 = &l_110[1][2];
        int32_t ***l_186 = &l_161[0];
        int i, j;
        l_98 = (g_60 = (safe_sub_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(g_77, (safe_mul_func_int16_t_s_s(((l_93 == ((l_93 >= 0x5E3CL) > 0xAC9E0432L)) ^ (safe_lshift_func_uint8_t_u_u((1L == (safe_mul_func_int16_t_s_s(p_46, 0L))), 7))), g_84[0])))), l_93)));
        for (p_46 = 0; (p_46 >= 0); p_46 -= 1)
        { 
            int32_t * const l_99 = &g_84[0];
            int32_t **l_100 = &l_59[3][0][0];
            uint32_t l_109 = 0x370A8D4FL;
            int32_t l_124 = 0L;
            int32_t l_125 = 0x66101610L;
            g_84[0] &= 0x47B8CEE1L;
            (*l_100) = l_99;
            for (g_60 = 0; (g_60 >= 0); g_60 -= 1)
            { 
                uint32_t l_103 = 4294967295UL;
                uint64_t l_118 = 18446744073709551615UL;
                int32_t *l_120 = &l_110[0][3];
                int32_t l_126 = (-1L);
            }
            l_140 = (*l_85);
            if (g_5)
                break;
        }
        if ((l_110[0][2] = p_46))
        { 
            l_110[1][0] &= ((void*)0 == &p_46);
        }
        else
        { 
            uint32_t l_145 = 0UL;
            uint16_t *l_153 = &l_113;
            uint64_t l_154 = 0xCA6F5D40A597C7DCLL;
            int32_t l_155 = 0x6A339AD1L;
            int32_t **l_164 = &l_162;
            uint64_t l_167 = 0UL;
            int32_t l_173 = 0xC7E5BD8FL;
            int32_t l_174 = 0L;
            int32_t l_175 = (-10L);
            int32_t l_176 = 0x04DC0F1CL;
            for (g_54 = (-1); (g_54 == 24); g_54++)
            { 
                return &g_41;
            }
            if (((safe_mod_func_int32_t_s_s((l_155 = (l_110[0][2] = (((l_145 < (g_54 || g_119[0][2][2])) == (safe_rshift_func_int16_t_s_s(0x3331L, 7))) || (safe_div_func_uint16_t_u_u(((*l_153) = (l_150[0] , (safe_mul_func_uint8_t_u_u((0L > 0xDF78L), 0L)))), l_154))))), 0x25292E01L)) < 0xF0944A39L))
            { 
                int32_t *l_168[3];
                int32_t ****l_185[1];
                int i;
                for (i = 0; i < 3; i++)
                    l_168[i] = &g_60;
                for (i = 0; i < 1; i++)
                    l_185[i] = (void*)0;
                if (p_46)
                { 
                    int32_t *l_160[6];
                    int32_t ** const l_159 = &l_160[2];
                    int32_t ***l_163 = &l_161[0];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_160[i] = &g_5;
                    g_84[1] = (safe_div_func_int64_t_s_s((p_46 >= (l_158 != l_159)), (((((*l_163) = l_161[0]) != l_164) > p_46) | ((((safe_lshift_func_int8_t_s_s(1L, p_46)) < 1L) != 0L) | g_5))));
                    l_167 ^= 0x7C5A96FCL;
                }
                else
                { 
                    uint32_t l_172[4][7] = {{0x7D8A3BB3L,4294967295UL,4294967294UL,4294967295UL,0x7D8A3BB3L,4294967292UL,1UL},{4294967295UL,0x5395DFB6L,0xD477D696L,4294967295UL,0x7D8A3BB3L,1UL,0x7D8A3BB3L},{0xEF2C4904L,0x13AB97BFL,0x13AB97BFL,0xEF2C4904L,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,0xEF2C4904L,0x13AB97BFL,0x13AB97BFL,0xEF2C4904L}};
                    int i, j;
                    l_172[2][1] = ((l_168[2] == ((*l_85) = &g_41)) <= (safe_mod_func_uint16_t_u_u(p_46, g_171)));
                    g_84[0] ^= p_46;
                    (*l_85) = &g_84[0];
                    (**l_85) = p_46;
                }
                ++g_177;
                for (p_46 = 0; (p_46 == 10); p_46 = safe_add_func_uint8_t_u_u(p_46, 9))
                { 
                    l_110[1][2] ^= (p_46 & (safe_mul_func_int16_t_s_s(((l_154 | g_77) , g_171), 0xD9D8L)));
                    if (p_46)
                        break;
                }
                l_186 = g_184;
                for (l_175 = (-12); (l_175 == (-19)); l_175 = safe_sub_func_uint32_t_u_u(l_175, 2))
                { 
                    return l_168[0];
                }
            }
            else
            { 
                uint64_t *l_192 = &l_154;
                int32_t l_205 = 0x90666A6AL;
                int32_t *l_218 = &l_205;
                g_60 = (0x31B1L || p_46);
                l_205 &= (!(safe_div_func_uint64_t_u_u(((*l_192) &= 0x7B0DCBC0DA51562CLL), (safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(g_52, (g_54 = (safe_rshift_func_uint16_t_u_s((((safe_mod_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((*l_58), (safe_rshift_func_uint16_t_u_u((g_77 | g_41), (9UL >= p_46))))) >= g_54), (-2L))) < p_46) || 0xC852L), 10))))), g_5)))));
                if (p_46)
                    continue;
                g_84[0] = (safe_mul_func_int16_t_s_s((-8L), ((safe_div_func_uint32_t_u_u((((safe_mod_func_int8_t_s_s(0x05L, (safe_rshift_func_int16_t_s_s(((safe_mul_func_int32_t_s_s(((l_173 = ((1L > g_119[0][6][1]) < p_46)) != g_177), (((safe_mul_func_int16_t_s_s(g_119[0][6][1], 4L)) <= p_46) >= g_171))) || l_145), p_46)))) && 0xDDL) < 0xCCA62405L), (*l_58))) || g_107)));
                return &g_60;
            }
        }
        if (l_98)
            continue;
    }
    return &g_84[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_70[i], "g_70[i]", print_hash_value);

    }
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_119[i][j][k], "g_119[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    transparent_crc(g_329, "g_329", print_hash_value);
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_475.f0, "g_475.f0", print_hash_value);
    transparent_crc(g_475.f2, "g_475.f2", print_hash_value);
    transparent_crc(g_475.f3, "g_475.f3", print_hash_value);
    transparent_crc(g_477.f0, "g_477.f0", print_hash_value);
    transparent_crc(g_477.f2, "g_477.f2", print_hash_value);
    transparent_crc(g_477.f3, "g_477.f3", print_hash_value);
    transparent_crc(g_501.f2, "g_501.f2", print_hash_value);
    transparent_crc(g_501.f3, "g_501.f3", print_hash_value);
    transparent_crc(g_506, "g_506", print_hash_value);
    transparent_crc(g_547.f0, "g_547.f0", print_hash_value);
    transparent_crc(g_689.f2, "g_689.f2", print_hash_value);
    transparent_crc(g_689.f3, "g_689.f3", print_hash_value);
    transparent_crc(g_861, "g_861", print_hash_value);
    transparent_crc(g_889, "g_889", print_hash_value);
    transparent_crc(g_934, "g_934", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1261[i], "g_1261[i]", print_hash_value);

    }
    transparent_crc(g_1734.f2, "g_1734.f2", print_hash_value);
    transparent_crc(g_1734.f3, "g_1734.f3", print_hash_value);
    transparent_crc(g_1740, "g_1740", print_hash_value);
    transparent_crc(g_1791, "g_1791", print_hash_value);
    transparent_crc(g_1804, "g_1804", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1860[i][j][k], "g_1860[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1918, "g_1918", print_hash_value);
    transparent_crc(g_1981, "g_1981", print_hash_value);
    transparent_crc(g_2034, "g_2034", print_hash_value);
    transparent_crc(g_2038, "g_2038", print_hash_value);
    transparent_crc(g_2121, "g_2121", print_hash_value);
    transparent_crc(g_2202, "g_2202", print_hash_value);
    transparent_crc(g_2219, "g_2219", print_hash_value);
    transparent_crc(g_2270, "g_2270", print_hash_value);
    transparent_crc(g_2302.f0, "g_2302.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2310[i], "g_2310[i]", print_hash_value);

    }
    transparent_crc(g_2499, "g_2499", print_hash_value);
    transparent_crc(g_2618, "g_2618", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2680[i][j][k], "g_2680[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2696, "g_2696", print_hash_value);
    transparent_crc(g_2745, "g_2745", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2859[i], "g_2859[i]", print_hash_value);

    }
    transparent_crc(g_3007, "g_3007", print_hash_value);
    transparent_crc(g_3028, "g_3028", print_hash_value);
    transparent_crc(g_3077, "g_3077", print_hash_value);
    transparent_crc(g_3122, "g_3122", print_hash_value);
    transparent_crc(g_3140, "g_3140", print_hash_value);
    transparent_crc(g_3321, "g_3321", print_hash_value);
    transparent_crc(g_3412, "g_3412", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
