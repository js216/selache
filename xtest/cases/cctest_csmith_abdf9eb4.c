// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_abdf9eb4.c --- cctest case csmith_abdf9eb4 (csmith seed 2883559092)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x84d048df */
/* @exp_ticks 0xf5b */
/* @sim_err 4.29 */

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

// Options:   -s 2883559092 -o /tmp/csmith_gen_9z1d46xv/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   int32_t  f1;
   uint8_t  f2;
   int32_t  f3;
   const int32_t  f4;
};

struct S1 {
   int64_t  f0;
   const int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint64_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U3 {
   uint16_t  f0;
   int64_t  f1;
   int16_t  f2;
};

union U5 {
   const int64_t  f0;
   const struct S0  f1;
};


static volatile int32_t g_2 = 5L;
static volatile int32_t g_3 = 0x1F90EF30L;
static int32_t g_4 = 0xC1188E17L;
static uint16_t g_40[1][3] = {{0UL,0UL,0UL}};
static int64_t g_58 = 0x864B91BF520F09DELL;
static int16_t g_59[4] = {(-4L),(-4L),(-4L),(-4L)};
static int32_t g_76[4] = {0xDE0B5DAEL,0xDE0B5DAEL,0xDE0B5DAEL,0xDE0B5DAEL};
static int64_t g_95 = 6L;
static struct S2 g_97 = {0x55D0160B5C0E8468LL,4294967295UL};
static uint64_t g_103[5][4] = {{18446744073709551611UL,18446744073709551615UL,0x3610563AB882180DLL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0x3610563AB882180DLL,0x3610563AB882180DLL},{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,0x3610563AB882180DLL},{0xEBAD55379293E9D6LL,18446744073709551615UL,0xEBAD55379293E9D6LL,18446744073709551615UL},{0xEBAD55379293E9D6LL,18446744073709551615UL,18446744073709551615UL,0xEBAD55379293E9D6LL}};
static int32_t g_104 = (-1L);
static uint16_t g_106 = 0UL;
static uint16_t g_118[5] = {0xFB12L,0xFB12L,0xFB12L,0xFB12L,0xFB12L};
static uint8_t g_121 = 0xB9L;
static union U5 g_129 = {0xFC9B2F6CA1BE135CLL};
static uint8_t g_151 = 9UL;
static uint32_t g_191[5] = {0x2D534F48L,0x2D534F48L,0x2D534F48L,0x2D534F48L,0x2D534F48L};



static const int16_t  func_1(void);
static int8_t  func_29(uint8_t  p_30, int32_t  p_31, struct S2  p_32);
static int32_t  func_34(int8_t  p_35);
static int8_t  func_36(int64_t  p_37);




static const int16_t  func_1(void)
{ 
    int16_t l_23 = 0xF1C9L;
    struct S2 l_168 = {0xF4B4D06AD958E107LL,0UL};
    const uint64_t l_187 = 0x07CD24EA2A6299EDLL;
    int32_t l_190 = 0x6BAE5404L;
lbl_194:
    for (g_4 = 26; (g_4 == 26); g_4++)
    { 
        int16_t l_33[2];
        int32_t l_188[3];
        int32_t l_189 = 0xB7E0C7B6L;
        int i;
        for (i = 0; i < 2; i++)
            l_33[i] = 0xC505L;
        for (i = 0; i < 3; i++)
            l_188[i] = 0x2E02E4CAL;
        l_188[2] = (g_191[3] = (safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((l_190 ^= (l_189 = (safe_mul_func_uint16_t_u_u(g_3, (((safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_23 != (safe_div_func_int64_t_s_s(((((+((safe_rshift_func_int8_t_s_u(func_29((l_33[0] = l_23), func_34(func_36(g_4)), l_168), 6)) | 0x882EDD942F1CC1EFLL)) | l_187) | g_129.f0) & l_188[2]), 18446744073709551615UL))), 3UL)), l_188[2])), 11)) , l_189), g_4)), g_151)) <= l_188[2]) && l_187))))), 0UL)), g_129.f0)));
        l_190 = (safe_sub_func_uint8_t_u_u(l_33[1], g_40[0][0]));
        if (l_168.f1)
            goto lbl_194;
    }
    return g_103[3][1];
}



static int8_t  func_29(uint8_t  p_30, int32_t  p_31, struct S2  p_32)
{ 
    struct S2 l_169 = {0UL,0x359415C7L};
    struct S1 l_180 = {0x8CDBBAE03F5253A8LL,-8L};
    struct S0 l_186 = {0xEAL,0x75BC96B2L,0x8AL,-1L,0x5B529F70L};
    l_169 = p_32;
    g_97 = p_32;
    g_104 = (safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((g_40[0][2] ^= (l_180 , (safe_mod_func_int32_t_s_s((l_180.f1 & (safe_mod_func_uint8_t_u_u(((g_151 | ((!((l_186 , l_186.f4) , l_186.f1)) != 0xB4L)) || p_31), l_186.f2))), g_97.f0)))), g_59[1])), p_32.f0)), g_129.f0)) > g_97.f1), p_31)), g_76[1]));
    return g_151;
}



static int32_t  func_34(int8_t  p_35)
{ 
    struct S2 l_167 = {3UL,0x4C78807FL};
    g_97 = l_167;
    return l_167.f0;
}



static int8_t  func_36(int64_t  p_37)
{ 
    int8_t l_38[3];
    int32_t l_39 = 0L;
    struct S2 l_96 = {0xAA4458F5970FBD1CLL,4294967295UL};
    int64_t l_139 = 0x86AE0A1952B13B08LL;
    uint8_t l_143 = 0x1EL;
    int32_t l_156 = 0x3CFE6255L;
    int64_t l_160 = 0xCC6E98D5FDB64883LL;
    int i;
    for (i = 0; i < 3; i++)
        l_38[i] = (-10L);
    if ((((--g_40[0][2]) && ((p_37 , l_38[1]) <= (((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(g_40[0][2])), ((safe_lshift_func_int8_t_s_u((g_4 <= 0L), l_38[1])) > g_40[0][2]))) == p_37) <= l_39))) & g_4))
    { 
        int16_t l_55[4][4][5] = {{{(-1L),0x489AL,1L,(-7L),0x0A06L},{(-1L),0L,0xD779L,(-4L),(-4L)},{1L,0xAC28L,1L,0x12F3L,0x0A06L},{0L,0x6826L,4L,0x798BL,(-1L)}},{{1L,(-1L),0x5D82L,1L,(-3L)},{0x798BL,(-4L),4L,(-1L),4L},{(-9L),(-9L),1L,0x2DB6L,0x489AL},{0x9060L,0x53B2L,0xD779L,1L,0L}},{{0x76FEL,0x4615L,(-9L),0x6B4CL,0x6FACL},{0xFF74L,0x53B2L,(-1L),(-1L),0x53B2L},{(-3L),(-9L),1L,1L,(-7L)},{0xB72BL,(-4L),0x05C8L,0xFF74L,1L}},{{0x2DB6L,(-1L),0x6FACL,0x4615L,0x12F3L},{0xB72BL,0x6826L,0x9060L,0x6826L,0xB72BL},{(-3L),0xAC28L,0x12F3L,0x6FACL,(-9L)},{0xFF74L,0L,(-1L),1L,1L}}};
        int32_t l_57 = 1L;
        int32_t l_60[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_60[i] = 0xE9BECC42L;
        if ((g_4 != (l_39 = (safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int16_t_s(((4294967292UL & 0L) , g_40[0][2]))), g_40[0][1])), 0x270C1731D497C242LL)))))
        { 
            int32_t l_56 = (-10L);
            union U3 l_68 = {0x7123L};
            struct S0 l_87 = {255UL,0L,0x24L,0x311B8655L,1L};
            for (p_37 = 0; (p_37 != (-15)); p_37 = safe_sub_func_int64_t_s_s(p_37, 3))
            { 
                uint32_t l_61[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_61[i][j] = 1UL;
                }
                l_61[0][0]--;
            }
            g_76[1] ^= (((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s(((((p_37 == g_40[0][1]) > (((l_68 , (~(safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((l_39 = (safe_rshift_func_int16_t_s_s(((g_40[0][1] != g_59[2]) || p_37), 15))) ^ 4L), p_37)), l_38[0])))) & l_60[3]) == p_37)) ^ g_4) >= (-1L)), 3)) || g_59[1]) < g_59[1]) , g_40[0][2]), g_40[0][0])) < p_37) && (-1L));
            if ((p_37 && ((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((((g_58 = (safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((l_87 , l_87.f3) != ((safe_mul_func_uint8_t_u_u(p_37, 0x7EL)) , p_37)), l_87.f0)), l_87.f4)), p_37))) ^ 1L) <= l_87.f4), g_40[0][1])), 5)) >= 0x3CBDL)))
            { 
                uint64_t l_100 = 0x02479DA46A136180LL;
                g_95 = ((safe_unary_minus_func_uint8_t_u(((safe_mul_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(g_59[1], (0xF3B4242223AA5B3ELL < (((((0x8C36B4ADL && g_76[1]) == p_37) < (-5L)) <= l_87.f4) <= 1UL)))) ^ (-10L)) <= p_37), (-1L))) < 0UL))) >= 0xEA73L);
                g_97 = l_96;
                if (l_96.f0)
                    goto lbl_124;
                g_103[3][1] ^= (safe_sub_func_uint32_t_u_u(l_87.f2, (((g_97.f1 = (l_57 = (((l_100 && (safe_rshift_func_int16_t_s_s(0xCF1AL, 5))) != ((8UL && l_100) , l_38[0])) & g_40[0][2]))) , (-1L)) < (-1L))));
            }
            else
            { 
                return g_4;
            }
        }
        else
        { 
            int32_t l_105 = 7L;
            g_106--;
            if (((safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((((l_39 = l_105) ^ (0xC840D7AA6B01F1F5LL < (((safe_sub_func_int64_t_s_s((g_95 = l_60[3]), ((safe_sub_func_int16_t_s_s(((l_57 = l_38[0]) | p_37), (-2L))) && l_105))) >= 0x7E59EB03L) && l_105))) >= p_37), 1)), 1UL)) , 0x7C28FDDEL))
            { 
                int32_t l_117 = (-7L);
                g_104 = (l_117 = p_37);
            }
            else
            { 
                l_39 = (l_55[3][1][4] == p_37);
            }
            g_118[4]--;
        }
    }
    else
    { 
lbl_124:
        --g_121;
        if ((safe_add_func_uint16_t_u_u(1UL, (g_58 & g_59[1]))))
        { 
            for (g_121 = 0; (g_121 <= 3); g_121 += 1)
            { 
                if (l_39)
                    goto lbl_124;
                l_39 = ((0x9D48L > (p_37 , (safe_div_func_uint32_t_u_u((((g_129 , (safe_div_func_uint64_t_u_u(p_37, p_37))) <= p_37) & l_39), l_96.f1)))) > 0x17L);
                l_39 = l_39;
            }
        }
        else
        { 
            int32_t l_142 = 0x652FD558L;
            if ((safe_rshift_func_int8_t_s_u(((safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(((l_143 = (!(g_59[1] = (((((l_139 <= p_37) == (safe_rshift_func_int8_t_s_u((((0x7C57L != (l_142 < g_97.f1)) , 1L) ^ p_37), p_37))) & 4294967288UL) , 6L) >= g_103[3][1])))) != g_118[4]), p_37)) >= l_38[0]), (-5L))) ^ p_37), 3)))
            { 
                int8_t l_144 = 0xA4L;
                int32_t l_145 = 0xAEA256EEL;
                l_144 ^= 1L;
                l_145 = ((1UL == 4294967295UL) != g_103[3][1]);
            }
            else
            { 
                uint32_t l_157[5][5][1] = {{{18446744073709551615UL},{0x900E7B76L},{0x4782D3B2L},{0x30246D12L},{1UL}},{{0x30246D12L},{0x4782D3B2L},{0x900E7B76L},{18446744073709551615UL},{1UL}},{{18446744073709551615UL},{0x900E7B76L},{0x4782D3B2L},{0x30246D12L},{1UL}},{{0x30246D12L},{0x4782D3B2L},{0x900E7B76L},{18446744073709551615UL},{1UL}},{{18446744073709551615UL},{0x900E7B76L},{0x4782D3B2L},{0x30246D12L},{1UL}}};
                int i, j, k;
                g_104 |= (safe_div_func_uint8_t_u_u((l_157[0][4][0] = (g_129.f0 , ((safe_div_func_int16_t_s_s(g_118[4], ((safe_unary_minus_func_uint8_t_u(g_151)) || (safe_rshift_func_uint16_t_u_u(((((g_97.f1 = (safe_add_func_uint8_t_u_u((l_156 ^= g_76[1]), g_118[3]))) <= g_95) ^ p_37) & p_37), 9))))) , 5UL))), 0xCBL));
            }
        }
        if ((((l_156 = ((g_118[4] >= p_37) == (((safe_div_func_int32_t_s_s(((l_96 , 0xD5BCDDAFE078D04CLL) , l_38[0]), p_37)) | l_160) != 0UL))) != g_106) | p_37))
        { 
            return l_160;
        }
        else
        { 
            return p_37;
        }
    }
    l_39 = (safe_div_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s((safe_add_func_uint32_t_u_u(p_37, (0x02788A45L != (((l_156 ^= g_118[4]) == ((l_139 ^ g_58) >= 0x9E102BB1L)) != p_37)))), l_38[0])) > g_118[4]), l_143));
    return p_37;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_40[i][j], "g_40[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_76[i], "g_76[i]", print_hash_value);

    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_103[i][j], "g_103[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_118[i], "g_118[i]", print_hash_value);

    }
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_191[i], "g_191[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
