// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c6b682a1.c --- cctest case csmith_c6b682a1 (csmith seed 3333849761)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd5688908 */
/* @exp_ticks 0xcac */
/* @sim_err 5.53 */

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

// Options:   -s 3333849761 -o /tmp/csmith_gen_pl1kjxyg/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int32_t  f1;
};

union U1 {
   int32_t  f0;
};


static uint16_t g_11 = 1UL;
static int32_t g_21 = (-1L);
static uint64_t g_28 = 0x168AA2D34CAA8E55LL;
static uint32_t g_45 = 0x7A832397L;
static uint32_t g_54 = 0x8C6AEE34L;
static uint32_t g_56 = 18446744073709551607UL;
static uint16_t g_59[4] = {0UL,0UL,0UL,0UL};
static uint8_t g_85[2] = {0xB2L,0xB2L};
static int64_t g_86 = 1L;
static uint32_t g_88 = 0x29AC934CL;
static int32_t g_90 = 0x2AC2FF03L;
static int64_t g_117 = 0xFDF714E35B4FB637LL;
static int32_t g_119 = 0xC28BF875L;
static union U1 g_148[1] = {{0x2AB69869L}};
static int32_t g_156 = 0x4C86C850L;
static struct S0 g_162 = {0x91A75F86L,0x748EE0A1L};
static int64_t g_167[3][4][2] = {{{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)},{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)}},{{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)},{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)}},{{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)},{0x152ABA5E18581579LL,(-1L)},{0xDB3878E06A8B3183LL,(-1L)}}};



static uint32_t  func_1(void);
static uint64_t  func_4(uint16_t  p_5, struct S0  p_6);
static uint8_t  func_12(int32_t  p_13, uint16_t  p_14, int32_t  p_15, uint16_t  p_16);
static int16_t  func_17(uint16_t  p_18, const int16_t  p_19, int32_t  p_20);




static uint32_t  func_1(void)
{ 
    const int16_t l_22 = (-8L);
    int32_t l_58 = 1L;
    struct S0 l_60[2] = {{0x464CD027L,4L},{0x464CD027L,4L}};
    uint64_t l_145 = 0x8C42DAAAAF263C58LL;
    int i;
lbl_159:
    if (((safe_mod_func_uint64_t_u_u(func_4((g_59[3] = (g_11 = (l_58 ^= ((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(g_11, func_12((func_17((g_21 = g_11), l_22, (g_28 = (safe_sub_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((~l_22), g_11)) >= g_11), g_11)))) & g_11), g_11, g_11, g_11))), l_22)) , 0x0B91L)))), l_60[0]), l_22)) , (-7L)))
    { 
        return g_56;
    }
    else
    { 
        uint64_t l_87 = 0xD8AE6FB37E84F549LL;
        int32_t l_89[1][2];
        int32_t l_91 = 0x305585C0L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_89[i][j] = 1L;
        }
        if ((((l_91 = (g_90 = (((((safe_mul_func_int16_t_s_s((l_89[0][0] = (g_88 = (safe_mul_func_uint16_t_u_u((((g_86 = (safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((--g_59[2]) == l_60[0].f1), (((safe_sub_func_int8_t_s_s((((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s(((+(-4L)) & (l_60[0].f1 | (0xD0L <= 250UL))), 0x0045L)), 7)), 0)) & g_85[1]) != g_21), g_54)) , 0x0147550418440AC7LL) & 0x5DE17A8F3E709F62LL))), l_60[0].f1))) == l_87) == g_28), l_87)))), 0x17BCL)) >= 0xACB962FAD3287B78LL) != (-7L)) | 18446744073709551608UL) , g_59[1]))) || g_86) >= l_22))
        { 
            struct S0 l_97 = {0x35AB2A6AL,0x1002F449L};
            int32_t l_98 = 0x3304EDDCL;
            int16_t l_120 = (-9L);
            l_98 = (l_58 == (l_97.f1 = (~(safe_mul_func_int8_t_s_s(((18446744073709551611UL ^ (l_60[0].f1 = ((safe_sub_func_uint32_t_u_u((l_97 , (g_88 == g_45)), l_89[0][0])) >= g_90))) == 0xFCF0L), l_91)))));
            for (l_91 = (-8); (l_91 <= (-3)); l_91 = safe_add_func_int32_t_s_s(l_91, 8))
            { 
                int8_t l_101 = 0x94L;
                g_21 = (l_97.f1 >= (((0x33L && (g_59[0] ^ l_101)) > l_101) , 0x0300625CAFD932BCLL));
            }
            if (g_59[3])
            { 
                uint32_t l_118 = 0x60870670L;
                l_97.f1 = ((safe_rshift_func_int8_t_s_s((l_58 = ((((l_120 = (0xCFL != (g_119 = (safe_mul_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_div_func_int16_t_s_s((!(g_45--)), (g_88 , (l_98 = (safe_mul_func_uint16_t_u_u(l_97.f0, (((g_117 = l_97.f0) ^ l_118) <= g_85[1]))))))), 0xE6L)), l_97.f1)) > l_22), 0UL))))) && l_118) < g_56) <= g_88)), g_56)) ^ l_118);
            }
            else
            { 
                uint32_t l_135 = 1UL;
                l_58 |= ((((safe_mod_func_int16_t_s_s((g_86 | 4294967292UL), (safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s((safe_rshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((!((0xC7L >= (safe_mod_func_int32_t_s_s(((((safe_mod_func_int16_t_s_s(0x29F5L, g_21)) > g_59[3]) >= l_89[0][0]) <= l_135), 0xAECAF6BFL))) & l_97.f0)), l_60[0].f0)) ^ l_87), g_119)))), l_135)))) || l_89[0][0]) != 0x5EL) , g_56);
            }
        }
        else
        { 
            return l_58;
        }
        g_21 |= (((safe_add_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u(((+(g_59[3] < ((0xCBCDL == (safe_mul_func_uint16_t_u_u(0x8BAAL, g_88))) & g_28))) || g_59[3]), g_86)) >= 65533UL) ^ l_145), l_60[0].f0)), g_45)) <= 0xB92F13429A001A3CLL) || g_59[3]);
        g_156 = (safe_mul_func_int8_t_s_s(0L, (g_148[0] , (~(6UL | (((safe_rshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((g_117 = 0xD04037D67D2B40C0LL) & g_148[0].f0), 12)), 0x5CD4L)) && 0UL) >= l_91), 7)) != 2UL) , l_89[0][0]))))));
    }
    if (((l_60[0].f1 , 0x4E5FL) != (safe_mul_func_uint16_t_u_u(0x1D5BL, l_145))))
    { 
        if (g_90)
            goto lbl_159;
        for (g_21 = (-7); (g_21 > 24); g_21 = safe_add_func_int8_t_s_s(g_21, 7))
        { 
            g_162 = l_60[0];
        }
    }
    else
    { 
        int32_t l_168 = (-9L);
        l_168 = ((safe_mul_func_int8_t_s_s((l_58 >= (g_117 <= (g_88 && (g_167[2][2][0] |= (safe_lshift_func_uint16_t_u_u(((g_28 > 65527UL) && 0UL), g_21)))))), g_90)) | g_162.f1);
        return g_85[1];
    }
    return l_145;
}



static uint64_t  func_4(uint16_t  p_5, struct S0  p_6)
{ 
    int64_t l_61[1];
    int i;
    for (i = 0; i < 1; i++)
        l_61[i] = 0x1EC3D2506546D79CLL;
    g_21 &= l_61[0];
    p_6.f1 ^= (safe_lshift_func_uint8_t_u_u(p_6.f0, (((g_11 == (((safe_add_func_uint32_t_u_u(l_61[0], 4294967295UL)) == g_11) >= l_61[0])) & 0UL) >= g_59[3])));
    return l_61[0];
}



static uint8_t  func_12(int32_t  p_13, uint16_t  p_14, int32_t  p_15, uint16_t  p_16)
{ 
    uint8_t l_49 = 0xE8L;
    uint32_t l_55 = 4294967295UL;
    int32_t l_57 = 0xF04FECCDL;
    g_56 |= ((!((l_49 , (p_16 != (safe_lshift_func_uint16_t_u_u(l_49, 3)))) >= ((g_54 = (((safe_add_func_uint32_t_u_u(g_28, (-4L))) , g_21) || 0xCC72FDDD0C6A332ELL)) <= 0UL))) , l_55);
    return l_57;
}



static int16_t  func_17(uint16_t  p_18, const int16_t  p_19, int32_t  p_20)
{ 
    const union U1 l_33[2][5][3] = {{{{-1L},{0x38425739L},{-1L}},{{0x6E31BB00L},{0x58099740L},{0x58099740L}},{{0x383DE467L},{0x38425739L},{0x383DE467L}},{{0x6E31BB00L},{0x6E31BB00L},{0x58099740L}},{{-1L},{0x38425739L},{-1L}}},{{{0x6E31BB00L},{0x58099740L},{0x58099740L}},{{0x383DE467L},{0x38425739L},{0x383DE467L}},{{0x6E31BB00L},{0x6E31BB00L},{0x58099740L}},{{-1L},{0x38425739L},{-1L}},{{0x6E31BB00L},{0x58099740L},{0x58099740L}}}};
    int32_t l_39 = (-2L);
    int64_t l_41 = 0x04E5477A75E3AA9CLL;
    int i, j, k;
    if ((safe_add_func_uint32_t_u_u(g_21, (safe_rshift_func_int8_t_s_u((((l_33[1][2][0] , ((((((+(safe_lshift_func_int8_t_s_u(l_33[1][2][0].f0, 2))) , (safe_rshift_func_int16_t_s_s(0L, 10))) ^ 1L) , 1L) == (-1L)) || l_39)) > l_33[1][2][0].f0) , p_19), 6)))))
    { 
        uint32_t l_40 = 6UL;
        l_40 ^= 1L;
    }
    else
    { 
        int16_t l_42 = (-1L);
        int32_t l_43 = 1L;
        int32_t l_44[1][4];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_44[i][j] = 0x0C3E5F88L;
        }
        --g_45;
    }
    return p_20;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_148[i].f0, "g_148[i].f0", print_hash_value);

    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_162.f0, "g_162.f0", print_hash_value);
    transparent_crc(g_162.f1, "g_162.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_167[i][j][k], "g_167[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
