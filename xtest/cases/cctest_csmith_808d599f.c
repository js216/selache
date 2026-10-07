// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_808d599f.c --- cctest case csmith_808d599f (csmith seed 2156747167)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x76fe4c6a */
/* @exp_ticks 0x102d0b4 */
/* @sim_err 7924513 */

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

// Options:   -s 2156747167 -o /tmp/csmith_gen_2nz9j4_8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   int8_t  f1;
   struct S0  f2;
   uint8_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

struct S2 {
   int16_t  f0;
   uint64_t  f1;
   struct S0  f2;
   uint32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S5 {
   int32_t  f0;
};
#pragma pack(pop)

union U6 {
   const int64_t  f0;
   const uint64_t  f1;
};

union U7 {
   struct S3  f0;
   uint32_t  f1;
   struct S4  f2;
   uint8_t  f3;
};

union U8 {
   uint8_t  f0;
};


static uint16_t g_5 = 0xCF1DL;
static struct S1 g_8[5][2][4] = {{{{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L}},{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{-5L,6L,{1UL,252UL,0x1BA13726L},0x5AL,0x9C4AD153L,0xD49ACB08L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}}},{{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}},{{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L}}},{{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{-5L,6L,{1UL,252UL,0x1BA13726L},0x5AL,0x9C4AD153L,0xD49ACB08L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}},{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}}},{{{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L}},{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{-5L,6L,{1UL,252UL,0x1BA13726L},0x5AL,0x9C4AD153L,0xD49ACB08L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}}},{{{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL}},{{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0x1571C097L,0xC8L,{0x42L,0xDDL,0xEB2FC257L},1UL,0xD664087AL,4294967292UL},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L},{0L,-1L,{1UL,0xE0L,0x89BB5C1EL},255UL,0x7F1FF7CDL,0xBAB91EE3L}}}};
static int32_t g_12 = 1L;
static int32_t g_14 = (-7L);
static struct S0 g_28 = {249UL,0x5DL,6UL};
static int32_t g_35 = 0x331764C7L;
static struct S1 g_87 = {0xFD10EC64L,-1L,{0x4BL,0UL,1UL},255UL,0x72F04658L,0xA9B0DE55L};
static int32_t g_104 = 9L;
static const struct S4 g_106 = {1L};
static uint32_t g_109 = 0UL;
static struct S5 g_113 = {0x386FE3A8L};
static union U6 g_131 = {4L};
static struct S5 g_138 = {1L};
static int32_t g_159 = (-4L);
static struct S3 g_160 = {7L};
static int64_t g_162 = 0xE7DE148778A663DALL;
static struct S2 g_174 = {9L,1UL,{0x6BL,1UL,5UL},0xB105AB9CL};
static union U7 g_233 = {{-1L}};
static int64_t g_255 = (-8L);
static int64_t g_256 = 0x77871494E06A09E4LL;



static int32_t  func_1(void);
static struct S1  func_18(uint32_t  p_19, uint8_t  p_20, struct S5  p_21);
static union U8  func_22(struct S0  p_23, int32_t  p_24, union U6  p_25, int32_t  p_26, int32_t  p_27);
static union U7  func_29(int8_t  p_30, int64_t  p_31, int32_t  p_32);




static int32_t  func_1(void)
{ 
    int32_t l_2 = 0L;
    int32_t l_3 = (-1L);
    int32_t l_4[2][3][3] = {{{0xCAD7D711L,0x278C007CL,3L},{0x278C007CL,0xCAD7D711L,3L},{0xCFF8EE1DL,0xCFF8EE1DL,(-2L)}},{{6L,0xDF5EF889L,(-2L)},{0xDF5EF889L,6L,(-2L)},{0xCFF8EE1DL,0xCFF8EE1DL,(-2L)}}};
    uint32_t l_15 = 4UL;
    uint16_t l_190 = 0xE3F8L;
    int i, j, k;
lbl_152:
    --g_5;
    if (g_5)
    { 
        int16_t l_36 = 0xC8D4L;
        int32_t l_37 = 0x9630A554L;
        if (g_5)
        { 
            struct S1 l_9 = {0xF4B1A25DL,3L,{0UL,0x2EL,0x0E5DEFA7L},0x6EL,0xB1CC8FFCL,4294967295UL};
            l_9 = g_8[1][1][3];
        }
        else
        { 
            int32_t l_10 = 0x6221365DL;
            int32_t l_11 = 2L;
            int32_t l_13 = (-4L);
            l_10 = g_8[1][1][3].f3;
            for (l_10 = 1; (l_10 >= 0); l_10 -= 1)
            { 
                l_15--;
            }
        }
        if ((func_18(g_8[1][1][3].f0, (((func_22((g_28 = (g_8[1][1][3].f2 = g_8[1][1][3].f2)), ((func_29((9UL ^ (l_37 = ((g_35 = (safe_lshift_func_uint16_t_u_s(g_14, l_3))) , l_36))), g_8[1][1][3].f0, l_36) , g_131) , 0xA74A005EL), g_131, g_131.f1, g_87.f5) , 0x545A537CL) > 0xF611E92AL) < g_87.f3), g_138) , 1L))
        { 
            int32_t l_153 = 0xC580CF4DL;
            int32_t l_158[4][2] = {{8L,8L},{8L,8L},{8L,8L},{8L,8L}};
            struct S5 l_165 = {0x29A2765AL};
            int i, j;
            if ((safe_add_func_int64_t_s_s(0x9082A203DC449210LL, l_36)))
            { 
                if (g_138.f0)
                    goto lbl_152;
                g_87.f0 ^= ((g_159 = ((l_153 &= g_8[1][1][3].f5) <= (safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(l_37, g_8[1][1][3].f4)) && (l_37 == 0x6EA07F66L)), l_158[1][0])))) , g_8[1][1][3].f1);
                g_160 = g_160;
            }
            else
            { 
                uint32_t l_168 = 1UL;
                g_104 = (!g_87.f5);
                l_168 ^= (((((g_162 = g_14) || (safe_div_func_int32_t_s_s(((l_165 , (((safe_lshift_func_uint16_t_u_u(l_2, 5)) ^ g_109) && l_153)) <= 4294967291UL), g_35))) >= 0x39L) | g_8[1][1][3].f1) != l_165.f0);
            }
        }
        else
        { 
            return g_12;
        }
        for (g_28.f2 = 0; (g_28.f2 >= 18); g_28.f2++)
        { 
            int32_t l_171 = 1L;
            l_171 = g_87.f2.f1;
            for (l_36 = 23; (l_36 >= (-7)); l_36 = safe_sub_func_uint8_t_u_u(l_36, 2))
            { 
                struct S2 l_175 = {0L,18446744073709551610UL,{0xF6L,0xEFL,0xFA7DB854L},6UL};
                if (l_36)
                    goto lbl_152;
                l_175 = g_174;
            }
        }
    }
    else
    { 
        struct S2 l_187 = {0L,2UL,{0x2FL,0xFEL,0x7CAFADE9L},18446744073709551611UL};
        int32_t l_188 = 0x43A10804L;
        union U6 l_201 = {0x215B510E0DADD7E3LL};
        uint32_t l_211 = 1UL;
        const int32_t l_214 = 0x8CB6D31DL;
        struct S3 l_234[4][4] = {{{-5L},{-5L},{-5L},{-5L}},{{-5L},{-5L},{-5L},{-5L}},{{-5L},{-5L},{-5L},{-5L}},{{-5L},{-5L},{-5L},{-5L}}};
        int i, j;
        for (g_174.f2.f0 = 8; (g_174.f2.f0 != 18); g_174.f2.f0 = safe_add_func_int16_t_s_s(g_174.f2.f0, 5))
        { 
            uint32_t l_182 = 0xC30313B4L;
            int32_t l_183[2];
            struct S0 l_189[2][3] = {{{0x57L,0xC1L,0x2606F87CL},{0x57L,0xC1L,0x2606F87CL},{0x57L,0xC1L,0x2606F87CL}},{{0x57L,0xC1L,0x2606F87CL},{0x57L,0xC1L,0x2606F87CL},{0x57L,0xC1L,0x2606F87CL}}};
            int i, j;
            for (i = 0; i < 2; i++)
                l_183[i] = (-1L);
            for (g_160.f0 = 0; (g_160.f0 > (-17)); g_160.f0 = safe_sub_func_int16_t_s_s(g_160.f0, 8))
            { 
                uint32_t l_184 = 7UL;
                g_87 = func_18(g_28.f0, l_3, g_113);
                l_184 |= (safe_unary_minus_func_int64_t_s((+(l_183[0] &= (((l_15 , l_182) < 1UL) <= 4294967295UL)))));
                l_188 |= ((func_29(g_12, (g_87.f1 , ((safe_mul_func_uint8_t_u_u(l_184, g_87.f4)) == 0x0037L)), l_4[0][2][2]) , l_187) , l_187.f2.f2);
            }
            l_187.f2 = ((g_87.f4 >= l_183[0]) , l_189[1][0]);
            if ((l_3 = (g_106.f0 != (g_138.f0 < l_4[0][2][2]))))
            { 
                ++l_190;
            }
            else
            { 
                uint32_t l_202 = 0UL;
                g_12 = (g_131.f1 | ((++g_174.f1) != (((((safe_sub_func_uint32_t_u_u(l_15, (safe_add_func_int8_t_s_s(((l_201 , (l_188 |= ((0x9D19L || 65531UL) , 18446744073709551615UL))) && l_183[0]), l_202)))) || g_87.f2.f2) != 0x4BL) == 65535UL) , l_187.f2.f1)));
                if (g_87.f2.f2)
                    break;
                if (l_201.f0)
                    goto lbl_152;
            }
        }
        if (((safe_mul_func_uint16_t_u_u(((((((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_div_func_int64_t_s_s((((l_201 , g_104) > (l_211 > (((safe_mul_func_uint16_t_u_u((l_201.f1 && l_214), l_187.f2.f1)) != l_2) == g_87.f5))) , g_87.f0), l_187.f2.f0)), l_4[1][2][2])), l_214)) == 2L) && 0x892371F549A116DFLL) > g_87.f1) <= 254UL) != 0x60168392L), g_28.f2)) , l_187.f2.f0))
        { 
            const int32_t l_217 = (-4L);
            const struct S4 l_221 = {0x9BL};
            int32_t l_232 = 4L;
            int32_t l_246 = 1L;
            for (g_87.f2.f0 = 12; (g_87.f2.f0 >= 14); g_87.f2.f0++)
            { 
                if (l_217)
                    break;
            }
lbl_235:
            if (l_4[0][1][2])
            { 
                struct S4 l_220[5][5] = {{{0xD1L},{0x3EL},{0x05L},{0x90L},{0x05L}},{{0x05L},{0x05L},{1L},{0x90L},{-1L}},{{0x3EL},{0xD1L},{0xD1L},{0x3EL},{0x05L}},{{0x3EL},{0x90L},{1L},{1L},{0x90L}},{{0x05L},{0xD1L},{1L},{1L},{1L}}};
                int i, j;
                g_87.f0 = ((g_8[1][1][3].f3 > (safe_lshift_func_int16_t_s_u((g_174.f0 = (l_220[4][4] , ((((l_221 , (1L >= l_221.f0)) || l_15) == g_174.f2.f0) || l_220[4][4].f0))), 13))) , g_109);
                g_87.f0 = (((safe_mod_func_int64_t_s_s(l_220[4][4].f0, (safe_mul_func_uint16_t_u_u(g_87.f4, (~0x9FL))))) && (1L ^ l_201.f0)) > 0UL);
            }
            else
            { 
                int32_t l_230 = 1L;
                int32_t l_231 = 0x5F94DB09L;
                l_232 = (g_106 , (+(((l_231 |= ((5UL && ((g_28.f2 = (246UL <= ((safe_div_func_uint32_t_u_u(g_87.f1, 0x16B71793L)) & l_230))) | g_8[1][1][3].f3)) <= l_230)) == g_159) > l_187.f2.f0)));
                l_4[0][1][1] &= (g_233 , l_190);
                if (l_187.f1)
                    goto lbl_235;
                l_234[2][1] = g_233.f0;
            }
            g_14 |= ((1UL <= l_2) != (g_256 &= (safe_add_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((l_4[1][0][2] = (((g_106.f0 && (safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((((safe_div_func_int32_t_s_s(((g_109++) , ((safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s(0x6AA7E0E8EB7F1E47LL, g_255)), g_35)), l_246)) > 0xB0F1111AL)), l_217)) <= 0x39L) > g_12) | l_214), 13)), g_8[1][1][3].f2.f2))) < l_187.f2.f1) <= l_221.f0)) & 0xAEL), g_162)), l_15))));
        }
        else
        { 
            uint32_t l_259 = 0x40EEDF8BL;
            g_8[1][1][3].f0 = (safe_unary_minus_func_int8_t_s(((l_4[1][1][0] = g_255) , (safe_unary_minus_func_uint32_t_u(((g_174.f1 = l_259) ^ (((((((l_201.f0 < ((((8L & l_188) != l_259) >= g_12) >= 0xE2BCC026C0AF2784LL)) >= g_174.f2.f2) || (-9L)) || (-1L)) , 0x97B576BBL) , l_259) , 0UL)))))));
        }
    }
    return l_4[0][2][2];
}



static struct S1  func_18(uint32_t  p_19, uint8_t  p_20, struct S5  p_21)
{ 
    union U6 l_139 = {0L};
    int32_t l_148 = 0x9836C0E9L;
    struct S1 l_149 = {9L,0xEAL,{0xC1L,0xABL,0xF2A9E709L},3UL,1UL,0x657140B0L};
    g_8[1][1][3].f0 = (l_139 , ((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(g_87.f0, (safe_sub_func_uint16_t_u_u(l_139.f0, g_138.f0)))) ^ l_148), 0xBCL)), 0xCF0BL)) & l_139.f1));
    return l_149;
}



static union U8  func_22(struct S0  p_23, int32_t  p_24, union U6  p_25, int32_t  p_26, int32_t  p_27)
{ 
    struct S0 l_132 = {0x98L,0x02L,0xDA7E552DL};
    union U8 l_137 = {0x8DL};
    l_132 = p_23;
    for (g_87.f2.f0 = 19; (g_87.f2.f0 >= 12); g_87.f2.f0 = safe_sub_func_int32_t_s_s(g_87.f2.f0, 1))
    { 
        if (g_8[1][1][3].f2.f0)
            break;
        for (g_109 = 0; (g_109 == 47); g_109 = safe_add_func_int32_t_s_s(g_109, 6))
        { 
            return l_137;
        }
    }
    return l_137;
}



static union U7  func_29(int8_t  p_30, int64_t  p_31, int32_t  p_32)
{ 
    uint16_t l_39[3][4] = {{65529UL,0UL,0UL,65529UL},{0UL,65529UL,0UL,0UL},{65529UL,65529UL,0UL,65529UL}};
    int32_t l_55[4];
    struct S4 l_62[3] = {{-1L},{-1L},{-1L}};
    uint8_t l_68 = 0x65L;
    uint32_t l_127 = 4294967293UL;
    union U7 l_130[5] = {{{1L}},{{1L}},{{1L}},{{1L}},{{1L}}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_55[i] = 0x8D60A67AL;
    if ((~(l_39[1][0] |= p_32)))
    { 
        uint8_t l_46 = 0xBFL;
        struct S3 l_53 = {3L};
        int32_t l_60 = (-1L);
        if (((safe_rshift_func_uint8_t_u_s(0xD3L, (((g_8[1][1][3].f5 && (safe_rshift_func_int8_t_s_s((p_30 < (p_32 != 0xA52A621C2DF4B1D3LL)), 6))) || 0xA746704BL) > g_8[1][1][3].f4))) == 0UL))
        { 
            struct S2 l_54 = {2L,0x318651235921E46DLL,{0x51L,0UL,0x60B685EFL},0xC81FA067L};
            l_55[0] = (safe_lshift_func_uint8_t_u_s(l_46, (safe_add_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(250UL, 5)), ((l_53 , (l_54 , g_8[1][1][3].f0)) ^ 1UL))) && l_39[1][0]), 1L))));
            for (l_54.f0 = (-18); (l_54.f0 <= 20); l_54.f0++)
            { 
                if (p_30)
                    break;
                if (p_30)
                    break;
            }
        }
        else
        { 
            for (g_14 = 0; (g_14 == (-3)); g_14 = safe_sub_func_int64_t_s_s(g_14, 6))
            { 
                struct S4 l_61[2][4] = {{{-9L},{-9L},{0L},{-9L}},{{-9L},{-1L},{-1L},{-9L}}};
                int i, j;
                l_60 = l_39[2][0];
                if (p_32)
                    break;
                l_62[0] = l_61[1][1];
            }
            for (g_12 = 0; (g_12 >= 17); g_12 = safe_add_func_int16_t_s_s(g_12, 1))
            { 
                g_14 |= (-3L);
            }
        }
    }
    else
    { 
        uint32_t l_67 = 0x14BAAC2EL;
        for (g_35 = (-6); (g_35 > (-25)); --g_35)
        { 
            if (p_32)
                break;
            l_68 = (l_67 ^= (g_8[1][1][3].f4 ^ g_8[1][1][3].f0));
        }
        g_12 |= (safe_sub_func_int32_t_s_s(((((safe_div_func_uint16_t_u_u(l_67, 0x99AEL)) <= g_8[1][1][3].f0) | (safe_mod_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u(((g_87 , p_32) != l_67), p_32)) >= (-9L)), g_8[1][1][3].f4)), p_31)), g_8[1][1][3].f4)), (-4L))) || 0UL), g_87.f3)), g_87.f1))) == p_32), 0x86C8B6B2L));
    }
    if ((safe_lshift_func_int16_t_s_s(((((l_55[0] = 65535UL) , 0x89B2L) > l_39[0][3]) | (safe_mod_func_int16_t_s_s(l_62[0].f0, 0x06BCL))), 11)))
    { 
        int32_t l_94 = 5L;
        int32_t l_112[2][2][5] = {{{(-1L),6L,(-1L),(-1L),6L},{(-4L),0xE30321B0L,0xE30321B0L,(-4L),0xE30321B0L}},{{6L,6L,(-1L),6L,6L},{0xE30321B0L,(-4L),0xE30321B0L,0xE30321B0L,(-4L)}}};
        int i, j, k;
        p_32 |= g_14;
        l_94 = (safe_mul_func_uint8_t_u_u(l_39[1][0], 0xC7L));
        if ((safe_mul_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(((5UL > (g_12 &= p_30)) > (((((((safe_div_func_int32_t_s_s(p_31, g_8[1][1][3].f4)) == g_87.f4) || l_94) ^ p_32) || g_8[1][1][3].f5) == g_87.f5) ^ l_94)), 0xE4E0DE4AF1C1BF41LL)) != g_87.f1), 0xD1L)))
        { 
            g_12 = l_94;
        }
        else
        { 
            if ((g_87.f0 = (safe_lshift_func_uint16_t_u_u((l_55[0] &= 1UL), (+p_31)))))
            { 
                g_104 = l_94;
            }
            else
            { 
                int32_t l_105[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_105[i] = 0xD8FF0D07L;
                g_104 &= l_105[1];
                l_62[0] = g_106;
                l_112[0][1][0] ^= (p_30 , (p_32 = (safe_mul_func_uint8_t_u_u(((g_87.f1 & g_109) | (safe_div_func_int16_t_s_s(l_105[1], 0x0593L))), 255UL))));
            }
            g_113 = g_113;
        }
    }
    else
    { 
        const struct S2 l_120 = {0x37E6L,0xEEB8BFCC78449368LL,{0UL,0xD8L,0UL},0x7DED58DEL};
        g_12 = 1L;
        if ((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u((safe_div_func_int64_t_s_s(((~((l_120 , ((-8L) == l_39[1][2])) ^ ((safe_div_func_uint8_t_u_u(246UL, g_109)) && l_55[2]))) < g_87.f2.f2), p_32)))), (-1L))))
        { 
            g_14 = l_68;
        }
        else
        { 
            struct S0 l_125[1][4] = {{{0x30L,255UL,5UL},{0x30L,255UL,5UL},{0x30L,255UL,5UL},{0x30L,255UL,5UL}}};
            int i, j;
            for (g_87.f0 = (-22); (g_87.f0 == (-26)); g_87.f0 = safe_sub_func_int16_t_s_s(g_87.f0, 8))
            { 
                union U7 l_126 = {{0x0AL}};
                g_87.f2 = l_125[0][2];
                return l_126;
            }
        }
    }
    l_127--;
    return l_130[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_8[i][j][k].f0, "g_8[i][j][k].f0", print_hash_value);
                transparent_crc(g_8[i][j][k].f1, "g_8[i][j][k].f1", print_hash_value);
                transparent_crc(g_8[i][j][k].f2.f0, "g_8[i][j][k].f2.f0", print_hash_value);
                transparent_crc(g_8[i][j][k].f2.f1, "g_8[i][j][k].f2.f1", print_hash_value);
                transparent_crc(g_8[i][j][k].f2.f2, "g_8[i][j][k].f2.f2", print_hash_value);
                transparent_crc(g_8[i][j][k].f3, "g_8[i][j][k].f3", print_hash_value);
                transparent_crc(g_8[i][j][k].f4, "g_8[i][j][k].f4", print_hash_value);
                transparent_crc(g_8[i][j][k].f5, "g_8[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    transparent_crc(g_28.f2, "g_28.f2", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2.f0, "g_87.f2.f0", print_hash_value);
    transparent_crc(g_87.f2.f1, "g_87.f2.f1", print_hash_value);
    transparent_crc(g_87.f2.f2, "g_87.f2.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_87.f4, "g_87.f4", print_hash_value);
    transparent_crc(g_87.f5, "g_87.f5", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_174.f0, "g_174.f0", print_hash_value);
    transparent_crc(g_174.f1, "g_174.f1", print_hash_value);
    transparent_crc(g_174.f2.f0, "g_174.f2.f0", print_hash_value);
    transparent_crc(g_174.f2.f1, "g_174.f2.f1", print_hash_value);
    transparent_crc(g_174.f2.f2, "g_174.f2.f2", print_hash_value);
    transparent_crc(g_174.f3, "g_174.f3", print_hash_value);
    transparent_crc(g_233.f0.f0, "g_233.f0.f0", print_hash_value);
    transparent_crc(g_233.f2.f0, "g_233.f2.f0", print_hash_value);
    transparent_crc(g_233.f3, "g_233.f3", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
