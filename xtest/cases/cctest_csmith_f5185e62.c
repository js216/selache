// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f5185e62.c --- cctest case csmith_f5185e62 (csmith seed 4112014946)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35d4417d */
/* @exp_ticks 0xd8e */
/* @sim_err 9.41 */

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

// Options:   -s 4112014946 -o /tmp/csmith_gen_727tcjfo/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int64_t  f0;
   uint32_t  f1;
};

union U1 {
   int8_t  f0;
};


static volatile int64_t g_17 = 0x58BDFADF62858905LL;
static int8_t g_28[2][2][5] = {{{0x46L,0x46L,0x46L,0x46L,0x46L},{1L,1L,1L,1L,1L}},{{0x46L,0x46L,0x46L,0x46L,0x46L},{1L,1L,1L,1L,1L}}};
static int32_t g_30 = 0x0D743CCCL;
static int32_t g_47 = 0x525036FFL;
static int64_t g_49 = 0xB818E961CAE4674ELL;
static uint64_t g_102[2][2] = {{0xEBE1D701D6BCCD07LL,0xEBE1D701D6BCCD07LL},{0xEBE1D701D6BCCD07LL,0xEBE1D701D6BCCD07LL}};
static volatile uint64_t g_103 = 0x55E7CE46079F8D1BLL;
static int16_t g_111 = (-1L);
static volatile int32_t g_114 = (-1L);
static int16_t g_116 = 1L;
static struct S0 g_132 = {1L,3UL};
static uint16_t g_140[4] = {0UL,0UL,0UL,0UL};
static volatile int8_t g_145 = (-8L);
static volatile int8_t g_146 = 0xA1L;
static int32_t g_147 = 0L;
static volatile uint32_t g_149 = 9UL;
static uint16_t g_188 = 9UL;
static int8_t g_196 = 6L;
static uint32_t g_198 = 0x86254796L;
static volatile int64_t g_222 = 0xFE045DE4AD5F31A8LL;
static union U1 g_246 = {0x4DL};



static const int32_t  func_1(void);
static int32_t  func_2(struct S0  p_3, int16_t  p_4, struct S0  p_5, int8_t  p_6, const int8_t  p_7);
static struct S0  func_8(int32_t  p_9, int64_t  p_10, int32_t  p_11, int8_t  p_12, uint64_t  p_13);
static int16_t  func_19(int64_t  p_20, uint32_t  p_21, int16_t  p_22);




static const int32_t  func_1(void)
{ 
    int64_t l_16 = 0x9BACDE9E843631E1LL;
    int32_t l_18[1][5];
    uint8_t l_23[3][5] = {{1UL,1UL,1UL,1UL,1UL},{0x0BL,255UL,0x0BL,255UL,0x0BL},{1UL,1UL,1UL,1UL,1UL}};
    int32_t l_29 = 0x2E712C51L;
    int32_t l_34 = 0x8D232121L;
    uint32_t l_35 = 0xE8F7CF8FL;
    struct S0 l_50 = {1L,0x7FCCEA59L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_18[i][j] = 0x4B7C7008L;
    }
    if (func_2(func_8(((((l_18[0][3] = (safe_div_func_uint16_t_u_u(l_16, g_17))) ^ (l_34 = func_19(l_23[0][1], (g_30 = (l_29 ^= (safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_s((l_16 & g_28[1][1][2]), l_16)) >= l_23[0][1]), g_28[0][1][4])))), l_16))) && g_17) , 0x4ACC0136L), l_35, g_28[1][1][2], g_28[0][0][3], g_28[0][1][4]), g_49, l_50, g_49, l_35))
    { 
        int16_t l_294 = (-1L);
        int32_t l_305 = (-1L);
        g_147 &= l_294;
        l_305 = (0L | ((l_23[0][1] , (safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(((safe_mod_func_int64_t_s_s((safe_add_func_uint16_t_u_u(((((l_294 > (((safe_lshift_func_int8_t_s_u((g_114 <= l_294), 2)) >= l_294) >= l_18[0][3])) != g_246.f0) || g_116) , 4UL), 65532UL)), g_246.f0)) ^ l_294), l_35)) & 0x2EF96565L), 0xAE116205L))) | g_246.f0));
    }
    else
    { 
        uint32_t l_327 = 0x225953B0L;
        for (g_246.f0 = (-12); (g_246.f0 < (-15)); g_246.f0 = safe_sub_func_int64_t_s_s(g_246.f0, 2))
        { 
            int16_t l_328 = 5L;
            for (g_116 = 0; (g_116 > 16); g_116 = safe_add_func_uint32_t_u_u(g_116, 8))
            { 
                uint32_t l_310 = 0xA07350B0L;
                if (l_310)
                    break;
                if (l_310)
                    continue;
            }
            g_47 = (((0xC1D85EF273A820D9LL <= ((((safe_mod_func_int8_t_s_s(g_132.f0, 2L)) <= ((safe_add_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(g_145, g_196)), g_147)), l_327)), 7)), 0x22L)), l_328)) || 1UL), g_196)) , g_102[0][1])) , l_328) | l_18[0][1])) != l_50.f0) != l_327);
            for (g_188 = 0; (g_188 == 8); ++g_188)
            { 
                return g_149;
            }
        }
        return g_222;
    }
    l_18[0][3] = (l_29 = g_103);
    return g_103;
}



static int32_t  func_2(struct S0  p_3, int16_t  p_4, struct S0  p_5, int8_t  p_6, const int8_t  p_7)
{ 
    int8_t l_51 = 0L;
    int32_t l_67 = 5L;
    int32_t l_68[5][3] = {{0x6A5F6804L,0x6A5F6804L,1L},{5L,5L,5L},{0L,0L,0x6A5F6804L},{5L,5L,5L},{0L,0L,0x6A5F6804L}};
    int32_t l_175 = (-2L);
    int32_t l_293 = 0x1069D07DL;
    int i, j;
    if (l_51)
    { 
        uint16_t l_66 = 5UL;
        int32_t l_112 = (-3L);
        uint32_t l_152[1][4][3] = {{{2UL,0x9DED147DL,2UL},{1UL,1UL,0x98853BCEL},{1UL,1UL,1UL},{2UL,1UL,1UL}}};
        int32_t l_161 = 1L;
        int32_t l_191 = 1L;
        int32_t l_193[3][1];
        const int16_t l_231 = (-1L);
        const union U1 l_264 = {0xB6L};
        uint8_t l_265 = 6UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_193[i][j] = 0xAAC15ABFL;
        }
        if ((g_28[1][1][0] >= (18446744073709551615UL > (((l_68[4][2] = ((((!(0L ^ ((l_67 = ((safe_rshift_func_int8_t_s_u((((safe_div_func_uint64_t_u_u(((l_66 = ((safe_add_func_int64_t_s_s((((safe_mod_func_int16_t_s_s((((((safe_sub_func_uint64_t_u_u((+(g_47 &= (safe_mul_func_uint8_t_u_u(5UL, p_4)))), p_3.f1)) <= 0xF50EDC67L) <= g_28[0][1][2]) > p_3.f1) , p_4), 65535UL)) || 0xEDB0E1D9D30CD947LL) & l_51), g_28[0][1][0])) | p_4)) | 0x33AD2D1E5678C6C4LL), g_49)) ^ g_17) <= 4294967286UL), g_49)) & p_4)) & p_5.f0))) <= 0xCEF3L) > l_51) != p_3.f0)) | g_28[1][0][0]) , p_3.f1))))
        { 
            const uint32_t l_71 = 0UL;
            int32_t l_90 = 0xE4CBE064L;
            int32_t l_113 = 1L;
            int64_t l_117 = (-1L);
            uint8_t l_118[1][4][2] = {{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}}};
            int i, j, k;
            if (((p_6 , (safe_sub_func_int16_t_s_s(l_71, p_3.f0))) != (g_49 == p_5.f1)))
            { 
                uint8_t l_88[2];
                int8_t l_89 = 1L;
                int i;
                for (i = 0; i < 2; i++)
                    l_88[i] = 0xE5L;
                g_47 = (safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u(18446744073709551615UL, l_71)), (g_49 = (0x8E6AL > (safe_lshift_func_int16_t_s_u(g_49, 8))))));
                l_90 = (0x544EE796224A103CLL > (safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint16_t_u_u((p_7 || (safe_add_func_int8_t_s_s(((((((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u(l_71, ((((p_6 , g_49) | g_17) == l_51) & l_88[1]))), 5)) || l_66) | 0xFFCBL) > 8L) >= g_49) , 7L), p_4))), l_88[0])) , l_89), 10)));
                g_47 = l_66;
            }
            else
            { 
                uint64_t l_91 = 0xF5BAED681D0925A6LL;
                l_68[4][2] = 0L;
                l_91 = g_28[0][1][1];
                g_103 &= ((g_47 , ((safe_lshift_func_int16_t_s_s((g_102[1][0] = ((((l_68[4][1] = (l_67 = ((p_3.f1 = 0x927A6A81L) && (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((p_4 && (safe_add_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((g_28[1][1][2] && l_51), l_91)) == 0xA5L) == g_30), g_28[1][1][2]))), 2)), g_28[0][1][2]))))) != 255UL) != l_91) | p_4)), l_51)) || 0xFFL)) , (-1L));
            }
            g_47 |= (l_66 ^ 18446744073709551615UL);
            if ((p_5.f0 < 0xD6L))
            { 
                uint8_t l_106[2][1];
                int32_t l_115 = 0x4B9299A0L;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_106[i][j] = 1UL;
                }
                l_112 &= (safe_mul_func_int8_t_s_s(((((((((l_51 | l_106[0][0]) < (g_102[1][1] = ((g_111 = (((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(l_68[4][2], g_47)), 2)) && p_4) , g_102[1][0])) == (-1L)))) >= g_103) < g_47) == 4294967295UL) == p_4) ^ p_3.f1) < l_66), 0x16L));
                l_67 = g_30;
                --l_118[0][0][1];
            }
            else
            { 
                return g_103;
            }
        }
        else
        { 
            uint64_t l_123 = 0UL;
            int32_t l_133 = 0x58EBAA32L;
            int32_t l_143 = 5L;
            if ((safe_add_func_uint64_t_u_u(((l_123 != ((l_67 = ((safe_div_func_uint32_t_u_u((~((safe_unary_minus_func_uint8_t_u(((l_133 |= ((l_112 = ((safe_mod_func_uint64_t_u_u(((g_28[1][0][4] = (safe_sub_func_uint8_t_u_u((g_132 , 253UL), (0xE7L == 1UL)))) ^ l_112), 0x0C07D60D117829FCLL)) , g_102[1][1])) || p_3.f0)) != p_5.f0))) || g_28[1][1][2])), 0x38868497L)) | 252UL)) | g_116)) && 0x682653F318A4EB99LL), 0x1AEEC9762EA743E7LL)))
            { 
                l_133 = (g_140[2] = (((g_114 != (l_68[4][2] = (safe_rshift_func_uint16_t_u_s(g_111, (l_123 <= (safe_lshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(((g_47 &= (-1L)) >= g_111), 0x2571DCDCL)), 11))))))) > 1UL) , g_102[1][0]));
                l_143 = (safe_div_func_int16_t_s_s((p_4 = ((g_30 , (p_5.f0 & ((l_133 != ((((p_7 | l_68[4][2]) || g_114) , l_133) || p_4)) == 254UL))) <= l_112)), p_3.f1));
            }
            else
            { 
                uint16_t l_144 = 65535UL;
                int32_t l_148 = (-2L);
                l_144 = 0xCD69FAF8L;
                ++g_149;
                g_114 &= l_152[0][3][2];
            }
            for (p_6 = 0; (p_6 != (-18)); p_6--)
            { 
                return g_28[0][1][4];
            }
        }
        l_112 = p_3.f0;
        if ((safe_sub_func_uint16_t_u_u(l_68[4][2], ((1UL < (safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s((l_112 = (l_112 ^ ((l_161 = (0xBAF8B371L >= 0x93D3CFB5L)) >= g_28[1][1][2]))), 0xCC3D472EL)), l_152[0][3][2]))) == (-1L)))))
        { 
            const uint8_t l_162 = 0x7CL;
            int32_t l_163 = 1L;
            uint32_t l_164 = 1UL;
            struct S0 l_187 = {-10L,0UL};
            int32_t l_194 = 0x8BE0E586L;
            int32_t l_195 = 0x149C6531L;
            int32_t l_197 = 0x7DA6FAB4L;
            if ((l_161 <= ((((p_3 , l_162) , ((l_163 = p_3.f1) <= l_164)) , p_3.f1) || p_3.f0)))
            { 
                return l_164;
            }
            else
            { 
                uint32_t l_174 = 0UL;
                l_175 = (safe_lshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(((6UL > (!(safe_add_func_int32_t_s_s((p_6 ^ (((l_112 = (g_102[1][0] == (((l_174 , 0x7FDEL) != p_3.f0) == p_3.f0))) == l_162) >= p_4)), l_68[3][2])))) != l_67), p_6)) != p_4) < l_161), p_3.f0)) , 0xDBL), 0));
                g_147 = 0x21812832L;
                l_68[4][2] |= (g_114 != 0UL);
            }
            if (((safe_rshift_func_int8_t_s_u(0xCFL, 0)) == (l_161 & 0x4D311D99L)))
            { 
                l_161 = 0x09144ECAL;
            }
            else
            { 
                int32_t l_189[2][4] = {{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}};
                int i, j;
                l_67 = l_67;
                l_68[2][2] = ((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(((((1UL || (+(safe_lshift_func_int16_t_s_u((((p_5.f1 > (g_188 &= (l_67 != (safe_add_func_uint8_t_u_u(((((0UL >= g_140[2]) , l_187) , 0x015E876EL) ^ p_3.f1), 1UL))))) , 0x4AL) <= g_30), g_30)))) >= l_189[1][3]) , p_7) || g_132.f0), 10)), l_68[4][2])) != 65526UL);
            }
            if (g_147)
            { 
                int16_t l_190 = 0L;
                int32_t l_192 = 0xE0AC10FDL;
                --g_198;
            }
            else
            { 
                int32_t l_208[4] = {1L,1L,1L,1L};
                int32_t l_215 = 4L;
                int i;
                l_191 ^= ((+((((l_68[3][1] = (g_140[2] = (((((((safe_lshift_func_uint8_t_u_u(l_67, 4)) , p_5.f0) && (((safe_sub_func_int32_t_s_s((((safe_div_func_uint16_t_u_u(((0x48DE73D4CEE256FDLL || g_49) | (-4L)), 0x10B8L)) != 65535UL) > 0xB52D67D768E370C6LL), 0x9B7E66DBL)) | 0x1E914ED28DC9B1D4LL) && p_5.f0)) , p_7) != l_208[3]) < l_208[1]) ^ g_140[2]))) , p_5) , p_3.f0) || 1L)) < l_67);
                l_215 = (safe_rshift_func_uint16_t_u_s(1UL, (0x30L || (safe_lshift_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u(l_193[1][0], ((g_17 & g_28[0][1][4]) < 0x7177L))) == g_198) , l_208[3]), 6)))));
                return p_3.f1;
            }
        }
        else
        { 
            uint64_t l_232[2];
            int32_t l_245 = 5L;
            int32_t l_266 = 0xCD3A8A00L;
            int32_t l_267 = 0xD112C003L;
            int i;
            for (i = 0; i < 2; i++)
                l_232[i] = 18446744073709551615UL;
            if (((l_232[1] ^= (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s(g_222, (safe_mod_func_int64_t_s_s((((g_47 >= ((safe_mul_func_uint8_t_u_u(g_198, (((safe_div_func_int16_t_s_s((safe_add_func_uint32_t_u_u(0xC65207D7L, 1L)), 8UL)) != p_5.f0) && (-7L)))) ^ g_116)) == 0x1666AC21E7AE008CLL) , p_7), l_231)))), 7)), 0))) , p_7))
            { 
                union U1 l_243 = {0L};
                l_191 &= (safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((p_3 , p_5.f0), ((((safe_mod_func_int8_t_s_s(((--g_198) , (18446744073709551614UL || ((l_243 = l_243) , (-1L)))), l_232[1])) < g_140[2]) || 0xBAEA7284L) >= p_5.f0))), p_5.f1)), g_222));
            }
            else
            { 
                uint64_t l_244 = 18446744073709551615UL;
                int32_t l_247 = (-1L);
                g_114 = (l_245 = l_244);
                l_247 = (((l_68[2][2] <= ((p_3.f1 != (g_188 || (g_246 , l_247))) < g_246.f0)) , l_245) & g_140[1]);
            }
            l_267 |= (((p_4 = ((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint8_t_u_u(0xA4L, ((safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(251UL, (~(l_266 = (((safe_sub_func_int32_t_s_s((((l_245 = (safe_add_func_uint8_t_u_u(g_114, (((safe_mul_func_uint16_t_u_u((((l_193[1][0] = (((((6UL <= p_5.f0) ^ 0x3E12ED5EL) && p_6) ^ g_196) , p_6)) , l_264) , 0xA011L), l_265)) == p_5.f0) , p_5.f1)))) == p_5.f1) == p_3.f0), (-8L))) != l_112) == g_102[1][0]))))), 6)) ^ p_7) >= p_3.f1), p_6)) >= p_3.f1))))) , l_112)) && g_28[1][1][3]) || 0x88F5L);
            for (g_196 = 0; (g_196 <= 1); g_196 += 1)
            { 
                l_191 ^= (l_267 || l_245);
                if (g_116)
                    break;
            }
        }
    }
    else
    { 
        uint16_t l_292 = 0x497BL;
        l_68[1][2] = (!(safe_mod_func_int64_t_s_s((l_67 |= (safe_add_func_int8_t_s_s((l_292 = ((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u(1UL, (!(((safe_add_func_int64_t_s_s(((((safe_mod_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s((((g_114 || (safe_rshift_func_int8_t_s_s(g_149, 4))) <= (safe_lshift_func_int8_t_s_u(0x38L, 3))) & g_140[2]), g_49)) || 3L) != 0L), g_30)) || g_145) == 0x2BF0B190B9EC8A6BLL) ^ p_7), p_5.f0)) , l_51) <= p_3.f0)))) && p_3.f1) , 246UL), l_68[4][2])), g_28[0][0][0])), g_140[2])) == p_5.f1)), g_132.f0))), g_30)));
    }
    g_47 = (g_147 &= (-1L));
    l_293 &= ((l_67 &= (((l_68[0][1] = 0xE8C4L) > 0x03AAL) & p_6)) > p_6);
    return p_7;
}



static struct S0  func_8(int32_t  p_9, int64_t  p_10, int32_t  p_11, int8_t  p_12, uint64_t  p_13)
{ 
    int16_t l_38 = 0xD2E8L;
    struct S0 l_48 = {-1L,0xB020B2DEL};
    p_11 |= (((g_28[1][1][2] = (safe_add_func_int64_t_s_s((l_38 , (p_10 = ((((safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((g_47 ^= ((9L & l_38) ^ p_12)), g_28[1][0][0])), 0L)), l_38)), 0x555D5DF5B04CE9D0LL)) && l_38) ^ 1UL) < g_17))), p_13))) < l_38) <= g_30);
    return l_48;
}



static int16_t  func_19(int64_t  p_20, uint32_t  p_21, int16_t  p_22)
{ 
    uint16_t l_31 = 65527UL;
    l_31--;
    return l_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_28[i][j][k], "g_28[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_102[i][j], "g_102[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_132.f0, "g_132.f0", print_hash_value);
    transparent_crc(g_132.f1, "g_132.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_140[i], "g_140[i]", print_hash_value);

    }
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_246.f0, "g_246.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
