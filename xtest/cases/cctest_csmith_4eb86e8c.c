// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4eb86e8c.c --- cctest case csmith_4eb86e8c (csmith seed 1320709772)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2d0e1e0a */
/* @exp_ticks 0xde6 */
/* @sim_err 4.90 */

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

// Options:   -s 1320709772 -o /tmp/csmith_gen_nhkb1ubd/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   int32_t  f1;
   int64_t  f2;
   int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U2 {
   uint16_t  f0;
};


static const int32_t g_11[5] = {0L,0L,0L,0L,0L};
static uint32_t g_26[4][2] = {{1UL,18446744073709551615UL},{1UL,18446744073709551615UL},{1UL,18446744073709551615UL},{1UL,18446744073709551615UL}};
static int32_t g_33[3] = {8L,8L,8L};
static int32_t g_34 = 0x26AECE01L;
static int32_t g_35 = 0x756EB3E1L;
static struct S0 g_38 = {-10L};
static int64_t g_66 = 0x4E4D73BB84767EE7LL;
static int32_t g_69 = 0x98F97443L;
static struct S1 g_85 = {-9L,1L,-4L,-3L,18446744073709551615UL};
static struct S1 g_94 = {0x3B74EAE5124A7691LL,1L,-5L,0xA5926F2DL,18446744073709551612UL};
static uint8_t g_103 = 0x5DL;
static struct S0 g_135 = {0x6387BD1CL};
static int32_t g_183 = 0xC4174CECL;
static int64_t g_186 = 0xBCD35E6B1BB55F12LL;
static int32_t g_188 = 0xF0DFD19AL;
static uint32_t g_189[2] = {0xADF2D24EL,0xADF2D24EL};



static const uint16_t  func_1(void);
static uint8_t  func_2(struct S1  p_3, struct S1  p_4);
static struct S1  func_5(const int8_t  p_6, uint8_t  p_7, uint32_t  p_8, uint64_t  p_9, uint16_t  p_10);
static union U2  func_16(uint32_t  p_17, int32_t  p_18, const int16_t  p_19);




static const uint16_t  func_1(void)
{ 
    int16_t l_12 = 0x8BD8L;
    int32_t l_113 = 1L;
    uint32_t l_120 = 0x4C0CEF9DL;
    uint16_t l_125 = 0xC738L;
    struct S0 l_132 = {0L};
    int64_t l_133 = 0x1E06D60A08B2B8B2LL;
    int32_t l_134 = (-1L);
    int8_t l_139[2][4][4] = {{{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)}},{{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)},{0x6FL,0x6FL,(-1L),(-1L)}}};
    int32_t l_141 = 1L;
    int32_t l_142 = (-1L);
    int32_t l_143 = 0x72CE3EA4L;
    int32_t l_144[3][1][5] = {{{8L,9L,0x84E495FCL,0x84E495FCL,9L}},{{8L,9L,0x84E495FCL,0x84E495FCL,9L}},{{8L,9L,0x84E495FCL,0x84E495FCL,9L}}};
    uint64_t l_145[4];
    const int32_t l_157 = 0L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_145[i] = 0x27731F37730FBAA5LL;
    if ((func_2(func_5(g_11[3], g_11[4], g_11[4], l_12, l_12), g_94) < l_12))
    { 
        int32_t l_109 = 0x671196D9L;
        int32_t l_122 = 0x46B1AA68L;
lbl_136:
        for (g_94.f2 = (-5); (g_94.f2 == 29); g_94.f2 = safe_add_func_uint8_t_u_u(g_94.f2, 5))
        { 
            int32_t l_108 = 3L;
            int32_t l_110 = 0x92015BDFL;
            int16_t l_121 = 0x3D21L;
            if (((g_85.f4 |= (g_26[1][1] = 5UL)) , 0xB1B1B7DEL))
            { 
                g_85.f1 &= (l_108 != g_85.f0);
            }
            else
            { 
                l_110 ^= l_109;
                l_122 ^= ((g_94.f2 | ((((((((safe_mul_func_int8_t_s_s((func_16((g_94.f3 <= (l_113 = 1UL)), (g_35 = ((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((((safe_lshift_func_int8_t_s_s(g_94.f1, 1)) | l_120) ^ 0xA6L) || g_69), 3)), 1)) > g_11[3])), l_110) , g_94.f0), g_85.f3)) == g_94.f1) < g_94.f2) & l_109) >= 5UL) | 0x4958F93BL) && g_11[3]) , g_85.f0)) < l_121);
            }
            if (g_94.f4)
                goto lbl_136;
            g_85.f1 = ((+(+l_125)) ^ ((((safe_lshift_func_int8_t_s_u((((0x6088L <= (safe_lshift_func_uint8_t_u_u((g_94.f4 <= (safe_sub_func_int8_t_s_s((((l_132 , 0xC1B4120CL) > l_133) ^ l_108), (-1L)))), 6))) > g_33[0]) ^ 4294967288UL), 6)) > g_33[1]) >= l_134) <= l_108));
            g_135 = g_38;
        }
        for (g_103 = (-14); (g_103 == 1); g_103 = safe_add_func_uint32_t_u_u(g_103, 9))
        { 
            for (l_12 = 0; (l_12 <= 1); l_12 += 1)
            { 
                g_94 = g_94;
            }
        }
    }
    else
    { 
        uint64_t l_140 = 0UL;
        l_140 ^= l_139[0][0][0];
    }
    l_145[2]++;
    for (l_134 = 23; (l_134 > 21); --l_134)
    { 
        uint16_t l_156 = 0x1E2BL;
        int16_t l_158 = 0xE628L;
        uint32_t l_163 = 1UL;
        uint32_t l_184[3];
        int32_t l_185 = (-1L);
        int32_t l_187 = 0L;
        uint32_t l_205 = 0xE71CC039L;
        int i;
        for (i = 0; i < 3; i++)
            l_184[i] = 0xD5CA3CFAL;
        g_94.f1 &= (((-1L) > ((safe_div_func_uint32_t_u_u((((g_85.f0 < ((0x5AL > (safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((l_141 , l_156) || g_85.f3), l_157)), g_94.f3))) >= g_33[0])) >= 1L) >= l_158), l_139[0][3][1])) && 0xD1834DD5D329C145LL)) > l_141);
        for (l_132.f0 = 3; (l_132.f0 <= (-14)); l_132.f0 = safe_sub_func_int8_t_s_s(l_132.f0, 9))
        { 
            int8_t l_166 = 4L;
            int32_t l_169 = 0x2556593AL;
            const int32_t l_204 = 0xF7B3F395L;
            if ((l_125 & l_158))
            { 
                uint8_t l_167 = 254UL;
                int32_t l_168 = 0x3F65977CL;
                l_168 = (l_167 = (safe_add_func_int16_t_s_s(l_139[0][0][2], (((((((((-1L) && (l_163 = 0UL)) & ((l_144[0][0][1] = (func_5((safe_rshift_func_uint16_t_u_s(l_166, g_11[3])), l_166, l_133, g_69, g_11[3]) , 0x783F8197DD293507LL)) , l_158)) && l_156) < g_94.f2) != l_157) && 7L) | g_94.f2) & l_156))));
                l_169 = 0xA9950EBDL;
                l_169 = (safe_mul_func_int16_t_s_s((l_168 = (safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s((((-7L) > ((0x73AC8372L <= (!l_12)) , (g_183 = (safe_sub_func_uint8_t_u_u(l_168, g_85.f1))))) <= 0x6AL), 0x0C6297A4L)), g_26[1][1])), l_156)), l_132.f0))), l_184[0]));
            }
            else
            { 
                --g_189[1];
            }
            for (l_163 = (-23); (l_163 != 39); l_163 = safe_add_func_int16_t_s_s(l_163, 1))
            { 
                l_113 = ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((l_184[0] < (-2L)) == g_34), 6)), l_187)) <= (-7L));
                g_85.f1 |= ((safe_div_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u(((l_187 , (safe_mul_func_uint16_t_u_u((1L || ((((l_204 & (g_33[0] >= g_11[3])) ^ l_204) <= 0UL) , l_187)), g_33[2]))) , 0x48L), g_103)), l_205)) <= g_94.f0);
            }
        }
    }
    return l_113;
}



static uint8_t  func_2(struct S1  p_3, struct S1  p_4)
{ 
    int16_t l_99 = 0xC2C5L;
    int32_t l_100 = (-4L);
    int32_t l_101 = 0x83892296L;
    uint32_t l_102 = 0x49FC4A87L;
    p_3.f1 &= (((((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(l_99, ((((l_101 = (l_100 = p_3.f4)) > 18446744073709551615UL) >= ((g_94.f3 < g_26[1][1]) || l_102)) == g_94.f3))), 3)) ^ g_85.f3) & l_102) < g_85.f4) || 0x0BL);
    --g_103;
    return g_33[0];
}



static struct S1  func_5(const int8_t  p_6, uint8_t  p_7, uint32_t  p_8, uint64_t  p_9, uint16_t  p_10)
{ 
    uint32_t l_13 = 1UL;
    int32_t l_23 = 0xA5D840DFL;
    int32_t l_24 = 0x64854668L;
    int32_t l_25 = (-1L);
    uint64_t l_29[4][1];
    int32_t l_32 = 0x772BE76DL;
    struct S0 l_39 = {1L};
    const uint8_t l_89 = 0UL;
    struct S1 l_93[1][2] = {{{-9L,0x323B5E53L,0x9B4DC16D461820E1LL,0xCB00F8C8L,0xF697105BL},{-9L,0x323B5E53L,0x9B4DC16D461820E1LL,0xCB00F8C8L,0xF697105BL}}};
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_29[i][j] = 0xDEFCECB2EC6F0D4ALL;
    }
    if ((l_13 ^ (p_9 = (g_33[0] ^= ((safe_div_func_int64_t_s_s(((func_16((!(((safe_sub_func_int64_t_s_s((l_24 |= ((++g_26[1][1]) ^ (p_9 >= (g_11[3] , (-2L))))), 0xF11CAF1E2CD8491FLL)) < l_29[1][0]) < 65527UL)), l_29[1][0], p_8) , l_13) & 0x70L), 0x7BFBC35CF455DBFELL)) && l_32)))))
    { 
        struct S0 l_42[5][1] = {{{4L}},{{0x33D48A24L}},{{4L}},{{0x33D48A24L}},{{4L}}};
        int i, j;
        g_34 ^= 3L;
        g_35 = l_29[3][0];
        for (g_35 = 0; (g_35 != (-15)); g_35 = safe_sub_func_uint32_t_u_u(g_35, 3))
        { 
            l_39 = g_38;
            for (p_8 = (-29); (p_8 >= 8); p_8++)
            { 
                g_38 = l_42[3][0];
            }
        }
    }
    else
    { 
        int32_t l_65[1];
        struct S1 l_92 = {0x660014B153CB79D8LL,0x571715C7L,-1L,0x42B88B27L,0xD67D5F25L};
        int i;
        for (i = 0; i < 1; i++)
            l_65[i] = 2L;
lbl_86:
        for (g_34 = 0; (g_34 > (-7)); --g_34)
        { 
            for (l_25 = 0; (l_25 != 21); l_25 = safe_add_func_int16_t_s_s(l_25, 7))
            { 
                uint16_t l_52[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_52[i] = 0xC5A9L;
                l_23 |= ((((!((safe_mod_func_int8_t_s_s(1L, (4294967295UL | ((l_24 &= (safe_lshift_func_int16_t_s_s(g_38.f0, 7))) || l_52[0])))) | g_33[2])) <= p_10) & g_11[4]) == g_26[1][1]);
            }
            l_65[0] = ((safe_lshift_func_uint8_t_u_u((((((safe_sub_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(0xED87L, g_26[0][1])), ((safe_mul_func_uint16_t_u_u(l_29[1][0], 0x34C8L)) >= g_38.f0))), p_10)) ^ l_65[0]), (-8L))) >= 0x5DA298B2L) >= p_9) > g_11[3]) >= g_66), g_11[3])) <= g_11[3]);
        }
        if (l_39.f0)
        { 
            uint32_t l_70 = 4294967295UL;
lbl_75:
            for (p_9 = 3; (p_9 != 47); ++p_9)
            { 
                l_70--;
            }
            for (g_34 = (-20); (g_34 != (-20)); g_34 = safe_add_func_int8_t_s_s(g_34, 8))
            { 
                if (l_25)
                    goto lbl_75;
                g_69 = p_6;
            }
        }
        else
        { 
            struct S1 l_84 = {6L,1L,0x3783651A330C13F5LL,-1L,0x8D4E4AF0L};
            for (g_38.f0 = 12; (g_38.f0 >= (-25)); --g_38.f0)
            { 
                g_69 = (safe_mul_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((l_32 >= l_24), (((l_84 , (((g_69 , g_34) <= 0x2FD5L) ^ p_7)) ^ 0xB3C28C64L) | 0x87233ED7856BCC6BLL))), 2)) <= l_65[0]), p_7));
                if (g_33[0])
                    continue;
                return g_85;
            }
            if (p_6)
                goto lbl_86;
            for (g_85.f0 = 3; (g_85.f0 == (-27)); g_85.f0--)
            { 
                g_85.f1 &= ((4294967293UL & 0L) >= l_89);
                return l_84;
            }
        }
        for (g_69 = (-5); (g_69 > 15); ++g_69)
        { 
            return l_92;
        }
    }
    return l_93[0][0];
}



static union U2  func_16(uint32_t  p_17, int32_t  p_18, const int16_t  p_19)
{ 
    int16_t l_30 = 1L;
    union U2 l_31 = {0x592EL};
    l_30 = 0x763523E2L;
    return l_31;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_26[i][j], "g_26[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_33[i], "g_33[i]", print_hash_value);

    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_85.f1, "g_85.f1", print_hash_value);
    transparent_crc(g_85.f2, "g_85.f2", print_hash_value);
    transparent_crc(g_85.f3, "g_85.f3", print_hash_value);
    transparent_crc(g_85.f4, "g_85.f4", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_94.f1, "g_94.f1", print_hash_value);
    transparent_crc(g_94.f2, "g_94.f2", print_hash_value);
    transparent_crc(g_94.f3, "g_94.f3", print_hash_value);
    transparent_crc(g_94.f4, "g_94.f4", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_189[i], "g_189[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
