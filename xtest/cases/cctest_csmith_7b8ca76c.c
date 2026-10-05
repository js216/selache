// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7b8ca76c.c --- cctest case csmith_7b8ca76c (csmith seed 2072815468)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d2b19c3 */
/* @exp_ticks 0xe4f */
/* @sim_err 4.86 */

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

// Options:   -s 2072815468 -o /tmp/csmith_gen_27k3c7m2/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int32_t  f1;
   uint64_t  f2;
   int8_t  f3;
   uint32_t  f4;
};

union U1 {
   struct S0  f0;
   const uint64_t  f1;
   int32_t  f2;
   struct S0  f3;
};


static int32_t g_2 = 0x99CFE048L;
static struct S0 g_26 = {5L,0x309F33D4L,18446744073709551608UL,0L,2UL};
static uint8_t g_65 = 3UL;
static uint32_t g_94[5][1][2] = {{{0xBDF58500L,9UL}},{{9UL,0xBDF58500L}},{{9UL,9UL}},{{0xBDF58500L,9UL}},{{9UL,0xBDF58500L}}};
static int32_t g_104 = 0L;
static uint32_t g_134 = 3UL;
static uint16_t g_137[1][3][4] = {{{0xAF5AL,0xAF5AL,0xAF5AL,0xAF5AL},{0xAF5AL,0xAF5AL,0xAF5AL,0xAF5AL},{0xAF5AL,0xAF5AL,0xAF5AL,0xAF5AL}}};
static int32_t g_151 = 0x9F213F65L;
static int64_t g_154 = 0L;
static uint64_t g_160[1][4] = {{0x6E5673AC837247A2LL,0x6E5673AC837247A2LL,0x6E5673AC837247A2LL,0x6E5673AC837247A2LL}};
static uint8_t g_163 = 246UL;
static uint32_t g_222 = 0x3450B3ECL;
static union U1 g_223 = {{0xD31CD22D570F6F37LL,0xBD32C47CL,4UL,6L,0xF03833B4L}};
static uint32_t g_229[4] = {0xAACBAC9FL,0xAACBAC9FL,0xAACBAC9FL,0xAACBAC9FL};
static int16_t g_322 = (-1L);
static uint32_t g_323[2] = {0x02C24788L,0x02C24788L};



static union U1  func_1(void);
static uint16_t  func_6(uint32_t  p_7, int32_t  p_8, int32_t  p_9, uint8_t  p_10);
static uint32_t  func_11(int16_t  p_12);
static const uint32_t  func_20(int64_t  p_21, uint32_t  p_22, const int8_t  p_23);




static union U1  func_1(void)
{ 
    uint64_t l_13[3][5][4] = {{{0x9E3D3B0CF5AA05D7LL,0UL,0UL,0x9E3D3B0CF5AA05D7LL},{0UL,6UL,0xBC657E3B6F9B6917LL,0UL},{6UL,0x509B95520F30385DLL,0x105807C1ABDF11CALL,0x7C422D5FBA2522ABLL},{3UL,0UL,0x854668DACB314B81LL,18446744073709551615UL},{0x105807C1ABDF11CALL,0UL,0x105807C1ABDF11CALL,0x854668DACB314B81LL}},{{0xBC657E3B6F9B6917LL,18446744073709551607UL,0x9E3D3B0CF5AA05D7LL,0xBC657E3B6F9B6917LL},{0UL,0x854668DACB314B81LL,0xF9531DEFCECB2EC6LL,18446744073709551607UL},{0x854668DACB314B81LL,0UL,0xF9531DEFCECB2EC6LL,0xF9531DEFCECB2EC6LL},{0UL,0UL,0x9E3D3B0CF5AA05D7LL,18446744073709551615UL},{0xBC657E3B6F9B6917LL,0xAD816F93BD5DE1FCLL,0x105807C1ABDF11CALL,18446744073709551607UL}},{{0x105807C1ABDF11CALL,18446744073709551607UL,0x854668DACB314B81LL,0x105807C1ABDF11CALL},{0UL,18446744073709551607UL,0x509B95520F30385DLL,18446744073709551607UL},{18446744073709551607UL,0xAD816F93BD5DE1FCLL,0xF9531DEFCECB2EC6LL,18446744073709551615UL},{0x711DB6084EDC0223LL,0UL,0x854668DACB314B81LL,0xF9531DEFCECB2EC6LL},{0xBC657E3B6F9B6917LL,0UL,0x7C422D5FBA2522ABLL,18446744073709551607UL}}};
    int32_t l_326 = 0x12FE5A6FL;
    int32_t l_364 = 0L;
    uint32_t l_383 = 0x54400910L;
    int16_t l_384 = 0xE8F8L;
    int i, j, k;
    for (g_2 = 0; (g_2 >= 8); g_2 = safe_add_func_int64_t_s_s(g_2, 1))
    { 
        union U1 l_5 = {{0x1F07B4BC662A2B3BLL,0xBEDEDB5CL,0xBFC3938DD44AD374LL,-1L,0x10FECAFEL}};
        return l_5;
    }
    if ((func_6((0xEDCA8FECL > func_11(l_13[0][4][0])), (0L < l_13[1][3][3]), g_26.f4, g_26.f4) | 0xBC94L))
    { 
        int8_t l_332 = (-7L);
        int16_t l_333 = 1L;
        int32_t l_371 = 0x26069733L;
        int32_t l_403 = 0x311D1F85L;
        if (((safe_mod_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(0x2A6592A2L, g_137[0][0][3])), ((safe_mul_func_int8_t_s_s((~(g_323[1]++)), g_223.f0.f2)) & (g_26.f1 & 0x0C25E5F21BAE7E86LL)))) & 8UL))
        { 
            l_326 = g_223.f0.f4;
            return g_223;
        }
        else
        { 
            const int16_t l_327 = 5L;
            l_326 ^= (((((l_327 || ((g_137[0][0][1] = (l_327 < 0xC4L)) != (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((g_65 | l_327) & g_26.f2), 0x86A8BDDCL)), l_332)))) & 0x5D4DD67028839783LL) <= g_94[2][0][0]) ^ 1UL) < l_333);
            g_26.f1 = ((l_364 = ((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((g_223.f0.f1 <= ((g_322 = (safe_rshift_func_int16_t_s_u((safe_div_func_int8_t_s_s((safe_div_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((l_326 = (safe_lshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u((g_26.f0 & (((safe_div_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((safe_mod_func_uint32_t_u_u((l_332 || (safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u((((((5UL ^ l_333) != (-8L)) || g_323[1]) , 18446744073709551607UL) <= g_323[1]), g_94[1][0][1])) <= 65526UL) & 0UL), l_326)), g_65)), l_13[1][4][3]))), 6UL)) <= (-4L)) > l_13[0][4][0]), l_327)), l_327)) < l_332) && g_223.f0.f0)), 1L)) , g_223.f0.f3), g_223.f0.f0))), g_223.f0.f2)) | l_13[0][4][0]), g_154)), 5L)), g_229[2]))) & l_333)), l_13[2][0][1])), l_327)) < l_13[2][4][1])) != 0xD6E3L);
        }
        if ((((l_326 , (safe_mod_func_uint32_t_u_u((g_26 , ((l_371 = (g_223.f0.f2 = (((safe_mod_func_int64_t_s_s(g_154, (safe_rshift_func_int16_t_s_u((l_333 < l_333), 8)))) == g_137[0][1][0]) != g_134))) > l_332)), l_332))) < 0x5EL) | (-1L)))
        { 
            int64_t l_385[3][1][5] = {{{0x93143B8007DCDA6CLL,(-1L),(-1L),0x93143B8007DCDA6CLL,0x800E8F7104FF2353LL}},{{0x93143B8007DCDA6CLL,(-1L),(-1L),0x93143B8007DCDA6CLL,0x800E8F7104FF2353LL}},{{0x93143B8007DCDA6CLL,(-1L),(-1L),0x93143B8007DCDA6CLL,0x800E8F7104FF2353LL}}};
            int i, j, k;
            l_385[2][0][1] = ((((g_94[2][0][0] != (safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s(0xC2L, 4)) <= ((g_223.f0.f0 = ((safe_mod_func_uint32_t_u_u(0xB78213E1L, (safe_sub_func_uint32_t_u_u((+(safe_mul_func_int8_t_s_s((-7L), 0L))), l_383)))) & g_151)) , l_13[0][4][0])), l_326))) || 4UL) & g_163) != l_384);
        }
        else
        { 
            uint64_t l_387 = 18446744073709551615UL;
            int32_t l_401 = (-1L);
            int32_t l_402 = 0xDC7A7DE5L;
            uint16_t l_404 = 1UL;
            l_402 = (~((l_387 & l_364) > (safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((!(g_26 , (l_401 = 0xB4CBL))), 14)), g_26.f0)) , g_94[2][0][0]), l_371)), l_387)), g_65)), 0xDA8DDDDBL))));
            ++l_404;
        }
        g_223.f0.f1 = (safe_sub_func_uint32_t_u_u((0x2E04268F694B0D42LL | (safe_sub_func_int32_t_s_s(l_371, l_13[0][4][0]))), (safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_223.f0.f3, g_223.f0.f2)), l_403))));
    }
    else
    { 
        uint8_t l_429[4][5] = {{0xD9L,5UL,0xD9L,5UL,0xD9L},{250UL,0x56L,0x56L,250UL,250UL},{1UL,5UL,1UL,5UL,1UL},{250UL,250UL,0x56L,0x56L,250UL}};
        int64_t l_430 = 0x26FF939F623326BALL;
        uint32_t l_431 = 0UL;
        union U1 l_436[2][1] = {{{{4L,0x3C4C20A3L,0x6BF2BED9113F768BLL,-8L,0xB5B738D3L}}},{{{4L,0x3C4C20A3L,0x6BF2BED9113F768BLL,-8L,0xB5B738D3L}}}};
        int i, j;
        for (l_326 = 0; (l_326 == (-22)); --l_326)
        { 
            uint16_t l_428 = 65532UL;
            struct S0 l_432[2][5][5] = {{{{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L}},{{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL}},{{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL}},{{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL}},{{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L}}},{{{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL}},{{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{0xCC62D4CC2BFB4D23LL,0x029DA0CBL,0UL,1L,18446744073709551606UL}},{{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL}},{{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L},{3L,0xDF71B75FL,18446744073709551615UL,0x9FL,0x29DAE9C1L},{-1L,0x356C6CD4L,0x1F397B278D9F81DCLL,-7L,0xF734D981L}},{{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0xC47D4B7D2DF11D21LL,0x9CE888E3L,1UL,1L,18446744073709551615UL},{0x13EEEFE5E05E85FDLL,-1L,0xB4CA8E427DB72C39LL,0xE7L,3UL}}}};
            int i, j, k;
            for (g_134 = 25; (g_134 <= 31); g_134 = safe_add_func_uint32_t_u_u(g_134, 4))
            { 
                return g_223;
            }
        }
        g_26.f1 |= g_160[0][0];
    }
    return g_223;
}



static uint16_t  func_6(uint32_t  p_7, int32_t  p_8, int32_t  p_9, uint8_t  p_10)
{ 
    int64_t l_98 = 1L;
    int32_t l_99[5][3][2] = {{{(-9L),7L},{0xA8A9104CL,7L},{(-9L),0xAFC3C346L}},{{0xAFC3C346L,(-9L)},{7L,0xA8A9104CL},{7L,(-9L)}},{{0xAFC3C346L,0xAFC3C346L},{(-9L),7L},{0xA8A9104CL,7L}},{{(-9L),0xAFC3C346L},{0xAFC3C346L,(-9L)},{7L,0xA8A9104CL}},{{7L,(-9L)},{0xAFC3C346L,0xAFC3C346L},{(-9L),7L}}};
    int32_t l_100[5] = {1L,1L,1L,1L,1L};
    uint8_t l_282 = 0x06L;
    int32_t l_285 = 0x8DE327F2L;
    union U1 l_298 = {{0x4712A338AA62EC7BLL,8L,0UL,0L,4UL}};
    int i, j, k;
lbl_226:
    l_99[1][1][0] = l_98;
lbl_122:
    l_99[1][1][0] = (0xC1L & (-6L));
    if ((l_100[0] & g_26.f2))
    { 
        int16_t l_101 = 0x8A46L;
        int32_t l_105 = 0x01D75DE8L;
        int32_t l_157[1];
        int i;
        for (i = 0; i < 1; i++)
            l_157[i] = 0xF3EEACEAL;
        l_99[1][1][0] = (l_105 |= ((l_101 & (((g_104 = p_7) && (l_101 > (((g_26.f2 = (((l_101 < 18446744073709551615UL) | g_26.f0) == 0x38L)) | 0x8640006811DC0D21LL) || 5UL))) >= l_101)) && p_10));
        if (((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((~((0x6A6E12AA013F98BFLL & ((((l_105 = (g_94[4][0][0] ^ ((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(l_105, (safe_mod_func_int32_t_s_s(((!(g_26.f0 = ((safe_lshift_func_int16_t_s_s((-1L), p_9)) && l_105))) != g_26.f1), (-1L))))), 0)) & p_10))) <= 0x64L) && p_9) & 252UL)) ^ g_2)) >= 0UL) > 0x5FL), 0x66L)), l_98)) <= p_10))
        { 
            int16_t l_123 = 0x40E7L;
            int32_t l_138 = 0L;
            if (l_101)
                goto lbl_122;
            if ((l_123 == (l_123 , l_105)))
            { 
                uint8_t l_129 = 2UL;
                int32_t l_133[3][5][4] = {{{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L}},{{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L}},{{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L},{0x30FBAA50L,0x30FBAA50L,0x30FBAA50L,0x30FBAA50L}}};
                struct S0 l_139 = {-8L,0x27A575A0L,0UL,1L,18446744073709551614UL};
                int i, j, k;
                l_129 ^= (safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s(0x4C00339178996BACLL, (g_26.f2 = l_98))), 2))));
                l_138 = ((safe_unary_minus_func_int16_t_s((g_137[0][0][3] = (((l_105 = ((p_7 |= (g_134 = (l_133[1][2][2] = ((safe_add_func_int32_t_s_s(0L, g_2)) ^ l_129)))) , (safe_sub_func_uint64_t_u_u(g_65, 0L)))) , l_133[1][2][2]) , g_65)))) || g_137[0][0][3]);
                l_139 = l_139;
            }
            else
            { 
                struct S0 l_140 = {0xFEAB6E628875917ALL,0L,0x50D1834DD5D329C1LL,0x5DL,0xFDDE0D53L};
                g_26 = (l_140 = g_26);
                l_105 = 0x86D89AF0L;
                return p_9;
            }
        }
        else
        { 
            uint32_t l_148 = 1UL;
            int32_t l_150 = 0xD2F1836AL;
            int32_t l_153 = 1L;
            int32_t l_155 = 0x593A71EFL;
            int32_t l_156 = 0x2E55A95EL;
            int32_t l_158 = 1L;
            int32_t l_159 = 0xAE69F5B7L;
            uint16_t l_197 = 0x941CL;
            l_148 = (l_100[0] = (((safe_mul_func_int16_t_s_s(g_26.f4, (+0UL))) & ((safe_lshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s(0x53L, ((0x78527E74L && g_26.f1) | p_10))) & l_98), g_26.f0)) | g_26.f0)) ^ l_105));
            for (g_26.f4 = 0; (g_26.f4 <= 0); g_26.f4 += 1)
            { 
                int64_t l_149[1];
                int32_t l_152 = 0L;
                int i;
                for (i = 0; i < 1; i++)
                    l_149[i] = 0xCFD441EE8A5D0D5DLL;
                --g_160[0][0];
                g_163++;
            }
            if (((((safe_unary_minus_func_int16_t_s(g_160[0][1])) , (l_153 < (+(0x421DL == ((g_26 , p_10) > g_104))))) , g_137[0][1][1]) | 0x8952L))
            { 
                uint8_t l_175 = 4UL;
                int32_t l_176 = 0x45CE233FL;
                int32_t l_198 = (-1L);
                int32_t l_199 = 0L;
                int8_t l_200[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_200[i] = 0x09L;
                l_176 = ((0xE5C0L & p_10) == (g_160[0][0] & (safe_div_func_uint16_t_u_u(((g_26.f3 = ((safe_div_func_int64_t_s_s(((((g_26.f1 &= ((!(((safe_add_func_int32_t_s_s((0x23E960850B4F93ADLL >= g_94[2][0][0]), l_175)) > 0x6941D114ACB59698LL) , g_137[0][0][3])) < l_158)) ^ 0xE0B664D1L) ^ 0x22A015E9F7B3F395LL) , g_26.f4), g_137[0][0][2])) < 0UL)) || 0x94L), p_10))));
                l_159 &= (p_7 < g_151);
                l_157[0] = (((0xAD94L | (safe_lshift_func_uint8_t_u_s(((0xFC330AEBB82BABF4LL < (g_26.f2 |= (safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((l_199 &= (safe_mod_func_int32_t_s_s(((safe_div_func_int8_t_s_s((l_100[0] ^= (safe_div_func_uint32_t_u_u((l_198 |= ((safe_div_func_uint32_t_u_u((l_99[1][1][0] || (l_156 = (l_197 = (l_176 = (((safe_rshift_func_uint8_t_u_u(p_7, 2)) ^ 0xB63C3F2BL) && g_137[0][0][3]))))), p_10)) & g_137[0][0][3])), g_94[3][0][0]))), g_160[0][2])) , 0L), 0x4737F3D3L))) || 65535UL), g_94[1][0][1])), p_10)), g_137[0][2][0])), l_200[2])))) , 1UL), 4))) & 0xCCL) == p_9);
            }
            else
            { 
                uint32_t l_201 = 18446744073709551615UL;
                l_201 = 0x087B7656L;
                g_2 = (safe_div_func_uint64_t_u_u(((((g_151 , ((safe_lshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((-1L), ((((((safe_rshift_func_uint8_t_u_u(p_7, 7)) != ((((safe_add_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((l_157[0] = (g_222 &= (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u((l_201 , g_94[2][0][0]), l_101)) < 0xDBDFA936F0B847CELL), 11)) <= 0UL), l_156)))), g_137[0][0][3])), 1UL)) , p_10) , p_7) > l_153)) && p_10) >= g_151) && l_99[1][1][0]) | (-3L)))), p_10)) < 1UL), l_101)) && g_137[0][1][1])) , l_155) , g_223) , 0x51CD5DB39EC26253LL), 18446744073709551615UL));
            }
        }
        for (g_104 = 0; (g_104 >= 22); g_104++)
        { 
            uint32_t l_238 = 0xA281D226L;
            int32_t l_268 = (-1L);
            if (g_223.f0.f1)
                goto lbl_226;
            if ((safe_lshift_func_uint8_t_u_s(1UL, 4)))
            { 
                ++g_229[2];
            }
            else
            { 
                uint32_t l_232[3];
                uint32_t l_237 = 0xCFC96928L;
                uint32_t l_255 = 0xFA11A287L;
                int i;
                for (i = 0; i < 3; i++)
                    l_232[i] = 0xF70B3376L;
                l_232[1] = l_99[4][1][1];
                l_99[1][1][1] |= (!((g_26 , (safe_rshift_func_int16_t_s_u(((0xA1L && 0xF5L) , (safe_unary_minus_func_int64_t_s((l_237 || l_232[1])))), p_9))) > l_238));
                g_26.f1 = ((safe_add_func_int64_t_s_s((((l_157[0] ^= 0L) & (safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_222 , ((safe_sub_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((l_255 = p_9), (p_10++))), (safe_mod_func_int32_t_s_s((((g_65 = (l_268 |= (safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(l_100[0], (-1L))), 3UL)), 9)), 0x50ECB852471F1DB3LL)))) , p_9) , l_99[3][2][1]), g_229[2])))), p_8)) , 1L), (-1L))) || g_223.f0.f2), p_8)) != l_238)), 249UL)), p_9))) || l_101), 1L)) , g_223.f0.f3);
            }
        }
    }
    else
    { 
        uint32_t l_283[1][2];
        int32_t l_284 = 0xC850E0C1L;
        struct S0 l_302 = {0x26E57CC7FD1788FDLL,0x152184E3L,0xE2CBAFA0411A2B8DLL,-4L,18446744073709551613UL};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_283[i][j] = 18446744073709551615UL;
        }
        l_285 |= ((safe_unary_minus_func_uint64_t_u(l_100[2])) && (safe_sub_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u((((((l_284 ^= (l_283[0][0] = ((g_26.f0 = (safe_mod_func_uint8_t_u_u((0xF9L < (0x73L >= ((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((l_99[4][1][0] = (safe_rshift_func_uint8_t_u_u(p_8, 4))) == 0L), l_100[0])) , p_8), (-10L))) >= l_282))), p_10))) >= 18446744073709551613UL))) < g_104) && 0x7D74481C7AF72FF0LL) || 1L) , 9UL), p_10)) < p_8), p_10)));
        l_285 ^= ((((safe_div_func_int32_t_s_s(g_160[0][0], ((safe_lshift_func_int16_t_s_u((((safe_mul_func_uint16_t_u_u(((p_10 != (((safe_div_func_int64_t_s_s((l_100[3] && g_26.f0), (-9L))) && g_65) & p_7)) > 0xD68D3CEB0D5D64FBLL), g_154)) | 0x41E1L) == g_137[0][0][3]), 14)) ^ p_7))) < p_10) != g_223.f0.f4) <= 0x839FE8C3L);
        for (g_223.f3.f4 = 0; (g_223.f3.f4 <= 0); g_223.f3.f4 += 1)
        { 
            struct S0 l_300[4] = {{0xCFC9B87DF7D0461CLL,0xFAE3B173L,2UL,0x13L,0UL},{0xCFC9B87DF7D0461CLL,0xFAE3B173L,2UL,0x13L,0UL},{0xCFC9B87DF7D0461CLL,0xFAE3B173L,2UL,0x13L,0UL},{0xCFC9B87DF7D0461CLL,0xFAE3B173L,2UL,0x13L,0UL}};
            int32_t l_314 = 0xBD731839L;
            int i;
            if ((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(g_26.f2, 1L)), p_10)))
            { 
                uint32_t l_299 = 0x2FAC234BL;
                struct S0 l_301 = {0x6611CEDEFB31ECCFLL,0xFDA9B5F7L,1UL,0xF4L,1UL};
                l_299 = ((g_26 , l_298) , 8L);
                if (l_299)
                    continue;
                l_301 = l_300[3];
            }
            else
            { 
                int32_t l_313 = 0x1D33F60CL;
                g_26 = (l_302 , l_298.f0);
                l_284 = (1L == (((safe_add_func_uint8_t_u_u(l_99[1][1][0], (safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((g_229[2] , (((safe_add_func_int32_t_s_s(p_10, p_10)) & g_223.f0.f2) < g_223.f0.f0)), 0x2051L)), g_26.f1)))) ^ 0xE56D9782L) >= l_313));
            }
            for (l_302.f2 = 0; (l_302.f2 <= 1); l_302.f2 += 1)
            { 
                return g_223.f0.f0;
            }
            for (l_298.f0.f3 = 0; (l_298.f0.f3 >= 0); l_298.f0.f3 -= 1)
            { 
                g_2 ^= l_314;
            }
        }
    }
    return p_7;
}



static uint32_t  func_11(int16_t  p_12)
{ 
    const uint32_t l_19 = 0x7BFBC35CL;
    int32_t l_25 = 0x72F33BC6L;
    int8_t l_82 = (-1L);
    uint64_t l_84 = 18446744073709551615UL;
    int32_t l_88 = 0xDFEA10F5L;
    int32_t l_89 = 0L;
    int32_t l_92 = 0L;
    for (p_12 = (-9); (p_12 != 29); p_12++)
    { 
        int32_t l_24 = 9L;
        int32_t l_50 = 0x4211FA8BL;
        const uint32_t l_64[2][3] = {{0xB3E519B9L,0x0FD15061L,0x0FD15061L},{0xB3E519B9L,0x0FD15061L,0x0FD15061L}};
        int i, j;
        if ((safe_sub_func_uint32_t_u_u((+(l_19 > (func_20((l_24 = ((((0x26AECE01L <= l_24) == ((l_25 |= (g_2 & g_2)) || p_12)) , g_2) >= 0xB5CFL)), p_12, p_12) && l_19))), g_26.f1)))
        { 
            int8_t l_49 = 0xC2L;
            int32_t l_51[2];
            int32_t l_63[4][3] = {{0L,0L,0x9207283BL},{0x055D51B5L,0x9207283BL,0x9207283BL},{0x9207283BL,0L,0x7EC325DFL},{0x055D51B5L,0L,0x055D51B5L}};
            union U1 l_78 = {{0xD4C97A6105BDF17FLL,0x41A3ACD9L,0x7196FBAD4E8C8096LL,-1L,1UL}};
            int i, j;
            for (i = 0; i < 2; i++)
                l_51[i] = 1L;
            if (p_12)
                break;
            if (((safe_mul_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((l_19 | ((safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(p_12, (l_24 = l_25))) , (l_24 &= (l_49 = (((((((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((g_26.f0 == p_12) , l_25), 0x43L)), g_26.f4)) == 1UL) && 0xAE0D08F1L) >= l_25) || 0x45L) >= p_12) , p_12)))), p_12)), l_50)), l_50)) & g_26.f0)), p_12)) > l_19), l_51[0])) != 4294967293UL))
            { 
                uint32_t l_62 = 1UL;
                l_24 = (!(+0x3783L));
                l_25 = (l_51[0] | (safe_lshift_func_uint16_t_u_s((((safe_add_func_int32_t_s_s(((((((safe_lshift_func_int8_t_s_s((g_65 |= ((((l_63[2][1] = (safe_add_func_uint32_t_u_u((g_26 , p_12), l_62))) < 0x06L) , p_12) > l_64[0][0])), g_26.f4)) >= 0x14L) && 0xCB79L) && l_62) , g_26.f1) != l_51[0]), g_26.f0)) ^ g_26.f4) < 0x2590C119CD2C718CLL), 4)));
            }
            else
            { 
                uint16_t l_81 = 65535UL;
                int32_t l_83 = 1L;
                uint16_t l_85[4] = {65530UL,65530UL,65530UL,65530UL};
                int i;
                l_83 = ((l_85[3] = ((((~(safe_rshift_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(((-1L) > (((safe_add_func_int16_t_s_s((((((-9L) | ((~(((l_78 , (l_81 = (safe_mul_func_int8_t_s_s(0xEDL, p_12)))) ^ 0L) , p_12)) != 0x135DL)) == g_26.f0) != 0x62L) & 0L), l_82)) & g_26.f0) <= g_26.f4)), 7)) >= g_65), l_83)), p_12)) ^ p_12) <= 0x7EL), g_2))) | l_84) & p_12) ^ l_25)) > (-1L));
            }
        }
        else
        { 
            int32_t l_91 = 0x5723E820L;
            int32_t l_93[2];
            int i;
            for (i = 0; i < 2; i++)
                l_93[i] = 0x199CEA19L;
            for (g_2 = 0; (g_2 <= (-4)); g_2 = safe_sub_func_int16_t_s_s(g_2, 3))
            { 
                int32_t l_90 = 0xC8F7CEBBL;
                g_94[2][0][0]++;
                l_25 = p_12;
            }
            if ((l_93[1] = (safe_unary_minus_func_int8_t_s(0x9DL))))
            { 
                return g_65;
            }
            else
            { 
                return g_26.f1;
            }
        }
        if (p_12)
            break;
    }
    return p_12;
}



static const uint32_t  func_20(int64_t  p_21, uint32_t  p_22, const int8_t  p_23)
{ 
    uint8_t l_29[4];
    int32_t l_30 = 0xA6287676L;
    int32_t l_31[1][5][5] = {{{0xB4ADC7C5L,6L,0x2FFABE4BL,6L,0xB4ADC7C5L},{5L,6L,0x71B4D09DL,0xB4ADC7C5L,0x71B4D09DL},{0x71B4D09DL,0x71B4D09DL,0x2FFABE4BL,0xB4ADC7C5L,(-5L)},{6L,5L,5L,6L,0x71B4D09DL},{6L,0xB4ADC7C5L,0xEA52FA57L,0xEA52FA57L,0xB4ADC7C5L}}};
    struct S0 l_32 = {0x2642A2CA01DC0BF2LL,0x8841F9F8L,0x411BC31B53A2AD41LL,1L,0x85393F1BL};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_29[i] = 255UL;
    l_31[0][0][3] &= (g_2 , (g_26 , (safe_rshift_func_int16_t_s_s((l_29[3] = (p_22 | ((-1L) != p_21))), l_30))));
    l_32 = l_32;
    return l_31[0][0][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_26.f1, "g_26.f1", print_hash_value);
    transparent_crc(g_26.f2, "g_26.f2", print_hash_value);
    transparent_crc(g_26.f3, "g_26.f3", print_hash_value);
    transparent_crc(g_26.f4, "g_26.f4", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_94[i][j][k], "g_94[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_137[i][j][k], "g_137[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_160[i][j], "g_160[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_223.f0.f0, "g_223.f0.f0", print_hash_value);
    transparent_crc(g_223.f0.f1, "g_223.f0.f1", print_hash_value);
    transparent_crc(g_223.f0.f2, "g_223.f0.f2", print_hash_value);
    transparent_crc(g_223.f0.f3, "g_223.f0.f3", print_hash_value);
    transparent_crc(g_223.f0.f4, "g_223.f0.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_229[i], "g_229[i]", print_hash_value);

    }
    transparent_crc(g_322, "g_322", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_323[i], "g_323[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
