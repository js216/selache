// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_15ee5d1b.c --- cctest case csmith_15ee5d1b (csmith seed 367942939)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8c2a3ba9 */
/* @exp_ticks 0x9ae */
/* @sim_err 11.36 */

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

// Options:   -s 367942939 -o /tmp/csmith_gen_zjx6vuki/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
};

union U2 {
   int8_t  f0;
   uint64_t  f1;
};


static int32_t g_2 = 7L;
static struct S0 g_21[3] = {{0x45C2F1FCL},{0x45C2F1FCL},{0x45C2F1FCL}};
static uint64_t g_42 = 18446744073709551615UL;
static uint64_t g_51 = 0xC2674D9070A6219FLL;
static uint16_t g_79 = 0UL;
static uint8_t g_84 = 0UL;
static int16_t g_87 = 1L;
static int32_t g_88[3] = {(-10L),(-10L),(-10L)};
static union U2 g_113 = {0x88L};



static uint32_t  func_1(void);
static union U2  func_24(uint64_t  p_25);
static int16_t  func_29(union U2  p_30, uint32_t  p_31, uint32_t  p_32, uint32_t  p_33);
static union U2  func_34(uint64_t  p_35, uint32_t  p_36, int64_t  p_37, uint32_t  p_38, int8_t  p_39);




static uint32_t  func_1(void)
{ 
    int64_t l_10 = 1L;
    int32_t l_22 = (-1L);
    int32_t l_23 = (-8L);
    struct S0 l_28 = {18446744073709551615UL};
    uint64_t l_135 = 0xBB49EDB2DAA5A9D4LL;
    for (g_2 = 0; (g_2 == 8); ++g_2)
    { 
        uint64_t l_5 = 0x8987F2FB5A5EFA20LL;
        return l_5;
    }
    if ((((safe_rshift_func_int16_t_s_u((((4294967295UL < (safe_add_func_int16_t_s_s(l_10, g_2))) == (((0xBC56E700L || 0UL) < l_10) , 0x02L)) > g_2), g_2)) , 6L) && l_10))
    { 
        uint32_t l_16[1][5];
        int32_t l_122 = 0xE92913E6L;
        int32_t l_124 = (-9L);
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_16[i][j] = 5UL;
        }
        l_23 &= (safe_unary_minus_func_int64_t_s((safe_rshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s(l_16[0][2], (safe_sub_func_uint8_t_u_u((l_22 = ((((safe_mul_func_uint8_t_u_u(g_2, g_2)) , (l_10 , g_21[1])) , g_2) || g_21[1].f0)), 0x30L)))), 3))));
        l_124 = ((func_24((l_122 &= ((safe_add_func_int16_t_s_s(((l_28 , g_21[1].f0) != l_10), func_29(func_34(((safe_mul_func_uint16_t_u_u(g_42, g_42)) <= l_16[0][2]), g_21[1].f0, l_16[0][4], g_42, g_2), g_42, l_16[0][1], l_16[0][2]))) && 0x6C75606FA126CF24LL))) , l_16[0][3]) < g_21[1].f0);
    }
    else
    { 
        uint32_t l_133[5] = {0xF77BD324L,0xF77BD324L,0xF77BD324L,0xF77BD324L,0xF77BD324L};
        int i;
        for (g_2 = 0; (g_2 <= 2); g_2 += 1)
        { 
            int i;
            return g_88[g_2];
        }
        g_88[1] = g_2;
        g_2 |= (l_22 = (((safe_mul_func_int8_t_s_s(g_88[0], ((safe_lshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(g_113.f0, 2L)), (safe_add_func_uint8_t_u_u(l_133[0], g_51)))) <= 0x83F1L))) && l_133[0]) , (-6L)));
    }
    g_88[2] = ((~l_135) <= 4294967290UL);
    return g_84;
}



static union U2  func_24(uint64_t  p_25)
{ 
    union U2 l_123 = {-1L};
    g_88[0] = p_25;
    return l_123;
}



static int16_t  func_29(union U2  p_30, uint32_t  p_31, uint32_t  p_32, uint32_t  p_33)
{ 
    uint8_t l_118[3];
    int32_t l_121[5][2][1] = {{{0x7B5993E3L},{7L}},{{0x7B5993E3L},{0x7B5993E3L}},{{7L},{0x7B5993E3L}},{{0x7B5993E3L},{7L}},{{0x7B5993E3L},{0x7B5993E3L}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_118[i] = 0x69L;
    l_121[1][1][0] &= (safe_sub_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((p_30.f0 && (~(l_118[2] , (p_30.f0 && (safe_mod_func_uint64_t_u_u((p_30.f0 | 1L), 18446744073709551615UL)))))))), l_118[1]));
    l_121[1][1][0] = g_88[2];
    return g_113.f0;
}



static union U2  func_34(uint64_t  p_35, uint32_t  p_36, int64_t  p_37, uint32_t  p_38, int8_t  p_39)
{ 
    int32_t l_44 = 9L;
    int32_t l_45 = 3L;
    int32_t l_49 = 1L;
    uint16_t l_103 = 0UL;
    if ((!l_44))
    { 
        int16_t l_46 = 0x5F5DL;
        int32_t l_47 = 0x177C4186L;
        int32_t l_48 = 0x253245E3L;
        int32_t l_50[1];
        int i;
        for (i = 0; i < 1; i++)
            l_50[i] = (-1L);
        g_51--;
    }
    else
    { 
        int32_t l_56 = 0xD12EF611L;
        uint16_t l_72 = 65535UL;
        int32_t l_73[3];
        const union U2 l_102 = {0x50L};
        uint16_t l_104[2][4] = {{8UL,8UL,8UL,8UL},{8UL,8UL,8UL,8UL}};
        int16_t l_112[4][2] = {{0x8E76L,0x8E76L},{0x8E76L,0x8E76L},{0x8E76L,0x8E76L},{0x8E76L,0x8E76L}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_73[i] = 1L;
        if ((safe_mul_func_uint16_t_u_u((0UL >= g_42), (1UL & (l_56 |= g_51)))))
        { 
            uint32_t l_59[1];
            int32_t l_85 = 3L;
            int32_t l_86[5][4][5] = {{{(-9L),7L,6L,7L,(-9L)},{0x60388C07L,0x0D171E9DL,(-1L),(-1L),0x60388C07L},{0x313C854BL,0L,0x7D5CE9A2L,0x50A3B4BAL,0x7D5CE9A2L},{0x60388C07L,(-1L),0xACB588F4L,0x60388C07L,0x60388C07L}},{{6L,0x50A3B4BAL,6L,0L,(-1L)},{0x60388C07L,0x2DF00AC9L,0x85487E86L,(-1L),0x2DF00AC9L},{0x313C854BL,0x50A3B4BAL,(-1L),0x50A3B4BAL,0x313C854BL},{0x2DF00AC9L,(-1L),0x85487E86L,0x2DF00AC9L,0x60388C07L}},{{(-1L),0L,6L,0x50A3B4BAL,6L},{0x60388C07L,0x60388C07L,0xACB588F4L,(-1L),0x60388C07L},{0x7D5CE9A2L,0x50A3B4BAL,0x7D5CE9A2L,0L,0x313C854BL},{0x60388C07L,0x85487E86L,0x85487E86L,0x60388C07L,0x2DF00AC9L}},{{(-1L),0x50A3B4BAL,(-9L),0x50A3B4BAL,(-1L)},{0x2DF00AC9L,0x60388C07L,0x85487E86L,0x85487E86L,0x60388C07L},{0x313C854BL,0L,0x7D5CE9A2L,0x50A3B4BAL,0x7D5CE9A2L},{0x60388C07L,(-1L),0xACB588F4L,0x60388C07L,0x60388C07L}},{{6L,0x50A3B4BAL,6L,0L,(-1L)},{0x60388C07L,0x2DF00AC9L,0x85487E86L,(-1L),0x2DF00AC9L},{0x313C854BL,0x50A3B4BAL,(-1L),0x50A3B4BAL,0x313C854BL},{0x2DF00AC9L,(-1L),0x85487E86L,0x2DF00AC9L,0x60388C07L}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_59[i] = 0UL;
            g_2 = ((safe_rshift_func_uint16_t_u_s(((l_59[0] , (((((((safe_mod_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((l_73[2] = ((0L & (!(~(safe_lshift_func_int16_t_s_u(4L, 12))))) != (((((safe_mul_func_int8_t_s_s((((l_49 = (safe_rshift_func_int8_t_s_u((p_37 != g_21[1].f0), 7))) == g_2) < l_45), l_59[0])) < l_44) || p_38) | l_45) <= l_72))), l_56)), l_44)) > g_42) && l_45) >= 0xFEE22E7EL) > l_59[0]) || g_21[1].f0) , g_21[1].f0)) != p_38), 15)) < g_2);
            for (g_51 = 0; (g_51 >= 34); g_51++)
            { 
                uint32_t l_89 = 6UL;
                g_84 = (g_2 = ((safe_unary_minus_func_int32_t_s(((safe_mul_func_uint16_t_u_u(g_42, (g_79++))) > (((l_73[2] = p_38) & (((safe_sub_func_uint8_t_u_u((0UL <= g_21[1].f0), g_42)) , p_37) ^ l_72)) < g_42)))) <= p_36));
                if (l_72)
                    break;
                l_89--;
            }
        }
        else
        { 
            for (g_84 = 28; (g_84 <= 7); g_84 = safe_sub_func_uint32_t_u_u(g_84, 6))
            { 
                l_73[1] |= g_84;
                g_2 = (safe_div_func_uint32_t_u_u((~g_42), (g_88[0] = g_51)));
            }
            for (p_39 = (-3); (p_39 >= 28); p_39 = safe_add_func_uint8_t_u_u(p_39, 1))
            { 
                uint8_t l_101 = 0x93L;
                g_88[0] = ((((g_21[1].f0 & 0xC3B7D0C5L) , (0x42B182C9L || (safe_mul_func_uint8_t_u_u(g_21[1].f0, 0x1DL)))) , l_72) , l_101);
            }
            l_104[0][0] = (l_102 , l_103);
        }
        l_49 = ((safe_rshift_func_uint8_t_u_u((~((g_2 && (((g_87 , (((((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((((g_87 ^= (p_36 == 8L)) <= p_35) && l_103), l_49)), g_88[2])) < p_38) ^ p_36) == l_49) , l_44)) | l_102.f0) == l_112[1][0])) != 0L)), p_36)) , l_112[1][0]);
    }
    return g_113;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_21[i].f0, "g_21[i].f0", print_hash_value);

    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_88[i], "g_88[i]", print_hash_value);

    }
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
