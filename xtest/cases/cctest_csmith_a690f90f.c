// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a690f90f.c --- cctest case csmith_a690f90f (csmith seed 2794518799)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2dd11a40 */
/* @exp_ticks 0x1ec3 */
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

// Options:   -s 2794518799 -o /tmp/csmith_gen_gzfh9d2x/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   volatile int8_t * f0;
   int32_t  f1;
};

union U1 {
   volatile int8_t * f0;
   const uint32_t  f1;
   const int8_t * f2;
   const int16_t  f3;
};


static int32_t g_4 = 0x9949DFCFL;
static int32_t * volatile g_3[7][4][4] = {{{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,(void*)0},{&g_4,(void*)0,&g_4,&g_4},{&g_4,&g_4,(void*)0,&g_4}},{{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{(void*)0,&g_4,&g_4,&g_4}},{{(void*)0,(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,(void*)0,(void*)0,&g_4}},{{&g_4,&g_4,&g_4,&g_4},{(void*)0,&g_4,(void*)0,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4},{&g_4,(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,(void*)0,&g_4}},{{&g_4,(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,(void*)0,&g_4},{&g_4,&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4,(void*)0},{&g_4,(void*)0,&g_4,&g_4},{&g_4,(void*)0,&g_4,&g_4}}};
static int64_t g_11 = 0L;
static int16_t g_15 = 0xFA2EL;
static union U0 g_22[2] = {{0},{0}};
static int16_t g_30 = 0xC842L;
static volatile int8_t *g_31 = (void*)0;
static uint32_t g_36 = 0UL;
static int8_t g_39 = 0L;
static int8_t *g_38 = &g_39;
static int32_t *g_56 = &g_4;
static uint8_t g_94 = 0xCDL;
static int8_t g_107[2] = {0xD1L,0xD1L};
static int64_t *g_109 = &g_11;
static uint16_t g_121[5] = {0xB928L,0xB928L,0xB928L,0xB928L,0xB928L};
static uint16_t g_125 = 0x915CL;
static uint16_t * volatile g_124 = &g_125;
static const union U1 g_144 = {0};
static uint8_t g_180 = 0x1CL;
static uint64_t g_216 = 18446744073709551611UL;
static union U1 g_253 = {0};
static const union U0 *g_335 = (void*)0;
static const union U0 ** volatile g_334[5][3][7] = {{{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335},{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335},{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335}},{{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335},{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,(void*)0},{&g_335,&g_335,(void*)0,&g_335,&g_335,&g_335,&g_335}},{{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335},{&g_335,&g_335,&g_335,&g_335,(void*)0,&g_335,(void*)0},{&g_335,&g_335,&g_335,&g_335,(void*)0,&g_335,&g_335}},{{(void*)0,&g_335,(void*)0,&g_335,(void*)0,&g_335,(void*)0},{(void*)0,&g_335,&g_335,&g_335,&g_335,&g_335,(void*)0},{&g_335,(void*)0,&g_335,&g_335,&g_335,&g_335,(void*)0}},{{&g_335,(void*)0,&g_335,(void*)0,&g_335,&g_335,&g_335},{&g_335,(void*)0,(void*)0,&g_335,&g_335,&g_335,&g_335},{&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,(void*)0}}};
static uint32_t g_350 = 1UL;
static const int32_t g_436 = (-1L);
static const int32_t *g_435 = &g_436;
static uint64_t g_448 = 0x4CD5FD00DFE44A10LL;
static int16_t g_504[2][1] = {{1L},{1L}};
static uint16_t g_577[1][2][1] = {{{0UL},{0UL}}};
static uint32_t g_597 = 18446744073709551609UL;
static uint32_t *g_596 = &g_597;
static uint32_t *g_624 = &g_597;
static volatile union U1 g_681[2][5] = {{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}};
static volatile union U1 * volatile g_680 = &g_681[0][0];
static volatile union U1 * volatile * const  volatile g_679 = &g_680;
static const int32_t ** volatile g_708[7] = {&g_435,&g_435,&g_435,&g_435,&g_435,&g_435,&g_435};
static union U0 g_724 = {0};
static int32_t *g_729[4][6][3] = {{{&g_4,&g_4,&g_4},{&g_4,(void*)0,&g_4},{&g_4,(void*)0,&g_4},{(void*)0,&g_4,&g_4},{(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4}},{{&g_4,&g_4,&g_4},{(void*)0,(void*)0,&g_4},{(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4}},{{&g_4,(void*)0,&g_4},{&g_4,(void*)0,&g_4},{(void*)0,&g_4,&g_4},{(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4}},{{(void*)0,(void*)0,&g_4},{(void*)0,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,&g_4,&g_4},{&g_4,(void*)0,&g_4}}};
static int32_t **g_728[6][3][1] = {{{(void*)0},{(void*)0},{&g_729[2][4][2]}},{{(void*)0},{(void*)0},{&g_729[2][4][2]}},{{(void*)0},{(void*)0},{&g_729[2][4][2]}},{{(void*)0},{(void*)0},{&g_729[2][4][2]}},{{(void*)0},{(void*)0},{&g_729[2][4][2]}},{{(void*)0},{(void*)0},{&g_729[2][4][2]}}};
static union U0 *g_747 = (void*)0;
static union U0 **g_746 = &g_747;
static union U0 *** volatile g_745 = &g_746;
static uint8_t *g_836[5][3] = {{&g_180,&g_180,&g_180},{&g_180,&g_180,&g_180},{&g_180,&g_180,&g_180},{&g_180,&g_180,&g_180},{&g_180,&g_180,&g_180}};
static uint8_t **g_835 = &g_836[4][2];
static int32_t g_844 = 0xF7CF26DCL;
static union U1 **g_869[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static uint32_t g_893 = 0UL;
static union U1 g_1016 = {0};
static uint8_t g_1087[6] = {246UL,246UL,246UL,246UL,246UL,246UL};
static int64_t **g_1144 = &g_109;
static int64_t ***g_1143 = &g_1144;
static int64_t **** volatile g_1142 = &g_1143;
static uint32_t * volatile g_1212 = &g_350;
static uint32_t * volatile * const  volatile g_1211[4] = {&g_1212,&g_1212,&g_1212,&g_1212};
static volatile int16_t g_1283 = 0x6D8BL;
static uint8_t g_1326 = 6UL;
static union U1 ***g_1337 = &g_869[1];
static union U1 **** volatile g_1336 = &g_1337;
static uint64_t * const g_1342 = &g_216;
static uint64_t * const *g_1341[5] = {&g_1342,&g_1342,&g_1342,&g_1342,&g_1342};
static int16_t **g_1362 = (void*)0;
static volatile int16_t * volatile *g_1363 = (void*)0;
static int32_t * volatile g_1366 = &g_844;
static volatile int64_t g_1408 = (-1L);
static const uint64_t *g_1419 = &g_448;
static const uint64_t ** const g_1418 = &g_1419;
static const uint64_t ** const *g_1417[2][4][7] = {{{&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418},{&g_1418,&g_1418,(void*)0,(void*)0,&g_1418,&g_1418,(void*)0},{&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418},{&g_1418,(void*)0,(void*)0,&g_1418,&g_1418,(void*)0,&g_1418}},{{&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418},{&g_1418,&g_1418,(void*)0,&g_1418,&g_1418,(void*)0,&g_1418},{&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418,&g_1418},{&g_1418,&g_1418,(void*)0,&g_1418,&g_1418,(void*)0,(void*)0}}};
static const volatile int32_t g_1463 = 0xA19AAE24L;
static int32_t * volatile g_1515 = (void*)0;
static int32_t * volatile g_1516 = &g_4;
static volatile union U0 g_1539[4] = {{0},{0},{0},{0}};
static volatile union U0 *g_1538 = &g_1539[0];
static volatile union U0 ** volatile g_1537 = &g_1538;
static volatile union U0 ** volatile *g_1536[1] = {&g_1537};
static volatile union U0 ** volatile * volatile *g_1535 = &g_1536[0];
static int32_t * const  volatile g_1571 = &g_844;
static const int32_t g_1592 = (-1L);
static int32_t g_1595 = 0x1EBBB602L;
static uint8_t g_1596 = 1UL;
static int32_t * volatile g_1630 = (void*)0;
static int32_t * volatile g_1631 = &g_844;
static volatile uint32_t g_1688 = 18446744073709551608UL;
static int64_t g_1725 = 0xBFD56E996FDF92F6LL;
static volatile uint8_t * volatile ** volatile * volatile *g_1726 = (void*)0;
static int32_t * volatile g_1729[4] = {&g_844,&g_844,&g_844,&g_844};
static int32_t * volatile g_1730 = (void*)0;
static volatile uint16_t g_1741[1][4][7] = {{{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL}}};
static volatile int16_t g_1761 = (-1L);
static uint64_t *g_1815 = &g_448;
static uint64_t **g_1814 = &g_1815;
static uint64_t ***g_1813 = &g_1814;
static volatile uint16_t *g_1855 = &g_1741[0][0][1];
static volatile uint16_t * volatile * volatile g_1854 = &g_1855;
static volatile uint16_t * volatile * volatile *g_1853 = &g_1854;
static volatile uint16_t * volatile * volatile **g_1852 = &g_1853;
static volatile uint16_t * volatile * volatile *** volatile g_1856 = (void*)0;
static int32_t ** volatile g_1860 = &g_729[2][5][0];
static const int8_t g_1891 = 0L;
static const int32_t g_1911 = 0xCF0B2C6AL;
static int16_t *** volatile g_1914[4] = {&g_1362,&g_1362,&g_1362,&g_1362};
static int32_t ** const  volatile g_1950[2][3] = {{(void*)0,(void*)0,(void*)0},{&g_56,&g_56,&g_56}};
static int32_t ** volatile g_1951 = &g_729[0][4][0];
static volatile int16_t g_1956 = 7L;
static uint32_t g_1973 = 1UL;
static volatile int32_t g_1992 = (-1L);
static volatile int64_t g_2009 = (-8L);
static int32_t *g_2015 = (void*)0;
static union U1 *g_2044[6][4][1] = {{{&g_253},{&g_253},{&g_253},{&g_1016}},{{&g_1016},{&g_1016},{&g_1016},{&g_253}},{{&g_253},{&g_253},{&g_1016},{&g_1016}},{{&g_1016},{&g_1016},{&g_253},{&g_253}},{{&g_253},{&g_1016},{&g_1016},{&g_1016}},{{&g_1016},{&g_253},{&g_253},{&g_253}}};
static union U1 ** volatile g_2043 = &g_2044[5][2][0];
static int32_t ** volatile g_2045 = &g_56;
static union U1 g_2068 = {0};
static uint32_t **g_2073[6][2][6] = {{{&g_596,&g_596,&g_596,&g_596,&g_596,&g_624},{(void*)0,&g_596,&g_624,&g_624,&g_624,&g_624}},{{&g_624,&g_624,&g_624,&g_624,&g_624,&g_596},{(void*)0,&g_624,&g_596,&g_596,&g_596,&g_596}},{{&g_596,&g_624,(void*)0,&g_624,&g_596,&g_624},{&g_596,&g_624,(void*)0,&g_596,&g_624,&g_596}},{{&g_596,&g_624,&g_624,&g_624,&g_624,&g_596},{&g_596,&g_596,(void*)0,&g_596,&g_596,&g_624}},{{&g_624,&g_596,(void*)0,&g_596,(void*)0,&g_596},{&g_624,&g_624,&g_596,&g_596,(void*)0,&g_596}},{{&g_596,&g_596,&g_624,&g_624,&g_624,&g_624},{&g_596,&g_596,&g_624,&g_596,(void*)0,&g_624}}};
static uint32_t *** volatile g_2072 = &g_2073[1][0][3];
static volatile uint8_t g_2168 = 0xD7L;
static int32_t ** volatile g_2277 = &g_2015;
static int32_t ** volatile g_2339 = (void*)0;
static int32_t ** volatile g_2340 = &g_2015;
static union U1 g_2394[5][5][1] = {{{{0}},{{0}},{{0}},{{0}},{{0}}},{{{0}},{{0}},{{0}},{{0}},{{0}}},{{{0}},{{0}},{{0}},{{0}},{{0}}},{{{0}},{{0}},{{0}},{{0}},{{0}}},{{{0}},{{0}},{{0}},{{0}},{{0}}}};
static const uint32_t g_2429 = 6UL;
static union U1 ****g_2482 = &g_1337;
static int16_t g_2522 = 0x2E8EL;
static int8_t ** const *g_2529 = (void*)0;
static volatile int8_t **g_2533[7] = {&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31};
static volatile int8_t *** const  volatile g_2532 = &g_2533[4];
static int64_t g_2573 = 0L;
static volatile uint64_t g_2617[5][1] = {{5UL},{5UL},{5UL},{5UL},{5UL}};
static volatile uint64_t *g_2616[6][6][3] = {{{&g_2617[2][0],&g_2617[3][0],&g_2617[2][0]},{&g_2617[3][0],(void*)0,&g_2617[2][0]},{(void*)0,&g_2617[3][0],(void*)0},{&g_2617[0][0],&g_2617[2][0],&g_2617[2][0]},{&g_2617[2][0],&g_2617[3][0],&g_2617[3][0]},{&g_2617[1][0],(void*)0,&g_2617[0][0]}},{{&g_2617[4][0],&g_2617[3][0],(void*)0},{&g_2617[1][0],&g_2617[3][0],&g_2617[3][0]},{&g_2617[2][0],&g_2617[3][0],&g_2617[2][0]},{&g_2617[0][0],(void*)0,&g_2617[3][0]},{(void*)0,&g_2617[4][0],(void*)0},{&g_2617[3][0],&g_2617[2][0],&g_2617[0][0]}},{{&g_2617[2][0],&g_2617[4][0],&g_2617[3][0]},{(void*)0,(void*)0,&g_2617[2][0]},{&g_2617[4][0],&g_2617[3][0],(void*)0},{(void*)0,&g_2617[3][0],&g_2617[2][0]},{&g_2617[2][0],&g_2617[3][0],&g_2617[2][0]},{&g_2617[3][0],(void*)0,&g_2617[2][0]}},{{(void*)0,&g_2617[3][0],(void*)0},{&g_2617[0][0],&g_2617[2][0],&g_2617[2][0]},{&g_2617[2][0],&g_2617[3][0],&g_2617[3][0]},{&g_2617[1][0],(void*)0,&g_2617[0][0]},{&g_2617[4][0],&g_2617[3][0],(void*)0},{&g_2617[1][0],&g_2617[3][0],&g_2617[3][0]}},{{&g_2617[2][0],&g_2617[3][0],&g_2617[2][0]},{&g_2617[0][0],(void*)0,&g_2617[3][0]},{(void*)0,&g_2617[4][0],(void*)0},{&g_2617[3][0],&g_2617[2][0],&g_2617[0][0]},{&g_2617[2][0],&g_2617[4][0],&g_2617[3][0]},{(void*)0,(void*)0,&g_2617[2][0]}},{{&g_2617[4][0],&g_2617[3][0],(void*)0},{(void*)0,&g_2617[3][0],&g_2617[2][0]},{&g_2617[2][0],&g_2617[3][0],&g_2617[2][0]},{&g_2617[3][0],(void*)0,&g_2617[2][0]},{(void*)0,&g_2617[3][0],(void*)0},{&g_2617[0][0],&g_2617[2][0],&g_2617[2][0]}}};
static volatile uint64_t * volatile * volatile g_2615 = &g_2616[0][5][2];
static volatile uint64_t * volatile * volatile *g_2614 = &g_2615;
static volatile uint64_t * volatile * volatile ** volatile g_2613[6][5] = {{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614},{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614},{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614},{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614},{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614},{&g_2614,&g_2614,&g_2614,&g_2614,&g_2614}};
static volatile uint64_t * volatile * volatile ** volatile *g_2612 = &g_2613[4][2];
static volatile uint8_t g_2666 = 0xB0L;
static uint16_t *g_2671 = &g_577[0][1][0];
static uint16_t **g_2670 = &g_2671;
static uint16_t ***g_2669 = &g_2670;
static int64_t g_2757[3] = {0x7133053D2609B816LL,0x7133053D2609B816LL,0x7133053D2609B816LL};
static uint64_t ****g_2784 = &g_1813;
static int32_t ** const  volatile g_2811 = &g_729[0][4][0];
static int16_t g_2838 = (-5L);
static volatile int8_t ***g_2847 = &g_2533[1];
static volatile int8_t ****g_2846 = &g_2847;
static volatile int8_t ***** const g_2845 = &g_2846;
static int32_t g_2862 = 0xB097343EL;
static uint64_t g_2909 = 18446744073709551615UL;
static uint32_t *g_2917 = &g_350;
static union U0 ***g_2945 = &g_746;
static union U1 g_2991[2] = {{0},{0}};
static int32_t ** volatile g_3000 = &g_56;
static int32_t ** volatile g_3022 = &g_56;
static uint32_t g_3090 = 6UL;
static volatile int32_t g_3149[5][5] = {{(-9L),0x50EC48CCL,(-1L),(-1L),0x50EC48CCL},{0L,(-5L),0xD8BCF5F5L,0xD8BCF5F5L,(-5L)},{(-9L),0x50EC48CCL,(-1L),(-1L),0x50EC48CCL},{0L,(-5L),0xD8BCF5F5L,0xD8BCF5F5L,(-5L)},{(-9L),0x50EC48CCL,(-1L),(-1L),0x50EC48CCL}};
static int32_t ** volatile g_3173 = &g_729[1][0][1];
static union U1 g_3242 = {0};
static union U1 g_3314 = {0};
static uint32_t g_3319 = 0x1912E8D6L;
static uint32_t **g_3403 = &g_2917;
static uint32_t **g_3404 = &g_2917;



static uint8_t  func_1(void);
static int32_t * func_16(int32_t  p_17, union U0  p_18, int8_t * p_19, int32_t  p_20);
static int16_t  func_40(int32_t * p_41, int16_t  p_42, int8_t  p_43, int16_t  p_44);
static uint32_t  func_45(int8_t * const  p_46);
static uint32_t  func_49(int16_t * p_50, int32_t * p_51, union U1  p_52);
static union U1  func_57(int64_t * p_58);
static int64_t * func_59(const int32_t * p_60, int16_t  p_61, union U0  p_62, int32_t * p_63);
static int32_t * func_64(int32_t * p_65, int16_t * p_66, int8_t  p_67, uint32_t * p_68, int32_t  p_69);




static uint8_t  func_1(void)
{ 
    int32_t l_2 = 0xC8A6B950L;
    int32_t *l_5 = &g_4;
    int64_t *l_10 = &g_11;
    int32_t *l_12 = (void*)0;
    int32_t *l_13[7][6][6] = {{{&g_4,&g_4,&l_2,&g_4,&l_2,&g_4},{&g_4,&l_2,&l_2,&g_4,&l_2,&g_4},{&l_2,&g_4,&l_2,&l_2,&g_4,&g_4},{&l_2,&l_2,&l_2,&g_4,&l_2,&l_2},{&l_2,&g_4,&g_4,&l_2,&l_2,&g_4},{&l_2,&g_4,&l_2,&g_4,&l_2,&g_4}},{{&l_2,&l_2,&g_4,&g_4,&l_2,&l_2},{&l_2,(void*)0,&l_2,&l_2,&g_4,&l_2},{&l_2,&g_4,&l_2,&g_4,&l_2,&l_2},{&l_2,&g_4,&g_4,&g_4,(void*)0,&g_4},{&g_4,&g_4,(void*)0,&g_4,&g_4,&g_4},{&l_2,&l_2,&l_2,&g_4,&l_2,&g_4}},{{&l_2,&l_2,&g_4,&l_2,&l_2,(void*)0},{&l_2,&l_2,&l_2,&g_4,&g_4,&l_2},{&l_2,&g_4,&l_2,&l_2,(void*)0,&l_2},{&g_4,&g_4,&l_2,&g_4,&l_2,(void*)0},{(void*)0,&g_4,&g_4,&l_2,&g_4,&g_4},{(void*)0,(void*)0,&l_2,&g_4,&l_2,&g_4}},{{&g_4,&l_2,(void*)0,&l_2,&l_2,&g_4},{&l_2,&l_2,&g_4,&g_4,&l_2,&l_2},{&l_2,(void*)0,&l_2,&l_2,&g_4,&l_2},{&l_2,&g_4,&l_2,&g_4,&l_2,&l_2},{&l_2,&g_4,&g_4,&g_4,(void*)0,&g_4},{&g_4,&g_4,(void*)0,&g_4,&g_4,&g_4}},{{&l_2,&l_2,&l_2,&g_4,&l_2,&g_4},{&l_2,&l_2,&g_4,&l_2,&l_2,(void*)0},{&l_2,&l_2,&l_2,&g_4,&g_4,&l_2},{&l_2,&g_4,&l_2,&l_2,(void*)0,&l_2},{&g_4,&g_4,&l_2,&g_4,&l_2,(void*)0},{(void*)0,&g_4,&g_4,&l_2,&g_4,&g_4}},{{(void*)0,(void*)0,&l_2,&g_4,&l_2,&g_4},{&g_4,&l_2,(void*)0,&l_2,&l_2,&g_4},{&l_2,&l_2,&g_4,&g_4,&l_2,&l_2},{&l_2,(void*)0,&l_2,&l_2,&g_4,&l_2},{&l_2,&g_4,&l_2,&g_4,&l_2,&l_2},{&l_2,&g_4,&g_4,&g_4,(void*)0,&g_4}},{{&g_4,&g_4,(void*)0,&g_4,&g_4,&g_4},{&l_2,&l_2,&l_2,(void*)0,&l_2,&g_4},{&l_2,&g_4,&l_2,&g_4,&l_2,&g_4},{&g_4,&g_4,&g_4,&g_4,&l_2,&l_2},{&g_4,&g_4,(void*)0,&g_4,&g_4,&l_2},{&g_4,(void*)0,&g_4,&l_2,&g_4,&g_4}}};
    uint16_t l_14 = 1UL;
    int8_t l_21[4] = {5L,5L,5L,5L};
    int16_t *l_29 = &g_30;
    int32_t l_32 = (-6L);
    int64_t l_33 = 0xB4F7BC72EA128966LL;
    uint32_t l_34 = 1UL;
    uint32_t *l_35 = &g_36;
    uint16_t l_37 = 65534UL;
    int64_t l_3411 = 0x8BE6F9259A0CD0B0LL;
    int i, j, k;
    (*l_5) ^= l_2;
    g_15 &= (l_14 ^= (((safe_mul_func_uint16_t_u_u(g_4, (safe_div_func_uint64_t_u_u(((0x457D6700L | (*l_5)) < ((*l_5) ^ ((*l_10) ^= 1L))), g_4)))) , (((*l_5) , g_11) < (*l_5))) && 18446744073709551615UL));
    l_5 = func_16(l_21[3], g_22[1], (((safe_rshift_func_int16_t_s_u(((((*l_35) = (g_15 < (safe_div_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((((*l_29) = g_4) | ((g_31 == &l_21[3]) , g_15)), l_32)) < l_33), l_34)))) , g_22[1]) , g_15), 3)) , l_37) , g_38), g_15);
    l_3411 = 0x05A65B7DL;
    return (**g_835);
}



static int32_t * func_16(int32_t  p_17, union U0  p_18, int8_t * p_19, int32_t  p_20)
{ 
    int16_t *l_53[1][4][1] = {{{&g_15},{(void*)0},{&g_15},{(void*)0}}};
    int32_t *l_55 = &g_4;
    int32_t **l_54 = &l_55;
    uint32_t *l_76 = &g_36;
    int32_t l_77 = (-1L);
    const int32_t l_2069 = (-1L);
    int32_t l_3409[6][4][2];
    int32_t *l_3410 = &l_3409[0][3][1];
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_3409[i][j][k] = 0xDF0BDEDCL;
        }
    }
    l_3409[0][3][1] |= (func_40(((func_45(((((safe_add_func_uint32_t_u_u(g_36, func_49(l_53[0][2][0], (g_56 = ((*l_54) = (void*)0)), func_57(func_59(func_64(&p_17, l_53[0][2][0], (g_15 , (safe_rshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_u((0x1550L > p_20), g_39)) , p_20), p_17)) & p_20), p_20))), l_76, l_77), p_20, g_724, &l_77))))) <= l_2069) , (*g_124)) , p_19)) < p_20) , &p_17), p_20, l_2069, g_1911) & l_2069);
    (*l_3410) = 0xE9F83FCEL;
    return (*g_3000);
}



static int16_t  func_40(int32_t * p_41, int16_t  p_42, int8_t  p_43, int16_t  p_44)
{ 
    uint32_t ***l_2071 = (void*)0;
    union U1 l_2074 = {0};
    uint16_t *l_2075 = &g_125;
    int32_t l_2083 = 0x50AAF3A4L;
    int64_t *l_2115 = &g_1725;
    uint8_t l_2122 = 0xEFL;
    uint8_t ****l_2129 = (void*)0;
    uint32_t l_2160 = 18446744073709551608UL;
    int32_t *l_2161[3];
    int32_t *l_2167 = &l_2083;
    uint8_t l_2202 = 0xC1L;
    int8_t l_2211 = (-6L);
    int32_t l_2212 = 5L;
    union U0 l_2216[6][6][4] = {{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}},{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}},{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}},{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}},{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}},{{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}},{{0},{0},{0},{0}}}};
    uint16_t **l_2231 = &l_2075;
    uint16_t ***l_2230 = &l_2231;
    uint16_t ****l_2237 = &l_2230;
    int32_t l_2252 = 0x1E5BAC90L;
    int64_t ****l_2271 = &g_1143;
    union U1 *l_2393 = &g_2394[0][3][0];
    union U0 ***l_2468[5] = {&g_746,&g_746,&g_746,&g_746,&g_746};
    union U0 ****l_2467 = &l_2468[3];
    union U0 *****l_2466 = &l_2467;
    uint32_t l_2473 = 9UL;
    union U1 ****l_2483[3][5];
    union U0 l_2507 = {0};
    int8_t **l_2543 = &g_38;
    int8_t ***l_2542 = &l_2543;
    int8_t ****l_2541 = &l_2542;
    uint8_t ** const *l_2577 = &g_835;
    uint32_t *l_2630 = &g_350;
    uint32_t **l_2629[6][7][1] = {{{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630}},{{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630}},{{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{(void*)0}},{{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630}},{{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630},{&l_2630}},{{&l_2630},{&l_2630},{(void*)0},{&l_2630},{&l_2630},{&l_2630},{&l_2630}}};
    uint32_t **l_2631 = &l_2630;
    uint8_t l_2644 = 0x00L;
    uint32_t l_2746 = 0UL;
    uint8_t l_2760 = 1UL;
    uint32_t l_2837 = 4294967292UL;
    uint64_t *****l_2844 = &g_2784;
    uint32_t l_2924 = 0x4A2C1C03L;
    int64_t l_2970 = (-1L);
    int32_t l_2999 = 0xFC9B1E17L;
    union U1 * const *l_3035 = &g_2044[2][3][0];
    union U1 * const **l_3034[2];
    union U1 * const ***l_3033 = &l_3034[1];
    int64_t **** volatile *l_3045 = (void*)0;
    int32_t l_3067 = 0x9AB4BFA7L;
    int32_t *l_3102 = &l_3067;
    int32_t **l_3101 = &l_3102;
    int16_t ***l_3104[6][5] = {{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362},{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362},{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362},{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362},{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362},{&g_1362,&g_1362,&g_1362,&g_1362,&g_1362}};
    uint32_t l_3232 = 4294967295UL;
    uint32_t l_3249 = 0x997D41F0L;
    uint64_t l_3278 = 1UL;
    uint32_t l_3315[4] = {0xE6B6C15FL,0xE6B6C15FL,0xE6B6C15FL,0xE6B6C15FL};
    uint32_t l_3336 = 0x098B3BA9L;
    uint8_t l_3386 = 1UL;
    union U0 *****l_3407[3][3] = {{&l_2467,&l_2467,&l_2467},{&l_2467,&l_2467,&l_2467},{&l_2467,&l_2467,&l_2467}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2161[i] = &g_844;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
            l_2483[i][j] = &g_1337;
    }
    for (i = 0; i < 2; i++)
        l_3034[i] = &l_3035;
    (*g_2072) = &g_596;
    return p_44;
}



static uint32_t  func_45(int8_t * const  p_46)
{ 
    int8_t l_2070 = (-1L);
    return l_2070;
}



static uint32_t  func_49(int16_t * p_50, int32_t * p_51, union U1  p_52)
{ 
    uint16_t l_1196 = 0x4898L;
    int16_t *l_1199 = &g_504[1][0];
    const union U0 **l_1203 = &g_335;
    const union U0 ** const *l_1202 = &l_1203;
    int32_t l_1204 = (-1L);
    int64_t *l_1213 = &g_11;
    uint32_t *l_1215 = &g_893;
    uint32_t **l_1214 = &l_1215;
    int32_t l_1216 = 0xAA666205L;
    int32_t l_1217[4][6] = {{0x2468295AL,0x5BAA899AL,0x2468295AL,0x2468295AL,0x5BAA899AL,0x2468295AL},{0x2468295AL,0x5BAA899AL,0x2468295AL,0x2468295AL,0x5BAA899AL,0x2468295AL},{0x2468295AL,0x5BAA899AL,0x2468295AL,0x2468295AL,0x5BAA899AL,0x2468295AL},{0x2468295AL,0x5BAA899AL,0x2468295AL,0x2468295AL,0x5BAA899AL,0x2468295AL}};
    int32_t *l_1241 = (void*)0;
    uint16_t l_1242 = 65534UL;
    int32_t *l_1379 = (void*)0;
    uint32_t l_1409 = 0x17298254L;
    uint64_t ***l_1416 = (void*)0;
    int8_t l_1428 = 0xBAL;
    uint64_t * const **l_1440 = &g_1341[0];
    uint32_t l_1442 = 0x8240DDFBL;
    uint32_t l_1483 = 0x981A99EBL;
    uint32_t l_1506 = 4UL;
    int8_t *l_1522 = &g_39;
    uint16_t l_1532 = 2UL;
    uint16_t *l_1534[1];
    uint16_t **l_1533 = &l_1534[0];
    uint32_t l_1540 = 18446744073709551615UL;
    int16_t l_1541 = 0L;
    union U1 *l_1542[3];
    int8_t l_1545[5][6][7] = {{{1L,(-1L),1L,0x8FL,0xD6L,0x8FL,1L},{0xD4L,0xA1L,9L,0xD4L,0xD4L,9L,0xA1L},{0x9EL,0x8FL,0x7EL,(-1L),0x7EL,0x8FL,0x9EL},{0x6BL,0xD4L,0x9AL,0x9AL,0xD4L,0x6BL,0x9AL},{0xD6L,(-1L),7L,(-1L),0xD6L,0x10L,0xD6L},{0xD4L,0x9AL,0x9AL,0xD4L,0x6BL,0x9AL,0xA1L}},{{0x7EL,(-1L),0x7EL,0x8FL,0x9EL,0x8FL,0x7EL},{0xD4L,0xD4L,9L,0xA1L,0xD4L,0xF3L,0xA1L},{0xD6L,0x8FL,1L,(-1L),1L,0x8FL,0xD6L},{0x6BL,0xA1L,0x9AL,0x6BL,0xD4L,0x9AL,0x9AL},{0x9EL,(-1L),(-1L),(-1L),0x9EL,0x10L,0x9EL},{0xD4L,0x6BL,0x9AL,0xA1L,0x6BL,0x6BL,0xA1L}},{{1L,(-1L),1L,0x8FL,1L,0x10L,7L},{0x6BL,0x9AL,0xA1L,0x6BL,0x6BL,0xA1L,0x9AL},{0x7EL,0x10L,(-1L),0x8FL,(-1L),0x10L,0x7EL},{0xF3L,0x6BL,9L,9L,0x6BL,0xF3L,9L},{1L,0x8FL,0xD6L,0x8FL,1L,(-1L),1L},{0x6BL,9L,9L,0x6BL,0xF3L,9L,0x9AL}},{{(-1L),0x8FL,(-1L),0x10L,0x7EL,0x10L,(-1L)},{0x6BL,0x6BL,0xA1L,0x9AL,0x6BL,0xD4L,0x9AL},{1L,0x10L,7L,0x8FL,7L,0x10L,1L},{0xF3L,0x9AL,9L,0xF3L,0x6BL,9L,9L},{0x7EL,0x8FL,0x9EL,0x8FL,0x7EL,(-1L),0x7EL},{0x6BL,0xF3L,9L,0x9AL,0xF3L,0xF3L,0x9AL}},{{7L,0x8FL,7L,0x10L,1L,0x10L,7L},{0x6BL,0x9AL,0xA1L,0x6BL,0x6BL,0xA1L,0x9AL},{0x7EL,0x10L,(-1L),0x8FL,(-1L),0x10L,0x7EL},{0xF3L,0x6BL,9L,9L,0x6BL,0xF3L,9L},{1L,0x8FL,0xD6L,0x8FL,1L,(-1L),1L},{0x6BL,9L,9L,0x6BL,0xF3L,9L,0x9AL}}};
    int8_t ***l_1575 = (void*)0;
    const int64_t l_1679 = 0x33C227808D78B7FBLL;
    int16_t l_1680[2][3];
    int32_t l_1739 = 0x42130E25L;
    int32_t *l_1746 = &l_1204;
    uint32_t *l_1757[5][2][5] = {{{&l_1442,&l_1506,&l_1483,&l_1506,(void*)0},{&l_1483,&l_1506,&l_1442,&l_1442,&l_1506}},{{&l_1483,(void*)0,&l_1442,&l_1506,(void*)0},{(void*)0,&l_1442,&l_1442,&l_1442,&l_1442}},{{(void*)0,(void*)0,&l_1442,&l_1483,&l_1442},{(void*)0,&l_1442,&l_1483,&l_1483,&l_1483}},{{&l_1483,&l_1483,&l_1483,&l_1442,&l_1506},{&l_1483,&l_1442,(void*)0,&l_1506,&l_1506}},{{&l_1442,(void*)0,(void*)0,&l_1442,&l_1483},{&l_1442,&l_1442,(void*)0,&l_1506,&l_1442}}};
    int16_t l_1798[6] = {0xF267L,0xF267L,0xF267L,0xF267L,0xF267L,0xF267L};
    uint32_t l_1825 = 4294967294UL;
    uint16_t l_1844[7][3];
    int64_t l_1880 = 0x9E07DE6404E849CALL;
    const int32_t *l_1933 = &l_1739;
    const int32_t **l_1932 = &l_1933;
    int32_t l_1948 = 0xFC2DF87CL;
    int32_t l_1955 = 0xE3D27F19L;
    uint8_t l_1991[1][2][1];
    int32_t l_2005 = 0L;
    uint32_t l_2020 = 0xF0545404L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1534[i] = &l_1242;
    for (i = 0; i < 3; i++)
        l_1542[i] = &g_1016;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_1680[i][j] = (-1L);
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
            l_1844[i][j] = 0xDF10L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_1991[i][j][k] = 0UL;
        }
    }
    if ((((safe_unary_minus_func_uint64_t_u((l_1216 &= (l_1196 != ((safe_sub_func_int16_t_s_s(((*l_1199) = l_1196), (p_52 , ((safe_lshift_func_uint8_t_u_u((((((l_1204 ^= (l_1202 == (void*)0)) && (safe_mod_func_uint16_t_u_u(((*g_124) = (safe_mul_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((g_1211[1] == (((*l_1213) = 0x0993049B21F433A2LL) , l_1214)) || l_1204), (**g_835))) | l_1204) , 0x3AB7L), 0UL))), g_577[0][1][0]))) , l_1204) | l_1196) && l_1204), l_1196)) <= g_1087[1])))) , l_1204))))) && 0x08F00E9DL) > 0x7F96L))
    { 
        int16_t l_1225 = 0xA554L;
        int32_t *l_1226 = &l_1204;
        uint32_t *l_1227 = &g_36;
        int32_t **l_1228 = &g_56;
        int32_t l_1233 = 0xD8B6A92FL;
        int32_t *l_1237 = &g_4;
        int16_t **l_1240 = &l_1199;
        uint64_t *l_1243 = &g_216;
        int32_t l_1289 = 9L;
        int32_t l_1290 = 0x28EAD823L;
        int32_t l_1291[5][3][5] = {{{0x4A4D8673L,0xF7C90827L,0xE6EE591DL,0L,0L},{1L,0x21349A60L,0x7ED99F29L,0x21349A60L,1L},{0x3E37B38FL,(-1L),6L,0L,1L}},{{(-2L),0x50571691L,(-4L),0x7ED99F29L,1L},{(-1L),0x3D60B1A0L,1L,1L,1L},{0x7ED99F29L,0x7ED99F29L,(-1L),(-4L),0x45303478L}},{{1L,(-5L),6L,0xD19DF62AL,0x178AE66DL},{(-1L),0x21349A60L,1L,3L,0xBE3CD6D3L},{0L,(-5L),(-5L),0L,(-1L)}},{{0x50571691L,0x7ED99F29L,0L,0x45303478L,1L},{6L,0x3D60B1A0L,0xE6EE591DL,(-1L),(-5L)},{0x21349A60L,0x50571691L,0x45303478L,0x45303478L,0x50571691L}},{{0x178AE66DL,1L,0xF7C90827L,0L,0x4AF14E7EL},{1L,0xBE3CD6D3L,0x7ED99F29L,3L,0L},{1L,0x4A4D8673L,0x3E37B38FL,0xD19DF62AL,0xD19DF62AL}}};
        uint32_t l_1297[2][4][7] = {{{0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL,0xF31DE536L},{0UL,0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL},{0xF31DE536L,0xF31DE536L,0xBCDF4772L,0xF31DE536L,0xF31DE536L,0xBCDF4772L,0xF31DE536L},{0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL,0xF31DE536L}},{{0UL,0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL},{0xF31DE536L,0xF31DE536L,0xBCDF4772L,0xF31DE536L,0xF31DE536L,0xBCDF4772L,0xF31DE536L},{0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL,0xF31DE536L},{0UL,0xF31DE536L,0UL,0UL,0xF31DE536L,0UL,0UL}}};
        int64_t l_1316 = 0xAC9AFBEEF7AED22FLL;
        uint8_t ***l_1370[4];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1370[i] = &g_835;
        (*l_1228) = p_51;
        for (l_1196 = 10; (l_1196 < 13); ++l_1196)
        { 
            (*l_1226) = (0xF874E1D0478D832ALL > (((*l_1213) &= (safe_lshift_func_uint16_t_u_s(l_1216, 1))) & 1L));
        }
        if (g_180)
            goto lbl_1234;
lbl_1234:
        l_1233 |= (*l_1226);
        if ((((0xE1L | (safe_mul_func_int16_t_s_s((&l_1217[2][5] == ((*l_1228) = p_51)), 0L))) , l_1243) == l_1213))
        { 
            uint32_t l_1248 = 18446744073709551607UL;
            union U0 l_1257 = {0};
            int32_t l_1263 = (-10L);
            uint16_t *l_1264 = &l_1242;
            int16_t l_1277[4][4][6] = {{{1L,0xFD1DL,(-1L),(-8L),(-8L),(-1L)},{1L,1L,(-8L),(-1L),(-1L),(-1L)},{0xFD1DL,1L,0xFD1DL,(-1L),(-8L),(-8L)},{0xEE7CL,0xFD1DL,0xFD1DL,0xEE7CL,1L,(-1L)}},{{(-1L),0xEE7CL,(-8L),0xEE7CL,(-1L),(-1L)},{0xEE7CL,(-1L),(-1L),(-1L),(-1L),0xEE7CL},{0xFD1DL,0xEE7CL,1L,(-1L),1L,0xEE7CL},{1L,0xFD1DL,(-1L),(-8L),(-8L),(-1L)}},{{1L,1L,(-8L),(-1L),(-1L),(-1L)},{0xFD1DL,1L,0xFD1DL,(-1L),(-8L),(-8L)},{0xEE7CL,0xFD1DL,0xFD1DL,0xEE7CL,1L,(-1L)},{(-1L),0xEE7CL,(-8L),0xEE7CL,(-1L),(-1L)}},{{0xFD1DL,(-1L),(-8L),(-8L),(-1L),0xFD1DL},{(-1L),0xFD1DL,(-1L),(-1L),(-1L),0xFD1DL},{(-1L),(-1L),(-8L),1L,1L,(-8L)},{(-1L),(-1L),1L,(-1L),0xEE7CL,(-1L)}}};
            int32_t l_1293 = (-4L);
            int32_t l_1294[4][2][5] = {{{0x0E4D5850L,0x0E4D5850L,(-1L),0x1F18CF9FL,0xD21FE826L},{0xFF9A7166L,0x2829F4A3L,(-1L),(-1L),0x3F0C6D9FL}},{{0x9BF9C076L,(-1L),0x860E70B9L,(-1L),0x9BF9C076L},{0x1F18CF9FL,0x2829F4A3L,0xD21FE826L,0x9BF9C076L,0x0E4D5850L}},{{0x1F18CF9FL,0x0E4D5850L,0x3F0C6D9FL,0L,0L},{0x9BF9C076L,0xD4EC25D5L,0x9BF9C076L,0x2829F4A3L,0x0E4D5850L}},{{0xFF9A7166L,0L,0x0E4D5850L,0x2829F4A3L,0x9BF9C076L},{0x0E4D5850L,0x3F0C6D9FL,0L,0L,0x3F0C6D9FL}}};
            int64_t l_1296 = 0x65B7217234068F91LL;
            union U1 l_1344 = {0};
            uint8_t ***l_1378[6];
            int32_t *l_1380 = &l_1289;
            uint32_t l_1392 = 0xDFA91D9DL;
            uint8_t l_1412 = 0x83L;
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_1378[i] = &g_835;
            l_1263 = ((safe_unary_minus_func_int64_t_s((((*l_1243) = ((g_893 ^ ((safe_rshift_func_uint8_t_u_u((~l_1248), (((**g_835) , ((safe_mul_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(0x9CL, (l_1257 , (safe_lshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((((*g_624) &= (+0x47CE4FF4L)) , &g_577[0][0][0]) == (void*)0), (*g_124))), g_121[0]))))), l_1263)), g_4)) & l_1248), g_121[4])) , 0xA7C1179AL)) | g_39))) | 3UL)) && 0xB51AL)) && l_1263))) >= g_504[1][0]);
            l_1263 = ((l_1248 & (**g_835)) <= (((((*l_1264)--) , (!(safe_div_func_uint8_t_u_u(((((*l_1243) = (safe_mod_func_uint64_t_u_u((((~0x7F53L) , (safe_mod_func_uint64_t_u_u(((((0xCF037B9550857F28LL && (safe_mul_func_int8_t_s_s(l_1196, (l_1263 == (l_1248 , (**g_835)))))) < l_1263) >= (*g_124)) < (*l_1237)), l_1277[3][1][1]))) || (*l_1226)), g_125))) ^ (-1L)) | (*l_1226)), 0x5AL)))) ^ l_1217[2][2]) <= 0x8747L));
            for (g_39 = 0; (g_39 <= 0); g_39 += 1)
            { 
                uint16_t l_1282 = 0UL;
                int32_t l_1292[2][7][7];
                int32_t l_1295 = 0xF78DBCDFL;
                const uint8_t *l_1330 = &g_1087[3];
                const uint8_t **l_1329 = &l_1330;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 7; j++)
                    {
                        for (k = 0; k < 7; k++)
                            l_1292[i][j][k] = 2L;
                    }
                }
                (*l_1226) ^= (0xC964E566L > 0xF39B7972L);
                if ((((safe_mul_func_uint8_t_u_u(0x71L, (safe_mod_func_uint64_t_u_u(l_1282, 18446744073709551615UL)))) == g_1283) , (-10L)))
                { 
                    int32_t *l_1284 = &l_1204;
                    int32_t *l_1285 = &g_844;
                    int32_t *l_1286 = &l_1217[2][1];
                    int32_t *l_1287 = &l_1216;
                    int32_t *l_1288[5] = {&l_1217[0][1],&l_1217[0][1],&l_1217[0][1],&l_1217[0][1],&l_1217[0][1]};
                    int i;
                    (*l_1226) = l_1217[1][1];
                    (*l_1228) = (*l_1228);
                    (*l_1237) = (((void*)0 != (*l_1228)) | 0x1895CE55L);
                    l_1297[1][1][0]++;
                }
                else
                { 
                    uint32_t l_1300 = 0xF3A7FB63L;
                    l_1300++;
                }
                (*l_1237) |= (safe_div_func_uint16_t_u_u((g_56 != ((safe_unary_minus_func_uint32_t_u(l_1293)) , p_51)), (l_1295 , (*g_124))));
                for (g_125 = 0; (g_125 <= 0); g_125 += 1)
                { 
                    union U0 *l_1306[5] = {&g_22[1],&g_22[1],&g_22[1],&g_22[1],&g_22[1]};
                    int32_t l_1315[4][1];
                    int32_t *l_1317 = &l_1263;
                    int32_t *l_1318 = (void*)0;
                    int32_t *l_1319 = &l_1217[1][1];
                    int32_t *l_1320 = (void*)0;
                    int32_t *l_1321 = &l_1291[3][0][2];
                    int32_t *l_1322 = &l_1233;
                    int32_t *l_1323 = &l_1292[1][4][3];
                    int32_t *l_1324 = &l_1315[1][0];
                    int32_t *l_1325[1];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1315[i][j] = (-1L);
                    }
                    for (i = 0; i < 1; i++)
                        l_1325[i] = &l_1293;
                    (*l_1237) = ((g_504[(g_39 + 1)][g_125] , l_1306[1]) == ((l_1292[1][0][4] <= (safe_div_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((*l_1237) < ((*l_1226) < (((*l_1264) = (*l_1226)) && (safe_rshift_func_uint8_t_u_s(((safe_add_func_int8_t_s_s((((**g_835) = (((0xE76F201B0AD54338LL == g_436) , (void*)0) != (void*)0)) || l_1294[0][0][4]), (-2L))) , l_1294[0][0][4]), 2))))), 0)) , l_1315[3][0]), 0xCEC1L))) , (void*)0));
                    g_1326--;
                    if ((*l_1323))
                        break;
                    (*l_1237) = l_1248;
                    (*l_1237) = ((*l_1317) = ((&g_836[4][2] == ((0x60FE861965A8B077LL & (*l_1237)) , l_1329)) ^ 0xFDL));
                }
            }
            for (l_1216 = 0; (l_1216 <= (-24)); l_1216 = safe_sub_func_uint32_t_u_u(l_1216, 5))
            { 
                union U1 *** const l_1335 = (void*)0;
                const int8_t l_1347 = 6L;
                if (l_1277[3][1][1])
                    break;
                for (l_1316 = (-4); (l_1316 < 18); l_1316++)
                { 
                    uint64_t * const **l_1343 = &g_1341[2];
                    int32_t l_1346 = (-3L);
                    (*g_1336) = l_1335;
                    (*l_1237) &= ((~(safe_mul_func_int16_t_s_s(((*l_1199) = (l_1293 | (((65535UL != g_597) & (((*l_1343) = g_1341[0]) != (l_1344 , &g_1342))) & (((safe_unary_minus_func_int64_t_s(((1L ^ l_1293) < l_1346))) <= l_1347) , 2UL)))), g_107[0]))) ^ (*g_1212));
                    return (*g_1212);
                }
                if (l_1196)
                    break;
                (*l_1228) = (void*)0;
                (*l_1226) ^= ((*l_1237) = l_1277[0][0][2]);
            }
            for (l_1263 = 0; (l_1263 <= 3); l_1263 += 1)
            { 
                int8_t l_1355 = 0x7BL;
                int32_t * const *l_1368 = &g_729[2][4][2];
                int32_t * const **l_1367 = &l_1368;
                const uint16_t l_1377 = 0xB6DCL;
                uint8_t l_1413 = 1UL;
                int i;
                if ((((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(((safe_unary_minus_func_uint8_t_u(l_1355)) >= ((*l_1199) |= (((safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(65526UL, (g_15 = (safe_sub_func_int8_t_s_s(((void*)0 == (**g_1142)), ((g_1362 = &p_50) == g_1363)))))), 0xE7L)) < l_1355) , 1L))), l_1217[1][1])), 250UL)), (*l_1237))) >= (-1L)) , (-6L)))
                { 
                    (*g_1366) = ((*l_1226) = ((*l_1237) = (safe_rshift_func_uint8_t_u_s(253UL, 5))));
                    l_1367 = (void*)0;
                }
                else
                { 
                    int32_t *l_1369 = &l_1217[0][2];
                    uint8_t ****l_1371 = &l_1370[3];
                    uint8_t l_1374[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1374[i] = 0x73L;
                    l_1380 = l_1379;
                }
                l_1392 = (safe_mod_func_int64_t_s_s(((((**l_1214) = ((!(*l_1226)) <= (safe_mod_func_uint16_t_u_u(((p_51 == (((-5L) <= (l_1355 | (safe_mul_func_uint16_t_u_u(((void*)0 == &g_435), (((safe_div_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(((l_1248 ^ l_1296) < (*l_1226)), (*g_124))) >= g_436), (*l_1237))) > l_1263) || 4294967295UL))))) , p_51)) , (*g_124)), (*l_1226))))) & g_436) | (*l_1237)), (*l_1237)));
                (*l_1228) = (*l_1228);
                for (l_1196 = 0; (l_1196 <= 3); l_1196 += 1)
                { 
                    uint16_t l_1411 = 65528UL;
                    l_1290 &= (((*l_1226) ^ ((safe_lshift_func_int16_t_s_u(((((((safe_sub_func_uint8_t_u_u(((**g_835) |= (g_1408 & (l_1409 ^ ((1L <= 18446744073709551609UL) > ((~l_1411) != 0x0190D1921DBA8CB5LL))))), 255UL)) != 8UL) == (*l_1226)) , l_1411) , l_1344) , (*l_1237)), 14)) != g_216)) >= l_1411);
                    if (l_1412)
                        break;
                    if (l_1413)
                        break;
                }
            }
        }
        else
        { 
            const uint64_t ** const **l_1420 = &g_1417[0][3][0];
            int32_t l_1421 = 1L;
            (*l_1228) = p_51;
            (*l_1226) = (safe_lshift_func_int16_t_s_s((((l_1416 != ((*l_1420) = g_1417[1][1][5])) < (-7L)) || l_1421), l_1421));
        }
        (*l_1237) = (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((((**g_835) == l_1428) != (!((*l_1243)--))) > (safe_div_func_int64_t_s_s((*l_1226), 0x2943155F2E88CE30LL))), l_1217[2][0])) || (*l_1226)), (((*l_1226) != (-10L)) >= 4UL))), (*l_1226)));
    }
    else
    { 
        int32_t l_1437 = 0x786AF132L;
        uint16_t *l_1441 = &l_1196;
        uint16_t l_1443 = 0UL;
        int32_t l_1467 = 0x987B5B71L;
        int32_t l_1469 = (-1L);
        int32_t l_1470[5];
        uint32_t l_1471 = 9UL;
        int32_t *l_1485[2];
        int i;
        for (i = 0; i < 5; i++)
            l_1470[i] = 0xE74F6F6DL;
        for (i = 0; i < 2; i++)
            l_1485[i] = &l_1216;
        p_51 = p_51;
        if ((!((safe_mod_func_uint8_t_u_u((((void*)0 == (*g_835)) ^ ((((*l_1441) = ((((((-3L) < l_1437) < ((**g_835) != ((l_1437 , ((safe_mod_func_int32_t_s_s(0xF0029946L, l_1437)) | l_1437)) >= l_1437))) || l_1437) , l_1440) == (void*)0)) , l_1442) && (**g_835))), l_1443)) , l_1437)))
        { 
            int32_t **l_1444 = &g_729[0][5][1];
            int32_t l_1456 = 7L;
            uint32_t l_1457 = 4294967287UL;
            (*l_1444) = &l_1217[1][1];
            for (g_15 = 0; (g_15 >= 27); g_15 = safe_add_func_int8_t_s_s(g_15, 4))
            { 
                uint64_t l_1462 = 0UL;
                int32_t *l_1466[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int64_t l_1468 = (-1L);
                int i;
                l_1216 ^= ((p_52 , (&g_1143 == (void*)0)) | (safe_rshift_func_uint8_t_u_s(((+(((safe_add_func_uint8_t_u_u(((**g_835) = (safe_div_func_int32_t_s_s((safe_add_func_int8_t_s_s((l_1456 & l_1457), (((0L || (safe_sub_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((-3L), l_1437)) & (*g_1342)), l_1443))) , 0UL) , 255UL))), 4294967290UL))), l_1462)) && (-5L)) > 255UL)) | l_1437), g_1463)));
                for (l_1204 = 0; (l_1204 < 24); l_1204++)
                { 
                    return l_1443;
                }
                --l_1471;
                (*l_1444) = p_51;
            }
        }
        else
        { 
            int16_t l_1476[4][5] = {{1L,1L,1L,1L,1L},{0L,0L,0L,0L,0L},{1L,1L,1L,1L,1L},{0L,0L,0L,0L,0L}};
            int8_t *l_1484 = &l_1428;
            int i, j;
            l_1217[3][2] = (((l_1217[1][2] == ((0x55L == l_1476[0][0]) <= ((((void*)0 == l_1213) | (safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((l_1476[2][1] ^ ((*l_1484) = l_1483)), 0x79B5A9C99841E5FELL)) , 0x60A9L), l_1476[3][2])), l_1476[0][0]))) < 0x14L))) , l_1470[2]) , 1L);
        }
        (*g_1366) &= (-2L);
        for (g_448 = (-8); (g_448 >= 54); g_448++)
        { 
            uint32_t l_1498[7][4] = {{8UL,0xD72CF1F6L,8UL,0UL},{0UL,0x07BE7857L,0UL,0UL},{0xD72CF1F6L,0xD72CF1F6L,0x04332070L,0x07BE7857L},{0x07BE7857L,0UL,0x04332070L,0UL},{0xD72CF1F6L,8UL,0UL,0x04332070L},{0UL,8UL,8UL,0UL},{8UL,0UL,0xD72CF1F6L,0x07BE7857L}};
            int32_t l_1504 = (-1L);
            int8_t l_1505 = 0xCBL;
            int8_t l_1507 = 1L;
            int i, j;
            l_1216 = (safe_add_func_int32_t_s_s((((safe_rshift_func_int8_t_s_s(((l_1442 != ((*l_1213) ^= ((safe_sub_func_uint32_t_u_u(((0x3AD7L & (safe_rshift_func_int16_t_s_u((l_1505 |= (((safe_sub_func_uint64_t_u_u(((0UL | (l_1498[2][1] = ((*g_680) , l_1216))) ^ ((((safe_sub_func_int64_t_s_s((safe_unary_minus_func_int64_t_s((safe_div_func_uint64_t_u_u(((0xE6EF4DDDL || (-4L)) ^ 0L), 0xCE09A9F1D0AA8EC0LL)))), l_1504)) < (-4L)) ^ l_1504) || l_1504)), 1L)) >= l_1504) > l_1504)), l_1506))) == g_577[0][1][0]), g_4)) < l_1504))) != l_1507), l_1504)) >= 0x9CL) & 4294967295UL), 0x0A9989B6L));
        }
    }
lbl_1626:
    for (l_1506 = (-18); (l_1506 >= 15); l_1506 = safe_add_func_int32_t_s_s(l_1506, 8))
    { 
        uint8_t l_1514 = 0x47L;
        int32_t *l_1517 = (void*)0;
        int32_t *l_1518 = (void*)0;
        int32_t *l_1519 = &l_1204;
        (*g_1516) &= (safe_lshift_func_int16_t_s_s(g_597, (safe_rshift_func_int8_t_s_u(l_1514, (**g_835)))));
        (*l_1519) = 0xDDC4C4ECL;
    }
    if ((((((((&g_125 != ((*l_1533) = ((((safe_sub_func_int64_t_s_s((((*l_1522) ^= 0xE0L) && (p_52 , ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((l_1428 || (safe_add_func_uint16_t_u_u((*g_124), (~(g_216 <= l_1532))))), g_597)), 18446744073709551612UL)), g_39)) >= 0x56L))), l_1204)) <= l_1442) , 0xCBL) , &l_1532))) , (void*)0) == g_1535) | 0L) , l_1540) & g_577[0][1][0]) , l_1541))
    { 
        uint32_t l_1546 = 4UL;
        int32_t l_1551[2];
        uint8_t *l_1554 = &g_1087[4];
        uint8_t *** const l_1568 = &g_835;
        uint32_t l_1574[4];
        int8_t l_1579 = 0x06L;
        uint32_t l_1580 = 0xE0A5D789L;
        uint16_t l_1721 = 65535UL;
        const int16_t l_1723 = 0x904BL;
        int8_t l_1737[2][4];
        int8_t l_1740 = 0x6AL;
        uint32_t l_1783 = 0xB1280929L;
        uint64_t *l_1792 = &g_448;
        uint64_t **l_1791 = &l_1792;
        union U0 l_1793 = {0};
        uint32_t l_1797 = 0x8FBD90B8L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1551[i] = 1L;
        for (i = 0; i < 4; i++)
            l_1574[i] = 0x0A5D071DL;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_1737[i][j] = 0xA5L;
        }
lbl_1689:
        l_1542[1] = l_1542[1];
        if ((((safe_rshift_func_int8_t_s_s(l_1545[3][2][6], (l_1551[0] = (l_1546 & (((safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(((((*g_1143) = (**g_1142)) == (void*)0) != l_1546), l_1546)), 14)) , (((((((**g_1418) > l_1546) <= 4294967295UL) ^ (*g_1419)) ^ l_1546) , l_1546) == 0x93B24875995CDE51LL)) == l_1546))))) || 0x96466B8AL) , 2L))
        { 
            uint16_t l_1564 = 0UL;
            int32_t **l_1567 = (void*)0;
            int32_t l_1569 = (-1L);
            int32_t *l_1577 = &l_1217[1][1];
            int32_t *l_1578[2][4][2] = {{{&l_1204,&l_1551[0]},{&l_1551[1],&l_1217[3][3]},{&l_1551[0],&l_1217[3][3]},{&l_1551[1],&l_1551[0]}},{{&l_1204,&l_1204},{&l_1204,&l_1551[0]},{&l_1551[1],&l_1217[3][3]},{&l_1551[0],&l_1217[3][3]}}};
            int i, j, k;
            if (((safe_div_func_uint64_t_u_u(((*g_835) != l_1554), (safe_sub_func_int32_t_s_s((l_1569 = (+((safe_mul_func_uint16_t_u_u(((((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((*l_1213) = (l_1564 || ((safe_div_func_int64_t_s_s((l_1567 != l_1567), (((void*)0 != l_1568) || 0x555C5C0CL))) == g_448))), l_1551[1])), g_121[0])) , l_1551[0]) & l_1540) || (*g_124)), g_504[0][0])) , l_1551[1]))), l_1546)))) >= l_1551[0]))
            { 
                int64_t l_1570[3][6] = {{(-6L),(-1L),(-1L),(-6L),0xE8B5A5D78451B531LL,0x7E85E4979A661C7ALL},{0x443B0B3A2CC21440LL,(-1L),0xE8B5A5D78451B531LL,0x443B0B3A2CC21440LL,0xE8B5A5D78451B531LL,(-1L)},{0x4ACCFA745E559FB4LL,(-1L),0x7E85E4979A661C7ALL,0x4ACCFA745E559FB4LL,0xE8B5A5D78451B531LL,0xE8B5A5D78451B531LL}};
                int i, j;
                for (l_1196 = 0; (l_1196 <= 3); l_1196 += 1)
                { 
                    uint32_t l_1572 = 0UL;
                    int32_t *l_1573[6];
                    int8_t ****l_1576 = &l_1575;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1573[i] = &g_4;
                    (*g_1571) = l_1570[2][3];
                    l_1574[3] |= l_1572;
                    (*l_1576) = l_1575;
                }
            }
            else
            { 
                l_1217[1][1] |= (*g_1571);
            }
            l_1580--;
        }
        else
        { 
            uint16_t l_1586[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
            uint32_t l_1589 = 4294967294UL;
            int32_t l_1645 = 0x43E68267L;
            int32_t l_1646 = (-1L);
            int32_t l_1659 = 0L;
            uint8_t *** const l_1683 = &g_835;
            union U1 l_1732[4] = {{0},{0},{0},{0}};
            int32_t *l_1733 = &l_1659;
            int32_t l_1738[1];
            int32_t l_1744 = 0xF427CF0CL;
            int32_t l_1752 = 0x7C783D33L;
            const int32_t l_1766[1] = {1L};
            int i;
            for (i = 0; i < 1; i++)
                l_1738[i] = 0xDA453722L;
            for (l_1541 = 28; (l_1541 != 20); --l_1541)
            { 
                union U0 l_1585[6] = {{0},{0},{0},{0},{0},{0}};
                const int32_t *l_1591 = &g_1592;
                const int32_t **l_1590 = &l_1591;
                int32_t *l_1594[3][5][4] = {{{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595}},{{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595}},{{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595},{&g_1595,&g_1595,&g_1595,&g_1595}}};
                int32_t **l_1593 = &l_1594[0][3][2];
                int32_t l_1603 = 0x6F349855L;
                int32_t l_1625[7][6][6] = {{{(-7L),(-4L),0xDA974EE9L,0xEC90B3B7L,(-8L),0x55CFF6CBL},{0xEC90B3B7L,(-8L),0x55CFF6CBL,0x55CFF6CBL,(-8L),0xEC90B3B7L},{4L,(-4L),1L,(-7L),0x6D42168EL,0xEC90B3B7L},{1L,1L,0x55CFF6CBL,0xDA974EE9L,0xB476DEA4L,0x55CFF6CBL},{1L,0x6D42168EL,0xDA974EE9L,(-7L),7L,(-7L)},{4L,0x6D42168EL,4L,0x55CFF6CBL,0xB476DEA4L,0xDA974EE9L}},{{0xEC90B3B7L,1L,4L,0xEC90B3B7L,0x6D42168EL,(-7L)},{(-7L),(-4L),0xDA974EE9L,0xEC90B3B7L,(-8L),0x55CFF6CBL},{0xEC90B3B7L,(-8L),0x55CFF6CBL,0x55CFF6CBL,(-8L),0xEC90B3B7L},{4L,(-4L),1L,(-7L),0x6D42168EL,0xEC90B3B7L},{1L,1L,0x55CFF6CBL,0xDA974EE9L,0xB476DEA4L,0x55CFF6CBL},{1L,0x6D42168EL,0xDA974EE9L,(-7L),7L,(-7L)}},{{4L,0x6D42168EL,4L,0x55CFF6CBL,0xB476DEA4L,0xDA974EE9L},{0xEC90B3B7L,1L,4L,0xEC90B3B7L,0x6D42168EL,(-7L)},{(-7L),(-4L),0xDA974EE9L,0xEC90B3B7L,(-8L),0x55CFF6CBL},{0xEC90B3B7L,(-8L),0x55CFF6CBL,0x55CFF6CBL,(-8L),0xEC90B3B7L},{4L,(-4L),1L,(-7L),0x6D42168EL,0xEC90B3B7L},{1L,1L,0x55CFF6CBL,0xDA974EE9L,0xB476DEA4L,0x55CFF6CBL}},{{1L,0x6D42168EL,0xDA974EE9L,(-7L),7L,(-7L)},{4L,0x6D42168EL,4L,0x55CFF6CBL,0xB476DEA4L,0xDA974EE9L},{0xEC90B3B7L,1L,4L,0xEC90B3B7L,0x6D42168EL,(-7L)},{(-7L),(-4L),0xDA974EE9L,0xEC90B3B7L,(-8L),0x55CFF6CBL},{0xEC90B3B7L,(-8L),0x55CFF6CBL,0x55CFF6CBL,(-8L),0xEC90B3B7L},{4L,(-4L),1L,(-7L),0x6D42168EL,0x5B8AB4A5L}},{{0xCAFA6889L,(-7L),1L,1L,1L,1L},{0xCAFA6889L,0xA70E5BDAL,1L,1L,0xEC90B3B7L,1L},{(-8L),0xA70E5BDAL,(-8L),1L,1L,1L},{0x5B8AB4A5L,(-7L),(-8L),0x5B8AB4A5L,0xA70E5BDAL,1L},{1L,4L,1L,0x5B8AB4A5L,0x55CFF6CBL,1L},{0x5B8AB4A5L,0x55CFF6CBL,1L,1L,0x55CFF6CBL,0x5B8AB4A5L}},{{(-8L),4L,0xCAFA6889L,1L,0xA70E5BDAL,0x5B8AB4A5L},{0xCAFA6889L,(-7L),1L,1L,1L,1L},{0xCAFA6889L,0xA70E5BDAL,1L,1L,0xEC90B3B7L,1L},{(-8L),0xA70E5BDAL,(-8L),1L,1L,1L},{0x5B8AB4A5L,(-7L),(-8L),0x5B8AB4A5L,0xA70E5BDAL,1L},{1L,4L,1L,0x5B8AB4A5L,0x55CFF6CBL,1L}},{{0x5B8AB4A5L,0x55CFF6CBL,1L,1L,0x55CFF6CBL,0x5B8AB4A5L},{(-8L),4L,0xCAFA6889L,1L,0xA70E5BDAL,0x5B8AB4A5L},{0xCAFA6889L,(-7L),1L,1L,1L,1L},{0xCAFA6889L,0xA70E5BDAL,1L,1L,0xEC90B3B7L,1L},{(-8L),0xA70E5BDAL,(-8L),1L,1L,1L},{0x5B8AB4A5L,(-7L),(-8L),0x5B8AB4A5L,0xA70E5BDAL,1L}}};
                union U0 l_1633 = {0};
                uint8_t l_1647 = 248UL;
                int64_t l_1658 = 1L;
                uint8_t l_1660[5];
                const uint8_t *l_1709 = &g_94;
                const uint8_t **l_1708[2][1][4] = {{{&l_1709,&l_1709,&l_1709,&l_1709}},{{&l_1709,&l_1709,&l_1709,&l_1709}}};
                const uint8_t ***l_1707 = &l_1708[1][0][1];
                int32_t *l_1731 = &l_1625[1][5][5];
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_1660[i] = 247UL;
                if ((((l_1585[1] , (l_1586[2] | (((**g_835) > (safe_mul_func_int16_t_s_s(l_1589, l_1574[3]))) & (((*l_1590) = g_56) == ((*l_1593) = g_729[0][3][2]))))) && 0xD7AAE81979B01F8FLL) & (-1L)))
                { 
                    uint64_t l_1602[4][3] = {{18446744073709551615UL,0x55706AB6BE626BFALL,0x55706AB6BE626BFALL},{18446744073709551615UL,0x55706AB6BE626BFALL,0x55706AB6BE626BFALL},{18446744073709551615UL,0x55706AB6BE626BFALL,0x55706AB6BE626BFALL},{18446744073709551615UL,0x55706AB6BE626BFALL,0x55706AB6BE626BFALL}};
                    int32_t l_1614 = 7L;
                    union U1 *l_1624[7][1];
                    int32_t *l_1629 = (void*)0;
                    int i, j;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1624[i][j] = &g_1016;
                    }
                    (*g_1516) = (((g_1596 | (safe_lshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((!g_1592), ((-1L) | 0x8A1A38C5L))), l_1602[1][0]))) ^ (l_1603 = (-1L))) , (safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((l_1551[0] |= (safe_lshift_func_uint8_t_u_s(((l_1603 || l_1603) < 0x21C40758L), l_1574[3]))), l_1580)) , g_1596) > g_1326), l_1603)));
                    l_1625[5][1][4] |= (safe_mul_func_int16_t_s_s(0L, (safe_div_func_int32_t_s_s((l_1614 = l_1602[1][0]), (safe_mul_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u(255UL)) ^ (safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_s(((**l_1533) = (safe_mul_func_int16_t_s_s((p_51 != &g_597), ((l_1624[0][0] != l_1542[1]) & l_1603)))), l_1589)) ^ l_1603), l_1603))), l_1589))))));
                    if (l_1483)
                        goto lbl_1626;
                    (*g_1631) = (safe_add_func_int64_t_s_s(8L, 3L));
                }
                else
                { 
                    union U0 *l_1634 = (void*)0;
                    union U0 l_1635 = {0};
                    int32_t l_1637 = (-9L);
                    int8_t *l_1643 = &l_1579;
                    int32_t *l_1644[7][2][7] = {{{&l_1551[0],&l_1603,&l_1551[0],&g_4,&l_1625[5][1][4],&g_4,(void*)0},{&l_1551[0],&l_1625[1][2][2],&l_1625[2][0][2],&l_1625[1][1][5],&l_1625[5][1][4],&l_1551[0],&l_1625[1][2][2]}},{{&l_1217[1][1],&g_4,&l_1217[1][1],&g_4,&l_1217[2][5],&g_4,&l_1217[1][1]},{&l_1217[1][1],&l_1217[1][1],&l_1551[0],&l_1625[2][0][2],&l_1551[0],&l_1217[1][1],&l_1204}},{{&l_1551[0],&g_4,&g_844,&g_4,&l_1551[0],&l_1625[3][5][4],&l_1625[5][1][4]},{&l_1625[4][2][1],&l_1625[1][2][2],&l_1625[5][1][4],&l_1551[0],&l_1551[0],&l_1625[5][1][4],&l_1625[1][2][2]}},{{&l_1217[1][1],&l_1603,&l_1603,&g_4,&l_1217[2][5],&g_4,&l_1217[2][5]},{&l_1625[4][2][1],&l_1551[0],&l_1551[0],&l_1625[5][1][4],&l_1625[5][1][4],&l_1625[4][2][1],&l_1551[0]}},{{&l_1551[0],&l_1625[3][5][4],&l_1625[5][1][4],&g_4,&l_1625[5][1][4],&g_4,&l_1625[5][1][4]},{&l_1551[0],&l_1625[5][1][4],&l_1625[1][2][2],&l_1625[4][2][1],&l_1551[0],&l_1551[0],&l_1625[5][1][4]}},{{&l_1603,&l_1625[3][5][4],&l_1603,&g_4,&l_1217[1][1],&g_4,&l_1216},{&l_1625[4][2][1],&l_1217[1][1],&l_1625[1][2][2],&l_1625[1][2][2],&l_1217[1][1],&l_1625[4][2][1],&l_1204}},{{&g_844,&g_4,&l_1551[0],&g_4,&l_1551[0],&g_4,&l_1551[0]},{&l_1551[0],&l_1551[0],&l_1625[5][1][4],&l_1625[5][1][4],&l_1625[4][2][1],&l_1551[0],&l_1551[0]}}};
                    int i, j, k;
                    if (l_1586[2])
                        break;
                    l_1551[1] = ((*g_1366) = (~(((l_1635 = l_1633) , (0x59A94B5CL >= (l_1637 |= ((safe_unary_minus_func_int64_t_s(((*l_1213) = l_1586[2]))) != 6UL)))) != (~(((*l_1643) |= (g_107[0] = ((*l_1522) = (((0x8147L && ((g_15 | ((safe_sub_func_uint16_t_u_u((*g_124), g_577[0][1][0])) > g_448)) > 8UL)) , p_51) != p_51)))) < l_1625[0][0][0])))));
                    l_1647++;
                    if (l_1647)
                        continue;
                }
                for (g_1326 = (-3); (g_1326 < 60); g_1326 = safe_add_func_uint16_t_u_u(g_1326, 2))
                { 
                    int16_t l_1652 = 0x53F9L;
                    int32_t *l_1653 = &g_844;
                    int32_t *l_1654 = &l_1204;
                    int32_t *l_1655 = &g_4;
                    int32_t *l_1656 = &l_1551[0];
                    int32_t *l_1657[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1657[i] = (void*)0;
                    l_1660[4]--;
                    l_1680[1][2] ^= (safe_div_func_uint16_t_u_u((((1UL & (((*g_1342) = (0x93AC8951E64361BCLL <= (((**g_679) , (safe_lshift_func_uint8_t_u_s((~((*g_1516) | l_1546)), ((safe_unary_minus_func_int16_t_s(((safe_mod_func_uint16_t_u_u(((l_1659 = (safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s(l_1603, ((safe_div_func_uint64_t_u_u((((void*)0 == (**l_1440)) == (*g_1419)), l_1579)) || l_1679))) , 4294967295UL) , l_1646), l_1586[2])), (*l_1653)))) , l_1551[0]), (*l_1655))) & l_1589))) & l_1646)))) && 0UL))) <= l_1589)) ^ l_1645) && l_1589), 0x1B01L));
                }
                for (g_125 = 0; (g_125 <= 4); g_125 += 1)
                { 
                    uint32_t *l_1684 = &l_1540;
                    uint32_t **l_1685 = &g_624;
                    uint64_t l_1722 = 0xAAA35B06DCCF45E7LL;
                    int64_t *l_1724 = &g_1725;
                    int i;
                    (*g_1631) = ((safe_mul_func_uint16_t_u_u((((void*)0 == l_1683) && g_121[g_125]), (((l_1684 = &g_597) != ((*l_1685) = (void*)0)) , (0xC64712E8L != (safe_sub_func_uint64_t_u_u(g_121[g_125], g_1688)))))) , l_1660[1]);
                    if (l_1580)
                        goto lbl_1689;
                    if ((*g_1631))
                        break;
                    g_1726 = ((l_1659 = ((*l_1724) &= (safe_add_func_uint16_t_u_u(g_121[g_125], (safe_mul_func_uint16_t_u_u((~(((l_1646 = 0x95738BE5L) && ((safe_mul_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((*l_1213) &= ((safe_sub_func_int32_t_s_s(((l_1707 = l_1707) == ((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(((!(safe_div_func_uint8_t_u_u(((l_1645 < l_1645) != (safe_div_func_int32_t_s_s((l_1625[5][1][4] |= (safe_sub_func_uint16_t_u_u(g_121[g_125], ((*l_1199) = 0xC8F4L)))), 0x9DDE9A64L))), (**g_835)))) , 0x9EL), l_1721)) < g_121[g_125]), l_1722)) , &g_835)), l_1658)) & (-7L))), 0xF7B64A51CC5A02B2LL)), 0x1DL)) | l_1589), 2)), 0x704EL)) > g_121[g_125]) & l_1723), l_1723)) & g_121[g_125])) != 4294967290UL)), g_121[g_125])))))) , g_1726);
                }
                if (l_1646)
                    break;
                (*l_1731) = ((0UL & l_1586[1]) , (safe_sub_func_uint32_t_u_u(l_1646, (*g_1212))));
            }
            (*l_1733) = (((((**g_835) = (**g_835)) < ((l_1723 & l_1659) | ((l_1586[2] , (((((l_1551[0] & (l_1732[0] , 2UL)) , (*g_1212)) | l_1551[0]) <= l_1574[3]) || l_1586[2])) >= 0xDD7BL))) == (-2L)) < 1UL);
            (*l_1733) |= 1L;
            (*l_1733) &= (((**l_1214)++) | (l_1551[0] && (l_1551[0] <= 0xC6L)));
            for (g_893 = 0; (g_893 <= 4); g_893 += 1)
            { 
                int32_t *l_1736[1];
                uint32_t *l_1756 = &l_1546;
                int32_t l_1789 = (-4L);
                int i;
                for (i = 0; i < 1; i++)
                    l_1736[i] = &g_4;
                if ((*l_1733))
                    break;
                --g_1741[0][0][0];
                if ((*g_1571))
                { 
                    uint32_t l_1745 = 4294967295UL;
                    if ((*g_1366))
                        break;
                    (*l_1733) = (l_1744 == l_1745);
                    if ((*g_1366))
                        break;
                    l_1379 = (p_51 = &l_1217[1][4]);
                }
                else
                { 
                    p_51 = l_1746;
                    return l_1737[0][2];
                }
                p_51 = &l_1645;
                if ((~((*l_1199) |= (safe_sub_func_uint32_t_u_u((g_1761 && 0x2CL), (safe_mul_func_int16_t_s_s((0x51F91631276B4CC2LL <= ((safe_add_func_uint64_t_u_u(l_1766[0], 1L)) & 8UL)), (((((safe_rshift_func_int8_t_s_u((-1L), l_1721)) , 0xBD92L) , (*p_51)) > 5L) , (*l_1733)))))))))
                { 
                    uint8_t ***l_1772 = &g_835;
                    uint8_t ****l_1771 = &l_1772;
                    uint8_t *****l_1773 = &l_1771;
                    int32_t l_1778 = 0x2DC5460EL;
                    int8_t *l_1788 = &g_107[1];
                    (*l_1746) &= ((((safe_add_func_uint8_t_u_u((((*l_1773) = l_1771) != &l_1568), (safe_rshift_func_uint16_t_u_u(((((*l_1213) = (safe_mod_func_int8_t_s_s(((*l_1788) |= ((*l_1522) = ((l_1778 || (safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(l_1783, (&l_1783 == (*l_1214)))), (safe_rshift_func_int8_t_s_u(((safe_add_func_uint64_t_u_u((((((0xF35E0F507F43E4BALL < 0UL) , 9UL) > (*p_51)) ^ (*g_1342)) <= (*l_1379)), 18446744073709551608UL)) ^ (*l_1733)), 5))))) <= l_1778))), 0x07L))) , &l_1579) != (void*)0), 12)))) , l_1551[0]) >= l_1789) <= 0x6DL);
                    return l_1580;
                }
                else
                { 
                    int32_t l_1790 = 1L;
                    return l_1790;
                }
            }
        }
        (*l_1746) ^= ((void*)0 == l_1791);
        l_1798[1] = (((p_52 , ((l_1791 = &l_1792) != (void*)0)) > ((safe_lshift_func_uint8_t_u_s(((*g_1212) || (~((l_1551[0] || 6UL) , l_1797))), l_1723)) || l_1551[0])) , 0x3D262F12L);
    }
    else
    { 
        int32_t l_1799[7];
        int i;
        for (i = 0; i < 7; i++)
            l_1799[i] = 0x3A341097L;
        return l_1799[5];
    }
    for (g_94 = 0; (g_94 <= 1); g_94 += 1)
    { 
        int8_t l_1800 = 9L;
        int32_t l_1805 = 0x3993D701L;
        union U0 *****l_1816[2];
        int32_t l_1822 = 0L;
        int32_t l_1823 = 0xEF68D25FL;
        int32_t l_1824[2];
        const int8_t **** const l_1885 = (void*)0;
        uint16_t l_1906 = 0xE290L;
        int16_t **l_1915 = &l_1199;
        union U1 ***l_1975 = &g_869[0];
        union U1 **** const l_1974 = &l_1975;
        int32_t *l_2003 = &l_1216;
        int16_t l_2018[3][1][3] = {{{0L,6L,0L}},{{0x3D0EL,0x3D0EL,0x3D0EL}},{{0L,6L,0L}}};
        uint32_t l_2058 = 0x6A578866L;
        uint64_t l_2066 = 1UL;
        union U1 *l_2067 = &g_2068;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1816[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1824[i] = 0xAC1441E8L;
    }
    return (*g_1212);
}



static union U1  func_57(int64_t * p_58)
{ 
    int32_t *l_840 = &g_4;
    int16_t *l_842 = &g_504[1][0];
    int16_t **l_841 = &l_842;
    int32_t *l_843[5] = {&g_844,&g_844,&g_844,&g_844,&g_844};
    uint32_t l_845 = 4294967293UL;
    int32_t *l_846 = &g_4;
    int32_t **l_847 = &l_846;
    uint32_t l_848 = 0xAE7915F7L;
    union U0 ***l_892 = (void*)0;
    uint32_t l_917[1];
    int8_t *l_942 = &g_39;
    int64_t l_948 = 9L;
    uint32_t l_992 = 3UL;
    union U1 *l_1015[2][5] = {{&g_1016,&g_253,&g_1016,&g_1016,&g_253},{&g_1016,&g_253,&g_1016,&g_1016,&g_253}};
    uint8_t l_1065 = 0x41L;
    int32_t l_1095[5];
    union U0 l_1128 = {0};
    int i, j;
    for (i = 0; i < 1; i++)
        l_917[i] = 0x9D176396L;
    for (i = 0; i < 5; i++)
        l_1095[i] = 0xD1F6771EL;
    (*l_847) = l_843[0];
lbl_853:
    --l_848;
    for (l_845 = (-23); (l_845 < 45); l_845 = safe_add_func_uint16_t_u_u(l_845, 2))
    { 
        int8_t l_859 = (-1L);
        union U1 l_860[1][3][5] = {{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}}};
        int32_t l_894 = 7L;
        int32_t l_895 = (-1L);
        int32_t l_897 = (-9L);
        int32_t l_900 = (-5L);
        int32_t l_901 = 1L;
        int32_t l_903 = 8L;
        int32_t l_905 = (-5L);
        int32_t l_907 = (-1L);
        int64_t l_908 = (-7L);
        int32_t l_909 = 0x6BA62E92L;
        int32_t l_910 = 0x6E0C07B0L;
        int32_t l_911 = 1L;
        int32_t l_912 = 0x7DD53D37L;
        int32_t l_913 = 0x95F72D38L;
        int32_t l_915 = 0x784D4230L;
        int32_t l_916 = (-5L);
        uint32_t l_920 = 18446744073709551615UL;
        int16_t *l_932 = &g_15;
        int16_t **l_931 = &l_932;
        int8_t *l_933 = &g_39;
        union U0 **l_934[3];
        uint64_t *l_945 = &g_216;
        uint8_t l_946[4][1] = {{0UL},{248UL},{0UL},{248UL}};
        uint16_t l_979 = 0x1ABDL;
        int8_t l_993 = (-7L);
        int32_t *l_1009 = (void*)0;
        int64_t l_1032 = 0x230F5A1800B9D6D2LL;
        int8_t l_1034 = 0x7EL;
        int64_t l_1061 = 0x7DFD9D6586242A27LL;
        uint32_t l_1063 = 0x1F6FFD74L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_934[i] = &g_747;
        if (l_848)
            goto lbl_853;
    }
    l_1065++;
    for (l_1065 = 0; (l_1065 != 0); l_1065 = safe_add_func_int32_t_s_s(l_1065, 5))
    { 
        union U0 l_1070 = {0};
        int32_t l_1073 = 0x0626A34BL;
        int32_t l_1099 = 0x2B005A93L;
        uint16_t l_1112 = 0x0DF0L;
        int64_t l_1115 = 0xCE43914A3CC89615LL;
        union U0 ***l_1117 = (void*)0;
        union U0 ***l_1120 = (void*)0;
        uint32_t *l_1132 = (void*)0;
        uint32_t *l_1133 = &g_893;
        union U1 l_1174[2] = {{0},{0}};
        int32_t l_1184[3][1];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1184[i][j] = (-1L);
        }
        (*l_847) = (*l_847);
        for (g_350 = (-4); (g_350 < 23); g_350 = safe_add_func_uint64_t_u_u(g_350, 1))
        { 
            union U0 l_1076[5][1] = {{{0}},{{0}},{{0}},{{0}},{{0}}};
            int32_t l_1081 = 0x53A11449L;
            int32_t *l_1111 = &g_844;
            int8_t **l_1116 = &l_942;
            int i, j;
        }
        (*l_840) = (((**g_835) |= ((**l_847) || l_1115)) <= (l_1128 , ((safe_unary_minus_func_int16_t_s(6L)) <= ((*l_1133) &= (((((((safe_mul_func_uint16_t_u_u((**l_847), (*g_124))) || g_15) , l_1099) == l_1115) != 251UL) & l_1073) < g_577[0][1][0])))));
        for (g_125 = 0; (g_125 != 3); ++g_125)
        { 
            uint32_t l_1147 = 0x64A49B91L;
            int32_t l_1177[5][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            const uint16_t l_1180 = 0xDFE3L;
            int i, j;
            for (g_597 = 0; (g_597 >= 5); g_597 = safe_add_func_uint16_t_u_u(g_597, 7))
            { 
                union U0 *l_1138[1];
                int32_t l_1145 = 6L;
                int32_t l_1146 = 1L;
                int64_t l_1181[3];
                int i;
                for (i = 0; i < 1; i++)
                    l_1138[i] = (void*)0;
                for (i = 0; i < 3; i++)
                    l_1181[i] = (-10L);
            }
            return (**g_679);
        }
        l_1073 &= ((safe_lshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((**l_847), ((g_504[1][0] = (safe_mod_func_uint16_t_u_u((1L >= l_1099), (safe_add_func_uint32_t_u_u(0xB015D391L, (((safe_sub_func_int64_t_s_s((*p_58), 0xDB765F2921197DD1LL)) , l_1099) , (**l_847))))))) > 0x17A0L))), l_1184[1][0])) ^ 0x11L);
    }
    return (*g_680);
}



static int64_t * func_59(const int32_t * p_60, int16_t  p_61, union U0  p_62, int32_t * p_63)
{ 
    int32_t *l_726 = &g_4;
    int32_t **l_725 = &l_726;
    int32_t ***l_727[5][1][4] = {{{&l_725,&l_725,&l_725,&l_725}},{{&l_725,&l_725,&l_725,&l_725}},{{&l_725,&l_725,&l_725,&l_725}},{{&l_725,&l_725,&l_725,&l_725}},{{&l_725,&l_725,&l_725,&l_725}}};
    uint8_t l_734 = 1UL;
    int16_t *l_738 = &g_30;
    uint64_t l_739 = 0UL;
    uint8_t l_751 = 0x0AL;
    uint16_t l_789 = 0xF80EL;
    int8_t **l_811 = &g_38;
    int16_t l_830 = 0xB618L;
    int64_t *l_831 = &g_11;
    union U1 *l_834[7][5][2] = {{{(void*)0,&g_253},{&g_253,(void*)0},{&g_253,&g_253},{&g_253,(void*)0},{&g_253,&g_253}},{{(void*)0,&g_253},{&g_253,&g_253},{(void*)0,&g_253},{&g_253,(void*)0},{&g_253,&g_253}},{{&g_253,(void*)0},{&g_253,&g_253},{(void*)0,&g_253},{&g_253,&g_253},{(void*)0,&g_253}},{{&g_253,(void*)0},{&g_253,&g_253},{&g_253,(void*)0},{&g_253,&g_253},{(void*)0,&g_253}},{{&g_253,&g_253},{(void*)0,&g_253},{&g_253,(void*)0},{&g_253,&g_253},{&g_253,(void*)0}},{{&g_253,&g_253},{(void*)0,&g_253},{&g_253,&g_253},{(void*)0,&g_253},{&g_253,(void*)0}},{{&g_253,&g_253},{&g_253,(void*)0},{&g_253,&g_253},{(void*)0,&g_253},{&g_253,&g_253}}};
    int i, j, k;
    if ((((g_728[5][2][0] = l_725) != &p_63) <= ((((safe_div_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_s((((g_39 || (l_734 &= ((*l_726) ^= (*p_63)))) ^ (0x76831457L < 0x5C7B2A57L)) <= ((~(safe_div_func_int16_t_s_s(((*l_738) = (g_36 || p_61)), p_61))) , p_61)), l_739)) ^ 0xCF2CL), 0x9CC025FDL)) >= 0xA7F3B79BL) <= p_61) & 0L)))
    { 
        int64_t *l_740 = &g_11;
        return l_740;
    }
    else
    { 
        uint32_t *l_790 = &g_350;
        int32_t l_796 = 0x9E3AA7F3L;
        int32_t l_826 = 0x399857BDL;
        union U1 *l_833 = &g_253;
        uint8_t **l_838 = &g_836[4][2];
        for (g_39 = 0; (g_39 != 4); g_39 = safe_add_func_int64_t_s_s(g_39, 1))
        { 
            int8_t l_748 = 4L;
            int32_t l_749 = 0x31105A27L;
            int16_t l_784 = (-8L);
            uint8_t l_827 = 0UL;
            uint8_t ***l_837 = &g_835;
            uint8_t ***l_839 = &l_838;
            for (g_4 = 0; (g_4 >= 0); g_4 -= 1)
            { 
                union U0 *l_744 = &g_22[1];
                union U0 **l_743 = &l_744;
                int32_t l_750[1][3];
                int8_t **l_767 = &g_38;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_750[i][j] = 0xB837AF16L;
                }
                for (p_61 = 0; (p_61 >= 0); p_61 -= 1)
                { 
                    int i, j, k;
                    (*g_745) = l_743;
                    g_729[p_61][p_61][g_4] = (void*)0;
                    (*p_63) = 0x45E11A53L;
                    (*l_725) = g_729[(p_61 + 1)][(p_61 + 2)][(g_4 + 1)];
                }
                for (p_61 = 0; (p_61 >= 0); p_61 -= 1)
                { 
                    int64_t *l_768 = &g_11;
                    int i, j, k;
                    ++l_751;
                    l_749 = ((safe_lshift_func_uint8_t_u_s((l_750[0][2] < g_504[0][0]), 3)) , (safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((*g_124), g_504[1][0])), (l_750[0][2] = ((*p_63) = (safe_add_func_int64_t_s_s(((*l_768) = ((((0L || ((((safe_unary_minus_func_int32_t_s((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((l_749 , ((l_767 == (void*)0) | 0UL)), 18446744073709551609UL)), g_39)))) | (*p_63)) || p_61) < (-1L))) | 1UL) == p_61) < p_61)), 0x82B059514825D0DDLL)))))));
                }
            }
            for (g_125 = 0; (g_125 == 19); ++g_125)
            { 
                uint64_t *l_777 = &g_216;
                int64_t *l_782 = (void*)0;
                int64_t *l_783 = &g_11;
                uint32_t *l_785 = &g_350;
                int32_t l_786[6];
                uint32_t **l_791 = &l_785;
                uint32_t **l_792 = &l_790;
                int i;
                for (i = 0; i < 6; i++)
                    l_786[i] = 0xCEB68044L;
                l_786[4] &= (&g_680 != (((((*l_785) = (safe_sub_func_uint32_t_u_u(((*g_124) && 65526UL), (((*l_783) ^= ((safe_mul_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s(((0UL != p_61) ^ ((*l_777)--)), (safe_mul_func_int8_t_s_s((-1L), (0x694D39F4L > (*p_60)))))) | g_577[0][1][0]), g_39)) > p_61)) & l_784)))) >= (*p_63)) >= p_61) , (void*)0));
                (*p_63) = ((safe_div_func_uint64_t_u_u(g_30, (g_11 = g_11))) != g_125);
                if ((*p_60))
                    break;
                if (((*p_63) <= ((((((*l_738) &= ((*p_60) , l_789)) == (((*l_792) = ((*l_791) = l_790)) == (void*)0)) ^ p_61) >= (safe_rshift_func_uint8_t_u_s((((!((((((&g_31 == (void*)0) , (*g_680)) , 0xE19A39B3F3C3E7DDLL) <= p_61) || p_61) || 0xE7L)) , 3UL) == l_796), l_796))) && l_748)))
                { 
                    uint16_t l_797 = 0x233BL;
                    uint16_t *l_800 = &l_797;
                    uint16_t *l_807 = &l_789;
                    uint8_t *l_822 = &g_94;
                    int16_t *l_823 = &g_15;
                    ++l_797;
                    (*p_63) = ((p_61 > ((--(*l_800)) < ((*l_738) = 0L))) >= (safe_div_func_uint16_t_u_u((*g_124), (safe_sub_func_uint16_t_u_u((++(*l_807)), g_94)))));
                    (*p_63) = ((+((*l_823) &= ((*l_738) = ((g_436 ^ ((&g_31 == (l_811 = &g_38)) | (safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(p_61, l_797)), (((safe_lshift_func_int8_t_s_u((p_61 <= (safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u(((*l_822) = g_504[0][0]), l_784)), l_786[4]))), l_784)) , (*g_624)) , p_61))))) || 0x35L)))) < l_748);
                    if ((*p_63))
                        break;
                }
                else
                { 
                    int32_t l_824[7][3] = {{0xD09669EDL,0x44E5A330L,0x74967A72L},{(-3L),0x71BA8EBCL,0xC6207CE2L},{0x74967A72L,0xDD437D0DL,0xDD437D0DL},{0xC6207CE2L,(-3L),0L},{0x74967A72L,0xD09669EDL,0x74967A72L},{0x71BA8EBCL,0xC6207CE2L,0L},{0x44E5A330L,0x44E5A330L,0xDD437D0DL}};
                    int32_t l_825 = 9L;
                    int i, j;
                    --l_827;
                    if (l_748)
                        break;
                    if (l_830)
                        break;
                }
                return l_831;
            }
            l_749 &= (((((((((safe_unary_minus_func_uint32_t_u((((l_833 != (p_62 , l_834[6][1][0])) , ((*l_837) = g_835)) != ((*l_839) = l_838)))) > p_61) & g_436) && l_826) > 0UL) >= 65535UL) ^ p_61) && (*p_63)) & g_597);
        }
    }
    return l_831;
}



static int32_t * func_64(int32_t * p_65, int16_t * p_66, int8_t  p_67, uint32_t * p_68, int32_t  p_69)
{ 
    uint32_t l_78 = 18446744073709551611UL;
    int64_t *l_108[5][5][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
    int32_t l_136 = 0x8F9E78BCL;
    int32_t l_137[2][1];
    int8_t l_164[2][1];
    int32_t l_188 = (-9L);
    uint16_t *l_298[7] = {&g_121[2],&g_121[2],&g_121[2],&g_121[2],&g_121[2],&g_121[2],&g_121[2]};
    uint8_t l_318 = 249UL;
    union U0 l_354 = {0};
    union U1 l_355 = {0};
    uint32_t l_411 = 0x86C0544EL;
    int8_t **l_445[6];
    int16_t l_454 = 0L;
    int64_t l_538[2];
    uint8_t *l_571 = &g_180;
    int8_t **l_645 = (void*)0;
    int32_t l_719 = 0x6A146C02L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_137[i][j] = (-8L);
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_164[i][j] = 1L;
    }
    for (i = 0; i < 6; i++)
        l_445[i] = &g_38;
    for (i = 0; i < 2; i++)
        l_538[i] = 0xFB8524FA4201D22ELL;
    if (l_78)
    { 
        int32_t l_92 = (-1L);
        int32_t l_99 = (-1L);
        int64_t *l_110 = &g_11;
        union U1 l_133 = {0};
        uint16_t *l_214 = &g_121[2];
        int32_t l_220 = 0x64252A57L;
        int32_t l_221 = 0x5DABC1D5L;
        int32_t l_222[3][1][2];
        int8_t *l_243 = (void*)0;
        union U1 *l_252[6][4] = {{&g_253,&g_253,&g_253,&g_253},{&g_253,&g_253,&g_253,&g_253},{&g_253,&g_253,&g_253,&g_253},{&g_253,&g_253,&g_253,&g_253},{&g_253,&g_253,&g_253,&g_253},{&g_253,&g_253,&g_253,&g_253}};
        int32_t *l_259 = (void*)0;
        int32_t **l_258 = &l_259;
        int64_t l_290 = 0x4D71671EE6F18C9CLL;
        uint64_t l_295 = 0UL;
        int32_t l_356 = 0x8A630E98L;
        int32_t *l_360 = &l_92;
        int32_t *l_361 = &l_222[2][0][1];
        int32_t *l_362 = (void*)0;
        int32_t *l_363 = &l_137[1][0];
        int32_t *l_364 = &g_4;
        int32_t *l_365 = &l_99;
        int32_t *l_366 = &l_137[1][0];
        int32_t *l_367 = &l_99;
        int32_t *l_368 = &l_92;
        int32_t *l_369 = &l_92;
        int32_t *l_370 = &l_136;
        int32_t *l_371 = &l_92;
        int32_t *l_372 = &l_136;
        int32_t *l_373[4][7] = {{&l_99,(void*)0,&g_4,&l_220,&l_222[1][0][0],&l_222[1][0][0],&l_220},{&l_99,&l_137[1][0],&l_99,(void*)0,&l_188,&l_221,&l_99},{&l_137[1][0],&l_99,&l_99,&g_4,&l_92,&g_4,&l_99},{&l_188,&l_188,&g_4,&l_222[1][0][0],&l_92,&l_221,&l_137[1][0]}};
        uint32_t l_374[4] = {0xFC531208L,0xFC531208L,0xFC531208L,0xFC531208L};
        int32_t *l_377 = &l_136;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_222[i][j][k] = 0x72F530DCL;
            }
        }
        if (l_78)
        { 
            int64_t *l_81 = &g_11;
            int64_t **l_82 = (void*)0;
            int64_t *l_84 = (void*)0;
            int64_t **l_83 = &l_84;
            int32_t *l_98 = &g_4;
            int32_t **l_97 = &l_98;
            int32_t l_102 = 0x6A377049L;
            int32_t **l_105[5];
            uint32_t l_138[7][2][6] = {{{0x1A6A6FFDL,0UL,0x1A6A6FFDL,0xC17E67F6L,1UL,1UL},{4294967293UL,0xBB94AC60L,0xBA79B219L,0x1A6A6FFDL,0x1A6A6FFDL,0xBA79B219L}},{{0x195FD4EEL,0x195FD4EEL,0xDBC88E9FL,0x1A6A6FFDL,0xBB94AC60L,0xC17E67F6L},{4294967293UL,0xDBC88E9FL,1UL,0xC17E67F6L,1UL,0xDBC88E9FL}},{{0x1A6A6FFDL,4294967293UL,1UL,9UL,0x195FD4EEL,0xC17E67F6L},{0xBA79B219L,9UL,0xDBC88E9FL,0xDBC88E9FL,9UL,0xBA79B219L}},{{0xDBC88E9FL,9UL,0xBA79B219L,1UL,0x195FD4EEL,1UL},{1UL,4294967293UL,0x1A6A6FFDL,4294967293UL,1UL,9UL}},{{1UL,0xDBC88E9FL,4294967293UL,1UL,0xBB94AC60L,0xBB94AC60L},{0xDBC88E9FL,0x195FD4EEL,0x195FD4EEL,0xDBC88E9FL,0x1A6A6FFDL,0xBB94AC60L}},{{0xBA79B219L,1UL,0UL,0xDBC88E9FL,0xBB94AC60L,0xDBC88E9FL},{9UL,1UL,9UL,4294967293UL,0xBB94AC60L,0xBA79B219L}},{{0UL,1UL,0x1A6A6FFDL,9UL,9UL,0x1A6A6FFDL},{0xC17E67F6L,0xC17E67F6L,0x195FD4EEL,9UL,1UL,4294967293UL}}};
            int32_t l_178 = 1L;
            int32_t *l_202 = &l_92;
            int32_t l_232 = 0xE2E31842L;
            int8_t *l_245[4];
            uint8_t *l_248[2];
            union U1 *l_251 = &l_133;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_105[i] = &l_98;
            for (i = 0; i < 4; i++)
                l_245[i] = &l_164[1][0];
            for (i = 0; i < 2; i++)
                l_248[i] = (void*)0;
            if ((((safe_rshift_func_int8_t_s_u(0xBBL, 7)) && l_78) && (l_81 != ((*l_83) = &g_11))))
            { 
                uint8_t *l_93 = &g_94;
                int32_t l_128 = (-1L);
                int32_t l_165 = 2L;
                if (((safe_div_func_int32_t_s_s(((((((**l_97) = (safe_sub_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u(((*l_93) ^= (safe_sub_func_int32_t_s_s(l_92, 0x0A27EA10L))))) , (p_67 = (((safe_mod_func_int32_t_s_s(((l_78 && l_78) == ((&p_65 == l_97) <= 18446744073709551615UL)), g_94)) <= l_92) && p_69))), g_11))) || g_94) || p_67) && (-6L)) , 0x6432604EL), l_99)) <= (*p_65)))
                { 
                    int8_t *l_106 = &g_107[1];
                    uint16_t *l_120 = &g_121[2];
                    int32_t l_134 = 2L;
                    int32_t l_135[5] = {1L,1L,1L,1L,1L};
                    int i;
                    (*l_98) = (((*l_93) = g_36) | ((*l_106) = (((-2L) > (safe_rshift_func_uint8_t_u_s((&g_3[5][2][2] == (((**l_97) || (l_102 < ((*g_38) = ((safe_mod_func_int32_t_s_s((l_78 >= p_69), (*l_98))) , p_69)))) , l_105[0])), p_69))) > l_78)));
                    (*p_65) &= ((g_109 = l_108[2][2][0]) == (l_110 = (void*)0));
                    l_135[0] ^= ((safe_lshift_func_int8_t_s_u((p_69 != 0xD1L), (safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((+((*p_65) = ((safe_sub_func_uint16_t_u_u(((*l_120)++), (l_92 <= (g_124 == (void*)0)))) , ((safe_rshift_func_uint16_t_u_u(l_128, ((safe_mod_func_int32_t_s_s((safe_add_func_int64_t_s_s(((((l_133 , &g_94) != &g_94) , p_67) & l_134), p_67)), l_128)) > l_134))) , 8L)))), (*l_98))), g_15)))) , 0x340CD4C6L);
                }
                else
                { 
                    p_65 = &p_69;
                    (*p_65) ^= 1L;
                    --l_138[2][0][3];
                }
                for (g_15 = 0; (g_15 >= 8); g_15 = safe_add_func_uint32_t_u_u(g_15, 2))
                { 
                    int64_t l_143 = (-8L);
                    (*p_65) ^= l_143;
                    if ((*p_65))
                        continue;
                    (*l_97) = &p_69;
                    (*p_65) ^= (l_137[1][0] = ((g_144 , 0L) & (safe_lshift_func_uint8_t_u_u((g_144 , g_4), ((*g_38) > ((void*)0 == &g_39))))));
                    (**l_97) = (*p_65);
                }
                if ((+(&g_3[4][3][1] != &p_65)))
                { 
                    int16_t *l_163[5];
                    int32_t l_166 = 0x81438DE0L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_163[i] = &g_15;
                    l_166 ^= (safe_div_func_uint8_t_u_u((((((l_137[1][0] &= (safe_lshift_func_uint16_t_u_s((p_69 , 0x26E4L), 3))) ^ (((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint8_t_u_u(p_67, p_69)))) <= ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((l_128 = (p_69 == (p_67 | ((((l_99 & 0xB0L) | p_69) | l_136) ^ p_69)))) , 0xF8L), p_69)), (-8L))), l_164[1][0])) >= l_165)) && p_67)) , (*g_38)) || p_67) , 0xB8L), 0xE9L));
                }
                else
                { 
                    uint64_t l_171 = 0UL;
                    uint16_t *l_179 = &g_125;
                    (*p_65) = (safe_add_func_int64_t_s_s(((0L & (safe_rshift_func_int8_t_s_s((((*l_179) = ((p_67 = (8L <= ((l_171 < (safe_sub_func_uint32_t_u_u((*l_98), (safe_div_func_int64_t_s_s(5L, (((*l_93) = (safe_mod_func_uint8_t_u_u(l_178, 1UL))) | 0x0BL)))))) && 0x07L))) > l_128)) < g_107[1]), 6))) < p_69), l_171));
                }
            }
            else
            { 
                union U0 *l_181 = &g_22[1];
                uint32_t *l_193 = &l_138[2][0][3];
                int32_t l_198 = (-9L);
                int32_t l_201 = 0L;
                uint8_t *l_203 = (void*)0;
                uint16_t *l_215 = &g_121[2];
                int32_t l_224 = 0x4206CC60L;
                int32_t l_225 = 0x4FEB1527L;
                int32_t l_226[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_226[i][j] = 4L;
                }
                (**l_97) = g_180;
                l_181 = &g_22[1];
                if ((safe_lshift_func_int8_t_s_u(((*g_38) ^= (((~(~(((*p_65) = (safe_rshift_func_uint16_t_u_s((l_188 ^ ((safe_add_func_int64_t_s_s(((safe_div_func_uint32_t_u_u(((*l_193) = ((void*)0 == &p_69)), (safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((*l_98) = ((l_198 >= (safe_add_func_int16_t_s_s(((l_99 = (((((*l_110) = (((l_201 &= ((((void*)0 != &l_198) == (*g_109)) , g_15)) < p_69) , p_69)) != 0xC48625E22557A72ALL) && l_99) || (**l_97))) != l_92), 65535UL))) || 1L)), g_121[2])), 9L)))) | (*p_65)), g_36)) == p_67)), 3))) ^ p_67))) , 18446744073709551611UL) , (**l_97))), 7)))
                { 
                    uint32_t *l_210[4][2] = {{&l_78,&l_78},{&l_78,&l_78},{&l_78,&l_78},{&l_78,&l_78}};
                    int i, j;
                    l_202 = &l_92;
                    (*l_98) = (l_203 == (((*g_109) = (safe_lshift_func_int16_t_s_s((l_201 != ((*l_193) |= 4294967295UL)), 0))) , (void*)0));
                    (*l_202) |= (safe_sub_func_uint32_t_u_u(((*g_124) != (safe_mul_func_int8_t_s_s((l_210[0][1] != p_65), (p_69 == ((safe_unary_minus_func_uint16_t_u(g_36)) | (*p_65)))))), g_39));
                    (*l_202) ^= (safe_mul_func_int16_t_s_s(0xED94L, (((void*)0 != &l_137[0][0]) == ((l_201 == (*p_65)) & (l_198 = ((*l_98) = ((l_215 = l_214) != ((g_216++) , (void*)0))))))));
                }
                else
                { 
                    int8_t l_219[1][1];
                    int32_t l_223 = 3L;
                    int32_t l_227 = (-1L);
                    int32_t l_228 = 0xA2A5FB30L;
                    int32_t l_229 = 6L;
                    int32_t l_230 = 1L;
                    int32_t l_231[5][5][2] = {{{(-2L),(-2L)},{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL},{(-2L),(-2L)},{0x9690A4ECL,(-2L)}},{{(-2L),0x9690A4ECL},{(-2L),(-2L)},{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL},{(-2L),(-2L)}},{{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL},{(-2L),(-2L)},{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL}},{{(-2L),(-2L)},{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL},{(-2L),(-2L)},{0x9690A4ECL,(-2L)}},{{(-2L),0x9690A4ECL},{(-2L),(-2L)},{0x9690A4ECL,(-2L)},{(-2L),0x9690A4ECL},{(-2L),(-2L)}}};
                    uint32_t l_233[2];
                    int8_t **l_238[5][6][2] = {{{&g_38,(void*)0},{&g_38,&g_38},{&g_38,(void*)0},{&g_38,(void*)0},{(void*)0,&g_38},{(void*)0,&g_38}},{{&g_38,&g_38},{(void*)0,&g_38},{&g_38,(void*)0},{&g_38,(void*)0},{&g_38,&g_38},{(void*)0,&g_38}},{{&g_38,&g_38},{(void*)0,&g_38},{(void*)0,(void*)0},{&g_38,(void*)0},{&g_38,&g_38},{&g_38,(void*)0}},{{&g_38,&g_38},{(void*)0,&g_38},{(void*)0,&g_38},{&g_38,(void*)0},{&g_38,&g_38},{&g_38,(void*)0}},{{&g_38,(void*)0},{(void*)0,&g_38},{(void*)0,&g_38},{&g_38,&g_38},{(void*)0,&g_38},{&g_38,(void*)0}}};
                    uint64_t *l_244 = &g_216;
                    uint16_t l_246 = 65535UL;
                    uint8_t **l_247 = &l_203;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_219[i][j] = 0L;
                    }
                    for (i = 0; i < 2; i++)
                        l_233[i] = 4294967292UL;
                    --l_233[1];
                    (*l_202) |= (safe_mul_func_int8_t_s_s(l_228, ((((*l_244) |= ((g_38 = &g_39) != (l_243 = (((l_133 , g_121[2]) == (safe_rshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u(0UL, (l_133 , (((0UL | p_69) , &g_121[0]) == (void*)0)))), 5))) , &g_107[1])))) < (*l_98)) & 0x142B981AL)));
                    (*p_65) ^= ((*l_98) = (((*l_202) = (((l_245[2] = &g_39) == (void*)0) & l_246)) ^ ((((*l_247) = l_243) != (l_248[0] = &g_180)) < ((g_30 ^ l_198) , 1UL))));
                }
            }
            for (g_216 = 3; (g_216 != 3); g_216 = safe_add_func_uint8_t_u_u(g_216, 5))
            { 
                int32_t l_269 = 2L;
                int16_t l_286 = 2L;
                int32_t l_287[3];
                uint32_t * const l_303 = &l_138[2][0][3];
                int64_t *l_316 = (void*)0;
                int i;
                for (i = 0; i < 3; i++)
                    l_287[i] = (-1L);
                l_252[2][1] = l_251;
                for (g_15 = 0; (g_15 <= 1); g_15 += 1)
                { 
                    uint16_t *l_268 = &g_125;
                    int8_t * const *l_284[7][3] = {{(void*)0,&g_38,&l_245[2]},{(void*)0,(void*)0,&l_245[2]},{&g_38,(void*)0,&g_38},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_38,(void*)0},{&g_38,(void*)0,(void*)0},{(void*)0,(void*)0,&g_38}};
                    uint32_t l_285[1][7][7] = {{{9UL,0UL,4294967295UL,0x5E890350L,5UL,0xD77AE1F0L,0xD77AE1F0L},{5UL,0UL,0xE6476ADDL,0UL,5UL,4294967287UL,0x107A2326L},{5UL,0x5E890350L,4294967295UL,0UL,9UL,0xD77AE1F0L,0x107A2326L},{9UL,0UL,4294967295UL,0UL,0xD77AE1F0L,0xE6476ADDL,0xE6476ADDL},{0xD77AE1F0L,1UL,0x39ECAB78L,1UL,0xD77AE1F0L,4294967293UL,4294967295UL},{0xD77AE1F0L,0UL,0xF60C484AL,1UL,4294967287UL,0xE6476ADDL,4294967295UL},{4294967287UL,1UL,0xF60C484AL,0UL,0xD77AE1F0L,0xE6476ADDL,0xE6476ADDL}}};
                    int32_t l_288 = 0L;
                    int64_t l_289 = 0x9BFD199610C0132FLL;
                    int32_t l_291 = 7L;
                    int32_t l_292 = 1L;
                    int32_t l_293 = (-1L);
                    int32_t l_294[4][3] = {{0x4F3FD6F9L,0x1D027067L,0x1D027067L},{0x1D027067L,0x5DB4A173L,5L},{0x4F3FD6F9L,0x5DB4A173L,0x4F3FD6F9L},{0x03E17955L,0x1D027067L,5L}};
                    int i, j, k;
                    l_99 ^= ((((((safe_lshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(l_136, 0x96E3L)), 0)) && 2UL) , l_258) != &l_98) < (g_107[0] , (*p_65))) <= 0xB74CL);
                    (*p_65) = (((*l_268) = ((*l_214) &= (safe_mul_func_uint8_t_u_u(0UL, ((safe_sub_func_int64_t_s_s(((*l_81) = l_164[1][0]), (((g_180 , p_69) > g_4) < ((p_69 , ((safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((p_69 ^ 9UL) > l_137[0][0]), 0x27L)), p_67)) && 0x7CL)) >= g_30)))) != p_67))))) > g_36);
                    (**l_97) = l_269;
                    (*l_202) = (safe_add_func_int32_t_s_s(((safe_unary_minus_func_uint16_t_u((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s((p_67 > (p_68 == (void*)0)), (((!(((void*)0 == l_284[3][0]) , 0x913CL)) & ((*l_214) = l_164[1][0])) || l_285[0][6][6]))), 0x11F39B6BL)), 5)) ^ 0UL), 0xA3L)))) <= 0x236CD4D35EB0D30FLL), g_216));
                    --l_295;
                }
                if ((((((&g_121[2] != (l_298[4] = l_214)) < l_287[1]) && ((*l_81) = (safe_mod_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((((l_137[1][0] = g_216) || l_137[1][0]) , 0x49C9A20BL) < ((l_78 , (void*)0) == l_303)), (**l_97))), p_67)))) >= g_125) | g_15))
                { 
                    uint16_t **l_306 = &l_298[0];
                    union U0 l_307 = {0};
                    uint16_t **l_308 = &l_214;
                    int32_t l_317[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_317[i] = 1L;
                    l_317[4] &= ((((((**l_97) = (safe_sub_func_uint64_t_u_u(((*l_202) == (((*l_306) = &g_121[2]) == (l_307 , ((*l_308) = &g_121[2])))), (safe_lshift_func_int16_t_s_u(3L, 13))))) , ((safe_rshift_func_uint8_t_u_u((+(safe_mul_func_int8_t_s_s(((((void*)0 == l_316) , 65535UL) ^ g_39), 0xA4L))), p_67)) > 0xB4L)) , l_137[0][0]) < g_107[1]) | l_164[1][0]);
                    --l_318;
                    return &g_4;
                }
                else
                { 
                    (*l_98) = (p_67 < ((safe_unary_minus_func_int16_t_s(1L)) , p_69));
                }
                for (g_30 = 0; (g_30 <= (-5)); g_30--)
                { 
                    if ((*p_65))
                        break;
                }
                (**l_97) = 0x59C755D3L;
            }
            (*l_258) = &g_4;
            for (g_30 = 20; (g_30 <= (-12)); g_30 = safe_sub_func_uint8_t_u_u(g_30, 9))
            { 
                for (l_232 = 19; (l_232 > (-22)); --l_232)
                { 
                    union U1 **l_330 = &l_252[2][1];
                    int32_t l_331 = 1L;
                    (**l_97) &= (((l_331 = (g_94 ^= (g_180 = (g_22[0] , (((4L <= (safe_lshift_func_int8_t_s_s(((251UL || (((*l_330) = &g_253) != (void*)0)) != (((((*l_81) = 0x56A63D8D7362E18FLL) | (-4L)) || g_36) ^ 0xBA60L)), 0))) , &p_65) == (void*)0))))) , &g_11) != l_108[2][2][0]);
                    (*l_330) = (*l_330);
                    if ((*p_65))
                        break;
                    (*p_65) = (*p_65);
                }
                (*l_258) = (void*)0;
            }
        }
        else
        { 
            const union U0 *l_332 = &g_22[0];
            const union U0 **l_333 = (void*)0;
            const union U0 **l_336 = &g_335;
            union U1 **l_342[5][1][6] = {{{&l_252[0][3],&l_252[2][1],(void*)0,&l_252[2][1],(void*)0,&l_252[2][1]}},{{(void*)0,&l_252[0][3],(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&l_252[2][1],&l_252[2][1],&l_252[2][1]}},{{&l_252[0][3],(void*)0,&l_252[0][3],(void*)0,(void*)0,(void*)0}},{{&l_252[2][1],&l_252[0][3],&l_252[0][3],&l_252[2][1],(void*)0,&l_252[2][1]}}};
            uint32_t *l_349 = &g_350;
            int8_t **l_353 = &g_38;
            int8_t *l_357 = &g_107[1];
            int32_t l_358 = 7L;
            int32_t l_359 = (-2L);
            int i, j, k;
            (*l_336) = l_332;
            l_359 |= ((l_358 = ((+0L) , ((*l_357) &= (g_39 |= ((safe_add_func_uint16_t_u_u((((((((safe_mul_func_uint16_t_u_u((&l_252[2][1] != l_342[0][0][2]), (safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((*p_65), (++(*l_349)))), (&g_107[1] != ((*l_353) = (void*)0)))), 0x6543DA5837B5CE9ALL)))) , l_354) , l_355) , (void*)0) == &g_36) , l_356) <= 0x4E63L), (*g_124))) > p_69))))) != g_11);
            return &g_4;
        }
        ++l_374[0];
        return &g_4;
    }
    else
    { 
        uint8_t *l_397[4] = {&g_180,&g_180,&g_180,&g_180};
        int32_t l_402[1][4][4] = {{{(-1L),0x58F4C374L,0x58F4C374L,(-1L)},{0x58F4C374L,(-1L),0x58F4C374L,0x58F4C374L},{(-1L),(-1L),(-1L),(-1L)},{(-1L),0x58F4C374L,0x58F4C374L,(-1L)}}};
        int32_t l_403 = (-4L);
        int32_t *l_404 = &l_188;
        int32_t *l_405 = (void*)0;
        int32_t *l_406 = &l_136;
        int32_t *l_407 = &l_188;
        int32_t *l_408 = (void*)0;
        int32_t *l_409 = &l_403;
        int32_t *l_410[7][4][5] = {{{&l_137[1][0],&l_402[0][1][3],&l_137[1][0],&g_4,&l_137[0][0]},{&l_403,&l_403,(void*)0,(void*)0,&l_403},{&l_137[0][0],&l_137[0][0],&l_402[0][1][2],&l_402[0][1][2],&l_137[0][0]},{&l_188,&l_188,(void*)0,&g_4,(void*)0}},{{&l_402[0][1][3],&l_402[0][2][1],&l_137[1][0],&l_136,&l_137[0][0]},{&l_403,&l_137[1][0],&l_188,(void*)0,&l_403},{&l_402[0][1][3],&l_402[0][1][2],&l_137[1][0],(void*)0,&l_136},{&l_188,&l_137[1][0],&l_136,(void*)0,&l_136}},{{&l_137[0][0],&l_137[0][0],&l_136,(void*)0,&l_137[1][0]},{&l_403,(void*)0,&l_403,(void*)0,&l_188},{&l_137[1][0],&l_136,&l_137[0][0],&l_136,&l_137[1][0]},{&l_136,(void*)0,(void*)0,&g_4,(void*)0}},{{(void*)0,&l_137[0][0],&l_137[0][0],&l_402[0][1][2],&l_402[0][1][2]},{&l_403,&l_137[1][0],&l_403,(void*)0,(void*)0},{&l_402[0][1][0],&l_402[0][1][2],&l_137[0][0],&g_4,&l_137[1][0]},{(void*)0,&l_137[1][0],&g_4,&l_403,&l_188}},{{&l_137[0][0],&l_402[0][2][1],&l_137[0][0],&l_137[1][0],&l_137[1][0]},{&g_4,&l_188,&l_403,&l_137[1][0],&l_136},{&l_402[0][2][3],&l_137[0][0],&l_137[0][0],&l_402[0][2][3],&l_136},{&g_4,&l_403,(void*)0,(void*)0,&l_403}},{{&l_137[0][0],&l_402[0][1][3],&l_137[0][0],&l_136,&l_402[0][1][0]},{&l_403,&l_137[1][0],&g_4,(void*)0,&l_136},{&l_137[1][0],&l_402[0][2][1],&l_402[0][1][3],&l_137[0][0],&l_402[0][2][3]},{&g_4,&l_137[1][0],&l_403,&l_137[1][0],&g_4}},{{&g_4,&l_402[0][2][1],&l_137[0][0],&l_402[0][1][2],&l_136},{(void*)0,&l_137[1][0],&l_403,&l_137[1][0],&l_188},{&l_402[0][1][2],(void*)0,&l_402[0][1][2],&l_402[0][2][1],&l_136},{&l_403,&l_137[1][0],&l_403,&l_188,&g_4}}};
        union U1 l_433 = {0};
        int32_t **l_434 = &l_408;
        int8_t ** const l_444 = &g_38;
        uint64_t *l_446 = &g_216;
        uint64_t *l_447 = &g_448;
        union U0 l_512 = {0};
        union U1 l_521 = {0};
        const int16_t *l_548 = (void*)0;
        int16_t l_585 = 0x1DE1L;
        int8_t *l_630[6] = {&g_39,&g_39,&g_39,&g_39,&g_39,&g_39};
        int64_t l_631 = 3L;
        int8_t l_720 = 0x7DL;
        uint64_t l_721 = 0x792E9220B967C72DLL;
        int i, j, k;
        (*p_65) = (safe_rshift_func_uint16_t_u_u((((safe_div_func_int8_t_s_s(((((safe_add_func_uint16_t_u_u(((l_403 ^= ((*g_109) <= ((safe_lshift_func_int8_t_s_u((g_144 , (safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((l_318 ^ ((safe_add_func_uint32_t_u_u(((!((safe_sub_func_uint8_t_u_u(p_67, (l_137[1][0] = (g_94++)))) != (((*p_68) , (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u(l_136, ((l_402[0][1][3] > 0xDC8F80C7AB0E0188LL) != 0x18EB14B404C0DA5FLL))) | (*g_109)), 5))) || 6L))) >= l_402[0][1][3]), 5UL)) , (*p_65))), 7)), (*g_109)))), l_402[0][3][2])) , (-10L)))) && l_403), l_402[0][1][1])) ^ p_67) != p_69) < l_402[0][0][0]), (*g_38))) , (-1L)) , l_318), 10));
        ++l_411;
        if (((+((((safe_sub_func_int8_t_s_s(((**l_444) = ((safe_sub_func_int64_t_s_s((l_355 , (safe_add_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(((*l_447) = ((*l_446) ^= (safe_mul_func_int16_t_s_s(g_4, (safe_add_func_int32_t_s_s((((7UL | ((safe_sub_func_int32_t_s_s((l_137[1][0] ^= ((((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((l_433 , (((*l_434) = (void*)0) == (g_435 = &l_136))), ((safe_mod_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((~(safe_lshift_func_int16_t_s_s((((*p_65) = 0xE2777A36L) >= l_78), 3))), l_318)), 0xED43A3B5L)) == (*g_109)))), l_188)) >= 0x8692L) , l_444) != l_445[4])), 0x9990798EL)) , (*p_65))) > 0x3CC7L) , (*g_435)), g_36)))))), (-10L))) || g_4), 255UL))), l_318)) , 0x03L)), 0xC7L)) > g_15) | l_78) ^ (*l_409))) >= p_69))
        { 
            int32_t l_453 = 0x305FC91CL;
            int32_t l_455 = 0x574E489BL;
            uint32_t l_466 = 0x09242BE2L;
            int32_t l_503 = (-1L);
            int8_t l_506[1][3][7] = {{{0xADL,(-1L),(-1L),0xADL,0x4BL,(-5L),0xADL},{(-5L),7L,0x4BL,0x4BL,7L,(-5L),(-1L)},{7L,0xADL,0L,2L,2L,0L,0xADL}}};
            int i, j, k;
            l_455 = (((-9L) > (((safe_sub_func_int64_t_s_s((-7L), (((safe_add_func_int32_t_s_s(l_453, l_454)) >= (((void*)0 != p_66) || 18446744073709551615UL)) && (*g_124)))) && p_67) < p_67)) , l_453);
            if (g_4)
                goto lbl_460;
            if (((g_180 && ((safe_lshift_func_int8_t_s_u(((void*)0 != &l_454), g_180)) || (*l_407))) | (((safe_rshift_func_uint16_t_u_u((*g_124), (l_136 = 0UL))) , (void*)0) != (void*)0)))
            { 
lbl_460:
                (*l_434) = &p_69;
                for (l_188 = 0; l_188 < 7; l_188 += 1)
                {
                    l_298[l_188] = &g_121[2];
                }
                (*l_408) &= (((((safe_rshift_func_uint16_t_u_u((*l_407), (g_436 ^ ((((*l_447) &= ((l_164[1][0] | (safe_mul_func_int8_t_s_s((((safe_unary_minus_func_uint32_t_u((l_466 , ((void*)0 != &l_298[4])))) <= (((*l_409) = (*p_65)) , g_107[1])) >= 0x64L), g_39))) , 0x5F8747779AA65204LL)) | (*g_109)) > (-1L))))) ^ (*g_109)) <= (-2L)) & (*g_124)) <= (*g_38));
            }
            else
            { 
                int16_t l_483 = 0xA67AL;
                int32_t l_505 = 0xDE443981L;
                int32_t l_507[7][6] = {{0xD13B6FE4L,1L,1L,1L,0xD13B6FE4L,0xD13B6FE4L},{(-2L),1L,1L,(-2L),0x7EC888AEL,(-2L)},{(-2L),0x7EC888AEL,(-2L),1L,1L,(-2L)},{0xD13B6FE4L,0xD13B6FE4L,1L,1L,1L,0xD13B6FE4L},{1L,0x7EC888AEL,1L,1L,0x7EC888AEL,1L},{0xD13B6FE4L,1L,1L,1L,0xD13B6FE4L,0xD13B6FE4L},{(-2L),1L,1L,(-2L),0x7EC888AEL,(-2L)}};
                int32_t l_509 = 0xA32536C5L;
                int32_t *l_513[2];
                union U0 *l_514 = &g_22[1];
                union U1 *l_520 = &l_433;
                union U1 **l_519 = &l_520;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_513[i] = &l_512.f1;
                if ((*p_65))
                { 
                    (*l_406) = (+((*g_124) > ((((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(l_164[1][0], 10)), 0)) == 3UL) > l_164[1][0]) & (*g_38))));
                    p_65 = &l_188;
                }
                else
                { 
                    return &g_4;
                }
                for (g_125 = 0; (g_125 > 15); g_125 = safe_add_func_uint8_t_u_u(g_125, 1))
                { 
                    union U0 **l_476 = (void*)0;
                    int32_t l_501 = (-5L);
                    uint16_t l_502 = 65532UL;
                    int32_t l_508 = (-3L);
                    (*l_407) = ((safe_div_func_int64_t_s_s((l_476 == &g_335), (safe_div_func_uint64_t_u_u(0x95CC4C92B0F0AC69LL, g_216)))) , l_453);
                    l_509 |= (safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((l_483 && (safe_div_func_int32_t_s_s((((+(((l_508 &= (((((!(((g_15 ^= l_454) , &l_318) == (((+((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((l_507[2][3] &= (safe_div_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((((((safe_mul_func_uint16_t_u_u((((((l_501 < ((l_137[0][0] > (((l_502 != (g_448 <= g_125)) || 0UL) >= p_67)) == l_503)) | 0xC35E81A2L) , g_350) & g_107[1]) >= l_502), p_69)) == (*p_65)) , l_501) > 0x1A1981E2L) , g_504[1][0]) | l_505), l_453)), g_107[0])) > l_483) , l_506[0][1][2]), l_466))), 0)), (*g_124))) <= 0x00F628B1L)) , l_78) , &l_318))) == 0xDFF9L) , p_69) , l_433) , 0xB036FB4CEEF7012FLL)) || p_67) , (*l_409))) | 0UL) || l_501), g_30))), 0xB9E2L)), 0x7E36L));
                    (*l_407) = (l_188 ^ (-4L));
                    if ((*p_65))
                        break;
                }
                (*l_409) = (((*l_406) = (p_69 || (safe_add_func_uint8_t_u_u(((l_355 , l_512) , (((l_455 ^= g_107[1]) , 65535UL) <= (((*l_514) = l_354) , (p_67 != (*g_109))))), l_506[0][1][2])))) & l_506[0][2][5]);
                (*l_404) &= ((g_39 != ((~(safe_add_func_int8_t_s_s(0xA6L, 0xCBL))) & g_36)) | (((((~((l_519 == (void*)0) , ((0x0356L && (*g_124)) & 2L))) & 0UL) | 0xC6A03658L) , l_78) > p_69));
                if (l_505)
                { 
                    int32_t l_522 = 0x835CF207L;
                    uint32_t *l_523 = &g_350;
                    const uint8_t l_537[4] = {0xF5L,0xF5L,0xF5L,0xF5L};
                    int32_t l_553 = 0x8F539C82L;
                    int16_t l_554[4];
                    int16_t *l_555 = (void*)0;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_554[i] = 1L;
                    (*p_65) = ((l_521 , (((*l_406) = l_522) || ((p_66 == &g_121[2]) , (((((*l_523)++) | ((~((*g_109) = (safe_add_func_uint64_t_u_u((((((l_509 = (safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((p_67 >= g_504[1][0]), ((safe_mod_func_uint16_t_u_u(((p_67 | (*g_435)) == l_522), l_506[0][1][2])) | p_67))) < p_69), l_188)) != g_15), l_537[2]))) & g_94) , (*g_435)) >= (*l_409)) , 18446744073709551612UL), p_67)))) , l_507[6][3])) , (*g_124)) == g_180)))) == p_69);
                    (*l_406) = (l_554[3] = (l_538[0] && (safe_lshift_func_uint8_t_u_u((l_553 = ((4294967295UL == (safe_lshift_func_int8_t_s_s((!4L), (safe_lshift_func_uint8_t_u_u((g_504[0][0] > ((((safe_sub_func_int16_t_s_s((((void*)0 == l_548) == (safe_mod_func_int64_t_s_s((((*l_407) = (safe_mul_func_uint8_t_u_u(g_448, 1UL))) != g_15), 0x32E648A88C634D49LL))), 0x8F88L)) ^ 0x8EL) | l_505) & 0xC4E2L)), 0))))) <= (-1L))), l_507[2][3]))));
                    l_509 ^= (*p_65);
                    (*p_65) |= (l_354 , ((l_503 = g_94) == g_94));
                }
                else
                { 
                    return &g_4;
                }
            }
            for (g_94 = (-22); (g_94 >= 12); ++g_94)
            { 
                uint64_t *l_560 = &g_448;
                int32_t l_563 = 0x915D7B80L;
                for (l_78 = 0; (l_78 <= 1); l_78 += 1)
                { 
                    return &g_4;
                }
                (*l_409) &= (safe_div_func_uint8_t_u_u(((((((&g_448 == l_560) | p_69) && l_503) || (*g_109)) > (safe_add_func_int64_t_s_s((((*l_407) ^= (l_512 , (*g_435))) | l_137[1][0]), 0x33DF54FF36FD3EF8LL))) || p_67), g_30));
                for (l_78 = 0; (l_78 <= 2); l_78 += 1)
                { 
                    uint16_t l_564 = 0UL;
                    l_564--;
                    return &g_4;
                }
                if ((*p_65))
                    break;
            }
        }
        else
        { 
            union U0 *l_568[3];
            union U0 **l_567 = &l_568[1];
            int16_t l_576[1];
            union U1 *l_590[3][2];
            union U1 **l_589 = &l_590[0][1];
            uint8_t *l_608[6][4] = {{&g_94,&l_318,&g_94,&g_180},{&g_180,&l_318,&l_318,&l_318},{&g_180,&g_180,&g_94,&l_318},{&g_94,&l_318,&g_94,&g_180},{&g_180,&l_318,&l_318,&l_318},{&g_180,&g_180,&g_94,&l_318}};
            int32_t l_612 = 0x60AB8A4DL;
            int32_t l_613 = (-1L);
            int8_t *l_629 = &g_107[1];
            uint16_t *l_641 = &g_121[2];
            uint8_t l_671 = 0x4FL;
            int64_t l_698 = 0xC7F7AD84D7FA4DE3LL;
            uint32_t l_700 = 18446744073709551614UL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_568[i] = &g_22[1];
            for (i = 0; i < 1; i++)
                l_576[i] = 2L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_590[i][j] = &l_433;
            }
            (*l_567) = &l_354;
lbl_716:
            (*p_65) = ((safe_sub_func_uint32_t_u_u((&g_180 != (l_571 = &l_318)), (safe_mod_func_int16_t_s_s((((*l_407) && ((((((safe_mul_func_int16_t_s_s((l_576[0] < (++g_577[0][1][0])), 0x7407L)) , (g_4 &= (+(g_504[1][0] = (safe_rshift_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_s(((void*)0 == &g_39), p_67)) > g_350) , l_354) , (*g_124)), g_350)))))) || (-1L)) != 0x36E5F7EBL) >= p_69) < (*g_38))) != p_69), l_585)))) && 65535UL);
            if (((*l_407) = (*p_65)))
            { 
                union U1 ***l_591 = &l_589;
                int32_t *l_598 = &l_137[0][0];
                union U0 l_601 = {0};
                int64_t *l_636 = &l_538[0];
                uint16_t l_654 = 65535UL;
                int32_t l_701 = 3L;
                int16_t l_702[4][3] = {{(-1L),0xF9BCL,(-1L)},{(-1L),0xF9BCL,(-1L)},{(-1L),0xF9BCL,(-1L)},{(-1L),0xF9BCL,(-1L)}};
                uint16_t l_703 = 0x8F5AL;
                const int32_t *l_710 = &l_402[0][1][3];
                union U0 *l_713 = &l_512;
                union U0 **l_712 = &l_713;
                int i, j;
                if ((p_67 >= (~(safe_lshift_func_uint16_t_u_s(((((*l_591) = l_589) != ((l_512 , ((*g_109) = 1L)) , &l_590[0][1])) < (safe_mul_func_uint8_t_u_u((g_94 &= ((safe_div_func_uint64_t_u_u(((((g_596 = p_65) == p_65) >= 0xA507376B4BDE705CLL) != g_121[2]), 18446744073709551606UL)) | 0xE826677C736CB545LL)), p_67))), 1)))))
                { 
                    l_598 = l_598;
                }
                else
                { 
                    uint8_t **l_609 = &l_397[0];
                    int16_t *l_614 = &g_15;
                    int32_t l_615 = 0xD11BC299L;
                    (*p_65) = (*p_65);
                    l_615 |= ((*l_406) = ((*l_598) = ((safe_mod_func_uint8_t_u_u(l_78, (l_601 , 5L))) , (((g_448 >= ((*l_614) = (safe_rshift_func_uint16_t_u_s(((safe_add_func_int8_t_s_s(((l_613 = (safe_add_func_uint8_t_u_u((l_608[2][2] != ((*l_609) = &g_94)), (safe_rshift_func_uint16_t_u_u(((l_612 = p_69) == l_538[0]), p_67))))) && (*g_109)), g_504[1][0])) & 0UL), g_36)))) | g_121[4]) == l_136))));
                    (*l_567) = &l_512;
                    (*p_65) = (safe_rshift_func_int8_t_s_s((4L < ((safe_lshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s(((((void*)0 != g_624) != (safe_rshift_func_uint16_t_u_u(0x74D2L, 11))) <= ((((((safe_add_func_uint8_t_u_u(((((void*)0 != l_614) | p_69) & g_107[1]), l_538[1])) , l_629) != l_630[0]) | l_188) < 6UL) == 0x6025DAB0DD7D53CFLL)), p_67)) , 0UL), l_631)) , 255UL)), 3));
                }
                if ((*p_65))
                { 
                    uint8_t l_644 = 251UL;
                    int16_t *l_655 = &l_576[0];
                    int64_t l_656 = 1L;
                    (*l_407) &= (safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s((&g_11 == l_636), (((safe_sub_func_uint8_t_u_u((--g_180), (l_641 == (void*)0))) , ((*g_435) > (safe_div_func_int16_t_s_s((l_644 != 1L), g_577[0][1][0])))) , 0xD13A49A4L))), (*g_435)));
                    l_656 = ((((((void*)0 != l_645) , (*l_407)) > ((safe_lshift_func_uint8_t_u_s((((safe_mod_func_int32_t_s_s(((*l_409) ^= (1L > ((*l_655) = (safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((l_654 <= (g_94 || (((*l_641) = 0UL) == p_67))), 6)), (*l_598)))))), 0xF04B04D0L)) | 4L) < 6UL), l_137[1][0])) | (-1L))) , (-8L)) >= l_613);
                }
                else
                { 
                    int32_t l_669 = 0x5E487F7EL;
                    int16_t *l_670[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_670[i] = &g_504[1][0];
                    (**l_591) = &g_253;
                    (*l_434) = (p_65 = &p_69);
                    (**l_434) = (((*l_408) > (safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(0xA3F1L, 15)), (((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_u(((l_188 |= g_11) < (l_136 < (l_671 = (safe_unary_minus_func_int8_t_s((((l_512 , ((((~(safe_mod_func_int64_t_s_s((-6L), l_669))) || g_121[1]) == 1L) < g_504[1][0])) > 0L) , 0xEBL)))))), g_36)) == p_67) & g_107[1]) && 18446744073709551611UL), l_612)) , g_504[0][0]) || 0xE596L)))) | l_576[0]);
                    return &g_4;
                }
lbl_711:
                for (g_216 = 0; (g_216 <= 0); g_216 += 1)
                { 
                    uint32_t *l_674 = &l_411;
                    int16_t *l_699 = &l_585;
                    int i;
                    (*l_406) &= ((*p_65) = (((*l_674) = ((safe_lshift_func_uint8_t_u_s(4UL, 1)) < l_576[g_216])) != (&g_107[1] == (void*)0)));
                    (*l_598) = ((void*)0 != &g_253);
                    (*p_65) ^= ((*l_407) &= (((safe_mul_func_uint8_t_u_u((0UL < l_538[g_216]), l_318)) & 1L) , (safe_add_func_uint64_t_u_u((((void*)0 != g_679) | (&g_94 != l_397[0])), 0xB9B6955554352FBDLL))));
                    (*l_404) &= ((*l_406) = (safe_lshift_func_int8_t_s_u((((*l_699) ^= (safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((l_576[0] <= (g_15 < g_4)), (safe_add_func_uint16_t_u_u((((((*l_447) = (safe_div_func_int16_t_s_s(g_436, ((p_67 || ((safe_lshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((*p_65), 0xE10191BCL)), 11)) <= (-1L))) , 0xD3FEL)))) , &l_636) != (void*)0) >= 1UL), l_698)))), 3))) , l_700), 0)));
                    l_703++;
                }
                for (g_216 = 0; (g_216 >= 57); g_216 = safe_add_func_uint64_t_u_u(g_216, 1))
                { 
                    const int32_t **l_709[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_709[i] = &g_435;
                    l_710 = &g_436;
                    if (g_30)
                        goto lbl_711;
                }
                (*l_712) = ((*l_567) = &g_22[1]);
            }
            else
            { 
                for (l_700 = 0; (l_700 >= 55); l_700++)
                { 
                    (*l_567) = &l_512;
                    (*l_434) = &p_69;
                }
                if (g_125)
                    goto lbl_716;
            }
            for (g_216 = 11; (g_216 != 9); --g_216)
            { 
                (*l_407) ^= (*p_65);
            }
        }
        l_721--;
    }
    return &g_4;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_107[i], "g_107[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_121[i], "g_121[i]", print_hash_value);

    }
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_436, "g_436", print_hash_value);
    transparent_crc(g_448, "g_448", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_504[i][j], "g_504[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_577[i][j][k], "g_577[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_597, "g_597", print_hash_value);
    transparent_crc(g_844, "g_844", print_hash_value);
    transparent_crc(g_893, "g_893", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1087[i], "g_1087[i]", print_hash_value);

    }
    transparent_crc(g_1283, "g_1283", print_hash_value);
    transparent_crc(g_1326, "g_1326", print_hash_value);
    transparent_crc(g_1408, "g_1408", print_hash_value);
    transparent_crc(g_1463, "g_1463", print_hash_value);
    transparent_crc(g_1592, "g_1592", print_hash_value);
    transparent_crc(g_1595, "g_1595", print_hash_value);
    transparent_crc(g_1596, "g_1596", print_hash_value);
    transparent_crc(g_1688, "g_1688", print_hash_value);
    transparent_crc(g_1725, "g_1725", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1741[i][j][k], "g_1741[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1761, "g_1761", print_hash_value);
    transparent_crc(g_1891, "g_1891", print_hash_value);
    transparent_crc(g_1911, "g_1911", print_hash_value);
    transparent_crc(g_1956, "g_1956", print_hash_value);
    transparent_crc(g_1973, "g_1973", print_hash_value);
    transparent_crc(g_1992, "g_1992", print_hash_value);
    transparent_crc(g_2009, "g_2009", print_hash_value);
    transparent_crc(g_2168, "g_2168", print_hash_value);
    transparent_crc(g_2429, "g_2429", print_hash_value);
    transparent_crc(g_2522, "g_2522", print_hash_value);
    transparent_crc(g_2573, "g_2573", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2617[i][j], "g_2617[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2666, "g_2666", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2757[i], "g_2757[i]", print_hash_value);

    }
    transparent_crc(g_2838, "g_2838", print_hash_value);
    transparent_crc(g_2862, "g_2862", print_hash_value);
    transparent_crc(g_2909, "g_2909", print_hash_value);
    transparent_crc(g_3090, "g_3090", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_3149[i][j], "g_3149[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3319, "g_3319", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
