// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cb74614c.c --- cctest case csmith_cb74614c (csmith seed 3413401932)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xab7b0f87 */
/* @exp_ticks 0x229f */
/* @sim_err 4977 */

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

// Options:   -s 3413401932 -o /tmp/csmith_gen_uahc48a2/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   const int64_t  f1;
   int8_t  f2;
   uint32_t  f3;
   int32_t  f4;
   const int64_t  f5;
   const int16_t  f6;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   struct S0  f1;
   uint8_t  f2;
   int16_t  f3;
};
#pragma pack(pop)


static int32_t g_4 = 0L;
static int8_t g_5 = 0x56L;
static uint64_t g_6 = 0x50F82BAEF6E229EDLL;
static struct S1 g_24 = {6L,{4294967295UL,0L,-9L,18446744073709551614UL,0L,5L,0x8648L},0x46L,-1L};
static struct S1 *g_23 = &g_24;
static int32_t g_38 = 0xDB602708L;
static int32_t g_56 = 8L;
static uint16_t g_70 = 0x825FL;
static int32_t g_72 = 9L;
static uint32_t g_82 = 4294967295UL;
static uint8_t g_117 = 0xC8L;
static uint32_t g_122 = 18446744073709551615UL;
static int8_t g_125 = 0L;
static int32_t g_126[6][6][7] = {{{8L,0x64000681L,0L,0L,0xE072EDA5L,0x1D75DE8CL,0x1D75DE8CL},{(-3L),(-7L),2L,(-7L),(-3L),0x55A02C1BL,(-8L)},{0xB3E4958FL,1L,7L,0x106CF207L,0L,1L,0x106CF207L},{0x47876926L,0xEBAEA5EAL,0x940A4941L,1L,0x425EB367L,1L,0x940A4941L},{0xB3E4958FL,0x106CF207L,0xC59D2773L,0xE072EDA5L,(-1L),0xC59D2773L,0x62BBE412L},{(-3L),0x60B3B3C5L,0L,0L,0x1D0C905CL,1L,(-3L)}},{{8L,(-1L),7L,7L,0L,(-1L),0xC59D2773L},{0x271D16DBL,0x60B3B3C5L,0x425EB367L,1L,0x47876926L,0xEBAEA5EAL,0x940A4941L},{0L,0xC59D2773L,0L,0L,0xF05FF3C1L,0L,7L},{0xB245C393L,0x60B3B3C5L,0xB245C393L,(-2L),0L,0x55A02C1BL,2L},{1L,0L,0x106CF207L,7L,1L,0xB3E4958FL,0L},{0x47876926L,0x55A02C1BL,(-1L),1L,(-1L),0x55A02C1BL,0x47876926L}},{{(-1L),0L,0xC59D2773L,0xF05FF3C1L,8L,0L,0xC59D2773L},{5L,1L,(-8L),0x60B3B3C5L,0x1D0C905CL,0xEBAEA5EAL,0x1D0C905CL},{1L,0x896A24D7L,0xC59D2773L,0x1D75DE8CL,0xF05FF3C1L,(-1L),0x1D75DE8CL},{0xB91146B1L,1L,(-1L),(-2L),0x271D16DBL,(-5L),2L},{0L,0x1D75DE8CL,0x106CF207L,8L,8L,0x106CF207L,0x1D75DE8CL},{0x1D0C905CL,0x55A02C1BL,0xB245C393L,1L,0x87A426ACL,(-2L),0x1D0C905CL}},{{(-1L),1L,0L,0L,1L,0x896A24D7L,0xC59D2773L},{0x940A4941L,1L,0x425EB367L,1L,0x940A4941L,0xEBAEA5EAL,0x47876926L},{8L,0xC59D2773L,0L,8L,0xF05FF3C1L,0xC59D2773L,0L},{0xB245C393L,1L,2L,(-2L),5L,(-2L),2L},{8L,8L,0x106CF207L,0x1D75DE8CL,0L,0xB3E4958FL,7L},{0x940A4941L,0x55A02C1BL,2L,0x60B3B3C5L,(-1L),(-5L),0x940A4941L}},{{(-1L),7L,0L,0xF05FF3C1L,0L,0L,0xC59D2773L},{0x1D0C905CL,0x60B3B3C5L,(-8L),1L,5L,0xEBAEA5EAL,0L},{0L,0x896A24D7L,0L,7L,0xF05FF3C1L,0xF05FF3C1L,7L},{0xB91146B1L,0x60B3B3C5L,0xB91146B1L,(-2L),0x940A4941L,0x55A02C1BL,2L},{1L,7L,0x106CF207L,0L,1L,0x106CF207L,0L},{5L,0x55A02C1BL,0x87A426ACL,1L,0x87A426ACL,0x55A02C1BL,5L}},{{(-1L),8L,0xC59D2773L,0L,8L,0xF05FF3C1L,0xC59D2773L},{0x47876926L,1L,0x425EB367L,0x60B3B3C5L,0x271D16DBL,0xEBAEA5EAL,0x271D16DBL},{1L,0xC59D2773L,0xC59D2773L,1L,0xF05FF3C1L,0L,0x1D75DE8CL},{0xB245C393L,1L,0x87A426ACL,(-2L),0x1D0C905CL,(-5L),(-8L)},{0xF05FF3C1L,0x896A24D7L,0L,0L,(-1L),8L,0xC59D2773L},{(-1L),0xEBAEA5EAL,2L,(-2L),(-1L),0L,(-1L)}}};
static uint64_t g_127 = 5UL;
static int32_t g_132 = (-9L);
static int32_t *g_150 = &g_56;
static int32_t **g_149 = &g_150;
static int32_t *g_169 = &g_72;
static uint32_t g_220 = 0UL;
static uint32_t g_261 = 8UL;
static int16_t g_279 = 0x359EL;
static uint16_t g_282 = 0x9FE8L;
static int32_t * const g_296 = (void*)0;
static int8_t g_309 = 9L;
static uint32_t g_310 = 3UL;
static uint64_t *g_319 = &g_6;
static int32_t **g_409 = &g_150;



static const uint32_t  func_1(void);
static struct S1 * func_11(int32_t * p_12);
static int32_t * func_13(const int8_t  p_14, uint32_t  p_15, struct S1 * p_16, uint16_t  p_17);
static const int8_t  func_18(uint16_t  p_19, struct S1 * p_20, int32_t * p_21, struct S1  p_22);
static int32_t * func_25(struct S0  p_26, uint32_t  p_27, int32_t * p_28, uint32_t  p_29);
static struct S0  func_30(const uint16_t  p_31, int32_t * p_32, int32_t * p_33, uint16_t  p_34, int32_t * p_35);
static int32_t * func_39(uint8_t  p_40, uint16_t  p_41, int32_t * p_42, int16_t  p_43);
static uint8_t  func_44(uint8_t  p_45, uint32_t  p_46);




static const uint32_t  func_1(void)
{ 
    int32_t l_2 = 0x4822B165L;
    int32_t *l_3[7][2][5] = {{{&g_4,(void*)0,&g_4,&g_4,&g_4},{(void*)0,&g_4,(void*)0,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4,&g_4},{(void*)0,(void*)0,&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,(void*)0,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4,(void*)0},{&g_4,(void*)0,&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4,&g_4},{&g_4,(void*)0,&g_4,&g_4,&g_4}},{{&g_4,(void*)0,(void*)0,(void*)0,&g_4},{&g_4,(void*)0,(void*)0,&g_4,&g_4}},{{&g_4,&g_4,(void*)0,&g_4,&g_4},{&g_4,(void*)0,(void*)0,&g_4,(void*)0}}};
    struct S1 *l_51 = &g_24;
    int32_t *l_153[3][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
    struct S1 l_175 = {1L,{0x12D827AFL,0x6EFAB7566744F569LL,-1L,0x14ACB596L,0x875F21B8L,-3L,-1L},255UL,1L};
    uint32_t *l_345 = &g_24.f1.f0;
    uint16_t l_365 = 0xE2A3L;
    int64_t l_366 = 0L;
    uint64_t l_367 = 1UL;
    uint16_t *l_371[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint16_t **l_370 = &l_371[1];
    uint16_t *l_373 = &g_70;
    uint16_t **l_372 = &l_373;
    uint16_t l_405 = 1UL;
    const int8_t l_422 = 0L;
    int i, j, k;
    --g_6;
    for (l_2 = (-22); (l_2 >= 21); l_2 = safe_add_func_uint8_t_u_u(l_2, 8))
    { 
        int16_t l_36 = (-3L);
        int32_t *l_37 = &g_38;
        int8_t *l_324 = (void*)0;
        int8_t *l_325 = &g_125;
    }
    g_24.f1.f4 = (g_220 >= ((safe_unary_minus_func_uint32_t_u((--(*l_345)))) > (((g_4 > ((((g_70 |= (safe_mod_func_int64_t_s_s(((-4L) & (safe_div_func_int64_t_s_s(g_5, (safe_div_func_int16_t_s_s(0x3996L, (safe_mul_func_uint16_t_u_u((!((safe_sub_func_uint16_t_u_u(g_122, ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(((((((*g_169) = (((((safe_mul_func_uint16_t_u_u(g_220, g_309)) > g_72) , l_3[2][0][4]) != (void*)0) | g_127)) | l_365) , (*g_149)) != &l_2) & 0UL), g_282)), g_24.f0)) || g_24.f1.f3))) ^ 0xF87CA8DFL)), l_366))))))), g_24.f1.f4))) | 65535UL) < g_82) & g_24.f3)) , l_367) ^ g_24.f2)));
    if ((safe_mul_func_uint16_t_u_u(65535UL, ((l_175.f1 , ((*l_370) = (void*)0)) == (g_24.f1.f5 , ((*l_372) = &l_365))))))
    { 
        int8_t *l_374 = &g_309;
        int32_t l_375 = 5L;
        uint64_t l_376 = 0x6EE21C4F02E37A11LL;
        for (l_175.f1.f0 = 0; l_175.f1.f0 < 4; l_175.f1.f0 += 1)
        {
            l_371[l_175.f1.f0] = &l_365;
        }
        (*g_169) = (((((*l_374) = g_5) | l_375) > g_72) , l_375);
        l_376 = (*g_169);
    }
    else
    { 
        const uint64_t l_397 = 0UL;
        int32_t l_398 = 0xD2CDC6EAL;
        int32_t l_402 = 1L;
        int32_t l_416 = 0xD6B7CABEL;
        uint64_t **l_426[6][1] = {{(void*)0},{&g_319},{(void*)0},{(void*)0},{&g_319},{(void*)0}};
        uint64_t ***l_425 = &l_426[1][0];
        int i, j;
        for (g_24.f2 = 0; (g_24.f2 <= 3); g_24.f2 += 1)
        { 
            uint8_t *l_385 = &g_117;
            int32_t l_391[5][2][6] = {{{0x290D7AD2L,0x3FCBB721L,0x32DAAF69L,0x3FCBB721L,0x290D7AD2L,0x290D7AD2L},{6L,0x3FCBB721L,0x3FCBB721L,6L,(-9L),6L}},{{6L,(-9L),6L,0x3FCBB721L,0x3FCBB721L,6L},{0x290D7AD2L,0x290D7AD2L,0x3FCBB721L,0x32DAAF69L,0x3FCBB721L,0x290D7AD2L}},{{0x3FCBB721L,(-9L),0x32DAAF69L,0x32DAAF69L,(-9L),0x3FCBB721L},{0x290D7AD2L,0x3FCBB721L,0x32DAAF69L,0x3FCBB721L,0x290D7AD2L,0x290D7AD2L}},{{6L,0x3FCBB721L,0x3FCBB721L,6L,(-9L),6L},{6L,(-9L),6L,0x3FCBB721L,0x3FCBB721L,6L}},{{0x290D7AD2L,0x290D7AD2L,0x3FCBB721L,0x32DAAF69L,0x3FCBB721L,0x290D7AD2L},{0x3FCBB721L,(-9L),0x32DAAF69L,0x32DAAF69L,(-9L),0x3FCBB721L}}};
            int8_t *l_396 = &g_24.f1.f2;
            uint64_t *l_414[6] = {&g_127,&g_127,&g_127,&g_127,&g_127,&g_127};
            int i, j, k;
            if ((safe_mul_func_uint16_t_u_u(g_56, (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u((((**l_372) ^= ((safe_rshift_func_uint8_t_u_s(((((((*l_385) = 0xABL) || ((*l_396) = ((safe_unary_minus_func_int64_t_s(((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(g_117, l_391[3][0][0])), (l_391[3][0][0] && (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u((g_24.f1.f6 == (g_279 = g_24.f1.f2)), 15)), g_24.f2))))) ^ l_391[3][0][0]))) , 0x75L))) , 0UL) < g_24.f2) && 2L), g_125)) ^ l_397)) == 0x5A79L), (*g_319))), 6)))))
            { 
                int16_t l_403 = 0xA674L;
                int32_t l_417[7][7][5] = {{{(-1L),1L,(-1L),0x0E4C0C73L,0L},{0xB71E515CL,0L,0L,0x4157EC87L,(-1L)},{0xDCA352F5L,0L,(-1L),0x714739A5L,0x51AAA443L},{0xCB385071L,1L,0L,(-9L),0L},{(-9L),0L,0xCDC1E35EL,1L,0xF02A5E16L},{0x822A5319L,0x867BA512L,0x867BA512L,0x822A5319L,1L},{2L,0L,(-1L),0x0E4C0C73L,(-10L)}},{{1L,0xB5182B92L,(-1L),(-1L),0xB71E515CL},{(-1L),1L,0x9688EA05L,0x0E4C0C73L,3L},{(-1L),5L,0x863B415AL,0x822A5319L,1L},{(-1L),1L,0x32575F62L,1L,(-1L)},{0x4157EC87L,1L,0xA2D5D520L,0L,1L},{1L,1L,0x8CC03F76L,0L,0x2599E47DL},{(-7L),0xC9AC98F0L,0L,1L,1L}},{{(-1L),0L,9L,0xBC626A04L,(-1L)},{1L,1L,2L,2L,1L},{0x8CC03F76L,0L,(-1L),0x714739A5L,3L},{0xB5182B92L,1L,0L,1L,0xB71E515CL},{0xDCA352F5L,1L,0xF0B88CEEL,2L,(-10L)},{0xB5182B92L,0xCB385071L,0xA2D5D520L,0x25E6CC22L,1L},{0x8CC03F76L,0x422D3240L,0xF02A5E16L,1L,0xF02A5E16L}},{{1L,(-1L),0x863B415AL,0x4157EC87L,0L},{(-1L),0xBC626A04L,(-10L),2L,0xF0B88CEEL},{(-7L),1L,(-1L),0x863B415AL,(-7L)},{1L,0xBC626A04L,3L,0x714739A5L,(-1L)},{0x4157EC87L,(-1L),0x867BA512L,0xCB385071L,0xCB385071L},{(-1L),0x422D3240L,(-1L),0xBC626A04L,9L},{(-1L),0xCB385071L,(-1L),5L,(-7L)}},{{(-1L),1L,0x2599E47DL,0L,0x8CC03F76L},{1L,1L,(-1L),(-7L),0L},{2L,0L,(-1L),1L,0x32575F62L},{0x822A5319L,1L,0x867BA512L,0L,1L},{(-9L),0L,3L,0x0E4C0C73L,0x9688EA05L},{1L,0xC9AC98F0L,(-1L),1L,0xB71E515CL},{9L,1L,(-10L),0x0E4C0C73L,(-1L)}},{{(-1L),1L,0x863B415AL,0L,1L},{0xCDC1E35EL,1L,0xF02A5E16L,1L,0xCDC1E35EL},{0x4157EC87L,5L,0xA2D5D520L,(-7L),1L},{0x425D8C70L,1L,0xF0B88CEEL,0L,0x51AAA443L},{(-7L),0xB5182B92L,0L,5L,1L},{(-1L),0L,(-1L),0xBC626A04L,0xCDC1E35EL},{1L,0x867BA512L,2L,0xCB385071L,1L}},{{0xF0B88CEEL,7L,(-10L),0L,0x32575F62L},{0x4157EC87L,0L,2L,0xC9AC98F0L,(-1L)},{(-1L),2L,0L,1L,(-9L)},{0x4157EC87L,0x867BA512L,(-1L),1L,0xB5182B92L},{0xDCA352F5L,0x0E4C0C73L,(-1L),1L,(-1L)},{1L,1L,0xC9AC98F0L,5L,0xB71E515CL},{0xCDC1E35EL,0L,(-9L),1L,0L}}};
                int i, j, k;
                for (g_24.f0 = 3; (g_24.f0 >= 0); g_24.f0 -= 1)
                { 
                    uint8_t l_399 = 0xACL;
                    int32_t l_404 = 0xB278D9F8L;
                    ++l_399;
                    ++l_405;
                }
                for (l_175.f1.f2 = 3; (l_175.f1.f2 >= 0); l_175.f1.f2 -= 1)
                { 
                    int32_t ***l_408[7][3] = {{&g_149,&g_149,&g_149},{&g_149,(void*)0,&g_149},{&g_149,&g_149,&g_149},{&g_149,(void*)0,&g_149},{&g_149,&g_149,&g_149},{&g_149,(void*)0,&g_149},{&g_149,&g_149,&g_149}};
                    int64_t *l_415[7];
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_415[i] = &l_175.f0;
                    l_402 &= (g_117 , ((((g_149 = (void*)0) != (g_409 = &g_150)) , (l_403 || (((*l_373) = (safe_add_func_int64_t_s_s((&g_127 == l_414[1]), (g_24.f0 = (((((g_72 > g_24.f1.f2) & g_220) == (*g_169)) , l_391[3][0][0]) || 0L))))) == l_391[3][0][0]))) , 8L));
                }
                l_391[3][0][0] = l_416;
                if ((*g_169))
                    break;
                l_417[3][3][4] = (*g_169);
            }
            else
            { 
                return l_416;
            }
        }
        l_398 |= (safe_mod_func_int32_t_s_s((safe_div_func_uint64_t_u_u((l_175.f1 , l_422), ((0xA6CB469FL >= ((safe_sub_func_int16_t_s_s(((void*)0 != &g_319), (((*g_319) >= (((*l_425) = (void*)0) == (void*)0)) < (*g_169)))) , (*g_169))) & 254UL))), l_416));
    }
    return g_24.f1.f6;
}



static struct S1 * func_11(int32_t * p_12)
{ 
    int32_t l_333 = (-8L);
    int8_t *l_338 = (void*)0;
    int8_t *l_339[4][4][5] = {{{&g_309,&g_309,&g_125,&g_309,&g_309},{&g_125,&g_5,&g_125,&g_125,&g_5},{&g_309,&g_309,&g_309,&g_309,&g_309},{&g_5,&g_5,&g_5,&g_5,&g_5}},{{&g_309,&g_309,&g_309,&g_309,&g_309},{&g_5,&g_125,&g_125,&g_5,&g_125},{&g_309,&g_309,&g_125,&g_309,&g_309},{&g_125,&g_5,&g_125,&g_125,&g_5}},{{&g_309,&g_309,&g_309,&g_309,&g_309},{&g_5,&g_5,&g_5,&g_5,&g_5},{&g_309,&g_309,&g_309,&g_309,&g_309},{&g_5,&g_125,&g_125,&g_5,&g_125}},{{&g_309,&g_309,&g_125,&g_309,&g_309},{&g_125,&g_5,&g_125,&g_125,&g_5},{&g_309,&g_309,&g_309,&g_309,&g_309},{&g_5,&g_5,&g_5,&g_5,&g_5}}};
    uint8_t l_342 = 0UL;
    struct S1 *l_343[6][5] = {{&g_24,&g_24,&g_24,&g_24,&g_24},{&g_24,&g_24,(void*)0,&g_24,&g_24},{&g_24,&g_24,&g_24,&g_24,&g_24},{(void*)0,&g_24,&g_24,&g_24,&g_24},{&g_24,&g_24,&g_24,&g_24,&g_24},{&g_24,&g_24,&g_24,&g_24,&g_24}};
    int i, j, k;
    l_333 = (*p_12);
    (*p_12) = (((((g_126[1][2][0] ^ (&g_319 == (((safe_mod_func_uint8_t_u_u(g_122, (safe_div_func_int8_t_s_s((g_309 = g_24.f3), g_6)))) , ((safe_lshift_func_uint8_t_u_u((4L ^ ((g_24.f1.f2 & 0x2DL) , l_342)), l_342)) || l_342)) , &g_319))) == g_122) >= l_342) && l_342) & l_342);
    return l_343[1][1];
}



static int32_t * func_13(const int8_t  p_14, uint32_t  p_15, struct S1 * p_16, uint16_t  p_17)
{ 
    int32_t *l_329 = &g_4;
    uint16_t *l_331 = (void*)0;
    uint16_t **l_330 = &l_331;
    uint16_t ***l_332 = &l_330;
    for (g_24.f1.f0 = 0; (g_24.f1.f0 < 16); ++g_24.f1.f0)
    { 
        int32_t *l_328 = &g_24.f1.f4;
        return l_328;
    }
    (*l_329) = p_15;
    (*l_332) = l_330;
    return l_329;
}



static const int8_t  func_18(uint16_t  p_19, struct S1 * p_20, int32_t * p_21, struct S1  p_22)
{ 
    uint8_t l_181 = 0xE1L;
    int16_t l_213 = 0L;
    int32_t l_216 = 7L;
    int8_t l_253 = 1L;
    uint32_t l_254 = 0xD78732CCL;
    int32_t l_260 = 6L;
    uint8_t l_304[5][7] = {{0x67L,0xA8L,0x67L,0x67L,0xA8L,0x67L,0x67L},{0xA8L,0xA8L,0x1FL,0xA8L,0xA8L,0x1FL,0xA8L},{0xA8L,0x67L,0x67L,0xA8L,0x67L,0x67L,0xA8L},{0x67L,0xA8L,0x67L,0x67L,0xA8L,0x1FL,0x1FL},{0x67L,0x67L,0xA8L,0x67L,0x67L,0xA8L,0x67L}};
    struct S1 l_316 = {0xAF0FEC2A3C25BD73LL,{4294967289UL,-5L,0x90L,0UL,1L,0xFBC94AE0E397699DLL,0xBD61L},253UL,-4L};
    uint16_t *l_317 = &g_282;
    int16_t *l_318 = &l_213;
    const uint64_t *l_320 = &g_127;
    int32_t *l_321 = &g_4;
    int i, j;
    for (g_4 = 0; (g_4 > (-3)); g_4--)
    { 
        int64_t l_190 = 0L;
        int8_t *l_198 = &g_24.f1.f2;
        uint64_t *l_199 = &g_127;
        uint64_t **l_200 = (void*)0;
        uint64_t **l_201 = (void*)0;
        uint64_t **l_202 = &l_199;
        uint32_t *l_214 = (void*)0;
        int32_t l_215[5][2][2] = {{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}}};
        int64_t l_217 = 0xD53BAC825AF46B97LL;
        int32_t *l_218 = &l_215[3][0][0];
        int32_t *l_219[6] = {(void*)0,(void*)0,&g_24.f1.f4,(void*)0,(void*)0,&g_24.f1.f4};
        int i, j, k;
        for (p_22.f1.f2 = 20; (p_22.f1.f2 < (-3)); p_22.f1.f2 = safe_sub_func_int8_t_s_s(p_22.f1.f2, 7))
        { 
            int32_t *l_180[1][6] = {{&g_132,&g_132,&g_24.f1.f4,&g_132,&g_132,&g_24.f1.f4}};
            int16_t *l_191 = &g_24.f3;
            int8_t *l_192 = (void*)0;
            int8_t *l_193 = &g_125;
            uint32_t *l_194[6][5] = {{&g_82,&g_82,&g_82,&g_82,&g_82},{(void*)0,&g_24.f1.f0,(void*)0,&g_24.f1.f0,(void*)0},{&g_82,&g_82,&g_82,&g_82,&g_82},{&g_24.f1.f0,&g_24.f1.f0,&g_24.f1.f0,&g_24.f1.f0,&g_24.f1.f0},{&g_82,&g_82,&g_82,&g_82,&g_82},{(void*)0,&g_24.f1.f0,(void*)0,&g_24.f1.f0,(void*)0}};
            int32_t **l_195 = &g_169;
            int i, j;
            l_181 = (-1L);
            (*l_195) = &g_132;
            if (l_181)
                break;
        }
        for (g_127 = 0; (g_127 <= 5); g_127 += 1)
        { 
            return g_82;
        }
        l_216 = ((((safe_sub_func_int8_t_s_s(((*l_198) = g_126[1][4][3]), ((p_22.f1.f3 > (((*l_202) = l_199) == (void*)0)) >= g_24.f1.f4))) && (~(((safe_div_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((l_215[3][1][1] = (((safe_lshift_func_int16_t_s_s(g_4, 8)) , (((((safe_unary_minus_func_int32_t_s((safe_add_func_int64_t_s_s(p_22.f1.f2, (-1L))))) > l_213) <= g_126[2][0][0]) & 1L) > l_190)) ^ p_22.f1.f3)), l_213)), g_24.f2)) < 249UL) & p_22.f1.f3))) < l_190) || 0L);
        g_220--;
    }
    for (g_220 = (-25); (g_220 >= 41); g_220 = safe_add_func_uint64_t_u_u(g_220, 2))
    { 
        uint32_t *l_240 = &g_220;
        int32_t l_249 = 0x74F5C35FL;
        const uint32_t *l_266 = (void*)0;
        int32_t * const *l_295 = &g_169;
        int32_t **l_313 = &g_169;
        for (g_24.f1.f4 = 23; (g_24.f1.f4 > 21); g_24.f1.f4 = safe_sub_func_int64_t_s_s(g_24.f1.f4, 8))
        { 
            int8_t l_227 = 9L;
            const uint32_t *l_250 = &g_82;
            int32_t *l_251 = (void*)0;
            int32_t *l_252 = &g_4;
            int32_t l_259 = 0x19AC70E9L;
            int64_t l_280 = 0xF5BEA1ABC1157035LL;
            int32_t l_303 = 8L;
            int32_t *l_307 = &l_259;
            int32_t *l_308[7] = {&l_303,&l_303,&l_303,&l_303,&l_303,&l_303,&l_303};
            int i;
            if (l_181)
                break;
            if (l_227)
                continue;
            if ((safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(((safe_sub_func_int64_t_s_s(g_122, ((safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s(p_22.f2, ((l_240 != &g_82) >= ((safe_add_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(p_22.f1.f5, (((safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((l_249 >= ((*l_252) = (l_250 == p_21))) && l_181), 0x4EA281D226D04433LL)), 0x22EFL)) < l_253) , (-3L)))) <= l_254), 0xE0L)) || l_249)))), g_24.f1.f2)) == 0xC53580D671F37E9ALL))) >= p_22.f1.f3), p_19)) > g_24.f1.f0), g_24.f1.f0)), g_24.f3)))
            { 
                int32_t *l_255 = &g_72;
                int32_t *l_256 = &l_249;
                int32_t *l_257 = (void*)0;
                int32_t *l_258[5][3][7] = {{{&g_24.f1.f4,&l_249,&g_132,&g_132,&g_24.f1.f4,&g_132,&g_132},{&g_24.f1.f4,&g_24.f1.f4,(void*)0,&g_24.f1.f4,(void*)0,&g_24.f1.f4,&g_24.f1.f4},{&l_216,&l_249,&g_72,&l_249,&l_216,&g_24.f1.f4,&g_132}},{{&l_216,&g_72,&l_216,(void*)0,(void*)0,&l_216,&g_72},{&g_132,&g_24.f1.f4,&g_72,&g_132,&g_24.f1.f4,&l_249,&g_24.f1.f4},{&l_216,(void*)0,(void*)0,&l_216,&g_72,&l_216,(void*)0}},{{&l_216,&g_24.f1.f4,&g_132,&g_132,&g_132,&g_24.f1.f4,&l_216},{&g_24.f1.f4,(void*)0,&g_24.f1.f4,(void*)0,&g_24.f1.f4,&g_24.f1.f4,(void*)0},{&g_24.f1.f4,&g_24.f1.f4,&g_24.f1.f4,&l_249,&g_132,&g_132,&g_24.f1.f4}},{{(void*)0,&g_72,&g_24.f1.f4,&g_24.f1.f4,&g_72,(void*)0,&g_72},{&g_24.f1.f4,&l_249,&g_132,&g_132,&g_24.f1.f4,&g_132,&g_132},{&g_24.f1.f4,&g_24.f1.f4,(void*)0,&g_24.f1.f4,(void*)0,&g_24.f1.f4,&g_24.f1.f4}},{{&l_216,&l_249,&g_72,&l_249,&l_216,&g_24.f1.f4,&g_132},{&l_216,&g_72,&l_216,(void*)0,(void*)0,&l_216,&g_72},{&g_132,&g_24.f1.f4,&g_72,&g_132,&g_24.f1.f4,&l_249,&g_24.f1.f4}}};
                const uint32_t **l_265[3];
                uint32_t **l_267 = &l_240;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_265[i] = &l_250;
                ++g_261;
                if (((+((((((l_266 = p_21) == ((*l_267) = &g_220)) , ((safe_lshift_func_int8_t_s_s(((+((*l_256) = (safe_sub_func_uint64_t_u_u((g_56 != 1UL), (safe_lshift_func_int16_t_s_s(g_56, (*l_252))))))) && ((safe_div_func_int16_t_s_s((((safe_mod_func_int8_t_s_s((-1L), p_22.f1.f3)) < 0UL) && g_24.f1.f1), 0xE327L)) || p_22.f1.f2)), 2)) , (void*)0)) == (void*)0) && g_72) & p_19)) == p_22.f1.f3))
                { 
                    int16_t l_281 = 0x2D5FL;
                    int32_t **l_297 = &l_252;
                    g_282--;
                    (*l_297) = g_296;
                }
                else
                { 
                    int32_t **l_298 = &l_256;
                    (*l_298) = &g_132;
                    (*l_252) |= (**l_298);
                    if (g_282)
                        break;
                }
            }
            else
            { 
                int32_t *l_299 = (void*)0;
                int32_t *l_300 = (void*)0;
                int32_t *l_301 = &l_249;
                int32_t *l_302[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_302[i] = &l_260;
                l_304[3][5]--;
            }
            ++g_310;
        }
        (*l_313) = &g_4;
    }
    (*l_321) ^= (((((*l_318) = (safe_lshift_func_int8_t_s_u(l_260, (((l_316 , p_22.f3) , l_317) != (void*)0)))) , (l_260 , (((g_319 = &g_6) == l_320) >= g_127))) == 254UL) && l_316.f1.f1);
    for (g_24.f1.f3 = 0; (g_24.f1.f3 >= 15); g_24.f1.f3 = safe_add_func_uint8_t_u_u(g_24.f1.f3, 8))
    { 
        return g_24.f1.f5;
    }
    return g_24.f1.f6;
}



static int32_t * func_25(struct S0  p_26, uint32_t  p_27, int32_t * p_28, uint32_t  p_29)
{ 
    int32_t *l_154 = &g_132;
    int16_t *l_155 = &g_24.f3;
    uint16_t *l_156[6][2][2] = {{{(void*)0,&g_70},{(void*)0,(void*)0}},{{&g_70,(void*)0},{(void*)0,&g_70}},{{&g_70,&g_70},{(void*)0,&g_70}},{{&g_70,(void*)0},{&g_70,&g_70}},{{(void*)0,&g_70},{&g_70,(void*)0}},{{&g_70,&g_70},{(void*)0,&g_70}}};
    uint32_t l_168 = 0x27D837D6L;
    int i, j, k;
lbl_170:
    (*l_154) = 0xD0D5D712L;
    if ((((l_155 != l_155) <= (((*g_23) , l_155) == (l_156[1][0][1] = l_155))) >= ((g_24.f0 > (safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(p_26.f2, g_72)), (*l_154))), 3L))) || 0x837247A2L)))
    { 
        uint32_t *l_167 = &g_24.f1.f0;
        g_169 = ((g_24.f1.f5 && (0xCA5C4174CEC6276ALL != ((0xB54DL <= (p_26.f3 && ((safe_sub_func_uint16_t_u_u(((*l_154) ^= (safe_sub_func_int8_t_s_s(((p_26 , ((*l_167) &= p_26.f5)) > (l_168 == 0x952B2BCD35E6B1BBLL)), 0x20L))), p_29)) != g_24.f1.f3))) < 0x97EF1F1AL))) , (void*)0);
    }
    else
    { 
        int32_t **l_171 = (void*)0;
        int32_t **l_172 = (void*)0;
        int32_t **l_173 = &g_169;
        int32_t **l_174 = &l_154;
        if (p_26.f2)
            goto lbl_170;
        (*l_154) = ((*g_169) = 0xA8D5B538L);
        (*l_174) = (((**g_149) = p_26.f5) , ((*l_173) = p_28));
    }
    return l_154;
}



static struct S0  func_30(const uint16_t  p_31, int32_t * p_32, int32_t * p_33, uint16_t  p_34, int32_t * p_35)
{ 
    int32_t *l_130 = &g_24.f1.f4;
    int32_t *l_131[2];
    uint16_t l_133 = 0UL;
    int32_t l_143 = 1L;
    int8_t *l_144[1][4][6] = {{{&g_125,&g_24.f1.f2,&g_24.f1.f2,&g_125,&g_125,&g_24.f1.f2},{&g_125,&g_125,&g_24.f1.f2,&g_24.f1.f2,&g_125,&g_125},{&g_125,&g_24.f1.f2,&g_24.f1.f2,&g_125,&g_125,&g_24.f1.f2},{&g_125,&g_125,&g_24.f1.f2,&g_24.f1.f2,&g_125,&g_125}}};
    int32_t *l_148 = &g_56;
    int32_t **l_147 = &l_148;
    int32_t ***l_151[5][3][3] = {{{(void*)0,&g_149,(void*)0},{&g_149,&g_149,&l_147},{&g_149,&l_147,(void*)0}},{{&g_149,&l_147,&l_147},{&g_149,&l_147,&l_147},{(void*)0,&g_149,(void*)0}},{{&g_149,&g_149,&l_147},{&g_149,&l_147,(void*)0},{&g_149,&l_147,&l_147}},{{&g_149,&l_147,&l_147},{(void*)0,&g_149,(void*)0},{&g_149,&g_149,&l_147}},{{&g_149,&l_147,(void*)0},{&g_149,&l_147,&l_147},{&g_149,&l_147,&l_147}}};
    struct S0 l_152 = {4294967295UL,-1L,0xFBL,0xF43482B3L,0xB31ABE64L,0x36AC008CE353FEDFLL,-5L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_131[i] = &g_24.f1.f4;
    l_133--;
    (*l_130) = (g_6 & (safe_div_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((p_31 == (0x33E6B62B2D3F7E23LL != (~((((((((safe_mod_func_int8_t_s_s((g_125 = (g_24.f1.f2 = l_143)), (safe_lshift_func_uint8_t_u_s(((l_147 == (g_149 = g_149)) != 2L), 1)))) < 2UL) <= p_31) , 0xBC085BF0L) , 8UL) ^ g_126[5][1][5]) , (void*)0) != &p_34)))), 0x1EL)) != g_24.f1.f0), g_4)));
    return l_152;
}



static int32_t * func_39(uint8_t  p_40, uint16_t  p_41, int32_t * p_42, int16_t  p_43)
{ 
    int32_t *l_73 = &g_72;
    int32_t *l_74 = &g_72;
    int32_t *l_75 = (void*)0;
    int32_t *l_76 = &g_24.f1.f4;
    int32_t *l_77 = &g_72;
    int32_t *l_78 = &g_72;
    int32_t *l_79 = (void*)0;
    int32_t *l_80 = &g_72;
    int32_t *l_81[7][3][1] = {{{(void*)0},{&g_24.f1.f4},{&g_72}},{{&g_72},{&g_24.f1.f4},{(void*)0}},{{(void*)0},{(void*)0},{&g_24.f1.f4}},{{&g_72},{&g_72},{&g_24.f1.f4}},{{(void*)0},{(void*)0},{(void*)0}},{{&g_24.f1.f4},{&g_72},{&g_72}},{{&g_24.f1.f4},{(void*)0},{(void*)0}}};
    int8_t l_112 = 0x05L;
    int i, j, k;
    ++g_82;
    for (g_5 = 0; (g_5 < (-7)); g_5 = safe_sub_func_int32_t_s_s(g_5, 7))
    { 
        int8_t l_97 = 0xF2L;
        uint64_t l_118[5] = {0x803CBA28DA27851ELL,0x803CBA28DA27851ELL,0x803CBA28DA27851ELL,0x803CBA28DA27851ELL,0x803CBA28DA27851ELL};
        int32_t l_119[5] = {0xC1B3DFEAL,0xC1B3DFEAL,0xC1B3DFEAL,0xC1B3DFEAL,0xC1B3DFEAL};
        int i;
        for (g_72 = 0; (g_72 <= 0); g_72 += 1)
        { 
            int32_t **l_103 = (void*)0;
            int32_t ** const *l_102 = &l_103;
            struct S1 *l_104 = &g_24;
            int16_t *l_105 = (void*)0;
            int16_t *l_106 = &g_24.f3;
            uint64_t *l_107 = &g_6;
            uint8_t *l_113 = (void*)0;
            uint8_t *l_114 = &g_24.f2;
            uint8_t *l_115 = (void*)0;
            uint8_t *l_116 = &g_117;
            g_24.f1.f4 = ((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((((l_97 , (safe_rshift_func_int16_t_s_s(((*l_106) |= (safe_mul_func_int8_t_s_s(((void*)0 == l_102), (l_104 == &g_24)))), (((--(*l_107)) <= (((g_72 == ((((l_118[0] ^= ((*l_116) = (safe_lshift_func_uint8_t_u_s(((*l_114) = (((1UL > 0x6F2DC12FL) ^ 1UL) && l_112)), p_43)))) & g_82) & g_24.f1.f1) , g_56)) == l_97) , 18446744073709551615UL)) || (*l_77))))) <= g_24.f1.f4) , p_43) | g_56), g_82)), p_41)), 5)), 1)), g_70)) , g_24.f1.f6);
            for (g_24.f1.f0 = 0; (g_24.f1.f0 <= 0); g_24.f1.f0 += 1)
            { 
                int i, j, k;
                l_81[(g_72 + 5)][g_72][g_24.f1.f0] = l_81[(g_24.f1.f0 + 1)][(g_72 + 2)][g_72];
            }
            for (g_117 = 0; (g_117 <= 0); g_117 += 1)
            { 
                int32_t l_120 = 0L;
                int32_t l_121 = (-1L);
                int i, j, k;
                ++g_122;
                return l_81[(g_117 + 1)][g_117][g_72];
            }
        }
        if (g_117)
            break;
        (*l_80) &= p_41;
        g_127--;
        if (l_97)
            continue;
    }
    return l_81[3][2][0];
}



static uint8_t  func_44(uint8_t  p_45, uint32_t  p_46)
{ 
    uint32_t l_52[5];
    int32_t *l_57 = &g_24.f1.f4;
    int32_t **l_58 = &l_57;
    uint16_t *l_69 = &g_70;
    int32_t *l_71 = &g_72;
    int i;
    for (i = 0; i < 5; i++)
        l_52[i] = 0xE1B4ADC7L;
    for (g_24.f1.f0 = 0; (g_24.f1.f0 <= 4); g_24.f1.f0 += 1)
    { 
        int32_t *l_55 = &g_56;
        int32_t **l_54 = &l_55;
        int32_t ***l_53 = &l_54;
        int i;
        (*l_53) = (l_52[g_24.f1.f0] , (void*)0);
    }
    (*l_58) = ((g_24.f1.f4 || 1UL) , l_57);
    (*l_71) |= (safe_lshift_func_uint16_t_u_u(((*l_69) ^= ((g_24.f1.f1 < (safe_sub_func_uint32_t_u_u((((safe_div_func_int16_t_s_s(g_24.f0, (p_45 | ((6UL || (((0xA659L <= ((safe_mod_func_int32_t_s_s((safe_mod_func_int32_t_s_s((&l_57 == &l_57), (*l_57))), g_24.f1.f5)) <= p_46)) == 18446744073709551615UL) == p_46)) & p_45)))) , 1UL) & 0x98F97443L), g_24.f1.f3))) | (*l_57))), p_46));
    return (**l_58);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1.f0, "g_24.f1.f0", print_hash_value);
    transparent_crc(g_24.f1.f1, "g_24.f1.f1", print_hash_value);
    transparent_crc(g_24.f1.f2, "g_24.f1.f2", print_hash_value);
    transparent_crc(g_24.f1.f3, "g_24.f1.f3", print_hash_value);
    transparent_crc(g_24.f1.f4, "g_24.f1.f4", print_hash_value);
    transparent_crc(g_24.f1.f5, "g_24.f1.f5", print_hash_value);
    transparent_crc(g_24.f1.f6, "g_24.f1.f6", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_126[i][j][k], "g_126[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_310, "g_310", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
