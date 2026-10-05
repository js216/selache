// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9f0467a8.c --- cctest case csmith_9f0467a8 (csmith seed 2667866024)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xadee12e8 */
/* @exp_ticks 0x18e0 */
/* @sim_err 2.33 */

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

// Options:   -s 2667866024 -o /tmp/csmith_gen_3zo3ziw7/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t * f0;
   int8_t  f1;
   int16_t  f2;
   const int64_t  f3;
};

union U1 {
   uint32_t  f0;
   const int64_t  f1;
   int16_t  f2;
   int32_t  f3;
   int16_t  f4;
};


static union U0 * const g_16 = (void*)0;
static int32_t g_18 = 0xED4A55F0L;
static int32_t g_21[1] = {0x4FD52280L};
static uint8_t g_22 = 2UL;
static union U0 g_37 = {0};
static uint32_t g_45 = 0UL;
static uint8_t g_49 = 0x9DL;
static uint16_t g_52 = 65535UL;
static uint16_t g_63 = 65526UL;
static int32_t g_71 = (-6L);
static int32_t *g_70[3][3][2] = {{{&g_71,&g_71},{(void*)0,&g_71},{&g_71,&g_71}},{{(void*)0,&g_71},{(void*)0,(void*)0},{&g_71,&g_71}},{{&g_71,(void*)0},{(void*)0,&g_71},{(void*)0,&g_71}}};
static uint64_t g_81 = 0UL;
static uint64_t g_96 = 18446744073709551615UL;
static int64_t g_125 = (-2L);
static union U1 g_161 = {0UL};
static union U1 g_164 = {0x754ED04BL};
static union U1 *g_163 = &g_164;
static union U1 g_166 = {0xC9D1C1E5L};
static int16_t *g_185 = &g_161.f2;
static union U1 **g_273 = &g_163;
static int32_t g_284[7][3][4] = {{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}},{{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L},{0x60C76813L,0x60C76813L,0x60C76813L,0x60C76813L}}};
static uint32_t g_285[3][2][1] = {{{0UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL}},{{0UL},{18446744073709551615UL}}};
static int32_t g_325 = 0xE579819DL;
static int8_t g_334 = 0L;
static int8_t *g_333 = &g_334;
static uint8_t *g_366 = &g_49;
static uint8_t **g_365 = &g_366;
static uint8_t **g_367 = &g_366;
static int64_t *g_374[4][3][7] = {{{&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,&g_125},{&g_125,&g_125,(void*)0,&g_125,&g_125,(void*)0,&g_125},{(void*)0,&g_125,&g_125,&g_125,&g_125,&g_125,(void*)0}},{{&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,&g_125},{&g_125,&g_125,(void*)0,&g_125,&g_125,&g_125,&g_125},{&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,(void*)0}},{{&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,&g_125},{&g_125,&g_125,(void*)0,&g_125,&g_125,&g_125,&g_125},{(void*)0,&g_125,&g_125,&g_125,&g_125,&g_125,&g_125}},{{&g_125,&g_125,(void*)0,&g_125,&g_125,(void*)0,&g_125},{&g_125,&g_125,&g_125,&g_125,(void*)0,(void*)0,&g_125},{&g_125,&g_125,&g_125,&g_125,&g_125,&g_125,(void*)0}}};
static int64_t **g_373 = &g_374[1][2][6];
static uint32_t g_391 = 0x9D8BA127L;
static uint8_t g_451 = 0x91L;
static int8_t g_474 = 0x3CL;
static int32_t *g_500 = (void*)0;
static int64_t g_514 = 0x31C7CB9245122582LL;
static union U0 g_613[5][6][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
static int16_t g_621 = 0L;
static union U1 g_668 = {0x760177B7L};
static int64_t ***g_815 = &g_373;
static int64_t ****g_814 = &g_815;
static union U1 ***g_867 = &g_273;
static union U1 ****g_866 = &g_867;
static uint32_t g_926 = 0xC7E3E36DL;
static uint64_t *g_1054 = &g_81;
static int16_t g_1059 = 0xCDD8L;
static int32_t **g_1065 = &g_70[2][2][0];
static int32_t ***g_1064 = &g_1065;
static uint16_t *g_1093 = &g_52;
static int32_t g_1123 = 0x52E000FDL;
static int8_t *****g_1141 = (void*)0;
static const int8_t *g_1194 = &g_474;
static const int8_t **g_1193 = &g_1194;
static const int8_t *** const g_1192[2] = {&g_1193,&g_1193};
static uint8_t g_1201 = 5UL;
static int16_t g_1279 = 0L;
static const int64_t *g_1317 = &g_125;
static int16_t g_1356 = 0x57E7L;
static const union U1 g_1377 = {0xEE410A7BL};
static const union U1 *g_1379 = &g_1377;
static const union U1 **g_1378 = &g_1379;
static union U1 g_1415 = {18446744073709551615UL};
static uint16_t ** const g_1418 = (void*)0;
static uint16_t ** const *g_1417 = &g_1418;
static int32_t g_1532 = 0x2DF240ABL;
static int8_t g_1542 = 0xF8L;
static int64_t g_1580[7] = {0L,(-4L),0L,0L,(-4L),0L,0L};
static uint64_t **g_1619 = (void*)0;
static uint64_t ***g_1618 = &g_1619;
static uint64_t ****g_1617[6] = {&g_1618,&g_1618,&g_1618,&g_1618,&g_1618,&g_1618};
static const int32_t *g_1640 = &g_284[6][0][1];
static int32_t g_1744 = 0x4959FA34L;
static int8_t g_1788 = 0xCDL;
static const uint8_t g_1831 = 0UL;
static uint32_t g_1855 = 4294967295UL;
static union U1 ** const *g_1936 = (void*)0;
static union U1 ** const **g_1935 = &g_1936;
static union U1 ** const ***g_1934[4] = {&g_1935,&g_1935,&g_1935,&g_1935};
static int32_t g_1996 = 0xB6A70123L;
static const uint16_t g_2005 = 0x0233L;
static int16_t g_2008 = 0x72C9L;
static union U0 g_2010 = {0};
static uint32_t *g_2029 = &g_45;
static uint32_t **g_2028 = &g_2029;
static int8_t g_2129[6] = {0xAEL,2L,2L,0xAEL,2L,2L};
static int8_t g_2252 = 2L;
static int64_t *g_2403 = &g_125;
static int64_t ** const g_2402 = &g_2403;
static int64_t ** const *g_2401 = &g_2402;
static int64_t ** const **g_2400 = &g_2401;



static int32_t  func_1(void);
static union U0 * func_2(int64_t  p_3, const union U0 * p_4, uint64_t  p_5, union U0  p_6);
static union U0 * func_8(int8_t  p_9, int16_t  p_10, const int16_t  p_11);
static uint16_t  func_12(union U0  p_13, uint32_t  p_14);
static const int16_t  func_32(const int32_t * const  p_33, union U0 * const  p_34, const union U0 * p_35);
static const union U0 * func_38(int8_t * p_39, union U0 * p_40);
static int8_t * func_41(uint32_t  p_42);
static uint8_t  func_58(uint16_t * p_59, int8_t  p_60, int32_t * p_61);




static int32_t  func_1(void)
{ 
    int32_t l_7 = 0x9D94B4B1L;
    union U0 l_15 = {0};
    uint64_t *l_1903 = (void*)0;
    uint64_t *l_1904 = &g_96;
    int64_t l_1905 = (-8L);
    union U0 *l_2476[4][6] = {{&g_37,(void*)0,&g_37,&g_613[1][4][0],&g_613[1][4][0],&g_37},{&g_37,&g_37,&g_613[1][4][0],(void*)0,&g_613[1][4][0],&g_37},{&g_613[1][4][0],(void*)0,(void*)0,(void*)0,(void*)0,&g_613[1][4][0]},{&g_37,&g_613[1][4][0],(void*)0,&g_613[1][4][0],&g_37,&g_37}};
    union U0 **l_2475 = &l_2476[0][3];
    int i, j;
    (*l_2475) = func_2(l_7, func_8((((*g_1093) = func_12(l_15, (g_16 == (void*)0))) , (safe_div_func_uint16_t_u_u(l_7, (safe_sub_func_uint8_t_u_u(((*g_366) |= (l_1903 != l_1904)), l_1905))))), l_7, (*g_185)), (*g_1054), g_613[1][4][0]);
    return l_7;
}



static union U0 * func_2(int64_t  p_3, const union U0 * p_4, uint64_t  p_5, union U0  p_6)
{ 
    union U1 *l_2366 = &g_164;
    int32_t l_2377[3][1];
    uint8_t l_2380 = 0UL;
    int64_t ** const *l_2395 = &g_373;
    int64_t ** const **l_2394 = &l_2395;
    const int32_t l_2407 = 0xB03202B1L;
    uint16_t *l_2411 = &g_52;
    uint32_t l_2424 = 0xA53D2C70L;
    int64_t l_2436 = 1L;
    uint32_t l_2461 = 1UL;
    union U0 *l_2469 = &g_2010;
    union U0 **l_2468 = &l_2469;
    union U0 *l_2474 = &g_2010;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_2377[i][j] = 6L;
    }
    for (g_391 = 27; (g_391 == 32); g_391 = safe_add_func_uint32_t_u_u(g_391, 3))
    { 
        int64_t *** const l_2369 = (void*)0;
        int32_t l_2376 = (-8L);
        int32_t *l_2378 = &g_164.f3;
        int32_t *l_2379[2];
        int i;
        for (i = 0; i < 2; i++)
            l_2379[i] = &g_161.f3;
        (***g_866) = l_2366;
        l_2377[0][0] = ((((safe_mod_func_int32_t_s_s((&l_2366 != &l_2366), ((**g_367) , p_3))) == (((*g_814) = (void*)0) == l_2369)) , ((!(safe_mod_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((((~l_2376) , (void*)0) != &g_1065), (-1L))) , 4L), l_2376))) && p_3)) , 1L);
        (*g_1065) = &l_2376;
        l_2380++;
    }
    for (g_1059 = 0; (g_1059 < 8); g_1059 = safe_add_func_uint16_t_u_u(g_1059, 9))
    { 
        int32_t *l_2388 = &g_18;
        uint16_t **l_2392 = (void*)0;
        uint16_t ***l_2391 = &l_2392;
        uint16_t ****l_2393 = &l_2391;
        int64_t ** const **l_2397 = &l_2395;
        int64_t ** const ***l_2396 = &l_2397;
        int64_t ** const **l_2399[7][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
        int64_t ** const ***l_2398[4][3];
        const int64_t * const **l_2405 = (void*)0;
        const int64_t * const ***l_2404 = &l_2405;
        const int64_t * const ****l_2406 = &l_2404;
        int32_t *l_2408 = &g_1415.f3;
        int8_t **l_2414 = &g_333;
        int32_t *l_2425 = (void*)0;
        union U0 *l_2426 = &g_2010;
        int32_t l_2432 = 0xC17FFCD7L;
        int32_t l_2433 = 0x83F67FE7L;
        int32_t l_2435 = 6L;
        uint16_t l_2437[5][1][6] = {{{0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L}},{{0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L}},{{0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L}},{{0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L}},{{0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L,0x1C01L}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_2398[i][j] = &l_2399[5][0];
        }
        (*l_2408) |= (!(safe_add_func_uint32_t_u_u(0x2E3E843EL, ((l_2377[2][0] ^= ((*l_2388) = (-7L))) < ((safe_div_func_int16_t_s_s((((*g_1093) < (((*l_2393) = l_2391) == &g_1418)) , ((g_2400 = ((*l_2396) = (l_2394 = l_2394))) != ((*l_2406) = l_2404))), 9L)) , l_2407)))));
        for (g_22 = (-27); (g_22 != 21); g_22 = safe_add_func_int64_t_s_s(g_22, 6))
        { 
            int8_t **l_2422 = &g_333;
            int32_t l_2440 = 7L;
            int32_t *l_2454 = &g_284[2][1][1];
            int32_t *l_2455 = (void*)0;
            int32_t *l_2456 = &g_161.f3;
            int32_t *l_2457 = &g_284[0][2][0];
            int32_t *l_2458 = &g_284[3][0][1];
            int32_t *l_2459 = &g_1415.f3;
            int32_t *l_2460[1][7][2] = {{{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3},{&g_1415.f3,&g_1415.f3}}};
            int i, j, k;
            (*l_2408) = (p_3 | (((void*)0 != l_2411) , 0UL));
            for (g_334 = 0; (g_334 <= 2); g_334 += 1)
            { 
                uint8_t l_2418 = 0xE8L;
                uint64_t l_2423 = 0xA4EDC1F5D9C97674LL;
                int32_t l_2430 = 0x2A76508FL;
                int64_t l_2431 = 1L;
                int32_t l_2434 = (-8L);
                int32_t *l_2444 = &l_2435;
                int32_t *l_2445 = (void*)0;
                int32_t *l_2446 = &g_166.f3;
                int32_t *l_2447 = &g_161.f3;
                int32_t *l_2448 = (void*)0;
                int32_t *l_2449 = &g_18;
                int32_t *l_2450[2][2][7] = {{{&l_2432,(void*)0,&g_1123,&g_1123,(void*)0,&l_2432,(void*)0},{(void*)0,&l_2432,&l_2432,(void*)0,(void*)0,(void*)0,&l_2432}},{{&g_1415.f3,&g_1415.f3,&l_2432,&g_1123,&l_2432,&g_1415.f3,&g_1415.f3},{&g_1415.f3,&l_2432,&g_1123,&l_2432,&g_1415.f3,&g_1415.f3,&l_2432}}};
                uint8_t l_2451 = 0UL;
                int i, j, k;
                for (g_96 = 0; (g_96 <= 5); g_96 += 1)
                { 
                    int8_t ***l_2415 = &l_2414;
                    int i;
                    (*l_2388) = (safe_div_func_uint64_t_u_u((((((*l_2415) = l_2414) != (((*l_2388) < ((*g_2403) ^= (p_3 = ((safe_sub_func_uint16_t_u_u((l_2418 ^ ((*g_2029) = (~(safe_mul_func_int8_t_s_s((-6L), (1L | (*g_1093))))))), (((**g_365) = (**g_365)) || p_5))) >= p_5)))) , l_2422)) , l_2423) | l_2424), (*l_2408)));
                    (*g_1065) = l_2425;
                    return l_2426;
                }
                for (g_166.f2 = 5; (g_166.f2 >= 1); g_166.f2 -= 1)
                { 
                    int32_t *l_2427 = &g_1415.f3;
                    int32_t *l_2428 = &g_284[5][0][0];
                    int32_t *l_2429[3][2];
                    uint64_t l_2441 = 0xC1FF31FAF59C0206LL;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_2429[i][j] = &g_284[5][0][0];
                    }
                    l_2437[2][0][5]--;
                    l_2441--;
                }
                l_2451--;
            }
            l_2461++;
            if ((*g_1640))
                break;
        }
    }
    l_2377[0][0] = (((*g_333) = (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((l_2468 = (void*)0) != (void*)0), (safe_mod_func_int16_t_s_s(3L, ((*g_185) = p_3))))), (p_5 | (&g_866 != &g_1935))))) | 0x73L);
    return l_2474;
}



static union U0 * func_8(int8_t  p_9, int16_t  p_10, const int16_t  p_11)
{ 
    int32_t *l_1906[6][3] = {{&g_166.f3,&g_166.f3,&g_166.f3},{&g_166.f3,&g_166.f3,&g_166.f3},{&g_166.f3,&g_166.f3,&g_166.f3},{&g_166.f3,&g_166.f3,&g_166.f3},{&g_166.f3,&g_166.f3,&g_166.f3},{&g_166.f3,&g_166.f3,&g_166.f3}};
    int8_t l_1907[1];
    const uint64_t *l_1911 = (void*)0;
    union U0 *l_1928[5] = {&g_613[1][5][1],&g_613[1][5][1],&g_613[1][5][1],&g_613[1][5][1],&g_613[1][5][1]};
    union U1 ** const *** const l_1933[3] = {(void*)0,(void*)0,(void*)0};
    uint64_t l_1955 = 18446744073709551615UL;
    int8_t **l_1993[6];
    int8_t ***l_1992 = &l_1993[5];
    int64_t l_2015 = 8L;
    uint64_t l_2023 = 0x71D933C3E193972ALL;
    uint32_t **l_2037 = &g_2029;
    int32_t l_2163 = (-2L);
    int64_t l_2174 = 0x866F9554C15656D7LL;
    uint32_t l_2177 = 1UL;
    uint16_t l_2250[5];
    int64_t l_2276 = 0xF48876613FCEAC48LL;
    uint64_t l_2301 = 18446744073709551609UL;
    uint32_t l_2318 = 0UL;
    int32_t l_2350 = (-8L);
    uint64_t l_2351 = 0x8A9D31F01E256835LL;
    uint16_t **l_2356 = &g_1093;
    uint8_t l_2363[5] = {0x7EL,0x7EL,0x7EL,0x7EL,0x7EL};
    int i, j;
    for (i = 0; i < 1; i++)
        l_1907[i] = 0xDDL;
    for (i = 0; i < 6; i++)
        l_1993[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_2250[i] = 0xD39EL;
    if (((1UL < p_10) , (l_1907[0] = 0x3089AD02L)))
    { 
        int8_t l_1916 = 0xB9L;
        int64_t *l_1922 = &g_125;
        int8_t *l_1923 = &g_1542;
        int8_t *l_1924 = &l_1907[0];
        int32_t l_1925[2];
        int8_t *l_1926 = &g_37.f1;
        int32_t l_1927[4][2][7] = {{{(-1L),7L,(-1L),(-1L),(-1L),7L,(-1L)},{(-5L),0x7A5E06C2L,(-1L),0x8684B829L,0x8684B829L,(-1L),0x7A5E06C2L}},{{0x46180422L,7L,0xA44B89C7L,7L,0x46180422L,7L,0xA44B89C7L},{0x8684B829L,0x8684B829L,(-1L),0x7A5E06C2L,(-5L),(-5L),0x7A5E06C2L}},{{(-1L),(-1L),(-1L),7L,(-1L),(-1L),(-1L)},{0x8684B829L,0x7A5E06C2L,0x7A5E06C2L,0x8684B829L,(-5L),(-1L),(-1L)}},{{0x46180422L,(-1L),0xA44B89C7L,(-1L),0x46180422L,(-1L),0xA44B89C7L},{(-5L),0x8684B829L,0x7A5E06C2L,0x7A5E06C2L,0x8684B829L,(-5L),(-1L)}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1925[i] = 0x03239006L;
        l_1927[2][0][1] = (!((((*l_1926) = (l_1925[0] = (p_9 , ((*l_1924) = ((*l_1923) = ((safe_div_func_int8_t_s_s((((((void*)0 != l_1911) | ((p_11 , (safe_add_func_int8_t_s_s((((*l_1922) = (safe_mod_func_int64_t_s_s(l_1916, ((p_9 = (+((*g_333) &= (safe_sub_func_int64_t_s_s(((((safe_mod_func_int64_t_s_s(((void*)0 != &g_815), 0xA5D62067E791EFEBLL)) < l_1916) && 0xCA87L) || 0x7AL), 0xA4A40BBAFB54C508LL))))) ^ (*g_1194))))) && p_9), 0xB0L))) , 0xFEABDA86306E1619LL)) && p_9) , p_11), p_10)) ^ 0x0E7B3B9FL)))))) > p_11) , 65535UL));
        return l_1928[3];
    }
    else
    { 
        int32_t *l_1929 = &g_161.f3;
        int32_t **l_1930 = &l_1929;
        uint8_t l_1948[5][2][3] = {{{248UL,248UL,248UL},{255UL,255UL,255UL}},{{248UL,248UL,248UL},{255UL,255UL,255UL}},{{248UL,248UL,248UL},{255UL,255UL,255UL}},{{248UL,248UL,248UL},{255UL,255UL,255UL}},{{248UL,248UL,248UL},{255UL,255UL,255UL}}};
        int8_t ****l_1959[3];
        int32_t l_1974[2];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1959[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1974[i] = 0L;
        (*l_1930) = ((**g_1064) = l_1929);
        for (g_22 = 0; (g_22 <= 34); ++g_22)
        { 
            (**l_1930) = p_10;
            g_1934[2] = l_1933[0];
            if (((((0x7C91C7F90A6A7B63LL <= (safe_sub_func_int16_t_s_s((((*g_1194) > (((**g_365) ^= (safe_rshift_func_int8_t_s_u((p_9 , (*g_333)), 1))) <= (p_9 || ((*g_815) == (*g_815))))) >= 7UL), 0x8F26L))) == 255UL) < 0x351E94B8L) < (*g_1093)))
            { 
                uint64_t l_1947 = 0xEFA6169F36F2E2E0LL;
                int32_t l_1953[1][5] = {{(-3L),(-3L),(-3L),(-3L),(-3L)}};
                int32_t l_1954 = 0x45170219L;
                int i, j;
                l_1954 &= ((safe_add_func_int32_t_s_s((*g_1640), ((((safe_mul_func_uint8_t_u_u(((**g_365) = (safe_add_func_int32_t_s_s((l_1947 = ((**l_1930) & g_166.f4)), (l_1948[3][0][0] > (*l_1929))))), ((p_10 <= (safe_sub_func_uint64_t_u_u((!(+((l_1953[0][4] == (**g_1193)) , p_9))), p_11))) , (*l_1929)))) && 4UL) , p_11) || 7UL))) <= g_1415.f3);
            }
            else
            { 
                uint32_t l_1956 = 1UL;
                if (l_1955)
                    break;
                if (p_10)
                    break;
                l_1956 = (g_926 != ((**g_367) <= p_9));
                for (g_1532 = 0; (g_1532 <= 2); g_1532 += 1)
                { 
                    return &g_613[1][2][1];
                }
            }
        }
        (**l_1930) = (((((safe_sub_func_uint8_t_u_u(((void*)0 == l_1959[0]), ((safe_lshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s(0x0545679EL, p_10)), (**l_1930))) != (*l_1929)))) , (*g_1417)) != (void*)0) <= (*g_185)) , 1L);
        for (g_164.f4 = 0; (g_164.f4 < (-1)); g_164.f4 = safe_sub_func_int16_t_s_s(g_164.f4, 2))
        { 
            int32_t *l_1966 = &g_284[5][0][0];
            int32_t l_1967 = 1L;
            int64_t **l_1972 = &g_374[1][2][6];
            int32_t l_1973 = 0xD46AC64AL;
            (*l_1930) = ((**g_1064) = (*g_1065));
            (**g_1064) = l_1966;
            l_1966 = (*l_1930);
            l_1973 ^= ((l_1967 > (safe_rshift_func_int8_t_s_s((-3L), ((p_10 || (((**g_365) = ((p_9 && (l_1967 & p_10)) == (((*g_815) = l_1972) == (void*)0))) > 0x95L)) <= p_11)))) > (-8L));
            l_1974[0] &= (l_1973 = (-1L));
        }
    }
    for (g_161.f4 = 0; (g_161.f4 > 12); g_161.f4 = safe_add_func_uint8_t_u_u(g_161.f4, 2))
    { 
        uint32_t *l_1978[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        uint16_t ***l_1980 = (void*)0;
        uint16_t ****l_1979 = &l_1980;
        int32_t l_1994 = 0xB1111257L;
        int32_t l_2011 = (-9L);
        int32_t l_2012 = 0x379235FFL;
        int32_t l_2017[3][3] = {{1L,1L,0x2E9FA8C9L},{1L,1L,0x2E9FA8C9L},{1L,1L,0x2E9FA8C9L}};
        int32_t *l_2040 = &g_1123;
        union U1 l_2057 = {6UL};
        const uint16_t l_2098 = 0x53A4L;
        uint32_t l_2111 = 6UL;
        union U0 ** const l_2120 = (void*)0;
        int8_t **l_2146 = &g_333;
        uint32_t l_2165 = 0UL;
        uint64_t ***l_2184 = &g_1619;
        int32_t *l_2226 = &g_668.f3;
        int64_t *l_2256 = &l_2015;
        int64_t l_2261 = 1L;
        int32_t l_2331 = 0L;
        int i, j;
    }
    l_2351--;
    l_2363[1] |= (safe_add_func_uint8_t_u_u(((void*)0 == l_2356), ((safe_div_func_int16_t_s_s((-1L), ((((*g_1640) == p_11) , ((safe_mod_func_int8_t_s_s(p_11, ((*g_333) = (safe_lshift_func_uint16_t_u_u(((**l_2356) = p_11), 3))))) , p_9)) ^ p_10))) <= p_9)));
    return &g_2010;
}



static uint16_t  func_12(union U0  p_13, uint32_t  p_14)
{ 
    int32_t *l_17 = &g_18;
    int32_t l_19 = 0x227D373EL;
    int32_t *l_20[4];
    union U0 *l_612 = &g_613[1][4][0];
    uint64_t ***l_1709 = &g_1619;
    uint8_t ***l_1733 = &g_367;
    int32_t ***l_1756 = &g_1065;
    uint32_t l_1780 = 4294967295UL;
    const uint16_t **l_1854 = (void*)0;
    uint8_t l_1877 = 0xA5L;
    int64_t *****l_1894 = &g_814;
    uint32_t *l_1897 = (void*)0;
    uint32_t **l_1896 = &l_1897;
    int32_t l_1898 = 0xD70DE195L;
    int i;
    for (i = 0; i < 4; i++)
        l_20[i] = (void*)0;
    --g_22;
    for (p_14 = 0; (p_14 <= 11); p_14++)
    { 
        union U0 * const l_36 = &g_37;
        uint32_t *l_43 = (void*)0;
        uint32_t *l_44 = &g_45;
        int32_t l_1647 = (-1L);
        int32_t l_1723 = 0x7131A5A0L;
        int32_t l_1724 = (-1L);
        int32_t l_1727[5];
        const union U1 l_1749 = {0x771A56FAL};
        uint8_t **l_1751[4][1][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_366}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_366}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_366}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_366}}};
        const uint16_t **l_1766 = (void*)0;
        union U1 ***l_1777 = &g_273;
        int64_t ** const l_1783 = (void*)0;
        uint32_t l_1864 = 0UL;
        int32_t l_1874 = 0x94C1A9B9L;
        int64_t *****l_1895[4] = {&g_814,&g_814,&g_814,&g_814};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1727[i] = 0L;
    }
    (*l_17) |= (&g_45 == ((*l_1896) = &g_391));
    (*l_17) = (1UL == l_1898);
    return p_14;
}



static const int16_t  func_32(const int32_t * const  p_33, union U0 * const  p_34, const union U0 * p_35)
{ 
    int32_t ***l_1066 = &g_1065;
    uint8_t *l_1067 = &g_22;
    int32_t l_1072 = 0x04252076L;
    uint16_t *l_1073 = &g_52;
    uint64_t *l_1120 = &g_81;
    uint64_t *l_1121 = &g_81;
    int8_t l_1124 = 0xCCL;
    int64_t l_1125 = 1L;
    int32_t l_1168 = 1L;
    int32_t l_1170 = 5L;
    int32_t l_1174 = (-1L);
    int32_t l_1175 = 5L;
    int32_t l_1178[7];
    int8_t **l_1223[6][1][6] = {{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}}};
    int8_t ***l_1222 = &l_1223[5][0][4];
    int8_t ****l_1221 = &l_1222;
    int8_t *****l_1220 = &l_1221;
    uint32_t *l_1237[3][7] = {{&g_391,&g_45,&g_45,&g_45,&g_45,&g_45,&g_45},{&g_45,&g_45,&g_45,&g_45,&g_45,&g_45,&g_45},{&g_45,&g_45,&g_391,&g_45,&g_45,&g_391,&g_45}};
    union U1 *****l_1247 = (void*)0;
    const int32_t l_1281 = (-8L);
    int64_t *** const *l_1282 = &g_815;
    uint64_t l_1283 = 8UL;
    uint32_t l_1288 = 0x69746844L;
    uint16_t *l_1297 = &g_63;
    int16_t *l_1298 = &g_164.f2;
    int32_t l_1299 = 0L;
    uint64_t l_1300 = 4UL;
    int8_t ** const **l_1400 = (void*)0;
    int8_t ** const ***l_1399 = &l_1400;
    union U0 l_1412 = {0};
    int32_t l_1416 = 0x0F86ECA5L;
    uint8_t **l_1428 = &l_1067;
    int64_t l_1440 = 0xB92BB51B02D8D932LL;
    int16_t l_1529[3];
    int16_t l_1536 = 0xDF93L;
    int32_t l_1585 = 9L;
    int32_t *l_1601 = (void*)0;
    int32_t *l_1602 = &g_284[2][0][3];
    int64_t l_1623 = 1L;
    uint16_t l_1625 = 4UL;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1178[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1529[i] = 0x3AB2L;
lbl_1284:
    if (((((((**g_365)--) & (((((g_1064 != l_1066) ^ ((++(*l_1067)) < (-3L))) ^ 6UL) != 0x34L) && (g_621 && (safe_add_func_uint32_t_u_u((l_1072 && 0UL), (*p_33)))))) , l_1073) != l_1073) , (*p_33)))
    { 
        uint16_t **l_1092[4] = {&l_1073,&l_1073,&l_1073,&l_1073};
        int32_t l_1100 = 0x44F871ABL;
        uint64_t *l_1118 = &g_96;
        uint64_t **l_1119[7][4][5] = {{{&g_1054,&g_1054,&l_1118,&g_1054,&l_1118},{&l_1118,&l_1118,&l_1118,&l_1118,&g_1054},{&l_1118,(void*)0,&g_1054,&l_1118,&g_1054},{&g_1054,(void*)0,&l_1118,&g_1054,&l_1118}},{{&g_1054,&l_1118,&l_1118,&l_1118,&l_1118},{(void*)0,&l_1118,&l_1118,&l_1118,&l_1118},{&g_1054,&l_1118,(void*)0,&g_1054,&g_1054},{&l_1118,&l_1118,&l_1118,&g_1054,&g_1054}},{{&g_1054,&l_1118,&g_1054,&l_1118,&l_1118},{(void*)0,&l_1118,&g_1054,&l_1118,&g_1054},{&g_1054,&g_1054,&g_1054,(void*)0,(void*)0},{&g_1054,&g_1054,&g_1054,&g_1054,&g_1054}},{{&l_1118,&l_1118,&g_1054,&l_1118,(void*)0},{&l_1118,&l_1118,&l_1118,&g_1054,&l_1118},{&g_1054,&g_1054,(void*)0,&l_1118,(void*)0},{&g_1054,&g_1054,&l_1118,&l_1118,&g_1054}},{{(void*)0,&g_1054,&l_1118,&g_1054,(void*)0},{&g_1054,&l_1118,&l_1118,&l_1118,&g_1054},{&l_1118,&g_1054,&g_1054,&l_1118,&l_1118},{&l_1118,&g_1054,&l_1118,&g_1054,&g_1054}},{{&l_1118,&g_1054,&l_1118,&g_1054,&g_1054},{&l_1118,&l_1118,&g_1054,&g_1054,&l_1118},{(void*)0,&l_1118,&l_1118,&l_1118,&l_1118},{(void*)0,&g_1054,&g_1054,&l_1118,&l_1118}},{{&l_1118,&g_1054,&l_1118,&g_1054,&g_1054},{(void*)0,&l_1118,(void*)0,&l_1118,&g_1054},{(void*)0,&l_1118,&g_1054,&l_1118,&l_1118},{&l_1118,&l_1118,&g_1054,&g_1054,(void*)0}}};
        uint8_t l_1122[1];
        int8_t *l_1126[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_1127 = 0L;
        int32_t l_1128[6];
        int64_t *l_1129 = &g_125;
        int32_t *l_1130 = &g_284[5][0][0];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1122[i] = 0xF6L;
        for (i = 0; i < 6; i++)
            l_1128[i] = (-10L);
        (*l_1130) &= (!((*l_1129) &= ((safe_div_func_uint16_t_u_u((g_63 = 0xDBE2L), (safe_lshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((l_1100 = (!(l_1127 ^= (((*l_1073) = ((+((safe_mul_func_uint8_t_u_u(((((safe_unary_minus_func_int64_t_s((safe_mul_func_int8_t_s_s(((((((*g_333) = (safe_lshift_func_int16_t_s_s(((((g_1093 = &g_52) == l_1073) | (safe_lshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((((safe_rshift_func_uint8_t_u_s(l_1100, 0)) < (safe_lshift_func_uint8_t_u_s(((**g_367) ^= ((+(((safe_mod_func_uint64_t_u_u(((l_1124 = ((((l_1072 <= ((*l_1118) = (safe_div_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((*g_185), (safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(((((l_1122[0] = (safe_sub_func_uint16_t_u_u((safe_add_func_int8_t_s_s((((l_1121 = (l_1120 = l_1118)) != &g_96) || 0x54F705E0D330007FLL), l_1072)), 0xDA37L))) >= g_161.f2) && 1L) || l_1122[0]), l_1072)), g_166.f0)))) < 0xCA53A66D6976BC13LL), g_1123)))) >= l_1072) <= 1L) != l_1100)) , 6UL), 0x8E0C91D41C07A734LL)) > g_164.f4) , l_1100)) == l_1072)), l_1100))) > l_1072) & 1L), 0xB576F5F4L)), 3))) > l_1100), 2))) < l_1125) && l_1122[0]) >= 0UL) ^ 0xF929C19CL), 0L)))) >= 2UL) > l_1100) , 0x01L), 0xA9L)) > l_1100)) >= 0x0CL)) <= (-6L))))) <= l_1128[2]), (*g_185))), (*g_185))) || 0x35L) , (*g_185)), 5)))) > (-1L))));
        for (g_81 = 0; (g_81 <= 2); g_81 += 1)
        { 
            int32_t l_1131[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1131[i] = (-1L);
            for (g_668.f4 = 0; (g_668.f4 <= 2); g_668.f4 += 1)
            { 
                int8_t **l_1135 = &l_1126[1];
                int8_t ***l_1134[4][2][5] = {{{&l_1135,&l_1135,&l_1135,&l_1135,&l_1135},{&l_1135,&l_1135,&l_1135,&l_1135,&l_1135}},{{&l_1135,(void*)0,(void*)0,&l_1135,&l_1135},{&l_1135,&l_1135,&l_1135,(void*)0,(void*)0}},{{&l_1135,&l_1135,&l_1135,&l_1135,&l_1135},{&l_1135,&l_1135,(void*)0,(void*)0,&l_1135}},{{&l_1135,&l_1135,&l_1135,&l_1135,&l_1135},{&l_1135,&l_1135,&l_1135,&l_1135,&l_1135}}};
                int8_t ****l_1133[5] = {&l_1134[1][0][3],&l_1134[1][0][3],&l_1134[1][0][3],&l_1134[1][0][3],&l_1134[1][0][3]};
                int8_t *****l_1132 = &l_1133[1];
                int64_t **l_1140 = (void*)0;
                int i, j, k;
                for (g_18 = 2; (g_18 >= 0); g_18 -= 1)
                { 
                    int32_t *l_1142[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1142[i] = &l_1128[1];
                    if (g_284[(g_668.f4 + 2)][g_81][g_81])
                        break;
                    l_1127 &= (((l_1131[0] , (*p_34)) , (*g_1054)) >= ((*l_1130) , (l_1132 != ((safe_rshift_func_uint16_t_u_s(((*g_1093)--), ((*g_815) == ((((*g_185) && l_1131[0]) , l_1131[0]) , l_1140)))) , g_1141))));
                    return (*l_1130);
                }
                return (*g_185);
            }
        }
        l_1127 |= (safe_rshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u(0x599BE62855D8F0CCLL, (l_1124 & (*g_185)))), (safe_lshift_func_uint16_t_u_s(l_1125, (*l_1130)))));
    }
    else
    { 
        int32_t *l_1149[2][4] = {{&g_284[5][0][0],&g_284[5][0][0],&g_284[5][0][0],&g_284[5][0][0]},{&g_284[5][0][0],&g_284[5][0][0],&g_284[5][0][0],&g_284[5][0][0]}};
        int8_t **l_1157[7][3][6] = {{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,(void*)0,&g_333,&g_333,&g_333,(void*)0}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,(void*)0,&g_333,&g_333,&g_333,(void*)0},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,(void*)0,&g_333,&g_333,&g_333,&g_333},{&g_333,&g_333,&g_333,(void*)0,&g_333,&g_333}},{{&g_333,(void*)0,&g_333,&g_333,&g_333,&g_333},{&g_333,&g_333,&g_333,&g_333,&g_333,(void*)0},{&g_333,&g_333,&g_333,(void*)0,&g_333,&g_333}},{{&g_333,&g_333,&g_333,&g_333,&g_333,(void*)0},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333}},{{&g_333,(void*)0,&g_333,&g_333,&g_333,(void*)0},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,(void*)0,&g_333,&g_333,&g_333,(void*)0}},{{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,&g_333,&g_333,&g_333,&g_333,&g_333},{&g_333,(void*)0,&g_333,&g_333,&g_333,&g_333}}};
        int8_t ***l_1156 = &l_1157[6][0][3];
        int8_t ****l_1155 = &l_1156;
        int8_t ***** const l_1154[5] = {&l_1155,&l_1155,&l_1155,&l_1155,&l_1155};
        int16_t l_1173 = 7L;
        union U1 *****l_1246 = (void*)0;
        const union U1 *****l_1280 = (void*)0;
        int i, j, k;
        (*g_1065) = l_1149[1][0];
        for (g_18 = 0; (g_18 <= 27); g_18 = safe_add_func_int8_t_s_s(g_18, 2))
        { 
            int8_t l_1158 = 1L;
            int32_t l_1160 = 0L;
            int32_t l_1162 = 0x3BD1DE2BL;
            int32_t l_1167 = 0xFB9707D6L;
            int32_t l_1172 = 0x29A7FC8EL;
            int32_t l_1176 = 1L;
            int32_t l_1177[1];
            uint32_t l_1179 = 0x026A6749L;
            union U0 l_1195 = {0};
            uint64_t l_1196 = 0UL;
            int64_t l_1238 = 8L;
            int i;
            for (i = 0; i < 1; i++)
                l_1177[i] = 8L;
            for (g_1059 = 0; (g_1059 <= 17); g_1059 = safe_add_func_uint8_t_u_u(g_1059, 4))
            { 
                int32_t l_1163 = (-5L);
                int32_t l_1169[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
                int i;
                if ((*p_33))
                { 
                    (*g_273) = (((void*)0 == l_1154[2]) , (*g_273));
                    return (*g_185);
                }
                else
                { 
                    int32_t l_1159 = 0L;
                    int32_t l_1161 = 0xB364D9AEL;
                    int32_t l_1164 = 0x6F3493E3L;
                    int32_t l_1165 = 1L;
                    int32_t l_1166 = 0xBE093CBBL;
                    int32_t l_1171[5][3];
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1171[i][j] = 3L;
                    }
                    l_1179--;
                }
            }
            if (l_1124)
                goto lbl_1284;
            if ((safe_lshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(((((((safe_sub_func_int32_t_s_s(((void*)0 == g_1192[1]), (l_1195 , l_1158))) , (l_1167 , (&g_1065 == l_1066))) == l_1172) == l_1196) , l_1170) == 253UL), 3UL)), 0x454EL)), 0x5631L)), l_1162)))
            { 
                union U1 *l_1197 = &g_166;
                uint32_t *l_1200[4][1][5] = {{{&g_391,&g_391,&g_45,&g_391,&g_391}},{{&g_45,&g_45,(void*)0,&g_45,&g_45}},{{&g_391,&g_391,&g_45,&g_391,&g_391}},{{&g_45,&g_45,(void*)0,&g_45,&g_45}}};
                int32_t l_1202 = 1L;
                int i, j, k;
                (*g_273) = l_1197;
                l_1202 |= (safe_add_func_uint32_t_u_u((g_391 &= (&g_621 != (void*)0)), (l_1174 ^= (g_1201 = (*p_33)))));
                return (*g_185);
            }
            else
            { 
                int64_t *****l_1219 = &g_814;
                int32_t l_1224 = 0xE2ED06B6L;
                uint32_t **l_1236 = (void*)0;
                l_1224 = (((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u(0x3DE8F80CL, ((safe_mul_func_uint8_t_u_u(((**g_365) = ((*l_1067) = ((safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((*l_1121) = (safe_mod_func_int16_t_s_s((&g_815 != ((*l_1219) = (void*)0)), (((4L >= (l_1220 == (g_1141 = g_1141))) & ((((void*)0 == p_33) == 0x6A9D124CL) & g_49)) , l_1176)))), l_1170)), 6)) , l_1158))), l_1224)) && 0x3470L))), (*g_333))), (*g_185))), 2)) <= l_1179) , l_1224);
                if ((l_1178[1] = (l_1177[0] < (safe_mod_func_int64_t_s_s(l_1224, (safe_lshift_func_int16_t_s_u((safe_div_func_int16_t_s_s((l_1167 ^ (safe_rshift_func_int8_t_s_s(((~(g_18 , (((safe_mul_func_int8_t_s_s(((l_1237[0][5] = (void*)0) != ((0xD31C299C0C00CCE7LL == l_1238) , (void*)0)), (-8L))) | 0UL) | 0L))) | 7UL), 4))), (*g_185))), 13)))))))
                { 
                    int32_t l_1239[6][6];
                    uint32_t l_1240 = 0x3AAFDFE3L;
                    int i, j;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_1239[i][j] = 0x01BAB229L;
                    }
                    l_1240++;
                }
                else
                { 
                    uint64_t l_1243 = 0UL;
                    ++l_1243;
                    if (l_1224)
                        break;
                }
            }
        }
        l_1247 = (l_1246 = &g_866);
        (**l_1066) = (*g_1065);
        l_1168 = (l_1283 = ((((safe_div_func_uint16_t_u_u((*g_1093), ((g_96 &= (((safe_div_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((*g_185), (safe_div_func_uint8_t_u_u(((((((((safe_div_func_int16_t_s_s((((*g_1054) >= 0L) , (safe_div_func_int8_t_s_s((*g_333), (~((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s((l_1178[0] |= ((safe_lshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((*g_1194), (safe_mul_func_uint8_t_u_u(((*g_366) |= (safe_mul_func_int16_t_s_s((g_1279 && 0x7034032DE18BA48ALL), (*g_185)))), 0L)))), (*g_185))), l_1168)) && 1UL)), g_334)), 0xFFL)), g_63)) ^ (*p_33)))))), (*g_1093))) , l_1246) == l_1280) != (*g_333)) , 8L) > 18446744073709551608UL) < l_1175) < (*p_33)), g_334)))) && (*g_1054)), (*g_185))), l_1281)) , l_1282) != &g_815)) , (*g_1093)))) ^ l_1174) >= g_81) , (-1L)));
    }
    if ((safe_div_func_uint16_t_u_u(((l_1178[2] = (((!((l_1288 && ((*l_1298) |= ((l_1175 = ((**g_367) ^ ((l_1174 ^= l_1072) != (safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(0x56490CADE37EE8DALL, (l_1125 ^ ((*l_1297) = ((*g_1093)++))))), (**g_367))), ((l_1178[5] , 0UL) , (*g_185))))))) || l_1281))) == (-8L))) , l_1299) | (*g_1054))) <= (-1L)), l_1300)))
    { 
        int32_t l_1305[5];
        uint8_t **l_1319 = (void*)0;
        int32_t l_1345 = 0x56B103A4L;
        int32_t l_1352 = 1L;
        int32_t l_1353 = (-2L);
        int32_t l_1355[4];
        const int32_t l_1364 = 0x2D184851L;
        union U1 **l_1373 = (void*)0;
        int i;
        for (i = 0; i < 5; i++)
            l_1305[i] = 0xEAE28F36L;
        for (i = 0; i < 4; i++)
            l_1355[i] = 0xF46FE019L;
lbl_1368:
        l_1305[3] ^= (((safe_mul_func_int16_t_s_s(l_1300, 0UL)) | ((safe_sub_func_int16_t_s_s((*g_185), (1UL || 0x9A36F2600A7EB9B5LL))) ^ l_1300)) , (*p_33));
        if (l_1305[2])
        { 
            int16_t l_1318 = 1L;
            uint8_t l_1338 = 0x97L;
            int32_t l_1343 = 0x32BA9E66L;
            int32_t l_1357 = (-6L);
            int32_t l_1358 = (-1L);
            int32_t l_1359 = (-3L);
            int16_t l_1363[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1363[i] = 0x3592L;
            for (g_161.f2 = (-19); (g_161.f2 != (-20)); --g_161.f2)
            { 
                int64_t l_1314 = 0xAB948A791D01BC08LL;
                const int32_t l_1341 = 1L;
                int32_t l_1351 = 1L;
                int32_t l_1354[7][2];
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1354[i][j] = 0x9AB1A6D2L;
                }
                for (g_391 = 0; (g_391 == 20); g_391++)
                { 
                    int32_t *l_1320 = &g_1123;
                    int64_t *****l_1331[4] = {&g_814,&g_814,&g_814,&g_814};
                    int32_t *l_1342 = (void*)0;
                    int32_t *l_1344 = (void*)0;
                    int32_t *l_1346 = &g_166.f3;
                    int32_t *l_1347 = (void*)0;
                    int32_t *l_1348 = &l_1343;
                    int32_t *l_1349 = &l_1345;
                    int32_t *l_1350[1][4][2] = {{{&l_1345,&l_1345},{&g_166.f3,&l_1345},{&l_1345,&g_166.f3},{&l_1345,&l_1345}}};
                    uint32_t l_1360 = 0x49EA9FB1L;
                    int i, j, k;
                    (*l_1320) = (((*g_1054) = 0xEF5ABA374C12349FLL) >= (((((safe_unary_minus_func_uint64_t_u(((safe_lshift_func_int8_t_s_s((~l_1314), 3)) >= 0x2E971E50888F1D46LL))) ^ (7UL > ((void*)0 != &g_814))) ^ ((&l_1314 != g_1317) || l_1318)) , l_1319) == &g_366));
                    l_1343 = (((((safe_mul_func_uint16_t_u_u(((((((safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((safe_mod_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((l_1282 != (g_814 = &g_815)), ((((*l_1320) &= ((safe_div_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u((((safe_mod_func_uint32_t_u_u(0UL, l_1338)) ^ l_1338) <= (safe_sub_func_uint16_t_u_u(0x1859L, ((*p_33) | l_1341)))), l_1314)) || l_1341) , l_1305[0]), l_1318)) , l_1318)) <= l_1305[1]) , (*p_33)))) | l_1305[3]) & l_1338), l_1072)) | l_1314), 2L)), g_96)) ^ 0x6802FFEFL) ^ 0x5521L) && g_166.f0) != l_1341) || (*l_1320)), l_1305[3])) , 0L) != 0x3A8B763BL) ^ (*g_366)) <= 0xF636CBE6231E0806LL);
                    ++l_1360;
                    if (l_1363[0])
                        continue;
                }
                if (l_1364)
                    continue;
                for (l_1072 = 0; (l_1072 == 13); ++l_1072)
                { 
                    int32_t *l_1367 = &l_1355[3];
                    (*l_1367) &= l_1178[2];
                }
            }
            if (g_164.f4)
                goto lbl_1368;
            return l_1358;
        }
        else
        { 
            union U1 l_1385 = {0x7FD83ABAL};
            int8_t *****l_1402 = &l_1221;
            int32_t l_1403[7][7] = {{0x63C92D91L,1L,1L,0x63C92D91L,0x63C92D91L,1L,1L},{0x99E44B51L,9L,0x99E44B51L,9L,0x99E44B51L,9L,0x99E44B51L},{0x63C92D91L,0x63C92D91L,1L,1L,0x63C92D91L,0x63C92D91L,1L},{0x08C72203L,9L,0x08C72203L,9L,0x08C72203L,9L,0x08C72203L},{0x63C92D91L,1L,1L,0x63C92D91L,0x63C92D91L,1L,1L},{0x99E44B51L,9L,0x99E44B51L,9L,0x99E44B51L,9L,0x99E44B51L},{0x63C92D91L,0x63C92D91L,1L,1L,0x63C92D91L,0x63C92D91L,1L}};
            int i, j;
            for (g_45 = (-28); (g_45 == 17); g_45 = safe_add_func_uint8_t_u_u(g_45, 7))
            { 
                uint64_t l_1371 = 18446744073709551615UL;
                const union U1 *l_1376 = &g_1377;
                const union U1 **l_1375 = &l_1376;
                const union U1 ***l_1374[6][4][6] = {{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}},{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}},{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}},{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}},{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}},{{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375},{&l_1375,&l_1375,&l_1375,&l_1375,&l_1375,&l_1375}}};
                int8_t ** const ***l_1401 = &l_1400;
                int32_t l_1406 = 0x5D737619L;
                int i, j, k;
                l_1355[3] = (((-5L) & l_1371) & 0xF5CDD8001FA278C6LL);
                for (l_1072 = 2; (l_1072 >= 0); l_1072 -= 1)
                { 
                    int32_t *l_1372 = &l_1175;
                    int i;
                    (*l_1372) = l_1305[(l_1072 + 2)];
                    l_1178[5] = l_1305[l_1072];
                    (*l_1372) = ((*p_33) && 0xF9064841L);
                }
                if ((l_1373 == (g_1378 = (void*)0)))
                { 
                    int32_t **l_1392 = &g_500;
                    int32_t *l_1404 = (void*)0;
                    int32_t *l_1405 = &l_1178[0];
                    if (l_1371)
                        break;
                    l_1406 = (safe_sub_func_int16_t_s_s(((0x20L ^ (safe_sub_func_uint32_t_u_u(4294967294UL, (((safe_unary_minus_func_int8_t_s((l_1385 , (safe_div_func_uint64_t_u_u((((*l_1405) = ((safe_sub_func_uint8_t_u_u(((l_1403[0][4] |= (l_1385.f4 , ((safe_rshift_func_int16_t_s_u((((**g_1064) != ((*l_1392) = (**g_1064))) != (safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u(((l_1401 = l_1399) != l_1402), 8L)) & 4L), g_284[2][2][3])), (*p_33)))), l_1385.f3)) || l_1371))) && g_1201), 0x3FL)) < 0xB1A3L)) ^ 1L), (*g_1317)))))) & 0x33DEE7D20E1184BBLL) & l_1385.f4)))) ^ (*p_33)), (*g_1093)));
                    return l_1385.f3;
                }
                else
                { 
                    uint8_t l_1407 = 9UL;
                    int32_t *l_1408 = &l_1175;
                    uint16_t ** const **l_1419[1][5];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1419[i][j] = &g_1417;
                    }
                    (*l_1408) = (((*l_1073) = l_1355[3]) >= l_1407);
                    if ((*p_33))
                        continue;
                    l_1385.f3 = ((((l_1406 = (((**g_365) , (!(safe_lshift_func_int8_t_s_u((((l_1412 , (l_1403[0][4] ^= (((-1L) != l_1355[2]) , ((*p_33) > (safe_div_func_uint8_t_u_u(((((l_1305[4] & ((g_1415 , (-6L)) ^ l_1385.f3)) && (*l_1408)) , 4L) || (*g_1054)), 0xB2L)))))) , 9L) , l_1385.f2), l_1371)))) | l_1371)) , 0xD1DB665DL) != l_1416) & (*g_333));
                    g_1417 = g_1417;
                    if (g_1123)
                        goto lbl_1284;
                }
            }
            (**g_1064) = (*g_1065);
        }
    }
    else
    { 
        uint8_t ***l_1427[5];
        union U1 l_1433 = {8UL};
        int64_t *l_1438 = &g_514;
        uint16_t **l_1439 = (void*)0;
        uint64_t l_1498 = 18446744073709551606UL;
        int32_t l_1535[3][7][5] = {{{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL}},{{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL}},{{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL},{0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL,0xF6636D1BL},{0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL,0xFFDE5DBBL}}};
        int32_t *l_1577 = &l_1178[2];
        int8_t l_1596[7] = {0x12L,0x12L,0xD2L,0x12L,0x12L,0xD2L,0x12L};
        int8_t l_1598 = 0x4CL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1427[i] = &g_367;
        if ((((safe_mul_func_int8_t_s_s(((((~((safe_add_func_uint8_t_u_u((((&l_1297 == ((safe_lshift_func_int8_t_s_s(((l_1428 = &g_366) == (void*)0), ((safe_lshift_func_uint8_t_u_s(((**g_365) = ((safe_mod_func_uint16_t_u_u((l_1433 , ((*g_1093) = l_1433.f4)), (safe_mod_func_uint16_t_u_u((((*l_1438) = (safe_add_func_int8_t_s_s(l_1433.f3, 0x6CL))) >= 1UL), l_1433.f2)))) , l_1433.f4)), 0)) >= l_1433.f2))) , l_1439)) > 1UL) , 0x07L), 250UL)) < 4294967295UL)) == 0xDC42L) < (*g_1317)) != l_1440), l_1433.f3)) ^ l_1433.f0) >= 0L))
        { 
            return (*g_185);
        }
        else
        { 
            int8_t l_1450 = 0xD3L;
            int64_t ***l_1454[4];
            uint32_t l_1481 = 0x4CA1DB7DL;
            int64_t l_1486[7][6][1] = {{{1L},{0L},{0x44EC4AAD262D1631LL},{0L},{1L},{2L}},{{0xA32328FB91E4A24ELL},{0x0DF35D0A347B8F16LL},{0xA32328FB91E4A24ELL},{2L},{1L},{0L}},{{0x44EC4AAD262D1631LL},{0L},{1L},{2L},{0xA32328FB91E4A24ELL},{0x0DF35D0A347B8F16LL}},{{0xA32328FB91E4A24ELL},{2L},{1L},{0L},{0x44EC4AAD262D1631LL},{0L}},{{1L},{2L},{0xA32328FB91E4A24ELL},{0x0DF35D0A347B8F16LL},{0xA32328FB91E4A24ELL},{2L}},{{1L},{0L},{0x44EC4AAD262D1631LL},{0L},{1L},{2L}},{{0xA32328FB91E4A24ELL},{0x0DF35D0A347B8F16LL},{0xA32328FB91E4A24ELL},{2L},{1L},{0L}}};
            int16_t l_1487 = 0x47A9L;
            uint64_t ***l_1516 = (void*)0;
            uint64_t ****l_1515[6][2][7] = {{{(void*)0,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516},{&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,(void*)0,&l_1516}},{{&l_1516,&l_1516,&l_1516,&l_1516,(void*)0,&l_1516,(void*)0},{(void*)0,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516}},{{(void*)0,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516},{&l_1516,&l_1516,&l_1516,(void*)0,&l_1516,(void*)0,&l_1516}},{{&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516},{&l_1516,(void*)0,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516}},{{&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516},{&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516}},{{&l_1516,(void*)0,&l_1516,&l_1516,&l_1516,&l_1516,(void*)0},{&l_1516,&l_1516,&l_1516,&l_1516,(void*)0,&l_1516,&l_1516}}};
            int32_t l_1533[1][4][4] = {{{0x04857F63L,(-1L),(-1L),0x04857F63L},{(-1L),0x04857F63L,(-1L),(-1L)},{0x04857F63L,0x04857F63L,(-3L),0x04857F63L},{0x04857F63L,(-1L),(-1L),0x04857F63L}}};
            int64_t l_1548 = 0x99D84D95A26C6676LL;
            union U1 l_1561 = {0xD7B2120DL};
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_1454[i] = &g_373;
            for (g_391 = 0; (g_391 >= 23); g_391 = safe_add_func_int16_t_s_s(g_391, 3))
            { 
                int32_t *l_1451 = &l_1178[2];
                int64_t l_1455 = 0x572CAA91361C4BD4LL;
                int32_t *l_1456[6] = {(void*)0,&g_284[1][1][3],(void*)0,(void*)0,&g_284[1][1][3],(void*)0};
                int i;
                l_1433.f3 = (~(safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u(3UL, 3)) == 0x986EL) != ((*l_1451) = l_1450)), (safe_mod_func_uint16_t_u_u((((l_1450 && ((*p_33) > (l_1174 = ((((void*)0 != l_1454[1]) ^ (**g_367)) == l_1455)))) , l_1450) ^ (**g_367)), l_1433.f2)))), (*g_185))));
                if ((safe_div_func_uint16_t_u_u((safe_add_func_int32_t_s_s((*p_33), (&g_16 != (void*)0))), (safe_add_func_int64_t_s_s(1L, (safe_mul_func_uint8_t_u_u(((~(safe_sub_func_uint16_t_u_u(((0xD5L || (safe_mod_func_int64_t_s_s(0xCF828FA9CD89E9ABLL, l_1433.f2))) < l_1440), (*g_185)))) >= (*l_1451)), 0xBBL)))))))
                { 
                    uint64_t **l_1471 = &l_1121;
                    uint64_t ***l_1470[2][7][7] = {{{(void*)0,&l_1471,&l_1471,(void*)0,&l_1471,(void*)0,&l_1471},{&l_1471,&l_1471,(void*)0,&l_1471,&l_1471,&l_1471,&l_1471},{&l_1471,(void*)0,&l_1471,&l_1471,(void*)0,(void*)0,&l_1471},{&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471},{&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471},{&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471},{&l_1471,(void*)0,(void*)0,&l_1471,&l_1471,&l_1471,(void*)0}},{{&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471},{&l_1471,&l_1471,(void*)0,&l_1471,&l_1471,(void*)0,&l_1471},{&l_1471,&l_1471,&l_1471,(void*)0,&l_1471,&l_1471,&l_1471},{&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,(void*)0,&l_1471},{&l_1471,&l_1471,&l_1471,(void*)0,&l_1471,(void*)0,&l_1471},{(void*)0,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,(void*)0},{&l_1471,(void*)0,(void*)0,&l_1471,(void*)0,(void*)0,&l_1471}}};
                    uint64_t ****l_1472 = &l_1470[1][1][1];
                    int i, j, k;
                    (*l_1472) = l_1470[1][1][1];
                    (*g_1065) = l_1456[4];
                }
                else
                { 
                    const uint32_t l_1480 = 1UL;
                    l_1481 = (((((((0x6AF3L > ((*l_1073) ^= (safe_div_func_int8_t_s_s(0x7EL, (safe_mod_func_int64_t_s_s(((((*l_1121) = 0xCE1B4CAA3410BE2ELL) > l_1433.f3) <= 0x16L), 0x3F78F6ED447FD9ADLL)))))) , (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint16_t_u_u(65531UL, l_1450))))) , (-6L)) ^ l_1450) , l_1450) >= l_1480) , 0xECDA7725L);
                }
                return l_1481;
            }
            if ((l_1178[2] = (((((safe_mod_func_uint32_t_u_u(l_1481, ((*p_33) | l_1481))) , (safe_mul_func_uint8_t_u_u((l_1481 , l_1433.f2), (**g_367)))) != l_1486[3][4][0]) < l_1433.f3) > l_1487)))
            { 
                int16_t l_1511 = (-1L);
                uint64_t *** const *l_1517[1][6] = {{&l_1516,&l_1516,&l_1516,&l_1516,&l_1516,&l_1516}};
                int32_t l_1522 = 0xF0991883L;
                int32_t l_1534[3][3][4] = {{{8L,1L,(-8L),(-8L)},{0x1B4C092DL,0x1B4C092DL,8L,1L},{(-8L),0x1B4C092DL,(-8L),0x4EB68AACL}},{{(-8L),0x4EB68AACL,0x4EB68AACL,(-8L)},{8L,0x4EB68AACL,1L,0x4EB68AACL},{0x4EB68AACL,0x1B4C092DL,1L,1L}},{{8L,8L,0x4EB68AACL,1L},{(-8L),0x1B4C092DL,(-8L),0x4EB68AACL},{(-8L),0x4EB68AACL,0x4EB68AACL,(-8L)}}};
                uint32_t l_1537 = 9UL;
                uint16_t l_1545 = 0xFFBDL;
                uint32_t l_1570[4] = {3UL,3UL,3UL,3UL};
                int i, j, k;
                (***g_866) = (***g_866);
                if ((((((l_1481 == ((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((((safe_div_func_int32_t_s_s(((++g_391) | ((safe_rshift_func_int8_t_s_u(((((l_1498 > (safe_unary_minus_func_int32_t_s((safe_div_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((safe_unary_minus_func_uint32_t_u((safe_div_func_int64_t_s_s((safe_div_func_uint16_t_u_u((*g_1093), (safe_sub_func_int16_t_s_s(l_1511, (((safe_mul_func_int8_t_s_s((*g_1194), (!(l_1433 , (l_1515[2][0][3] == l_1517[0][2]))))) || (*p_33)) & l_1433.f4))))), 0xDA17FA315C0CD42BLL)))) >= l_1511), (-10L))), 2UL))))) , l_1511) ^ (*p_33)) > l_1481), (*g_366))) != 0xA5E753D1L)), 0xC9B4BA1EL)) || g_284[4][1][0]) || (*g_333)) && l_1481), (**g_1193))), 0x69L)) != l_1433.f3)) , &g_1417) == &g_1417) , l_1433.f3) || l_1511))
                { 
                    int32_t *l_1530 = (void*)0;
                    int32_t *l_1531[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1531[i] = &l_1072;
                    (**l_1066) = (**g_1064);
                    g_1532 &= (l_1433.f3 |= (((safe_lshift_func_int8_t_s_u((((**l_1282) = &l_1438) == (void*)0), 7)) , (safe_mod_func_int32_t_s_s(((l_1522 = g_1377.f4) , (l_1511 > ((safe_add_func_uint8_t_u_u(((*l_1067) &= l_1522), (safe_mod_func_int8_t_s_s((((*g_333) = ((((safe_div_func_int64_t_s_s(((void*)0 == &l_1454[1]), l_1498)) || 0xBFA57B725B89406FLL) <= 2L) != 0UL)) ^ l_1529[1]), 5L)))) && l_1511))), 4294967290UL))) , (-8L)));
                    l_1537++;
                    l_1548 &= ((l_1433.f3 <= ((((((safe_rshift_func_int8_t_s_u(((*****l_1220) = (g_1542 & ((*l_1298) = ((l_1498 == 0xDAL) < l_1125)))), 7)) , (safe_sub_func_uint64_t_u_u(l_1545, (safe_rshift_func_uint8_t_u_u(((l_1534[0][1][3] |= (0x40E84BDFB2D68575LL || 0x64EF6EF582935336LL)) && g_1059), l_1545))))) != 0L) , (**g_367)) >= (*g_1194)) || l_1433.f2)) < l_1533[0][2][1]);
                }
                else
                { 
                    uint32_t l_1555 = 0x07130CC5L;
                    int32_t l_1560 = (-5L);
                    l_1560 ^= (safe_div_func_int8_t_s_s((+(l_1433.f0 != (~(((l_1533[0][2][1] < (g_391 &= (safe_mod_func_int16_t_s_s((*g_185), l_1486[3][4][0])))) != l_1555) <= (safe_lshift_func_int16_t_s_s(((*l_1298) = (safe_lshift_func_int8_t_s_s(l_1481, l_1450))), 11)))))), l_1486[2][4][0]));
                    (**l_1066) = (l_1561 , &l_1533[0][2][1]);
                    return l_1534[1][1][3];
                }
                (*g_1065) = &l_1533[0][2][1];
                for (g_926 = 0; (g_926 <= 0); g_926 += 1)
                { 
                    int32_t *l_1562 = &l_1178[2];
                    int32_t *l_1563 = &l_1433.f3;
                    int32_t *l_1564 = &l_1175;
                    int32_t *l_1565 = &g_18;
                    int32_t *l_1566 = &l_1174;
                    int32_t *l_1567 = (void*)0;
                    int32_t *l_1568 = (void*)0;
                    int32_t *l_1569 = (void*)0;
                    l_1522 |= 1L;
                    ++l_1570[3];
                    l_1561.f3 |= 0xE966C90AL;
                    (*g_1065) = l_1568;
                }
            }
            else
            { 
                uint32_t l_1575 = 0x8D01889BL;
                union U1 *l_1576 = &l_1433;
                for (l_1548 = 2; (l_1548 >= 0); l_1548 -= 1)
                { 
                    int32_t *l_1573 = &g_668.f3;
                    int32_t *l_1574[5][5][5] = {{{&l_1168,(void*)0,(void*)0,&l_1168,&g_284[5][0][0]},{&g_71,&g_284[3][0][0],(void*)0,&l_1168,&l_1168},{&g_284[2][1][3],&g_284[5][0][0],(void*)0,&g_284[5][0][0],&g_284[2][1][3]},{&g_1123,&l_1174,(void*)0,(void*)0,&l_1168},{&g_1415.f3,&g_1123,&g_284[5][0][0],&l_1168,&g_18}},{{&g_284[5][2][3],&l_1170,&l_1561.f3,&l_1174,&l_1168},{&l_1433.f3,&l_1168,(void*)0,&g_284[5][0][0],&g_284[2][1][3]},{&l_1168,&l_1433.f3,&l_1561.f3,(void*)0,&l_1168},{&g_284[5][2][3],&g_71,&g_166.f3,&l_1178[6],&g_284[5][0][0]},{(void*)0,&g_18,&l_1433.f3,(void*)0,&l_1533[0][0][1]}},{{&l_1533[0][3][3],&l_1433.f3,&l_1433.f3,&g_284[2][1][3],(void*)0},{&g_284[2][1][3],&l_1170,&g_166.f3,&g_284[5][2][3],&g_18},{&l_1561.f3,&l_1533[0][3][3],&l_1561.f3,&l_1561.f3,&l_1533[0][3][3]},{&l_1175,&l_1168,(void*)0,&g_1415.f3,&g_1123},{&l_1170,&g_284[5][0][0],&l_1561.f3,&l_1178[6],&g_18}},{{&l_1168,&l_1178[6],&g_284[5][0][0],(void*)0,(void*)0},{&l_1170,(void*)0,(void*)0,(void*)0,&l_1433.f3},{&l_1175,(void*)0,(void*)0,&l_1174,&g_284[5][0][0]},{&l_1561.f3,&l_1178[6],(void*)0,&l_1433.f3,&l_1175},{&g_284[2][1][3],(void*)0,(void*)0,&g_284[5][0][0],&l_1561.f3}},{{&l_1533[0][3][3],&l_1174,&l_1175,&g_284[5][0][0],&l_1168},{(void*)0,&l_1533[0][3][3],&g_284[5][0][0],&l_1433.f3,&l_1178[3]},{&g_284[5][2][3],(void*)0,&l_1433.f3,&l_1174,&l_1433.f3},{&l_1168,&l_1168,&l_1175,(void*)0,&g_284[2][1][3]},{&l_1433.f3,&g_18,&l_1561.f3,(void*)0,&l_1175}}};
                    int i, j, k;
                    l_1575 |= ((*g_1064) == (*g_1064));
                    return l_1299;
                }
                if (l_1433.f4)
                    goto lbl_1284;
                l_1576 = l_1576;
            }
        }
        (*l_1577) = l_1433.f4;
        l_1072 = 0xC42452BFL;
        for (g_164.f3 = 0; (g_164.f3 > 6); g_164.f3++)
        { 
            int32_t *l_1581 = &g_18;
            int32_t *l_1582 = &g_668.f3;
            int32_t *l_1583 = &l_1433.f3;
            int32_t *l_1584[4][4] = {{&l_1175,&l_1175,&l_1175,&l_1175},{&l_1175,&l_1175,&l_1175,&l_1175},{&l_1175,&l_1175,&l_1175,&l_1175},{&l_1175,&l_1175,&l_1175,&l_1175}};
            uint32_t l_1586 = 0xF19ACF53L;
            const int32_t *l_1590 = &g_284[0][1][2];
            const int32_t **l_1589[2];
            const int32_t **l_1591 = &l_1590;
            union U0 *l_1593 = &l_1412;
            union U0 **l_1592[1];
            int i, j;
            for (i = 0; i < 2; i++)
                l_1589[i] = &l_1590;
            for (i = 0; i < 1; i++)
                l_1592[i] = &l_1593;
            l_1586++;
            (*l_1591) = p_33;
            p_35 = &g_37;
            return (*g_185);
        }
        for (g_926 = (-17); (g_926 == 27); ++g_926)
        { 
            (*l_1577) &= 0xF48F7546L;
            if ((*p_33))
                break;
            l_1598 ^= ((*l_1577) = (l_1596[0] , (~0x2F58L)));
        }
    }
    (*l_1602) = (safe_sub_func_int32_t_s_s((*p_33), 0x33AB3CF3L));
    for (g_1059 = 23; (g_1059 > (-9)); g_1059--)
    { 
        uint64_t l_1614 = 0x23EBBDD87804A672LL;
        uint64_t * const *l_1622 = &g_1054;
        uint64_t * const **l_1621 = &l_1622;
        uint64_t * const ***l_1620 = &l_1621;
        int32_t l_1624 = 0L;
        int32_t l_1626 = 8L;
        int32_t l_1627[5];
        int32_t l_1628 = 1L;
        int32_t *l_1639 = &l_1624;
        int i;
        for (i = 0; i < 5; i++)
            l_1627[i] = 0xC01FE1FAL;
        l_1628 |= (((&g_391 != (void*)0) , (--(*l_1297))) >= (l_1627[0] ^= (((***l_1220) == (**l_1221)) | (safe_rshift_func_uint8_t_u_s((l_1626 = (((safe_mul_func_int8_t_s_s(((l_1624 = ((*g_1093) ^= (0xC79CL <= ((safe_mul_func_int16_t_s_s(((!(l_1614 ^= ((*g_333) |= (*l_1602)))) < ((((safe_add_func_int16_t_s_s(((g_1617[5] != l_1620) >= (*l_1602)), l_1623)) != l_1624) > 0UL) | 0x2725L)), (*l_1602))) && 7UL)))) > l_1625), (**g_1193))) & (*l_1602)) || 0x82F7L)), 6)))));
        if ((*p_33))
            continue;
        (**g_1064) = (((((l_1627[1] > (((safe_div_func_uint32_t_u_u(((0xE5750998L && (*p_33)) > ((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((**g_367), 6)), 8)) == ((safe_rshift_func_uint8_t_u_u((l_1624 & (((safe_div_func_uint64_t_u_u(((l_1628 && (*l_1602)) > l_1614), (*g_1054))) | l_1627[0]) < g_1415.f4)), (*g_366))) & l_1627[0]))), (*p_33))) == 0xA6L) < l_1624)) ^ (-8L)) < l_1624) || 0xBD5FL) , l_1639);
        (*l_1602) |= (4UL || (-1L));
    }
    g_1640 = p_33;
    return (*g_185);
}



static const union U0 * func_38(int8_t * p_39, union U0 * p_40)
{ 
    int16_t l_614[5];
    int32_t *l_615 = &g_284[4][1][0];
    int32_t **l_616 = &l_615;
    int32_t l_627 = 0x1A33DEB6L;
    int32_t l_631 = 1L;
    int16_t l_657 = 0L;
    union U1 *l_667 = &g_668;
    uint8_t *l_690 = (void*)0;
    const union U0 *l_732 = &g_613[4][0][0];
    uint32_t l_765 = 7UL;
    uint64_t l_786 = 0xA47451AD6AEDF42DLL;
    int32_t l_875 = 1L;
    int32_t l_890 = 2L;
    int32_t l_891[7][1] = {{0x2B1178F6L},{0xB52D34FBL},{0xB52D34FBL},{0x2B1178F6L},{0xB52D34FBL},{0xB52D34FBL},{0x2B1178F6L}};
    uint16_t *l_922 = &g_63;
    uint16_t *l_923 = (void*)0;
    uint16_t *l_924 = &g_52;
    int32_t *l_925[1];
    union U1 ** const *l_943 = &g_273;
    union U1 ** const **l_942 = &l_943;
    union U1 ** const ***l_941 = &l_942;
    const union U0 *l_1061 = &g_613[2][5][2];
    int i, j;
    for (i = 0; i < 5; i++)
        l_614[i] = 0x5D53L;
    for (i = 0; i < 1; i++)
        l_925[i] = &g_164.f3;
    l_614[4] = 2L;
    (*l_616) = l_615;
    for (g_166.f0 = 0; (g_166.f0 <= 2); g_166.f0 += 1)
    { 
        uint8_t l_640[1][5];
        int32_t l_663[5][3][4];
        uint64_t *l_714 = &g_81;
        int32_t l_764[5];
        uint8_t l_774 = 0xFAL;
        int64_t l_783[6];
        int64_t ***l_812 = &g_373;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_640[i][j] = 0xA4L;
        }
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 4; k++)
                    l_663[i][j][k] = 0x66BAD405L;
            }
        }
        for (i = 0; i < 5; i++)
            l_764[i] = 0x22E24D26L;
        for (i = 0; i < 6; i++)
            l_783[i] = 0x0858D25ECAF3071ELL;
        for (g_81 = 0; (g_81 <= 2); g_81 += 1)
        { 
            int64_t ***l_617 = &g_373;
            int32_t l_649 = 0x991C357BL;
            int32_t l_662 = 0x00AD09A2L;
            int16_t l_683 = (-1L);
            uint64_t *l_713 = &g_81;
            const union U0 *l_731 = (void*)0;
            (**l_616) = ((void*)0 == l_617);
            for (g_161.f4 = 0; (g_161.f4 <= 2); g_161.f4 += 1)
            { 
                int32_t l_618 = 0x44B560C8L;
                int32_t *l_619 = (void*)0;
                int32_t *l_620 = (void*)0;
                int32_t *l_622 = (void*)0;
                int32_t *l_623 = &g_284[1][1][1];
                int32_t *l_624 = &l_618;
                int32_t *l_625 = &g_164.f3;
                int32_t *l_626 = (void*)0;
                int32_t *l_628 = (void*)0;
                int32_t *l_629 = &l_627;
                int32_t *l_630 = &g_164.f3;
                int32_t *l_632 = &l_618;
                int32_t *l_633 = (void*)0;
                int32_t *l_634 = &l_631;
                int32_t *l_635 = (void*)0;
                int32_t *l_636 = &g_284[(g_81 + 2)][g_166.f0][(g_161.f4 + 1)];
                int32_t *l_637 = &l_618;
                int32_t *l_638 = &g_164.f3;
                int32_t *l_639 = (void*)0;
                int64_t **l_666[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int16_t *l_701 = &g_668.f2;
                int i, j, k;
                ++l_640[0][1];
                for (g_49 = 0; (g_49 <= 37); g_49++)
                { 
                    union U1 l_650 = {18446744073709551606UL};
                    const int64_t *** const l_651 = (void*)0;
                    int32_t l_658 = (-3L);
                    uint8_t *l_661[5][4][7] = {{{&g_22,&l_640[0][1],&l_640[0][1],&g_22,&g_451,&g_22,&g_22},{&l_640[0][1],&l_640[0][2],(void*)0,&l_640[0][2],&g_22,(void*)0,&g_22},{&l_640[0][1],(void*)0,(void*)0,&l_640[0][3],&g_22,(void*)0,&g_22},{&g_451,(void*)0,(void*)0,&l_640[0][3],&g_22,&g_22,(void*)0}},{{&l_640[0][3],(void*)0,(void*)0,&l_640[0][2],(void*)0,&g_22,(void*)0},{&g_451,(void*)0,(void*)0,&g_451,(void*)0,&g_22,&g_22},{&l_640[0][1],&l_640[0][2],(void*)0,&l_640[0][2],&g_22,(void*)0,&g_22},{&l_640[0][1],(void*)0,(void*)0,&l_640[0][3],&g_22,(void*)0,&g_22}},{{&g_451,(void*)0,(void*)0,&l_640[0][3],&g_22,&g_22,(void*)0},{&l_640[0][3],(void*)0,(void*)0,&l_640[0][2],(void*)0,&g_22,(void*)0},{&g_451,(void*)0,(void*)0,&g_451,(void*)0,&g_22,&g_22},{&l_640[0][1],&l_640[0][2],(void*)0,&l_640[0][2],&g_22,(void*)0,&g_22}},{{&l_640[0][1],(void*)0,(void*)0,&l_640[0][3],&g_22,(void*)0,&g_22},{&g_451,(void*)0,(void*)0,&l_640[0][3],&g_22,&g_22,(void*)0},{&l_640[0][3],(void*)0,(void*)0,&l_640[0][2],(void*)0,&g_22,(void*)0},{&g_451,(void*)0,(void*)0,&g_451,(void*)0,&g_22,&g_22}},{{&l_640[0][1],&l_640[0][2],(void*)0,&l_640[0][2],&g_22,(void*)0,&g_22},{&l_640[0][1],(void*)0,(void*)0,&l_640[0][3],&g_22,(void*)0,&g_22},{&g_451,(void*)0,(void*)0,&l_640[0][3],&g_22,&g_22,(void*)0},{&l_640[0][3],(void*)0,(void*)0,&l_640[0][2],(void*)0,&g_22,(void*)0}}};
                    int i, j, k;
                    (*l_632) = ((**g_365) != (((*l_615) & ((safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((-1L), l_649)), ((l_650 , &g_373) != l_651))) & 0x558CL)) , (*g_333)));
                    l_658 = (g_45 , ((l_650.f3 = ((((((~0x9637L) || ((*l_615) <= ((safe_rshift_func_uint8_t_u_u((l_657 | l_640[0][4]), 2)) || (-6L)))) == l_649) != l_640[0][1]) && 0x39L) || g_22)) <= l_649));
                    (*l_624) = (l_649 != (safe_add_func_uint8_t_u_u((*g_366), (++g_22))));
                    (*l_616) = &l_658;
                    (*l_616) = &g_284[5][0][0];
                }
                if ((&g_374[1][2][6] == l_666[1]))
                { 
                    l_667 = (void*)0;
                    if (l_649)
                        break;
                }
                else
                { 
                    int64_t ****l_669 = (void*)0;
                    int64_t ****l_670 = (void*)0;
                    int64_t ****l_671[1];
                    int32_t l_672 = 0L;
                    uint64_t *l_673 = &g_96;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_671[i] = &l_617;
                    (*l_632) = (&l_663[1][0][1] != &g_18);
                    l_617 = &l_666[1];
                    (*l_624) |= (l_672 && (&l_663[2][2][2] != (void*)0));
                    l_663[4][0][0] = ((((-1L) ^ (((*l_673) ^= 0xE0FD4AAF36629335LL) ^ (safe_lshift_func_int8_t_s_s(8L, (safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_int8_t_s((**l_616))), 5)))))) || 0UL) || (1L >= ((safe_mod_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((**l_616), l_683)), l_672)) && l_649)));
                }
                if ((l_649 >= ((safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((-1L), (l_663[1][0][1] < ((*g_185) < g_81)))), ((safe_mod_func_uint32_t_u_u((l_690 == ((*g_185) , (*g_367))), 4294967295UL)) ^ g_668.f4))) <= l_640[0][2])))
                { 
                    (*l_616) = &l_662;
                }
                else
                { 
                    (*l_616) = &l_663[4][2][3];
                }
                (*l_636) = (safe_mul_func_int8_t_s_s((+((*l_701) = ((((*l_634) |= (safe_div_func_uint64_t_u_u(0UL, ((&g_81 == (void*)0) , (**l_616))))) , ((**l_616) |= (*l_629))) ^ (safe_add_func_int16_t_s_s((~(safe_add_func_uint8_t_u_u((l_640[0][1] > 0xFCL), l_640[0][1]))), (*g_185)))))), (*l_624)));
            }
            if ((g_451 | ((l_662 != ((safe_add_func_uint16_t_u_u(g_21[0], (safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((*g_185) = (&g_70[2][2][0] == &l_615)), (+(safe_mul_func_int16_t_s_s(((safe_div_func_int32_t_s_s(((((l_713 == l_714) , l_640[0][1]) < (**l_616)) || 0x314AL), l_663[1][0][1])) > 0L), l_663[1][0][1]))))), 8)))) >= g_474)) != (*g_333))))
            { 
                union U0 *l_716 = &g_613[1][0][2];
                union U0 **l_715 = &l_716;
                int32_t l_726 = 6L;
                (*l_715) = &g_613[1][4][0];
                (*l_615) = (safe_mod_func_int8_t_s_s(((((safe_lshift_func_int16_t_s_u(((**g_365) != (safe_add_func_int64_t_s_s(l_640[0][1], (safe_unary_minus_func_int8_t_s(0x76L))))), 6)) >= (safe_sub_func_int8_t_s_s((l_726 , ((1UL || ((*g_333) ^= l_726)) | (g_63 = ((((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(l_640[0][1], 5)), 0UL)) , 65526UL) ^ (*g_185)) , l_662)))), l_640[0][1]))) < 0x2CF578ED23581E24LL) , (*g_333)), l_726));
                return l_731;
            }
            else
            { 
                return l_732;
            }
        }
        if ((((*g_333) &= l_640[0][2]) | (**g_367)))
        { 
            int16_t * const l_746 = (void*)0;
            int32_t l_748[2];
            uint8_t *l_766 = &g_451;
            int64_t ** const l_801 = (void*)0;
            int64_t ** const *l_800 = &l_801;
            int64_t ***l_802 = &g_373;
            int64_t ***l_818 = (void*)0;
            int64_t l_819 = 0x26D700F7525A5D6ALL;
            uint8_t l_878 = 0xBEL;
            int16_t l_905 = 0xFBD4L;
            int i;
            for (i = 0; i < 2; i++)
                l_748[i] = 0L;
            for (g_668.f4 = 29; (g_668.f4 < (-2)); g_668.f4--)
            { 
                uint32_t l_747 = 0x5667513EL;
                int32_t l_749[7] = {0x06AABFA4L,0x06AABFA4L,0x06AABFA4L,0x06AABFA4L,0x06AABFA4L,0x06AABFA4L,0x06AABFA4L};
                int i;
                l_749[1] = (safe_mod_func_int32_t_s_s((((+(safe_div_func_uint64_t_u_u(((safe_add_func_int32_t_s_s(0L, ((l_663[1][2][2] != 1L) != l_663[3][1][1]))) || ((((*g_333) >= (*g_333)) != (safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((((**l_616) , l_746) != &g_621), 0xC6D7E4C9B044C4BALL)) <= l_747), 0x2FL))) && l_747)), l_747))) ^ 0xD9L) || (**l_616)), l_748[0]));
                (*l_615) = (safe_lshift_func_uint8_t_u_u(255UL, 7));
            }
            (**l_616) |= l_748[0];
            if (((safe_mod_func_uint32_t_u_u((((**g_367) > (((*g_185) = ((safe_sub_func_int8_t_s_s(((*g_333) = ((safe_div_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((*l_615) &= l_663[1][0][1]), (((l_748[1] < l_748[0]) , (((*l_766) = (l_765 ^= (l_764[1] = ((l_748[0] ^ 0xC9A9L) & ((l_748[1] < l_748[0]) <= l_748[0]))))) >= 6UL)) && l_764[1]))), 3)), l_748[0])), 18446744073709551608UL)) == l_748[1])), l_748[1])) <= 0x6926L)) , (*g_333))) && l_748[0]), 4294967288UL)) , (-1L)))
            { 
                const int32_t **l_771 = (void*)0;
                int64_t *l_784[3];
                int32_t l_785 = 0x0479773AL;
                int32_t *l_789[6][2][2] = {{{&g_284[0][1][1],&g_71},{&g_284[0][1][1],&g_284[0][1][1]}},{{&g_71,&g_284[0][1][1]},{&g_284[0][1][1],&g_71}},{{&g_284[0][1][1],&g_284[0][1][1]},{&g_71,&g_284[0][1][1]}},{{&g_284[0][1][1],&g_71},{&g_284[0][1][1],&g_284[0][1][1]}},{{&g_71,&g_284[0][1][1]},{&g_284[0][1][1],&g_71}},{{&g_284[0][1][1],&g_284[0][1][1]},{&g_71,&g_284[0][1][1]}}};
                int64_t ***l_804[2];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_784[i] = (void*)0;
                for (i = 0; i < 2; i++)
                    l_804[i] = (void*)0;
                (**l_616) = (safe_sub_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s(((l_663[1][0][1] <= ((g_514 , (&g_500 == l_771)) == ((18446744073709551611UL == ((*g_185) & (safe_rshift_func_uint8_t_u_s((((*g_185) , (*g_365)) != l_766), l_774)))) , l_748[0]))) >= g_164.f2), g_22)) , (*p_40)) , l_748[1]), (*l_615)));
                if (((((~(safe_mod_func_uint64_t_u_u(((((*g_185) = (safe_sub_func_int8_t_s_s((0xD6B5114369730D2BLL > ((-1L) & ((safe_add_func_int64_t_s_s(l_748[0], (((!l_783[3]) | (g_21[0] > (l_785 |= (&g_366 == &g_366)))) == l_663[3][0][0]))) ^ 0xBBAA0154L))), (*g_366)))) <= (**l_616)) >= l_748[0]), l_786))) >= l_783[5]) & l_748[0]) , l_748[0]))
                { 
                    if (l_748[1])
                        break;
                }
                else
                { 
                    int8_t **l_788 = &g_333;
                    int8_t ***l_787 = &l_788;
                    (*l_787) = (void*)0;
                }
                l_764[1] |= (**l_616);
                l_663[1][0][1] &= (((*l_714) ^= (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u(((void*)0 == &g_81), g_451)) , 1UL), (**l_616)))) , (**l_616));
                for (g_325 = 0; (g_325 <= 2); g_325 += 1)
                { 
                    int64_t ****l_803[2][3] = {{(void*)0,&l_802,&l_802},{(void*)0,&l_802,&l_802}};
                    int32_t l_805[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_805[i] = 0x74DF4645L;
                    (*l_615) = (safe_mul_func_int16_t_s_s(((*g_185) &= (safe_unary_minus_func_int32_t_s((!(safe_lshift_func_uint16_t_u_u(((l_800 = (void*)0) == (l_804[1] = l_802)), (*l_615))))))), (l_805[0] > ((0x4FF59319A22F646ELL == ((*l_802) == (void*)0)) >= l_748[0]))));
                    l_805[0] = l_805[0];
                }
            }
            else
            { 
                uint32_t l_817[3][5][5] = {{{0UL,0xD79793C8L,0x4B1B05A5L,0xD290E8B7L,0xD2D23456L},{1UL,0xF254878AL,0xF254878AL,1UL,6UL},{0xD5FAEE5BL,1UL,0x4B1B05A5L,0xD2D23456L,0xD79793C8L},{0xD5FAEE5BL,0x4B1B05A5L,6UL,0x4B1B05A5L,0UL},{0xF254878AL,1UL,6UL,0xD79793C8L,0x04E13E26L}},{{6UL,1UL,0xF254878AL,0xF254878AL,1UL},{0xD290E8B7L,4294967295UL,0UL,1UL,0x04E13E26L},{4294967295UL,0xF254878AL,0UL,0x4B1B05A5L,0UL},{0x04E13E26L,0x04E13E26L,0xF254878AL,0xD290E8B7L,0xD5FAEE5BL},{4294967295UL,0xD5FAEE5BL,6UL,0xD290E8B7L,0xD290E8B7L}},{{0xD290E8B7L,0xD2D23456L,0xD290E8B7L,0x4B1B05A5L,0xD79793C8L},{6UL,0xD5FAEE5BL,4294967295UL,1UL,0xD79793C8L},{0xF254878AL,0x04E13E26L,0x04E13E26L,0xF254878AL,0xD290E8B7L},{0UL,0xF254878AL,4294967295UL,0xD79793C8L,0xD5FAEE5BL},{0UL,4294967295UL,0xD290E8B7L,4294967295UL,0UL}}};
                int8_t *l_860 = &g_474;
                int32_t *l_861[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_861[i] = &l_748[0];
                if ((safe_rshift_func_int8_t_s_u(0L, 7)))
                { 
                    int64_t ****l_810 = (void*)0;
                    int64_t ****l_811[3];
                    int32_t l_816 = (-1L);
                    int8_t **l_822 = &g_333;
                    int8_t ***l_821[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int8_t ****l_820 = &l_821[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_811[i] = (void*)0;
                    l_819 = (((safe_lshift_func_int8_t_s_s(((l_812 = &g_373) == (((*g_185) |= (*l_615)) , (((l_816 = (((!(**g_367)) != (g_814 == (void*)0)) , 0x861B8EA98405D60ALL)) && ((g_161.f2 < 0UL) && l_817[0][3][2])) , l_818))), 6)) != (*g_366)) || 0UL);
                    (*l_820) = (void*)0;
                }
                else
                { 
                    int32_t l_843 = (-1L);
                    (**l_616) &= (l_748[0] , (safe_add_func_int8_t_s_s((~(safe_sub_func_uint16_t_u_u(g_621, (safe_rshift_func_int16_t_s_s((+((safe_sub_func_int16_t_s_s(((-1L) == (safe_lshift_func_int16_t_s_u(((*g_185) = 0xE97FL), l_774))), l_748[0])) == (safe_add_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(0L, 7L)), 10)) && l_817[0][3][2]), g_49)), 4UL)))), g_391))))), l_843)));
                }
                l_764[1] = (safe_mod_func_int32_t_s_s((g_63 | (safe_add_func_uint16_t_u_u(l_748[0], ((safe_sub_func_int8_t_s_s(((*l_860) &= (safe_mod_func_int32_t_s_s(l_817[0][4][4], ((**l_616) = (safe_rshift_func_uint8_t_u_s(((safe_sub_func_int8_t_s_s(((*g_273) == (*g_273)), (safe_rshift_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((*g_333) = (((l_663[1][0][1] >= (l_817[0][3][2] | 65528UL)) , g_451) > l_748[0])), 0x94L)) == (-9L)), (*g_185))))) , 253UL), 2)))))), l_640[0][3])) > (*g_185))))), l_817[2][4][1]));
                (*l_616) = &g_284[5][0][0];
            }
            for (g_161.f2 = (-25); (g_161.f2 == (-15)); ++g_161.f2)
            { 
                int32_t l_874 = 5L;
                int32_t l_876 = 0x6C6F54AEL;
                int32_t l_877[7][4][4] = {{{0xAAA01F18L,0L,0L,0xAAA01F18L},{0L,(-1L),0x6F3F950CL,0x1EBD6133L},{0xC3117511L,(-3L),0L,(-3L)},{0x6101BA35L,0x5F68C3D0L,0xAAA01F18L,(-3L)}},{{(-4L),(-3L),0x50354119L,0x1EBD6133L},{0x83185314L,(-1L),0x6101BA35L,0xAAA01F18L},{0xEAABABD3L,0L,5L,0L},{0L,0xAE27FC33L,(-1L),0x5F68C3D0L}},{{(-10L),0x83185314L,(-10L),0x78F87EBDL},{(-6L),0L,0x83185314L,0x6101BA35L},{0xDAA2BB35L,1L,0L,0L},{0x6F3F950CL,0L,0L,0xDAA2BB35L}},{{0xDAA2BB35L,9L,0x83185314L,0xC3117511L},{(-6L),(-4L),(-10L),8L},{(-10L),8L,(-1L),9L},{0L,0x6F3F950CL,5L,5L}},{{0xEAABABD3L,0xEAABABD3L,0x6101BA35L,(-4L)},{0x83185314L,0x78F87EBDL,0x50354119L,(-1L)},{(-4L),0xC3117511L,0xAAA01F18L,0x50354119L},{0x6101BA35L,0xC3117511L,0L,(-1L)}},{{0xC3117511L,0x78F87EBDL,0x6F3F950CL,(-4L)},{0L,0xEAABABD3L,0L,5L},{0xAAA01F18L,0x6F3F950CL,0x5F68C3D0L,9L},{0L,8L,(-6L),8L}},{{0x50354119L,(-4L),9L,0xC3117511L},{(-2L),9L,0xAE27FC33L,0xDAA2BB35L},{8L,0L,0L,0L},{8L,1L,0xAE27FC33L,0x6101BA35L}}};
                int i, j, k;
                for (l_627 = (-10); (l_627 > (-22)); l_627 = safe_sub_func_uint32_t_u_u(l_627, 2))
                { 
                    union U1 *****l_868 = &g_866;
                    int32_t *l_869 = (void*)0;
                    int32_t *l_870 = &g_18;
                    int32_t *l_871 = &l_764[1];
                    int32_t *l_872 = &g_284[5][0][0];
                    int32_t *l_873[4][4][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
                    int16_t *l_883 = (void*)0;
                    int i, j, k;
                    (*l_868) = g_866;
                    l_878--;
                    (*l_870) = (safe_sub_func_int8_t_s_s((18446744073709551615UL | ((l_883 == (void*)0) != (l_783[3] , (((0xE9L || (safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((l_748[0] <= (l_874 , (*l_872))) || 2UL), g_164.f2)), (*l_615)))) == l_874) != (*g_185))))), (*g_366)));
                }
                for (g_514 = 0; (g_514 < (-19)); g_514 = safe_sub_func_uint8_t_u_u(g_514, 5))
                { 
                    int32_t *l_892[6] = {(void*)0,&l_663[3][2][2],(void*)0,(void*)0,&l_663[3][2][2],(void*)0};
                    uint32_t l_893[7][6][3] = {{{1UL,4294967295UL,0x64918FD5L},{4294967295UL,0x49118767L,4294967295UL},{4294967295UL,0UL,0x6BAE5FF8L},{4294967294UL,4294967295UL,0x226C8368L},{4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL}},{{1UL,0x6BAE5FF8L,0xA21B0BB5L},{0x5B9E08A9L,4294967294UL,0xABDFA457L},{0x0179DA90L,0x327DF058L,0xBBD51574L},{9UL,0xDEC3A71BL,0xB4D8A7F6L},{4294967290UL,0x327DF058L,0xCADAC774L},{0xBBECD38DL,4294967294UL,4294967295UL}},{{0x6BAE5FF8L,0x6BAE5FF8L,0x327DF058L},{0xB4D8A7F6L,4294967295UL,4294967286UL},{0UL,4294967295UL,0xDABE0631L},{4294967286UL,4294967295UL,0xBBECD38DL},{8UL,0UL,0xDABE0631L},{0UL,0x49118767L,4294967286UL}},{{0x327DF058L,4294967295UL,0x327DF058L},{0xA3B6F5B4L,0UL,4294967295UL},{0x64918FD5L,2UL,0xCADAC774L},{0UL,0xBBECD38DL,0xB4D8A7F6L},{4294967295UL,0xCADAC774L,0xBBD51574L},{0UL,3UL,0xABDFA457L}},{{0x64918FD5L,0xA21B0BB5L,0xA21B0BB5L},{0xA3B6F5B4L,0xB4D8A7F6L,4294967295UL},{0x327DF058L,4294967295UL,4294967295UL},{0UL,0x5B9E08A9L,0x226C8368L},{8UL,4294967286UL,0x6BAE5FF8L},{4294967286UL,0x5B9E08A9L,4294967295UL}},{{0UL,4294967295UL,0x64918FD5L},{0xB4D8A7F6L,0xB4D8A7F6L,0x5B9E08A9L},{0x6BAE5FF8L,0xA21B0BB5L,4294967290UL},{0xBBECD38DL,3UL,0x122C8DABL},{4294967290UL,0xCADAC774L,0UL},{9UL,0xBBECD38DL,0x122C8DABL}},{{0x0179DA90L,2UL,4294967290UL},{0x5B9E08A9L,0UL,0x5B9E08A9L},{1UL,4294967295UL,0x64918FD5L},{4294967295UL,0x49118767L,4294967295UL},{4294967295UL,0UL,0x6BAE5FF8L},{4294967294UL,4294967295UL,0x226C8368L}}};
                    int i, j, k;
                    (**l_616) = l_890;
                    if ((*l_615))
                        continue;
                    (*l_616) = &g_71;
                    --l_893[1][1][2];
                    l_748[0] &= (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((*g_366), ((*l_615) | (safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(g_334, (*l_615))), ((((*g_367) == p_39) | (((safe_unary_minus_func_int32_t_s(l_876)) > (**l_616)) , (**l_616))) == l_905)))))), 3));
                }
            }
            if (l_764[1])
                break;
        }
        else
        { 
            for (g_18 = 0; (g_18 <= 0); g_18 += 1)
            { 
                int i, j;
                if (l_891[(g_18 + 2)][g_18])
                    break;
                for (g_45 = 0; g_45 < 5; g_45 += 1)
                {
                    l_614[g_45] = 0x91FEL;
                }
                for (g_391 = 0; (g_391 <= 0); g_391 += 1)
                { 
                    int i, j;
                    (*l_615) = 0x2165809BL;
                    if (l_891[(g_166.f0 + 3)][g_391])
                        continue;
                    if (g_514)
                        goto lbl_927;
                    if (l_891[(g_18 + 3)][g_391])
                        continue;
                    if ((**l_616))
                        break;
                    l_663[0][1][0] = 0L;
                }
            }
        }
    }
lbl_927:
    g_926 = ((**l_616) = ((safe_mul_func_uint16_t_u_u(((*l_615) != ((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((-9L), g_71)), (**g_367))), ((*l_924) = ((*l_922) = (safe_mod_func_uint8_t_u_u((*g_366), (safe_div_func_int16_t_s_s((((g_37 , &l_667) != (void*)0) > (**l_616)), (**l_616))))))))), 6)), 9)) >= 0L)), g_45)) && (*g_333)));
    for (g_166.f3 = 0; (g_166.f3 > (-12)); g_166.f3 = safe_sub_func_int8_t_s_s(g_166.f3, 7))
    { 
        const uint64_t l_935 = 18446744073709551615UL;
        union U1 ** const ***l_944 = &l_942;
        int32_t l_945 = 1L;
        const int8_t ***l_946 = (void*)0;
        int64_t *l_951 = (void*)0;
        int8_t **l_1031 = (void*)0;
        int32_t l_1049 = 0x0A06543BL;
        int32_t l_1051 = 0L;
        for (g_49 = 0; (g_49 <= 2); g_49 += 1)
        { 
            const uint16_t l_930[2][6] = {{0x2879L,0x2879L,0x2879L,0x2879L,0x2879L,0x2879L},{0x2879L,0x2879L,0x2879L,0x2879L,0x2879L,0x2879L}};
            int64_t *l_936 = &g_125;
            const int8_t ****l_947 = &l_946;
            union U1 l_996 = {0xA94516C0L};
            const uint64_t *l_1052 = (void*)0;
            int i, j;
            l_945 |= (l_930[1][1] && (((safe_div_func_uint16_t_u_u((((((safe_sub_func_int64_t_s_s(((((l_935 && ((*l_936) ^= 0x82B732F67EE8755ELL)) , ((*l_924) &= l_935)) && 0xBC4CL) != (safe_mul_func_int16_t_s_s(0xE08DL, ((safe_sub_func_uint32_t_u_u(((l_944 = l_941) == &g_866), g_926)) , l_935)))), l_935)) , (-7L)) < (*g_185)) , (void*)0) == (*l_616)), l_935)) && 0x44BC483F7D55C06ALL) & 0xB9D5F792L));
        }
    }
    return l_1061;
}



static int8_t * func_41(uint32_t  p_42)
{ 
    int32_t *l_47[1];
    int32_t **l_46 = &l_47[0];
    uint16_t *l_62 = &g_63;
    const union U0 *l_69 = (void*)0;
    union U0 l_461 = {0};
    int8_t *l_499[4][6] = {{&g_334,&g_334,&g_334,&g_334,&g_334,&g_334},{&g_334,&g_334,&g_334,&g_334,&g_334,&g_334},{&g_334,&g_334,&g_334,&g_334,&g_334,&g_334},{&g_334,&g_334,&g_334,&g_334,&g_334,&g_334}};
    int8_t l_511 = 0x38L;
    int16_t l_519 = 0x1E9BL;
    int8_t l_523 = 0x87L;
    int32_t l_560 = 6L;
    int16_t l_586 = (-1L);
    int32_t l_587 = 8L;
    union U1 **l_596 = &g_163;
    uint8_t l_611 = 1UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_47[i] = &g_18;
    if ((((*l_46) = (void*)0) != (void*)0))
    { 
        int16_t l_48 = (-1L);
        uint16_t *l_51 = &g_52;
        int32_t l_55 = 0xBEA8E434L;
        union U0 *l_68[7][1];
        int16_t l_455 = 0L;
        int32_t l_456 = (-5L);
        int32_t l_485 = 0xDBCE3D1AL;
        const int32_t *l_518[3];
        const int32_t * const *l_517 = &l_518[2];
        union U1 *l_521 = (void*)0;
        int32_t l_524 = 0x8F2CDA68L;
        int32_t l_525 = 0x54E699C3L;
        int32_t l_526[2];
        int32_t l_527[3][7][4] = {{{0x637B559EL,(-1L),0xF11E865BL,0x583C436AL},{(-1L),0x9CE565BAL,0x01177F68L,0x9CE565BAL},{0x600192E5L,0x637B559EL,0L,0x01177F68L},{0xEE466BBEL,0x37C4C76BL,1L,0xF11E865BL},{0x01177F68L,1L,0x9CE565BAL,0L},{0x01177F68L,0x600192E5L,1L,9L},{0xEE466BBEL,0L,0L,0xEE466BBEL}},{{0xB5401A2FL,8L,0xEE466BBEL,(-1L)},{0x9CE565BAL,9L,0x583C436AL,0x50B9560BL},{1L,0xF11E865BL,0x637B559EL,0x50B9560BL},{8L,9L,(-1L),(-1L)},{0x600192E5L,8L,0x600192E5L,0xEE466BBEL},{0x637B559EL,0L,0x01177F68L,9L},{0x50B9560BL,0x600192E5L,(-1L),0L}},{{(-6L),1L,(-1L),0xF11E865BL},{0x50B9560BL,0x37C4C76BL,0x01177F68L,0x01177F68L},{0x637B559EL,0x637B559EL,0x600192E5L,(-6L)},{0x600192E5L,(-6L),(-1L),8L},{8L,0x9CE565BAL,0x637B559EL,(-1L)},{1L,0x9CE565BAL,0x583C436AL,8L},{0x9CE565BAL,(-6L),0xEE466BBEL,(-6L)}}};
        uint32_t l_528 = 1UL;
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 1; j++)
                l_68[i][j] = (void*)0;
        }
        for (i = 0; i < 3; i++)
            l_518[i] = &g_166.f3;
        for (i = 0; i < 2; i++)
            l_526[i] = (-4L);
        g_49 = (l_48 <= ((g_18 |= 0x921BA52BL) || g_45));
        l_456 = (((+((l_55 = (g_18 = (((*l_51)--) <= g_45))) != (safe_mul_func_int8_t_s_s((func_58(l_62, ((safe_add_func_uint8_t_u_u((((safe_add_func_int64_t_s_s(g_45, (l_68[6][0] == ((l_48 <= g_22) , l_69)))) < 0xF1A9F139L) , 0x7BL), g_63)) != 251UL), g_70[2][0][1]) , (-2L)), l_455)))) != g_21[0]) < l_455);
        if ((0UL <= (safe_div_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_u(0UL, g_451)) , ((*g_185) &= (l_55 = (l_461 , p_42)))) > (safe_lshift_func_uint16_t_u_u(l_455, ((l_456 >= 1L) >= g_285[1][1][0])))), p_42))))
        { 
            int32_t *l_464 = (void*)0;
            int32_t l_484 = 0xAF56BBDEL;
            union U1 *l_491 = &g_161;
            (*l_46) = l_464;
            for (g_22 = 26; (g_22 != 59); g_22 = safe_add_func_int16_t_s_s(g_22, 3))
            { 
                int32_t *l_467 = &g_166.f3;
                uint64_t *l_479[6][4] = {{&g_81,&g_81,&g_96,&g_81},{&g_81,&g_96,&g_81,&g_96},{&g_81,&g_96,&g_96,&g_81},{&g_81,&g_96,&g_81,&g_96},{&g_96,&g_96,&g_81,&g_81},{&g_81,&g_81,&g_96,&g_81}};
                int64_t *l_486 = &g_125;
                int i, j;
                (*l_46) = l_467;
                (*l_467) = (((*g_366) = ((((*l_486) = (safe_rshift_func_int16_t_s_u((((*l_51) = (((safe_rshift_func_int16_t_s_u(p_42, p_42)) < (safe_div_func_int8_t_s_s(((g_474 &= (*l_467)) || l_55), ((((safe_div_func_int8_t_s_s(((*g_333) == (safe_mod_func_uint64_t_u_u((p_42 , (--g_96)), ((safe_lshift_func_int8_t_s_u((-1L), 7)) , l_484)))), (*l_467))) > 65529UL) && l_485) | 0x94L)))) || l_485)) >= p_42), g_164.f2))) <= g_161.f4) != 65526UL)) >= 0L);
                for (p_42 = (-23); (p_42 >= 40); p_42 = safe_add_func_int8_t_s_s(p_42, 1))
                { 
                    (*l_467) |= (safe_mod_func_int32_t_s_s(p_42, ((((void*)0 == l_491) | ((*g_333) |= (safe_add_func_uint64_t_u_u(((p_42 , p_42) <= ((((+(safe_add_func_int64_t_s_s(p_42, (safe_mod_func_uint64_t_u_u((g_81 = g_285[1][1][0]), g_284[5][0][0]))))) || 0x74L) ^ p_42) | 1L)), 0x102B47CCF562C275LL)))) & p_42)));
                    if (l_456)
                        continue;
                    return l_499[3][2];
                }
                return &g_474;
            }
        }
        else
        { 
            uint32_t l_501 = 4294967295UL;
            int32_t l_508 = 0xDA02D850L;
            uint64_t l_520[3];
            int32_t l_522 = (-5L);
            int i;
            for (i = 0; i < 3; i++)
                l_520[i] = 0xBBF3470E159121E0LL;
            (*l_46) = g_500;
            l_501--;
            l_522 = (safe_mod_func_uint64_t_u_u(l_501, (safe_add_func_int32_t_s_s((l_508 = l_501), (safe_mod_func_uint8_t_u_u(((l_511 = p_42) > 1UL), (safe_sub_func_uint32_t_u_u(((((((g_514 , (safe_rshift_func_uint8_t_u_s((((l_517 != &g_70[2][0][1]) != l_519) , 0xBFL), l_501))) , l_520[1]) >= 0xDEDBB41DC97F8645LL) ^ 0xAE108F392A701C28LL) , l_521) == (*g_273)), 0xB0AC0643L))))))));
        }
        l_528--;
    }
    else
    { 
        uint8_t l_533 = 255UL;
        int64_t l_540 = (-9L);
        int32_t l_543 = 0xDB8C20ACL;
        int32_t l_547 = 0xC19F7E55L;
        int32_t l_548[2][4][4] = {{{4L,0xD7A3927CL,0xC1A0B6E5L,7L},{1L,0xA863EA2EL,(-6L),0xA863EA2EL},{0xA863EA2EL,0xC1A0B6E5L,4L,0xA863EA2EL},{4L,0xA863EA2EL,7L,7L}},{{0xD7A3927CL,0xD7A3927CL,(-6L),1L},{0xD7A3927CL,0xC1A0B6E5L,7L,0xD7A3927CL},{4L,1L,4L,7L},{0xA863EA2EL,1L,(-6L),0xD7A3927CL}}};
        int32_t l_558 = 0L;
        uint32_t l_565 = 0xD670621BL;
        const int32_t *l_583 = &l_547;
        int32_t l_585 = 0x76DD5FCBL;
        int8_t l_588 = 0x67L;
        uint64_t l_589 = 0xE88929F29BE03198LL;
        int16_t l_602 = 1L;
        int i, j, k;
        for (g_514 = 0; (g_514 < (-27)); g_514 = safe_sub_func_int32_t_s_s(g_514, 1))
        { 
            int16_t l_541[7][3][4] = {{{0xE769L,0x3EFFL,0x8B5DL,6L},{6L,1L,0x3707L,0x3EFFL},{0x02DCL,0x3707L,0x3707L,0x02DCL}},{{6L,1L,0x8B5DL,(-1L)},{0xE769L,0xB78AL,(-1L),0xDD75L},{(-1L),0xDD75L,0x36D8L,0xDD75L}},{{0x3707L,0xB78AL,1L,(-1L)},{0x8B43L,1L,0xDD75L,0x02DCL},{1L,0x3707L,0x3EFFL,0x3EFFL}},{{1L,1L,0xDD75L,6L},{0x8B43L,0x3EFFL,1L,1L},{0x3707L,0xE769L,0x36D8L,1L}},{{(-1L),0xE769L,(-1L),1L},{0xE769L,0x3EFFL,0x8B5DL,6L},{6L,1L,0x3707L,0x3EFFL}},{{1L,0x02DCL,0x02DCL,1L},{1L,0xB78AL,0x36D8L,0x3EFFL},{6L,0x8B5DL,0x3EFFL,0xE769L}},{{0x3EFFL,0xE769L,0x8B43L,0xE769L},{0x02DCL,0x8B5DL,0xDD75L,0x3EFFL},{(-1L),0xB78AL,0xE769L,1L}}};
            int32_t l_545[3][5] = {{2L,(-1L),2L,0L,0xD274BE08L},{0x1856C426L,0xAD1BB957L,0xD274BE08L,0xAD1BB957L,0x1856C426L},{2L,0xAD1BB957L,(-1L),0x1856C426L,(-1L)}};
            uint32_t l_576 = 0x497AA76AL;
            union U1 **l_597 = (void*)0;
            int i, j, k;
            if (p_42)
            { 
                int64_t l_542 = 0xF30ECC25D41FF7B1LL;
                int32_t l_544 = (-1L);
                int32_t l_549 = 0xBBA3111DL;
                int32_t l_550 = 0x478B8BF3L;
                int32_t l_553 = 0xE8A45D9FL;
                int32_t l_555 = 0x126A54A9L;
                int32_t l_556[5][1][2] = {{{0L,0L}},{{0L,0x811DB24DL}},{{1L,(-1L)}},{{0x811DB24DL,(-1L)}},{{1L,0x811DB24DL}}};
                int64_t l_564[7] = {0x2959D62A2B512E6ELL,0x43F12CA690F0FE4ALL,0x2959D62A2B512E6ELL,0x2959D62A2B512E6ELL,0x43F12CA690F0FE4ALL,0x2959D62A2B512E6ELL,0x2959D62A2B512E6ELL};
                int i, j, k;
                l_533 &= (-10L);
                for (g_166.f2 = (-13); (g_166.f2 != (-25)); g_166.f2 = safe_sub_func_int8_t_s_s(g_166.f2, 3))
                { 
                    union U1 ***l_537 = &g_273;
                    union U1 ****l_536 = &l_537;
                    int32_t l_538 = 2L;
                    int32_t l_539 = 0x34BA7087L;
                    int64_t l_546 = (-1L);
                    int32_t l_551 = 0x76C48EC6L;
                    int32_t l_552 = 0xDA3E97AEL;
                    int32_t l_554 = (-2L);
                    int32_t l_557 = 0x29FE2817L;
                    int32_t l_559[4][6] = {{0xC50E8E82L,1L,0L,1L,0xC50E8E82L,0xD9DC7B95L},{0xC50E8E82L,1L,0L,1L,0xC50E8E82L,0xD9DC7B95L},{0xC50E8E82L,1L,0L,1L,0xC50E8E82L,0xD9DC7B95L},{0xC50E8E82L,1L,0L,1L,0xC50E8E82L,0xD9DC7B95L}};
                    uint16_t l_561[7][5] = {{0x1C93L,0UL,0x3B05L,0x4800L,0UL},{0x030DL,0UL,0x6361L,0x6361L,0UL},{0x1C93L,0x0E21L,0x6361L,0x4800L,0x0E21L},{0x1C93L,0UL,0x3B05L,0x4800L,0UL},{0x030DL,0UL,0x6361L,0x6361L,0UL},{0x1C93L,0x0E21L,0x6361L,0x4800L,0x0E21L},{0x1C93L,0UL,0x3B05L,0x4800L,0UL}};
                    int i, j;
                    (*l_536) = (void*)0;
                    l_561[5][3]--;
                }
                l_565++;
            }
            else
            { 
                uint8_t l_568[1][2];
                int32_t l_573 = 0xF2215A22L;
                int32_t l_575 = (-3L);
                uint8_t l_581 = 0x58L;
                int64_t *l_582 = &l_540;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_568[i][j] = 5UL;
                }
                --l_568[0][1];
                if ((&g_37 == (void*)0))
                { 
                    int16_t l_571 = 1L;
                    int32_t l_572 = 0L;
                    int32_t l_574 = 4L;
                    (*l_46) = (void*)0;
                    (*l_46) = (void*)0;
                    l_576++;
                }
                else
                { 
                    l_545[0][1] = p_42;
                }
                if ((safe_rshift_func_uint8_t_u_s(l_581, (((*l_582) = p_42) || p_42))))
                { 
                    (*l_46) = (void*)0;
                }
                else
                { 
                    const int32_t **l_584 = &l_583;
                    (*l_584) = l_583;
                }
            }
            l_589++;
            l_545[2][1] |= (safe_mod_func_uint8_t_u_u((((safe_mod_func_uint32_t_u_u((p_42 || p_42), 0x8F934819L)) , l_596) != l_597), (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((&p_42 == ((**l_596) , l_47[0])), l_602)), p_42))));
        }
        l_548[0][1][2] = ((safe_div_func_int16_t_s_s((*g_185), ((safe_rshift_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((0x5433DA46L >= g_285[2][0][0]), (--(**g_365)))) != p_42), 7)) , ((**g_365) , 0x7A6BL)))) & p_42);
        for (g_514 = 0; (g_514 <= 0); g_514 += 1)
        { 
            int i;
            l_558 = p_42;
            return &g_334;
        }
    }
    l_611 = 4L;
    return &g_334;
}



static uint8_t  func_58(uint16_t * p_59, int8_t  p_60, int32_t * p_61)
{ 
    uint32_t l_76[2];
    int32_t l_77[4];
    uint64_t *l_99 = (void*)0;
    int32_t l_137 = 0L;
    int32_t **l_138[5] = {&g_70[2][0][1],&g_70[2][0][1],&g_70[2][0][1],&g_70[2][0][1],&g_70[2][0][1]};
    uint32_t l_139[7][2] = {{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L},{0x77AA3FF9L,0x77AA3FF9L}};
    int8_t l_140 = 0L;
    union U1 *l_165[2];
    uint32_t l_191[5][6] = {{1UL,0x220E445EL,0UL,0x220E445EL,1UL,4294967286UL},{0x220E445EL,1UL,4294967286UL,4294967286UL,1UL,0x220E445EL},{0xD4814448L,0x220E445EL,4294967293UL,1UL,4294967293UL,0x220E445EL},{4294967293UL,0xD4814448L,4294967286UL,0UL,0UL,4294967286UL},{4294967293UL,4294967293UL,0UL,1UL,1UL,1UL}};
    int16_t l_217 = 0xFCC1L;
    uint64_t l_228 = 0x1E4CC4E5DE65A916LL;
    union U0 **l_229 = (void*)0;
    uint32_t l_233[4][4][5] = {{{0x434852D9L,4294967295UL,4294967291UL,4294967295UL,0x434852D9L},{0xBC268F25L,0xD626AAE3L,0x276450F9L,0x276450F9L,0xD626AAE3L},{4294967294UL,8UL,0x547A68E1L,4294967295UL,0x547A68E1L},{0xD626AAE3L,0x302E520CL,0x158891A7L,0xD626AAE3L,0xD626AAE3L}},{{4294967288UL,4294967295UL,4294967288UL,8UL,0x434852D9L},{0xD626AAE3L,0xBC268F25L,0x158891A7L,0x276450F9L,1UL},{0x547A68E1L,8UL,4294967294UL,8UL,0x547A68E1L},{1UL,0x276450F9L,0x158891A7L,1UL,0xBC268F25L}},{{4294967288UL,0x7DBC78BEL,4294967291UL,8UL,4294967291UL},{0xBC268F25L,0xBC268F25L,0x302E520CL,0x276450F9L,0xBC268F25L},{0UL,8UL,0UL,0x7DBC78BEL,0x547A68E1L},{0xBC268F25L,0x158891A7L,0x158891A7L,0xBC268F25L,1UL}},{{4294967288UL,8UL,0x434852D9L,8UL,4294967288UL},{1UL,0xBC268F25L,0x158891A7L,0x158891A7L,0xBC268F25L},{0x547A68E1L,0x7DBC78BEL,0UL,8UL,0UL},{0xBC268F25L,0x276450F9L,0x302E520CL,0xBC268F25L,0xBC268F25L}}};
    int64_t l_268 = (-1L);
    int8_t l_303[6] = {0x07L,0x07L,0x07L,0x07L,0x07L,0x07L};
    uint32_t l_322 = 0UL;
    uint8_t **l_368 = &g_366;
    int64_t ***l_435[5][7][7] = {{{(void*)0,&g_373,&g_373,&g_373,&g_373,(void*)0,&g_373},{&g_373,(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0},{&g_373,&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373},{&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373,(void*)0},{&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373,&g_373},{(void*)0,&g_373,&g_373,&g_373,&g_373,(void*)0,&g_373},{&g_373,(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0}},{{&g_373,&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373},{&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373,(void*)0},{&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373,&g_373},{(void*)0,&g_373,&g_373,&g_373,&g_373,(void*)0,&g_373},{&g_373,(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0},{&g_373,&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373},{&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373,(void*)0}},{{&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373,&g_373},{(void*)0,&g_373,&g_373,&g_373,&g_373,(void*)0,&g_373},{&g_373,(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0},{&g_373,&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373},{&g_373,(void*)0,&g_373,(void*)0,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373}},{{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0},{(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0}},{{(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373},{(void*)0,(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0},{(void*)0,&g_373,&g_373,&g_373,(void*)0,(void*)0,&g_373},{&g_373,&g_373,&g_373,&g_373,&g_373,&g_373,&g_373}}};
    const int32_t l_449 = 2L;
    int32_t ***l_454 = &l_138[0];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_76[i] = 7UL;
    for (i = 0; i < 4; i++)
        l_77[i] = 0x2E9AD701L;
    for (i = 0; i < 2; i++)
        l_165[i] = &g_166;
    for (g_71 = 9; (g_71 >= (-4)); g_71--)
    { 
        uint64_t l_100 = 0x872454177E56D7CBLL;
        uint32_t l_123 = 1UL;
        if ((l_77[3] ^= (p_60 == (safe_lshift_func_uint8_t_u_s(g_45, ((p_60 >= 1L) , (((-5L) || (l_76[1] ^ ((p_60 != p_60) <= p_60))) , 1L)))))))
        { 
            uint64_t *l_80 = &g_81;
            uint64_t *l_95 = &g_96;
            int32_t *l_101 = &l_77[2];
            int8_t *l_117 = &g_37.f1;
            int8_t *l_118 = &g_37.f1;
            int8_t *l_119 = &g_37.f1;
            int8_t *l_120 = &g_37.f1;
            int8_t *l_121 = &g_37.f1;
            uint32_t l_122 = 0x89FA4E93L;
            int64_t *l_124[1];
            int16_t *l_126[1];
            int i;
            for (i = 0; i < 1; i++)
                l_124[i] = &g_125;
            for (i = 0; i < 1; i++)
                l_126[i] = &g_37.f2;
            (*l_101) = ((safe_mod_func_uint64_t_u_u(((*l_80) &= p_60), (~(((p_60 > p_60) <= (safe_sub_func_uint64_t_u_u((((((((safe_lshift_func_uint8_t_u_s(((0xE3FE27FCL || (safe_add_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(8L, 0xA90DL)), (safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((*l_95)++), (((void*)0 == l_99) | l_100))), 0x8DL))))) == g_21[0]), 2)) & p_60) < g_49) == l_100) , l_76[1]) >= 0x1AL) != 0x168CBA47L), p_60))) & p_60)))) < 18446744073709551606UL);
            (*l_101) = ((safe_lshift_func_int16_t_s_s(((g_37.f2 = (safe_div_func_uint16_t_u_u(((-9L) | (safe_sub_func_uint64_t_u_u((p_60 <= ((safe_add_func_int64_t_s_s(((g_21[0] > ((*l_95) = ((+((g_125 ^= (safe_mul_func_int16_t_s_s((*l_101), ((((*l_80) = (safe_add_func_uint16_t_u_u(((void*)0 == &g_45), (((((l_122 ^= (safe_sub_func_uint16_t_u_u(0xA743L, l_100))) < p_60) & 0x22C8L) | l_123) , 0xCA30L)))) , g_45) <= g_21[0])))) < g_63)) <= p_60))) ^ 0xF8L), l_100)) <= 18446744073709551614UL)), g_21[0]))), p_60))) >= 0x5366L), g_45)) > p_60);
        }
        else
        { 
            uint32_t l_127 = 0UL;
            if (l_100)
                break;
            if (l_127)
                break;
        }
    }
    l_140 ^= (safe_mod_func_int32_t_s_s(p_60, (safe_div_func_uint16_t_u_u((p_60 < ((void*)0 != l_99)), ((safe_lshift_func_uint8_t_u_u((((~((safe_lshift_func_int16_t_s_s(6L, (l_137 <= ((p_59 != (void*)0) && l_77[1])))) > p_60)) , l_138[2]) != l_138[2]), l_139[1][1])) & g_96)))));
    for (g_125 = 0; (g_125 > (-22)); g_125--)
    { 
        uint32_t l_155 = 0x08B9B0A5L;
        int64_t **l_194 = (void*)0;
        int32_t l_269 = 0x004B4608L;
        uint8_t *l_272[2];
        uint8_t **l_271 = &l_272[0];
        uint32_t *l_282 = (void*)0;
        uint32_t *l_283[2];
        int32_t *l_296 = &g_284[5][0][0];
        int32_t l_304 = 0x452F1087L;
        int32_t l_305 = 1L;
        int32_t l_306 = 0xE94A68FEL;
        int32_t l_307 = 0x679242BFL;
        int32_t l_308 = 0x382D7FBBL;
        int32_t l_309 = (-4L);
        int32_t l_310 = 0xE1BCF015L;
        int32_t l_311 = 0x6AA6D143L;
        int32_t l_312 = (-3L);
        int32_t l_314 = 0L;
        int32_t l_315 = 1L;
        int32_t l_316 = (-1L);
        int32_t l_317 = 0x8B32E1C4L;
        int32_t l_318 = 0x2C104672L;
        int32_t l_319 = 6L;
        int32_t l_320 = 8L;
        int32_t l_321 = 1L;
        union U0 l_378 = {0};
        union U1 * const *l_415 = &l_165[0];
        union U1 **l_417 = &l_165[0];
        int32_t l_450 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_272[i] = &g_49;
        for (i = 0; i < 2; i++)
            l_283[i] = &l_233[0][0][4];
        if (((g_63 != (safe_add_func_uint32_t_u_u(((*p_59) != (safe_add_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u(p_60, 6)) && (((void*)0 == &p_61) <= l_155)), (-5L))) || 0xEAL), p_60)), 0x40DFL)) != g_21[0]), 65531UL))), p_60))) != 0x85D13469L))
        { 
            union U1 *l_160 = &g_161;
            union U0 *l_187 = &g_37;
            int32_t l_192 = 0x5E4FF753L;
            int32_t l_193 = 0xBDECA5BAL;
            int64_t ***l_195 = &l_194;
            for (g_96 = 21; (g_96 <= 15); g_96--)
            { 
                union U1 **l_162[7][7] = {{&l_160,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160},{&l_160,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160},{&l_160,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160},{&l_160,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160},{(void*)0,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160},{&l_160,&l_160,&l_160,(void*)0,&l_160,&l_160,&l_160},{&l_160,&l_160,&l_160,&l_160,&l_160,&l_160,&l_160}};
                uint8_t *l_186 = &g_22;
                int32_t l_188 = 0xE25250D9L;
                int32_t l_189 = 0x05602853L;
                int32_t *l_190 = &g_166.f3;
                int i, j;
                l_165[0] = (g_163 = ((safe_mul_func_int8_t_s_s(0L, 2L)) , l_160));
                l_189 ^= (255UL == (safe_rshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((((safe_lshift_func_int16_t_s_u((((--(*p_59)) ^ 0x0CBEL) < (safe_add_func_uint16_t_u_u(g_166.f4, (safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((*l_186) = (p_60 >= (((*g_185) = (p_60 & ((void*)0 == g_185))) && 0x2FF1L))), p_60)), p_60)) < (-9L)), 10)), p_60))))), 0)) ^ 0xD59E5908L) , l_187) != &g_37) || p_60), g_166.f0)), l_188)));
                g_70[2][2][0] = (l_190 = &g_71);
                return g_125;
            }
            l_193 = (l_191[0][4] , (l_192 = l_155));
            p_61 = p_61;
            (*l_195) = l_194;
        }
        else
        { 
            uint32_t l_225 = 18446744073709551608UL;
            union U0 *l_231[3][5] = {{&g_37,&g_37,&g_37,&g_37,&g_37},{&g_37,&g_37,&g_37,&g_37,&g_37},{&g_37,&g_37,&g_37,&g_37,&g_37}};
            union U0 **l_230[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_232[2][1][5] = {{{0xBE2ECC4FL,0x3233C0C7L,0x7BCF0D4CL,0x3233C0C7L,0xBE2ECC4FL}},{{0xBE2ECC4FL,(-3L),0L,(-3L),0x3233C0C7L}}};
            union U1 *l_243 = (void*)0;
            int32_t l_245 = 6L;
            int32_t l_264[3][1][1];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_264[i][j][k] = 9L;
                }
            }
            for (g_71 = 0; (g_71 <= 1); g_71 += 1)
            { 
                union U0 *l_208 = &g_37;
                int64_t l_238 = 0x87EE95513F453613LL;
                int32_t l_267[5];
                int i, j;
                for (i = 0; i < 5; i++)
                    l_267[i] = 9L;
                if ((0x4BL >= (safe_div_func_int16_t_s_s(l_191[(g_71 + 1)][g_71], (((l_139[g_71][g_71] ^ l_139[(g_71 + 3)][g_71]) != ((((safe_sub_func_uint64_t_u_u(1UL, (l_77[(g_71 + 2)] >= (*g_185)))) > 2L) < p_60) & g_161.f2)) , g_96)))))
                { 
                    uint8_t *l_206 = (void*)0;
                    uint64_t *l_207 = &g_81;
                    union U0 **l_209 = (void*)0;
                    union U0 **l_210 = &l_208;
                    int i;
                    l_77[(g_71 + 1)] = (safe_mul_func_uint16_t_u_u((((*l_207) = (safe_mul_func_uint8_t_u_u(l_191[(g_71 + 1)][g_71], (safe_rshift_func_uint8_t_u_u((((void*)0 != l_206) || ((((p_59 == (void*)0) >= (p_60 && p_60)) >= 4294967291UL) >= (*p_59))), 2))))) , (*p_59)), g_22));
                    (*l_210) = l_208;
                }
                else
                { 
                    int32_t l_222[5];
                    int8_t *l_226[2][5][5] = {{{&l_140,&l_140,&l_140,&l_140,&l_140},{(void*)0,&l_140,&l_140,&l_140,&l_140},{(void*)0,&l_140,(void*)0,&l_140,(void*)0},{&l_140,&l_140,&l_140,&l_140,(void*)0},{&l_140,&l_140,&l_140,&l_140,&l_140}},{{&l_140,&l_140,&l_140,&l_140,(void*)0},{(void*)0,&l_140,(void*)0,&l_140,(void*)0},{(void*)0,&l_140,&l_140,&l_140,&l_140},{&l_140,&l_140,&l_140,&l_140,&l_140},{(void*)0,&l_140,&l_140,&l_140,&l_140}}};
                    int32_t l_227 = 1L;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_222[i] = 2L;
                    l_233[0][2][0] = (((safe_div_func_uint8_t_u_u(p_60, (safe_sub_func_uint64_t_u_u(p_60, 0x6063313960B7E2CBLL)))) ^ (safe_sub_func_uint32_t_u_u(p_60, l_217))) <= (((((l_232[1][0][3] ^= ((((safe_rshift_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((((((l_77[(g_71 + 2)] &= l_222[2]) < (l_227 = (safe_div_func_uint16_t_u_u((1L & l_225), (*p_59))))) , &p_60) != (void*)0) > l_228), p_60)) == 4294967295UL) <= p_60), p_60)) , l_229) != l_230[6]) ^ (-2L))) || 0L) && l_77[(g_71 + 2)]) | g_45) , g_22));
                }
                for (l_140 = 0; (l_140 <= 4); l_140 += 1)
                { 
                    int16_t *l_244 = &g_164.f2;
                    uint8_t *l_256 = &g_22;
                    uint8_t *l_257[4];
                    int32_t l_258 = (-1L);
                    int8_t *l_270 = &g_37.f1;
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_257[i] = &g_49;
                    l_232[0][0][4] ^= (safe_mod_func_int64_t_s_s(((safe_add_func_uint16_t_u_u(((void*)0 == p_59), (g_71 || l_238))) ^ ((safe_mul_func_int16_t_s_s(((*l_244) = ((*g_185) = (safe_mul_func_int8_t_s_s((&g_166 != l_243), 0x22L)))), l_245)) > g_166.f0)), g_21[0]));
                    p_61 = (((g_49 = (safe_add_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((l_155 ^ (l_232[1][0][3] = (g_166.f2 , ((*l_244) = (1L <= (safe_mod_func_uint8_t_u_u(((*l_256) = ((g_49 <= l_232[1][0][3]) == (((*g_185) = p_60) ^ 1L))), 0xE4L))))))), p_60)) ^ 0x46D7L), 12)), g_63)) ^ 0xF377F44A9B1B637ELL), 0x8290L))) <= 0xBAL) , &g_71);
                    if (l_258)
                        break;
                    if (l_155)
                        continue;
                    l_258 = ((((*l_270) = (((((l_269 = ((((void*)0 != l_243) > 0x0F248867B80CB62ALL) ^ ((safe_add_func_int32_t_s_s((((((~((0x02A964E4L & ((safe_sub_func_int32_t_s_s((l_155 ^ (l_264[2][0][0] &= l_232[1][0][2])), (l_191[l_140][(l_140 + 1)] ^= ((safe_mul_func_uint8_t_u_u(0xA7L, p_60)) <= p_60)))) < 0x63081A09870BFBD2LL)) | 0xBA95D1FD82234803LL)) & l_267[2]) || p_60) > p_60) >= l_155), l_268)) , g_166.f0))) ^ 0xA55DL) == 18446744073709551615UL) | g_71) | l_77[(g_71 + 2)])) ^ g_22) & g_161.f2);
                }
            }
            l_271 = (void*)0;
            return l_232[1][0][4];
        }
        l_269 |= (&g_163 == (g_273 = &g_163));
        if ((safe_rshift_func_int16_t_s_u((p_60 > (safe_unary_minus_func_int8_t_s((safe_rshift_func_uint16_t_u_u(0xAF29L, 7))))), ((!(((safe_add_func_uint32_t_u_u((g_285[1][1][0]--), 0x64537C15L)) > (safe_lshift_func_int16_t_s_u((((void*)0 == g_185) <= 0xCF35L), 15))) , ((safe_rshift_func_uint8_t_u_u(g_164.f4, l_269)) || 0xDF7FA71AL))) != l_269))))
        { 
            int32_t *l_297 = &g_164.f3;
            int32_t l_298 = 0x81A7FB56L;
            int32_t l_299 = (-1L);
            int32_t l_300 = 0x48C251C1L;
            int32_t l_301 = 0L;
            int32_t l_302[6][5];
            int16_t l_313 = 0L;
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 5; j++)
                    l_302[i][j] = (-1L);
            }
            for (g_166.f4 = 29; (g_166.f4 <= (-21)); --g_166.f4)
            { 
                for (g_22 = (-13); (g_22 <= 1); ++g_22)
                { 
                    l_296 = p_61;
                    l_297 = p_61;
                }
            }
            l_322--;
            g_325 = 0xAB490EE6L;
        }
        else
        { 
            int8_t *l_332 = &l_303[3];
            int32_t l_337 = 0L;
            const int32_t l_338 = 0L;
            int64_t *l_372 = &l_268;
            int64_t **l_371 = &l_372;
            int32_t l_421 = 0xE30A0263L;
            int32_t l_422 = (-8L);
            int32_t l_424[6];
            int i;
            for (i = 0; i < 6; i++)
                l_424[i] = 0L;
            for (g_166.f2 = 0; (g_166.f2 < (-30)); g_166.f2 = safe_sub_func_uint64_t_u_u(g_166.f2, 7))
            { 
                int8_t l_340 = (-4L);
                int32_t l_353 = (-4L);
                int32_t l_375 = 3L;
                int32_t l_388 = 2L;
                int32_t l_389 = 3L;
                int32_t l_423 = 0xDCAB2CDCL;
                int32_t l_425 = 0x5614B441L;
            }
        }
        g_451 = (safe_mul_func_uint16_t_u_u((&l_378 != (void*)0), ((0x371C8160CCBE227FLL > ((((safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((*g_333) = ((((l_319 &= (-1L)) , ((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_uint8_t_u((((g_71 != ((g_71 > ((**g_273) , 0x7CFA197C6EF26CA4LL)) != p_60)) , g_63) ^ l_307))) | (**g_367)), (**g_365))) == 7L)) > l_449) != (*g_366))) , p_60), p_60)), (-1L))), l_269)) != g_164.f2) ^ g_161.f3) ^ p_60)) && l_450)));
        for (g_166.f0 = 7; (g_166.f0 == 20); g_166.f0 = safe_add_func_uint32_t_u_u(g_166.f0, 6))
        { 
            p_61 = &g_284[5][0][0];
            g_70[2][0][1] = &g_71;
        }
    }
    (*l_454) = &g_70[1][2][0];
    return p_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_21[i], "g_21[i]", print_hash_value);

    }
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_161.f2, "g_161.f2", print_hash_value);
    transparent_crc(g_161.f4, "g_161.f4", print_hash_value);
    transparent_crc(g_164.f2, "g_164.f2", print_hash_value);
    transparent_crc(g_164.f4, "g_164.f4", print_hash_value);
    transparent_crc(g_166.f2, "g_166.f2", print_hash_value);
    transparent_crc(g_166.f4, "g_166.f4", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_284[i][j][k], "g_284[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_285[i][j][k], "g_285[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_451, "g_451", print_hash_value);
    transparent_crc(g_474, "g_474", print_hash_value);
    transparent_crc(g_514, "g_514", print_hash_value);
    transparent_crc(g_621, "g_621", print_hash_value);
    transparent_crc(g_668.f0, "g_668.f0", print_hash_value);
    transparent_crc(g_668.f2, "g_668.f2", print_hash_value);
    transparent_crc(g_668.f3, "g_668.f3", print_hash_value);
    transparent_crc(g_668.f4, "g_668.f4", print_hash_value);
    transparent_crc(g_926, "g_926", print_hash_value);
    transparent_crc(g_1059, "g_1059", print_hash_value);
    transparent_crc(g_1123, "g_1123", print_hash_value);
    transparent_crc(g_1201, "g_1201", print_hash_value);
    transparent_crc(g_1279, "g_1279", print_hash_value);
    transparent_crc(g_1356, "g_1356", print_hash_value);
    transparent_crc(g_1377.f0, "g_1377.f0", print_hash_value);
    transparent_crc(g_1377.f2, "g_1377.f2", print_hash_value);
    transparent_crc(g_1377.f3, "g_1377.f3", print_hash_value);
    transparent_crc(g_1377.f4, "g_1377.f4", print_hash_value);
    transparent_crc(g_1415.f0, "g_1415.f0", print_hash_value);
    transparent_crc(g_1415.f2, "g_1415.f2", print_hash_value);
    transparent_crc(g_1415.f3, "g_1415.f3", print_hash_value);
    transparent_crc(g_1415.f4, "g_1415.f4", print_hash_value);
    transparent_crc(g_1532, "g_1532", print_hash_value);
    transparent_crc(g_1542, "g_1542", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1580[i], "g_1580[i]", print_hash_value);

    }
    transparent_crc(g_1744, "g_1744", print_hash_value);
    transparent_crc(g_1788, "g_1788", print_hash_value);
    transparent_crc(g_1831, "g_1831", print_hash_value);
    transparent_crc(g_1855, "g_1855", print_hash_value);
    transparent_crc(g_1996, "g_1996", print_hash_value);
    transparent_crc(g_2005, "g_2005", print_hash_value);
    transparent_crc(g_2008, "g_2008", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2129[i], "g_2129[i]", print_hash_value);

    }
    transparent_crc(g_2252, "g_2252", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
