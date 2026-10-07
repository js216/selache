// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f1cbf215.c --- cctest case csmith_f1cbf215 (csmith seed 4056674837)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5f56b01b */
/* @exp_ticks 0x9141 */
/* @sim_err 17670 */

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

// Options:   -s 4056674837 -o /tmp/csmith_gen_ymil_lpf/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const volatile uint32_t  f0;
   uint16_t  f1;
   int32_t  f2;
};

union U1 {
   int8_t * f0;
   int8_t  f1;
};


static uint8_t g_17 = 0xA3L;
static int16_t g_39 = 0x5257L;
static int64_t g_45 = 0xFCC86F80366E5232LL;
static uint64_t g_46 = 0x6200D40A7FCC65ADLL;
static int8_t g_52 = 0xCBL;
static int8_t *g_51 = &g_52;
static int8_t **g_50 = &g_51;
static int8_t *** volatile g_53[5] = {&g_50,&g_50,&g_50,&g_50,&g_50};
static int16_t ** volatile g_57 = (void*)0;
static int32_t g_60 = (-9L);
static int32_t *g_59 = &g_60;
static uint32_t g_64 = 0x6736FA7AL;
static volatile uint32_t g_78[1] = {0xC48247ADL};
static union U1 g_84 = {0};
static union U0 g_90 = {4294967290UL};
static int32_t g_93 = 1L;
static int32_t * const  volatile g_92 = &g_93;
static int32_t * volatile g_101 = &g_90.f2;
static int16_t g_118 = 0L;
static int64_t g_120 = 0xE6EB9DFCDC455A66LL;
static uint32_t g_167[1] = {4294967286UL};
static int16_t g_180[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static volatile int8_t g_181 = 0xA1L;
static volatile int64_t g_182 = 0xB10BFE3058E34EDFLL;
static int8_t g_183 = 0xF6L;
static volatile int8_t g_184[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static volatile int8_t g_185 = 8L;
static int32_t * volatile g_189[3] = {&g_90.f2,&g_90.f2,&g_90.f2};
static int32_t ** volatile g_241 = &g_59;
static uint16_t g_266 = 0xFAEDL;
static int32_t ** volatile g_273[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t ** volatile g_274[4][3] = {{(void*)0,(void*)0,&g_59},{(void*)0,(void*)0,&g_59},{(void*)0,(void*)0,&g_59},{(void*)0,(void*)0,&g_59}};
static volatile uint32_t g_286 = 0UL;
static union U1 *g_290 = (void*)0;
static union U1 ** volatile g_289[2] = {&g_290,&g_290};
static volatile uint8_t g_315 = 8UL;
static int8_t g_378 = 0xEFL;
static union U0 *g_391 = &g_90;
static union U0 ** volatile g_390 = &g_391;
static uint32_t g_396 = 18446744073709551615UL;
static volatile uint32_t g_406 = 18446744073709551614UL;
static int64_t g_433 = 1L;
static uint32_t g_464 = 3UL;
static const uint16_t *g_471 = &g_266;
static const uint16_t **g_470[1] = {&g_471};
static int16_t ***g_477 = (void*)0;
static int16_t ****g_476[3] = {&g_477,&g_477,&g_477};
static const int64_t *g_488 = (void*)0;
static int32_t ** volatile g_514[4][5] = {{&g_59,&g_59,&g_59,(void*)0,(void*)0},{&g_59,(void*)0,&g_59,&g_59,(void*)0},{(void*)0,&g_59,&g_59,(void*)0,&g_59},{(void*)0,(void*)0,&g_59,(void*)0,(void*)0}};
static int32_t ** volatile g_515 = (void*)0;
static int16_t * const **** volatile g_521 = (void*)0;
static int16_t * const **g_527 = (void*)0;
static int16_t * const ***g_526[2][1] = {{&g_527},{&g_527}};
static int16_t * const **** volatile g_525 = &g_526[1][0];
static int32_t g_559 = 0x6AFB3AA3L;
static uint8_t g_603 = 0x12L;
static int32_t * volatile g_611 = &g_93;
static volatile uint64_t * const  volatile * volatile g_684 = (void*)0;
static uint64_t *g_686 = (void*)0;
static uint64_t * volatile *g_685 = &g_686;
static uint32_t g_687[4] = {0xC556EC91L,0xC556EC91L,0xC556EC91L,0xC556EC91L};
static union U0 g_691 = {0UL};
static int64_t *g_695 = &g_45;
static int64_t **g_694 = &g_695;
static int64_t ***g_693 = &g_694;
static int64_t **** volatile g_692 = &g_693;
static volatile uint16_t g_710 = 65530UL;
static int16_t g_718 = 0L;
static volatile union U0 g_731 = {4294967295UL};
static const int32_t ** volatile g_742 = (void*)0;
static union U0 ** volatile g_744 = (void*)0;
static int32_t * volatile g_772[6] = {&g_93,&g_93,&g_93,&g_93,&g_93,&g_93};
static int32_t * volatile g_773 = &g_93;
static int32_t * volatile g_795[2] = {&g_691.f2,&g_691.f2};
static union U0 g_827 = {0x7EC35540L};
static int32_t * volatile g_838 = &g_691.f2;
static volatile union U1 g_912 = {0};
static volatile int16_t *g_969 = (void*)0;
static volatile int16_t * volatile *g_968 = &g_969;
static int32_t * volatile g_982 = &g_90.f2;
static int32_t * volatile g_983[3] = {&g_827.f2,&g_827.f2,&g_827.f2};
static int32_t * volatile g_984 = &g_90.f2;
static int32_t * volatile g_985 = &g_93;
static volatile int64_t g_992 = 0x61005FC47F8D853CLL;
static uint64_t g_993[1] = {0xE4F07E6C37E4E89FLL};
static volatile uint8_t g_996 = 255UL;
static int32_t * volatile g_1010 = (void*)0;
static int32_t * volatile g_1011 = &g_60;
static int32_t * const  volatile g_1132 = &g_90.f2;
static int32_t * volatile g_1133 = (void*)0;
static uint32_t *g_1152 = (void*)0;
static uint64_t g_1168 = 1UL;
static volatile int64_t *g_1205[4][1][3] = {{{&g_992,&g_992,&g_992}},{{&g_992,&g_992,&g_992}},{{&g_992,&g_992,&g_992}},{{&g_992,&g_992,&g_992}}};
static volatile int64_t ** const g_1204[6][4][7] = {{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]}},{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]}},{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]}},{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]}},{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]}},{{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[2][0][1],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][2],&g_1205[3][0][2],&g_1205[0][0][2],&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],(void*)0,&g_1205[0][0][0],(void*)0,&g_1205[0][0][0]},{&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][0],&g_1205[0][0][2],&g_1205[3][0][2],&g_1205[0][0][2],&g_1205[0][0][0]}}};
static int64_t **** volatile g_1225 = &g_693;
static int32_t g_1227 = (-7L);



static uint16_t  func_1(void);
static uint32_t  func_2(const int8_t  p_3, const int8_t * p_4, uint32_t  p_5, int8_t  p_6);
static const int8_t  func_7(int8_t * p_8, int32_t  p_9, int32_t  p_10);
static int8_t * func_11(int32_t  p_12, int8_t * p_13, int8_t * p_14, const uint32_t  p_15, const uint8_t  p_16);
static union U1  func_18(int8_t * p_19, uint32_t  p_20, int64_t  p_21);
static int8_t * func_22(int8_t * p_23, int8_t * p_24, int8_t * const  p_25);
static int8_t * func_26(int32_t  p_27);
static int8_t ** func_30(int8_t  p_31, uint16_t  p_32, const int32_t  p_33, uint8_t  p_34);




static uint16_t  func_1(void)
{ 
    uint32_t l_28[6][1] = {{0UL},{0x82BDB979L},{0UL},{0x82BDB979L},{0UL},{0x82BDB979L}};
    int8_t * const l_305 = &g_183;
    int8_t *l_980 = &g_183;
    int32_t *l_1226 = &g_1227;
    int i, j;
    (*l_1226) &= (0x3D9532BBL ^ (func_2(func_7(func_11(g_17, (func_18(func_22(func_26(l_28[4][0]), &g_183, l_305), g_17, g_183) , (*g_50)), l_980, l_28[1][0], g_718), l_28[3][0], l_28[4][0]), &g_183, l_28[4][0], l_28[1][0]) , (*g_611)));
    return (*g_471);
}



static uint32_t  func_2(const int8_t  p_3, const int8_t * p_4, uint32_t  p_5, int8_t  p_6)
{ 
    uint16_t l_1189 = 0x7C06L;
    int32_t *l_1197[3][6] = {{&g_827.f2,(void*)0,&g_827.f2,(void*)0,&g_827.f2,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_827.f2,(void*)0,&g_827.f2,(void*)0,&g_827.f2,(void*)0}};
    uint64_t *l_1198 = &g_46;
    union U1 l_1220 = {0};
    int64_t ***l_1224 = &g_694;
    int i, j;
    if ((g_120 & ((*l_1198) &= (((((safe_add_func_uint32_t_u_u((((*g_982) = ((*g_1011) = (safe_add_func_int8_t_s_s((((p_5 || p_3) && p_6) ^ (l_1189 > (safe_unary_minus_func_int64_t_s((safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(g_120, ((*g_773) ^= (((**g_694) = ((safe_lshift_func_int16_t_s_u((l_1189 && l_1189), 9)) & p_3)) ^ p_5)))), p_6)))))), p_5)))) & p_5), p_3)) && p_5) == (*p_4)) , 1L) > 4294967295UL))))
    { 
        const int64_t **l_1206 = &g_488;
        (*g_101) = (~(safe_rshift_func_uint8_t_u_u(((((++(*l_1198)) , g_1204[3][0][6]) == l_1206) | (safe_lshift_func_int16_t_s_s((g_996 >= g_691.f1), p_3))), (+0x181A522BL))));
        for (g_691.f1 = 0; (g_691.f1 <= 2); g_691.f1 += 1)
        { 
            return g_167[0];
        }
    }
    else
    { 
        int8_t *l_1210[1][5][3] = {{{&g_378,&g_378,&g_378},{(void*)0,(void*)0,(void*)0},{&g_378,&g_378,&g_378},{(void*)0,(void*)0,(void*)0},{&g_378,&g_378,&g_378}}};
        uint32_t *l_1211 = &g_464;
        union U0 **l_1212 = &g_391;
        union U0 ***l_1213 = &l_1212;
        int16_t *l_1214 = &g_39;
        int64_t ****l_1216[3][7][6] = {{{(void*)0,&g_693,&g_693,(void*)0,&g_693,&g_693},{&g_693,&g_693,&g_693,(void*)0,&g_693,(void*)0},{&g_693,(void*)0,&g_693,(void*)0,&g_693,&g_693},{&g_693,&g_693,&g_693,&g_693,&g_693,&g_693},{&g_693,&g_693,(void*)0,&g_693,&g_693,(void*)0},{&g_693,(void*)0,&g_693,(void*)0,&g_693,(void*)0},{&g_693,&g_693,&g_693,(void*)0,&g_693,(void*)0}},{{&g_693,(void*)0,(void*)0,(void*)0,(void*)0,&g_693},{(void*)0,(void*)0,&g_693,&g_693,&g_693,&g_693},{&g_693,&g_693,&g_693,&g_693,&g_693,(void*)0},{&g_693,(void*)0,&g_693,&g_693,&g_693,&g_693},{(void*)0,&g_693,&g_693,(void*)0,&g_693,&g_693},{&g_693,&g_693,&g_693,(void*)0,&g_693,(void*)0},{&g_693,(void*)0,&g_693,(void*)0,&g_693,&g_693}},{{&g_693,&g_693,&g_693,&g_693,&g_693,&g_693},{&g_693,&g_693,(void*)0,&g_693,&g_693,(void*)0},{&g_693,(void*)0,&g_693,(void*)0,&g_693,(void*)0},{&g_693,&g_693,&g_693,(void*)0,&g_693,(void*)0},{&g_693,(void*)0,(void*)0,(void*)0,(void*)0,&g_693},{(void*)0,(void*)0,&g_693,&g_693,&g_693,&g_693},{&g_693,&g_693,&g_693,&g_693,&g_693,(void*)0}}};
        int64_t *****l_1215 = &l_1216[2][2][5];
        int64_t *****l_1217 = (void*)0;
        int64_t ****l_1219 = (void*)0;
        int64_t *****l_1218 = &l_1219;
        int32_t l_1221[7];
        union U1 l_1222 = {0};
        int32_t **l_1223 = &g_59;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_1221[i] = 1L;
        (*l_1223) = ((l_1222 , l_1220) , &l_1221[1]);
        (*l_1223) = l_1197[0][2];
    }
    (*g_1225) = l_1224;
    return g_45;
}



static const int8_t  func_7(int8_t * p_8, int32_t  p_9, int32_t  p_10)
{ 
    union U1 l_999 = {0};
    int32_t l_1007 = 0x80F6BA45L;
    union U0 *l_1008[3];
    union U0 **l_1009[4];
    uint32_t *l_1017 = &g_167[0];
    uint32_t **l_1016[6] = {&l_1017,&l_1017,(void*)0,(void*)0,&l_1017,(void*)0};
    int32_t l_1059[2];
    int64_t l_1070 = 0x518FC412DE704E49LL;
    int32_t l_1098 = 0L;
    const int8_t *l_1101 = &g_378;
    int32_t l_1131 = 0x4A4C53F9L;
    uint64_t **l_1181 = &g_686;
    uint64_t ***l_1180 = &l_1181;
    uint64_t *** const *l_1179[3][3][1] = {{{&l_1180},{&l_1180},{&l_1180}},{{&l_1180},{&l_1180},{&l_1180}},{{&l_1180},{&l_1180},{&l_1180}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1008[i] = &g_827;
    for (i = 0; i < 4; i++)
        l_1009[i] = &l_1008[2];
    for (i = 0; i < 2; i++)
        l_1059[i] = 0x2DC9391BL;
lbl_1102:
    (*g_982) = (l_999 , (((safe_unary_minus_func_uint16_t_u((safe_mul_func_int16_t_s_s(p_10, 65533UL)))) | (p_9 & (&l_999 != (((((g_731.f2 , (safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s(p_10, l_1007)) && p_9), 1L))) && l_1007) || (***g_693)) ^ (*g_471)) , (void*)0)))) <= l_1007));
    (*g_390) = l_1008[1];
lbl_1160:
    (*g_1011) = p_10;
    for (g_60 = (-7); (g_60 >= (-3)); g_60++)
    { 
        int32_t l_1048 = 0x33B8D240L;
        const int32_t l_1053 = 0xBBB83283L;
        int32_t l_1065[1];
        int32_t l_1067 = (-1L);
        int32_t l_1068 = (-1L);
        int64_t l_1069 = 0x45842EAD20CF5BD9LL;
        int64_t l_1085 = (-10L);
        uint8_t l_1086 = 0x47L;
        int8_t l_1118 = 0xB7L;
        uint16_t *l_1139 = &g_266;
        union U1 l_1161 = {0};
        int16_t l_1183 = 0x2C03L;
        int32_t **l_1184 = &g_59;
        int i;
        for (i = 0; i < 1; i++)
            l_1065[i] = 0x1A7CC0D9L;
        for (g_120 = (-28); (g_120 != (-5)); g_120++)
        { 
            int64_t l_1058 = 0x27EC4653AA18E2C3LL;
            int32_t l_1064[6] = {0x66D4B6ACL,0x66D4B6ACL,0x66D4B6ACL,0x66D4B6ACL,0x66D4B6ACL,0x66D4B6ACL};
            int32_t l_1071[5][4] = {{0xDE27860BL,0x60F907B8L,0xDE27860BL,0x60F907B8L},{0xDE27860BL,0x60F907B8L,0xDE27860BL,0x60F907B8L},{0xDE27860BL,0x60F907B8L,0xDE27860BL,0x60F907B8L},{0xDE27860BL,0x60F907B8L,0xDE27860BL,0x60F907B8L},{0xDE27860BL,0x60F907B8L,0xDE27860BL,0x60F907B8L}};
            uint32_t l_1091 = 0x64A61B52L;
            int32_t *l_1134[6][5][7] = {{{&l_1059[1],&l_1064[5],&l_1071[4][3],&l_1071[4][3],&l_1064[5],&l_1059[1],(void*)0},{&g_827.f2,&l_1064[5],&l_1064[0],(void*)0,&l_1059[1],&g_93,&g_93},{&g_691.f2,&l_1064[5],(void*)0,&l_1131,&l_1059[0],&l_1131,&g_691.f2},{&g_93,&l_1064[5],&l_1071[2][2],(void*)0,&l_1007,&g_691.f2,&l_1064[0]},{&l_1007,&l_1064[5],&l_1131,&l_1064[0],&l_1131,&l_1065[0],&l_1065[0]}},{{&l_1065[0],&l_1064[5],&l_1065[0],&l_1071[2][2],(void*)0,&g_827.f2,&l_1048},{&l_1131,&l_1064[5],(void*)0,&l_1065[0],&g_691.f2,&l_1007,&l_1071[4][3]},{&l_1059[1],&l_1064[5],&l_1071[4][3],&l_1071[4][3],&l_1064[5],&l_1059[1],(void*)0},{&g_827.f2,&l_1064[5],&l_1064[0],(void*)0,&l_1059[1],&g_93,&g_93},{&g_691.f2,&l_1064[5],(void*)0,&l_1131,&l_1059[0],&l_1131,&g_691.f2}},{{&g_93,&l_1064[5],&l_1071[2][2],(void*)0,&l_1007,&g_691.f2,&l_1064[0]},{&l_1007,&l_1064[5],&l_1131,&l_1064[0],&l_1131,&l_1065[0],&l_1065[0]},{&l_1065[0],&l_1064[5],&l_1065[0],&l_1071[2][2],(void*)0,&g_827.f2,&l_1048},{&l_1131,&l_1064[5],(void*)0,&l_1065[0],&g_691.f2,&l_1007,&l_1071[4][3]},{&l_1059[1],&l_1064[5],&l_1071[4][3],&l_1071[4][3],&l_1064[5],&l_1059[1],(void*)0}},{{&g_827.f2,&l_1064[5],&l_1064[0],(void*)0,&l_1059[1],&g_93,&g_93},{&g_691.f2,&l_1064[5],(void*)0,&l_1131,&l_1059[0],&l_1131,&g_691.f2},{&g_93,&l_1064[5],&l_1071[2][2],(void*)0,&l_1007,&g_691.f2,&l_1064[0]},{&l_1007,&l_1064[5],&l_1131,&l_1064[0],&l_1131,&l_1065[0],&l_1065[0]},{&l_1065[0],&l_1064[5],&l_1065[0],&l_1071[2][2],(void*)0,&g_827.f2,&l_1048}},{{&l_1131,&l_1064[5],(void*)0,&l_1065[0],&g_691.f2,&l_1007,&l_1071[4][3]},{&l_1059[1],&l_1064[5],&l_1071[4][3],&l_1071[4][3],&l_1064[0],&g_827.f2,&l_1071[2][3]},{&l_1064[1],&l_1064[0],(void*)0,&l_1064[0],&l_1131,&l_1007,&l_1131},{&g_827.f2,&l_1064[0],&l_1064[0],&g_691.f2,&l_1071[4][3],&l_1065[0],&l_1131},{&l_1007,&l_1064[0],&l_1071[4][3],&g_93,&l_1071[2][2],&g_827.f2,&g_827.f2}},{{&g_691.f2,&l_1064[0],&g_691.f2,(void*)0,(void*)0,&l_1064[0],&l_1064[0]},{&l_1064[0],&l_1064[0],&l_1048,&l_1071[4][3],(void*)0,&l_1064[1],&g_691.f2},{&l_1065[0],&l_1064[0],&g_93,&l_1048,&l_1065[0],&g_691.f2,(void*)0},{&g_827.f2,&l_1064[0],&l_1065[0],&l_1065[0],&l_1064[0],&g_827.f2,&l_1071[2][3]},{&l_1064[1],&l_1064[0],(void*)0,&l_1064[0],&l_1131,&l_1007,&l_1131}}};
            int i, j, k;
            for (g_603 = 0; (g_603 <= 3); g_603 += 1)
            { 
                uint64_t l_1034 = 18446744073709551615UL;
                int32_t l_1057 = (-1L);
                int32_t l_1060 = 0xC803F169L;
                int32_t l_1061 = 0x627859CFL;
                int32_t l_1062 = 0xF6B1B906L;
                int32_t l_1063[1];
                int16_t *l_1117[7][6];
                const int32_t *l_1120 = &l_1057;
                const int32_t **l_1119 = &l_1120;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1063[i] = (-9L);
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_1117[i][j] = &g_180[0];
                }
                if (((void*)0 == l_1016[3]))
                { 
                    int32_t *l_1018 = &g_827.f2;
                    int32_t *l_1019 = &g_90.f2;
                    int32_t *l_1020 = (void*)0;
                    int32_t *l_1021 = &l_1007;
                    int32_t *l_1022 = &g_691.f2;
                    int32_t *l_1023 = &l_1007;
                    int32_t *l_1024 = &g_691.f2;
                    int32_t *l_1025 = &l_1007;
                    int32_t *l_1026 = &g_691.f2;
                    int32_t *l_1027 = &l_1007;
                    int32_t *l_1028 = &g_691.f2;
                    int32_t *l_1029 = &g_90.f2;
                    int32_t *l_1030 = &l_1007;
                    int32_t *l_1031 = &g_827.f2;
                    int32_t *l_1032 = &g_93;
                    int32_t *l_1033[6] = {&g_93,&g_827.f2,&g_827.f2,&g_93,&g_827.f2,&g_827.f2};
                    int16_t *l_1047 = (void*)0;
                    uint16_t *l_1051 = &g_90.f1;
                    uint16_t *l_1054[5];
                    uint32_t l_1055[5][4][1] = {{{0UL},{9UL},{5UL},{9UL}},{{0UL},{9UL},{5UL},{9UL}},{{0UL},{9UL},{5UL},{9UL}},{{0UL},{9UL},{5UL},{9UL}},{{0UL},{9UL},{5UL},{9UL}}};
                    uint64_t *l_1056 = &g_46;
                    int16_t l_1066 = 0xAA7CL;
                    uint8_t l_1072 = 0UL;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_1054[i] = (void*)0;
                    --l_1034;
                    (*l_1025) = ((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((*l_1056) = (safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((l_1048 = l_1007), (((((&g_391 != &g_391) >= (((**g_694) = ((((*l_1022) = (p_10 == (((*l_1031) = (safe_add_func_int8_t_s_s((((*l_1051) = 7UL) >= ((safe_unary_minus_func_int16_t_s(p_10)) == l_1053)), 255UL))) >= 0x2915AC21L))) == (*g_471)) , 0x665CD2FE7D1F5459LL)) , l_1055[1][0][0])) , p_9) < 0L) == (*l_1032)))), (*p_8)))), p_10)), l_1053)) || 0xB07AB9B0B2475B26LL), 1L)) , p_10);
                    --l_1072;
                }
                else
                { 
                    int32_t **l_1075 = &g_59;
                    int32_t *l_1077 = &l_1059[1];
                    int32_t **l_1076 = &l_1077;
                    int32_t *l_1078 = &l_1059[0];
                    int32_t *l_1079 = &l_1064[0];
                    int32_t *l_1080 = &l_1060;
                    int32_t *l_1081 = (void*)0;
                    int32_t *l_1082 = &g_93;
                    int32_t *l_1083 = &l_1063[0];
                    int32_t *l_1084[5] = {&l_1071[2][0],&l_1071[2][0],&l_1071[2][0],&l_1071[2][0],&l_1071[2][0]};
                    int i;
                    (*l_1076) = ((*l_1075) = &p_9);
                    l_1086--;
                    (*l_1079) &= ((**g_241) = ((-7L) || ((**g_50) == (safe_sub_func_int32_t_s_s(((*g_92) == ((0x1035083F73DC43B9LL & ((0xE4L != 1L) && l_1091)) > (-7L))), 1L)))));
                    (*l_1078) |= ((*l_1077) = ((*l_1082) |= (((safe_mul_func_int16_t_s_s((((l_1065[0] = ((((safe_add_func_uint16_t_u_u(p_9, ((safe_mul_func_int8_t_s_s(((((l_1098 == (+((~p_9) | (p_10 != p_10)))) != ((*g_50) == (void*)0)) , l_1098) ^ 0xB486D638L), l_1064[5])) , (*g_471)))) , l_1101) != (void*)0) & 4UL)) , 1L) <= 0xB9C5L), l_1058)) | l_1063[0]) , 0x072BC46BL)));
                }
                if (p_10)
                    goto lbl_1102;
                for (g_64 = 0; (g_64 <= 3); g_64 += 1)
                { 
                    if (l_1063[0])
                        break;
                }
                (*l_1119) = (((((l_1007 != ((safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((0L ^ 7UL), ((p_10 && ((safe_lshift_func_int8_t_s_s((*p_8), 1)) == (safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(9UL, (l_1065[0] = p_10))), l_1068)))) || p_9))) , g_78[0]), (*p_8))) , l_1059[1]), l_1063[0])) >= (-2L)), 0x92L)) , l_1059[1])) && 0UL) , g_184[4]) | l_1118) , (void*)0);
                l_1131 ^= (safe_mul_func_uint8_t_u_u(246UL, (safe_rshift_func_int16_t_s_u(((*g_391) , (l_1007 &= (l_1065[0] && (p_9 != (l_1059[1] = p_9))))), (0x70L <= ((safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((safe_div_func_int8_t_s_s(6L, p_10)) | p_10), 0x59A8L)), 0x81B8L)) | 8UL))))));
            }
            l_1059[1] &= (0x9F0BL < p_9);
            l_1007 |= ((l_1059[1] &= (safe_mod_func_uint32_t_u_u((g_185 < ((((void*)0 != l_1139) & (((((((*p_8) = (0xFA72658AC9EB329ALL && 0xFB7F6846E14EED0ALL)) , ((g_180[0] && 0xBA23DAD526EF1216LL) >= l_1065[0])) < 250UL) | (*g_695)) <= p_10) & p_9)) > g_993[0])), 4UL))) != p_9);
            for (g_691.f2 = 0; (g_691.f2 < (-2)); g_691.f2 = safe_sub_func_int16_t_s_s(g_691.f2, 3))
            { 
                uint32_t *l_1149 = &g_687[2];
                int32_t l_1159 = 1L;
                int32_t *l_1170 = (void*)0;
                if (l_1085)
                    break;
                l_1159 = (((safe_unary_minus_func_int16_t_s(p_10)) >= (safe_rshift_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((((*l_1149)--) , p_10) | ((g_1152 = &l_1091) == (void*)0)) & 0x5622128BL), (safe_mod_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((p_10 , (safe_lshift_func_int16_t_s_u((0x4474L != p_9), p_10))), 0xC5C3552BL)) <= p_9), (*g_51))))), 0xC5L)) <= (*p_8)) <= g_182) <= 8L), p_10))) , 0x521895B3L);
                if (l_1118)
                    goto lbl_1160;
                for (g_118 = 4; (g_118 >= 0); g_118 -= 1)
                { 
                    int64_t l_1164 = (-1L);
                    uint64_t *l_1165[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int32_t l_1169 = 0xF909C8B6L;
                    int i;
                    l_1059[0] ^= (l_1053 && 0xA02E09480B4ADD60LL);
                    l_1131 = (l_1169 &= (l_1161 , (safe_rshift_func_int16_t_s_s((((l_1164 ^ ((g_46--) < (((p_9 = (0x19L | (*g_51))) || ((p_10 && (p_10 == p_10)) ^ l_1164)) >= (*g_51)))) ^ g_1168) , p_9), 11))));
                    l_1170 = &p_9;
                    return (**g_50);
                }
            }
            for (g_46 = 0; (g_46 <= 0); g_46 += 1)
            { 
                uint16_t **l_1172 = &l_1139;
                int32_t *l_1175[4][7][6] = {{{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0},{(void*)0,&g_93,&g_93,(void*)0,(void*)0,&g_827.f2},{&l_1131,&g_93,(void*)0,&l_1131,(void*)0,&g_93},{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0},{(void*)0,&g_93,&g_93,(void*)0,(void*)0,&g_827.f2},{&l_1131,&g_93,(void*)0,&l_1131,(void*)0,&g_93},{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0}},{{(void*)0,&g_93,&g_93,(void*)0,(void*)0,&g_827.f2},{&l_1131,&g_93,(void*)0,&l_1131,(void*)0,&g_93},{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0},{(void*)0,&g_93,&g_93,(void*)0,(void*)0,&g_827.f2},{&l_1131,&g_93,(void*)0,&l_1131,(void*)0,&g_93},{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0},{(void*)0,&g_93,&g_93,(void*)0,(void*)0,&g_827.f2}},{{&l_1131,&g_93,(void*)0,&l_1131,(void*)0,&g_93},{&l_1065[0],&g_93,&g_827.f2,&l_1065[0],(void*)0,(void*)0},{&g_93,&l_1065[0],&l_1065[0],&g_93,(void*)0,&l_1048},{&g_827.f2,&l_1065[0],(void*)0,&g_827.f2,(void*)0,&l_1065[0]},{(void*)0,&l_1065[0],&l_1048,(void*)0,(void*)0,(void*)0},{&g_93,&l_1065[0],&l_1065[0],&g_93,(void*)0,&l_1048},{&g_827.f2,&l_1065[0],(void*)0,&g_827.f2,(void*)0,&l_1065[0]}},{{(void*)0,&l_1065[0],&l_1048,(void*)0,(void*)0,(void*)0},{&g_93,&l_1065[0],&l_1065[0],&g_93,(void*)0,&l_1048},{&g_827.f2,&l_1065[0],(void*)0,&g_827.f2,(void*)0,&l_1065[0]},{(void*)0,&l_1065[0],&l_1048,(void*)0,(void*)0,(void*)0},{&g_93,&l_1065[0],&l_1065[0],&g_93,(void*)0,&l_1048},{&g_827.f2,&l_1065[0],(void*)0,&g_827.f2,(void*)0,&l_1065[0]},{(void*)0,&l_1065[0],&l_1048,(void*)0,(void*)0,(void*)0}}};
                int32_t **l_1176 = &l_1175[2][6][4];
                uint8_t *l_1182 = &l_1086;
                int i, j, k;
                p_9 = (safe_unary_minus_func_uint16_t_u(((((((((((*l_1172) = (void*)0) != (void*)0) & ((l_1065[0] = (g_687[2] = ((safe_lshift_func_uint8_t_u_s(((((*l_1176) = l_1175[2][6][4]) == &p_9) >= (safe_mul_func_uint8_t_u_u(((*l_1182) |= ((((((((((g_180[(g_46 + 3)] & ((void*)0 == &p_9)) || l_1059[1]) >= 0UL) <= 2L) , (void*)0) == l_1179[2][1][0]) > 0x4A411317L) ^ p_9) != p_9) <= 18446744073709551614UL)), (*p_8)))), (*p_8))) || 0xE09C38F4B1055E4ELL))) , l_1059[1])) > g_396) & l_1059[1]) != p_9) || p_10) | g_180[(g_46 + 3)]) >= 0xFBL)));
            }
        }
        if (p_9)
            continue;
        if (l_1183)
            break;
        if (l_1053)
            break;
        (*l_1184) = &l_1065[0];
    }
    return l_1098;
}



static int8_t * func_11(int32_t  p_12, int8_t * p_13, int8_t * p_14, const uint32_t  p_15, const uint8_t  p_16)
{ 
    uint16_t l_981 = 2UL;
    int32_t l_986 = 0L;
    int32_t *l_987 = &g_93;
    int32_t *l_988 = &g_90.f2;
    int32_t *l_989[5][2][7] = {{{(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0},{&g_691.f2,&g_93,&g_93,&g_691.f2,&g_691.f2,&g_93,&g_93}},{{&g_60,&g_691.f2,&g_60,&g_691.f2,&g_60,&g_691.f2,&g_60},{&g_691.f2,&g_691.f2,&g_93,&g_93,&g_691.f2,&g_691.f2,&g_93}},{{(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0},{&g_691.f2,&g_93,&g_93,&g_691.f2,&g_691.f2,&g_93,&g_93}},{{&g_60,&g_691.f2,&g_60,&g_691.f2,&g_60,&g_691.f2,&g_60},{&g_691.f2,&g_691.f2,&g_93,&g_93,&g_691.f2,&g_691.f2,&g_93}},{{(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0,&g_691.f2,(void*)0},{&g_691.f2,&g_93,&g_93,&g_691.f2,&g_691.f2,&g_93,&g_93}}};
    int8_t l_990 = 0x63L;
    int32_t l_991 = 1L;
    int i, j, k;
    (*g_985) &= l_981;
    g_993[0]++;
    (*l_988) = 0xBFF454C9L;
    ++g_996;
    return (*g_50);
}



static union U1  func_18(int8_t * p_19, uint32_t  p_20, int64_t  p_21)
{ 
    uint32_t l_508 = 0x4DFE6678L;
    int32_t *l_513 = (void*)0;
    int8_t *l_570 = &g_378;
    int64_t ***l_571 = (void*)0;
    int32_t l_576 = 0x393D1639L;
    const union U0 *l_593 = (void*)0;
    union U1 l_598 = {0};
    int32_t l_623 = 0xEE33DA46L;
    int32_t l_630 = 0x61C38026L;
    int32_t l_631 = (-9L);
    int32_t l_634[5] = {0x21A6DC29L,0x21A6DC29L,0x21A6DC29L,0x21A6DC29L,0x21A6DC29L};
    int64_t l_641 = (-1L);
    uint64_t *l_664[4];
    uint64_t **l_778 = &g_686;
    uint64_t ***l_777 = &l_778;
    int16_t ****l_810 = &g_477;
    uint16_t *l_812 = &g_691.f1;
    uint16_t **l_811 = &l_812;
    int32_t l_814 = 5L;
    uint32_t l_819[6];
    uint32_t l_849 = 0x4CCA8C52L;
    uint32_t l_867 = 4294967295UL;
    int16_t * const ****l_884 = &g_526[0][0];
    int16_t l_915[7];
    int32_t **l_972 = &g_59;
    int32_t *l_979 = &g_60;
    int i;
    for (i = 0; i < 4; i++)
        l_664[i] = &g_46;
    for (i = 0; i < 6; i++)
        l_819[i] = 18446744073709551615UL;
    for (i = 0; i < 7; i++)
        l_915[i] = 0xE9A4L;
lbl_577:
    for (g_396 = 5; (g_396 == 57); g_396 = safe_add_func_int32_t_s_s(g_396, 1))
    { 
        int32_t *l_501 = (void*)0;
        int32_t *l_502 = &g_60;
        int32_t *l_503 = &g_90.f2;
        int32_t *l_504 = (void*)0;
        int32_t *l_505 = (void*)0;
        int32_t *l_506 = &g_90.f2;
        int32_t *l_507[4][6][4] = {{{&g_93,&g_93,&g_93,&g_93},{&g_93,&g_93,&g_93,&g_93},{&g_60,&g_60,&g_93,&g_93},{&g_60,&g_93,(void*)0,(void*)0},{&g_60,&g_93,&g_93,(void*)0},{&g_93,&g_93,&g_93,(void*)0}},{{&g_93,&g_93,&g_93,&g_93},{&g_93,&g_60,&g_60,&g_93},{(void*)0,&g_93,(void*)0,&g_93},{&g_60,&g_93,(void*)0,(void*)0},{&g_93,(void*)0,&g_60,&g_93},{&g_60,&g_93,&g_60,&g_93}},{{&g_93,&g_93,&g_60,(void*)0},{&g_93,&g_93,&g_60,(void*)0},{&g_60,(void*)0,(void*)0,&g_60},{(void*)0,&g_60,(void*)0,&g_60},{&g_60,&g_93,&g_93,&g_60},{(void*)0,&g_93,&g_60,&g_60}},{{&g_93,&g_93,&g_60,&g_60},{&g_93,&g_60,&g_60,&g_60},{&g_93,(void*)0,&g_93,(void*)0},{&g_60,&g_93,&g_60,(void*)0},{&g_60,&g_93,&g_60,&g_93},{&g_93,&g_93,&g_60,&g_60}}};
        union U1 l_563 = {0};
        int8_t *l_569 = (void*)0;
        int64_t **l_574 = (void*)0;
        int64_t ***l_573 = &l_574;
        int i, j, k;
        l_508++;
        if (g_396)
            goto lbl_577;
        if (p_21)
            break;
        for (g_93 = 0; (g_93 == (-5)); g_93 = safe_sub_func_int64_t_s_s(g_93, 8))
        { 
            int32_t *l_516 = &g_90.f2;
            int16_t * const l_520[5][2][7] = {{{&g_180[2],&g_118,&g_118,&g_180[2],(void*)0,&g_118,(void*)0},{&g_39,&g_180[3],&g_180[0],(void*)0,(void*)0,&g_39,&g_39}},{{&g_180[0],(void*)0,&g_118,(void*)0,&g_180[0],&g_180[0],(void*)0},{&g_180[4],&g_180[0],&g_180[3],(void*)0,&g_180[0],&g_180[3],&g_180[1]}},{{&g_118,&g_39,&g_118,&g_118,&g_39,&g_118,(void*)0},{&g_180[4],(void*)0,&g_39,&g_180[4],&g_180[1],&g_180[0],(void*)0}},{{&g_180[0],&g_39,&g_118,(void*)0,&g_118,&g_39,&g_180[0]},{&g_39,(void*)0,(void*)0,&g_180[0],&g_180[3],&g_39,&g_180[0]}},{{&g_180[2],&g_39,&g_180[0],(void*)0,(void*)0,&g_180[0],&g_39},{(void*)0,&g_180[0],(void*)0,&g_180[0],&g_180[0],&g_180[0],&g_180[1]}}};
            int16_t * const *l_519 = &l_520[0][0][2];
            int16_t * const **l_518 = &l_519;
            int16_t * const *** const l_517 = &l_518;
            int8_t *l_530 = (void*)0;
            int8_t *l_531 = &g_378;
            int32_t l_561 = (-1L);
            union U1 *l_562 = &g_84;
            int64_t *l_575 = &g_120;
            int i, j, k;
            l_516 = l_513;
            for (g_45 = 0; (g_45 <= 0); g_45 += 1)
            { 
                int16_t * const ***l_523 = &l_518;
                int16_t * const ****l_522[2][2] = {{&l_523,&l_523},{&l_523,&l_523}};
                int16_t * const ****l_524 = (void*)0;
                int i, j;
                (*g_525) = l_517;
            }
            (*l_502) = (+(!((*l_531) &= (*p_19))));
            for (l_508 = (-10); (l_508 < 15); l_508 = safe_add_func_int8_t_s_s(l_508, 3))
            { 
                int32_t *l_534 = &g_93;
                union U1 l_564[7][5][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
                int i, j, k;
                for (g_433 = 0; (g_433 <= 0); g_433 += 1)
                { 
                    union U1 l_536 = {0};
                    uint64_t *l_537 = &g_46;
                    int64_t *l_558 = &g_120;
                    int16_t l_560[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_560[i] = 0x43FFL;
                    g_189[(g_433 + 1)] = l_534;
                    (*l_502) ^= 0x2679E72EL;
                    l_560[0] |= (+(((((*l_537) = (l_536 , p_21)) , ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u((*l_534), p_21)), (safe_div_func_uint64_t_u_u((((safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_u((g_183 >= (safe_lshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((*l_558) = ((((*p_19) >= (*l_502)) < 1L) > 18446744073709551608UL)), 0x243A1D68365B7E7DLL)), 13))), 1)) , l_513) == l_516) ^ (*p_19)), g_559)), p_21)) < p_21), p_21)), p_20)) , 0xF037L) <= p_21), p_21)))) | 0x1676L)) ^ 0UL) == 0x5D4AC49C0D10695FLL));
                }
                l_561 &= (*g_92);
                if ((p_20 <= ((void*)0 == l_503)))
                { 
                    (*l_502) = ((void*)0 == l_562);
                    if (p_21)
                        break;
                    (*l_502) ^= p_20;
                    return l_563;
                }
                else
                { 
                    return l_564[2][3][0];
                }
            }
            (*l_506) = ((((safe_lshift_func_uint8_t_u_s((((l_508 , (((((l_576 &= (p_20 & ((*l_575) = ((safe_mul_func_int16_t_s_s((l_569 == l_570), (l_571 == (((*p_19) < (safe_unary_minus_func_uint32_t_u(((*p_19) && p_21)))) , l_573)))) <= g_120)))) ^ p_21) <= 0x4CFDL) > p_20) && (*p_19))) == (*p_19)) > 0x82250481L), l_508)) || 0xA9L) && (**g_50)) , 0x2DB4BAAAL);
        }
        if (p_20)
            break;
        if (p_21)
            continue;
    }
    for (g_90.f2 = (-9); (g_90.f2 >= (-10)); g_90.f2--)
    { 
        const int64_t l_587 = 0x0B4F2786D69E632FLL;
        int32_t l_588 = 0x3609DF29L;
        int32_t l_599 = 0xA7C7B479L;
        uint32_t *l_609 = &g_167[0];
        int32_t l_633 = 1L;
        int32_t **l_681 = &l_513;
        int32_t l_717 = 0x5AC1CCF1L;
        const int32_t *l_741 = &l_630;
        int32_t l_754 = 8L;
        int16_t l_792 = 0xC5E1L;
        union U1 *l_821 = (void*)0;
        const int32_t *l_837 = (void*)0;
        const union U1 l_846[3] = {{0},{0},{0}};
        uint16_t *l_863 = &g_827.f1;
        int16_t * const ****l_883 = &g_526[1][0];
        int32_t l_941 = 0x5154217BL;
        int i;
        l_593 = (((g_93 & (safe_rshift_func_int8_t_s_u(((l_588 &= ((safe_unary_minus_func_int32_t_s((-1L))) ^ (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(65535UL, l_587)), 6)))) <= ((safe_mod_func_int8_t_s_s((((p_20 , (safe_sub_func_int64_t_s_s(g_60, p_20))) , l_587) & 1UL), 1UL)) , l_587)), 1))) <= 0xBB9879C2FA4D466FLL) , l_593);
    }
    (*l_972) = &l_630;
    (*l_979) ^= ((+((~(safe_lshift_func_uint8_t_u_s(1UL, (**g_50)))) || (p_20 && ((void*)0 != (**g_692))))) < (((((*l_570) &= ((safe_add_func_int32_t_s_s((*g_59), p_20)) == (**g_694))) & 0x05L) >= 0xBFL) || p_20));
    return l_598;
}



static int8_t * func_22(int8_t * p_23, int8_t * p_24, int8_t * const  p_25)
{ 
    int32_t *l_306 = &g_93;
    int32_t *l_307 = &g_90.f2;
    int32_t *l_308 = (void*)0;
    int32_t *l_309 = &g_93;
    int32_t l_310[3][4][6] = {{{0xB27FBF08L,0xD77E7987L,(-1L),(-7L),(-1L),(-4L)},{0x9C1BB74EL,1L,0xC7DBD7DCL,(-1L),(-1L),0xB27FBF08L},{0xB101B889L,0xD77E7987L,0x9C1BB74EL,0L,(-7L),0L},{0x819A11FDL,(-1L),0x819A11FDL,1L,0xC7DBD7DCL,(-1L)}},{{(-1L),(-1L),(-4L),0x47520D19L,(-4L),0xD77E7987L},{(-1L),0xC7DBD7DCL,0xB101B889L,0x47520D19L,0L,1L},{(-1L),0x9C1BB74EL,(-7L),1L,1L,(-7L)},{0x819A11FDL,0x819A11FDL,(-1L),0L,(-10L),(-1L)}},{{0xB101B889L,(-4L),(-10L),(-1L),5L,(-1L)},{0x9C1BB74EL,0xB101B889L,(-10L),(-7L),0x819A11FDL,(-1L)},{0xB27FBF08L,(-7L),(-1L),(-4L),(-1L),(-7L)},{(-4L),(-1L),(-7L),0xB27FBF08L,0L,1L}}};
    int32_t *l_311 = &l_310[0][2][3];
    int32_t *l_312 = &g_60;
    int32_t *l_313 = (void*)0;
    int32_t *l_314 = (void*)0;
    int32_t *l_318 = &g_90.f2;
    int32_t *l_319 = &g_90.f2;
    int32_t *l_320[5][1][2] = {{{&g_60,&g_60}},{{&g_93,&g_60}},{{&g_60,&g_60}},{{&g_93,&g_60}},{{&g_60,&g_60}}};
    int32_t l_321 = (-1L);
    uint32_t l_322[6][2] = {{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL}};
    union U1 l_327 = {0};
    union U1 *l_328 = (void*)0;
    union U1 *l_329 = &l_327;
    int8_t l_330 = 9L;
    uint16_t *l_333[2][1][2];
    uint8_t l_334 = 0UL;
    uint64_t l_354 = 1UL;
    int64_t l_355 = 3L;
    uint32_t *l_356 = &g_167[0];
    int64_t l_379[3];
    union U0 *l_389 = (void*)0;
    int16_t *l_434 = (void*)0;
    union U0 **l_441[4][7][7] = {{{&g_391,&g_391,&g_391,&l_389,&l_389,&g_391,&g_391},{(void*)0,&g_391,&l_389,(void*)0,&g_391,&l_389,&g_391},{&l_389,&l_389,(void*)0,&g_391,(void*)0,&g_391,&l_389},{&l_389,&g_391,(void*)0,(void*)0,(void*)0,&g_391,&l_389},{&l_389,&l_389,&l_389,&l_389,(void*)0,(void*)0,(void*)0},{&l_389,&l_389,&g_391,&g_391,(void*)0,&l_389,&g_391},{&l_389,&g_391,&l_389,&l_389,&g_391,&l_389,&g_391}},{{&g_391,&l_389,(void*)0,&l_389,&l_389,(void*)0,&g_391},{&l_389,&l_389,&g_391,&g_391,&l_389,(void*)0,&l_389},{(void*)0,&g_391,&g_391,&g_391,(void*)0,&l_389,&g_391},{(void*)0,&l_389,&g_391,&g_391,&g_391,&g_391,&l_389},{&g_391,&g_391,(void*)0,&g_391,&l_389,&l_389,&l_389},{(void*)0,&g_391,&g_391,(void*)0,(void*)0,&g_391,&g_391},{(void*)0,&g_391,&g_391,&l_389,&l_389,&g_391,&l_389}},{{&l_389,&l_389,&g_391,&g_391,&l_389,&l_389,&g_391},{&g_391,&l_389,&g_391,&l_389,&g_391,(void*)0,&l_389},{&g_391,&l_389,&g_391,&g_391,&l_389,&g_391,&l_389},{&l_389,&g_391,&g_391,(void*)0,&g_391,(void*)0,&g_391},{&l_389,&l_389,&g_391,&g_391,&g_391,&l_389,&l_389},{(void*)0,&l_389,(void*)0,&g_391,(void*)0,&g_391,&g_391},{(void*)0,&l_389,&l_389,&l_389,&g_391,&g_391,(void*)0}},{{&l_389,&g_391,&g_391,&l_389,&g_391,&l_389,(void*)0},{&g_391,&l_389,&g_391,&l_389,&l_389,&g_391,&g_391},{(void*)0,&l_389,&g_391,&l_389,&g_391,&l_389,(void*)0},{&l_389,&g_391,&g_391,&l_389,&l_389,(void*)0,&g_391},{&l_389,&l_389,&l_389,&g_391,&l_389,(void*)0,(void*)0},{&l_389,&l_389,&g_391,&g_391,(void*)0,&g_391,&l_389},{&g_391,&l_389,&g_391,(void*)0,&l_389,&l_389,&g_391}}};
    int16_t ****l_479[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_333[i][j][k] = &g_90.f1;
        }
    }
    for (i = 0; i < 3; i++)
        l_379[i] = 0x7ABAE8BA9BF633C7LL;
    for (i = 0; i < 2; i++)
        l_479[i] = &g_477;
    ++g_315;
    ++l_322[5][1];
    if ((((*l_356) = ((safe_add_func_int8_t_s_s((((*l_329) = l_327) , ((l_330 <= ((safe_rshift_func_uint16_t_u_u((++l_334), 4)) > ((**g_50) ^= (safe_mod_func_int64_t_s_s((g_180[0] , (safe_sub_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((*l_329) , (safe_add_func_uint8_t_u_u((*l_311), (~(safe_add_func_int16_t_s_s(((4294967290UL ^ (safe_div_func_uint32_t_u_u(g_39, (*l_309)))) < g_286), g_17)))))), (*l_312))), g_183)), g_17)) == l_354), (*l_306)))), (*l_306)))))) == l_355)), (*p_24))) < 0x305DL)) > g_45))
    { 
        int8_t l_357[4][3];
        int32_t l_358[3];
        uint64_t l_359 = 0x2C48CEFE3733CE36LL;
        int32_t **l_362 = &l_314;
        int16_t *l_375 = &g_118;
        int16_t **l_374 = &l_375;
        uint8_t *l_376 = &l_334;
        uint32_t l_377 = 0x438F2642L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_357[i][j] = 0x78L;
        }
        for (i = 0; i < 3; i++)
            l_358[i] = 0L;
        l_359++;
        if (g_39)
            goto lbl_363;
lbl_363:
        (*l_362) = &l_310[0][2][1];
        g_378 |= ((*l_306) = (safe_add_func_int64_t_s_s((((((safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((**l_362), (**l_362))), 4)) || ((safe_div_func_int64_t_s_s((-1L), (-8L))) , g_78[0])) != (safe_sub_func_uint32_t_u_u(0xD2ED4B8AL, (((*l_376) = ((((*l_374) = &g_180[0]) == &g_39) & 65535UL)) == (*g_51))))) , l_377) & g_46), g_60)));
    }
    else
    { 
        uint32_t l_380 = 0UL;
        int32_t l_400 = 1L;
        int16_t l_401 = 3L;
        int16_t l_402 = 0x73C3L;
        int32_t l_403 = 0x95BD41BEL;
        int32_t l_404 = 0xCAF32C65L;
        int32_t l_405 = 0xD819B447L;
        uint16_t *l_421[6];
        uint16_t **l_422 = &l_333[1][0][0];
        int32_t l_444 = 0x46808EF3L;
        int32_t l_446[1];
        const int16_t ***l_475[1];
        const int16_t ****l_474 = &l_475[0];
        uint32_t l_493 = 0x3DF349EEL;
        int i;
        for (i = 0; i < 6; i++)
            l_421[i] = &g_266;
        for (i = 0; i < 1; i++)
            l_446[i] = 1L;
        for (i = 0; i < 1; i++)
            l_475[i] = (void*)0;
        l_380++;
        for (g_64 = 21; (g_64 <= 25); g_64 = safe_add_func_int16_t_s_s(g_64, 7))
        { 
            uint64_t l_395 = 0x89422A714BF1672ALL;
            for (g_120 = (-10); (g_120 == (-23)); g_120--)
            { 
                for (g_46 = 0; (g_46 == 49); ++g_46)
                { 
                    int8_t *l_392 = &g_52;
                    (*g_390) = l_389;
                    return l_392;
                }
                for (l_334 = 0; (l_334 > 19); ++l_334)
                { 
                    int32_t **l_397 = &l_308;
                    (*l_397) = ((g_396 = l_395) , (void*)0);
                }
                (*l_306) |= (-6L);
            }
        }
        for (g_90.f1 = 0; (g_90.f1 >= 37); g_90.f1 = safe_add_func_uint8_t_u_u(g_90.f1, 6))
        { 
            return (*g_50);
        }
        g_406++;
        if (((*l_318) = (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(0x9DL, (safe_mod_func_uint32_t_u_u(((((safe_div_func_uint64_t_u_u(((((safe_add_func_int32_t_s_s((((((l_421[1] != ((*l_422) = &g_266)) == ((((g_433 = (((((safe_sub_func_int32_t_s_s(1L, (((+(safe_mul_func_uint16_t_u_u(((((((-1L) < ((((safe_rshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u(g_184[2], ((+(g_52 && 0x87F8DDB031C6835BLL)) & l_401))), 0)) <= g_39) <= g_167[0]) <= 0x140619BAA2220507LL)) != l_403) , l_401) == 0xB136400AAF6640BBLL) ^ l_403), 1L))) < l_404) , l_403))) & 255UL) & g_183) != (*l_309)) <= (**g_50))) , l_434) == l_434) >= l_405)) , l_402) && g_315) < g_180[0]), (*l_306))) , 1UL) != g_266) < g_167[0]), g_266)) ^ l_380) != l_380) , 7UL), l_402)))) ^ 0UL) == (**g_50)), g_167[0])), l_405))))
        { 
            int64_t l_437 = 0L;
            int32_t l_442 = 0x98F3C67CL;
            int32_t l_443 = 0x68196360L;
            int32_t l_445 = 0xFD76CD25L;
            int32_t l_447 = 0x304C630AL;
            int32_t l_448 = 1L;
            int32_t l_449 = 0L;
            int32_t l_450 = 0L;
            uint8_t l_451 = 252UL;
            int32_t l_454 = (-4L);
            int32_t l_455 = (-1L);
            int32_t l_456 = 0L;
            uint32_t l_457[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_457[i][j] = 18446744073709551615UL;
            }
            (*l_319) = ((((safe_mod_func_uint64_t_u_u(((0xAE5752FE8088BF01LL && (((*l_329) = (*l_329)) , (l_437 & (((((((safe_sub_func_int32_t_s_s((*g_92), ((+l_437) > (((((g_120 = (3UL | 0xB4D4L)) ^ g_45) <= 0x1A4E3644L) ^ 0xD1L) & l_405)))) && l_401) > (-3L)) >= (*l_318)) ^ l_437) , g_182) >= (*l_312))))) < (*p_23)), g_39)) < g_39) , l_441[3][3][1]) == (void*)0);
            l_451++;
            l_457[0][0]--;
        }
        else
        { 
            int32_t l_465 = 7L;
            int32_t l_472 = 0xBDA7E0C0L;
            int16_t *l_473 = &g_118;
            int16_t *****l_478 = &g_476[1];
            uint16_t **l_485 = &l_421[5];
            (*l_309) = 1L;
            (*l_309) ^= (((l_401 && (((*l_478) = (((((((((*l_473) ^= ((safe_div_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_u((((g_464 = 0L) ^ l_465) == (safe_mul_func_int16_t_s_s((g_39 , (safe_lshift_func_uint8_t_u_s(254UL, (((l_465 , (l_472 &= (&l_421[1] == g_470[0]))) | 0xC155CF3EL) , 0x8DL)))), (*l_311)))), 14)) , l_472) | 0x2479L), g_286)) < (*p_24))) , l_474) == (void*)0) , (*p_25)) , (-1L)) >= l_465) ^ 0x89L) , g_476[2])) == l_479[0])) , (*g_390)) == g_391);
            if (l_400)
            { 
                int32_t **l_480 = &l_319;
                (*l_480) = (l_312 = &l_472);
                (*l_480) = &l_404;
                (*l_319) = (safe_mul_func_uint8_t_u_u(g_78[0], (safe_rshift_func_int8_t_s_s((&l_333[1][0][1] != l_485), ((safe_lshift_func_int8_t_s_u(((&l_355 != (g_488 = &l_379[2])) != (((*l_473) |= (*l_319)) || ((((safe_rshift_func_uint16_t_u_s(65527UL, l_403)) == 0x671CD8CE4DCB66E1LL) ^ 1UL) , 65534UL))), g_378)) , (*p_25))))));
            }
            else
            { 
                int16_t l_491 = 5L;
                int32_t l_492 = 1L;
                for (g_45 = 0; (g_45 <= 0); g_45 += 1)
                { 
                    int i;
                    (*l_309) &= l_446[g_45];
                    --l_493;
                    if (l_402)
                        break;
                    (*l_312) = l_400;
                    (*l_311) &= l_492;
                }
                for (g_45 = 0; (g_45 >= 0); g_45 -= 1)
                { 
                    uint8_t l_496 = 1UL;
                    --l_496;
                }
                return p_24;
            }
        }
    }
    return (*g_50);
}



static int8_t * func_26(int32_t  p_27)
{ 
    uint8_t l_29[4][7] = {{0x4CL,255UL,0x82L,0x82L,255UL,0x4CL,0xF8L},{0x4CL,255UL,0x82L,0x82L,255UL,0x4CL,0xF8L},{0x4CL,255UL,0x82L,0x82L,255UL,0x4CL,0xF8L},{0x4CL,255UL,0x82L,0x82L,255UL,0x4CL,0xF8L}};
    int32_t l_76 = 0L;
    int8_t *l_81 = &g_52;
    int64_t **l_82 = (void*)0;
    int32_t l_178 = 1L;
    int32_t l_179 = 0xA0895909L;
    int32_t l_218 = 8L;
    int32_t l_221 = 0L;
    int32_t l_222[1];
    int32_t l_223 = 0xE7E368E8L;
    int8_t ***l_301 = (void*)0;
    int i, j;
    for (i = 0; i < 1; i++)
        l_222[i] = 2L;
    for (p_27 = 0; (p_27 <= 3); p_27 += 1)
    { 
        int16_t *l_38 = &g_39;
        int64_t *l_44 = &g_45;
        int16_t l_47 = 0x69DDL;
        int8_t ***l_54 = &g_50;
        int64_t l_55 = 0x5395F87B70D8AC50LL;
        int32_t l_56 = (-7L);
        int16_t ** volatile *l_58 = &g_57;
        int32_t l_73 = 0x5D954113L;
        int8_t **l_88[4] = {&l_81,&l_81,&l_81,&l_81};
        uint16_t l_99[6];
        int64_t l_114 = 0xAF327E243D31FC3CLL;
        int32_t *l_125 = (void*)0;
        int8_t *l_148 = &g_52;
        int16_t **l_161 = &l_38;
        int16_t ***l_160[1][5][3] = {{{(void*)0,&l_161,&l_161},{(void*)0,(void*)0,&l_161},{&l_161,&l_161,&l_161},{&l_161,&l_161,&l_161},{&l_161,&l_161,&l_161}}};
        int32_t l_177 = 0x5CD90D8DL;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_99[i] = 65529UL;
        (*l_54) = func_30((safe_unary_minus_func_uint64_t_u(l_29[0][3])), (safe_mul_func_int8_t_s_s((((*l_38) ^= p_27) <= l_29[1][4]), ((((l_29[3][6] && (safe_mod_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u(g_17, 1UL)) | (g_46 = ((*l_44) = (-1L)))) != p_27), g_17))) >= g_17) > 0L) & 0x8ADC705BE734E2E0LL))), p_27, l_47);
        l_56 = l_55;
        (*l_58) = g_57;
        for (g_52 = 3; (g_52 >= 0); g_52 -= 1)
        { 
            int8_t l_65 = 0x7CL;
            int32_t l_72 = (-8L);
            int32_t l_75 = (-1L);
            int32_t l_77[6][4][7] = {{{0x2310476CL,0x7EC95B92L,0x528CFE7AL,(-1L),0x26E24E13L,(-1L),0x528CFE7AL},{0xEA38A5BFL,0xEA38A5BFL,1L,1L,0x7EC95B92L,0x9C2B513AL,(-1L)},{(-1L),(-1L),1L,1L,(-1L),(-1L),0x26E24E13L},{0x2310476CL,1L,0x528CFE7AL,0x26E24E13L,0x7EC95B92L,0x7EC95B92L,0x26E24E13L}},{{1L,0L,1L,0x9C2B513AL,0x26E24E13L,0x2310476CL,(-1L)},{0x528CFE7AL,1L,0x2310476CL,0x9C2B513AL,0x2310476CL,1L,0x528CFE7AL},{1L,(-1L),(-1L),0x26E24E13L,0xEA38A5BFL,0x2310476CL,0xEA38A5BFL},{1L,0xEA38A5BFL,0xEA38A5BFL,1L,1L,0x7EC95B92L,0x9C2B513AL}},{{0x528CFE7AL,0x7EC95B92L,(-1L),1L,1L,(-1L),0x7EC95B92L},{1L,0x528CFE7AL,0x2310476CL,(-1L),0xEA38A5BFL,0x9C2B513AL,0x9C2B513AL},{0x2310476CL,0x528CFE7AL,1L,0x528CFE7AL,0x2310476CL,(-1L),0xEA38A5BFL},{(-1L),0x7EC95B92L,0x528CFE7AL,(-1L),0x26E24E13L,(-1L),0x528CFE7AL}},{{0xEA38A5BFL,0xEA38A5BFL,1L,1L,0x7EC95B92L,0x9C2B513AL,(-1L)},{(-1L),(-1L),1L,1L,(-1L),(-1L),0x26E24E13L},{0x2310476CL,1L,0x528CFE7AL,0x26E24E13L,0x7EC95B92L,0x7EC95B92L,0x26E24E13L},{1L,0L,1L,0x9C2B513AL,0x26E24E13L,0x2310476CL,(-1L)}},{{0x528CFE7AL,1L,0x2310476CL,0x9C2B513AL,0x2310476CL,1L,0x528CFE7AL},{1L,(-1L),(-1L),0x26E24E13L,0xEA38A5BFL,0x2310476CL,0xEA38A5BFL},{1L,0xEA38A5BFL,0xEA38A5BFL,1L,1L,0x7EC95B92L,0x9C2B513AL},{0x528CFE7AL,0x7EC95B92L,(-1L),1L,1L,(-1L),0x7EC95B92L}},{{1L,0x528CFE7AL,0x2310476CL,(-1L),0xEA38A5BFL,0x9C2B513AL,0x9C2B513AL},{0x2310476CL,0x528CFE7AL,1L,0x528CFE7AL,0x2310476CL,(-1L),0xEA38A5BFL},{(-1L),0x7EC95B92L,0x528CFE7AL,(-1L),0x26E24E13L,(-1L),0x528CFE7AL},{0xEA38A5BFL,0xEA38A5BFL,1L,1L,0x7EC95B92L,0x9C2B513AL,(-1L)}}};
            const uint32_t l_94 = 18446744073709551615UL;
            int32_t l_115 = 0x038C8868L;
            int64_t * const *l_152 = &l_44;
            int i, j, k;
            for (g_39 = 0; (g_39 <= 4); g_39 += 1)
            { 
                int32_t **l_61 = &g_59;
                uint32_t *l_63 = &g_64;
                int32_t l_71[7];
                int32_t l_74[7] = {0L,0L,0L,0L,0L,0L,0L};
                int i, j;
                for (i = 0; i < 7; i++)
                    l_71[i] = 0L;
                (*l_61) = g_59;
                if ((4294967295UL <= ((*g_59) = (((*l_63) = (+l_29[p_27][(p_27 + 2)])) && (l_29[g_52][(p_27 + 1)] > (l_29[p_27][(g_39 + 2)] <= (0xA6906E71L & ((((l_65 < p_27) , p_27) ^ p_27) & g_60))))))))
                { 
                    int32_t *l_66 = (void*)0;
                    int32_t *l_67 = &l_56;
                    int32_t *l_68 = &g_60;
                    int32_t *l_69 = &l_56;
                    int32_t *l_70[3][5][4] = {{{&l_56,(void*)0,&g_60,&g_60},{(void*)0,&g_60,&g_60,(void*)0},{&l_56,&l_56,&g_60,(void*)0},{(void*)0,&g_60,(void*)0,&g_60},{&g_60,(void*)0,(void*)0,&g_60}},{{&g_60,&l_56,&l_56,(void*)0},{&l_56,&l_56,&l_56,&l_56},{&g_60,&g_60,(void*)0,&g_60},{&g_60,&l_56,&g_60,(void*)0},{&g_60,(void*)0,&l_56,&g_60}},{{&g_60,(void*)0,&g_60,(void*)0},{(void*)0,&l_56,&l_56,&g_60},{&g_60,&g_60,&l_56,&l_56},{&g_60,&l_56,(void*)0,(void*)0},{&g_60,&l_56,&l_56,&g_60}}};
                    int i, j, k;
                    l_56 = 1L;
                    --g_78[0];
                    (**l_61) = l_65;
                    return l_81;
                }
                else
                { 
                    int64_t ***l_83 = &l_82;
                    (*l_83) = l_82;
                    if ((*g_59))
                        continue;
                }
                for (g_46 = 0; (g_46 <= 4); g_46 += 1)
                { 
                    int32_t l_89 = (-5L);
                    uint16_t *l_91 = &g_90.f1;
                    int i, j;
                    (*g_92) = ((g_84 , ((*l_91) = ((**l_61) |= ((safe_rshift_func_uint8_t_u_u(((!(0UL >= ((*l_54) == (l_88[3] = &l_81)))) <= (l_89 ^ (l_29[g_52][(p_27 + 1)] = (g_90 , l_77[5][1][1])))), 5)) | 0xF44E8DBDBA9F0D2BLL)))) | 3L);
                    (**l_61) = l_94;
                }
                for (g_93 = 0; (g_93 <= 4); g_93 += 1)
                { 
                    int32_t *l_100 = (void*)0;
                    int i;
                    (*g_101) = ((l_56 >= (((((((**l_61) = ((((**l_61) || ((*g_51) >= (l_56 | (safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u(8UL, (((l_74[(p_27 + 3)] = l_75) > ((-10L) | l_99[1])) != 0x30BFL))), g_78[0]))))) ^ 254UL) != (**l_61))) || 1UL) > 9UL) ^ l_75) , (*g_51)) & g_64)) == (-9L));
                }
                if (p_27)
                    continue;
            }
            for (g_45 = 3; (g_45 >= 0); g_45 -= 1)
            { 
                int32_t * const l_109[7][4][6] = {{{&g_93,&l_75,(void*)0,&l_76,&l_77[0][3][4],(void*)0},{(void*)0,&l_77[0][3][4],&l_77[0][0][2],(void*)0,&l_73,&l_76},{&l_73,&l_77[0][3][4],&l_72,&l_72,&l_77[0][3][4],&l_73},{&l_56,&l_76,(void*)0,(void*)0,&l_73,&l_72}},{{&l_77[4][2][6],(void*)0,(void*)0,&l_72,(void*)0,&l_73},{(void*)0,&l_73,&g_60,&g_60,&l_73,&l_77[0][3][4]},{&l_77[0][3][4],&l_72,(void*)0,&l_75,(void*)0,&l_77[0][0][2]},{&l_73,&l_73,&g_93,&l_77[0][3][4],&g_93,&l_73}},{{&g_93,&l_73,&l_56,&l_75,(void*)0,&g_93},{&g_60,&l_77[0][3][4],&l_77[0][3][4],&l_77[0][3][4],&l_77[0][3][4],&g_60},{&l_75,&l_77[0][3][4],&g_60,(void*)0,(void*)0,(void*)0},{(void*)0,&l_73,(void*)0,&l_77[0][3][4],&g_93,&g_60}},{{(void*)0,&l_73,&g_60,(void*)0,(void*)0,&g_60},{(void*)0,&l_72,&l_73,&l_77[0][3][4],&l_73,&l_73},{&l_56,&l_73,&l_75,&l_77[0][3][4],(void*)0,&l_72},{&l_77[0][3][4],(void*)0,(void*)0,&g_60,&l_73,(void*)0}},{{(void*)0,&l_76,&l_73,&l_72,&l_77[0][3][4],&l_73},{(void*)0,&l_77[0][3][4],&l_77[0][3][4],(void*)0,&l_73,&l_76},{&l_77[0][3][4],&l_77[0][3][4],&l_76,&l_56,&l_77[0][3][4],&l_76},{&l_77[0][3][4],&l_75,&l_72,&l_72,&l_75,&l_77[0][3][4]}},{{&g_60,&l_77[0][3][4],&l_56,(void*)0,&l_76,&l_77[0][3][4]},{&g_60,&l_77[0][3][4],(void*)0,&l_76,&l_76,&l_77[0][3][4]},{&g_60,&l_56,&l_76,(void*)0,(void*)0,&l_75},{&g_60,&l_76,(void*)0,&l_72,&g_60,&l_56}},{{&l_77[0][3][4],(void*)0,&l_75,&g_93,&l_56,(void*)0},{(void*)0,&l_77[0][3][4],&g_60,(void*)0,(void*)0,&l_73},{&g_60,&l_77[0][3][4],(void*)0,&l_56,(void*)0,&l_75},{&l_77[0][3][4],(void*)0,&g_93,(void*)0,&l_72,&l_76}}};
                int64_t *l_113 = &l_55;
                int16_t *l_116 = &l_47;
                int16_t *l_117[5];
                int64_t *l_119 = &g_120;
                uint8_t l_126[5][2] = {{0x71L,0x71L},{0x71L,0xBDL},{4UL,5UL},{0xBDL,5UL},{4UL,0xBDL}};
                uint32_t l_174 = 0x70D034B6L;
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_117[i] = &g_118;
                if (((((*l_119) &= ((((*l_38) = l_29[g_45][(g_45 + 1)]) >= (l_76 = ((*l_116) = (safe_mul_func_uint16_t_u_u((l_115 = (safe_mod_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s(((*l_113) &= ((((safe_lshift_func_int8_t_s_s((l_109[0][3][4] != (void*)0), 6)) != (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s(l_29[g_52][g_45])), l_76))) ^ ((5UL != (-6L)) < 0xA3471AF262EB4CE5LL)) , p_27)))) <= l_114), l_76))), 0x52ADL))))) != l_29[0][6])) & 0xC9405672CF6FB23ELL) < 0UL))
                { 
                    uint16_t l_121 = 65532UL;
                    int32_t **l_124[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int16_t l_145 = (-4L);
                    uint32_t l_146 = 0x056C786BL;
                    int8_t *l_147 = &l_65;
                    int i;
                    --l_121;
                    l_125 = (g_59 = &l_73);
                    ++l_126[0][0];
                    l_75 &= (safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(p_27, (1UL <= ((safe_sub_func_uint32_t_u_u((*l_125), (safe_rshift_func_uint8_t_u_u((((((0x44318FB60584B49FLL || ((((2UL || (safe_add_func_uint16_t_u_u((safe_add_func_int8_t_s_s((*g_51), (safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s((((2UL & 18446744073709551614UL) == g_45) || g_64), l_145)), g_64)))), 0x725CL))) < (*g_51)) && p_27) != 0xB9CB312F1B771C4ALL)) && g_78[0]) ^ l_77[0][3][4]) , (-3L)) & g_118), l_146)))) <= g_60)))), l_77[0][3][4]));
                    return l_148;
                }
                else
                { 
                    int8_t l_149 = 7L;
                    int64_t ***l_150 = (void*)0;
                    int64_t ***l_151 = (void*)0;
                    int16_t **l_159 = &l_38;
                    int16_t ***l_158[5];
                    int16_t ****l_162 = &l_160[0][4][2];
                    int32_t l_163 = 0xF1185D18L;
                    int32_t l_164 = 0xE63FC95AL;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_158[i] = &l_159;
                    l_152 = ((g_78[0] < l_149) , (void*)0);
                    l_164 ^= (((safe_add_func_int64_t_s_s(((*l_119) = (((safe_mul_func_uint8_t_u_u((g_120 && (~(0x88L | ((18446744073709551610UL || (1L <= (l_158[1] == ((*l_162) = l_160[0][4][2])))) == (l_163 = ((((void*)0 != &g_57) , p_27) == 4L)))))), g_17)) | p_27) < l_149)), p_27)) , l_94) , l_149);
                }
                for (l_47 = 0; (l_47 <= 3); l_47 += 1)
                { 
                    uint32_t *l_165 = &g_64;
                    uint32_t *l_166[4][7] = {{&g_167[0],&g_167[0],&g_167[0],(void*)0,&g_167[0],&g_167[0],&g_167[0]},{&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0]},{&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],(void*)0},{&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0],&g_167[0]}};
                    int i, j;
                    (*g_92) = ((g_167[0] = ((*l_165) = 0x2FCFA090L)) , (safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s(l_76, (l_29[l_47][(g_52 + 2)] = (p_27 & l_174)))), (l_76 > (0x4AC15745L < 1UL)))), l_77[3][3][1])));
                }
                for (g_90.f2 = 0; (g_90.f2 <= 3); g_90.f2 += 1)
                { 
                    uint8_t l_186[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_186[i] = 0xFAL;
                    if (p_27)
                        break;
                    (*g_59) |= l_77[0][3][4];
                    ++l_186[4];
                    (*g_59) |= (((*l_38) ^= l_76) != l_29[0][5]);
                }
            }
        }
    }
    (*g_92) |= (*g_59);
    for (g_90.f2 = 0; (g_90.f2 <= 0); g_90.f2 += 1)
    { 
        uint32_t l_193[7][7] = {{0UL,18446744073709551615UL,0x2BB1F41AL,0x508DB27BL,0UL,0x2BB1F41AL,0xB68146D7L},{5UL,18446744073709551615UL,2UL,0UL,0UL,2UL,18446744073709551615UL},{5UL,0xB68146D7L,0x2BB1F41AL,0UL,0x508DB27BL,0x2BB1F41AL,18446744073709551615UL},{0UL,18446744073709551615UL,0x2BB1F41AL,0x508DB27BL,0UL,0x2BB1F41AL,0xB68146D7L},{5UL,18446744073709551615UL,2UL,0UL,0UL,2UL,18446744073709551615UL},{5UL,0xB68146D7L,0x2BB1F41AL,0UL,0x508DB27BL,0x2BB1F41AL,18446744073709551615UL},{0UL,18446744073709551615UL,0x2BB1F41AL,0x508DB27BL,0UL,0x2BB1F41AL,0xB68146D7L}};
        int32_t l_194 = 0xF2861A52L;
        int32_t l_220[6] = {(-8L),(-8L),(-1L),(-8L),(-8L),(-1L)};
        uint64_t l_238 = 0xD2BFC735E5396FEFLL;
        int8_t ***l_300 = (void*)0;
        int64_t *l_302 = &g_45;
        uint8_t *l_303 = &l_29[0][5];
        uint16_t *l_304 = &g_266;
        int i, j;
        for (g_64 = 0; (g_64 <= 2); g_64 += 1)
        { 
            int32_t l_219 = 0xC687F7C0L;
            int32_t l_224 = 0xCD8268F0L;
            int32_t l_226 = 0xD6297384L;
            int32_t l_227 = 0x28081904L;
            int32_t l_229[3];
            union U1 **l_293 = (void*)0;
            int i;
            for (i = 0; i < 3; i++)
                l_229[i] = 0L;
            g_189[g_64] = ((safe_rshift_func_int16_t_s_s((l_193[5][1] |= (~g_167[g_90.f2])), 1)) , g_189[g_90.f2]);
            l_194 = g_167[g_90.f2];
        }
        (*g_59) |= 0xBC28D289L;
        (*g_59) = (((((*l_302) = ((l_300 != l_301) < l_178)) == (((void*)0 != l_303) >= ((*l_304) = p_27))) >= l_76) >= p_27);
    }
    return (*g_50);
}



static int8_t ** func_30(int8_t  p_31, uint16_t  p_32, const int32_t  p_33, uint8_t  p_34)
{ 
    int8_t *l_49 = (void*)0;
    int8_t **l_48[2];
    int i;
    for (i = 0; i < 2; i++)
        l_48[i] = &l_49;
    return g_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_90.f1, "g_90.f1", print_hash_value);
    transparent_crc(g_90.f2, "g_90.f2", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_167[i], "g_167[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_180[i], "g_180[i]", print_hash_value);

    }
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_184[i], "g_184[i]", print_hash_value);

    }
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_378, "g_378", print_hash_value);
    transparent_crc(g_396, "g_396", print_hash_value);
    transparent_crc(g_406, "g_406", print_hash_value);
    transparent_crc(g_433, "g_433", print_hash_value);
    transparent_crc(g_464, "g_464", print_hash_value);
    transparent_crc(g_559, "g_559", print_hash_value);
    transparent_crc(g_603, "g_603", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_687[i], "g_687[i]", print_hash_value);

    }
    transparent_crc(g_691.f1, "g_691.f1", print_hash_value);
    transparent_crc(g_710, "g_710", print_hash_value);
    transparent_crc(g_718, "g_718", print_hash_value);
    transparent_crc(g_731.f0, "g_731.f0", print_hash_value);
    transparent_crc(g_731.f1, "g_731.f1", print_hash_value);
    transparent_crc(g_731.f2, "g_731.f2", print_hash_value);
    transparent_crc(g_827.f0, "g_827.f0", print_hash_value);
    transparent_crc(g_827.f1, "g_827.f1", print_hash_value);
    transparent_crc(g_827.f2, "g_827.f2", print_hash_value);
    transparent_crc(g_992, "g_992", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_993[i], "g_993[i]", print_hash_value);

    }
    transparent_crc(g_996, "g_996", print_hash_value);
    transparent_crc(g_1168, "g_1168", print_hash_value);
    transparent_crc(g_1227, "g_1227", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
