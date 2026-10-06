// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d6a686a0.c --- cctest case csmith_d6a686a0 (csmith seed 3601237664)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc6f74118 */
/* @exp_ticks 0xdae */
/* @sim_err 9.54 */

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

// Options:   -s 3601237664 -o /tmp/csmith_gen_0bxdjg7g/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const int16_t  f1;
   uint16_t  f2;
   int32_t  f3;
   const uint32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   const uint32_t  f1;
   const int8_t  f2;
   int32_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
};


static int32_t g_2 = 0xCDB8FAAAL;
static int8_t g_5 = 0xE6L;
static uint32_t g_6 = 0UL;
static union U2 g_23 = {0xF2301355L};
static int8_t g_43 = 0xABL;
static int8_t g_44 = 0x32L;
static uint32_t g_55 = 4294967287UL;
static int32_t g_56 = 0x7C19C50EL;
static int16_t g_60 = 0L;
static uint32_t g_65 = 9UL;
static int32_t g_112[4][4][2] = {{{0xD68C9157L,0xBDDF9043L},{(-1L),0xD68C9157L},{0x1FAE61DEL,0x1FAE61DEL},{0x1FAE61DEL,0xD68C9157L}},{{(-1L),0xBDDF9043L},{0xD68C9157L,0xBDDF9043L},{(-1L),0xD68C9157L},{0x1FAE61DEL,0x1FAE61DEL}},{{0x1FAE61DEL,0xD68C9157L},{(-1L),0xBDDF9043L},{0xD68C9157L,0xBDDF9043L},{(-1L),0xD68C9157L}},{{0x1FAE61DEL,0x1FAE61DEL},{0x1FAE61DEL,0xD68C9157L},{(-1L),0xBDDF9043L},{0xD68C9157L,0xBDDF9043L}}};
static int8_t g_135 = 4L;
static int16_t g_136 = 1L;
static uint8_t g_137[4] = {0xA9L,0xA9L,0xA9L,0xA9L};
static int16_t g_160 = 0xAE1EL;
static uint32_t g_165 = 1UL;
static uint32_t g_181 = 0x9A86176EL;
static uint32_t g_229 = 0UL;
static int64_t g_232 = 0L;
static int32_t g_233 = 0L;
static int32_t g_234 = 0xAFBF6932L;
static uint16_t g_235 = 0x445DL;



static int64_t  func_1(void);
static int32_t  func_9(int32_t  p_10);
static int16_t  func_13(int64_t  p_14, union U2  p_15, int8_t  p_16, struct S0  p_17, uint8_t  p_18);
static uint8_t  func_21(union U2  p_22);




static int64_t  func_1(void)
{ 
    int16_t l_3 = 0x3921L;
    int32_t l_4[3][3][1] = {{{0L},{0x0707DFE4L},{0L}},{{0x0707DFE4L},{0L},{0x0707DFE4L}},{{0L},{0x0707DFE4L},{0L}}};
    int i, j, k;
    g_6--;
    l_4[1][1][0] = func_9(l_3);
    for (g_135 = 0; (g_135 == 13); g_135 = safe_add_func_int64_t_s_s(g_135, 6))
    { 
        uint32_t l_219 = 4294967295UL;
        int64_t l_220 = 0xFA45521639E25003LL;
        l_4[2][2][0] = (safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(l_4[2][2][0], (((((l_3 && (safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((safe_div_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(l_3, 1)), (((safe_mul_func_int16_t_s_s(l_3, g_135)) < (-1L)) , l_3))), l_219)) != g_136) | l_4[1][2][0]), 0xBC7CL)), 6UL))) >= g_44) , l_220) | 1L) & 0xDBEE021BL))), 0xD1EC6DD82FEA0A84LL));
        for (l_219 = 0; (l_219 < 27); l_219 = safe_add_func_int16_t_s_s(l_219, 9))
        { 
            uint32_t l_230[1][4] = {{0xAC7219EBL,0xAC7219EBL,0xAC7219EBL,0xAC7219EBL}};
            int32_t l_231[2][5] = {{1L,1L,1L,1L,1L},{6L,6L,6L,6L,6L}};
            int i, j;
            l_230[0][1] = (safe_sub_func_uint64_t_u_u((g_229 = ((g_23 , (safe_rshift_func_int8_t_s_u(((g_43 <= ((safe_add_func_uint32_t_u_u(0x14C53010L, ((1L ^ 0x9052L) | 0UL))) < g_6)) <= g_137[1]), g_60))) & l_220)), 0x908AECDC9E869F92LL));
            ++g_235;
        }
    }
    return l_3;
}



static int32_t  func_9(int32_t  p_10)
{ 
    struct S1 l_28 = {0x79L,4294967290UL,0xC3L,0x30B91EE4L,-7L};
    uint32_t l_29 = 0UL;
    union U2 l_30 = {0x7C6DD3EDL};
    struct S0 l_31 = {65527UL,7L,1UL,0xF23D37F4L,0UL};
    int32_t l_130 = (-2L);
    int32_t l_132[2];
    int i;
    for (i = 0; i < 2; i++)
        l_132[i] = 0xF742CEBDL;
    if ((safe_lshift_func_int16_t_s_s(func_13((((safe_add_func_uint8_t_u_u(func_21(g_23), (1UL == (l_28 , (-1L))))) , p_10) ^ l_29), l_30, l_28.f4, l_31, l_30.f0), 11)))
    { 
        int8_t l_117 = (-3L);
        const int32_t l_121 = 1L;
        struct S0 l_127 = {0xC0AFL,-1L,8UL,1L,7UL};
        int32_t l_134[3];
        int i;
        for (i = 0; i < 3; i++)
            l_134[i] = 3L;
lbl_149:
        for (g_60 = 0; (g_60 < (-8)); g_60 = safe_sub_func_int16_t_s_s(g_60, 4))
        { 
            struct S0 l_111 = {65530UL,1L,0x5E54L,0xFC1E9F9EL,5UL};
            int32_t l_119 = 0x936FBAC3L;
            int32_t l_133 = 0x5A54E765L;
            g_56 = p_10;
            if ((l_111 , g_112[1][2][0]))
            { 
                l_119 = (l_31.f3 = ((g_6 && ((safe_mod_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(g_60, ((l_117 ^ ((+(g_6 > 0x4779B981B607E664LL)) , g_23.f0)) , p_10))), l_30.f0)) | l_119)) < g_43));
                l_119 ^= g_2;
            }
            else
            { 
                int32_t l_120 = 1L;
                int32_t l_126 = (-7L);
                if (l_120)
                    break;
                if (l_31.f3)
                    continue;
                g_2 = (l_121 , (l_126 = ((safe_div_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u(((((((g_23.f0 , 1UL) <= g_55) <= p_10) == 4294967295UL) | (-1L)) | 0xE8EB2946L), 8)) >= (-3L)) <= l_117), g_6)) , p_10)));
                if (l_31.f0)
                    goto lbl_149;
            }
            if (((((l_31.f3 &= ((l_127 , (safe_add_func_uint64_t_u_u(l_111.f4, p_10))) ^ ((l_111.f1 ^ l_31.f1) && g_5))) != 0x1E39FD58AA24F531LL) && p_10) && 1L))
            { 
                int32_t l_131 = 2L;
                g_137[1]--;
                g_2 = (safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((p_10 , p_10), ((safe_add_func_uint64_t_u_u((((~(g_2 | ((safe_lshift_func_int16_t_s_u(g_23.f0, p_10)) , p_10))) , g_112[0][1][0]) >= g_2), p_10)) | l_111.f2))), l_31.f4));
            }
            else
            { 
                return p_10;
            }
        }
        l_134[0] = (safe_lshift_func_uint8_t_u_s((5UL | (((+(g_44 = g_56)) <= ((p_10 != ((safe_lshift_func_uint8_t_u_s(((l_132[0] = (safe_mod_func_uint8_t_u_u(0xBBL, l_127.f1))) || p_10), l_31.f0)) | p_10)) , g_112[1][2][0])) , 0xF6A14961L)), 1));
        for (l_28.f4 = 0; (l_28.f4 != 6); l_28.f4 = safe_add_func_int64_t_s_s(l_28.f4, 6))
        { 
            int32_t l_159[2][1];
            int32_t l_161 = (-1L);
            int32_t l_162 = 1L;
            int32_t l_163 = (-1L);
            int32_t l_164[3][3][3] = {{{0xEECA001AL,0x641CF9FCL,(-9L)},{0xEEDD9E1AL,0x641CF9FCL,8L},{0x743CD8D7L,2L,0xFE2E2A71L}},{{(-1L),0x743CD8D7L,0x743CD8D7L},{0x743CD8D7L,0xC12CE41FL,0xE106ED31L},{0xEEDD9E1AL,0xEA209B0CL,0xE106ED31L}},{{0xEECA001AL,0xE106ED31L,0x743CD8D7L},{(-1L),8L,0xFE2E2A71L},{0xE106ED31L,0xE106ED31L,8L}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_159[i][j] = (-3L);
            }
            g_165--;
            g_2 |= (((l_130 = p_10) || g_56) > (safe_div_func_int16_t_s_s((-1L), l_132[1])));
        }
    }
    else
    { 
        for (g_56 = 1; (g_56 >= 0); g_56 -= 1)
        { 
            int i;
            return g_137[(g_56 + 1)];
        }
        for (g_6 = 0; (g_6 <= 3); g_6 += 1)
        { 
            int8_t l_172 = (-1L);
            l_172 = (safe_lshift_func_uint16_t_u_s(0x3BC2L, 7));
        }
        g_56 ^= 0x0A0F2B41L;
    }
    if ((safe_add_func_int64_t_s_s(((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_130 = (1UL <= (g_181 = ((g_23 , (((l_132[0] = (l_31.f3 = (((l_28.f2 < ((--g_55) != l_31.f4)) & l_28.f0) >= p_10))) != p_10) ^ 1UL)) >= 0xE24EL)))), 12)), p_10)) != g_137[3]), g_137[0])))
    { 
        for (g_43 = 12; (g_43 > (-9)); g_43--)
        { 
            int32_t l_186 = (-1L);
            int32_t l_189[2];
            int i;
            for (i = 0; i < 2; i++)
                l_189[i] = 0L;
            l_189[0] ^= (g_181 && ((safe_rshift_func_int8_t_s_u(l_31.f1, (l_186 , (safe_rshift_func_uint8_t_u_u((l_130 = g_43), 3))))) <= l_186));
        }
    }
    else
    { 
        int64_t l_190 = (-6L);
        int32_t l_193 = (-1L);
        l_193 = (l_190 && (safe_lshift_func_uint16_t_u_s(p_10, g_5)));
        g_56 |= (safe_rshift_func_uint8_t_u_u(((safe_div_func_int8_t_s_s(((((safe_sub_func_uint8_t_u_u((l_28 , ((((248UL && (!g_43)) > p_10) < 5UL) & 0x4BL)), p_10)) & 1L) || l_28.f4) , 0xF5L), l_190)) <= 0x7CDCL), 6));
    }
    return l_31.f4;
}



static int16_t  func_13(int64_t  p_14, union U2  p_15, int8_t  p_16, struct S0  p_17, uint8_t  p_18)
{ 
    uint32_t l_32 = 6UL;
    uint32_t l_87[2];
    int32_t l_93 = (-1L);
    int32_t l_107 = 0xC96F5F53L;
    int32_t l_108 = (-1L);
    int i;
    for (i = 0; i < 2; i++)
        l_87[i] = 4UL;
lbl_62:
    p_17.f3 = (g_2 &= l_32);
    if ((g_5 != (safe_rshift_func_uint16_t_u_s(0UL, 1))))
    { 
        const int64_t l_45[3][3] = {{0xE7DFE98D7E942FAFLL,1L,1L},{0xE7DFE98D7E942FAFLL,1L,1L},{0xE7DFE98D7E942FAFLL,1L,1L}};
        int32_t l_61 = 0x7802F47DL;
        int i, j;
        if ((((safe_sub_func_uint16_t_u_u((g_44 = ((safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s(((l_32 != (l_32 == (safe_lshift_func_int8_t_s_u(((g_5 || g_6) < l_32), g_2)))) > g_23.f0), p_17.f1)) ^ g_43), p_17.f4)) >= p_17.f1)), l_45[0][1])) | l_32) || 8UL))
        { 
            uint32_t l_53 = 18446744073709551606UL;
            int32_t l_54 = 0L;
            g_56 = (g_55 = ((((l_54 = (0L ^ (g_44 = ((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u((l_45[1][0] , (g_6 > (!(g_2 = p_17.f3)))), 0x037D9CC13236C217LL)), p_14)), 0x18L)) ^ l_53)))) , 0xC7L) < p_17.f4) | p_17.f3));
            l_61 ^= (p_17.f3 = (((!(((g_43 | (safe_add_func_uint64_t_u_u(g_56, (g_60 = p_16)))) < ((p_15.f0 ^ g_23.f0) >= 1UL)) , 0xDFL)) , (-4L)) == 253UL));
        }
        else
        { 
            if (p_17.f4)
                goto lbl_62;
            return l_32;
        }
    }
    else
    { 
        int32_t l_85 = 0x99E236B7L;
        for (g_6 = 21; (g_6 == 15); g_6 = safe_sub_func_uint64_t_u_u(g_6, 1))
        { 
            int32_t l_80 = 0x063A29C5L;
            int32_t l_86 = (-1L);
            if (((g_60 |= ((((-7L) >= 0L) > ((g_65 = 3UL) & (((safe_sub_func_int64_t_s_s(p_18, 0x6B4E1338462C7DCBLL)) && g_56) > l_32))) <= g_56)) <= g_2))
            { 
                int64_t l_79 = 0x59F947EB5F43E010LL;
                l_80 |= ((safe_lshift_func_uint8_t_u_s(((~((safe_sub_func_uint64_t_u_u(l_32, (((l_32 <= (safe_lshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(0xBAE3L, ((((p_16 | 0xC0A2L) , 255UL) <= p_14) != p_17.f3))), p_14)), l_32))) & l_79) >= g_60))) , 250UL)) == p_17.f2), 1)) | 0xF76CAF44L);
                g_2 = ((safe_mul_func_uint8_t_u_u(0UL, p_17.f1)) > ((safe_mul_func_int8_t_s_s((0xB518L > 0xA9CAL), g_23.f0)) == 1UL));
                if (p_17.f0)
                    continue;
            }
            else
            { 
                l_87[1]++;
            }
            if (l_32)
                continue;
            l_93 = (p_17.f1 || (((p_17.f1 || l_80) ^ (safe_div_func_int32_t_s_s((~(l_85 >= p_14)), l_85))) , g_55));
        }
        l_85 &= p_17.f0;
        l_108 ^= (safe_mod_func_int16_t_s_s(((((g_56 , ((safe_div_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u(((((safe_mod_func_uint16_t_u_u(((l_85 = (safe_rshift_func_int8_t_s_u((+((g_23.f0 != p_18) || l_87[1])), l_85))) == p_17.f0), p_17.f3)) != 0xB1D7L) != 0x7EB49816E0766B1CLL) , p_17.f2), l_87[1])) || g_43), 65535UL)) , 3UL) <= 0x222DE5CCL), 0xB072BDA1L)) , l_85)) , g_60) == g_43) != l_107), l_93));
    }
    p_17.f3 = 0x99ADA34CL;
    return p_17.f4;
}



static uint8_t  func_21(union U2  p_22)
{ 
    uint64_t l_24 = 0x5132D7AF2C9A130DLL;
    int32_t l_27[4][2] = {{5L,(-6L)},{5L,5L},{(-6L),5L},{5L,(-6L)}};
    int i, j;
    l_24++;
    l_27[1][1] = l_24;
    return l_27[1][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_112[i][j][k], "g_112[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
