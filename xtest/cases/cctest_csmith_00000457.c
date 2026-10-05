// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_00000457.c --- cctest case csmith_00000457 (csmith seed 1111)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f2af997 */
/* @exp_ticks 0x1b1b */
/* @sim_err 2.49 */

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

// Options:   -s 1111 -o /tmp/csmith_gen_l7vddlf7/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int32_t  f0;
};


static volatile int32_t g_3 = 0x37BB0086L;
static volatile int32_t g_4[4] = {1L,1L,1L,1L};
static int32_t g_5 = 3L;
static uint32_t g_47[6][6][3] = {{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}},{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}},{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}},{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}},{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}},{{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL},{0xBF085FFFL,0xBF085FFFL,0xBF085FFFL}}};
static int64_t g_57 = 8L;
static int64_t *g_56[3][2] = {{&g_57,&g_57},{&g_57,&g_57},{&g_57,&g_57}};
static uint32_t g_59[2][4][1] = {{{4294967289UL},{0x376568C0L},{4294967289UL},{0x376568C0L}},{{4294967289UL},{0x376568C0L},{4294967289UL},{0x376568C0L}}};
static uint32_t g_68[7][4] = {{5UL,0xDF100F83L,5UL,0xDAA9320AL},{0x47DFB07DL,0xDF100F83L,18446744073709551615UL,0x6F861669L},{0xDF100F83L,0UL,0UL,0xDF100F83L},{5UL,0x6F861669L,0UL,0xDAA9320AL},{0xDF100F83L,0x47DFB07DL,18446744073709551615UL,0x47DFB07DL},{0x47DFB07DL,0UL,5UL,0x47DFB07DL},{5UL,0x47DFB07DL,0xDAA9320AL,0xDAA9320AL}};
static uint32_t *g_67 = &g_68[4][2];
static int16_t g_89 = 0x80D8L;
static int32_t g_92[5][1] = {{(-3L)},{(-3L)},{(-3L)},{(-3L)},{(-3L)}};
static uint16_t g_132 = 2UL;
static uint8_t g_137 = 255UL;
static int32_t *g_144[2] = {&g_92[2][0],&g_92[2][0]};
static int32_t *g_145 = &g_92[0][0];
static volatile uint32_t g_204[7][1] = {{0xD5E33ED1L},{4294967295UL},{0xD5E33ED1L},{0xD5E33ED1L},{4294967295UL},{0xD5E33ED1L},{0xD5E33ED1L}};
static volatile uint32_t * volatile g_203 = &g_204[1][0];
static volatile uint32_t * volatile *g_202 = &g_203;
static int8_t g_234 = (-1L);
static union U0 g_249 = {6L};
static int32_t * const g_284[3][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
static int32_t * const *g_283[2] = {&g_284[0][2],&g_284[0][2]};
static int32_t * volatile *g_298 = &g_145;
static int32_t * volatile **g_297 = &g_298;
static uint16_t g_313 = 0x7EFAL;
static uint32_t g_348 = 8UL;
static int16_t *g_391 = &g_89;
static int8_t g_409 = 0x87L;
static int16_t g_430 = (-4L);
static int16_t g_432[2] = {(-7L),(-7L)};
static uint32_t * const *g_438 = (void*)0;
static uint32_t * const **g_437 = &g_438;
static uint32_t * const ***g_436 = &g_437;
static uint8_t g_456 = 255UL;
static uint64_t g_457 = 0x1EFFEE533DFA4BC5LL;
static uint32_t *g_469 = (void*)0;
static uint32_t **g_478 = &g_469;
static uint32_t ***g_499 = &g_478;
static union U0 g_516 = {0L};
static int32_t g_524 = (-10L);
static const union U0 g_568 = {0x4E7873D1L};
static const union U0 *g_567 = &g_568;
static uint32_t g_612 = 4294967295UL;
static uint32_t ****g_669[3][6][4] = {{{&g_499,&g_499,&g_499,&g_499},{&g_499,(void*)0,&g_499,&g_499},{&g_499,&g_499,&g_499,&g_499},{&g_499,&g_499,&g_499,&g_499},{&g_499,(void*)0,&g_499,&g_499},{&g_499,&g_499,&g_499,&g_499}},{{(void*)0,&g_499,(void*)0,&g_499},{&g_499,&g_499,&g_499,(void*)0},{&g_499,&g_499,&g_499,(void*)0},{(void*)0,(void*)0,&g_499,&g_499},{&g_499,&g_499,&g_499,(void*)0},{&g_499,&g_499,&g_499,&g_499}},{{&g_499,&g_499,&g_499,&g_499},{(void*)0,&g_499,&g_499,&g_499},{&g_499,&g_499,(void*)0,&g_499},{&g_499,&g_499,&g_499,&g_499},{&g_499,&g_499,&g_499,&g_499},{&g_499,&g_499,&g_499,&g_499}}};
static uint32_t *****g_668 = &g_669[2][4][3];
static uint32_t *****g_673 = &g_669[2][4][3];
static int32_t g_704 = 7L;
static uint8_t ***g_854 = (void*)0;
static int8_t * volatile *g_899 = (void*)0;
static int32_t g_976 = 0x571E145EL;
static uint64_t g_1043 = 0UL;
static uint32_t g_1048 = 1UL;
static uint32_t g_1186 = 0xC8E81CABL;
static volatile uint8_t * volatile * volatile ** volatile g_1218 = (void*)0;
static volatile uint8_t * volatile * volatile ** volatile *g_1217 = &g_1218;
static int8_t g_1290 = 0x67L;
static uint64_t g_1330 = 0x1CD6D045E0DAE34CLL;
static const uint32_t g_1483 = 4294967286UL;
static uint32_t **g_1547[5] = {&g_67,&g_67,&g_67,&g_67,&g_67};
static uint32_t ***g_1546 = &g_1547[1];
static uint32_t ***g_1549 = &g_1547[1];
static uint8_t *g_1557 = &g_137;
static uint8_t **g_1556 = &g_1557;
static int32_t **g_1672 = &g_145;
static int32_t ***g_1671 = &g_1672;
static int32_t ****g_1670 = &g_1671;
static int32_t *****g_1669 = &g_1670;
static int64_t g_1816 = 0xFE08004A80A692F8LL;
static int64_t * const g_1815 = &g_1816;
static int64_t * const * const g_1814 = &g_1815;
static int64_t * const * const *g_1813 = &g_1814;
static int64_t * const * const **g_1812 = &g_1813;
static uint64_t g_1905 = 4UL;
static int64_t **g_1976 = &g_56[1][0];
static int64_t ***g_1975 = &g_1976;
static uint32_t ** const *g_2019 = (void*)0;
static int64_t g_2155 = (-4L);
static int8_t g_2167 = (-9L);
static volatile uint8_t g_2182 = 0xB9L;
static const int32_t ** volatile g_2197 = (void*)0;
static volatile int32_t g_2205 = (-7L);
static volatile int32_t g_2207 = (-5L);
static volatile int64_t g_2208 = 0L;
static const int32_t *g_2215 = &g_249.f0;
static const int32_t ** volatile g_2214 = &g_2215;
static int16_t **g_2289 = &g_391;
static int16_t ***g_2288 = &g_2289;
static volatile int8_t g_2310 = (-1L);
static int32_t g_2317 = 1L;
static int16_t g_2335 = 7L;
static volatile union U0 ** volatile * volatile * volatile g_2376 = (void*)0;
static int32_t g_2398 = 1L;
static int32_t *g_2400 = &g_704;
static int32_t **g_2399 = &g_2400;
static int64_t ****g_2435 = &g_1975;
static int64_t *****g_2434 = &g_2435;
static int64_t *****g_2436 = &g_2435;
static volatile int16_t g_2468 = 0xB58EL;
static uint64_t *g_2486 = (void*)0;
static uint64_t **g_2485 = &g_2486;



static uint8_t  func_1(void);
static union U0  func_6(int16_t  p_7, uint32_t  p_8, int16_t  p_9);
static uint8_t  func_12(uint16_t  p_13, union U0  p_14, uint8_t  p_15, int16_t  p_16, uint16_t  p_17);
static int8_t  func_22(int16_t  p_23, uint32_t  p_24, int8_t  p_25, const int8_t  p_26, uint64_t  p_27);
static int64_t  func_38(uint64_t  p_39, uint8_t  p_40, const int8_t  p_41);
static const uint16_t  func_42(uint32_t  p_43, int8_t  p_44, int64_t  p_45);
static uint32_t * func_50(int64_t  p_51, int16_t  p_52);
static int32_t  func_62(uint32_t * p_63, uint32_t * p_64, uint64_t  p_65, int32_t  p_66);




static uint8_t  func_1(void)
{ 
    int64_t l_2[6][1][3] = {{{0xC8094A18885C6F1BLL,0x2CB3A3FC4B03E386LL,0x5CBCEF054A20A298LL}},{{0xC8094A18885C6F1BLL,0x3034D00693E9323DLL,0xC8094A18885C6F1BLL}},{{0xC8094A18885C6F1BLL,(-3L),0xFD94FE5F36F6DD8DLL}},{{0xC8094A18885C6F1BLL,0x2CB3A3FC4B03E386LL,0x5CBCEF054A20A298LL}},{{0xC8094A18885C6F1BLL,0x3034D00693E9323DLL,0xC8094A18885C6F1BLL}},{{0xC8094A18885C6F1BLL,(-3L),0xFD94FE5F36F6DD8DLL}}};
    int32_t l_55 = 0L;
    uint32_t *l_415[4];
    int64_t l_912[4][2] = {{0xD8C8C432787C39CBLL,0x4B7AB808E5FF3B4BLL},{0x4B7AB808E5FF3B4BLL,0xD8C8C432787C39CBLL},{0x4B7AB808E5FF3B4BLL,0x4B7AB808E5FF3B4BLL},{0xD8C8C432787C39CBLL,0x4B7AB808E5FF3B4BLL}};
    int32_t l_1565 = 8L;
    uint8_t l_2364 = 7UL;
    int32_t l_2371 = 0L;
    int32_t ***l_2392 = (void*)0;
    uint16_t l_2406 = 0UL;
    int64_t *****l_2437 = &g_2435;
    int32_t l_2465 = 0xC9BE5D54L;
    uint16_t l_2470 = 1UL;
    int32_t l_2489 = (-4L);
    int64_t l_2508 = 0L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_415[i] = &g_68[4][2];
    for (g_5 = 0; (g_5 >= 0); g_5 -= 1)
    { 
        uint16_t l_30[4][7] = {{5UL,5UL,0x865EL,0xDAACL,0x865EL,5UL,5UL},{0x2A90L,0xA6CAL,0x5193L,0xA6CAL,0x2A90L,0x2A90L,0xA6CAL},{0UL,0xAF9EL,0UL,0x865EL,0x865EL,0UL,0xAF9EL},{0xA6CAL,4UL,0x5193L,0x5193L,4UL,0xA6CAL,4UL}};
        uint32_t *l_46 = &g_47[4][0][1];
        int64_t *l_53 = (void*)0;
        int64_t *l_54 = (void*)0;
        uint32_t *l_414 = &g_68[6][1];
        uint32_t **l_413 = &l_414;
        int8_t *l_1563 = (void*)0;
        int8_t *l_1564 = &g_234;
        uint16_t *l_1566 = &g_132;
        int32_t *l_2316 = &g_2317;
        uint32_t *****l_2328 = &g_669[1][5][1];
        uint32_t *****l_2329 = (void*)0;
        uint64_t l_2339 = 0xAE3D4752E4A6B2C4LL;
        int32_t l_2356 = 4L;
        const uint32_t l_2380 = 0xE56265DCL;
        int32_t * const **l_2393 = &g_283[0];
        int32_t **l_2401 = (void*)0;
        int32_t ***l_2402 = (void*)0;
        int32_t *l_2403 = (void*)0;
        int32_t *l_2404 = &g_92[2][0];
        int32_t *l_2405[4][2][3] = {{{&g_524,&l_2371,&l_2371},{&l_2371,&g_92[2][0],&g_92[2][0]}},{{&g_524,&g_92[2][0],&g_524},{&g_92[1][0],&l_2371,&g_92[2][0]}},{{&g_92[1][0],&g_92[1][0],&l_2371},{&g_524,&l_2371,&l_2371}},{{&l_2371,&g_92[2][0],&g_92[2][0]},{&g_524,&g_92[2][0],&g_524}}};
        int8_t l_2451[1][2];
        int32_t l_2462 = 1L;
        uint8_t l_2479 = 0x94L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_2451[i][j] = 0xFEL;
        }
    }
    return l_2364;
}



static union U0  func_6(int16_t  p_7, uint32_t  p_8, int16_t  p_9)
{ 
    int32_t l_1603 = 0x770F21E5L;
    int32_t l_1615 = 1L;
    uint32_t * const *l_1627 = &g_67;
    uint32_t * const **l_1626[5][6] = {{&l_1627,(void*)0,(void*)0,&l_1627,&l_1627,(void*)0},{&l_1627,&l_1627,(void*)0,(void*)0,&l_1627,&l_1627},{&l_1627,(void*)0,(void*)0,&l_1627,&l_1627,(void*)0},{&l_1627,&l_1627,(void*)0,(void*)0,&l_1627,&l_1627},{&l_1627,(void*)0,(void*)0,&l_1627,&l_1627,(void*)0}};
    uint32_t * const ***l_1625 = &l_1626[3][5];
    int8_t * const l_1641[2] = {&g_409,&g_409};
    int8_t * const *l_1640 = &l_1641[0];
    int8_t * const **l_1639 = &l_1640;
    int8_t l_1662 = 1L;
    int32_t l_1678[3];
    int32_t l_1681 = (-1L);
    int32_t *****l_1719 = &g_1670;
    union U0 l_1736 = {0xC115D09AL};
    int32_t l_1756 = (-2L);
    int32_t l_1757[1];
    uint32_t l_1758 = 6UL;
    uint8_t l_1773 = 1UL;
    int16_t l_1776 = 0x82E1L;
    const uint8_t *l_1780 = &l_1773;
    int64_t *l_1789 = (void*)0;
    int64_t * const *** const l_1809 = (void*)0;
    int64_t * const * const *l_1811 = (void*)0;
    int64_t * const * const **l_1810 = &l_1811;
    int8_t l_1823 = (-9L);
    int32_t *l_1848 = &l_1678[2];
    uint64_t l_1891[2];
    uint8_t l_1949 = 0x25L;
    union U0 *l_1973 = &g_516;
    union U0 **l_1972 = &l_1973;
    union U0 *** const l_1971 = &l_1972;
    int64_t ***l_1978 = &g_1976;
    uint8_t l_2021 = 255UL;
    int32_t l_2036 = 0x3B0DCB95L;
    int32_t **l_2056[6];
    uint16_t l_2087[1][3][3] = {{{65535UL,65535UL,65535UL},{6UL,6UL,6UL},{65535UL,65535UL,65535UL}}};
    uint32_t * const * const *l_2130[3][7][2] = {{{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438}},{{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438}},{{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438},{&g_438,&g_438}}};
    int8_t l_2131 = 0x06L;
    int16_t l_2132 = (-4L);
    int64_t l_2206 = (-7L);
    uint8_t ****l_2302[6];
    uint32_t l_2315 = 0x4A6BFEE0L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1678[i] = 4L;
    for (i = 0; i < 1; i++)
        l_1757[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_1891[i] = 9UL;
    for (i = 0; i < 6; i++)
        l_2056[i] = &l_1848;
    for (i = 0; i < 6; i++)
        l_2302[i] = &g_854;
    for (p_7 = 7; (p_7 < (-30)); p_7--)
    { 
        uint32_t **** const l_1628 = &g_1549;
        int32_t l_1630 = 0L;
        int32_t l_1679 = (-1L);
        int32_t l_1680[7][4] = {{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}};
        uint64_t *l_1770 = &g_1330;
        int64_t *l_1774 = &g_57;
        int16_t *l_1775 = &g_432[1];
        uint32_t l_1779 = 18446744073709551615UL;
        int64_t **l_1787 = (void*)0;
        int64_t **l_1788 = &l_1774;
        uint16_t *l_1790 = &g_313;
        int32_t *l_1791[6][3] = {{(void*)0,(void*)0,(void*)0},{&l_1757[0],&l_1757[0],&l_1757[0]},{(void*)0,(void*)0,(void*)0},{&l_1757[0],&l_1757[0],&l_1757[0]},{(void*)0,(void*)0,(void*)0},{&l_1757[0],&l_1757[0],&l_1757[0]}};
        union U0 l_1792[6][7][2] = {{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}},{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}},{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}},{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}},{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}},{{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}},{{0x8F9B797FL},{0x8F9B797FL}}}};
        uint8_t ****l_1801 = &g_854;
        uint8_t *****l_1800 = &l_1801;
        int32_t l_1830 = 0xD9A15A32L;
        union U0 *l_1867[4][6] = {{&g_249,&l_1792[1][5][1],&l_1792[3][2][1],&l_1792[1][5][1],&l_1792[1][5][1],&l_1792[3][2][1]},{&g_249,&g_249,&l_1792[4][3][1],&l_1792[1][5][1],&l_1792[1][5][1],&l_1792[3][4][0]},{&g_249,&l_1792[4][3][1],&l_1736,&l_1792[3][4][0],&l_1736,&l_1792[4][3][1]},{&l_1792[1][5][1],&g_249,&l_1736,&l_1736,&g_249,&l_1792[3][4][0]}};
        union U0 **l_1866[3][7][5] = {{{&l_1867[0][5],(void*)0,&l_1867[0][5],&l_1867[3][1],&l_1867[3][1]},{&l_1867[2][4],(void*)0,&l_1867[2][4],(void*)0,(void*)0},{&l_1867[0][5],(void*)0,&l_1867[0][5],&l_1867[3][1],&l_1867[3][1]},{&l_1867[2][4],(void*)0,&l_1867[2][4],(void*)0,(void*)0},{&l_1867[0][5],(void*)0,&l_1867[0][5],&l_1867[3][1],&l_1867[3][1]},{&l_1867[2][4],(void*)0,&l_1867[2][4],(void*)0,(void*)0},{&l_1867[0][5],(void*)0,&l_1867[0][5],&l_1867[3][1],&l_1867[3][1]}},{{&l_1867[2][4],(void*)0,&l_1867[2][4],(void*)0,(void*)0},{&l_1867[0][5],(void*)0,&l_1867[0][5],&l_1867[3][1],&l_1867[3][1]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]},{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]},{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]}},{{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]},{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]},{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]},{&l_1867[3][1],&l_1867[1][0],&l_1867[3][1],&l_1867[2][4],&l_1867[2][4]},{(void*)0,&l_1867[3][1],(void*)0,&l_1867[3][1],&l_1867[0][5]}}};
        union U0 ***l_1865 = &l_1866[2][6][1];
        int i, j, k;
        for (g_524 = 0; (g_524 < (-6)); g_524--)
        { 
            uint64_t l_1596[6] = {0xCCB0EDFD71BEA3F8LL,0xCCB0EDFD71BEA3F8LL,0xCCB0EDFD71BEA3F8LL,0xCCB0EDFD71BEA3F8LL,0xCCB0EDFD71BEA3F8LL,0xCCB0EDFD71BEA3F8LL};
            uint32_t *l_1604 = &g_1048;
            uint16_t *l_1614[1];
            int32_t l_1629[7][7] = {{(-6L),0x8C288EF0L,4L,0x1F117C42L,(-10L),(-6L),(-6L)},{0x8C288EF0L,(-10L),4L,(-10L),0x8C288EF0L,9L,(-10L)},{0x9A8B27E0L,0xE998D529L,0xFA2470F2L,(-10L),4L,0xFA2470F2L,0x76DF4B58L},{4L,0x76DF4B58L,0x1F117C42L,0x1F117C42L,0x76DF4B58L,4L,0xE998D529L},{0x9A8B27E0L,(-10L),1L,0x9A8B27E0L,0x76DF4B58L,0L,(-10L)},{0x8C288EF0L,(-6L),4L,0L,4L,(-6L),0x8C288EF0L},{(-6L),(-10L),0x1F117C42L,4L,0x8C288EF0L,(-6L),4L}};
            int32_t **l_1646 = (void*)0;
            int32_t ***l_1645 = &l_1646;
            uint8_t l_1684[4];
            int32_t ** const * const **l_1720 = (void*)0;
            uint8_t l_1731 = 0x4EL;
            int32_t *l_1737 = &l_1680[0][2];
            int32_t *l_1738 = &l_1680[3][1];
            int32_t *l_1739 = &l_1680[3][3];
            int32_t *l_1740[7][6][2] = {{{(void*)0,&l_1678[2]},{(void*)0,&g_976},{&l_1615,&l_1678[1]},{(void*)0,&g_524},{(void*)0,&g_524},{(void*)0,&l_1678[1]}},{{&l_1615,&g_976},{(void*)0,&l_1678[2]},{(void*)0,&g_976},{&l_1615,&l_1678[1]},{(void*)0,&g_524},{(void*)0,&g_524}},{{(void*)0,&l_1678[1]},{&l_1615,&g_976},{(void*)0,&l_1678[2]},{(void*)0,&g_976},{&l_1615,&l_1678[1]},{(void*)0,&g_524}},{{(void*)0,&g_524},{(void*)0,&l_1678[1]},{&l_1615,&g_976},{(void*)0,&l_1678[2]},{(void*)0,&g_976},{&l_1615,&l_1678[1]}},{{(void*)0,&g_524},{(void*)0,&g_524},{(void*)0,&l_1678[1]},{&l_1615,&g_976},{(void*)0,&l_1678[2]},{(void*)0,&g_976}},{{&l_1615,&l_1678[1]},{(void*)0,&g_524},{(void*)0,&g_524},{(void*)0,&l_1678[1]},{&l_1615,&g_976},{(void*)0,&l_1678[2]}},{{(void*)0,&g_976},{&l_1615,&l_1678[1]},{(void*)0,&g_976},{&l_1629[3][2],&g_976},{(void*)0,&l_1629[2][4]},{&g_92[2][0],&l_1678[2]}}};
            uint32_t l_1741[4] = {8UL,8UL,8UL,8UL};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1614[i] = &g_132;
            for (i = 0; i < 4; i++)
                l_1684[i] = 252UL;
            if ((safe_rshift_func_int16_t_s_s(((((l_1596[4] = p_9) <= (safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(0x22L, (((*l_1604)--) , (safe_sub_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_u(((safe_add_func_int16_t_s_s((!p_7), (l_1615 |= p_9))) | (safe_mod_func_uint16_t_u_u((0L <= (safe_add_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((+(l_1625 != l_1628)), l_1629[1][3])), g_409)) , p_8) | l_1630), g_68[4][2]))), 65531UL))), 9)) , p_8) < l_1630) >= (-10L)), l_1629[1][3]))))) ^ l_1603), l_1603)), p_8))) != 4294967294UL) | p_9), 2)))
            { 
                int64_t l_1633[6][4][1] = {{{0xD4C7577B9CF63E65LL},{0xB1583B5016C2E425LL},{0xD4C7577B9CF63E65LL},{0x2458B4AE761A1E6ALL}},{{0x7B4EA06F57E53A28LL},{0x2458B4AE761A1E6ALL},{0xD4C7577B9CF63E65LL},{0xB1583B5016C2E425LL}},{{0xD4C7577B9CF63E65LL},{0x2458B4AE761A1E6ALL},{0x7B4EA06F57E53A28LL},{0x2458B4AE761A1E6ALL}},{{0xD4C7577B9CF63E65LL},{0xB1583B5016C2E425LL},{0xD4C7577B9CF63E65LL},{0x2458B4AE761A1E6ALL}},{{0x7B4EA06F57E53A28LL},{0x2458B4AE761A1E6ALL},{0xD4C7577B9CF63E65LL},{0xB1583B5016C2E425LL}},{{0xD4C7577B9CF63E65LL},{0x2458B4AE761A1E6ALL},{0x7B4EA06F57E53A28LL},{0x2458B4AE761A1E6ALL}}};
                int32_t *l_1638 = &l_1630;
                int i, j, k;
                if (p_7)
                    break;
                if (p_7)
                    continue;
                l_1633[2][3][0] ^= (safe_mul_func_uint8_t_u_u(p_7, p_7));
                for (g_1186 = 0; (g_1186 != 0); g_1186 = safe_add_func_int16_t_s_s(g_1186, 7))
                { 
                    int32_t *l_1636 = &g_92[2][0];
                    int32_t **l_1637 = &g_145;
                    int8_t * const ***l_1642 = &l_1639;
                    int8_t * const **l_1644 = &l_1640;
                    int8_t * const ***l_1643 = &l_1644;
                    l_1638 = ((*l_1637) = l_1636);
                    (*l_1643) = ((*l_1642) = l_1639);
                    (*l_1636) |= p_7;
                    if (p_8)
                        continue;
                    if (p_7)
                        continue;
                }
            }
            else
            { 
                uint16_t l_1659 = 0x7305L;
                int64_t *l_1660[2][1];
                int32_t l_1661 = 0x4FED1620L;
                int8_t l_1663 = 0x3DL;
                int32_t l_1664 = 0xB9A49034L;
                int32_t l_1665 = 0x35C742C7L;
                int32_t l_1682 = 0x712046BDL;
                int32_t l_1683 = 0xD63A56B8L;
                int16_t *l_1705 = &g_432[1];
                uint8_t *l_1721 = &l_1684[2];
                uint8_t *l_1722[1];
                uint32_t l_1727[6];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1660[i][j] = &g_57;
                }
                for (i = 0; i < 1; i++)
                    l_1722[i] = &g_137;
                for (i = 0; i < 6; i++)
                    l_1727[i] = 0x163BE70AL;
                l_1665 = (l_1664 |= (((((p_7 < (&g_283[0] == l_1645)) , ((((safe_lshift_func_int8_t_s_s(g_704, 6)) < (safe_mod_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_s(255UL, 3)) , ((safe_lshift_func_uint8_t_u_u(((((l_1661 |= (l_1659 = (safe_mul_func_int8_t_s_s(0xCBL, (safe_sub_func_uint32_t_u_u(((1L | 0x40L) , 0xA77A2703L), 4294967295UL)))))) | p_8) & g_68[0][1]) == (*g_391)), 6)) & l_1662)) && l_1663) , l_1661) < g_704), p_9))) , 1L) <= p_9)) || 0UL) , 0x0B6B72EAL) , l_1659));
                for (g_1048 = (-5); (g_1048 != 30); g_1048 = safe_add_func_uint64_t_u_u(g_1048, 5))
                { 
                    int32_t *****l_1668 = (void*)0;
                    int32_t *l_1673 = (void*)0;
                    int32_t *l_1674 = &l_1615;
                    int32_t *l_1675 = &l_1661;
                    int32_t *l_1676 = &l_1664;
                    int32_t *l_1677[4] = {&g_92[2][0],&g_92[2][0],&g_92[2][0],&g_92[2][0]};
                    int i;
                    g_1669 = l_1668;
                    if (p_8)
                        continue;
                    --l_1684[2];
                }
                if (((((((safe_sub_func_uint8_t_u_u(((+(!(safe_lshift_func_uint8_t_u_s(((*g_1557)--), 2)))) < ((*g_391) == (safe_mul_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(((((*l_1705) &= 1L) && ((safe_mul_func_int8_t_s_s(((**l_1640) = (safe_rshift_func_uint16_t_u_s((((0xC670C870L || 0x29E85F29L) == (safe_rshift_func_uint8_t_u_s((((safe_rshift_func_uint16_t_u_u(g_430, 14)) <= (safe_div_func_uint16_t_u_u(l_1678[2], (safe_unary_minus_func_int64_t_s((((l_1681 > l_1678[2]) , p_8) , l_1683)))))) , l_1680[0][2]), p_7))) > g_1330), 2))), 0xEEL)) | 0x39192FCDL)) , p_7), (*g_391))) > p_7), p_7)), l_1603)) | 0xADL), g_57)) || 0xCD989BBCCA4B4382LL) || l_1659), p_8)))), 0xBDL)) < 0UL) , 0x3AL) > p_8) != 1L) ^ p_8))
                { 
                    l_1615 = l_1681;
                }
                else
                { 
                    uint8_t l_1725[1];
                    int32_t *l_1726 = &l_1661;
                    int32_t *l_1730[4];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1725[i] = 0xDBL;
                    for (i = 0; i < 4; i++)
                        l_1730[i] = &l_1682;
                    (*l_1726) |= (p_8 || ((((safe_mul_func_int8_t_s_s(((l_1719 != l_1720) , (l_1721 != (l_1722[0] = &l_1684[2]))), (((((safe_lshift_func_uint16_t_u_u((((*g_391) > p_8) & p_8), l_1725[0])) < 9UL) || 0x90408A50L) ^ 0xF02AED250B8FBD29LL) ^ p_9))) ^ 0x24L) , l_1664) || p_9));
                    l_1727[1]--;
                    (**g_297) = l_1726;
                    l_1731++;
                    if ((*g_145))
                        continue;
                }
                for (g_89 = 0; (g_89 >= 17); g_89 = safe_add_func_int8_t_s_s(g_89, 3))
                { 
                    return l_1736;
                }
            }
            l_1741[0]--;
        }
        for (l_1679 = 3; (l_1679 >= 0); l_1679 -= 1)
        { 
            int32_t l_1744[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int32_t *l_1745 = &l_1744[0];
            int32_t *l_1746 = (void*)0;
            int32_t *l_1747 = &l_1744[1];
            int32_t *l_1748 = &l_1630;
            int32_t *l_1749 = &l_1680[0][2];
            int32_t *l_1750 = &g_92[0][0];
            int32_t *l_1751 = (void*)0;
            int32_t *l_1752 = &l_1680[0][2];
            int32_t *l_1753 = &l_1744[1];
            int32_t *l_1754 = &g_976;
            int32_t *l_1755[3][2] = {{&l_1678[2],&l_1630},{&l_1678[2],&l_1678[2]},{&l_1630,&l_1678[2]}};
            int i, j;
            ++l_1758;
            if (p_7)
                break;
            for (g_57 = (-6); (g_57 > 10); g_57 = safe_add_func_uint64_t_u_u(g_57, 9))
            { 
                return l_1736;
            }
            for (g_313 = (-24); (g_313 == 5); g_313++)
            { 
                if (p_7)
                    break;
            }
        }
        l_1615 ^= (safe_div_func_uint8_t_u_u((((((*g_391) , ((safe_add_func_int8_t_s_s((0L != 65535UL), (((p_8 || p_9) & ((*l_1775) ^= (~(((*l_1770) &= 0xE517ECB3C505670ELL) >= ((*l_1774) &= (safe_sub_func_int32_t_s_s((l_1773 = ((p_7 ^ (*g_391)) != p_7)), l_1680[0][2]))))))) != l_1776))) | g_68[1][2])) || p_8) && p_7) != 2UL), 0xF8L));
        for (g_132 = 0; (g_132 <= 23); g_132++)
        { 
            l_1680[3][2] = l_1779;
            if (l_1779)
                goto lbl_2199;
        }
        if (((l_1780 != &l_1773) && ((0x68L ^ 1L) | (safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((g_704 = (l_1680[3][3] = (((*l_1790) = (safe_lshift_func_int8_t_s_u(((l_1678[2] |= (((*l_1788) = &g_57) != (l_1789 = &g_57))) ^ ((void*)0 != &l_1758)), 3))) , p_7))) , l_1680[3][0]), g_1186)), 0xD752A268L)))))
        { 
            return l_1792[1][5][1];
        }
        else
        { 
            uint32_t ** const l_1799 = &g_67;
            int32_t l_1802 = 0xBE4EFF4BL;
            uint32_t *l_1804 = &g_1048;
            int32_t *l_1882 = (void*)0;
            int32_t *l_1883 = (void*)0;
            int32_t *l_1884 = &l_1615;
            int32_t *l_1885 = &g_92[3][0];
            int32_t *l_1886 = &l_1680[0][2];
            int32_t *l_1887 = &l_1802;
            int32_t *l_1888 = &l_1830;
            int32_t *l_1889 = &l_1680[5][0];
            int32_t *l_1890[3][7] = {{&g_524,&l_1678[2],&l_1678[2],&g_524,&l_1678[2],&l_1678[2],&g_524},{&l_1678[2],&g_524,&l_1678[2],&l_1678[2],&g_524,&l_1678[2],&l_1678[2]},{&g_524,&g_524,&l_1830,&g_524,&g_524,&l_1830,&g_524}};
            int i, j;
            for (g_409 = (-21); (g_409 >= 0); ++g_409)
            { 
                int32_t *l_1795[5] = {&l_1678[2],&l_1678[2],&l_1678[2],&l_1678[2],&l_1678[2]};
                uint32_t **l_1798 = &g_67;
                union U0 l_1803 = {0L};
                int i;
                if (p_8)
                    break;
                (**g_297) = l_1795[0];
                for (l_1615 = 0; (l_1615 >= 0); l_1615 -= 1)
                { 
                    int i, j;
                    l_1802 &= ((((**l_1788) = (safe_mod_func_int8_t_s_s(g_92[(l_1615 + 3)][l_1615], ((((*g_1549) = l_1798) != l_1799) ^ 0UL)))) & ((void*)0 == l_1800)) , (*****l_1719));
                }
                return l_1803;
            }
            l_1615 = ((((++(*l_1804)) >= ((*l_1788) != (void*)0)) , ((((l_1802 , ((p_9 != (safe_rshift_func_uint8_t_u_s((l_1809 == (g_1812 = l_1810)), ((+((safe_div_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((+(((-7L) >= 0x56L) & p_8)), p_8)) , (-9L)), (-1L))) , l_1779)) , p_9)))) | 1UL)) >= (*g_391)) > 0L) <= 0L)) || g_137);
            l_1680[6][2] = l_1680[4][2];
            for (g_430 = 0; (g_430 >= 0); g_430 -= 1)
            { 
                int64_t l_1826 = 4L;
                union U0 l_1829[6][4][7] = {{{{0x429E4BFFL},{1L},{0L},{0x3DB4F567L},{0x5F43D442L},{0L},{-1L}},{{0x4D25A8D1L},{0xF5B16C1FL},{0L},{-6L},{0L},{0xF5B16C1FL},{0x4D25A8D1L}},{{0x6DEBF0BDL},{0x429E4BFFL},{0x7C85429AL},{0x198568F3L},{0x52A6E4C0L},{-1L},{-1L}},{{0x6D793484L},{-1L},{-1L},{4L},{0xE40DF364L},{-1L},{0xF5B16C1FL}}},{{{0x3DB4F567L},{5L},{0x7C85429AL},{4L},{1L},{-1L},{8L}},{{4L},{-1L},{0L},{-3L},{-6L},{-1L},{-3L}},{{-1L},{-1L},{0L},{0xB6EC4B62L},{0xB7FBC561L},{0xB6EC4B62L},{0L}},{{0xCB7F7A02L},{0xCB7F7A02L},{7L},{-1L},{0x4D25A8D1L},{6L},{4L}}},{{{0x9006FF85L},{-1L},{0x429E4BFFL},{0xB7FBC561L},{4L},{0x38F37246L},{-1L}},{{1L},{1L},{0x0C1AE434L},{2L},{0x4D25A8D1L},{0x6D793484L},{0x743DD4B4L}},{{-1L},{0x198568F3L},{-1L},{0x9006FF85L},{0xB7FBC561L},{-1L},{0L}},{{-2L},{0L},{-3L},{0xFA74E85EL},{-6L},{0xEE425058L},{-6L}}},{{{0xB9D17024L},{-1L},{-1L},{0xB9D17024L},{1L},{0L},{5L}},{{-3L},{1L},{-1L},{0x6D793484L},{0xE40DF364L},{0x743DD4B4L},{0x5EA7D7A2L}},{{-1L},{0x3DB4F567L},{0x9006FF85L},{0x429E4BFFL},{0x52A6E4C0L},{0x5F43D442L},{5L}},{{0xD54FA64DL},{0L},{4L},{-1L},{0L},{-3L},{-6L}}},{{{-1L},{8L},{-1L},{0x9006FF85L},{1L},{0x895F73F8L},{0xB6EC4B62L}},{{4L},{0xFA74E85EL},{0xD7DD71B4L},{0xD7DD71B4L},{0xFA74E85EL},{4L},{0x5EA7D7A2L}},{{5L},{-1L},{1L},{0x5F43D442L},{0x198568F3L},{0x9006FF85L},{0L}},{{2L},{7L},{0xD9AB11CFL},{6L},{0xF5B16C1FL},{-1L},{0xE40DF364L}}},{{{1L},{-1L},{1L},{0L},{0L},{-1L},{0x32EC38FFL}},{{7L},{0xFA74E85EL},{0xE5E63ECCL},{-1L},{0x5EA7D7A2L},{-3L},{6L}},{{0xA40D5723L},{0x429E4BFFL},{-1L},{1L},{1L},{-1L},{0x429E4BFFL}},{{-6L},{0xD7DD71B4L},{0xD54FA64DL},{1L},{7L},{0x0C1AE434L},{0xEE425058L}}}};
                int16_t l_1843 = 0x4C49L;
                int8_t l_1846 = 0xE6L;
                uint8_t * const *l_1864 = &g_1557;
                uint8_t * const **l_1863 = &l_1864;
                int8_t l_1881 = 0L;
                int i, j, k;
                l_1680[5][2] = l_1823;
                if (((safe_rshift_func_int16_t_s_u((l_1826 , ((safe_mod_func_uint8_t_u_u((l_1829[5][3][1] , l_1830), l_1802)) | l_1829[5][3][1].f0)), 4)) == l_1823))
                { 
                    const int8_t l_1847 = 0xF1L;
                    (*g_1672) = l_1848;
                    (***g_1671) = p_9;
                    (**g_1672) ^= p_9;
                    g_144[1] = ((*g_1672) = (****l_1719));
                    if (p_8)
                        continue;
                }
                else
                { 
                    union U0 ****l_1868 = &l_1865;
                    (*l_1868) = (((safe_mul_func_int16_t_s_s((~(safe_add_func_int64_t_s_s((safe_div_func_uint32_t_u_u(4294967294UL, (safe_mul_func_int16_t_s_s(((safe_div_func_int64_t_s_s(((+(safe_add_func_uint8_t_u_u(((*g_1557) = 254UL), ((((((((l_1863 != &l_1864) < 0UL) <= p_7) , p_7) >= 0L) , (void*)0) == &l_1802) | 0x79E7D720L)))) & (-10L)), p_7)) ^ g_5), g_409)))), 18446744073709551610UL))), g_1330)) == 4294967291UL) , l_1865);
                    (*l_1848) = ((+(safe_sub_func_uint32_t_u_u(l_1829[5][3][1].f0, ((*g_391) != (safe_div_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(0x4CL, 2)) == ((safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((((void*)0 != &l_1758) , ((g_204[1][0] | (((!((4294967295UL ^ 4294967288UL) > 0x7AD291BBL)) < p_9) == p_8)) == 0xF3L)), l_1802)), 0x6E9BA81C64A6AA3FLL)) >= (*g_391))), p_8)))))) , l_1792[1][5][1].f0);
                }
                (*g_1672) = (g_430 , &l_1802);
            }
            ++l_1891[0];
        }
    }
    (****l_1719) = &l_1678[2];
lbl_2199:
    for (p_7 = (-8); (p_7 <= (-29)); p_7 = safe_sub_func_int32_t_s_s(p_7, 6))
    { 
        int32_t l_1896 = 0L;
        int32_t l_1934 = 0xFE458583L;
        int32_t l_1937 = 8L;
        int32_t l_1938 = (-9L);
        int32_t l_1941 = 0x5E90A7E7L;
        int32_t l_1942 = (-1L);
        int32_t l_1943 = (-1L);
        int32_t l_1944[5];
        union U0 l_1952 = {0L};
        int16_t l_1974 = 1L;
        union U0 ***l_2023 = &l_1972;
        union U0 ****l_2022 = &l_2023;
        int32_t *l_2041 = &g_524;
        int64_t l_2050 = 4L;
        int32_t l_2117 = 0x840002C7L;
        uint32_t **l_2161 = &g_67;
        uint32_t **l_2191 = &g_469;
        const int32_t *l_2196 = (void*)0;
        int i;
        for (i = 0; i < 5; i++)
            l_1944[i] = 0xA09EAD6BL;
        for (g_132 = 0; (g_132 <= 1); g_132 += 1)
        { 
            int32_t *l_1897 = &g_976;
            int32_t *l_1898 = &g_92[4][0];
            int32_t *l_1899 = (void*)0;
            int32_t *l_1900 = (void*)0;
            int32_t l_1901 = (-1L);
            int32_t *l_1902 = &l_1678[2];
            int32_t *l_1903 = (void*)0;
            int32_t *l_1904[5][6] = {{&l_1901,&l_1901,(void*)0,&l_1901,&l_1901,(void*)0},{&l_1901,&l_1901,(void*)0,&l_1901,&l_1901,(void*)0},{&l_1901,&l_1901,(void*)0,&l_1901,&l_1901,(void*)0},{&l_1901,&l_1901,(void*)0,&l_1901,&l_1901,(void*)0},{&l_1901,&l_1901,(void*)0,&l_1901,&l_1901,(void*)0}};
            uint8_t ***l_1910 = &g_1556;
            union U0 *l_1986 = (void*)0;
            uint32_t ** const *l_2017 = &g_478;
            uint8_t *l_2034 = &g_137;
            int32_t **l_2040 = &l_1900;
            union U0 l_2083 = {-1L};
            int i, j;
            ++g_1905;
        }
    }
    if ((*l_1848))
    { 
        int32_t *l_2200 = &g_92[0][0];
        int32_t l_2201 = 0x6CBD81C4L;
        int32_t l_2202 = 9L;
        int32_t l_2203 = 0xAC9B07A6L;
        int32_t l_2204[3][4][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x44EE42C5L,(-3L),0x44EE42C5L,(-3L),0x44EE42C5L}}};
        uint32_t l_2209 = 4294967295UL;
        int i, j, k;
        (*g_1672) = l_2200;
        --l_2209;
    }
    else
    { 
        int32_t l_2212 = 0xF229D154L;
        int32_t *l_2218 = (void*)0;
        int16_t **l_2233[4];
        uint32_t ***l_2282 = &g_478;
        uint16_t l_2285 = 65531UL;
        int32_t l_2292 = (-1L);
        int i;
        for (i = 0; i < 4; i++)
            l_2233[i] = (void*)0;
        if (l_2212)
        { 
            const int32_t *l_2213[7][3][7] = {{{(void*)0,(void*)0,&l_1678[2],(void*)0,(void*)0,&l_1678[2],(void*)0},{&l_1678[1],&l_1615,&g_524,(void*)0,&g_524,&l_1615,&l_1678[1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1678[1],(void*)0,(void*)0,(void*)0,&l_1678[1],&g_92[0][0],&l_1678[1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_524,(void*)0,&g_524,&l_1615,&l_1678[1],&l_1615,&g_524}},{{(void*)0,(void*)0,&l_1678[2],(void*)0,(void*)0,(void*)0,(void*)0},{&g_524,&g_92[0][0],(void*)0,&l_1615,(void*)0,&g_92[0][0],&g_524},{&l_1678[2],(void*)0,&l_1678[2],&l_1678[2],(void*)0,&l_1678[2],&l_1678[2]}},{{&g_524,&l_1615,&l_1678[1],&l_1615,&g_524,(void*)0,&g_524},{(void*)0,&l_1678[2],&l_1678[2],(void*)0,&l_1678[2],&l_1678[2],(void*)0},{(void*)0,&l_1615,(void*)0,&g_92[0][0],&g_524,&g_92[0][0],(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_524,&g_92[0][0],(void*)0,&l_1615,(void*)0,&g_92[0][0],&g_524},{&l_1678[2],(void*)0,&l_1678[2],&l_1678[2],(void*)0,&l_1678[2],&l_1678[2]}},{{&g_524,&l_1615,&l_1678[1],&l_1615,&g_524,(void*)0,&g_524},{(void*)0,&l_1678[2],&l_1678[2],(void*)0,&l_1678[2],&l_1678[2],(void*)0},{(void*)0,&l_1615,(void*)0,&g_92[0][0],&g_524,&g_92[0][0],(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_524,&g_92[0][0],(void*)0,&l_1615,(void*)0,&g_92[0][0],&g_524},{&l_1678[2],(void*)0,&l_1678[2],&l_1678[2],(void*)0,&l_1678[2],&l_1678[2]}}};
            int32_t l_2216[2][3][2] = {{{6L,(-7L)},{0xEB391CB2L,(-5L)},{(-7L),(-5L)}},{{0xEB391CB2L,(-7L)},{6L,6L},{6L,(-7L)}}};
            int32_t l_2217 = 0x05FAB168L;
            int i, j, k;
            (*g_2214) = l_2213[1][1][4];
            l_2217 = (l_2216[1][1][0] = 0x88417A2CL);
            (****l_1719) = l_2218;
            (*l_1848) = p_7;
        }
        else
        { 
            union U0 l_2234 = {0xA0FCD10CL};
            uint32_t *l_2279 = &g_68[3][0];
            int32_t l_2284[4][3][2];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2284[i][j][k] = 0L;
                }
            }
            for (g_348 = 0; (g_348 >= 29); ++g_348)
            { 
                uint64_t **l_2249 = (void*)0;
                uint64_t *l_2251 = &g_1905;
                uint64_t **l_2250 = &l_2251;
                int32_t l_2252[1];
                int32_t l_2253[7] = {0x350EEE0EL,0x350EEE0EL,0xAB926996L,0x350EEE0EL,0x350EEE0EL,0xAB926996L,0x350EEE0EL};
                union U0 l_2258 = {-1L};
                int i;
                for (i = 0; i < 1; i++)
                    l_2252[i] = 0x023C3B26L;
                for (p_9 = 0; (p_9 < (-27)); p_9 = safe_sub_func_int64_t_s_s(p_9, 1))
                { 
                    const union U0 l_2225 = {-1L};
                    (**g_1671) = ((safe_mod_func_uint16_t_u_u((l_2225 , (safe_rshift_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((((safe_add_func_int16_t_s_s(((+(l_2225.f0 | p_7)) ^ l_2225.f0), ((void*)0 == l_2233[0]))) && 65535UL) > p_8), l_2225.f0)) == (**g_2214)), 1))), p_8)) , (void*)0);
                }
                l_2253[6] = (((l_2234 , (p_7 , ((((l_2252[0] = (safe_mul_func_uint8_t_u_u((*g_1557), (safe_mod_func_uint32_t_u_u(((+((safe_rshift_func_uint16_t_u_s((((((safe_rshift_func_uint16_t_u_u((~(safe_rshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u(((((***g_1975) = p_8) , ((g_976 , ((*l_2250) = (void*)0)) == (void*)0)) != p_7), p_7)) >= p_7), 2))), 12)) != (**g_2214)) != 0x0C88L) | (*l_1848)) | p_7), 0)) || 0x9F94L)) && p_9), p_8))))) , g_234) & 0x47F816688102981DLL) > p_7))) ^ p_8) , p_8);
                if ((&g_436 != (void*)0))
                { 
                    uint32_t l_2280 = 0x51F7B906L;
                    uint16_t *l_2281 = &g_132;
                    int32_t l_2283 = 0x14C4E2D9L;
                    if (p_7)
                        break;
                    l_2283 = (safe_sub_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((l_2258 , ((*l_1848) = ((((safe_mul_func_int16_t_s_s((l_2130[2][0][1] != (((safe_rshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((*g_391) , ((safe_add_func_int16_t_s_s((((((*l_2281) = ((((***g_1813) || ((safe_unary_minus_func_uint64_t_u(g_132)) ^ ((&p_8 != ((**g_1549) = l_2279)) , l_2280))) , (**g_1814)) , g_1816)) == 0x9081L) >= l_2280) <= l_2253[1]), (*g_391))) <= p_9)), p_7)), p_9)) != l_2253[5]) , p_7) & l_2280), 0x990AF458A49FED0BLL)), l_2253[6])) , l_2258) , l_2282)), 65535UL)) , 0xAA3B3113L) , l_2234) , l_2258.f0))), p_9)), l_2280));
                    if (p_8)
                        goto lbl_2307;
                    --l_2285;
                    l_2283 = (g_2288 != &g_2289);
                }
                else
                { 
                    uint32_t l_2293[7][1][5] = {{{4294967292UL,0UL,0UL,4294967292UL,0UL}},{{0UL,0UL,1UL,0UL,0UL}},{{0UL,4294967292UL,0UL,0UL,4294967292UL}},{{0UL,0x41C6E003L,0x41C6E003L,0UL,0x41C6E003L}},{{4294967292UL,4294967292UL,0x97C41A92L,4294967292UL,4294967292UL}},{{0x41C6E003L,0UL,0x41C6E003L,0x41C6E003L,0UL}},{{4294967292UL,0UL,0UL,4294967292UL,0UL}}};
                    int i, j, k;
                    (*l_1848) ^= ((safe_add_func_int8_t_s_s((p_8 ^ p_9), 0x49L)) >= g_524);
                    ++l_2293[5][0][3];
                }
                for (l_1773 = 0; (l_1773 > 47); l_1773 = safe_add_func_int32_t_s_s(l_1773, 4))
                { 
                    if (l_2253[6])
                        break;
                    l_2284[3][0][1] ^= 0x8D019214L;
                    (*g_1672) = (void*)0;
                }
                l_2284[2][2][0] = 0x5BA7CC85L;
            }
            (*l_1848) &= (safe_add_func_uint8_t_u_u(((void*)0 != &g_568), (safe_mod_func_uint32_t_u_u(((g_409 &= (((*g_1217) == l_2302[1]) >= (l_2284[2][2][0] > (safe_sub_func_uint8_t_u_u((((g_249.f0 <= p_9) & (*g_1557)) > g_430), 0x92L))))) > 0xBBL), p_8))));
            (*l_1848) = p_8;
lbl_2307:
            l_2292 = (249UL | ((safe_rshift_func_uint16_t_u_u(0x92DCL, 7)) ^ 4294967295UL));
            l_2284[3][0][1] = (l_2292 = (safe_sub_func_int64_t_s_s(((p_9 > ((((**g_1670) == &l_2218) <= l_2284[2][2][0]) , (g_2310 || (safe_mod_func_int8_t_s_s((l_2284[1][1][0] > ((safe_rshift_func_uint8_t_u_s(((***g_1813) == 0x7AAC9E1113A3DA6ALL), 5)) , (*l_1848))), l_2315))))) <= p_9), 9L)));
        }
    }
    return (*l_1973);
}



static uint8_t  func_12(uint16_t  p_13, union U0  p_14, uint8_t  p_15, int16_t  p_16, uint16_t  p_17)
{ 
    uint32_t l_1567 = 0x26416B86L;
    int32_t l_1570[2][4] = {{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)}};
    uint32_t *l_1571 = &g_59[1][3][0];
    uint8_t ** const *l_1582[1][4][5];
    uint8_t ** const **l_1581 = &l_1582[0][1][1];
    uint64_t l_1583 = 7UL;
    uint16_t *l_1584[4];
    uint64_t l_1585 = 1UL;
    int32_t l_1586 = 0L;
    union U0 l_1587[3][5] = {{{3L},{-4L},{3L},{3L},{-4L}},{{0xEE13498CL},{0x23DE2530L},{0x23DE2530L},{0xEE13498CL},{0x23DE2530L}},{{-4L},{-4L},{0xC8B1D647L},{-4L},{-4L}}};
    int32_t *l_1588 = &g_524;
    int32_t **l_1589 = &g_144[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
                l_1582[i][j][k] = &g_1556;
        }
    }
    for (i = 0; i < 4; i++)
        l_1584[i] = &g_132;
    ++l_1567;
    (*l_1588) |= ((((((++(*l_1571)) | 0x0BD362C2L) && (safe_sub_func_uint8_t_u_u((~(((p_13 || (l_1586 |= (((&g_1546 == (((0L >= (p_13 |= ((safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s((l_1581 != (((*l_1571) = (((l_1570[0][3] = 0xBF759082L) > ((l_1567 || p_15) > 0x6CA5662DL)) == 1L)) , &g_854)), l_1583)), l_1583)) , l_1567))) , p_15) , (void*)0)) == l_1585) > 65527UL))) , l_1587[2][3]) , 65535UL)), 0x45L))) <= p_16) , l_1587[2][3]) , l_1587[2][3].f0);
    (*l_1589) = &l_1570[1][2];
    return p_16;
}



static int8_t  func_22(int16_t  p_23, uint32_t  p_24, int8_t  p_25, const int8_t  p_26, uint64_t  p_27)
{ 
    int8_t l_923 = 1L;
    int32_t l_924 = (-1L);
    int32_t l_925 = 0x31A984A5L;
    uint32_t l_983 = 0x42CE9380L;
    union U0 l_1008 = {0x8ED7376FL};
    const uint8_t *l_1040[2];
    const uint8_t **l_1039 = &l_1040[1];
    const uint8_t ***l_1038 = &l_1039;
    const uint8_t ****l_1037 = &l_1038;
    const uint64_t l_1067 = 18446744073709551615UL;
    uint8_t l_1070 = 1UL;
    int32_t *l_1073[5];
    uint32_t l_1093 = 4294967295UL;
    int32_t **l_1199 = &l_1073[2];
    int32_t ***l_1198 = &l_1199;
    int32_t ****l_1197 = &l_1198;
    uint8_t *l_1291 = &g_137;
    uint8_t *l_1296 = (void*)0;
    uint8_t *l_1297 = &g_456;
    int16_t l_1356 = 0L;
    const int8_t **l_1374 = (void*)0;
    int64_t l_1387 = (-1L);
    uint32_t ** const l_1425 = &g_67;
    uint64_t l_1432 = 0x3C37446EE6D2FEDFLL;
    int8_t l_1493 = 0xA5L;
    uint64_t l_1496 = 18446744073709551614UL;
    uint64_t l_1501[1][2][2] = {{{0x4E55081BFF0F39B0LL,0x4E55081BFF0F39B0LL},{0x4E55081BFF0F39B0LL,0x4E55081BFF0F39B0LL}}};
    uint32_t ***l_1548[3];
    int32_t l_1558 = 0x012B8040L;
    uint32_t l_1559 = 0xB3EB429FL;
    uint32_t l_1562 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1040[i] = &g_137;
    for (i = 0; i < 5; i++)
        l_1073[i] = &g_976;
    for (i = 0; i < 3; i++)
        l_1548[i] = &g_1547[1];
lbl_1361:
    if ((safe_lshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u(0x6889L, ((safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s((((0L || p_27) && ((safe_sub_func_int32_t_s_s((p_24 , ((l_924 &= (l_923 &= (g_612 >= p_25))) , 0x343F5080L)), l_925)) >= g_456)) > 4294967294UL), p_23)), l_925)) | 1UL))), p_24)))
    { 
        int8_t l_933[6][4][1] = {{{0xF7L},{0x1AL},{9L},{9L}},{{0x1AL},{0xF7L},{0x2BL},{0xF7L}},{{0x1AL},{0x5FL},{0x5FL},{0x2BL}},{{0x1AL},{0x29L},{0x1AL},{0x2BL}},{{0x5FL},{0x5FL},{0x2BL},{0x1AL}},{{0x29L},{0x1AL},{0x2BL},{0x5FL}}};
        uint32_t l_943[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
        int32_t l_950 = 0xB9268C25L;
        int16_t l_954[2][3][3];
        int32_t l_957 = (-1L);
        uint32_t * const l_978 = (void*)0;
        uint32_t * const *l_977 = &l_978;
        uint64_t *l_985 = &g_457;
        int32_t **l_986 = &g_145;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_954[i][j][k] = 0x437CL;
            }
        }
        for (p_27 = 0; (p_27 < 42); p_27 = safe_add_func_uint8_t_u_u(p_27, 2))
        { 
            uint8_t l_934 = 1UL;
            int32_t l_942 = 0x482815A1L;
            int32_t l_952 = 0x6D2951BEL;
            int32_t l_953 = 0xA8430E66L;
            uint64_t l_959[4] = {0UL,0UL,0UL,0UL};
            int i;
            for (l_923 = (-24); (l_923 != 22); l_923 = safe_add_func_int8_t_s_s(l_923, 2))
            { 
                int64_t **l_932 = &g_56[0][1];
                int32_t l_935 = (-3L);
                int32_t l_955 = (-9L);
                int32_t l_956 = 0x10687804L;
                int32_t l_958 = (-4L);
                uint32_t l_964 = 0x211ACABDL;
                int32_t *l_984 = &l_925;
                if ((((((((p_27 < 0L) ^ (safe_sub_func_int32_t_s_s(((void*)0 == &g_56[1][0]), (4294967295UL == ((l_932 != &g_56[1][0]) < l_933[0][2][0]))))) && g_68[4][2]) < 0x4BDDD6236D8A8D67LL) < 0L) ^ p_23) , l_934))
                { 
                    l_935 = p_27;
                    if (p_24)
                        break;
                    if (l_935)
                        continue;
                }
                else
                { 
                    if (l_923)
                        break;
                }
                l_925 = (safe_mul_func_int8_t_s_s(((((l_942 ^= ((safe_div_func_int32_t_s_s(p_27, (l_933[0][2][0] | 0xF54003A4L))) ^ ((((safe_sub_func_uint8_t_u_u(p_27, p_27)) | 0xF443685AL) ^ 9L) == 7L))) && g_57) == 0xA6A1L) <= l_935), l_943[3]));
                for (g_57 = 0; (g_57 != 0); g_57 = safe_add_func_int32_t_s_s(g_57, 2))
                { 
                    int8_t *l_948 = &l_933[0][2][0];
                    uint32_t *l_949[6] = {&g_59[1][3][0],&g_59[1][3][0],&g_59[1][1][0],&g_59[1][3][0],&g_59[1][3][0],&g_59[1][1][0]};
                    int32_t l_951[4];
                    uint8_t *l_967 = &g_456;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_951[i] = 0x0C08E42FL;
                    l_953 &= (((*l_948) &= ((safe_lshift_func_uint16_t_u_s(g_57, (*g_391))) < l_935)) || (((l_959[0]--) > l_924) ^ ((!(l_958 = (!(l_964 > 0xACE7L)))) != (safe_lshift_func_int8_t_s_u((((*l_967) = (p_26 & l_951[1])) == p_24), p_24)))));
                    l_925 &= p_25;
                    g_144[1] = (((safe_sub_func_uint8_t_u_u(((*l_967) = (l_942 , (safe_rshift_func_int16_t_s_s((((safe_add_func_int8_t_s_s((l_959[0] != (((g_976 = ((*l_948) = g_59[1][3][0])) , (l_977 = &g_67)) == &l_978)), ((p_25 < (safe_mod_func_int32_t_s_s((((safe_add_func_int64_t_s_s(l_983, g_137)) > l_964) & 0x5DL), p_26))) <= p_26))) & (*g_391)) <= (*g_391)), p_24)))), l_951[1])) , 1L) , (void*)0);
                }
                (*l_984) = l_925;
            }
        }
        (*l_986) = &l_925;
        return l_923;
    }
    else
    { 
        int16_t **l_991 = &g_391;
        int32_t * const l_993 = &g_5;
        uint32_t ***l_998 = &g_478;
        int32_t l_1069[4];
        int64_t *l_1080[1][5];
        int32_t l_1081 = 0x6DDDDAF0L;
        uint32_t ** const * const l_1088[3][1] = {{&g_478},{&g_478},{&g_478}};
        uint32_t ** const * const *l_1087 = &l_1088[0][0];
        uint32_t ** const * const **l_1086 = &l_1087;
        uint8_t *l_1163 = &g_456;
        uint8_t **l_1162 = &l_1163;
        uint8_t ***l_1161 = &l_1162;
        uint16_t l_1185 = 65535UL;
        const int32_t *l_1225 = &g_249.f0;
        const int32_t * const *l_1224[2][1][5] = {{{&l_1225,&l_1225,&l_1225,&l_1225,&l_1225}},{{&l_1225,(void*)0,&l_1225,(void*)0,&l_1225}}};
        const int32_t * const **l_1223 = &l_1224[0][0][4];
        uint32_t **l_1244 = &g_67;
        int16_t **l_1274 = (void*)0;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1069[i] = (-1L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_1080[i][j] = (void*)0;
        }
        for (g_89 = 0; (g_89 == 0); ++g_89)
        { 
            int64_t l_992 = (-1L);
            int32_t *l_994 = &l_925;
            uint32_t * const **l_997[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int8_t l_1066 = 9L;
            int i;
            for (p_23 = 0; (p_23 != (-21)); p_23 = safe_sub_func_int16_t_s_s(p_23, 7))
            { 
                l_992 = ((void*)0 != l_991);
            }
            l_994 = l_993;
            if ((safe_mod_func_int8_t_s_s((l_997[4] != l_998), (*l_993))))
            { 
                uint8_t l_1017[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1017[i][j] = 252UL;
                }
                for (l_923 = 0; (l_923 <= 3); l_923 += 1)
                { 
                    uint16_t *l_1015 = &g_313;
                    int32_t l_1016 = 0xD0CEBDD6L;
                    int32_t *l_1018 = &g_976;
                    (*l_1018) = (safe_mod_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((+((((safe_div_func_uint8_t_u_u(p_24, (*l_994))) <= 0xD7E0L) <= (((((((safe_div_func_int64_t_s_s(((((l_1008 , p_26) & (safe_mod_func_int8_t_s_s(g_5, (safe_add_func_int32_t_s_s(((((*l_1015) &= (safe_add_func_uint8_t_u_u((0xD3EAL && (*l_994)), 0x93L))) & 0xC652L) <= l_1016), p_25))))) , p_27) && p_27), l_1017[0][0])) > p_24) & (*g_391)) , (*l_993)) , (*g_391)) <= l_924) <= l_1016)) >= (*l_993))), (*l_994))), 0x9BC8EAE3L));
                    if (p_27)
                        continue;
                    (*l_1018) = ((safe_lshift_func_int16_t_s_u((-10L), 12)) , (((~(p_26 , l_924)) , l_1017[0][1]) != l_925));
                }
                for (l_992 = 0; (l_992 < 20); l_992 = safe_add_func_int16_t_s_s(l_992, 8))
                { 
                    uint64_t *l_1024 = &g_457;
                    int64_t *l_1030 = &g_57;
                    int32_t *l_1031 = &l_925;
                    (*l_1031) = (((((void*)0 == &p_27) <= ((*l_1024) = g_5)) < (safe_rshift_func_int8_t_s_s((~(((p_24 & (((*l_1030) = (safe_div_func_int8_t_s_s(g_612, (*l_993)))) ^ l_1017[0][0])) , (*l_993)) , 0x1460B477L)), g_524))) && 0x35L);
                }
            }
            else
            { 
                int64_t *l_1034[5] = {&g_57,&g_57,&g_57,&g_57,&g_57};
                const uint8_t *****l_1041 = &l_1037;
                uint32_t *l_1044 = &g_612;
                int32_t *l_1045 = &l_924;
                int32_t *l_1046 = &g_704;
                int32_t l_1047[4][4] = {{8L,8L,0xD1429341L,8L},{8L,0x35C2A6FDL,0x35C2A6FDL,8L},{0x35C2A6FDL,8L,0x35C2A6FDL,0x35C2A6FDL},{8L,8L,0xD1429341L,8L}};
                int32_t **l_1049 = &l_1045;
                int32_t **l_1050 = &g_144[1];
                int64_t ***l_1071 = (void*)0;
                int i, j;
                (*l_1050) = ((*l_1049) = ((g_1048 &= ((*l_994) , (l_1047[3][0] |= ((*l_1046) |= ((((safe_add_func_uint16_t_u_u((((l_924 = (-1L)) || (safe_add_func_int32_t_s_s((((*l_1041) = l_1037) != &l_1038), ((p_24 , p_26) , ((*l_1045) = (!((g_1043 , l_1044) != (void*)0))))))) == (*l_994)), l_983)) & (*g_391)) , 8UL) >= g_68[3][2]))))) , &g_524));
                if (p_26)
                { 
                    int8_t l_1054[3][6][4] = {{{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L},{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L}},{{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L},{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L}},{{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L},{0x6AL,(-3L),0x35L,0x77L},{0x35L,0x77L,0x35L,(-3L)},{0x6AL,0x77L,2L,0x77L}}};
                    int32_t *l_1068[6][6] = {{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925},{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925},{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925},{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925},{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925},{&l_925,&l_925,&l_925,&l_925,&l_925,&l_925}};
                    int64_t ****l_1072 = (void*)0;
                    int i, j, k;
                    l_1070 ^= (0x5E73443D1FE49857LL < ((~(safe_mul_func_int16_t_s_s(((((((*l_1045) = l_1054[2][4][0]) != (!((safe_rshift_func_uint16_t_u_s(g_516.f0, (!(safe_rshift_func_uint16_t_u_s((*l_993), p_27))))) > (l_1069[2] = (((safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((p_25 > (~(((0x488EL | l_923) , p_26) >= 0x0527AA6AL))) && l_924) , l_1066), p_26)), g_976)) , l_1067) , p_24))))) , 255UL) >= p_24) , 6L), 1UL))) , 2L));
                    l_1071 = l_1071;
                }
                else
                { 
                    (*l_1050) = l_1073[1];
                }
            }
            if ((*l_993))
                break;
        }
        l_1069[2] = p_27;
        if ((safe_mod_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_u((g_249 , ((*l_993) != (0xF3L || p_27))), 4)) & ((((safe_div_func_int64_t_s_s(((l_1081 = (l_1069[2] = 0x97F4EEDFD6574F51LL)) >= (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((*g_391), g_313)) ^ p_23), 0x0F45L))), p_27)) , 0xCC7F5E37L) >= p_27) ^ p_24)) == (*l_993)) & (-1L)), (*l_993))))
        { 
lbl_1127:
            l_1069[2] &= (l_1086 == (void*)0);
            l_1069[2] = 0x87718A29L;
        }
        else
        { 
            int32_t l_1099 = 4L;
            int32_t l_1100 = 0xE610B5EDL;
            int32_t l_1105 = 1L;
            int32_t l_1107 = 0x05C66F1CL;
            int32_t l_1109 = 8L;
            int32_t l_1112 = 0L;
            int32_t l_1113 = 0L;
            int32_t l_1115 = 0x0DDA91B3L;
            int32_t l_1118 = 0L;
            int32_t l_1119 = 9L;
            int32_t l_1120 = 0xC3DA0B2AL;
            uint16_t l_1132 = 0x6E14L;
            uint16_t *l_1160 = &g_313;
            uint8_t *l_1184[3];
            const int32_t *l_1188 = &g_92[1][0];
            const int32_t **l_1187 = &l_1188;
            const uint32_t *** const *l_1191 = (void*)0;
            int i;
            for (i = 0; i < 3; i++)
                l_1184[i] = &g_456;
            for (l_925 = 0; (l_925 > 16); l_925 = safe_add_func_uint16_t_u_u(l_925, 8))
            { 
                int8_t l_1098[6];
                int32_t l_1106 = (-6L);
                int32_t l_1108 = 8L;
                int32_t l_1110 = 0L;
                int32_t l_1111 = 0xED933FBEL;
                int32_t l_1114[4];
                int8_t l_1116 = 0x0CL;
                uint16_t l_1121 = 65535UL;
                uint16_t *l_1131[4][2] = {{&g_132,&g_132},{&g_132,&g_132},{&g_132,&g_132},{&g_132,&g_132}};
                uint32_t l_1164[3][5] = {{0xF06DB583L,0xC0647465L,0xC0647465L,0xF06DB583L,4294967294UL},{4UL,0xF06DB583L,0xF06DB583L,4UL,4294967295UL},{4UL,0xF06DB583L,0xF06DB583L,4UL,4294967295UL}};
                int16_t *l_1165 = &g_430;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_1098[i] = 0xF1L;
                for (i = 0; i < 4; i++)
                    l_1114[i] = 0L;
                for (g_1048 = 0; (g_1048 > 54); g_1048 = safe_add_func_int16_t_s_s(g_1048, 8))
                { 
                    int32_t **l_1094 = (void*)0;
                    int32_t **l_1095 = &g_144[1];
                    l_1093 |= 0x035D2C3BL;
                    (*l_1095) = &l_925;
                }
                for (p_24 = 0; (p_24 != 36); ++p_24)
                { 
                    uint32_t l_1101 = 1UL;
                    int32_t l_1104[5][1];
                    int32_t l_1117 = 0x309EB823L;
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1104[i][j] = (-6L);
                    }
                    ++l_1101;
                    l_1121++;
                    l_1100 ^= p_23;
                }
                l_1120 = (~(safe_add_func_int32_t_s_s(0x268C7425L, p_25)));
                if (p_25)
                    goto lbl_1127;
                l_1119 = (~(safe_rshift_func_uint16_t_u_u((l_1132 |= l_1110), (safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((*l_1165) |= ((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((!(safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(((g_432[0] >= (p_26 >= ((*g_391) = (*g_391)))) , (safe_lshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u((((((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s((((p_23 , l_1160) == (((((((((p_27 != 0xF6L) , l_1161) == g_854) >= 0xAD65L) & (-5L)) & p_25) != l_1114[0]) == p_27) , &g_132)) <= l_1114[1]), p_24)) <= p_24), (*l_993))), l_1119)) , p_24) | p_25) & p_27) , (*l_993)), 1UL)), l_1164[0][3]))), g_313)), p_26)), p_26))), p_27)) | 0x9A1CFA17L), g_47[0][3][2])), l_1119)) , 1L)), 0L)), p_23)))));
            }
            l_1081 |= ((l_1185 |= (1L | (safe_lshift_func_int16_t_s_s((*g_391), (((0xFC10L >= (safe_mod_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint8_t_u_u((p_24 && ((safe_div_func_uint32_t_u_u(((l_1107 = ((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((-1L), 11)), (safe_mul_func_uint16_t_u_u((l_1132 , (safe_add_func_uint32_t_u_u((((*l_1162) = l_1184[0]) != l_1184[0]), p_24))), 0xF848L)))) ^ l_1120)) || g_612), (*l_993))) != 0xD2A229D5L)), p_24)) ^ (*l_993)), 2)) && g_234) > p_24), p_26))) ^ p_24) , (*l_993)))))) & g_1186);
            (*l_1187) = (void*)0;
            l_1069[2] &= (((safe_div_func_uint32_t_u_u((p_23 , (l_1191 == (void*)0)), (0L | 0UL))) , (void*)0) != (void*)0);
        }
        if ((safe_rshift_func_uint8_t_u_s(((***l_1161) = ((0xB12AF2F5L < ((**l_1199) = (safe_unary_minus_func_int64_t_s(((((*l_993) , (safe_rshift_func_uint16_t_u_s(((&p_24 == &g_1186) != (((((&g_567 != (void*)0) > (l_1197 == &g_297)) < (-1L)) >= (*g_391)) && p_23)), 13))) & (*l_993)) > g_524))))) & p_27)), 1)))
        { 
            return p_27;
        }
        else
        { 
            uint64_t l_1208 = 0xA23483793D61AA3ALL;
            int8_t l_1209 = 0xDAL;
            int32_t * const **l_1226 = &g_283[1];
            int32_t *l_1229 = (void*)0;
            int32_t l_1239 = 0x1E68CD89L;
            if ((((((((safe_mul_func_uint8_t_u_u(g_456, (safe_mod_func_int64_t_s_s((g_1186 == (*l_993)), 0xBDC56C38CFA137C9LL)))) > (safe_lshift_func_uint16_t_u_s(((*l_993) != 9UL), ((**l_991) = ((((((safe_div_func_uint8_t_u_u((*l_993), g_47[2][2][2])) != 0xA10468C6L) && (**l_1199)) , 6L) > 0x8EA1B654L) != 0xD581L))))) > 0x28L) || p_27) >= l_1208) || 18446744073709551615UL) ^ l_1209))
            { 
                uint32_t l_1210[3][3] = {{0xAE61B983L,0xAE61B983L,0xAE61B983L},{0x383F9D2DL,4294967295UL,0x383F9D2DL},{0xAE61B983L,0xAE61B983L,0xAE61B983L}};
                uint16_t *l_1213[1][3];
                union U0 l_1216 = {-1L};
                uint8_t *** const *l_1220 = &g_854;
                uint8_t *** const ** const l_1219 = &l_1220;
                int32_t l_1221[6][5] = {{0x0BFC2BAEL,0x02B09334L,0xB499888FL,1L,0L},{0xB499888FL,0x02B09334L,0x0BFC2BAEL,0x0BFC2BAEL,0x02B09334L},{0xFB65B678L,0L,0x7B863EFAL,0x02B09334L,0L},{0L,0x0BFC2BAEL,0x7B863EFAL,(-5L),0x7B863EFAL},{0L,0L,0x0BFC2BAEL,0xFB65B678L,0xA18060F2L},{0L,0xA18060F2L,0xB499888FL,0xFB65B678L,0xFB65B678L}};
                int32_t l_1222[4] = {0L,0L,0L,0L};
                int32_t **l_1227 = (void*)0;
                int32_t **l_1228 = &g_144[1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1213[i][j] = &g_132;
                }
                (***l_1197) = (g_144[0] = &g_92[1][0]);
                (*l_1228) = (**l_1226);
                l_1229 = (*l_1199);
            }
            else
            { 
                union U0 l_1232 = {0xA61F63FCL};
                uint8_t ** const l_1237[2] = {&l_1163,&l_1163};
                int32_t * const **l_1238 = &g_283[0];
                uint32_t ***l_1245 = &l_1244;
                uint64_t l_1268 = 0UL;
                int i;
                l_1239 &= (safe_sub_func_int8_t_s_s(((l_1232 , ((safe_div_func_uint32_t_u_u((g_1217 != ((safe_sub_func_uint16_t_u_u((0xB8L ^ ((((l_1237[1] != l_1237[1]) >= ((p_26 ^ ((p_25 , l_1238) == (void*)0)) != 0xDC44L)) >= 1UL) < 0xAF15EB0A0236195FLL)), (-7L))) , (void*)0)), (*l_993))) == (***l_1198))) <= 0x13L), p_26));
                if ((safe_sub_func_int64_t_s_s((safe_div_func_int8_t_s_s((((*l_1245) = l_1244) != ((0xFAL != (((safe_sub_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((g_137 , 65527UL), (((*g_391) || g_457) ^ (p_23 , 6UL)))) || (-1L)) | 0UL), p_27)) <= (*l_1225)) <= p_26)) , &g_67)), p_25)), g_409)))
                { 
                    int32_t l_1252 = 0x4774A38CL;
                    int32_t **l_1259[4] = {&l_1073[0],&l_1073[0],&l_1073[0],&l_1073[0]};
                    int i;
                    (****l_1197) = ((safe_mod_func_uint64_t_u_u(l_1252, (g_1043 &= (0x2A174045L != 4294967295UL)))) != (safe_mul_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u((p_27 & ((((*l_1225) > ((((**l_1238) != (void*)0) <= p_27) & 255UL)) , (void*)0) != (*l_991))), 0xC2L)) ^ p_25) ^ p_25), 2UL)));
                    (***l_1197) = (**l_1226);
                    return p_26;
                }
                else
                { 
                    int16_t **l_1271 = (void*)0;
                    int16_t ***l_1272 = (void*)0;
                    int16_t ***l_1273[2];
                    int32_t l_1285[6][4][5] = {{{1L,1L,0xB9316589L,4L,0xF1705FBDL},{0L,0xC207C399L,1L,1L,0x039D0537L},{0x61B89B37L,1L,0xF1396BA2L,0x61B89B37L,1L},{0L,(-10L),0xF1705FBDL,0xA64E04B0L,0xFDC5BF9BL}},{{1L,0L,0x58296A8AL,0L,0x039D0537L},{0xB9316589L,0L,0xFDC5BF9BL,0xF47BB25FL,0x903465FDL},{0L,(-9L),0xFDC5BF9BL,0x48EF49CEL,0xF1396BA2L},{4L,1L,0x58296A8AL,1L,4L}},{{0xF47BB25FL,0L,0xF1705FBDL,(-1L),0L},{0xA64E04B0L,0xB9316589L,0xF1396BA2L,(-1L),(-10L)},{4L,0L,1L,0L,0L},{0x8E93BB27L,(-1L),0xB9316589L,(-9L),4L}},{{0L,0xF1396BA2L,(-10L),(-1L),0xF1396BA2L},{1L,0xC207C399L,(-2L),4L,0x903465FDL},{0x40F76E69L,0xC207C399L,(-1L),0xFDC5BF9BL,0x039D0537L},{0x48EF49CEL,0xF1396BA2L,0xF1396BA2L,0x48EF49CEL,0xFDC5BF9BL}},{{0L,(-1L),8L,0xA64E04B0L,1L},{0xF1396BA2L,0L,0x640BD2B8L,0xB9316589L,0x039D0537L},{0L,0xB9316589L,0xFDC5BF9BL,0xA64E04B0L,0xF1705FBDL},{0L,0L,1L,0x48EF49CEL,1L}},{{(-1L),1L,0x640BD2B8L,0xFDC5BF9BL,4L},{0xA64E04B0L,(-9L),0xF1705FBDL,4L,0xB9316589L},{0xA64E04B0L,0L,0xE2C534BDL,(-1L),(-1L)},{(-1L),0L,(-1L),(-9L),0L}}};
                    int32_t l_1286 = 0L;
                    int32_t l_1287 = 0x5BFFAEEAL;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1273[i] = &l_991;
                    l_1239 |= ((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((***l_1198), 4)), (((safe_sub_func_uint32_t_u_u(7UL, ((safe_mul_func_uint8_t_u_u(l_1268, (safe_sub_func_uint8_t_u_u(((l_1271 == (l_1274 = &g_391)) , (safe_mul_func_uint8_t_u_u(((*l_1163)++), (l_1286 = (safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_409, (safe_add_func_uint32_t_u_u((l_1285[2][2][1] |= 4294967286UL), 2UL)))), 0UL)))))), l_1287)))) < 0x9D4EB936131BE0F4LL))) , g_430) >= l_1287))) | (-6L));
                    return l_1286;
                }
            }
        }
    }
    (**l_1198) = (*l_1199);
    if ((safe_lshift_func_uint8_t_u_s((g_1290 || ((--(*l_1291)) && (((safe_mod_func_uint8_t_u_u(((((**l_1199) |= ((*l_1297) = ((*l_1291) &= 255UL))) , ((((p_24 , &l_1067) != ((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((((safe_lshift_func_uint16_t_u_u((&g_854 == (g_249 , &g_854)), 4)) < p_24) > p_23), (***l_1198))), 8)) , &g_457)) || g_57) <= p_23)) & p_25), p_25)) < 0xB4L) | p_26))), 1)))
    { 
        int32_t l_1306 = 1L;
        union U0 l_1347 = {-1L};
        int32_t l_1352 = 1L;
        int64_t l_1353 = 0xE28F9419A2774E3CLL;
        int32_t l_1354 = 0x9B488EFFL;
        int32_t *****l_1355[4][6][3] = {{{&l_1197,&l_1197,&l_1197},{&l_1197,&l_1197,&l_1197},{&l_1197,&l_1197,&l_1197},{&l_1197,&l_1197,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0}},{{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0}},{{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0}},{{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0},{&l_1197,(void*)0,&l_1197},{&l_1197,(void*)0,(void*)0}}};
        int i, j, k;
        (***l_1198) = (((safe_lshift_func_uint8_t_u_s((p_26 && ((l_1306 | (g_1330 &= (~(((safe_mod_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s((safe_mul_func_int32_t_s_s(((safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u((p_27 , ((safe_div_func_int16_t_s_s(((***l_1198) || ((*g_391) &= 0L)), (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(0x3B89L, 10)), ((((((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(p_25, (***l_1198))), l_1306)) > 1UL) <= p_24) && (**l_1199)) ^ 0xC64D25BEL) , 0x60L))))) && 0UL)), 255UL)), p_26)) ^ 6L), 0L)), p_27)) == p_26), l_1306)) == 18446744073709551608UL) && (*g_391))))) < (**l_1199))), (**l_1199))) ^ 0x9BL) > l_1306);
        (**l_1199) = (((safe_rshift_func_uint16_t_u_u((((1UL >= (safe_div_func_int64_t_s_s((((safe_sub_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((((**l_1199) , &l_1197) == ((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((****l_1197), (safe_sub_func_uint16_t_u_u((l_1354 = ((l_1347 , (safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((*l_1297) = (((((l_1352 |= 4294967293UL) , (0xDE8833A520A450DALL && l_1353)) > p_26) | g_348) & g_704)), g_516.f0)) | p_26), l_1353))) , p_23)), (*g_391))))), p_27)) >= 1UL) == (***l_1198)), 0xB0F2L)) , l_1355[0][3][1])), 7)) <= 2UL) ^ p_27), 7L)) > 0x37L) < p_27), l_1356))) > (***l_1198)) , g_92[2][0]), p_24)) || 0UL) , 0xA556F962L);
    }
    else
    { 
        int16_t l_1400 = 0x5CEAL;
        int32_t l_1440 = 0xFC11E392L;
        uint32_t l_1449 = 0x2338AD9BL;
        int32_t l_1465[6][1][5] = {{{0xB4AC954BL,0xF46C6E39L,0xB4AC954BL,0xF46C6E39L,0xB4AC954BL}},{{0L,0L,0L,0L,0L}},{{0xB4AC954BL,0xF46C6E39L,0xB4AC954BL,0xF46C6E39L,0xB4AC954BL}},{{0L,0L,0L,0L,0L}},{{0xB4AC954BL,0xF46C6E39L,0xB4AC954BL,0xF46C6E39L,0xB4AC954BL}},{{0L,0L,0L,0L,0L}}};
        int16_t l_1494 = 0x2857L;
        int16_t l_1495 = 6L;
        uint32_t **l_1545 = (void*)0;
        uint32_t ***l_1544 = &l_1545;
        uint32_t ****l_1543[7][1][1] = {{{&l_1544}},{{&l_1544}},{{&l_1544}},{{&l_1544}},{{&l_1544}},{{&l_1544}},{{&l_1544}}};
        uint8_t **l_1555[2];
        uint8_t ***l_1554[4][1][6] = {{{&l_1555[0],&l_1555[0],(void*)0,(void*)0,&l_1555[0],&l_1555[0]}},{{&l_1555[0],&l_1555[0],&l_1555[0],&l_1555[0],&l_1555[0],&l_1555[0]}},{{&l_1555[0],&l_1555[0],(void*)0,&l_1555[0],&l_1555[0],(void*)0}},{{&l_1555[0],&l_1555[0],&l_1555[0],&l_1555[0],&l_1555[1],&l_1555[0]}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1555[i] = &l_1291;
        for (g_132 = 14; (g_132 >= 37); g_132 = safe_add_func_int8_t_s_s(g_132, 1))
        { 
            const uint16_t l_1371 = 0UL;
            int32_t l_1382 = 0x37AC773DL;
            uint16_t l_1383 = 0x27ACL;
            union U0 l_1384 = {-1L};
            uint32_t **l_1428 = &g_469;
            int32_t l_1470 = (-8L);
            int32_t l_1471 = (-1L);
            int32_t l_1485[4][2];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1485[i][j] = 4L;
            }
        }
        (***l_1198) = ((safe_mod_func_int16_t_s_s((*g_391), (p_25 , ((((g_1546 = (void*)0) == (g_1549 = l_1548[1])) ^ ((((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(((g_1556 = &l_1296) != (**l_1037)), (p_23 ^ p_27))), 1)) != g_524) != l_1465[0][0][1]) != (****l_1197))) , 4L)))) ^ 1UL);
        if (g_313)
            goto lbl_1361;
    }
    --l_1559;
    return l_1562;
}



static int64_t  func_38(uint64_t  p_39, uint8_t  p_40, const int8_t  p_41)
{ 
    int8_t l_584 = 0x4FL;
    int8_t *l_586 = (void*)0;
    int8_t *l_587[1];
    int32_t l_588[6][7] = {{0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L},{0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL},{0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L},{0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL},{0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L,0x6110D460L},{0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL,0x5F4B9094L,0x0CBC2F6BL}};
    uint16_t *l_589 = &g_313;
    int32_t l_590 = 0x32D405FEL;
    uint16_t l_591 = 0x6F13L;
    int32_t l_592 = 1L;
    union U0 l_595 = {-4L};
    int32_t *l_596[6] = {&g_92[2][0],&g_92[2][0],&g_92[2][0],&g_92[2][0],&g_92[2][0],&g_92[2][0]};
    uint64_t l_597 = 18446744073709551607UL;
    uint32_t l_598 = 4294967291UL;
    uint32_t **l_600 = &g_469;
    uint32_t ***l_599 = &l_600;
    int64_t l_601 = 0xBFCBE6D0F294B9B2LL;
    uint32_t * const l_611 = &g_612;
    uint32_t * const *l_610 = &l_611;
    uint32_t * const **l_609 = &l_610;
    uint16_t l_619[4];
    int8_t l_682[5][3] = {{0x9FL,(-1L),(-1L)},{(-1L),(-1L),5L},{0L,0x9FL,0xB0L},{(-1L),(-1L),0xB0L},{0x9FL,0L,5L}};
    int32_t l_828 = 0xE8CEE766L;
    uint16_t l_847[4];
    uint8_t *l_852 = (void*)0;
    uint8_t **l_851 = &l_852;
    uint8_t ***l_850 = &l_851;
    uint16_t l_881 = 1UL;
    uint16_t l_886 = 1UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_587[i] = &g_234;
    for (i = 0; i < 4; i++)
        l_619[i] = 0UL;
    for (i = 0; i < 4; i++)
        l_847[i] = 3UL;
    l_592 |= ((safe_unary_minus_func_int64_t_s(((0xB1ACL || 0x1B8FL) >= (safe_add_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s(((p_39 || (safe_mul_func_int8_t_s_s(9L, ((safe_rshift_func_int16_t_s_u((l_590 = (((((*l_589) = (((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((p_40 || (l_584 & ((l_588[0][3] &= (g_234 = (!((*g_391) = 0xFD9BL)))) || 255UL))), 0x1AF4D58FA2867112LL)), p_39)) != g_68[4][2]) , 4UL)) & l_584) >= 2L) || p_40)), 0)) > 4294967295UL)))) != 0x86L), g_59[1][3][0])), l_591)) , l_591), 0xB84BA4D5A8B91619LL))))) || 0xB95FDA56L);
    l_597 = ((p_39 <= (safe_div_func_int64_t_s_s((l_584 > (g_457 ^= (((p_39 , l_595) , &l_595) == &g_568))), p_41))) >= 0x1170L);
    l_598 ^= (&l_595 != &l_595);
    l_601 = ((**g_436) == ((*l_599) = ((*g_499) = (*g_499))));
    if ((safe_sub_func_int64_t_s_s((g_92[4][0] & g_132), (~((0x4EBEF599L & ((p_39 = ((safe_mul_func_uint16_t_u_u((((*l_609) = ((*g_437) = (*l_599))) == ((*g_499) = (void*)0)), (safe_add_func_int64_t_s_s((((safe_add_func_int32_t_s_s((safe_mod_func_int32_t_s_s(p_40, (l_619[0] &= 0x0BEB4683L))), p_41)) & 0xE3L) == p_40), p_40)))) >= 0UL)) || p_41)) || 0x0AL)))))
    { 
        uint16_t l_620[1];
        int32_t l_625 = 9L;
        int32_t l_638 = 0L;
        int32_t l_640[6];
        uint8_t *l_652 = &g_137;
        uint8_t **l_651 = &l_652;
        uint32_t ****l_657[5];
        union U0 l_751[1] = {{0xF00A8D37L}};
        int8_t l_817 = 0xB6L;
        uint32_t l_818 = 0xF598B78AL;
        int64_t **l_842[3];
        int i;
        for (i = 0; i < 1; i++)
            l_620[i] = 65535UL;
        for (i = 0; i < 6; i++)
            l_640[i] = 0L;
        for (i = 0; i < 5; i++)
            l_657[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_842[i] = &g_56[1][1];
        if ((l_625 = ((((l_620[0] <= (l_620[0] > 0x830973FE367B1644LL)) | ((*l_599) != (void*)0)) , l_620[0]) | (safe_add_func_uint32_t_u_u(((safe_div_func_int64_t_s_s(l_620[0], l_620[0])) , p_40), p_40)))))
        { 
            uint16_t *l_633 = &l_619[0];
            int32_t l_636 = 0xF310D8F1L;
            int32_t l_639 = 0L;
            int32_t l_642 = 0L;
            int32_t l_643[6] = {0x2A849AE5L,0x2A849AE5L,0L,0x2A849AE5L,0x2A849AE5L,0x2A849AE5L};
            uint32_t *****l_670 = &l_657[3];
            int8_t l_676 = 1L;
            uint8_t l_683[1];
            int8_t l_693[2][6] = {{(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)}};
            int32_t l_735 = (-1L);
            int i, j;
            for (i = 0; i < 1; i++)
                l_683[i] = 0x49L;
            if (((~p_40) >= (p_40 , (!(safe_add_func_uint64_t_u_u(0x64A9221FB2D6B083LL, (((*l_633) = ((*l_589) = (safe_mod_func_int64_t_s_s((-1L), (~p_39))))) | (safe_add_func_uint32_t_u_u(0xB73D9C54L, l_625)))))))))
            { 
                int32_t l_637 = (-1L);
                int32_t l_641[4];
                uint16_t l_644 = 65532UL;
                uint8_t **l_649 = (void*)0;
                uint8_t ***l_650 = &l_649;
                uint16_t l_658 = 0x4DB6L;
                uint8_t l_740 = 0x5EL;
                int i;
                for (i = 0; i < 4; i++)
                    l_641[i] = 1L;
                --l_644;
                l_641[3] = (g_524 == (safe_lshift_func_uint16_t_u_u((((*l_650) = l_649) != l_651), l_639)));
                if ((((safe_sub_func_uint64_t_u_u((((*g_391) >= (safe_div_func_int32_t_s_s(((5UL != 0UL) | (((void*)0 == l_657[3]) && (l_638 ^= p_39))), l_658))) == l_641[0]), g_47[4][0][1])) , p_41) >= l_640[3]))
                { 
                    uint64_t l_659 = 0UL;
                    l_659 = 1L;
                }
                else
                { 
                    int32_t * volatile ***l_661 = &g_297;
                    int32_t * volatile ****l_660 = &l_661;
                    int64_t *l_674[6][3][4] = {{{&g_57,&l_601,&g_57,&l_601},{&l_601,&l_601,&g_57,&l_601},{&l_601,&g_57,&l_601,&g_57}},{{&l_601,&g_57,&g_57,&l_601},{&l_601,&l_601,&l_601,&l_601},{&l_601,&l_601,&g_57,&l_601}},{{&l_601,&g_57,&g_57,&l_601},{&g_57,&l_601,&l_601,&l_601},{&g_57,&g_57,&g_57,&l_601}},{{&l_601,&l_601,(void*)0,&l_601},{&g_57,&l_601,&g_57,&l_601},{&l_601,&g_57,&g_57,&g_57}},{{&g_57,&g_57,(void*)0,&l_601},{&l_601,&l_601,&g_57,&l_601},{&g_57,&l_601,&l_601,&g_57}},{{&g_57,&l_601,&g_57,&l_601},{&l_601,&l_601,&g_57,&l_601},{&l_601,&g_57,&l_601,&g_57}}};
                    int8_t l_675[6][6] = {{0xA4L,0xA4L,0x75L,0x75L,0xA4L,0xA4L},{0xA4L,0x75L,0x75L,0xA4L,0xA4L,0x75L},{0xA4L,0xA4L,0x75L,0x75L,0xA4L,0xA4L},{0xA4L,0x75L,0x75L,0xA4L,0xA4L,0x75L},{0xA4L,0xA4L,0x75L,0x75L,0xA4L,0xA4L},{0xA4L,0x75L,0x75L,0xA4L,0xA4L,0x75L}};
                    int32_t l_677 = 1L;
                    int32_t l_678 = 6L;
                    int32_t l_679 = 0x11B6CCDDL;
                    int32_t l_680 = 0xAF3A976CL;
                    int32_t l_681[2];
                    int32_t **l_686 = &l_596[0];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_681[i] = (-6L);
                    (*l_660) = &g_297;
                    l_641[3] = ((safe_mod_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((((p_41 > (safe_lshift_func_int8_t_s_u(((((g_668 = (void*)0) == l_670) > p_39) | (safe_div_func_int64_t_s_s((l_643[1] = (l_675[4][0] = (p_40 , (l_625 = ((&g_669[1][0][3] == (g_673 = &g_669[2][4][3])) <= (*g_391)))))), 0xE3BE9BE778A054CALL))), p_39))) , p_41) != (*g_391)), l_640[4])) ^ l_676), 0xF23AL)) , p_41);
                    l_683[0]++;
                    (*l_686) = &l_625;
                }
                if (((safe_div_func_uint16_t_u_u((0xDF5EL | (((*l_670) != l_657[0]) , ((g_612 , (safe_rshift_func_uint16_t_u_s(0xFACBL, (safe_add_func_int64_t_s_s(p_41, 1UL))))) , (*g_391)))), l_693[1][0])) , p_40))
                { 
                    int16_t l_696 = 1L;
                    int32_t l_697[7];
                    const int64_t l_703 = 4L;
                    const uint16_t *l_709 = &l_658;
                    int16_t *l_717 = &g_432[1];
                    int32_t l_718[5][7] = {{0x1C304093L,0x1C304093L,(-1L),(-9L),(-1L),0x1C304093L,0x1C304093L},{0x1C304093L,(-1L),(-9L),(-1L),0x1C304093L,0x1C304093L,(-1L)},{4L,0x566D3DC5L,4L,(-1L),(-1L),4L,0x566D3DC5L},{(-1L),0x566D3DC5L,(-9L),(-9L),0x566D3DC5L,(-1L),0x566D3DC5L},{4L,(-1L),(-1L),4L,0x566D3DC5L,4L,(-1L)}};
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_697[i] = 8L;
                    l_697[6] = (l_641[0] = (safe_mul_func_uint8_t_u_u(l_696, ((p_40 && 0x401989CE4D6500FBLL) <= l_625))));
                    g_704 = (((*g_391) , ((safe_rshift_func_uint8_t_u_s((+(safe_div_func_int32_t_s_s(l_644, l_703))), 0)) > p_41)) < ((p_40 != (&g_249 == (void*)0)) && l_697[6]));
                    l_718[1][2] |= (safe_lshift_func_int16_t_s_s(((*l_717) = (safe_lshift_func_int16_t_s_u(((&g_313 != l_709) < (!(l_641[3] <= (safe_mul_func_uint16_t_u_u(p_40, l_697[6]))))), (safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((((((*g_391) = p_40) != 65535UL) == 0L) != p_41), 13)), p_39))))), 2));
                }
                else
                { 
                    int32_t *l_736 = &g_524;
                    int32_t **l_737 = &l_736;
                    int32_t l_738[4] = {3L,3L,3L,3L};
                    int16_t l_739 = 1L;
                    int i;
                    (*l_737) = l_736;
                    --l_740;
                    l_738[1] |= ((*l_736) = p_40);
                }
                l_641[3] &= p_39;
            }
            else
            { 
                int16_t l_749 = 0x49ABL;
                uint16_t *l_750[5][1] = {{&g_313},{&g_313},{&g_313},{&g_313},{&g_313}};
                uint32_t ****l_754[4][7][1] = {{{&l_599},{&g_499},{&g_499},{&g_499},{&l_599},{&g_499},{&g_499}},{{&l_599},{&g_499},{&g_499},{&g_499},{&l_599},{&g_499},{&g_499}},{{&l_599},{&g_499},{&g_499},{&g_499},{&l_599},{&g_499},{&g_499}},{{&l_599},{&g_499},{&g_499},{&g_499},{&l_599},{&g_499},{&g_499}}};
                int32_t **l_777 = &g_144[1];
                int32_t ***l_776[1][1][3];
                int8_t **l_778 = &l_587[0];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_776[i][j][k] = &l_777;
                    }
                }
                for (g_704 = 0; (g_704 >= 15); g_704++)
                { 
                    uint32_t l_745 = 1UL;
                    int32_t l_760 = 0L;
                    l_745++;
                    l_749 &= (safe_unary_minus_func_uint16_t_u(g_89));
                    l_760 = (((void*)0 != l_750[1][0]) || ((l_751[0] , (safe_mul_func_int16_t_s_s((((*g_673) = l_754[2][0][0]) != (void*)0), (safe_add_func_uint8_t_u_u((g_456 = ((*l_652) = (+(safe_add_func_uint64_t_u_u(p_39, (&g_283[1] != (void*)0)))))), 0xBCL))))) | l_620[0]));
                }
                l_636 &= (((~(safe_rshift_func_uint16_t_u_s((((safe_rshift_func_int16_t_s_u(((safe_mod_func_uint16_t_u_u(p_39, (safe_sub_func_int8_t_s_s(p_41, ((safe_unary_minus_func_int32_t_s(0x1FE3BB43L)) != ((*g_499) == (void*)0)))))) , ((*g_391) ^= ((safe_sub_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u(l_620[0])), 0x862D5149L)) || p_39))), l_749)) && 0L) , 0x58C4L), 8))) | g_348) || 0x357B8F6E868D28E5LL);
                for (l_591 = 0; (l_591 <= 1); l_591 += 1)
                { 
                    return p_41;
                }
                l_642 ^= (((void*)0 == l_776[0][0][0]) ^ ((*l_633) ^= ((((&l_693[0][2] == ((*l_778) = l_652)) || (safe_lshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((((void*)0 != l_750[1][0]) , l_639), l_636)) < p_40), l_683[0]))) > l_620[0]) , g_92[2][0])));
            }
        }
        else
        { 
            uint32_t l_805 = 0x45C7E70CL;
            int32_t *l_806[2];
            int32_t l_835[7];
            uint32_t *****l_839 = &l_657[1];
            int32_t **l_843 = &g_144[1];
            int i;
            for (i = 0; i < 2; i++)
                l_806[i] = &g_92[1][0];
            for (i = 0; i < 7; i++)
                l_835[i] = (-8L);
            for (g_524 = 0; (g_524 == 18); ++g_524)
            { 
                int32_t **l_785 = &g_144[1];
                uint64_t *l_803 = &g_457;
                uint16_t l_804 = 0xB159L;
                (*l_785) = (void*)0;
                l_805 = (safe_sub_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u(((*l_589) = (((*l_611) |= 4294967290UL) && p_41)), (safe_mul_func_uint8_t_u_u(((((l_640[4] ^= ((safe_rshift_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((!(safe_sub_func_int16_t_s_s(p_39, (safe_rshift_func_uint16_t_u_s(((safe_sub_func_int32_t_s_s(p_41, ((((*l_803) &= (l_625 , g_456)) > p_41) > g_5))) | l_804), 11))))), l_620[0])) < p_39), 0)) > (-5L))) ^ 4294967288UL) != (*g_391)) , 251UL), p_40)))) != 1L) , 0xB18915FF57EC9B93LL) , 0x0F45L), p_39));
                (*l_785) = l_806[0];
                l_818 |= (safe_lshift_func_int8_t_s_s(g_137, (safe_div_func_uint64_t_u_u(((0xF527L == ((safe_div_func_int32_t_s_s((((0x9A8FD873L & (((safe_lshift_func_uint8_t_u_s(((((p_41 == (p_41 <= ((void*)0 == &p_40))) != 0xF6BB58354A1C7AFELL) && g_612) <= (*g_391)), p_41)) == 0L) ^ 0UL)) || 0x618122F70BE738A1LL) <= p_40), 0xC781DE80L)) , l_817)) || g_89), g_432[1]))));
                for (g_57 = 0; (g_57 == 7); g_57 = safe_add_func_int8_t_s_s(g_57, 1))
                { 
                    l_640[1] = (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(p_41, (-1L))), p_40)), (g_137 , (~(((*l_803) = l_828) ^ (safe_rshift_func_uint16_t_u_u(0xAA5EL, 2)))))));
                }
            }
            for (l_601 = 0; (l_601 >= 20); ++l_601)
            { 
                for (l_584 = (-12); (l_584 > 21); l_584++)
                { 
                    int32_t **l_836 = &g_144[1];
                    if (p_39)
                        break;
                    if (p_39)
                        break;
                    l_625 &= (p_40 <= l_835[0]);
                    (*l_836) = (void*)0;
                }
                return p_41;
            }
            (*l_843) = &l_590;
            for (l_601 = (-27); (l_601 > (-21)); l_601 = safe_add_func_int64_t_s_s(l_601, 7))
            { 
                int16_t l_846 = 0xA969L;
                ++l_847[0];
            }
        }
    }
    else
    { 
        uint8_t ****l_853 = &l_850;
        uint8_t ****l_855 = &g_854;
        int32_t l_856 = 0x936DA269L;
        int32_t l_878 = 0x26999151L;
        int32_t l_889 = 0xD2F43BD6L;
        l_856 &= (((*l_853) = l_850) == ((*l_855) = g_854));
        for (p_40 = 0; (p_40 <= 0); p_40 += 1)
        { 
            int32_t **l_873 = &l_596[0];
            int32_t ***l_872[7][1][1] = {{{&l_873}},{{&l_873}},{{&l_873}},{{&l_873}},{{&l_873}},{{&l_873}},{{&l_873}}};
            int32_t ****l_871[7] = {&l_872[6][0][0],&l_872[2][0][0],&l_872[2][0][0],&l_872[6][0][0],&l_872[2][0][0],&l_872[2][0][0],&l_872[6][0][0]};
            int32_t *****l_870 = &l_871[4];
            uint32_t *l_876 = &g_47[4][0][1];
            union U0 *l_893 = &l_595;
            int8_t **l_898 = &l_587[0];
            int16_t l_911 = 6L;
            int i, j, k;
            for (l_591 = 0; (l_591 <= 5); l_591 += 1)
            { 
                int32_t l_865 = 1L;
                int32_t *****l_874 = &l_871[3];
                int32_t *****l_875 = &l_871[4];
                int32_t l_877[3];
                int32_t l_879 = 1L;
                int32_t l_880[4] = {0xAB943CBFL,0xAB943CBFL,0xAB943CBFL,0xAB943CBFL};
                int i;
                for (i = 0; i < 3; i++)
                    l_877[i] = 1L;
                l_856 = ((safe_rshift_func_int16_t_s_u((g_432[p_40] = (safe_mul_func_uint16_t_u_u(g_432[(p_40 + 1)], ((*l_589) = (((g_432[p_40] , (((p_41 | 0x49610DBE1B50A56ALL) , p_39) != p_40)) <= ((safe_lshift_func_uint16_t_u_s(g_313, (*g_391))) == l_856)) , p_41))))), 14)) > l_865);
                l_856 |= (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((p_39 & 0x97L), ((g_67 = l_876) == l_596[0]))), 7));
                for (g_57 = 0; (g_57 >= 0); g_57 -= 1)
                { 
                    int i;
                    --l_881;
                }
            }
            for (l_598 = 0; (l_598 <= 0); l_598 += 1)
            { 
                int64_t *l_884 = &g_57;
                int32_t l_885[5];
                uint8_t ***l_910 = (void*)0;
                int i;
                for (i = 0; i < 5; i++)
                    l_885[i] = 0xD44B80CFL;
                for (g_409 = 0; (g_409 <= 0); g_409 += 1)
                { 
                    union U0 **l_894 = (void*)0;
                    union U0 **l_895 = &l_893;
                    int32_t l_900 = 0L;
                    uint64_t *l_907[4] = {&l_597,&l_597,&l_597,&l_597};
                    int i, j, k;
                    g_144[0] = (l_595 , &l_592);
                    l_886 &= (g_59[p_40][(p_40 + 3)][p_40] < ((((((1UL > g_59[(g_409 + 1)][(p_40 + 2)][g_409]) == ((p_41 || (&g_57 == l_884)) == (((-8L) & (-1L)) || 4L))) , 0x10F07BF3L) & p_39) & l_885[1]) < 5L));
                    l_900 ^= ((safe_div_func_int64_t_s_s(l_889, (((&g_57 == l_884) , (((safe_add_func_int64_t_s_s(((((((+(((*l_895) = l_893) == &g_249)) ^ ((*l_611)--)) >= g_57) , l_898) != g_899) != p_39), p_41)) , (void*)0) == &g_669[2][4][3])) , 0x027BEB73F7D22982LL))) || p_39);
                    l_878 = (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((((((safe_add_func_uint8_t_u_u((((l_907[1] == &l_597) && (((((safe_mul_func_int16_t_s_s(9L, (((void*)0 == l_910) <= l_878))) & (l_900 != p_41)) <= 4294967290UL) != l_900) ^ p_39)) >= p_41), p_39)) | l_911) && 0L) , g_89) > g_568.f0), 0)), l_856));
                }
            }
        }
        return p_41;
    }
    return p_41;
}



static const uint16_t  func_42(uint32_t  p_43, int8_t  p_44, int64_t  p_45)
{ 
    int64_t l_425 = 0L;
    int32_t l_434 = 0L;
    const uint32_t *l_464 = &g_47[4][0][1];
    uint32_t **l_475 = &g_469;
    union U0 *l_515 = &g_516;
    int32_t l_525 = 0xC94276EAL;
    int32_t **l_552[2][4] = {{&g_144[1],&g_145,&g_145,&g_144[1]},{&g_145,&g_144[1],&g_145,&g_145}};
    int32_t *l_553[2][2][4] = {{{&g_92[2][0],&g_92[2][0],&l_434,&g_92[2][0]},{&g_92[2][0],(void*)0,(void*)0,&g_92[2][0]}},{{(void*)0,&g_92[2][0],(void*)0,(void*)0},{&g_92[2][0],&g_92[2][0],&l_434,&g_92[2][0]}}};
    uint64_t l_554 = 0UL;
    uint32_t ****l_562 = &g_499;
    const int32_t l_563 = (-8L);
    uint16_t *l_564 = &g_313;
    int64_t *l_565 = &g_57;
    const union U0 *l_566 = (void*)0;
    int i, j, k;
    for (g_89 = 0; (g_89 <= 1); g_89 += 1)
    { 
        uint16_t l_426 = 0x5C2FL;
        int16_t *l_429 = &g_430;
        int16_t *l_431 = &g_432[1];
        uint32_t l_433 = 0xDC45C58AL;
        int32_t l_470[1][4][1];
        uint32_t l_495 = 8UL;
        int32_t *l_531 = &l_525;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 1; k++)
                    l_470[i][j][k] = 0x43AA443DL;
            }
        }
        (*g_145) = (safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((p_43 >= (safe_unary_minus_func_int32_t_s((((safe_div_func_int8_t_s_s((((*l_431) ^= ((*l_429) &= (1UL | (safe_lshift_func_int16_t_s_u((((l_425 ^ l_425) | (l_426 , (safe_rshift_func_int8_t_s_s((l_426 , l_426), l_426)))) || l_426), p_43))))) && 0x03E2L), l_426)) ^ l_433) && p_45)))), 7)), g_47[3][0][1]));
        (***g_297) ^= (l_434 = l_426);
        for (g_313 = 0; (g_313 <= 1); g_313 += 1)
        { 
            int32_t l_435 = 0L;
            uint32_t * const ****l_439 = &g_436;
            (***g_297) ^= ((((((65535UL != (&g_89 != (void*)0)) || l_435) , (void*)0) == ((*l_439) = g_436)) , p_44) , 0L);
        }
        for (l_426 = 0; (l_426 <= 1); l_426 += 1)
        { 
            uint32_t l_440 = 0x07A89EC7L;
            uint32_t ***l_498 = (void*)0;
            int32_t l_506 = 0x8AB9211BL;
            int32_t l_510 = 0xE3313FFEL;
            int32_t l_518 = 2L;
            uint64_t l_519 = 0x0C5EA3A8E5BAA93CLL;
            int16_t l_523 = 0x9115L;
            int32_t l_527 = 0xB0E2C566L;
        }
    }
    g_144[1] = &l_525;
    g_145 = l_553[1][1][2];
    l_554 = p_45;
    g_567 = ((((p_45 , ((*l_565) = (((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_unary_minus_func_int16_t_s((*g_391))) >= g_432[1]), ((*l_564) = (p_45 >= ((0xD6F7L < ((void*)0 != l_562)) & l_563))))), p_44)) && p_43), p_45)) ^ g_68[4][0]) <= p_44))) && g_516.f0) > p_43) , l_566);
    return p_44;
}



static uint32_t * func_50(int64_t  p_51, int16_t  p_52)
{ 
    int64_t *l_58 = &g_57;
    uint32_t *l_74 = (void*)0;
    int32_t l_90 = 8L;
    int32_t l_111 = 2L;
    int16_t *l_141 = &g_89;
    int8_t l_142 = 0x2FL;
    int32_t l_156 = 0x9DC22399L;
    int32_t l_157 = 5L;
    int32_t l_158 = 2L;
    int32_t l_159 = 0x1DC5D4B5L;
    int32_t l_160 = 0xE1404719L;
    int32_t l_161 = 0x140F5BE3L;
    int32_t l_162 = (-1L);
    uint32_t l_163 = 6UL;
    const int64_t *l_170[2][7] = {{&g_57,&g_57,&g_57,&g_57,&g_57,&g_57,&g_57},{&g_57,&g_57,&g_57,&g_57,&g_57,&g_57,&g_57}};
    uint64_t l_230 = 0xCB7D223D82C60171LL;
    uint32_t *l_274 = &g_59[1][3][0];
    uint32_t **l_273 = &l_274;
    uint8_t l_291 = 252UL;
    int32_t l_316 = 0x31A3DA37L;
    uint32_t l_318[2];
    uint32_t ***l_376 = &l_273;
    uint8_t l_386 = 0UL;
    union U0 l_389[6] = {{1L},{1L},{-1L},{1L},{1L},{-1L}};
    int16_t **l_390 = &l_141;
    uint16_t *l_400 = &g_313;
    uint64_t l_412 = 18446744073709551607UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_318[i] = 0xD20B754DL;
    g_59[1][3][0] |= ((l_58 = g_56[1][0]) == (void*)0);
    for (g_57 = 0; (g_57 >= (-5)); g_57 = safe_sub_func_int16_t_s_s(g_57, 5))
    { 
        uint32_t **l_71 = (void*)0;
        uint32_t *l_73 = &g_68[4][2];
        uint32_t **l_72 = &l_73;
        int64_t *l_85[2][1];
        int32_t l_86 = 0x6F0ED5C0L;
        int32_t l_87 = 0x56B74084L;
        int16_t *l_88[1];
        int32_t *l_98 = &g_92[0][0];
        int32_t *l_110 = &l_87;
        int32_t l_149[1][7] = {{0x1A3542F5L,0x1A3542F5L,0xC60B7989L,0x1A3542F5L,0x1A3542F5L,0xC60B7989L,0x1A3542F5L}};
        const uint8_t *l_154 = &g_137;
        union U0 *l_248 = &g_249;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_85[i][j] = (void*)0;
        }
        for (i = 0; i < 1; i++)
            l_88[i] = &g_89;
        (*l_98) &= func_62(g_67, &g_68[3][1], g_59[1][3][0], (safe_lshift_func_int16_t_s_u((((((*l_72) = &g_68[4][2]) == l_74) >= (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((g_89 |= ((l_86 = (g_59[0][1][0] | 0xD221L)) < l_87)), p_51)), p_52)), l_87)) || g_89), l_90)), l_87))) != 0x78DC7DADL), p_51)));
    }
    l_111 |= ((1UL ^ (safe_add_func_int32_t_s_s(((((((*l_400) = (l_389[3] , (((g_391 = ((*l_390) = &g_89)) != ((((safe_unary_minus_func_int32_t_s(p_51)) || (p_51 >= g_132)) | ((safe_mod_func_uint32_t_u_u((l_159 = (((safe_lshift_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint16_t_u_u(65535UL, l_318[1])))) & l_318[1]), 6)) || l_316) || p_52)), g_249.f0)) & p_52)) , (void*)0)) , g_89))) , (**g_298)) & p_51) , &l_162) != (void*)0), 0xAD8E04ECL))) | p_51);
    (***g_297) = 0xCD99B518L;
    (***g_297) = ((g_249 , ((l_90 ^= (--(*l_274))) <= ((safe_mod_func_int16_t_s_s((((p_51 & ((g_409 &= (safe_mul_func_int16_t_s_s(l_386, 1UL))) <= ((safe_add_func_uint16_t_u_u(l_412, l_157)) != (((p_52 | (-9L)) , &g_67) == (void*)0)))) || 0x0C0E665C5118341DLL) != l_160), p_52)) , 0x55BCE893L))) ^ l_159);
    return l_74;
}



static int32_t  func_62(uint32_t * p_63, uint32_t * p_64, uint64_t  p_65, int32_t  p_66)
{ 
    int32_t *l_91 = &g_92[2][0];
    int32_t *l_93 = &g_92[2][0];
    int32_t *l_94[6][5][6] = {{{&g_92[2][0],&g_92[1][0],&g_92[4][0],(void*)0,&g_92[4][0],&g_92[1][0]},{&g_92[3][0],(void*)0,&g_5,(void*)0,(void*)0,&g_92[4][0]},{&g_92[2][0],&g_92[4][0],&g_5,&g_92[3][0],&g_92[1][0],&g_92[1][0]},{&g_5,&g_92[4][0],&g_92[4][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,&g_92[3][0],&g_92[4][0],(void*)0}},{{&g_92[2][0],&g_92[1][0],&g_92[4][0],(void*)0,&g_92[4][0],&g_92[1][0]},{&g_92[3][0],(void*)0,&g_5,(void*)0,(void*)0,&g_92[4][0]},{&g_92[2][0],&g_92[4][0],&g_5,&g_92[3][0],&g_92[1][0],&g_92[1][0]},{&g_5,&g_92[4][0],&g_92[4][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,&g_92[3][0],&g_92[4][0],(void*)0}},{{&g_92[2][0],&g_92[1][0],&g_92[4][0],(void*)0,&g_92[4][0],&g_92[1][0]},{&g_92[3][0],(void*)0,&g_5,(void*)0,(void*)0,&g_92[4][0]},{&g_92[2][0],&g_92[4][0],&g_5,&g_92[3][0],&g_92[1][0],&g_92[1][0]},{&g_5,&g_92[4][0],&g_92[4][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,&g_92[3][0],&g_92[4][0],(void*)0}},{{&g_92[2][0],&g_92[1][0],&g_92[4][0],(void*)0,&g_92[4][0],&g_92[1][0]},{&g_92[3][0],(void*)0,&g_5,(void*)0,(void*)0,&g_92[4][0]},{&g_92[2][0],&g_92[4][0],&g_5,&g_92[3][0],&g_92[1][0],&g_92[1][0]},{&g_5,&g_92[4][0],&g_92[4][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,(void*)0,&g_92[2][0],(void*)0}},{{&g_92[4][0],&g_92[0][0],&g_92[2][0],(void*)0,&g_92[2][0],&g_92[0][0]},{(void*)0,(void*)0,&g_92[2][0],(void*)0,(void*)0,&g_92[2][0]},{&g_92[4][0],&g_92[2][0],&g_92[2][0],(void*)0,&g_92[0][0],&g_92[0][0]},{&g_5,&g_92[2][0],&g_92[2][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,(void*)0,&g_92[2][0],(void*)0}},{{&g_92[4][0],&g_92[0][0],&g_92[2][0],(void*)0,&g_92[2][0],&g_92[0][0]},{(void*)0,(void*)0,&g_92[2][0],(void*)0,(void*)0,&g_92[2][0]},{&g_92[4][0],&g_92[2][0],&g_92[2][0],(void*)0,&g_92[0][0],&g_92[0][0]},{&g_5,&g_92[2][0],&g_92[2][0],&g_5,(void*)0,(void*)0},{&g_5,(void*)0,(void*)0,(void*)0,&g_92[2][0],(void*)0}}};
    uint8_t l_95 = 0x76L;
    int i, j, k;
    l_95++;
    return g_59[1][3][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_47[i][j][k], "g_47[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_59[i][j][k], "g_59[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_68[i][j], "g_68[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_89, "g_89", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_92[i][j], "g_92[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_204[i][j], "g_204[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_249.f0, "g_249.f0", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_348, "g_348", print_hash_value);
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_430, "g_430", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_432[i], "g_432[i]", print_hash_value);

    }
    transparent_crc(g_456, "g_456", print_hash_value);
    transparent_crc(g_457, "g_457", print_hash_value);
    transparent_crc(g_516.f0, "g_516.f0", print_hash_value);
    transparent_crc(g_524, "g_524", print_hash_value);
    transparent_crc(g_568.f0, "g_568.f0", print_hash_value);
    transparent_crc(g_612, "g_612", print_hash_value);
    transparent_crc(g_704, "g_704", print_hash_value);
    transparent_crc(g_976, "g_976", print_hash_value);
    transparent_crc(g_1043, "g_1043", print_hash_value);
    transparent_crc(g_1048, "g_1048", print_hash_value);
    transparent_crc(g_1186, "g_1186", print_hash_value);
    transparent_crc(g_1290, "g_1290", print_hash_value);
    transparent_crc(g_1330, "g_1330", print_hash_value);
    transparent_crc(g_1483, "g_1483", print_hash_value);
    transparent_crc(g_1816, "g_1816", print_hash_value);
    transparent_crc(g_1905, "g_1905", print_hash_value);
    transparent_crc(g_2155, "g_2155", print_hash_value);
    transparent_crc(g_2167, "g_2167", print_hash_value);
    transparent_crc(g_2182, "g_2182", print_hash_value);
    transparent_crc(g_2205, "g_2205", print_hash_value);
    transparent_crc(g_2207, "g_2207", print_hash_value);
    transparent_crc(g_2208, "g_2208", print_hash_value);
    transparent_crc(g_2310, "g_2310", print_hash_value);
    transparent_crc(g_2317, "g_2317", print_hash_value);
    transparent_crc(g_2335, "g_2335", print_hash_value);
    transparent_crc(g_2398, "g_2398", print_hash_value);
    transparent_crc(g_2468, "g_2468", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
