// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1dcd0f47.c --- cctest case csmith_1dcd0f47 (csmith seed 499978055)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa1f20df9 */
/* @exp_ticks 0xbf4 */
/* @sim_err 10.16 */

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

// Options:   -s 499978055 -o /tmp/csmith_gen_flpyisoa/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int64_t  f0;
   int64_t  f1;
   const int8_t  f2;
};

struct S1 {
   int32_t  f0;
   uint32_t  f1;
   const int32_t  f2;
   int32_t  f3;
   uint32_t  f4;
   const uint8_t  f5;
};

struct S2 {
   const int8_t  f0;
   struct S0  f1;
   uint64_t  f2;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
   uint16_t  f2;
};

union U4 {
   int64_t  f0;
   uint64_t  f1;
   int32_t  f2;
   int8_t  f3;
};

union U5 {
   int64_t  f0;
   const uint64_t  f1;
};


static int32_t g_2 = 0L;
static struct S0 g_30 = {0x5B481D3EFE35FE57LL,0x6A69EED08E159761LL,0xDEL};
static uint64_t g_74 = 0xF738DB22284F583ELL;
static struct S2 g_112 = {0xF6L,{0L,0x49794E54854C362ALL,0x2FL},18446744073709551615UL};
static uint32_t g_142 = 0xCA0CFAF6L;
static uint16_t g_152 = 0x6632L;
static uint8_t g_162[3] = {0UL,0UL,0UL};
static uint8_t g_181 = 4UL;
static uint8_t g_185 = 249UL;
static uint64_t g_198 = 0x6ED2B4DC35AD3CA9LL;
static int8_t g_209 = 0xD3L;
static int8_t g_210 = 0x39L;
static uint32_t g_211 = 0x2B1258CBL;
static uint8_t g_244 = 0x4AL;
static int32_t g_269 = 0L;
static uint16_t g_270 = 0x701DL;
static union U4 g_306 = {1L};
static const union U5 g_307[4] = {{-9L},{-9L},{-9L},{-9L}};
static uint32_t g_338 = 7UL;
static uint8_t g_341[1][3][2] = {{{2UL,2UL},{2UL,2UL},{2UL,2UL}}};



static uint32_t  func_1(void);
static int64_t  func_10(int8_t  p_11, uint16_t  p_12);
static union U5  func_15(union U3  p_16, int64_t  p_17, uint16_t  p_18, struct S2  p_19);
static int16_t  func_21(struct S0  p_22);




static uint32_t  func_1(void)
{ 
    int64_t l_5 = 0xA43B2B74C38B6B0ELL;
    int32_t l_311[1][1];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_311[i][j] = 1L;
    }
    for (g_2 = (-22); (g_2 >= 6); g_2 = safe_add_func_int8_t_s_s(g_2, 4))
    { 
        return l_5;
    }
    for (l_5 = 13; (l_5 <= 7); l_5--)
    { 
        union U3 l_20 = {0UL};
        struct S0 l_23 = {1L,0x2A7E9F21C9B6CD04LL,0xD0L};
        int32_t l_352 = 0x5E022920L;
    }
    l_311[0][0] &= (-7L);
    return l_311[0][0];
}



static int64_t  func_10(int8_t  p_11, uint16_t  p_12)
{ 
    union U3 l_321 = {3UL};
    int32_t l_334[5][4][5] = {{{0x76D35730L,1L,0xE976175CL,1L,0x76D35730L},{0xFFFE23A0L,(-1L),0L,0x4AAEEB24L,0xC2FB3528L},{0L,(-1L),0xFFFE23A0L,0xFFFE23A0L,(-1L)},{0xE976175CL,1L,0x76D35730L,(-1L),0xC2FB3528L}},{{1L,0xFFFE23A0L,0x76D35730L,0x0CEE0398L,0x76D35730L},{0xC2FB3528L,0xC2FB3528L,0xFFFE23A0L,0xE976175CL,0L},{1L,0L,0L,(-1L),(-1L)},{(-1L),0x4AAEEB24L,(-1L),1L,0L}},{{0xE976175CL,0x76D35730L,0L,0xFFFE23A0L,0L},{0xC2FB3528L,0x0CEE0398L,0x0CEE0398L,0xC2FB3528L,(-1L)},{0L,0xC2FB3528L,0L,0L,0x76D35730L},{0L,0L,(-1L),0L,0L}},{{0xC2FB3528L,0xFFFE23A0L,0xE976175CL,0L,0x0CEE0398L},{0xE976175CL,0xFFFE23A0L,0xC2FB3528L,0xC2FB3528L,0xFFFE23A0L},{(-1L),0L,0L,0xFFFE23A0L,0x0CEE0398L},{0L,0xC2FB3528L,0L,1L,0L}},{{0x0CEE0398L,0x0CEE0398L,0xC2FB3528L,(-1L),0x76D35730L},{0L,0x76D35730L,0xE976175CL,(-1L),(-1L)},{(-1L),0x4AAEEB24L,(-1L),1L,0L},{0xE976175CL,0x76D35730L,0L,0xFFFE23A0L,0L}}};
    int i, j, k;
    if (p_11)
    { 
        int8_t l_313 = 0x89L;
        int32_t l_314 = 5L;
        l_313 ^= (g_2 = (~p_11));
        l_314 = p_11;
        return g_74;
    }
    else
    { 
        uint32_t l_333[3];
        int i;
        for (i = 0; i < 3; i++)
            l_333[i] = 9UL;
        for (g_269 = 0; (g_269 >= (-25)); g_269--)
        { 
            uint32_t l_325 = 2UL;
            for (g_306.f2 = (-19); (g_306.f2 == 24); g_306.f2++)
            { 
                int32_t l_322 = 0x613DEACBL;
                l_322 = (safe_mod_func_uint64_t_u_u((l_321 , (p_11 , g_112.f2)), (g_306.f2 && 0xE606L)));
            }
            if ((g_74 , (g_162[2] ^ p_11)))
            { 
                uint32_t l_335[3];
                int32_t l_336 = 0xC1E3B164L;
                int32_t l_337 = (-1L);
                int i;
                for (i = 0; i < 3; i++)
                    l_335[i] = 5UL;
                l_335[0] = (l_334[3][3][2] = (safe_mul_func_int16_t_s_s(l_325, (((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((((!(safe_mod_func_uint16_t_u_u((p_12 &= 65534UL), ((g_112 , (0x6F940BA5L || g_112.f1.f0)) & p_11)))) != l_333[1]) , g_269), p_11)), g_162[0])) ^ 0x81ACL) | g_112.f0))));
                if (l_335[0])
                    continue;
                --g_338;
            }
            else
            { 
                l_334[2][0][2] = ((1UL <= g_341[0][0][1]) | (((safe_mul_func_uint8_t_u_u(g_211, (p_11 = (g_210 = (safe_rshift_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((l_325 , 0xCD2CC1E2D72D9811LL), l_333[1])), p_11)), l_333[0])) == p_12) || 1L), 1)))))) || 0x78CB991EL) ^ 255UL));
                if (g_341[0][0][1])
                    continue;
            }
        }
    }
    return p_11;
}



static union U5  func_15(union U3  p_16, int64_t  p_17, uint16_t  p_18, struct S2  p_19)
{ 
    uint32_t l_257 = 1UL;
    int32_t l_266 = 0L;
    int32_t l_268 = 0x41CF09D9L;
    for (g_142 = 0; (g_142 > 30); g_142 = safe_add_func_uint64_t_u_u(g_142, 5))
    { 
        union U5 l_238 = {0L};
        int32_t l_246 = 0xCA493033L;
        uint16_t l_265 = 0xD6BBL;
        int32_t l_267 = 0L;
        if (g_210)
            break;
    }
    return g_307[1];
}



static int16_t  func_21(struct S0  p_22)
{ 
    int64_t l_33 = 0x02739425A33ED863LL;
    int32_t l_34 = 0xA1FD29CCL;
    union U5 l_41 = {0x3533B016FEFD5227LL};
    uint32_t l_54 = 18446744073709551606UL;
    int32_t l_144 = 0x2C58D3A2L;
    uint32_t l_160 = 1UL;
    uint8_t l_191[2];
    int64_t l_229 = 0x7C4823A735981717LL;
    int i;
    for (i = 0; i < 2; i++)
        l_191[i] = 255UL;
    l_34 = ((4L <= g_2) ^ (safe_add_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((((safe_sub_func_int64_t_s_s((g_30 , (safe_add_func_uint32_t_u_u(0UL, l_33))), g_2)) & g_30.f2) ^ (-1L)), 0x5AL)), g_2)));
    if ((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((l_41 , (((safe_add_func_int64_t_s_s((!(safe_lshift_func_int16_t_s_s(((((l_34 = (safe_div_func_int16_t_s_s(l_41.f1, ((~((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u(p_22.f2, ((l_41.f0 | l_54) <= p_22.f1))), 8)) ^ 0UL)) | p_22.f0)))) & l_33) < l_41.f1) == 0x6914L), 5))), 8UL)) ^ (-1L)) > g_30.f1)) & 0x00C330E0E3CEC334LL), g_30.f0)), p_22.f0)), l_33)))
    { 
        for (l_33 = (-25); (l_33 > 26); l_33++)
        { 
            return p_22.f1;
        }
    }
    else
    { 
        int16_t l_60[4][3][3] = {{{(-5L),0x4863L,(-5L)},{(-1L),1L,1L},{0x99C0L,0x4863L,6L}},{{0x73C8L,(-1L),1L},{(-5L),(-7L),(-5L)},{0x73C8L,1L,0x0227L}},{{0x99C0L,(-7L),6L},{(-1L),(-1L),0x0227L},{(-5L),0x4863L,(-5L)}},{{(-1L),1L,1L},{0x99C0L,0x4863L,6L},{0x73C8L,(-1L),1L}}};
        int32_t l_141 = 0x870CA50AL;
        int32_t l_143 = 0xBB118774L;
        int32_t l_145[4][2][5] = {{{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL},{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL}},{{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL},{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL}},{{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL},{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL}},{{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL},{0L,0L,0xD51B90AAL,0xE960EC7AL,0xD51B90AAL}}};
        struct S1 l_171[4][4][2] = {{{{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL},{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L}},{{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL},{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL}},{{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L},{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL}},{{0x24AB74D0L,1UL,0xCE371FA2L,0L,18446744073709551615UL,0x6EL},{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL}}},{{{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L},{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL}},{{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL},{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L}},{{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL},{0x24AB74D0L,1UL,0xCE371FA2L,0L,18446744073709551615UL,0x6EL}},{{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL},{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L}}},{{{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL},{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL}},{{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L},{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL}},{{0x24AB74D0L,1UL,0xCE371FA2L,0L,18446744073709551615UL,0x6EL},{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL}},{{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L},{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL}}},{{{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL},{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L}},{{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL},{0x24AB74D0L,1UL,0xCE371FA2L,0L,18446744073709551615UL,0x6EL}},{{0L,18446744073709551615UL,-1L,-1L,18446744073709551612UL,1UL},{0x65D02E7AL,0x9F913A68L,-1L,0xE6285BD8L,1UL,0x69L}},{{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL},{0xE4C8E59BL,0xDB33060FL,2L,0L,4UL,250UL}}}};
        int i, j, k;
        l_60[1][2][1] ^= (l_34 = (1L && (safe_mod_func_int32_t_s_s((~(g_30.f0 & (g_2 ^ (0xD242EC21L != 0x37E2CA82L)))), g_30.f2))));
        for (l_54 = 0; (l_54 != 45); ++l_54)
        { 
            uint32_t l_65 = 0xFA37A4C6L;
            for (p_22.f1 = 0; (p_22.f1 == (-12)); --p_22.f1)
            { 
                uint64_t l_92[1];
                int32_t l_93 = 0xF1CEF17FL;
                uint64_t l_106 = 18446744073709551608UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_92[i] = 1UL;
                l_65--;
                l_93 = (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(l_41.f1, (++g_74))), ((((safe_div_func_uint64_t_u_u(((((!(~l_60[1][2][1])) || (((((safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((g_30.f2 & (safe_sub_func_int64_t_s_s((((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((!g_30.f0) && 0x46L), l_92[0])), 3)) || 1UL) | g_30.f1), g_30.f2))) == p_22.f1), p_22.f2)), g_30.f1)) != 0x3EDE1F3CL) && l_92[0]) == g_30.f0) < (-9L))) <= l_60[2][2][2]) && 0xBBACL), l_65)) > l_60[1][2][1]) && p_22.f2) > g_30.f0))), l_41.f1));
                l_34 = (((p_22.f0 , (safe_div_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(((p_22.f0 < (safe_lshift_func_int8_t_s_u((((((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(((((l_106 = (safe_add_func_uint64_t_u_u((g_30.f1 ^ l_60[1][2][1]), l_93))) & l_65) > 0x73L) <= l_65), l_60[1][2][1])), g_30.f2)) == p_22.f2) || (-2L)) , g_30.f1) & l_92[0]), 5))) != p_22.f0), l_41.f0)) ^ l_60[0][2][1]), g_2))) >= 0xAAFB9A30L) || g_30.f2);
            }
            return g_2;
        }
        if (((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(p_22.f2, 14)), (~(g_112 , (safe_add_func_uint16_t_u_u(((g_30.f1 != (safe_mul_func_int8_t_s_s(0xE3L, 0x51L))) != g_112.f1.f0), l_60[3][2][2])))))) == 1UL))
        { 
            int16_t l_140 = 0x5261L;
            int64_t l_150[5];
            int32_t l_151 = 0xF0479FFEL;
            int32_t l_184[1][1][1];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_150[i] = 3L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_184[i][j][k] = 0xB0332E89L;
                }
            }
            l_145[0][0][4] = (safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(2UL, (l_144 |= (((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(((((l_143 = (safe_add_func_uint32_t_u_u((((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((g_142 = (+(l_41.f0 | (safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((l_141 = ((safe_lshift_func_int16_t_s_u((0xFAB6L != (l_140 , p_22.f0)), p_22.f0)) > (-9L))) & 0xA3L), 0x14L)), 65534UL))))), 2)), l_140)) < g_74) ^ p_22.f1), p_22.f0))) & l_41.f1) > p_22.f2) > l_33), p_22.f1)), g_112.f1.f0)), l_140)) >= 0L) > l_34)))), g_30.f2));
            if (((p_22.f0 ^ p_22.f1) & (((l_143 &= (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(l_34, (0x9B48C2824128E350LL & l_150[1]))) ^ p_22.f2), 0xF6EEL))) , p_22.f1) >= l_140)))
            { 
                uint32_t l_161 = 4294967295UL;
                --g_152;
                g_162[2] = ((l_143 < 0x2A04F454AEDB1328LL) && (((safe_unary_minus_func_uint8_t_u(((safe_mod_func_int32_t_s_s((l_143 &= 1L), (g_2 = (safe_mul_func_uint8_t_u_u(l_160, g_30.f1))))) | l_161))) , 8UL) , l_41.f0));
            }
            else
            { 
                int32_t l_163 = 0x333C2747L;
                int32_t l_182 = 0L;
                l_163 = p_22.f2;
                l_182 = (safe_rshift_func_uint16_t_u_u((!((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((((l_171[0][3][0] , p_22.f1) >= (safe_lshift_func_int8_t_s_u(((g_2 = (safe_lshift_func_int8_t_s_u((((safe_mul_func_int8_t_s_s(((((((1L > (safe_unary_minus_func_int32_t_s((safe_lshift_func_uint8_t_u_s(((g_181 = g_112.f2) && g_74), 5))))) != g_162[2]) == l_163) == l_34) , l_41.f0) <= p_22.f0), 255UL)) & p_22.f0) || g_181), 5))) || l_144), g_30.f0))) >= 1UL) || l_33), l_151)), p_22.f2)) < 5UL)), p_22.f0));
                l_151 = (~p_22.f1);
            }
            ++g_185;
        }
        else
        { 
            const int32_t l_188 = 0x63E69064L;
            l_145[2][0][1] ^= (l_188 || (l_34 = (((safe_sub_func_int16_t_s_s(l_191[0], ((safe_div_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((g_198 = (safe_add_func_int64_t_s_s(((-1L) == (-3L)), (-6L)))), 0xF45175A4L)) , p_22.f2), p_22.f0)) == 0x754A37D6L))) ^ l_143) ^ 0UL)));
            for (g_142 = 0; (g_142 <= 1); g_142 += 1)
            { 
                l_171[0][3][0].f3 = (p_22.f0 || (safe_div_func_int8_t_s_s((((l_188 >= (safe_rshift_func_uint16_t_u_u((g_30 , ((p_22.f0 || p_22.f1) && (-4L))), 1))) && 0xB772L) ^ p_22.f0), p_22.f0)));
            }
            l_144 = 0xB455545AL;
        }
    }
    for (l_33 = 0; (l_33 == 21); l_33 = safe_add_func_uint16_t_u_u(l_33, 1))
    { 
        int64_t l_222 = (-8L);
        int32_t l_230[3][4];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 4; j++)
                l_230[i][j] = 0xA0CF3850L;
        }
        if ((safe_rshift_func_uint16_t_u_s(l_191[0], (((safe_sub_func_uint16_t_u_u(0x3D96L, (0x9E369C8CF9179F1ELL == 0x1283D66D58AA3BB7LL))) == g_112.f1.f0) | g_112.f0))))
        { 
            g_211++;
        }
        else
        { 
            return l_191[0];
        }
        l_230[2][3] |= (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u((--g_162[2]), 6)), ((safe_mod_func_uint16_t_u_u(l_222, (safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(g_185, p_22.f1)), (l_222 && 0xE79FL))) >= p_22.f1), 0x1CE9L)))) , l_229)));
        if (l_41.f0)
            continue;
    }
    return g_112.f1.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f1, "g_30.f1", print_hash_value);
    transparent_crc(g_30.f2, "g_30.f2", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1.f0, "g_112.f1.f0", print_hash_value);
    transparent_crc(g_112.f1.f1, "g_112.f1.f1", print_hash_value);
    transparent_crc(g_112.f1.f2, "g_112.f1.f2", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_162[i], "g_162[i]", print_hash_value);

    }
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_306.f0, "g_306.f0", print_hash_value);
    transparent_crc(g_306.f1, "g_306.f1", print_hash_value);
    transparent_crc(g_306.f2, "g_306.f2", print_hash_value);
    transparent_crc(g_306.f3, "g_306.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_307[i].f0, "g_307[i].f0", print_hash_value);
        transparent_crc(g_307[i].f1, "g_307[i].f1", print_hash_value);

    }
    transparent_crc(g_338, "g_338", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_341[i][j][k], "g_341[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
