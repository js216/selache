// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7c0cd9d6.c --- cctest case csmith_7c0cd9d6 (csmith seed 2081216982)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x99949d24 */
/* @exp_ticks 0x23af */
/* @sim_err 6.44 */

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

// Options:   -s 2081216982 -o /tmp/csmith_gen_vl1vu_4y/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int16_t  f0;
};


static uint32_t g_2[5][7] = {{0x15912491L,0xDDD3F467L,0xDDD3F467L,0x15912491L,0x01C08901L,0x19C5A654L,0x01C08901L},{0x15912491L,0xDDD3F467L,0xDDD3F467L,0x15912491L,0x01C08901L,0x19C5A654L,0x01C08901L},{0x15912491L,0xDDD3F467L,0xDDD3F467L,0x15912491L,0x01C08901L,0x19C5A654L,0x01C08901L},{0x15912491L,0xDDD3F467L,0xDDD3F467L,0x15912491L,0x01C08901L,0x19C5A654L,0x01C08901L},{0x15912491L,0xDDD3F467L,0xDDD3F467L,0x15912491L,0x01C08901L,0x19C5A654L,0x01C08901L}};
static int32_t g_3 = 0xB37B0480L;
static uint32_t g_56 = 0xF890BA5FL;
static uint8_t g_61 = 0xB8L;
static uint16_t g_63[6] = {65530UL,65530UL,65530UL,65530UL,65530UL,65530UL};
static uint16_t g_75 = 0x9752L;
static union U0 g_78 = {0x8412L};
static int32_t g_84 = 0L;
static int16_t g_90 = 1L;
static uint32_t g_92 = 1UL;
static int8_t g_107[7] = {0xAAL,0x95L,0x95L,0xAAL,0x95L,0xB1L,0x95L};
static uint32_t g_127[1][1][5] = {{{0xB2DEB474L,0xB2DEB474L,0xB2DEB474L,0xB2DEB474L,0xB2DEB474L}}};
static int16_t g_128 = (-1L);
static int32_t g_129[3][7] = {{(-1L),5L,5L,(-1L),5L,5L,(-1L)},{5L,(-1L),5L,5L,(-1L),5L,5L},{(-1L),(-1L),0L,(-1L),(-1L),0L,(-1L)}};
static int8_t g_131 = 1L;
static int64_t g_132 = (-6L);
static int8_t g_133 = (-8L);
static uint16_t g_134 = 65534UL;
static int32_t *g_140[4] = {&g_3,&g_3,&g_3,&g_3};
static int32_t **g_139 = &g_140[0];
static const uint16_t g_154 = 0x6C0CL;
static const uint16_t *g_153 = &g_154;
static int8_t g_166 = 0x7BL;
static uint64_t g_200 = 0xE196A4908DBA9805LL;
static const int16_t g_341 = 4L;
static int16_t *g_366 = &g_78.f0;
static int16_t **g_365 = &g_366;
static int16_t ***g_364[6][3] = {{&g_365,&g_365,&g_365},{&g_365,&g_365,&g_365},{&g_365,&g_365,&g_365},{&g_365,&g_365,&g_365},{&g_365,&g_365,(void*)0},{&g_365,&g_365,(void*)0}};
static uint32_t g_391 = 5UL;
static int32_t *g_475 = &g_84;
static union U0 *g_584 = &g_78;
static union U0 **g_583 = &g_584;
static union U0 ***g_582 = &g_583;
static int8_t g_622 = 0x9BL;
static uint16_t g_646[1][3][4] = {{{0x010CL,0x6FE4L,0x010CL,0x010CL},{0x6FE4L,0x6FE4L,65535UL,0x6FE4L},{0x6FE4L,0x010CL,0x010CL,0x6FE4L}}};
static const uint8_t g_662 = 0x26L;
static uint64_t g_681 = 1UL;
static int32_t ***g_707[7][1][2] = {{{&g_139,&g_139}},{{&g_139,&g_139}},{{&g_139,&g_139}},{{&g_139,&g_139}},{{&g_139,&g_139}},{{&g_139,&g_139}},{{&g_139,&g_139}}};
static int32_t ****g_706 = &g_707[5][0][0];
static int32_t *****g_705[7] = {&g_706,&g_706,&g_706,&g_706,&g_706,&g_706,&g_706};
static uint64_t * const g_722 = &g_681;
static uint64_t * const *g_721 = &g_722;
static uint64_t g_865[6][4][3] = {{{0x6B61013F891B487DLL,18446744073709551615UL,0x28361293F52613C1LL},{0x19EF65B1ED1B4909LL,0UL,8UL},{0x6B61013F891B487DLL,0x56F24B2B899D256ELL,0x6B61013F891B487DLL},{0x19EF65B1ED1B4909LL,7UL,0x1DA647F8A1B79D4FLL}},{{0x6B61013F891B487DLL,8UL,0x73D27E97DB23885CLL},{0x19EF65B1ED1B4909LL,18446744073709551608UL,0x19EF65B1ED1B4909LL},{0x6B61013F891B487DLL,18446744073709551615UL,0x28361293F52613C1LL},{0x19EF65B1ED1B4909LL,0UL,8UL}},{{0x6B61013F891B487DLL,0x56F24B2B899D256ELL,0x6B61013F891B487DLL},{0x19EF65B1ED1B4909LL,7UL,0x1DA647F8A1B79D4FLL},{0x6B61013F891B487DLL,8UL,0x73D27E97DB23885CLL},{0x19EF65B1ED1B4909LL,18446744073709551608UL,0x19EF65B1ED1B4909LL}},{{0x6B61013F891B487DLL,18446744073709551615UL,0x28361293F52613C1LL},{0x19EF65B1ED1B4909LL,0UL,8UL},{0x6B61013F891B487DLL,0x56F24B2B899D256ELL,0x6B61013F891B487DLL},{0x19EF65B1ED1B4909LL,7UL,0x1DA647F8A1B79D4FLL}},{{0x6B61013F891B487DLL,8UL,0x73D27E97DB23885CLL},{0x19EF65B1ED1B4909LL,18446744073709551608UL,0x19EF65B1ED1B4909LL},{0x6B61013F891B487DLL,18446744073709551615UL,0x28361293F52613C1LL},{0x19EF65B1ED1B4909LL,0UL,8UL}},{{0x6B61013F891B487DLL,0x56F24B2B899D256ELL,0x6B61013F891B487DLL},{0x19EF65B1ED1B4909LL,7UL,0x1DA647F8A1B79D4FLL},{0x6B61013F891B487DLL,8UL,0x73D27E97DB23885CLL},{0x19EF65B1ED1B4909LL,18446744073709551608UL,0x19EF65B1ED1B4909LL}}};
static uint32_t *g_907[7][7] = {{&g_127[0][0][2],&g_127[0][0][4],&g_127[0][0][3],&g_92,&g_127[0][0][4],&g_92,&g_127[0][0][3]},{(void*)0,(void*)0,&g_127[0][0][4],(void*)0,&g_127[0][0][2],&g_127[0][0][4],&g_127[0][0][2]},{&g_127[0][0][2],&g_127[0][0][3],&g_127[0][0][3],&g_127[0][0][2],&g_92,&g_127[0][0][2],&g_127[0][0][2]},{&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2]},{&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][2],&g_127[0][0][4],&g_127[0][0][4],&g_127[0][0][2],&g_127[0][0][2]},{&g_127[0][0][2],&g_127[0][0][4],&g_92,&g_127[0][0][2],&g_92,&g_92,&g_127[0][0][2]},{&g_92,&g_127[0][0][3],&g_92,(void*)0,&g_127[0][0][3],&g_127[0][0][2],&g_127[0][0][2]}};
static int16_t ****g_962 = &g_364[1][1];
static int16_t *****g_961 = &g_962;
static int16_t *** const *g_964[5] = {&g_364[1][1],&g_364[1][1],&g_364[1][1],&g_364[1][1],&g_364[1][1]};
static int16_t *** const **g_963 = &g_964[3];
static uint8_t g_988 = 0xE0L;
static uint16_t g_997 = 0x3E1AL;
static int32_t g_1000 = 0x09167772L;
static int32_t *g_1022[2] = {&g_129[0][5],&g_129[0][5]};
static int32_t ** const g_1021 = &g_1022[1];
static const int64_t g_1035 = 0x154FE0922C0679D6LL;
static int64_t g_1088 = (-1L);
static uint16_t ***g_1143 = (void*)0;
static uint16_t ****g_1142 = &g_1143;
static int32_t g_1168[4] = {(-5L),(-5L),(-5L),(-5L)};
static const uint64_t g_1209 = 18446744073709551615UL;
static const uint64_t *g_1208[1] = {&g_1209};
static int8_t *g_1415 = (void*)0;
static int8_t **g_1414 = &g_1415;
static const uint16_t **g_1476 = &g_153;
static const uint16_t ***g_1475 = &g_1476;
static const uint16_t ****g_1474 = &g_1475;
static const int32_t *g_1535 = &g_3;
static const int32_t **g_1534 = &g_1535;
static const int32_t ** const *g_1533 = &g_1534;
static const int32_t ** const * const *g_1532 = &g_1533;
static int32_t g_1541 = 0L;
static int32_t *g_1549 = &g_1168[0];
static uint8_t g_1574 = 255UL;
static const union U0 g_1582 = {1L};
static const union U0 *g_1581 = &g_1582;
static const union U0 **g_1580[5][7] = {{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581,&g_1581}};
static const int32_t ***g_1668 = (void*)0;
static const int32_t g_1673[7][5][1] = {{{(-9L)},{(-2L)},{0xEC3049AAL},{0xA73ED3D9L},{9L}},{{(-8L)},{9L},{0xA73ED3D9L},{0xEC3049AAL},{(-2L)}},{{(-9L)},{(-9L)},{(-9L)},{(-9L)},{(-2L)}},{{0xEC3049AAL},{0xA73ED3D9L},{9L},{(-8L)},{9L}},{{0xA73ED3D9L},{0xEC3049AAL},{(-2L)},{(-9L)},{(-9L)}},{{(-9L)},{(-9L)},{(-2L)},{0xEC3049AAL},{0xA73ED3D9L}},{{9L},{(-8L)},{9L},{0xA73ED3D9L},{0xEC3049AAL}}};
static const int32_t *g_1672 = &g_1673[2][0][0];
static const int32_t **g_1671 = &g_1672;
static const int32_t ***g_1670 = &g_1671;
static union U0 **g_1679 = &g_584;
static uint8_t g_1684 = 0x99L;
static uint8_t g_1768 = 0x85L;
static int8_t g_1819 = 0L;
static uint32_t g_1820[3][7] = {{6UL,6UL,6UL,6UL,6UL,6UL,6UL},{0x1B742936L,0x6C7DDDB7L,0x1B742936L,0x6C7DDDB7L,0x1B742936L,0x6C7DDDB7L,0x1B742936L},{6UL,6UL,6UL,6UL,6UL,6UL,6UL}};
static uint64_t *g_1875 = (void*)0;
static uint64_t **g_1874 = &g_1875;
static int8_t g_1879 = 1L;



static int32_t  func_1(void);
static int32_t * func_4(int32_t  p_5, int32_t * p_6, int32_t * p_7, int8_t  p_8, uint16_t  p_9);
static int16_t  func_12(int32_t * p_13, int32_t * p_14);
static int32_t * func_16(const uint64_t  p_17, int32_t * const  p_18, uint64_t  p_19, int32_t * p_20, uint16_t  p_21);
static int8_t  func_24(uint64_t  p_25, uint32_t  p_26, int8_t  p_27, const int64_t  p_28);
static uint64_t  func_29(int16_t  p_30, union U0  p_31, int16_t  p_32);
static int8_t  func_37(int32_t * const  p_38, int16_t  p_39, int32_t * p_40, int16_t  p_41);
static uint8_t  func_49(int32_t ** const  p_50);




static int32_t  func_1(void)
{ 
    int32_t *l_15[7];
    uint8_t l_1285[7] = {0x0CL,255UL,255UL,0x0CL,255UL,255UL,0x0CL};
    uint16_t ***** const l_1304 = &g_1142;
    const union U0 *l_1309 = &g_78;
    const union U0 **l_1308 = &l_1309;
    const union U0 ***l_1307[4];
    uint32_t l_1311 = 0xB1D6B296L;
    uint16_t l_1335 = 0xAFF4L;
    int32_t *l_1407 = &g_84;
    int32_t *l_1455 = &g_1000;
    uint32_t *l_1485 = &g_391;
    uint32_t ** const l_1484 = &l_1485;
    int16_t **l_1572[1];
    int8_t **l_1591[5][2][1] = {{{&g_1415},{&g_1415}},{{&g_1415},{&g_1415}},{{&g_1415},{&g_1415}},{{&g_1415},{&g_1415}},{{&g_1415},{&g_1415}}};
    union U0 l_1643 = {0xB6BDL};
    int64_t l_1646 = 0x0FB4D7B91399CC01LL;
    uint64_t l_1697 = 0UL;
    const int64_t l_1711 = (-5L);
    int16_t l_1743 = (-9L);
    int32_t l_1775 = (-1L);
    int8_t l_1800 = 0L;
    int32_t l_1853 = 0x2F8D7854L;
    uint64_t *l_1873[1];
    uint64_t **l_1872 = &l_1873[0];
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_15[i] = &g_3;
    for (i = 0; i < 4; i++)
        l_1307[i] = &l_1308;
    for (i = 0; i < 1; i++)
        l_1572[i] = &g_366;
    for (i = 0; i < 1; i++)
        l_1873[i] = (void*)0;
    for (g_3 = 4; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_33 = 0xB3493876L;
        union U0 l_34 = {0xEDFCL};
        int32_t *l_42 = &l_33;
        int8_t *l_412 = &g_166;
        int16_t l_413 = (-3L);
        int32_t l_1282[4][2][2];
        uint16_t ** const *l_1313 = (void*)0;
        uint32_t l_1338[7];
        uint8_t l_1376 = 0xD6L;
        int16_t l_1435 = 0x63CCL;
        uint16_t *l_1457 = &g_997;
        uint16_t * const *l_1456 = &l_1457;
        int8_t l_1460[6] = {6L,6L,(-2L),6L,6L,(-2L)};
        uint32_t l_1492 = 0UL;
        int32_t *****l_1507 = &g_706;
        union U0 *l_1514 = (void*)0;
        int32_t l_1540[3];
        int8_t l_1554 = (-6L);
        uint16_t l_1573 = 6UL;
        const union U0 **l_1578 = &l_1309;
        const union U0 **l_1579 = (void*)0;
        int8_t l_1628 = 3L;
        uint32_t l_1629 = 18446744073709551615UL;
        uint32_t l_1636 = 0x3A4641BBL;
        int16_t l_1651 = 0x5AD8L;
        uint32_t l_1652 = 18446744073709551608UL;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_1282[i][j][k] = (-1L);
            }
        }
        for (i = 0; i < 7; i++)
            l_1338[i] = 0xE1EE9AAEL;
        for (i = 0; i < 3; i++)
            l_1540[i] = 5L;
    }
    for (g_92 = 2; (g_92 <= 6); g_92 += 1)
    { 
        uint8_t l_1658 = 0xDBL;
        int32_t **l_1664 = &g_1022[1];
        int32_t ***l_1663 = &l_1664;
        const int32_t *l_1667 = (void*)0;
        const int32_t **l_1666 = &l_1667;
        const int32_t ***l_1665[6] = {&l_1666,&l_1666,&l_1666,&l_1666,&l_1666,&l_1666};
        union U0 **l_1678 = &g_584;
        int32_t l_1691 = 0L;
        int32_t l_1715 = (-1L);
        int16_t l_1720[7] = {0xD6DAL,0xD6DAL,0L,0xD6DAL,0xD6DAL,0L,0xD6DAL};
        int8_t l_1721 = 0x67L;
        int32_t l_1723 = (-3L);
        int8_t l_1728[5][3][2] = {{{(-1L),0x55L},{(-1L),0xFCL},{(-6L),(-1L)}},{{0xFCL,0x55L},{(-6L),(-6L)},{(-6L),(-6L)}},{{(-6L),0x55L},{0xFCL,(-1L)},{(-6L),0xFCL}},{{(-1L),0x55L},{(-1L),0xFCL},{(-6L),(-1L)}},{{0xFCL,0x55L},{(-6L),(-6L)},{(-6L),(-6L)}}};
        uint64_t l_1729[2][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
        int32_t **l_1736[4][4][6] = {{{(void*)0,&g_140[3],&g_475,&g_140[0],(void*)0,&l_15[2]},{&l_15[6],(void*)0,&g_475,&g_1549,&l_15[3],&l_1455},{&l_1455,&g_1549,&l_15[2],&g_1549,&l_15[4],&g_140[0]},{&g_1549,&l_15[4],&g_140[0],&g_1549,&g_140[0],&l_15[2]}},{{&l_1455,&l_1455,&l_1407,&g_1549,&l_15[6],(void*)0},{&l_15[6],&g_140[0],(void*)0,&g_140[0],&l_15[6],&g_140[0]},{(void*)0,&l_1455,&l_15[2],&l_15[2],&g_140[0],&l_1407},{&l_15[3],&l_15[4],&l_1455,&l_1455,&l_15[4],&l_1407}},{{&l_15[2],&g_1549,&l_15[2],&l_15[6],&l_15[3],&g_140[0]},{&l_15[4],(void*)0,(void*)0,&l_15[3],(void*)0,(void*)0},{&l_15[4],&g_140[3],&l_1407,&l_15[6],&g_140[0],&l_15[2]},{&l_15[2],&l_15[3],&g_140[0],&l_1455,&l_1455,&g_140[0]}},{{&l_15[3],&l_15[3],&l_15[2],&l_15[2],&g_140[0],&l_1455},{(void*)0,&g_140[3],&g_475,&g_140[0],(void*)0,&l_15[2]},{&l_15[6],(void*)0,&g_475,&g_1549,&l_15[3],&l_1455},{&l_1455,&g_1549,&l_15[2],&g_1549,&l_15[4],&g_140[0]}}};
        int64_t l_1744 = 1L;
        union U0 ****l_1766 = &g_582;
        const int32_t *l_1769 = &l_1691;
        uint32_t l_1772 = 0UL;
        int64_t l_1776 = 0x03B65B7A3487DF87LL;
        int8_t l_1780[7][1] = {{0x81L},{9L},{0x81L},{9L},{0x81L},{9L},{0x81L}};
        int16_t ***l_1787 = &g_365;
        int16_t l_1793 = 0xDB38L;
        int8_t l_1801 = 0x6CL;
        int8_t l_1802[1];
        int32_t l_1803 = 0x06D0A9D0L;
        uint32_t l_1804 = 0UL;
        uint32_t l_1842 = 0UL;
        int32_t *****l_1855 = &g_706;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1802[i] = 0x36L;
        (*g_1549) = (*g_1549);
    }
    (*g_475) &= 1L;
    (*l_1407) &= 0x80E2545DL;
    return (**g_1021);
}



static int32_t * func_4(int32_t  p_5, int32_t * p_6, int32_t * p_7, int8_t  p_8, uint16_t  p_9)
{ 
    int8_t l_1109 = 0x3CL;
    int32_t l_1129 = 0x9621E304L;
    union U0 **l_1137[7][1][6] = {{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}},{{&g_584,&g_584,&g_584,&g_584,&g_584,&g_584}}};
    uint16_t ****l_1152 = &g_1143;
    int32_t *l_1154 = &g_3;
    int32_t l_1167[3][5][6] = {{{0xDE869BD3L,(-1L),(-6L),(-6L),(-1L),0xDE869BD3L},{0x6BF82975L,0xDE869BD3L,0x64D86337L,(-1L),0x64D86337L,0xDE869BD3L},{0x64D86337L,0x6BF82975L,(-6L),1L,1L,(-6L)},{0x64D86337L,0x64D86337L,1L,(-1L),0xFD5226F0L,(-1L)},{0x6BF82975L,0x64D86337L,0x6BF82975L,(-6L),1L,1L}},{{0xDE869BD3L,0x6BF82975L,0x6BF82975L,0xDE869BD3L,0x64D86337L,(-1L)},{(-1L),0xDE869BD3L,1L,0xDE869BD3L,(-1L),(-6L)},{0xDE869BD3L,(-1L),(-6L),(-6L),(-6L),0x6BF82975L},{(-1L),0x6BF82975L,0xFD5226F0L,(-6L),0xFD5226F0L,0x6BF82975L},{0xFD5226F0L,(-1L),1L,0x64D86337L,0x64D86337L,1L}},{{0xFD5226F0L,0xFD5226F0L,0x64D86337L,(-6L),0xDE869BD3L,(-6L)},{(-1L),0xFD5226F0L,(-1L),1L,0x64D86337L,0x64D86337L},{0x6BF82975L,(-1L),(-1L),0x6BF82975L,0xFD5226F0L,(-6L)},{(-6L),0x6BF82975L,0x64D86337L,0x6BF82975L,(-6L),1L},{0x6BF82975L,(-6L),1L,1L,(-6L),0x6BF82975L}}};
    int64_t l_1169[1];
    int64_t l_1171 = 0xFBFA2063200E52FDLL;
    int16_t l_1172 = 5L;
    uint64_t l_1173 = 18446744073709551614UL;
    int32_t *l_1176[7];
    uint32_t l_1188 = 0UL;
    uint8_t l_1202 = 0UL;
    uint32_t l_1251 = 2UL;
    uint16_t l_1273 = 65527UL;
    const uint32_t l_1274 = 18446744073709551608UL;
    uint16_t l_1275 = 1UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1169[i] = 0x406E20F3AAA7EA08LL;
    for (i = 0; i < 7; i++)
        l_1176[i] = &g_1168[2];
    if (l_1109)
    { 
        int16_t l_1116 = (-1L);
        int32_t *l_1128[2];
        union U0 **l_1136 = (void*)0;
        int64_t *l_1140 = &g_132;
        const uint32_t l_1141 = 1UL;
        uint16_t *****l_1144 = &g_1142;
        int i;
        for (i = 0; i < 2; i++)
            l_1128[i] = (void*)0;
lbl_1145:
        for (g_75 = (-28); (g_75 == 60); g_75++)
        { 
            return p_6;
        }
        l_1129 |= ((safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_u((*g_153), (((*g_475) &= l_1116) , (safe_add_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((*p_7), l_1116)), (~((safe_mul_func_uint16_t_u_u(l_1116, (0x4DF3L == (safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(((*g_153) ^ (*g_153)), g_133)), l_1109))))) ^ (*p_6)))))))) < 1UL), 0)) , l_1109);
        l_1129 &= (g_90 < (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((*g_153) < ((safe_div_func_int8_t_s_s(((l_1128[1] != l_1128[1]) & ((l_1137[1][0][1] = l_1136) == l_1136)), (safe_rshift_func_uint16_t_u_u(((((*l_1140) = g_1088) <= g_56) >= g_107[0]), l_1141)))) > l_1109)), 0x41DE01B65CEFD66BLL)), 2)));
        (*l_1144) = g_1142;
        if (l_1116)
            goto lbl_1145;
    }
    else
    { 
        uint64_t *l_1146 = &g_681;
        int32_t * const l_1149 = &g_84;
        uint64_t *l_1153[3];
        int32_t l_1161 = 3L;
        int32_t l_1164 = (-1L);
        int32_t l_1165 = (-3L);
        int32_t l_1166[6][2] = {{1L,6L},{1L,1L},{6L,1L},{1L,6L},{1L,1L},{6L,1L}};
        union U0 l_1201 = {0L};
        int16_t *l_1217[2][5][6] = {{{&g_128,&l_1172,&l_1201.f0,&l_1201.f0,&l_1201.f0,&l_1172},{(void*)0,&l_1201.f0,&g_90,&l_1201.f0,&l_1201.f0,&l_1201.f0},{&g_128,&l_1201.f0,&g_90,(void*)0,&l_1172,&l_1172},{&l_1172,&l_1201.f0,&l_1201.f0,&l_1172,&l_1201.f0,&g_128},{&l_1172,&l_1201.f0,&g_128,(void*)0,&l_1201.f0,&g_128}},{{&g_128,&l_1172,&l_1201.f0,&l_1201.f0,&l_1201.f0,&l_1172},{(void*)0,&l_1201.f0,&g_90,&l_1201.f0,&l_1201.f0,&l_1201.f0},{&g_128,&l_1201.f0,&g_90,(void*)0,&l_1172,&l_1172},{&l_1172,&l_1201.f0,&l_1201.f0,&l_1172,&l_1201.f0,&g_128},{&l_1172,&l_1201.f0,&g_128,(void*)0,&l_1201.f0,&g_128}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1153[i] = &g_200;
lbl_1254:
        l_1129 ^= 0L;
        p_6 = &l_1129;
        for (p_9 = 0; (p_9 <= 2); p_9 += 1)
        { 
            int64_t l_1158 = 0x2D8D041CB5C6C425LL;
            int32_t l_1159 = (-1L);
            int32_t *l_1160 = &l_1129;
            int32_t *l_1162 = &g_1000;
            int32_t *l_1163[1][3][7] = {{{(void*)0,&l_1161,&l_1161,(void*)0,&l_1161,&l_1161,(void*)0},{&l_1161,(void*)0,&l_1161,&l_1161,(void*)0,&l_1161,&l_1161},{(void*)0,(void*)0,&l_1161,(void*)0,(void*)0,&l_1161,(void*)0}}};
            int8_t l_1170 = (-1L);
            int i, j, k;
            (***g_706) = (g_200 , p_7);
            ++l_1173;
            for (g_166 = 0; (g_166 >= 0); g_166 -= 1)
            { 
                const uint64_t l_1199 = 0UL;
                int32_t l_1200 = (-3L);
                int16_t *l_1216 = &g_128;
                int32_t l_1218[7] = {6L,0x45897B7EL,0x45897B7EL,6L,0x45897B7EL,0x45897B7EL,6L};
                uint8_t l_1246 = 254UL;
                int i;
                for (g_92 = 0; (g_92 <= 0); g_92 += 1)
                { 
                    uint16_t * const l_1196 = &g_997;
                    uint16_t * const *l_1195[4] = {&l_1196,&l_1196,&l_1196,&l_1196};
                    uint16_t * const **l_1194 = &l_1195[1];
                    int8_t *l_1197 = &l_1109;
                    int16_t l_1198 = (-8L);
                    int i, j;
                    (*g_139) = l_1176[2];
                    l_1200 ^= ((*l_1162) = ((g_129[p_9][g_166] | ((safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(g_129[p_9][p_9], ((!(l_1188 > ((~(p_9 <= (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((((*l_1197) = ((g_1168[2] , ((void*)0 == l_1194)) & 9UL)) | 5L), 15)) && g_622), p_9)))) < p_5))) , (*l_1154)))), p_9)), (*l_1149))) <= 0UL), l_1198)), 0x9022F5CA165398F9LL)) == l_1199)) , (*p_6)));
                    (*g_475) = (l_1201 , l_1198);
                }
                for (l_1129 = 0; (l_1129 <= 0); l_1129 += 1)
                { 
                    const uint64_t *l_1206[2][5][1] = {{{&l_1173},{&g_865[4][0][1]},{&g_865[4][0][1]},{&l_1173},{&g_681}},{{&l_1173},{&g_865[4][0][1]},{&g_865[4][0][1]},{&l_1173},{&g_681}}};
                    const uint64_t **l_1207 = (void*)0;
                    int32_t l_1243 = (-1L);
                    uint16_t *l_1244 = &g_75;
                    uint16_t *l_1245 = &g_997;
                    int i, j, k;
                    (*g_475) = l_1202;
                    l_1218[3] ^= ((((*p_7) < p_5) | (!((p_5 , (((*l_1149) &= (&l_1173 != (g_1208[0] = l_1206[0][2][0]))) == (safe_mod_func_uint64_t_u_u((((((safe_rshift_func_int16_t_s_s(0x075BL, (((safe_rshift_func_int8_t_s_u((l_1216 != l_1217[1][4][0]), g_107[3])) , 0xA7L) > 247UL))) > (*l_1162)) ^ l_1200) , 5L) ^ g_129[2][5]), g_1168[1])))) , (*l_1149)))) == l_1165);
                    (*l_1149) = (safe_mod_func_int64_t_s_s(((((p_8 ^ p_9) , (safe_rshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((0x8DL < 0x52L), (safe_rshift_func_uint16_t_u_u(((*l_1149) , ((safe_lshift_func_int8_t_s_s(l_1199, 1)) || p_5)), 15)))), (*l_1160))) && g_78.f0), 5))) , (void*)0) == &l_1167[2][3][4]), p_8));
                    (*g_139) = p_6;
                    (*l_1149) = (safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((p_8 | ((*l_1245) |= ((*g_722) < ((safe_mul_func_int16_t_s_s((((-3L) && (*p_6)) || 0x7CCB6D92L), ((*l_1244) = (safe_mod_func_int64_t_s_s(((g_127[g_166][l_1129][p_9] = ((safe_lshift_func_int16_t_s_u(((**g_365) &= 0x0EDCL), ((((safe_mod_func_int8_t_s_s(p_5, l_1243)) && g_988) ^ (*p_6)) & 0x3948CF263F876943LL))) , p_5)) < (*l_1154)), p_5))))) && p_5)))), l_1246)), p_5));
                }
                for (l_1201.f0 = 0; (l_1201.f0 >= 0); l_1201.f0 -= 1)
                { 
                    int32_t *l_1247 = &l_1165;
                    int32_t l_1248 = 1L;
                    int32_t l_1249 = 0L;
                    int32_t l_1250 = 7L;
                    (**g_582) = (void*)0;
                    (*g_475) = (*p_7);
                    l_1247 = p_6;
                    l_1251++;
                    if (g_681)
                        goto lbl_1254;
                }
            }
        }
        (*g_139) = (void*)0;
    }
lbl_1278:
    (*g_475) = (safe_add_func_int64_t_s_s((~(((safe_mod_func_int32_t_s_s((((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(((((+((((void*)0 == l_1152) != (safe_mul_func_int16_t_s_s(0L, 1UL))) , (((((safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((5UL != ((l_1154 == (((*p_7) , (*l_1154)) , l_1154)) > l_1273)), l_1274)), p_9)) && p_9) , (**g_365)) , 18446744073709551615UL) , p_9))) != 18446744073709551610UL) <= (*l_1154)) != 0xD265214BF3141393LL), 5)), (**g_721))) && p_5) > p_8), 0xDA5FF9F0L)) && p_5) , 0xA5FBL)), 0L));
    --l_1275;
    if (g_133)
        goto lbl_1278;
    return p_7;
}



static int16_t  func_12(int32_t * p_13, int32_t * p_14)
{ 
    const uint16_t l_755 = 65535UL;
    int32_t **l_788 = (void*)0;
    int16_t l_816 = 7L;
    uint32_t l_817 = 1UL;
    int16_t ** const *l_842 = &g_365;
    int16_t ** const **l_841 = &l_842;
    int32_t l_851 = 0x8105C982L;
    int16_t l_855 = 0x4FA6L;
    int32_t l_856 = 0x9E93F1F0L;
    int32_t l_862 = (-1L);
    int32_t l_864[4][1][3] = {{{(-9L),(-1L),0x56C80894L}},{{(-9L),(-9L),(-1L)}},{{0x3B4E40C3L,(-1L),(-1L)}},{{(-1L),7L,0x56C80894L}}};
    int32_t l_875 = (-1L);
    int32_t l_902 = (-10L);
    uint32_t * const l_906 = &g_127[0][0][2];
    uint8_t *l_1008 = &g_61;
    int32_t *****l_1017 = (void*)0;
    union U0 **l_1083 = &g_584;
    uint32_t l_1087 = 0xDAEF57E8L;
    int32_t *l_1092[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1092[i] = (void*)0;
    for (g_131 = 0; (g_131 > 16); g_131 = safe_add_func_uint16_t_u_u(g_131, 1))
    { 
        (*p_14) ^= l_755;
    }
    for (g_61 = 0; (g_61 <= 2); g_61 += 1)
    { 
        return (*g_366);
    }
    for (g_61 = 0; (g_61 < 55); g_61 = safe_add_func_int64_t_s_s(g_61, 1))
    { 
        for (g_78.f0 = 0; (g_78.f0 >= (-4)); --g_78.f0)
        { 
            int8_t l_760 = 0x67L;
            return l_760;
        }
    }
    if ((safe_mul_func_int16_t_s_s((((((((*p_14) ^= ((l_755 >= g_75) <= (-3L))) > (safe_sub_func_uint16_t_u_u((*g_153), (safe_sub_func_uint8_t_u_u(((void*)0 != p_13), ((((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(0xFB67C23F50734534LL, 0UL)), l_755)) < (**g_721)) , 0xD7D10C49801F6400LL) | 6UL)))))) & g_341) < l_755) != 0xC3E4A8E23CEC5DB8LL) > g_63[0]), l_755)))
    { 
        int16_t l_781 = 4L;
        int32_t l_786[4] = {(-1L),(-1L),(-1L),(-1L)};
        int8_t *l_787 = &g_166;
        int64_t *l_789 = &g_132;
        uint32_t l_790[1][4];
        int32_t l_829 = 1L;
        uint64_t *l_834 = &g_200;
        uint64_t **l_833[2];
        int32_t l_854 = 0L;
        int32_t l_859[5][6][4] = {{{0L,1L,0x65B9A95DL,0L},{1L,0xFFBB99C9L,(-2L),1L},{(-1L),0x4CFA4772L,0xD249B712L,1L},{(-1L),0x09E189E4L,0L,0x270152B2L},{1L,(-1L),0xCA7623B3L,(-1L)},{0xD3EC1B19L,0L,0x22A51C4EL,0L}},{{1L,0x2397E8E3L,0xC9FA6580L,9L},{0x270152B2L,0xD3EC1B19L,0xFFBB99C9L,0x65B9A95DL},{0x270152B2L,0x22A51C4EL,0xC9FA6580L,0x4CFA4772L},{1L,0x65B9A95DL,0x22A51C4EL,0x5046827DL},{0xD3EC1B19L,0L,0xCA7623B3L,0x270152B2L},{0L,(-2L),(-1L),0x2397E8E3L}},{{(-2L),0x65B9A95DL,0x06133790L,0x81E89859L},{0x4CFA4772L,0x270152B2L,1L,0x65B9A95DL},{(-4L),(-5L),(-5L),(-4L)},{0x81E89859L,0x2397E8E3L,0x06133790L,(-1L)},{0L,0xD249B712L,0L,(-1L)},{0L,0xC9FA6580L,(-5L),(-1L)}},{{(-5L),0xD249B712L,0x22A51C4EL,(-1L)},{0L,0x2397E8E3L,(-2L),(-4L)},{0x270152B2L,(-5L),(-2L),0x65B9A95DL},{0x22A51C4EL,0x270152B2L,0xC9FA6580L,0x81E89859L},{0L,0x65B9A95DL,0xB08E9870L,0x2397E8E3L},{0xD3EC1B19L,(-2L),(-5L),0x270152B2L}},{{(-1L),0L,(-1L),0x5046827DL},{0L,0x65B9A95DL,0x09E4B891L,0x4CFA4772L},{0x4CFA4772L,0x22A51C4EL,(-5L),0x65B9A95DL},{9L,0xD3EC1B19L,(-5L),9L},{0x4CFA4772L,0x2397E8E3L,0x09E4B891L,0L},{0L,0L,(-1L),(-1L)}}};
        int32_t l_863 = 0xD4EF1438L;
        uint8_t l_887 = 0x82L;
        int16_t **** const l_946[5][7][4] = {{{&g_364[2][0],&g_364[2][0],&g_364[1][1],&g_364[1][2]},{&g_364[1][2],&g_364[2][0],&g_364[1][1],&g_364[2][0]},{&g_364[2][0],(void*)0,&g_364[1][1],&g_364[1][1]},{&g_364[2][0],(void*)0,(void*)0,&g_364[2][0]},{(void*)0,&g_364[2][0],&g_364[2][0],&g_364[1][2]},{(void*)0,&g_364[2][0],(void*)0,&g_364[1][1]},{&g_364[2][0],&g_364[1][2],&g_364[1][1],&g_364[1][1]}},{{&g_364[2][0],&g_364[2][0],&g_364[1][1],&g_364[1][2]},{&g_364[1][2],&g_364[2][0],&g_364[1][1],&g_364[2][0]},{&g_364[2][0],(void*)0,&g_364[1][1],&g_364[1][1]},{&g_364[2][0],(void*)0,(void*)0,&g_364[2][0]},{(void*)0,&g_364[2][0],&g_364[2][0],&g_364[1][2]},{(void*)0,&g_364[2][0],(void*)0,&g_364[1][1]},{&g_364[2][0],&g_364[1][2],&g_364[1][1],&g_364[1][1]}},{{&g_364[2][0],&g_364[2][0],&g_364[1][1],&g_364[1][2]},{&g_364[1][2],&g_364[2][0],&g_364[1][1],&g_364[2][0]},{&g_364[2][0],(void*)0,&g_364[1][1],&g_364[1][1]},{&g_364[2][0],(void*)0,(void*)0,&g_364[2][0]},{(void*)0,&g_364[2][0],&g_364[2][0],&g_364[1][2]},{(void*)0,&g_364[2][0],(void*)0,&g_364[1][1]},{&g_364[2][0],&g_364[1][2],&g_364[1][1],&g_364[1][1]}},{{&g_364[2][0],&g_364[2][0],&g_364[1][1],&g_364[1][2]},{&g_364[1][1],(void*)0,&g_364[2][0],(void*)0},{&g_364[1][1],&g_364[1][2],&g_364[1][1],&g_364[2][0]},{(void*)0,&g_364[1][2],&g_364[1][2],(void*)0},{&g_364[1][2],(void*)0,&g_364[1][1],&g_364[1][1]},{&g_364[1][2],&g_364[1][1],&g_364[1][2],&g_364[1][1]},{(void*)0,&g_364[1][1],&g_364[1][1],&g_364[1][1]}},{{&g_364[1][1],&g_364[1][1],&g_364[2][0],&g_364[1][1]},{&g_364[1][1],(void*)0,&g_364[2][0],(void*)0},{&g_364[1][1],&g_364[1][2],&g_364[1][1],&g_364[2][0]},{(void*)0,&g_364[1][2],&g_364[1][2],(void*)0},{&g_364[1][2],(void*)0,&g_364[1][1],&g_364[1][1]},{&g_364[1][2],&g_364[1][1],&g_364[1][2],&g_364[1][1]},{(void*)0,&g_364[1][1],&g_364[1][1],&g_364[1][1]}}};
        union U0 ***l_970 = &g_583;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_790[i][j] = 4294967289UL;
        }
        for (i = 0; i < 2; i++)
            l_833[i] = &l_834;
        l_790[0][2] &= (((*p_14) &= l_755) != ((((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((**g_365) = l_755), 9)), ((*l_789) = (safe_mod_func_int32_t_s_s(0x4EB069D5L, (l_755 | ((((safe_sub_func_int16_t_s_s((((**g_706) == ((((((safe_rshift_func_int16_t_s_u(l_781, 14)) > ((safe_sub_func_int8_t_s_s(((*l_787) = ((safe_add_func_int64_t_s_s((l_786[3] , l_786[3]), (*g_722))) ^ l_786[3])), (-1L))) , (*g_722))) || 0L) | l_755) <= (*g_153)) , l_788)) | 8L), 0xBBB3L)) || g_200) != 0xACL) >= l_781))))))) , l_781) || (-1L)) >= 0L));
        for (l_781 = 0; (l_781 != (-5)); l_781 = safe_sub_func_int16_t_s_s(l_781, 5))
        { 
            int16_t l_799 = (-3L);
            union U0 l_815[4] = {{0x9923L},{0x9923L},{0x9923L},{0x9923L}};
            uint16_t *l_846 = (void*)0;
            uint16_t **l_845 = &l_846;
            uint16_t ***l_844 = &l_845;
            int32_t l_847 = (-6L);
            int32_t l_852 = 0x3BFE4083L;
            int32_t l_853 = (-9L);
            int32_t l_857 = (-9L);
            int32_t l_858 = 0xE9E4CFECL;
            int32_t l_860 = 1L;
            int32_t l_861[7][1][1];
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_861[i][j][k] = 0x79350DDAL;
                }
            }
            for (g_131 = (-13); (g_131 == (-24)); g_131--)
            { 
                int32_t l_806 = 1L;
                int32_t l_818 = 0x737F92FCL;
                uint16_t l_830 = 65534UL;
                uint64_t **l_836 = &l_834;
                int32_t *l_849 = &g_84;
                int32_t *l_850[4][4] = {{&l_806,&l_847,&l_847,&l_806},{&l_806,&l_847,&l_847,&l_806},{&l_806,&l_847,&l_847,&l_806},{&l_806,&l_847,&l_847,&l_806}};
                int i, j;
                if ((l_818 &= (safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((l_799 <= (safe_mul_func_uint16_t_u_u((g_646[0][0][2]--), (l_816 |= ((safe_mul_func_uint16_t_u_u((((l_806 ^ (((((*g_366) = (safe_sub_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(l_781, g_90)), (((safe_sub_func_uint64_t_u_u((((*g_722) ^= (1UL || ((*l_787) = ((l_790[0][2] >= (l_815[0] , g_3)) & l_806)))) ^ l_790[0][2]), l_790[0][2])) & 1UL) == 0xED51L))) || (*g_366)), 0x4DL))) >= l_799) >= (*p_14)) > l_806)) == l_781) && l_799), l_815[0].f0)) != g_107[1]))))) & l_817) | l_806), l_786[3])), l_806))))
                { 
                    uint64_t l_821[4][2] = {{18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL}};
                    uint16_t *l_822 = &g_63[0];
                    int i, j;
                    l_829 &= ((((*l_822) = (safe_rshift_func_int8_t_s_s(l_821[2][0], 3))) , (safe_rshift_func_uint16_t_u_u((1L | (safe_rshift_func_uint8_t_u_u(((((*l_789) = l_781) , (0xD961L >= (((safe_mul_func_uint32_t_u_u(0x54051E63L, ((*p_14) = (&g_127[0][0][2] == &g_92)))) | l_799) >= 0UL))) == l_755), 0))), 7))) , 0x118B42F1L);
                    (*p_14) = (*p_14);
                }
                else
                { 
                    uint64_t ***l_835[5][2][7] = {{{&l_833[1],(void*)0,&l_833[0],(void*)0,&l_833[1],&l_833[0],&l_833[0]},{&l_833[0],&l_833[0],&l_833[0],(void*)0,(void*)0,(void*)0,&l_833[0]}},{{&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0]},{&l_833[0],(void*)0,(void*)0,(void*)0,(void*)0,&l_833[0],(void*)0}},{{&l_833[1],&l_833[0],(void*)0,(void*)0,&l_833[0],&l_833[0],(void*)0},{&l_833[0],&l_833[0],&l_833[0],&l_833[0],(void*)0,&l_833[0],&l_833[0]}},{{(void*)0,&l_833[0],&l_833[1],&l_833[0],&l_833[1],&l_833[0],(void*)0},{(void*)0,(void*)0,&l_833[0],(void*)0,&l_833[1],&l_833[0],&l_833[1]}},{{&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0]},{&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0],&l_833[0]}}};
                    int16_t ** const ***l_843 = &l_841;
                    int32_t l_848 = (-3L);
                    int i, j, k;
                    (*p_14) = (252UL && g_622);
                    ++l_830;
                    (*p_14) |= ((l_847 = (((l_836 = l_833[0]) != (((safe_mul_func_uint8_t_u_u(g_2[1][5], (safe_mul_func_int16_t_s_s((((*l_843) = l_841) == &g_364[0][1]), (((*g_366) &= l_818) || l_830))))) == (((void*)0 == l_844) , l_799)) , &g_722)) & 1L)) || 0x8203L);
                    return l_848;
                }
                --g_865[4][0][1];
                for (l_851 = 0; (l_851 < (-12)); l_851 = safe_sub_func_int8_t_s_s(l_851, 6))
                { 
                    (***g_706) = p_13;
                    return l_852;
                }
                if ((*p_13))
                    break;
            }
        }
        for (g_56 = (-18); (g_56 > 34); ++g_56)
        { 
            uint16_t l_872 = 0UL;
            int64_t *l_912 = &g_132;
            int32_t l_914 = (-1L);
            int64_t l_915 = 0L;
            int32_t l_916[7][2][6] = {{{(-1L),0x832503DAL,(-7L),0x33CD16A2L,0x984DA817L,0xEF12425DL},{(-1L),(-10L),0x33CD16A2L,(-10L),(-1L),0L}},{{0x0B0AEC57L,0L,0x984DA817L,(-1L),0xEF12425DL,0L},{1L,1L,0xEF12425DL,0L,0L,0L}},{{0x8B59336EL,0x984DA817L,0x984DA817L,0x8B59336EL,0x5BD03419L,0L},{0L,0x46B4E556L,0x33CD16A2L,0L,(-10L),0xEF12425DL}},{{0x33CD16A2L,1L,(-7L),1L,0L,1L},{0x5BD03419L,1L,0x5BD03419L,0x0B0AEC57L,0x46B4E556L,(-10L)}},{{0x33CD16A2L,(-7L),0x832503DAL,(-1L),0x1723CA14L,0x46B4E556L},{0x8B59336EL,1L,0x0B0AEC57L,(-1L),(-1L),0x0B0AEC57L}},{{0x33CD16A2L,0x33CD16A2L,1L,0x0B0AEC57L,0x832503DAL,0x5BD03419L},{0x5BD03419L,0L,0x33CD16A2L,1L,(-7L),1L}},{{0L,0x5BD03419L,0x33CD16A2L,0x8B59336EL,0x33CD16A2L,0x5BD03419L},{0x1723CA14L,0x8B59336EL,1L,0L,0x984DA817L,0x0B0AEC57L}}};
            const int32_t *l_948 = &l_864[3][0][1];
            const int32_t **l_947 = &l_948;
            union U0 *l_969 = &g_78;
            union U0 ** const l_968 = &l_969;
            union U0 ** const *l_967 = &l_968;
            union U0 ** const **l_966 = &l_967;
            union U0 ****l_971 = &l_970;
            uint16_t *l_972 = &g_75;
            int i, j, k;
            for (l_855 = 3; (l_855 >= 0); l_855 -= 1)
            { 
                int32_t l_903 = 0xA18D548CL;
                uint8_t *l_913[2];
                int32_t *l_917 = (void*)0;
                int32_t *l_918 = &l_862;
                uint16_t *l_933[6][1][7] = {{{&g_646[0][1][1],&g_646[0][1][1],&l_872,&g_63[0],&l_872,&g_63[0],&l_872}},{{&g_63[3],&g_63[3],&g_63[2],&l_872,&g_63[1],&l_872,&g_63[2]}},{{&g_646[0][1][1],&g_646[0][1][1],&l_872,&g_63[0],&l_872,&g_63[0],&l_872}},{{&g_63[3],&g_63[3],&g_63[2],&l_872,&g_63[1],&l_872,&g_63[2]}},{{&g_646[0][1][1],&g_646[0][1][1],&l_872,&g_63[0],&l_872,&g_63[0],&l_872}},{{&g_63[3],&g_63[3],&g_63[2],&l_872,&g_63[1],&l_872,&g_63[2]}}};
                int64_t *l_951 = &g_132;
                int32_t ***l_952 = &g_139;
                uint32_t l_957 = 0x186511DAL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_913[i] = (void*)0;
                l_859[0][5][0] = 6L;
                for (l_816 = 0; (l_816 <= 3); l_816 += 1)
                { 
                    int i, j, k;
                    return l_859[(l_855 + 1)][l_855][l_816];
                }
                for (l_854 = 3; (l_854 >= 0); l_854 -= 1)
                { 
                    uint32_t *l_878 = (void*)0;
                    uint32_t *l_879 = &g_92;
                    uint32_t *l_880 = (void*)0;
                    uint32_t *l_881 = &l_790[0][2];
                    int32_t l_884 = 0L;
                    int i, j, k;
                    if (l_872)
                        break;
                    l_859[(l_855 + 1)][(l_854 + 1)][l_855] &= ((((*l_787) = (safe_mod_func_int8_t_s_s(l_875, (+(((*p_14) != (~((*l_881) |= ((*l_879) = l_872)))) >= 0x7B63C3EC00D4AD0CLL))))) , 65534UL) != (safe_rshift_func_uint8_t_u_u((((l_884 < (l_854 , 0x9FL)) >= l_786[0]) && l_872), 6)));
                    (*p_14) = (*p_14);
                    (***g_706) = p_14;
                    (*p_14) |= (safe_add_func_uint32_t_u_u(l_887, (g_61 != ((((safe_add_func_uint16_t_u_u((((*g_366) = 1L) && (safe_mul_func_int16_t_s_s((l_887 < (((safe_mod_func_int16_t_s_s(l_863, (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((*g_366), (safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((l_884 = l_872) ^ (-7L)), l_902)), g_134)))) < l_786[3]), l_872)))) == 1UL) < l_859[(l_855 + 1)][(l_854 + 1)][l_855])), l_859[(l_855 + 1)][(l_854 + 1)][l_855]))), 0xD4DCL)) , l_903) | g_681) & 2UL))));
                }
                (*l_918) &= (l_916[3][0][1] = ((*p_14) = (safe_add_func_int16_t_s_s((((l_906 != (g_907[2][1] = &g_127[0][0][4])) , (l_829 >= (g_200 >= (safe_add_func_uint8_t_u_u((l_912 == l_834), (l_914 ^= (g_61 = l_903))))))) <= (-9L)), l_915))));
                for (l_851 = 2; (l_851 >= 0); l_851 -= 1)
                { 
                    const uint16_t *l_930[5][3];
                    const uint16_t **l_931 = (void*)0;
                    const uint16_t **l_932 = &l_930[2][0];
                    int8_t *l_943 = &g_107[4];
                    int32_t *l_960 = (void*)0;
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_930[i][j] = &g_134;
                    }
                    (*l_918) = (safe_mod_func_uint16_t_u_u((g_134 ^= ((safe_div_func_uint16_t_u_u(((~(((safe_sub_func_int8_t_s_s(((*l_787) = (-1L)), g_129[l_851][(l_855 + 3)])) ^ (((safe_mul_func_int16_t_s_s((((*l_932) = l_930[4][1]) == l_933[1][0][1]), (**g_365))) != ((--(*l_906)) < ((safe_mod_func_uint32_t_u_u(g_129[l_851][(l_855 + 3)], (((l_914 = (((((safe_unary_minus_func_int32_t_s(0L)) <= 0x71L) == g_129[l_851][(l_855 + 3)]) >= (**g_721)) < (*g_153))) != g_129[l_851][(l_855 + 3)]) , 0x10557668L))) , g_129[l_851][(l_855 + 3)]))) >= 0x54L)) && 1UL)) == l_786[2]), 0x4E21L)) != l_916[3][0][1])), l_829));
                    (*p_14) |= ((g_129[l_851][(l_855 + 3)] | g_92) , (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s(((*l_943) &= ((*l_787) |= (*l_918))), ((safe_mod_func_uint16_t_u_u((l_946[4][3][2] != ((&p_13 != l_947) , &g_364[1][1])), 0xB792L)) == g_63[0]))), 1)));
                    (*l_947) = ((***g_706) = p_14);
                }
            }
            (*p_14) &= (g_961 != (g_963 = g_963));
            l_916[3][0][1] |= (*l_948);
            p_13 = (void*)0;
            (*g_475) = ((safe_unary_minus_func_uint32_t_u(((*l_906) = (((*l_966) = &g_583) != ((*l_971) = l_970))))) < ((((g_63[1] ^= ((9L >= ((l_859[2][0][2] = (((*l_972)++) <= ((safe_sub_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s(((-9L) && (1L <= ((void*)0 == l_789))), l_851)) , g_128) ^ l_854), l_786[3])) < 2L))) || (-1L))) || (*l_948))) >= 0x8FBEL) <= 0xFEL) || l_887));
        }
    }
    else
    { 
        int16_t l_987 = 0x1BEFL;
        int32_t l_991 = 0xEA5EAD60L;
        int32_t l_992 = (-2L);
        int32_t l_994 = (-6L);
        int32_t l_995 = (-6L);
        int32_t l_996[5][1][1];
        int32_t *** const *l_1058 = (void*)0;
        int64_t l_1091 = 1L;
        union U0 *l_1105 = &g_78;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_996[i][j][k] = 0x80C0738FL;
            }
        }
        for (g_200 = (-13); (g_200 != 22); g_200 = safe_add_func_uint32_t_u_u(g_200, 7))
        { 
            int8_t l_983 = 0xAEL;
            int32_t *l_984 = &l_862;
            int32_t *l_985 = &l_856;
            int32_t *l_986[7][2] = {{&l_875,&l_875},{&l_875,&l_875},{&l_875,&l_875},{&l_875,&l_875},{&l_875,&l_875},{&l_875,&l_875},{&l_875,&l_875}};
            int32_t l_993 = (-2L);
            const int64_t *l_1034 = &g_1035;
            int i, j;
            g_988--;
            g_997++;
            l_994 ^= (g_1000 ^ (((((safe_unary_minus_func_int64_t_s((safe_add_func_uint8_t_u_u((((safe_div_func_int64_t_s_s(((safe_sub_func_int32_t_s_s(((*l_985) ^= (*p_14)), (l_991 | ((((((&g_988 == l_1008) != (*l_984)) | ((**g_721) ^= (safe_add_func_int16_t_s_s(((((g_63[0] ^ l_996[4][0][0]) <= 4UL) || l_991) > 0x2A13L), l_996[4][0][0])))) == l_991) | 0L) , g_129[2][5])))) & 0x1AFE22E2L), (*l_984))) >= l_996[3][0][0]) && (*l_984)), l_996[4][0][0])))) && g_129[2][5]) || 4294967291UL) >= g_63[2]) | l_995));
            (*l_985) |= ((*p_14) = (-1L));
            for (g_128 = 0; (g_128 <= 2); g_128 += 1)
            { 
                int64_t l_1013 = 0x135B13D356D7A071LL;
                int8_t *l_1018 = &l_983;
                int64_t l_1019[6][4] = {{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L},{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L},{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L},{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L},{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L},{0x0AEF378726441197LL,0x0AEF378726441197LL,7L,7L}};
                uint64_t l_1020 = 0x343573B375B7B6B7LL;
                int32_t ***l_1023 = (void*)0;
                int32_t **l_1025 = &g_1022[1];
                int32_t ***l_1024[1];
                int32_t ***l_1026 = &l_1025;
                int32_t l_1041 = 0xBDFE7423L;
                int32_t l_1043[3][5] = {{0xA6310766L,(-1L),0x38E8E7ECL,0x38E8E7ECL,(-1L)},{6L,(-1L),0x38E8E7ECL,0x2477D2D6L,0x2477D2D6L},{(-1L),6L,(-1L),0x38E8E7ECL,0x2477D2D6L}};
                int32_t ****l_1056 = &g_707[5][0][0];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1024[i] = &l_1025;
                (*p_14) = (safe_mul_func_uint16_t_u_u((g_997 , ((g_133 | (l_1013 || (+(-1L)))) >= ((*l_906) &= (*l_984)))), (safe_lshift_func_int8_t_s_s((((*l_1018) |= (&g_706 == l_1017)) || g_75), l_1019[2][3]))));
                (*l_985) |= (*g_475);
                if (l_1020)
                    break;
                (*l_1026) = g_1021;
                if ((*p_14))
                { 
                    const int64_t *l_1033 = &l_1013;
                    int32_t l_1040 = (-8L);
                    l_1041 |= ((((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(5L, (safe_lshift_func_uint16_t_u_u((((g_131 <= (*l_985)) | (&g_132 != (l_1034 = l_1033))) , 1UL), 3)))), (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s(g_75, g_131)), l_1040)))) < l_994) & 0UL) ^ 6L);
                }
                else
                { 
                    int32_t l_1042[6][1][6] = {{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}},{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}},{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}},{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}},{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}},{{(-8L),(-3L),(-8L),(-8L),(-3L),(-8L)}}};
                    int i, j, k;
                    return l_1042[1][0][1];
                }
                for (g_56 = 0; (g_56 <= 2); g_56 += 1)
                { 
                    uint32_t l_1044 = 7UL;
                    int32_t ****l_1055 = &g_707[5][0][0];
                    int32_t *****l_1057 = &g_706;
                    uint16_t *l_1064[3][1];
                    int8_t *l_1065 = &g_622;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1064[i][j] = &g_75;
                    }
                    l_1044++;
                    (*l_985) = (safe_sub_func_uint16_t_u_u(((g_865[(g_56 + 1)][g_128][g_56] = ((safe_rshift_func_int8_t_s_u((((((*l_1065) = (safe_add_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u(((*l_1008) = ((-8L) && g_865[g_128][g_128][g_56])), (((*l_1057) = (l_1056 = l_1055)) != l_1058))) , (safe_mul_func_int16_t_s_s(((~(g_865[(g_56 + 3)][(g_128 + 1)][g_56] | (((g_63[0] = (((*l_1018) = g_865[g_128][g_56][g_128]) >= (g_1000 >= g_681))) > g_92) >= 0x50L))) > g_61), l_992))), (*g_722)))) && g_2[4][6]) | g_127[0][0][2]) & l_1020), 5)) >= l_995)) & (*g_722)), 0x0044L));
                }
            }
        }
        for (l_856 = 0; (l_856 >= 0); l_856 -= 1)
        { 
            union U0 **l_1082 = (void*)0;
            int64_t *l_1084 = (void*)0;
            int64_t *l_1085 = &g_132;
            uint16_t *l_1086 = &g_997;
            int32_t l_1089[6][7] = {{0x54D5B80AL,0xD2B85F1EL,1L,1L,0x42DD47D6L,0xE1223526L,0L},{(-1L),0x185FCB23L,0x955DFE43L,0L,0x54D5B80AL,1L,1L},{0x955DFE43L,0xAF0097F1L,0x68C76116L,0L,0xAF0097F1L,1L,0x54D5B80AL},{0x54D5B80AL,0L,0x955DFE43L,0x185FCB23L,(-1L),0xD2B85F1EL,(-4L)},{0L,(-1L),(-1L),(-1L),0x68C76116L,0x68C76116L,(-1L)},{0x54D5B80AL,0x185FCB23L,0x54D5B80AL,0x68C76116L,0L,(-1L),(-1L)}};
            int16_t *l_1090 = &l_816;
            int i, j;
            (*g_475) = ((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((l_995 == (((safe_rshift_func_uint8_t_u_u((~(safe_sub_func_uint16_t_u_u((*g_153), (((*l_1090) ^= ((safe_mul_func_int8_t_s_s((((((safe_mod_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((*l_1085) = ((**g_583) , (+(l_1082 != l_1083)))) == (((void*)0 != l_1086) >= l_1087)), (**g_365))), g_1088)) & 0x10FEL) , l_1089[0][5]) ^ l_1089[3][2]) == (*g_153)), l_1089[0][5])) >= l_1089[0][5])) && l_1091)))), 5)) | (*g_722)) | 0xDDL)), 0)), 0)) >= 0xC435D6F9F4668F99LL);
            for (l_816 = 0; (l_816 <= 0); l_816 += 1)
            { 
                int32_t l_1100 = 0L;
                (*g_139) = l_1092[1];
            }
        }
    }
    for (g_78.f0 = 0; (g_78.f0 < 15); g_78.f0 = safe_add_func_int64_t_s_s(g_78.f0, 3))
    { 
        int64_t l_1108 = (-5L);
        if (l_1108)
            break;
    }
    return (**g_365);
}



static int32_t * func_16(const uint64_t  p_17, int32_t * const  p_18, uint64_t  p_19, int32_t * p_20, uint16_t  p_21)
{ 
    uint64_t l_427 = 18446744073709551615UL;
    int32_t *l_430 = &g_84;
    int32_t *l_431 = &g_84;
    int32_t *l_432 = (void*)0;
    int32_t l_433 = (-2L);
    int32_t l_434 = 0xDDE00927L;
    int32_t *l_435 = &l_433;
    int32_t *l_436 = &g_84;
    int32_t *l_437[6] = {&l_433,&l_433,&l_433,&l_433,&l_433,&l_433};
    uint16_t l_438[5] = {0UL,0UL,0UL,0UL,0UL};
    int16_t l_445[3];
    int16_t l_458 = 0x16DEL;
    const int32_t *l_459 = &l_434;
    union U0 ***l_612 = &g_583;
    int16_t ** const *l_619 = &g_365;
    uint64_t l_663 = 0x6628C529AEE8B2E4LL;
    int8_t *l_665 = &g_107[4];
    int8_t ** const l_664 = &l_665;
    int32_t * const *l_701 = &l_437[2];
    int32_t * const ** const l_700[7][7][1] = {{{&l_701},{(void*)0},{&l_701},{(void*)0},{&l_701},{&l_701},{&l_701}},{{&l_701},{&l_701},{&l_701},{&l_701},{(void*)0},{&l_701},{(void*)0}},{{&l_701},{&l_701},{&l_701},{&l_701},{&l_701},{&l_701},{&l_701}},{{(void*)0},{&l_701},{(void*)0},{&l_701},{&l_701},{&l_701},{&l_701}},{{&l_701},{&l_701},{&l_701},{(void*)0},{&l_701},{(void*)0},{&l_701}},{{&l_701},{&l_701},{&l_701},{&l_701},{&l_701},{&l_701},{(void*)0}},{{&l_701},{(void*)0},{&l_701},{&l_701},{&l_701},{&l_701},{&l_701}}};
    int32_t * const ** const *l_699[7][5][6] = {{{(void*)0,&l_700[1][1][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[3][3][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[4][2][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0]},{(void*)0,&l_700[3][3][0],(void*)0,&l_700[5][6][0],&l_700[4][2][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[6][0][0],(void*)0,&l_700[5][6][0],&l_700[3][3][0],&l_700[3][3][0]}},{{&l_700[3][3][0],&l_700[1][1][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0]},{(void*)0,&l_700[1][1][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[3][3][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[4][2][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0]}},{{(void*)0,&l_700[3][3][0],(void*)0,&l_700[5][6][0],&l_700[4][2][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[6][0][0],(void*)0,&l_700[5][6][0],&l_700[3][3][0],&l_700[3][3][0]},{&l_700[3][3][0],&l_700[1][1][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[2][0][0],&l_700[5][6][0]},{(void*)0,&l_700[1][1][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[3][3][0],&l_700[5][6][0]}},{{&l_700[5][6][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[4][2][0],&l_700[5][6][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[3][3][0]},{(void*)0,&l_700[3][3][0],(void*)0,&l_700[6][0][0],&l_700[5][6][0],&l_700[4][6][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[0][5][0]},{&l_700[0][5][0],(void*)0,&l_700[4][6][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0]}},{{&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0]},{&l_700[5][6][0],(void*)0,&l_700[4][4][0],&l_700[0][5][0],&l_700[3][3][0],&l_700[5][6][0]},{&l_700[4][4][0],&l_700[3][3][0],&l_700[6][0][0],&l_700[4][6][0],&l_700[5][6][0],&l_700[6][0][0]},{&l_700[4][4][0],&l_700[3][3][0],&l_700[4][6][0],&l_700[0][5][0],&l_700[5][6][0],&l_700[0][5][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[4][6][0]}},{{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[0][5][0]},{&l_700[0][5][0],(void*)0,&l_700[4][6][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0]},{&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0]},{&l_700[5][6][0],(void*)0,&l_700[4][4][0],&l_700[0][5][0],&l_700[3][3][0],&l_700[5][6][0]},{&l_700[4][4][0],&l_700[3][3][0],&l_700[6][0][0],&l_700[4][6][0],&l_700[5][6][0],&l_700[6][0][0]}},{{&l_700[4][4][0],&l_700[3][3][0],&l_700[4][6][0],&l_700[0][5][0],&l_700[5][6][0],&l_700[0][5][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[4][6][0]},{&l_700[5][6][0],&l_700[3][3][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[3][3][0],&l_700[0][5][0]},{&l_700[0][5][0],(void*)0,&l_700[4][6][0],&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0]},{&l_700[5][6][0],&l_700[5][6][0],&l_700[6][0][0],&l_700[6][0][0],&l_700[5][6][0],&l_700[5][6][0]}}};
    int32_t * const ** const **l_698 = &l_699[0][0][3];
    int32_t ***l_704 = &g_139;
    int32_t ****l_703 = &l_704;
    int32_t *****l_702 = &l_703;
    uint32_t l_750 = 4294967291UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_445[i] = 0L;
    (*p_20) ^= (safe_sub_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(0x9FL, g_107[1])), ((safe_sub_func_int8_t_s_s(((p_21 < (!(((void*)0 != p_20) <= (safe_rshift_func_uint8_t_u_s(((void*)0 != p_18), p_17))))) | p_17), 0x46L)) , p_19))) & p_19), l_427)) != l_427), 0x40L));
lbl_589:
    for (g_166 = (-5); (g_166 >= 11); g_166 = safe_add_func_uint16_t_u_u(g_166, 3))
    { 
        for (g_133 = 0; (g_133 <= 3); g_133 += 1)
        { 
            int i;
            if (g_107[(g_133 + 1)])
                break;
        }
    }
lbl_586:
    l_438[2]--;
    for (g_75 = 1; (g_75 <= 5); g_75 += 1)
    { 
        uint8_t l_454 = 0xF1L;
        int32_t l_455[1][7][4] = {{{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L},{0x367BC021L,0x79B224E0L,0x367BC021L,0x79B224E0L}}};
        uint32_t *l_456 = &g_92;
        int64_t l_457 = 0x6BDF46268097A9AFLL;
        union U0 *l_507 = &g_78;
        union U0 **l_506[2][6][2] = {{{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507}},{{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507},{&l_507,&l_507}}};
        uint32_t l_574 = 4294967293UL;
        uint32_t l_648 = 0x22BDCB57L;
        int32_t *l_718 = &l_433;
        uint64_t * const l_724 = (void*)0;
        uint64_t * const *l_723 = &l_724;
        int i, j, k;
        l_458 = (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(p_17, 14)), (((&g_61 != (void*)0) ^ l_445[1]) ^ ((0UL ^ (((((*l_456) = ((l_455[0][0][2] |= (safe_div_func_uint32_t_u_u(((((((safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_div_func_uint8_t_u_u(252UL, (0UL || (*g_153)))), l_454)), p_17)) == 18446744073709551606UL) == 6UL) > 0x39L) ^ 255UL) , g_75), l_454))) , 4294967295UL)) & l_454) , 0x738FFBCAL) , l_455[0][6][1])) || l_457))));
        l_459 = l_459;
        if ((g_78 , 0x150289F0L))
        { 
            const int32_t l_462 = 1L;
            const int32_t l_474 = (-7L);
            if ((*p_20))
            { 
                int8_t *l_467 = &g_131;
                int8_t *l_468 = (void*)0;
                int8_t *l_469 = &g_107[4];
                int32_t l_470 = 1L;
                int32_t *l_480 = &l_455[0][0][2];
                if (((((p_17 || (safe_div_func_uint32_t_u_u(l_462, (*p_18)))) | (((g_166 == (safe_lshift_func_int16_t_s_s((0x75908BC97EA670FELL > g_128), (safe_mul_func_int8_t_s_s(((*l_469) = (((((*l_467) = (0x214D6CD1FB196650LL <= g_133)) , p_19) | (*g_153)) < 0x529BL)), l_462))))) == 1UL) ^ p_17)) == 1L) && l_455[0][0][2]))
                { 
                    uint64_t *l_473 = (void*)0;
                    (*l_435) ^= l_470;
                    (*l_435) |= (((p_21 > (safe_sub_func_uint8_t_u_u(((((0x09L & ((*g_153) & p_19)) , &g_200) != l_473) == (g_2[1][5] <= l_474)), 0xB4L))) ^ l_454) , 0x9B406722L);
                    return g_475;
                }
                else
                { 
                    int8_t l_476 = 0x14L;
                    uint64_t l_477 = 0x28AB1C09BBEDB2E7LL;
                    l_477--;
                    l_480 = p_18;
                    return p_20;
                }
            }
            else
            { 
                int32_t * const *l_503 = &g_475;
                int32_t * const **l_502 = &l_503;
                if ((p_17 != ((((safe_add_func_int64_t_s_s(g_84, ((((((((safe_mod_func_uint64_t_u_u(l_474, (+(safe_mul_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(((p_21 ^ (safe_div_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((((safe_add_func_int16_t_s_s(((safe_add_func_int32_t_s_s((((safe_div_func_int32_t_s_s((*g_475), (*g_475))) , (safe_sub_func_int16_t_s_s((*g_366), p_17))) | l_457), g_63[0])) >= (*p_20)), (*g_153))) >= g_127[0][0][2]) && (*l_436)), g_129[1][1])) && (*g_475)), p_21))) & p_17), (*g_153))) , l_502) == (void*)0), (-1L)))))) <= p_17) && 255UL) > 0x93AEL) >= p_19) , 18446744073709551606UL) , 0x67L) & 5UL))) & g_133) >= 1L) | (*p_20))))
                { 
                    return &g_84;
                }
                else
                { 
                    return p_20;
                }
            }
        }
        else
        { 
            int32_t l_527 = 0x5B1106E0L;
            int32_t l_534[3];
            uint64_t l_540[2][5][7] = {{{0x143614EF60A16BF0LL,0UL,0x2639570C8E79EE25LL,0x143614EF60A16BF0LL,0x9F57347BFFF465ACLL,0x5A269074B188B562LL,0x9F57347BFFF465ACLL},{0x143614EF60A16BF0LL,0x8C4E30D977D78579LL,0x8C4E30D977D78579LL,0x143614EF60A16BF0LL,18446744073709551609UL,0x963AC752FDA74A40LL,0x9F57347BFFF465ACLL},{0xF4C7678A340562B0LL,0UL,0x8C4E30D977D78579LL,0xF4C7678A340562B0LL,0x9F57347BFFF465ACLL,0x963AC752FDA74A40LL,18446744073709551609UL},{0x143614EF60A16BF0LL,0UL,0x2639570C8E79EE25LL,0x143614EF60A16BF0LL,0x9F57347BFFF465ACLL,0x5A269074B188B562LL,0x9F57347BFFF465ACLL},{0x143614EF60A16BF0LL,0x8C4E30D977D78579LL,0x8C4E30D977D78579LL,0x143614EF60A16BF0LL,18446744073709551609UL,0UL,1UL}},{{0x2639570C8E79EE25LL,0x963AC752FDA74A40LL,0x5A269074B188B562LL,0x2639570C8E79EE25LL,1UL,0UL,0UL},{0x8C4E30D977D78579LL,0x963AC752FDA74A40LL,0UL,0x8C4E30D977D78579LL,1UL,0xF6F20490F9E8B350LL,1UL},{0x8C4E30D977D78579LL,0x5A269074B188B562LL,0x5A269074B188B562LL,0x8C4E30D977D78579LL,0UL,0UL,1UL},{0x2639570C8E79EE25LL,0x963AC752FDA74A40LL,0x5A269074B188B562LL,0x2639570C8E79EE25LL,1UL,0UL,0UL},{0x8C4E30D977D78579LL,0x963AC752FDA74A40LL,0UL,0x8C4E30D977D78579LL,1UL,0xF6F20490F9E8B350LL,1UL}}};
            uint16_t *l_557 = (void*)0;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_534[i] = (-6L);
            for (g_90 = 4; (g_90 >= 0); g_90 -= 1)
            { 
                union U0 *l_505 = (void*)0;
                union U0 **l_504 = &l_505;
                int32_t l_529 = (-1L);
                int32_t l_533 = 0xCB5B64B8L;
                int32_t l_538 = 0x26F352B7L;
                int32_t l_539[4];
                int32_t **l_550 = (void*)0;
                int32_t ***l_551 = (void*)0;
                int32_t ***l_552 = &l_550;
                int64_t *l_560 = &g_132;
                int i;
                for (i = 0; i < 4; i++)
                    l_539[i] = 1L;
                for (g_134 = 0; (g_134 <= 4); g_134 += 1)
                { 
                    return p_20;
                }
                for (g_78.f0 = 0; (g_78.f0 <= 5); g_78.f0 += 1)
                { 
                    union U0 ***l_508 = (void*)0;
                    union U0 ***l_509 = (void*)0;
                    union U0 ***l_510[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_510[i] = &l_504;
                    (*l_431) = 0L;
                    l_504 = (l_506[0][4][0] = l_504);
                }
                if ((*p_18))
                    break;
                for (l_458 = 0; (l_458 <= 5); l_458 += 1)
                { 
                    int64_t *l_525[4][4] = {{&l_457,&l_457,&l_457,&l_457},{&l_457,&l_457,&l_457,&l_457},{&l_457,&l_457,&l_457,&l_457},{&l_457,&l_457,&l_457,&l_457}};
                    int8_t *l_526[5][1][7] = {{{(void*)0,&g_107[6],(void*)0,&g_166,(void*)0,&g_107[6],(void*)0}},{{&g_107[6],(void*)0,&g_107[4],&g_107[4],&g_133,(void*)0,&g_133}},{{&g_107[6],&g_133,&g_133,&g_107[6],&g_107[4],&g_166,&g_166}},{{(void*)0,&g_166,&g_107[4],&g_107[4],&g_107[4],&g_107[4],&g_166}},{{&g_107[4],(void*)0,(void*)0,(void*)0,&g_133,&g_166,&g_166}}};
                    int32_t l_528 = (-4L);
                    uint32_t l_530 = 18446744073709551615UL;
                    int32_t l_535 = 0x0F0F4B2FL;
                    int32_t l_536 = 0xF86A5DE7L;
                    int32_t l_537[4][3][2] = {{{9L,9L},{(-1L),5L},{(-1L),(-1L)}},{{5L,9L},{5L,(-1L)},{(-1L),5L}},{{(-1L),9L},{9L,9L},{(-1L),9L}},{{9L,9L},{(-1L),5L},{(-1L),(-1L)}}};
                    int i, j, k;
                    (*l_431) = (safe_lshift_func_int8_t_s_u(((*l_435) &= (safe_lshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(0xC4L, ((safe_rshift_func_int8_t_s_s(((!(p_18 == &g_84)) , ((safe_unary_minus_func_int64_t_s((g_132 = ((safe_lshift_func_int16_t_s_s(g_63[g_90], 7)) && (0x9BBDL >= 0UL))))) , (((void*)0 != &l_454) ^ 0xCAF5L))), 7)) , g_127[0][0][2]))) | 65527UL), (*g_153)))), g_2[4][6]));
                    l_530--;
                    ++l_540[1][1][2];
                    if ((*p_20))
                        continue;
                }
                (*l_430) = ((safe_mul_func_uint16_t_u_u((g_63[g_90] = ((((*l_560) = ((safe_mul_func_int8_t_s_s((~(safe_rshift_func_int16_t_s_u((((*l_552) = l_550) != (((((safe_lshift_func_uint16_t_u_u(p_19, 4)) <= (g_3 >= (safe_sub_func_uint64_t_u_u(((((g_166 ^ (l_557 != (void*)0)) != ((safe_mul_func_int8_t_s_s((p_19 , 0x45L), g_2[1][2])) >= (*g_366))) && g_78.f0) >= g_92), l_527)))) ^ 0x9BEDL) , p_17) , &p_20)), (*g_153)))), 0x98L)) && 0L)) > (-1L)) <= g_341)), l_455[0][6][3])) , l_534[1]);
            }
        }
        (*g_475) &= l_455[0][0][2];
        if (((p_21 || (-1L)) != l_455[0][0][2]))
        { 
            uint32_t * const l_573 = &g_56;
            int32_t l_575 = 0xC1ABB5AFL;
            uint16_t l_616 = 0x2145L;
            if ((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s(0xDF8FCF77L, (g_78 , (safe_add_func_uint32_t_u_u((((void*)0 != l_573) > ((g_129[0][0] >= p_17) ^ (l_455[0][5][0] == g_3))), l_457))))) | 0x2B50L), g_107[4])), (*g_153))) ^ (*p_20)) != l_574), l_575)), 0xE0L)))
            { 
                int32_t *l_585[1];
                int16_t ** const *l_587 = (void*)0;
                int i;
                for (i = 0; i < 1; i++)
                    l_585[i] = &g_84;
                (*g_475) &= (safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((-1L), (safe_add_func_uint16_t_u_u(0xB7DCL, ((void*)0 != g_582))))), (*g_153)));
                for (g_92 = 0; (g_92 <= 2); g_92 += 1)
                { 
                    int16_t ** const **l_588 = &l_587;
                    (*g_139) = l_585[0];
                    if (l_457)
                        goto lbl_586;
                    (*l_588) = l_587;
                }
            }
            else
            { 
                int32_t *l_590[6];
                uint16_t l_610 = 0x6016L;
                int i;
                for (i = 0; i < 6; i++)
                    l_590[i] = &l_434;
                if (l_433)
                    goto lbl_589;
                (*g_139) = l_590[3];
                for (l_574 = 0; (l_574 <= 2); l_574 += 1)
                { 
                    uint8_t *l_598 = &l_454;
                    int32_t l_609 = 0xCE16115AL;
                    int64_t *l_611 = &g_132;
                    (*l_436) = (((safe_sub_func_int16_t_s_s(l_575, (((*l_611) = (safe_mod_func_uint16_t_u_u(((l_574 & (((~(safe_div_func_uint8_t_u_u(l_455[0][0][2], (++(*l_598))))) , ((*l_598) = (l_574 > (safe_sub_func_uint32_t_u_u(((l_610 = (safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(l_609, 3)) && l_609), (l_457 , p_19))), 6))) & (-4L)), l_575))))) < g_200)) , 1UL), 5UL))) >= g_129[2][5]))) > 0x7D72L) , (*p_18));
                }
                if ((&g_583 == l_612))
                { 
                    uint32_t l_613[6][6] = {{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL},{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL},{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL},{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL},{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL},{0x6F9B27EFL,4294967295UL,4294967295UL,0x6F9B27EFL,4294967295UL,4294967295UL}};
                    int i, j;
                    --l_613[1][2];
                    ++l_616;
                }
                else
                { 
                    (*l_431) = (l_619 == &g_365);
                    return p_20;
                }
            }
            (*g_139) = p_20;
        }
        else
        { 
            const uint8_t *l_623 = &g_61;
            int32_t l_628 = 0xFFB7FCD5L;
            uint16_t *l_639 = &g_75;
            union U0 l_643 = {0x1C30L};
            int32_t l_674 = (-6L);
            int32_t l_676 = 4L;
            int32_t l_678 = 3L;
            int32_t l_680[2][1][5] = {{{0x91F7C738L,0x91F7C738L,0x91F7C738L,0x91F7C738L,0x91F7C738L}},{{0x929F1B72L,0x929F1B72L,0x929F1B72L,0x929F1B72L,0x929F1B72L}}};
            int32_t ** const *l_686 = &g_139;
            int32_t ** const * const *l_685 = &l_686;
            int32_t ** const * const **l_684 = &l_685;
            int i, j, k;
            if ((safe_lshift_func_uint16_t_u_s(p_19, ((*g_366) &= (g_622 , (((l_623 == l_623) , ((((safe_lshift_func_uint8_t_u_s(g_200, l_628)) <= ((((((safe_div_func_uint8_t_u_u((~(~p_19)), l_628)) , l_454) <= l_628) , g_63[3]) , p_19) > l_628)) | l_455[0][0][2]) && l_455[0][0][2])) < p_19))))))
            { 
                int32_t *l_640[5];
                int32_t l_641 = 0L;
                uint16_t *l_642 = &g_63[0];
                int8_t **l_667 = &l_665;
                int8_t ***l_666 = &l_667;
                int i;
                for (i = 0; i < 5; i++)
                    l_640[i] = &g_129[2][5];
                for (g_133 = 0; (g_133 <= 2); g_133 += 1)
                { 
                    return p_20;
                }
                (*g_475) |= (p_21 ^ (safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((l_639 == ((p_17 , (l_628 = (l_641 = g_92))) , l_642)), ((**g_365) = (l_643 , (((safe_sub_func_uint16_t_u_u(g_646[0][1][1], 1UL)) ^ g_129[1][5]) && 0x1BL))))), p_17)), 2)));
                for (l_457 = 2; (l_457 >= 0); l_457 -= 1)
                { 
                    int64_t l_647 = 0x32B1A559D9C56E21LL;
                    int i, j;
                    l_648++;
                    (*l_436) = ((p_21 > ((safe_rshift_func_uint8_t_u_u(((~g_63[0]) >= (safe_mul_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s((((g_128 , ((safe_add_func_uint16_t_u_u((((*g_366) > l_647) , ((l_628 = 0x8808551DL) , ((safe_mul_func_int16_t_s_s((((*g_153) >= l_643.f0) != g_662), l_641)) && 0x2203L))), p_19)) , p_19)) , p_17) , l_647), (*p_20))) ^ (-6L)), l_663))), p_21)) && 1UL)) == 18446744073709551615UL);
                    return p_20;
                }
                (*l_666) = l_664;
            }
            else
            { 
                int8_t l_672 = 0xF2L;
                int32_t l_673 = 1L;
                int32_t l_675 = 0xCEAE1448L;
                int32_t l_677 = 7L;
                int32_t l_679[6] = {0xD375C357L,0xD375C357L,0xD375C357L,0xD375C357L,0xD375C357L,0xD375C357L};
                int i;
                (*g_475) = ((*l_430) ^ (p_19 && ((safe_lshift_func_uint16_t_u_s((0UL & ((*l_435) = ((safe_sub_func_uint16_t_u_u(p_19, l_672)) , 0xA9BEFB84L))), ((l_623 != l_623) >= (*g_153)))) ^ l_648)));
                g_681--;
            }
            (*g_139) = &l_433;
            (*l_684) = (void*)0;
        }
        for (l_427 = 0; (l_427 <= 4); l_427 += 1)
        { 
            int64_t l_739 = 0xC2CACCBDF060BF42LL;
            int32_t l_743 = 0x497B0D82L;
            int32_t l_746 = (-1L);
            int32_t l_748 = 0x0B4E86E6L;
            int8_t l_749 = (-10L);
            for (l_457 = 4; (l_457 >= 0); l_457 -= 1)
            { 
                uint64_t *l_708 = (void*)0;
                uint64_t *l_709 = (void*)0;
                uint64_t *l_710 = (void*)0;
                uint64_t *l_711 = &l_663;
                int32_t l_715 = (-1L);
                int32_t **** const *l_730 = &g_706;
                int32_t *****l_731 = (void*)0;
                int32_t l_741 = 0xDA684D47L;
                int32_t l_742 = 0x5B029660L;
                int32_t l_744 = 1L;
                int32_t l_745 = (-4L);
                int32_t l_747[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
                int i, j;
                for (p_19 = 0; (p_19 <= 4); p_19 += 1)
                { 
                    if (g_75)
                        goto lbl_586;
                    if ((*p_20))
                        break;
                }
                for (g_681 = 0; (g_681 <= 4); g_681 += 1)
                { 
                    uint16_t l_691 = 65535UL;
                    uint64_t *l_692 = &l_663;
                    (*l_435) = (safe_add_func_uint32_t_u_u((safe_mul_func_int64_t_s_s(g_63[0], ((*l_692) = (l_691 == l_691)))), (-1L)));
                    if ((*p_18))
                        continue;
                    (*p_20) ^= (*p_18);
                    (*p_20) &= l_691;
                }
                (*g_139) = &l_434;
            }
        }
    }
    return p_20;
}



static int8_t  func_24(uint64_t  p_25, uint32_t  p_26, int8_t  p_27, const int64_t  p_28)
{ 
    uint16_t **l_361 = (void*)0;
    uint16_t *l_363 = (void*)0;
    uint16_t **l_362 = &l_363;
    int32_t l_367 = 7L;
    uint8_t *l_368 = &g_61;
    uint64_t l_398 = 0x51C39FBF60AE69A0LL;
    int32_t l_406 = 0xBD2DB030L;
    int32_t l_407 = 0L;
    uint32_t l_409 = 0x016FB4D7L;
lbl_373:
    l_367 = (safe_unary_minus_func_int8_t_s(((safe_rshift_func_uint16_t_u_s(p_27, (safe_sub_func_uint8_t_u_u(p_25, ((l_361 != l_362) , ((*l_368) = ((((void*)0 == g_364[1][1]) != (((((0xA1L < l_367) != p_27) < g_56) ^ (*g_153)) || 0L)) & 0x25L))))))) > l_367)));
    for (g_56 = 0; (g_56 == 52); g_56 = safe_add_func_uint64_t_u_u(g_56, 4))
    { 
        uint8_t l_393 = 0x5FL;
        union U0 *l_399 = &g_78;
        int32_t *l_405[2];
        int32_t l_408 = 0xB8B5C4DCL;
        int i;
        for (i = 0; i < 2; i++)
            l_405[i] = &l_367;
        for (g_133 = (-20); (g_133 < 21); g_133 = safe_add_func_uint64_t_u_u(g_133, 4))
        { 
            uint16_t l_374 = 0x3A95L;
            int8_t *l_381 = &g_107[4];
            uint32_t *l_390 = &g_391;
            uint64_t *l_392 = &g_200;
            int64_t *l_394 = &g_132;
            int8_t *l_395 = &g_131;
            int32_t l_396[4];
            int32_t *l_397[1][6] = {{&l_396[0],&l_396[0],&l_396[0],&l_396[0],&l_396[0],&l_396[0]}};
            union U0 *l_401 = &g_78;
            union U0 **l_400 = &l_401;
            int i, j;
            for (i = 0; i < 4; i++)
                l_396[i] = (-5L);
            if (g_133)
                goto lbl_373;
            if (p_25)
                continue;
            l_398 = (((l_374 = 0xA66CL) > (((*l_395) |= (safe_rshift_func_int16_t_s_s(((*g_366) = (safe_mod_func_int64_t_s_s(1L, ((0xDBL || ((*l_381) = ((g_61++) != l_367))) , ((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s((p_25 , ((*l_394) &= (((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((((*l_392) = ((((*l_390) = 0xD0DE0D3BL) , ((-1L) || l_367)) || (**g_365))) != (-4L)) < 0xB7706F35L), l_393)) < 0x336A11E93D664719LL), 0)) <= 4L) <= g_154))), l_367)), g_129[2][5])) || 0L))))), 10))) == (-7L))) ^ l_396[0]);
            l_367 = (((l_393 < (0x58CAC2AD38279D54LL == 0x8D9D4BA2ECCCE24DLL)) , (((((*l_395) = (l_399 != ((*l_400) = (void*)0))) < (((!(safe_sub_func_uint64_t_u_u(g_341, ((*l_394) |= p_25)))) <= (*g_153)) == l_367)) | l_398) , g_131)) | g_92);
        }
        ++l_409;
    }
    return p_28;
}



static uint64_t  func_29(int16_t  p_30, union U0  p_31, int16_t  p_32)
{ 
    const int16_t l_295 = 0x30E9L;
    int32_t l_301[2][7][1];
    int32_t *l_312 = &g_84;
    int32_t *l_313 = &g_84;
    int32_t *l_314 = &g_84;
    int32_t *l_315 = (void*)0;
    int32_t *l_316 = &l_301[1][5][0];
    int32_t *l_317 = &l_301[0][4][0];
    int32_t *l_318[6];
    uint32_t l_319 = 0x648EDCD6L;
    uint64_t l_355 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
                l_301[i][j][k] = 1L;
        }
    }
    for (i = 0; i < 6; i++)
        l_318[i] = &l_301[1][2][0];
    for (g_84 = 0; (g_84 <= 0); g_84 += 1)
    { 
        int32_t *l_291 = &g_3;
        int32_t l_308 = 3L;
        for (g_131 = 0; (g_131 <= 2); g_131 += 1)
        { 
            return p_32;
        }
        (*g_139) = l_291;
        for (g_75 = 0; (g_75 <= 2); g_75 += 1)
        { 
            union U0 l_292 = {0x2101L};
            int32_t *l_298 = &g_3;
            int32_t l_306 = 0xAB0D9BE3L;
            int32_t l_307[6][5][6] = {{{(-1L),0x931C8A64L,0xC239BF8DL,1L,0x339BA4C8L,0xD6B21FF3L},{2L,0x0DC02623L,0xE95D9E2DL,0L,0xEC327342L,0x4124FB89L},{0L,0xE95D9E2DL,0x0E1CA6B9L,0x568D0C91L,0xC239BF8DL,(-1L)},{(-1L),0x0DC02623L,(-1L),0xB79AD7BDL,3L,0x339BA4C8L},{0xE95D9E2DL,0x339BA4C8L,0xD1D8052FL,0x93DEC750L,0x93DEC750L,0xD1D8052FL}},{{0xC22F99C5L,0xC22F99C5L,0xB79AD7BDL,(-1L),0x0DF19C7CL,0x0DC02623L},{0xFBBB62DDL,2L,(-7L),(-2L),0xD1D8052FL,0xB79AD7BDL},{0x4FFE74A8L,0xFBBB62DDL,(-7L),0x0E1CA6B9L,0xC22F99C5L,0x0DC02623L},{0xB48C5FC1L,0x0E1CA6B9L,0xB79AD7BDL,0L,0L,0xD1D8052FL},{0L,0L,0xD1D8052FL,1L,0xEC327342L,0x339BA4C8L}},{{0x99C365DEL,0L,(-1L),2L,(-9L),(-1L)},{(-9L),0x4124FB89L,0x0E1CA6B9L,(-1L),0L,(-1L)},{5L,(-1L),5L,0x5F454982L,0xE95D9E2DL,0L},{(-1L),0x931C8A64L,0x99C365DEL,0xC22F99C5L,0x568D0C91L,0L},{0L,(-5L),(-1L),0xC22F99C5L,(-1L),0x5F454982L}},{{(-1L),3L,(-5L),0x5F454982L,1L,0xE95D9E2DL},{5L,0xD6B21FF3L,0xFBBB62DDL,(-1L),0x550570BCL,3L},{(-9L),0L,0x568D0C91L,2L,0x5F454982L,0x4124FB89L},{0x99C365DEL,0x4FFE74A8L,0x0DC02623L,1L,(-1L),(-1L)},{0L,(-1L),(-1L),0L,(-1L),0x99C365DEL}},{{0xB48C5FC1L,0x568D0C91L,(-1L),0x0E1CA6B9L,0x339BA4C8L,0L},{0x4FFE74A8L,0x5F454982L,0L,(-2L),0x339BA4C8L,(-1L)},{0xFBBB62DDL,0x568D0C91L,0x93DEC750L,(-1L),(-1L),(-7L)},{0xC22F99C5L,(-1L),0xEC327342L,0x93DEC750L,(-1L),2L},{0xE95D9E2DL,0x4FFE74A8L,0xD6B21FF3L,0xB79AD7BDL,0x5F454982L,0x93DEC750L}},{{(-1L),0L,1L,0x568D0C91L,0x550570BCL,0xB48C5FC1L},{1L,0xD6B21FF3L,0x0DF19C7CL,0xD6B21FF3L,1L,0L},{0x5F454982L,3L,2L,0x550570BCL,(-1L),(-1L)},{(-1L),(-5L),0x4FFE74A8L,3L,0x568D0C91L,(-1L)},{0x0DF19C7CL,0x931C8A64L,2L,0x0DC02623L,0xE95D9E2DL,0L}}};
            int i, j, k;
            if (p_31.f0)
                break;
            (*g_139) = ((l_292 , (safe_add_func_uint16_t_u_u(l_295, (safe_div_func_int64_t_s_s(0x8ADBA347272B21C9LL, p_32))))) , l_298);
            l_301[0][4][0] = (safe_lshift_func_int8_t_s_u(0xABL, 2));
            for (g_131 = 2; (g_131 >= 0); g_131 -= 1)
            { 
                int32_t *l_302 = (void*)0;
                int32_t *l_303 = (void*)0;
                int32_t *l_304 = &l_301[1][1][0];
                int32_t *l_305[5];
                uint16_t l_309 = 0x939CL;
                int i;
                for (i = 0; i < 5; i++)
                    l_305[i] = &l_301[0][3][0];
                --l_309;
            }
        }
    }
    --l_319;
    for (g_166 = (-6); (g_166 != (-30)); --g_166)
    { 
        int32_t *l_324 = &g_84;
        uint8_t l_344 = 0UL;
        (*g_139) = (*g_139);
        l_324 = &l_301[0][4][0];
        for (g_131 = 2; (g_131 != (-7)); --g_131)
        { 
            uint64_t l_331[7] = {0xEF64D790AC52766ALL,2UL,2UL,0xEF64D790AC52766ALL,2UL,2UL,0xEF64D790AC52766ALL};
            const int32_t *l_332 = &g_3;
            const int32_t **l_333 = &l_332;
            int16_t *l_353[7][2][4] = {{{&g_78.f0,&g_90,&g_78.f0,(void*)0},{&g_78.f0,&g_90,&g_78.f0,(void*)0}},{{&g_128,(void*)0,&g_90,&g_90},{&g_90,&g_90,&g_90,&g_78.f0}},{{&g_128,&g_78.f0,&g_90,&g_90},{&g_128,&g_90,(void*)0,&g_90}},{{(void*)0,&g_90,&g_128,&g_90},{&g_90,&g_78.f0,&g_78.f0,(void*)0}},{{&g_90,(void*)0,(void*)0,&g_90},{&g_90,&g_90,&g_78.f0,&g_90}},{{&g_90,&g_90,&g_128,&g_78.f0},{(void*)0,(void*)0,(void*)0,&g_78.f0}},{{&g_128,&g_90,&g_90,&g_90},{&g_78.f0,&g_90,&g_90,&g_90}}};
            int i, j, k;
        }
    }
    (*l_317) = l_355;
    (*g_139) = &l_301[0][4][0];
    return g_61;
}



static int8_t  func_37(int32_t * const  p_38, int16_t  p_39, int32_t * p_40, int16_t  p_41)
{ 
    int32_t *l_44 = &g_3;
    int32_t **l_43 = &l_44;
    int32_t l_93 = (-1L);
    int16_t **l_147 = (void*)0;
    const uint16_t *l_155 = (void*)0;
    int32_t l_165[7][1] = {{(-1L)},{0x5D4AB6F8L},{(-1L)},{0x5D4AB6F8L},{(-1L)},{0x5D4AB6F8L},{(-1L)}};
    int32_t l_168 = 0L;
    uint64_t *l_249[5][4][3] = {{{&g_200,&g_200,(void*)0},{&g_200,(void*)0,&g_200},{&g_200,(void*)0,(void*)0},{&g_200,(void*)0,&g_200}},{{&g_200,&g_200,(void*)0},{&g_200,(void*)0,&g_200},{&g_200,(void*)0,(void*)0},{&g_200,(void*)0,&g_200}},{{&g_200,&g_200,(void*)0},{&g_200,(void*)0,&g_200},{&g_200,(void*)0,(void*)0},{&g_200,(void*)0,&g_200}},{{&g_200,&g_200,(void*)0},{&g_200,(void*)0,&g_200},{&g_200,(void*)0,(void*)0},{&g_200,(void*)0,&g_200}},{{&g_200,&g_200,(void*)0},{&g_200,(void*)0,&g_200},{&g_200,(void*)0,(void*)0},{&g_200,(void*)0,&g_200}}};
    uint32_t l_284[5][5][5] = {{{0xCA61D593L,0x69EAFC1FL,0x7C8E9F6FL,1UL,0x4E161E20L},{0UL,0x75828B78L,0xD43F1477L,1UL,0x7C41E783L},{0UL,0UL,18446744073709551606UL,0UL,0UL},{0xD43F1477L,1UL,0x75828B78L,18446744073709551615UL,18446744073709551613UL},{0x6D8AFBEAL,0xCA61D593L,1UL,0UL,0UL}},{{1UL,0UL,18446744073709551612UL,1UL,18446744073709551613UL},{0x54320CC7L,0UL,0x7C8E9F6FL,0x7C8E9F6FL,0UL},{18446744073709551613UL,0xD43F1477L,0xF55B2A7CL,18446744073709551615UL,0x7C41E783L},{0x69EAFC1FL,0x6D8AFBEAL,0xA06ABC1FL,0xA3583BD0L,0x4E161E20L},{18446744073709551615UL,1UL,0x7C41E783L,0xA2AF761CL,0UL}},{{0x69EAFC1FL,0x54320CC7L,0xCA61D593L,0UL,0xCA61D593L},{18446744073709551613UL,18446744073709551613UL,0xD04D0B8DL,0UL,0x630B6AABL},{0x54320CC7L,0x69EAFC1FL,1UL,0x54320CC7L,0x6D8AFBEAL},{1UL,18446744073709551615UL,0xF55B2A7CL,1UL,18446744073709551615UL},{0x6D8AFBEAL,0x69EAFC1FL,18446744073709551615UL,0x4E161E20L,0x4E161E20L}},{{0xD43F1477L,18446744073709551613UL,0xD43F1477L,0xF55B2A7CL,18446744073709551615UL},{0UL,0x54320CC7L,1UL,0UL,18446744073709551615UL},{18446744073709551615UL,0xD43F1477L,0x630B6AABL,0xF55B2A7CL,5UL},{1UL,0UL,0x845D3B33L,18446744073709551615UL,0x54320CC7L},{0xD43F1477L,8UL,8UL,0xD43F1477L,0xB8971933L}},{{1UL,0x7C8E9F6FL,0x4E161E20L,1UL,0x7C8E9F6FL},{0xB8971933L,18446744073709551615UL,0xD04D0B8DL,0x38A2CE40L,0x75828B78L},{0xC62B8D94L,1UL,1UL,1UL,0x845D3B33L},{0xF55B2A7CL,0xD43F1477L,18446744073709551613UL,0xD43F1477L,0xF55B2A7CL},{1UL,1UL,1UL,18446744073709551615UL,0UL}}};
    int i, j, k;
    if ((((*l_43) = p_40) != (void*)0))
    { 
        uint32_t *l_55[5];
        int32_t l_57 = (-6L);
        uint8_t *l_60 = &g_61;
        uint16_t *l_62 = &g_63[0];
        uint16_t *l_74 = &g_75;
        int16_t *l_79 = (void*)0;
        int16_t *l_80 = (void*)0;
        int16_t *l_81 = &g_78.f0;
        int32_t *l_82 = (void*)0;
        int32_t *l_83[1];
        uint64_t l_87 = 0xE9572AB10E3A113DLL;
        uint64_t *l_91[7][1][2] = {{{&l_87,(void*)0}},{{&l_87,&l_87}},{{(void*)0,&l_87}},{{&l_87,(void*)0}},{{&l_87,&l_87}},{{(void*)0,&l_87}},{{&l_87,(void*)0}}};
        union U0 l_104[7][2][4] = {{{{0x7A21L},{0x2C27L},{0xBDFBL},{0x2C27L}},{{0xBDFBL},{0x2C27L},{0x7A21L},{-1L}}},{{{0x2C27L},{0xFFF6L},{-9L},{0xBDFBL}},{{1L},{-1L},{-1L},{1L}}},{{{1L},{-1L},{-9L},{1L}},{{0x2C27L},{1L},{0x7A21L},{1L}}},{{{0xBDFBL},{1L},{0xBDFBL},{1L}},{{0x7A21L},{1L},{0x2C27L},{1L}}},{{{-9L},{-1L},{1L},{1L}},{{-1L},{-1L},{1L},{0xBDFBL}}},{{{-9L},{0xFFF6L},{0x2C27L},{-1L}},{{0x7A21L},{0x2C27L},{0xBDFBL},{0x2C27L}}},{{{0xBDFBL},{0x2C27L},{0x7A21L},{-1L}},{{0x2C27L},{0xFFF6L},{-9L},{0xBDFBL}}}};
        int8_t *l_167 = &g_133;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_55[i] = &g_56;
        for (i = 0; i < 1; i++)
            l_83[i] = &g_84;
        g_84 ^= (safe_div_func_uint8_t_u_u(((*l_60) = (safe_rshift_func_uint8_t_u_u(func_49(&l_44), (!(safe_mod_func_int32_t_s_s((-3L), ((g_56++) , p_39))))))), ((((*l_62)++) < (safe_mul_func_int16_t_s_s((g_2[3][5] , (**l_43)), (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u(((++(*l_74)) | ((*l_81) = (((g_78 , g_2[0][3]) <= g_3) | l_57))), g_3)) & 0xADF5L), p_39)), 1L))))) & p_41)));
        l_93 = ((g_92 = ((safe_lshift_func_uint16_t_u_u(l_87, 10)) && (g_84 > (0xE5L <= (255UL || ((((safe_lshift_func_uint16_t_u_u((**l_43), (((g_90 = g_63[1]) | g_2[0][1]) == (-3L)))) ^ 251UL) >= 0xFFL) >= p_41)))))) & 0xD8EB8A80AA4B6D8DLL);
        for (g_90 = 0; (g_90 < (-12)); g_90 = safe_sub_func_int32_t_s_s(g_90, 5))
        { 
            uint32_t l_113 = 0x7904212EL;
            int32_t l_114 = (-5L);
            g_84 = (((safe_rshift_func_int16_t_s_s(0x8724L, 2)) <= (*l_44)) && 255UL);
            for (g_92 = 0; (g_92 != 9); g_92 = safe_add_func_int64_t_s_s(g_92, 3))
            { 
                union U0 *l_105 = &l_104[0][0][1];
                int8_t *l_106 = &g_107[4];
                int32_t l_112 = 8L;
                int16_t l_126 = 0xF520L;
                l_114 = (((safe_mul_func_int16_t_s_s((p_41 &= ((g_56 = (safe_mul_func_int16_t_s_s((6UL >= (((*l_105) = (g_78 = l_104[0][1][2])) , ((*l_106) = 0x98L))), ((safe_rshift_func_int8_t_s_u(((((0xFAL < (safe_rshift_func_uint8_t_u_s((0xBDF0L != 0xC7E6L), g_61))) ^ 0x3A5642BED38BC6A5LL) , p_39) ^ g_56), 6)) && 0UL)))) , l_112)), 0x303FL)) != g_3) < l_113);
                for (g_75 = 0; (g_75 <= 4); g_75 += 1)
                { 
                    int32_t l_125 = (-3L);
                    int32_t l_130[1][2][3] = {{{0xB7399A04L,0xB7399A04L,0xB7399A04L},{(-7L),(-7L),(-7L)}}};
                    int32_t ***l_141 = &l_43;
                    uint32_t *l_144 = &g_127[0][0][4];
                    int16_t ***l_148 = &l_147;
                    int i, j, k;
                    g_127[0][0][2] &= (safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(251UL, ((safe_mul_func_int16_t_s_s(((((((l_55[g_75] = &g_56) == &g_56) && (((safe_add_func_uint8_t_u_u(((g_84 |= (safe_mod_func_uint16_t_u_u((g_2[2][2] == (1UL ^ ((p_39 & l_112) && g_56))), 0x6061L))) && (-1L)), g_61)) < l_125) <= l_126)) >= l_112) || g_78.f0) , p_41), g_75)) >= g_90))), l_113));
                }
            }
        }
        l_165[5][0] = ((((*l_167) = (1L ^ ((safe_div_func_int32_t_s_s((l_93 |= (safe_rshift_func_uint16_t_u_s(((g_153 = &g_63[0]) != l_155), ((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((g_75 ^= 65535UL), 15)), (safe_rshift_func_int8_t_s_u(((g_166 = (p_39 , ((safe_div_func_uint16_t_u_u((((g_63[0] , ((((safe_unary_minus_func_int8_t_s((l_165[5][0] <= 1UL))) > 0x1AL) ^ p_41) || g_129[0][6])) & g_92) && (**l_43)), (*l_44))) < p_39))) | g_132), g_133)))) , 0xCCA5L)))), (*p_38))) , (*g_153)))) || l_168) || g_84);
    }
    else
    { 
        uint32_t l_181 = 0UL;
        int16_t l_195[5] = {1L,1L,1L,1L,1L};
        int8_t l_198 = 0L;
        int32_t l_220 = 0L;
        int32_t l_222 = 0x00C22193L;
        int32_t l_223 = (-1L);
        int32_t l_225 = 0x68F5B907L;
        int32_t l_229 = (-5L);
        int32_t l_230 = 1L;
        int32_t l_231[6][4][3] = {{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{(-1L),1L,0x71FBC6ABL}},{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{(-1L),1L,0x71FBC6ABL}},{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{(-1L),1L,0x71FBC6ABL}},{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{(-1L),1L,0x71FBC6ABL}},{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{(-1L),1L,0x71FBC6ABL}},{{0x3EDC0E59L,0x98805535L,0x98805535L},{0x9B914904L,1L,(-5L)},{0x3EDC0E59L,0x0044ACA4L,0x98805535L},{0x71FBC6ABL,0xCFFB03A1L,0xC9AB25B9L}}};
        int32_t **l_290 = &g_140[0];
        int i, j, k;
        for (g_61 = 0; (g_61 != 0); g_61 = safe_add_func_int64_t_s_s(g_61, 8))
        { 
            uint8_t l_188 = 0x35L;
            uint64_t *l_199 = &g_200;
            int32_t l_204 = 0x0AC92BCFL;
            int32_t l_219 = 1L;
            int32_t l_221 = 1L;
            int32_t l_224 = 9L;
            int32_t l_226 = (-5L);
            int32_t l_227 = 0x0F3A04F6L;
            int32_t l_228 = 0L;
            int32_t l_232 = 0x10682228L;
            int32_t l_233 = 0x3AEC1CF4L;
            int32_t l_234[3][5] = {{0xEDE5B750L,0xCDF40848L,0xEDE5B750L,0xF3D060EDL,0xB6956E6AL},{(-1L),0x9248A85CL,0xB6956E6AL,0x9248A85CL,(-1L)},{0xEDE5B750L,0x9248A85CL,0xCDF40848L,(-1L),0xCDF40848L}};
            uint16_t *l_247 = &g_75;
            int64_t l_250 = 0xB462A51040B8976ALL;
            uint8_t l_267 = 0xAFL;
            int i, j;
            for (l_168 = 0; (l_168 == 1); ++l_168)
            { 
                for (g_92 = 0; (g_92 <= 59); g_92 = safe_add_func_uint16_t_u_u(g_92, 8))
                { 
                    if ((**l_43))
                        break;
                    (*g_139) = p_40;
                    return p_41;
                }
            }
            for (g_92 = 26; (g_92 <= 59); g_92 = safe_add_func_uint32_t_u_u(g_92, 9))
            { 
                uint16_t l_189 = 65532UL;
                uint64_t **l_201 = &l_199;
                int32_t *l_203 = &l_165[2][0];
                int32_t *l_205 = &l_93;
                int32_t *l_206 = &l_165[5][0];
                int32_t *l_207 = (void*)0;
                int32_t *l_208 = &l_204;
                int32_t *l_209 = &l_165[5][0];
                int32_t l_210[7] = {1L,1L,1L,1L,1L,1L,1L};
                int32_t *l_211 = &l_210[5];
                int32_t *l_212 = &l_165[5][0];
                int32_t *l_213 = (void*)0;
                int32_t *l_214 = &l_93;
                int32_t *l_215 = &l_93;
                int32_t *l_216 = &l_210[5];
                int32_t *l_217 = (void*)0;
                int32_t *l_218[7] = {&l_165[5][0],&l_165[5][0],&l_165[5][0],&l_165[5][0],&l_165[5][0],&l_165[5][0],&l_165[5][0]};
                uint32_t l_235 = 0UL;
                const int16_t l_265 = 7L;
                int i;
                for (g_131 = 3; (g_131 >= 0); g_131 -= 1)
                { 
                    uint64_t l_187 = 0xE8884C5083F6D29BLL;
                    int32_t *l_190 = &g_84;
                    l_188 = (safe_sub_func_uint16_t_u_u(0xA99DL, (safe_add_func_int64_t_s_s((l_181 && (!(safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((**l_43), ((l_187 > (g_129[2][1] == ((((*g_153) && ((9UL > (**l_43)) , g_2[0][1])) , 0x54B4L) ^ (-1L)))) < 0x564559AEL))), 250UL)))), 1L))));
                    (*l_190) ^= l_189;
                    if ((*l_190))
                        continue;
                    (*l_190) = (safe_unary_minus_func_int16_t_s((!(safe_sub_func_int32_t_s_s((p_39 ^ (l_195[1] & (safe_div_func_uint32_t_u_u(g_107[3], (*l_190))))), (((0x04A518F3L != (6L || p_39)) <= l_198) , (*p_38)))))));
                }
                (*l_203) |= (l_181 ^ ((((*l_201) = l_199) != (void*)0) , (+g_75)));
                l_235--;
                for (l_230 = (-13); (l_230 < 11); l_230 = safe_add_func_uint32_t_u_u(l_230, 9))
                { 
                    uint16_t **l_248 = &l_247;
                    uint16_t ***l_264 = &l_248;
                    int32_t l_266 = 1L;
                    l_250 = (+((safe_sub_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(((((*l_201) = (*l_201)) == (((p_41 == ((g_63[5] > (((-1L) == 1L) && (((*l_248) = l_247) == (void*)0))) , p_39)) && (*l_44)) , l_249[0][1][2])) > 1L), p_41)) == 0xE64F0907L), 0L)) != 1L));
                    (*l_43) = (*g_139);
                    (*l_206) ^= (g_3 >= ((((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s((-1L), (~((safe_sub_func_int16_t_s_s(p_39, (safe_mod_func_int64_t_s_s(p_39, (safe_sub_func_uint64_t_u_u((safe_add_func_int8_t_s_s(((&l_155 == ((*l_264) = &l_247)) , ((0L <= g_128) && l_220)), g_131)), l_220)))))) > l_265)))), (*l_216))) | l_224) > 0x2AL) != l_266));
                }
                if ((**l_43))
                { 
                    if ((**g_139))
                        break;
                    (*l_209) ^= (l_267 | ((*l_247) = 0x5332L));
                    return g_63[0];
                }
                else
                { 
                    int32_t l_272[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_272[i] = 0x957BBCE2L;
                    l_204 = ((safe_add_func_int16_t_s_s((((p_39 != l_220) >= 0x38A2B4C7A8684C55LL) , (safe_mul_func_uint8_t_u_u((&g_128 != (l_272[2] , &g_128)), ((safe_add_func_int32_t_s_s(((p_39 , 1L) | l_272[1]), g_129[2][5])) != g_166)))), p_41)) > p_39);
                }
            }
            l_222 |= (&g_200 == (void*)0);
            (*l_43) = p_40;
        }
        for (l_93 = 0; (l_93 != 12); l_93 = safe_add_func_int16_t_s_s(l_93, 3))
        { 
            int32_t *l_277 = &l_222;
            int32_t *l_278 = (void*)0;
            int32_t *l_279 = &l_168;
            int32_t *l_280 = &l_165[5][0];
            int32_t *l_281 = &l_223;
            int32_t *l_282[6];
            int64_t l_283[2];
            int i;
            for (i = 0; i < 6; i++)
                l_282[i] = &l_231[1][2][2];
            for (i = 0; i < 2; i++)
                l_283[i] = 0x39C4FBF5521942E4LL;
            --l_284[0][0][1];
            for (l_229 = 0; (l_229 == 16); l_229++)
            { 
                for (g_134 = 0; (g_134 <= 2); g_134 += 1)
                { 
                    int32_t **l_289 = &l_282[5];
                    int i, j;
                    (*l_280) |= g_129[g_134][(g_134 + 2)];
                    (*l_289) = p_38;
                }
                return g_134;
            }
            if ((**g_139))
                break;
        }
        (*l_290) = p_38;
    }
    return p_39;
}



static uint8_t  func_49(int32_t ** const  p_50)
{ 
    int16_t l_51 = 0xE5DEL;
    return l_51;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_107[i], "g_107[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_127[i][j][k], "g_127[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_129[i][j], "g_129[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_622, "g_622", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_646[i][j][k], "g_646[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_662, "g_662", print_hash_value);
    transparent_crc(g_681, "g_681", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_865[i][j][k], "g_865[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_988, "g_988", print_hash_value);
    transparent_crc(g_997, "g_997", print_hash_value);
    transparent_crc(g_1000, "g_1000", print_hash_value);
    transparent_crc(g_1035, "g_1035", print_hash_value);
    transparent_crc(g_1088, "g_1088", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1168[i], "g_1168[i]", print_hash_value);

    }
    transparent_crc(g_1209, "g_1209", print_hash_value);
    transparent_crc(g_1541, "g_1541", print_hash_value);
    transparent_crc(g_1574, "g_1574", print_hash_value);
    transparent_crc(g_1582.f0, "g_1582.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1673[i][j][k], "g_1673[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1684, "g_1684", print_hash_value);
    transparent_crc(g_1768, "g_1768", print_hash_value);
    transparent_crc(g_1819, "g_1819", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1820[i][j], "g_1820[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1879, "g_1879", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
