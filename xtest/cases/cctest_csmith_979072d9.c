// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_979072d9.c --- cctest case csmith_979072d9 (csmith seed 2542826201)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfebe28a0 */
/* @exp_ticks 0x21ff */
/* @sim_err 6.67 */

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

// Options:   -s 2542826201 -o /tmp/csmith_gen_soz3zsr7/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   int32_t  f1;
   const int8_t * f2;
   int64_t  f3;
};

union U1 {
   uint64_t  f0;
   int8_t * const  f1;
   uint32_t  f2;
   uint16_t  f3;
};

union U2 {
   int32_t  f0;
   uint32_t  f1;
};

union U3 {
   const uint16_t  f0;
   int16_t  f1;
   uint32_t  f2;
   const uint32_t  f3;
   int64_t  f4;
};

union U4 {
   int8_t * f0;
};


static uint32_t g_8 = 7UL;
static int8_t *g_11[3][1][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
static int16_t g_25[4][5][2] = {{{0x99DAL,0xC4E2L},{0L,0x0A9FL},{1L,0x0A9FL},{0L,0xC4E2L},{0x99DAL,(-1L)}},{{0x99DAL,0xC4E2L},{0L,0x0A9FL},{1L,0x0A9FL},{0L,0xC4E2L},{0x99DAL,(-1L)}},{{0x99DAL,0xC4E2L},{0L,0x0A9FL},{1L,(-1L)},{0xE13FL,0L},{1L,0xC4E2L}},{{1L,0L},{0xE13FL,(-1L)},{0L,(-1L)},{0xE13FL,0L},{1L,0xC4E2L}}};
static int16_t *g_32 = (void*)0;
static int32_t g_41 = 1L;
static union U0 g_57 = {1UL};
static union U1 g_64 = {1UL};
static int16_t g_68[5][3][3] = {{{0x0208L,(-1L),0x0208L},{(-1L),(-1L),(-1L)},{0x0208L,(-1L),0x0208L}},{{(-1L),(-1L),(-1L)},{0x0208L,(-1L),0x0208L},{(-1L),(-1L),(-1L)}},{{0x0208L,(-1L),0x0208L},{(-1L),(-1L),(-1L)},{0x0208L,(-1L),0x0208L}},{{(-1L),(-1L),(-1L)},{0x0208L,(-1L),0x0208L},{(-1L),(-1L),(-1L)}},{{0x0208L,(-1L),0x0208L},{(-1L),(-1L),(-1L)},{0x0208L,(-1L),0x0208L}}};
static int16_t *g_67 = &g_68[2][1][2];
static union U3 g_82 = {2UL};
static uint8_t g_106 = 0xFCL;
static int32_t *g_112[3] = {&g_41,&g_41,&g_41};
static int64_t g_155 = 0x26A7E7D718789B19LL;
static int64_t *g_211 = (void*)0;
static int64_t ** const g_210[4][7][7] = {{{(void*)0,(void*)0,(void*)0,&g_211,(void*)0,&g_211,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,(void*)0},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211},{&g_211,&g_211,&g_211,&g_211,(void*)0,&g_211,&g_211},{&g_211,&g_211,(void*)0,(void*)0,&g_211,&g_211,(void*)0},{&g_211,&g_211,&g_211,&g_211,(void*)0,&g_211,&g_211},{(void*)0,&g_211,&g_211,&g_211,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_211,&g_211,(void*)0,&g_211,&g_211,(void*)0},{&g_211,(void*)0,&g_211,&g_211,(void*)0,&g_211,&g_211},{(void*)0,(void*)0,(void*)0,(void*)0,&g_211,&g_211,&g_211},{(void*)0,&g_211,&g_211,(void*)0,&g_211,&g_211,&g_211},{&g_211,(void*)0,&g_211,&g_211,(void*)0,(void*)0,&g_211},{&g_211,&g_211,&g_211,(void*)0,&g_211,&g_211,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211}},{{&g_211,(void*)0,&g_211,&g_211,&g_211,&g_211,&g_211},{&g_211,&g_211,&g_211,(void*)0,&g_211,(void*)0,(void*)0},{(void*)0,&g_211,&g_211,&g_211,&g_211,&g_211,(void*)0},{&g_211,&g_211,&g_211,&g_211,(void*)0,&g_211,&g_211},{&g_211,&g_211,(void*)0,&g_211,&g_211,(void*)0,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211}},{{&g_211,&g_211,(void*)0,&g_211,&g_211,(void*)0,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211},{&g_211,&g_211,&g_211,&g_211,&g_211,&g_211,&g_211},{&g_211,&g_211,(void*)0,&g_211,&g_211,(void*)0,(void*)0},{(void*)0,&g_211,&g_211,&g_211,&g_211,&g_211,(void*)0},{&g_211,&g_211,(void*)0,&g_211,(void*)0,&g_211,&g_211},{&g_211,&g_211,(void*)0,&g_211,&g_211,(void*)0,&g_211}}};
static union U2 g_227 = {-10L};
static union U2 *g_226 = &g_227;
static union U2 **g_225 = &g_226;
static union U2 ***g_224 = &g_225;
static union U2 ***g_230 = &g_225;
static int8_t **g_242 = &g_11[0][0][0];
static int8_t ***g_241 = &g_242;
static uint16_t g_251 = 0x8893L;
static union U1 g_296 = {0UL};
static union U1 *g_295 = &g_296;
static const uint32_t g_365 = 4294967295UL;
static const uint32_t *g_364[6] = {&g_365,&g_365,&g_365,&g_365,&g_365,&g_365};
static const union U3 g_435 = {7UL};
static const union U3 *g_434 = &g_435;
static union U4 g_552 = {0};
static const union U4 *g_551 = &g_552;
static int16_t g_630 = 2L;
static uint32_t *g_655 = &g_227.f1;
static union U4 *g_718 = (void*)0;
static union U4 **g_717[3][2][4] = {{{&g_718,&g_718,&g_718,&g_718},{&g_718,&g_718,&g_718,&g_718}},{{&g_718,&g_718,&g_718,&g_718},{&g_718,&g_718,&g_718,&g_718}},{{&g_718,&g_718,&g_718,&g_718},{&g_718,&g_718,&g_718,&g_718}}};
static union U4 ***g_716 = &g_717[1][0][2];
static uint16_t *g_823 = &g_296.f3;
static uint16_t **g_822 = &g_823;
static uint16_t ***g_821 = &g_822;
static uint32_t g_858[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint8_t *g_880 = (void*)0;
static uint8_t **g_879 = &g_880;
static uint16_t g_890 = 0x6B19L;
static union U0 ***g_908 = (void*)0;
static union U0 *g_912 = &g_57;
static union U0 **g_911 = &g_912;
static union U0 ***g_910[5][2] = {{&g_911,&g_911},{&g_911,&g_911},{&g_911,&g_911},{&g_911,&g_911},{&g_911,&g_911}};
static uint32_t g_919 = 6UL;
static union U1 g_999 = {1UL};
static union U1 *g_998 = &g_999;
static union U2 g_1013[7] = {{1L},{-1L},{-1L},{1L},{-1L},{-1L},{1L}};
static union U2 * const g_1012[3] = {&g_1013[2],&g_1013[2],&g_1013[2]};
static union U2 * const *g_1011 = &g_1012[1];
static union U2 * const **g_1010 = &g_1011;
static union U2 * const ***g_1009 = &g_1010;
static union U2 * const ****g_1008 = &g_1009;
static int16_t g_1051 = 1L;
static int16_t g_1067 = 1L;
static union U1 g_1109 = {0xBC1A4CFE079A3D73LL};
static int8_t g_1260 = 0xC9L;
static int8_t g_1261 = 4L;
static int8_t g_1262 = 0x7EL;
static int8_t g_1263[5] = {0x6CL,0x6CL,0x6CL,0x6CL,0x6CL};
static int8_t g_1264 = 0x94L;
static int8_t g_1265[1] = {0L};
static const int32_t g_1371 = 0x039286EDL;
static int32_t g_1460[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t g_1510 = 5L;
static int64_t g_1527 = 1L;
static union U2 **g_1560 = (void*)0;
static int32_t g_1562 = 0x2B026DD2L;
static int64_t g_1594 = 2L;
static const union U4 **g_1651 = (void*)0;
static int8_t g_1746 = 0xF4L;
static int16_t g_1771 = 0L;
static int32_t g_1792 = 0xCC8645F9L;
static int32_t ***g_1794 = (void*)0;
static union U1 g_1803 = {0xE280D641EE80D43ALL};
static uint16_t g_1832[6] = {0x137EL,0x137EL,0x137EL,0x137EL,0x137EL,0x137EL};
static uint8_t g_1874 = 0x04L;
static int32_t **g_1890 = (void*)0;
static union U3 g_1904 = {6UL};
static int64_t **g_1913 = &g_211;
static const uint16_t * const g_1934 = &g_1904.f0;
static const uint16_t * const *g_1933 = &g_1934;
static uint32_t g_1962 = 0x4F12207CL;
static const union U2 **** const *g_2051 = (void*)0;
static int16_t **g_2084 = (void*)0;
static int16_t *** const g_2083 = &g_2084;
static int16_t g_2091 = 0x3714L;
static uint64_t g_2181[6][2] = {{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551609UL}};
static const uint32_t **g_2213 = (void*)0;
static const uint32_t ***g_2212 = &g_2213;
static const uint32_t **** const g_2211[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static const uint32_t **** const * const g_2210 = &g_2211[1];
static const union U0 *g_2321 = &g_57;
static int16_t g_2329 = 0xC786L;
static int64_t g_2387 = 0x8658149969A5B4EELL;



static uint16_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, union U3  p_4, int8_t * p_5, union U4  p_6, uint16_t  p_7);
static union U3  func_9(int8_t * p_10);
static int8_t *** func_13(int8_t ** p_14);
static int8_t ** func_15(int16_t  p_16, uint8_t  p_17, int32_t  p_18, union U2  p_19, union U2  p_20);
static int64_t  func_27(const int32_t  p_28, uint16_t  p_29);
static int32_t  func_30(int16_t * p_31);
static const int32_t  func_33(union U4  p_34, union U4  p_35);




static uint16_t  func_1(void)
{ 
    int8_t **l_12 = &g_11[2][0][3];
    int8_t *l_1567 = (void*)0;
    union U4 l_1568 = {0};
    int16_t *l_1575 = &g_1051;
    union U3 l_1576 = {0xD466L};
    int64_t *l_1577 = &g_1527;
    int32_t l_1599 = 1L;
    int32_t *l_1600 = &g_1460[2];
    int32_t *l_1601[6] = {&g_57.f1,&g_57.f1,&g_57.f1,&g_57.f1,&g_57.f1,&g_57.f1};
    uint32_t l_1602 = 0UL;
    uint8_t l_1615[1][7][1] = {{{1UL},{0x99L},{0x99L},{1UL},{0x99L},{0x99L},{1UL}}};
    const uint32_t l_1620 = 0x98EED270L;
    int32_t l_1633 = 0L;
    const union U2 *l_1668 = &g_227;
    const union U2 **l_1667[7][6] = {{&l_1668,&l_1668,&l_1668,&l_1668,(void*)0,&l_1668},{&l_1668,&l_1668,(void*)0,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,(void*)0,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,(void*)0,(void*)0,(void*)0,(void*)0},{&l_1668,&l_1668,(void*)0,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,(void*)0,(void*)0,(void*)0}};
    uint32_t l_1687 = 1UL;
    const int8_t l_1688 = 0x44L;
    uint32_t l_1692[7][3][6] = {{{0x22A5615EL,0UL,0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L},{0x4D48DF04L,0x22A5615EL,0xB7439B34L,0x22A5615EL,0x4D48DF04L,0UL},{0x22A5615EL,0x4D48DF04L,0UL,0UL,0x4D48DF04L,0x22A5615EL}},{{0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L,0x88EE100EL,0x22A5615EL},{0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L,0UL},{0x88EE100EL,0x88EE100EL,0xB7439B34L,0x4D48DF04L,0UL,0x4D48DF04L}},{{0UL,0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L},{0x22A5615EL,0UL,0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L},{0x4D48DF04L,0x22A5615EL,0xB7439B34L,0x22A5615EL,0x4D48DF04L,0UL}},{{0x22A5615EL,0x4D48DF04L,0UL,0UL,0x4D48DF04L,0x22A5615EL},{0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L,0x88EE100EL,0x22A5615EL},{0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L,0UL}},{{0x88EE100EL,0x88EE100EL,0xB7439B34L,0x4D48DF04L,0UL,0x4D48DF04L},{0UL,0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L},{0x22A5615EL,0UL,0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L}},{{0x4D48DF04L,0x22A5615EL,0xB7439B34L,0x22A5615EL,0x4D48DF04L,0UL},{0x22A5615EL,0x4D48DF04L,0UL,0UL,0x4D48DF04L,0x22A5615EL},{0UL,0x22A5615EL,0x88EE100EL,0x4D48DF04L,0x88EE100EL,0x22A5615EL}},{{0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L,0UL},{0x88EE100EL,0x88EE100EL,0xB7439B34L,0x4D48DF04L,0UL,0x4D48DF04L},{0UL,0x88EE100EL,0UL,0UL,0xB7439B34L,0xB7439B34L}}};
    uint32_t l_1707 = 1UL;
    union U0 l_1716 = {0x450EA10BL};
    uint32_t l_1768 = 6UL;
    union U2 l_1775 = {0x875D2109L};
    uint16_t ***l_1791 = (void*)0;
    uint64_t l_1793[4] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
    int16_t l_1812[3];
    uint32_t l_1815[4];
    uint8_t ***l_1837[1][1];
    uint32_t l_1849 = 0xDB6998B8L;
    int8_t l_1862 = 3L;
    int32_t l_1917 = (-1L);
    const union U1 *l_1922 = &g_296;
    const uint16_t * const **l_1935[6][6][3] = {{{(void*)0,&g_1933,(void*)0},{&g_1933,(void*)0,&g_1933},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1933},{(void*)0,&g_1933,&g_1933},{&g_1933,&g_1933,&g_1933}},{{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1933},{(void*)0,&g_1933,(void*)0},{&g_1933,&g_1933,&g_1933},{(void*)0,(void*)0,&g_1933},{(void*)0,&g_1933,&g_1933}},{{&g_1933,&g_1933,(void*)0},{&g_1933,(void*)0,&g_1933},{&g_1933,(void*)0,(void*)0},{(void*)0,&g_1933,&g_1933},{(void*)0,&g_1933,(void*)0},{&g_1933,(void*)0,&g_1933}},{{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1933},{(void*)0,&g_1933,&g_1933},{&g_1933,&g_1933,&g_1933},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1933}},{{(void*)0,&g_1933,(void*)0},{&g_1933,&g_1933,&g_1933},{(void*)0,(void*)0,&g_1933},{(void*)0,&g_1933,&g_1933},{&g_1933,&g_1933,(void*)0},{&g_1933,(void*)0,&g_1933}},{{&g_1933,(void*)0,(void*)0},{(void*)0,&g_1933,&g_1933},{(void*)0,&g_1933,(void*)0},{&g_1933,(void*)0,&g_1933},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1933}}};
    const int8_t l_1936[3] = {0xE3L,0xE3L,0xE3L};
    uint8_t l_1982[3][4] = {{0x39L,0x1DL,0x39L,0x1DL},{0x39L,0x1DL,0x39L,0x1DL},{0x39L,0x1DL,0x39L,0x1DL}};
    union U4 *l_1987 = (void*)0;
    uint32_t l_2017 = 0x8E04C8FEL;
    uint16_t l_2019 = 0xAED1L;
    int64_t l_2027 = 0x31F87D393391DF18LL;
    uint32_t l_2038[1];
    int64_t *l_2039 = &g_155;
    const int8_t l_2041 = 0xAAL;
    int64_t l_2042[1];
    const union U2 ****l_2050 = (void*)0;
    const union U2 ***** const l_2049 = &l_2050;
    const union U2 ***l_2054 = &l_1667[6][2];
    const union U2 **** const l_2053 = &l_2054;
    const union U2 **** const *l_2052[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t l_2095 = 0xCC9DF78AL;
    int32_t l_2128 = 0L;
    int32_t l_2204 = (-8L);
    int32_t l_2225 = 1L;
    int64_t l_2233 = 1L;
    uint16_t l_2234 = 7UL;
    int32_t l_2249[2];
    const uint32_t l_2266 = 0x66000788L;
    int8_t l_2272[2];
    uint8_t l_2276 = 0xE2L;
    uint32_t l_2285 = 18446744073709551615UL;
    const int64_t *l_2318 = (void*)0;
    const int64_t **l_2317 = &l_2318;
    const int64_t ***l_2316 = &l_2317;
    const int64_t ****l_2315 = &l_2316;
    uint8_t l_2331[2];
    uint16_t l_2341 = 0x3460L;
    union U2 l_2345 = {0xF68A1C23L};
    int64_t l_2356 = 0x8229333FC29A3562LL;
    int64_t l_2357[6][3][2] = {{{1L,(-2L)},{(-1L),(-2L)},{1L,0x55441597BEDB9D98LL}},{{(-1L),0x55441597BEDB9D98LL},{1L,(-2L)},{(-1L),(-2L)}},{{1L,0x55441597BEDB9D98LL},{(-1L),0x55441597BEDB9D98LL},{1L,(-2L)}},{{(-1L),(-2L)},{1L,0x55441597BEDB9D98LL},{(-1L),0x55441597BEDB9D98LL}},{{1L,(-2L)},{(-1L),(-2L)},{1L,0x55441597BEDB9D98LL}},{{(-1L),0x55441597BEDB9D98LL},{1L,(-2L)},{(-1L),(-2L)}}};
    union U4 ** const *l_2379 = &g_717[1][1][2];
    union U4 ** const **l_2378 = &l_2379;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1812[i] = 0xB703L;
    for (i = 0; i < 4; i++)
        l_1815[i] = 18446744073709551615UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1837[i][j] = &g_879;
    }
    for (i = 0; i < 1; i++)
        l_2038[i] = 3UL;
    for (i = 0; i < 1; i++)
        l_2042[i] = 0x3E79FC7DFA17692FLL;
    for (i = 0; i < 2; i++)
        l_2249[i] = 0xE2B15555L;
    for (i = 0; i < 2; i++)
        l_2272[i] = 0x95L;
    for (i = 0; i < 2; i++)
        l_2331[i] = 254UL;
    l_1602 = ((*l_1600) = (l_1599 = func_2(g_8, func_9(((*l_12) = g_11[2][0][3])), l_1567, l_1568, (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s((((*l_1577) = (safe_lshift_func_int16_t_s_u(((*l_1575) = g_1460[3]), (l_1576 , l_1576.f1)))) || l_1576.f1), 6)) != 0x0010L), g_999.f3)))));
    for (g_251 = (-20); (g_251 != 25); g_251 = safe_add_func_uint16_t_u_u(g_251, 5))
    { 
        int16_t l_1607 = 4L;
        int32_t l_1608 = 5L;
        int32_t l_1611 = 0x78D1EE69L;
        int32_t l_1612 = (-5L);
        uint32_t l_1634 = 4294967295UL;
        int16_t l_1635 = 1L;
        uint16_t l_1674[7][4] = {{8UL,6UL,8UL,1UL},{0xA9FAL,65535UL,1UL,1UL},{6UL,6UL,1UL,65535UL},{65535UL,0xA9FAL,1UL,0xA9FAL},{6UL,8UL,1UL,1UL},{0xA9FAL,8UL,8UL,0xA9FAL},{8UL,0xA9FAL,6UL,65535UL}};
        union U0 * const *l_1701 = &g_912;
        int32_t **l_1709 = &l_1600;
        int32_t ***l_1708[6] = {&l_1709,&l_1709,&l_1709,&l_1709,&l_1709,&l_1709};
        int64_t l_1710 = 0L;
        int16_t l_1711 = (-1L);
        int8_t ***l_1810 = &l_12;
        int32_t l_1813[1][2][2] = {{{0xDC8C3BC2L,0xDC8C3BC2L},{0xDC8C3BC2L,0xDC8C3BC2L}}};
        int16_t l_1816[6];
        int32_t * const l_1828 = &g_41;
        int32_t l_1897 = (-2L);
        int16_t l_1898 = 0x8E87L;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1816[i] = 0x82CAL;
    }
    return (***g_821);
}



static int32_t  func_2(uint32_t  p_3, union U3  p_4, int8_t * p_5, union U4  p_6, uint16_t  p_7)
{ 
    union U1 l_1578 = {8UL};
    union U2 **l_1581 = &g_226;
    uint64_t l_1588 = 0x7A0A7D4D9889EEBCLL;
    int8_t l_1589 = (-1L);
    int32_t *l_1590[1];
    int64_t l_1591 = 0xED49007F4591930CLL;
    int8_t l_1592 = (-4L);
    int16_t l_1593 = 5L;
    int8_t l_1595 = 0x7CL;
    uint8_t l_1596 = 9UL;
    int i;
    for (i = 0; i < 1; i++)
        l_1590[i] = &g_1460[3];
    l_1591 &= (l_1578 , (((l_1578.f3 > (((*g_224) = l_1581) != l_1581)) & ((((*g_67) ^= (safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((((*g_823) , l_1578.f3) <= p_3), p_4.f0)), l_1588)), l_1589))) != p_4.f0) , (**g_822))) & p_7));
    ++l_1596;
    return p_7;
}



static union U3  func_9(int8_t * p_10)
{ 
    int32_t l_21[6] = {0xCCD2466EL,0xCCD2466EL,0xCCD2466EL,0xCCD2466EL,0xCCD2466EL,0xCCD2466EL};
    int16_t *l_24 = &g_25[1][3][0];
    union U2 l_26 = {-2L};
    union U2 *l_43 = &l_26;
    union U2 **l_42 = &l_43;
    int8_t ****l_1015[3];
    int32_t l_1016 = 0x3527FCFAL;
    int32_t *l_1017 = &g_57.f1;
    int32_t *l_1018 = &g_41;
    int32_t *l_1019 = &g_57.f1;
    int32_t *l_1020[2];
    uint32_t l_1021[4];
    uint32_t l_1026 = 0xBE86C86DL;
    union U3 l_1027[3] = {{0x12BCL},{0x12BCL},{0x12BCL}};
    uint16_t l_1032[6][1] = {{0xDD2FL},{0x11D4L},{0xDD2FL},{0x11D4L},{0xDD2FL},{0x11D4L}};
    int64_t l_1037[4][4][4] = {{{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L}},{{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L}},{{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L}},{{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L},{1L,0xD3F7853E316459A3LL,0xD3F7853E316459A3LL,1L}}};
    uint32_t l_1038 = 0x10804231L;
    uint32_t l_1039 = 0UL;
    union U4 l_1040[4] = {{0},{0},{0},{0}};
    uint16_t l_1050 = 0x3D3AL;
    union U1 l_1052 = {0xE22952661A00175BLL};
    const uint16_t l_1053 = 9UL;
    uint32_t *l_1054 = &l_1021[3];
    int8_t l_1055[3][6] = {{0x35L,(-1L),0xA3L,7L,7L,0xA3L},{0x35L,0x35L,7L,0xCFL,1L,0xCFL},{(-1L),0x35L,(-1L),0xA3L,7L,7L}};
    uint32_t l_1056[4];
    int32_t l_1061 = 1L;
    uint8_t *l_1083[2][7] = {{&g_106,(void*)0,(void*)0,&g_106,&g_106,&g_106,&g_106},{&g_106,(void*)0,(void*)0,&g_106,&g_106,&g_106,&g_106}};
    int32_t l_1104 = (-3L);
    uint16_t l_1165 = 0UL;
    uint32_t l_1197 = 0x2B593E99L;
    int64_t **l_1218 = &g_211;
    uint8_t ***l_1222 = &g_879;
    uint32_t l_1244 = 3UL;
    uint64_t l_1306 = 0xCE4404D9D15784FELL;
    int16_t l_1326 = 0x9860L;
    union U0 l_1337[4] = {{0x3C1FD2FAL},{0x3C1FD2FAL},{0x3C1FD2FAL},{0x3C1FD2FAL}};
    int8_t *l_1350[7] = {&g_1261,&g_1261,&g_1261,&g_1261,&g_1261,&g_1261,&g_1261};
    int8_t l_1528 = 6L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1015[i] = &g_241;
    for (i = 0; i < 2; i++)
        l_1020[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_1021[i] = 0UL;
    for (i = 0; i < 4; i++)
        l_1056[i] = 0x17B24EADL;
    g_241 = func_13(func_15(l_21[5], l_21[0], (safe_rshift_func_int16_t_s_u(((*l_24) |= 0x623BL), 3)), l_26, (func_27(func_30(g_32), ((l_26 , l_42) != &l_43)) , (*l_43))));
    ++l_1021[3];
    l_1039 ^= ((*l_1019) = (safe_sub_func_int32_t_s_s(((l_1026 == (*l_1018)) , (-6L)), (l_1027[2] , (safe_add_func_int8_t_s_s(0x39L, (l_1038 |= (safe_mul_func_int8_t_s_s(l_1032[5][0], (safe_mod_func_int16_t_s_s((safe_mod_func_int64_t_s_s((*l_1018), l_1037[2][1][0])), (*g_823))))))))))));
    return l_1027[2];
}



static int8_t *** func_13(int8_t ** p_14)
{ 
    int8_t l_820[5][4] = {{0xABL,0x26L,0x26L,0xABL},{(-8L),0x26L,(-10L),0x26L},{0x26L,(-1L),(-10L),(-10L)},{(-8L),(-8L),0x26L,(-10L)},{0xABL,(-1L),0xABL,0x26L}};
    union U2 ***l_829 = &g_225;
    int32_t l_839 = 6L;
    int32_t l_842 = 0L;
    int64_t l_845 = 0x9C70318C3DCA345CLL;
    int32_t l_850[1][2];
    union U1 l_868 = {0UL};
    union U0 *** const l_913[3] = {&g_911,&g_911,&g_911};
    union U4 *l_925[5][2] = {{&g_552,(void*)0},{&g_552,&g_552},{&g_552,&g_552},{&g_552,&g_552},{&g_552,(void*)0}};
    int8_t ***l_947 = &g_242;
    uint8_t *l_953 = &g_106;
    uint8_t *l_956 = (void*)0;
    uint16_t l_965 = 0UL;
    int32_t *l_968 = &l_842;
    int32_t *l_969 = &l_839;
    int32_t *l_970 = &l_842;
    int32_t *l_971 = &l_850[0][0];
    int32_t *l_972 = (void*)0;
    int32_t *l_973 = &l_839;
    int32_t *l_974 = &l_850[0][1];
    int32_t *l_975[3][6][6] = {{{&g_41,&g_41,&l_842,&l_842,(void*)0,&l_842},{(void*)0,&g_41,(void*)0,&l_839,&l_842,&l_842},{&l_839,(void*)0,(void*)0,&l_839,&g_41,&l_842},{&l_842,&l_839,&l_842,&l_839,&l_842,&l_839},{&l_839,&l_842,&l_839,&l_839,&l_842,&l_839},{(void*)0,&l_839,&g_41,&l_842,&g_41,&l_839}},{{&g_41,(void*)0,&l_839,&l_842,&l_842,&l_839},{&g_41,&g_41,&l_842,&l_842,(void*)0,&l_842},{(void*)0,&g_41,(void*)0,&l_839,&l_842,&l_842},{&l_839,(void*)0,(void*)0,&l_839,&g_41,&l_842},{&l_839,(void*)0,&g_41,(void*)0,&l_839,&l_842},{(void*)0,&l_839,&l_842,&l_842,&l_839,(void*)0}},{{&l_842,(void*)0,(void*)0,&l_839,(void*)0,(void*)0},{(void*)0,&l_842,&l_842,&g_41,&g_41,&l_842},{(void*)0,(void*)0,&g_41,&l_839,&l_839,&l_839},{&l_842,(void*)0,&l_842,&l_842,&g_41,&g_41},{(void*)0,&l_842,&l_842,(void*)0,(void*)0,&l_839},{&l_839,(void*)0,&g_41,(void*)0,&l_839,&l_842}}};
    int64_t l_976 = 1L;
    int8_t l_977 = 0x46L;
    uint32_t l_978[6] = {1UL,1UL,4294967295UL,1UL,1UL,4294967295UL};
    uint16_t l_981[7][2][3] = {{{0xF0D6L,65526UL,0UL},{65526UL,0xF0D6L,0xF0D6L}},{{0UL,0xF0D6L,0x5F63L},{65535UL,65526UL,0xC80CL}},{{0UL,0UL,0xC80CL},{65526UL,65535UL,0x5F63L}},{{0xF0D6L,0UL,0xF0D6L},{0xF0D6L,65526UL,0UL}},{{65526UL,0xF0D6L,0xF0D6L},{0UL,0xF0D6L,0x5F63L}},{{65535UL,65526UL,0xC80CL},{0UL,0UL,0xC80CL}},{{65526UL,65535UL,0x5F63L},{0xF0D6L,0UL,0xF0D6L}}};
    union U0 l_984 = {0x2B9F10FDL};
    union U2 ** const *l_986 = &g_225;
    union U2 ** const **l_985 = &l_986;
    int8_t *l_987 = &l_820[3][3];
    uint8_t ***l_991 = &g_879;
    int64_t *l_992 = &l_845;
    union U1 **l_995 = &g_295;
    union U1 **l_996 = &g_295;
    union U1 **l_997[2][5][7] = {{{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295}},{{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295},{&g_295,(void*)0,(void*)0,&g_295,(void*)0,(void*)0,&g_295}}};
    int16_t l_1000 = 9L;
    int32_t l_1001[1][3][1];
    uint16_t l_1004 = 6UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_850[i][j] = (-8L);
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_1001[i][j][k] = 0x52AD3F88L;
        }
    }
    for (g_82.f2 = 11; (g_82.f2 > 5); g_82.f2--)
    { 
        int32_t *l_817 = (void*)0;
        int32_t **l_818 = (void*)0;
        int32_t **l_819 = &g_112[1];
        uint16_t ***l_824 = (void*)0;
        union U1 l_830 = {0x6D3353D2BFFC8C4ELL};
        union U2 ***l_831 = &g_225;
        int32_t l_841 = 0x0FCD43ABL;
        int64_t l_843 = (-1L);
        int32_t l_844 = 0x124C8775L;
        int32_t l_846[5];
        int16_t *l_888[4][3];
        int8_t *l_932[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t *l_960 = &l_850[0][0];
        int32_t *l_961 = &l_841;
        int32_t *l_962 = (void*)0;
        int32_t *l_963[3];
        int8_t l_964 = 0x9AL;
        int i, j;
        for (i = 0; i < 5; i++)
            l_846[i] = (-4L);
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_888[i][j] = &g_25[3][1][0];
        }
        for (i = 0; i < 3; i++)
            l_963[i] = &l_844;
        (*l_819) = l_817;
        if (l_820[3][2])
            continue;
        if (((g_821 == l_824) && ((safe_sub_func_int64_t_s_s((0xF1L < ((((safe_mul_func_int8_t_s_s((l_829 == (l_830 , l_831)), ((void*)0 != (*g_230)))) & l_820[4][3]) ^ g_82.f2) == l_820[3][2])), l_820[2][2])) ^ (-1L))))
        { 
            int32_t l_837 = 0x94414ED8L;
            int32_t l_849 = 0xD0D4C9EFL;
            int32_t l_851 = 0x8921C41CL;
            int32_t l_853 = 0L;
            int32_t l_854 = 0x316FAC99L;
            int32_t l_855 = (-1L);
            int32_t l_856 = 1L;
            int32_t l_857 = (-10L);
            union U4 ****l_885 = &g_716;
            uint16_t ***l_891[1];
            union U2 l_906 = {0x5F37DE0DL};
            int64_t *l_907 = &l_843;
            union U0 ****l_909 = &g_908;
            int i;
            for (i = 0; i < 1; i++)
                l_891[i] = &g_822;
            for (g_630 = (-9); (g_630 <= 16); g_630 = safe_add_func_uint8_t_u_u(g_630, 8))
            { 
                int32_t *l_834 = &g_57.f1;
                int32_t l_840 = 0L;
                int32_t l_848[1];
                uint8_t *l_871 = &g_106;
                union U4 ***l_876 = &g_717[1][0][2];
                union U4 ****l_877 = &g_716;
                int32_t *l_878 = &l_841;
                int i;
                for (i = 0; i < 1; i++)
                    l_848[i] = 0xBE9FC216L;
                (*l_834) = 4L;
                for (g_155 = (-15); (g_155 >= (-2)); g_155 = safe_add_func_int8_t_s_s(g_155, 8))
                { 
                    int32_t *l_838[5][5][1] = {{{&g_57.f1},{&g_41},{&g_57.f1},{&g_41},{&g_57.f1}},{{&g_41},{&g_57.f1},{&g_41},{&g_57.f1},{&g_41}},{{&g_57.f1},{&g_41},{&g_57.f1},{&g_41},{&g_57.f1}},{{&g_41},{&g_57.f1},{&g_41},{&g_57.f1},{&g_41}},{{&g_57.f1},{&g_41},{&g_57.f1},{&g_41},{&g_57.f1}}};
                    int64_t l_847 = 0xDD9B8B70C19864A1LL;
                    int8_t l_852 = 8L;
                    int i, j, k;
                    (*l_834) = l_820[0][1];
                    if (l_837)
                        break;
                    g_295 = &l_830;
                    if (l_837)
                        break;
                    ++g_858[3];
                }
                if ((+((safe_mod_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(l_857, (safe_add_func_uint32_t_u_u((l_842 ^ ((((l_868 , (safe_rshift_func_uint16_t_u_u(0x8ABBL, 7))) <= (((*l_871)--) , ((((((*l_878) |= (safe_add_func_uint64_t_u_u((*l_834), (((l_868.f0 , ((*l_877) = l_876)) == (void*)0) == (*l_834))))) ^ l_837) <= l_855) | (-3L)) & (*l_834)))) >= l_820[3][2]) <= (*g_655))), (*g_655))))) ^ l_854), (*l_834))) != (*l_834))))
                { 
                    uint8_t ***l_881 = &g_879;
                    (*l_881) = g_879;
                }
                else
                { 
                    const uint16_t l_882[4] = {0xCA69L,0xCA69L,0xCA69L,0xCA69L};
                    int i;
                    (*l_834) = (4294967290UL < l_882[0]);
                    if (g_106)
                        goto lbl_988;
                    if (l_857)
                        break;
                    (*l_834) |= ((((safe_lshift_func_int8_t_s_u((0UL > l_868.f3), (l_885 != ((l_850[0][1] ^ ((((((void*)0 == l_888[1][0]) < (safe_unary_minus_func_int32_t_s((((g_890 | l_882[0]) < 3L) || 0L)))) & l_851) , l_891[0]) != (void*)0)) , l_885)))) < l_882[0]) < 0UL) <= (*l_878));
                    (*l_834) = 3L;
                }
            }
            l_842 &= ((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((((((safe_mod_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((~(+(safe_sub_func_int16_t_s_s((((l_853 < l_868.f2) , l_906) , (l_907 == (void*)0)), ((((*l_909) = g_908) == (g_910[1][1] = g_910[2][1])) > l_820[4][1]))))), (*g_67))), l_868.f2)) < (-10L)) & 1UL), l_868.f3)) , l_913[1]) == l_913[1]) & l_845) , 0UL) | l_855), l_868.f2)), l_837)) , l_857);
        }
        else
        { 
            int16_t l_914 = 0xD696L;
            int32_t l_915 = 1L;
            int8_t ***l_916[2][2][4] = {{{&g_242,&g_242,&g_242,&g_242},{&g_242,&g_242,&g_242,&g_242}},{{&g_242,&g_242,&g_242,&g_242},{&g_242,&g_242,&g_242,&g_242}}};
            uint32_t l_954[6][3] = {{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL},{0UL,0UL,0UL},{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL},{0UL,0UL,0UL},{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL},{0UL,0UL,0UL}};
            union U4 l_955[1][3][5] = {{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}}};
            int32_t *l_957[3][3] = {{&l_846[0],&l_846[0],&l_846[0]},{(void*)0,&l_844,(void*)0},{&l_846[0],&l_846[0],&l_846[0]}};
            int i, j, k;
            if ((l_915 &= l_914))
            { 
                return l_916[0][1][3];
            }
            else
            { 
                int8_t ***l_926 = &g_242;
                union U1 l_929 = {1UL};
                union U4 *l_933[6] = {&g_552,&g_552,&g_552,&g_552,&g_552,&g_552};
                union U2 l_934[2] = {{0xB86FB805L},{0xB86FB805L}};
                int i;
                if ((((((***g_821) > (((safe_mod_func_int64_t_s_s(0x4112C1854940B63ALL, g_64.f3)) , ((((l_915 = 1L) | 0x88L) && (g_919 & g_106)) && l_868.f3)) & 0xE89AFB2687F1A176LL)) || l_845) >= l_850[0][0]) || 0x84L))
                { 
                    uint64_t l_922[3][7][3] = {{{0UL,0UL,0xAA0CECF920A0CAADLL},{0UL,0UL,0xAFB8FADDD7EACFB9LL},{0UL,18446744073709551611UL,1UL},{0UL,0x02C92F1BE28525CFLL,1UL},{1UL,3UL,0UL},{0xF29ABFACB1955257LL,0UL,1UL},{0x274362AB8A34CE2ELL,0xDB715EF30318AA79LL,1UL}},{{0xAFB8FADDD7EACFB9LL,0x8ECE30679D81E746LL,0xAFB8FADDD7EACFB9LL},{0xFF8C47BF2F0F15E3LL,0x8ECE30679D81E746LL,0xAA0CECF920A0CAADLL},{0xAA0CECF920A0CAADLL,0xDB715EF30318AA79LL,3UL},{0x8ECE30679D81E746LL,0UL,0UL},{0UL,3UL,18446744073709551615UL},{0x8ECE30679D81E746LL,0x02C92F1BE28525CFLL,18446744073709551615UL},{0xAA0CECF920A0CAADLL,18446744073709551611UL,18446744073709551611UL}},{{0xFF8C47BF2F0F15E3LL,0UL,18446744073709551611UL},{0xAFB8FADDD7EACFB9LL,0UL,18446744073709551615UL},{0x274362AB8A34CE2ELL,0xAFB8FADDD7EACFB9LL,18446744073709551615UL},{0xF29ABFACB1955257LL,0x96394D0C06FDBFA3LL,0UL},{1UL,0xAFB8FADDD7EACFB9LL,3UL},{0UL,0UL,0xAA0CECF920A0CAADLL},{0UL,0UL,0xAFB8FADDD7EACFB9LL}}};
                    int32_t *l_923 = &l_915;
                    int i, j, k;
                    (*l_923) ^= (safe_mul_func_uint8_t_u_u(8UL, l_922[1][2][2]));
                }
                else
                { 
                    int32_t *l_924 = &l_842;
                    (*l_819) = l_924;
                    (**g_716) = l_925[1][0];
                    return l_926;
                }
                if (l_850[0][0])
                { 
                    (*l_819) = &l_915;
                    l_915 = ((((*g_655)++) | (l_929 , (((((safe_lshift_func_uint8_t_u_u(249UL, 5)) && l_914) && l_929.f2) >= 18446744073709551615UL) && ((l_932[1] == (*g_242)) >= 18446744073709551614UL)))) & 18446744073709551606UL);
                    return &g_242;
                }
                else
                { 
                    uint16_t *l_935 = (void*)0;
                    uint16_t *l_936 = &g_251;
                    const int32_t l_943[2][5] = {{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}};
                    int32_t *l_944 = &g_41;
                    int i, j;
                    (**g_716) = l_933[5];
                    (*l_944) = ((***g_821) == ((l_934[0] , 0xC8L) && ((((*l_936)++) ^ (***g_821)) || ((&g_364[2] == ((0x02L == ((safe_lshift_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(l_943[0][1], l_934[0].f0)) == 65535UL), l_914)) || l_934[0].f0)) , &g_655)) & l_929.f3))));
                }
            }
            for (g_41 = (-15); (g_41 <= (-26)); g_41 = safe_sub_func_uint8_t_u_u(g_41, 6))
            { 
                return l_947;
            }
            l_842 ^= (((~((safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(l_845, ((l_953 != (((l_954[2][2] = l_915) != (l_868.f0 < (((l_830.f2 != (-1L)) == ((((g_106 < g_64.f3) , l_955[0][1][3]) , l_915) ^ l_868.f0)) | l_914))) , l_956)) > 0x8466L))), l_868.f0)) < 1L)) <= l_850[0][1]) , l_914);
            (*g_225) = &g_227;
        }
        (*l_961) &= ((*l_960) = (safe_lshift_func_uint8_t_u_u(l_850[0][0], 6)));
        ++l_965;
    }
    ++l_978[1];
lbl_988:
    (*l_970) = (l_981[1][0][2] & ((safe_lshift_func_uint8_t_u_u((((((l_984 , &g_230) != (l_985 = l_985)) | ((*l_987) = (*l_973))) < (*l_970)) | ((*g_823) = (*l_968))), (*l_974))) | (*l_971)));
    l_1001[0][0][0] = ((safe_add_func_int32_t_s_s((((*l_991) = &g_880) == (void*)0), (((*l_992) ^= (*l_969)) | (safe_div_func_int8_t_s_s((((g_998 = &l_868) == &g_64) <= (&l_976 != &l_976)), (*l_970)))))) != l_1000);
    for (l_842 = 2; (l_842 >= 0); l_842 -= 1)
    { 
        int32_t l_1002[6][7][4] = {{{(-3L),(-5L),0x07C12CB1L,0x07C12CB1L},{(-5L),(-5L),(-1L),1L},{0xD1D5A536L,0x7E0EFB36L,0x07C12CB1L,1L},{0x7E0EFB36L,(-5L),0x6E519818L,0x07C12CB1L},{0xD1D5A536L,(-5L),(-1L),1L},{(-5L),0x7E0EFB36L,0x6E519818L,1L},{(-3L),(-5L),0x07C12CB1L,0x07C12CB1L}},{{(-5L),(-5L),(-1L),1L},{0xD1D5A536L,0x7E0EFB36L,0x07C12CB1L,1L},{0x7E0EFB36L,(-5L),0x6E519818L,0x07C12CB1L},{0xD1D5A536L,(-5L),(-1L),0x07C12CB1L},{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L},{0x80948B37L,0x7E0EFB36L,(-1L),(-1L)},{0x7E0EFB36L,0x7E0EFB36L,0x8A646292L,0x07C12CB1L}},{{(-3L),0x3045B1CFL,(-1L),0x07C12CB1L},{0x3045B1CFL,0x7E0EFB36L,(-1L),(-1L)},{(-3L),0x7E0EFB36L,1L,0x07C12CB1L},{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L},{0x80948B37L,0x7E0EFB36L,(-1L),(-1L)},{0x7E0EFB36L,0x7E0EFB36L,0x8A646292L,0x07C12CB1L},{(-3L),0x3045B1CFL,(-1L),0x07C12CB1L}},{{0x3045B1CFL,0x7E0EFB36L,(-1L),(-1L)},{(-3L),0x7E0EFB36L,1L,0x07C12CB1L},{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L},{0x80948B37L,0x7E0EFB36L,(-1L),(-1L)},{0x7E0EFB36L,0x7E0EFB36L,0x8A646292L,0x07C12CB1L},{(-3L),0x3045B1CFL,(-1L),0x07C12CB1L},{0x3045B1CFL,0x7E0EFB36L,(-1L),(-1L)}},{{(-3L),0x7E0EFB36L,1L,0x07C12CB1L},{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L},{0x80948B37L,0x7E0EFB36L,(-1L),(-1L)},{0x7E0EFB36L,0x7E0EFB36L,0x8A646292L,0x07C12CB1L},{(-3L),0x3045B1CFL,(-1L),0x07C12CB1L},{0x3045B1CFL,0x7E0EFB36L,(-1L),(-1L)},{(-3L),0x7E0EFB36L,1L,0x07C12CB1L}},{{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L},{0x80948B37L,0x7E0EFB36L,(-1L),(-1L)},{0x7E0EFB36L,0x7E0EFB36L,0x8A646292L,0x07C12CB1L},{(-3L),0x3045B1CFL,(-1L),0x07C12CB1L},{0x3045B1CFL,0x7E0EFB36L,(-1L),(-1L)},{(-3L),0x7E0EFB36L,1L,0x07C12CB1L},{0x7E0EFB36L,0x3045B1CFL,(-1L),0x07C12CB1L}}};
        int16_t l_1003[3][3];
        union U2 * const ****l_1007 = (void*)0;
        const union U2 *****l_1014 = (void*)0;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_1003[i][j] = 0x1627L;
        }
        --l_1004;
        (*l_974) |= ((g_1008 = (l_1007 = (void*)0)) != ((*l_969) , l_1014));
    }
    return l_947;
}



static int8_t ** func_15(int16_t  p_16, uint8_t  p_17, int32_t  p_18, union U2  p_19, union U2  p_20)
{ 
    union U3 l_74 = {65535UL};
    int8_t **l_75[3];
    int8_t l_80[5][7][5] = {{{0x85L,1L,0x4AL,1L,0L},{0L,(-6L),0xB3L,4L,(-6L)},{(-9L),1L,0xE3L,0x8CL,0L},{0xFBL,0x8CL,0xAFL,1L,0L},{0x61L,1L,(-1L),1L,(-6L)},{0L,1L,0xFEL,0x89L,0L},{(-6L),4L,0xB3L,(-6L),0L}},{{(-9L),0x54L,(-1L),0x8CL,(-6L)},{0xF4L,0x8CL,1L,1L,0L},{(-1L),0x89L,(-1L),0x54L,0L},{0L,1L,0x4AL,0x89L,(-6L)},{0L,4L,(-6L),4L,0L},{0x0FL,1L,(-1L),0xF8L,0L},{0xF4L,0L,1L,(-1L),0x2CL}},{{0xF8L,0x01L,0x99L,(-6L),1L},{(-1L),(-1L),0x0BL,0L,1L},{1L,0xBEL,0x5CL,0x8EL,0x2CL},{0x54L,(-6L),0x74L,0L,1L},{0x39L,0L,1L,1L,1L},{0xF8L,0L,0x28L,(-6L),0x2CL},{(-6L),(-1L),0L,0x01L,1L}},{{0x2CL,0x8EL,0x5CL,0xBEL,1L},{0x54L,(-3L),0L,0L,0x2CL},{1L,0L,(-8L),(-1L),1L},{0xC4L,0x01L,0x28L,(-3L),1L},{(-6L),1L,0x0BL,0x01L,0x2CL},{1L,0x8EL,0L,0x8EL,1L},{0x31L,(-6L),0L,0L,1L}},{{1L,0L,1L,(-1L),0x2CL},{0xF8L,0x01L,0x99L,(-6L),1L},{(-1L),(-1L),0x0BL,0L,1L},{1L,0xBEL,0x5CL,0x8EL,0x2CL},{0x54L,(-6L),0x74L,0L,1L},{0x39L,0L,1L,1L,1L},{0xF8L,0L,0x28L,(-6L),0x2CL}}};
    int32_t l_81 = (-10L);
    union U1 l_166 = {1UL};
    int64_t *l_171 = &g_57.f3;
    int16_t l_245 = (-1L);
    uint8_t l_302[1][1];
    union U0 *l_305[1][7][5] = {{{(void*)0,&g_57,(void*)0,&g_57,&g_57},{&g_57,&g_57,(void*)0,&g_57,&g_57},{(void*)0,&g_57,&g_57,&g_57,&g_57},{&g_57,&g_57,(void*)0,&g_57,(void*)0},{&g_57,(void*)0,(void*)0,&g_57,&g_57},{&g_57,&g_57,&g_57,&g_57,&g_57},{&g_57,(void*)0,&g_57,&g_57,&g_57}}};
    union U4 l_309 = {0};
    union U2 **l_328 = &g_226;
    uint16_t *l_361 = &g_251;
    const int64_t l_367[2] = {4L,4L};
    int32_t l_419 = 1L;
    int32_t **l_425 = (void*)0;
    union U2 ***l_438 = &g_225;
    int32_t l_466 = 1L;
    union U3 l_537 = {1UL};
    int32_t l_560 = 0x08E0EE5DL;
    int32_t l_566 = 0xE1A8B635L;
    int32_t l_567 = 5L;
    uint64_t l_568 = 1UL;
    union U4 *l_619 = &l_309;
    union U4 ** const l_618 = &l_619;
    int8_t l_645 = (-10L);
    const uint16_t l_727 = 0x5FF7L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_75[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_302[i][j] = 0UL;
    }
    if ((l_81 = (6L && ((safe_div_func_uint64_t_u_u((((l_74 , l_75[2]) != l_75[0]) || (safe_div_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u(((0x6FF7L <= 0x1A1FL) | p_19.f1), 7L)) < l_74.f0) && p_18), g_41))), l_80[1][2][0])) >= g_64.f2))))
    { 
        int8_t **l_93 = &g_11[2][0][3];
        int32_t l_98 = 0xC11418CDL;
        int32_t *l_99 = (void*)0;
        union U0 l_104 = {6UL};
        uint8_t *l_105 = &g_106;
        int64_t *l_109 = (void*)0;
        int64_t *l_110 = (void*)0;
        int64_t *l_111 = &g_57.f3;
        union U2 *l_120 = (void*)0;
        union U2 **l_119 = &l_120;
        const union U2 **l_137[6];
        union U3 l_189 = {7UL};
        uint8_t l_231 = 0x2BL;
        uint16_t l_259 = 0xAE1BL;
        uint32_t l_313 = 7UL;
        int i;
        for (i = 0; i < 6; i++)
            l_137[i] = (void*)0;
        p_18 = (g_82 , (((safe_lshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((void*)0 == &l_81), (l_74.f0 > (l_93 == &g_11[0][0][3])))), (safe_mul_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((p_20.f1 && l_74.f0), l_98)) == l_80[1][2][0]), (*g_67))))), 4UL)), l_98)) , g_68[2][1][2]) == 0x57991EE5L));
        for (l_74.f1 = 5; (l_74.f1 != 25); l_74.f1++)
        { 
            return &g_11[2][0][2];
        }
        if ((safe_rshift_func_uint8_t_u_s(((*l_105) = (0L == (g_67 == (l_104 , (void*)0)))), (safe_mod_func_int32_t_s_s((((*l_111) = g_82.f0) < (g_64 , ((g_112[1] = &g_41) == (void*)0))), g_8)))))
        { 
            int32_t *l_121 = &l_98;
            union U2 **l_138 = &l_120;
            int64_t *l_154 = &g_155;
            for (p_20.f0 = 0; (p_20.f0 >= (-26)); --p_20.f0)
            { 
                return &g_11[2][0][3];
            }
            for (p_18 = 0; (p_18 >= 3); ++p_18)
            { 
                return l_75[1];
            }
            for (p_19.f1 = (-17); (p_19.f1 == 46); p_19.f1 = safe_add_func_int64_t_s_s(p_19.f1, 9))
            { 
                return l_75[2];
            }
            (*l_121) |= (l_119 != (void*)0);
            for (p_19.f1 = 22; (p_19.f1 >= 57); p_19.f1 = safe_add_func_int16_t_s_s(p_19.f1, 6))
            { 
                const uint8_t l_128[3] = {1UL,1UL,1UL};
                const union U2 **l_136 = (void*)0;
                int i;
                if (p_16)
                    break;
                g_112[2] = ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(l_128[2], 5)), 0)) , (l_99 = &g_41));
                if ((*l_99))
                    continue;
                for (p_18 = 0; (p_18 != (-2)); --p_18)
                { 
                    union U2 ***l_139 = (void*)0;
                    union U2 ***l_140 = (void*)0;
                    union U2 ***l_141[1];
                    uint32_t *l_148[2][4] = {{&l_104.f0,&l_104.f0,&l_104.f0,&l_104.f0},{&l_104.f0,&l_104.f0,&l_104.f0,&l_104.f0}};
                    int32_t l_149 = 0xF186A86BL;
                    int64_t **l_156 = &l_109;
                    int64_t **l_157 = &l_154;
                    uint16_t *l_167 = &g_64.f3;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_141[i] = &l_119;
                }
            }
        }
        else
        { 
            int32_t *l_169[7] = {&g_41,&g_41,&g_41,&g_41,&g_41,&g_41,&g_41};
            int i;
            p_18 = (+(18446744073709551607UL | g_57.f1));
        }
        for (p_20.f0 = 1; (p_20.f0 >= 0); p_20.f0 -= 1)
        { 
            int64_t **l_170 = &l_109;
            int32_t l_175 = 0x19EDEBB4L;
            int8_t *l_197 = &l_80[3][6][3];
            int32_t l_232 = (-2L);
            int32_t l_297[2][1][5];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_297[i][j][k] = 0xADEF6481L;
                }
            }
        }
    }
    else
    { 
        uint32_t l_331 = 1UL;
        union U2 ***l_337[1][6];
        int8_t **l_341 = &g_11[1][0][4];
        int32_t l_417 = 0x2BDC1360L;
        int32_t *l_426 = &l_419;
        const union U3 *l_432[3][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_74,&g_82,&l_74,&g_82,&l_74},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        const union U3 **l_433[4] = {&l_432[2][0],&l_432[2][0],&l_432[2][0],&l_432[2][0]};
        union U2 ***l_436[4];
        union U2 ****l_437[2];
        int32_t l_488 = 0x96956225L;
        int32_t **l_523[1][3];
        uint8_t l_524[6] = {0x8AL,0x8AL,0x8AL,0x8AL,0x8AL,0x8AL};
        union U4 l_576 = {0};
        int32_t l_617 = 0x11E5E6E2L;
        int64_t l_620 = 0x9A8579C1D8506DACLL;
        int16_t *l_633 = &g_25[2][2][0];
        union U0 l_667 = {0xC107C717L};
        int16_t l_683 = 1L;
        int64_t l_798 = 0x654AD9ECFBB326BALL;
        int32_t l_810 = 0x45CED539L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
                l_337[i][j] = &g_225;
        }
        for (i = 0; i < 4; i++)
            l_436[i] = &g_225;
        for (i = 0; i < 2; i++)
            l_437[i] = (void*)0;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_523[i][j] = (void*)0;
        }
lbl_763:
        for (l_245 = 0; (l_245 == (-24)); l_245 = safe_sub_func_int32_t_s_s(l_245, 1))
        { 
            union U0 *l_325 = (void*)0;
            uint16_t l_329 = 1UL;
            uint16_t *l_330 = &l_166.f3;
            int32_t *l_332 = &l_81;
            int32_t *l_333 = (void*)0;
            int32_t *l_334 = &g_57.f1;
            uint8_t *l_338 = &l_302[0][0];
            union U3 l_356 = {0xBB08L};
            int32_t l_366[4][6];
            int32_t l_416 = 0xC509B747L;
            int32_t l_418 = 6L;
            uint32_t l_431 = 0UL;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 6; j++)
                    l_366[i][j] = (-1L);
            }
            (*l_334) ^= ((safe_mod_func_uint32_t_u_u(((((l_80[3][1][4] && (safe_add_func_int32_t_s_s((0L & (safe_unary_minus_func_uint16_t_u((safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((void*)0 != l_325), ((*l_332) = (safe_mul_func_int8_t_s_s(((l_328 == (void*)0) <= ((*g_67) = ((((((*l_330) = (l_329 , p_19.f0)) != l_331) || 0x1E40FFE85CD88943LL) , p_18) & g_25[2][3][1]))), 0x39L))))), g_251))))), l_331))) != l_331) , 0xA0F0610EL) && (-1L)), 0xB638007EL)) , 0xF4345ABBL);
            if (((safe_sub_func_int8_t_s_s(((void*)0 != l_337[0][3]), (++(*l_338)))) , (l_331 || (g_64.f0 = (((*g_241) = l_341) != (void*)0)))))
            { 
                const uint32_t *l_362 = &g_227.f1;
                int16_t l_368 = 0xAB22L;
                int32_t l_369 = (-8L);
                const union U0 l_404 = {0x23D4C616L};
                int32_t l_411 = 0x14CD8B81L;
                for (l_74.f4 = 0; (l_74.f4 > 7); l_74.f4 = safe_add_func_uint8_t_u_u(l_74.f4, 1))
                { 
                    uint16_t *l_359 = &g_64.f3;
                    uint16_t **l_360 = &l_330;
                    const uint32_t **l_363[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_363[i] = &l_362;
                    if ((*l_334))
                        break;
                    l_369 &= (((safe_mul_func_int8_t_s_s((l_81 ^= 1L), g_155)) < ((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s(((((safe_mul_func_uint16_t_u_u((((l_356 , (safe_lshift_func_uint16_t_u_u((((((*l_360) = l_359) != l_361) , ((g_364[2] = l_362) != (l_366[2][2] , l_362))) >= l_80[4][2][2]), l_74.f3))) , l_74) , p_20.f0), 65535UL)) && p_20.f1) < l_367[0]) || 1UL), (*g_67))), l_368)) && 0x5D3CL), 0xC9L)), l_331)) >= g_82.f1)) < p_20.f0);
                }
                for (l_369 = 0; (l_369 <= 2); l_369 += 1)
                { 
                    uint8_t l_373 = 0x9AL;
                    uint32_t *l_410 = &g_227.f1;
                    int i;
                    g_112[l_369] = ((((safe_lshift_func_uint8_t_u_u((!(l_373 < ((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((l_411 = (((safe_div_func_uint16_t_u_u(p_20.f0, p_16)) && p_19.f1) & (safe_mod_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_81 &= (safe_mod_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(l_331, (safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((l_404 , (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((((*l_410) = l_369) , (void*)0) == &g_251) == p_20.f0), (*g_67))), l_368))))), 0x24L)), 15)))) == 18446744073709551613UL), (*l_334)))), 5)), l_331)), 0x17653401L)), l_369)))), p_20.f1)) >= 65530UL), (*g_67))) < 0x51722BCE109F48C3LL), 15)), p_20.f0)), 0)) , 0x8676L), 10)) ^ 0x43L))), l_373)) >= p_19.f0) || g_227.f1) , &g_41);
                }
            }
            else
            { 
                int32_t *l_412 = &g_41;
                int32_t *l_413 = &g_57.f1;
                int32_t *l_414 = (void*)0;
                int32_t *l_415[7][1] = {{&g_57.f1},{(void*)0},{&g_57.f1},{(void*)0},{&g_57.f1},{(void*)0},{&g_57.f1}};
                uint8_t l_420 = 0xEAL;
                int i, j;
                l_420++;
                for (g_41 = 0; (g_41 != 22); g_41++)
                { 
                    if (p_16)
                        break;
                }
            }
            (*l_334) = l_417;
            if ((l_425 == (void*)0))
            { 
                uint16_t **l_427 = &l_361;
                uint16_t ***l_428 = &l_427;
                (*l_332) = p_19.f1;
                l_426 = &p_18;
                (*l_428) = l_427;
            }
            else
            { 
                for (g_82.f1 = 0; (g_82.f1 <= 5); g_82.f1 += 1)
                { 
                    (*l_332) &= (safe_rshift_func_uint16_t_u_s((p_20.f0 & l_431), 3));
                }
                if (p_16)
                    break;
            }
        }
        g_434 = l_432[2][0];
        if (((l_438 = l_436[0]) == &l_328))
        { 
            uint8_t l_447 = 0xD2L;
            uint8_t *l_452[2][5][2];
            int32_t l_457 = 0x81AF64ABL;
            int32_t l_458 = 0xA360B774L;
            int32_t *l_459[2][5][5] = {{{&g_41,&l_81,&g_57.f1,(void*)0,(void*)0},{&l_419,&g_41,&l_417,&g_41,&l_419},{&l_81,&l_417,&g_57.f1,(void*)0,&l_417},{&g_41,&g_57.f1,&l_81,&l_81,&g_57.f1},{(void*)0,&g_57.f1,&g_41,&l_417,&l_417}},{{&g_41,&l_81,&l_419,&g_41,&l_419},{&l_417,&l_417,&l_81,(void*)0,(void*)0},{&g_41,&g_41,&g_41,&l_417,&l_417},{(void*)0,&l_417,(void*)0,&l_81,(void*)0},{&g_41,&g_41,&g_41,&g_57.f1,&l_419}}};
            union U1 *l_482 = &g_64;
            int8_t l_525 = 0x8AL;
            const union U4 *l_554[3][1][7] = {{{&l_309,&l_309,&l_309,&l_309,&l_309,&l_309,&l_309}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_309,&l_309,&l_309,&l_309,&l_309,&l_309,&l_309}}};
            uint8_t l_595 = 0x98L;
            union U2 ***l_626 = &g_225;
            int64_t l_631 = 0x050724CAA2BF9731LL;
            union U2 *l_632[1];
            uint32_t *l_654 = &g_57.f0;
            union U3 *l_660 = &g_82;
            uint8_t l_680 = 0x10L;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_452[i][j][k] = &l_302[0][0];
                }
            }
            for (i = 0; i < 1; i++)
                l_632[i] = &g_227;
            if ((l_417 &= ((safe_lshift_func_uint8_t_u_s((l_458 |= ((((safe_rshift_func_uint16_t_u_s((p_20.f1 <= (safe_mod_func_uint8_t_u_u((((l_457 = (p_19.f0 , ((((safe_add_func_int64_t_s_s(l_447, (safe_div_func_int64_t_s_s(p_19.f0, ((((p_16 = (safe_rshift_func_uint8_t_u_u((--g_106), 7))) < ((*l_361) = (((p_20.f0 < 0x64L) , (safe_div_func_uint8_t_u_u(p_17, 255UL))) > 0x1842E83CD52AF359LL))) <= p_18) ^ g_296.f0))))) , p_20.f1) || p_16) >= g_82.f0))) || (*l_426)) == p_20.f1), 1L))), 12)) || p_17) || p_19.f0) > p_19.f0)), l_447)) & (*g_67))))
            { 
                uint32_t l_477 = 0x5F14F369L;
                int32_t l_495 = 0x0409D615L;
                uint64_t *l_496 = &g_296.f0;
                union U1 l_534 = {9UL};
                const union U4 **l_553[7] = {&g_551,(void*)0,&g_551,&g_551,(void*)0,&g_551,&g_551};
                int32_t l_555 = 0L;
                int32_t l_556 = (-5L);
                int32_t l_557 = 1L;
                int32_t l_558 = 0xB9A00A27L;
                int32_t l_559 = 0x1FEF717FL;
                int32_t l_561 = 4L;
                int32_t l_562 = 7L;
                int32_t l_563 = 0x2BD3024CL;
                int32_t l_564 = 3L;
                int32_t l_565[7][1][6] = {{{0L,0L,0x951B21DEL,0x951B21DEL,0L,0L}},{{0L,0x951B21DEL,0x951B21DEL,0L,0L,0x951B21DEL}},{{0L,0L,0x951B21DEL,0x951B21DEL,0L,0L}},{{0L,0x951B21DEL,0x951B21DEL,0L,0L,0x951B21DEL}},{{0L,0L,0x951B21DEL,0x951B21DEL,0L,0L}},{{0L,0x951B21DEL,0x951B21DEL,0L,0L,0x951B21DEL}},{{0L,0L,0x951B21DEL,0x951B21DEL,0L,0L}}};
                int i, j, k;
                for (l_81 = 1; (l_81 >= 0); l_81 -= 1)
                { 
                    union U1 l_467 = {18446744073709551615UL};
                    int32_t l_474 = 0x860F2E0DL;
                    int64_t **l_476 = &g_211;
                    int64_t ***l_475 = &l_476;
                    l_474 = (l_419 = (safe_add_func_int8_t_s_s(p_20.f0, ((safe_add_func_int32_t_s_s((p_18 = (safe_mod_func_uint32_t_u_u(p_20.f0, ((l_466 , (l_467 , (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(p_17, g_227.f0)) >= p_19.f0) | 0x8B93C8B6E1BD89ABLL), (*l_426))), 0)))) ^ (*g_67))))), p_19.f0)) != 0x3E76D8878160A715LL))));
                    (*l_475) = &g_211;
                    l_477++;
                }
                if ((((safe_lshift_func_uint16_t_u_u(((&g_296 == l_482) < (safe_add_func_int64_t_s_s((((*l_496) ^= (((safe_unary_minus_func_uint16_t_u((l_495 = (safe_mul_func_uint8_t_u_u(0xEDL, (((l_488 == (safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(p_18, (0xD9L && (safe_add_func_uint32_t_u_u(l_477, 0xFCE88CBDL))))), g_68[4][0][0]))) < 0x5AL) || p_17)))))) | 0xA970L) , g_68[2][1][0])) < 18446744073709551606UL), 1L))), p_19.f1)) <= 6UL) , p_20.f0))
                { 
                    uint16_t l_507 = 0UL;
                    int32_t *l_519 = &l_488;
                    int32_t ***l_522[6] = {&l_425,&l_425,&l_425,&l_425,&l_425,&l_425};
                    uint32_t *l_535 = (void*)0;
                    uint32_t *l_536[3][7][7] = {{{&g_8,&g_8,(void*)0,&g_57.f0,&g_227.f1,&l_331,&g_57.f0},{&l_331,&g_227.f1,&g_8,&l_331,(void*)0,&l_331,&g_8},{(void*)0,&g_8,&g_227.f1,&g_8,&g_227.f1,&g_8,&g_8},{&g_8,&g_8,&g_57.f0,&g_227.f1,(void*)0,(void*)0,&g_227.f1},{&g_8,&g_8,&g_8,&g_8,&g_8,&g_227.f1,&g_8},{&l_331,&g_8,&g_8,&g_8,&l_331,(void*)0,&l_331},{&l_331,&g_227.f1,(void*)0,&g_57.f0,&l_331,&g_227.f1,&g_57.f0}},{{&g_8,&g_8,&g_57.f0,&l_331,&l_331,(void*)0,&l_331},{&g_8,&g_57.f0,&g_57.f0,&g_8,&l_331,&g_8,&g_8},{&g_57.f0,&g_227.f1,&g_8,&l_331,&g_8,&g_8,&g_8},{&g_57.f0,(void*)0,&g_8,&g_227.f1,&g_8,&g_227.f1,&g_8},{&g_8,&g_8,&l_331,&g_227.f1,&g_57.f0,&g_57.f0,&g_57.f0},{&g_227.f1,&g_227.f1,&g_57.f0,&g_227.f1,&g_227.f1,&l_331,&g_227.f1},{&l_331,&l_331,&g_8,&g_227.f1,(void*)0,&g_8,&l_331}},{{&g_8,&g_227.f1,&l_331,&l_331,(void*)0,&g_8,(void*)0},{&l_331,&g_227.f1,&g_8,&g_8,&g_57.f0,&g_57.f0,&g_8},{&g_227.f1,&g_57.f0,&g_8,&g_8,&g_57.f0,&g_227.f1,&g_8},{&g_8,&l_331,&g_227.f1,&g_57.f0,(void*)0,(void*)0,&g_8},{&g_57.f0,&g_8,&g_227.f1,&g_8,(void*)0,(void*)0,&g_57.f0},{&g_57.f0,&l_331,&g_8,&g_8,&g_227.f1,&g_57.f0,&g_8},{&g_8,&g_57.f0,&g_57.f0,&g_8,&g_57.f0,&g_57.f0,&g_8}}};
                    uint8_t **l_546 = (void*)0;
                    uint8_t **l_547 = &l_452[0][0][0];
                    int i, j, k;
                    (*l_426) = ((l_495 && ((safe_mul_func_int16_t_s_s((1L != ((((-2L) || (safe_rshift_func_int8_t_s_u((-10L), (*l_426)))) != (safe_div_func_uint8_t_u_u(p_20.f1, ((safe_add_func_int64_t_s_s(((l_495 = ((*l_361)++)) || l_507), 0x790D0DF29F2D18D5LL)) , 255UL)))) & (*l_426))), 65530UL)) && l_507)) & p_20.f0);
                    (*l_426) = ((((safe_mul_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(((~(safe_rshift_func_uint16_t_u_s(p_19.f1, (safe_mul_func_int8_t_s_s(((((*l_519) = l_507) , ((safe_mul_func_uint16_t_u_u(2UL, ((l_523[0][1] = &g_112[1]) != (void*)0))) && (l_495 = (((*l_361) = (((void*)0 == &g_225) > l_477)) , (*l_426))))) , 0xFFL), (-9L)))))) < p_19.f1), g_64.f0)) | l_524[3]) , p_16), 0x23AFL)) == l_525), g_227.f0)) , p_19.f1) != 0L) , p_19.f1);
                    p_18 = (safe_rshift_func_uint8_t_u_u((g_106 = ((p_17 = (safe_lshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((((safe_div_func_uint32_t_u_u((p_19.f1 = ((l_534 , p_16) & (((*g_241) == (*g_241)) <= 0xD5L))), 0xC7A7F3AAL)) , (g_230 = (l_537 , &g_225))) != &g_225) , g_57.f0), p_18)) & (*g_67)), 3))) > (-7L))), 6));
                    (*l_426) = ((0xC8L <= (safe_mod_func_uint8_t_u_u(((1UL < (safe_sub_func_int64_t_s_s((p_20.f1 && (0x4F59E82DL <= ((***l_438) , ((((((***g_224) , (safe_lshift_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(p_16, p_18)) > p_16) , p_19.f0), 5))) >= 0x987C3B369DAE4ED9LL) || 65529UL) == g_251) < (-1L))))), l_534.f2))) == p_19.f0), 0x56L))) , p_20.f1);
                    l_495 = ((*l_426) ^= ((((*l_547) = &p_17) == &g_106) != (g_106--)));
                }
                else
                { 
                    int8_t **l_550 = (void*)0;
                    return l_550;
                }
                l_554[0][0][2] = g_551;
                ++l_568;
            }
            else
            { 
                uint64_t l_580 = 18446744073709551610UL;
                if (((+(safe_lshift_func_int16_t_s_u((((safe_mul_func_int16_t_s_s(0xC6D8L, ((void*)0 != &p_16))) ^ (l_576 , (p_17 >= (safe_mul_func_uint8_t_u_u(((+3L) > (g_25[3][0][1] <= g_68[0][2][0])), 1UL))))) && 1L), 11))) < l_580))
                { 
                    uint64_t *l_583[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_583[i] = &g_296.f0;
                    (*l_426) |= (safe_add_func_uint64_t_u_u((((*g_295) , (0x109CL != 0x3F79L)) , (++g_64.f0)), ((*l_171) = (246UL & g_57.f1))));
                }
                else
                { 
                    l_459[0][2][3] = &g_41;
                }
            }
            for (g_106 = (-29); (g_106 >= 57); g_106 = safe_add_func_int8_t_s_s(g_106, 7))
            { 
                int32_t l_590[2][3][5] = {{{2L,0x158973D8L,1L,0x158973D8L,2L},{2L,0x158973D8L,1L,0x158973D8L,2L},{2L,0x158973D8L,1L,0x158973D8L,2L}},{{2L,0x158973D8L,1L,0x158973D8L,2L},{2L,0x158973D8L,1L,0x158973D8L,2L},{2L,0x158973D8L,1L,0x158973D8L,2L}}};
                int32_t l_600 = 0x23249963L;
                int32_t l_629[3];
                union U2 l_641 = {-9L};
                int32_t *l_642[5][5] = {{&l_617,&l_617,&l_629[2],&g_57.f1,&l_417},{(void*)0,&l_417,&l_81,&l_81,&l_417},{&l_417,&l_419,(void*)0,&l_417,&l_81},{&g_57.f1,&l_417,&l_629[2],&l_417,&g_57.f1},{(void*)0,&l_617,&l_419,&l_81,&l_617}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_629[i] = 0x81C4D4CFL;
                p_18 = ((safe_lshift_func_uint8_t_u_u((l_590[1][2][1] = 0UL), 3)) == (safe_lshift_func_uint16_t_u_s(p_20.f0, (((safe_add_func_uint64_t_u_u(l_595, 0x500BA39E85AC3EFELL)) && ((safe_div_func_int16_t_s_s(((0xE3L > p_19.f0) >= (safe_mul_func_uint16_t_u_u(((l_309 , 0xC5A0F89EL) , g_227.f0), g_296.f3))), p_17)) , l_600)) & 0x5733L))));
                if (((*l_426) = (safe_lshift_func_int16_t_s_s((p_16 = 0L), (((safe_lshift_func_uint16_t_u_u((g_64.f3 &= ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(g_251, 5)), 7)) & (safe_lshift_func_uint16_t_u_u((1UL <= (safe_sub_func_int64_t_s_s(((((safe_lshift_func_uint16_t_u_u(((void*)0 == &l_488), (safe_add_func_uint8_t_u_u(l_617, p_20.f1)))) != l_590[1][1][3]) , &l_554[0][0][2]) != l_618), 3L))), p_18)))), 13)) || (*g_67)) || l_620)))))
                { 
                    union U4 **l_622 = &l_619;
                    union U4 ***l_621 = &l_622;
                    union U4 ****l_623 = &l_621;
                    (*l_623) = l_621;
                    return (*g_241);
                }
                else
                { 
                    int16_t **l_634 = &g_32;
                    int16_t **l_635 = &g_67;
                    int32_t l_640 = 0xC7E8B8A1L;
                    if (p_19.f1)
                        break;
                    (**l_438) = &p_19;
                    (*l_426) = (safe_lshift_func_int16_t_s_u((*g_67), 5));
                    (*l_426) |= (&p_19 != ((p_16 , (((((((void*)0 != l_626) , ((((*l_361) = (safe_sub_func_int16_t_s_s((l_600 != (l_629[2] = (-8L))), (((((l_590[1][2][2] < (-1L)) >= 0xEE38C8ECL) < 0UL) | 0x5EL) && g_630)))) > g_68[2][1][2]) && 0xA9AB7135L)) , p_19.f0) >= p_20.f1) >= (-1L)) < l_631)) , l_632[0]));
                    p_18 = (((((*l_635) = l_633) != (void*)0) , p_19.f0) , (safe_add_func_uint64_t_u_u(6UL, (((safe_sub_func_int64_t_s_s(l_80[4][5][0], 1L)) & l_590[1][2][1]) == l_640))));
                }
                l_642[1][4] = (l_641 , &p_18);
            }
            for (g_251 = 18; (g_251 != 10); --g_251)
            { 
                uint32_t l_648[4][7][5] = {{{0x07BD74A6L,0x8813FA40L,4UL,18446744073709551607UL,0x80CBDDC5L},{0xA7A851C6L,0x07BD74A6L,18446744073709551609UL,0x80CBDDC5L,1UL},{0x83AD56C7L,4UL,0x80CBDDC5L,0x8813FA40L,0x80CBDDC5L},{0x80CBDDC5L,0x80CBDDC5L,0x498262B8L,18446744073709551609UL,0x016B6FD3L},{0x80CBDDC5L,18446744073709551615UL,0x016B6FD3L,18446744073709551609UL,7UL},{0x83AD56C7L,18446744073709551615UL,1UL,1UL,18446744073709551607UL},{0xA7A851C6L,18446744073709551615UL,18446744073709551615UL,0xA7A851C6L,0UL}},{{0x07BD74A6L,0x80CBDDC5L,18446744073709551615UL,0x016B6FD3L,18446744073709551609UL},{0x016B6FD3L,4UL,1UL,0x83AD56C7L,18446744073709551615UL},{18446744073709551615UL,0x07BD74A6L,0x016B6FD3L,4UL,18446744073709551615UL},{18446744073709551609UL,0xA7A851C6L,1UL,7UL,18446744073709551615UL},{0UL,0x80CBDDC5L,0x83AD56C7L,18446744073709551615UL,1UL},{0xA7A851C6L,18446744073709551615UL,0x07BD74A6L,0x016B6FD3L,0x016B6FD3L},{0UL,1UL,0UL,0x07BD74A6L,0x498262B8L}},{{18446744073709551609UL,1UL,0x8813FA40L,0xA7A851C6L,0x80CBDDC5L},{18446744073709551607UL,18446744073709551615UL,0x016B6FD3L,0x83AD56C7L,18446744073709551609UL},{4UL,0x80CBDDC5L,0x8813FA40L,0x80CBDDC5L,4UL},{18446744073709551615UL,0xA7A851C6L,0UL,0x80CBDDC5L,0x83AD56C7L},{7UL,18446744073709551615UL,0x07BD74A6L,0x83AD56C7L,18446744073709551609UL},{0x8813FA40L,0UL,0x83AD56C7L,0xA7A851C6L,0x83AD56C7L},{0x83AD56C7L,0x83AD56C7L,1UL,0x07BD74A6L,4UL}},{{0x83AD56C7L,1UL,4UL,0x016B6FD3L,18446744073709551609UL},{0x8813FA40L,18446744073709551607UL,18446744073709551609UL,18446744073709551615UL,0x80CBDDC5L},{7UL,1UL,1UL,7UL,0x498262B8L},{18446744073709551615UL,0x83AD56C7L,1UL,4UL,0x016B6FD3L},{4UL,0UL,18446744073709551609UL,0x8813FA40L,1UL},{18446744073709551607UL,18446744073709551615UL,4UL,4UL,18446744073709551615UL},{18446744073709551609UL,0xA7A851C6L,1UL,7UL,18446744073709551615UL}}};
                int8_t ***l_673[5][2] = {{&l_341,&l_341},{&l_341,&l_341},{&l_341,&l_341},{&l_341,&l_341},{&l_341,&l_341}};
                int32_t l_681 = (-5L);
                int32_t l_682 = 7L;
                int32_t l_684 = 0xCB862C4EL;
                uint64_t l_686[7];
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_686[i] = 0x090F8DB9012AFFECLL;
                if ((g_296.f3 <= l_645))
                { 
                    union U2 ****l_646 = &g_230;
                    union U2 *****l_647 = &l_437[1];
                    uint32_t *l_653 = &g_57.f0;
                    union U3 *l_661 = &l_74;
                    int32_t l_662 = 0x9509E632L;
                    int32_t l_663 = 0x067C8B26L;
                    int32_t l_664 = 0xBC92F24FL;
                    (*l_647) = l_646;
                    --l_648[1][2][2];
                    l_664 &= (l_663 |= (safe_lshift_func_uint8_t_u_s((&l_331 != (g_655 = (l_654 = l_653))), (((safe_rshift_func_uint8_t_u_u((*l_426), 4)) || (0x0CFE1D11B0D20D9ELL && ((safe_sub_func_int8_t_s_s(((l_660 != (((*g_67) &= ((void*)0 == &g_112[1])) , l_661)) , p_17), p_17)) < l_662))) , p_18))));
                    if (p_20.f0)
                        break;
                }
                else
                { 
                    int8_t ****l_674 = &l_673[0][0];
                    int32_t l_679 = (-10L);
                    int32_t l_685[5] = {1L,1L,1L,1L,1L};
                    int i;
                    l_81 |= ((*l_426) = (safe_rshift_func_int8_t_s_u(((((l_667 , (safe_add_func_int8_t_s_s((l_680 = (safe_sub_func_int64_t_s_s(((((*g_242) != (void*)0) , ((!((((*l_674) = l_673[0][0]) != ((safe_mod_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(1UL, (((p_19.f0 , 0xF20C56E5L) , p_18) , g_365))), l_679)) , &g_242)) , p_16)) , 4294967295UL)) || (-9L)), 0x0AAB86F4370587FDLL))), 0x41L))) == 18446744073709551615UL) , 0xF4A0D534L) || p_19.f0), p_18)));
                    l_686[4]--;
                }
            }
            return (*g_241);
        }
        else
        { 
            uint64_t l_701 = 0x1DF34194118A9ADBLL;
            int8_t l_702 = 0x7FL;
            int8_t l_703 = (-1L);
            const int32_t *l_705 = (void*)0;
            const int32_t **l_704 = &l_705;
            uint16_t **l_723 = (void*)0;
            int32_t l_726 = 9L;
            uint8_t l_744 = 255UL;
            int32_t l_753 = 1L;
            int32_t l_754 = 1L;
            uint32_t l_756 = 18446744073709551607UL;
            uint8_t l_774 = 0UL;
            int32_t l_799 = (-1L);
            int32_t l_802 = 0L;
            int32_t l_803 = 0x02D77EB1L;
            int32_t l_805 = 0xEE46AA68L;
            int32_t l_807 = (-1L);
            int32_t l_808 = 1L;
            int32_t l_809[2][2] = {{0xCE592800L,0xCE592800L},{0xCE592800L,0xCE592800L}};
            uint16_t l_811 = 65533UL;
            int i, j;
            if ((safe_lshift_func_int16_t_s_u((*g_67), ((((*l_426) = 0x11C047B9L) , (((safe_mul_func_uint8_t_u_u(((((safe_div_func_uint16_t_u_u((1UL >= (safe_add_func_uint8_t_u_u((((p_18 && (((((p_18 ^ ((((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((0xD216L < (((*l_633) |= (((((p_19.f1 = ((p_16 , p_16) , 0UL)) , p_19.f0) || 0x96L) != p_18) , p_18)) != (*g_67))), l_701)), 0xB0ECL)) || p_20.f1) > 0xEC32L) ^ p_20.f1)) == p_20.f1) , l_702) , 3UL) || p_20.f1)) <= g_365) < l_701), 0x05L))), p_17)) , l_703) != 18446744073709551615UL) && 0x3286DBDFL), l_703)) , &g_67) == (void*)0)) | p_16))))
            { 
                const int32_t ***l_706 = (void*)0;
                const int32_t ***l_707[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_707[i][j] = &l_704;
                }
                (*l_426) = ((l_704 = l_704) == l_425);
            }
            else
            { 
                uint8_t *l_724[5][4] = {{(void*)0,(void*)0,(void*)0,&l_524[3]},{(void*)0,&l_524[3],&l_524[3],&l_524[3]},{(void*)0,(void*)0,&g_106,&l_524[3]},{&l_524[3],(void*)0,&g_106,(void*)0},{(void*)0,(void*)0,&l_524[3],&g_106}};
                int32_t l_728 = 7L;
                union U2 l_742 = {8L};
                int32_t l_745 = 0x05A4B869L;
                int i, j;
                if ((safe_mod_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((((((p_19.f0 > ((safe_rshift_func_int16_t_s_s(((*g_67) = ((((((*l_633) = (((void*)0 != g_716) || ((safe_mod_func_uint8_t_u_u(((((l_726 = (safe_mul_func_int16_t_s_s((l_723 == (void*)0), ((*l_361) = (((p_17 |= (*l_426)) != (+p_20.f1)) <= p_20.f0))))) <= 0x42L) <= 0xDE93L) != g_296.f2), 0x50L)) > p_16))) , p_18) & g_435.f0) || (-5L)) > g_64.f3)), 15)) <= 0x78L)) == p_19.f0) < g_57.f1) == 4L) & p_18) != p_19.f0) & p_19.f1), p_19.f1)), p_20.f1)))
                { 
                    union U4 l_729 = {0};
                    l_728 &= l_727;
                    (*l_426) ^= (g_211 != (l_729 , &l_701));
                }
                else
                { 
                    int64_t l_730 = 0L;
                    int32_t *l_731 = &l_560;
                    uint32_t *l_743 = &l_667.f0;
                    l_730 = p_18;
                    if (g_82.f0)
                        goto lbl_732;
lbl_732:
                    (*l_704) = l_731;
                    l_745 ^= (((safe_div_func_int16_t_s_s(((safe_unary_minus_func_int64_t_s((safe_mod_func_uint16_t_u_u(l_728, 0xA290L)))) ^ (*l_731)), (g_106 & l_728))) == (safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((((*l_743) = (((***g_230) = (l_742 , (**g_225))) , (*g_655))) , p_18) , p_20.f0) == (*l_705)), (*l_731))), l_744))) >= g_251);
                }
            }
            for (p_20.f0 = 0; (p_20.f0 >= 0); p_20.f0 -= 1)
            { 
                int32_t l_748 = 0L;
                l_754 = (p_18 <= (safe_rshift_func_int16_t_s_s((((void*)0 == &g_41) , ((p_16 , (l_726 &= (p_20.f1 , l_748))) && ((((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(p_16, l_753)), 12)) < 0x58771AE15E9F13CCLL) && 0x5483EEB86F774528LL) > p_19.f0))), 1)));
                (*l_426) |= p_19.f1;
                for (p_17 = 0; (p_17 <= 0); p_17 += 1)
                { 
                    int32_t *l_755[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    l_755[6] = (g_57 , &g_41);
                }
                return (*g_241);
            }
            --l_756;
            for (l_419 = 5; (l_419 == 25); ++l_419)
            { 
                union U4 l_771[2][7][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
                int32_t *l_773[1][3];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_773[i][j] = (void*)0;
                }
                for (g_251 = 18; (g_251 < 56); g_251++)
                { 
                    int16_t l_766 = 1L;
                    if (g_296.f2)
                        goto lbl_763;
                    p_18 = (safe_mod_func_int64_t_s_s((((l_766 , g_82) , (*g_655)) || (safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_766 || (l_771[1][1][0] , ((l_766 ^ (g_296.f0 , 4UL)) ^ p_20.f1))), 0x3B7BL)), 0x6DL))), 0x057D4288424DB87ELL));
                }
                for (p_18 = 1; (p_18 >= 0); p_18 -= 1)
                { 
                    int32_t *l_772 = &l_726;
                    l_772 = &p_18;
                    (*l_704) = (g_112[1] = l_773[0][0]);
                    if (l_774)
                        continue;
                    return (*g_241);
                }
                for (g_82.f4 = 0; (g_82.f4 < 13); g_82.f4++)
                { 
                    return (*g_241);
                }
                for (g_630 = 5; (g_630 < (-8)); --g_630)
                { 
                    uint64_t l_783 = 0x3CF189FCC8E9EB2ALL;
                    int32_t l_788 = 8L;
                    l_788 ^= (((safe_mul_func_int8_t_s_s(p_16, (safe_mul_func_uint16_t_u_u((p_18 && l_783), (((g_82.f2 <= ((*l_633) = ((*g_67) &= (safe_mod_func_int64_t_s_s(((safe_add_func_uint16_t_u_u(((*l_618) != ((**g_716) = (**g_716))), 0x9C96L)) < p_20.f1), 0x69A670504405B9A6LL))))) && (*g_67)) >= 0xB8E0L))))) | 0L) <= 2UL);
                    return l_341;
                }
            }
            for (l_620 = (-28); (l_620 <= (-2)); l_620 = safe_add_func_uint32_t_u_u(l_620, 1))
            { 
                int32_t l_793[7][6] = {{5L,7L,7L,5L,9L,0xF77D47E1L},{0xF77D47E1L,5L,0x068F129FL,5L,0L,0x068F129FL},{7L,0L,0x068F129FL,0x068F129FL,0L,7L},{0xF77D47E1L,7L,5L,0L,5L,7L},{5L,0xF77D47E1L,0x068F129FL,9L,9L,0x068F129FL},{5L,5L,9L,0L,5L,0L},{0xF77D47E1L,5L,0xF77D47E1L,0x068F129FL,9L,9L}};
                int32_t l_794 = (-1L);
                int32_t l_795[2];
                int8_t **l_814 = (void*)0;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_795[i] = (-1L);
                for (p_20.f1 = 0; (p_20.f1 < 38); p_20.f1++)
                { 
                    int32_t l_796 = (-3L);
                    int32_t l_797 = 9L;
                    int32_t l_800 = 0xF90D0AB9L;
                    int32_t l_801 = 0L;
                    int32_t l_804 = 0x8730940BL;
                    int32_t l_806[1][5][4] = {{{0x842862F5L,0x842862F5L,0x842862F5L,0x842862F5L},{0x842862F5L,0x842862F5L,0x842862F5L,0x842862F5L},{0x842862F5L,0x842862F5L,0x842862F5L,0x842862F5L},{0x842862F5L,0x842862F5L,0x842862F5L,0x842862F5L},{0x842862F5L,0x842862F5L,0x842862F5L,0x842862F5L}}};
                    int i, j, k;
                    --l_811;
                    g_112[1] = &p_18;
                }
                return l_814;
            }
        }
    }
    return l_75[1];
}



static int64_t  func_27(const int32_t  p_28, uint16_t  p_29)
{ 
    uint32_t l_56 = 18446744073709551615UL;
    int32_t l_62 = 9L;
    union U1 l_63 = {18446744073709551606UL};
    uint16_t *l_65 = &l_63.f3;
    int16_t **l_66[5] = {&g_32,&g_32,&g_32,&g_32,&g_32};
    int32_t *l_69 = &g_57.f1;
    int32_t *l_71 = (void*)0;
    int i;
lbl_70:
    for (g_41 = 0; (g_41 > 21); g_41 = safe_add_func_uint8_t_u_u(g_41, 1))
    { 
        if (p_29)
            break;
    }
    (*l_69) = (safe_rshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((0x6FL && ((g_32 = ((2L < l_56) , ((g_57 , (safe_rshift_func_int16_t_s_u((l_62 |= ((+0L) ^ (!g_57.f0))), ((*l_65) = ((l_63 , g_64) , g_64.f0))))) , l_65))) == g_67)), 7)), l_56)) > p_28), p_29)), 0x737ECE51L)), 12));
    if (g_57.f0)
        goto lbl_70;
    g_41 &= (g_68[4][2][1] < (*l_69));
    return p_29;
}



static int32_t  func_30(int16_t * p_31)
{ 
    union U4 l_36 = {0};
    int32_t *l_40[3];
    int i;
    for (i = 0; i < 3; i++)
        l_40[i] = &g_41;
    g_41 |= func_33(l_36, l_36);
    return g_8;
}



static const int32_t  func_33(union U4  p_34, union U4  p_35)
{ 
    const union U2 *l_38 = (void*)0;
    const union U2 **l_37 = &l_38;
    const int32_t l_39[1] = {0xA276AC11L};
    int i;
    (*l_37) = (void*)0;
    return l_39[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_64.f3, "g_64.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_68[i][j][k], "g_68[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_82.f0, "g_82.f0", print_hash_value);
    transparent_crc(g_82.f1, "g_82.f1", print_hash_value);
    transparent_crc(g_82.f2, "g_82.f2", print_hash_value);
    transparent_crc(g_82.f3, "g_82.f3", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_296.f3, "g_296.f3", print_hash_value);
    transparent_crc(g_365, "g_365", print_hash_value);
    transparent_crc(g_435.f0, "g_435.f0", print_hash_value);
    transparent_crc(g_435.f1, "g_435.f1", print_hash_value);
    transparent_crc(g_630, "g_630", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_858[i], "g_858[i]", print_hash_value);

    }
    transparent_crc(g_890, "g_890", print_hash_value);
    transparent_crc(g_919, "g_919", print_hash_value);
    transparent_crc(g_999.f0, "g_999.f0", print_hash_value);
    transparent_crc(g_999.f2, "g_999.f2", print_hash_value);
    transparent_crc(g_999.f3, "g_999.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1013[i].f0, "g_1013[i].f0", print_hash_value);
        transparent_crc(g_1013[i].f1, "g_1013[i].f1", print_hash_value);

    }
    transparent_crc(g_1051, "g_1051", print_hash_value);
    transparent_crc(g_1067, "g_1067", print_hash_value);
    transparent_crc(g_1109.f0, "g_1109.f0", print_hash_value);
    transparent_crc(g_1109.f2, "g_1109.f2", print_hash_value);
    transparent_crc(g_1109.f3, "g_1109.f3", print_hash_value);
    transparent_crc(g_1260, "g_1260", print_hash_value);
    transparent_crc(g_1261, "g_1261", print_hash_value);
    transparent_crc(g_1262, "g_1262", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1263[i], "g_1263[i]", print_hash_value);

    }
    transparent_crc(g_1264, "g_1264", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1265[i], "g_1265[i]", print_hash_value);

    }
    transparent_crc(g_1371, "g_1371", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1460[i], "g_1460[i]", print_hash_value);

    }
    transparent_crc(g_1510, "g_1510", print_hash_value);
    transparent_crc(g_1527, "g_1527", print_hash_value);
    transparent_crc(g_1562, "g_1562", print_hash_value);
    transparent_crc(g_1594, "g_1594", print_hash_value);
    transparent_crc(g_1746, "g_1746", print_hash_value);
    transparent_crc(g_1771, "g_1771", print_hash_value);
    transparent_crc(g_1792, "g_1792", print_hash_value);
    transparent_crc(g_1803.f0, "g_1803.f0", print_hash_value);
    transparent_crc(g_1803.f2, "g_1803.f2", print_hash_value);
    transparent_crc(g_1803.f3, "g_1803.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1832[i], "g_1832[i]", print_hash_value);

    }
    transparent_crc(g_1874, "g_1874", print_hash_value);
    transparent_crc(g_1904.f0, "g_1904.f0", print_hash_value);
    transparent_crc(g_1904.f1, "g_1904.f1", print_hash_value);
    transparent_crc(g_1962, "g_1962", print_hash_value);
    transparent_crc(g_2091, "g_2091", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2181[i][j], "g_2181[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2329, "g_2329", print_hash_value);
    transparent_crc(g_2387, "g_2387", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
