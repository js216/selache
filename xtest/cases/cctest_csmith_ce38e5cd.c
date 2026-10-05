// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ce38e5cd.c --- cctest case csmith_ce38e5cd (csmith seed 3459835341)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30b190fd */
/* @exp_ticks 0x3925 */
/* @sim_err 1.99 */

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

// Options:   -s 3459835341 -o /tmp/csmith_gen_lw0_lva5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   int32_t  f1;
   int16_t  f2;
   int32_t  f3;
   uint16_t  f4;
   int16_t  f5;
};

union U1 {
   int32_t  f0;
};


static int32_t g_2 = (-1L);
static int32_t g_32[1][3] = {{0x1F51B437L,0x1F51B437L,0x1F51B437L}};
static int64_t g_43 = 8L;
static uint16_t g_44 = 65534UL;
static uint16_t g_59[4] = {5UL,5UL,5UL,5UL};
static union U1 g_60 = {0x4C5BDDF9L};
static uint32_t g_74[4] = {0xFDB42E27L,0xFDB42E27L,0xFDB42E27L,0xFDB42E27L};
static struct S0 g_76 = {-6L,0x6A5A8E70L,-1L,7L,65526UL,-1L};
static int8_t g_103 = 7L;
static uint8_t g_104 = 0x6EL;
static int16_t g_213 = (-10L);
static int32_t g_214 = 0L;
static uint32_t g_228 = 0xDEBA2DDDL;



static int64_t  func_1(void);
static int8_t  func_6(int64_t  p_7, int32_t  p_8, int32_t  p_9, union U1  p_10, struct S0  p_11);
static int64_t  func_12(uint32_t  p_13, union U1  p_14, union U1  p_15);
static uint32_t  func_24(uint32_t  p_25, uint32_t  p_26, union U1  p_27);




static int64_t  func_1(void)
{ 
    const int8_t l_33 = 0xF9L;
    uint32_t l_35 = 18446744073709551614UL;
    union U1 l_36 = {0x10760B96L};
    int32_t l_259 = (-7L);
    int32_t l_260 = (-1L);
    int32_t l_261 = 0x687B01C4L;
    int32_t l_262 = 1L;
    int32_t l_263 = 0xEBE42D61L;
    int32_t l_264 = (-8L);
    int32_t l_265 = 0L;
    int32_t l_266 = 0x6889F079L;
    int32_t l_267 = 1L;
    int32_t l_268 = (-1L);
    int32_t l_269[3];
    int i;
    for (i = 0; i < 3; i++)
        l_269[i] = 7L;
    for (g_2 = 0; (g_2 < 22); g_2 = safe_add_func_int64_t_s_s(g_2, 1))
    { 
        uint32_t l_5[1][2][2];
        int32_t l_16[4][5][5] = {{{0xD0C11E04L,1L,0L,(-9L),0L},{0x96E6C8CAL,0x96E6C8CAL,(-1L),0xA7EF23E4L,2L},{0xED7C3B7CL,2L,0x6123D4A1L,0xB302AFF6L,0xA7EF23E4L},{0xA7EF23E4L,0x13CA4D9AL,0xB302AFF6L,(-9L),0xBC43CC9FL},{1L,2L,7L,1L,(-2L)}},{{1L,0x96E6C8CAL,0x9A488D51L,1L,0xA7EF23E4L},{9L,1L,0xED7C3B7CL,(-2L),0x7D266845L},{0x6123D4A1L,0x13CA4D9AL,1L,0x13CA4D9AL,0x6123D4A1L},{7L,1L,0x283D1F0DL,3L,0x03132D68L},{0xB302AFF6L,(-1L),7L,0x9A488D51L,(-1L)}},{{0x1B4956E7L,0x13CA4D9AL,1L,1L,0x03132D68L},{0x14186E14L,0x9A488D51L,(-5L),7L,0x6123D4A1L},{0x03132D68L,0x031AA08EL,7L,0x1B4956E7L,1L},{0x13CA4D9AL,0L,0xA7EF23E4L,0x1B4956E7L,0x1B4956E7L},{0L,0xBC43CC9FL,0L,7L,0x7D266845L}},{{0xB302AFF6L,1L,0x14186E14L,1L,3L},{0x9A488D51L,0x03132D68L,(-9L),0x9A488D51L,0x1B4956E7L},{(-5L),0x9A488D51L,0x14186E14L,3L,0L},{0x6123D4A1L,0x14186E14L,0L,0x13CA4D9AL,(-5L)},{0x9A488D51L,1L,0xA7EF23E4L,0x7D266845L,0x03132D68L}}};
        int32_t l_17[2][5][4];
        uint16_t l_34 = 6UL;
        union U1 l_61 = {0x5DBDFDDCL};
        uint8_t l_270 = 2UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_5[i][j][k] = 0x4210E164L;
            }
        }
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 4; k++)
                    l_17[i][j][k] = (-1L);
            }
        }
        l_259 &= ((l_5[0][1][0] , func_6(func_12((g_59[1] = (g_2 | ((l_17[0][2][2] &= (l_16[0][0][0] = l_5[0][1][0])) & (safe_add_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((func_24(((((g_32[0][0] = (safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_s(0UL, l_5[0][1][0])) , 4294967288UL), 0x6AE2AD21L))) >= g_2) < l_33) == l_34), l_35, l_36) , l_36.f0) | l_36.f0), g_43)), 0x5DBDCDB7L)) , l_5[0][0][0]), 0UL))))), g_60, l_61), g_60.f0, g_2, l_36, g_76)) < 0x2CL);
        ++l_270;
    }
    return l_269[0];
}



static int8_t  func_6(int64_t  p_7, int32_t  p_8, int32_t  p_9, union U1  p_10, struct S0  p_11)
{ 
    uint32_t l_77 = 0x596E72D3L;
    int32_t l_109 = 0x2966C64AL;
    int8_t l_121 = 1L;
    int32_t l_190 = 0x138955F0L;
    union U1 l_225 = {0xD7CC6476L};
    int64_t l_242 = 0L;
    uint64_t l_253[4][1][2] = {{{0x24016B4405EB261ALL,0x24016B4405EB261ALL}},{{0x24016B4405EB261ALL,0x24016B4405EB261ALL}},{{0x24016B4405EB261ALL,0x24016B4405EB261ALL}},{{0x24016B4405EB261ALL,0x24016B4405EB261ALL}}};
    int32_t l_254[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_254[i] = 0xC5B7124CL;
    for (p_11.f1 = 3; (p_11.f1 >= 0); p_11.f1 -= 1)
    { 
        int32_t l_132 = (-1L);
        int i;
        ++l_77;
        if (((safe_add_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(0x5175EF58E71DF663LL, g_74[p_11.f1])) & (safe_lshift_func_int8_t_s_u((-7L), 7))), ((((g_76 , l_77) >= g_74[p_11.f1]) , l_77) & 0UL))) ^ 4L), g_76.f2)), g_60.f0)) < (-6L)))
        { 
            int32_t l_102 = 0L;
            int32_t l_110 = 0xE25F8A0FL;
            int i;
            if (((g_59[p_11.f1] &= g_74[p_11.f1]) ^ 0x6FA0L))
            { 
                uint32_t l_111 = 4294967295UL;
                g_32[0][0] |= ((safe_rshift_func_int8_t_s_s((p_10.f0 , (((safe_mul_func_int8_t_s_s(((g_59[1] , p_10) , (safe_add_func_uint64_t_u_u((1L > 0UL), p_11.f2))), g_2)) & g_59[p_11.f1]) && g_59[p_11.f1])), 7)) ^ 0xC16C4145L);
                p_11.f3 |= ((safe_unary_minus_func_uint64_t_u((+(safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((++g_104) >= (l_102 = (0x3E6CB93649196E2FLL < 0UL))) != p_11.f2), (safe_mul_func_int16_t_s_s((g_76.f0 &= 0xD616L), g_74[1])))), p_11.f2))))) > 0xA77BL);
                ++l_111;
            }
            else
            { 
                uint32_t l_114 = 4294967289UL;
                int32_t l_115 = 0xFAC93125L;
                uint32_t l_118 = 4294967293UL;
                uint8_t l_119 = 0x3EL;
                int i;
                l_115 = (((g_76.f0 | (((l_109 = l_110) , (g_76 , p_7)) >= l_114)) > l_114) | 4UL);
                l_119 |= (safe_sub_func_uint16_t_u_u((g_44 |= (0L < (g_59[p_11.f1] & ((0x87C5L != (((g_32[0][1] != 0x320EB5B7L) , (-6L)) < g_76.f3)) && l_118)))), g_2));
            }
            p_9 = (((l_102 ^ ((+0UL) , g_44)) == (l_121 |= ((1UL <= 0xCFL) ^ p_9))) == g_74[p_11.f1]);
            l_132 = (safe_rshift_func_int16_t_s_s((((safe_div_func_int64_t_s_s(p_7, (l_109 ^= (safe_add_func_uint64_t_u_u(p_11.f2, (safe_rshift_func_uint8_t_u_u((((safe_mod_func_int16_t_s_s((g_60 , p_10.f0), g_59[1])) ^ p_9) ^ p_11.f0), g_103))))))) | l_121) == 0xCDF9266F03D6BE2ELL), p_11.f0));
        }
        else
        { 
            for (g_104 = 0; (g_104 <= 3); g_104 += 1)
            { 
                int i;
                return g_74[g_104];
            }
            if (g_74[p_11.f1])
                continue;
        }
    }
    for (l_109 = 23; (l_109 >= (-3)); --l_109)
    { 
        int32_t l_135[2];
        union U1 l_183 = {0xF8D5673CL};
        int32_t l_211 = 0x2B9E97E8L;
        int32_t l_212[5] = {0L,0L,0L,0L,0L};
        int16_t l_255 = 1L;
        uint32_t l_256 = 4294967288UL;
        int i;
        for (i = 0; i < 2; i++)
            l_135[i] = (-2L);
        if ((l_135[0] , (safe_div_func_int16_t_s_s(0x6140L, ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((+((~(safe_sub_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((-1L), (+(safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s((p_7 |= p_11.f4), p_11.f4)) < p_11.f4), p_8)) != l_135[0]), g_2))))), p_11.f3))) == 0xB5L)), 7)) & g_59[1]), 3)), 1L)) , 5UL)))))
        { 
            int16_t l_167 = 0x8482L;
            int32_t l_191 = (-6L);
            int32_t l_241 = 0x11891900L;
            p_9 ^= ((safe_add_func_int64_t_s_s((g_43 ^= (((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(g_76.f3, g_74[2])) || (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((l_167 | 0UL) > 0x33256DFF3C42993BLL) || l_167), g_74[0])), 0x26A71AB2586FDAF3LL))), 1)) ^ l_167) <= g_60.f0)), g_59[1])) ^ p_10.f0);
            if ((!(safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_214 = (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((l_212[1] = (safe_add_func_int32_t_s_s((((((safe_lshift_func_int8_t_s_u(((g_213 = (l_183 , ((safe_mod_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((++g_104), g_76.f3)) , ((safe_unary_minus_func_int64_t_s((safe_div_func_int32_t_s_s(((safe_div_func_uint64_t_u_u((safe_add_func_int16_t_s_s((p_11.f5 &= (safe_lshift_func_int16_t_s_u(((p_9 = 0x3DBE8D7CL) | (safe_add_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s(l_211, l_212[1])), l_191)), 246UL)) <= 0xFEE2L) , g_74[3]) , l_191), l_135[1]))), g_74[0]))), p_11.f0)), l_121)) | (-6L)), g_76.f5)))) | 0xCAL)) ^ l_135[0]) || 0x78386D6A5671BF85LL), l_167)), l_212[1])) & 0x28B0L))) > 0UL), 1)) ^ (-10L)) > l_212[1]) ^ p_11.f3) || l_211), p_11.f0))) != 255UL), l_135[1])), p_7)), 11))), l_167)), 0x6EL))))
            { 
                int64_t l_229 = 0x581EB8B6C5C6358ELL;
                int32_t l_230 = 4L;
                uint32_t l_231[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_231[i] = 9UL;
                if (p_11.f3)
                    break;
                l_231[0] = (((safe_mod_func_uint32_t_u_u(((((safe_sub_func_int32_t_s_s((safe_mod_func_int8_t_s_s((((g_76.f3 = ((l_230 |= ((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_11.f3, (((g_60 = l_225) , 65531UL) , ((safe_rshift_func_uint16_t_u_s(((g_228 = l_135[0]) <= l_229), 3)) , p_11.f3)))), g_76.f5)) , (-5L))) > p_11.f0)) | (-5L)) | (-1L)), l_229)), g_2)) , 0xD3L) != p_11.f0) == g_213), 4294967290UL)) || l_135[0]) && g_76.f0);
            }
            else
            { 
                g_76.f3 = (safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_int8_t_s((l_167 && 0xFF8EE6FD24E7AAEDLL))) != (((safe_rshift_func_int8_t_s_u(g_59[1], 5)) == ((safe_add_func_uint64_t_u_u(0UL, g_76.f5)) & l_241)) || p_11.f4)) , l_242), p_11.f0)), 0xB2L));
            }
            l_190 = 0x1BA85940L;
        }
        else
        { 
            return g_74[3];
        }
        l_253[1][0][1] = ((safe_mod_func_int64_t_s_s((safe_mod_func_int64_t_s_s(((safe_div_func_int32_t_s_s((g_32[0][0] = ((((((0x699347C1L | ((safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((g_59[3] = ((l_225.f0 & 0x8EL) == g_213)), p_11.f2)), g_228)) > 7L)) , p_11.f0) <= g_2) > 0xC0F546469023DF18LL) || 1UL) , 0x4CFC64E1L)), 0xBCBE6FDDL)) , l_211), p_11.f2)), 0xE4574D665B7CE160LL)) | p_10.f0);
        l_256--;
    }
    return l_253[3][0][0];
}



static int64_t  func_12(uint32_t  p_13, union U1  p_14, union U1  p_15)
{ 
    uint32_t l_68 = 1UL;
    int32_t l_69 = 0x68C3B083L;
    int32_t l_75 = 0xD2B77DEEL;
    for (g_44 = 0; (g_44 < 59); g_44 = safe_add_func_uint64_t_u_u(g_44, 2))
    { 
        for (p_13 = 0; (p_13 >= 28); p_13 = safe_add_func_int8_t_s_s(p_13, 6))
        { 
            return g_60.f0;
        }
    }
    l_75 = ((safe_sub_func_uint16_t_u_u((l_69 = l_68), ((safe_lshift_func_int8_t_s_u((g_74[0] &= (l_68 | (safe_add_func_int64_t_s_s((g_60.f0 & g_32[0][0]), p_13)))), p_14.f0)) && g_32[0][0]))) && p_15.f0);
    return g_2;
}



static uint32_t  func_24(uint32_t  p_25, uint32_t  p_26, union U1  p_27)
{ 
    int64_t l_56[1];
    int32_t l_57[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    int32_t l_58 = 8L;
    int i;
    for (i = 0; i < 1; i++)
        l_56[i] = 4L;
    l_58 = (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((--g_44), ((l_57[2] = (safe_sub_func_uint32_t_u_u(p_27.f0, (safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u((p_25 != ((safe_sub_func_int16_t_s_s(p_27.f0, (0x99949389L && (-1L)))) != 1UL)), g_43)) , g_2) == g_32[0][2]), l_56[0]))))))) <= p_25))), g_43)), l_56[0]));
    return l_56[0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_32[i][j], "g_32[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_74[i], "g_74[i]", print_hash_value);

    }
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_76.f5, "g_76.f5", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
