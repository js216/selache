// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_36951083.c --- cctest case csmith_36951083 (csmith seed 915738755)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2ccfce6a */
/* @exp_ticks 0x13ce */
/* @sim_err 8.22 */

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

// Options:   -s 915738755 -o /tmp/csmith_gen_lz_3jr3v/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
};

union U1 {
   const uint16_t  f0;
   int64_t  f1;
   struct S0  f2;
};

union U3 {
   struct S0  f0;
   struct S0  f1;
   uint16_t  f2;
   int16_t  f3;
};

union U4 {
   uint16_t  f0;
};

union U6 {
   struct S0  f0;
   uint8_t  f1;
   int16_t  f2;
};

union U7 {
   uint32_t  f0;
   struct S0  f1;
   const int32_t  f2;
   int32_t  f3;
};

union U8 {
   uint32_t  f0;
};

union U9 {
   struct S0  f0;
   const int32_t  f1;
   const struct S0  f2;
};


static int64_t g_4 = 0x08373B2C57E71F09LL;
static int32_t g_32 = (-1L);
static uint16_t g_34[2] = {65526UL,65526UL};
static union U7 g_37 = {0UL};
static int32_t g_50 = 2L;
static int32_t g_80 = 0xCB2CAB94L;
static uint16_t g_81[3][2][5] = {{{0x3757L,0x3757L,0x80D9L,0x80D9L,0x3757L},{0x09A6L,1UL,0x09A6L,1UL,0x09A6L}},{{0x3757L,0x80D9L,0x80D9L,0x3757L,0x3757L},{0xCF96L,1UL,0xCF96L,1UL,0xCF96L}},{{0x3757L,0x3757L,0x80D9L,0x80D9L,0x3757L},{0x09A6L,1UL,0x09A6L,1UL,0x09A6L}}};
static union U9 g_84[1] = {{{7L}}};
static const union U4 g_120 = {0x03A8L};
static union U1 g_159 = {65532UL};
static int32_t g_165 = 0xEF1251F2L;
static int16_t g_166[3][2][5] = {{{0xE18DL,0xE18DL,0xE18DL,0xE18DL,0xE18DL},{0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L}},{{0xE18DL,0xE18DL,0xE18DL,0xE18DL,0xE18DL},{0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L}},{{0xE18DL,0xE18DL,0xE18DL,0xE18DL,0xE18DL},{0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L,0xB9D5L}}};
static int32_t g_173 = 1L;
static uint32_t g_178 = 18446744073709551611UL;
static uint8_t g_186 = 255UL;
static union U8 g_207[5][4] = {{{0UL},{1UL},{0UL},{0UL}},{{1UL},{1UL},{0x13B03A72L},{1UL}},{{1UL},{0UL},{0UL},{1UL}},{{0UL},{1UL},{0UL},{0UL}},{{1UL},{1UL},{0x13B03A72L},{1UL}}};
static union U3 g_214 = {{-4L}};
static uint32_t g_219[2][1][4] = {{{0x424C02BEL,0UL,0UL,0x424C02BEL}},{{0UL,0x424C02BEL,0UL,0UL}}};
static union U7 g_227[5] = {{1UL},{1UL},{1UL},{1UL},{1UL}};
static int16_t g_304 = 0xF88EL;
static uint32_t g_305[4] = {4294967289UL,4294967289UL,4294967289UL,4294967289UL};
static int16_t g_388[3] = {0x1391L,0x1391L,0x1391L};
static int16_t g_389 = 0L;
static uint16_t g_391 = 0UL;



static union U3  func_1(void);
static union U9  func_6(union U8  p_7, union U7  p_8);
static union U8  func_9(int32_t  p_10, int8_t  p_11, uint64_t  p_12);
static int8_t  func_20(struct S0  p_21, union U8  p_22, union U4  p_23, union U1  p_24);




static union U3  func_1(void)
{ 
    uint16_t l_2 = 0x79B3L;
    int32_t l_3 = 0L;
    struct S0 l_25 = {-6L};
    union U8 l_26[4][1][2] = {{{{18446744073709551610UL},{18446744073709551610UL}}},{{{18446744073709551610UL},{18446744073709551610UL}}},{{{18446744073709551610UL},{18446744073709551610UL}}},{{{18446744073709551610UL},{18446744073709551610UL}}}};
    union U1 l_28 = {0x04FCL};
    int32_t l_368[4][1][2] = {{{0x4D433172L,0x4D433172L}},{{0x4D433172L,0x4D433172L}},{{0x4D433172L,0x4D433172L}},{{0x4D433172L,0x4D433172L}}};
    union U6 l_369[4][2][3] = {{{{{0xEB878589A203BC8BLL}},{{0x61167556C6A85F90LL}},{{0x61167556C6A85F90LL}}},{{{-10L}},{{0x61167556C6A85F90LL}},{{-10L}}}},{{{{1L}},{{0xEB878589A203BC8BLL}},{{0L}}},{{{-10L}},{{-10L}},{{0L}}}},{{{{0xEB878589A203BC8BLL}},{{1L}},{{-10L}}},{{{0x61167556C6A85F90LL}},{{-10L}},{{0x61167556C6A85F90LL}}}},{{{{0x61167556C6A85F90LL}},{{0xEB878589A203BC8BLL}},{{-10L}}},{{{0xEB878589A203BC8BLL}},{{0x61167556C6A85F90LL}},{{0x61167556C6A85F90LL}}}}};
    union U3 l_381 = {{0x1F0ADB63AA83157BLL}};
    int i, j, k;
    g_4 = (l_3 |= l_2);
    if (g_4)
    { 
        int16_t l_5[5][3][1] = {{{(-1L)},{0xF079L},{(-1L)}},{{0x07C6L},{(-1L)},{0x07C6L}},{{(-1L)},{0xF079L},{(-1L)}},{{0x07C6L},{(-1L)},{0x07C6L}},{{(-1L)},{0xF079L},{(-1L)}}};
        union U4 l_27 = {7UL};
        int32_t l_377 = 0x801C71FCL;
        int32_t l_378 = 0x64FBA54FL;
        int i, j, k;
        for (l_3 = 0; (l_3 >= 0); l_3 -= 1)
        { 
            uint16_t l_367 = 0UL;
            g_37.f3 = ((func_6(func_9((safe_sub_func_int32_t_s_s(g_4, ((g_32 &= (((7L < (safe_unary_minus_func_int32_t_s((safe_add_func_uint64_t_u_u(0x7AF9CA3EAA3E8F08LL, (safe_mul_func_int8_t_s_s(func_20(l_25, l_26[3][0][1], l_27, l_28), l_27.f0))))))) >= 0xA22F0F5B872A60D4LL) <= g_4)) == g_4))), g_4, g_4), g_37) , g_34[1]) , 0x8BDE3FC7L);
            if (g_186)
                continue;
            for (g_37.f0 = 0; (g_37.f0 <= 0); g_37.f0 += 1)
            { 
                g_165 &= 0x6F0A05A8L;
                g_165 = l_367;
                l_368[2][0][1] = (g_165 = g_50);
            }
        }
        l_378 ^= ((l_369[1][0][1] , g_37.f2) != ((safe_lshift_func_int8_t_s_u((-10L), (~((l_377 ^= (safe_rshift_func_int8_t_s_u((((safe_rshift_func_int8_t_s_s(0xF6L, 6)) & 0xE7C8L) != g_159.f0), 3))) && 3UL)))) | 0xFACCL));
        if ((g_165 ^= ((safe_rshift_func_uint8_t_u_s(7UL, (g_34[0] & (0x50L || 0xBEL)))) , 1L)))
        { 
            g_37.f3 = g_50;
        }
        else
        { 
            return l_381;
        }
    }
    else
    { 
        struct S0 l_384 = {0L};
        int32_t l_385 = (-1L);
        int16_t l_386 = (-1L);
        int16_t l_387 = 7L;
        int32_t l_390[5] = {0x3F12BD3FL,0x3F12BD3FL,0x3F12BD3FL,0x3F12BD3FL,0x3F12BD3FL};
        int i;
        for (g_214.f0.f0 = 14; (g_214.f0.f0 > (-29)); g_214.f0.f0 = safe_sub_func_uint16_t_u_u(g_214.f0.f0, 3))
        { 
            for (l_28.f1 = 0; (l_28.f1 <= 0); l_28.f1 += 1)
            { 
                g_227[4].f1 = l_384;
            }
        }
        g_391--;
    }
    l_28.f2 = l_25;
    return l_381;
}



static union U9  func_6(union U8  p_7, union U7  p_8)
{ 
    union U1 l_40 = {1UL};
    int8_t l_47 = 0x53L;
    int32_t l_51[3];
    uint32_t l_66 = 1UL;
    uint8_t l_161 = 0x49L;
    struct S0 l_181 = {0x16E1AE6350AEA437LL};
    union U6 l_189 = {{0x7EA974B9946C5517LL}};
    union U7 l_243 = {7UL};
    int8_t l_338 = (-1L);
    union U8 l_352[3] = {{1UL},{1UL},{1UL}};
    union U9 l_366 = {{0xF3A2D1CABA2B943FLL}};
    int i;
    for (i = 0; i < 3; i++)
        l_51[i] = 0xCE2A7709L;
    return l_366;
}



static union U8  func_9(int32_t  p_10, int8_t  p_11, uint64_t  p_12)
{ 
    const int64_t l_33[3] = {0xC5BB085CA7DBC8B6LL,0xC5BB085CA7DBC8B6LL,0xC5BB085CA7DBC8B6LL};
    struct S0 l_35 = {8L};
    union U8 l_36 = {1UL};
    int i;
    g_34[1] = (l_33[1] || p_10);
    l_35 = l_35;
    return l_36;
}



static int8_t  func_20(struct S0  p_21, union U8  p_22, union U4  p_23, union U1  p_24)
{ 
    uint32_t l_29[5][4] = {{0x1E07AD46L,0xE9843C6BL,0x1E07AD46L,0xE9843C6BL},{0x1E07AD46L,0xE9843C6BL,0x1E07AD46L,0xE9843C6BL},{0x1E07AD46L,0xE9843C6BL,0x1E07AD46L,0xE9843C6BL},{0x1E07AD46L,0xE9843C6BL,0x1E07AD46L,0xE9843C6BL},{0x1E07AD46L,0xE9843C6BL,0x1E07AD46L,0xE9843C6BL}};
    int i, j;
    ++l_29[0][1];
    return p_21.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_34[i], "g_34[i]", print_hash_value);

    }
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f2, "g_37.f2", print_hash_value);
    transparent_crc(g_37.f3, "g_37.f3", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_81[i][j][k], "g_81[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_84[i].f0.f0, "g_84[i].f0.f0", print_hash_value);

    }
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_166[i][j][k], "g_166[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_207[i][j].f0, "g_207[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_214.f0.f0, "g_214.f0.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_219[i][j][k], "g_219[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_304, "g_304", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_305[i], "g_305[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_388[i], "g_388[i]", print_hash_value);

    }
    transparent_crc(g_389, "g_389", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
