// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0c5f51b3.c --- cctest case csmith_0c5f51b3 (csmith seed 207573427)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f4e4527 */
/* @exp_ticks 0xf91 */
/* @sim_err 8.91 */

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

// Options:   -s 207573427 -o /tmp/csmith_gen_zs97ajug/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   volatile uint8_t  f1;
   int32_t  f2;
   uint16_t  f3;
   int8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   int32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

union U2 {
   struct S0  f0;
   uint32_t  f1;
   volatile int16_t  f2;
   uint16_t  f3;
};


static int64_t g_8 = 0x1A0734F0946507E6LL;
static uint64_t g_21 = 0xE3F2F34E401D933BLL;
static struct S1 g_22 = {0x142B622BL,0x07800FF6L,0xE10D32DEL};
static volatile struct S0 g_48 = {1L,0xB3L,0xC87C631DL,1UL,0x14L};
static uint32_t g_49 = 4294967289UL;
static uint8_t g_58 = 0UL;
static int8_t g_59[2] = {0x80L,0x80L};
static int32_t g_64[3] = {(-7L),(-7L),(-7L)};
static uint16_t g_66 = 0x4008L;
static volatile union U2 g_76 = {{0x18A56EC0L,1UL,0L,0x4B68L,0xF2L}};
static volatile int32_t g_107[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int8_t g_122 = (-1L);
static volatile int64_t g_126 = 0x08EF4738C5593A3FLL;
static int8_t g_160[4][4][2] = {{{0x4EL,(-1L)},{0x2DL,0x78L},{0L,0xB4L},{0xB4L,0xB4L}},{{0L,0x78L},{0x2DL,(-1L)},{0x4EL,0L},{0L,0x4EL}},{{(-1L),(-8L)},{(-1L),0x4EL},{0L,0L},{0x4EL,(-1L)}},{{0x2DL,0x78L},{0L,0xB4L},{0xB4L,0xB4L},{0L,0x78L}}};
static uint64_t g_164[5][1] = {{0x38B2FA42F4987F47LL},{0xAAFF4E996E1C0719LL},{0x38B2FA42F4987F47LL},{0xAAFF4E996E1C0719LL},{0x38B2FA42F4987F47LL}};
static int32_t g_211 = 6L;



static const int8_t  func_1(void);
static int32_t  func_2(int8_t  p_3, uint64_t  p_4, int16_t  p_5, int16_t  p_6, uint16_t  p_7);
static struct S1  func_10(struct S1  p_11, int64_t  p_12, int64_t  p_13, struct S1  p_14);
static int64_t  func_16(int64_t  p_17, int16_t  p_18);




static const int8_t  func_1(void)
{ 
    int64_t l_9 = (-8L);
    int32_t l_65 = 9L;
    int32_t l_85 = 0x49E812EDL;
    int32_t l_120[1];
    int64_t l_121 = 1L;
    int32_t l_123 = 0x3379FE08L;
    uint32_t l_136 = 7UL;
    int i;
    for (i = 0; i < 1; i++)
        l_120[i] = 0x74F4469BL;
    g_59[0] &= func_2(g_8, l_9, g_8, g_8, g_8);
    if (l_9)
    { 
        const int32_t l_69 = 0xA649E5A9L;
        int64_t l_71 = (-6L);
        int32_t l_94 = (-1L);
        int32_t l_104 = 0xA679AE65L;
        int32_t l_105 = 0L;
        int32_t l_106 = 0x8FB111D0L;
        int32_t l_108 = 1L;
        int32_t l_109 = (-3L);
        int32_t l_124 = 0xBBB47CE4L;
        int32_t l_125 = 0x73882F6EL;
        int32_t l_127 = 0L;
        int32_t l_128 = (-2L);
        int32_t l_129 = 9L;
        int32_t l_130 = 0xCA3D7B8FL;
        int32_t l_131 = 0xA8A213CCL;
        int32_t l_132[3];
        int32_t l_133 = (-1L);
        int i;
        for (i = 0; i < 3; i++)
            l_132[i] = 0x4B2AF2F4L;
        for (l_9 = (-12); (l_9 >= (-19)); l_9 = safe_sub_func_int64_t_s_s(l_9, 5))
        { 
            uint8_t l_70 = 250UL;
            l_70 &= (safe_mul_func_int8_t_s_s(g_22.f0, ((++g_66) , l_69)));
            l_65 = g_22.f0;
            l_71 |= (l_69 > 0x87144B05ACF7E1B1LL);
        }
        if ((safe_sub_func_int32_t_s_s(l_9, (safe_add_func_int16_t_s_s((l_65 = (g_76 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((255UL & ((safe_sub_func_int8_t_s_s(l_9, l_9)) < l_65)), l_85)), 1)), g_22.f2)))), g_22.f0)))))
        { 
            uint32_t l_90 = 0x04C0D6AFL;
            g_48.f0 = ((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s(l_90, (!(g_21 & (safe_sub_func_int16_t_s_s((l_94 = 0x6747L), ((g_58 = (safe_rshift_func_uint8_t_u_s((l_65 = (safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s(g_76.f0.f2, g_59[0])) , l_85) != l_71), 0x40L)), g_59[0]))), 1))) > g_22.f1))))))), 0x429B40CD912EB575LL)) & l_71);
            return l_85;
        }
        else
        { 
            int32_t l_103 = 0L;
            int32_t l_110[5] = {0x42676EBEL,0x42676EBEL,0x42676EBEL,0x42676EBEL,0x42676EBEL};
            uint8_t l_111 = 0xA0L;
            int8_t l_134 = 0xB4L;
            int32_t l_135 = (-1L);
            int i;
            --l_111;
            g_107[3] = (safe_add_func_int8_t_s_s(((l_104 = (safe_mul_func_int8_t_s_s((g_64[1] & 0x98L), (((safe_rshift_func_uint16_t_u_u(((((g_48 , ((g_21 |= l_120[0]) < 18446744073709551615UL)) && (-1L)) < g_22.f2) ^ 0x989FB28E062575EDLL), 15)) && 0x2314L) > l_110[4])))) > g_64[1]), g_22.f1));
            l_136++;
        }
        for (l_127 = 0; (l_127 == (-22)); l_127 = safe_sub_func_uint32_t_u_u(l_127, 1))
        { 
            uint8_t l_141 = 0xA8L;
            int32_t l_157 = 1L;
            --l_141;
            l_157 = ((g_8 = g_22.f1) & (safe_mod_func_uint64_t_u_u(((g_76 , (safe_mul_func_uint8_t_u_u(255UL, (safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((~(l_132[2] ^= (safe_add_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s(l_141, 0x56L)) & l_104), l_123)))) && 1L), g_21)) , l_141), l_105))))) & 0x9968L), g_22.f2)));
            l_120[0] = ((safe_sub_func_uint8_t_u_u((g_160[2][2][1] = (g_58 = l_120[0])), (g_76.f0.f4 != (~(g_164[0][0] = (safe_add_func_int64_t_s_s(0xD85DC1642A7893A0LL, 0xFBE9BACE15F6FD86LL))))))) , g_21);
        }
    }
    else
    { 
        int32_t l_167 = (-5L);
        int32_t l_190 = 1L;
        if ((safe_mul_func_int16_t_s_s(g_66, l_167)))
        { 
            uint16_t l_168 = 0xE19BL;
            l_120[0] = g_160[0][1][1];
            l_168++;
            for (l_85 = 27; (l_85 >= 22); l_85 = safe_sub_func_uint8_t_u_u(l_85, 3))
            { 
                int8_t l_181 = 0xEDL;
                int32_t l_191 = 0x30B9A071L;
                uint64_t l_192 = 0x2C7511D3A8953453LL;
                g_107[4] &= (safe_lshift_func_int16_t_s_u(((((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(65535UL, 3)) && (l_181 != (safe_sub_func_int64_t_s_s((l_191 = (l_190 = (safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(g_59[0], 1UL)), 4)), 1L)))), g_59[0])))), 0x22L)) > l_192) , l_191) && g_160[2][2][1]), l_168));
                if (g_21)
                    break;
            }
        }
        else
        { 
            int32_t l_207 = 0x0125FC94L;
            uint16_t l_210 = 0xE5C0L;
            for (g_22.f1 = 0; (g_22.f1 != (-9)); --g_22.f1)
            { 
                const int8_t l_195 = 0xBAL;
                return l_195;
            }
            for (l_167 = 0; (l_167 != 23); ++l_167)
            { 
                g_22.f0 ^= 0xE4CDD94FL;
            }
            if (g_122)
            { 
                return l_190;
            }
            else
            { 
                uint64_t l_202 = 18446744073709551606UL;
                uint16_t l_205 = 65535UL;
                int32_t l_206 = 1L;
                g_22.f0 &= ((safe_mod_func_uint32_t_u_u(0xEF39752EL, (safe_sub_func_int8_t_s_s(((l_202 , (safe_mod_func_int16_t_s_s((l_206 = ((g_126 != l_205) < 0xB9ED89F8L)), g_64[1]))) || 65533UL), l_207)))) < l_190);
                g_22 = func_10(g_22, (l_120[0] = ((g_64[2] || (g_211 &= (((g_76 , (((((safe_rshift_func_int8_t_s_u((l_210 , 9L), 0)) <= g_164[0][0]) || 0xF5ABL) , l_202) < l_120[0])) & l_167) ^ l_190))) & l_210)), g_122, g_22);
                g_107[4] = (g_22.f0 = (-5L));
            }
        }
        return g_48.f0;
    }
    return g_164[0][0];
}



static int32_t  func_2(int8_t  p_3, uint64_t  p_4, int16_t  p_5, int16_t  p_6, uint16_t  p_7)
{ 
    struct S1 l_15 = {0x0C863CC1L,0L,4294967289UL};
    l_15 = func_10(l_15, (g_8 = 1L), func_16(l_15.f2, (safe_rshift_func_int8_t_s_s(((g_21 = l_15.f0) | 2UL), 0))), l_15);
    g_22 = g_22;
    for (p_6 = 0; (p_6 == (-18)); p_6 = safe_sub_func_uint64_t_u_u(p_6, 1))
    { 
        uint32_t l_54 = 0xB0B63B58L;
        g_22.f0 = g_22.f2;
        if (g_48.f3)
            break;
        g_58 |= ((((safe_mul_func_int16_t_s_s((0xA32A0C022AD61797LL & l_54), (+g_22.f2))) & ((safe_lshift_func_uint8_t_u_u(g_22.f0, g_22.f2)) >= 0x6DB2L)) , g_48.f3) , g_8);
    }
    return g_48.f3;
}



static struct S1  func_10(struct S1  p_11, int64_t  p_12, int64_t  p_13, struct S1  p_14)
{ 
    uint8_t l_24 = 0x37L;
    int32_t l_41 = 0L;
    p_14.f0 &= (l_24 , (0x4D41BD43D9C8C74CLL | ((g_8 = (safe_mul_func_uint64_t_u_u((safe_unary_minus_func_uint32_t_u(l_24)), (!((safe_mod_func_uint32_t_u_u(((g_21 <= l_24) == l_24), 0x0F90B8A4L)) | g_22.f1))))) != 0xA2E85C68AB8AC29BLL)));
    p_11.f0 = (safe_sub_func_uint64_t_u_u((g_22.f2 || 0xFCD4L), (((g_8 = (((l_41 ^= (safe_lshift_func_int16_t_s_s((((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((5UL || (safe_rshift_func_int16_t_s_u(p_14.f1, 6))), 18446744073709551615UL)), l_24)) , 0xDD2C990BL) || l_24), g_21))) > p_13) < 0L)) >= l_24) < g_22.f2)));
    l_41 = ((safe_rshift_func_int16_t_s_u((((safe_mod_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((p_14 , 0x36CAL) | ((g_48 , (g_49 = 0xFFL)) && l_24)), p_11.f1)), g_22.f0)) && g_49) != l_24), 6)) != l_24);
    return g_22;
}



static int64_t  func_16(int64_t  p_17, int16_t  p_18)
{ 
    struct S1 l_23 = {8L,0xBC795C38L,0xA3888AD8L};
    l_23 = g_22;
    return g_22.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_22.f2, "g_22.f2", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2, "g_48.f2", print_hash_value);
    transparent_crc(g_48.f3, "g_48.f3", print_hash_value);
    transparent_crc(g_48.f4, "g_48.f4", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_76.f0.f0, "g_76.f0.f0", print_hash_value);
    transparent_crc(g_76.f0.f1, "g_76.f0.f1", print_hash_value);
    transparent_crc(g_76.f0.f2, "g_76.f0.f2", print_hash_value);
    transparent_crc(g_76.f0.f3, "g_76.f0.f3", print_hash_value);
    transparent_crc(g_76.f0.f4, "g_76.f0.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_107[i], "g_107[i]", print_hash_value);

    }
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_160[i][j][k], "g_160[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_164[i][j], "g_164[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_211, "g_211", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
