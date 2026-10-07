// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d2269497.c --- cctest case csmith_d2269497 (csmith seed 3525743767)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9613261 */
/* @exp_ticks 0x171d */
/* @sim_err 3663 */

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

// Options:   -s 3525743767 -o /tmp/csmith_gen_5bfe28eh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   uint16_t  f3;
   uint32_t  f4;
};

union U1 {
   int32_t  f0;
   int64_t  f1;
   struct S0  f2;
   const int8_t  f3;
};

union U2 {
   uint16_t  f0;
   int16_t  f1;
   struct S0  f2;
};

union U3 {
   int8_t  f0;
   const int32_t  f1;
   const struct S0  f2;
};


static int32_t g_3 = (-9L);
static int32_t g_8 = 0x48CC3837L;
static union U1 g_27 = {-1L};
static struct S0 g_51 = {-3L,0xB62E56CDL,3UL,65534UL,0UL};
static uint32_t g_63 = 18446744073709551615UL;
static uint8_t g_81 = 0x79L;
static uint32_t g_86 = 0xB9DF8DAFL;
static union U2 g_102 = {3UL};
static uint32_t g_108 = 0xD3CECD0FL;
static uint16_t g_123 = 0xA06BL;
static union U3 g_132[3][3][3] = {{{{-2L},{0xF3L},{-1L}},{{0xBAL},{0xF3L},{0xBAL}},{{0xD3L},{-2L},{-1L}}},{{{0xD3L},{0xD3L},{-2L}},{{0xBAL},{-2L},{-2L}},{{-2L},{0xF3L},{-1L}}},{{{0xBAL},{0xF3L},{0xBAL}},{{0xD3L},{-2L},{-1L}},{{0xD3L},{0xD3L},{-2L}}}};
static uint32_t g_140 = 1UL;
static uint8_t g_178 = 0UL;
static uint32_t g_197 = 0UL;
static int64_t g_204[2] = {(-1L),(-1L)};
static uint16_t g_205[4] = {0x4DB4L,0x4DB4L,0x4DB4L,0x4DB4L};
static int16_t g_206 = 1L;
static uint32_t g_222 = 18446744073709551615UL;
static uint32_t g_225[1] = {0UL};
static uint32_t g_226[1] = {0x1652FCFAL};
static uint32_t g_245[2][4] = {{0x227578CAL,0xDCAC9699L,0x227578CAL,0xDCAC9699L},{0x227578CAL,0xDCAC9699L,0x227578CAL,0xDCAC9699L}};
static uint64_t g_266[2][1][5] = {{{0x09D93A61C5B9279ELL,0x09D93A61C5B9279ELL,0x09D93A61C5B9279ELL,0x09D93A61C5B9279ELL,0x09D93A61C5B9279ELL}},{{9UL,9UL,9UL,9UL,9UL}}};
static uint64_t g_267[4][5][4] = {{{0x86FDC5E22E707E1DLL,0x3D82C60171FE6389LL,0x2256BB902BF3D273LL,0x2256BB902BF3D273LL},{0x86FDC5E22E707E1DLL,0x86FDC5E22E707E1DLL,0xC89FFF078178A366LL,7UL},{0x8D88C5181D75011FLL,0x2256BB902BF3D273LL,0x86FDC5E22E707E1DLL,18446744073709551615UL},{0x3D82C60171FE6389LL,18446744073709551615UL,1UL,0x86FDC5E22E707E1DLL},{0xA1BEA94EF2FCB7D2LL,18446744073709551615UL,0xA1BEA94EF2FCB7D2LL,18446744073709551615UL}},{{18446744073709551615UL,0x2256BB902BF3D273LL,0xB85D16691D69343ELL,7UL},{7UL,0x86FDC5E22E707E1DLL,0x3D82C60171FE6389LL,0x2256BB902BF3D273LL},{3UL,0x3D82C60171FE6389LL,0x3D82C60171FE6389LL,3UL},{7UL,18446744073709551615UL,0xB85D16691D69343ELL,0xA1BEA94EF2FCB7D2LL},{18446744073709551615UL,18446744073709551615UL,0xA1BEA94EF2FCB7D2LL,0xC89FFF078178A366LL}},{{0xA1BEA94EF2FCB7D2LL,0xC89FFF078178A366LL,1UL,0xC89FFF078178A366LL},{0x3D82C60171FE6389LL,18446744073709551615UL,0x86FDC5E22E707E1DLL,0xA1BEA94EF2FCB7D2LL},{0x8D88C5181D75011FLL,18446744073709551615UL,0xC89FFF078178A366LL,3UL},{0x86FDC5E22E707E1DLL,0x3D82C60171FE6389LL,0x2256BB902BF3D273LL,0x2256BB902BF3D273LL},{0x86FDC5E22E707E1DLL,0x86FDC5E22E707E1DLL,0xC89FFF078178A366LL,7UL}},{{0x8D88C5181D75011FLL,0x2256BB902BF3D273LL,0x86FDC5E22E707E1DLL,18446744073709551615UL},{0x3D82C60171FE6389LL,18446744073709551615UL,1UL,0x86FDC5E22E707E1DLL},{0xA1BEA94EF2FCB7D2LL,18446744073709551615UL,0xA1BEA94EF2FCB7D2LL,18446744073709551615UL},{18446744073709551615UL,0x2256BB902BF3D273LL,0xB85D16691D69343ELL,7UL},{7UL,0x86FDC5E22E707E1DLL,0x3D82C60171FE6389LL,0x2256BB902BF3D273LL}}};
static int64_t g_268 = 0x57851B5097C5824ALL;
static uint32_t g_269 = 0x8296FA6DL;
static int8_t g_274 = 0xE0L;
static uint32_t g_275 = 18446744073709551606UL;
static uint8_t g_288 = 9UL;
static uint16_t g_298 = 1UL;



static struct S0  func_1(void);
static uint16_t  func_12(uint16_t  p_13);
static int16_t  func_22(union U1  p_23, uint8_t  p_24, int32_t  p_25, uint16_t  p_26);
static uint64_t  func_29(int32_t  p_30, union U3  p_31);




static struct S0  func_1(void)
{ 
    uint32_t l_2[2];
    int32_t l_9 = 0x5B0E82CAL;
    int32_t l_286 = (-4L);
    uint16_t l_297[1];
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = 0x8815CBCEL;
    for (i = 0; i < 1; i++)
        l_297[i] = 0xDB03L;
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_28[3][1][1];
        struct S0 l_293 = {0x4BC22663ACA4A73BLL,18446744073709551610UL,0xD949L,1UL,0x76AB2883L};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_28[i][j][k] = 0x0A3205F5L;
            }
        }
    }
    return g_51;
}



static uint16_t  func_12(uint16_t  p_13)
{ 
    struct S0 l_227 = {0xD53542C1B8BB71FCLL,18446744073709551615UL,0x0A70L,1UL,0x154E4B54L};
    int32_t l_246[3][2] = {{0x4E8207C4L,0x4E8207C4L},{0x15C57FDAL,0x4E8207C4L},{0x4E8207C4L,0x15C57FDAL}};
    int i, j;
    if (g_226[0])
    { 
        l_227 = g_51;
    }
    else
    { 
        int8_t l_235 = (-3L);
        int32_t l_238 = 0x5A783846L;
        const struct S0 l_248 = {0xB0871CD10DC54FBDLL,2UL,0x2889L,6UL,18446744073709551615UL};
        union U2 l_263 = {0xC09DL};
        if ((((((!(safe_sub_func_int64_t_s_s((g_51.f1 != (p_13 |= ((safe_sub_func_int16_t_s_s(g_102.f1, (safe_div_func_uint8_t_u_u(l_235, (safe_sub_func_int64_t_s_s(0L, l_235)))))) || l_235))), g_63))) > 0UL) ^ l_235) | l_227.f4) | 0x38L))
        { 
            l_238 = p_13;
        }
        else
        { 
            int64_t l_239[2][1][1];
            struct S0 l_247 = {5L,0x88FD2008L,0x641EL,0x680EL,0x7E4D3A49L};
            int32_t l_256 = 0L;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_239[i][j][k] = 0xF390BB75001E59A4LL;
                }
            }
            if (((l_246[1][0] = (l_239[0][0][0] ^ ((safe_unary_minus_func_int64_t_s(((safe_mod_func_uint64_t_u_u(g_108, (g_245[0][2] &= (g_132[1][1][1] , ((safe_sub_func_int16_t_s_s(g_123, p_13)) > 0x1888FB7EL))))) != 0x59D5BA95L))) || 0xC9478151L))) <= l_227.f1))
            { 
                l_247 = g_51;
                l_227 = g_51;
            }
            else
            { 
                uint32_t l_251 = 0xCE375E03L;
                int32_t l_254 = 0x784C1E5BL;
                int32_t l_255 = 0x27A2CD24L;
                l_247 = l_248;
                l_255 = ((((l_254 = ((safe_lshift_func_int16_t_s_s(l_239[1][0][0], (l_251 = 1L))) & (safe_div_func_uint16_t_u_u(8UL, g_140)))) , p_13) ^ l_239[0][0][0]) ^ 1UL);
                l_256 ^= g_123;
            }
            g_266[1][0][2] = (((safe_mul_func_int8_t_s_s((((l_235 & l_227.f3) <= (l_238 = (g_81 = (--g_178)))) , ((safe_mod_func_uint64_t_u_u((l_263 , (((safe_mod_func_int8_t_s_s((g_102.f0 >= g_51.f3), p_13)) & 0x5775L) | 7UL)), 1L)) | l_248.f1)), g_63)) , p_13) && p_13);
        }
    }
    return l_246[1][1];
}



static int16_t  func_22(union U1  p_23, uint8_t  p_24, int32_t  p_25, uint16_t  p_26)
{ 
    int64_t l_46 = (-10L);
    int32_t l_47[3][2][4] = {{{1L,1L,0x6DE0D615L,1L},{1L,0x2B0A94FEL,0x2B0A94FEL,1L}},{{0x2B0A94FEL,1L,0x2B0A94FEL,0x2B0A94FEL},{1L,1L,0x6DE0D615L,1L}},{{1L,0x2B0A94FEL,0x2B0A94FEL,1L},{0x2B0A94FEL,1L,0x2B0A94FEL,0x2B0A94FEL}}};
    union U3 l_48[1] = {{0x43L}};
    int i, j, k;
    l_47[2][0][2] = (func_29(((safe_div_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(((l_47[2][0][2] = (safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((-4L), (p_23 , (p_25 = l_46)))), 7))) == p_24), 0xD2L)) >= l_46), g_27.f0)), p_26)), 4)) > 0x1CC49297L), p_23.f3)) == l_46), l_48[0]) != g_3);
    g_225[0] &= (-2L);
    return g_178;
}



static uint64_t  func_29(int32_t  p_30, union U3  p_31)
{ 
    int8_t l_49[1][3][5] = {{{0xE7L,0xE7L,(-8L),(-1L),(-8L)},{0xE7L,0xE7L,(-8L),(-1L),(-8L)},{0xE7L,0xE7L,(-8L),(-1L),(-8L)}}};
    struct S0 l_50[2] = {{0x535718A84D237656LL,0xC0775DAEL,0x1CD4L,1UL,0x919D6B80L},{0x535718A84D237656LL,0xC0775DAEL,0x1CD4L,1UL,0x919D6B80L}};
    int32_t l_54 = 7L;
    int32_t l_80 = 1L;
    union U3 l_163 = {6L};
    const uint32_t l_179 = 1UL;
    int i, j, k;
lbl_53:
    p_30 = 0x7718DA91L;
lbl_214:
    for (g_27.f2.f3 = 0; (g_27.f2.f3 <= 0); g_27.f2.f3 += 1)
    { 
        g_51 = l_50[0];
        for (g_51.f4 = 0; (g_51.f4 <= 0); g_51.f4 += 1)
        { 
            const uint64_t l_57[3][4][5] = {{{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,18446744073709551607UL,1UL,18446744073709551607UL,18446744073709551606UL},{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,18446744073709551607UL,1UL,18446744073709551607UL,18446744073709551606UL}},{{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,18446744073709551607UL,1UL,18446744073709551607UL,18446744073709551606UL},{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,18446744073709551607UL,1UL,18446744073709551607UL,18446744073709551606UL}},{{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,18446744073709551607UL,1UL,18446744073709551607UL,18446744073709551606UL},{0xBF2C4EE0C605F778LL,18446744073709551609UL,3UL,18446744073709551609UL,0xBF2C4EE0C605F778LL},{18446744073709551606UL,1UL,0x6F0ED5C0EB74473CLL,1UL,18446744073709551607UL}}};
            int32_t l_62 = 0xB839B477L;
            int i, j, k;
            if ((safe_unary_minus_func_int64_t_s(g_51.f4)))
            { 
                if (l_50[0].f2)
                    break;
            }
            else
            { 
                if (g_51.f4)
                    goto lbl_53;
            }
            if (l_54)
                break;
            if (g_51.f2)
                continue;
            for (g_51.f1 = 0; (g_51.f1 <= 0); g_51.f1 += 1)
            { 
                int i, j, k;
                l_62 = ((safe_mul_func_uint16_t_u_u((((g_51.f0 ^= (l_49[g_51.f1][(g_51.f1 + 2)][(g_51.f1 + 3)] & (l_57[0][0][4] && l_49[g_51.f1][(g_51.f1 + 2)][(g_51.f1 + 3)]))) <= (safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((p_31.f0 = (p_31.f0 || l_49[g_51.f1][(g_51.f1 + 2)][(g_51.f1 + 3)])) != (-5L)), g_3)), 7UL))) | g_51.f2), l_57[0][0][4])) , 0xBEA6296EL);
                return p_31.f0;
            }
        }
    }
    if (((g_63 ^= (((p_31 , 0x74B34BCDL) || ((-1L) != ((g_51.f4 < p_30) > 1UL))) != 0xC611L)) ^ p_30))
    { 
        uint64_t l_68 = 0x6C0CD1CB4528E6A8LL;
        int32_t l_78 = 0xE7BB48DFL;
        int32_t l_79 = 0L;
        union U2 l_97 = {0UL};
        if (((((((safe_mod_func_uint8_t_u_u((((((0x5697B4E6L > (l_54 && l_49[0][0][0])) == ((((safe_lshift_func_uint16_t_u_u(g_63, 9)) != 0x3023C078L) > p_31.f0) & g_51.f4)) > 1L) || l_50[0].f0) == 0x69A4A7B59292B137LL), p_31.f0)) , 0xB8E2A662L) | l_68) < l_50[0].f3) && p_31.f0) & g_51.f1))
        { 
            uint64_t l_94 = 0x07668EA8FD6C6322LL;
            for (g_51.f3 = 12; (g_51.f3 != 2); g_51.f3 = safe_sub_func_int32_t_s_s(g_51.f3, 5))
            { 
                return l_68;
            }
            if (g_3)
            { 
                int16_t l_71 = 0x639AL;
                g_81 = ((l_71 = g_51.f2) , (((safe_mul_func_int16_t_s_s(p_31.f0, ((safe_rshift_func_uint16_t_u_s(0x60EEL, 15)) ^ (l_80 &= ((safe_lshift_func_int8_t_s_u((l_79 = (l_78 &= g_51.f1)), l_68)) <= p_31.f0))))) , 0xDC09L) , l_79));
            }
            else
            { 
                l_79 ^= ((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((g_86 &= p_30) < (safe_mul_func_int8_t_s_s(g_63, (~p_31.f0)))), (((safe_mod_func_int32_t_s_s((safe_sub_func_int32_t_s_s(l_78, p_30)), l_94)) < 0xA4L) <= p_31.f0))) | g_51.f1), g_51.f4)) == g_27.f0);
                return l_79;
            }
            for (p_30 = 11; (p_30 < (-9)); p_30--)
            { 
                const uint16_t l_107 = 0xB784L;
                g_108 ^= ((l_97 , (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((g_102 , 0L) < ((safe_sub_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(((l_78 >= (-7L)) >= 0x1150L), l_107)) <= 0L) <= 1L), 0xF141L)) & l_94)), p_31.f0)), l_97.f0))) ^ g_3);
            }
        }
        else
        { 
            struct S0 l_109 = {0x0FF9CC6DD0D52157LL,0x284727EFL,0UL,1UL,0xD61A28F2L};
            int32_t l_120 = 0x6152EF73L;
            int32_t l_122 = 0L;
            l_109 = g_51;
lbl_126:
            if ((p_30 = (((safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(0xD2L, 6)), (l_80 &= l_68))) || (l_79 ^ (safe_add_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((++g_81) >= p_31.f0), 4294967295UL)) == p_30), 0x85L)))) >= g_63)))
            { 
                l_120 = 0x11EA0A7BL;
                if (g_51.f2)
                    goto lbl_126;
            }
            else
            { 
                int64_t l_121 = (-3L);
                ++g_123;
            }
            return p_31.f0;
        }
        for (g_102.f2.f1 = 0; (g_102.f2.f1 < 1); g_102.f2.f1++)
        { 
            int16_t l_129 = 0xE66CL;
            if (l_129)
                break;
            if (g_27.f0)
                goto lbl_53;
        }
        for (g_86 = 0; (g_86 > 59); ++g_86)
        { 
            uint8_t l_135 = 255UL;
            p_30 = (g_132[1][1][1] , 0x94BBC9C3L);
            g_27.f2 = ((safe_rshift_func_uint16_t_u_s((g_102.f2.f3 = l_135), (safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(0x83L, (0UL ^ 1L))), (-1L))))) , g_51);
            ++g_140;
        }
    }
    else
    { 
        uint16_t l_145 = 65535UL;
        int32_t l_148[4][5][5] = {{{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L}},{{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L}},{{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L}},{{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L},{0L,(-1L),0L,(-1L),0L}}};
        struct S0 l_151 = {0x3C3E5AF5969A1B29LL,1UL,0xF7FFL,0x115BL,1UL};
        const union U1 l_189[1] = {{0xCA528370L}};
        const union U2 l_191 = {65531UL};
        uint64_t l_203 = 1UL;
        int i, j, k;
lbl_209:
        if (((safe_add_func_int16_t_s_s(1L, l_145)) || (safe_rshift_func_uint8_t_u_u((l_148[0][1][3] ^= g_27.f0), 2))))
        { 
            const int16_t l_162 = 0x0ADDL;
            for (g_27.f2.f4 = 0; (g_27.f2.f4 > 8); g_27.f2.f4 = safe_add_func_int64_t_s_s(g_27.f2.f4, 4))
            { 
                int16_t l_161 = 7L;
                p_30 = g_81;
                if (g_51.f1)
                    goto lbl_209;
                l_50[1] = l_151;
                p_30 &= (safe_div_func_uint8_t_u_u(((l_148[0][1][3] |= 0x6CBBL) & (safe_lshift_func_uint16_t_u_s(((((safe_mod_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((+250UL), ((-7L) && (1UL && l_161)))), g_86)) , p_31.f0) > p_31.f0) >= 2L), l_162))), g_108));
            }
            for (g_51.f2 = 0; (g_51.f2 <= 1); g_51.f2 += 1)
            { 
                int8_t l_170 = 9L;
                l_80 = (((l_163 , ((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s(l_50[0].f0, g_63)), 18446744073709551615UL)), g_51.f3)) | l_170)) ^ 0x69C585CDL) == 4294967295UL);
                g_178 &= (safe_sub_func_uint32_t_u_u(p_31.f0, (safe_sub_func_int8_t_s_s((((safe_unary_minus_func_int16_t_s((safe_mod_func_int32_t_s_s(l_162, (g_108 = (p_30 , p_30)))))) && p_31.f0) , 0x83L), p_31.f0))));
                if (l_49[0][1][2])
                    continue;
            }
            p_30 &= l_179;
        }
        else
        { 
            int32_t l_192 = (-5L);
            int32_t l_196 = 1L;
            for (g_51.f3 = 0; (g_51.f3 != 18); g_51.f3 = safe_add_func_uint64_t_u_u(g_51.f3, 9))
            { 
                struct S0 l_184 = {5L,18446744073709551615UL,0x77C3L,0xBBA6L,1UL};
                p_30 = (safe_add_func_int64_t_s_s(((l_184 , ((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u(((g_132[1][1][1].f0 = ((l_148[0][1][3] = ((l_189[0] , ((((g_51.f0 < ((!((g_108 = ((l_191 , g_51.f4) && p_31.f0)) == 4294967290UL)) , g_178)) == 4294967288UL) , l_151.f4) < l_192)) && l_184.f3)) >= g_123)) > g_51.f3), 7)) || p_30), 1UL)) || 1UL)) != l_192), (-1L)));
            }
            if ((+((g_197 = (g_132[1][1][1].f0 |= ((g_63 <= l_191.f0) > (safe_mod_func_int64_t_s_s(((((l_163 , (((0xA696AE1DC5D4B51ELL >= l_189[0].f0) ^ l_192) || l_196)) >= l_196) && 0xB5EE5D02L) ^ g_81), l_196))))) && l_151.f4)))
            { 
                uint64_t l_200 = 18446744073709551610UL;
                l_148[2][2][2] = (!(~((l_200 <= 0xEA0DCDEAL) < g_63)));
            }
            else
            { 
                g_206 = (g_205[3] = (g_204[0] = (safe_mod_func_int16_t_s_s((p_31.f0 >= l_203), g_63))));
                p_30 = ((l_80 = p_30) | (safe_lshift_func_uint16_t_u_u(0x4C0AL, 2)));
                p_30 = g_102.f1;
            }
        }
        for (g_102.f0 = 0; (g_102.f0 != 20); g_102.f0 = safe_add_func_uint32_t_u_u(g_102.f0, 4))
        { 
            union U3 l_217 = {0xD1L};
            int32_t l_221 = (-1L);
            if ((p_30 | ((safe_mod_func_uint16_t_u_u((l_151.f4 ^ (g_132[1][1][1].f0 <= (p_31.f0 && p_30))), g_51.f0)) , g_204[0])))
            { 
                int64_t l_220 = 0x7103912959A4AA04LL;
                if (g_63)
                    goto lbl_214;
                l_221 = (safe_sub_func_uint64_t_u_u((l_217 , (safe_div_func_uint32_t_u_u(p_30, (l_220 = g_102.f1)))), l_179));
                g_222++;
            }
            else
            { 
                p_30 = l_203;
                return p_30;
            }
        }
    }
    return l_54;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f3, "g_27.f3", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_51.f4, "g_51.f4", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_102.f0, "g_102.f0", print_hash_value);
    transparent_crc(g_102.f1, "g_102.f1", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_132[i][j][k].f0, "g_132[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_204[i], "g_204[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_205[i], "g_205[i]", print_hash_value);

    }
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_225[i], "g_225[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_226[i], "g_226[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_245[i][j], "g_245[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_266[i][j][k], "g_266[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_267[i][j][k], "g_267[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
