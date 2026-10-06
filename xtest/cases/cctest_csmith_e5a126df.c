// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e5a126df.c --- cctest case csmith_e5a126df (csmith seed 3852543711)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6ea9e8ac */
/* @exp_ticks 0xe52 */
/* @sim_err 9.28 */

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

// Options:   -s 3852543711 -o /tmp/csmith_gen_pqmuvs57/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   uint8_t  f3;
   uint8_t  f4;
};

union U1 {
   int64_t  f0;
   struct S0  f1;
   struct S0  f2;
   int16_t  f3;
};

union U2 {
   int64_t  f0;
   uint64_t  f1;
   uint32_t  f2;
};


static int32_t g_2 = 0x937A3A11L;
static uint32_t g_18[1][2] = {{0x75507304L,0x75507304L}};
static uint16_t g_29[5] = {0xB31CL,0xB31CL,0xB31CL,0xB31CL,0xB31CL};
static int32_t g_34 = (-5L);
static int32_t g_67 = 0x5F5401BCL;
static int32_t g_68 = 1L;
static int32_t g_69 = 0x493BBC76L;
static int64_t g_97 = 1L;
static uint16_t g_101 = 4UL;
static uint16_t g_106 = 1UL;
static uint32_t g_117 = 0xC3162E15L;
static int32_t g_124[4][2][3] = {{{0x16A0CFD0L,0xFFD13C1EL,1L},{0xD4494882L,0xD4494882L,1L}},{{0xFFD13C1EL,0x16A0CFD0L,1L},{0x16A0CFD0L,0xFFD13C1EL,1L}},{{0xD4494882L,0xD4494882L,1L},{0xFFD13C1EL,0x16A0CFD0L,1L}},{{0x16A0CFD0L,0xFFD13C1EL,1L},{0xD4494882L,0xD4494882L,1L}}};
static int16_t g_127 = 0xD10EL;
static int32_t g_135 = 5L;
static uint16_t g_196 = 1UL;
static uint64_t g_265 = 0UL;
static int32_t g_311 = (-7L);
static uint64_t g_334[1][1][4] = {{{0xCF94E75937EDC5DELL,0xCF94E75937EDC5DELL,0xCF94E75937EDC5DELL,0xCF94E75937EDC5DELL}}};
static const union U1 g_388 = {0xF7C5511DEB27686ELL};
static uint8_t g_404 = 0xBCL;
static struct S0 g_427 = {1L,0x78D56A65L,0UL,0UL,0x3CL};
static int64_t g_466[2] = {(-9L),(-9L)};
static int32_t g_559 = 0L;



static uint32_t  func_1(void);
static const uint64_t  func_23(uint32_t  p_24, struct S0  p_25, uint64_t  p_26, uint64_t  p_27);
static const uint8_t  func_31(uint16_t  p_32, uint16_t  p_33);
static struct S0  func_51(uint64_t  p_52);




static uint32_t  func_1(void)
{ 
    uint32_t l_16[5];
    struct S0 l_28 = {0xE01E6E83L,0xEA0E4020L,0x5D7C1543L,0UL,255UL};
    int32_t l_554 = (-2L);
    int32_t l_558 = 5L;
    int i;
    for (i = 0; i < 5; i++)
        l_16[i] = 0x5EF889A2L;
lbl_517:
    for (g_2 = 11; (g_2 >= 23); g_2 = safe_add_func_uint64_t_u_u(g_2, 1))
    { 
        uint64_t l_13 = 4UL;
        int32_t l_17[4][5] = {{(-9L),(-9L),0x571C097BL,(-9L),(-9L)},{0L,0x7B09F595L,0L,0L,0L},{(-1L),0x571C097BL,0x571C097BL,(-1L),0x571C097BL},{0L,0L,0x7B09F595L,0L,0L}};
        int i, j;
        if ((safe_sub_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(l_13, l_13)) | ((safe_rshift_func_int8_t_s_s(0L, l_16[0])) > g_2)), g_2)) || 2UL), g_2)))
        { 
            l_17[1][2] = 0xF1D65F4EL;
            g_18[0][1] ^= l_17[0][4];
        }
        else
        { 
            l_17[1][2] = g_18[0][1];
        }
    }
    for (g_2 = 23; (g_2 != 18); g_2 = safe_sub_func_int16_t_s_s(g_2, 1))
    { 
        uint64_t l_497 = 0x400E4BA2902BD309LL;
        int32_t l_499 = 0xE5A772A1L;
        int32_t l_515 = 1L;
        int32_t l_557 = (-1L);
        if ((safe_lshift_func_int16_t_s_u((g_2 ^ func_23(g_18[0][1], l_28, (g_29[1] = (0x372625AA9C4AD153LL <= g_18[0][1])), g_18[0][1])), 0)))
        { 
            uint8_t l_498 = 0x3AL;
            int64_t l_516 = 0L;
            g_124[3][1][1] = (func_31(g_18[0][0], g_18[0][1]) > (safe_mul_func_uint16_t_u_u((+(((safe_sub_func_int64_t_s_s(l_497, g_427.f3)) | g_29[2]) , l_497)), l_498)));
            l_499 = 8L;
            l_516 = (l_515 |= (l_499 = (g_34 = (l_498 <= (safe_mod_func_uint64_t_u_u((g_334[0][0][2] = ((safe_sub_func_uint32_t_u_u((+(g_404--)), (safe_div_func_uint16_t_u_u(l_498, l_28.f2)))) <= (safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u((0x13ED0F1044939D9FLL >= 6L), l_498)), l_28.f0)), l_498)))), g_29[1]))))));
        }
        else
        { 
            if (l_28.f0)
                goto lbl_517;
            g_67 = l_16[3];
        }
        if (((g_427.f3 = ((safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((0L || ((((((safe_sub_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u(g_466[0], (safe_lshift_func_int16_t_s_u((+g_404), 7)))) , l_497), 0L)) & 0x3DL) > g_2) < 18446744073709551612UL) <= l_499) >= g_2)), g_124[3][1][1])), l_28.f0)) , g_265)) , g_124[3][1][1]))
        { 
            uint64_t l_540 = 0xD54991BE6C88EC1ALL;
            int32_t l_541 = (-1L);
            l_541 ^= (safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(l_28.f0, ((safe_sub_func_int16_t_s_s(0L, (l_28.f3 != ((safe_lshift_func_uint16_t_u_u((~(safe_rshift_func_int8_t_s_u(g_427.f4, l_540))), l_499)) == l_28.f4)))) <= g_388.f0))), 0xA506C2C9570B0D9ELL));
            g_124[1][0][1] = g_18[0][0];
            for (g_265 = 7; (g_265 >= 16); g_265 = safe_add_func_uint16_t_u_u(g_265, 8))
            { 
                int8_t l_544 = 8L;
                l_544 = l_16[0];
                g_124[0][0][2] = (l_515 = (safe_mul_func_uint8_t_u_u(((((g_29[1] != ((safe_sub_func_uint32_t_u_u((((safe_rshift_func_uint8_t_u_s(((l_28.f3 >= (l_541 = (0x10L | (250UL <= 0x5AL)))) , g_124[3][1][1]), 2)) != (-1L)) ^ (-10L)), 9L)) ^ 3L)) < g_97) < 0x9277D261L) != l_16[0]), g_69)));
                if (g_427.f2)
                    goto lbl_517;
            }
        }
        else
        { 
            int32_t l_553 = 1L;
            int64_t l_555 = 0x64814BA9D99EC2B9LL;
            int32_t l_556 = 0x2E609269L;
            uint64_t l_560 = 18446744073709551615UL;
            ++l_560;
            return l_553;
        }
    }
    if (l_28.f1)
        goto lbl_517;
    return g_388.f3;
}



static const uint64_t  func_23(uint32_t  p_24, struct S0  p_25, uint64_t  p_26, uint64_t  p_27)
{ 
    const uint64_t l_30 = 0xD832CB818EBCCE3FLL;
    return l_30;
}



static const uint8_t  func_31(uint16_t  p_32, uint16_t  p_33)
{ 
    int8_t l_46 = 0x03L;
    int32_t l_312 = 0xB532A7CDL;
    int32_t l_313 = (-1L);
    int32_t l_314 = 0x915AAD51L;
    int32_t l_393[2][1];
    union U1 l_411 = {0x0677F8BC70D7D336LL};
    uint8_t l_468 = 0x6FL;
    int32_t l_479 = (-1L);
    uint32_t l_480 = 1UL;
    uint32_t l_481 = 0UL;
    uint64_t l_490 = 4UL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_393[i][j] = 0x83DCE4DBL;
    }
    for (p_32 = 0; (p_32 <= 4); p_32 += 1)
    { 
        uint16_t l_47 = 0xED76L;
        union U2 l_59 = {1L};
        int32_t l_304 = 3L;
        int32_t l_316 = 1L;
        int32_t l_317 = 0L;
        uint16_t l_318[2][3][2] = {{{0x30CDL,0x7AADL},{0x7AADL,0x30CDL},{0x7AADL,0x7AADL}},{{0x30CDL,0x7AADL},{0x7AADL,0x30CDL},{0x7AADL,0x7AADL}}};
        uint32_t l_332 = 1UL;
        int i, j, k;
        for (p_33 = 1; (p_33 <= 4); p_33 += 1)
        { 
            for (g_34 = 1; (g_34 <= 4); g_34 += 1)
            { 
                int8_t l_39 = (-1L);
                l_47 ^= (safe_mul_func_uint8_t_u_u(((l_39 = (safe_rshift_func_int16_t_s_u(0L, p_33))) != ((safe_add_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(0x8FL, ((safe_mul_func_uint16_t_u_u(0x1D88L, g_34)) , g_29[3]))) < g_29[2]) == l_46), 0x54L)) , l_46)), 255UL));
                return g_29[1];
            }
        }
        for (p_33 = 0; (p_33 <= 0); p_33 += 1)
        { 
            uint16_t l_48 = 1UL;
            union U2 l_60 = {0x6659E0EA8EDF97EFLL};
            int32_t l_305 = (-1L);
            int32_t l_315 = (-2L);
            for (g_34 = 0; (g_34 >= 0); g_34 -= 1)
            { 
                int32_t l_306 = 0xFFF88425L;
                int32_t l_307 = 0xFE1DB370L;
                uint16_t l_308 = 0x16D8L;
                int i, j;
                ++l_48;
                l_304 = ((func_23(g_29[(p_33 + 3)], func_51((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((l_60 = l_59) , (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(g_18[p_33][p_33], ((0xEEL != 0x76L) < l_59.f1))), p_32)) <= p_32), p_33))), g_2)), 4)), p_32))), p_32, g_29[3]) < 0x19C7L) >= l_48);
                l_308--;
            }
            if ((func_51((g_265 = p_33)) , (g_311 = 0L)))
            { 
                l_318[0][1][0]--;
                if (g_127)
                    break;
                l_317 = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_305, ((g_106 != (safe_unary_minus_func_uint64_t_u(g_124[3][1][1]))) != (safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u((0L > 0x87L), 3L)), g_117)), l_332))))), 0x2DE0L));
            }
            else
            { 
                uint32_t l_335[3];
                uint64_t l_336 = 1UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_335[i] = 18446744073709551615UL;
                g_124[2][0][2] |= (((g_311 = g_69) , (0x6BL <= ((((~(((l_305 = p_32) & (g_334[0][0][2] && 4294967295UL)) ^ 253UL)) != g_2) < (-1L)) <= l_335[1]))) , g_101);
                l_304 = g_29[1];
                if (l_336)
                    continue;
            }
        }
    }
    for (g_265 = 0; (g_265 <= 0); g_265 += 1)
    { 
        uint32_t l_342[3];
        int32_t l_368 = 0xDB72ABD0L;
        int32_t l_380 = (-8L);
        int32_t l_381 = 0xE0EB8E21L;
        int i;
        for (i = 0; i < 3; i++)
            l_342[i] = 5UL;
        if (g_68)
            break;
        for (l_312 = 0; (l_312 >= 0); l_312 -= 1)
        { 
            int32_t l_367 = 6L;
            int32_t l_420[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_420[i] = 0x21527D47L;
            g_34 = ((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_uint64_t_u(g_18[l_312][(l_312 + 1)])) , (l_342[0] != (safe_lshift_func_int16_t_s_u(l_342[2], 6)))), 1)) & (safe_lshift_func_uint16_t_u_s(l_342[2], 10))), 4294967295UL)) , 0xB009086BL);
            for (g_34 = 0; (g_34 <= 1); g_34 += 1)
            { 
                int16_t l_369 = 0x7228L;
                int i, j, k;
                l_314 = (safe_lshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((g_124[(l_312 + 1)][g_34][(l_312 + 1)] = ((g_124[(l_312 + 1)][g_34][(l_312 + 1)] <= (safe_add_func_int64_t_s_s(((((((g_124[(g_265 + 1)][g_34][g_265] != g_29[(g_34 + 1)]) == ((safe_mul_func_uint8_t_u_u(g_34, g_101)) != 1UL)) >= g_124[(l_312 + 1)][g_34][(l_312 + 1)]) > g_29[(g_34 + 1)]) > l_342[0]) || g_2), p_32))) <= g_18[l_312][(l_312 + 1)])), g_18[0][0])) > 0x387B0F2D6018BD83LL), g_18[l_312][(l_312 + 1)]));
                g_124[g_265][l_312][(l_312 + 2)] = (safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(0xB13EL, g_68)), g_124[3][0][2])), (safe_sub_func_int8_t_s_s((((l_368 = (l_367 = (g_29[(g_34 + 1)] == 18446744073709551606UL))) | g_106) > 65535UL), l_369)))), g_124[(g_265 + 1)][g_34][g_265]));
                g_124[3][1][1] = (l_368 = (((safe_div_func_int8_t_s_s(((((((safe_add_func_uint32_t_u_u((((safe_sub_func_uint8_t_u_u(l_368, 0L)) != (l_381 |= (+(+((safe_div_func_uint16_t_u_u(((g_97 , ((l_380 = 0UL) , l_312)) ^ l_368), l_368)) < 0xFBL))))) <= 4UL), l_313)) == p_33) || g_311) >= g_101) , g_18[l_312][(l_312 + 1)]) ^ 0x62024FCC9F878823LL), l_369)) != p_32) ^ 0x63L));
                if (g_135)
                    goto lbl_467;
            }
            for (g_196 = 0; (g_196 < 34); g_196 = safe_add_func_uint8_t_u_u(g_196, 3))
            { 
                uint32_t l_403 = 0xD13B23E2L;
                g_67 = (l_368 = ((safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(0xE99261BDDF00D990LL, (((l_393[0][0] = (g_388 , ((safe_lshift_func_int16_t_s_s(0xEB71L, 1)) > (safe_rshift_func_int16_t_s_u(g_388.f3, 15))))) , l_342[0]) && (-8L)))), g_18[0][1])) >= g_18[0][1]));
                g_68 ^= (((g_404 |= (g_117 ^= (safe_div_func_uint32_t_u_u((l_368 || (safe_add_func_int16_t_s_s(((p_32 != (safe_lshift_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((g_388 , (~l_403)), 0x02L)) & 0xDC3CCBD10398B69FLL) != 65531UL), 0))) & 0x8EF0L), 0xE71EL))), g_196)))) <= p_32) != 0x95711AADL);
                l_420[0] = ((p_33 = ((safe_mul_func_int16_t_s_s(((l_403 <= (0x42A1L || (((safe_mod_func_int64_t_s_s((l_367 ^= (safe_sub_func_int16_t_s_s(((l_411 , (safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((((safe_sub_func_uint64_t_u_u((l_313 = g_34), l_342[0])) , p_33) != l_403) & g_106), g_97)) == 1L), p_33)), l_393[0][0]))) , 0x46F6L), g_117))), l_403)) < g_135) && l_342[0]))) ^ 0xD4L), l_403)) || l_367)) , 0x3B7D0749L);
            }
        }
    }
    if (((safe_lshift_func_int8_t_s_s(p_32, (safe_add_func_uint32_t_u_u((g_117 = l_314), 0x027CD5C1L)))) == p_32))
    { 
        const int32_t l_441 = 1L;
        int32_t l_444 = 8L;
        uint16_t l_457 = 8UL;
        for (l_411.f2.f1 = 0; (l_411.f2.f1 > 25); ++l_411.f2.f1)
        { 
            const uint32_t l_443 = 4294967295UL;
            const uint8_t l_451 = 0x51L;
            if (p_33)
                break;
            for (g_68 = 0; (g_68 >= 0); g_68 -= 1)
            { 
                int16_t l_442[4] = {0x4802L,0x4802L,0x4802L,0x4802L};
                int i, j;
                l_444 = (g_427 , (g_67 = ((((safe_mod_func_uint8_t_u_u(((((safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_uint64_t_u((((safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((-1L), (safe_mul_func_uint8_t_u_u(g_18[g_68][(g_68 + 1)], (g_29[2] >= 1L))))), l_393[0][0])) ^ g_427.f1) <= (-1L)))), 10)) ^ l_441), 8)) || l_441) == l_442[3]) >= g_265), l_441)) || g_427.f1) ^ 4294967295UL) & l_443)));
            }
            if (p_33)
            { 
                int32_t l_449 = 0x1BAE2F24L;
                int32_t l_450[5][5][4] = {{{6L,(-1L),0xEEAF5D53L,0L},{0L,1L,0xE55E12D6L,(-10L)},{0x90759AD5L,0x64280C6AL,(-1L),1L},{(-1L),1L,0x9DF8C5D9L,1L},{0x5552FDE2L,6L,0xEB4B9194L,0xEB4B9194L}},{{(-4L),(-4L),(-1L),0x64280C6AL},{0xE55E12D6L,0xA36F6197L,0x814F3264L,0x9DF8C5D9L},{0x64280C6AL,(-10L),0x3E4C5736L,0x814F3264L},{(-1L),(-10L),(-1L),0x9DF8C5D9L},{(-10L),0xA36F6197L,6L,0x64280C6AL}},{{1L,(-4L),0L,0xEB4B9194L},{0x3E4C5736L,6L,2L,1L},{0L,1L,0x90759AD5L,1L},{0x814F3264L,0x64280C6AL,1L,(-10L)},{0xB505FBEAL,1L,1L,0L}},{{1L,(-1L),0xC961514CL,0x5552FDE2L},{1L,7L,1L,(-1L)},{0xB505FBEAL,0x5552FDE2L,1L,0xA36F6197L},{0x814F3264L,0xE55E12D6L,0x90759AD5L,2L},{0L,1L,2L,0xEEAF5D53L}},{{0x3E4C5736L,0L,0L,0x3E4C5736L},{1L,0x9DF8C5D9L,6L,0x8D38F96CL},{(-10L),0xFBC23559L,(-1L),9L},{(-1L),2L,0x3E4C5736L,9L},{0x64280C6AL,0xFBC23559L,0x814F3264L,0x8D38F96CL}}};
                int i, j, k;
                if (g_101)
                    break;
                g_68 = (l_312 < (((l_393[0][0] = (((((18446744073709551614UL && (safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((p_33 != (((((l_314 = (l_443 < g_127)) && 9UL) , 0x8D1FL) & g_68) < l_449)) && g_106), 1)), 2))) ^ 0x0FD333E6594629C2LL) , 0UL) != g_196) < l_450[3][3][1])) == 0xD620FF23394CEF97LL) , l_441));
            }
            else
            { 
                union U2 l_452 = {0L};
                g_34 = ((l_451 && 0xBFL) & (g_106 = (l_452 , ((l_457 = ((safe_rshift_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s(0xB14BL, l_444)) <= l_411.f0) && l_444), l_444)) >= g_427.f1)) & l_441))));
                g_466[0] &= ((((l_443 , l_457) , (func_51((((safe_add_func_uint8_t_u_u(g_106, (((safe_add_func_int64_t_s_s((g_97 = (safe_lshift_func_uint16_t_u_u(((++g_427.f4) >= (p_32 ^ p_32)), 3))), l_444)) > l_441) > 3L))) < 1UL) == 1L)) , l_443)) && p_33) == p_32);
            }
        }
    }
    else
    { 
lbl_467:
        l_314 = 0x8610D7CEL;
        if (l_468)
        { 
            int64_t l_469 = 4L;
            int32_t l_477 = (-4L);
            int32_t l_478[3];
            int i;
            for (i = 0; i < 3; i++)
                l_478[i] = 1L;
            l_314 = (((l_481 = (((l_469 = l_393[1][0]) <= 0xD6E3605197A34597LL) && (((((~((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((l_479 = (l_478[0] = (safe_sub_func_int64_t_s_s(0x042C3A19758B460CLL, (l_393[0][0] |= (((l_477 = g_427.f4) <= g_388.f3) | l_469)))))), 6)), g_68)) , g_466[1])) == g_97) != g_334[0][0][0]) & p_32) , l_480))) ^ g_388.f3) < (-8L));
            l_313 = (safe_add_func_uint32_t_u_u((((-9L) && ((l_393[0][0] |= (safe_rshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((++g_106), ((0xD44B4003E16D2C66LL != (-1L)) != 0L))) < 0xAAL), 0))) || g_18[0][0])) <= l_490), g_196));
        }
        else
        { 
            const int32_t l_491 = 3L;
            return l_491;
        }
    }
    return g_124[3][1][1];
}



static struct S0  func_51(uint64_t  p_52)
{ 
    uint32_t l_74 = 0UL;
    int32_t l_79 = 0xCB8F78F0L;
    int32_t l_114 = (-1L);
    int32_t l_153 = (-1L);
    int32_t l_154 = 0xF0D073A5L;
    int32_t l_155 = 0xC792515EL;
    int32_t l_156 = 0xEECAB0C5L;
    int32_t l_157[1][1];
    uint32_t l_199 = 0xFBA01AEDL;
    struct S0 l_303 = {0x57D022C0L,6UL,9UL,255UL,255UL};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_157[i][j] = (-4L);
    }
lbl_244:
    for (p_52 = 0; (p_52 <= 0); p_52 += 1)
    { 
        int16_t l_70 = 0x40B1L;
        int32_t l_111 = (-1L);
        int32_t l_113 = 1L;
        int32_t l_115 = 6L;
        int32_t l_116[4][3][3] = {{{0xACB2CDE8L,0xACB2CDE8L,0x1ACCADAFL},{(-1L),0xACB2CDE8L,1L},{(-1L),0x797F7BC9L,0xACB2CDE8L}},{{0x27EF3DD4L,0x4D8F350AL,4L},{0x3F48BF6EL,(-1L),0xACB2CDE8L},{0xBACE3E59L,1L,1L}},{{(-1L),(-4L),0x1ACCADAFL},{(-1L),0x1ACCADAFL,0x3F48BF6EL},{0xBACE3E59L,(-1L),(-1L)}},{{0x3F48BF6EL,0x27EF3DD4L,0L},{0x27EF3DD4L,(-1L),(-1L)},{(-1L),0x1ACCADAFL,(-1L)}}};
        int i, j, k;
        for (g_67 = 0; (g_67 <= 0); g_67 += 1)
        { 
            for (g_68 = 0; g_68 < 1; g_68 += 1)
            {
                for (g_69 = 0; g_69 < 2; g_69 += 1)
                {
                    g_18[g_68][g_69] = 0x6DD1A651L;
                }
            }
            for (g_68 = 0; (g_68 >= 0); g_68 -= 1)
            { 
                int32_t l_77 = 0xA63326EEL;
                int i, j;
                l_70 |= 0L;
                l_74 ^= (safe_add_func_uint64_t_u_u(((safe_unary_minus_func_uint16_t_u(0x1DFEL)) , 0x5967819277EF9B05LL), g_18[g_68][g_68]));
                l_79 &= (safe_add_func_uint64_t_u_u(((l_77 = g_18[p_52][p_52]) > (safe_unary_minus_func_uint32_t_u(p_52))), p_52));
            }
        }
        for (g_69 = (-20); (g_69 <= 24); g_69++)
        { 
            uint64_t l_98 = 0xBF82AF6298A09F24LL;
            int32_t l_99 = 0x1C2DF4B1L;
            for (g_67 = 0; (g_67 != (-6)); g_67 = safe_sub_func_uint32_t_u_u(g_67, 6))
            { 
                uint8_t l_84 = 0x30L;
                l_84--;
                l_99 = (safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(0L, (safe_add_func_int64_t_s_s((p_52 || (safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((g_97 > 6L) , l_98), g_29[1])), p_52))), l_98)))), g_18[0][1]));
                l_79 = ((!g_67) , g_69);
            }
            --g_101;
        }
        if ((safe_add_func_uint64_t_u_u(l_74, p_52)))
        { 
            int16_t l_112 = 0x67E3L;
            int32_t l_136[4];
            uint32_t l_158 = 0x1B0A344DL;
            int i;
            for (i = 0; i < 4; i++)
                l_136[i] = (-8L);
            if ((((((--g_106) | ((g_29[1] ^ ((safe_div_func_int32_t_s_s((-7L), (((++g_117) ^ (((safe_sub_func_uint16_t_u_u((l_113 = (((safe_lshift_func_int8_t_s_u((g_124[3][1][1] &= (l_79 = 2L)), g_34)) == p_52) == 0x76656E8C2BAF6106LL)), p_52)) , g_34) <= l_116[0][1][0])) ^ 7L))) >= l_112)) >= 0x9EL)) || 0x1B082D80L) >= l_112) & l_74))
            { 
                int32_t l_134 = 0xF1B91DFBL;
                uint8_t l_137 = 1UL;
                l_136[3] = (((((safe_mul_func_uint8_t_u_u(g_67, (g_127 = 0xCEL))) | ((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((g_135 = (safe_sub_func_int16_t_s_s((0x59L >= (0xC8L || l_134)), p_52))), 0xBFL)), 0x1E2DL)) != l_79)) | p_52) & g_124[3][1][1]) < p_52);
                g_124[3][1][1] ^= p_52;
                l_137++;
            }
            else
            { 
                uint32_t l_151[3];
                int32_t l_152[5][2];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_151[i] = 0x74B76AC3L;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_152[i][j] = 1L;
                }
                l_113 = ((1UL >= (safe_sub_func_uint64_t_u_u(g_117, ((safe_mod_func_uint16_t_u_u(((!((safe_add_func_uint16_t_u_u((p_52 , ((((g_97 = (((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(0xC66FL, l_116[1][0][0])), 0xB060L)) , 1L) > g_29[4])) > l_136[3]) & g_69) < l_136[1])), l_151[0])) >= 0x8E4EL)) ^ 0x1CL), p_52)) & g_18[0][1])))) && l_151[0]);
                l_158--;
            }
        }
        else
        { 
            uint8_t l_175 = 0xE0L;
            struct S0 l_179 = {9L,18446744073709551607UL,0x35C934E1L,0x3DL,250UL};
            if (((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_52, (safe_sub_func_uint32_t_u_u((++g_117), g_34)))), (l_153 |= ((safe_sub_func_uint64_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_int8_t_s_s(9L, l_113)), l_157[0][0])), 7UL)) ^ 0UL)))) < p_52))
            { 
                if (l_175)
                    break;
                l_114 &= g_106;
            }
            else
            { 
                uint32_t l_178 = 0x2CB12894L;
                l_178 ^= (l_115 = (p_52 || ((0x624FL >= (g_127 = ((safe_sub_func_uint16_t_u_u((g_101 ^= (l_116[0][1][0] = 0UL)), ((p_52 || p_52) ^ g_29[3]))) < 0UL))) && g_106)));
                return l_179;
            }
            g_124[0][0][0] = (g_97 != (l_116[0][1][0] , 1UL));
        }
    }
    for (l_155 = (-14); (l_155 > 14); l_155 = safe_add_func_int8_t_s_s(l_155, 5))
    { 
        uint32_t l_186[4];
        struct S0 l_191[3] = {{-10L,0x028DA7E5L,0x2D92CF60L,0x5DL,255UL},{-10L,0x028DA7E5L,0x2D92CF60L,0x5DL,255UL},{-10L,0x028DA7E5L,0x2D92CF60L,0x5DL,255UL}};
        int32_t l_222[2][2] = {{0x6119FC36L,0x6119FC36L},{0x6119FC36L,0x6119FC36L}};
        uint64_t l_238 = 0x36E6C8BF41CBF4EALL;
        uint16_t l_283 = 0xD31DL;
        int i, j;
        for (i = 0; i < 4; i++)
            l_186[i] = 0x11A6D5F0L;
        if (((safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(g_68, g_68)), (l_157[0][0] = l_186[1]))) >= (safe_sub_func_uint8_t_u_u(1UL, 0xD1L))))
        { 
            int64_t l_200 = 0xA76CD9F9836C0E96LL;
            int32_t l_201 = 0x5AE6562FL;
            uint32_t l_241[2][3];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_241[i][j] = 9UL;
            }
            for (g_67 = 0; (g_67 <= (-10)); g_67--)
            { 
                return l_191[2];
            }
            for (l_153 = 15; (l_153 < 19); l_153 = safe_add_func_uint32_t_u_u(l_153, 4))
            { 
                uint32_t l_208[3];
                int32_t l_219 = 0x575664DAL;
                uint32_t l_220 = 7UL;
                int32_t l_221 = 0L;
                int i;
                for (i = 0; i < 3; i++)
                    l_208[i] = 0x7F3106F3L;
                l_201 &= (safe_add_func_uint16_t_u_u((((g_196 = 0xBAL) == (4294967295UL | p_52)) < (((safe_sub_func_int64_t_s_s((g_97 = ((p_52 , l_199) >= l_186[1])), l_200)) || l_200) , p_52)), g_2));
                l_222[1][0] = (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint32_t_u_u(4294967291UL, l_208[0])) != (safe_sub_func_uint16_t_u_u(0x1793L, ((((l_221 = (safe_rshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((l_219 = l_208[0]) > 0x0AA601C5L), 2L)) <= 6UL), l_220)), p_52)), 13))) != l_191[2].f1) , 0UL) & p_52)))), 3)) == p_52), g_117));
            }
            for (g_196 = 0; (g_196 <= 46); g_196 = safe_add_func_int64_t_s_s(g_196, 9))
            { 
                int64_t l_234 = 0x21A5245C12D51D32LL;
                uint32_t l_237 = 18446744073709551611UL;
                int32_t l_239 = 1L;
                int32_t l_240[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_240[i] = 5L;
                l_222[1][0] = ((((l_239 = (((safe_lshift_func_int8_t_s_s((~(safe_sub_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((g_135 & ((((g_67 <= (safe_mul_func_uint8_t_u_u((((g_97 <= (((g_106--) >= p_52) < p_52)) > g_101) & l_237), g_18[0][1]))) <= l_234) == p_52) ^ g_117)), g_29[1])), l_238))), g_67)) , 0L) < l_153)) == l_157[0][0]) == p_52) & 0x1BL);
                l_241[1][0]++;
                if (g_34)
                    goto lbl_244;
            }
        }
        else
        { 
            g_124[0][0][0] = (((((safe_add_func_int16_t_s_s((((safe_add_func_uint32_t_u_u((safe_add_func_int8_t_s_s(g_34, (((safe_lshift_func_int8_t_s_u((((safe_mod_func_uint8_t_u_u(0UL, (safe_mod_func_int8_t_s_s(p_52, (((p_52 , 1UL) && p_52) & p_52))))) , g_29[0]) & 0x96L), 0)) != 0L) >= l_74))), g_135)) ^ p_52) >= 0UL), g_29[1])) , 9UL) & 0x3A34EB4003759828LL) >= (-4L)) , p_52);
            l_222[1][0] ^= l_199;
            for (g_67 = 0; (g_67 > 17); g_67 = safe_add_func_uint8_t_u_u(g_67, 4))
            { 
                if (l_191[2].f0)
                    break;
            }
        }
        if ((g_69 > (safe_mod_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u(g_97, 1UL)) >= ((g_265 ^= ((p_52 < g_127) < g_196)) != g_2)) , g_68), (-1L))), g_97))))
        { 
            int8_t l_268 = 0x98L;
            int32_t l_269 = 0L;
            int32_t l_274 = 0x6B9BC0EEL;
            int32_t l_275 = 0xD8BC5952L;
            int32_t l_276 = 0xBE43CD95L;
            int32_t l_277 = (-1L);
            int32_t l_278 = 0x637CC316L;
            for (g_68 = 0; (g_68 <= (-29)); g_68 = safe_sub_func_uint32_t_u_u(g_68, 8))
            { 
                int64_t l_270 = 0x4FFB944529DE8BCCLL;
                int32_t l_271 = 0xDB21452BL;
                int32_t l_272 = 0xF6B2BF8DL;
                int32_t l_273 = 1L;
                int32_t l_279 = 0xE6B133B2L;
                int32_t l_280 = 0x8B76DA42L;
                int32_t l_281 = (-5L);
                int32_t l_282 = 1L;
                l_269 = l_268;
                ++l_283;
                if (p_52)
                    continue;
            }
        }
        else
        { 
            uint32_t l_300 = 0x1D3ED8F5L;
            for (g_68 = (-8); (g_68 != (-17)); g_68 = safe_sub_func_uint32_t_u_u(g_68, 9))
            { 
                if (l_155)
                    goto lbl_244;
                if (g_34)
                    goto lbl_244;
            }
            l_222[1][1] &= ((safe_div_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(l_238, (safe_add_func_uint8_t_u_u(0x36L, p_52)))), (safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_rshift_func_int16_t_s_s((p_52 < g_101), p_52)) , 18446744073709551615UL) & 18446744073709551610UL), 1)), 0xD115L)))) ^ p_52);
            --l_300;
        }
    }
    return l_303;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_18[i][j], "g_18[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_124[i][j][k], "g_124[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_334[i][j][k], "g_334[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_388.f0, "g_388.f0", print_hash_value);
    transparent_crc(g_388.f3, "g_388.f3", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_427.f0, "g_427.f0", print_hash_value);
    transparent_crc(g_427.f1, "g_427.f1", print_hash_value);
    transparent_crc(g_427.f2, "g_427.f2", print_hash_value);
    transparent_crc(g_427.f3, "g_427.f3", print_hash_value);
    transparent_crc(g_427.f4, "g_427.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_466[i], "g_466[i]", print_hash_value);

    }
    transparent_crc(g_559, "g_559", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
