// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3dcff7f3.c --- cctest case csmith_3dcff7f3 (csmith seed 1037039603)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x631e007d */
/* @exp_ticks 0xf5a */
/* @sim_err 2876 */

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

// Options:   -s 1037039603 -o /tmp/csmith_gen_e6uhldbq/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint16_t  f4;
};

union U1 {
   uint32_t  f0;
   uint32_t  f1;
};

union U2 {
   uint64_t  f0;
   uint16_t  f1;
   uint8_t  f2;
};

union U3 {
   int8_t  f0;
   int32_t  f1;
   uint64_t  f2;
};

union U4 {
   int64_t  f0;
   struct S0  f1;
};

union U5 {
   const uint32_t  f0;
   const uint32_t  f1;
   const int32_t  f2;
};


static int32_t g_7[1][2] = {{0x141E4F1FL,0x141E4F1FL}};
static union U4 g_35 = {0x2377963F6D1D89E1LL};
static uint32_t g_56 = 0UL;
static struct S0 g_59 = {0L,4UL,1L,4294967295UL,65529UL};
static uint16_t g_106[5] = {1UL,1UL,1UL,1UL,1UL};
static uint32_t g_107 = 0x919BB5C0L;
static union U4 g_111[5][5] = {{{3L},{1L},{3L},{1L},{3L}},{{0x854D8CAD771BCF00LL},{0xE021301A5E5DFA24LL},{0xE021301A5E5DFA24LL},{0x854D8CAD771BCF00LL},{0x854D8CAD771BCF00LL}},{{-1L},{1L},{-1L},{1L},{-1L}},{{0x854D8CAD771BCF00LL},{0x854D8CAD771BCF00LL},{0xE021301A5E5DFA24LL},{0xE021301A5E5DFA24LL},{0x854D8CAD771BCF00LL}},{{3L},{1L},{3L},{1L},{3L}}};
static union U5 g_120[5][3] = {{{1UL},{0x62D75D4BL},{0x47115385L}},{{0x62D75D4BL},{1UL},{1UL}},{{0x47115385L},{1UL},{0xECC1E89FL}},{{0xBA8A213CL},{0x62D75D4BL},{0xD7B8FE93L}},{{0x47115385L},{0x47115385L},{0x47115385L}}};
static union U3 g_144 = {2L};



static uint8_t  func_1(void);
static const int64_t  func_4(int8_t  p_5, const union U5  p_6);
static union U5  func_8(uint32_t  p_9, union U4  p_10, struct S0  p_11, int32_t  p_12);
static union U5  func_19(const int8_t  p_20, union U1  p_21);




static uint8_t  func_1(void)
{ 
    uint64_t l_16[4];
    union U1 l_22 = {18446744073709551610UL};
    struct S0 l_112 = {0x20D596B2L,0xD6D55563L,0x505669B8L,4294967295UL,65531UL};
    uint16_t l_145[5][2][3] = {{{0UL,65531UL,0x7881L},{7UL,0x250EL,0x250EL}},{{0UL,65531UL,0x7881L},{7UL,0x250EL,0x250EL}},{{0UL,65531UL,0x7881L},{7UL,0x250EL,0x250EL}},{{0UL,65531UL,0x7881L},{7UL,0x250EL,0x250EL}},{{0UL,65531UL,0x7881L},{7UL,0x250EL,0x250EL}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_16[i] = 1UL;
    if ((safe_add_func_int16_t_s_s(((func_4(g_7[0][1], func_8(((safe_sub_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s((l_16[0] <= (safe_add_func_uint16_t_u_u(((func_19(l_16[0], l_22) , g_59.f1) < l_22.f0), 0x9D52L))))) != l_16[0]), 0x2CL)) != (-9L)), g_111[4][4], l_112, l_16[1])) != g_59.f3) >= 0x40526A7B97976628LL), l_112.f4)))
    { 
        g_111[4][4].f1 = g_59;
    }
    else
    { 
        return l_112.f3;
    }
    l_112.f2 |= l_145[1][0][1];
    return g_59.f2;
}



static const int64_t  func_4(int8_t  p_5, const union U5  p_6)
{ 
    int16_t l_123[2][5] = {{0x8AB0L,0x8AB0L,0x8AB0L,0x8AB0L,0x8AB0L},{0x0EDDL,0x0EDDL,0x0EDDL,0x0EDDL,0x0EDDL}};
    int32_t l_127 = (-1L);
    int32_t l_128[3][4][2];
    struct S0 l_135 = {-1L,0UL,1L,0x5DC1642AL,0x893AL};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_128[i][j][k] = (-10L);
        }
    }
    for (g_35.f1.f1 = 0; (g_35.f1.f1 >= 21); g_35.f1.f1 = safe_add_func_int8_t_s_s(g_35.f1.f1, 7))
    { 
        int16_t l_124 = 6L;
        int32_t l_125 = 0x96934F3FL;
        int32_t l_126[2][3] = {{(-4L),(-4L),(-4L)},{0x0806C526L,0x0806C526L,0x0806C526L}};
        uint32_t l_129 = 18446744073709551611UL;
        union U2 l_142 = {0xC7599A14F8910C71LL};
        int i, j;
        l_129++;
        for (g_107 = 0; (g_107 != 39); g_107 = safe_add_func_int64_t_s_s(g_107, 3))
        { 
            struct S0 l_134 = {0x4ABBEE46L,18446744073709551608UL,0xAD19DAF4L,0x67889039L,0xF074L};
            l_135 = (p_5 , l_134);
            for (l_135.f4 = 0; (l_135.f4 <= 11); l_135.f4++)
            { 
                union U1 l_143[1] = {{18446744073709551615UL}};
                int i;
                l_134.f2 |= (safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s(l_124, (((l_142 , l_143[0]) , g_144) , l_143[0].f1))), g_7[0][1]));
                return g_106[4];
            }
        }
    }
    l_135 = l_135;
    return g_120[1][2].f1;
}



static union U5  func_8(uint32_t  p_9, union U4  p_10, struct S0  p_11, int32_t  p_12)
{ 
    union U1 l_118[5] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    uint32_t l_119[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_119[i][j] = 0x05D7DFB7L;
    }
    g_111[4][4].f1.f2 = (safe_rshift_func_int16_t_s_u(((p_12 != (safe_lshift_func_uint8_t_u_s((((((safe_unary_minus_func_int64_t_s(p_11.f4)) > ((l_118[2] , g_59.f3) || l_118[2].f0)) & p_9) & p_12) , l_118[2].f0), 0))) < p_10.f0), l_119[1][0]));
    return g_120[1][2];
}



static union U5  func_19(const int8_t  p_20, union U1  p_21)
{ 
    uint8_t l_36 = 0xF5L;
    int32_t l_37 = 0L;
    const int32_t l_38 = 0x30FA2E85L;
    int32_t l_52 = 1L;
    int32_t l_53 = 0xA30FB9C0L;
    int32_t l_54 = (-2L);
    int32_t l_55 = 8L;
    int8_t l_63 = (-1L);
    union U5 l_110 = {1UL};
    if ((safe_rshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(g_7[0][1], (((safe_div_func_int8_t_s_s((p_21.f1 ^ ((safe_mod_func_uint8_t_u_u(((((((g_35 = g_35) , (((l_37 |= ((l_36 || g_7[0][1]) | p_21.f1)) ^ g_35.f0) | p_21.f0)) <= l_36) || g_7[0][1]) != p_20) >= l_36), g_7[0][1])) , l_37)), g_7[0][0])) ^ l_38) | g_7[0][1]))) ^ p_21.f1), p_20)), 0xA82B5DFEB077CB11LL)), p_20)))
    { 
        uint32_t l_39 = 0x42F53403L;
        int32_t l_42 = 0x5C7B1239L;
        struct S0 l_60 = {0L,0x8C4B5077L,0x43AFF46AL,0xFF81308FL,0x828CL};
        uint16_t l_78[4][3] = {{0x348FL,0x06DBL,0x348FL},{0xE8BCL,65528UL,0xE8BCL},{0x348FL,0x06DBL,0x348FL},{0xE8BCL,65528UL,0xE8BCL}};
        union U5 l_89[4] = {{1UL},{1UL},{1UL},{1UL}};
        int i, j;
        l_39--;
        if ((l_42 = 0x02C19944L))
        { 
            int16_t l_79 = 0x2DBFL;
            int32_t l_80 = 0x144B05ACL;
            struct S0 l_81 = {0xBF4C0039L,0x8A56EC07L,1L,4294967295UL,65528UL};
            struct S0 l_82[1][3][3] = {{{{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L},{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L},{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L}},{{-1L,0x6F707683L,0L,0x5190AC52L,0xF448L},{-1L,0x6F707683L,0L,0x5190AC52L,0xF448L},{-1L,0x6F707683L,0L,0x5190AC52L,0xF448L}},{{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L},{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L},{0xC5526C9EL,18446744073709551613UL,0x1DDAC0D4L,1UL,0xD9B7L}}}};
            uint8_t l_87 = 0x95L;
            int i, j, k;
            if (p_21.f1)
            { 
                uint8_t l_43 = 253UL;
                int32_t l_51 = (-6L);
                l_43++;
                g_35.f1.f2 = (g_7[0][1] && (!((safe_div_func_int64_t_s_s(g_7[0][1], p_20)) < (((safe_mod_func_uint16_t_u_u(g_7[0][1], p_20)) & l_42) , g_7[0][1]))));
                --g_56;
            }
            else
            { 
                l_60 = g_59;
                l_63 = (safe_rshift_func_uint16_t_u_s(p_20, 9));
            }
            if ((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((l_80 &= (safe_sub_func_uint32_t_u_u(p_21.f0, (((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_u((((l_78[2][1] > (((l_79 |= 0x059BL) == (((l_42 = p_21.f0) ^ l_78[0][1]) & p_21.f0)) == 1L)) != g_7[0][1]) , p_20), p_20)) != l_38), 0)) & 0xD691D5B9066996F5LL) , p_20)))), p_21.f1)), l_63)), p_21.f1)) != p_21.f1), l_39)))
            { 
                int64_t l_88 = (-2L);
                l_81 = (l_82[0][1][1] = l_81);
                g_35.f1.f2 = ((l_42 = (l_37 >= (((safe_sub_func_int64_t_s_s((0x028AD0AF0966AB14LL | 0UL), (((((((l_87 |= (safe_mul_func_uint16_t_u_u(65535UL, p_20))) != p_21.f1) >= l_82[0][1][1].f0) && l_88) == 250UL) , p_21.f0) <= p_21.f0))) , g_35.f0) || p_20))) && 0L);
            }
            else
            { 
                return l_89[0];
            }
        }
        else
        { 
            for (l_60.f3 = 0; (l_60.f3 > 39); ++l_60.f3)
            { 
                int8_t l_92 = 0x15L;
                g_35.f1.f2 = p_21.f1;
                if (l_92)
                    break;
                if (g_7[0][1])
                    continue;
            }
        }
    }
    else
    { 
        uint8_t l_96 = 0x24L;
        int32_t l_109[2];
        int i;
        for (i = 0; i < 2; i++)
            l_109[i] = 4L;
        l_53 = ((+((g_35.f0 = (-1L)) && (((safe_sub_func_int8_t_s_s(l_96, (248UL >= (safe_mul_func_int8_t_s_s((g_107 = (((g_106[1] |= (((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((+0UL), 0L)), g_35.f0)), 0L)) | g_59.f1) & 0x93C57988D8264474LL)) ^ l_37) & g_59.f2)), 1UL))))) , (-10L)) | 0x062575ED6F0B373ELL))) != (-1L));
        l_109[0] = (+(((l_37 = p_21.f1) < 0L) != (g_35.f0 &= (-1L))));
    }
    return l_110;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_7[i][j], "g_7[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_59.f3, "g_59.f3", print_hash_value);
    transparent_crc(g_59.f4, "g_59.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_120[i][j].f0, "g_120[i][j].f0", print_hash_value);
            transparent_crc(g_120[i][j].f1, "g_120[i][j].f1", print_hash_value);
            transparent_crc(g_120[i][j].f2, "g_120[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
