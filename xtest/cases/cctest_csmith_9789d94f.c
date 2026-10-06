// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9789d94f.c --- cctest case csmith_9789d94f (csmith seed 2542393679)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x64904bfe */
/* @exp_ticks 0x1281 */
/* @sim_err 7.83 */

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

// Options:   -s 2542393679 -o /tmp/csmith_gen_x_ciwesi/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const volatile uint16_t  f0;
   uint32_t  f1;
   int64_t  f2;
   int32_t  f3;
   uint32_t  f4;
};


static int32_t g_2[7] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
static volatile int32_t g_5 = 0xB29949DFL;
static volatile int32_t g_6 = 1L;
static int32_t g_7 = 1L;
static int32_t g_31 = 0x19A6FDD8L;
static int16_t g_33 = 0x6FECL;
static int8_t g_36 = 5L;
static int32_t g_76 = 1L;
static uint64_t g_105 = 0xC34F7C350235B342LL;
static volatile int32_t *g_107[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static volatile int32_t ** volatile g_106 = &g_107[2];
static int8_t g_152 = 0x7DL;
static int64_t g_153 = 1L;
static int64_t g_156 = 0L;
static uint8_t g_158 = 0x76L;
static volatile union U0 g_167[2] = {{65531UL},{65531UL}};
static uint8_t g_189 = 249UL;
static uint32_t g_190 = 0UL;
static uint8_t *g_202 = &g_158;
static volatile uint64_t g_231[3][5] = {{0xFEB15274B8B9B3CDLL,0xFEB15274B8B9B3CDLL,18446744073709551615UL,0xFEB15274B8B9B3CDLL,0xFEB15274B8B9B3CDLL},{9UL,0xFEB15274B8B9B3CDLL,9UL,9UL,0xFEB15274B8B9B3CDLL},{0xFEB15274B8B9B3CDLL,9UL,9UL,0xFEB15274B8B9B3CDLL,9UL}};
static volatile uint64_t *g_230 = &g_231[2][1];
static volatile uint64_t * volatile *g_229 = &g_230;
static int32_t *g_235 = &g_7;
static int32_t **g_234 = &g_235;
static volatile union U0 *g_252[1][4][6] = {{{&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1]},{&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1]},{&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1]},{&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1],&g_167[1]}}};
static volatile union U0 ** volatile g_251 = &g_252[0][3][1];
static union U0 g_270 = {0UL};
static int64_t *g_316 = &g_156;
static int64_t **g_315[1] = {&g_316};
static union U0 g_327 = {7UL};
static int64_t g_334 = 5L;
static uint64_t g_353 = 18446744073709551608UL;
static int8_t g_357 = 0L;
static int8_t g_359 = 7L;
static const union U0 g_361 = {0x6EA2L};
static uint32_t g_389 = 0xB6B6C4DFL;
static union U0 g_451 = {1UL};
static uint16_t g_474 = 6UL;
static int32_t * volatile g_511 = &g_327.f3;
static int32_t * const  volatile g_512 = &g_327.f3;
static int32_t * volatile g_513 = &g_327.f3;
static int32_t * volatile g_514 = &g_451.f3;
static int32_t * volatile g_534 = &g_327.f3;
static uint64_t g_556 = 1UL;
static volatile int32_t ** volatile g_577 = &g_107[1];
static const union U0 *g_638[7][1] = {{&g_451},{&g_451},{&g_451},{&g_451},{&g_451},{&g_451},{&g_451}};
static const union U0 **g_637 = &g_638[2][0];
static const union U0 *** volatile g_636 = &g_637;
static const union U0 *** volatile *g_635[7] = {&g_636,&g_636,&g_636,&g_636,&g_636,&g_636,&g_636};
static volatile union U0 g_681 = {0UL};
static int32_t g_682 = (-3L);
static union U0 *g_697 = &g_270;
static union U0 **g_696 = &g_697;
static union U0 *** volatile g_695[3] = {&g_696,&g_696,&g_696};
static uint16_t g_715 = 0xD9EDL;
static volatile int32_t ** volatile g_743[1] = {(void*)0};
static int32_t g_751 = 0xE564B943L;
static volatile uint32_t g_771 = 0UL;
static int16_t *g_797 = (void*)0;
static int16_t **g_796 = &g_797;
static volatile union U0 g_832 = {1UL};
static volatile int32_t ** volatile g_844 = &g_107[2];
static const int32_t * const g_884 = &g_682;
static const int32_t * const * const g_883 = &g_884;
static const int32_t * const *g_886 = &g_884;
static const int32_t * const ** volatile g_885 = &g_886;
static const int32_t *g_892 = (void*)0;
static const int32_t ** volatile g_891 = &g_892;
static volatile union U0 g_901 = {2UL};
static union U0 g_962 = {0x82F2L};
static uint64_t * volatile ** volatile *g_996 = (void*)0;
static uint64_t * volatile ** volatile * const *g_995 = &g_996;
static volatile union U0 g_1066[3] = {{1UL},{1UL},{1UL}};
static volatile int32_t ** volatile g_1091 = &g_107[1];
static volatile uint32_t g_1109 = 0xC238F78DL;
static uint8_t g_1182 = 0xD3L;
static union U0 ***g_1259[1][1][1] = {{{&g_696}}};
static union U0 ****g_1258[5][1] = {{&g_1259[0][0][0]},{&g_1259[0][0][0]},{&g_1259[0][0][0]},{&g_1259[0][0][0]},{&g_1259[0][0][0]}};
static const uint16_t g_1274 = 65527UL;
static const int8_t * volatile g_1296 = &g_357;
static const int8_t * volatile *g_1295[6] = {&g_1296,&g_1296,&g_1296,&g_1296,&g_1296,&g_1296};
static uint64_t * const g_1321 = &g_353;
static uint64_t * const *g_1320 = &g_1321;
static uint64_t * const **g_1319 = &g_1320;
static uint64_t * const ***g_1318 = &g_1319;
static int16_t ***g_1334 = &g_796;
static int16_t * const *g_1347 = &g_797;
static int16_t * const **g_1346 = &g_1347;
static int16_t * const ***g_1345 = &g_1346;
static volatile int32_t g_1361 = 0xD7958C1CL;
static volatile int64_t g_1367[4] = {0x4157371E5F7E0DB9LL,0x4157371E5F7E0DB9LL,0x4157371E5F7E0DB9LL,0x4157371E5F7E0DB9LL};
static union U0 g_1421[1][1][6] = {{{{0x5B24L},{0x0A95L},{0x5B24L},{0x5B24L},{0x0A95L},{0x5B24L}}}};
static const uint32_t g_1443 = 0UL;
static const int32_t ** volatile g_1487 = &g_892;
static volatile int64_t g_1511 = 4L;
static uint16_t g_1546 = 0xC018L;
static const int32_t * const *g_1561[3][7][4] = {{{&g_892,&g_892,&g_884,(void*)0},{&g_884,(void*)0,&g_884,&g_892},{&g_884,&g_884,&g_892,&g_884},{&g_884,&g_884,&g_884,&g_892},{&g_884,(void*)0,&g_884,(void*)0},{(void*)0,&g_892,&g_884,&g_884},{&g_884,(void*)0,&g_884,&g_884}},{{(void*)0,(void*)0,(void*)0,&g_892},{&g_884,&g_892,&g_892,&g_892},{&g_892,&g_884,(void*)0,&g_892},{&g_884,&g_892,(void*)0,&g_884},{&g_892,(void*)0,&g_892,&g_892},{&g_884,(void*)0,(void*)0,&g_892},{(void*)0,&g_892,&g_884,&g_892}},{{&g_884,&g_884,&g_884,&g_884},{(void*)0,&g_892,&g_884,(void*)0},{&g_884,&g_884,&g_884,(void*)0},{&g_884,&g_884,&g_892,(void*)0},{&g_884,&g_884,&g_884,(void*)0},{&g_884,&g_892,&g_884,&g_884},{&g_892,&g_884,&g_884,&g_892}}};
static const int8_t * volatile ** const  volatile g_1581 = (void*)0;
static const int8_t * volatile ** volatile g_1582 = &g_1295[0];
static const int32_t * const **g_1584[7] = {(void*)0,&g_1561[2][3][3],(void*)0,(void*)0,&g_1561[2][3][3],(void*)0,(void*)0};
static const int32_t * const *** volatile g_1583[1][2] = {{&g_1584[4],&g_1584[4]}};
static const int32_t * const *** volatile g_1585 = &g_1584[2];
static volatile union U0 g_1588 = {0UL};
static union U0 g_1655 = {0x1732L};
static int32_t g_1682[2][7] = {{0x39DCE3A1L,0x756C5231L,0x39DCE3A1L,0x39DCE3A1L,0x756C5231L,0x39DCE3A1L,0x39DCE3A1L},{0xEF2DF1D2L,0xEF2DF1D2L,0x9A7D4D82L,0xEF2DF1D2L,0xEF2DF1D2L,0x9A7D4D82L,0xEF2DF1D2L}};
static const int8_t * volatile ** volatile g_1717 = &g_1295[1];
static int32_t g_1722 = 1L;
static int8_t *g_1743[7][4] = {{&g_359,&g_36,&g_152,&g_359},{&g_152,&g_357,&g_152,&g_152},{(void*)0,&g_357,&g_359,&g_359},{&g_357,&g_36,&g_36,&g_357},{&g_152,&g_359,&g_36,&g_152},{&g_357,(void*)0,&g_359,(void*)0},{(void*)0,&g_36,&g_152,(void*)0}};
static int16_t g_1749 = 0x3755L;



static int8_t  func_1(void);
static int32_t  func_10(int16_t  p_11, int8_t  p_12);
static int8_t  func_14(int32_t  p_15, int8_t  p_16, int8_t  p_17);
static uint8_t  func_27(int8_t  p_28);
static const int32_t * const * const  func_66(const int16_t  p_67, int8_t * p_68, int8_t * p_69);
static int8_t * func_73(uint8_t  p_74, uint32_t  p_75);
static uint64_t  func_78(int32_t ** p_79, int32_t ** p_80, uint32_t  p_81);
static int32_t ** func_84(uint32_t  p_85, int16_t * p_86, uint64_t  p_87);




static int8_t  func_1(void)
{ 
    int64_t l_37 = (-9L);
    int8_t *l_897 = (void*)0;
    int32_t l_918 = 0xDE1C5684L;
    int64_t l_919[7] = {0x75870B80BE22313ELL,(-10L),0x75870B80BE22313ELL,0x75870B80BE22313ELL,(-10L),0x75870B80BE22313ELL,(-7L)};
    const int32_t **l_946 = &g_892;
    uint16_t l_949 = 0xBEE6L;
    uint8_t l_965 = 1UL;
    int16_t *l_1005 = &g_33;
    uint32_t *l_1037[2];
    uint64_t l_1040[1][2][3];
    union U0 ***l_1049 = (void*)0;
    union U0 ****l_1048 = &l_1049;
    int64_t l_1106 = 8L;
    int32_t l_1108 = (-1L);
    int16_t l_1157 = 0xD7ABL;
    uint64_t *l_1176[3][7] = {{&l_1040[0][1][0],&g_353,&g_353,&l_1040[0][1][0],&g_105,&g_353,&g_105},{&l_1040[0][1][0],&g_353,&g_353,&l_1040[0][1][0],&g_105,&g_353,&g_105},{&l_1040[0][1][0],&g_353,&g_353,&l_1040[0][1][0],&g_105,&g_353,&g_105}};
    uint64_t **l_1175[4];
    uint64_t ***l_1174 = &l_1175[0];
    uint8_t ** const l_1194 = (void*)0;
    uint8_t ** const *l_1193 = &l_1194;
    uint16_t l_1223 = 0UL;
    int64_t l_1226 = (-6L);
    int16_t ****l_1349 = &g_1334;
    int64_t ***l_1360 = (void*)0;
    uint8_t l_1364[4][4][3] = {{{0xF3L,0xF3L,255UL},{0xA2L,250UL,255UL},{250UL,9UL,0x4CL},{0xA2L,9UL,0UL}},{{0xF3L,250UL,0x4CL},{0xF3L,0xF3L,255UL},{0xA2L,250UL,255UL},{250UL,9UL,0x4CL}},{{0xA2L,9UL,0UL},{0xF3L,250UL,0x4CL},{0xF3L,0xF3L,255UL},{0xA2L,250UL,255UL}},{{250UL,9UL,0x4CL},{0xA2L,9UL,0UL},{0xF3L,250UL,0x4CL},{0xF3L,0xF3L,255UL}}};
    int32_t l_1371 = (-1L);
    int32_t l_1373 = 0xEB858FCCL;
    int32_t l_1376 = (-2L);
    int32_t l_1377 = 3L;
    uint32_t l_1388[6] = {0x58563FECL,0x58563FECL,0x58563FECL,0x58563FECL,0x58563FECL,0x58563FECL};
    uint16_t l_1416 = 0x9C1BL;
    int32_t l_1430[5];
    uint16_t l_1440 = 0xA5D7L;
    uint32_t l_1471 = 0x496BFBD7L;
    uint32_t l_1491 = 1UL;
    int32_t l_1515 = 0x2F3CFF5CL;
    union U0 *l_1654 = &g_1655;
    uint16_t l_1715 = 0x9DCFL;
    int8_t *l_1739 = &g_359;
    uint64_t ** const *l_1758 = &l_1175[0];
    uint64_t ** const **l_1757[6][5] = {{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758},{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758},{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758},{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758},{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758},{&l_1758,&l_1758,&l_1758,&l_1758,&l_1758}};
    uint64_t ** const ***l_1756 = &l_1757[5][2];
    int32_t *l_1759 = &g_7;
    int32_t *l_1762 = &l_1430[0];
    int16_t l_1763 = (-1L);
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1037[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_1040[i][j][k] = 0xE70D9AD59FC2C6A6LL;
        }
    }
    for (i = 0; i < 4; i++)
        l_1175[i] = &l_1176[2][6];
    for (i = 0; i < 5; i++)
        l_1430[i] = 0xFC944AB7L;
    for (g_2[5] = 0; (g_2[5] != 10); g_2[5] = safe_add_func_uint64_t_u_u(g_2[5], 1))
    { 
        int16_t l_26 = 0xD1DCL;
        for (g_7 = 5; (g_7 >= 8); ++g_7)
        { 
            uint8_t l_13 = 1UL;
            int16_t *l_32 = &g_33;
            int64_t l_34 = 0x465EE6D54EC7E318LL;
            int8_t *l_35 = &g_36;
            int32_t l_38 = 0xBE6286C8L;
            int32_t *l_888 = (void*)0;
            int32_t *l_889[2][2];
            int32_t l_890 = 0x90AC80D4L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_889[i][j] = &g_327.f3;
            }
            l_890 &= ((*g_512) = ((func_10(l_13, ((*l_35) = (func_14((((safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(l_26, (func_27(g_5) && func_27(((*l_35) |= (func_27(g_7) & (((*l_32) = 0xF379L) ^ l_34))))))), l_37)), l_13)), l_38)) < 18446744073709551615UL) & l_26), l_26, g_2[5]) > 8UL))) || l_26) > l_37));
            (*g_891) = (**g_885);
        }
    }
    for (g_327.f1 = 2; (g_327.f1 <= 6); g_327.f1 += 1)
    { 
        int i;
        return g_2[g_327.f1];
    }
    return l_1763;
}



static int32_t  func_10(int16_t  p_11, int8_t  p_12)
{ 
    uint32_t l_887 = 0x68792CE3L;
    return l_887;
}



static int8_t  func_14(int32_t  p_15, int8_t  p_16, int8_t  p_17)
{ 
    uint16_t l_63 = 65534UL;
    for (g_36 = (-23); (g_36 >= (-7)); g_36 = safe_add_func_int16_t_s_s(g_36, 2))
    { 
        int32_t l_72[6] = {(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)};
        int i;
        for (p_16 = 25; (p_16 <= (-5)); p_16--)
        { 
            int32_t *l_43 = &g_31;
            (*l_43) &= (-9L);
            (*l_43) &= ((p_17 == g_7) == 0x2E7CL);
        }
        for (g_33 = 0; (g_33 < (-5)); g_33 = safe_sub_func_int8_t_s_s(g_33, 1))
        { 
            int32_t *l_46 = &g_31;
            int32_t *l_47 = (void*)0;
            int32_t *l_48 = &g_31;
            int32_t *l_49 = (void*)0;
            int32_t *l_50 = &g_31;
            int32_t l_51[2][3][3] = {{{(-4L),0x868E0133L,(-1L)},{5L,5L,(-1L)},{0x868E0133L,(-4L),0x16D0046BL}},{{0xF90F5F2FL,5L,0xF90F5F2FL},{0xF90F5F2FL,0x868E0133L,5L},{0x868E0133L,0xF90F5F2FL,0xF90F5F2FL}}};
            int32_t *l_52 = (void*)0;
            int32_t *l_53 = &l_51[1][0][0];
            int32_t *l_54 = &l_51[1][0][0];
            int32_t *l_55 = &l_51[1][0][0];
            int32_t *l_56 = (void*)0;
            int32_t *l_57 = &g_31;
            int32_t *l_58 = (void*)0;
            int32_t *l_59 = &l_51[1][2][2];
            int32_t *l_60 = (void*)0;
            int32_t *l_61 = &l_51[1][0][0];
            int32_t *l_62[6][2][5] = {{{&l_51[1][0][0],&l_51[0][1][2],&g_2[2],&l_51[1][0][0],&g_31},{&g_7,&g_31,&g_2[2],&g_7,(void*)0}},{{&l_51[1][0][0],&g_2[5],&g_2[5],&l_51[1][0][0],(void*)0},{&g_7,&g_31,&g_2[1],&g_7,(void*)0}},{{&l_51[1][0][1],&l_51[0][1][2],&g_2[5],&l_51[1][0][1],&g_31},{&g_7,&g_2[2],&g_2[2],&g_7,&l_51[1][2][1]}},{{&l_51[1][0][0],&l_51[0][1][2],&g_2[2],&l_51[1][0][0],&g_31},{&g_7,&g_31,&g_2[2],&g_7,(void*)0}},{{&l_51[1][0][0],&g_2[5],&g_2[5],&l_51[1][0][0],(void*)0},{&g_7,&g_31,&g_2[1],&g_7,(void*)0}},{{&l_51[1][0][1],&l_51[0][1][2],&g_2[5],&l_51[1][0][1],&g_31},{&g_7,&g_2[2],&g_2[2],&g_7,&l_51[1][2][1]}}};
            int i, j, k;
            ++l_63;
            return p_17;
        }
    }
    return p_15;
}



static uint8_t  func_27(int8_t  p_28)
{ 
    int8_t l_29 = (-1L);
    int32_t *l_30 = &g_31;
    (*l_30) |= l_29;
    return p_28;
}



static const int32_t * const * const  func_66(const int16_t  p_67, int8_t * p_68, int8_t * p_69)
{ 
    const int32_t * const l_882 = &g_76;
    const int32_t * const * const l_881[2] = {&l_882,&l_882};
    int i;
    return g_883;
}



static int8_t * func_73(uint8_t  p_74, uint32_t  p_75)
{ 
    int32_t *l_83 = &g_2[5];
    int32_t **l_82 = &l_83;
    int8_t *l_99 = (void*)0;
    int32_t l_100 = 0L;
    int32_t *l_711 = &g_327.f3;
    int32_t *l_712 = &g_270.f3;
    int32_t *l_713 = &g_270.f3;
    int32_t *l_714[1][7][4] = {{{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31},{&g_76,&g_31,&g_76,&g_31}}};
    uint8_t l_739 = 0x6FL;
    volatile int32_t *l_744 = &g_681.f3;
    uint8_t **l_788 = &g_202;
    uint8_t ***l_787[4][3] = {{(void*)0,(void*)0,(void*)0},{&l_788,&l_788,&l_788},{(void*)0,(void*)0,(void*)0},{&l_788,&l_788,&l_788}};
    const int16_t *l_800 = &g_33;
    const int16_t **l_799 = &l_800;
    int32_t l_809 = 0x8AC161F9L;
    int32_t l_849 = 4L;
    int32_t l_851 = 0xF98B3AF1L;
    uint32_t l_860[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_860[i] = 18446744073709551615UL;
    g_715 |= ((!func_78(l_82, func_84(p_74, &g_33, ((p_74 ^ ((*l_83) , (+(!(l_100 |= (safe_rshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((0x33L != (!(safe_sub_func_uint16_t_u_u((l_99 == (void*)0), (*l_83))))) == g_2[1]), g_33)), (**l_82))) & g_2[5]), g_33))))))) , (*l_83))), g_357)) != g_76);
    for (p_74 = 0; (p_74 < 32); ++p_74)
    { 
        uint32_t l_718 = 0xD6348B6FL;
        l_718--;
        (*l_712) = (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(p_74, 1)), l_718));
    }
    for (g_270.f3 = 2; (g_270.f3 >= 0); g_270.f3 -= 1)
    { 
        int32_t l_731 = 0x83DFE418L;
        int8_t *l_742 = &g_152;
        union U0 **l_749 = &g_697;
        int32_t l_769 = 0L;
        int32_t l_770 = (-2L);
        uint64_t *l_782[2][6] = {{&g_556,&g_556,&g_105,&g_556,&g_556,&g_105},{&g_556,&g_556,&g_105,&g_556,&g_556,&g_105}};
        uint64_t **l_781 = &l_782[0][4];
        union U0 *** const l_840 = &l_749;
        uint32_t l_843 = 0x268E475EL;
        int32_t l_858 = 0L;
        int32_t l_859 = 0x2556D6F9L;
        int i, j;
        (*l_711) = (65535UL || 1UL);
        for (g_33 = 0; (g_33 <= 2); g_33 += 1)
        { 
            uint64_t *l_727 = &g_105;
            uint32_t *l_736 = (void*)0;
            uint32_t *l_737 = &g_327.f1;
            int32_t l_738 = (-8L);
            int32_t *l_741 = &g_327.f3;
            int32_t l_754 = 0x1B1DD8FFL;
            int32_t l_755 = 0x0769D131L;
            int32_t l_756 = (-6L);
            int32_t l_760 = 0xE8ADAF86L;
            int32_t l_763 = 0x42A01BC8L;
            int32_t l_765 = 0xC59AEA2AL;
            int32_t l_768[6][1][1] = {{{(-1L)}},{{(-3L)}},{{(-1L)}},{{(-3L)}},{{(-1L)}},{{(-3L)}}};
            uint8_t **l_786 = &g_202;
            uint8_t ***l_785 = &l_786;
            int i, j, k;
            if ((safe_div_func_uint64_t_u_u(((8L < (((((*l_727) = 0x9E7DB060DDD778DELL) ^ ((safe_lshift_func_uint16_t_u_u(((p_74 ^ ((*l_737) |= (!(l_731 & (4294967291UL == ((safe_mul_func_int8_t_s_s(0L, g_270.f0)) & 0xAAL)))))) & l_738), g_36)) <= l_738)) ^ l_739) & l_738)) == (-1L)), l_738)))
            { 
                int32_t *l_740 = &g_327.f3;
                l_741 = l_740;
            }
            else
            { 
                for (l_739 = 0; l_739 < 3; l_739 += 1)
                {
                    for (g_158 = 0; g_158 < 5; g_158 += 1)
                    {
                        g_231[l_739][g_158] = 6UL;
                    }
                }
                return l_742;
            }
            for (g_451.f1 = 0; (g_451.f1 <= 2); g_451.f1 += 1)
            { 
                int32_t *l_750 = &g_751;
                int32_t l_752 = 0x1EE56E05L;
                int32_t l_758 = 0x079C2A00L;
                int32_t l_759 = 0x14999B25L;
                int32_t l_761 = 0x1266E0CBL;
                int32_t l_762 = 0xF266925EL;
                int32_t l_766 = 7L;
                int32_t l_767[7][5] = {{0L,7L,1L,7L,0L},{1L,0x86BC8210L,0x86BC8210L,1L,0xC0EC810FL},{(-1L),7L,(-1L),0xE9D5660EL,(-1L)},{1L,1L,0x77A8206BL,0x86BC8210L,0xC0EC810FL},{0L,0xE9D5660EL,1L,0xE9D5660EL,0L},{0xC0EC810FL,0x86BC8210L,0x77A8206BL,1L,1L},{(-1L),0xE9D5660EL,(-1L),7L,(-1L)}};
                int8_t *l_774 = &g_36;
                int i, j;
                l_744 = (*g_106);
                if ((((*l_750) |= ((safe_rshift_func_int16_t_s_u(g_556, 10)) && (safe_rshift_func_uint16_t_u_s(6UL, (((*l_741) = p_74) < ((((l_731 , l_749) == (void*)0) & p_75) >= 4L)))))) , (**l_82)))
                { 
                    int8_t l_753[7][7][3] = {{{0x79L,0xBFL,1L},{0x66L,0x89L,(-9L)},{0xCFL,0xCFL,1L},{0x4CL,(-9L),0xF0L},{0xD6L,0x99L,0x79L},{1L,(-1L),(-7L)},{0xA9L,0xD6L,0x79L}},{{(-1L),0L,0xF0L},{0x5FL,(-10L),1L},{0xBFL,0x6AL,(-9L)},{1L,0L,1L},{4L,(-6L),6L},{1L,0L,0x89L},{0x8DL,0x66L,0x23L}},{{1L,3L,0x84L},{0L,0L,0x95L},{0L,(-1L),0x8DL},{1L,1L,(-1L)},{0x8DL,0x5FL,0x2DL},{1L,1L,0L},{4L,0x88L,1L}},{{1L,0L,0L},{0xBFL,0L,0x5FL},{0x5FL,(-1L),0x88L},{(-1L),0x23L,3L},{0xA9L,0xF0L,1L},{1L,0x23L,0xA9L},{0xD6L,(-1L),1L}},{{0x4CL,0L,(-10L)},{0xCFL,0L,0L},{0x66L,0x88L,0x4CL},{0x79L,1L,1L},{(-5L),(-1L),0x4CL},{0x84L,(-6L),0xB5L},{1L,1L,0x88L}},{{0x86L,(-7L),0x88L},{9L,0x89L,0xB5L},{0x79L,4L,0x4CL},{0L,(-1L),0x95L},{0x99L,0x86L,0x89L},{0x89L,3L,(-7L)},{1L,(-3L),1L}},{{0x23L,1L,(-1L)},{(-7L),(-5L),0x8AL},{0L,1L,0x79L},{0L,0x23L,0x89L},{0L,1L,4L},{(-7L),0x66L,(-1L)},{0x23L,(-9L),0x5BL}}};
                    int32_t l_757 = 2L;
                    int32_t l_764[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_764[i] = 0xF9853E28L;
                    --g_771;
                    if ((*l_713))
                        continue;
                    (*g_234) = &l_763;
                }
                else
                { 
                    return l_774;
                }
            }
            l_731 &= ((g_359 = (p_74 == ((safe_lshift_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((0x9BL | p_75), (safe_mod_func_int64_t_s_s((((&g_230 != l_781) && ((((*l_83) && (safe_rshift_func_uint16_t_u_s(g_36, 14))) , l_785) == l_787[0][1])) , (*g_316)), 0x29C2166D9C78AE8BLL)))) | p_75), l_769)) != (*l_741)))) && (*l_741));
        }
        for (g_359 = 2; (g_359 >= 0); g_359 -= 1)
        { 
            uint16_t l_793 = 1UL;
            int16_t ***l_798[4] = {&g_796,&g_796,&g_796,&g_796};
            int64_t *l_804 = &g_327.f2;
            int64_t *l_805 = (void*)0;
            int64_t *l_806 = (void*)0;
            int64_t *l_807 = &g_327.f2;
            int64_t *l_808 = &g_153;
            uint64_t ***l_810[2][4][2] = {{{&l_781,&l_781},{&l_781,&l_781},{&l_781,&l_781},{&l_781,&l_781}},{{&l_781,&l_781},{&l_781,&l_781},{&l_781,&l_781},{&l_781,&l_781}}};
            int32_t l_819 = 0L;
            const uint8_t * const l_829[3][6][2] = {{{&g_158,&g_158},{&l_739,&g_158},{(void*)0,&g_158},{(void*)0,&g_158},{&l_739,&g_158},{&g_158,&l_739}},{{&g_189,&g_189},{&g_189,&g_158},{&g_158,&l_739},{&g_158,&g_189},{&g_158,&l_739},{&g_189,&l_739}},{{&g_158,&g_189},{&g_158,&l_739},{&g_158,&g_158},{&g_189,&g_189},{&g_189,&l_739},{&g_158,&g_158}}};
            const uint8_t * const *l_828 = &l_829[1][3][0];
            int32_t l_854 = 0xCEA655EEL;
            int32_t l_856 = 0x6E009DD3L;
            int32_t l_857 = 0L;
            uint16_t l_878[3][7][2] = {{{65535UL,0xE8CDL},{7UL,65535UL},{0x8271L,0x8271L},{0x8271L,65535UL},{7UL,0xE8CDL},{65535UL,0xE8CDL},{7UL,65535UL}},{{0x8271L,0x8271L},{0x8271L,65535UL},{7UL,0xE8CDL},{65535UL,0xE8CDL},{7UL,65535UL},{0x8271L,0x8271L},{0x8271L,65535UL}},{{7UL,0xE8CDL},{65535UL,0xE8CDL},{7UL,65535UL},{0x8271L,0x8271L},{0x8271L,65535UL},{7UL,0xE8CDL},{65535UL,0xE8CDL}}};
            int i, j, k;
        }
    }
    (*l_711) = (safe_rshift_func_uint16_t_u_s(65534UL, 13));
    return &g_359;
}



static uint64_t  func_78(int32_t ** p_79, int32_t ** p_80, uint32_t  p_81)
{ 
    int64_t **l_465 = &g_316;
    int64_t ***l_466[5];
    int64_t **l_467 = &g_316;
    int32_t l_472 = 0x34E24FD4L;
    uint16_t *l_473 = &g_474;
    int32_t l_477[5][2][7] = {{{0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL},{0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L}},{{0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL},{0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L}},{{0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL},{0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L}},{{0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL},{0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L}},{{0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL,0x98C3E605L,0x9A7C559FL},{0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L,0x6C0F78F8L}}};
    uint32_t *l_478[1][5][5] = {{{&g_190,&g_190,&g_190,&g_190,&g_190},{&g_327.f4,&g_327.f4,&g_327.f4,&g_327.f4,&g_327.f4},{&g_190,&g_190,&g_190,&g_190,&g_190},{&g_327.f4,&g_327.f4,&g_327.f4,&g_327.f4,&g_327.f4},{&g_190,&g_190,&g_190,&g_190,&g_190}}};
    int32_t l_481 = 0L;
    int8_t *l_482[2][4][5] = {{{&g_357,&g_152,&g_152,&g_357,&g_152},{&g_357,&g_357,&g_357,&g_357,&g_36},{&g_357,&g_152,&g_152,&g_357,&g_152},{&g_357,&g_357,&g_357,&g_357,&g_36}},{{&g_357,&g_152,&g_152,&g_357,&g_152},{&g_357,&g_357,&g_357,&g_357,&g_36},{&g_357,&g_152,&g_152,&g_357,&g_152},{&g_357,&g_357,&g_357,&g_357,&g_36}}};
    int32_t **l_563 = (void*)0;
    uint32_t l_564 = 4294967295UL;
    int64_t l_583 = 1L;
    uint32_t l_584[6] = {0xA160DCCDL,0x362264D4L,0x362264D4L,0xA160DCCDL,0x362264D4L,0x362264D4L};
    uint8_t **l_595 = &g_202;
    uint8_t ** const *l_594 = &l_595;
    int64_t l_612 = (-10L);
    uint32_t l_613 = 18446744073709551614UL;
    uint64_t *l_655 = &g_556;
    uint64_t * const * const l_654 = &l_655;
    union U0 **** const l_661 = (void*)0;
    uint32_t l_690 = 0xB050016AL;
    union U0 *l_694 = &g_270;
    union U0 ** const l_693 = &l_694;
    int8_t l_703 = (-1L);
    int32_t l_704 = 0x1D853C76L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_466[i] = (void*)0;
    if ((safe_unary_minus_func_uint16_t_u((safe_add_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u((*g_202))) & (((((safe_sub_func_int64_t_s_s(p_81, (l_465 == (l_467 = &g_316)))) == (((safe_unary_minus_func_int16_t_s(((((((safe_rshift_func_uint16_t_u_s(((*l_473) = (g_2[5] != (+(l_472 = (*g_316))))), (safe_add_func_uint32_t_u_u((((l_477[2][1][5] = (g_190++)) == p_81) < g_105), g_359)))) != 0x93638109L) || p_81) <= 248UL) < 0x930F35E8L) , 0xE170L))) == p_81) | l_481)) , (void*)0) == l_482[1][3][3]) , l_477[0][1][4])), p_81)))))
    { 
        uint16_t *l_494 = &g_474;
        int32_t l_504 = 0x83F6ED6AL;
        int32_t l_505 = 1L;
        uint8_t l_561 = 247UL;
        int32_t l_582[4];
        int32_t **l_591 = &g_235;
        uint32_t *l_657 = &l_564;
        uint32_t l_658 = 0xBF69285CL;
        int64_t ** const l_664 = &g_316;
        int64_t l_684 = 0xBE9F30989C779059LL;
        uint8_t l_685 = 0x16L;
        int8_t l_688 = 0xCEL;
        int16_t l_689 = 0x8DD3L;
        union U0 ***l_698 = (void*)0;
        union U0 **l_699[2][2];
        int32_t *l_700 = &g_270.f3;
        int32_t *l_701 = &l_505;
        int32_t *l_702[6] = {&g_76,&g_76,&g_76,&g_76,&g_76,&g_76};
        int64_t l_705[4][5] = {{0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL},{0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL},{0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL,0xD47142E91D05FFCFLL},{0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL,0xA0194F416DE43DDALL}};
        uint64_t l_706 = 0x139B934DAEAE7003LL;
        int i, j;
        for (i = 0; i < 4; i++)
            l_582[i] = 0L;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_699[i][j] = &l_694;
        }
        for (g_105 = 0; (g_105 <= 1); g_105 += 1)
        { 
            uint8_t l_486 = 3UL;
            uint64_t ****l_487[2][1];
            int32_t l_507 = 0xF305D6D8L;
            int32_t *l_515 = &l_477[0][1][4];
            union U0 **l_549 = (void*)0;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_487[i][j] = (void*)0;
            }
        }
        if ((((l_563 != p_80) & ((p_81 == l_564) < (safe_rshift_func_int8_t_s_u(((*g_251) != (void*)0), 7)))) > g_153))
        { 
            uint16_t l_570 = 0xFB66L;
            int32_t l_573 = 0x4A330781L;
            for (g_353 = 0; (g_353 != 0); g_353 = safe_add_func_int32_t_s_s(g_353, 9))
            { 
                int32_t *l_569[3];
                uint8_t l_574 = 1UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_569[i] = (void*)0;
                ++l_570;
                --l_574;
                (*g_577) = (*g_106);
            }
            (*g_234) = (*g_234);
            l_505 ^= (~0x3897L);
            return (**g_229);
        }
        else
        { 
            int32_t *l_579 = (void*)0;
            int32_t *l_580 = &l_504;
            int32_t *l_581[7] = {(void*)0,(void*)0,&g_76,(void*)0,(void*)0,&g_76,(void*)0};
            uint16_t *l_656 = (void*)0;
            int i;
            ++l_584[0];
            for (g_189 = 25; (g_189 >= 51); ++g_189)
            { 
                volatile union U0 ** volatile *l_590 = &g_251;
                volatile union U0 ** volatile **l_589 = &l_590;
                volatile int32_t **l_592 = &g_107[2];
                uint8_t ** const *l_593 = (void*)0;
                (*l_589) = &g_251;
                l_591 = (void*)0;
                (*l_592) = (*g_106);
                for (g_158 = 0; g_158 < 4; g_158 += 1)
                {
                    l_582[g_158] = 0x375A92C4L;
                }
                l_594 = l_593;
            }
            for (g_189 = (-27); (g_189 < 10); g_189 = safe_add_func_int16_t_s_s(g_189, 7))
            { 
                int32_t l_601[4][7][3] = {{{0L,0xEA4B3E93L,(-2L)},{(-1L),0x2E9CB8CFL,0x00288732L},{0x45120C10L,0L,(-2L)},{(-2L),7L,0L},{0x7E02B9F2L,0xF85A36A3L,0L},{0x352FBD0FL,0xA875E19EL,0x9ECF8C79L},{(-2L),0x7B4F2499L,1L}},{{1L,0L,5L},{0x6BC878C7L,0L,(-1L)},{0x9ECF8C79L,0x7B4F2499L,0x6BC878C7L},{0xDB7C8F3DL,0xA875E19EL,0xDB7C8F3DL},{0x00288732L,0xF85A36A3L,0xB271F1CEL},{0x05CE4D5BL,7L,1L},{7L,0L,(-1L)}},{{0xEA4B3E93L,0x2E9CB8CFL,0xF85A36A3L},{7L,0xEA4B3E93L,0x7B4F2499L},{0x05CE4D5BL,0xDB7C8F3DL,1L},{0x00288732L,1L,0x0C57FE6AL},{0xDB7C8F3DL,0xB304A50BL,0L},{0x9ECF8C79L,0L,(-7L)},{(-2L),0xB304A50BL,(-7L)}},{{0x004E5E62L,0x0C57FE6AL,0xF85A36A3L},{0L,1L,1L},{0xB271F1CEL,(-2L),0x004E5E62L},{0xB304A50BL,(-4L),0L},{7L,1L,(-1L)},{0xA875E19EL,0L,0x45120C10L},{1L,1L,(-2L)}}};
                int32_t l_604 = 1L;
                int32_t l_605 = (-6L);
                int32_t l_606 = 2L;
                int32_t l_607 = (-1L);
                int8_t l_608[4][6][6] = {{{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L},{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L}},{{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L},{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L}},{{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L},{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L}},{{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L},{(-1L),9L,9L,(-1L),1L,0x3CL},{0xE9L,9L,1L,0xE9L,1L,9L},{0xB2L,9L,0x3CL,0xB2L,1L,1L}}};
                int32_t l_611[5] = {8L,8L,8L,8L,8L};
                const uint8_t **l_674 = (void*)0;
                int i, j, k;
                l_582[2] ^= (*l_580);
                for (g_451.f4 = 0; (g_451.f4 < 10); g_451.f4++)
                { 
                    int8_t l_600 = 0x11L;
                    int32_t l_602 = (-1L);
                    int32_t l_603 = 0x01B421DCL;
                    int32_t l_609 = (-1L);
                    int32_t l_610[6] = {(-3L),(-3L),0xB7EBF060L,(-3L),(-3L),0xB7EBF060L};
                    int i;
                    l_613--;
                    (*l_580) &= ((safe_lshift_func_int16_t_s_s(((~p_81) <= (p_81 >= (((safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_601[1][4][2], ((p_81 <= p_81) >= ((safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((g_635[1] == (void*)0), p_81)), g_76)) , g_158), p_81)), (**p_80))) | p_81)))), 1UL)), p_81)) == (*g_202)) , l_610[1]))), 6)) >= 65531UL);
                    return (*g_230);
                }
                for (g_33 = 0; (g_33 == (-18)); g_33--)
                { 
                    (*l_580) = (safe_div_func_int64_t_s_s((p_81 , (safe_div_func_uint16_t_u_u(((~0x284C97AB2C5F92D5LL) , (p_81 , p_81)), (safe_rshift_func_int16_t_s_s((((g_31 ^ (((((safe_sub_func_uint64_t_u_u((p_81 < (safe_rshift_func_uint16_t_u_u(g_556, g_158))), 0UL)) , l_654) != (void*)0) >= 1UL) >= 0xE94F61CEL)) , p_81) && 0xDCE72DFB2EEA22F1LL), g_105))))), (-7L)));
                    (*l_580) = ((((p_81 ^ ((*l_655) |= ((void*)0 != l_482[1][3][3]))) == ((void*)0 == l_656)) <= ((l_657 != (void*)0) == (*l_580))) >= g_231[2][1]);
                    if (l_658)
                        continue;
                }
                if ((safe_add_func_uint8_t_u_u(((void*)0 != l_661), ((safe_div_func_uint64_t_u_u((l_608[3][3][0] != ((**l_465) = (g_7 | (((void*)0 == l_664) > 4294967286UL)))), l_608[3][3][2])) <= 3UL))))
                { 
                    return (*g_230);
                }
                else
                { 
                    int32_t l_670 = 0L;
                    int8_t l_671 = 1L;
                    int32_t l_683 = 1L;
                    l_683 ^= (safe_mod_func_int32_t_s_s(((((safe_unary_minus_func_int64_t_s((safe_sub_func_uint64_t_u_u(((*l_580) & ((l_671 |= l_670) & (((safe_rshift_func_int16_t_s_u(((&g_202 != l_674) > ((p_81 < (safe_lshift_func_uint8_t_u_s(((**l_595)++), g_451.f1))) || (safe_mod_func_uint8_t_u_u(((g_681 , (*g_202)) != (*g_202)), g_682)))), 9)) || p_81) , (*g_514)))), g_152)))) , (-9L)) , p_81) & 0x7AL), g_359));
                    if ((**p_79))
                        break;
                }
                --l_685;
            }
            --l_690;
        }
lbl_709:
        l_699[0][0] = l_693;
        l_706--;
        if (g_31)
            goto lbl_709;
    }
    else
    { 
        int16_t l_710[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_710[i][j] = 1L;
        }
        return l_710[1][0];
    }
    return p_81;
}



static int32_t ** func_84(uint32_t  p_85, int16_t * p_86, uint64_t  p_87)
{ 
    uint32_t l_101[5][7][4] = {{{0xB82DDC79L,0xA9B06ECFL,0x5BCAFB9BL,1UL},{4294967295UL,0x97B3892EL,4294967295UL,0x5BCAFB9BL},{0x5BCAFB9BL,0x97B3892EL,0x5BCAFB9BL,5UL},{4294967291UL,1UL,4294967291UL,0UL},{0x6A56D104L,0x5BCAFB9BL,4294967295UL,0x97B3892EL},{0xB82DDC79L,0x6A56D104L,0UL,0x5BCAFB9BL},{5UL,1UL,0UL,4294967295UL}},{{0xB82DDC79L,4294967295UL,4294967295UL,0xB82DDC79L},{0x6A56D104L,5UL,4294967291UL,0x54F43723L},{4294967291UL,0x54F43723L,0x5BCAFB9BL,1UL},{1UL,0x9CDEE7B0L,0x977603CCL,1UL},{0x97B3892EL,0x54F43723L,1UL,0x54F43723L},{0UL,5UL,1UL,0xB82DDC79L},{0x5BCAFB9BL,4294967295UL,0x97B3892EL,4294967295UL}},{{0x9CDEE7B0L,1UL,4294967295UL,0x5BCAFB9BL},{0x9CDEE7B0L,0x6A56D104L,0x97B3892EL,0x97B3892EL},{0x5BCAFB9BL,0x5BCAFB9BL,1UL,0UL},{0UL,1UL,1UL,5UL},{0x97B3892EL,4294967291UL,0x977603CCL,1UL},{1UL,4294967291UL,0x5BCAFB9BL,5UL},{4294967291UL,1UL,4294967291UL,0UL}},{{0x6A56D104L,0x5BCAFB9BL,4294967295UL,0x97B3892EL},{0xB82DDC79L,0x6A56D104L,0UL,0x5BCAFB9BL},{5UL,1UL,0UL,4294967295UL},{0xB82DDC79L,4294967295UL,4294967295UL,0xB82DDC79L},{0x6A56D104L,5UL,4294967291UL,0x54F43723L},{4294967291UL,0x54F43723L,0x5BCAFB9BL,1UL},{1UL,0x9CDEE7B0L,0x977603CCL,1UL}},{{0x97B3892EL,0x54F43723L,1UL,0x54F43723L},{0UL,5UL,1UL,0xB82DDC79L},{0x5BCAFB9BL,4294967295UL,0x97B3892EL,4294967295UL},{0x9CDEE7B0L,1UL,4294967295UL,0x5BCAFB9BL},{0x9CDEE7B0L,0x6A56D104L,0x97B3892EL,0x97B3892EL},{0x5BCAFB9BL,0x5BCAFB9BL,1UL,0UL},{0UL,1UL,1UL,5UL}}};
    int32_t l_118 = 0x0ED9ABD1L;
    int32_t l_120 = 0xC037E6EFL;
    int32_t l_121 = 0x26A37704L;
    int32_t l_122 = 0x5ED1F7F3L;
    int32_t l_123 = 0x16B2CFE5L;
    int32_t l_124 = 1L;
    int32_t l_125 = (-5L);
    int32_t *l_144 = &l_121;
    int32_t **l_143 = &l_144;
    uint64_t l_216 = 0x64252A57B08C67EBLL;
    int16_t *l_227[7] = {&g_33,&g_33,&g_33,&g_33,&g_33,&g_33,&g_33};
    int64_t **l_314[3];
    uint8_t l_352 = 0x30L;
    uint32_t l_416 = 0x07C0E7D8L;
    int32_t l_427 = 0xE2940D69L;
    const union U0 *l_453 = &g_270;
    uint32_t *l_454 = &l_416;
    int32_t *l_455[1][7][5] = {{{&l_121,&g_31,&l_121,&l_427,&l_427},{&g_7,&g_31,&g_7,&l_124,&g_31},{&l_427,&l_122,&l_124,&l_427,&l_124},{&l_427,&l_427,&l_121,&g_31,&l_121},{&g_7,&l_121,&l_124,&l_124,&l_121},{&l_121,&l_122,&g_7,&l_121,&l_124},{&g_31,&l_121,&l_121,&l_121,&g_31}}};
    uint16_t l_456[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_314[i] = (void*)0;
    for (p_87 = 0; (p_87 <= 3); p_87 += 1)
    { 
        uint64_t *l_104 = &g_105;
        int32_t *l_108 = &g_76;
        int32_t *l_109 = &g_76;
        int32_t *l_110 = &g_76;
        int32_t *l_111 = &g_76;
        int32_t *l_112 = &g_76;
        int32_t *l_113 = &g_76;
        int32_t l_114 = (-8L);
        int32_t *l_115 = &g_76;
        int32_t *l_116 = &l_114;
        int32_t *l_117 = &l_114;
        int32_t *l_119[7][3] = {{&g_2[2],&g_2[2],&g_76},{&g_2[5],&g_76,&g_76},{&g_76,&g_2[2],&g_31},{&g_2[5],&g_76,&g_2[5]},{&g_76,&g_7,&g_2[2]},{&g_76,&g_76,&g_2[5]},{&g_31,&g_7,&g_7}};
        uint16_t l_126[7] = {5UL,5UL,5UL,5UL,5UL,5UL,5UL};
        int64_t l_203[5];
        int32_t **l_281 = &l_119[0][1];
        uint8_t **l_388 = &g_202;
        const union U0 *l_409 = (void*)0;
        const union U0 **l_408 = &l_409;
        int i, j;
        for (i = 0; i < 5; i++)
            l_203[i] = 0x04BA8154FD2FE451LL;
        (*g_106) = (((*l_104) |= (safe_mod_func_uint16_t_u_u(p_85, 0x6502L))) , &g_5);
        --l_126[0];
        for (l_114 = 0; (l_114 <= 3); l_114 += 1)
        { 
            const int8_t l_149 = (-1L);
            int8_t *l_150 = (void*)0;
            int8_t *l_151 = &g_152;
            int32_t *l_154[3];
            int64_t *l_155 = (void*)0;
            uint8_t *l_157 = &g_158;
            int16_t l_168 = 0x744FL;
            const uint32_t l_183 = 1UL;
            uint32_t *l_244 = &g_190;
            int16_t **l_297 = &l_227[1];
            uint8_t l_333[7][2] = {{0x98L,249UL},{249UL,249UL},{249UL,249UL},{0x98L,1UL},{249UL,1UL},{0x98L,249UL},{249UL,249UL}};
            uint32_t l_428 = 0x1DC41066L;
            uint32_t l_431 = 0x5FD00DFEL;
            uint8_t l_449 = 0x6BL;
            union U0 *l_450 = &g_451;
            int i, j;
            for (i = 0; i < 3; i++)
                l_154[i] = (void*)0;
        }
    }
    (*l_144) = (((&p_87 != (*g_229)) | ((((void*)0 == l_453) , ((*l_454) = (((0x0DA6L >= (l_314[1] != l_314[1])) || g_2[5]) <= (*l_144)))) ^ 0xFB07FBAFL)) || g_334);
    l_456[2]--;
    return &g_235;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_167[i].f0, "g_167[i].f0", print_hash_value);

    }
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_231[i][j], "g_231[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_270.f0, "g_270.f0", print_hash_value);
    transparent_crc(g_327.f0, "g_327.f0", print_hash_value);
    transparent_crc(g_327.f1, "g_327.f1", print_hash_value);
    transparent_crc(g_327.f3, "g_327.f3", print_hash_value);
    transparent_crc(g_327.f4, "g_327.f4", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_359, "g_359", print_hash_value);
    transparent_crc(g_361.f0, "g_361.f0", print_hash_value);
    transparent_crc(g_389, "g_389", print_hash_value);
    transparent_crc(g_451.f0, "g_451.f0", print_hash_value);
    transparent_crc(g_474, "g_474", print_hash_value);
    transparent_crc(g_556, "g_556", print_hash_value);
    transparent_crc(g_681.f0, "g_681.f0", print_hash_value);
    transparent_crc(g_682, "g_682", print_hash_value);
    transparent_crc(g_715, "g_715", print_hash_value);
    transparent_crc(g_751, "g_751", print_hash_value);
    transparent_crc(g_771, "g_771", print_hash_value);
    transparent_crc(g_832.f0, "g_832.f0", print_hash_value);
    transparent_crc(g_901.f0, "g_901.f0", print_hash_value);
    transparent_crc(g_962.f0, "g_962.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1066[i].f0, "g_1066[i].f0", print_hash_value);

    }
    transparent_crc(g_1109, "g_1109", print_hash_value);
    transparent_crc(g_1182, "g_1182", print_hash_value);
    transparent_crc(g_1274, "g_1274", print_hash_value);
    transparent_crc(g_1361, "g_1361", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1367[i], "g_1367[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1421[i][j][k].f0, "g_1421[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_1443, "g_1443", print_hash_value);
    transparent_crc(g_1511, "g_1511", print_hash_value);
    transparent_crc(g_1546, "g_1546", print_hash_value);
    transparent_crc(g_1588.f0, "g_1588.f0", print_hash_value);
    transparent_crc(g_1655.f0, "g_1655.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1682[i][j], "g_1682[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1722, "g_1722", print_hash_value);
    transparent_crc(g_1749, "g_1749", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
