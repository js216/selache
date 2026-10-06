// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_adc81ea3.c --- cctest case csmith_adc81ea3 (csmith seed 2915573411)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xee9dfac9 */
/* @exp_ticks 0x366f */
/* @sim_err 5.11 */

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

// Options:   -s 2915573411 -o /tmp/csmith_gen_xe8m6h5f/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   uint16_t  f1;
   uint8_t  f2;
   uint64_t  f3;
   int64_t  f4;
};


static int32_t g_2 = (-7L);
static int32_t g_5 = (-7L);
static int32_t g_9[1] = {(-1L)};
static uint16_t g_20[1] = {0x49ECL};
static int32_t g_25 = 2L;
static uint16_t g_28 = 65535UL;
static int32_t g_62 = 1L;
static int32_t *g_78 = &g_62;
static int32_t g_81 = 2L;
static int64_t g_82 = 0x4DAAE8D137083F7ALL;
static uint32_t g_93 = 1UL;
static const uint32_t g_98 = 0x6C7C9CA9L;
static const uint32_t g_100 = 0xD51CD1B9L;
static const uint32_t *g_99 = &g_100;
static uint32_t g_118 = 0x6252B20CL;
static uint32_t g_121 = 4294967286UL;
static uint8_t g_141[3][5] = {{1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL}};
static uint32_t g_156[2][3] = {{0x0B4C8DAEL,1UL,1UL},{0x0B4C8DAEL,1UL,1UL}};
static int32_t ** const *g_164 = (void*)0;
static union U0 g_172 = {0x102FCD55L};
static union U0 *g_171 = &g_172;
static int16_t g_174 = 1L;
static uint32_t g_180 = 0x3A696D1FL;
static int16_t *g_202 = (void*)0;
static int16_t **g_201[4][6][3] = {{{&g_202,(void*)0,&g_202},{&g_202,&g_202,&g_202},{&g_202,(void*)0,&g_202},{&g_202,&g_202,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_202,&g_202,(void*)0}},{{&g_202,(void*)0,&g_202},{&g_202,&g_202,&g_202},{&g_202,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202}},{{&g_202,&g_202,&g_202},{&g_202,&g_202,&g_202},{&g_202,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202}},{{&g_202,&g_202,&g_202},{&g_202,&g_202,&g_202},{&g_202,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202},{(void*)0,&g_202,&g_202}}};
static int32_t **g_245[3] = {&g_78,&g_78,&g_78};
static int32_t ***g_244 = &g_245[2];
static int32_t *g_261 = (void*)0;
static const int32_t *g_306 = (void*)0;
static const int32_t g_309 = (-1L);
static int8_t g_358 = 0L;
static int32_t g_427 = 0x2946712BL;
static int32_t *g_435 = &g_427;
static int32_t **g_434[2] = {&g_435,&g_435};
static int32_t g_463 = 0x9E40F311L;
static uint64_t *g_467[5][7] = {{&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3},{&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3},{&g_172.f3,(void*)0,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3},{(void*)0,&g_172.f3,&g_172.f3,&g_172.f3,(void*)0,&g_172.f3,&g_172.f3},{&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3,&g_172.f3}};
static uint16_t *g_476 = (void*)0;
static uint16_t **g_475 = &g_476;
static uint8_t g_502 = 0x82L;
static int32_t g_517 = (-6L);
static uint64_t **g_595 = &g_467[2][1];
static uint16_t **g_875 = &g_476;
static uint32_t *g_922 = &g_121;
static uint32_t **g_921 = &g_922;
static uint64_t g_968 = 1UL;
static uint64_t g_970 = 0UL;
static int32_t g_971 = 0L;
static int8_t g_1048 = 0x2AL;
static const int16_t g_1053 = 0x901DL;
static uint8_t *g_1060 = &g_172.f2;
static uint64_t g_1069 = 0x85FDEBD1BCAA31CBLL;
static int32_t ***g_1112 = &g_434[0];
static int32_t ****g_1111 = &g_1112;
static int32_t g_1151 = 0L;
static uint32_t g_1216[2][5][6] = {{{18446744073709551615UL,18446744073709551615UL,0x94F3DC3BL,0x26B98EF1L,0xD64C731AL,0x26B98EF1L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x8A7CA036L,0x94F3DC3BL,0x94F3DC3BL},{0UL,18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL,0x26B98EF1L},{0x26B98EF1L,0UL,0x94F3DC3BL,0UL,0x26B98EF1L,0x8A7CA036L},{0UL,0x26B98EF1L,0x8A7CA036L,0x8A7CA036L,0x26B98EF1L,0UL}},{{18446744073709551615UL,0UL,18446744073709551615UL,0x26B98EF1L,18446744073709551615UL,0UL},{18446744073709551615UL,18446744073709551615UL,0x8A7CA036L,0x94F3DC3BL,0x94F3DC3BL,0x8A7CA036L},{18446744073709551615UL,18446744073709551615UL,0x94F3DC3BL,0x26B98EF1L,0xD64C731AL,0x26B98EF1L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x8A7CA036L,0x94F3DC3BL,0x94F3DC3BL},{0UL,18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL,0x26B98EF1L}}};
static int32_t g_1247 = (-9L);
static int32_t * const g_1246 = &g_1247;
static int32_t * const *g_1245 = &g_1246;
static int32_t * const **g_1244[7][7][1] = {{{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245}},{{&g_1245},{(void*)0},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245}},{{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{(void*)0},{&g_1245}},{{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245}},{{&g_1245},{&g_1245},{(void*)0},{&g_1245},{&g_1245},{&g_1245},{&g_1245}},{{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{(void*)0}},{{&g_1245},{(void*)0},{&g_1245},{&g_1245},{&g_1245},{&g_1245},{&g_1245}}};
static union U0 g_1279 = {0x693A046CL};
static int64_t *g_1310[3] = {&g_82,&g_82,&g_82};
static const int32_t *g_1314 = &g_1151;
static int32_t g_1323 = 0x057044CCL;
static int32_t g_1389 = 0L;
static int32_t g_1500 = 0xD98AEDDAL;
static int32_t g_1506 = 8L;
static int32_t * const g_1505 = &g_1506;
static int32_t * const * const g_1504 = &g_1505;
static int32_t * const * const *g_1503 = &g_1504;
static int32_t *g_1530 = &g_62;
static uint64_t g_1594 = 18446744073709551615UL;
static int8_t g_1628[4] = {0xCAL,0xCAL,0xCAL,0xCAL};
static uint16_t g_1630 = 0xAB42L;
static int8_t *g_1690 = (void*)0;
static int8_t **g_1689 = &g_1690;
static uint32_t g_1760 = 1UL;
static int32_t g_1870 = 0x1CAC9A9BL;
static const uint64_t g_1903 = 0xCEA5D6C05BAF43B7LL;
static const uint64_t g_1905 = 4UL;
static int16_t g_1924 = 0xFA8FL;
static uint32_t g_2022 = 18446744073709551613UL;
static int32_t g_2035 = 0x38EDED3EL;
static uint8_t g_2129 = 0xE3L;
static int64_t g_2149 = 0xC084324CCB701290LL;
static int32_t g_2165[2][5][7] = {{{0x63B2C34FL,0x88A3AD5CL,6L,5L,0xE9561FEEL,0xF2CCD2FDL,4L},{0xE9561FEEL,5L,6L,0x88A3AD5CL,0x63B2C34FL,0xF2CCD2FDL,0xF2CCD2FDL},{0x63B2C34FL,5L,0x736C84C5L,5L,0x63B2C34FL,(-1L),4L},{0x63B2C34FL,0x88A3AD5CL,6L,5L,0xE9561FEEL,0xF2CCD2FDL,4L},{0xE9561FEEL,5L,6L,0x88A3AD5CL,0x63B2C34FL,0xF2CCD2FDL,0xF2CCD2FDL}},{{0x63B2C34FL,5L,0x736C84C5L,5L,0x63B2C34FL,(-1L),4L},{0x63B2C34FL,0x88A3AD5CL,6L,5L,0xE9561FEEL,0xF2CCD2FDL,4L},{0xE9561FEEL,5L,6L,0x88A3AD5CL,0x63B2C34FL,0xF2CCD2FDL,0xF2CCD2FDL},{0x63B2C34FL,5L,0x736C84C5L,5L,0x63B2C34FL,(-1L),4L},{0x63B2C34FL,0x88A3AD5CL,6L,5L,0xE9561FEEL,0xF2CCD2FDL,4L}}};
static int32_t g_2172[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
static int32_t ****g_2361[7][6][4] = {{{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,(void*)0},{&g_244,&g_244,&g_244,&g_244},{(void*)0,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{(void*)0,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,&g_244},{&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,(void*)0,(void*)0},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,(void*)0},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}},{{&g_244,&g_244,(void*)0,&g_244},{&g_244,&g_244,(void*)0,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,(void*)0,&g_244,&g_244}},{{&g_244,&g_244,&g_244,(void*)0},{&g_244,&g_244,&g_244,(void*)0},{(void*)0,&g_244,&g_244,&g_244},{&g_244,(void*)0,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244}}};
static const uint64_t *g_2423[4] = {&g_1069,&g_1069,&g_1069,&g_1069};
static const uint64_t **g_2422 = &g_2423[0];
static const uint64_t ***g_2421[2] = {&g_2422,&g_2422};
static const uint64_t ****g_2420[3][3] = {{(void*)0,&g_2421[0],&g_2421[0]},{(void*)0,&g_2421[0],&g_2421[0]},{(void*)0,&g_2421[0],&g_2421[0]}};
static uint8_t g_2430[6][5][6] = {{{0x11L,254UL,0xA8L,0x9EL,254UL,0xC1L},{0xF7L,0xC1L,0UL,5UL,0UL,0xC1L},{0x10L,0x45L,0xA8L,253UL,0UL,0xA8L},{0x10L,0UL,0UL,5UL,0x19L,254UL},{0xF7L,0UL,0x45L,0x9EL,0UL,0UL}},{{0x11L,0x45L,0x45L,0x11L,0UL,254UL},{5UL,0xC1L,0UL,0x11L,254UL,0xA8L},{0x11L,254UL,0xA8L,0x9EL,254UL,0xC1L},{0xF7L,0xC1L,0UL,5UL,0UL,0xC1L},{0x10L,0x45L,0xA8L,253UL,0UL,0xA8L}},{{0x10L,0UL,0UL,5UL,0x19L,254UL},{0xF7L,0UL,0x45L,0x9EL,0UL,0UL},{0x11L,0x45L,0x45L,0x11L,0UL,254UL},{5UL,0xC1L,0UL,0x11L,254UL,0xA8L},{0x11L,254UL,0xA8L,0x9EL,254UL,0xC1L}},{{0xF7L,0xC1L,0UL,5UL,0UL,0xC1L},{0x10L,0x45L,0xA8L,253UL,0UL,0xA8L},{0x10L,0UL,0UL,5UL,0x19L,254UL},{0xF7L,1UL,9UL,0UL,0x8BL,0x8BL},{0x45L,9UL,9UL,0x45L,1UL,0UL}},{{0xA8L,0x77L,0x8BL,0x45L,0UL,255UL},{0x45L,0UL,255UL,0UL,0UL,0x77L},{254UL,0x77L,1UL,0xA8L,1UL,0x77L},{0x19L,9UL,255UL,0UL,0x8BL,255UL},{0x19L,1UL,0x8BL,0xA8L,0x28L,0UL}},{{254UL,1UL,9UL,0UL,0x8BL,0x8BL},{0x45L,9UL,9UL,0x45L,1UL,0UL},{0xA8L,0x77L,0x8BL,0x45L,0UL,255UL},{0x45L,0UL,255UL,0UL,0UL,0x77L},{254UL,0x77L,1UL,0xA8L,1UL,0x77L}}};
static int32_t *****g_2455 = &g_1111;
static int64_t **g_2537 = &g_1310[2];
static int16_t g_2598[6][3] = {{(-9L),0x2ADCL,0x2ADCL},{(-9L),0x2ADCL,0x2ADCL},{(-9L),0x2ADCL,0x2ADCL},{(-9L),0x2ADCL,0x2ADCL},{(-9L),0x2ADCL,0x2ADCL},{(-9L),0x2ADCL,0x2ADCL}};
static int32_t g_2847 = 0x55A4C5D9L;
static int32_t *g_3077 = &g_2172[2];



static uint64_t  func_1(void);
static int32_t  func_14(int32_t  p_15);
static int32_t * func_29(const uint64_t  p_30);
static int32_t * func_31(int32_t  p_32, uint32_t  p_33);
static int32_t  func_36(int32_t * p_37);
static int32_t * func_38(uint32_t  p_39, int64_t  p_40, uint32_t  p_41, const int32_t * p_42, uint64_t  p_43);
static uint16_t  func_51(int32_t  p_52);
static int32_t * func_55(int16_t  p_56, int32_t * p_57);




static uint64_t  func_1(void)
{ 
    uint32_t l_26 = 4294967295UL;
    int32_t l_27 = 0x1857497FL;
    int32_t *l_840[4][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,&g_62,&g_62},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_62,&g_62}};
    int32_t l_3154 = 0x70C1A609L;
    uint32_t l_3159[4];
    int8_t l_3160 = 0x7FL;
    int i, j;
    for (i = 0; i < 4; i++)
        l_3159[i] = 0x80BBAB50L;
    for (g_2 = 18; (g_2 <= (-13)); g_2 = safe_sub_func_int16_t_s_s(g_2, 5))
    { 
        uint32_t l_23 = 0x193208AFL;
        const int32_t *l_1620[6] = {&g_2,&g_5,&g_5,&g_2,&g_5,&g_5};
        uint8_t l_2272 = 6UL;
        uint64_t *** const l_3105 = &g_595;
        uint64_t *** const *l_3104[4][1] = {{&l_3105},{&l_3105},{&l_3105},{&l_3105}};
        uint64_t *** const **l_3103 = &l_3104[1][0];
        int32_t l_3109 = 1L;
        int32_t ** const *l_3152 = &g_245[2];
        int32_t l_3155 = (-3L);
        uint32_t l_3156 = 0xB09D23DEL;
        int32_t l_3157[7];
        int i, j;
        for (i = 0; i < 7; i++)
            l_3157[i] = 0x468647F6L;
        for (g_5 = 3; (g_5 != (-12)); g_5 = safe_sub_func_uint64_t_u_u(g_5, 5))
        { 
            uint64_t l_8 = 0x8FBC781CED8F6EFBLL;
            int32_t l_10[4];
            uint16_t *l_18 = (void*)0;
            uint16_t *l_19 = &g_20[0];
            int32_t *l_24 = &g_25;
            int32_t **l_839 = &g_261;
            int16_t l_1618 = 0x1C10L;
            uint64_t l_1619 = 0xFBACA3F8E6552E99LL;
            int32_t l_1621 = 9L;
            uint64_t ***l_3102 = &g_595;
            uint64_t ****l_3101 = &l_3102;
            uint64_t *****l_3100 = &l_3101;
            uint16_t l_3106[1];
            int16_t *l_3107 = (void*)0;
            int16_t *l_3108[4][1] = {{(void*)0},{&g_1924},{(void*)0},{&g_1924}};
            uint8_t l_3120 = 1UL;
            uint64_t l_3150 = 18446744073709551606UL;
            uint8_t l_3151[6][3] = {{0x46L,0x46L,8UL},{0x46L,0x46L,8UL},{0x46L,0x46L,8UL},{0x46L,0x46L,8UL},{0x46L,0x46L,8UL},{0x46L,0x46L,8UL}};
            const uint32_t l_3153 = 0x7C666487L;
            int32_t l_3162[1];
            int i, j;
            for (i = 0; i < 4; i++)
                l_10[i] = 0x2A96950AL;
            for (i = 0; i < 1; i++)
                l_3106[i] = 0x96DBL;
            for (i = 0; i < 1; i++)
                l_3162[i] = 0x9D24A713L;
            g_28 &= ((g_9[0] = l_8) || (g_5 || (l_27 = (((((l_10[3] < (!(((*l_24) = (safe_add_func_int32_t_s_s(func_14((safe_lshift_func_uint16_t_u_u(g_9[0], (--(*l_19))))), ((g_5 <= l_23) <= g_9[0])))) ^ l_26))) ^ 0x5300547507AF9CA3LL) < 65535UL) > l_10[1]) | g_9[0]))));
        }
        if ((**g_1245))
            continue;
    }
    return (**g_2422);
}



static int32_t  func_14(int32_t  p_15)
{ 
    return g_2;
}



static int32_t * func_29(const uint64_t  p_30)
{ 
    int32_t * const **l_3078 = &g_1245;
    int32_t *****l_3083 = (void*)0;
    int32_t *l_3085 = &g_81;
    int32_t **l_3086 = (void*)0;
    int32_t **l_3087 = &g_261;
    (*l_3087) = func_55((p_30 , (((void*)0 == l_3078) | (safe_mod_func_uint64_t_u_u((((***l_3078) |= (&g_2361[0][4][0] == l_3083)) & ((!(p_30 == ((p_30 , (void*)0) != (**l_3078)))) < p_30)), p_30)))), l_3085);
    return (*l_3087);
}



static int32_t * func_31(int32_t  p_32, uint32_t  p_33)
{ 
    union U0 l_2273 = {0xFE76D85CL};
    uint32_t *l_2274 = (void*)0;
    uint32_t *l_2275 = &g_2022;
    int32_t ****l_2276 = &g_1112;
    uint16_t *l_2277 = (void*)0;
    uint16_t *l_2278 = &g_20[0];
    int32_t l_2284 = 0x0D1B67BDL;
    int32_t l_2285 = 0L;
    int32_t l_2310 = 0x211CC07AL;
    const int32_t **l_2319 = &g_306;
    union U0 **l_2407 = &g_171;
    uint32_t l_2453 = 0x9C5A5D22L;
    uint64_t l_2546 = 1UL;
    int32_t *l_2552 = &g_2172[2];
    int32_t *l_2667[7] = {&g_2165[0][0][6],&g_2165[0][0][6],&g_2165[0][0][6],&g_2165[0][0][6],&g_2165[0][0][6],&g_2165[0][0][6],&g_2165[0][0][6]};
    uint64_t l_2676 = 0UL;
    const uint32_t l_2684[7][5][5] = {{{0x18732A5DL,9UL,0x18732A5DL,18446744073709551613UL,0xDE02F97DL},{0xA3783A83L,0xE768A9D9L,9UL,0xD7EC58B7L,0UL},{0xDE02F97DL,0x5D1E132BL,18446744073709551609UL,18446744073709551609UL,0x5D1E132BL},{0xCCA4A6A3L,18446744073709551615UL,9UL,0UL,1UL},{9UL,18446744073709551615UL,0x18732A5DL,4UL,1UL}},{{0x259C7422L,18446744073709551615UL,0xCCA4A6A3L,0x99BBC85BL,0x4C684CE8L},{9UL,18446744073709551609UL,9UL,0UL,4UL},{0xCCA4A6A3L,18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL},{0xDE02F97DL,0xDE02F97DL,4UL,0UL,9UL},{0xA3783A83L,0xD7EC58B7L,0x4C684CE8L,0x99BBC85BL,0xCCA4A6A3L}},{{0x18732A5DL,9UL,0x305981EBL,9UL,18446744073709551609UL},{18446744073709551611UL,18446744073709551615UL,18446744073709551615UL,0xE768A9D9L,0x4C684CE8L},{18446744073709551613UL,4UL,0x5FEED871L,0x5D1E132BL,0x5D1E132BL},{18446744073709551606UL,0x7CEC3A07L,18446744073709551606UL,18446744073709551615UL,0x4C684CE8L},{0x18732A5DL,0x5D1E132BL,4UL,18446744073709551615UL,18446744073709551609UL}},{{0x4C684CE8L,0x99BBC85BL,0xCCA4A6A3L,18446744073709551615UL,0x259C7422L},{0x5FEED871L,9UL,4UL,18446744073709551609UL,1UL},{18446744073709551615UL,0xE6944D10L,18446744073709551606UL,18446744073709551615UL,0xA3783A83L},{0xDE02F97DL,0x5FEED871L,0x5FEED871L,0xDE02F97DL,9UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0xD7EC58B7L,1UL}},{{0x5FEED871L,0UL,0x305981EBL,4UL,0x305981EBL},{0x4C684CE8L,1UL,1UL,0xD7EC58B7L,18446744073709551615UL},{0x18732A5DL,18446744073709551615UL,9UL,0xDE02F97DL,0x5FEED871L},{18446744073709551606UL,18446744073709551615UL,0xA3783A83L,18446744073709551615UL,18446744073709551606UL},{18446744073709551613UL,18446744073709551615UL,1UL,18446744073709551609UL,4UL}},{{18446744073709551611UL,1UL,0x259C7422L,18446744073709551615UL,0xCCA4A6A3L},{18446744073709551609UL,0UL,18446744073709551609UL,18446744073709551615UL,4UL},{0UL,18446744073709551615UL,0x4C684CE8L,18446744073709551615UL,18446744073709551606UL},{4UL,0x5FEED871L,0x5D1E132BL,0x5D1E132BL,0x5FEED871L},{0x259C7422L,0xE6944D10L,0x4C684CE8L,0xE768A9D9L,18446744073709551615UL}},{{0UL,9UL,18446744073709551609UL,9UL,0x305981EBL},{9UL,0x99BBC85BL,0x259C7422L,0UL,1UL},{0UL,0x5D1E132BL,1UL,18446744073709551613UL,9UL},{0x259C7422L,0x7CEC3A07L,0xA3783A83L,1UL,0xA3783A83L},{4UL,4UL,9UL,18446744073709551613UL,1UL}}};
    uint16_t l_2729 = 5UL;
    uint16_t l_2797[4][3] = {{1UL,65535UL,1UL},{0x8924L,0xA17EL,0x8924L},{1UL,65535UL,1UL},{0x8924L,0xA17EL,0x8924L}};
    uint32_t ***l_2812[7];
    uint32_t ****l_2811 = &l_2812[0];
    uint8_t l_2816 = 1UL;
    uint16_t ***l_2821[7][7] = {{&g_475,&g_475,(void*)0,&g_875,(void*)0,(void*)0,(void*)0},{&g_875,&g_875,&g_875,&g_875,&g_875,(void*)0,&g_875},{&g_875,(void*)0,&g_475,&g_475,&g_875,&g_875,(void*)0},{(void*)0,&g_875,(void*)0,&g_875,&g_475,(void*)0,&g_875},{(void*)0,&g_875,&g_475,&g_475,&g_875,(void*)0,(void*)0},{(void*)0,(void*)0,&g_875,&g_875,&g_475,(void*)0,&g_475},{(void*)0,&g_875,&g_475,&g_875,&g_875,&g_875,&g_475}};
    uint16_t ****l_2820[6][4] = {{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]},{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]},{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]},{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]},{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]},{&l_2821[6][2],&l_2821[6][2],&l_2821[6][2],&l_2821[6][2]}};
    uint8_t **l_2825 = (void*)0;
    int32_t **l_2835[4];
    int32_t *l_2836 = &g_25;
    int8_t *l_2846 = &g_1628[2];
    int16_t l_2848 = 0x603EL;
    int16_t *l_2849 = &g_1924;
    int64_t **l_2964 = &g_1310[2];
    int64_t l_3050 = 0x2F100BB3976B1A68LL;
    int32_t l_3065 = 0xE110A4BEL;
    uint32_t l_3071 = 0x0F318095L;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_2812[i] = &g_921;
    for (i = 0; i < 4; i++)
        l_2835[i] = &g_78;
    if ((l_2273 , (((((*l_2278) &= (((*l_2275) = p_32) , (l_2273.f2 & (&g_1112 == l_2276)))) , p_32) & (+(((l_2285 |= (safe_div_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((void*)0 == (*g_475)), l_2284)), l_2273.f0))) && 1UL) , 0xD7L))) < 0x304595F1L)))
    { 
        int32_t l_2298 = 0x5E1975DCL;
        int32_t l_2299[4][1] = {{6L},{(-1L)},{6L},{(-1L)}};
        const int32_t ***l_2320 = &l_2319;
        uint64_t ***l_2321 = &g_595;
        int32_t l_2344 = 4L;
        int32_t *l_2380 = &g_2165[1][2][0];
        uint32_t l_2386[1][4][3];
        uint8_t **l_2415 = (void*)0;
        int32_t **l_2454 = &l_2380;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 3; k++)
                    l_2386[i][j][k] = 0xE05C19C4L;
            }
        }
        if ((*g_1505))
        { 
            int32_t *l_2286 = &g_1151;
            int32_t **l_2287 = &g_78;
            int16_t *l_2295 = &g_1924;
            int16_t *l_2296 = &g_174;
            int8_t *l_2297 = &g_1628[0];
            (*l_2287) = l_2286;
            l_2299[0][0] = (((*l_2286) , 255UL) && (safe_sub_func_uint8_t_u_u(0x3EL, (((safe_rshift_func_uint8_t_u_u(0UL, (p_32 | (((*l_2297) = ((!((*l_2296) = ((*l_2295) &= (p_32 >= (((safe_sub_func_uint64_t_u_u((p_32 > 0xEAE4L), p_32)) >= p_32) ^ l_2284))))) != p_33)) >= 6UL)))) || l_2298) , p_33))));
        }
        else
        { 
            uint64_t l_2311 = 0xB225F26CE7FAF82CLL;
            int32_t *l_2314[7];
            int i;
            for (i = 0; i < 7; i++)
                l_2314[i] = &g_1151;
            (***g_1503) &= ((((((safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((*l_2278) = l_2284), (((p_32 ^ 255UL) < 0x8570F91B832AAC45LL) != 0xEE88220A4AAF6E6ALL))), (0UL || ((+p_33) | 0x0E2BL)))) != p_33) , l_2284) | 1UL) && 0x1DDC988CEA49BCB3LL) < p_33);
            for (l_2273.f4 = 0; (l_2273.f4 > (-10)); l_2273.f4--)
            { 
                int32_t *l_2307 = &g_1151;
                int32_t *l_2308 = &l_2285;
                int32_t *l_2309[4][2][1];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_2309[i][j][k] = (void*)0;
                    }
                }
                l_2311++;
            }
            return l_2314[6];
        }
        if ((safe_mod_func_uint32_t_u_u((safe_div_func_int64_t_s_s(1L, ((((((*l_2320) = l_2319) != (**l_2276)) & (&g_467[2][6] == ((*l_2321) = &g_467[3][2]))) , (safe_div_func_uint64_t_u_u((((safe_sub_func_int32_t_s_s(0x8B6239FAL, l_2299[1][0])) > p_32) > p_32), p_32))) ^ 0L))), l_2285)))
        { 
            int32_t *l_2326 = &g_1247;
            return l_2326;
        }
        else
        { 
            int16_t *l_2338[7][1] = {{&g_174},{&g_174},{&g_174},{&g_174},{&g_174},{&g_174},{&g_174}};
            int32_t l_2375 = 0xFD633E23L;
            union U0 **l_2404 = &g_171;
            const uint64_t *****l_2424[2];
            uint8_t l_2444 = 1UL;
            int i, j;
            for (i = 0; i < 2; i++)
                l_2424[i] = &g_2420[2][1];
            if ((***g_1503))
            { 
                int32_t l_2329 = 0x1A70C394L;
                int32_t *l_2345 = &g_1151;
                int32_t **l_2346 = &g_78;
                int32_t ****l_2360 = (void*)0;
                const int32_t *l_2379 = &l_2299[1][0];
                (*l_2346) = func_55(((((((safe_sub_func_uint16_t_u_u((l_2329 & (safe_lshift_func_uint16_t_u_u((~(safe_unary_minus_func_uint32_t_u((safe_sub_func_int32_t_s_s((((safe_add_func_uint32_t_u_u((l_2338[1][0] == (void*)0), (l_2329 , (l_2299[0][0] = (safe_mod_func_uint8_t_u_u(((((safe_mul_func_int8_t_s_s(0x9BL, (safe_unary_minus_func_int32_t_s(0xEAB64412L)))) , (p_32 , 0x2C83L)) == l_2344) , l_2285), 1L)))))) | l_2273.f1) ^ p_32), 0x45C702DAL))))), p_33))), l_2344)) >= l_2329) , g_1389) ^ p_33) , l_2299[0][0]) > p_33), l_2345);
                for (g_28 = (-24); (g_28 != 36); g_28++)
                { 
                    uint16_t l_2376[5][6][2] = {{{2UL,2UL},{2UL,5UL},{2UL,0xD897L},{5UL,0xD897L},{2UL,5UL},{2UL,2UL}},{{2UL,5UL},{2UL,0xD897L},{5UL,0xD897L},{2UL,5UL},{2UL,2UL},{2UL,5UL}},{{2UL,0xD897L},{5UL,0xD897L},{2UL,5UL},{2UL,2UL},{2UL,5UL},{2UL,0xD897L}},{{5UL,0xD897L},{2UL,5UL},{2UL,2UL},{2UL,5UL},{2UL,0xD897L},{5UL,0xD897L}},{{2UL,5UL},{2UL,2UL},{2UL,5UL},{2UL,0xD897L},{5UL,0xD897L},{2UL,5UL}}};
                    int32_t ***l_2377 = &g_245[2];
                    uint8_t *l_2378 = &g_502;
                    int i, j, k;
                    (*g_78) ^= (*g_1505);
                    if (p_32)
                        break;
                    l_2380 = func_38(l_2284, (safe_mul_func_int8_t_s_s(0xDAL, (safe_unary_minus_func_uint16_t_u((safe_sub_func_uint8_t_u_u(g_971, (safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s((((g_2361[5][4][2] = l_2360) == &g_1244[0][5][0]) >= (p_33 && ((safe_mod_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((((*l_2378) = ((((safe_div_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(((*g_1505) = ((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint32_t_u_u(0UL, 0L)) , (-1L)), l_2375)))) ^ p_32)), 0x8A96D0B8L)) & 0x9100222AL) | 0x92ADA1B42E72F0E1LL) ^ l_2376[1][3][0]), l_2344)) , l_2377) == (void*)0) < p_32)) , p_32), 0x77E5L)) || 0x43C4F876L), 0x9DL)) & l_2284))), (*l_2345))) & l_2375), 0x0A2BBF38L)), p_32)))))))), l_2298, l_2379, l_2285);
                    (*l_2380) &= (l_2284 <= ((void*)0 == (*g_1111)));
                    (*g_261) = (**g_1245);
                }
            }
            else
            { 
                uint16_t l_2412 = 65527UL;
                int32_t l_2413 = 8L;
                int32_t *l_2416 = (void*)0;
                union U0 * const l_2417 = (void*)0;
                union U0 **l_2418[5][2] = {{&g_171,&g_171},{&g_171,&g_171},{&g_171,&g_171},{&g_171,&g_171},{&g_171,&g_171}};
                union U0 **l_2419 = &g_171;
                int i, j;
                l_2310 = (safe_rshift_func_int8_t_s_u(p_32, 7));
                for (g_1069 = 0; (g_1069 <= 4); g_1069 += 1)
                { 
                    uint8_t * const *l_2399 = &g_1060;
                    uint8_t * const **l_2400 = (void*)0;
                    uint8_t * const **l_2401 = &l_2399;
                    union U0 ***l_2405 = (void*)0;
                    union U0 ***l_2406 = &l_2404;
                    int32_t l_2414 = 1L;
                    (*g_78) &= (((+(safe_rshift_func_uint8_t_u_s(l_2386[0][3][1], ((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u((safe_unary_minus_func_int32_t_s((safe_rshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint32_t_u_u(8UL, ((((*l_2401) = l_2399) != ((safe_sub_func_int8_t_s_s(((l_2413 = (((((*l_2406) = l_2404) == l_2407) & ((((++(*g_922)) , ((safe_sub_func_int64_t_s_s(p_32, p_32)) >= l_2412)) , p_33) ^ 6UL)) && l_2284)) && p_32), l_2414)) , l_2415)) != 0x38L))), p_32)), (*g_99))) | p_33), l_2412)))))), 0x1B2A03B033E1DF58LL)) >= p_32)))) , (void*)0) != &g_1216[0][0][3]);
                    return l_2416;
                }
                (*l_2380) = p_33;
                (*l_2419) = l_2417;
            }
            if (((g_2420[1][0] = g_2420[1][0]) == (void*)0))
            { 
                const int32_t *l_2425 = &g_2;
                int32_t **l_2428 = &g_1530;
                (**g_1504) = l_2273.f2;
                for (l_2273.f2 = 0; (l_2273.f2 <= 1); l_2273.f2 += 1)
                { 
                    const int32_t **l_2426 = (void*)0;
                    const int32_t **l_2427 = &g_1314;
                    (*l_2427) = l_2425;
                }
                (*l_2428) = (void*)0;
                (*l_2428) = &l_2299[0][0];
            }
            else
            { 
                int32_t *l_2429 = &g_2165[1][0][6];
                l_2429 = &l_2375;
                (*g_1505) = p_32;
                for (l_2273.f3 = 0; (l_2273.f3 <= 1); l_2273.f3 += 1)
                { 
                    (*g_1530) ^= p_33;
                    l_2429 = l_2429;
                }
            }
            --g_2430[4][4][5];
            for (g_1279.f0 = 0; (g_1279.f0 != 46); ++g_1279.f0)
            { 
                int32_t **l_2435 = &g_78;
                (*l_2435) = &l_2299[0][0];
                for (g_358 = 0; (g_358 <= 1); g_358 = safe_add_func_int16_t_s_s(g_358, 1))
                { 
                    int32_t * const l_2439 = &g_1323;
                    (*g_1246) |= (safe_unary_minus_func_int16_t_s(((void*)0 == l_2439)));
                    if (l_2284)
                        break;
                    l_2380 = ((safe_div_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(l_2444, (safe_sub_func_uint8_t_u_u((*l_2380), (((**l_2435) ^ (safe_div_func_int64_t_s_s((0x1EEDL > (((p_33 ^ (safe_mod_func_uint32_t_u_u(((**l_2435) ^ 0x48F1L), 1UL))) != p_32) == 0x1FE8829AL)), l_2453))) , p_32))))), 2UL)) , &l_2375);
                    (*l_2435) = &l_2299[0][0];
                    if ((**g_1245))
                        break;
                }
                (*g_78) = (*l_2380);
            }
        }
        (*l_2454) = &l_2344;
    }
    else
    { 
        uint32_t l_2479 = 4294967295UL;
        int32_t *l_2548 = (void*)0;
        uint8_t l_2594 = 1UL;
        int8_t *l_2617 = &g_358;
        uint32_t ***l_2631 = &g_921;
        uint32_t ****l_2630 = &l_2631;
        uint32_t *****l_2629 = &l_2630;
        union U0 l_2663 = {4294967287UL};
        for (l_2273.f3 = 0; (l_2273.f3 <= 2); l_2273.f3 += 1)
        { 
            uint16_t l_2478 = 1UL;
            uint32_t l_2480 = 0xC9F0C34AL;
            int32_t l_2489 = 0L;
            int32_t ****l_2534 = &g_1112;
            union U0 l_2571 = {0x1DC4FD7AL};
            int32_t ****l_2572 = (void*)0;
            uint32_t **** const *l_2632[3][1][7] = {{{&l_2630,&l_2630,&l_2630,&l_2630,&l_2630,&l_2630,&l_2630}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_2630,&l_2630,&l_2630,&l_2630,&l_2630,&l_2630,&l_2630}}};
            int i, j, k;
            g_2455 = &g_1111;
            for (g_174 = 0; (g_174 <= 2); g_174 += 1)
            { 
                int32_t l_2490 = 0x103F4196L;
                int32_t l_2494 = 1L;
                uint32_t *l_2495 = (void*)0;
                int32_t l_2496[3][7][5] = {{{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)}},{{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)},{(-10L),(-5L),0xC9EBEC77L,0xC9EBEC77L,(-5L)}},{{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L},{0x79B49519L,1L,(-5L),(-5L),1L}}};
                int8_t *l_2547 = &g_1628[0];
                int16_t *l_2573 = &g_1924;
                uint16_t l_2603 = 1UL;
                int i, j, k;
                (***g_1503) = ((g_141[l_2273.f3][g_174] && (**g_921)) > ((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((safe_add_func_int16_t_s_s((((safe_unary_minus_func_int64_t_s((((safe_rshift_func_uint8_t_u_u((((((((safe_add_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((p_33 > (((((safe_sub_func_uint32_t_u_u(4294967287UL, (((l_2284 ^ ((safe_div_func_int32_t_s_s(((l_2310 ^= (((*l_2278) = (safe_mod_func_int16_t_s_s(((!(safe_lshift_func_int16_t_s_s((l_2278 == l_2277), p_32))) | l_2478), l_2285))) ^ l_2273.f3)) , l_2478), p_33)) >= 0xD1EC8BA8L)) || l_2273.f0) >= p_33))) | l_2273.f0) & p_32) , l_2479) & l_2479)) >= l_2479), p_32)), g_141[l_2273.f3][g_174])) && (-10L)) >= 0x4DA7685CL) , p_33) > (-7L)) > (**g_2422)) >= p_32), 4)) == p_33) & (-2L)))) >= l_2273.f0) < 0L), g_141[l_2273.f3][g_174])) || p_33), g_141[l_2273.f3][g_174])), p_33)) >= 0xF38CL) || l_2478) , l_2478));
                --l_2480;
                if (((safe_mod_func_uint32_t_u_u((l_2496[2][5][1] = ((*g_922) = (safe_add_func_int16_t_s_s((l_2310 = ((p_32 > ((safe_sub_func_int16_t_s_s((l_2490 = (l_2489 = 0xE13BL)), ((safe_mul_func_int16_t_s_s(1L, l_2479)) & 0x76223E1DL))) , l_2479)) | ((+(l_2494 |= p_32)) | 0x2248L))), l_2478)))), l_2479)) >= (**g_2422)))
                { 
                    uint16_t l_2499[4];
                    uint16_t l_2513 = 2UL;
                    uint16_t * const *l_2526 = &l_2277;
                    uint16_t * const ** const l_2525 = &l_2526;
                    union U0 l_2531 = {1UL};
                    int64_t **l_2536 = &g_1310[2];
                    int64_t ***l_2535 = &l_2536;
                    int64_t *l_2545 = &g_82;
                    int32_t *l_2549 = (void*)0;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2499[i] = 0x1BA3L;
                    (*g_261) = ((((*g_99) & (((p_33 < (safe_div_func_uint8_t_u_u((l_2499[2] | (safe_mod_func_int8_t_s_s(((safe_mod_func_int8_t_s_s(0xA0L, (safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_s(((((l_2273.f1 , (((safe_mod_func_uint64_t_u_u(l_2479, (((safe_unary_minus_func_uint16_t_u(((safe_add_func_int32_t_s_s((0x6FL | p_33), 0x42525D38L)) && l_2489))) , (*g_171)) , l_2513))) >= l_2496[2][5][1]) <= g_141[l_2273.f3][g_174])) || l_2478) <= p_32) >= p_32), p_32)) , l_2480), p_32)))) == p_32), 0xF5L))), l_2494))) != 0L) , 0x20189EB3L)) >= 255UL) , (-4L));
                    if ((*g_1505))
                        continue;
                    (**g_1504) = ((((safe_sub_func_uint8_t_u_u(p_32, (((!(safe_mul_func_uint16_t_u_u((+((safe_sub_func_int64_t_s_s((~(safe_mul_func_uint16_t_u_u((l_2525 == (void*)0), ((1L || ((((safe_add_func_int64_t_s_s(0L, (((*g_171) = l_2531) , (((safe_sub_func_int16_t_s_s((l_2479 == 0xC4A7L), l_2513)) , p_32) , p_33)))) , p_33) , p_32) > p_33)) <= p_32)))), 0x12B0FA6DCCB70FBELL)) == 0xB6B5L)), 7UL))) , p_33) < 0x0DL))) , l_2276) == l_2534) | l_2478);
                    (*g_1246) &= (((((*l_2535) = &g_1310[1]) != (g_2537 = &g_1310[0])) , (*g_1689)) != ((l_2531 , (safe_div_func_uint8_t_u_u(((+(l_2489 &= ((*l_2545) |= (safe_lshift_func_int8_t_s_u((((*g_922) = (0x0DL ^ (((**l_2407) = (*g_171)) , (((safe_lshift_func_uint16_t_u_u(((l_2453 ^ p_32) , p_32), 12)) == l_2490) ^ l_2310)))) , (-1L)), 1))))) | l_2546), l_2478))) , l_2547));
                    l_2549 = l_2548;
                }
                else
                { 
                    int16_t *l_2550[6][3] = {{&g_1924,&g_1924,&g_1924},{&g_1924,&g_1924,&g_1924},{&g_1924,&g_1924,&g_1924},{&g_1924,&g_1924,&g_1924},{&g_1924,&g_1924,&g_1924},{&g_1924,&g_1924,&g_1924}};
                    int32_t *l_2551 = &g_5;
                    int i, j;
                    l_2552 = func_55((p_33 , (l_2490 = p_33)), l_2551);
                    if ((**g_1504))
                        break;
                }
                l_2552 = func_38((l_2478 > l_2478), ((safe_sub_func_int16_t_s_s(((*l_2573) ^= (safe_lshift_func_uint8_t_u_s(((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((*g_435) = (l_2480 > (l_2571 , (((*g_922) |= ((((void*)0 == l_2572) && 0x0AL) <= p_32)) > 1L)))) , l_2496[2][5][1]) || (*l_2552)), 0UL)), p_32)), p_32)), (*l_2552))) >= 0x50F5CD21L), 4)) != 0x5D2FL), 6)), p_32)) || 0xCFA2F247L), 2))), 0x40ABL)) <= p_33), (*g_99), &l_2494, l_2490);
                for (g_28 = 0; (g_28 <= 0); g_28 += 1)
                { 
                    int16_t *l_2595 = (void*)0;
                    int16_t *l_2596 = (void*)0;
                    int16_t *l_2597 = &g_2598[4][2];
                    int64_t ***l_2608 = &g_2537;
                    int i;
                    (***g_1503) &= (safe_rshift_func_int16_t_s_u(g_20[g_28], (safe_mul_func_int8_t_s_s((g_20[g_28] , ((*l_2547) = (safe_sub_func_uint8_t_u_u(((((*l_2597) |= (g_20[g_28] == (p_32 <= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_2490 = (((*l_2573) = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((0xBB470CF4BD077CC9LL & ((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(g_20[g_28], (safe_rshift_func_uint8_t_u_s(((p_32 || (**g_921)) , g_968), p_33)))), l_2594)) <= 0x1032L)), 0x500BL)), p_32))) & l_2479)), l_2594)), g_20[g_28]))))) & p_32) , p_32), 0UL)))), p_32))));
                }
            }
            if ((*l_2552))
                break;
            for (l_2310 = 0; (l_2310 <= 2); l_2310 += 1)
            { 
                uint32_t l_2622 = 0x352EBD71L;
                if (p_32)
                { 
                    int32_t **l_2615[1];
                    int32_t l_2616 = 0xCFC43ED7L;
                    int32_t *l_2644 = (void*)0;
                    int32_t **l_2645[5][4][7] = {{{(void*)0,&g_78,&g_1530,&g_1530,&l_2548,&g_78,&l_2552},{&g_78,&g_261,(void*)0,&g_261,&g_78,&l_2548,&l_2548},{&l_2548,&g_78,&l_2552,&l_2548,&g_261,&g_78,&g_261},{(void*)0,&l_2552,&l_2552,(void*)0,&g_261,&l_2548,(void*)0}},{{&l_2548,&l_2548,&l_2548,&g_78,&l_2552,&g_261,(void*)0},{&g_78,&l_2548,&g_78,&l_2548,&g_1530,&g_261,(void*)0},{(void*)0,&g_261,&g_261,&g_78,(void*)0,&g_78,&g_261},{&g_1530,&g_1530,&g_261,&g_1530,&l_2552,&g_261,&l_2548}},{{&g_1530,&g_78,&l_2552,&g_78,&g_78,&g_261,&l_2552},{&l_2552,&l_2548,&g_1530,&g_78,&l_2552,&l_2548,&g_1530},{&l_2552,&g_78,(void*)0,&g_78,(void*)0,&g_78,&l_2552},{&g_1530,&l_2548,&l_2552,&g_78,&g_1530,&l_2548,&l_2552}},{{&l_2552,&g_261,&g_78,&g_78,&l_2552,&g_78,&g_1530},{&l_2548,&g_261,&l_2552,&g_1530,&g_261,&g_1530,&g_1530},{&g_261,&g_78,(void*)0,&g_78,&g_261,&g_261,(void*)0},{(void*)0,&g_261,&g_1530,&l_2548,&g_78,&l_2548,&g_78}},{{(void*)0,&g_261,&l_2552,&g_78,&l_2548,&l_2548,&l_2548},{(void*)0,&l_2548,&g_261,(void*)0,&l_2552,&l_2552,(void*)0},{&g_261,&g_78,&g_261,&l_2548,&l_2552,&g_78,&l_2548},{&l_2548,&l_2548,&g_78,&g_261,(void*)0,&l_2548,&g_261}}};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_2615[i] = &g_435;
                    (*g_1530) = (((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((g_141[l_2310][(l_2310 + 1)] ^= ((safe_lshift_func_uint16_t_u_u(((p_32 , l_2615[0]) == (**l_2276)), 12)) < l_2616)), 7)) > p_32), l_2616)) , ((*g_1689) = (void*)0)) == l_2617);
                    l_2552 = (void*)0;
                    (*g_1530) &= (safe_mul_func_uint8_t_u_u(p_32, (((safe_mul_func_int16_t_s_s(l_2622, (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((p_32 && (safe_mul_func_int16_t_s_s(p_33, p_32))) || (p_33 | (l_2629 == l_2632[1][0][2]))), 0x5BL)) != l_2616), p_32)))) , (*g_921)) != (*g_921))));
                    l_2548 = (l_2644 = func_38((**g_921), (~(p_33 > ((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint8_t_u_u(((*g_99) || p_33), (((***g_1503) = (safe_lshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((0x1C1DL ^ (((safe_mod_func_int8_t_s_s(p_32, (p_33 || (-5L)))) || p_33) <= g_141[1][0])), 1UL)), 4))) , p_32))) || p_32), l_2622)) >= 0x764356D8L))), p_33, &l_2616, g_141[l_2310][(l_2310 + 1)]));
                }
                else
                { 
                    const int32_t l_2646 = 0x59020D65L;
                    int32_t *****l_2664 = &l_2534;
                    (**g_1245) |= ((**g_1504) = ((l_2646 > ((p_33 | (safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s(g_1870, p_33)), ((safe_sub_func_uint16_t_u_u(((*g_171) , (p_32 & (safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(p_33, 5)), 0L)))), 0UL)) , (*l_2552)))) ^ (*g_1314)), 10)), l_2622))) <= 0L)) || (*g_99)));
                    (**g_1245) &= ((((*g_1530) = ((safe_sub_func_int64_t_s_s((0xD73649E683EF8824LL && (((*g_171) = l_2663) , (((*l_2617) |= ((&g_1111 == (g_2455 = l_2664)) > (!p_32))) & (0xE04F6356L >= (~((((p_32 , l_2622) ^ l_2646) , (*l_2552)) & 0x8A67L)))))), (**g_2537))) , 0x3B43D386L)) , p_32) & l_2622);
                    if ((*g_1246))
                        continue;
                    (*l_2407) = (void*)0;
                    (*l_2407) = &g_172;
                }
                return l_2667[1];
            }
        }
    }
    if ((*l_2552))
    { 
        int32_t *l_2668 = (void*)0;
        uint32_t *l_2675 = &l_2273.f0;
        int64_t l_2677[4] = {0x6CC52AD2CD82CE56LL,0x6CC52AD2CD82CE56LL,0x6CC52AD2CD82CE56LL,0x6CC52AD2CD82CE56LL};
        int32_t *l_2678 = &g_2172[3];
        int i;
        (**g_1245) ^= (***g_1503);
        l_2668 = (void*)0;
        l_2678 = l_2678;
    }
    else
    { 
        int16_t l_2679 = 1L;
        int32_t l_2719 = 0x14EB9EEAL;
        int32_t l_2723 = 0x5D365AD1L;
        int32_t l_2724 = 0x741FD50BL;
        int32_t l_2727 = 8L;
        int32_t l_2728 = 1L;
        int32_t l_2772[4][2] = {{1L,1L},{0x65294FE4L,1L},{1L,0x65294FE4L},{1L,1L}};
        int32_t *l_2777 = &g_1151;
        uint32_t **** const l_2813 = (void*)0;
        uint8_t l_2831 = 247UL;
        uint8_t *l_2832 = &g_172.f2;
        uint32_t l_2833 = 0x1ADD8E68L;
        int i, j;
        (*g_261) = (l_2679 = p_32);
lbl_2810:
        for (g_2035 = 1; (g_2035 >= 0); g_2035 -= 1)
        { 
            int64_t l_2685 = 0x3FBE21E451778211LL;
            int32_t *l_2691 = &g_1500;
            int32_t l_2721 = 5L;
            int32_t l_2722 = (-3L);
            int32_t l_2725 = (-9L);
            int32_t l_2726[3][1];
            int32_t l_2732 = 1L;
            int32_t l_2763 = 0L;
            int64_t l_2767[3];
            int32_t l_2778[3][1][1];
            const int32_t **l_2779 = &g_1314;
            union U0 *l_2795 = &g_1279;
            const int32_t ***l_2806 = (void*)0;
            const int32_t ****l_2805[7] = {&l_2806,&l_2806,&l_2806,&l_2806,&l_2806,&l_2806,&l_2806};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2726[i][j] = (-1L);
            }
            for (i = 0; i < 3; i++)
                l_2767[i] = 2L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_2778[i][j][k] = 0x6C9C3889L;
                }
            }
            for (g_62 = 1; (g_62 >= 0); g_62 -= 1)
            { 
                int32_t *l_2692 = (void*)0;
                int16_t *l_2737 = &g_174;
                int32_t l_2758 = (-1L);
                int32_t l_2760[4];
                uint8_t l_2774 = 0xDAL;
                int i, j;
                for (i = 0; i < 4; i++)
                    l_2760[i] = 0xA05EA891L;
                (**g_1245) &= (g_156[g_2035][g_2035] , ((*g_1505) = (g_1628[g_62] < (((safe_lshift_func_int16_t_s_u((g_1628[(g_62 + 1)] , ((-8L) >= (l_2684[4][4][4] || (p_32 && 0x1B7EL)))), (*l_2552))) > 1UL) > l_2685))));
                for (g_172.f1 = 0; (g_172.f1 <= 2); g_172.f1 += 1)
                { 
                    int32_t *l_2693 = &g_81;
                    uint64_t ***l_2701 = (void*)0;
                    uint64_t ***l_2702 = &g_595;
                    int8_t *l_2718[4][7];
                    int32_t l_2720 = (-6L);
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_2718[i][j] = (void*)0;
                    }
                    (**g_1504) ^= (safe_div_func_uint32_t_u_u((*g_922), (safe_div_func_int64_t_s_s((!(((((l_2691 == (l_2693 = l_2692)) != ((safe_mod_func_int8_t_s_s((+((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((((*l_2702) = (void*)0) == &g_2423[(g_62 + 1)]), 0)), ((safe_add_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((!((safe_mod_func_uint8_t_u_u(p_33, (l_2719 &= (safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(0xB8FEL, (*l_2691))), p_32))))) , p_33)), 0L)), 14)) >= p_33), p_32)) , 0L) == p_32), l_2720)) > g_2430[4][4][5]))) != l_2720)), p_32)) || p_32)) > l_2679) != 1UL) <= 1UL)), 0xE9C54C55911DC4ACLL))));
                    (*l_2691) ^= 0x9030952EL;
                    if (p_33)
                        continue;
                }
                ++l_2729;
                for (g_427 = 1; (g_427 >= 0); g_427 -= 1)
                { 
                    int8_t *l_2757[5] = {&g_1628[g_62],&g_1628[g_62],&g_1628[g_62],&g_1628[g_62],&g_1628[g_62]};
                    int32_t l_2759 = (-3L);
                    int32_t l_2761 = (-3L);
                    int32_t l_2762 = 0xFFDBEC7DL;
                    int32_t l_2764 = 0L;
                    int32_t l_2765 = 0L;
                    int32_t l_2766 = 2L;
                    int32_t l_2768 = 1L;
                    int32_t l_2769 = 0xCF7F63DDL;
                    int32_t l_2770 = 0xB173FB41L;
                    int32_t l_2771 = (-2L);
                    int32_t l_2773[4] = {0xB887D4ADL,0xB887D4ADL,0xB887D4ADL,0xB887D4ADL};
                    int i;
                    (*g_1505) &= (((((l_2732 < p_33) ^ (safe_sub_func_uint32_t_u_u(((safe_add_func_int16_t_s_s((l_2737 == (((~(safe_sub_func_int8_t_s_s((*l_2691), (safe_rshift_func_uint16_t_u_u(0x857DL, 14))))) , ((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((*l_2278) = p_33), ((safe_lshift_func_int8_t_s_u((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((g_1048 = p_32), p_32)), l_2727)), (*l_2691))), 1UL)), p_32)) && p_33))), 5)) >= 18446744073709551615UL)) , &l_2679)), (*l_2691))) | (*g_922)), p_32))) , g_156[1][0]) , p_32) != p_32);
                    --l_2774;
                }
            }
            if ((*l_2691))
                break;
            l_2777 = (l_2691 = &l_2722);
            (**g_1245) |= ((*g_1505) = l_2778[1][0][0]);
            (*l_2779) = (void*)0;
            for (l_2676 = 0; (l_2676 <= 1); l_2676 += 1)
            { 
                uint64_t l_2790[2][5][5] = {{{0x8911BFFCC0D5BE93LL,1UL,0x227D4B35E5881CECLL,1UL,0x8911BFFCC0D5BE93LL},{0x8911BFFCC0D5BE93LL,7UL,0x17FD37F0F85DCCB0LL,0x295B840C08181B90LL,1UL},{7UL,18446744073709551607UL,0x74037D8D8445157BLL,0x17FD37F0F85DCCB0LL,0x227D4B35E5881CECLL},{0x17FD37F0F85DCCB0LL,0x74037D8D8445157BLL,18446744073709551607UL,7UL,1UL},{0x295B840C08181B90LL,0x17FD37F0F85DCCB0LL,7UL,0x8911BFFCC0D5BE93LL,0x8911BFFCC0D5BE93LL}},{{1UL,0x227D4B35E5881CECLL,1UL,0x8911BFFCC0D5BE93LL,18446744073709551615UL},{0xEA0ADC4114F7BFDCLL,18446744073709551615UL,0xF7759C1CF6F1893CLL,7UL,0x295B840C08181B90LL},{0x227D4B35E5881CECLL,18446744073709551615UL,0x264080E7D768DDBDLL,0x17FD37F0F85DCCB0LL,0x57B11C6F633CC472LL},{0x53AC1EF758D5AA53LL,0xCDB20C7573005A55LL,0xF7759C1CF6F1893CLL,0x295B840C08181B90LL,18446744073709551607UL},{18446744073709551615UL,0x98D656DC1BD7BAEELL,1UL,1UL,0x98D656DC1BD7BAEELL}}};
                const uint32_t l_2798 = 4294967287UL;
                uint32_t l_2803[4][1][1] = {{{0x01F75EDCL}},{{0x031AD10EL}},{{0x01F75EDCL}},{{0x031AD10EL}}};
                uint32_t *l_2809 = &g_1216[0][2][5];
                int i, j, k;
                for (g_502 = 0; (g_502 <= 2); g_502 += 1)
                { 
                    uint64_t l_2799[7][1][4] = {{{18446744073709551614UL,18446744073709551614UL,1UL,18446744073709551614UL}},{{18446744073709551614UL,1UL,1UL,18446744073709551614UL}},{{1UL,18446744073709551614UL,1UL,1UL}},{{18446744073709551614UL,18446744073709551614UL,1UL,18446744073709551614UL}},{{18446744073709551614UL,1UL,1UL,18446744073709551614UL}},{{1UL,18446744073709551614UL,1UL,1UL}},{{18446744073709551614UL,18446744073709551614UL,1UL,18446744073709551614UL}}};
                    uint8_t *l_2800 = &l_2273.f2;
                    int16_t *l_2804 = &g_174;
                    const int32_t ** const *l_2808 = &l_2319;
                    const int32_t ** const **l_2807 = &l_2808;
                    int i, j, k;
                    (**g_1245) &= (safe_unary_minus_func_uint8_t_u(((*l_2800) = ((safe_unary_minus_func_uint16_t_u(((p_33 || (((((((((safe_rshift_func_uint16_t_u_s(((0x32F1670AL <= ((**g_921) = ((safe_lshift_func_int8_t_s_u((((((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(0x2FL, l_2790[1][4][4])), (((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(((l_2795 != (void*)0) > (safe_unary_minus_func_uint64_t_u((l_2797[1][2] > p_33)))), (**g_2537))), (**g_2537))) <= p_32) >= (-1L)))) < p_33) < 0x51L) , p_32) ^ l_2798), p_32)) <= 0xAC1AL))) < 8L), p_33)) < g_2149) < 0xBEF4CE4FB431B870LL) >= 1UL) < (-8L)) <= (*l_2552)) != p_33) , l_2799[2][0][0]) , l_2790[1][4][4])) >= l_2790[1][4][4]))) == p_32))));
                    (*l_2691) = ((safe_div_func_int16_t_s_s(((*l_2804) = l_2803[3][0][0]), p_32)) < (p_32 <= (l_2805[6] != l_2807)));
                }
                for (l_2273.f2 = 0; (l_2273.f2 <= 1); l_2273.f2 += 1)
                { 
                    (***g_1503) ^= (&g_118 != l_2809);
                    if (g_2149)
                        goto lbl_2810;
                }
                if (g_1630)
                    goto lbl_2834;
            }
        }
        (*g_261) = (((l_2811 != l_2813) != (safe_div_func_int64_t_s_s(l_2816, (l_2728 || (safe_unary_minus_func_int16_t_s((safe_add_func_int64_t_s_s(((((((void*)0 != l_2820[2][0]) <= ((+((*l_2278) = p_33)) == (-3L))) , (void*)0) == (void*)0) < 0L), 1L)))))))) || p_33);
lbl_2834:
        (***g_1503) = (safe_rshift_func_uint8_t_u_s(((*l_2832) = ((((0x641EB6D5L != ((void*)0 == l_2825)) & ((g_172 , (*g_922)) > ((safe_unary_minus_func_int64_t_s((safe_mul_func_int8_t_s_s(p_32, ((safe_lshift_func_uint8_t_u_u(p_33, l_2831)) ^ (*l_2552)))))) , p_32))) , p_33) , p_33)), l_2833));
        (*l_2552) = 0x33CC93D3L;
    }
    l_2836 = &l_2285;
    (**g_1245) &= (safe_div_func_int16_t_s_s((p_32 , ((*l_2849) = ((((*l_2836) & ((!p_32) >= (&l_2676 != (*g_2422)))) > (((safe_lshift_func_int8_t_s_s(((((safe_mod_func_int8_t_s_s(((*l_2846) &= (((((*l_2552) <= ((*l_2836) & (*l_2552))) , p_32) <= p_32) >= p_33)), 9UL)) ^ g_2847) < l_2848) > 0xF1L), 5)) < (*l_2552)) >= 0x909BL)) || 9UL))), p_33));
    if (p_33)
    { 
        int32_t l_2854[7] = {0x90D5B9ADL,0x90D5B9ADL,0x90D5B9ADL,0x90D5B9ADL,0x90D5B9ADL,0x90D5B9ADL,0x90D5B9ADL};
        int i;
        (*l_2836) = (((safe_div_func_int8_t_s_s((((void*)0 == &l_2849) == ((safe_mul_func_int8_t_s_s((-1L), (0x0C8EL <= ((l_2854[2] >= 0x9E34BD23L) != (safe_add_func_int16_t_s_s(p_32, p_33)))))) && p_33)), p_33)) , (*g_922)) >= (*g_922));
    }
    else
    { 
        uint64_t l_2857 = 1UL;
        union U0 l_2864 = {4294967291UL};
        int32_t l_2869 = 0xB570A6DEL;
        uint8_t *l_2870[2][6];
        uint64_t ***l_2872 = &g_595;
        uint64_t **** const l_2871[4][2][4] = {{{&l_2872,(void*)0,&l_2872,&l_2872},{(void*)0,(void*)0,&l_2872,&l_2872}},{{&l_2872,(void*)0,&l_2872,&l_2872},{&l_2872,&l_2872,&l_2872,&l_2872}},{{(void*)0,&l_2872,&l_2872,&l_2872},{&l_2872,(void*)0,&l_2872,&l_2872}},{{(void*)0,(void*)0,&l_2872,&l_2872},{&l_2872,(void*)0,&l_2872,&l_2872}}};
        int32_t l_2877 = 1L;
        uint8_t l_2914[4][3] = {{0xDAL,0xDAL,0xDAL},{252UL,1UL,252UL},{0xDAL,0xDAL,0xDAL},{252UL,1UL,252UL}};
        uint16_t ****l_2947 = &l_2821[0][1];
        int32_t *l_2958[5][4][3] = {{{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25}},{{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25},{&g_62,&g_25,&g_25}},{{&g_62,&g_25,&g_25},{&g_62,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0}},{{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0}},{{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0},{&g_25,(void*)0,(void*)0}}};
        uint64_t l_2960[5][3] = {{0x48DE580538252B74LL,0x77B387F0F6A0E264LL,0x77B387F0F6A0E264LL},{0UL,1UL,1UL},{0x48DE580538252B74LL,0x77B387F0F6A0E264LL,0x77B387F0F6A0E264LL},{0UL,1UL,1UL},{0x48DE580538252B74LL,0x77B387F0F6A0E264LL,0x77B387F0F6A0E264LL}};
        uint32_t * const *l_2981 = (void*)0;
        uint32_t * const **l_2980 = &l_2981;
        uint32_t * const ***l_2979[3];
        uint16_t l_3067 = 65529UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 6; j++)
                l_2870[i][j] = &g_141[0][4];
        }
        for (i = 0; i < 3; i++)
            l_2979[i] = &l_2980;
        if ((((((((void*)0 == &g_172) , 0UL) >= p_32) > ((l_2857 , (safe_mul_func_uint8_t_u_u((g_502 = (((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(((l_2869 = (l_2864 , ((safe_mod_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(7UL, p_32)), p_32)) || 0x29CCE6F0L))) & 0xCB7DL), 5)), 1)) && p_32) ^ p_32)), p_33))) > l_2864.f2)) , l_2871[3][0][1]) != (void*)0))
        { 
            uint64_t l_2897 = 1UL;
            int32_t l_2899[2];
            uint64_t l_2903 = 0x6C450689C379C8F0LL;
            union U0 l_2938 = {9UL};
            int16_t l_2940 = 1L;
            int64_t *l_2941 = &g_2149;
            uint16_t ****l_2945 = (void*)0;
            int i;
            for (i = 0; i < 2; i++)
                l_2899[i] = 1L;
            for (g_502 = (-28); (g_502 < 30); g_502 = safe_add_func_int32_t_s_s(g_502, 6))
            { 
                uint64_t l_2915 = 18446744073709551612UL;
                uint32_t l_2943 = 1UL;
                uint16_t **** const l_2948 = (void*)0;
                for (l_2546 = 17; (l_2546 < 41); ++l_2546)
                { 
                    uint32_t l_2898 = 4294967295UL;
                    int32_t l_2900 = (-5L);
                    int32_t l_2901 = 0x22E15533L;
                    int32_t l_2902 = 0x8F9FBBDDL;
                    l_2900 = (l_2899[0] = (l_2877 != (safe_mod_func_uint64_t_u_u(0UL, (safe_sub_func_int8_t_s_s(((7L & (safe_add_func_int32_t_s_s((18446744073709551615UL >= (l_2898 = (((!((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(((p_33 , p_33) > ((*l_2836) = 1L)), l_2897)), g_180)) , 0x1B579F23L) | (*g_99)), l_2897)), 0)), 0)) & l_2869)) == 0x94753F3342A9689DLL) && p_33))), (*g_261)))) | 0L), p_32))))));
                    ++l_2903;
                }
                if (((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(g_1905, 1L)), (p_32 || (((p_32 , 1L) & ((((safe_add_func_uint64_t_u_u((l_2914[1][1] , l_2915), 0xBBA5FDBF40356544LL)) == p_33) && p_32) , p_33)) | (*g_99))))), p_32)) ^ 1UL))
                { 
                    union U0 *l_2939[1][4][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
                    int16_t *l_2942 = &g_2598[4][2];
                    uint16_t *****l_2946[7] = {&l_2945,&l_2945,&l_2945,&l_2945,&l_2945,&l_2945,&l_2945};
                    int32_t l_2957 = 0x4837869DL;
                    int i, j, k;
                    (*g_261) = (safe_mul_func_uint8_t_u_u(p_33, (((safe_div_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((((safe_div_func_int64_t_s_s((((safe_rshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((((*l_2942) = ((*l_2849) = (((((safe_lshift_func_int16_t_s_s(l_2915, 4)) <= (((*g_922) = (*g_99)) ^ (((l_2915 != (safe_sub_func_uint16_t_u_u((((g_1279 = (l_2273 = l_2938)) , ((&p_32 == &p_32) || p_33)) >= (-1L)), l_2940))) && p_32) , p_32))) , g_1279) , l_2941) != (void*)0))) & l_2938.f1), 2)) || p_32), l_2877)) , (*l_2836)), 15)) || 18446744073709551615UL) <= 1L), p_32)) || (*l_2552)) & 1L), p_33)) | 1L) , p_33) || p_32), l_2943)), (-6L))) == 0x43FF598CL), l_2938.f2)) | p_32) , g_427)));
                    if (p_33)
                        break;
                    (*l_2552) = p_33;
                    (*l_2836) ^= ((((safe_unary_minus_func_int32_t_s(l_2877)) < ((l_2947 = l_2945) != l_2948)) || (safe_lshift_func_int8_t_s_u(((((p_33 == (safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u((l_2869 = (safe_rshift_func_uint16_t_u_s(((((((((l_2957 != ((((*l_2942) |= p_32) > l_2897) && l_2940)) != p_33) && p_33) , 0UL) > p_32) , 9L) <= p_32) , p_33), 9))), l_2914[1][1])) <= l_2864.f2), 8L))) >= 2UL) , 0x86E0152DAC7867A5LL) || p_33), 0))) | (**g_2537));
                }
                else
                { 
                    l_2958[2][2][1] = (*g_1245);
                    (*g_261) = 1L;
                }
            }
        }
        else
        { 
            int64_t l_2959 = (-1L);
            int32_t *l_2963 = &g_2165[1][0][2];
            int64_t ***l_3014 = &l_2964;
            int32_t l_3039 = 0xF86379D0L;
            int32_t l_3047 = 0xF7D0EE99L;
            int32_t l_3049 = 1L;
            int32_t l_3051 = 0x1535EE07L;
            int32_t l_3053 = (-7L);
            int32_t l_3054 = 0xC9D98878L;
            int32_t l_3055 = 0L;
            int32_t l_3056 = 7L;
            int8_t l_3057 = 0xDDL;
            int32_t l_3058 = 0x81835D26L;
            int32_t l_3059 = 0x3F112B60L;
            int32_t l_3060 = 0xF1659F44L;
            int32_t l_3061 = 0L;
            int32_t l_3062 = 0xB754EEFEL;
            int32_t l_3063 = 0x823395A8L;
            int32_t l_3064[5][2][1] = {{{8L},{(-1L)}},{{8L},{8L}},{{(-1L)},{8L}},{{8L},{(-1L)}},{{8L},{8L}}};
            int64_t l_3066 = 0x5294A601CF70FAC7LL;
            int8_t l_3070 = 0x3BL;
            uint16_t **l_3076 = &g_476;
            int i, j, k;
            l_2960[3][0]++;
            for (l_2273.f3 = 0; (l_2273.f3 <= 2); l_2273.f3 += 1)
            { 
                return l_2963;
            }
            for (g_2149 = 0; (g_2149 <= 0); g_2149 += 1)
            { 
                int32_t ****l_2995 = (void*)0;
                int32_t l_2998 = (-5L);
                int64_t *l_3017[4][4][6] = {{{&l_2959,&l_2959,&g_2149,&l_2864.f4,&l_2959,&l_2959},{&l_2959,&g_2149,&g_2149,&l_2959,&g_2149,&g_2149},{&l_2864.f4,&l_2959,&g_2149,&g_2149,&l_2959,&l_2959},{&g_2149,&g_2149,&g_2149,&g_2149,&g_2149,&g_2149}},{{&g_2149,&g_2149,&g_2149,&l_2273.f4,&l_2959,&g_2149},{&g_2149,&l_2959,&l_2864.f4,&l_2959,&g_2149,&g_2149},{&g_2149,&g_2149,&l_2959,&l_2273.f4,&l_2959,&l_2959},{&g_2149,&l_2959,&l_2959,&g_2149,&l_2864.f4,&l_2959}},{{&g_2149,&l_2959,&l_2959,&g_2149,&l_2273.f4,&g_2149},{&l_2864.f4,&g_2149,&l_2864.f4,&l_2959,&l_2273.f4,&g_2149},{&l_2959,&l_2959,&g_2149,&l_2864.f4,&l_2864.f4,&g_2149},{&l_2959,&l_2959,&g_2149,&l_2864.f4,&l_2959,&l_2959}},{{&l_2959,&g_2149,&g_2149,&l_2959,&g_2149,&g_2149},{&l_2864.f4,&l_2959,&g_2149,&g_2149,&l_2959,&l_2959},{&g_2149,&g_2149,&g_2149,&g_2149,&g_2149,&g_2149},{&g_2149,&g_2149,&g_2149,&l_2273.f4,&l_2959,&g_2149}}};
                int i, j, k;
                for (g_1279.f1 = 0; (g_1279.f1 <= 0); g_1279.f1 += 1)
                { 
                    int64_t ***l_2965 = &l_2964;
                    union U0 l_2968[5][6][1] = {{{{4294967295UL}},{{4294967292UL}},{{0xCF4F5240L}},{{4294967295UL}},{{4294967288UL}},{{4294967288UL}}},{{{4294967295UL}},{{0xCF4F5240L}},{{4294967292UL}},{{4294967295UL}},{{4294967292UL}},{{0xCF4F5240L}}},{{{4294967295UL}},{{4294967288UL}},{{4294967288UL}},{{4294967295UL}},{{0xCF4F5240L}},{{4294967292UL}}},{{{4294967295UL}},{{4294967292UL}},{{0xCF4F5240L}},{{4294967295UL}},{{0UL}},{{0UL}}},{{{0x89B46D49L}},{{4294967295UL}},{{0xC2AA0963L}},{{0x89B46D49L}},{{0xC2AA0963L}},{{4294967295UL}}}};
                    int i, j, k;
                    (*l_2965) = l_2964;
                    (**g_1245) |= (safe_mod_func_uint16_t_u_u((((l_2968[3][2][0] , 0x8EB0B8CAL) | 0xF6913B34L) != ((l_2914[(g_2149 + 2)][(g_2149 + 1)] = ((((safe_mod_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_int64_t_s_s(((l_2914[(g_1279.f1 + 1)][g_1279.f1] , (((safe_sub_func_int32_t_s_s(((void*)0 != l_2979[2]), 0xFDD60577L)) , l_2914[(g_1279.f1 + 1)][(g_1279.f1 + 1)]) & l_2914[(g_1279.f1 + 2)][(g_2149 + 2)])) , (-1L)), g_9[g_1279.f1])), (-7L))), g_20[g_1279.f1])), 0x2A3BE7FEED429F5DLL)) < (*l_2963)) || p_33) ^ 0L)) > p_33)), g_9[g_1279.f1]));
                    (*g_261) = (p_33 && 1UL);
                    return l_2963;
                }
                for (l_2676 = 0; (l_2676 <= 0); l_2676 += 1)
                { 
                    int64_t ****l_3015 = &l_3014;
                    int i, j;
                    (*l_2836) = ((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((l_2914[l_2676][(l_2676 + 2)] , (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((((!(((0x5DCEED3A414C6888LL != (0xA07A7CFAAC65E637LL > ((&g_1112 != l_2995) < g_9[g_2149]))) >= (safe_mul_func_uint16_t_u_u((l_2998 && l_2914[l_2676][(l_2676 + 2)]), 0x14A8L))) >= 0x46L)) , g_1506) , p_33), l_2914[l_2676][(l_2676 + 2)])), 3))), l_2998)), p_32)), p_32)) > p_32);
                    (**g_1245) ^= ((!(safe_rshift_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(1L, ((g_172 , (g_9[l_2676] = (((***g_1503) > ((safe_rshift_func_uint8_t_u_s(255UL, 3)) | (safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(1L, (p_33 | (safe_sub_func_int64_t_s_s(0x77E63FAC79C59FA7LL, p_33))))), 0x07DCL)))) ^ (*l_2963)))) , 0x1DL))), 0xB54EL)) <= p_32), 3))) ^ (*l_2552));
                    (*g_1246) = (((*l_3015) = l_3014) == &g_2537);
                    (*g_1246) = 0xE245B800L;
                }
                for (l_2877 = 0; (l_2877 <= 2); l_2877 += 1)
                { 
                    const uint32_t l_3016 = 2UL;
                    (*l_2552) = l_3016;
                    (*g_1505) = 7L;
                }
                if (p_33)
                    break;
                if ((65535UL <= (((*l_2963) = ((**l_2964) = (*l_2963))) >= (l_2998 , ((safe_sub_func_uint64_t_u_u(p_32, 0UL)) ^ l_2998)))))
                { 
                    int16_t l_3030 = 0xCCF2L;
                    (**g_1245) ^= (safe_mod_func_uint16_t_u_u((p_33 || (l_2998 = (((safe_div_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((((safe_div_func_uint64_t_u_u(((((*g_922) , l_3030) & (p_32 | ((*l_2846) ^= p_32))) != ((safe_mul_func_int8_t_s_s(l_2998, g_2847)) | (*g_922))), p_33)) , (void*)0) == &l_2864), p_32)) == (*l_2963)), p_33)) || p_32), p_33)) ^ 0xDE2AL) && (*g_99)))), 0x1478L));
                }
                else
                { 
                    int32_t **l_3033[2][2][2];
                    int32_t **l_3034 = &g_1530;
                    int8_t *l_3042 = &g_358;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_3033[i][j][k] = &l_2963;
                        }
                    }
                    (*l_3034) = (*g_1245);
                    (*l_2552) ^= p_33;
                    l_2998 = ((safe_mul_func_uint8_t_u_u(p_33, (((*l_2963) = ((((safe_div_func_int8_t_s_s(p_32, ((((*l_2278) = (l_3039 = p_32)) || (safe_add_func_int8_t_s_s((((((l_3042 != (void*)0) && (((p_33 > (((*l_2836) = (p_33 ^ 0x57E2L)) && (**g_1245))) >= (-8L)) >= l_2998)) > p_32) , (void*)0) != (**g_1112)), p_32))) ^ l_2998))) >= p_33) , 0xECA7L) && 0xA376L)) && (-6L)))) & p_33);
                }
                for (g_1279.f3 = 0; (g_1279.f3 <= 2); g_1279.f3 += 1)
                { 
                    uint16_t l_3043 = 0x0846L;
                    ++l_3043;
                    if (p_33)
                        break;
                }
            }
            for (g_1760 = 1; (g_1760 <= 4); g_1760 += 1)
            { 
                int32_t l_3046 = 5L;
                int32_t l_3048 = (-1L);
                int32_t l_3052[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_3052[i][j] = (-7L);
                }
                ++l_3067;
                (*l_2836) ^= p_33;
                l_3071++;
                (*g_1246) = (p_33 , (safe_div_func_uint32_t_u_u((((p_32 == p_32) ^ 246UL) >= 1UL), (((void*)0 == l_3076) | p_33))));
            }
        }
        (**g_1504) = 0x366D53ADL;
    }
    return g_3077;
}



static int32_t  func_36(int32_t * p_37)
{ 
    union U0 *l_2051 = &g_172;
    int32_t l_2067 = (-1L);
    int8_t *l_2070 = &g_1048;
    int32_t l_2079 = 0xB73F3D56L;
    uint16_t *l_2080[7] = {&g_1279.f1,&g_20[0],&g_1279.f1,&g_1279.f1,&g_20[0],&g_1279.f1,&g_1279.f1};
    int32_t l_2081 = 0xF104CF70L;
    const uint32_t **l_2083 = &g_99;
    const uint32_t ***l_2082 = &l_2083;
    uint8_t l_2088 = 1UL;
    int16_t l_2099 = 1L;
    int32_t l_2134 = 0x8F018AFDL;
    int32_t l_2136[6] = {0xA90EAA7AL,0xA90EAA7AL,0x311D72E1L,0xA90EAA7AL,0xA90EAA7AL,0x311D72E1L};
    const uint8_t *l_2189 = (void*)0;
    const uint8_t **l_2188 = &l_2189;
    int32_t l_2218 = 0x8D3F19C1L;
    int32_t *l_2219 = (void*)0;
    int16_t ***l_2231 = &g_201[3][4][1];
    int32_t l_2238[6][7][6] = {{{1L,(-1L),0L,0xC787F39BL,(-1L),(-1L)},{0xAB8A858FL,0L,2L,0x77925983L,(-7L),0L},{0xC787F39BL,0x0370713FL,1L,1L,(-1L),(-1L)},{(-10L),(-4L),0xB25297FCL,0L,0L,0xB0F61241L},{0x66F41D7DL,0x0BF2810DL,0xD737A0F3L,0x0BF2810DL,0x66F41D7DL,0x7EBEF40DL},{0xDFE9C205L,0xC27F66DCL,0L,6L,6L,(-9L)},{8L,(-5L),0xF1260187L,0xC27F66DCL,8L,(-9L)}},{{(-1L),(-4L),0L,1L,0x5A98999FL,0x7EBEF40DL},{8L,1L,0xD737A0F3L,0xBE7B18ACL,0x77925983L,0xB0F61241L},{0xEDFE4CB5L,0L,0xB25297FCL,(-3L),1L,(-1L)},{3L,1L,1L,(-1L),(-1L),0L},{0x2C47BDB9L,0x67D9D1A1L,2L,0x7EBEF40DL,5L,(-1L)},{(-3L),1L,0L,0xEBB8F8CFL,3L,0x96139C74L},{0L,(-5L),0x5A98999FL,0xDFE9C205L,0x2852F216L,5L}},{{(-7L),4L,0L,0x96139C74L,9L,0L},{0x576D526EL,0L,(-1L),8L,1L,(-1L)},{0L,0x7EBEF40DL,1L,0L,0x576D526EL,0xCB306A14L},{(-1L),(-3L),0xC441E3E0L,0x576D526EL,0xD737A0F3L,(-1L)},{0xB25297FCL,1L,(-1L),0x9FCEF07EL,1L,0xD737A0F3L},{0xF474044FL,(-1L),(-1L),1L,0L,6L},{0xF5103A31L,6L,0x87FCE827L,1L,(-1L),3L}},{{5L,1L,0L,0L,1L,5L},{(-1L),0xD737A0F3L,0x66F41D7DL,1L,(-3L),0x67D9D1A1L},{6L,7L,(-1L),0xFC392BA3L,0xAB8A858FL,0x576D526EL},{6L,(-1L),0xFC392BA3L,1L,0x9FCEF07EL,0x77925983L},{(-1L),(-3L),1L,0L,0xB25297FCL,0xA7716592L},{5L,0x2CA2B7A8L,0xAB5E08B1L,1L,(-1L),1L},{0xF5103A31L,0x66F41D7DL,0xC787F39BL,1L,0x7EBEF40DL,0L}},{{0xF474044FL,1L,0x96139C74L,0L,4L,(-7L)},{0xEBB8F8CFL,1L,(-4L),1L,0x2C47BDB9L,0xDFE9C205L},{(-1L),0L,1L,5L,0x0370713FL,0xB0F61241L},{0xF46E2FC3L,1L,1L,0xF1260187L,(-1L),5L},{1L,0x0BF2810DL,6L,0x67D9D1A1L,0x2CA2B7A8L,0xF46E2FC3L},{0x87FCE827L,0x576D526EL,0x2C47BDB9L,0L,(-4L),0x14CF04D7L},{0x14CF04D7L,(-1L),0x77925983L,0x1A50530FL,0x66F41D7DL,(-1L)}},{{0x2C47BDB9L,2L,(-1L),0xAA712A8BL,0x75FAFA22L,(-1L)},{0x7EBEF40DL,0xFC392BA3L,1L,0L,6L,(-1L)},{6L,5L,3L,0xC787F39BL,0L,0x9FCEF07EL},{5L,0L,0xC441E3E0L,3L,0xC441E3E0L,0L},{(-1L),1L,(-1L),0L,0xFC392BA3L,0x0BF2810DL},{(-7L),0xC27F66DCL,0x68868C3DL,0L,0x0FB11AE6L,0x2C47BDB9L},{0xF1260187L,0xC27F66DCL,8L,(-9L),0xFC392BA3L,0xF474044FL}}};
    uint8_t *l_2239 = &g_502;
    int16_t *l_2250 = &l_2099;
    uint8_t *l_2251 = &g_172.f2;
    uint64_t ***l_2263 = &g_595;
    int64_t * const *l_2271 = &g_1310[2];
    int i, j, k;
    for (g_1594 = 23; (g_1594 != 34); g_1594++)
    { 
        int32_t l_2049[3];
        int32_t *l_2050 = &g_1506;
        union U0 **l_2052 = &l_2051;
        int i;
        for (i = 0; i < 3; i++)
            l_2049[i] = (-3L);
        l_2050 = func_55((safe_add_func_int64_t_s_s(l_2049[1], 18446744073709551615UL)), p_37);
        (*l_2052) = l_2051;
        (*g_1530) &= ((**g_1504) = (*l_2050));
    }
    if ((((void*)0 == &g_82) | (safe_mod_func_int32_t_s_s(((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((((safe_sub_func_int16_t_s_s((safe_mod_func_int64_t_s_s((((safe_add_func_uint16_t_u_u((((((l_2081 |= (l_2067 , (0xB5558DF00F45F9F5LL | (safe_mod_func_int16_t_s_s((l_2067 == ((l_2070 == ((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((((l_2079 = (safe_mul_func_int8_t_s_s(4L, l_2067))) , l_2080[0]) == l_2080[0]) && l_2067), 1)), l_2067)), l_2067)) , (*g_1689))) && l_2067)), 0x7031L))))) | l_2067) && 0xF1BC82A2EA79D7E6LL) ^ l_2067) >= l_2067), l_2067)) >= l_2067) > 0xA620BF2FL), l_2067)), l_2067)) , (void*)0) != l_2082) , l_2079) < l_2067), 0x03L)), 1L)) & 0xE27F5B76L), (*g_99)))))
    { 
        int8_t l_2086 = 0L;
        uint32_t l_2094[4][1][6] = {{{0x260FE3E4L,1UL,0x2C3FEE60L,1UL,0x260FE3E4L,0x31C5965CL}},{{0x260FE3E4L,1UL,0x2C3FEE60L,1UL,0x260FE3E4L,0x31C5965CL}},{{0x260FE3E4L,1UL,0x2C3FEE60L,1UL,0x260FE3E4L,0x31C5965CL}},{{0x260FE3E4L,1UL,0x2C3FEE60L,1UL,0x260FE3E4L,0x31C5965CL}}};
        uint32_t *l_2097[5];
        int32_t l_2098 = 1L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_2097[i] = (void*)0;
        l_2099 |= (((safe_lshift_func_int8_t_s_s(((*l_2070) = (-1L)), 1)) < l_2086) && ((!l_2088) , ((safe_mod_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((((!l_2094[0][0][0]) || ((-1L) >= (safe_unary_minus_func_uint32_t_u((((l_2098 = (safe_unary_minus_func_uint64_t_u((&g_1690 == &l_2070)))) , &g_502) == (void*)0))))) ^ l_2094[0][0][0]), l_2088)) & 0xD4301AFE7F203773LL) || 0x8732A64952B119D4LL), l_2081)) ^ l_2094[0][0][0])));
    }
    else
    { 
        const union U0 l_2100 = {0x3505588FL};
        uint32_t *l_2108 = &g_93;
        uint32_t **l_2107 = &l_2108;
        uint32_t *l_2110[3][3];
        uint32_t **l_2109 = &l_2110[2][0];
        uint32_t ***l_2124 = &g_921;
        uint32_t ****l_2123 = &l_2124;
        int32_t l_2126 = 0x91811AB4L;
        int32_t l_2128 = 8L;
        int32_t l_2137[5];
        int8_t l_2163 = 0x53L;
        int32_t *l_2186 = &g_1506;
        int32_t ****l_2211 = &g_1112;
        int32_t ****l_2213 = &g_1112;
        uint16_t **l_2229 = (void*)0;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_2110[i][j] = &g_180;
        }
        for (i = 0; i < 5; i++)
            l_2137[i] = 1L;
        if ((((l_2100 , l_2100.f2) < (safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(6L, 13)), (safe_lshift_func_uint8_t_u_u((((*l_2109) = ((*l_2107) = ((*g_921) = (*g_921)))) == p_37), 7))))) , 0x8A2662F6L))
        { 
            uint8_t l_2119 = 0xF7L;
            int32_t l_2120 = 3L;
            int32_t *l_2125 = &l_2081;
            int32_t *l_2127[6] = {&g_1506,&g_1506,&g_1506,&g_1506,&g_1506,&g_1506};
            int8_t l_2160 = 0x07L;
            int32_t *****l_2212 = &l_2211;
            int i;
            p_37 = &l_2079;
            (***g_1503) = (safe_sub_func_uint16_t_u_u(l_2100.f1, (safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(((l_2079 || (l_2120 = l_2119)) != ((safe_div_func_int64_t_s_s(l_2067, (((((*g_171) , (void*)0) != l_2123) >= l_2100.f0) | l_2100.f1))) > l_2119)), l_2081)) != l_2100.f2), 0xC8L)), l_2100.f1))));
            g_2129++;
            for (l_2079 = 0; (l_2079 <= 1); l_2079 += 1)
            { 
                uint64_t l_2139[7];
                union U0 l_2148 = {4294967289UL};
                int32_t l_2150 = 0xDEC0743BL;
                int32_t l_2152 = 0xB03CFD7BL;
                int32_t l_2154 = 0x435E4F54L;
                int32_t l_2156 = 0x627BE554L;
                int32_t l_2157 = 0x6907D06CL;
                int32_t l_2162[6][2][4] = {{{0x4468B27AL,1L,0x4186D41BL,1L},{1L,(-10L),(-10L),1L}},{{(-4L),1L,(-10L),(-1L)},{1L,0x4468B27AL,0x4186D41BL,0x4468B27AL}},{{0x4468B27AL,(-10L),(-4L),0x4468B27AL},{(-4L),0x4468B27AL,(-1L),(-1L)}},{{1L,1L,0x4186D41BL,1L},{1L,(-10L),(-1L),1L}},{{(-4L),1L,(-4L),(-1L)},{0x4468B27AL,1L,0x4186D41BL,1L}},{{1L,(-10L),(-10L),1L},{(-4L),1L,(-10L),(-1L)}}};
                int32_t l_2166 = 4L;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_2139[i] = 0UL;
                if (((**g_1245) = (*g_1314)))
                { 
                    int64_t l_2132 = (-1L);
                    int32_t l_2133 = (-1L);
                    int32_t l_2135 = 0L;
                    int32_t l_2138[4] = {(-1L),(-1L),(-1L),(-1L)};
                    int32_t * const **l_2147 = (void*)0;
                    int32_t * const ***l_2146[1][6][5] = {{{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147},{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147},{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147},{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147},{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147},{&l_2147,&l_2147,&l_2147,&l_2147,&l_2147}}};
                    int i, j, k;
                    l_2139[3]--;
                    (*l_2125) &= l_2137[2];
                    (*g_1530) ^= (safe_div_func_int32_t_s_s(0x1A27FF79L, (safe_mul_func_int16_t_s_s((&g_1112 == l_2146[0][1][1]), (l_2148 , l_2135)))));
                }
                else
                { 
                    int8_t l_2151 = 0xF0L;
                    int32_t l_2153 = 0x1EA09A76L;
                    int32_t l_2155 = 0x14597D60L;
                    int32_t l_2158 = 0x41E35141L;
                    int32_t l_2159 = 0xFB13B51EL;
                    int32_t l_2161 = (-1L);
                    int32_t l_2164[1];
                    uint64_t l_2167[4];
                    uint8_t *l_2179 = &g_1279.f2;
                    int32_t **l_2185[7];
                    uint32_t *****l_2187 = &l_2123;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2164[i] = 0xBABB2D71L;
                    for (i = 0; i < 4; i++)
                        l_2167[i] = 0x8BC2A5C8606CE886LL;
                    for (i = 0; i < 7; i++)
                        l_2185[i] = &g_261;
                    l_2167[1]--;
                    if ((*p_37))
                        break;
                    (***g_1503) = ((*g_1689) == ((((((*g_1530) = (safe_add_func_uint64_t_u_u(1UL, g_2172[2]))) , (safe_mul_func_int16_t_s_s(l_2157, l_2139[6]))) > (safe_add_func_int32_t_s_s(0L, (((((((safe_mul_func_uint8_t_u_u(((*l_2179)++), ((~((((**l_2107) |= (((l_2067 = (((safe_rshift_func_uint8_t_u_s(0xB7L, 7)) == 2L) | l_2156)) < (*g_99)) & l_2079)) < l_2100.f1) ^ 1UL)) != l_2134))) != 0x13L) & 0xE5L) != 7L) & l_2148.f1) ^ l_2079) , 4L)))) < 0UL) , &l_2160));
                    l_2186 = p_37;
                    l_2136[4] = ((*l_2186) && (((&l_2124 == ((*l_2187) = &l_2124)) > (g_1628[2] && ((l_2188 != (void*)0) , (safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((((*l_2070) = (0x7A25A86136CE8266LL && l_2136[0])) , 0xE44603CA4977D024LL), l_2134)), (-9L)))))) >= l_2088));
                }
                if ((*p_37))
                    break;
                for (g_1924 = 0; (g_1924 >= 0); g_1924 -= 1)
                { 
                    const int32_t *l_2194 = (void*)0;
                    const int32_t **l_2195 = &l_2194;
                    uint64_t *l_2196 = (void*)0;
                    uint64_t *l_2197 = &g_970;
                    int16_t *l_2202 = (void*)0;
                    int16_t *l_2203 = (void*)0;
                    int16_t *l_2204 = &g_174;
                    int i, j;
                    (*l_2195) = &l_2120;
                    l_2162[4][1][2] |= ((**g_1504) = (safe_sub_func_uint64_t_u_u(((*l_2197) = ((((*l_2204) = l_2136[2]) ^ ((**l_2195) & (safe_mul_func_uint16_t_u_u(l_2136[4], (safe_add_func_int32_t_s_s((((*g_922)--) != (l_2152 = (&g_467[3][0] == &g_467[4][3]))), ((*l_2186) || (*l_2194)))))))) , 0x3AC2437B8C28267DLL)), 18446744073709551615UL)));
                }
                if (l_2136[3])
                    continue;
                for (g_1279.f0 = 0; (g_1279.f0 <= 1); g_1279.f0 += 1)
                { 
                    int i, j;
                    return g_156[g_1279.f0][(g_1279.f0 + 1)];
                }
            }
            l_2219 = func_55((((*l_2212) = l_2211) == l_2213), func_55(((*l_2186) & ((safe_add_func_uint8_t_u_u((*l_2186), ((safe_lshift_func_uint16_t_u_u((*l_2186), l_2218)) == ((*g_1530) <= 0x1E36E5A2L)))) <= 0L)), &l_2120));
        }
        else
        { 
            int32_t **l_2220 = (void*)0;
            int32_t **l_2221 = &g_78;
            uint16_t **l_2228 = &l_2080[2];
            uint16_t ***l_2230 = &l_2229;
            (*l_2221) = (*g_1504);
            for (g_517 = (-27); (g_517 == 21); g_517 = safe_add_func_int16_t_s_s(g_517, 8))
            { 
                (*g_1246) |= (*p_37);
            }
            (*l_2186) = (((((*l_2070) = (-5L)) ^ ((*l_2186) >= (safe_lshift_func_uint8_t_u_s((l_2228 == ((*l_2230) = l_2229)), (*l_2186))))) != 0x6CE22882L) , (((((*l_2051) , l_2231) != &g_201[2][3][1]) <= (*g_922)) < (*l_2186)));
        }
        return (*g_1530);
    }
    if (((*p_37) = (0L | ((*l_2251) = ((((7L != l_2218) , (safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_div_func_int8_t_s_s(l_2218, (0xB603L & ((*l_2250) = (((*l_2239) = l_2238[5][6][1]) || ((*l_2070) = (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_s(((l_2238[3][6][0] , 0x2659L) & l_2081), l_2238[5][6][1])) & 4294967295UL) != l_2067), 4)) || l_2088), 4)), 0xC38CL)), l_2218)))))))), (*p_37))), l_2134))) < l_2238[4][6][4]) & 0x0B1DL)))))
    { 
        int32_t l_2252 = 0L;
        int32_t *****l_2261[5][3][1] = {{{&g_1111},{&g_1111},{&g_1111}},{{(void*)0},{&g_1111},{&g_1111}},{{&g_1111},{&g_1111},{(void*)0}},{{&g_1111},{&g_1111},{&g_1111}},{{&g_1111},{(void*)0},{&g_1111}}};
        uint32_t *l_2262 = &g_1216[0][0][3];
        uint32_t *l_2264[1][5][3] = {{{(void*)0,(void*)0,(void*)0},{&g_180,&g_180,&g_180},{(void*)0,(void*)0,(void*)0},{&g_180,&g_180,&g_180},{(void*)0,(void*)0,(void*)0}}};
        int32_t l_2265 = 0xF98A681DL;
        int32_t **l_2266 = &g_1530;
        int i, j, k;
        (**g_1245) = 0x761C8619L;
        (*l_2266) = func_55(((2UL < ((((*l_2070) = l_2252) > (safe_rshift_func_uint8_t_u_s((((****g_1111) = ((-1L) || ((l_2265 = (safe_add_func_int64_t_s_s((((((safe_mod_func_int8_t_s_s((((*g_922) = (&g_595 == (((*l_2262) = ((void*)0 == l_2261[4][2][0])) , l_2263))) && 0L), l_2252)) >= l_2252) ^ l_2067) , l_2252) <= (-1L)), l_2088))) && 0UL))) , 254UL), l_2252))) < l_2252)) <= l_2252), &l_2134);
        (*g_1505) = (safe_mod_func_uint16_t_u_u((**l_2266), ((((void*)0 != (*g_1689)) && ((safe_rshift_func_uint8_t_u_s((**l_2266), (((**l_2266) | (**l_2266)) , (0x7DB40692L > (**l_2266))))) & (**l_2266))) | 9UL)));
        (*g_1505) |= ((void*)0 != l_2271);
    }
    else
    { 
        return (*p_37);
    }
    return (*g_261);
}



static int32_t * func_38(uint32_t  p_39, int64_t  p_40, uint32_t  p_41, const int32_t * p_42, uint64_t  p_43)
{ 
    int32_t *l_1625 = &g_1506;
    int32_t *l_1626 = &g_1500;
    int32_t *l_1627[2];
    int8_t l_1629 = 0x03L;
    uint64_t **l_1633[3];
    uint64_t ***l_1634 = &l_1633[0];
    int16_t **l_1720 = (void*)0;
    uint16_t *l_1729 = &g_1630;
    uint8_t * const l_1823 = &g_141[1][0];
    union U0 l_1831[4][3][5] = {{{{0x1C7A9841L},{0xB82ADEDAL},{0xA24A84B4L},{0x1C862AE9L},{4294967287UL}},{{4UL},{0x9BDB4964L},{7UL},{4294967290UL},{4294967287UL}},{{0xC558690FL},{1UL},{0xA24A84B4L},{4294967287UL},{0xD33F8B9DL}}},{{{0xD9F2C595L},{0x84BFAC22L},{0xE906ECB3L},{0xE906ECB3L},{0x84BFAC22L}},{{4294967287UL},{0x84BFAC22L},{0x1C862AE9L},{0x1C7A9841L},{4UL}},{{4294967288UL},{1UL},{0xD33F8B9DL},{4UL},{0xD96123EFL}}},{{{0xA24A84B4L},{0x9BDB4964L},{4294967288UL},{0xC558690FL},{4294967295UL}},{{4294967288UL},{0xB82ADEDAL},{4294967290UL},{0xD9F2C595L},{0x1C862AE9L}},{{4294967287UL},{4UL},{4UL},{4294967287UL},{0x1C862AE9L}}},{{{0xD9F2C595L},{4294967290UL},{0xB82ADEDAL},{4294967288UL},{4294967295UL}},{{0xC558690FL},{4294967288UL},{0x9BDB4964L},{0xA24A84B4L},{0xD96123EFL}},{{4UL},{0xD33F8B9DL},{1UL},{4294967288UL},{4UL}}}};
    uint16_t l_1927 = 1UL;
    union U0 *l_1971 = &g_172;
    int32_t ****l_1990 = (void*)0;
    int32_t *****l_1989 = &l_1990;
    int32_t *****l_1991[5] = {&l_1990,&l_1990,&l_1990,&l_1990,&l_1990};
    int32_t *l_1994 = &g_62;
    uint16_t l_2012 = 65535UL;
    uint32_t **l_2020 = &g_922;
    uint32_t ***l_2019 = &l_2020;
    uint32_t ****l_2018 = &l_2019;
    uint32_t *****l_2017[1][3][5] = {{{&l_2018,&l_2018,&l_2018,&l_2018,&l_2018},{&l_2018,&l_2018,&l_2018,&l_2018,&l_2018},{&l_2018,&l_2018,&l_2018,&l_2018,&l_2018}}};
    int32_t l_2037 = (-1L);
    uint32_t l_2038 = 0UL;
    int32_t *l_2044 = &g_1506;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1627[i] = &g_62;
    for (i = 0; i < 3; i++)
        l_1633[i] = (void*)0;
lbl_1736:
    for (g_358 = (-7); (g_358 != (-27)); --g_358)
    { 
        int32_t *l_1624 = &g_25;
        return l_1624;
    }
    --g_1630;
    (*l_1634) = l_1633[1];
lbl_1711:
    for (g_172.f0 = 3; (g_172.f0 < 40); g_172.f0 = safe_add_func_uint8_t_u_u(g_172.f0, 1))
    { 
        uint64_t l_1648 = 0xB6B075AA3D972531LL;
        uint8_t *l_1703 = (void*)0;
        for (l_1629 = 0; (l_1629 == 16); l_1629 = safe_add_func_uint8_t_u_u(l_1629, 4))
        { 
            int32_t l_1660[6] = {1L,1L,(-1L),1L,1L,(-1L)};
            int32_t l_1682[4][2][5] = {{{0x66CE2867L,(-8L),0x66CE2867L,(-2L),1L},{0xA0F2734DL,(-8L),0x14F11051L,0x7CB10D84L,0x9E50D029L}},{{0x7BABDC23L,(-6L),1L,(-10L),0xA0F2734DL},{2L,0x9E50D029L,0x14F11051L,0x9E50D029L,2L}},{{0x9B0AF761L,0x7CB10D84L,0x66CE2867L,0x9E50D029L,(-10L)},{1L,0x9B0AF761L,(-2L),(-10L),0xF64BE5E5L}},{{0x14F11051L,0x66CE2867L,(-10L),0x7CB10D84L,(-10L)},{(-10L),(-10L),(-8L),(-2L),2L}}};
            int32_t * const **l_1700[4][3] = {{(void*)0,(void*)0,(void*)0},{&g_1245,&g_1245,&g_1245},{(void*)0,(void*)0,(void*)0},{&g_1245,&g_1245,&g_1245}};
            int32_t *** const *l_1707[3][7] = {{&g_244,&g_244,(void*)0,(void*)0,&g_244,&g_244,(void*)0},{&g_244,&g_244,(void*)0,(void*)0,&g_244,&g_244,(void*)0},{&g_244,&g_244,(void*)0,(void*)0,&g_244,&g_244,&g_244}};
            int i, j, k;
            for (g_502 = 4; (g_502 <= 8); g_502 = safe_add_func_int32_t_s_s(g_502, 9))
            { 
                union U0 *l_1641 = &g_1279;
                union U0 **l_1642 = &l_1641;
                union U0 **l_1643 = &g_171;
                int32_t l_1661 = 0xA9ECD9ECL;
                int32_t l_1683 = (-1L);
                uint64_t *** const *l_1698 = &l_1634;
                (*l_1643) = ((*l_1642) = l_1641);
                (*g_1246) |= 0xDFC8ED72L;
                (*g_1246) &= (-2L);
                if (((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(p_40, l_1648)) < ((+(safe_mul_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(g_968, (safe_add_func_int64_t_s_s(((p_40 & ((((p_40 ^ (safe_sub_func_uint16_t_u_u(p_43, (((*g_171) , 0x86D580825B1DDD04LL) >= p_43)))) || l_1660[5]) >= (*l_1626)) | p_39)) ^ p_43), p_43)))), p_43)) > p_43) , 0L) && 0L), 3L))) || 18446744073709551611UL)), l_1648)) ^ p_40))
                { 
                    uint32_t l_1662 = 0x6DE9328EL;
                    uint8_t *l_1680 = (void*)0;
                    int8_t *l_1681[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1681[i] = (void*)0;
                    l_1662++;
                    (**g_1245) = (safe_sub_func_int16_t_s_s(((+(safe_mul_func_int8_t_s_s(l_1660[0], ((l_1682[0][0][2] = (safe_sub_func_uint8_t_u_u((p_39 >= ((*p_42) , (safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((l_1661 = ((safe_mod_func_int16_t_s_s(0x158DL, 1L)) ^ (&g_201[2][3][1] != (void*)0))), 9UL)), p_39)))), 253UL))) == l_1683)))) & l_1660[3]), 0x7CA2L));
                }
                else
                { 
                    int32_t **l_1684 = &l_1627[0];
                    int8_t *l_1688 = &l_1629;
                    int8_t **l_1687 = &l_1688;
                    int16_t **l_1697[6] = {&g_202,&g_202,&g_202,&g_202,&g_202,&g_202};
                    uint64_t *** const **l_1699 = &l_1698;
                    uint16_t *l_1704 = &g_1630;
                    int32_t *** const **l_1708 = &l_1707[2][4];
                    int i;
                    (*l_1684) = (**g_1503);
                    (**g_1245) = ((**g_1504) = (safe_div_func_int16_t_s_s(((l_1687 != g_1689) , (!(safe_add_func_uint64_t_u_u((((safe_add_func_int16_t_s_s(((0xD5F1022FL ^ 0xAB23D914L) ^ (p_41 ^ ((**g_921) = (safe_unary_minus_func_uint32_t_u(((void*)0 != l_1697[1])))))), p_39)) , l_1648) || 1UL), 0xEA5BA34FD2E11C59LL)))), 0x162CL)));
                    (*l_1699) = l_1698;
                    (*l_1626) ^= (l_1700[2][1] == ((((((safe_mul_func_uint16_t_u_u(((*l_1704) = (l_1703 == &g_502)), (((safe_sub_func_uint32_t_u_u((((p_43 , &g_164) != ((*l_1708) = l_1707[1][2])) < (((safe_div_func_int64_t_s_s(0x37D44F1E677ED600LL, 0x5BF779697D5427D9LL)) > p_40) || p_40)), (***g_1503))) & 0x1BB211C6L) & p_41))) != (**l_1684)) , g_971) != l_1648) || p_41) , &g_1245));
                }
                for (p_43 = 0; (p_43 <= 1); p_43 += 1)
                { 
                    int i, j;
                    l_1683 = (g_156[p_43][p_43] & (l_1698 == &l_1634));
                }
            }
            if (p_39)
                goto lbl_1711;
        }
        (*g_1246) = l_1648;
    }
    for (p_40 = 0; (p_40 == 2); ++p_40)
    { 
        uint32_t l_1726 = 0UL;
        int64_t * const l_1732 = &g_82;
        int32_t l_1739 = 1L;
        int32_t *l_1824 = &g_1247;
        uint16_t l_1826 = 0x48DDL;
        int8_t *l_1853 = &g_1628[0];
        int32_t l_1867 = 1L;
        int64_t l_1868[2];
        int32_t l_1871 = 0x89839A46L;
        int32_t l_1872 = 0L;
        uint8_t l_1873 = 250UL;
        int32_t l_1881[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        int16_t ***l_1914 = &g_201[3][1][1];
        int32_t l_2025 = 1L;
        int32_t *l_2042 = &l_1739;
        int i;
        for (i = 0; i < 2; i++)
            l_1868[i] = 0x47A6AD6B3D4FA931LL;
        if ((safe_add_func_int64_t_s_s(0x23BCEFF6B648B32FLL, (*l_1625))))
        { 
            uint8_t l_1716 = 1UL;
            int16_t **l_1721 = (void*)0;
            int16_t ***l_1722 = &g_201[2][3][1];
            uint8_t *l_1725[6] = {&g_172.f2,&g_172.f2,&g_172.f2,&g_172.f2,&g_172.f2,&g_172.f2};
            int64_t *l_1733 = &g_82;
            uint16_t ***l_1753 = &g_475;
            int32_t l_1758 = (-1L);
            uint32_t l_1759 = 0xD449233BL;
            int i;
            --l_1716;
            (***g_1503) ^= (~(l_1720 != ((*l_1722) = l_1721)));
            (*l_1625) &= ((**g_1245) = (safe_mod_func_uint8_t_u_u(0UL, (--l_1726))));
            if ((((*g_875) = l_1729) == ((g_20[0] |= (safe_mod_func_uint8_t_u_u((l_1732 == l_1733), (*l_1625)))) , l_1729)))
            { 
                for (g_172.f1 = 5; (g_172.f1 <= 44); g_172.f1 = safe_add_func_int8_t_s_s(g_172.f1, 6))
                { 
                    if (g_1279.f2)
                        goto lbl_1736;
                }
                for (g_172.f2 = 0; (g_172.f2 <= 2); g_172.f2 += 1)
                { 
                    if (g_1323)
                        goto lbl_1711;
                    (*l_1626) = (safe_rshift_func_uint16_t_u_u(1UL, 6));
                }
            }
            else
            { 
                uint8_t l_1740 = 246UL;
                int32_t *l_1745 = &g_1500;
                if ((**g_1504))
                    break;
                l_1740--;
                for (g_172.f0 = 0; (g_172.f0 >= 51); g_172.f0 = safe_add_func_int8_t_s_s(g_172.f0, 1))
                { 
                    return l_1745;
                }
                for (g_81 = (-6); (g_81 > (-5)); g_81 = safe_add_func_int32_t_s_s(g_81, 1))
                { 
                    uint16_t ***l_1751[6][7][5] = {{{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875}},{{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0}},{{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875}},{{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875}},{{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_875,(void*)0,&g_475,&g_875,&g_475},{&g_875,&g_875,(void*)0,&g_475,&g_875},{&g_875,&g_875,&g_475,&g_475,&g_875},{&g_875,&g_875,&g_475,(void*)0,&g_875},{&g_875,&g_475,&g_875,&g_475,(void*)0},{&g_475,&g_875,&g_875,&g_875,&g_475}},{{&g_475,(void*)0,(void*)0,&g_475,(void*)0},{&g_475,&g_875,&g_875,&g_875,&g_875},{&g_475,(void*)0,&g_475,(void*)0,(void*)0},{&g_475,&g_475,&g_875,&g_875,&g_875},{&g_475,&g_875,&g_875,&g_875,&g_475},{&g_475,(void*)0,(void*)0,&g_475,(void*)0},{&g_475,&g_875,&g_875,&g_875,&g_875}}};
                    uint16_t ****l_1752[5];
                    int32_t l_1761 = 0x06D8001DL;
                    int32_t *l_1763 = &g_62;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_1752[i] = &l_1751[2][1][2];
                    l_1761 ^= ((((safe_unary_minus_func_uint32_t_u((safe_add_func_uint64_t_u_u(((l_1753 = l_1751[3][6][2]) != &g_875), (safe_sub_func_uint32_t_u_u((((-9L) & p_43) > ((safe_add_func_int32_t_s_s((0x02AAL != ((((*l_1729) = p_39) ^ ((l_1758 = p_43) & p_39)) && 0xE2E6L)), p_43)) | l_1726)), l_1759)))))) , 4294967293UL) , (*l_1745)) && g_1760);
                    (***g_1503) = (~(*g_1246));
                    return l_1763;
                }
            }
            if (l_1726)
                continue;
        }
        else
        { 
            return l_1627[1];
        }
        for (g_502 = 0; (g_502 <= 57); g_502 = safe_add_func_int64_t_s_s(g_502, 9))
        { 
            int32_t **l_1769 = &g_435;
            uint8_t *l_1773 = &g_141[2][1];
            int16_t *l_1774 = &g_174;
            int32_t l_1791[2][2][7];
            uint16_t ***l_1792 = &g_475;
            int32_t ****l_1793 = &g_244;
            uint32_t ***l_1834[5][3] = {{&g_921,&g_921,&g_921},{&g_921,&g_921,&g_921},{&g_921,&g_921,&g_921},{&g_921,&g_921,&g_921},{&g_921,&g_921,&g_921}};
            uint32_t ****l_1833 = &l_1834[4][0];
            uint32_t *****l_1832[1][6][3] = {{{(void*)0,&l_1833,&l_1833},{(void*)0,&l_1833,(void*)0},{(void*)0,(void*)0,&l_1833},{&l_1833,&l_1833,&l_1833},{(void*)0,&l_1833,&l_1833},{(void*)0,&l_1833,(void*)0}}};
            int8_t **l_1949 = &g_1690;
            int32_t *l_1950 = &g_1323;
            uint64_t l_1969 = 0xAB22BEB855BD1B84LL;
            int8_t l_1987[5][1][4] = {{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 7; k++)
                        l_1791[i][j][k] = 9L;
                }
            }
        }
        if ((((l_1991[2] = ((4UL | ((*l_1626) = ((*l_1625) &= ((*l_1824) > (p_42 != (*g_1245)))))) , l_1989)) != &l_1990) != (l_1720 == (*l_1914))))
        { 
            int32_t *l_1992[1][1][4] = {{{&g_1500,&g_1500,&g_1500,&g_1500}}};
            int32_t *l_1993 = &l_1739;
            int i, j, k;
            return l_1994;
        }
        else
        { 
            int16_t l_2000 = 1L;
            uint16_t l_2016[7];
            uint32_t **** const *l_2021 = &l_2018;
            int32_t l_2027 = 4L;
            int32_t l_2029 = 0x10CB638BL;
            int32_t l_2030 = (-1L);
            int32_t l_2031 = 7L;
            int32_t l_2032 = 0x76772AFAL;
            int32_t l_2033[7][5][4] = {{{0x2C93F04CL,0x0C68C705L,9L,1L},{1L,0xA07D3DD6L,1L,0x73C5DB11L},{0x5C891F83L,(-4L),1L,0x2C93F04CL},{1L,(-1L),0x1386D8F9L,0xAD958E10L},{0x7AEBA481L,(-1L),0xA07D3DD6L,0xCE914191L}},{{1L,1L,1L,1L},{0xBAAA9AA2L,(-1L),2L,0L},{0xF34FACA1L,1L,(-1L),0x3723A680L},{0xA07D3DD6L,0x7AEBA481L,0x096D4882L,0x3723A680L},{(-1L),1L,1L,0L}},{{1L,(-1L),0xAD958E10L,1L},{0x2A897AE0L,1L,0x8119176DL,0xCE914191L},{0x19993031L,(-1L),0L,0xAD958E10L},{2L,(-1L),0xD794BBECL,0x2C93F04CL},{(-1L),(-4L),(-1L),0x73C5DB11L}},{{2L,0xA07D3DD6L,0xBAAA9AA2L,1L},{8L,0x0C68C705L,(-4L),(-1L)},{(-1L),0xCC72A9CDL,0x3723A680L,1L},{0xEFA2A6CCL,0x253E1635L,0xBDF4B4D0L,0x19993031L},{0x0C68C705L,0xBAAA9AA2L,2L,0x425DD392L}},{{0L,0xEFA2A6CCL,1L,8L},{(-1L),0x096D4882L,1L,1L},{0x1EF98699L,0x73C5DB11L,0x1EF98699L,0xD794BBECL},{0xCE914191L,0x1386D8F9L,0xEFA2A6CCL,(-4L)},{0xBDF4B4D0L,0xCE914191L,3L,1L}},{{0L,0xA0318852L,3L,0x096D4882L},{0xBDF4B4D0L,0x253E1635L,0xEFA2A6CCL,(-1L)},{1L,1L,0xCC72A9CDL,8L},{0xCC72A9CDL,8L,0x3723A680L,(-1L)},{0x5C891F83L,(-1L),9L,0x4C027973L}},{{0x5652836DL,0L,2L,0x1D36573AL},{(-1L),0x1EF98699L,0x2C93F04CL,0x4197F755L},{0xBAAA9AA2L,0xF34FACA1L,0x0C68C705L,2L},{(-1L),0x5690952CL,0x4197F755L,(-1L)},{0xBAE03F52L,0x2C93F04CL,0L,0xD794BBECL}}};
            int32_t *l_2041 = &l_1872;
            int32_t *l_2043 = &g_25;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_2016[i] = 65529UL;
            for (g_1048 = 0; (g_1048 <= 2); g_1048 += 1)
            { 
                uint8_t l_1995[6][2][1];
                uint32_t **l_2010[4][7][6] = {{{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922}},{{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922}},{{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922}},{{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922},{&g_922,&g_922,&g_922,&g_922,&g_922,&g_922}}};
                int32_t l_2024[4][7] = {{(-8L),(-8L),(-8L),(-8L),(-8L),(-8L),(-8L)},{9L,9L,9L,9L,9L,9L,9L},{(-8L),(-8L),(-8L),(-8L),(-8L),(-8L),(-8L)},{9L,9L,9L,9L,9L,9L,9L}};
                int32_t l_2034 = 0xAAB8839AL;
                int32_t l_2036 = 0x3A1E7A8CL;
                int i, j, k;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1995[i][j][k] = 251UL;
                    }
                }
                l_1995[5][1][0]--;
                l_2000 = (g_141[g_1048][(g_1048 + 1)] || (((*l_1823)--) >= 0xE4L));
                for (g_1279.f1 = 0; (g_1279.f1 <= 2); g_1279.f1 += 1)
                { 
                    if (p_41)
                        goto lbl_1736;
                    if (l_2000)
                        break;
                    l_1824 = &l_1881[6];
                    if ((*g_1505))
                        break;
                    if ((*p_42))
                        continue;
                }
                (*l_1824) &= ((void*)0 != l_1633[g_1048]);
                for (g_1630 = 0; (g_1630 <= 2); g_1630 += 1)
                { 
                    uint32_t ***l_2009[1][4][5] = {{{&g_921,(void*)0,(void*)0,&g_921,(void*)0},{(void*)0,(void*)0,&g_921,&g_921,&g_921},{(void*)0,&g_921,&g_921,(void*)0,(void*)0},{(void*)0,&g_921,&g_921,&g_921,&g_921}}};
                    int16_t *l_2011 = &l_2000;
                    int32_t **l_2023 = &l_1627[0];
                    int32_t l_2026 = 0x97AFB7A7L;
                    int32_t l_2028[4][5] = {{(-6L),(-2L),(-2L),(-6L),(-2L)},{5L,5L,(-1L),5L,5L},{(-2L),(-6L),(-2L),(-2L),(-6L)},{5L,0x12E294E6L,0x12E294E6L,5L,0x12E294E6L}};
                    int i, j, k;
                    if ((*l_1625))
                        break;
                    if ((**g_1504))
                        continue;
                    (*l_1824) &= (safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(((**g_875) || p_40), (0x3070L && ((l_2017[0][2][4] = (((l_2012 ^= ((*l_2011) |= ((safe_lshift_func_int8_t_s_u(l_1995[5][0][0], 2)) > ((l_2010[1][0][3] = (g_921 = &g_922)) != (void*)0)))) ^ (safe_rshift_func_int16_t_s_s(((!0x037CFBB67B20451BLL) >= 246UL), l_2016[5]))) , (void*)0)) == l_2021)))), g_2022)), 65535UL));
                    (*l_2023) = (*g_1504);
                    --l_2038;
                }
            }
            return l_2043;
        }
    }
    return l_2044;
}



static uint16_t  func_51(int32_t  p_52)
{ 
    int64_t l_843 = 0xE8AA32183D6047DELL;
    int32_t **l_859[2][5][5] = {{{&g_78,&g_78,(void*)0,&g_78,&g_78},{&g_261,&g_78,&g_261,&g_261,&g_78},{&g_78,&g_78,&g_78,&g_78,&g_261},{&g_261,&g_78,&g_261,&g_78,&g_261},{&g_78,&g_78,&g_78,&g_261,&g_78}},{{&g_261,(void*)0,(void*)0,&g_261,&g_261},{&g_78,&g_78,(void*)0,&g_78,&g_78},{&g_261,&g_261,&g_261,&g_261,&g_261},{&g_78,&g_78,&g_261,&g_78,&g_261},{&g_261,&g_261,&g_261,&g_261,&g_78}}};
    int64_t l_909 = 0x3EB30E7B3DA26DD5LL;
    uint8_t l_910 = 255UL;
    int16_t l_956 = 8L;
    int32_t ** const l_973[2] = {(void*)0,(void*)0};
    int8_t *l_1044 = (void*)0;
    int8_t *l_1045 = (void*)0;
    int8_t *l_1046 = &g_358;
    int8_t *l_1047 = &g_1048;
    const int16_t *l_1052[2];
    const int16_t **l_1051 = &l_1052[1];
    uint8_t *l_1059 = &g_141[0][4];
    uint8_t **l_1058[4][2][7] = {{{&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059,&l_1059},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
    int64_t l_1067 = 8L;
    uint16_t l_1068[3];
    int64_t l_1230 = 0xD197A8E9F68079FELL;
    int32_t * const *l_1242 = &g_78;
    int32_t * const **l_1241 = &l_1242;
    int8_t l_1270 = (-8L);
    uint64_t *l_1289[6];
    int16_t **l_1295 = &g_202;
    int16_t l_1297[5] = {0x7894L,0x7894L,0x7894L,0x7894L,0x7894L};
    uint64_t l_1396 = 0UL;
    uint32_t l_1399[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
    uint16_t ***l_1453 = &g_475;
    uint8_t l_1461 = 0x9AL;
    union U0 *l_1468[3];
    int16_t l_1513[6][6][2] = {{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}},{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}},{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}},{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}},{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}},{{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL},{0x064AL,0xE78AL},{0x064AL,0x064AL},{0xE78AL,0x064AL}}};
    int8_t l_1527 = 0L;
    uint8_t l_1550 = 0x8DL;
    int32_t l_1551 = 0xFBACDE06L;
    uint8_t * const l_1600 = &g_1279.f2;
    int64_t l_1609 = 9L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1052[i] = &g_1053;
    for (i = 0; i < 3; i++)
        l_1068[i] = 6UL;
    for (i = 0; i < 6; i++)
        l_1289[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_1468[i] = &g_1279;
lbl_1094:
    for (p_52 = 0; (p_52 >= (-30)); --p_52)
    { 
        uint32_t l_844 = 0x452BE1D9L;
        int64_t *l_850 = (void*)0;
        int32_t l_851 = 1L;
        uint32_t *l_852 = &g_180;
        uint32_t l_873 = 0x4516E606L;
        int32_t l_889 = 1L;
        int32_t l_892 = 0x354D4B3FL;
        int32_t l_896 = (-9L);
        int32_t l_899[5] = {0x5C18932DL,0x5C18932DL,0x5C18932DL,0x5C18932DL,0x5C18932DL};
        int64_t l_927 = 0xC0EAA25364FA2373LL;
        uint32_t l_930 = 1UL;
        int32_t *l_974 = (void*)0;
        int16_t *l_978 = &g_174;
        union U0 *l_981 = &g_172;
        const uint8_t l_983[6] = {0x9CL,0x9CL,0x9CL,0x9CL,0x9CL,0x9CL};
        int i;
        if (p_52)
            break;
        if (l_843)
            continue;
        if (((*g_261) = (l_844 & ((p_52 , ((l_844 >= ((((*l_852) = ((~l_844) , (safe_add_func_uint64_t_u_u(18446744073709551615UL, (l_851 &= (safe_sub_func_int32_t_s_s((p_52 , 0x91A28B42L), l_844))))))) >= l_843) >= l_843)) | 0x9EL)) < l_843))))
        { 
            int32_t **l_861 = &g_261;
            int32_t ***l_860 = &l_861;
            int8_t *l_864 = &g_358;
            (*g_261) &= 0x9D79049AL;
            (*g_261) = ((safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((l_851 = (safe_add_func_int8_t_s_s((l_843 <= l_844), (((*g_244) = l_859[1][4][2]) == ((*l_860) = l_859[1][4][2]))))) && 0x94889E6E01169B40LL) , g_2) || ((((*l_864) &= 0x44L) & g_62) != 0UL)), 0x4508L)), 0)) > p_52);
        }
        else
        { 
            int32_t *l_870 = &g_62;
            uint16_t **l_882[4];
            int32_t l_885 = 0L;
            int32_t l_888 = 0xEA970D3CL;
            int32_t l_891[5][2][3] = {{{0xD6D851FFL,(-9L),0xD6D851FFL},{(-3L),(-3L),(-3L)}},{{0xD6D851FFL,(-9L),0xD6D851FFL},{(-3L),(-3L),(-3L)}},{{0xD6D851FFL,(-9L),0xD6D851FFL},{(-3L),(-3L),(-3L)}},{{0xD6D851FFL,(-9L),0xD6D851FFL},{(-3L),(-3L),(-3L)}},{{0xD6D851FFL,(-9L),0xD6D851FFL},{(-3L),(-3L),(-3L)}}};
            int16_t **l_925 = &g_202;
            uint32_t ***l_997[3][5][2] = {{{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921}},{{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921}},{{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921},{&g_921,&g_921}}};
            int32_t l_1021 = 0x49A899F5L;
            uint32_t l_1028 = 0x08C62DF7L;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_882[i] = &g_476;
            for (g_172.f4 = (-13); (g_172.f4 == (-21)); g_172.f4 = safe_sub_func_uint32_t_u_u(g_172.f4, 8))
            { 
                int32_t *l_869 = (void*)0;
                uint16_t l_874[7];
                uint16_t **l_880 = &g_476;
                int32_t l_886 = (-5L);
                int32_t l_890 = 0x814792E0L;
                int32_t l_900 = 0x3DC6320CL;
                int32_t l_902 = 8L;
                int32_t l_904 = (-2L);
                int32_t l_905 = (-1L);
                uint16_t l_906 = 0xFAEDL;
                int16_t **l_916 = &g_202;
                uint32_t **l_924 = (void*)0;
                int8_t l_926 = 0x70L;
                int16_t l_928 = (-1L);
                int32_t l_929 = 0xF2B5AD71L;
                const int32_t *l_933[3][1];
                int i, j;
                for (i = 0; i < 7; i++)
                    l_874[i] = 0x0A45L;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_933[i][j] = &l_899[4];
                }
            }
            for (g_81 = 0; (g_81 >= 23); g_81 = safe_add_func_int8_t_s_s(g_81, 7))
            { 
                uint16_t *l_1029 = (void*)0;
                const int32_t l_1036 = 1L;
                for (l_927 = 0; (l_927 > 19); l_927 = safe_add_func_int64_t_s_s(l_927, 8))
                { 
                    uint8_t l_1037 = 0x4AL;
                    l_1037 |= (((safe_div_func_int8_t_s_s((l_1028 | (((((*g_475) = l_1029) != &g_20[0]) <= 255UL) < (safe_lshift_func_int8_t_s_u((safe_sub_func_int32_t_s_s((1L && (safe_lshift_func_uint16_t_u_s(0x11C8L, ((*l_978) |= (p_52 & l_1036))))), 0x34BD6E27L)), p_52)))), l_1036)) | g_172.f2) >= (*g_922));
                }
            }
            (*l_870) &= (safe_mul_func_uint8_t_u_u((g_172.f2--), g_463));
        }
    }
    if ((((safe_lshift_func_int8_t_s_u(((*l_1047) &= ((*l_1046) &= g_100)), (safe_add_func_int16_t_s_s(((((*l_1051) = &l_956) == &l_956) , (safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((((g_1060 = &l_910) == (((safe_sub_func_uint8_t_u_u(1UL, ((*l_1059) = (((((((safe_mod_func_int8_t_s_s((safe_add_func_uint8_t_u_u(g_20[0], l_1067)), l_1068[0])) , 1L) == 18446744073709551615UL) < g_1069) | g_20[0]) , p_52) == p_52)))) > 0x8298L) , &g_141[2][0])) || p_52), 3)), p_52))), 1L)))) <= (-6L)) > (-5L)))
    { 
        uint8_t **l_1075 = &g_1060;
        int32_t l_1078 = 0xF693B95DL;
        (*g_261) = (+(safe_sub_func_uint32_t_u_u(p_52, (safe_mod_func_int64_t_s_s(((&g_1060 != l_1075) || (safe_lshift_func_int8_t_s_s(1L, ((l_1078 >= (**g_921)) & (safe_lshift_func_uint8_t_u_s(((*l_1059) = ((((&p_52 == &p_52) >= g_28) , &l_843) == (void*)0)), 3)))))), 0xB5A7C5EED55F82F9LL)))));
    }
    else
    { 
        int32_t *l_1083 = (void*)0;
        int32_t l_1084 = 0x232D25E2L;
        int32_t l_1086 = (-3L);
        int64_t l_1119 = (-10L);
        uint8_t l_1125 = 1UL;
        const int64_t l_1155 = 1L;
        uint32_t ****l_1182 = (void*)0;
        int32_t l_1204 = 0L;
        int32_t l_1205 = 0L;
        int32_t l_1211 = 0x02E5A302L;
        int32_t l_1213 = 0x9E02066FL;
        int32_t l_1214 = 0x7C89FB00L;
        int32_t l_1215[6][1][4];
        int8_t l_1326 = 0L;
        union U0 l_1334[4][2][6] = {{{{4294967286UL},{4294967286UL},{9UL},{0xFC8CEE43L},{9UL},{4294967286UL}},{{9UL},{0x81CCD2E1L},{0xFC8CEE43L},{0xFC8CEE43L},{0x81CCD2E1L},{9UL}}},{{{4294967286UL},{9UL},{0xFC8CEE43L},{9UL},{4294967286UL},{4294967286UL}},{{0x538CEDC3L},{9UL},{9UL},{0x538CEDC3L},{0x81CCD2E1L},{0x538CEDC3L}}},{{{0x538CEDC3L},{0x81CCD2E1L},{0x538CEDC3L},{9UL},{9UL},{0xFC8CEE43L}},{{9UL},{9UL},{0x538CEDC3L},{0x81CCD2E1L},{0x538CEDC3L},{9UL}}},{{{0x538CEDC3L},{4294967286UL},{0x81CCD2E1L},{0x81CCD2E1L},{4294967286UL},{0x538CEDC3L}},{{9UL},{0x538CEDC3L},{0x81CCD2E1L},{0x538CEDC3L},{9UL},{9UL}}}};
        uint16_t ***l_1335 = &g_875;
        int i, j, k;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1215[i][j][k] = 0L;
            }
        }
        for (g_28 = 0; (g_28 < 17); g_28 = safe_add_func_uint8_t_u_u(g_28, 8))
        { 
            int8_t l_1085 = 0x2FL;
            int32_t l_1090[7][1][3] = {{{(-5L),(-1L),(-5L)}},{{1L,1L,(-4L)}},{{0x9D48DFB2L,(-1L),0x9D48DFB2L}},{{1L,(-4L),(-4L)}},{{(-5L),(-1L),(-5L)}},{{1L,1L,(-4L)}},{{0x9D48DFB2L,(-1L),0x9D48DFB2L}}};
            const int32_t l_1104[6][2][7] = {{{0L,0xE72BE8EFL,(-1L),0x82609DE5L,2L,0x7AE1C69BL,0x5ED12BD8L},{0x1BB146CFL,0x2F093854L,6L,0x43EA34E3L,(-4L),0xE72BE8EFL,(-2L)}},{{0x5ED12BD8L,0x7721EEC2L,(-4L),(-4L),0x7721EEC2L,0x5ED12BD8L,6L},{0x5ED12BD8L,0x1BB146CFL,0x7AE1C69BL,0x2F093854L,(-1L),0x258EBF68L,6L}},{{0x1BB146CFL,(-2L),6L,(-1L),0L,0x0B70216FL,(-1L)},{0L,0x1BB146CFL,0x43EA34E3L,0L,0L,0x43EA34E3L,0x1BB146CFL}},{{2L,0x7721EEC2L,0x43EA34E3L,0x0B70216FL,0xF8ACB444L,0L,0x7AE1C69BL},{0x82609DE5L,0x2F093854L,6L,0xE72BE8EFL,0x2D117E7AL,(-1L),(-1L)}},{{0x43EA34E3L,0xE72BE8EFL,0x7AE1C69BL,0x0B70216FL,6L,6L,0x0B70216FL},{(-4L),(-1L),(-4L),0L,6L,0L,2L}},{{0x2F093854L,(-1L),6L,(-1L),0x2D117E7AL,0x7721EEC2L,0x258EBF68L},{(-1L),6L,(-1L),0x2F093854L,0xF8ACB444L,0L,0L}}};
            union U0 l_1150[3][5][3] = {{{{4294967288UL},{0x3B9489F7L},{4294967295UL}},{{0x3B9489F7L},{0x99E9FCE9L},{2UL}},{{4294967288UL},{0x99E9FCE9L},{0x26F1CC38L}},{{4294967289UL},{0x3B9489F7L},{2UL}},{{4294967289UL},{4294967289UL},{4294967295UL}}},{{{4294967288UL},{0x3B9489F7L},{4294967295UL}},{{0x3B9489F7L},{0x99E9FCE9L},{2UL}},{{4294967288UL},{0x99E9FCE9L},{0x26F1CC38L}},{{4294967289UL},{0x3B9489F7L},{2UL}},{{4294967289UL},{4294967289UL},{4294967295UL}}},{{{4294967288UL},{0x3B9489F7L},{4294967295UL}},{{0x3B9489F7L},{0x99E9FCE9L},{2UL}},{{4294967288UL},{0x99E9FCE9L},{0x26F1CC38L}},{{4294967289UL},{0x3B9489F7L},{2UL}},{{4294967289UL},{4294967289UL},{4294967295UL}}}};
            int8_t l_1162 = 0x5EL;
            int32_t *l_1172 = (void*)0;
            uint32_t ***l_1185 = &g_921;
            uint32_t ****l_1184[4];
            int64_t l_1202 = 0x87FC028AC5E173A9LL;
            uint32_t l_1234 = 0x01E1EF76L;
            uint16_t ***l_1294 = &g_475;
            int8_t **l_1321[6];
            int16_t *l_1327 = &g_174;
            uint16_t ****l_1336 = &l_1335;
            uint16_t ****l_1337 = &l_1294;
            uint16_t ***l_1339 = &g_875;
            uint16_t ****l_1338 = &l_1339;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_1184[i] = &l_1185;
            for (i = 0; i < 6; i++)
                l_1321[i] = &l_1046;
            if ((*g_261))
            { 
                uint32_t l_1087 = 0x231C61EBL;
                for (g_82 = 1; (g_82 >= 0); g_82 -= 1)
                { 
                    l_1083 = &p_52;
                    --l_1087;
                    if (p_52)
                        continue;
                    l_1090[6][0][0] ^= p_52;
                }
                for (g_25 = (-18); (g_25 < (-15)); g_25 = safe_add_func_int32_t_s_s(g_25, 4))
                { 
                    int32_t *l_1093 = &l_1086;
                    l_1093 = &l_1084;
                }
                if (p_52)
                    break;
                if (g_358)
                    goto lbl_1094;
            }
            else
            { 
                uint8_t l_1105 = 1UL;
                int32_t l_1113 = 0x691038E0L;
                uint16_t *l_1120 = &g_20[0];
                uint8_t l_1154 = 0x1FL;
                if (((safe_sub_func_uint8_t_u_u(0x30L, ((!(safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((*g_1060), ((((safe_lshift_func_int16_t_s_s((l_1104[2][0][0] < g_172.f2), 5)) , l_1105) | (l_1105 && (((*l_1059) = (safe_mod_func_int16_t_s_s(l_1105, l_1105))) | p_52))) && p_52))), 1L))) == p_52))) | 0x80B4FE20F493F559LL))
                { 
                    uint16_t l_1108[6][7] = {{7UL,3UL,65535UL,1UL,1UL,65535UL,3UL},{65535UL,5UL,3UL,65531UL,0UL,1UL,7UL},{65535UL,0x5411L,0x666FL,3UL,0x666FL,0x5411L,65535UL},{7UL,5UL,0x666FL,1UL,0x085CL,0UL,0x849AL},{0x085CL,0x849AL,65535UL,65535UL,0x849AL,0x085CL,1UL},{7UL,65535UL,0x666FL,1UL,0x5411L,0x085CL,0x085CL}};
                    int i, j;
                    l_1108[5][3] ^= p_52;
                }
                else
                { 
                    uint16_t *l_1114 = &g_172.f1;
                    uint16_t *l_1115[2][7] = {{&l_1068[0],&l_1068[0],&g_28,&l_1068[0],&l_1068[0],(void*)0,(void*)0},{&l_1068[0],&l_1068[0],&g_28,&l_1068[0],&l_1068[0],(void*)0,(void*)0}};
                    int32_t l_1116 = 1L;
                    int i, j;
                    p_52 = ((safe_mul_func_uint32_t_u_u((0xF1D84D36014D29D6LL & (g_1111 == &g_1112)), ((++g_20[0]) > l_1119))) && p_52);
                    return p_52;
                }
                if (((((*l_1120) |= p_52) & (safe_rshift_func_uint8_t_u_s(p_52, 5))) , ((p_52 <= ((safe_div_func_uint64_t_u_u((18446744073709551614UL & p_52), 18446744073709551615UL)) >= ((((4L | g_358) , &l_1083) != (*g_244)) > p_52))) , 0xC8768EA3L)))
                { 
                    if (p_52)
                        break;
                    l_1125--;
                    p_52 &= (((void*)0 != &g_358) < ((!((*g_922) < l_1113)) && ((0x6567L == 0x152EL) , 0xCD10A979BBEDD8A9LL)));
                    (*g_261) |= (l_1113 &= (0x2DC6L && 0L));
                }
                else
                { 
                    int32_t l_1133[1];
                    int64_t *l_1152 = (void*)0;
                    int64_t *l_1153 = &l_1067;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1133[i] = 0x44D950ADL;
                    l_1083 = &p_52;
                    (*g_261) |= (safe_mul_func_int16_t_s_s(((((((safe_sub_func_int32_t_s_s(p_52, l_1133[0])) <= ((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(4294967295UL, (((*l_1153) &= ((0x69239579L | (0x509ABB14L > ((safe_rshift_func_uint8_t_u_u(((((safe_div_func_uint8_t_u_u((*g_1060), ((*l_1059) ^= (((l_1085 && 0x70CDL) != l_1113) & p_52)))) , l_1150[2][4][2]) , g_1151) ^ p_52), (*g_1060))) || 7UL))) , l_1133[0])) ^ 0x8E431E770FBC492DLL))) , 4L) == 0xA0L), l_1133[0])), l_1113)), l_1154)), (*l_1083))), p_52)) , 2UL)) <= 0x02CEEDDDL) , 0x6B6F7D1BL) != (**g_921)) , l_1155), 0xD0DEL));
                    return p_52;
                }
                l_1113 = (-7L);
            }
        }
    }
lbl_1617:
    for (g_502 = 0; (g_502 <= 1); g_502 += 1)
    { 
        int32_t l_1351 = 0x9629531CL;
        int32_t l_1362[3][4][4] = {{{6L,0x099DE67FL,6L,0x27AC1BA2L},{0x88096340L,0x099DE67FL,0L,0x099DE67FL},{0x88096340L,0x27AC1BA2L,6L,0x099DE67FL},{6L,0x099DE67FL,6L,0x27AC1BA2L}},{{0x88096340L,0x099DE67FL,0L,0x099DE67FL},{0x88096340L,0x27AC1BA2L,6L,0x099DE67FL},{6L,0x099DE67FL,6L,0x27AC1BA2L},{0x88096340L,0x099DE67FL,0L,0x099DE67FL}},{{0x88096340L,0x27AC1BA2L,6L,0x099DE67FL},{6L,0x099DE67FL,6L,0x27AC1BA2L},{0x88096340L,0x099DE67FL,0L,0x099DE67FL},{0x88096340L,0x27AC1BA2L,6L,0x099DE67FL}}};
        int64_t *l_1363 = &l_1230;
        int16_t l_1364[3][4][1] = {{{0xD583L},{(-1L)},{0x6B8CL},{0xE75DL}},{{0x6B8CL},{(-1L)},{0xD583L},{(-1L)}},{{0x6B8CL},{0xE75DL},{0x6B8CL},{(-1L)}}};
        uint32_t l_1365 = 0x78B0F83FL;
        uint16_t ***l_1376 = &g_875;
        int32_t *l_1381 = &g_1247;
        int8_t l_1412 = 0x0BL;
        uint32_t l_1465[3][6][1] = {{{0x70255378L},{0xC5531978L},{0xC5531978L},{0x70255378L},{0xC5531978L},{0xC5531978L}},{{0x70255378L},{0xC5531978L},{0xC5531978L},{0x70255378L},{0xC5531978L},{0xC5531978L}},{{0x70255378L},{0xC5531978L},{0xC5531978L},{0x70255378L},{0xC5531978L},{0xC5531978L}}};
        uint64_t * const *l_1486 = &g_467[2][1];
        uint16_t l_1569 = 0x3818L;
        int32_t l_1571[6] = {0L,0x488AC60CL,0L,0L,0x488AC60CL,0L};
        uint32_t l_1601 = 0xC9C0CC21L;
        uint32_t l_1605 = 0x307BB469L;
        uint32_t l_1612 = 4294967288UL;
        int i, j, k;
        (*g_1246) = (safe_div_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u(((!255UL) ^ (safe_sub_func_int16_t_s_s((~(safe_add_func_int8_t_s_s((l_1351 > (safe_add_func_uint16_t_u_u((((*g_261) == ((safe_add_func_uint64_t_u_u(0x826C3DAB80FCC294LL, ((*l_1363) = ((l_1351 <= ((safe_sub_func_uint16_t_u_u(65528UL, ((((l_1362[2][1][2] = (safe_lshift_func_uint8_t_u_s((255UL > 255UL), l_1351))) > 0L) & g_971) , 0x4350L))) > 0x27L)) || p_52)))) | p_52)) < 0xB7L), 7UL))), l_1364[1][0][0]))), l_1365))), p_52)) ^ p_52) ^ g_81), 0xF404E922L));
    }
    for (g_1506 = (-24); (g_1506 >= 15); g_1506++)
    { 
        for (g_1279.f1 = 0; (g_1279.f1 <= 2); g_1279.f1 += 1)
        { 
            int i;
            (*g_261) |= l_1068[g_1279.f1];
            return p_52;
        }
        if ((*g_261))
            continue;
        if (g_2)
            goto lbl_1617;
        if ((*g_1530))
            break;
    }
    return p_52;
}



static int32_t * func_55(int16_t  p_56, int32_t * p_57)
{ 
    int32_t l_66 = 0xE6DE11D6L;
    int32_t l_67 = 7L;
    int32_t l_68 = 0xFF814908L;
    int32_t l_69 = (-1L);
    int32_t l_70[2];
    uint64_t l_71 = 0x4DD9CEC61C9C8A03LL;
    int32_t l_74 = 0x8FFFCB27L;
    uint16_t * const l_75 = (void*)0;
    int32_t *l_77 = (void*)0;
    int32_t **l_76[5][2][5] = {{{&l_77,(void*)0,&l_77,(void*)0,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77}},{{&l_77,(void*)0,&l_77,(void*)0,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77}},{{&l_77,(void*)0,&l_77,(void*)0,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77}},{{&l_77,(void*)0,&l_77,(void*)0,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77}},{{&l_77,(void*)0,&l_77,(void*)0,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77}}};
    uint8_t l_111 = 246UL;
    int32_t *l_139 = &g_81;
    uint8_t l_198 = 4UL;
    const union U0 *l_206 = &g_172;
    uint16_t l_248 = 0x70DCL;
    uint8_t l_250[2];
    uint32_t l_257 = 4294967289UL;
    int32_t l_268 = (-1L);
    int32_t *l_340 = &g_9[0];
    int32_t **l_339 = &l_340;
    uint16_t *l_470 = (void*)0;
    uint16_t **l_469 = &l_470;
    union U0 **l_533 = &g_171;
    int32_t l_534 = 1L;
    int16_t **l_569 = &g_202;
    int32_t l_613 = 0xC269EF59L;
    int32_t *l_625 = &g_5;
    int8_t l_688 = 0xF9L;
    const uint32_t l_714 = 4294967290UL;
    int8_t l_733 = (-3L);
    uint64_t l_734 = 0xD9A6ACD0D9DACD51LL;
    uint64_t l_775 = 18446744073709551615UL;
    uint16_t l_786 = 65529UL;
    int32_t *l_838 = &g_25;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_70[i] = (-8L);
    for (i = 0; i < 2; i++)
        l_250[i] = 0xECL;
    if (g_20[0])
    { 
        uint32_t l_58 = 0UL;
        --l_58;
    }
    else
    { 
        int32_t *l_61 = &g_62;
        int32_t *l_63 = &g_62;
        int32_t *l_64[2][6] = {{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25}};
        int64_t l_65 = 0x3A55A41183D96456LL;
        int i, j;
        ++l_71;
        l_74 &= g_62;
    }
    l_69 = ((void*)0 == l_75);
    p_57 = (g_78 = &l_68);
    for (g_28 = 14; (g_28 <= 44); g_28++)
    { 
        uint8_t l_83[4] = {0UL,0UL,0UL,0UL};
        int i;
        l_83[1]--;
        (*p_57) = (p_56 != (safe_lshift_func_int8_t_s_s(l_83[0], 1)));
    }
    for (g_81 = 0; (g_81 != (-24)); g_81--)
    { 
        int32_t *l_90[5][7][4] = {{{&l_74,(void*)0,&l_66,&l_66},{&l_66,&g_9[0],(void*)0,&g_9[0]},{&l_66,&l_66,&g_9[0],(void*)0},{&g_9[0],&l_74,(void*)0,&l_66},{&l_66,&l_66,(void*)0,&g_9[0]},{&g_9[0],&l_66,&g_9[0],&l_66},{&l_66,&g_9[0],(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_9[0],&l_66},{&l_66,&g_9[0],&l_66,&g_9[0]},{&g_9[0],(void*)0,&l_66,&l_66},{&l_66,(void*)0,&l_74,&g_9[0]},{(void*)0,&g_9[0],&l_66,&l_66},{&g_9[0],(void*)0,&l_74,(void*)0},{&l_66,&g_9[0],&g_9[0],&l_66}},{{&l_74,&l_66,&l_66,&g_9[0]},{&l_74,&l_66,&l_74,&l_66},{&l_74,&l_74,&l_66,(void*)0},{&l_74,&l_66,&g_9[0],&g_9[0]},{&l_66,&l_74,&l_74,&l_66},{&g_9[0],&g_9[0],&l_66,&l_74},{(void*)0,&l_66,&l_74,&l_74}},{{&l_66,&l_74,&l_66,&l_74},{&g_9[0],&l_66,&l_66,&l_74},{&l_66,&g_9[0],&g_9[0],&l_66},{(void*)0,&l_74,(void*)0,&g_9[0]},{&l_66,&l_66,&g_9[0],(void*)0},{&g_9[0],&l_74,(void*)0,&l_66},{&l_66,&l_66,(void*)0,&g_9[0]}},{{&g_9[0],&l_66,&g_9[0],&l_66},{&l_66,&g_9[0],(void*)0,(void*)0},{(void*)0,(void*)0,&g_9[0],&l_66},{&l_66,&g_9[0],&l_66,&g_9[0]},{&g_9[0],(void*)0,&l_66,&l_66},{&l_66,(void*)0,&l_74,&g_9[0]},{(void*)0,&g_9[0],&l_66,&l_66}}};
        uint64_t l_91 = 1UL;
        uint32_t *l_92 = &g_93;
        const uint16_t *l_103 = (void*)0;
        int32_t l_109 = 0L;
        int32_t l_117 = 1L;
        uint64_t l_150 = 7UL;
        int32_t ***l_166 = &l_76[3][0][2];
        int16_t *l_195 = &g_174;
        int32_t *l_359 = (void*)0;
        uint8_t *l_441[4] = {&g_141[0][4],&g_141[0][4],&g_141[0][4],&g_141[0][4]};
        int16_t l_444 = 0x755CL;
        uint64_t *l_445[1];
        union U0 l_454 = {0xB573E327L};
        int32_t ****l_482 = &g_244;
        uint16_t l_490 = 0x988AL;
        int8_t l_518 = 0x2FL;
        uint32_t l_520 = 18446744073709551615UL;
        int32_t *l_521 = &l_67;
        uint16_t l_541[5];
        int32_t l_577 = 0x7D747A9DL;
        uint32_t l_612 = 1UL;
        int32_t l_617[6];
        int64_t l_626[1][5];
        int32_t l_689 = 1L;
        int64_t l_715 = 1L;
        int32_t l_716[6] = {(-1L),1L,(-1L),(-1L),1L,(-1L)};
        int32_t l_719 = 0x1DD643E4L;
        int64_t l_748 = (-4L);
        uint32_t l_771 = 4UL;
        int16_t l_776 = 6L;
        int16_t ***l_795 = (void*)0;
        int8_t l_801 = 0xF8L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_445[i] = &g_172.f3;
        for (i = 0; i < 5; i++)
            l_541[i] = 0x36D7L;
        for (i = 0; i < 6; i++)
            l_617[i] = (-8L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_626[i][j] = (-1L);
        }
    }
    return l_838;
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
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_141[i][j], "g_141[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_156[i][j], "g_156[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_172.f0, "g_172.f0", print_hash_value);
    transparent_crc(g_172.f1, "g_172.f1", print_hash_value);
    transparent_crc(g_172.f2, "g_172.f2", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_427, "g_427", print_hash_value);
    transparent_crc(g_463, "g_463", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    transparent_crc(g_517, "g_517", print_hash_value);
    transparent_crc(g_968, "g_968", print_hash_value);
    transparent_crc(g_970, "g_970", print_hash_value);
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_1048, "g_1048", print_hash_value);
    transparent_crc(g_1053, "g_1053", print_hash_value);
    transparent_crc(g_1069, "g_1069", print_hash_value);
    transparent_crc(g_1151, "g_1151", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1216[i][j][k], "g_1216[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1247, "g_1247", print_hash_value);
    transparent_crc(g_1279.f0, "g_1279.f0", print_hash_value);
    transparent_crc(g_1279.f1, "g_1279.f1", print_hash_value);
    transparent_crc(g_1279.f2, "g_1279.f2", print_hash_value);
    transparent_crc(g_1323, "g_1323", print_hash_value);
    transparent_crc(g_1389, "g_1389", print_hash_value);
    transparent_crc(g_1500, "g_1500", print_hash_value);
    transparent_crc(g_1506, "g_1506", print_hash_value);
    transparent_crc(g_1594, "g_1594", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1628[i], "g_1628[i]", print_hash_value);

    }
    transparent_crc(g_1630, "g_1630", print_hash_value);
    transparent_crc(g_1760, "g_1760", print_hash_value);
    transparent_crc(g_1870, "g_1870", print_hash_value);
    transparent_crc(g_1903, "g_1903", print_hash_value);
    transparent_crc(g_1905, "g_1905", print_hash_value);
    transparent_crc(g_1924, "g_1924", print_hash_value);
    transparent_crc(g_2022, "g_2022", print_hash_value);
    transparent_crc(g_2035, "g_2035", print_hash_value);
    transparent_crc(g_2129, "g_2129", print_hash_value);
    transparent_crc(g_2149, "g_2149", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2165[i][j][k], "g_2165[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2172[i], "g_2172[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_2430[i][j][k], "g_2430[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2598[i][j], "g_2598[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2847, "g_2847", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
