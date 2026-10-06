// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7a03c53d.c --- cctest case csmith_7a03c53d (csmith seed 2047067453)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaa9c5c95 */
/* @exp_ticks 0x48de */
/* @sim_err 5.86 */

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

// Options:   -s 2047067453 -o /tmp/csmith_gen_imskq_t3/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int64_t  f0;
   const uint32_t  f1;
   const volatile uint32_t  f2;
   int64_t  f3;
};

struct S1 {
   volatile struct S0  f0;
   int16_t  f1;
   int8_t  f2;
};

union U2 {
   int32_t  f0;
};


static volatile int32_t g_2 = 0x976FF55EL;
static uint64_t g_10 = 0xB59008CF5A8B060DLL;
static const struct S1 g_55 = {{-1L,18446744073709551609UL,0UL,-6L},1L,0xF9L};
static uint32_t g_61 = 0UL;
static int64_t g_84 = 0xADB2F3DD08C68BE1LL;
static uint32_t g_85[3] = {0x70AF1AACL,0x70AF1AACL,0x70AF1AACL};
static volatile uint16_t g_90 = 65533UL;
static int64_t g_92 = 0x930988C8CF6E8DA2LL;
static uint64_t g_94 = 18446744073709551615UL;
static volatile int8_t g_112 = 5L;
static int64_t g_169 = 0L;
static uint8_t g_176 = 0x9AL;
static int8_t g_185 = 9L;
static volatile struct S1 g_190 = {{4L,0x2F218DAEL,0UL,0x3CBC813BED6CF4DCLL},0x6FA7L,0L};
static volatile struct S0 g_191 = {0L,0x2CA4FB35L,0xC915C06DL,0xD90B57F07C66225FLL};
static union U2 g_192 = {0L};
static int32_t g_204 = 0L;
static volatile int32_t g_228 = (-1L);
static uint32_t g_230 = 0UL;
static uint32_t g_260 = 0x658ABCB2L;
static uint16_t g_298[5][1][3] = {{{0UL,65532UL,0UL}},{{0UL,65532UL,0UL}},{{0UL,65532UL,0UL}},{{0UL,65532UL,0UL}},{{0UL,65532UL,0UL}}};
static int64_t g_317 = 0x12D353DEEA01B200LL;
static int8_t g_337 = 1L;
static volatile int32_t g_356 = 0x81AF4D41L;
static int16_t g_357[5][2][3] = {{{0L,(-1L),0x089AL},{(-1L),0x2E93L,0x089AL}},{{0xF370L,(-1L),0x61CEL},{4L,4L,0L}},{{0xF370L,0L,(-1L)},{(-1L),0L,0xF370L}},{{0L,4L,4L},{0x61CEL,(-1L),0xF370L}},{{0x089AL,0x2E93L,(-1L)},{0x089AL,0L,4L}}};



static int32_t  func_1(void);
static int32_t  func_18(uint8_t  p_19, const uint32_t  p_20, int64_t  p_21);
static union U2  func_34(int64_t  p_35);
static int64_t  func_36(int64_t  p_37, const uint32_t  p_38, uint8_t  p_39, uint8_t  p_40, int16_t  p_41);




static int32_t  func_1(void)
{ 
    uint16_t l_17 = 0xAB5CL;
    int32_t l_28 = (-1L);
    int32_t l_29 = 0L;
    uint32_t l_302[1][4];
    int8_t l_318 = 0x2BL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_302[i][j] = 0x42B42E00L;
    }
    if (g_2)
    { 
        int32_t l_9 = 0x860EC01EL;
        union U2 l_16[2][4][1] = {{{{0x6DF7E441L}},{{0x3C1DE6FCL}},{{0x6DF7E441L}},{{0x3C1DE6FCL}}},{{{0x6DF7E441L}},{{0x3C1DE6FCL}},{{0x6DF7E441L}},{{0x3C1DE6FCL}}}};
        int16_t l_22 = 0x67ABL;
        uint32_t l_316 = 0xF3ED05CFL;
        int i, j, k;
        if ((safe_mod_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((((safe_sub_func_int8_t_s_s((((l_9 > g_10) > (+(safe_div_func_int32_t_s_s((safe_add_func_uint32_t_u_u((l_16[0][0][0] , (4294967294UL <= g_10)), l_17)), 1L)))) != l_17), l_9)) != g_10) < 0x6A0B59785734CB44LL) && g_2), 1UL)), 0x12DCL)))
        { 
            uint16_t l_27 = 9UL;
            int32_t l_297 = 0xA4FDE0CAL;
            if ((l_297 = func_18(l_22, (safe_mod_func_uint32_t_u_u(((((safe_sub_func_uint32_t_u_u((l_28 = (l_27 = (g_2 || (-8L)))), ((0UL & 0xFB5C4CE1L) <= l_22))) & 0xB782L) , 1L) == l_29), g_10)), g_10)))
            { 
                return g_90;
            }
            else
            { 
                int64_t l_299[3][3][4] = {{{(-2L),2L,0x4FCCACB046F15C1ALL,2L},{2L,0xDFA2340815C885CALL,0x4FCCACB046F15C1ALL,0x4FCCACB046F15C1ALL},{(-2L),(-2L),2L,0x4FCCACB046F15C1ALL}},{{1L,0xDFA2340815C885CALL,1L,2L},{1L,2L,2L,1L},{(-2L),2L,0x4FCCACB046F15C1ALL,2L}},{{2L,0xDFA2340815C885CALL,0x4FCCACB046F15C1ALL,0x4FCCACB046F15C1ALL},{(-2L),(-2L),2L,0x4FCCACB046F15C1ALL},{1L,0xDFA2340815C885CALL,1L,2L}}};
                int i, j, k;
                g_2 = g_169;
                l_299[0][2][2] = (g_298[4][0][0] = (g_55.f2 == 0x4BL));
            }
        }
        else
        { 
            const uint64_t l_305 = 0x36898EC117ADE7F3LL;
            for (g_204 = (-12); (g_204 == 26); g_204++)
            { 
                return l_16[0][0][0].f0;
            }
            l_302[0][0]++;
            g_2 = ((0x18L && l_302[0][0]) > l_305);
        }
        g_317 ^= (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((g_185 = ((!((((l_9 = (safe_add_func_int16_t_s_s(l_16[0][0][0].f0, (g_190.f0 , (~(g_10 && (((safe_lshift_func_uint8_t_u_u(((g_298[3][0][1] & g_55.f0.f1) || l_16[0][0][0].f0), 0)) != 0x451AA7E5L) && 0x0FDAC42AL))))))) < 0x7EL) == 7UL) >= l_316)) <= g_61)), g_84)), 4));
    }
    else
    { 
        l_318 ^= (0x2683L && (-5L));
    }
    for (g_94 = 1; (g_94 != 37); g_94 = safe_add_func_uint64_t_u_u(g_94, 1))
    { 
        int32_t l_325 = 0x1D605F93L;
        for (l_318 = 0; (l_318 != (-4)); --l_318)
        { 
            int64_t l_326 = 0L;
            int32_t l_355 = 0L;
            if (((safe_div_func_uint8_t_u_u(0xB3L, ((g_90 & (((--g_10) >= 18446744073709551611UL) | ((0xF30B7929L | 0x37E1D045L) | g_176))) , g_90))) , 0x00B0FF15L))
            { 
                int64_t l_338 = 0xED27F24845AF6CC3LL;
                l_355 |= ((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((g_176++) <= ((safe_div_func_uint8_t_u_u((g_337 = 0xE0L), l_338)) <= (((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s((-10L))), (safe_mod_func_int16_t_s_s(0x76F2L, 3L)))) > g_84), 3)) , l_338), l_338)))), 8)), 6)) ^ g_228) < g_85[2]), 0x522A98C11E5E74D5LL)) , 0x8285L) | g_10))), 1L)), 0UL)) || g_337);
                g_228 = g_10;
            }
            else
            { 
                g_2 = ((g_10 == ((g_230 = (g_356 != l_325)) < 1L)) && g_357[2][1][2]);
            }
        }
    }
    return l_17;
}



static int32_t  func_18(uint8_t  p_19, const uint32_t  p_20, int64_t  p_21)
{ 
    int32_t l_56 = 0xD72F548FL;
    int32_t l_58[3][1];
    uint16_t l_59 = 0x4D35L;
    int32_t l_296 = 0x096EA88EL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_58[i][j] = 0x17E5ED53L;
    }
lbl_293:
    for (g_10 = 1; (g_10 <= 8); g_10 = safe_add_func_int32_t_s_s(g_10, 6))
    { 
        const uint8_t l_57 = 1UL;
        int32_t l_60 = 0L;
        if (((safe_lshift_func_uint16_t_u_s(((func_34((func_36((g_61 = (+((((safe_rshift_func_uint8_t_u_u(0x83L, 6)) ^ ((safe_mul_func_int16_t_s_s((l_60 |= ((((p_19 > ((((safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((g_55 , (0xB6AF4A9BL | l_56)), l_57)), g_55.f2)), l_58[0][0])), g_10)) & p_20) <= 3UL) < g_55.f1)) >= l_59) <= 0x8AL) < 0x53L)), g_55.f2)) , l_58[0][0])) , p_20) & l_57))), l_57, p_20, l_57, l_58[0][0]) | g_55.f1)) , g_230) & p_20), g_10)) >= 0UL))
        { 
            uint32_t l_255 = 18446744073709551606UL;
            g_228 = g_190.f1;
            if ((l_58[1][0] > 0x7005L))
            { 
                if (p_20)
                    break;
            }
            else
            { 
                g_2 = l_255;
                l_58[1][0] = l_57;
                if (g_190.f2)
                    continue;
            }
            if (g_204)
                continue;
        }
        else
        { 
            uint32_t l_259[2][1][5] = {{{0x018CA5EBL,0x018CA5EBL,0x018CA5EBL,0x018CA5EBL,0x018CA5EBL}},{{0xBD15F0D2L,0xBD15F0D2L,0xBD15F0D2L,0xBD15F0D2L,0xBD15F0D2L}}};
            int i, j, k;
            g_228 = (safe_div_func_int32_t_s_s((g_260 = (p_20 , (l_259[0][0][0] |= (safe_unary_minus_func_uint32_t_u(g_190.f0.f3))))), (safe_add_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((g_185 ^= ((9L ^ (safe_rshift_func_int8_t_s_s((-1L), 0))) != p_20)), 5)) != 0x45L), 0xB681L))));
        }
    }
    for (g_94 = 0; (g_94 > 50); g_94 = safe_add_func_uint8_t_u_u(g_94, 7))
    { 
        int32_t l_273 = 0x6FBECB08L;
        for (g_185 = 0; (g_185 < 13); g_185 = safe_add_func_int32_t_s_s(g_185, 1))
        { 
            return g_94;
        }
        for (g_204 = 12; (g_204 > (-16)); --g_204)
        { 
            l_273 = p_20;
            for (g_84 = 0; (g_84 <= (-18)); g_84 = safe_sub_func_int64_t_s_s(g_84, 2))
            { 
                int32_t l_292[2][3] = {{0x900B3088L,0x143E8705L,0x900B3088L},{0x900B3088L,0x143E8705L,0x900B3088L}};
                int i, j;
                g_228 = (safe_rshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u((g_55.f0.f2 & (((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u((l_56 < g_260), (safe_mod_func_uint64_t_u_u((((safe_sub_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((l_58[0][0] , 0x1EL) != (-4L)), g_10)), p_21)) >= p_21) > g_92), p_21)) || g_61) != 0xA6DB7C81L), g_192.f0)))) >= 0xA5D1L) && 0L), 0x4B7C4800L)) != l_292[1][0]) , 0UL)), l_292[1][1])), 0));
                if (g_190.f1)
                    continue;
                if (g_190.f0.f1)
                    break;
            }
            if (p_21)
                goto lbl_293;
        }
    }
    l_296 |= ((l_58[1][0] , p_21) , ((safe_add_func_uint8_t_u_u((p_21 , l_58[0][0]), 0x4FL)) || l_59));
    return l_58[0][0];
}



static union U2  func_34(int64_t  p_35)
{ 
    uint8_t l_159 = 0x32L;
    int32_t l_186 = 0L;
    int16_t l_251 = 0x8A1BL;
    int32_t l_252 = 5L;
    union U2 l_254 = {-1L};
    for (g_94 = 0; (g_94 <= 2); g_94 += 1)
    { 
        int32_t l_170[5] = {0x0A8A3E14L,0x0A8A3E14L,0x0A8A3E14L,0x0A8A3E14L,0x0A8A3E14L};
        union U2 l_171[2] = {{1L},{1L}};
        int32_t l_175[3][1];
        int32_t l_253 = (-1L);
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_175[i][j] = 0xA75A90C8L;
        }
        for (p_35 = 2; (p_35 >= 0); p_35 -= 1)
        { 
            int32_t l_173 = 0x9A0BCAFDL;
            int32_t l_174[2][5] = {{0x535A6E07L,0x535A6E07L,0x324AB99CL,0x535A6E07L,0x535A6E07L},{1L,0x535A6E07L,1L,1L,0x535A6E07L}};
            int i, j;
            if (((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(g_85[g_94], ((safe_mul_func_int8_t_s_s(g_85[g_94], ((g_85[p_35] <= (((safe_sub_func_int64_t_s_s((((safe_div_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(p_35, p_35)) | p_35), 0x9050E94D9BCEA6A7LL)) | g_55.f0.f2) & 4294967288UL), g_85[g_94])) || l_159) > p_35)) < 65527UL))) , p_35))) <= 249UL), (-1L))) > 0x74DDL))
            { 
                l_170[1] ^= (safe_add_func_uint16_t_u_u((g_90 > g_55.f1), (!((-9L) || (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((g_169 = ((safe_mul_func_uint8_t_u_u(0xFEL, g_94)) && 1L)) == p_35), l_159)), 1))))));
                return l_171[0];
            }
            else
            { 
                int32_t l_172 = 0x433CC51AL;
                g_176++;
            }
        }
        for (g_61 = 0; (g_61 <= 4); g_61 += 1)
        { 
            uint8_t l_205 = 0xD1L;
            int32_t l_225 = (-1L);
            int32_t l_226 = 0L;
            int32_t l_227[1];
            union U2 l_233 = {1L};
            int i;
            for (i = 0; i < 1; i++)
                l_227[i] = 0x0BEB1B7EL;
            if (((l_186 = (safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(g_85[g_94], (g_85[g_94] <= (safe_lshift_func_int16_t_s_u((g_185 = (-1L)), g_85[g_94]))))) && l_170[g_94]), p_35))) != g_92))
            { 
                uint32_t l_189 = 4UL;
                l_175[2][0] = (safe_div_func_uint8_t_u_u((g_176 = (l_189 || (0xEAF5A00DL | (((g_190 , g_191) , 0xD9EEL) , 0x17E322D5L)))), p_35));
                if (g_190.f1)
                    continue;
            }
            else
            { 
                return g_192;
            }
            if (((safe_sub_func_uint64_t_u_u(((+(safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_s(((((safe_mod_func_uint8_t_u_u((0xA9544EC24FB9513ALL <= g_112), 254UL)) | ((safe_sub_func_uint16_t_u_u(((g_204 = l_170[4]) , l_205), l_175[1][0])) , g_10)) <= g_176) != 1L), p_35)) , 255UL), g_94))) , g_55.f0.f0), 0L)) < g_55.f1))
            { 
                int32_t l_217 = 8L;
                int32_t l_229 = 0xC07D5397L;
                l_217 = (((safe_sub_func_uint32_t_u_u(g_85[g_94], ((safe_mod_func_int32_t_s_s((safe_div_func_uint32_t_u_u(((0xE4E45EC4L | g_85[g_94]) ^ (+(p_35 = ((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((((p_35 != p_35) & 0x01L) || 4UL) < p_35), l_175[1][0])), 5)) , 8L)))), 0xB14E1203L)), 0x60699C98L)) < g_191.f3))) != l_170[2]) && l_217);
                l_175[1][0] = ((safe_mul_func_int16_t_s_s(l_217, (((!(0x51BBL || (((((p_35 = (0xF469E8B4L != (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(((g_92 = (g_84 = (-6L))) , l_170[1]), 6)), p_35)))) , (-6L)) == 8L) < l_171[0].f0) <= l_186))) > g_85[g_94]) || l_186))) == l_217);
                --g_230;
            }
            else
            { 
                return l_233;
            }
        }
        l_253 = (safe_add_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s(g_85[g_94], (safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((!(l_175[1][0] = (safe_add_func_int32_t_s_s(g_2, (((((-1L) >= (safe_mul_func_int16_t_s_s(1L, 1L))) < p_35) >= 8UL) , g_55.f2))))), p_35)), l_159)) != p_35), l_251)))) | g_176) , 0x4A270C91F9636FA0LL), l_171[0].f0)) , l_252) < p_35), g_85[2]));
    }
    return l_254;
}



static int64_t  func_36(int64_t  p_37, const uint32_t  p_38, uint8_t  p_39, uint8_t  p_40, int16_t  p_41)
{ 
    uint64_t l_68 = 0xE3CFE890704A96E5LL;
    uint8_t l_71[5] = {249UL,249UL,249UL,249UL,249UL};
    int32_t l_79 = 0xE9F33C75L;
    int32_t l_110[3];
    uint16_t l_145 = 0x6E78L;
    int i;
    for (i = 0; i < 3; i++)
        l_110[i] = 0x8E2A1EE4L;
    for (p_41 = 0; (p_41 != (-4)); p_41--)
    { 
        int32_t l_69 = (-9L);
        int32_t l_70 = 0x4114487FL;
        l_68 |= (safe_div_func_int8_t_s_s(2L, (safe_lshift_func_uint16_t_u_u((p_38 , 0x3F32L), 14))));
        l_70 = l_69;
    }
    for (p_39 = 0; (p_39 <= 4); p_39 += 1)
    { 
        int32_t l_78 = 0x8D803B56L;
        int i;
        l_79 = (l_71[p_39] >= ((safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(l_71[2], 12)), (((safe_sub_func_uint16_t_u_u((l_78 = ((g_55.f1 ^ l_68) < 255UL)), 65527UL)) > 0x6FA5L) | g_61))) & g_55.f0.f3));
        if ((safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(l_68, 0xE65AL)), (g_85[2] = (l_78 > (g_84 &= 0x8445L))))))
        { 
            for (l_79 = 1; (l_79 <= 4); l_79 += 1)
            { 
                int32_t l_91 = (-1L);
                int32_t l_93 = 0x9E4C9CD7L;
                g_2 = (p_37 >= (((safe_unary_minus_func_int64_t_s(g_10)) >= ((~((g_55.f0.f1 | (safe_mod_func_int32_t_s_s((0x35L > p_37), p_40))) & p_39)) , g_90)) & 0xBBL));
                if (p_38)
                    continue;
                --g_94;
            }
        }
        else
        { 
            uint32_t l_97 = 0x80219EACL;
            for (g_94 = 0; (g_94 <= 4); g_94 += 1)
            { 
                l_97--;
                g_2 = l_68;
                g_2 = (safe_lshift_func_uint16_t_u_u(p_41, (safe_rshift_func_uint8_t_u_s(p_40, (l_78 && ((safe_mod_func_int8_t_s_s((g_55.f0 , 0xF2L), 0x64L)) | g_55.f2))))));
            }
        }
    }
    for (p_41 = 0; (p_41 == 21); ++p_41)
    { 
        uint64_t l_114 = 0x6C8546551E483D77LL;
        int32_t l_134 = 0xB14B258EL;
        uint8_t l_135 = 0xA0L;
        int32_t l_136 = 0x571AEE78L;
        union U2 l_139[3] = {{0x8D47C0CCL},{0x8D47C0CCL},{0x8D47C0CCL}};
        int32_t l_146 = 1L;
        int i;
        for (g_92 = 0; (g_92 != 20); ++g_92)
        { 
            int8_t l_111 = 0xD7L;
            int32_t l_113 = 0x9A86AC4AL;
            l_114++;
            for (p_40 = 0; (p_40 != 8); p_40 = safe_add_func_uint8_t_u_u(p_40, 2))
            { 
                if (p_39)
                    break;
                g_2 = (safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((((safe_unary_minus_func_uint64_t_u(((((safe_sub_func_int8_t_s_s(((((((safe_div_func_int8_t_s_s((g_55.f0.f3 & ((g_55.f2 & (g_55.f1 > (safe_add_func_uint8_t_u_u(((l_134 = (p_41 , l_71[4])) > p_41), 0x80L)))) | g_94)), 0x68L)) >= p_41) >= 0UL) <= 0xA425L) > g_92) != 0UL), p_37)) & 0L) > p_37) <= 4L))) && (-1L)) , 4L) > g_94) ^ 1UL), g_85[2])), g_85[0])), g_84));
            }
            if (l_113)
                continue;
        }
        l_135 = (l_110[0] = l_114);
        l_146 ^= (l_79 = (l_136 >= ((((l_110[2] &= (((safe_sub_func_uint32_t_u_u(((((l_139[0] , (l_145 = ((safe_unary_minus_func_uint8_t_u((safe_div_func_int64_t_s_s(l_79, ((safe_sub_func_int32_t_s_s(((((0x1089L != l_134) <= g_55.f0.f1) && 0x9AL) || l_114), 1L)) & l_136))))) , g_94))) & p_40) >= l_71[2]) > 0x6DC2EE89L), p_38)) < 1UL) , l_136)) >= 0xB28269CF343CD125LL) , p_39) ^ g_10)));
    }
    return l_110[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_55.f0.f0, "g_55.f0.f0", print_hash_value);
    transparent_crc(g_55.f0.f1, "g_55.f0.f1", print_hash_value);
    transparent_crc(g_55.f0.f2, "g_55.f0.f2", print_hash_value);
    transparent_crc(g_55.f0.f3, "g_55.f0.f3", print_hash_value);
    transparent_crc(g_55.f1, "g_55.f1", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_190.f0.f0, "g_190.f0.f0", print_hash_value);
    transparent_crc(g_190.f0.f1, "g_190.f0.f1", print_hash_value);
    transparent_crc(g_190.f0.f2, "g_190.f0.f2", print_hash_value);
    transparent_crc(g_190.f0.f3, "g_190.f0.f3", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_191.f2, "g_191.f2", print_hash_value);
    transparent_crc(g_191.f3, "g_191.f3", print_hash_value);
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_298[i][j][k], "g_298[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_337, "g_337", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_357[i][j][k], "g_357[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
