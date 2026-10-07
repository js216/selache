// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_76d949d1.c --- cctest case csmith_76d949d1 (csmith seed 1993951697)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d6b3d28 */
/* @exp_ticks 0x728f */
/* @sim_err 14170 */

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

// Options:   -s 1993951697 -o /tmp/csmith_gen_rrpx_hmo/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const int8_t  f0;
   volatile uint8_t  f1;
   volatile int64_t  f2;
   int16_t  f3;
   volatile int64_t  f4;
   volatile uint32_t  f5;
};

struct S1 {
   volatile uint32_t  f0;
   uint8_t  f1;
   int16_t  f2;
   int16_t  f3;
   uint32_t  f4;
};

struct S2 {
   int32_t  f0;
};

union U3 {
   const int8_t  f0;
   int64_t  f1;
};


static volatile uint32_t g_2 = 0x85A9576CL;
static int32_t g_4 = 0L;
static int32_t g_12[3] = {0x90F9986EL,0x90F9986EL,0x90F9986EL};
static volatile int32_t g_14 = 3L;
static int32_t g_15 = 0xEF703C57L;
static volatile int32_t g_16 = 0xB0A6D081L;
static volatile int32_t g_17 = 1L;
static int32_t g_18[7] = {1L,1L,1L,1L,1L,1L,1L};
static int32_t g_22 = 0xDC1094D0L;
static volatile struct S1 g_23 = {3UL,0x26L,0xDEE9L,1L,0x090AEC51L};
static int32_t *g_31 = &g_12[0];
static int32_t **g_30 = &g_31;
static int32_t g_60 = (-10L);
static int32_t *g_59 = &g_60;
static int8_t g_63 = 0xF1L;
static uint8_t g_75 = 255UL;
static int64_t g_79 = (-3L);
static uint8_t g_81 = 249UL;
static uint32_t g_112 = 0UL;
static struct S2 g_113[4] = {{0x8EAD4275L},{0x8EAD4275L},{0x8EAD4275L},{0x8EAD4275L}};
static int32_t g_129[3] = {(-1L),(-1L),(-1L)};
static struct S0 g_146 = {0xF0L,1UL,0xC122CB49D4ABAF97LL,0x0D51L,-10L,0x904F0D90L};
static struct S0 g_147 = {0xB0L,254UL,0x03E263A393D43457LL,1L,-5L,0xC032282DL};
static struct S0 g_150 = {0xB4L,8UL,0L,0x09C4L,0xFD0F064999BD31A7LL,18446744073709551614UL};
static int64_t *g_157 = &g_79;
static int64_t **g_156 = &g_157;
static union U3 g_161 = {1L};
static struct S1 g_175 = {4294967287UL,0UL,1L,1L,4294967287UL};
static struct S1 *g_174 = &g_175;
static uint8_t g_194 = 0xC6L;
static struct S0 g_200 = {0L,246UL,0xFBE21FB04089B8ECLL,0L,1L,0xBA664A59L};
static int8_t g_232 = (-1L);
static int8_t *g_231 = &g_232;
static int64_t g_273 = 0x82341EFE3EA39F04LL;
static uint64_t g_305 = 1UL;
static uint32_t g_311 = 18446744073709551611UL;
static struct S1 g_327 = {0x1985595EL,8UL,-1L,9L,1UL};
static struct S1 g_328 = {0x7E55ADB1L,0xDBL,7L,0xA77FL,0x5B06B778L};
static uint16_t g_331[5][5][3] = {{{0xC1C7L,0UL,0x55AEL},{0UL,1UL,0x26DDL},{0x40B4L,0x6FBCL,0UL},{0UL,0xE5B7L,0UL},{65535UL,0x26DDL,0x26DDL}},{{0x063FL,0xAA8CL,0x55AEL},{1UL,0x0764L,0x063FL},{0UL,65535UL,1UL},{65535UL,0UL,65535UL},{0x6FBCL,65535UL,0x8CFEL}},{{0UL,1UL,0x6A55L},{0xE5B7L,0xC1C7L,0UL},{9UL,2UL,0UL},{2UL,0x8CFEL,1UL},{2UL,5UL,0xE5B7L}},{{9UL,9UL,1UL},{0xE5B7L,0x6FBCL,65535UL},{0UL,5UL,1UL},{5UL,1UL,0xAA8CL},{1UL,0UL,1UL}},{{0x25E5L,65529UL,65535UL},{65535UL,0UL,1UL},{0x84ACL,65535UL,0xE5B7L},{0x26DDL,0x6A55L,1UL},{0x6FBCL,0x6A55L,0UL}}};
static int32_t g_369[3][3] = {{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}};
static struct S0 g_377[7] = {{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL},{0x4AL,0x95L,0x8DF86D66AD0C9046LL,0x8A62L,0x2CD812B56252B41FLL,0x7C40B2AEL}};
static struct S0 *g_376 = &g_377[3];
static struct S0 g_380[3][7] = {{{5L,254UL,0x082B84FBE84A8F58LL,0xABBEL,-6L,0x0FC9B504L},{0L,0xD5L,0x5C4A6B14939EB465LL,3L,-3L,0x7A05B449L},{5L,254UL,0x082B84FBE84A8F58LL,0xABBEL,-6L,0x0FC9B504L},{-5L,1UL,-4L,0L,7L,0x21D74D00L},{0L,0xD5L,0x5C4A6B14939EB465LL,3L,-3L,0x7A05B449L},{1L,0x5FL,4L,0x616FL,0xAE206AE2C2784677LL,0xEC00EF6BL},{1L,0x5FL,4L,0x616FL,0xAE206AE2C2784677LL,0xEC00EF6BL}},{{0L,0xD5L,0x5C4A6B14939EB465LL,3L,-3L,0x7A05B449L},{1L,0xC1L,7L,0L,-7L,18446744073709551615UL},{0x5FL,250UL,3L,1L,-1L,0xBF575D46L},{1L,0xC1L,7L,0L,-7L,18446744073709551615UL},{0L,0xD5L,0x5C4A6B14939EB465LL,3L,-3L,0x7A05B449L},{0x5FL,250UL,3L,1L,-1L,0xBF575D46L},{0x2BL,254UL,1L,0x9071L,0xC19AD11F48234757LL,18446744073709551615UL}},{{0x2BL,254UL,1L,0x9071L,0xC19AD11F48234757LL,18446744073709551615UL},{1L,0x5FL,4L,0x616FL,0xAE206AE2C2784677LL,0xEC00EF6BL},{-5L,1UL,-4L,0L,7L,0x21D74D00L},{0x2BL,254UL,1L,0x9071L,0xC19AD11F48234757LL,18446744073709551615UL},{-5L,1UL,-4L,0L,7L,0x21D74D00L},{1L,0x5FL,4L,0x616FL,0xAE206AE2C2784677LL,0xEC00EF6BL},{0x2BL,254UL,1L,0x9071L,0xC19AD11F48234757LL,18446744073709551615UL}}};
static struct S0 g_381 = {7L,247UL,0x2E4D0503F51C2348LL,0x5F17L,-1L,6UL};
static struct S0 g_382 = {0x46L,251UL,0x289039B585EEAEE4LL,0xB540L,1L,18446744073709551614UL};
static struct S0 g_383 = {0xE3L,0x01L,0x5C8668728363BF66LL,8L,0x7819FA7B7FBBD44ALL,0xBC9FF676L};
static struct S0 g_384 = {0x79L,0UL,0x8959A9261577A192LL,0x6470L,-1L,18446744073709551615UL};
static struct S0 g_385 = {-1L,0xD6L,0L,0x20F7L,0x64C1447DE0C22A59LL,0xDFB3A13EL};
static struct S0 g_386 = {0x1FL,247UL,0xE7593958FEEFFBAELL,0L,7L,0x3C6E428AL};
static struct S0 g_387 = {-7L,0xDDL,0x0D9024B5438F7F25LL,0L,-5L,6UL};
static struct S0 g_388 = {0xDAL,1UL,-8L,7L,0x42D9FDC5CA69A021LL,18446744073709551610UL};
static struct S0 g_389 = {0x7AL,1UL,-5L,0xC250L,-4L,18446744073709551609UL};
static struct S0 g_390[6] = {{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L},{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L},{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L},{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L},{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L},{-9L,0x64L,0x286403A72A4CA9FELL,0x52BBL,0xFA91569356AF1BCCLL,0x5CCF2D51L}};
static struct S0 g_391 = {-1L,0x0AL,1L,1L,0L,6UL};
static struct S0 g_392 = {-1L,0x5FL,0xAE2BD94C2BE8C4C8LL,1L,-4L,1UL};
static struct S0 g_393[5] = {{0xD6L,0xDEL,-1L,0x17ACL,0x931B3F7C692D28F0LL,18446744073709551615UL},{0xD6L,0xDEL,-1L,0x17ACL,0x931B3F7C692D28F0LL,18446744073709551615UL},{0xD6L,0xDEL,-1L,0x17ACL,0x931B3F7C692D28F0LL,18446744073709551615UL},{0xD6L,0xDEL,-1L,0x17ACL,0x931B3F7C692D28F0LL,18446744073709551615UL},{0xD6L,0xDEL,-1L,0x17ACL,0x931B3F7C692D28F0LL,18446744073709551615UL}};
static struct S0 g_394 = {0xB6L,254UL,0x40CA73B6F990EEE9LL,0xD6C5L,0xD48029C2B25C5ECBLL,0xE790A7A4L};
static struct S0 g_395[7] = {{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL},{0x2CL,0x57L,0x06EC14B60E864AA9LL,1L,0xF8203314886F2720LL,18446744073709551606UL}};
static struct S0 g_396[1][4] = {{{2L,0UL,1L,4L,0x4C69E78C4C902AD9LL,18446744073709551615UL},{2L,0UL,1L,4L,0x4C69E78C4C902AD9LL,18446744073709551615UL},{2L,0UL,1L,4L,0x4C69E78C4C902AD9LL,18446744073709551615UL},{2L,0UL,1L,4L,0x4C69E78C4C902AD9LL,18446744073709551615UL}}};
static struct S0 g_397 = {0xCFL,0x8CL,0xDD2917226E373440LL,0x1D6AL,-9L,0xA7152C9EL};
static struct S0 g_398 = {0x31L,0x9AL,0xA74D19CB0F0241C2LL,0L,1L,0UL};
static struct S0 g_399[5][5] = {{{8L,0UL,0xC0020026B508783CLL,8L,0x9FCE088BCF91D977LL,0x2E0CEEC0L},{0x9CL,0x71L,9L,0x2F8EL,-1L,0x1DBE6752L},{0xC7L,0x5AL,0xABD3AE0651530B3BLL,0xA195L,-1L,18446744073709551615UL},{1L,0x79L,-1L,0x2DA4L,0x0135B049759B5594LL,0x27AE9E77L},{-1L,249UL,0xC872A5198F301BB1LL,0x3F8EL,0xABB98BBFA3756CC6LL,0x33EB2F26L}},{{8L,0UL,0xC0020026B508783CLL,8L,0x9FCE088BCF91D977LL,0x2E0CEEC0L},{0xC7L,0x5AL,0xABD3AE0651530B3BLL,0xA195L,-1L,18446744073709551615UL},{0xFBL,0UL,0xFDA1A638DAC64B3BLL,-3L,0L,0x6B16BF65L},{0xC7L,0x5AL,0xABD3AE0651530B3BLL,0xA195L,-1L,18446744073709551615UL},{8L,0UL,0xC0020026B508783CLL,8L,0x9FCE088BCF91D977LL,0x2E0CEEC0L}},{{0x9CL,0x71L,9L,0x2F8EL,-1L,0x1DBE6752L},{0L,255UL,0xF9503BDCEF8B616CLL,0x6730L,0x5EC8E5D5D044424DLL,0x3999C5EDL},{0x4FL,0xEBL,-6L,4L,0L,1UL},{1L,0x79L,-1L,0x2DA4L,0x0135B049759B5594LL,0x27AE9E77L},{0x68L,7UL,1L,0L,0xD447F52FE27BACAALL,18446744073709551613UL}},{{0x4FL,0xEBL,-6L,4L,0L,1UL},{0L,255UL,0xF9503BDCEF8B616CLL,0x6730L,0x5EC8E5D5D044424DLL,0x3999C5EDL},{0x9CL,0x71L,9L,0x2F8EL,-1L,0x1DBE6752L},{0x9CL,0x71L,9L,0x2F8EL,-1L,0x1DBE6752L},{0L,255UL,0xF9503BDCEF8B616CLL,0x6730L,0x5EC8E5D5D044424DLL,0x3999C5EDL}},{{0xFBL,0UL,0xFDA1A638DAC64B3BLL,-3L,0L,0x6B16BF65L},{0xC7L,0x5AL,0xABD3AE0651530B3BLL,0xA195L,-1L,18446744073709551615UL},{8L,0UL,0xC0020026B508783CLL,8L,0x9FCE088BCF91D977LL,0x2E0CEEC0L},{0L,255UL,0xF9503BDCEF8B616CLL,0x6730L,0x5EC8E5D5D044424DLL,0x3999C5EDL},{0x68L,7UL,1L,0L,0xD447F52FE27BACAALL,18446744073709551613UL}}};
static struct S0 g_400[7] = {{1L,0x5BL,0x90AD23FF0958B57DLL,0L,0x48B1C6D48E0D7D35LL,1UL},{1L,248UL,3L,0L,-1L,0x6664D94EL},{1L,248UL,3L,0L,-1L,0x6664D94EL},{1L,0x5BL,0x90AD23FF0958B57DLL,0L,0x48B1C6D48E0D7D35LL,1UL},{1L,248UL,3L,0L,-1L,0x6664D94EL},{1L,248UL,3L,0L,-1L,0x6664D94EL},{1L,0x5BL,0x90AD23FF0958B57DLL,0L,0x48B1C6D48E0D7D35LL,1UL}};
static struct S0 g_401 = {4L,0x43L,9L,0L,-1L,0UL};
static struct S0 g_402 = {0x03L,251UL,0x8EAE9487F12CDA75LL,3L,1L,1UL};
static struct S0 g_403[4] = {{0xD7L,0x78L,0x1A17798721C41575LL,8L,0xF654C83407026083LL,0x5EEDC58EL},{0xD7L,0x78L,0x1A17798721C41575LL,8L,0xF654C83407026083LL,0x5EEDC58EL},{0xD7L,0x78L,0x1A17798721C41575LL,8L,0xF654C83407026083LL,0x5EEDC58EL},{0xD7L,0x78L,0x1A17798721C41575LL,8L,0xF654C83407026083LL,0x5EEDC58EL}};
static struct S2 g_416 = {0xB34C5E75L};
static uint8_t g_494[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
static union U3 **g_530 = (void*)0;
static union U3 g_693 = {-1L};
static int64_t ** const *g_728 = &g_156;
static int64_t ** const **g_727 = &g_728;
static struct S1 g_747 = {0xD508C4F3L,0UL,0xC8A5L,-6L,0x187ABCA4L};
static uint32_t *g_773[1] = {&g_311};
static uint32_t **g_772[1] = {&g_773[0]};
static int64_t g_786[5] = {0L,0L,0L,0L,0L};
static volatile struct S1 * volatile **g_814 = (void*)0;
static const int32_t *g_882 = &g_15;
static const int32_t **g_881 = &g_882;
static const struct S0 g_908 = {0xE5L,246UL,-1L,0L,0xDAB11E8CD278B7DFLL,0x9CC91CB5L};
static int16_t *g_922 = &g_388.f3;
static volatile struct S1 g_929[6] = {{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L},{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L},{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L},{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L},{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L},{0x8F2BD54CL,0x26L,0x22A7L,0x2ACDL,0x2F2E9011L}};
static uint64_t g_938 = 0x75BB15D716F5C7F7LL;
static union U3 *g_956 = (void*)0;
static uint32_t **** const  volatile g_962 = (void*)0;
static volatile uint32_t * const *g_993 = (void*)0;
static volatile uint32_t * const **g_992[6][2][2] = {{{&g_993,&g_993},{&g_993,&g_993}},{{&g_993,&g_993},{&g_993,&g_993}},{{&g_993,&g_993},{&g_993,&g_993}},{{&g_993,&g_993},{&g_993,&g_993}},{{&g_993,&g_993},{&g_993,&g_993}},{{&g_993,&g_993},{&g_993,&g_993}}};
static volatile struct S1 g_995[2] = {{4294967295UL,255UL,0x6EDDL,0x9A18L,0x74E8BD8CL},{4294967295UL,255UL,0x6EDDL,0x9A18L,0x74E8BD8CL}};
static volatile struct S1 * volatile g_996 = &g_929[5];
static volatile struct S1 g_1031 = {1UL,1UL,1L,0x1046L,9UL};
static struct S2 * volatile g_1054 = &g_113[1];
static struct S2 * volatile *g_1053 = &g_1054;
static const int32_t *** volatile g_1096 = &g_881;
static uint32_t g_1138 = 0x4079D05CL;
static volatile int16_t g_1240[3][4][6] = {{{(-1L),0xD1E5L,0x0E50L,0x652EL,1L,0xD1E5L},{0x7ED3L,0x3495L,0x3F99L,0x7ED3L,0x7E03L,0x652EL},{3L,0x7ED3L,0xD1E5L,0x7ED3L,3L,1L},{0x7ED3L,3L,1L,0L,3L,(-1L)}},{{0x3495L,0x7ED3L,0xF539L,3L,0x7E03L,(-1L)},{0x7E03L,0x3495L,1L,0x8EF1L,0x8EF1L,1L},{0x7E03L,0x7E03L,0xD1E5L,3L,1L,0x652EL},{0x3495L,0x7E03L,0x3F99L,0L,0x8EF1L,0xD1E5L}},{{0x7ED3L,0x3495L,0x3F99L,0x7ED3L,0x7E03L,0x652EL},{3L,0x7ED3L,0xD1E5L,0x7ED3L,3L,1L},{0x7ED3L,3L,1L,0L,3L,(-1L)},{0x3495L,0x7ED3L,0xF539L,3L,0x7E03L,(-1L)}}};



static int32_t  func_1(void);
static uint32_t  func_9(int32_t * p_10);
static const int32_t ** func_20(int32_t * p_21);
static uint16_t  func_24(uint32_t  p_25);
static uint32_t  func_26(int32_t ** p_27, int16_t  p_28, struct S2  p_29);
static int16_t  func_35(int16_t  p_36, uint64_t  p_37, int32_t * p_38, const int16_t  p_39, int32_t * p_40);
static int16_t  func_41(int8_t  p_42, uint8_t  p_43, int32_t * const * p_44);
static int8_t  func_45(int8_t  p_46);




static int32_t  func_1(void)
{ 
    int32_t *l_3 = &g_4;
    const uint64_t *l_1141 = &g_305;
    const uint64_t **l_1142 = &l_1141;
    int32_t l_1143 = (-6L);
    uint8_t l_1144 = 255UL;
    const struct S0 *l_1153[1][6][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
    const struct S0 **l_1152 = &l_1153[0][0][5];
    struct S0 **l_1156 = &g_376;
    int8_t **l_1178 = &g_231;
    volatile struct S1 * volatile *l_1187 = &g_996;
    volatile struct S1 * volatile **l_1186 = &l_1187;
    union U3 l_1226 = {0x1AL};
    int32_t l_1239 = 0xC037ADB3L;
    int32_t l_1241 = 5L;
    int32_t l_1244[6] = {4L,4L,4L,4L,4L,4L};
    uint64_t *l_1250 = &g_938;
    uint64_t **l_1249[3];
    int16_t l_1267[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1249[i] = &l_1250;
    for (i = 0; i < 3; i++)
        l_1267[i] = 0xAFF2L;
    (*l_3) |= g_2;
    return g_403[0].f4;
}



static uint32_t  func_9(int32_t * p_10)
{ 
    int16_t l_11[3];
    uint64_t l_1097 = 0x09B011D454C77AF4LL;
    int32_t l_1117[4] = {0x3AE8C38CL,0x3AE8C38CL,0x3AE8C38CL,0x3AE8C38CL};
    uint64_t l_1118[7] = {0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL,0x45A9A52B266B1EB0LL};
    uint32_t l_1125 = 1UL;
    struct S0 ** const l_1135[2][5][3] = {{{&g_376,&g_376,(void*)0},{&g_376,(void*)0,&g_376},{&g_376,(void*)0,&g_376},{(void*)0,&g_376,&g_376},{(void*)0,&g_376,&g_376}},{{&g_376,&g_376,&g_376},{&g_376,&g_376,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_376,&g_376},{&g_376,&g_376,&g_376}}};
    const struct S2 l_1137[4][1][1] = {{{{-1L}}},{{{-1L}}},{{{-1L}}},{{{-1L}}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_11[i] = 0x2F34L;
    for (g_4 = 2; (g_4 >= 0); g_4 -= 1)
    { 
        int i;
        if (l_11[g_4])
            break;
        for (g_12[1] = 0; (g_12[1] <= 2); g_12[1] += 1)
        { 
            uint32_t l_13 = 0x42206DD2L;
            return l_13;
        }
        for (g_15 = 0; (g_15 <= 2); g_15 += 1)
        { 
            for (g_18[4] = 2; (g_18[4] >= 0); g_18[4] -= 1)
            { 
                int32_t *l_19 = &g_12[1];
                (*l_19) = (-1L);
                (*g_1096) = func_20(p_10);
            }
        }
        (**g_1053) = (*g_1054);
        return l_1097;
    }
    for (g_328.f4 = 22; (g_328.f4 != 30); g_328.f4++)
    { 
        int32_t *l_1100 = &g_129[1];
        int32_t *l_1101 = &g_18[3];
        int32_t l_1102 = 0x790FA2CEL;
        int32_t *l_1103 = &g_4;
        int32_t *l_1104 = &g_12[1];
        int32_t *l_1105 = &g_369[1][1];
        int32_t *l_1106 = &g_129[0];
        int32_t *l_1107 = &g_18[4];
        int32_t *l_1108 = &g_369[1][1];
        int32_t *l_1109 = (void*)0;
        int32_t *l_1110 = &g_12[1];
        int32_t *l_1111 = &g_12[2];
        int32_t *l_1112 = &g_12[1];
        int32_t *l_1113 = &g_60;
        int32_t *l_1114 = &g_60;
        int32_t *l_1115 = (void*)0;
        int32_t *l_1116[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t *l_1126 = &g_747.f4;
        uint32_t *l_1136 = &g_327.f4;
        int i;
        ++l_1118[0];
        (*l_1101) = (l_11[2] < (safe_mod_func_int16_t_s_s(((((*l_1126) ^= ((g_693 , l_1125) , l_1125)) || ((safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((*l_1107), (((*l_1136) ^= (safe_mod_func_int16_t_s_s((((void*)0 != l_1135[0][2][1]) , (*l_1114)), (*l_1106)))) & (-6L)))), l_1125)), l_1117[0])) == l_1117[1])) != (****g_727)), 0x9102L)));
        (**g_1053) = l_1137[1][0][0];
    }
    return g_1138;
}



static const int32_t ** func_20(int32_t * p_21)
{ 
    uint16_t l_102 = 65530UL;
    const int32_t *l_880 = &g_129[0];
    const int32_t **l_879 = &l_880;
    int32_t l_883 = 0x75821560L;
    int32_t l_885 = 8L;
    int32_t l_887 = 1L;
    int32_t l_888 = (-7L);
    int32_t l_889 = 1L;
    int32_t l_890 = 0x4D95B04DL;
    int32_t l_891 = 0x311B7E37L;
    int32_t l_892 = 3L;
    int32_t l_893 = 1L;
    int32_t l_894 = 1L;
    int32_t l_895 = 0L;
    int32_t l_896 = 0L;
    int32_t l_897[3];
    int32_t l_898 = 0xBA749870L;
    int16_t l_901 = 5L;
    int32_t l_942 = 1L;
    struct S1 * const *l_960 = &g_174;
    struct S1 * const **l_959 = &l_960;
    struct S1 * const ***l_958 = &l_959;
    struct S1 * const ****l_957 = &l_958;
    struct S2 l_967[4] = {{9L},{9L},{9L},{9L}};
    const int8_t *l_983 = &g_400[4].f0;
    const int8_t **l_982 = &l_983;
    uint64_t l_991 = 0xB0299C9F82FBEDA9LL;
    struct S2 *l_1052 = &l_967[0];
    struct S2 **l_1051 = &l_1052;
    uint16_t l_1089[1];
    int32_t l_1091 = 0x9C228C19L;
    uint64_t l_1092 = 18446744073709551615UL;
    const int32_t **l_1095[4][1] = {{(void*)0},{&g_882},{(void*)0},{&g_882}};
    int i, j;
    for (i = 0; i < 3; i++)
        l_897[i] = 0xA5DF6C19L;
    for (i = 0; i < 1; i++)
        l_1089[i] = 0x6BBCL;
    for (g_22 = 2; (g_22 >= 0); g_22 -= 1)
    { 
        int32_t **l_32[3];
        uint32_t *l_111 = &g_112;
        uint32_t *l_310 = &g_311;
        uint16_t l_878[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
        int64_t l_900 = 0x489E986D59B51E0ELL;
        int32_t l_902 = 0x646DD0FAL;
        uint32_t l_903 = 0UL;
        int16_t *l_923[7];
        uint64_t l_941 = 1UL;
        struct S2 *l_947[3];
        union U3 *l_955 = &g_693;
        int32_t l_986 = (-7L);
        uint8_t l_987 = 0xD0L;
        int32_t l_1022 = 0xD66BE21FL;
        int32_t l_1090 = 8L;
        int i;
        for (i = 0; i < 3; i++)
            l_32[i] = &g_31;
        for (i = 0; i < 7; i++)
            l_923[i] = &g_383.f3;
        for (i = 0; i < 3; i++)
            l_947[i] = &g_113[1];
    }
    (*l_879) = p_21;
    return l_1095[2][0];
}



static uint16_t  func_24(uint32_t  p_25)
{ 
    int32_t *l_316 = &g_129[1];
    struct S1 ** const l_317 = &g_174;
    struct S1 *l_326[6][1][3] = {{{&g_327,&g_327,&g_327}},{{&g_328,&g_328,&g_328}},{{&g_327,&g_327,&g_327}},{{&g_328,&g_328,&g_328}},{{&g_327,&g_327,&g_327}},{{&g_328,&g_328,&g_328}}};
    int32_t l_329 = 0x3BF3C09BL;
    uint16_t *l_330 = &g_331[2][4][1];
    int32_t l_364 = 0x6C30C0CBL;
    int32_t l_365 = (-1L);
    int32_t l_366[5];
    uint32_t l_370 = 0UL;
    struct S2 l_415 = {0L};
    uint32_t l_487[2];
    int64_t l_490 = 7L;
    uint8_t l_497 = 0xC5L;
    uint8_t l_578 = 8UL;
    int32_t l_581 = 0xA0AAF905L;
    uint32_t l_647 = 0x9D7FEA08L;
    uint8_t l_648 = 247UL;
    int8_t *l_650[5];
    uint16_t l_658 = 0xE606L;
    union U3 *l_692 = &g_693;
    int16_t l_763[6] = {0x1801L,0x1801L,0x1801L,0x1801L,0x1801L,0x1801L};
    int64_t * const l_785[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int64_t * const *l_784 = &l_785[2];
    int16_t *l_810 = &g_397.f3;
    int16_t **l_809 = &l_810;
    int32_t l_840[5];
    uint64_t l_845 = 0x99F7C5A07ED60EB0LL;
    uint8_t *l_853 = (void*)0;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_366[i] = 1L;
    for (i = 0; i < 2; i++)
        l_487[i] = 1UL;
    for (i = 0; i < 5; i++)
        l_650[i] = &g_63;
    for (i = 0; i < 5; i++)
        l_840[i] = 0xA3E6A3A2L;
    if ((((*l_330) = (((safe_lshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((g_12[1] >= ((((*l_316) = p_25) & (((g_113[1] , (g_113[2] , l_317)) == (void*)0) > ((safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(((*l_317) == l_326[2][0][2]), l_329)) && p_25), 1)), 4)), g_113[1].f0)) >= 1L))) , 0x8022487FL)), 0x6BL)), 5)) && g_113[1].f0) & 0x36C75DEE242F2EF0LL)) == g_79))
    { 
        int64_t l_332 = 0x0E59E16A0E59279DLL;
        return l_332;
    }
    else
    { 
        int8_t l_342[1][2];
        int32_t l_361 = 0x824EB133L;
        int32_t l_362 = 1L;
        int32_t l_363[1][6][6] = {{{6L,0xB1900796L,6L,6L,0xB1900796L,6L},{6L,0xB1900796L,6L,6L,0xB1900796L,6L},{6L,0xB1900796L,6L,6L,0xB1900796L,6L},{6L,0xB1900796L,6L,6L,0xB1900796L,6L},{6L,0xB1900796L,6L,6L,0xB1900796L,6L},{6L,0xB1900796L,6L,6L,0xB1900796L,6L}}};
        int64_t l_368 = 0L;
        struct S2 l_404 = {0xF374987EL};
        struct S2 *l_407[7] = {&l_404,&l_404,&l_404,&l_404,&l_404,&l_404,&l_404};
        uint32_t *l_429 = &g_175.f4;
        union U3 *l_463[1];
        uint32_t *l_466 = &g_311;
        uint32_t **l_465 = &l_466;
        uint8_t l_551 = 247UL;
        int8_t l_617[1][5];
        int32_t l_675[6];
        uint32_t l_724[1];
        struct S1 *l_746 = &g_747;
        int64_t *****l_791 = (void*)0;
        int16_t l_862 = (-7L);
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_342[i][j] = 0xDEL;
        }
        for (i = 0; i < 1; i++)
            l_463[i] = &g_161;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_617[i][j] = (-1L);
        }
        for (i = 0; i < 6; i++)
            l_675[i] = 0x0C10C4D4L;
        for (i = 0; i < 1; i++)
            l_724[i] = 4294967286UL;
        if ((safe_rshift_func_int16_t_s_s(((g_79 , (((2UL >= (!(**g_156))) || (p_25 <= (g_175.f1 | (safe_rshift_func_uint16_t_u_s((0x29L != (safe_div_func_int16_t_s_s((safe_mod_func_int16_t_s_s(0xFDB2L, 9UL)), p_25))), g_146.f3))))) >= l_342[0][1])) > (*g_31)), p_25)))
        { 
            uint32_t l_359[5][5][3] = {{{0x66AA79E2L,0xFCED01DCL,5UL},{0UL,4294967295UL,0UL},{0x0F09D011L,0x7FFDF9C6L,0UL},{0x3BC39473L,0UL,0UL},{0UL,0x9DB8E88AL,5UL}},{{1UL,0x3BC39473L,0xD039D2F9L},{0UL,0x9490D06FL,4294967288UL},{0x3BC39473L,1UL,4294967288UL},{0x0F09D011L,0x9490D06FL,0x0F09D011L},{0UL,0x3BC39473L,4294967295UL}},{{0x66AA79E2L,0x9DB8E88AL,0x0F09D011L},{4294967295UL,0UL,4294967288UL},{0x9BEB74CAL,0x7FFDF9C6L,4294967288UL},{4294967295UL,4294967295UL,0xD039D2F9L},{0x66AA79E2L,0xFCED01DCL,5UL}},{{0UL,4294967295UL,0UL},{0x0F09D011L,0x7FFDF9C6L,0UL},{0x3BC39473L,0UL,0UL},{0UL,0x9DB8E88AL,5UL},{1UL,0x3BC39473L,0xD039D2F9L}},{{0UL,0x9490D06FL,4294967288UL},{0x3BC39473L,1UL,4294967288UL},{0x0F09D011L,0x9490D06FL,0x0F09D011L},{0UL,0x3BC39473L,4294967295UL},{0x66AA79E2L,0x9DB8E88AL,0x0F09D011L}}};
            int32_t l_367[1];
            struct S0 *l_379[3][3][7] = {{{&g_389,(void*)0,&g_387,(void*)0,&g_389,&g_397,(void*)0},{(void*)0,&g_388,&g_403[0],&g_383,&g_398,&g_403[0],(void*)0},{&g_386,(void*)0,&g_396[0][0],&g_396[0][0],(void*)0,&g_386,&g_400[4]}},{{(void*)0,&g_383,&g_390[4],(void*)0,(void*)0,&g_395[6],&g_383},{&g_389,&g_382,&g_386,&g_380[1][2],&g_386,&g_382,&g_389},{&g_394,&g_383,(void*)0,&g_398,&g_401,&g_394,&g_398}},{{&g_399[3][0],(void*)0,&g_384,(void*)0,(void*)0,&g_384,(void*)0},{&g_383,&g_388,(void*)0,&g_392,&g_388,&g_398,(void*)0},{&g_391,(void*)0,&g_386,&g_391,(void*)0,&g_391,&g_384}}};
            uint32_t **l_522[1][2][4] = {{{&l_466,(void*)0,&l_466,(void*)0},{&l_466,(void*)0,&l_466,(void*)0}}};
            struct S2 l_586 = {-7L};
            struct S1 *l_607 = (void*)0;
            int8_t * const l_649 = &l_617[0][1];
            union U3 *l_691 = &g_161;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_367[i] = (-4L);
            for (g_328.f2 = 0; (g_328.f2 > 2); g_328.f2 = safe_add_func_int8_t_s_s(g_328.f2, 3))
            { 
                uint64_t l_355 = 0x59226EBE7CB03AE8LL;
                uint32_t *l_358 = &g_328.f4;
                (*l_316) = ((safe_div_func_int64_t_s_s(p_25, ((safe_mod_func_int32_t_s_s(((safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u(g_75, l_355)), (((((*g_231) && (safe_add_func_uint32_t_u_u((g_147.f3 | p_25), ((*l_358) ^= g_327.f2)))) & p_25) != l_342[0][1]) & (-3L)))), p_25)) <= (-3L)), g_200.f3)) ^ 0x458E79AB5F15D33ELL))) & p_25);
                return g_129[1];
            }
            if ((l_359[2][3][0] = (g_273 | 0UL)))
            { 
                int32_t *l_360[6][7][1] = {{{&g_12[1]},{&g_12[1]},{(void*)0},{(void*)0},{(void*)0},{&g_12[1]},{&g_12[1]}},{{(void*)0},{(void*)0},{(void*)0},{&g_12[1]},{&g_12[1]},{(void*)0},{(void*)0}},{{(void*)0},{&g_12[1]},{&g_12[1]},{(void*)0},{(void*)0},{(void*)0},{&g_12[1]}},{{&g_12[1]},{(void*)0},{(void*)0},{(void*)0},{&g_12[1]},{&g_12[1]},{(void*)0}},{{(void*)0},{(void*)0},{&g_12[1]},{&g_12[1]},{(void*)0},{(void*)0},{(void*)0}},{{&g_12[1]},{&g_12[1]},{(void*)0},{(void*)0},{(void*)0},{&g_12[1]},{&g_12[1]}}};
                struct S0 **l_378 = &g_376;
                struct S2 *l_410 = (void*)0;
                int i, j, k;
                l_370++;
                if (((((safe_mul_func_uint64_t_u_u(g_113[1].f0, (!(((*l_378) = g_376) == l_379[0][1][1])))) && (g_174 == g_174)) , (l_404 , (6UL > 1L))) >= g_385.f0))
                { 
                    struct S2 *l_405 = &g_113[1];
                    struct S2 *l_406 = &g_113[1];
                    (*l_405) = g_113[1];
                    (*g_30) = (void*)0;
                    g_174 = (void*)0;
                    l_407[0] = l_406;
                }
                else
                { 
                    (**g_30) &= (((safe_lshift_func_uint16_t_u_u((l_410 == (void*)0), 13)) , l_362) < 0x93L);
                    return (*l_316);
                }
                for (g_328.f1 = 29; (g_328.f1 == 42); g_328.f1 = safe_add_func_int64_t_s_s(g_328.f1, 1))
                { 
                    int32_t *l_413 = &l_365;
                    struct S2 l_414 = {0xFFA74B37L};
                    uint32_t *l_428 = (void*)0;
                    uint32_t **l_427[6][7][6] = {{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}},{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}},{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}},{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}},{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}},{{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428},{&l_428,&l_428,&l_428,&l_428,&l_428,&l_428}}};
                    int i, j, k;
                    l_360[3][5][0] = l_413;
                    g_113[1] = g_113[0];
                    g_416 = (g_113[0] = (l_415 = l_414));
                    (*l_316) ^= ((!((safe_div_func_uint8_t_u_u((((((!(safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((18446744073709551609UL > (safe_sub_func_int64_t_s_s((**g_156), ((p_25 , l_360[5][1][0]) != (l_429 = l_413))))) < (safe_unary_minus_func_uint64_t_u(0xBDF289CC57079186LL))), (safe_lshift_func_int16_t_s_u((((+(((0x5BBF1EC9L != g_391.f3) < 0x79C670D705B70851LL) ^ (*l_413))) == l_342[0][0]) , g_388.f3), g_381.f0)))), (*g_157)))) | g_194) ^ p_25) || (-1L)) >= p_25), 0x40L)) == g_147.f0)) , 1L);
                    (*g_30) = (void*)0;
                }
            }
            else
            { 
                int8_t *l_459 = &l_342[0][1];
                if ((0xD9F2DDB218BA621CLL & ((safe_mul_func_uint16_t_u_u(6UL, (+(8L || ((p_25 <= (safe_sub_func_uint32_t_u_u(((((((safe_mod_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u(p_25, g_398.f3)) != ((safe_add_func_uint64_t_u_u(p_25, 1UL)) | 7UL)) > 1UL), p_25)) < 0x7B53FDD81341BF47LL) == (*g_157)) , p_25) <= p_25) | 0UL), g_60))) != 0x4B44L))))) <= 5L)))
                { 
                    struct S2 **l_460 = (void*)0;
                    struct S2 **l_461 = &l_407[0];
                    int32_t *l_462 = &l_365;
                    (**g_30) |= ((p_25 , ((((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((&g_305 != (void*)0), ((*l_316) == (p_25 > g_113[1].f0)))), 0)), ((((void*)0 == l_379[0][1][1]) , 0xD6BFFAA20B5A90BALL) , 0L))), g_328.f2)), p_25)) > 0xAC9D77EBL) , l_459) == &g_63)) < 0x93L);
                    (*l_461) = &g_113[1];
                    (*g_30) = l_462;
                    return p_25;
                }
                else
                { 
                    union U3 **l_464 = &l_463[0];
                    uint32_t ***l_467 = &l_465;
                    int16_t *l_485 = &g_403[0].f3;
                    int32_t l_486 = 0x12C0FDCCL;
                    (*l_464) = l_463[0];
                    (*l_467) = l_465;
                    (*l_316) = ((safe_mod_func_int64_t_s_s((l_359[2][3][0] | (safe_unary_minus_func_uint32_t_u(2UL))), ((safe_sub_func_int16_t_s_s((safe_div_func_uint32_t_u_u(g_12[1], ((*l_429) = g_400[4].f0))), ((*l_316) || (safe_mod_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((*g_231) = (0xA1A9C6E4L >= (safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s(((*l_485) = (~p_25)))) , 252UL), (*g_231))))) || 0xD7L), 6L)), 0UL)) | l_486), g_402.f0))))) , 0x1D3E487BE48B4106LL))) > p_25);
                    l_487[1]--;
                }
            }
lbl_521:
            if (l_490)
            { 
                int32_t *l_491 = &g_12[0];
                int32_t *l_492[6] = {&l_366[2],&l_363[0][4][4],&l_366[2],&l_366[2],&l_363[0][4][4],&l_366[2]};
                int64_t l_493 = 0xAD49E10849B51A74LL;
                int i;
                ++g_494[0];
                l_497++;
            }
            else
            { 
                return g_369[0][0];
            }
            for (g_79 = (-7); (g_79 == (-30)); g_79 = safe_sub_func_uint16_t_u_u(g_79, 9))
            { 
                int64_t l_520 = 1L;
                uint32_t **l_524 = (void*)0;
                int16_t *l_531 = &g_377[3].f3;
                uint32_t **l_543 = &l_429;
                (*g_30) = (void*)0;
                for (g_75 = 0; (g_75 <= 2); g_75 += 1)
                { 
                    int i;
                    g_129[g_75] = (((safe_mul_func_int8_t_s_s((g_129[g_75] != 254UL), (safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s(0x7419L, ((safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s(((((safe_div_func_uint64_t_u_u((((safe_add_func_int64_t_s_s((safe_div_func_int32_t_s_s(p_25, 0x30B60D10L)), (*g_157))) , (((g_113[1] = g_113[0]) , p_25) >= 0x6EFCL)) , g_175.f1), p_25)) <= g_129[g_75]) , p_25) & p_25), p_25)), p_25)) & l_520))), g_383.f3)), g_396[0][0].f3)))) > p_25) >= l_362);
                }
                if ((*l_316))
                    continue;
                for (g_388.f3 = 0; (g_388.f3 <= 4); g_388.f3 += 1)
                { 
                    uint32_t ***l_523[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_523[i] = &l_465;
                    if (g_383.f3)
                        goto lbl_521;
                    l_524 = (l_465 = l_522[0][1][0]);
                    return l_366[g_388.f3];
                }
                if ((((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_u(((((*l_531) = (((l_368 ^ p_25) , (void*)0) != (g_530 = g_530))) || ((safe_add_func_uint8_t_u_u(254UL, 1L)) > (safe_mod_func_int64_t_s_s((*g_157), 3UL)))) <= (-4L)), 9)))), 255UL)) < 0x4DL) , (-6L)))
                { 
                    int32_t *l_544 = &g_60;
                    (*l_316) = (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u(p_25)), (g_12[1] >= (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((p_25 & ((p_25 , (((p_25 != 0x1CBEL) , g_113[1]) , l_543)) == (void*)0)) ^ g_395[6].f3), p_25)), p_25)))));
                    (*g_30) = l_544;
                    if (l_359[2][3][0])
                        continue;
                    (*g_31) &= p_25;
                    (*g_31) = (safe_lshift_func_uint16_t_u_s(((&g_174 != (void*)0) , (safe_div_func_uint16_t_u_u(65535UL, (safe_sub_func_int16_t_s_s(g_328.f3, g_381.f3))))), 7));
                }
                else
                { 
                    uint8_t *l_561[2][3][3] = {{{&l_551,&g_194,&l_551},{&l_551,&g_194,&l_551},{&l_551,&g_194,&l_551}},{{&l_551,&g_194,&l_551},{&l_551,&g_194,&l_551},{&l_551,&g_194,&l_551}}};
                    int64_t *l_568 = &g_161.f1;
                    int64_t l_577 = 1L;
                    int i, j, k;
                    if (l_551)
                        break;
                    (*g_30) = &l_366[3];
                    if ((**g_30))
                        break;
                    (*l_316) &= (((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_uint8_t_u((safe_add_func_int16_t_s_s(0x5402L, g_394.f0)))) | ((safe_sub_func_uint16_t_u_u(p_25, g_81)) >= 0x7DL)), (g_494[0] = (&l_368 == &l_520)))) ^ (**g_30)) | p_25);
                    (**g_30) |= ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_div_func_int16_t_s_s((p_25 & ((251UL != (((*l_568) = 0x7F650998788AB3D4LL) == (g_113[1].f0 > ((l_367[0] = ((((((safe_lshift_func_int16_t_s_s(((((safe_mod_func_int64_t_s_s(((-1L) | (safe_rshift_func_int16_t_s_s(((*l_531) = (safe_mod_func_uint64_t_u_u(g_396[0][0].f3, g_387.f0))), l_367[0]))), p_25)) && l_520) | g_150.f0) | p_25), 4)) | (*g_231)) >= g_395[6].f0) , 0x1186L) , l_577) | l_578)) | p_25)))) , l_577)), p_25)), 2)), l_359[2][0][0])) && 0x39ACF6000761E26CLL);
                }
            }
            for (g_273 = 3; (g_273 != 21); g_273++)
            { 
                uint64_t l_596 = 0x00A5E586C77594B8LL;
                struct S2 * const *l_614 = (void*)0;
                int32_t l_624 = 1L;
                int32_t l_625 = 0xD6133223L;
                int32_t l_626 = 0x54F8D5CAL;
                uint8_t l_627 = 0xB4L;
                uint32_t ***l_639 = &l_522[0][1][0];
                int32_t l_655 = 3L;
                int32_t l_656 = (-7L);
                int32_t l_657 = (-6L);
                int64_t *l_684 = &l_490;
                int32_t l_721 = (-6L);
                int32_t l_722[5];
                int8_t l_723 = 0x65L;
                int i;
                for (i = 0; i < 5; i++)
                    l_722[i] = 1L;
            }
        }
        else
        { 
            uint32_t l_743 = 0x068214EFL;
            int32_t l_761 = 0L;
            int16_t *l_808 = &g_387.f3;
            int16_t **l_807[3][1][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
            int8_t l_839[7][3][2] = {{{0x96L,0xE0L},{0x96L,0xE0L},{0x96L,0x96L}},{{7L,7L},{7L,0x96L},{0x96L,0xE0L}},{{0x96L,0xE0L},{0x96L,0x96L},{7L,7L}},{{7L,0x96L},{0x96L,0xE0L},{0x96L,0xE0L}},{{0x96L,0x96L},{7L,7L},{7L,0x96L}},{{0x96L,0xE0L},{0x96L,0xE0L},{0x96L,0x96L}},{{7L,0x96L},{0x96L,0x96L},{(-1L),7L}}};
            uint32_t l_841 = 18446744073709551612UL;
            int64_t l_860[1][7];
            int32_t l_863 = 0x48A6B782L;
            int32_t l_864 = (-9L);
            struct S1 ** const l_876 = (void*)0;
            struct S2 l_877 = {2L};
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 7; j++)
                    l_860[i][j] = 0x995C4985E9A878AALL;
            }
            for (g_391.f3 = 0; (g_391.f3 <= 4); g_391.f3 += 1)
            { 
                int16_t *l_744 = &g_200.f3;
                struct S2 l_745 = {0xC8624CADL};
                uint16_t l_760 = 1UL;
                uint32_t l_765 = 0x56FDE543L;
                int64_t * const *l_783 = &g_157;
                uint32_t l_787 = 4294967288UL;
                int64_t l_790 = (-9L);
                int64_t ***l_794 = &g_156;
                int64_t ****l_793 = &l_794;
                int64_t *****l_792[4][4] = {{&l_793,&l_793,&l_793,&l_793},{&l_793,&l_793,&l_793,&l_793},{&l_793,&l_793,&l_793,&l_793},{&l_793,&l_793,&l_793,&l_793}};
                union U3 **l_795 = &l_463[0];
                int i, j;
                (*g_31) = (safe_mul_func_int8_t_s_s(((p_25 , l_342[0][1]) >= 0x304782FF2BA59A79LL), (safe_mul_func_uint16_t_u_u(l_342[0][1], ((*l_744) = (~((((safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((((*g_30) == &l_675[1]) | (l_743 != (*l_316))), g_232)), 5)) & l_617[0][1]) || 0L) | 0x7E17L)))))));
                for (l_743 = 0; (l_743 <= 4); l_743 += 1)
                { 
                    int16_t *l_756 = &g_328.f2;
                    int16_t **l_757 = &l_744;
                    int32_t l_762[5];
                    int32_t *l_764[4];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_762[i] = (-1L);
                    for (i = 0; i < 4; i++)
                        l_764[i] = &l_329;
                    l_745 = l_415;
                    (*l_317) = l_746;
                    g_60 ^= (g_369[1][1] |= ((((*l_316) = (safe_add_func_int32_t_s_s((((((((p_25 & p_25) >= (g_328.f1 = (8UL | ((safe_div_func_uint8_t_u_u(((((((((l_761 = (safe_div_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_u((g_63 |= (l_743 == (((((l_756 == ((*l_757) = (void*)0)) | ((safe_mul_func_int8_t_s_s(((*g_231) = ((l_675[1] = p_25) | l_760)), (-1L))) , 6L)) | p_25) == (-1L)) >= p_25))), p_25)) , g_4) , 0x5CC5F0B83B943CA9LL), (-10L)))) || 0xD8L) | l_762[1]) || p_25) || l_763[5]) , 0UL) >= (*g_31)) != (*l_316)), 0xFDL)) , 65532UL)))) > (-1L)) , g_391.f3) < l_404.f0) & 0x7A52F9D5CDEE307FLL) <= 1UL), (-1L)))) & p_25) , p_25));
                    if (l_765)
                        break;
                }
                for (g_161.f1 = 0; (g_161.f1 < 2); g_161.f1++)
                { 
                    int32_t *l_768 = &l_363[0][4][4];
                    uint32_t **l_774 = &g_773[0];
                    uint32_t ***l_775 = &l_465;
                    l_768 = &l_363[0][4][4];
                    (*g_31) = (safe_div_func_uint32_t_u_u((~(((*l_775) = (l_774 = g_772[0])) == (void*)0)), ((*l_316) = (p_25 | ((safe_div_func_int16_t_s_s(((255UL || (*g_231)) > ((((safe_lshift_func_uint16_t_u_u(((*l_330) = (~((**g_727) != (l_784 = l_783)))), 5)) && (****g_727)) || l_787) <= 255UL)), g_403[0].f0)) , g_22)))));
                    (**g_30) |= (safe_rshift_func_int8_t_s_u((l_790 ^= (*g_231)), 5));
                    l_792[3][1] = l_791;
                    (*l_316) ^= (l_795 == (void*)0);
                }
                if ((*g_31))
                    continue;
            }
            for (g_63 = 0; (g_63 <= 0); g_63 += 1)
            { 
                uint64_t l_799 = 0xE924FDB1DBCE6724LL;
                int32_t l_801 = 1L;
                uint32_t l_802 = 0x79C11A78L;
                for (l_329 = 0; (l_329 >= 0); l_329 -= 1)
                { 
                    uint16_t l_796[3][3];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_796[i][j] = 0xC46BL;
                    }
                    (**g_30) = 0xFFD7BE3BL;
                    ++l_796[2][0];
                }
                if ((0x3131L >= l_799))
                { 
                    int32_t *l_800[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_800[i] = &l_675[1];
                    l_802--;
                    g_60 |= ((**g_30) &= (safe_mod_func_int32_t_s_s((*l_316), p_25)));
                }
                else
                { 
                    int16_t **l_811[2][5] = {{&l_808,&l_808,&l_808,&l_808,&l_808},{&l_810,&l_810,&l_810,&l_810,&l_810}};
                    int i, j;
                    (*l_316) ^= ((((((((l_809 = l_807[2][0][0]) == (l_743 , l_811[1][0])) , ((g_305 &= ((g_394.f3 &= (safe_rshift_func_int8_t_s_u(p_25, 1))) & (((*g_31) = p_25) || p_25))) < (l_761 == p_25))) ^ l_743) , g_381.f3) , 0x877F59AEL) || p_25) < (*g_231));
                    g_416 = g_416;
                }
                for (l_743 = 0; (l_743 <= 0); l_743 += 1)
                { 
                    volatile struct S1 * volatile ***l_815 = &g_814;
                    (*g_31) &= 0x61337A71L;
                    (*l_815) = g_814;
                }
            }
            for (g_747.f4 = 0; (g_747.f4 <= 5); g_747.f4 += 1)
            { 
                int32_t l_838 = 0x8D4E244EL;
                int32_t l_844 = 0x66A7E00EL;
                uint64_t l_865 = 0x515EFCB85FF7373ALL;
                int i;
                (*g_31) = (safe_add_func_uint16_t_u_u(g_494[g_747.f4], (safe_mod_func_int8_t_s_s(((((p_25 != ((l_617[0][1] >= ((p_25 | ((p_25 > 0x5588L) & (safe_div_func_int64_t_s_s((+1UL), (*l_316))))) == 0L)) , g_494[g_747.f4])) | p_25) , g_380[1][2].f3) | l_761), (*g_231)))));
                if ((p_25 , (safe_mul_func_int16_t_s_s((&g_727 == ((*l_692) , l_791)), (safe_add_func_uint16_t_u_u((((p_25 && p_25) == ((g_113[1] , (void*)0) == &g_331[4][1][0])) ^ g_377[3].f0), p_25))))))
                { 
                    union U3 **l_829 = &l_463[0];
                    int i;
                    if (p_25)
                        break;
                    (*l_829) = l_692;
                    (*l_316) &= l_342[0][1];
                    (*l_316) |= (((l_761 ^= (safe_rshift_func_uint16_t_u_s(p_25, 5))) >= (l_763[g_747.f4] = (safe_add_func_uint8_t_u_u(((((0xA28ED705L != (*g_31)) >= 0x3459L) , (*g_31)) && (**g_30)), l_724[0])))) != 0x6F27AE444B4DBE7BLL);
                }
                else
                { 
                    struct S2 *l_834 = &g_416;
                    struct S2 **l_835 = &l_407[0];
                    int32_t *l_836 = &l_675[1];
                    int32_t *l_837[2][4][3] = {{{&g_12[0],&g_12[0],&l_761},{&l_761,&l_362,&l_366[2]},{(void*)0,&g_12[0],(void*)0},{(void*)0,&l_761,&g_12[0]}},{{&l_761,(void*)0,(void*)0},{&g_12[0],(void*)0,&l_366[2]},{&l_362,&l_761,&l_761},{&g_12[0],&g_12[0],&l_761}}};
                    int i, j, k;
                    (*l_835) = l_834;
                    l_841--;
                    if ((*g_31))
                        continue;
                    (*g_30) = (*g_30);
                    l_845--;
                }
                for (g_305 = 0; (g_305 <= 5); g_305 += 1)
                { 
                    uint64_t *l_849[6] = {(void*)0,&l_845,&l_845,(void*)0,&l_845,&l_845};
                    uint64_t * const *l_848 = &l_849[1];
                    uint64_t * const **l_850 = &l_848;
                    int32_t *l_861[5][2] = {{(void*)0,&l_366[2]},{&l_363[0][5][2],&g_12[0]},{&l_366[2],&g_12[0]},{&l_363[0][5][2],&l_366[2]},{(void*)0,(void*)0}};
                    int i, j;
                    (*l_850) = l_848;
                    g_369[1][1] ^= (safe_lshift_func_uint16_t_u_s((g_397.f0 < (((l_853 == (((safe_div_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((g_12[2] || ((*l_692) , ((p_25 == (safe_div_func_uint32_t_u_u((((*g_231) = l_342[0][1]) && l_724[0]), (*l_316)))) & (****g_727)))), (*l_316))) != p_25) | g_494[g_747.f4]), (**g_30))) , 0xBC850317L) , (void*)0)) , 7UL) || p_25)), l_860[0][0]));
                    l_865++;
                    (*l_316) ^= 0L;
                    if (p_25)
                        continue;
                }
                (*l_316) = ((safe_sub_func_uint64_t_u_u(l_865, p_25)) , (safe_mod_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(p_25, 3)), (p_25 < l_551))) & ((6L && (&l_326[2][0][1] == l_876)) ^ l_862)), p_25)));
            }
            g_113[1] = (l_877 = l_415);
            (*g_31) ^= ((void*)0 != &l_876);
        }
    }
    (*l_316) = 0x930CD59EL;
    return g_392.f3;
}



static uint32_t  func_26(int32_t ** p_27, int16_t  p_28, struct S2  p_29)
{ 
    uint8_t l_117 = 0x38L;
    int8_t *l_123 = &g_63;
    int32_t **l_126 = (void*)0;
    int32_t l_130 = (-9L);
    int32_t l_139 = 0L;
    struct S0 *l_149 = &g_150;
    int32_t l_166[2];
    struct S2 *l_171 = &g_113[1];
    int32_t *l_209 = &g_60;
    uint16_t l_226 = 65534UL;
    uint16_t l_266 = 0xA63BL;
    int16_t l_271 = 0L;
    int32_t l_308[5][1][6] = {{{0L,0L,0x28DA0AA4L,0xAC05CB2FL,(-1L),(-10L)}},{{(-2L),0x937AF58AL,1L,0x28DA0AA4L,0x4F838F11L,0x28DA0AA4L}},{{1L,(-2L),1L,0x1814A40CL,0L,(-10L)}},{{0xF6654D6EL,0x1814A40CL,0x28DA0AA4L,0L,0x7D141F14L,0x7D141F14L}},{{0L,0x7D141F14L,0x7D141F14L,0L,0x28DA0AA4L,0x1814A40CL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_166[i] = 0xE72653B0L;
    for (p_28 = 0; (p_28 <= (-25)); p_28 = safe_sub_func_int32_t_s_s(p_28, 8))
    { 
        int32_t *l_118 = &g_60;
        int8_t *l_127 = &g_63;
        int32_t *l_128 = &g_129[1];
        int32_t l_140[5] = {0x83720D76L,0x83720D76L,0x83720D76L,0x83720D76L,0x83720D76L};
        int64_t *l_155 = &g_79;
        int64_t **l_154 = &l_155;
        int8_t l_164 = 0xD7L;
        int i;
        if ((((((*l_118) = ((**p_27) ^= (+l_117))) ^ ((*l_128) = (safe_div_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(l_117, (l_123 == ((safe_sub_func_int32_t_s_s(l_117, (p_29 , 0x3996EF03L))) , ((p_27 == l_126) , l_127))))) & 0L), l_117)))) || 18446744073709551609UL) ^ 18446744073709551609UL))
        { 
            l_130 &= (*g_31);
        }
        else
        { 
            for (l_117 = (-14); (l_117 == 40); l_117 = safe_add_func_uint64_t_u_u(l_117, 4))
            { 
                return g_81;
            }
            if (l_130)
                break;
            return p_29.f0;
        }
        if ((**p_27))
        { 
            int32_t *l_133 = &g_129[1];
            int32_t *l_134 = &g_12[1];
            int32_t *l_135 = (void*)0;
            int32_t *l_136 = &g_129[1];
            int32_t *l_137 = &g_12[1];
            int32_t *l_138[7] = {&l_130,&l_130,&l_130,&l_130,&l_130,&l_130,&l_130};
            uint16_t l_141 = 1UL;
            int i;
            l_141--;
            return (*l_128);
        }
        else
        { 
            struct S2 *l_144[4][4] = {{&g_113[2],&g_113[1],&g_113[2],&g_113[1]},{&g_113[2],&g_113[1],&g_113[1],&g_113[2]},{&g_113[2],&g_113[1],&g_113[1],&g_113[1]},{&g_113[1],&g_113[1],&g_113[1],&g_113[1]}};
            struct S0 *l_145[6] = {&g_147,&g_147,&g_147,&g_147,&g_147,&g_147};
            struct S0 **l_148 = (void*)0;
            int64_t **l_158 = (void*)0;
            int32_t l_165 = 0xEF3D6048L;
            int32_t l_167[3];
            uint32_t l_168 = 0xFD921813L;
            int i, j;
            for (i = 0; i < 3; i++)
                l_167[i] = 0x4DD4F9EBL;
            l_144[0][3] = (void*)0;
            l_149 = l_145[3];
            if ((*g_31))
            { 
                uint32_t l_162 = 0UL;
                (*l_128) |= (~0x2BL);
                (*l_118) = (~(((((safe_unary_minus_func_uint32_t_u(p_29.f0)) , (l_154 == (l_158 = g_156))) || (safe_lshift_func_uint16_t_u_s(((((((g_161 , 0xCAFEL) , p_29.f0) & (*l_128)) > l_162) < 0x5AL) , g_79), 13))) != 0x5C70L) && 0xDCL));
            }
            else
            { 
                int32_t *l_163[3][7] = {{&l_140[0],&l_139,&l_140[0],&g_60,&g_60,&g_60,&g_60},{&l_140[0],&l_139,&l_140[0],&g_60,&g_60,&g_60,&g_60},{&l_140[0],&l_139,&l_140[0],&g_60,&g_60,&g_60,&g_60}};
                int i, j;
                --l_168;
            }
        }
    }
    p_27 = (g_147.f3 , p_27);
    (*l_171) = g_113[1];
    if (l_117)
    { 
        int32_t l_187 = 0xCE1FE004L;
        int32_t l_253 = 0x1052B527L;
        int32_t l_256 = 0x3E58A12FL;
        uint32_t l_257 = 0x6E47F6D2L;
        int32_t l_264 = 0xBBD23511L;
        int32_t l_265[2];
        int i;
        for (i = 0; i < 2; i++)
            l_265[i] = 0x0F30BB9EL;
        for (g_63 = 24; (g_63 != (-8)); g_63--)
        { 
            int16_t l_177 = 0xF96EL;
            int32_t *l_178 = &g_60;
            struct S0 *l_199 = &g_200;
            int32_t l_224 = 1L;
            int32_t l_225[7][2][6] = {{{8L,(-3L),8L,0x242437FBL,0x533D21A5L,0x23CF226FL},{0x70583445L,(-1L),(-4L),(-1L),0x23CF226FL,4L}},{{(-5L),(-1L),0x9FCF23E8L,(-1L),0x9A0984C2L,0x242437FBL},{0x70583445L,8L,0x7A4C9A17L,0x242437FBL,0x9FCF23E8L,0x66F09C54L}},{{8L,0xEF01CE23L,0L,0x1EFA3C54L,0L,(-7L)},{0xAE59B509L,0x533D21A5L,(-5L),0x50535987L,0L,0L}},{{0x35F0CBF2L,0L,0L,0x35F0CBF2L,(-1L),0x7A4C9A17L},{0xEF01CE23L,0L,0xC66179C2L,(-1L),0x66F09C54L,0x9FCF23E8L}},{{(-3L),0x35F0CBF2L,0x9A0984C2L,0x50535987L,0x66F09C54L,(-4L)},{0L,0L,0x533D21A5L,4L,(-1L),8L}},{{0L,0L,2L,0x70583445L,0L,(-1L)},{(-4L),0xEF01CE23L,0xAE59B509L,0L,0x533D21A5L,0L}},{{(-1L),0x1EFA3C54L,8L,0x1EFA3C54L,(-1L),0x35F0CBF2L},{1L,0x23CF226FL,0x70583445L,0L,(-3L),0x1FF5390BL}}};
            struct S2 l_240 = {0xD204E769L};
            int64_t **l_274[5][3] = {{&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157}};
            int i, j, k;
        }
    }
    else
    { 
        int16_t *l_303 = &g_150.f3;
        uint64_t *l_304 = &g_305;
        int32_t l_309[7][6][2] = {{{1L,0x9A040B98L},{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L}},{{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L},{0x5418D6CEL,1L}},{{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L},{0x5418D6CEL,1L},{(-9L),(-9L)}},{{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L},{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L}},{{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L},{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L}},{{1L,0x9A040B98L},{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L}},{{0x5418D6CEL,1L},{(-9L),(-9L)},{(-9L),1L},{0x5418D6CEL,0x9A040B98L},{1L,0x9A040B98L},{0x5418D6CEL,1L}}};
        int i, j, k;
        l_308[2][0][2] &= ((+((*l_303) = g_113[1].f0)) , (((*g_231) <= 0xC2L) < (++(*l_304))));
        (*l_209) &= l_309[2][4][1];
    }
    return (*l_209);
}



static int16_t  func_35(int16_t  p_36, uint64_t  p_37, int32_t * p_38, const int16_t  p_39, int32_t * p_40)
{ 
    uint64_t l_109 = 2UL;
    int32_t l_110[7] = {0xED16D00EL,0xED16D00EL,0xED16D00EL,0xED16D00EL,0xED16D00EL,0xED16D00EL,0xED16D00EL};
    int i;
    l_110[6] &= ((((((-1L) || 7UL) >= (((*g_31) != (safe_mul_func_uint8_t_u_u(p_36, (g_75 || g_18[4])))) >= (safe_add_func_int64_t_s_s(g_81, l_109)))) && l_109) & 0xEAA4BB8C65540566LL) & 0xF07AA339L);
    return p_39;
}



static int16_t  func_41(int8_t  p_42, uint8_t  p_43, int32_t * const * p_44)
{ 
    int64_t *l_83 = &g_79;
    int64_t **l_82 = &l_83;
    int32_t *l_84 = &g_60;
    int32_t *l_85 = &g_12[1];
    int32_t *l_86 = &g_12[1];
    int32_t *l_87 = &g_60;
    int32_t *l_88 = &g_12[1];
    int32_t *l_89 = &g_12[1];
    int32_t *l_90 = &g_12[2];
    int32_t *l_91 = (void*)0;
    int32_t *l_92 = &g_12[1];
    int32_t l_93 = 0x89BF9805L;
    int32_t l_94[5][3][1] = {{{(-5L)},{0L},{(-5L)}},{{(-5L)},{0L},{(-5L)}},{{(-5L)},{0L},{(-5L)}},{{(-5L)},{0L},{(-5L)}},{{(-5L)},{0L},{(-5L)}}};
    int32_t *l_95 = &g_60;
    int32_t *l_96 = &g_12[2];
    int32_t *l_97 = &l_93;
    int32_t *l_98[7] = {&g_12[1],&l_94[4][2][0],&l_94[4][2][0],&g_12[1],&l_94[4][2][0],&l_94[4][2][0],&g_12[1]};
    uint64_t l_99 = 0x7E7B3B6DF6458A24LL;
    int i, j, k;
    l_82 = (void*)0;
    ++l_99;
    (*l_90) &= 0xDB4DB8DDL;
    return (*l_87);
}



static int8_t  func_45(int8_t  p_46)
{ 
    int16_t l_49 = 0xE266L;
    int32_t **l_50 = &g_31;
    int32_t *l_58 = (void*)0;
    int32_t l_61 = 1L;
    int8_t *l_62 = &g_63;
    (**l_50) = (l_49 == ((&g_31 == l_50) ^ ((*l_62) ^= (1L || (safe_unary_minus_func_uint8_t_u(((**l_50) == (safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(65534UL, ((g_59 = l_58) != (*l_50)))), g_60)) , p_46), l_61)))))))));
    (**g_30) = (**g_30);
    (*g_31) = (**g_30);
    (*g_31) |= 0L;
    for (l_49 = 29; (l_49 <= (-13)); l_49--)
    { 
        uint8_t *l_74 = &g_75;
        int32_t l_76 = 0xDE902BA9L;
        int32_t l_77 = (-1L);
        int64_t *l_78[6][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        int32_t l_80 = 0x6298A20BL;
        int i, j;
        (**l_50) = ((g_63 != (((safe_lshift_func_int16_t_s_u(((l_80 &= (((safe_sub_func_int8_t_s_s(0xA7L, ((void*)0 == &g_63))) < (safe_rshift_func_int8_t_s_s(((l_76 = ((safe_div_func_uint8_t_u_u(((*l_74) = (0xDDA5L >= g_60)), 0x1DL)) , (**l_50))) > g_63), l_77))) <= p_46)) <= g_15), g_81)) , (void*)0) == (void*)0)) != p_46);
        return g_63;
    }
    return (**l_50);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_12[i], "g_12[i]", print_hash_value);

    }
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_18[i], "g_18[i]", print_hash_value);

    }
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_23.f3, "g_23.f3", print_hash_value);
    transparent_crc(g_23.f4, "g_23.f4", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_113[i].f0, "g_113[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    transparent_crc(g_146.f2, "g_146.f2", print_hash_value);
    transparent_crc(g_146.f3, "g_146.f3", print_hash_value);
    transparent_crc(g_146.f4, "g_146.f4", print_hash_value);
    transparent_crc(g_146.f5, "g_146.f5", print_hash_value);
    transparent_crc(g_147.f0, "g_147.f0", print_hash_value);
    transparent_crc(g_147.f1, "g_147.f1", print_hash_value);
    transparent_crc(g_147.f2, "g_147.f2", print_hash_value);
    transparent_crc(g_147.f3, "g_147.f3", print_hash_value);
    transparent_crc(g_147.f4, "g_147.f4", print_hash_value);
    transparent_crc(g_147.f5, "g_147.f5", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2, "g_150.f2", print_hash_value);
    transparent_crc(g_150.f3, "g_150.f3", print_hash_value);
    transparent_crc(g_150.f4, "g_150.f4", print_hash_value);
    transparent_crc(g_150.f5, "g_150.f5", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    transparent_crc(g_175.f2, "g_175.f2", print_hash_value);
    transparent_crc(g_175.f3, "g_175.f3", print_hash_value);
    transparent_crc(g_175.f4, "g_175.f4", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    transparent_crc(g_200.f2, "g_200.f2", print_hash_value);
    transparent_crc(g_200.f3, "g_200.f3", print_hash_value);
    transparent_crc(g_200.f4, "g_200.f4", print_hash_value);
    transparent_crc(g_200.f5, "g_200.f5", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    transparent_crc(g_327.f0, "g_327.f0", print_hash_value);
    transparent_crc(g_327.f1, "g_327.f1", print_hash_value);
    transparent_crc(g_327.f2, "g_327.f2", print_hash_value);
    transparent_crc(g_327.f3, "g_327.f3", print_hash_value);
    transparent_crc(g_327.f4, "g_327.f4", print_hash_value);
    transparent_crc(g_328.f0, "g_328.f0", print_hash_value);
    transparent_crc(g_328.f1, "g_328.f1", print_hash_value);
    transparent_crc(g_328.f2, "g_328.f2", print_hash_value);
    transparent_crc(g_328.f3, "g_328.f3", print_hash_value);
    transparent_crc(g_328.f4, "g_328.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_331[i][j][k], "g_331[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_369[i][j], "g_369[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_377[i].f0, "g_377[i].f0", print_hash_value);
        transparent_crc(g_377[i].f1, "g_377[i].f1", print_hash_value);
        transparent_crc(g_377[i].f2, "g_377[i].f2", print_hash_value);
        transparent_crc(g_377[i].f3, "g_377[i].f3", print_hash_value);
        transparent_crc(g_377[i].f4, "g_377[i].f4", print_hash_value);
        transparent_crc(g_377[i].f5, "g_377[i].f5", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_380[i][j].f0, "g_380[i][j].f0", print_hash_value);
            transparent_crc(g_380[i][j].f1, "g_380[i][j].f1", print_hash_value);
            transparent_crc(g_380[i][j].f2, "g_380[i][j].f2", print_hash_value);
            transparent_crc(g_380[i][j].f3, "g_380[i][j].f3", print_hash_value);
            transparent_crc(g_380[i][j].f4, "g_380[i][j].f4", print_hash_value);
            transparent_crc(g_380[i][j].f5, "g_380[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_381.f0, "g_381.f0", print_hash_value);
    transparent_crc(g_381.f1, "g_381.f1", print_hash_value);
    transparent_crc(g_381.f2, "g_381.f2", print_hash_value);
    transparent_crc(g_381.f3, "g_381.f3", print_hash_value);
    transparent_crc(g_381.f4, "g_381.f4", print_hash_value);
    transparent_crc(g_381.f5, "g_381.f5", print_hash_value);
    transparent_crc(g_382.f0, "g_382.f0", print_hash_value);
    transparent_crc(g_382.f1, "g_382.f1", print_hash_value);
    transparent_crc(g_382.f2, "g_382.f2", print_hash_value);
    transparent_crc(g_382.f3, "g_382.f3", print_hash_value);
    transparent_crc(g_382.f4, "g_382.f4", print_hash_value);
    transparent_crc(g_382.f5, "g_382.f5", print_hash_value);
    transparent_crc(g_383.f0, "g_383.f0", print_hash_value);
    transparent_crc(g_383.f1, "g_383.f1", print_hash_value);
    transparent_crc(g_383.f2, "g_383.f2", print_hash_value);
    transparent_crc(g_383.f3, "g_383.f3", print_hash_value);
    transparent_crc(g_383.f4, "g_383.f4", print_hash_value);
    transparent_crc(g_383.f5, "g_383.f5", print_hash_value);
    transparent_crc(g_384.f0, "g_384.f0", print_hash_value);
    transparent_crc(g_384.f1, "g_384.f1", print_hash_value);
    transparent_crc(g_384.f2, "g_384.f2", print_hash_value);
    transparent_crc(g_384.f3, "g_384.f3", print_hash_value);
    transparent_crc(g_384.f4, "g_384.f4", print_hash_value);
    transparent_crc(g_384.f5, "g_384.f5", print_hash_value);
    transparent_crc(g_385.f0, "g_385.f0", print_hash_value);
    transparent_crc(g_385.f1, "g_385.f1", print_hash_value);
    transparent_crc(g_385.f2, "g_385.f2", print_hash_value);
    transparent_crc(g_385.f3, "g_385.f3", print_hash_value);
    transparent_crc(g_385.f4, "g_385.f4", print_hash_value);
    transparent_crc(g_385.f5, "g_385.f5", print_hash_value);
    transparent_crc(g_386.f0, "g_386.f0", print_hash_value);
    transparent_crc(g_386.f1, "g_386.f1", print_hash_value);
    transparent_crc(g_386.f2, "g_386.f2", print_hash_value);
    transparent_crc(g_386.f3, "g_386.f3", print_hash_value);
    transparent_crc(g_386.f4, "g_386.f4", print_hash_value);
    transparent_crc(g_386.f5, "g_386.f5", print_hash_value);
    transparent_crc(g_387.f0, "g_387.f0", print_hash_value);
    transparent_crc(g_387.f1, "g_387.f1", print_hash_value);
    transparent_crc(g_387.f2, "g_387.f2", print_hash_value);
    transparent_crc(g_387.f3, "g_387.f3", print_hash_value);
    transparent_crc(g_387.f4, "g_387.f4", print_hash_value);
    transparent_crc(g_387.f5, "g_387.f5", print_hash_value);
    transparent_crc(g_388.f0, "g_388.f0", print_hash_value);
    transparent_crc(g_388.f1, "g_388.f1", print_hash_value);
    transparent_crc(g_388.f2, "g_388.f2", print_hash_value);
    transparent_crc(g_388.f3, "g_388.f3", print_hash_value);
    transparent_crc(g_388.f4, "g_388.f4", print_hash_value);
    transparent_crc(g_388.f5, "g_388.f5", print_hash_value);
    transparent_crc(g_389.f0, "g_389.f0", print_hash_value);
    transparent_crc(g_389.f1, "g_389.f1", print_hash_value);
    transparent_crc(g_389.f2, "g_389.f2", print_hash_value);
    transparent_crc(g_389.f3, "g_389.f3", print_hash_value);
    transparent_crc(g_389.f4, "g_389.f4", print_hash_value);
    transparent_crc(g_389.f5, "g_389.f5", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_390[i].f0, "g_390[i].f0", print_hash_value);
        transparent_crc(g_390[i].f1, "g_390[i].f1", print_hash_value);
        transparent_crc(g_390[i].f2, "g_390[i].f2", print_hash_value);
        transparent_crc(g_390[i].f3, "g_390[i].f3", print_hash_value);
        transparent_crc(g_390[i].f4, "g_390[i].f4", print_hash_value);
        transparent_crc(g_390[i].f5, "g_390[i].f5", print_hash_value);

    }
    transparent_crc(g_391.f0, "g_391.f0", print_hash_value);
    transparent_crc(g_391.f1, "g_391.f1", print_hash_value);
    transparent_crc(g_391.f2, "g_391.f2", print_hash_value);
    transparent_crc(g_391.f3, "g_391.f3", print_hash_value);
    transparent_crc(g_391.f4, "g_391.f4", print_hash_value);
    transparent_crc(g_391.f5, "g_391.f5", print_hash_value);
    transparent_crc(g_392.f0, "g_392.f0", print_hash_value);
    transparent_crc(g_392.f1, "g_392.f1", print_hash_value);
    transparent_crc(g_392.f2, "g_392.f2", print_hash_value);
    transparent_crc(g_392.f3, "g_392.f3", print_hash_value);
    transparent_crc(g_392.f4, "g_392.f4", print_hash_value);
    transparent_crc(g_392.f5, "g_392.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_393[i].f0, "g_393[i].f0", print_hash_value);
        transparent_crc(g_393[i].f1, "g_393[i].f1", print_hash_value);
        transparent_crc(g_393[i].f2, "g_393[i].f2", print_hash_value);
        transparent_crc(g_393[i].f3, "g_393[i].f3", print_hash_value);
        transparent_crc(g_393[i].f4, "g_393[i].f4", print_hash_value);
        transparent_crc(g_393[i].f5, "g_393[i].f5", print_hash_value);

    }
    transparent_crc(g_394.f0, "g_394.f0", print_hash_value);
    transparent_crc(g_394.f1, "g_394.f1", print_hash_value);
    transparent_crc(g_394.f2, "g_394.f2", print_hash_value);
    transparent_crc(g_394.f3, "g_394.f3", print_hash_value);
    transparent_crc(g_394.f4, "g_394.f4", print_hash_value);
    transparent_crc(g_394.f5, "g_394.f5", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_395[i].f0, "g_395[i].f0", print_hash_value);
        transparent_crc(g_395[i].f1, "g_395[i].f1", print_hash_value);
        transparent_crc(g_395[i].f2, "g_395[i].f2", print_hash_value);
        transparent_crc(g_395[i].f3, "g_395[i].f3", print_hash_value);
        transparent_crc(g_395[i].f4, "g_395[i].f4", print_hash_value);
        transparent_crc(g_395[i].f5, "g_395[i].f5", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_396[i][j].f0, "g_396[i][j].f0", print_hash_value);
            transparent_crc(g_396[i][j].f1, "g_396[i][j].f1", print_hash_value);
            transparent_crc(g_396[i][j].f2, "g_396[i][j].f2", print_hash_value);
            transparent_crc(g_396[i][j].f3, "g_396[i][j].f3", print_hash_value);
            transparent_crc(g_396[i][j].f4, "g_396[i][j].f4", print_hash_value);
            transparent_crc(g_396[i][j].f5, "g_396[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_397.f0, "g_397.f0", print_hash_value);
    transparent_crc(g_397.f1, "g_397.f1", print_hash_value);
    transparent_crc(g_397.f2, "g_397.f2", print_hash_value);
    transparent_crc(g_397.f3, "g_397.f3", print_hash_value);
    transparent_crc(g_397.f4, "g_397.f4", print_hash_value);
    transparent_crc(g_397.f5, "g_397.f5", print_hash_value);
    transparent_crc(g_398.f0, "g_398.f0", print_hash_value);
    transparent_crc(g_398.f1, "g_398.f1", print_hash_value);
    transparent_crc(g_398.f2, "g_398.f2", print_hash_value);
    transparent_crc(g_398.f3, "g_398.f3", print_hash_value);
    transparent_crc(g_398.f4, "g_398.f4", print_hash_value);
    transparent_crc(g_398.f5, "g_398.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_399[i][j].f0, "g_399[i][j].f0", print_hash_value);
            transparent_crc(g_399[i][j].f1, "g_399[i][j].f1", print_hash_value);
            transparent_crc(g_399[i][j].f2, "g_399[i][j].f2", print_hash_value);
            transparent_crc(g_399[i][j].f3, "g_399[i][j].f3", print_hash_value);
            transparent_crc(g_399[i][j].f4, "g_399[i][j].f4", print_hash_value);
            transparent_crc(g_399[i][j].f5, "g_399[i][j].f5", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_400[i].f0, "g_400[i].f0", print_hash_value);
        transparent_crc(g_400[i].f1, "g_400[i].f1", print_hash_value);
        transparent_crc(g_400[i].f2, "g_400[i].f2", print_hash_value);
        transparent_crc(g_400[i].f3, "g_400[i].f3", print_hash_value);
        transparent_crc(g_400[i].f4, "g_400[i].f4", print_hash_value);
        transparent_crc(g_400[i].f5, "g_400[i].f5", print_hash_value);

    }
    transparent_crc(g_401.f0, "g_401.f0", print_hash_value);
    transparent_crc(g_401.f1, "g_401.f1", print_hash_value);
    transparent_crc(g_401.f2, "g_401.f2", print_hash_value);
    transparent_crc(g_401.f3, "g_401.f3", print_hash_value);
    transparent_crc(g_401.f4, "g_401.f4", print_hash_value);
    transparent_crc(g_401.f5, "g_401.f5", print_hash_value);
    transparent_crc(g_402.f0, "g_402.f0", print_hash_value);
    transparent_crc(g_402.f1, "g_402.f1", print_hash_value);
    transparent_crc(g_402.f2, "g_402.f2", print_hash_value);
    transparent_crc(g_402.f3, "g_402.f3", print_hash_value);
    transparent_crc(g_402.f4, "g_402.f4", print_hash_value);
    transparent_crc(g_402.f5, "g_402.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_403[i].f0, "g_403[i].f0", print_hash_value);
        transparent_crc(g_403[i].f1, "g_403[i].f1", print_hash_value);
        transparent_crc(g_403[i].f2, "g_403[i].f2", print_hash_value);
        transparent_crc(g_403[i].f3, "g_403[i].f3", print_hash_value);
        transparent_crc(g_403[i].f4, "g_403[i].f4", print_hash_value);
        transparent_crc(g_403[i].f5, "g_403[i].f5", print_hash_value);

    }
    transparent_crc(g_416.f0, "g_416.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_494[i], "g_494[i]", print_hash_value);

    }
    transparent_crc(g_693.f0, "g_693.f0", print_hash_value);
    transparent_crc(g_747.f0, "g_747.f0", print_hash_value);
    transparent_crc(g_747.f1, "g_747.f1", print_hash_value);
    transparent_crc(g_747.f2, "g_747.f2", print_hash_value);
    transparent_crc(g_747.f3, "g_747.f3", print_hash_value);
    transparent_crc(g_747.f4, "g_747.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_786[i], "g_786[i]", print_hash_value);

    }
    transparent_crc(g_908.f0, "g_908.f0", print_hash_value);
    transparent_crc(g_908.f1, "g_908.f1", print_hash_value);
    transparent_crc(g_908.f2, "g_908.f2", print_hash_value);
    transparent_crc(g_908.f3, "g_908.f3", print_hash_value);
    transparent_crc(g_908.f4, "g_908.f4", print_hash_value);
    transparent_crc(g_908.f5, "g_908.f5", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_929[i].f0, "g_929[i].f0", print_hash_value);
        transparent_crc(g_929[i].f1, "g_929[i].f1", print_hash_value);
        transparent_crc(g_929[i].f2, "g_929[i].f2", print_hash_value);
        transparent_crc(g_929[i].f3, "g_929[i].f3", print_hash_value);
        transparent_crc(g_929[i].f4, "g_929[i].f4", print_hash_value);

    }
    transparent_crc(g_938, "g_938", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_995[i].f0, "g_995[i].f0", print_hash_value);
        transparent_crc(g_995[i].f1, "g_995[i].f1", print_hash_value);
        transparent_crc(g_995[i].f2, "g_995[i].f2", print_hash_value);
        transparent_crc(g_995[i].f3, "g_995[i].f3", print_hash_value);
        transparent_crc(g_995[i].f4, "g_995[i].f4", print_hash_value);

    }
    transparent_crc(g_1031.f0, "g_1031.f0", print_hash_value);
    transparent_crc(g_1031.f1, "g_1031.f1", print_hash_value);
    transparent_crc(g_1031.f2, "g_1031.f2", print_hash_value);
    transparent_crc(g_1031.f3, "g_1031.f3", print_hash_value);
    transparent_crc(g_1031.f4, "g_1031.f4", print_hash_value);
    transparent_crc(g_1138, "g_1138", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1240[i][j][k], "g_1240[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
