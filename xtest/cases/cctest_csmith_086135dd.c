// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_086135dd.c --- cctest case csmith_086135dd (csmith seed 140588509)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x312ede59 */
/* @exp_ticks 0x1722 */
/* @sim_err 3.07 */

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

// Options:   -s 140588509 -o /tmp/csmith_gen_40teueuq/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int16_t  f1;
   volatile uint64_t  f2;
   volatile int8_t  f3;
   int64_t  f4;
   uint64_t  f5;
};

union U1 {
   const struct S0  f0;
   volatile uint8_t  f1;
   const volatile int16_t  f2;
   const int32_t  f3;
};

union U2 {
   volatile int32_t  f0;
   uint32_t  f1;
   volatile uint16_t  f2;
   uint32_t  f3;
};

union U3 {
   volatile uint8_t  f0;
};

union U4 {
   int16_t  f0;
   const struct S0  f1;
   const int8_t  f2;
   uint16_t  f3;
};


static int64_t g_16 = 0xFC6088B92280643BLL;
static int32_t g_34 = (-1L);
static volatile uint32_t g_37[1][1][1] = {{{8UL}}};
static union U2 g_47 = {-1L};
static union U3 g_48 = {0x43L};
static volatile struct S0 g_51[3][3] = {{{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x162A9717E5ED5354LL,0L,18446744073709551615UL,0x9DL,-1L,18446744073709551615UL}},{{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x162A9717E5ED5354LL,0L,18446744073709551615UL,0x9DL,-1L,18446744073709551615UL}},{{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x508211ABD849EDE1LL,0x1060L,0x33E235BD639B6AF4LL,0L,8L,0UL},{0x162A9717E5ED5354LL,0L,18446744073709551615UL,0x9DL,-1L,18446744073709551615UL}}};
static union U4 g_61 = {-3L};
static volatile struct S0 g_66 = {-5L,0x29C7L,0xA1111CD9E91B6123LL,0xC2L,0x6A78CD4FCE62B0DDLL,18446744073709551611UL};
static volatile struct S0 g_67 = {1L,-1L,0x7506514567548BA0LL,0x96L,1L,8UL};
static uint32_t g_93 = 0UL;
static int32_t g_97 = 2L;
static struct S0 g_98 = {4L,3L,0xB5088466DEC5612ELL,6L,-5L,0x0830044FF48D5250LL};
static struct S0 g_128 = {0x4CA11B3ACBD10C21LL,1L,3UL,-7L,-10L,0UL};
static volatile struct S0 g_130 = {0x4DD330705DEFB49FLL,-1L,18446744073709551612UL,0xFCL,0x6F8D392A8A950BD7LL,0xEA954584B11E5EC6LL};
static volatile struct S0 g_131 = {0xBB508EA8A6AB5360LL,6L,0x3CC51AB325749A0BLL,0xAFL,0L,0xC4C324AB99CF72C5LL};
static uint32_t g_142 = 0xDA035608L;
static volatile int16_t g_143[3][2][5] = {{{1L,1L,0L,1L,1L},{(-4L),1L,(-4L),(-4L),1L}},{{1L,(-4L),(-4L),1L,(-4L)},{1L,1L,0L,1L,1L}},{{(-4L),1L,(-4L),(-4L),1L},{1L,(-4L),(-4L),1L,(-4L)}}};
static int16_t g_144 = 1L;
static int32_t g_146 = 0xAD26FA3AL;
static uint16_t g_147[3] = {65532UL,65532UL,65532UL};
static union U1 g_155 = {{2L,0x9EAAL,18446744073709551614UL,0x63L,0x3E4D4EBD064BBA38LL,18446744073709551615UL}};



static union U1  func_1(void);
static uint16_t  func_13(int64_t  p_14, int16_t  p_15);
static struct S0  func_18(uint64_t  p_19);
static uint32_t  func_32(const uint16_t  p_33);




static union U1  func_1(void)
{ 
    int64_t l_12 = (-1L);
    int32_t l_151 = 0x44ECFE5FL;
    l_151 ^= (safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((0xF5L && l_12), 0xF7B6L)) ^ ((func_13(g_16, l_12) && 65535UL) >= 0UL)), g_61.f0)), 3UL)), l_12)), l_12));
    for (g_144 = (-5); (g_144 > 25); g_144++)
    { 
        int8_t l_154 = 1L;
        l_154 ^= 0x17E322D5L;
    }
    return g_155;
}



static uint16_t  func_13(int64_t  p_14, int16_t  p_15)
{ 
    int64_t l_17[5][1][3] = {{{(-1L),(-1L),(-10L)}},{{0x8C9DFFBE5849968CLL,0x8C9DFFBE5849968CLL,(-8L)}},{{0x785734CB441791E6LL,0x785734CB441791E6LL,(-1L)}},{{0x8C9DFFBE5849968CLL,0x8C9DFFBE5849968CLL,(-8L)}},{{0x785734CB441791E6LL,0x785734CB441791E6LL,(-1L)}}};
    int32_t l_99 = 8L;
    int32_t l_100 = 1L;
    int32_t l_101[2][1][1];
    uint32_t l_123 = 18446744073709551608UL;
    int32_t l_145 = 0xDCE6FA71L;
    uint16_t l_150 = 5UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_101[i][j][k] = 3L;
        }
    }
    for (p_14 = 0; (p_14 <= 0); p_14 += 1)
    { 
        uint32_t l_102 = 0xC6B6B0D4L;
        int32_t l_120 = 0L;
        g_98 = func_18(l_17[3][0][2]);
        l_102++;
        for (l_100 = 0; (l_100 >= 0); l_100 -= 1)
        { 
            uint64_t l_119[3][3][5] = {{{0UL,0UL,0x29A732090DF5CE33LL,0UL,0UL},{18446744073709551615UL,1UL,18446744073709551615UL,0x625E376B26871753LL,0UL},{0UL,3UL,3UL,0UL,3UL}},{{0UL,1UL,0xD47C0CCAC7596E12LL,1UL,0UL},{3UL,0UL,3UL,3UL,0UL},{0UL,0x625E376B26871753LL,18446744073709551615UL,1UL,18446744073709551615UL}},{{0UL,0UL,0x29A732090DF5CE33LL,0UL,0UL},{18446744073709551615UL,1UL,18446744073709551615UL,0x625E376B26871753LL,0UL},{0UL,3UL,3UL,0UL,3UL}}};
            int32_t l_122 = (-1L);
            int i, j, k;
            if ((0xF6L >= g_67.f0))
            { 
                return g_51[1][0].f0;
            }
            else
            { 
                uint64_t l_107 = 0xC4F6A9ED742A4258LL;
                int32_t l_110 = 0x64DAF6BEL;
                int32_t l_121[3][5] = {{7L,(-5L),7L,(-5L),7L},{(-4L),(-4L),(-4L),(-4L),(-4L)},{7L,(-5L),7L,(-5L),7L}};
                int i, j;
                g_34 = ((safe_rshift_func_int16_t_s_u(((l_101[1][0][0] |= l_107) & ((safe_lshift_func_uint16_t_u_s(((l_110 &= 9UL) | (((l_123 = (((safe_mod_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(p_14, (l_121[2][2] = (safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((l_120 = (((l_99 = (l_119[1][2][0] = p_14)) && (-8L)) != 0xF67225D3E5EC2F7FLL)), g_67.f3)) || g_66.f0), g_98.f4))))), g_16)) < p_14) | l_122)) , (-4L)) == 5L)), 3)) & g_61.f0)), g_98.f5)) , g_98.f4);
            }
            for (g_98.f5 = 0; (g_98.f5 <= 0); g_98.f5 += 1)
            { 
                int8_t l_129 = (-1L);
                int i, j, k;
                l_99 = (safe_mod_func_int16_t_s_s(1L, ((safe_mul_func_uint16_t_u_u(((((((l_17[(l_100 + 4)][l_100][p_14] , l_119[2][1][3]) & (g_128 , 0x8A4C82FAL)) >= g_61.f3) & 0UL) < g_98.f5) && g_61.f2), 0x77B4L)) , l_129)));
                g_131 = g_130;
                g_34 = ((0L && (safe_sub_func_int16_t_s_s(0x4414L, (safe_add_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((g_142 = l_102) >= g_67.f4), p_14)), p_15)), l_102)) ^ p_15), 0x12D8CDCC97E97340LL))))) == g_61.f0);
            }
        }
    }
    g_147[0]--;
    return l_150;
}



static struct S0  func_18(uint64_t  p_19)
{ 
    int32_t l_20 = 2L;
    int32_t l_21 = (-5L);
    uint64_t l_24[4];
    int64_t l_75 = (-7L);
    int32_t l_76 = 7L;
    int i;
    for (i = 0; i < 4; i++)
        l_24[i] = 0x44184EB300A9E1A0LL;
    l_21 |= l_20;
lbl_25:
    l_21 = l_21;
    for (g_16 = 0; (g_16 == 21); g_16++)
    { 
        int8_t l_94[3];
        int i;
        for (i = 0; i < 3; i++)
            l_94[i] = (-1L);
        for (l_21 = 0; (l_21 <= 3); l_21 += 1)
        { 
            int i;
            for (l_20 = 3; (l_20 >= 0); l_20 -= 1)
            { 
                int i;
                if (l_24[l_21])
                    break;
                if (g_16)
                    goto lbl_25;
            }
            l_76 ^= (safe_sub_func_int16_t_s_s((l_24[l_21] || 0UL), ((-8L) || ((func_32(l_24[l_21]) || l_75) <= 1L))));
            for (g_47.f1 = 0; (g_47.f1 <= 3); g_47.f1 += 1)
            { 
                uint16_t l_95 = 0xC854L;
                uint8_t l_96[3][1][3] = {{{0xC5L,0xC5L,0x1FL}},{{0xC5L,0xC5L,0x1FL}},{{0xC5L,0xC5L,0x1FL}}};
                int i, j, k;
                g_97 ^= (l_96[2][0][2] = (safe_rshift_func_uint16_t_u_s(((+((safe_div_func_uint32_t_u_u((safe_div_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(((l_24[l_21] == (+((safe_div_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((((g_93 |= (safe_add_func_uint64_t_u_u(g_47.f2, (((g_61.f3 > ((0x921B67715EE0523CLL <= p_19) , p_19)) <= 4294967295UL) | g_34)))) != 18446744073709551610UL) != 0xDCL), 0L)) | 0x4EC2A0AAL), g_16)) && 0x8750L))) & p_19), l_94[0])) >= l_95), g_61.f3)), g_47.f3)) != 1UL)) | 0xA80DL), 4)));
            }
        }
        g_67 = g_66;
        if (p_19)
            break;
    }
    return g_51[1][0];
}



static uint32_t  func_32(const uint16_t  p_33)
{ 
    uint32_t l_50[3];
    int32_t l_60 = 0xF17E9BB1L;
    int i;
    for (i = 0; i < 3; i++)
        l_50[i] = 0xE47BEBA6L;
    for (g_34 = 0; (g_34 == 23); ++g_34)
    { 
        uint32_t l_46[1][3][5] = {{{1UL,1UL,1UL,1UL,1UL},{6UL,6UL,6UL,6UL,6UL},{1UL,1UL,1UL,1UL,1UL}}};
        uint32_t l_62 = 4294967295UL;
        int32_t l_74 = 0xC41C9606L;
        int i, j, k;
        g_37[0][0][0]--;
        if (g_34)
        { 
            int8_t l_49[4];
            int32_t l_59[4] = {(-7L),(-7L),(-7L),(-7L)};
            int i;
            for (i = 0; i < 4; i++)
                l_49[i] = 0x3BL;
            if (((safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s((p_33 < (l_46[0][2][2] = p_33)), 8)) != ((g_47 , (((g_48 , l_49[2]) && l_49[2]) , 18446744073709551615UL)) < p_33)), l_50[1])), g_16)) > g_47.f3))
            { 
                g_51[1][0] = g_51[1][0];
            }
            else
            { 
                l_60 = (safe_lshift_func_uint16_t_u_u((!((l_59[0] ^= (safe_add_func_int16_t_s_s(p_33, (safe_rshift_func_int16_t_s_s(((5L != g_48.f0) >= p_33), 4))))) < 1L)), l_50[2]));
            }
        }
        else
        { 
            uint32_t l_69 = 0x2FD92DD8L;
            if ((g_61 , l_62))
            { 
                uint16_t l_63 = 65530UL;
                l_63--;
                g_67 = g_66;
            }
            else
            { 
                l_74 = ((+(l_69 && (safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((0x6F54L & p_33), ((0x9CB1L || p_33) ^ 0x82E35A6FL))), l_69)))) < 0x5E18L);
            }
        }
    }
    return l_50[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_37[i][j][k], "g_37[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_47.f0, "g_47.f0", print_hash_value);
    transparent_crc(g_47.f1, "g_47.f1", print_hash_value);
    transparent_crc(g_47.f2, "g_47.f2", print_hash_value);
    transparent_crc(g_47.f3, "g_47.f3", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_51[i][j].f0, "g_51[i][j].f0", print_hash_value);
            transparent_crc(g_51[i][j].f1, "g_51[i][j].f1", print_hash_value);
            transparent_crc(g_51[i][j].f2, "g_51[i][j].f2", print_hash_value);
            transparent_crc(g_51[i][j].f3, "g_51[i][j].f3", print_hash_value);
            transparent_crc(g_51[i][j].f4, "g_51[i][j].f4", print_hash_value);
            transparent_crc(g_51[i][j].f5, "g_51[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f2, "g_61.f2", print_hash_value);
    transparent_crc(g_61.f3, "g_61.f3", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2, "g_66.f2", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_66.f5, "g_66.f5", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_67.f2, "g_67.f2", print_hash_value);
    transparent_crc(g_67.f3, "g_67.f3", print_hash_value);
    transparent_crc(g_67.f4, "g_67.f4", print_hash_value);
    transparent_crc(g_67.f5, "g_67.f5", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    transparent_crc(g_98.f2, "g_98.f2", print_hash_value);
    transparent_crc(g_98.f3, "g_98.f3", print_hash_value);
    transparent_crc(g_98.f4, "g_98.f4", print_hash_value);
    transparent_crc(g_98.f5, "g_98.f5", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_128.f3, "g_128.f3", print_hash_value);
    transparent_crc(g_128.f4, "g_128.f4", print_hash_value);
    transparent_crc(g_128.f5, "g_128.f5", print_hash_value);
    transparent_crc(g_130.f0, "g_130.f0", print_hash_value);
    transparent_crc(g_130.f1, "g_130.f1", print_hash_value);
    transparent_crc(g_130.f2, "g_130.f2", print_hash_value);
    transparent_crc(g_130.f3, "g_130.f3", print_hash_value);
    transparent_crc(g_130.f4, "g_130.f4", print_hash_value);
    transparent_crc(g_130.f5, "g_130.f5", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_131.f3, "g_131.f3", print_hash_value);
    transparent_crc(g_131.f4, "g_131.f4", print_hash_value);
    transparent_crc(g_131.f5, "g_131.f5", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_143[i][j][k], "g_143[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_147[i], "g_147[i]", print_hash_value);

    }
    transparent_crc(g_155.f0.f0, "g_155.f0.f0", print_hash_value);
    transparent_crc(g_155.f0.f1, "g_155.f0.f1", print_hash_value);
    transparent_crc(g_155.f0.f2, "g_155.f0.f2", print_hash_value);
    transparent_crc(g_155.f0.f3, "g_155.f0.f3", print_hash_value);
    transparent_crc(g_155.f0.f4, "g_155.f0.f4", print_hash_value);
    transparent_crc(g_155.f0.f5, "g_155.f0.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
