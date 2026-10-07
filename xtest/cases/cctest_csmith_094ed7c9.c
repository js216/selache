// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_094ed7c9.c --- cctest case csmith_094ed7c9 (csmith seed 156161993)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x630ac8d9 */
/* @exp_ticks 0x1768 */
/* @sim_err 3532 */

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

// Options:   -s 156161993 -o /tmp/csmith_gen_1zpvmnh1/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   volatile uint32_t  f1;
   int32_t  f2;
   uint8_t  f3;
};

union U1 {
   const uint16_t  f0;
   uint64_t  f1;
   const volatile struct S0  f2;
   const volatile int32_t  f3;
};


static int32_t g_4 = 4L;
static int32_t g_7 = 0xC9A57B5BL;
static int64_t g_8 = 1L;
static uint32_t g_11[2][4][2] = {{{2UL,2UL},{2UL,2UL},{2UL,2UL},{2UL,2UL}},{{2UL,2UL},{2UL,2UL},{2UL,2UL},{2UL,2UL}}};
static uint64_t g_26[5] = {6UL,6UL,6UL,6UL,6UL};
static int8_t g_53 = 0x18L;
static int32_t g_60 = 0x1694A98AL;
static uint64_t g_62 = 0x1506F5737FB643E2LL;
static uint8_t g_65 = 0x19L;
static struct S0 g_74[1][2][2] = {{{{0x6196L,18446744073709551615UL,0L,0x65L},{0x6196L,18446744073709551615UL,0L,0x65L}},{{0x6196L,18446744073709551615UL,0L,0x65L},{0x6196L,18446744073709551615UL,0L,0x65L}}}};
static int32_t g_95 = 1L;
static int16_t g_96 = 0L;
static int16_t g_110[4][5] = {{0x0441L,0x9D29L,0xFF5FL,8L,0xFF5FL},{0xFF5FL,0xFF5FL,(-2L),8L,0L},{0x9D29L,0x0441L,0x0441L,0x9D29L,0xFF5FL},{0x9D29L,8L,9L,9L,8L}};
static volatile struct S0 g_118 = {0L,0UL,-7L,248UL};
static int16_t g_136 = (-1L);
static struct S0 g_138[5] = {{0x048DL,0xE8705906L,0x6B532C91L,0xF6L},{0x048DL,0xE8705906L,0x6B532C91L,0xF6L},{0x048DL,0xE8705906L,0x6B532C91L,0xF6L},{0x048DL,0xE8705906L,0x6B532C91L,0xF6L},{0x048DL,0xE8705906L,0x6B532C91L,0xF6L}};
static struct S0 g_139 = {0x0376L,18446744073709551609UL,0x0C632DA6L,0x28L};
static struct S0 g_140 = {0L,0x4E9FC46AL,-4L,0xFDL};
static struct S0 g_141 = {-1L,0x1EEEE36AL,0x09CE989DL,255UL};
static uint32_t g_158 = 0x17F45F4FL;
static int32_t g_161 = 0x58F23466L;
static int32_t g_176[3] = {0xFDEE5F14L,0xFDEE5F14L,0xFDEE5F14L};
static int64_t g_177 = 0x21D3E55B49359136LL;
static uint32_t g_178[1] = {0x5A70E1A0L};
static struct S0 g_183 = {0x7B0BL,0xC2AFABCBL,-3L,2UL};
static volatile struct S0 g_186 = {-1L,0x4666DC25L,-10L,7UL};
static union U1 g_199[4] = {{65535UL},{65535UL},{65535UL},{65535UL}};
static struct S0 g_214 = {0L,0x14B8F762L,0x06156432L,7UL};
static volatile union U1 g_257 = {65526UL};
static uint64_t g_298 = 0x38A404222332E962LL;
static volatile union U1 g_315[1][3][5] = {{{{1UL},{1UL},{1UL},{1UL},{1UL}},{{65535UL},{0x2AD2L},{65535UL},{0x2AD2L},{65535UL}},{{1UL},{1UL},{1UL},{1UL},{1UL}}}};
static struct S0 g_386 = {-2L,0x162A6EB4L,0x831BFA4BL,0UL};
static struct S0 g_387 = {6L,0xC341C217L,0xBD4A535AL,0x5AL};
static int8_t g_394 = 9L;



static union U1  func_1(void);
static uint16_t  func_16(uint16_t  p_17, int32_t  p_18, int8_t  p_19, uint16_t  p_20);
static int32_t  func_28(int8_t  p_29, uint8_t  p_30, uint64_t  p_31, uint32_t  p_32);
static uint8_t  func_38(int32_t  p_39, int16_t  p_40);




static union U1  func_1(void)
{ 
    int16_t l_5 = 0xA0D7L;
    int32_t l_6 = 0x87D0FA51L;
    int32_t l_9 = 0L;
    int32_t l_10 = 6L;
    l_9 = (((safe_add_func_uint32_t_u_u((--g_11[1][3][0]), g_4)) & (safe_mul_func_uint8_t_u_u((0L && (g_394 &= func_16(l_9, (safe_div_func_uint64_t_u_u((l_5 != (-8L)), g_7)), g_4, g_4))), 0x32L))) == l_9);
    return g_199[2];
}



static uint16_t  func_16(uint16_t  p_17, int32_t  p_18, int8_t  p_19, uint16_t  p_20)
{ 
    int32_t l_27 = 0xE5EC3521L;
    uint64_t l_345 = 0x967D9A33A07E6162LL;
    int32_t l_367 = 2L;
    int32_t l_369 = (-9L);
    int32_t l_371 = 7L;
    uint8_t l_384 = 255UL;
    int16_t l_385[5];
    int i;
    for (i = 0; i < 5; i++)
        l_385[i] = 0x13A6L;
    if ((safe_sub_func_int32_t_s_s((((g_26[1] ^= (!0xC869B7D6B59229A2LL)) | (l_27 = 1L)) , func_28(g_8, (safe_add_func_int8_t_s_s((((l_27 <= 0xB187B35FL) , 65535UL) > 0x0887L), p_19)), g_4, g_26[1])), (-1L))))
    { 
        int32_t l_322 = 0x6A78B015L;
        g_60 = (((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(l_322, (g_178[0] , ((5L < l_27) & l_322)))), p_19)) >= 0xE7L) <= 0x63F66142L);
        for (g_214.f2 = 25; (g_214.f2 != 8); g_214.f2--)
        { 
            if (l_27)
                break;
        }
        p_18 = g_139.f1;
    }
    else
    { 
        int8_t l_333[2];
        uint32_t l_364 = 0x48ED956EL;
        int32_t l_368 = 0x74D66F8EL;
        int i;
        for (i = 0; i < 2; i++)
            l_333[i] = 1L;
        for (g_298 = 0; (g_298 <= 0); g_298 += 1)
        { 
            int32_t l_334 = (-1L);
            int32_t l_346[2];
            int i;
            for (i = 0; i < 2; i++)
                l_346[i] = (-2L);
            for (g_8 = 0; (g_8 >= 0); g_8 -= 1)
            { 
                return p_19;
            }
            if ((safe_rshift_func_int8_t_s_u((0UL ^ ((safe_add_func_uint32_t_u_u(g_96, (safe_div_func_int16_t_s_s(((safe_add_func_int64_t_s_s((l_333[1] && g_74[0][0][1].f0), 18446744073709551611UL)) & l_27), l_334)))) < 0x28116E44L)), p_20)))
            { 
                uint8_t l_349 = 0UL;
                l_27 = ((l_346[0] = (~(safe_lshift_func_uint16_t_u_s((g_183.f2 , (safe_rshift_func_int8_t_s_u((!(((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s(((l_333[1] || (0xBFL || l_334)) ^ l_345), l_333[1])) > l_334) , 6L) , 65533UL), 0x0A6AL)) >= 0x21L) == p_17)), 1))), g_178[0])))) < 0x1FBE3D4A7468774BLL);
                g_60 &= (safe_mod_func_uint64_t_u_u((l_349 && p_17), 18446744073709551615UL));
            }
            else
            { 
                if (p_17)
                    break;
                return p_19;
            }
            for (g_141.f2 = 0; (g_141.f2 >= 0); g_141.f2 -= 1)
            { 
                int16_t l_370 = 6L;
                int32_t l_372 = (-10L);
                p_18 |= ((l_27 = (safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((4294967295UL < ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(g_74[0][0][1].f1, 0)), ((safe_mod_func_int8_t_s_s((safe_add_func_int8_t_s_s((g_53 = (-3L)), (l_345 <= 0L))), g_74[0][0][1].f2)) < g_65))), g_183.f3)) > 1L)), p_19)), g_110[2][4]))) || g_140.f3);
                l_364--;
                p_18 &= ((g_74[0][0][1].f3--) | g_138[3].f0);
            }
        }
        g_60 |= (((safe_add_func_uint64_t_u_u(0x5D1B23D83A05EEFELL, (l_385[1] = ((safe_mul_func_uint8_t_u_u(((0x772DBF15BDAC5F20LL & (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((l_368 && (l_27 ^= (((!p_17) >= l_367) && (-6L)))) < l_384), l_333[0])), p_17))) , 255UL), 0xA8L)) != g_96)))) | 0x695AL) , g_8);
        g_387 = g_386;
    }
    for (l_371 = 0; (l_371 != 27); l_371++)
    { 
        for (l_345 = 0; (l_345 == 23); l_345 = safe_add_func_uint16_t_u_u(l_345, 8))
        { 
            if (p_18)
                break;
            l_369 = (p_18 = (1UL || (safe_lshift_func_int16_t_s_u(0L, ((g_386.f0 & (g_118.f0 || (-1L))) == 4294967295UL)))));
        }
    }
    return g_214.f1;
}



static int32_t  func_28(int8_t  p_29, uint8_t  p_30, uint64_t  p_31, uint32_t  p_32)
{ 
    uint8_t l_94 = 0UL;
    int32_t l_109 = 0L;
    int32_t l_160 = 0xAA939E12L;
    int64_t l_259[4];
    int i;
    for (i = 0; i < 4; i++)
        l_259[i] = 0x14F001BC32F6A4EALL;
    for (p_32 = 0; (p_32 <= 4); p_32 += 1)
    { 
        int32_t l_52 = 1L;
        int32_t l_68 = (-1L);
        int i;
        l_68 |= ((~(((safe_div_func_uint16_t_u_u((255UL >= func_38(((((((safe_div_func_uint64_t_u_u(g_26[p_32], (safe_rshift_func_int8_t_s_s((-1L), ((safe_div_func_int32_t_s_s((!(((l_52 = (((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(p_32, 1)), 0x53C8CBF6L)) != 0x832A49E8L) <= 0UL)) <= p_30) >= g_4)), 0xD85D5FCAL)) && g_4))))) == 0x9E98C534L) <= g_7) >= g_4) , g_26[1]) <= g_26[p_32]), g_53)), 65535UL)) , g_53) && g_26[p_32])) , g_8);
        for (p_29 = 0; (p_29 > (-13)); p_29 = safe_sub_func_uint8_t_u_u(p_29, 3))
        { 
            uint64_t l_71[1];
            int i;
            for (i = 0; i < 1; i++)
                l_71[i] = 18446744073709551615UL;
            l_68 = l_71[0];
            for (g_60 = 0; (g_60 < (-9)); g_60 = safe_sub_func_int64_t_s_s(g_60, 1))
            { 
                uint64_t l_83 = 0x63FF6366113C509CLL;
                g_74[0][0][1] = g_74[0][0][1];
                l_83 = (safe_sub_func_uint8_t_u_u((l_71[0] | p_30), (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s((g_74[0][0][1].f1 & ((safe_div_func_int8_t_s_s(p_30, g_4)) >= g_4)), l_52)), g_65))));
                g_96 &= (safe_mod_func_uint8_t_u_u((((safe_div_func_int16_t_s_s(((g_95 = (0x6186L || (safe_add_func_uint8_t_u_u(1UL, ((safe_sub_func_int8_t_s_s((((((safe_rshift_func_uint16_t_u_u((1UL > l_94), 10)) | p_31) && g_60) , 1UL) >= p_29), l_71[0])) <= l_71[0]))))) ^ 5L), 0x9B20L)) || g_26[1]) ^ l_83), l_68));
            }
        }
    }
    for (g_60 = 16; (g_60 != 8); g_60 = safe_sub_func_uint16_t_u_u(g_60, 2))
    { 
        int64_t l_107 = 0x1AFCD19E8F130343LL;
        int32_t l_108 = 0xA6607748L;
        int64_t l_179 = 0L;
        int8_t l_207 = 0x9EL;
        if ((safe_add_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(p_29, ((p_31 &= 0x37FB341928B54DF1LL) , ((g_110[1][0] = (g_60 ^ (safe_lshift_func_uint16_t_u_u((l_109 &= (safe_div_func_int8_t_s_s((l_108 = ((l_107 = (g_8 = l_94)) & p_32)), p_29))), 15)))) , 249UL)))) ^ p_29), g_53)))
        { 
            uint64_t l_126 = 0x7C661B5B55C24141LL;
            if ((((0xA690E31D76F079C5LL > (((l_108 ^= ((l_107 && ((safe_div_func_int32_t_s_s((+(((l_109 & ((safe_mul_func_int8_t_s_s(((safe_div_func_uint32_t_u_u(g_4, 4294967295UL)) || g_62), g_26[1])) > p_31)) ^ p_31) & 0x4F23DFB5L)), 0x9EA9C731L)) < 4294967290UL)) > 4294967293UL)) && p_30) <= p_32)) | l_94) || l_94))
            { 
                g_74[0][0][1] = g_118;
            }
            else
            { 
                if (l_108)
                    break;
            }
            if ((safe_sub_func_int8_t_s_s(((safe_unary_minus_func_int32_t_s((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((l_108 |= (l_126 = p_31)), 6)), g_74[0][0][1].f2)))) | ((+((safe_mul_func_uint16_t_u_u(((--g_74[0][0][1].f3) & (safe_sub_func_int8_t_s_s(g_118.f2, ((safe_div_func_int16_t_s_s((g_26[1] != g_53), g_60)) != g_4)))), g_53)) > 1UL)) & 0xD8D5F6D39C238541LL)), g_26[2])))
            { 
                int8_t l_137 = (-1L);
                g_136 = g_53;
                return l_137;
            }
            else
            { 
                g_139 = g_138[3];
                g_141 = g_140;
            }
        }
        else
        { 
            uint8_t l_163[4];
            int32_t l_208 = 0x5DEC445BL;
            int i;
            for (i = 0; i < 4; i++)
                l_163[i] = 252UL;
            for (l_107 = (-30); (l_107 == (-24)); l_107 = safe_add_func_uint32_t_u_u(l_107, 5))
            { 
                uint64_t l_157 = 0x8FE63917519F6627LL;
                int32_t l_159 = 0L;
                int32_t l_162 = 0xABF92C04L;
                g_158 |= (safe_mul_func_uint8_t_u_u(7UL, ((safe_mul_func_int16_t_s_s(((l_157 = (safe_div_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(((!l_107) && ((p_30 == (safe_rshift_func_int8_t_s_s(((((((safe_sub_func_uint16_t_u_u(p_30, g_138[3].f3)) & l_108) || 1UL) > 255UL) ^ g_140.f0) && g_4), g_139.f1))) <= 251UL)), 2)), l_107))) != 0x78L), l_107)) , l_157)));
                --l_163[0];
                return l_109;
            }
            if (((+(g_178[0] = (safe_lshift_func_int16_t_s_s(((g_177 = (g_176[2] = (safe_sub_func_int16_t_s_s(((safe_add_func_int64_t_s_s((l_160 = g_118.f3), l_163[1])) != ((+g_4) ^ (safe_mod_func_uint64_t_u_u((g_62 = 0x21F7CBC24AECF75CLL), g_136)))), l_163[3])))) && 0x4635L), l_163[0])))) >= l_179))
            { 
                int8_t l_191 = (-1L);
                int32_t l_192 = 0x2ECB4BFEL;
                int32_t l_200 = 0xB6E0624AL;
                l_108 = (l_192 = (safe_lshift_func_int16_t_s_u((+(((((0x5DL | (g_183 , (safe_rshift_func_uint8_t_u_u(((((g_186 , (safe_mod_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s(0xB8L, 0x31L)) || g_140.f0) == 0x4DF38324L), p_30))) != g_96) == l_163[0]) > g_138[3].f3), p_31)))) > l_191) >= 9L) & l_108) < l_107)), 11)));
                l_200 = (0xFB52A324362DD0B5LL && (safe_mul_func_int8_t_s_s((l_109 |= (safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((p_29 = l_160), ((((l_107 , g_199[1]) , 0L) == 0x1E68239DL) || p_31))), g_139.f0))), 0x57L)));
            }
            else
            { 
                uint64_t l_213 = 0x59BBAF6B6E5B2E24LL;
                g_161 = ((((g_62 == 8UL) & (0x6151272D65887891LL ^ (g_199[1].f1 = (safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((--g_26[3]) > ((safe_sub_func_uint8_t_u_u((p_31 >= l_213), 0UL)) == l_213)), g_138[3].f3)), 246UL)), p_31))))) ^ p_31) , p_29);
            }
        }
        g_214 = g_138[3];
        g_161 = (safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((((g_62 |= (3L == ((l_107 != (safe_mod_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((!((--p_32) == l_94)), (safe_mod_func_int8_t_s_s(g_136, l_109)))) || l_109), g_74[0][0][1].f2)) > 0x3EE7E03242B5ABC4LL) , l_179), 0xAB82L)), (-1L))), 0x51AEL)), 0xCAA373232EF97D82LL))) != p_29))) , 0x9847874FL) <= g_95), l_109)), 0)), l_207)), p_29)), g_186.f3));
    }
    for (p_31 = 0; (p_31 <= 2); p_31 += 1)
    { 
        int8_t l_244 = 7L;
        int32_t l_258 = 0L;
        int16_t l_289 = 0x037BL;
        int32_t l_290 = 3L;
        uint32_t l_316[1][2];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_316[i][j] = 0xFB362DC1L;
        }
        l_244 = 1L;
        if ((safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((g_176[p_31] <= (((safe_mul_func_int8_t_s_s(g_183.f0, (g_53 ^= (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((g_257 , p_30) != g_110[2][2]), l_258)), 0x82L)), l_94))))) >= p_30) & l_258)), g_161)) >= l_259[2]), g_199[1].f0)))
        { 
            uint64_t l_274 = 0x15A1ACACCE184C6DLL;
            int32_t l_277[1];
            const uint16_t l_306 = 65535UL;
            uint16_t l_317[1];
            int i;
            for (i = 0; i < 1; i++)
                l_277[i] = 0L;
            for (i = 0; i < 1; i++)
                l_317[i] = 0xCCCDL;
            l_277[0] = (l_160 = (safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s((((l_109 = g_158) >= (safe_mul_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_30, (safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((((g_161 &= (((l_274 = g_138[3].f1) <= (g_96 = (safe_div_func_uint16_t_u_u(p_31, 0x603EL)))) == p_30)) == g_176[2]) != p_29) ^ l_277[0]), l_244)), g_140.f0)))), 0L)) & l_259[2]), p_29))) & g_140.f0), 1L)), g_176[p_31])));
            for (g_136 = 0; (g_136 <= 2); g_136 += 1)
            { 
                int64_t l_286 = (-2L);
                l_290 = (safe_mul_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((g_176[0] >= ((l_286 != (safe_add_func_int16_t_s_s((((((0x31L < (l_289 = 0xC4L)) || g_140.f3) <= p_32) && 0x66L) ^ 6L), 0L))) < g_178[0])), 1)), g_139.f0)), g_95)) <= 0xACA8FFA4A0F4C23CLL) ^ g_95), 0xACL));
                l_290 = (g_138[3] , (safe_mul_func_uint8_t_u_u((((safe_unary_minus_func_uint32_t_u((g_298 |= ((g_65 | (safe_mul_func_int16_t_s_s(g_8, ((((safe_rshift_func_int8_t_s_u((g_141.f2 ^ p_29), g_95)) ^ 0UL) < p_31) , p_32)))) | g_53)))) != l_277[0]) < p_32), g_65)));
                return p_32;
            }
            for (g_141.f0 = 2; (g_141.f0 >= 0); g_141.f0 -= 1)
            { 
                uint16_t l_307 = 65533UL;
                uint8_t l_308 = 0xA2L;
                l_308 = (safe_div_func_int32_t_s_s((p_30 >= ((safe_lshift_func_uint16_t_u_u((((+7L) & ((((g_139.f2 ^ 0x8BADL) || 1UL) == g_118.f1) , l_306)) ^ l_307), p_30)) == p_32)), p_29));
                g_60 &= (safe_add_func_uint8_t_u_u((safe_div_func_int64_t_s_s((((l_316[0][1] = ((safe_mod_func_int64_t_s_s((0x58BA22E2F3D00926LL || (g_315[0][1][1] , (((g_74[0][0][1].f1 | l_274) , p_29) & l_160))), l_274)) || l_109)) , 0xB36ECFF39B0881C6LL) < l_94), l_317[0])), l_306));
            }
        }
        else
        { 
            if (g_118.f1)
                break;
        }
    }
    return p_31;
}



static uint8_t  func_38(int32_t  p_39, int16_t  p_40)
{ 
    int64_t l_56 = (-1L);
    int32_t l_57 = 0x936A74B4L;
    int32_t l_58 = (-1L);
    int32_t l_59 = 0x31BC1F9CL;
    int32_t l_61[4][1][4] = {{{5L,7L,5L,7L}},{{5L,7L,5L,7L}},{{5L,7L,5L,7L}},{{5L,7L,5L,7L}}};
    int i, j, k;
    g_60 = ((safe_sub_func_uint16_t_u_u(p_39, (g_65 = (g_62--)))) ^ (g_4 ^ g_4));
    g_60 = (safe_lshift_func_uint16_t_u_u((g_7 || g_26[1]), 3));
    return g_65;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_11[i][j][k], "g_11[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_26[i], "g_26[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_74[i][j][k].f0, "g_74[i][j][k].f0", print_hash_value);
                transparent_crc(g_74[i][j][k].f1, "g_74[i][j][k].f1", print_hash_value);
                transparent_crc(g_74[i][j][k].f2, "g_74[i][j][k].f2", print_hash_value);
                transparent_crc(g_74[i][j][k].f3, "g_74[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_110[i][j], "g_110[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_118.f1, "g_118.f1", print_hash_value);
    transparent_crc(g_118.f2, "g_118.f2", print_hash_value);
    transparent_crc(g_118.f3, "g_118.f3", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_138[i].f0, "g_138[i].f0", print_hash_value);
        transparent_crc(g_138[i].f1, "g_138[i].f1", print_hash_value);
        transparent_crc(g_138[i].f2, "g_138[i].f2", print_hash_value);
        transparent_crc(g_138[i].f3, "g_138[i].f3", print_hash_value);

    }
    transparent_crc(g_139.f0, "g_139.f0", print_hash_value);
    transparent_crc(g_139.f1, "g_139.f1", print_hash_value);
    transparent_crc(g_139.f2, "g_139.f2", print_hash_value);
    transparent_crc(g_139.f3, "g_139.f3", print_hash_value);
    transparent_crc(g_140.f0, "g_140.f0", print_hash_value);
    transparent_crc(g_140.f1, "g_140.f1", print_hash_value);
    transparent_crc(g_140.f2, "g_140.f2", print_hash_value);
    transparent_crc(g_140.f3, "g_140.f3", print_hash_value);
    transparent_crc(g_141.f0, "g_141.f0", print_hash_value);
    transparent_crc(g_141.f1, "g_141.f1", print_hash_value);
    transparent_crc(g_141.f2, "g_141.f2", print_hash_value);
    transparent_crc(g_141.f3, "g_141.f3", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_176[i], "g_176[i]", print_hash_value);

    }
    transparent_crc(g_177, "g_177", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_178[i], "g_178[i]", print_hash_value);

    }
    transparent_crc(g_183.f0, "g_183.f0", print_hash_value);
    transparent_crc(g_183.f1, "g_183.f1", print_hash_value);
    transparent_crc(g_183.f2, "g_183.f2", print_hash_value);
    transparent_crc(g_183.f3, "g_183.f3", print_hash_value);
    transparent_crc(g_186.f0, "g_186.f0", print_hash_value);
    transparent_crc(g_186.f1, "g_186.f1", print_hash_value);
    transparent_crc(g_186.f2, "g_186.f2", print_hash_value);
    transparent_crc(g_186.f3, "g_186.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_199[i].f0, "g_199[i].f0", print_hash_value);

    }
    transparent_crc(g_214.f0, "g_214.f0", print_hash_value);
    transparent_crc(g_214.f1, "g_214.f1", print_hash_value);
    transparent_crc(g_214.f2, "g_214.f2", print_hash_value);
    transparent_crc(g_214.f3, "g_214.f3", print_hash_value);
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_315[i][j][k].f0, "g_315[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_386.f0, "g_386.f0", print_hash_value);
    transparent_crc(g_386.f1, "g_386.f1", print_hash_value);
    transparent_crc(g_386.f2, "g_386.f2", print_hash_value);
    transparent_crc(g_386.f3, "g_386.f3", print_hash_value);
    transparent_crc(g_387.f0, "g_387.f0", print_hash_value);
    transparent_crc(g_387.f1, "g_387.f1", print_hash_value);
    transparent_crc(g_387.f2, "g_387.f2", print_hash_value);
    transparent_crc(g_387.f3, "g_387.f3", print_hash_value);
    transparent_crc(g_394, "g_394", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
