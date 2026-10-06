// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4236efc0.c --- cctest case csmith_4236efc0 (csmith seed 1110896576)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb44f3f8d */
/* @exp_ticks 0xd59 */
/* @sim_err 9.60 */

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

// Options:   -s 1110896576 -o /tmp/csmith_gen_as2lgwt6/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   volatile uint32_t  f0;
};

union U1 {
   int8_t * volatile  f0;
   int16_t  f1;
};


static volatile int32_t g_2[1] = {0xEB0647DCL};
static int32_t g_3 = 0x65AB3E90L;
static int8_t g_35 = 0x79L;
static int8_t *g_34 = &g_35;
static int32_t g_39 = 1L;
static int8_t g_44 = (-10L);
static uint64_t g_45 = 0x7F4A1D2DAFFA898CLL;
static struct S0 g_91 = {2UL};
static uint32_t g_102 = 4UL;
static union U1 g_104 = {0};
static union U1 g_105 = {0};
static uint32_t g_109 = 0x0B5DC3D3L;
static const volatile struct S0 g_119 = {0xBDFF1065L};
static const volatile struct S0 *g_118 = &g_119;
static const volatile struct S0 ** volatile g_117[3] = {&g_118,&g_118,&g_118};
static struct S0 g_123 = {4UL};
static struct S0 g_125 = {4294967293UL};
static int32_t g_129[3] = {0L,0L,0L};
static uint8_t g_144[5] = {5UL,5UL,5UL,5UL,5UL};
static int32_t *g_159 = &g_129[1];
static int32_t * const *g_158 = &g_159;
static int32_t g_162 = 0x2F6D3EBDL;
static uint16_t g_175 = 0x290BL;
static uint8_t g_179 = 0xB0L;
static int64_t g_180 = 7L;
static volatile struct S0 g_200 = {3UL};
static int64_t g_202 = 0x0CC641CF9FCAAD6ELL;
static int32_t * volatile g_211 = &g_162;
static const struct S0 *g_214 = &g_125;
static const struct S0 ** volatile g_213 = &g_214;
static const uint32_t g_240 = 0xC069BDD2L;
static const uint32_t *g_239 = &g_240;
static int16_t g_241 = 0xFAE4L;
static volatile int8_t g_292 = 1L;
static volatile int8_t *g_291[7][4] = {{(void*)0,&g_292,(void*)0,(void*)0},{&g_292,&g_292,(void*)0,&g_292},{&g_292,(void*)0,(void*)0,&g_292},{(void*)0,&g_292,(void*)0,(void*)0},{&g_292,&g_292,(void*)0,&g_292},{&g_292,(void*)0,(void*)0,&g_292},{(void*)0,&g_292,(void*)0,(void*)0}};
static volatile int8_t **g_290[3] = {&g_291[1][0],&g_291[1][0],&g_291[1][0]};
static uint16_t g_304 = 0UL;
static uint16_t g_306 = 0UL;
static uint16_t g_308 = 0x5B11L;
static int16_t g_318[3] = {(-6L),(-6L),(-6L)};
static uint8_t g_322 = 0x24L;
static uint32_t g_330[4][3] = {{1UL,1UL,1UL},{0x09113BFDL,0x09113BFDL,0x09113BFDL},{1UL,1UL,1UL},{0x09113BFDL,0x09113BFDL,0x09113BFDL}};
static volatile struct S0 g_356 = {0xF9E10025L};
static volatile union U1 * volatile * const *g_386 = (void*)0;
static int8_t g_390 = (-3L);
static int8_t *g_389 = &g_390;
static union U1 g_397 = {0};
static struct S0 g_398 = {0x2860F0DBL};
static uint16_t g_400 = 0xEB6BL;
static struct S0 **g_408 = (void*)0;
static struct S0 ***g_407 = &g_408;
static struct S0 **** volatile g_406 = &g_407;
static volatile int32_t g_423 = 0x737537E9L;
static volatile union U1 g_445 = {0};
static volatile union U1 * volatile g_444 = &g_445;
static volatile union U1 * volatile * volatile g_443 = &g_444;
static union U1 g_458[3][6] = {{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}};
static int32_t ** volatile g_459 = &g_159;
static int32_t ** volatile g_479 = &g_159;
static const uint32_t g_497 = 0x1A363AD8L;
static struct S0 g_572 = {4294967289UL};



static uint16_t  func_1(void);
static int8_t * func_7(int8_t * p_8, int8_t * p_9, int32_t  p_10, int64_t  p_11, int8_t * p_12);
static int8_t * func_14(uint64_t  p_15, uint16_t  p_16, int16_t  p_17, int8_t * p_18, int8_t * p_19);
static uint64_t  func_28(int8_t * p_29, int8_t * p_30, uint16_t  p_31, int8_t * p_32);
static const struct S0 * func_55(const int8_t  p_56);
static int32_t  func_66(int16_t  p_67, int8_t * p_68, int64_t  p_69, int8_t  p_70);
static union U1  func_71(uint32_t  p_72, const int16_t  p_73, uint64_t  p_74, int16_t  p_75);
static union U1  func_78(uint16_t  p_79, struct S0 * p_80, int32_t  p_81, uint32_t  p_82);




static uint16_t  func_1(void)
{ 
    int8_t *l_13 = (void*)0;
    int32_t l_48 = (-3L);
    int32_t l_388 = 0L;
    int8_t * const l_396 = &g_390;
    int32_t l_419 = (-1L);
    int32_t l_420[4];
    int32_t l_424 = 0x7F2B78BEL;
    int8_t l_426 = 0x3FL;
    uint64_t l_437[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
    struct S0 ****l_438 = &g_407;
    int32_t l_534[4][5] = {{1L,0x36B844DCL,0x36B844DCL,1L,0x36B844DCL},{1L,1L,0xF56BE1C2L,1L,1L},{0x36B844DCL,1L,0x36B844DCL,0x36B844DCL,1L},{1L,0x36B844DCL,0x36B844DCL,1L,0x36B844DCL}};
    uint32_t l_537 = 0x37B9BA1CL;
    int32_t l_546 = (-1L);
    int i, j;
    for (i = 0; i < 4; i++)
        l_420[i] = 0L;
    for (g_3 = (-28); (g_3 < (-24)); g_3 = safe_add_func_uint32_t_u_u(g_3, 7))
    { 
        int16_t l_6 = (-1L);
        struct S0 *l_405 = &g_123;
        struct S0 **l_404 = &l_405;
        struct S0 ***l_403 = &l_404;
        int32_t l_417 = 0xA30C04CFL;
        int32_t l_418[1];
        int8_t l_428 = 0xE0L;
        uint8_t l_429 = 0xC3L;
        int32_t *l_432[4][7];
        int8_t **l_488 = &g_34;
        int8_t ***l_487 = &l_488;
        uint32_t l_535 = 0x4382FE3FL;
        uint16_t l_548 = 0UL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_418[i] = 0x64CBF235L;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 7; j++)
                l_432[i][j] = (void*)0;
        }
    }
    for (g_202 = 0; (g_202 <= 12); g_202++)
    { 
        return g_356.f0;
    }
    for (g_45 = 0; (g_45 <= 29); g_45 = safe_add_func_uint8_t_u_u(g_45, 2))
    { 
        int32_t l_577 = 0x2EEE65A7L;
        return l_577;
    }
    return l_419;
}



static int8_t * func_7(int8_t * p_8, int8_t * p_9, int32_t  p_10, int64_t  p_11, int8_t * p_12)
{ 
    uint16_t l_391 = 0x8B6CL;
    int8_t *l_394 = &g_35;
    l_391++;
    return l_394;
}



static int8_t * func_14(uint64_t  p_15, uint16_t  p_16, int16_t  p_17, int8_t * p_18, int8_t * p_19)
{ 
    uint8_t l_54 = 0xF3L;
    union U1 *l_236 = &g_105;
    union U1 **l_235 = &l_236;
    int64_t * const l_242 = &g_202;
    int32_t l_274 = 0xCE292E26L;
    int32_t l_317 = 0xA52FFC3BL;
    int32_t l_319 = 0L;
    int32_t l_320 = 0xB79E97E5L;
    uint64_t l_345 = 0x7C60C495E9E3D297LL;
    uint64_t l_350 = 0x402CEC61A2151F2FLL;
    int32_t l_359 = (-9L);
    int32_t l_360 = (-1L);
    int32_t l_361 = 0xC460402DL;
    int32_t l_362[2][6];
    int16_t l_370 = 0x64FEL;
    int16_t l_371 = 2L;
    uint32_t l_372 = 0x8C914E6DL;
    int32_t *l_378 = &g_39;
    int32_t *l_379 = &l_360;
    int32_t *l_380 = (void*)0;
    int32_t *l_381[1];
    uint16_t l_382 = 1UL;
    union U1 ***l_385[7][5][1] = {{{&l_235},{&l_235},{&l_235},{&l_235},{(void*)0}},{{&l_235},{&l_235},{&l_235},{&l_235},{&l_235}},{{&l_235},{(void*)0},{&l_235},{&l_235},{&l_235}},{{&l_235},{&l_235},{&l_235},{(void*)0},{&l_235}},{{&l_235},{&l_235},{&l_235},{&l_235},{&l_235}},{{(void*)0},{&l_235},{&l_235},{&l_235},{&l_235}},{{&l_235},{&l_235},{(void*)0},{&l_235},{&l_235}}};
    int32_t **l_387 = &l_381[0];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_362[i][j] = 0L;
    }
    for (i = 0; i < 1; i++)
        l_381[i] = &g_129[1];
    for (p_16 = (-18); (p_16 != 33); p_16 = safe_add_func_int16_t_s_s(p_16, 3))
    { 
        int32_t *l_52 = (void*)0;
        int32_t *l_53[6][6] = {{&g_39,&g_3,&g_39,&g_3,&g_39,&g_3},{&g_39,&g_39,&g_39,&g_3,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39,&g_39,&g_39},{&g_39,&g_3,&g_39,&g_39,&g_39,&g_3},{&g_39,&g_3,&g_39,&g_3,&g_39,&g_3},{&g_39,&g_39,&g_39,&g_3,&g_39,&g_39}};
        uint64_t *l_229 = &g_45;
        uint8_t *l_253 = &l_54;
        int8_t l_348[7] = {0x1AL,0x90L,0x1AL,0x1AL,0x90L,0x1AL,0x1AL};
        int8_t l_349 = 1L;
        union U1 *l_353[7][7] = {{&g_104,&g_105,&g_105,&g_104,&g_105,(void*)0,&g_104},{(void*)0,&g_105,&g_104,(void*)0,&g_104,&g_105,(void*)0},{&g_105,(void*)0,&g_105,&g_104,&g_104,&g_105,&g_105},{&g_104,&g_105,&g_104,&g_104,&g_105,&g_105,&g_104},{&g_105,&g_104,&g_105,&g_105,(void*)0,&g_104,&g_105},{&g_105,&g_104,&g_104,&g_105,&g_105,&g_104,&g_104},{&g_104,&g_105,&g_105,&g_105,&g_105,&g_104,&g_104}};
        int16_t l_366 = (-8L);
        union U1 ***l_377 = &l_235;
        int i, j;
        l_54 |= 0x8DE905F4L;
        (*g_213) = func_55((*p_19));
        if ((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((l_54 < ((safe_unary_minus_func_uint16_t_u((safe_mul_func_int8_t_s_s(0L, ((safe_lshift_func_int8_t_s_u(g_2[0], 4)) && (+((*g_211) != ((**g_158) = 7L)))))))) & (((*l_229) |= ((safe_add_func_uint32_t_u_u(0x13875562L, ((safe_rshift_func_int16_t_s_s((l_54 | p_16), 6)) , 4294967295UL))) , 0x1CB3E24EADEB179ALL)) != g_44))), g_179)), p_16)))
        { 
            return &g_44;
        }
        else
        { 
            const uint32_t *l_237 = &g_102;
            int32_t l_250 = (-6L);
            uint8_t l_270 = 251UL;
            int64_t l_271 = 0x8BC908AECDC9E869LL;
            int16_t *l_272 = (void*)0;
            int16_t *l_273 = &g_241;
            int32_t **l_283 = &g_159;
            int32_t ***l_282 = &l_283;
            int8_t **l_289 = &g_34;
            int8_t ***l_288 = &l_289;
            int32_t l_314 = 0x0C550413L;
            int32_t l_315 = 8L;
            int32_t l_316[6] = {0xE6D59238L,0xE6D59238L,0xE6D59238L,0xE6D59238L,0xE6D59238L,0xE6D59238L};
            int i;
            for (g_45 = (-17); (g_45 != 4); g_45 = safe_add_func_uint64_t_u_u(g_45, 7))
            { 
                uint32_t * const l_234[4][6][1] = {{{&g_109},{(void*)0},{&g_109},{(void*)0},{&g_109},{(void*)0}},{{&g_109},{(void*)0},{&g_109},{(void*)0},{&g_109},{(void*)0}},{{&g_109},{(void*)0},{&g_109},{(void*)0},{&g_109},{(void*)0}},{{&g_109},{(void*)0},{&g_109},{(void*)0},{&g_109},{(void*)0}}};
                const uint32_t **l_238[3];
                int32_t l_243[1];
                int32_t l_244 = 0xC73AE872L;
                uint16_t *l_247 = &g_175;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_238[i] = &l_237;
                for (i = 0; i < 1; i++)
                    l_243[i] = 0xD6FD7885L;
                l_244 ^= ((g_129[1] | (safe_sub_func_uint32_t_u_u((l_234[2][2][0] == (((l_235 == (void*)0) , (((g_239 = l_237) == ((((((((0L | ((4L < g_241) , l_54)) , (void*)0) == l_242) & p_17) || 0xADL) , l_243[0]) <= 0xC2613D90FEA2692CLL) , &g_240)) , l_54)) , &g_109)), 4294967290UL))) & g_241);
                (**g_158) &= (safe_add_func_uint16_t_u_u(((*l_247)++), l_54));
                (**g_158) &= (((g_35 < l_250) != (l_250 | l_244)) > (safe_div_func_int32_t_s_s((0xF1C35A1D51EC3C31LL > (l_243[0] = ((void*)0 != l_253))), (*g_239))));
            }
            l_274 &= ((safe_div_func_uint64_t_u_u((&g_45 == ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((((((**g_158) = (**g_158)) >= (safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s((&g_104 == (void*)0), 0UL)), (safe_mod_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((*l_273) = (safe_mul_func_int16_t_s_s((((l_270 >= (((0x0BC6D34CL && l_271) , g_2[0]) & 0xBEL)) <= g_3) == l_54), g_180))), 13)), l_270))))) >= 0x7581B478E8836BE3LL) < 4294967286UL), 5)), 12)) , &g_45)), l_54)) != g_175);
            if (((safe_rshift_func_int8_t_s_u(l_270, (safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((func_71(p_17, p_17, p_17, ((+(((*l_282) = &l_53[3][1]) == &l_52)) | (safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((((*l_288) = &p_19) != g_290[2]), (*p_19))), (*p_19))))) , p_15), 0L)), 0x17F4L)))) ^ p_17))
            { 
                int8_t l_294 = 0L;
                uint16_t *l_303 = &g_304;
                uint16_t *l_305 = &g_306;
                uint16_t *l_307 = &g_308;
                int64_t *l_311 = &l_271;
                int32_t l_312[5][5] = {{0x71298951L,0L,0x71298951L,0L,0x71298951L},{0x5FD4661EL,0x5FD4661EL,1L,1L,0x5FD4661EL},{0x1A525DDEL,0L,0x1A525DDEL,0L,0x1A525DDEL},{0x5FD4661EL,1L,1L,0x5FD4661EL,0x5FD4661EL},{0x71298951L,0L,0x71298951L,0L,0x71298951L}};
                int32_t l_313 = 0x0B79E957L;
                int64_t l_321 = 0xA13AD1F110CBC175LL;
                int32_t *l_338 = &g_129[0];
                int i, j;
                for (g_162 = 2; (g_162 >= 0); g_162 -= 1)
                { 
                    int8_t *l_293 = &g_35;
                    (**l_282) = l_52;
                    return l_293;
                }
                (*g_211) = ((l_313 = ((((**g_158) = l_294) & l_54) , (safe_div_func_uint32_t_u_u((*g_239), (safe_add_func_int16_t_s_s(g_129[1], (safe_sub_func_int64_t_s_s(((l_312[3][2] = (g_180 = ((*l_311) ^= ((*l_242) &= (((*l_303) ^= (++g_175)) <= (((*l_307) = ((*l_305) = p_15)) <= (l_54 < ((safe_rshift_func_int16_t_s_u(g_179, p_17)) >= p_16)))))))) ^ 0UL), g_3)))))))) | g_102);
                ++g_322;
                for (g_109 = 0; (g_109 <= 18); g_109 = safe_add_func_uint64_t_u_u(g_109, 4))
                { 
                    uint32_t *l_329 = &g_330[0][0];
                    int32_t l_331 = 0x2909BAAAL;
                    int32_t **l_339 = &l_52;
                    int32_t l_340 = 1L;
                    int32_t l_341 = 3L;
                    uint16_t l_342 = 0UL;
                    (*l_339) = (p_15 , ((**l_282) = (l_338 = (((safe_div_func_int64_t_s_s(((*l_311) = (func_71((l_317 , ((*l_329) |= (*g_239))), g_39, l_331, ((((safe_add_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((g_200.f0 || p_15), g_109)) != p_16), (*p_18))) >= (-8L)), g_144[2])) == g_306) ^ (*p_18)) != l_331)) , g_45)), 2L)) == l_294) , &l_312[0][4]))));
                    --l_342;
                    if (p_17)
                        break;
                    ++l_345;
                    --l_350;
                }
            }
            else
            { 
                uint64_t l_357[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
                int32_t l_358 = 0x9CB7C384L;
                int16_t l_363 = 0x6434L;
                int32_t l_364 = (-1L);
                int32_t l_365 = 0x5E2A7E6AL;
                int8_t l_367 = 0x1CL;
                int32_t l_368 = 0x92F31237L;
                int32_t l_369[6][2][3] = {{{5L,5L,1L},{(-1L),0x0CE6646EL,0xCBFC9696L}},{{0L,5L,0L},{0x8B169A76L,(-1L),(-3L)}},{{0x4F9E9E73L,0L,0L},{(-3L),0x8B169A76L,0xCBFC9696L}},{{9L,0x4F9E9E73L,1L},{(-3L),(-3L),6L}},{{0x4F9E9E73L,9L,0x8B5EDEE6L},{0x8B169A76L,(-3L),0x8B169A76L}},{{0L,0x4F9E9E73L,5L},{(-1L),0x8B169A76L,0x8B169A76L}}};
                int i, j, k;
                (*l_235) = l_353[0][5];
                for (l_350 = (-10); (l_350 == 42); l_350 = safe_add_func_uint8_t_u_u(l_350, 6))
                { 
                    g_125 = g_356;
                    (*g_159) = l_357[5];
                }
                l_372--;
                (**g_158) = (safe_mul_func_int16_t_s_s((-7L), (((*l_235) = (void*)0) == &g_104)));
                (**g_158) = 0xA7EF1A6BL;
            }
        }
        (*l_377) = &l_236;
    }
    l_382++;
    (**g_158) |= (l_385[4][2][0] == g_386);
    (*l_387) = &l_360;
    return &g_35;
}



static uint64_t  func_28(int8_t * p_29, int8_t * p_30, uint16_t  p_31, int8_t * p_32)
{ 
    int32_t *l_38 = &g_39;
    int32_t *l_40 = &g_39;
    int32_t l_41 = 0xB91EE4CFL;
    int32_t *l_42 = &l_41;
    int32_t *l_43[6];
    int i;
    for (i = 0; i < 6; i++)
        l_43[i] = &l_41;
    g_45--;
    return g_35;
}



static const struct S0 * func_55(const int8_t  p_56)
{ 
    int32_t *l_57 = &g_39;
    int32_t *l_58 = &g_39;
    int32_t *l_59 = &g_39;
    int32_t *l_60 = &g_39;
    uint32_t l_61[2][4][6] = {{{0x2E7DFE98L,0x2E7DFE98L,0x35D7D231L,0x2CC684CAL,4294967295UL,0x35D7D231L},{0x2CC684CAL,4294967295UL,0x35D7D231L,4294967295UL,0x2CC684CAL,0x35D7D231L},{4294967295UL,0x2CC684CAL,0x35D7D231L,0x2E7DFE98L,0x2E7DFE98L,0x35D7D231L},{0x2E7DFE98L,0x2E7DFE98L,0x35D7D231L,0x2CC684CAL,4294967295UL,0x35D7D231L}},{{0x2CC684CAL,4294967295UL,0x35D7D231L,4294967295UL,0x2CC684CAL,0x35D7D231L},{4294967295UL,0x2CC684CAL,0x35D7D231L,0x2E7DFE98L,0x2E7DFE98L,0x35D7D231L},{0x2E7DFE98L,0x2E7DFE98L,0x35D7D231L,0x2CC684CAL,4294967295UL,0x35D7D231L},{0x2CC684CAL,4294967295UL,0x35D7D231L,4294967295UL,0x2CC684CAL,0x35D7D231L}}};
    uint64_t *l_106 = &g_45;
    int8_t *l_107 = (void*)0;
    int64_t *l_201[6];
    int8_t *l_207 = &g_44;
    const struct S0 *l_212 = &g_123;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_201[i] = &g_202;
    l_61[1][0][4]--;
    (*l_59) = (safe_add_func_int64_t_s_s((g_202 ^= (func_66((func_71(g_3, g_2[0], (*l_57), g_3) , (&g_45 == l_106)), l_107, g_35, g_3) , (*l_59))), (-1L)));
    (**g_158) = 0xEECA001AL;
    (*g_159) &= (safe_mul_func_uint8_t_u_u(p_56, (safe_div_func_int8_t_s_s(((*l_207) = (*l_58)), (safe_rshift_func_int16_t_s_u(p_56, 7))))));
    for (g_39 = 4; (g_39 >= 0); g_39 -= 1)
    { 
        int32_t *l_210 = (void*)0;
        (*g_211) &= (**g_158);
        return l_212;
    }
    return &g_91;
}



static int32_t  func_66(int16_t  p_67, int8_t * p_68, int64_t  p_69, int8_t  p_70)
{ 
    const struct S0 *l_122 = &g_123;
    union U1 *l_135 = (void*)0;
    struct S0 *l_148[5][5][6] = {{{&g_91,&g_91,&g_125,&g_125,&g_125,&g_91},{&g_91,(void*)0,&g_123,&g_125,&g_125,(void*)0},{&g_91,&g_91,&g_125,(void*)0,&g_125,&g_91},{&g_125,&g_91,&g_125,&g_123,&g_91,(void*)0},{&g_125,&g_123,&g_123,&g_91,&g_125,&g_91}},{{&g_123,&g_123,&g_125,(void*)0,&g_91,&g_91},{&g_125,&g_91,&g_125,&g_91,&g_125,&g_123},{&g_125,&g_91,&g_91,(void*)0,&g_125,&g_91},{&g_123,(void*)0,&g_91,&g_91,&g_125,&g_91},{&g_125,&g_91,&g_91,&g_91,&g_125,&g_91}},{{&g_125,(void*)0,&g_125,&g_91,&g_125,&g_91},{&g_91,&g_91,&g_125,&g_123,&g_125,&g_125},{&g_123,(void*)0,&g_91,&g_123,&g_125,&g_91},{&g_91,(void*)0,&g_125,&g_91,&g_125,(void*)0},{&g_125,&g_91,&g_125,&g_91,&g_123,&g_91}},{{&g_125,&g_91,&g_91,(void*)0,&g_123,&g_125},{&g_91,&g_91,&g_125,&g_91,&g_123,&g_91},{&g_125,&g_91,&g_125,&g_91,&g_125,&g_91},{&g_125,(void*)0,&g_91,&g_91,&g_125,&g_91},{&g_91,(void*)0,&g_123,(void*)0,&g_125,&g_91}},{{&g_125,&g_91,&g_91,&g_91,&g_125,&g_91},{&g_125,(void*)0,&g_125,&g_91,&g_125,&g_91},{&g_91,&g_91,&g_125,&g_123,&g_125,&g_125},{&g_123,(void*)0,&g_91,&g_123,&g_125,&g_91},{&g_91,(void*)0,&g_125,&g_91,&g_125,(void*)0}}};
    int32_t *l_150 = &g_129[1];
    uint32_t l_173 = 0xE8EB2946L;
    uint8_t *l_178[5][2] = {{&g_179,&g_179},{&g_179,&g_179},{&g_179,&g_179},{&g_179,&g_179},{&g_179,&g_179}};
    int32_t l_195 = 0x94C051F8L;
    int i, j, k;
    for (g_102 = 0; (g_102 <= 0); g_102 += 1)
    { 
        int16_t l_127 = (-1L);
        union U1 *l_130[3];
        const uint64_t *l_132 = &g_45;
        int32_t * const l_161 = &g_162;
        int32_t * const *l_160 = &l_161;
        uint16_t *l_174 = &g_175;
        int32_t l_191 = 0x43F8495BL;
        int32_t l_193 = 1L;
        uint16_t l_197 = 0x5D00L;
        int i;
        for (i = 0; i < 3; i++)
            l_130[i] = &g_104;
        for (p_70 = 0; (p_70 <= 0); p_70 += 1)
        { 
            struct S0 *l_124 = &g_125;
            int32_t l_138 = 1L;
            uint8_t *l_143 = &g_144[2];
            uint64_t *l_145 = &g_45;
            int32_t *l_149 = &g_39;
            int32_t **l_151 = &l_150;
            for (g_35 = 0; (g_35 >= 0); g_35 -= 1)
            { 
                uint32_t *l_108[2];
                int32_t l_114 = 6L;
                uint64_t *l_126 = &g_45;
                int32_t *l_128 = &g_129[1];
                union U1 **l_131 = &l_130[1];
                int8_t **l_133 = &g_34;
                int8_t ***l_134 = &l_133;
                int i;
                for (i = 0; i < 2; i++)
                    l_108[i] = &g_109;
                (*l_128) ^= ((8L > ((g_109 |= p_69) , (((safe_lshift_func_int16_t_s_u((1L <= (l_114 < ((safe_mod_func_int8_t_s_s((g_117[1] == ((((((((*l_126) = (safe_lshift_func_uint16_t_u_u((l_122 != l_124), 13))) > l_127) != g_102) & 1L) <= 0xDC96F097L) , 0xBAEBL) , &g_118)), p_70)) ^ g_39))), 11)) == p_67) <= 0L))) , 0x2835E52AL);
                (*l_131) = l_130[0];
                (*l_128) &= (((&p_68 == ((*l_134) = (((void*)0 == l_132) , l_133))) | ((l_135 != ((*l_131) = l_135)) && (((safe_rshift_func_int8_t_s_s(l_138, p_69)) & g_2[0]) > p_70))) , 0xE5CCA7CCL);
            }
            (*l_149) = (safe_add_func_int16_t_s_s(((((safe_div_func_uint8_t_u_u(((*l_143) = g_129[1]), ((func_78(((l_145 != &g_45) < (l_138 && (safe_add_func_uint8_t_u_u((l_127 && 0x9EEF7B85BF1637F2LL), 4UL)))), l_148[3][3][0], g_123.f0, p_70) , g_91.f0) || 0x311AL))) ^ g_102) != 1UL) && l_138), g_109));
            (*l_151) = l_150;
        }
        if (((safe_sub_func_int64_t_s_s((g_180 |= (((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s(0L, ((((*l_161) = ((l_160 = g_158) == (void*)0)) > (safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u((g_144[2] &= (safe_lshift_func_uint8_t_u_s((l_173 = (safe_mul_func_uint8_t_u_u(0xEFL, g_35))), 0))), 3)) & ((*l_174)++)), 13)) == ((g_3 & ((void*)0 != l_178[1][1])) >= p_69)), (*l_150)))) >= p_67))) < (**g_158)), p_70)) > 0x1DA5914D98EA379FLL) & p_69)), g_129[1])) <= (**g_158)))
        { 
            return g_2[0];
        }
        else
        { 
            uint32_t l_181 = 0xD93A861CL;
            int32_t l_182 = 0xDEB0A878L;
            int32_t l_192 = 0x27581F2DL;
            int32_t l_194 = (-2L);
            int32_t l_196[5][6] = {{(-2L),0x5A15C47AL,0x5A15C47AL,(-2L),0x5A15C47AL,0x5A15C47AL},{(-2L),0x5A15C47AL,0x5A15C47AL,(-2L),0x5A15C47AL,0x5A15C47AL},{(-2L),0x5A15C47AL,0x5A15C47AL,(-2L),0x5A15C47AL,0x5A15C47AL},{(-2L),0x5A15C47AL,0x5A15C47AL,(-2L),0x5A15C47AL,0x5A15C47AL},{(-2L),0x5A15C47AL,0x5A15C47AL,(-2L),0x5A15C47AL,0x5A15C47AL}};
            int i, j;
            g_39 &= (**g_158);
            if ((g_144[2] || g_102))
            { 
                if (l_181)
                { 
                    return g_129[0];
                }
                else
                { 
                    return g_129[1];
                }
            }
            else
            { 
                int32_t *l_183 = &g_129[1];
                int32_t *l_184 = &g_162;
                int32_t *l_185 = &g_39;
                int32_t *l_186 = &l_182;
                int32_t *l_187 = &g_162;
                int32_t *l_188 = &g_162;
                int32_t *l_189 = &g_129[1];
                int32_t *l_190[5][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                int i, j;
                --l_197;
                g_123 = g_200;
            }
            if ((*g_159))
                continue;
        }
        if ((*g_159))
            continue;
    }
    return g_129[1];
}



static union U1  func_71(uint32_t  p_72, const int16_t  p_73, uint64_t  p_74, int16_t  p_75)
{ 
    struct S0 *l_90 = &g_91;
    int32_t l_96[5][4] = {{1L,1L,0L,1L},{1L,0x4D8FDC3CL,0x4D8FDC3CL,1L},{0x4D8FDC3CL,1L,0x4D8FDC3CL,0x4D8FDC3CL},{1L,1L,0L,1L},{1L,0x4D8FDC3CL,0x4D8FDC3CL,1L}};
    struct S0 *l_97 = &g_91;
    int8_t *l_100[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_100[i] = &g_44;
    for (g_45 = 10; (g_45 <= 41); g_45 = safe_add_func_uint32_t_u_u(g_45, 9))
    { 
        struct S0 **l_92 = &l_90;
        int8_t *l_98 = (void*)0;
        int8_t **l_99[1];
        uint32_t *l_101 = &g_102;
        int32_t l_103 = 0x827221BDL;
        int i;
        for (i = 0; i < 1; i++)
            l_99[i] = &l_98;
        l_96[0][2] = (func_78((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(g_3, ((((*l_101) = (safe_mul_func_int16_t_s_s(((((!((&g_35 != (l_100[2] = (g_34 = ((((((((*l_92) = l_90) == (((~(safe_add_func_int8_t_s_s(p_73, l_96[0][2]))) != p_75) , l_97)) > g_2[0]) , p_75) != l_96[0][2]) && g_44) , l_98)))) && g_45)) , &g_44) == &g_35) | 4294967295UL), 65534UL))) | l_103) <= g_39))), g_39)), l_97, g_44, g_45) , 0x16C3B14AL);
    }
    return g_105;
}



static union U1  func_78(uint16_t  p_79, struct S0 * p_80, int32_t  p_81, uint32_t  p_82)
{ 
    return g_104;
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
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_119.f0, "g_119.f0", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_144[i], "g_144[i]", print_hash_value);

    }
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_308, "g_308", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_318[i], "g_318[i]", print_hash_value);

    }
    transparent_crc(g_322, "g_322", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_330[i][j], "g_330[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_356.f0, "g_356.f0", print_hash_value);
    transparent_crc(g_390, "g_390", print_hash_value);
    transparent_crc(g_398.f0, "g_398.f0", print_hash_value);
    transparent_crc(g_400, "g_400", print_hash_value);
    transparent_crc(g_423, "g_423", print_hash_value);
    transparent_crc(g_497, "g_497", print_hash_value);
    transparent_crc(g_572.f0, "g_572.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
