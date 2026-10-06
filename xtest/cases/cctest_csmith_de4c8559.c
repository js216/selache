// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_de4c8559.c --- cctest case csmith_de4c8559 (csmith seed 3729556825)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x174765a4 */
/* @exp_ticks 0xa81 */
/* @sim_err 10.83 */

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

// Options:   -s 3729556825 -o /tmp/csmith_gen_dfi3chck/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   const uint16_t  f1;
   uint8_t  f2;
   int16_t  f3;
};

union U1 {
   int32_t  f0;
   int64_t  f1;
   const int32_t  f2;
   uint32_t  f3;
};


static int32_t g_2 = 0xD4F2887CL;
static uint16_t g_17 = 0x9BA8L;
static uint16_t g_35[2][1] = {{0xE0C0L},{0xE0C0L}};
static uint16_t g_89 = 0UL;
static uint8_t g_91 = 0x89L;
static uint8_t g_93[1] = {0UL};
static int16_t g_106 = 0x7422L;
static uint8_t g_138 = 0xA6L;
static uint32_t g_154[1] = {6UL};
static int8_t g_160 = 0x89L;
static uint16_t g_161 = 65530UL;
static uint64_t g_183 = 18446744073709551612UL;
static int8_t g_188 = 0xBDL;
static uint16_t g_191 = 65528UL;
static int32_t g_192 = 0xBC01747DL;
static uint16_t g_193 = 0xFE26L;
static int64_t g_206 = 0xBCA523A4458DFD47LL;
static uint16_t g_247 = 1UL;
static uint32_t g_251 = 0UL;
static uint32_t g_252 = 0x6CD422BFL;
static int8_t g_256[1] = {(-1L)};
static uint64_t g_262 = 18446744073709551608UL;
static int64_t g_263 = 2L;
static int16_t g_276 = 0x4945L;
static uint8_t g_278 = 247UL;
static uint64_t g_281 = 0xD2924244690C4E51LL;
static uint64_t g_283 = 18446744073709551615UL;



static struct S0  func_1(void);
static int32_t  func_8(const uint16_t  p_9, int64_t  p_10, const int16_t  p_11, uint32_t  p_12, uint32_t  p_13);
static int8_t  func_26(union U1  p_27, const int8_t  p_28, struct S0  p_29);
static int16_t  func_41(const uint32_t  p_42, struct S0  p_43, int64_t  p_44);




static struct S0  func_1(void)
{ 
    uint8_t l_16 = 7UL;
    struct S0 l_284 = {0x52896951L,2UL,0UL,0xE1B3L};
    for (g_2 = 0; (g_2 == 16); g_2 = safe_add_func_uint16_t_u_u(g_2, 1))
    { 
        struct S0 l_7 = {0xD37A5B7DL,1UL,0xC5L,1L};
        int32_t l_282 = 0L;
        g_283 = (((safe_rshift_func_int8_t_s_u(0xD9L, 6)) < (l_7 , ((((g_2 ^ ((((func_8((g_17 |= (safe_rshift_func_uint16_t_u_u((l_16 , l_7.f2), 2))), g_2, l_7.f1, g_2, l_16) == 0xA5780539L) ^ l_16) , l_282) , l_7.f1)) & l_7.f1) , 1L) , 4294967295UL))) , l_16);
    }
    return l_284;
}



static int32_t  func_8(const uint16_t  p_9, int64_t  p_10, const int16_t  p_11, uint32_t  p_12, uint32_t  p_13)
{ 
    uint64_t l_32 = 0x2BF390F3BD791F9ELL;
    union U1 l_33 = {1L};
    struct S0 l_34 = {3UL,0UL,0x4FL,0L};
    for (g_17 = 11; (g_17 >= 10); g_17 = safe_sub_func_uint64_t_u_u(g_17, 1))
    { 
        g_281 &= (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_17 != (safe_lshift_func_uint8_t_u_s((g_2 , 0xA9L), func_26((((safe_div_func_uint64_t_u_u(l_32, 18446744073709551615UL)) , 1L) , l_33), p_13, l_34)))), g_192)), 0xA08CL));
    }
    return p_9;
}



static int8_t  func_26(union U1  p_27, const int8_t  p_28, struct S0  p_29)
{ 
    uint32_t l_47 = 1UL;
    int32_t l_69 = 0x03393D3BL;
    const int32_t l_70 = 1L;
    int32_t l_107[4];
    uint64_t l_221[2];
    uint32_t l_222 = 0x2E702532L;
    uint32_t l_261 = 0xA3694979L;
    int i;
    for (i = 0; i < 4; i++)
        l_107[i] = 0L;
    for (i = 0; i < 2; i++)
        l_221[i] = 1UL;
    for (p_27.f0 = 0; (p_27.f0 <= 0); p_27.f0 += 1)
    { 
        uint32_t l_36 = 0x0C88307BL;
        int32_t l_139 = 0x1CF4EE93L;
        int32_t l_177[4];
        int8_t l_187 = (-1L);
        int i;
        for (i = 0; i < 4; i++)
            l_177[i] = (-1L);
        for (p_29.f3 = 0; (p_29.f3 <= 0); p_29.f3 += 1)
        { 
            uint16_t l_78[3];
            int32_t l_88 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_78[i] = 0x9D3FL;
            for (p_29.f2 = 0; (p_29.f2 <= 0); p_29.f2 += 1)
            { 
                l_36 ^= p_27.f3;
            }
            if (((safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(((l_69 = func_41(((1L == (l_47++)) & (0L & 4UL)), p_29, p_27.f2)) > 0xC330L), 0xAB385FAE11B4C510LL)), l_70)) == (-1L)))
            { 
                const uint8_t l_90 = 0x3CL;
                int32_t l_92 = 0x98E375BCL;
                int16_t l_94 = 0x1051L;
                g_93[0] = (l_92 = (safe_sub_func_uint32_t_u_u(1UL, (g_91 = ((((safe_rshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((((!l_78[1]) <= (safe_add_func_int64_t_s_s((((g_89 = (l_88 = ((safe_rshift_func_int8_t_s_s(l_78[1], 3)) > (safe_add_func_uint64_t_u_u((safe_div_func_int8_t_s_s((~(((0xCDE22F50FADE0F7FLL == 0x74779CF818A8DC8DLL) != l_36) <= g_2)), 0xFBL)), g_2))))) > 0UL) , p_28), l_36))) | g_35[0][0]), p_28)), p_27.f0)) > l_90) < l_78[1]) == p_28)))));
                l_88 = l_94;
            }
            else
            { 
                uint16_t l_103 = 0xAF46L;
                int32_t l_104 = 0x9F167E62L;
                l_104 ^= (l_70 ^ (((safe_mul_func_int8_t_s_s(((((((((safe_sub_func_uint32_t_u_u(p_27.f2, g_35[0][0])) , (safe_div_func_int32_t_s_s(l_47, g_17))) || g_89) , 0xF0L) ^ g_93[0]) , 9L) >= l_103) | p_29.f2), 0L)) == g_93[0]) < l_103));
                g_106 = (~l_103);
                return g_93[0];
            }
            for (l_69 = 0; (l_69 <= 0); l_69 += 1)
            { 
                int32_t l_108 = (-10L);
                l_107[2] = 1L;
                if (l_108)
                    continue;
                l_88 = (safe_mod_func_int16_t_s_s((safe_div_func_int64_t_s_s((~g_89), (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(g_17, (g_106 = 0x2FFFL))), 5)))), (safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s((l_107[2] && l_88), l_36)), g_91)) < g_2), g_89)), 7)), g_89))));
            }
        }
        if (l_36)
            continue;
        for (p_29.f3 = 0; (p_29.f3 <= 0); p_29.f3 += 1)
        { 
            uint64_t l_130 = 1UL;
            int32_t l_133 = 0xE3BABBD5L;
            int64_t l_178[4][3] = {{1L,(-10L),(-10L)},{1L,(-10L),(-10L)},{1L,(-10L),(-10L)},{1L,(-10L),(-10L)}};
            int i, j;
            if ((l_133 = (l_139 ^= (safe_div_func_uint8_t_u_u((l_130 |= p_29.f2), (safe_sub_func_int64_t_s_s(((l_133 >= (((l_69 = ((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s(p_27.f3, ((((l_133 & g_89) < g_138) | 1UL) >= p_29.f2))), 65526UL)) && g_89)) >= 0x6C131537F146A408LL) ^ (-2L))) < 0UL), 0UL)))))))
            { 
                int32_t l_155 = 4L;
                l_155 |= (safe_lshift_func_uint16_t_u_u((p_29 , (safe_add_func_int32_t_s_s(((((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(g_2, (((g_154[0] = (((safe_rshift_func_int8_t_s_s(g_17, 3)) <= (p_27.f0 < 3L)) , g_93[0])) || g_93[0]) > 65530UL))), p_29.f3)), 8)) < l_107[2]) , l_69) >= l_130), l_36))), p_27.f0));
            }
            else
            { 
                l_107[2] = p_27.f0;
            }
            if (((safe_mod_func_uint64_t_u_u((((0xD39EDE03L >= g_93[0]) || 0xE3L) > ((safe_rshift_func_uint8_t_u_u(((--g_161) == (safe_add_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((((((safe_unary_minus_func_uint16_t_u((((l_177[1] = (l_139 = (g_106 = (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_s(g_35[0][0], l_107[1])) || l_130) != g_138), g_160)), p_29.f0)) , g_154[0]), g_93[0]))))) , g_138) < 0x239E70C8CA251F1BLL))) < l_133) == 0UL) < l_107[2]) , 0x90029EFAAE2E0842LL), 0x076EB19FD917EEAFLL)) != l_178[3][0]), g_89))), g_89)) & g_160)), g_17)) ^ p_29.f2))
            { 
                return l_47;
            }
            else
            { 
                uint8_t l_186 = 0x7FL;
                g_183 ^= (l_178[3][0] <= (~(((safe_lshift_func_uint8_t_u_s(l_70, 6)) , p_29) , ((safe_unary_minus_func_uint8_t_u(((l_69 | l_178[3][0]) | l_177[1]))) , 8L))));
                l_186 = (l_107[3] = (safe_sub_func_uint16_t_u_u(0x4D21L, (253UL > 253UL))));
                l_69 = ((3L > l_186) ^ 0UL);
            }
            for (l_133 = 0; (l_133 <= 0); l_133 += 1)
            { 
                int i;
                l_107[p_29.f3] = (l_107[p_29.f3] & ((g_188 = l_187) ^ p_27.f0));
                g_191 = (safe_lshift_func_int16_t_s_s(0x5BA6L, g_138));
                g_193--;
            }
        }
    }
    g_206 = ((((safe_sub_func_uint8_t_u_u((l_47 >= (safe_rshift_func_int8_t_s_s((g_89 , l_47), 4))), (p_29.f2 = ((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((((safe_rshift_func_int8_t_s_s(p_29.f3, 7)) && p_29.f1) < g_106) && 65535UL) != 253UL), 0xD43B640EL)), 0x1DL)) != p_28)))) <= g_2) <= p_29.f0) > l_47);
    if ((l_107[2] = (safe_sub_func_int8_t_s_s(((l_69 = ((p_27.f3 , (g_188 = (safe_unary_minus_func_uint8_t_u(((safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((((safe_add_func_int64_t_s_s((safe_div_func_int64_t_s_s((1UL == (safe_add_func_int8_t_s_s((+l_107[1]), l_107[2]))), l_69)), l_70)) > l_69) , l_47), p_27.f3)) | l_221[0]), p_29.f3)) | 0xF4L))))) & g_154[0])) >= l_222), l_221[1]))))
    { 
        uint8_t l_235 = 8UL;
        int32_t l_236 = 0xCFB8BCE6L;
        if (((p_27.f3 < l_107[3]) <= p_29.f0))
        { 
            const int16_t l_237 = 4L;
            int32_t l_239 = (-10L);
            int32_t l_240[1];
            int i;
            for (i = 0; i < 1; i++)
                l_240[i] = 0xC853B706L;
            if (((p_27.f1 = (l_107[2] , (!(safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((!((safe_mul_func_uint16_t_u_u((((g_188 && ((safe_add_func_int8_t_s_s((((l_236 = l_235) && l_107[3]) ^ g_2), p_29.f0)) < 0UL)) & l_237) >= l_235), 0x6E79L)) || 0x43L)), p_29.f2)), 8UL)) == 4294967291UL), g_2))))) , g_93[0]))
            { 
                uint32_t l_238 = 0xA8E9DECBL;
                l_238 = 1L;
                l_236 = (((--g_183) & ((safe_div_func_int64_t_s_s(l_240[0], (p_27.f1 = g_89))) && (0x7CFBL <= 1UL))) , p_29.f1);
                g_247 = (safe_rshift_func_uint16_t_u_u(65535UL, 14));
            }
            else
            { 
                uint64_t l_248 = 1UL;
                int32_t l_253 = 0L;
                g_252 &= (l_248 < (g_251 = ((safe_add_func_int64_t_s_s((((((p_27.f1 && p_27.f2) < g_191) >= g_191) || (-2L)) && l_70), l_107[2])) | 0x52C74612L)));
                l_69 = g_191;
                l_253 ^= 0xEBC10CF0L;
            }
            if ((0xD2L >= (safe_mod_func_uint16_t_u_u((l_236 = ((g_256[0] |= 4294967295UL) == (safe_mod_func_uint16_t_u_u((g_154[0] , (safe_lshift_func_int16_t_s_u((((4294967290UL >= l_261) | g_160) <= 0x9F5654A653397D4FLL), p_27.f0))), l_237)))), l_47))))
            { 
                return g_256[0];
            }
            else
            { 
                g_262 = (l_69 = (-3L));
            }
        }
        else
        { 
            g_263 = (p_29 , g_191);
            for (l_69 = 0; (l_69 <= 10); l_69 = safe_add_func_int16_t_s_s(l_69, 1))
            { 
                return p_27.f2;
            }
            g_276 = (safe_sub_func_int8_t_s_s((g_188 = (safe_mul_func_uint16_t_u_u(g_91, ((safe_sub_func_int8_t_s_s((((p_27.f3 <= (safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(l_236, p_28)), 3UL))) & p_29.f1) >= (-9L)), 0x71L)) >= 0xD610L)))), g_91));
        }
    }
    else
    { 
        int64_t l_277 = 0x0E2562001A86CCFDLL;
        g_278++;
    }
    return g_188;
}



static int16_t  func_41(const uint32_t  p_42, struct S0  p_43, int64_t  p_44)
{ 
    uint16_t l_50 = 0x1C50L;
    int32_t l_61 = (-1L);
    int32_t l_62 = 1L;
    l_62 = (l_61 = ((g_35[1][0] | (l_50 = 5L)) , ((+(p_43.f2 = p_43.f0)) , (((+(safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(p_42, g_2)), p_43.f2)) || 0x2089CE37L), 8L)), 246UL))) , p_43) , p_44))));
    l_61 = 1L;
    l_62 = ((safe_sub_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(g_35[0][0], 0x88AFC007L)), (g_35[0][0] || (g_2 || g_35[0][0])))), 0x91DE2FC2L)) | l_50);
    return l_62;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_35[i][j], "g_35[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_154[i], "g_154[i]", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_256[i], "g_256[i]", print_hash_value);

    }
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
