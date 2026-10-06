// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_44bbfb69.c --- cctest case csmith_44bbfb69 (csmith seed 1153170281)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xea4f111e */
/* @exp_ticks 0xb23 */
/* @sim_err 10.64 */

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

// Options:   -s 1153170281 -o /tmp/csmith_gen_ihmlshkm/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int64_t  f0;
   uint32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

struct S3 {
   uint32_t  f0;
   struct S1  f1;
   struct S0  f2;
   const uint8_t  f3;
   uint32_t  f4;
   int32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int8_t  f0;
   const int32_t  f1;
   int8_t  f2;
   const int32_t  f3;
   const struct S0  f4;
};
#pragma pack(pop)

union U6 {
   uint64_t  f0;
   uint32_t  f1;
   int16_t  f2;
};


static int32_t g_2 = 0L;
static struct S0 g_12 = {1L,0x4C6A37D7L};
static int64_t g_25 = 0L;
static int16_t g_27 = 0x927EL;
static uint16_t g_28 = 0x7F45L;
static uint8_t g_51 = 0x14L;
static uint8_t g_53 = 2UL;
static struct S0 g_75 = {2L,0x373E763FL};
static int32_t g_81[2][1][1] = {{{0xF106BFD3L}},{{0xF106BFD3L}}};
static struct S2 g_100[1] = {{0x17L}};
static struct S3 g_107 = {0xEB09A55AL,{0x5D9C67F766E099F5LL,0UL,252UL},{0x8CL,0x3AA3D5FEL},250UL,0x7C424A88L,0x803F40BDL};
static struct S4 g_200 = {0x18L,0x8856AFF5L,0xC1L,-10L,{0x78L,0x56C13528L}};
static struct S0 g_214 = {0L,0xE64B6092L};
static int32_t g_215 = (-1L);



static struct S3  func_1(void);
static struct S2  func_6(int16_t  p_7, struct S0  p_8, uint32_t  p_9, uint16_t  p_10);
static int16_t  func_13(int32_t  p_14);
static struct S2  func_33(int64_t  p_34);




static struct S3  func_1(void)
{ 
    int16_t l_11 = 0L;
    struct S2 l_179[3][5][4] = {{{{247UL},{0x5BL},{0x81L},{0UL}},{{0x98L},{0x5BL},{0UL},{0xABL}},{{0UL},{0xABL},{247UL},{0UL}},{{0UL},{0x4FL},{0UL},{0xAEL}},{{0x98L},{0UL},{0x81L},{0xAEL}}},{{{247UL},{0x4FL},{0xD8L},{0UL}},{{0xA4L},{0xABL},{0xD8L},{0xABL}},{{247UL},{0x5BL},{0x81L},{0UL}},{{0x98L},{0x5BL},{0UL},{0xABL}},{{0UL},{0xABL},{247UL},{0UL}}},{{{0UL},{0x4FL},{0UL},{0UL}},{{0UL},{0xAEL},{0xD8L},{0UL}},{{0UL},{0x32L},{247UL},{0xAEL}},{{0x81L},{0x5BL},{247UL},{0x5BL}},{{0UL},{0UL},{0xD8L},{0x4FL}}}};
    int32_t l_213 = 0x4EC993FBL;
    struct S0 l_229[4] = {{0x41L,0xDE7AC821L},{0x41L,0xDE7AC821L},{0x41L,0xDE7AC821L},{0x41L,0xDE7AC821L}};
    struct S4 l_246 = {-1L,0x6DEBD74AL,0xA9L,3L,{0xBAL,1L}};
    struct S3 l_249 = {0UL,{-7L,1UL,250UL},{-8L,-1L},1UL,3UL,8L};
    int i, j, k;
    for (g_2 = (-27); (g_2 != (-16)); ++g_2)
    { 
        int64_t l_5 = 0xFA017779A7B445ACLL;
        int32_t l_15 = 0x3E5EC352L;
        if (l_5)
            break;
        l_179[1][1][0] = func_6(l_11, g_12, ((func_13((l_15 = g_2)) , g_27) ^ l_11), g_12.f0);
        for (g_107.f0 = (-8); (g_107.f0 <= 36); g_107.f0 = safe_add_func_int8_t_s_s(g_107.f0, 1))
        { 
            uint32_t l_189 = 0x54393810L;
            for (g_107.f1.f2 = 0; (g_107.f1.f2 != 25); g_107.f1.f2++)
            { 
                int8_t l_184 = (-1L);
                const uint8_t l_195 = 0x3BL;
                g_12.f1 = (l_184 & (safe_sub_func_int16_t_s_s(7L, (g_107.f1.f0 >= (l_189 >= l_15)))));
                g_75.f1 ^= (((safe_lshift_func_uint16_t_u_u(0UL, g_107.f5)) == (safe_add_func_uint16_t_u_u(((g_12.f0 , (~((((l_179[1][1][0].f0 & 1L) != g_27) & l_5) & l_189))) >= 6L), 0x3C14L))) <= l_195);
            }
        }
    }
    if (((g_25 = (((0x8AEF224AD8BE9D11LL && ((g_215 = (safe_mul_func_uint8_t_u_u((g_200 , (safe_lshift_func_uint8_t_u_s((g_100[0].f0--), 1))), (g_12.f0 = ((3L < ((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((((((l_213 = (safe_mod_func_uint64_t_u_u(((safe_add_func_int32_t_s_s((g_107.f2.f1 || 6UL), 0x93B0AE34L)) & 0x224A2D75L), l_11))) , g_214) , 0xE1L) | l_11) <= 0L) >= g_200.f2), l_11)), l_11)) > l_11)) | 0x52L))))) <= g_75.f0)) ^ l_11) < l_11)) ^ 0x020C033148EFDC4FLL))
    { 
        uint64_t l_216 = 0x6DE33CD1C29661A5LL;
        --l_216;
        return g_107;
    }
    else
    { 
        int8_t l_221 = 0x53L;
        int32_t l_226 = 8L;
        struct S2 l_230 = {0xEAL};
        l_230 = func_6(((l_221 &= (g_107.f4++)) & (!(l_226 = (~((safe_add_func_uint8_t_u_u(0UL, l_226)) != (9UL || (safe_rshift_func_int8_t_s_u(g_28, 4)))))))), l_229[2], g_75.f0, g_107.f0);
    }
    l_179[1][1][0] = func_33((g_214 , (g_25 = (safe_sub_func_uint32_t_u_u((+(safe_mul_func_uint16_t_u_u((l_213 ^= (safe_mul_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((l_246 , g_53), (safe_add_func_int32_t_s_s(0xC5504C16L, l_11)))) != g_200.f3) ^ g_81[0][0][0]), g_25)) <= g_107.f4), 0x04490758L)), 2)) > l_229[2].f1) || l_246.f3) && 255UL) , 1UL), 0UL))), 0xB8E5L))), g_12.f0)))));
    return l_249;
}



static struct S2  func_6(int16_t  p_7, struct S0  p_8, uint32_t  p_9, uint16_t  p_10)
{ 
    int32_t l_148 = 2L;
    int32_t l_149 = (-1L);
    int32_t l_150 = 0x132FBB45L;
    int32_t l_151 = 8L;
    uint32_t l_152 = 4294967292UL;
    struct S0 l_155 = {2L,0x8352772FL};
    int64_t l_177[4][5][4] = {{{(-1L),0L,0xB8A3AA6587CEBA99LL,0x4AA7906B7AEDB7C0LL},{(-1L),0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL},{0L,0x4AA7906B7AEDB7C0LL,0x4730346E159BBAF6LL,0x4730346E159BBAF6LL},{0xB8A3AA6587CEBA99LL,0xB8A3AA6587CEBA99LL,6L,0x4AA7906B7AEDB7C0LL},{0x4AA7906B7AEDB7C0LL,0L,6L,0L}},{{0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL,6L},{0L,(-1L),(-1L),0L},{(-1L),0L,0xB8A3AA6587CEBA99LL,0x4AA7906B7AEDB7C0LL},{(-1L),0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL},{0L,0x4AA7906B7AEDB7C0LL,0x4730346E159BBAF6LL,0x4730346E159BBAF6LL}},{{0xB8A3AA6587CEBA99LL,0xB8A3AA6587CEBA99LL,6L,0x4AA7906B7AEDB7C0LL},{0x4AA7906B7AEDB7C0LL,0L,6L,0L},{0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL,6L},{0L,(-1L),(-1L),0L},{(-1L),0L,0xB8A3AA6587CEBA99LL,0x4AA7906B7AEDB7C0LL}},{{(-1L),0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL},{0L,0x4AA7906B7AEDB7C0LL,0x4730346E159BBAF6LL,0x4730346E159BBAF6LL},{0xB8A3AA6587CEBA99LL,0xB8A3AA6587CEBA99LL,6L,0x4AA7906B7AEDB7C0LL},{0x4AA7906B7AEDB7C0LL,0L,6L,0L},{0xB8A3AA6587CEBA99LL,(-1L),0x4730346E159BBAF6LL,6L}}};
    struct S2 l_178 = {0x45L};
    int i, j, k;
    --l_152;
    g_107.f2 = l_155;
    l_178 = func_33((safe_mul_func_int16_t_s_s((((((safe_add_func_uint16_t_u_u(((0x88B3BDE5FC087B67LL | ((safe_lshift_func_uint16_t_u_s(((l_151 = (safe_lshift_func_uint8_t_u_s((0x57L || ((safe_add_func_int32_t_s_s(((+((safe_div_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((g_27 |= (l_177[0][0][1] = (safe_mul_func_uint8_t_u_u(0UL, ((((safe_mul_func_uint16_t_u_u((g_107.f1.f2 >= g_107.f1.f1), p_8.f0)) == g_107.f5) ^ l_150) || 0x28B12384L))))), 8)), 3UL)) || 252UL) & p_8.f0), p_10)) | 0x3321L)) , p_8.f1), g_75.f0)) , p_9)), 2))) <= 1UL), 6)) == 0xF3868103C05A9798LL)) < l_148), 0xFE7BL)) , 1L) || l_148) || l_152) & l_149), p_9)));
    return g_100[0];
}



static int16_t  func_13(int32_t  p_14)
{ 
    int64_t l_16 = 1L;
    int32_t l_22 = 0x9AA50887L;
    int32_t l_23 = 1L;
    int32_t l_24[1];
    struct S2 l_145[4][5] = {{{2UL},{0x43L},{0x43L},{2UL},{0UL}},{{2UL},{0x43L},{0x43L},{2UL},{0UL}},{{2UL},{0x43L},{0x43L},{2UL},{0UL}},{{2UL},{0x43L},{0x43L},{2UL},{0UL}}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_24[i] = 0xE2499E68L;
    l_16 = g_12.f1;
    for (p_14 = 14; (p_14 < (-17)); p_14--)
    { 
        uint64_t l_19[5];
        int16_t l_26 = (-4L);
        struct S2 l_147[1][2][3] = {{{{0x25L},{0x25L},{0x25L}},{{1UL},{1UL},{1UL}}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_19[i] = 0x85FAFE44FA3FDA37LL;
        --l_19[1];
        --g_28;
        for (l_23 = 0; (l_23 < (-1)); l_23--)
        { 
            l_145[0][1] = func_33(g_12.f1);
            for (g_27 = 0; (g_27 <= 0); g_27 += 1)
            { 
                uint32_t l_146[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_146[i] = 0xC253C716L;
                if (l_146[0])
                    break;
            }
            g_107.f2.f1 = (p_14 < (((((((p_14 != (((l_147[0][1][1] = l_147[0][1][1]) , ((p_14 != g_75.f0) , g_107.f3)) >= g_107.f1.f0)) <= g_12.f0) & 0xB8L) != g_12.f1) >= 9UL) | l_145[0][1].f0) ^ 0x63847764L));
        }
    }
    return g_107.f3;
}



static struct S2  func_33(int64_t  p_34)
{ 
    uint64_t l_35 = 1UL;
    int32_t l_36 = 0L;
    struct S0 l_74 = {0x05L,-1L};
    uint8_t l_95 = 255UL;
    struct S4 l_115 = {0x9DL,-7L,0xCEL,0xC80CF284L,{1L,1L}};
    struct S2 l_131[3][1] = {{{0UL}},{{0UL}},{{0UL}}};
    union U6 l_143 = {18446744073709551615UL};
    uint8_t l_144 = 0x91L;
    int i, j;
    if ((l_35 &= p_34))
    { 
        struct S4 l_37[1][3] = {{{0x89L,0x7C74E2B7L,0x35L,0L,{0L,-1L}},{0x89L,0x7C74E2B7L,0x35L,0L,{0L,-1L}},{0x89L,0x7C74E2B7L,0x35L,0L,{0L,-1L}}}};
        int8_t l_52 = 5L;
        int32_t l_55 = 0xBB1B5B3AL;
        struct S2 l_78 = {0x99L};
        int i, j;
        if (l_36)
        { 
            int32_t l_54 = 1L;
            l_55 = ((7L <= ((l_37[0][2] , ((safe_div_func_uint64_t_u_u(p_34, (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((~((((g_53 = (((safe_mod_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((g_51 = g_28), g_28)), 0x71694A98A1BD053ALL)) > l_37[0][2].f0) & l_52)) ^ l_54) | g_12.f1) != l_54)) < 0UL), l_54)), l_36)), 5)))) | 0x4AB7L)) < p_34)) , (-1L));
            g_75 = (((safe_add_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s(l_54, (safe_rshift_func_int8_t_s_u(p_34, (((safe_sub_func_int32_t_s_s(l_35, (safe_sub_func_int16_t_s_s((((safe_div_func_int64_t_s_s((safe_add_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u(p_34, g_28)) && 0x5D39L), l_52)), 0xA2E55FDCF91F6B07LL)) | (-1L)) , l_54), l_54)))) & l_36) && l_54))))), p_34)) > 65535UL), 0x06456AA7D8725687LL)) || l_54) , l_74);
        }
        else
        { 
            for (g_75.f0 = 0; (g_75.f0 >= 18); ++g_75.f0)
            { 
                return l_78;
            }
        }
        for (g_28 = (-26); (g_28 < 43); ++g_28)
        { 
            int64_t l_82 = (-1L);
            int32_t l_83 = 0x3EEAC61CL;
            l_82 = (g_81[1][0][0] &= (p_34 & (g_75.f1 |= l_37[0][2].f0)));
            l_83 = g_75.f1;
        }
        l_55 |= (0x80L < ((l_35 ^ (safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(l_37[0][2].f4.f1, g_75.f0)) > l_35), 4)) , l_36), 0))) <= l_36));
    }
    else
    { 
        uint32_t l_94 = 0x1928B54DL;
        g_75 = g_75;
        l_36 = (safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(1L, 15)), 7));
        l_94 = g_81[1][0][0];
    }
    if ((((l_95 == (g_75.f0 ^ (safe_rshift_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_u(p_34, l_74.f0)) == l_35) & p_34), 8)))) ^ l_95) < g_81[1][0][0]))
    { 
        g_75.f1 = 0x4CDDCCF3L;
    }
    else
    { 
        uint32_t l_123[4][1] = {{18446744073709551615UL},{3UL},{18446744073709551615UL},{3UL}};
        int32_t l_140 = 0x6A8FE639L;
        int32_t l_141 = 0xA7265631L;
        int i, j;
        g_100[0] = g_100[0];
        for (l_74.f0 = 0; (l_74.f0 >= (-3)); l_74.f0--)
        { 
            uint64_t l_108[4] = {0x53829EA9C7313B58LL,0x53829EA9C7313B58LL,0x53829EA9C7313B58LL,0x53829EA9C7313B58LL};
            int32_t l_118 = (-1L);
            int i;
            if ((safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(p_34, (g_107 , g_12.f1))), g_107.f0)))
            { 
                if (l_108[2])
                    break;
                g_107.f2.f1 ^= (safe_lshift_func_uint16_t_u_u(g_107.f2.f0, 4));
            }
            else
            { 
                int32_t l_116 = 0L;
                int32_t l_117 = 0x1C4191E1L;
                l_118 |= (((g_107 , (g_107.f2.f0 &= (l_117 &= ((safe_lshift_func_int16_t_s_u(((g_75.f0 = p_34) < (safe_rshift_func_uint8_t_u_s((g_2 , (l_115 , g_107.f5)), g_107.f4))), l_116)) < l_108[2])))) <= p_34) , p_34);
            }
            if (p_34)
                continue;
            if ((safe_add_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((((((l_123[2][0] ^ ((((((g_100[0] = g_100[0]) , (g_51 >= (g_107.f5 == p_34))) > 0x52L) || l_36) != 0x14308392L) > g_107.f1.f0)) < g_107.f1.f2) , 7L) , 18446744073709551613UL) < p_34), p_34)) , (-1L)), p_34)))
            { 
                struct S2 l_124[5] = {{255UL},{255UL},{255UL},{255UL},{255UL}};
                int8_t l_142 = 0x5EL;
                int i;
                l_124[3] = g_100[0];
                l_74.f1 = 0xFAE2F6F5L;
                g_100[0] = (((((((safe_add_func_uint32_t_u_u((((l_141 = (safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((l_131[2][0] , ((safe_mul_func_int8_t_s_s((+(((0xCADDF3CDB0A0E139LL & ((((!(safe_sub_func_uint64_t_u_u((((safe_sub_func_int64_t_s_s(((((0UL ^ (l_140 = ((((0x1B8916C188A16722LL == 6UL) | l_36) > l_108[3]) | g_107.f1.f2))) <= l_123[2][0]) <= g_51) >= g_75.f0), g_12.f1)) | 0x67L) || l_123[2][0]), l_124[3].f0))) != 0xE53AA939L) , 0x2E8AAE05L) ^ g_107.f2.f1)) && p_34) || l_108[0])), 255UL)) == 0x73C544D9L)), g_25)), 0xBE6DL))) , 65535UL) & l_123[3][0]), g_107.f1.f2)) & g_107.f3) == p_34) != g_12.f1) == 1UL) <= l_142) , g_100[0]);
            }
            else
            { 
                l_118 ^= (g_107.f2.f1 = (0x7C884FDEL ^ (l_143 , 0UL)));
                l_144 = 0x6648E8C8L;
                l_141 = 0x0B5A70E1L;
            }
        }
    }
    return g_100[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_12.f0, "g_12.f0", print_hash_value);
    transparent_crc(g_12.f1, "g_12.f1", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f1, "g_75.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_81[i][j][k], "g_81[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_100[i].f0, "g_100[i].f0", print_hash_value);

    }
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1.f0, "g_107.f1.f0", print_hash_value);
    transparent_crc(g_107.f1.f1, "g_107.f1.f1", print_hash_value);
    transparent_crc(g_107.f1.f2, "g_107.f1.f2", print_hash_value);
    transparent_crc(g_107.f2.f0, "g_107.f2.f0", print_hash_value);
    transparent_crc(g_107.f2.f1, "g_107.f2.f1", print_hash_value);
    transparent_crc(g_107.f3, "g_107.f3", print_hash_value);
    transparent_crc(g_107.f4, "g_107.f4", print_hash_value);
    transparent_crc(g_107.f5, "g_107.f5", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    transparent_crc(g_200.f2, "g_200.f2", print_hash_value);
    transparent_crc(g_200.f3, "g_200.f3", print_hash_value);
    transparent_crc(g_200.f4.f0, "g_200.f4.f0", print_hash_value);
    transparent_crc(g_200.f4.f1, "g_200.f4.f1", print_hash_value);
    transparent_crc(g_214.f0, "g_214.f0", print_hash_value);
    transparent_crc(g_214.f1, "g_214.f1", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
