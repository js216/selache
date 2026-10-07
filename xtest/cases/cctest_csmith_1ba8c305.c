// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1ba8c305.c --- cctest case csmith_1ba8c305 (csmith seed 464044805)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb73349a3 */
/* @exp_ticks 0x37c6 */
/* @sim_err 5905 */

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

// Options:   -s 464044805 -o /tmp/csmith_gen_grbl97qr/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int16_t  f0;
   int64_t  f1;
   volatile int64_t  f2;
   const volatile uint8_t  f3;
   uint32_t  f4;
   const uint64_t  f5;
   int16_t  f6;
   uint32_t  f7;
};


static int16_t g_2 = 0x6DA5L;
static int32_t g_43 = (-7L);
static int32_t * volatile g_42 = &g_43;
static uint32_t g_46 = 0x935FF574L;
static int64_t g_50 = 0x6DABAC8EF34EA885LL;
static int64_t g_52[5][2] = {{8L,(-1L)},{(-1L),8L},{(-1L),(-1L)},{8L,(-1L)},{(-1L),8L}};
static uint8_t g_57 = 0xF3L;
static int32_t g_60[4] = {0x5DC32C75L,0x5DC32C75L,0x5DC32C75L,0x5DC32C75L};
static uint16_t g_77[4] = {0xF3C8L,0xF3C8L,0xF3C8L,0xF3C8L};
static int32_t *g_81 = (void*)0;
static uint16_t *g_101 = (void*)0;
static uint16_t *g_102 = &g_77[2];
static uint64_t g_108[6] = {0x8CFE46DA0476F2A9LL,0x8CFE46DA0476F2A9LL,0x8CFE46DA0476F2A9LL,0x8CFE46DA0476F2A9LL,0x8CFE46DA0476F2A9LL,0x8CFE46DA0476F2A9LL};
static int32_t g_125 = 0xE263D67EL;
static int8_t g_135 = 0x4BL;
static const uint8_t g_141[2][2][5] = {{{254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL}},{{254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL}}};
static int16_t g_156 = 0xD514L;
static int8_t g_162 = (-9L);
static int8_t g_206[6][7] = {{1L,0x54L,(-8L),0x54L,(-8L),(-8L),0x54L},{0xA9L,(-9L),0xA9L,0x40L,(-8L),0x40L,0xA9L},{0x54L,0x54L,1L,0x54L,0x54L,1L,0x54L},{(-8L),0x40L,0xA9L,(-9L),0xA9L,0x40L,(-8L)},{(-8L),0x54L,(-8L),(-8L),0x54L,(-8L),(-8L)},{(-8L),(-9L),0xABL,(-9L),(-8L),0x24L,(-8L)}};
static struct S0 g_267 = {0L,0x827196CBE47265DALL,0xE0E5EE3B36A9D7FDLL,1UL,0UL,0x2AD69AD41C8C0BE4LL,1L,0x381858CDL};
static uint32_t g_278 = 0x562F7644L;
static uint32_t g_376 = 0x3A95A35DL;
static uint64_t g_377 = 18446744073709551612UL;
static uint16_t g_399[4][6] = {{0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L},{0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L},{0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L},{0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L,0x7A13L}};
static const uint16_t g_453 = 0UL;
static uint64_t g_454[2] = {0x27FCE3526C6B91B0LL,0x27FCE3526C6B91B0LL};
static uint8_t g_455 = 0x69L;
static const int64_t g_477[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
static volatile struct S0 g_517[5] = {{0L,1L,0x5E768B512233E1FCLL,249UL,18446744073709551606UL,0x0CBC3E00E01059DALL,-2L,0xBC37C76DL},{0L,1L,0x5E768B512233E1FCLL,249UL,18446744073709551606UL,0x0CBC3E00E01059DALL,-2L,0xBC37C76DL},{0L,1L,0x5E768B512233E1FCLL,249UL,18446744073709551606UL,0x0CBC3E00E01059DALL,-2L,0xBC37C76DL},{0L,1L,0x5E768B512233E1FCLL,249UL,18446744073709551606UL,0x0CBC3E00E01059DALL,-2L,0xBC37C76DL},{0L,1L,0x5E768B512233E1FCLL,249UL,18446744073709551606UL,0x0CBC3E00E01059DALL,-2L,0xBC37C76DL}};
static volatile struct S0 *g_516 = &g_517[0];
static volatile struct S0 * const *g_515 = &g_516;
static uint32_t * const *g_519 = (void*)0;
static volatile uint32_t g_540[6][6][6] = {{{18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL},{18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL,18446744073709551615UL},{0xA3DA86BBL,0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL},{1UL,0xBE53F5E3L,0xD6D0DACDL,0xD6D0DACDL,0xBE53F5E3L,1UL},{0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL,0xA3DA86BBL},{18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL}},{{18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL,18446744073709551615UL},{0xA3DA86BBL,0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL},{1UL,0xBE53F5E3L,0xD6D0DACDL,0xD6D0DACDL,0xBE53F5E3L,1UL},{0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL,0xA3DA86BBL},{18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL},{18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL,18446744073709551615UL}},{{0xA3DA86BBL,0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL},{1UL,0xBE53F5E3L,0xD6D0DACDL,0xD6D0DACDL,0xBE53F5E3L,1UL},{0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL,0xA3DA86BBL},{18446744073709551615UL,1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL},{18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL,18446744073709551615UL},{0xA3DA86BBL,0xA3DA86BBL,1UL,0xD6D0DACDL,1UL,0xA3DA86BBL}},{{1UL,0xBE53F5E3L,0xD6D0DACDL,0xD6D0DACDL,0xBE53F5E3L,1UL},{0xA3DA86BBL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL},{0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL},{0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL},{1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL},{18446744073709551615UL,0xA3DA86BBL,0xBE53F5E3L,0xBE53F5E3L,0xA3DA86BBL,18446744073709551615UL}},{{1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL},{0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL},{0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL},{1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL},{18446744073709551615UL,0xA3DA86BBL,0xBE53F5E3L,0xBE53F5E3L,0xA3DA86BBL,18446744073709551615UL},{1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL}},{{0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL},{0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL},{1UL,1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL},{18446744073709551615UL,0xA3DA86BBL,0xBE53F5E3L,0xBE53F5E3L,0xA3DA86BBL,18446744073709551615UL},{1UL,18446744073709551615UL,0xBE53F5E3L,18446744073709551615UL,1UL,1UL},{0xD6D0DACDL,18446744073709551615UL,18446744073709551615UL,0xD6D0DACDL,0xA3DA86BBL,0xD6D0DACDL}}};
static volatile uint32_t *g_539 = &g_540[2][4][3];
static volatile uint32_t **g_538 = &g_539;
static volatile uint32_t ***g_582 = (void*)0;
static struct S0 g_591 = {-1L,0xC998F23B292A4DDFLL,0x5F449BB47C7C3BB8LL,0xADL,1UL,0x168AA33E64BB152DLL,0L,7UL};
static const struct S0 g_596 = {0L,0xBB7E16553EA986B2LL,0x06783806EBA17043LL,0x57L,5UL,18446744073709551611UL,0x34DAL,0x96E61A8AL};
static volatile struct S0 * volatile * const g_598 = &g_516;
static uint8_t *g_608 = (void*)0;
static uint8_t * volatile * const g_607[4][1][5] = {{{&g_608,&g_608,&g_608,&g_608,&g_608}},{{&g_608,&g_608,&g_608,&g_608,&g_608}},{{(void*)0,&g_608,&g_608,&g_608,&g_608}},{{&g_608,&g_608,(void*)0,&g_608,&g_608}}};
static uint8_t **g_611 = &g_608;
static uint32_t *g_619 = (void*)0;
static uint32_t **g_618 = &g_619;
static int32_t * volatile *g_635 = &g_81;
static int32_t * volatile * volatile *g_634 = &g_635;
static volatile uint8_t * volatile *g_707 = (void*)0;
static volatile struct S0 * const **g_721 = &g_515;
static volatile struct S0 * const ***g_720 = &g_721;
static volatile struct S0 **g_746[1] = {&g_516};
static uint32_t *g_857[2][2][2] = {{{&g_267.f4,&g_267.f4},{&g_267.f4,&g_267.f4}},{{&g_267.f4,&g_267.f4},{&g_267.f4,&g_267.f4}}};
static uint32_t ** const g_856[2] = {&g_857[1][0][1],&g_857[1][0][1]};
static uint32_t ** const *g_855 = &g_856[1];
static uint32_t ** const ** volatile g_854 = &g_855;
static uint8_t g_863 = 0x8CL;
static volatile int8_t **g_887 = (void*)0;
static struct S0 g_896 = {0x332FL,0x46D5F4F3D787CA59LL,3L,0x9EL,0x53D50CC2L,0x0A7E742E346B68C8LL,0xD3FCL,1UL};
static int64_t g_911 = 8L;
static volatile uint64_t g_987 = 18446744073709551615UL;
static int64_t *g_1012 = &g_911;
static int32_t g_1059 = 0xC76B9A19L;



static int32_t  func_1(void);
static uint8_t  func_4(uint64_t  p_5, uint16_t  p_6, uint64_t  p_7, const int64_t  p_8, uint8_t  p_9);
static const int32_t  func_10(int64_t  p_11, uint32_t  p_12, uint64_t  p_13, int32_t  p_14);
static uint64_t  func_17(int64_t  p_18, uint8_t  p_19, uint8_t  p_20, uint16_t  p_21, uint32_t  p_22);
static int64_t  func_23(uint32_t  p_24, uint64_t  p_25, int8_t  p_26, uint64_t  p_27, uint32_t  p_28);
static uint32_t  func_29(uint16_t  p_30, uint8_t  p_31, uint8_t  p_32, uint16_t  p_33, uint16_t  p_34);
static int8_t  func_63(int32_t  p_64);
static int32_t  func_65(int16_t  p_66, int32_t * p_67, int32_t  p_68);




static int32_t  func_1(void)
{ 
    int32_t l_3 = (-2L);
    int64_t *l_49 = &g_50;
    int64_t *l_51 = &g_52[3][0];
    int32_t *l_55 = &g_43;
    uint8_t *l_56 = &g_57;
    int64_t l_1056 = (-9L);
    uint32_t *l_1057 = &g_376;
    int32_t *l_1058 = &g_1059;
    (*l_55) = ((g_2 | l_3) < ((func_4(g_2, (((func_10((((*l_56) = (((*l_55) = (l_3 == (safe_sub_func_int64_t_s_s((func_17(((*l_51) &= ((*l_49) ^= func_23(func_29(l_3, l_3, (safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u(0xBDL, 0x48L)), g_2)), g_2, g_2), g_2, l_3, l_3, g_2))), g_2, l_3, g_2, l_3) > 0x79A273426AE69ED9LL), 18446744073709551615UL)))) <= g_2)) == l_3), g_2, g_2, g_2) , (*l_55)) , (*l_55)) , 65535UL), g_596.f4, l_3, l_3) & g_267.f1) || (*l_55)));
    (*l_1058) &= (safe_rshift_func_uint8_t_u_s(((((*g_102) = (((*l_49) = ((safe_div_func_uint64_t_u_u((((*l_55) & ((safe_rshift_func_int16_t_s_u((*l_55), (&g_77[0] != &g_77[3]))) != ((*l_55) | 0x972E6698L))) >= (safe_sub_func_uint32_t_u_u(((*l_1057) |= (((safe_mod_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(g_267.f3, (*l_55))) >= l_1056), g_141[1][0][0])) > 0xCBE15458F1DCFEC9LL) , 3UL)), 4294967291UL))), g_108[1])) < (*l_55))) < g_135)) || g_60[1]) && (*l_55)), g_267.f5));
    (*l_55) = (*l_55);
    return (*l_1058);
}



static uint8_t  func_4(uint64_t  p_5, uint16_t  p_6, uint64_t  p_7, const int64_t  p_8, uint8_t  p_9)
{ 
    int32_t l_1015[2][6] = {{1L,(-3L),1L,1L,(-3L),1L},{1L,(-3L),1L,1L,(-3L),1L}};
    int16_t l_1022 = 0x6A7EL;
    uint32_t l_1023 = 0x7A8A35A0L;
    uint64_t l_1043 = 0xBBE7C40A409B37BALL;
    int i, j;
    if ((l_1015[1][5] || ((*g_42) , (1L >= ((safe_mul_func_int8_t_s_s(l_1015[1][5], ((p_6 , (safe_lshift_func_uint8_t_u_s(p_8, (((0xE74F518CL && l_1022) ^ p_5) && 0L)))) > l_1022))) == l_1023)))))
    { 
        uint16_t l_1024 = 0xFAE9L;
        int32_t l_1025 = 0xE95590B3L;
        l_1025 |= l_1024;
        for (l_1024 = 7; (l_1024 >= 37); l_1024 = safe_add_func_uint64_t_u_u(l_1024, 1))
        { 
            for (p_9 = 0; (p_9 < 13); p_9++)
            { 
                l_1015[0][0] = p_9;
            }
            l_1015[1][2] = (safe_lshift_func_uint8_t_u_s((0x1D6E362BL || (l_1025 = p_6)), 4));
        }
    }
    else
    { 
        int16_t l_1032 = 0xE77AL;
        int32_t *l_1033 = &l_1015[1][5];
        int32_t *l_1034 = &g_60[1];
        int32_t *l_1035 = &g_60[1];
        int32_t *l_1036 = &l_1015[1][5];
        int32_t *l_1037 = &g_60[3];
        int32_t l_1038[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t *l_1039[7][3][6] = {{{&l_1015[1][5],&g_43,&g_43,&l_1015[1][5],(void*)0,&l_1015[1][1]},{&l_1015[1][1],&l_1015[1][5],(void*)0,&l_1015[1][5],&l_1015[1][1],&l_1038[3]},{&l_1015[1][5],&l_1015[1][1],&l_1038[3],&l_1038[3],&l_1015[1][1],&l_1015[1][5]}},{{&g_43,&l_1015[1][5],(void*)0,&l_1015[1][1],(void*)0,&l_1015[1][5]},{(void*)0,&g_43,&l_1038[3],(void*)0,(void*)0,&l_1038[3]},{(void*)0,(void*)0,(void*)0,&l_1015[1][1],&l_1015[0][0],&l_1015[1][1]}},{{&g_43,(void*)0,&g_43,&l_1038[3],(void*)0,(void*)0},{&g_43,&l_1015[1][1],&l_1015[1][1],&g_43,&l_1015[0][0],&l_1038[3]},{&l_1038[3],&g_43,(void*)0,&g_43,&l_1038[3],(void*)0}},{{&g_43,&l_1038[3],(void*)0,(void*)0,&l_1038[3],&g_43},{&l_1015[1][1],&g_43,&l_1015[0][0],&l_1038[3],&l_1015[0][0],&g_43},{&l_1015[0][0],&l_1015[1][1],(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1015[0][0],&l_1015[0][0],(void*)0,&l_1038[3],&l_1015[1][5],&l_1038[3]},{&l_1015[1][1],&l_1015[0][0],&l_1015[1][1],(void*)0,(void*)0,(void*)0},{&g_43,&l_1015[1][1],&l_1015[1][1],&g_43,&l_1015[0][0],&l_1038[3]}},{{&l_1038[3],&g_43,(void*)0,&g_43,&l_1038[3],(void*)0},{&g_43,&l_1038[3],(void*)0,(void*)0,&l_1038[3],&g_43},{&l_1015[1][1],&g_43,&l_1015[0][0],&l_1038[3],&l_1015[0][0],&g_43}},{{&l_1015[0][0],&l_1015[1][1],(void*)0,(void*)0,(void*)0,(void*)0},{&l_1015[0][0],&l_1015[0][0],(void*)0,&l_1038[3],&l_1015[1][5],&l_1038[3]},{&l_1015[1][1],&l_1015[0][0],&l_1015[1][1],(void*)0,(void*)0,(void*)0}}};
        uint8_t l_1040 = 255UL;
        int i, j, k;
        l_1040++;
    }
    l_1043 |= p_9;
    return p_7;
}



static const int32_t  func_10(int64_t  p_11, uint32_t  p_12, uint64_t  p_13, int32_t  p_14)
{ 
    int32_t *l_58 = &g_43;
    int32_t *l_59[2][3] = {{(void*)0,(void*)0,&g_60[1]},{(void*)0,(void*)0,&g_60[1]}};
    int16_t l_762 = 9L;
    uint32_t **l_778 = &g_619;
    uint32_t l_812 = 18446744073709551615UL;
    int32_t *l_870 = &g_125;
    uint64_t l_913 = 0UL;
    uint8_t ***l_962 = &g_611;
    uint8_t *l_978 = &g_863;
    int16_t l_983 = 4L;
    const int16_t l_994 = (-1L);
    int64_t l_1003 = 1L;
    int8_t *l_1007 = &g_135;
    int8_t **l_1006 = &l_1007;
    int i, j;
    g_60[3] |= ((*l_58) = (*g_42));
    if ((*g_42))
    { 
        uint32_t l_61 = 0x2F236BBBL;
        int64_t *l_62 = &g_52[3][0];
        uint16_t *l_75 = (void*)0;
        uint16_t *l_76 = &g_77[1];
        int32_t *l_78 = &g_43;
        int16_t *l_763 = &g_267.f6;
        uint64_t *l_764[7] = {&g_377,&g_377,&g_377,&g_377,&g_377,&g_377,&g_377};
        int32_t l_794[5][5] = {{0xD58878A7L,0xD58878A7L,3L,(-6L),3L},{3L,3L,(-1L),7L,(-1L)},{0xD58878A7L,0xD58878A7L,3L,(-6L),3L},{3L,3L,(-1L),7L,(-1L)},{0xD58878A7L,0xD58878A7L,3L,(-6L),3L}};
        uint32_t *l_841 = &g_278;
        uint32_t **l_840[1];
        uint32_t **l_845 = &l_841;
        uint32_t l_849 = 0xC0C06E08L;
        int32_t *l_871 = &g_125;
        uint32_t ***l_876 = (void*)0;
        uint32_t ****l_875 = &l_876;
        uint8_t ***l_961 = &g_611;
        uint16_t l_985[7];
        uint8_t l_986[1][4][6] = {{{4UL,4UL,0x3DL,255UL,0x3DL,4UL},{0x3DL,0x46L,255UL,255UL,0x46L,0x3DL},{4UL,0x3DL,255UL,0x3DL,4UL,4UL},{1UL,0x3DL,0x3DL,1UL,0x46L,1UL}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_840[i] = &l_841;
        for (i = 0; i < 7; i++)
            l_985[i] = 0xF32FL;
        l_61 |= p_11;
        if ((p_14 == (g_454[0] = ((((*g_42) >= (((l_62 != (((*l_763) ^= func_23(((p_12 > func_63(func_65(((safe_lshift_func_int8_t_s_u((-1L), 1)) & (((((*l_76) = (safe_rshift_func_uint8_t_u_u(4UL, (safe_add_func_int16_t_s_s(l_61, p_11))))) & (*l_58)) < 18446744073709551615UL) ^ p_12)), l_78, g_52[3][0]))) > p_12), g_206[1][0], (*l_58), (*l_58), l_762)) , &p_11)) | (*l_58)) ^ p_14)) , (void*)0) != (void*)0))))
        { 
            uint64_t l_788 = 0x3451E665BE5FF138LL;
            uint32_t l_789[1];
            int32_t l_793 = 1L;
            int32_t l_796 = 0x42FF9276L;
            int32_t l_798 = (-5L);
            int32_t l_802 = 0x9660D21AL;
            int64_t l_806[7][6] = {{0x70560932ED94748DLL,0x18F4B9BA959B7235LL,0x70560932ED94748DLL,0x0185A77197CACAC4LL,0x0185A77197CACAC4LL,0x70560932ED94748DLL},{0x13D72E158AD7C2CALL,0x13D72E158AD7C2CALL,0x0185A77197CACAC4LL,9L,0x0185A77197CACAC4LL,0x13D72E158AD7C2CALL},{0x0185A77197CACAC4LL,0x18F4B9BA959B7235LL,9L,9L,0x18F4B9BA959B7235LL,0x0185A77197CACAC4LL},{0x13D72E158AD7C2CALL,0x0185A77197CACAC4LL,9L,0x0185A77197CACAC4LL,0x13D72E158AD7C2CALL,0x13D72E158AD7C2CALL},{0x70560932ED94748DLL,0x0185A77197CACAC4LL,0x0185A77197CACAC4LL,0x70560932ED94748DLL,0x18F4B9BA959B7235LL,0x70560932ED94748DLL},{0x70560932ED94748DLL,0x18F4B9BA959B7235LL,0x70560932ED94748DLL,0x0185A77197CACAC4LL,0x0185A77197CACAC4LL,0x70560932ED94748DLL},{0x13D72E158AD7C2CALL,0x13D72E158AD7C2CALL,0x0185A77197CACAC4LL,9L,0x0185A77197CACAC4LL,0x13D72E158AD7C2CALL}};
            int8_t l_807 = (-1L);
            int32_t l_808 = 4L;
            uint16_t l_846 = 1UL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_789[i] = 0xABBB9989L;
            if (p_11)
            { 
                int32_t l_790 = (-10L);
                uint8_t *l_791 = &g_57;
                int32_t l_795 = 0L;
                int32_t l_797 = 0x91AE650DL;
                int32_t l_799 = 0xAEEDCD5AL;
                int32_t l_800 = (-3L);
                int32_t l_801 = 1L;
                int32_t l_804 = (-6L);
                int32_t l_805 = 6L;
                int32_t l_809[4];
                uint32_t l_828 = 0xA10409DCL;
                int64_t l_833 = 0x6AFC90CCA8F12F51LL;
                int i;
                for (i = 0; i < 4; i++)
                    l_809[i] = 0x1EE2701EL;
                if ((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((*l_791) ^= (+(((safe_div_func_uint64_t_u_u((6L || 0x46F3CE61L), (((*l_763) = ((safe_div_func_int32_t_s_s(((*g_102) , ((*l_58) = ((safe_mod_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(((void*)0 != l_778), (safe_unary_minus_func_int64_t_s((safe_rshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((18446744073709551606UL > ((safe_mul_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((l_788 , 0x94660CF277DDFA6DLL), g_596.f5)) & 6UL), l_788)) && 0x9A99L)) , g_60[1]), p_14)), 5)))))) | 4294967288UL) , g_399[1][0]), 8L)) >= l_789[0]))), l_790)) >= g_477[0][0])) ^ l_790))) , (*l_78)) , 0xF1A4738CA653FF38LL))), 250UL)) != p_11), p_12)))
                { 
                    int32_t l_792 = 0x8EF221C7L;
                    int32_t l_803 = (-8L);
                    int32_t l_810 = (-1L);
                    int32_t l_811 = 1L;
                    int8_t *l_817[3][4][5] = {{{&g_206[0][2],&g_206[0][2],&g_135,&l_807,&g_206[4][1]},{&g_135,&g_135,&g_135,&g_206[0][2],&g_135},{&g_206[2][3],&g_206[4][1],&g_206[0][2],&g_135,&g_206[4][1]},{&g_135,&g_206[0][2],&g_135,&g_135,&g_206[0][2]}},{{&g_206[2][3],&l_807,&l_807,&g_135,&l_807},{&g_135,&g_206[0][2],&g_206[2][6],&g_206[0][2],&g_206[0][2]},{&g_206[3][1],&g_206[4][1],&l_807,&l_807,&g_206[4][1]},{&g_135,&g_135,&g_135,&g_206[0][2],&g_135}},{{&g_206[2][3],&g_206[4][1],&g_206[0][2],&g_135,&g_206[4][1]},{&g_135,&g_206[0][2],&g_135,&g_135,&g_206[0][2]},{&g_206[2][3],&l_807,&l_807,&g_135,&l_807},{&g_135,&g_206[0][2],&g_206[2][6],&g_206[0][2],&g_206[0][2]}}};
                    int i, j, k;
                    ++l_812;
                    (*l_78) = ((p_14 <= (&g_52[4][0] == (void*)0)) , (l_810 & ((safe_rshift_func_int8_t_s_u((g_206[0][2] = (g_162 ^= g_591.f6)), 7)) , (safe_rshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((*l_58), (safe_mod_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((*g_721) == (*g_721)), l_810)), (-2L))))) & 1L), 1)))));
                    (*g_635) = &l_793;
                    (*g_42) = ((safe_mul_func_int16_t_s_s((-1L), (-2L))) || l_799);
                }
                else
                { 
                    uint32_t ***l_842 = (void*)0;
                    uint32_t **l_844 = &l_841;
                    uint32_t ***l_843[6][4][4] = {{{&l_840[0],(void*)0,&l_844,&l_844},{&l_840[0],&l_840[0],&l_840[0],&l_844},{&l_844,(void*)0,&l_844,&l_840[0]},{&l_844,&l_840[0],&l_840[0],&l_844}},{{&l_840[0],&l_840[0],&l_844,&l_840[0]},{&l_840[0],(void*)0,&l_844,&l_844},{&l_840[0],&l_840[0],&l_840[0],&l_844},{&l_844,(void*)0,&l_844,&l_840[0]}},{{&l_844,&l_840[0],&l_840[0],&l_844},{&l_840[0],&l_840[0],&l_844,&l_840[0]},{&l_840[0],(void*)0,&l_844,&l_844},{&l_840[0],&l_840[0],&l_840[0],&l_844}},{{&l_844,(void*)0,&l_844,&l_840[0]},{&l_844,&l_840[0],&l_840[0],&l_844},{&l_840[0],&l_840[0],&l_844,&l_840[0]},{&l_840[0],(void*)0,&l_844,&l_844}},{{&l_840[0],&l_840[0],&l_840[0],&l_844},{&l_844,(void*)0,&l_844,&l_840[0]},{&l_844,&l_840[0],&l_840[0],&l_844},{&l_840[0],&l_840[0],&l_844,&l_840[0]}},{{&l_840[0],(void*)0,&l_844,&l_844},{&l_840[0],&l_840[0],&l_840[0],&l_844},{&l_844,(void*)0,&l_844,&l_840[0]},{&l_844,&l_840[0],&l_840[0],&l_844}}};
                    int i, j, k;
                    --l_828;
                    (*l_78) = (safe_lshift_func_uint16_t_u_u((*g_101), 0));
                    (*l_78) = l_833;
                    l_846 = (safe_add_func_int32_t_s_s(p_11, (p_13 & ((*g_101) = ((safe_mod_func_uint64_t_u_u((((safe_mul_func_int8_t_s_s(g_591.f0, (g_206[0][2] = 0xAEL))) != 1UL) , (((*l_763) = (((l_840[0] != (l_845 = ((*l_78) , (void*)0))) >= p_12) >= 0UL)) > g_52[3][0])), p_12)) || (*l_78))))));
                }
            }
            else
            { 
                int32_t *l_858 = (void*)0;
                int32_t l_860 = 0x7DD553E9L;
                int32_t l_861 = 0xB311EFCAL;
                int32_t l_862 = 0x95938057L;
                for (l_788 = 0; (l_788 == 30); l_788 = safe_add_func_uint32_t_u_u(l_788, 6))
                { 
                    uint32_t ** const *l_852[4];
                    uint32_t ** const **l_853 = &l_852[1];
                    int32_t l_859[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_852[i] = &l_845;
                    for (i = 0; i < 4; i++)
                        l_859[i] = 0xEF16B13CL;
                    ++l_849;
                    (*g_854) = ((*l_853) = l_852[1]);
                    (*g_635) = (l_858 = &g_43);
                    ++g_863;
                    (*g_81) = (*l_78);
                }
                return p_12;
            }
        }
        else
        { 
            int32_t *l_869 = &g_125;
            int32_t **l_868[6][6] = {{&l_869,&l_869,&l_869,&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869,&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869,&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869,&l_869,&l_869,&l_869},{&l_869,&l_869,&l_869,&l_869,&l_869,&l_869},{&l_869,&l_869,(void*)0,&l_869,&l_869,&l_869}};
            uint32_t *l_872 = &l_61;
            int8_t *l_877 = &g_206[0][2];
            int i, j;
            (*l_58) &= (((*l_872) = ((p_11 , p_14) > ((l_870 = &p_14) != (l_871 = &g_125)))) < (safe_mul_func_uint8_t_u_u(0x1DL, ((*l_877) &= ((8L > ((l_875 != (void*)0) && 0xB88BL)) , p_14)))));
        }
        (*g_635) = (void*)0;
        for (g_50 = 0; (g_50 >= 0); g_50 -= 1)
        { 
            int64_t l_888 = 3L;
            int32_t l_889 = 2L;
            int32_t l_892[7] = {1L,1L,1L,1L,1L,1L,1L};
            uint64_t l_901 = 18446744073709551608UL;
            struct S0 *l_958 = &g_267;
            int8_t l_959 = 0L;
            const uint32_t l_963[5][3] = {{4294967294UL,4294967294UL,4294967294UL},{0x06F64093L,0x06F64093L,0x06F64093L},{4294967294UL,4294967294UL,4294967294UL},{0x06F64093L,0x06F64093L,0x06F64093L},{4294967294UL,4294967294UL,4294967294UL}};
            int i, j;
            if (p_14)
            { 
                int8_t l_890 = 0x15L;
                int32_t l_891 = 4L;
                int32_t l_906 = 0L;
                int32_t l_907 = (-1L);
                int32_t l_910 = 0xAD4A690CL;
                int32_t l_912 = 1L;
                const uint8_t l_934 = 3UL;
                if ((l_889 |= ((((l_888 ^= ((*g_720) == ((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((p_11 > 0x5CL), (((safe_rshift_func_int8_t_s_s(0x91L, (safe_lshift_func_int8_t_s_u(g_591.f5, 2)))) & (((!((void*)0 != g_887)) , 8L) == g_596.f7)) != 0xAE8D01E076BEB11ELL))), (*l_78))) , (void*)0))) & g_591.f4) & (*l_78)) , 0xE8D6A6DFL)))
                { 
                    (*l_58) = (*g_42);
                    l_890 ^= 0xDE7A6C96L;
                }
                else
                { 
                    uint64_t l_893 = 1UL;
                    ++l_893;
                    if ((*g_42))
                        continue;
                }
                for (l_812 = 0; (l_812 <= 6); l_812 += 1)
                { 
                    uint32_t *l_897 = (void*)0;
                    uint32_t *l_898 = (void*)0;
                    uint32_t *l_899 = &l_61;
                    int32_t l_900 = 0L;
                    int32_t l_904 = 0x7667A611L;
                    int32_t l_905 = 9L;
                    int32_t l_908 = 0xF5BCAB96L;
                    int32_t l_909[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_909[i][j] = (-1L);
                    }
                    l_892[4] = (l_900 &= ((g_60[1] ^= (g_896 , (*g_42))) >= ((*l_899) = 1UL)));
                    (**g_634) = (**g_634);
                    ++l_901;
                    --l_913;
                    (*l_78) = (safe_mul_func_uint16_t_u_u((((+((safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((safe_unary_minus_func_int16_t_s((((safe_lshift_func_uint8_t_u_s(p_12, ((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((void*)0 != &g_77[1]), 4)) && l_908), (safe_add_func_int64_t_s_s((0x6880L > 0x799FL), 8L)))), 0UL)) != g_517[0].f6))) < p_14) | g_896.f7))) > l_888) >= 1UL), l_934)), p_11)) >= 9L)) , (-1L)) && p_11), (*g_102)));
                }
            }
            else
            { 
                (*l_78) = (*g_42);
            }
            (*l_58) = (p_12 , ((safe_lshift_func_int8_t_s_s(0L, 6)) != g_591.f5));
            if ((safe_lshift_func_int8_t_s_u(0xC8L, 5)))
            { 
                int32_t l_951 = 5L;
                uint16_t l_960 = 1UL;
                int32_t l_964 = 0x4CE9E201L;
                int i;
                (*g_42) = ((safe_rshift_func_int16_t_s_s((((safe_div_func_uint16_t_u_u((+(safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((p_14 , ((((g_206[0][2] = (!l_951)) & (*l_58)) != ((((***g_855) &= ((safe_sub_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((((((p_14 && ((((*g_102) = (safe_lshift_func_uint16_t_u_u((((l_958 != (void*)0) < l_959) < 9UL), l_960))) , l_961) != l_962)) , p_11) >= (*l_78)) , p_12) < p_11), p_11)), p_12)) , (*l_58))) , &l_840[g_50]) == &l_840[g_50])) ^ (-1L))), l_963[1][1])), (*l_78)))), p_12)) ^ 0L) >= 0x095902B5L), g_591.f6)) , l_960);
                l_964 ^= p_14;
                if (p_12)
                    continue;
                if (l_960)
                    break;
            }
            else
            { 
                uint8_t *l_979[2][1];
                int32_t l_980 = 1L;
                int8_t *l_981 = &g_135;
                int8_t *l_982 = &g_206[5][5];
                int32_t l_984 = (-1L);
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_979[i][j] = &g_455;
                }
                (*l_78) = (-5L);
                l_985[6] = ((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((p_13 & p_12), (safe_sub_func_uint8_t_u_u(0x94L, (safe_div_func_int32_t_s_s((l_983 = (g_454[1] ^ (((*l_982) = ((*l_981) &= ((l_980 = ((((***g_721) , (safe_sub_func_int32_t_s_s((-9L), (~(-1L))))) , l_978) != l_979[1][0])) <= (*l_58)))) > g_267.f4))), 1L)))))), 0x4CL)) >= (*l_78)) && 0UL) >= l_984);
            }
            (*l_58) ^= ((0x8D0E42D3F6615961LL | l_986[0][2][5]) && ((l_963[1][1] == 0x5709693EL) ^ (3L || g_517[0].f3)));
        }
        return g_591.f4;
    }
    else
    { 
        int32_t l_995 = 0x3660EDDDL;
        uint64_t *l_998 = &l_913;
        int8_t *l_1005 = &g_135;
        int8_t **l_1004 = &l_1005;
        int64_t *l_1011[3][1][1];
        int64_t **l_1010[6][5][7] = {{{&l_1011[1][0][0],(void*)0,(void*)0,&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[0][0][0]},{(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[1][0][0],(void*)0},{&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[1][0][0],(void*)0,&l_1011[1][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0]}},{{(void*)0,&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,&l_1011[0][0][0],&l_1011[0][0][0],&l_1011[2][0][0]},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[2][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],(void*)0,&l_1011[1][0][0],&l_1011[0][0][0]},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]}},{{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[2][0][0],(void*)0,&l_1011[1][0][0],(void*)0},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],(void*)0,(void*)0,&l_1011[0][0][0],&l_1011[1][0][0],(void*)0},{&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0]},{(void*)0,(void*)0,&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],(void*)0}},{{&l_1011[0][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[0][0][0]},{&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],(void*)0,(void*)0,&l_1011[1][0][0],&l_1011[2][0][0]},{&l_1011[0][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0]},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[1][0][0]}},{{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0]},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],(void*)0,(void*)0},{&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0],&l_1011[2][0][0],(void*)0,&l_1011[0][0][0]}},{{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[1][0][0]},{&l_1011[2][0][0],(void*)0,&l_1011[0][0][0],(void*)0,&l_1011[0][0][0],&l_1011[1][0][0],(void*)0},{&l_1011[0][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[0][0][0]},{&l_1011[2][0][0],&l_1011[1][0][0],&l_1011[2][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[2][0][0]},{&l_1011[1][0][0],(void*)0,&l_1011[0][0][0],(void*)0,&l_1011[1][0][0],&l_1011[1][0][0],&l_1011[1][0][0]}}};
        int16_t *l_1013 = &g_591.f0;
        int32_t l_1014 = 0x05CB8D33L;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1011[i][j][k] = (void*)0;
            }
        }
        (*l_58) |= (g_987 <= ((4294967295UL | (g_60[1] = (0x605411FEL < 0xFFFDD355L))) || (p_12 ^ (safe_rshift_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(((*g_102) = ((0xC60174AF5F2C8F96LL & ((safe_sub_func_int16_t_s_s(0x7E2BL, g_454[1])) < l_994)) > p_11)), p_11)) && p_13), l_995)))));
        (*l_58) = (safe_mod_func_uint64_t_u_u((++(*l_998)), (safe_mod_func_uint16_t_u_u(((g_376 = (p_14 <= l_1003)) | (((l_1004 != (void*)0) < ((void*)0 != l_1006)) > 0x8031L)), l_995))));
        l_1014 = (safe_lshift_func_int16_t_s_u(((*l_1013) = (l_995 && ((g_1012 = l_998) != (void*)0))), p_12));
    }
    (*g_635) = (void*)0;
    return p_12;
}



static uint64_t  func_17(int64_t  p_18, uint8_t  p_19, uint8_t  p_20, uint16_t  p_21, uint32_t  p_22)
{ 
    int32_t *l_53 = (void*)0;
    int32_t *l_54[7] = {&g_43,&g_43,(void*)0,&g_43,&g_43,(void*)0,&g_43};
    int i;
    (*g_42) = p_18;
    return g_50;
}



static int64_t  func_23(uint32_t  p_24, uint64_t  p_25, int8_t  p_26, uint64_t  p_27, uint32_t  p_28)
{ 
    int32_t *l_44 = &g_43;
    int32_t *l_45 = &g_43;
    g_46--;
    return p_28;
}



static uint32_t  func_29(uint16_t  p_30, uint8_t  p_31, uint8_t  p_32, uint16_t  p_33, uint16_t  p_34)
{ 
    int32_t *l_41 = (void*)0;
    (*g_42) = (safe_lshift_func_uint8_t_u_u(0x38L, p_31));
    return p_31;
}



static int8_t  func_63(int32_t  p_64)
{ 
    int32_t *l_123 = (void*)0;
    int32_t *l_124[6] = {&g_125,&g_125,&g_125,&g_125,&g_125,&g_125};
    int32_t l_126[7] = {7L,7L,7L,7L,7L,7L,7L};
    uint16_t l_136 = 0xE2EDL;
    int32_t *l_137[4][2][7] = {{{&g_60[1],(void*)0,(void*)0,(void*)0,&g_60[1],(void*)0,(void*)0},{&g_60[2],&g_60[1],&g_60[1],&g_60[1],&g_60[1],&g_60[2],&g_43}},{{&g_43,(void*)0,&g_43,(void*)0,&g_43,(void*)0,&g_43},{&g_60[2],&g_60[1],&g_43,&g_60[1],&g_60[1],&g_43,&g_60[1]}},{{&g_60[1],(void*)0,(void*)0,(void*)0,&g_60[1],(void*)0,(void*)0},{&g_60[1],&g_60[1],&g_43,&g_60[1],&g_60[2],&g_60[2],&g_60[1]}},{{&g_43,(void*)0,&g_43,(void*)0,&g_43,(void*)0,&g_43},{&g_60[1],&g_60[1],&g_60[1],&g_60[1],&g_60[2],&g_43,&g_43}}};
    uint32_t l_138 = 0xF0E318C2L;
    uint8_t *l_154 = &g_57;
    int64_t *l_204 = &g_50;
    uint64_t l_251 = 0xEC75F0F074A923E2LL;
    struct S0 *l_268 = (void*)0;
    int16_t *l_290 = &g_267.f6;
    int32_t l_294 = (-4L);
    int16_t l_297[2];
    uint8_t l_316 = 0x2FL;
    int16_t l_350 = 1L;
    const uint16_t * const *l_400[2];
    uint32_t **l_621 = &g_619;
    int16_t l_622 = 0x8F35L;
    int16_t l_646 = 5L;
    uint32_t **l_663[1][1][1];
    int32_t *l_674 = &g_60[1];
    uint32_t *l_687 = (void*)0;
    uint32_t **l_686 = &l_687;
    uint32_t ***l_685 = &l_686;
    uint32_t l_704 = 0x6B04CB96L;
    uint64_t l_755 = 8UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_297[i] = 0x202AL;
    for (i = 0; i < 2; i++)
        l_400[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_663[i][j][k] = &g_619;
        }
    }
    if ((l_138 = ((((((l_126[4] = 7L) , (0x179A001620824398LL > (safe_lshift_func_int8_t_s_s(l_126[4], ((safe_lshift_func_int16_t_s_s((((safe_add_func_uint8_t_u_u(((p_64 || (safe_add_func_int64_t_s_s((0L == ((((g_135 |= 0x8BL) , (void*)0) != &g_43) ^ l_126[4])), l_136))) || l_126[3]), l_126[6])) , &g_50) != &g_52[3][0]), 11)) <= p_64))))) & l_136) , 18446744073709551606UL) , l_136) != 0xC435L)))
    { 
        const uint8_t *l_140 = &g_141[0][0][0];
        const uint8_t **l_139 = &l_140;
        uint8_t l_145 = 254UL;
        uint8_t *l_146 = &l_145;
        int32_t l_149[5];
        int32_t l_150[7] = {0x83F7990DL,2L,2L,0x83F7990DL,2L,2L,0x83F7990DL};
        uint16_t **l_151 = (void*)0;
        uint16_t **l_152 = (void*)0;
        uint16_t **l_153[7][2] = {{&g_101,&g_101},{&g_102,&g_101},{&g_102,&g_101},{&g_102,&g_101},{&g_101,&g_102},{&g_101,&g_102},{&g_101,&g_102}};
        int16_t *l_155 = &g_156;
        int32_t l_166 = 0xE02A35B3L;
        const int64_t l_187 = 0x5A9A4678B7D319A8LL;
        int32_t *l_229 = &g_60[1];
        int32_t l_250 = 6L;
        int8_t l_299 = 0x4CL;
        int8_t l_300 = 0L;
        uint8_t l_304 = 251UL;
        uint64_t l_319 = 0x39664933B06748D0LL;
        int32_t l_340[3];
        struct S0 **l_419[5][2][3] = {{{&l_268,&l_268,&l_268},{&l_268,&l_268,&l_268}},{{&l_268,&l_268,&l_268},{&l_268,&l_268,&l_268}},{{&l_268,&l_268,&l_268},{(void*)0,&l_268,&l_268}},{{&l_268,&l_268,&l_268},{&l_268,&l_268,(void*)0}},{{&l_268,&l_268,&l_268},{&l_268,&l_268,&l_268}}};
        struct S0 *** const l_418[6] = {&l_419[0][1][1],&l_419[0][1][1],&l_419[0][1][1],&l_419[0][1][1],&l_419[0][1][1],&l_419[0][1][1]};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_149[i] = 0xBC323D96L;
        for (i = 0; i < 3; i++)
            l_340[i] = 0L;
    }
    else
    { 
        int32_t *l_564 = &g_60[3];
        int32_t l_565 = 0xABE51C36L;
        int32_t l_567 = 0xACB295E0L;
        int32_t l_568 = 4L;
        int32_t l_570 = 0x78BF479BL;
        uint8_t ** const l_586 = &l_154;
        uint8_t ** const *l_585 = &l_586;
        uint8_t **l_609 = &g_608;
        uint32_t **l_670 = (void*)0;
        int32_t l_695[1][1];
        uint32_t l_735[3];
        uint32_t l_758 = 0x7DF8EE79L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_695[i][j] = 0xA54F4FFFL;
        }
        for (i = 0; i < 3; i++)
            l_735[i] = 0UL;
lbl_678:
        for (g_135 = 0; (g_135 == 28); ++g_135)
        { 
            uint32_t ***l_561 = (void*)0;
            int32_t l_566 = 0x2B446AC7L;
            int32_t l_569 = 0x273B22BDL;
            const struct S0 *l_592 = (void*)0;
            uint8_t ***l_610[1][3];
            uint32_t **l_620[1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_610[i][j] = &l_609;
            }
            for (i = 0; i < 1; i++)
                l_620[i] = &g_619;
            p_64 = 0L;
            if ((((((p_64 ^ (~(0L != ((void*)0 != l_561)))) > ((safe_lshift_func_uint8_t_u_s(((*l_154) = 0UL), 2)) >= 18446744073709551611UL)) | ((void*)0 == l_564)) && 0L) || 0xF0243F06L))
            { 
                uint8_t l_571 = 0xFEL;
                int32_t **l_574 = &l_564;
                struct S0 *l_590 = &g_591;
                l_571++;
                (*l_574) = &g_60[1];
                for (g_267.f0 = 15; (g_267.f0 < 6); --g_267.f0)
                { 
                    int32_t *l_577 = &l_126[4];
                    l_577 = &l_566;
                    (*l_574) = (*l_574);
                    return g_108[1];
                }
                for (l_567 = 18; (l_567 == 4); l_567 = safe_sub_func_int16_t_s_s(l_567, 9))
                { 
                    volatile uint32_t ***l_581 = &g_538;
                    volatile uint32_t ****l_580[2][4][6] = {{{&l_581,&l_581,&l_581,(void*)0,&l_581,&l_581},{&l_581,(void*)0,&l_581,&l_581,&l_581,&l_581},{&l_581,&l_581,(void*)0,&l_581,(void*)0,&l_581},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_581}},{{&l_581,&l_581,&l_581,&l_581,&l_581,&l_581},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_581},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_581},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_581}}};
                    int i, j, k;
                    (*l_574) = &l_565;
                    g_582 = &g_538;
                }
                for (l_565 = 0; (l_565 != 14); l_565 = safe_add_func_int16_t_s_s(l_565, 2))
                { 
                    uint8_t ** const **l_587 = &l_585;
                    const struct S0 **l_593 = &l_592;
                    const struct S0 *l_595 = &g_596;
                    const struct S0 **l_594 = &l_595;
                    int8_t *l_597 = &g_162;
                    uint16_t *l_599 = (void*)0;
                    uint16_t *l_600 = &g_399[1][0];
                    if ((*l_564))
                        break;
                    (*l_587) = l_585;
                    if ((*l_564))
                        continue;
                    g_60[3] = ((((((((safe_rshift_func_int8_t_s_s(((*l_597) = (l_590 == ((*l_594) = ((*l_593) = l_592)))), 1)) , p_64) , &g_516) != g_598) < ((*g_101) || ((*l_600) |= ((*g_102) &= 0xAAADL)))) >= 0x2E5CL) >= 0L) | 0UL);
                    p_64 = 1L;
                }
            }
            else
            { 
                return g_591.f7;
            }
            p_64 = ((safe_rshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((0x10L < (safe_sub_func_uint16_t_u_u((((*g_102) = 0UL) != ((((g_607[3][0][4] == (g_611 = l_609)) | (safe_add_func_int8_t_s_s(((-8L) < (safe_sub_func_int64_t_s_s(((*l_204) = (safe_add_func_uint32_t_u_u(((l_620[0] = g_618) != l_621), 0x282204CEL))), g_454[1]))), 0UL))) != 0x24FF7CE7L) < 0xCE4DL)), (-7L)))), l_622)), p_64)) || p_64);
        }
        for (l_568 = 0; (l_568 > 5); l_568 = safe_add_func_uint64_t_u_u(l_568, 6))
        { 
            int16_t l_625[2][7][1] = {{{1L},{0xC1D5L},{(-1L)},{(-1L)},{0xC1D5L},{1L},{0xC1D5L}},{{(-1L)},{(-1L)},{0xC1D5L},{1L},{0xC1D5L},{(-1L)},{(-1L)}}};
            uint32_t l_649 = 0xC57F7777L;
            uint32_t ** const *l_688[5][2][1];
            int32_t l_691 = 0xE9B23C14L;
            int32_t l_692[4][2][5] = {{{0L,(-5L),(-10L),(-5L),0L},{(-6L),(-1L),(-4L),0x23F70D49L,0x8EF73C2DL}},{{(-4L),(-1L),(-6L),(-6L),(-1L)},{(-10L),(-5L),0L,(-1L),0x8EF73C2DL}},{{(-5L),(-6L),0L,1L,0L},{0x8EF73C2DL,0x8EF73C2DL,(-6L),(-10L),0x5F38C6F0L}},{{(-5L),0x5F38C6F0L,(-4L),(-10L),(-10L)},{(-10L),(-2L),(-10L),1L,0x23F70D49L}}};
            volatile struct S0 **l_702[7] = {&g_516,&g_516,&g_516,&g_516,&g_516,&g_516,&g_516};
            volatile struct S0 **l_703 = &g_516;
            uint8_t ***l_712[4][4][7] = {{{(void*)0,&g_611,&l_609,&l_609,&l_609,&g_611,&l_609},{&l_609,&l_609,&l_609,&g_611,&g_611,&l_609,(void*)0},{&l_609,(void*)0,&l_609,&l_609,(void*)0,&l_609,&l_609},{&g_611,&l_609,&g_611,&l_609,&l_609,&l_609,(void*)0}},{{&l_609,&g_611,&l_609,(void*)0,(void*)0,&l_609,&g_611},{&g_611,&l_609,&g_611,&l_609,&l_609,&g_611,&l_609},{&l_609,(void*)0,&g_611,&l_609,&g_611,&g_611,&g_611},{(void*)0,&l_609,(void*)0,&l_609,&l_609,&g_611,&g_611}},{{&g_611,&g_611,&g_611,&l_609,&l_609,&l_609,&l_609},{&g_611,&g_611,&g_611,&l_609,(void*)0,&g_611,&g_611},{&l_609,&l_609,&l_609,(void*)0,&g_611,(void*)0,(void*)0},{&g_611,&l_609,&g_611,&l_609,&g_611,&g_611,&g_611}},{{&g_611,&l_609,(void*)0,&l_609,&g_611,&l_609,(void*)0},{&g_611,&g_611,&l_609,&g_611,&g_611,&g_611,&l_609},{&g_611,&l_609,(void*)0,&g_611,&l_609,&g_611,(void*)0},{&g_611,&g_611,(void*)0,&l_609,(void*)0,&g_611,&g_611}}};
            const int64_t *l_719 = &g_591.f1;
            int32_t l_754 = (-1L);
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_688[i][j][k] = (void*)0;
                }
            }
            if (((l_625[0][6][0] = p_64) == p_64))
            { 
                uint64_t l_644[7][2] = {{0xAB4271F2A85D83DBLL,1UL},{0x2E8BBD93E7F5E445LL,0x2E8BBD93E7F5E445LL},{1UL,0xAB4271F2A85D83DBLL},{18446744073709551615UL,0xAB4271F2A85D83DBLL},{1UL,0x2E8BBD93E7F5E445LL},{0x2E8BBD93E7F5E445LL,1UL},{0xAB4271F2A85D83DBLL,18446744073709551615UL}};
                int8_t *l_645 = &g_135;
                int i, j;
                l_646 |= (l_625[0][0][0] || (safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(p_64, (safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((((g_634 == ((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((((*l_645) = (safe_sub_func_int32_t_s_s((0x37AFL >= ((0x762B5A61027F3C70LL || ((*l_204) = 2L)) ^ (safe_sub_func_uint16_t_u_u((*g_101), 0x137FL)))), l_644[2][1]))) , g_377), l_625[0][6][0])), (*l_564))) , (void*)0)) , l_644[1][0]) ^ (*l_564)), 0x2046L)), l_625[1][2][0])))), (-10L))));
                for (l_294 = 0; (l_294 < 23); l_294++)
                { 
                    return g_52[3][0];
                }
            }
            else
            { 
                uint32_t *l_660 = &g_376;
                uint32_t ***l_664[4][1];
                int32_t l_665 = 0xCA6080BAL;
                uint32_t ***l_671 = (void*)0;
                uint32_t ***l_672 = &l_670;
                int32_t l_673 = 0x3B002558L;
                int8_t * const l_682 = &g_206[0][2];
                int16_t l_683 = 1L;
                int32_t l_693 = 0xD164E6B4L;
                int32_t l_694[7][2] = {{0x0E7C9041L,(-7L)},{1L,1L},{1L,(-7L)},{0x0E7C9041L,0L},{(-7L),0L},{0x0E7C9041L,(-7L)},{1L,1L}};
                int32_t l_696 = 2L;
                uint8_t l_697 = 0UL;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_664[i][j] = (void*)0;
                }
                for (l_622 = 0; (l_622 <= 3); l_622 += 1)
                { 
                    int i, j;
                    ++l_649;
                    if (g_399[l_622][l_622])
                        continue;
                    (*l_564) = ((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s(g_77[l_622], 12)), 8)) , (-10L));
                    (*l_564) &= 0xE89248F1L;
                }
                if ((safe_mod_func_uint8_t_u_u(1UL, (safe_sub_func_int8_t_s_s(l_649, ((((*l_660) |= 7UL) & ((safe_mul_func_uint8_t_u_u(((**l_586) = (l_665 = (l_663[0][0][0] != (g_618 = l_621)))), (safe_div_func_uint64_t_u_u((safe_div_func_uint8_t_u_u(((((*l_672) = l_670) == (void*)0) > l_673), 8UL)), g_52[3][0])))) , p_64)) < 9L))))))
                { 
                    int32_t **l_675 = &g_81;
                    (*l_675) = l_674;
                }
                else
                { 
                    return g_596.f1;
                }
                for (l_567 = 0; (l_567 != (-27)); l_567 = safe_sub_func_int8_t_s_s(l_567, 3))
                { 
                    uint8_t l_689 = 0xC4L;
                    int32_t **l_690 = &l_137[1][1][4];
                    if (g_377)
                        goto lbl_678;
                    (**g_635) ^= ((((safe_add_func_uint8_t_u_u(((safe_unary_minus_func_int32_t_s((l_682 == &g_206[2][1]))) , 253UL), (l_683 != 0UL))) ^ (((~(l_685 != l_688[3][1][0])) >= l_689) & 1UL)) != (*g_102)) , l_625[0][6][0]);
                    (*l_690) = &p_64;
                }
                ++l_697;
                for (g_455 = 0; (g_455 > 11); g_455 = safe_add_func_uint64_t_u_u(g_455, 9))
                { 
                    (*g_81) = p_64;
                }
            }
            (*l_703) = (*g_515);
            --l_704;
            if ((g_707 == ((safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((&g_608 != (l_609 = &l_154)), (((safe_add_func_int8_t_s_s((((safe_add_func_int8_t_s_s((*l_564), (((*g_101) ^ ((void*)0 != l_719)) & g_60[2]))) && p_64) & p_64), (-3L))) || 0L) && (*l_674)))), (*l_564))) , (*l_585))))
            { 
                (*l_674) ^= (((g_720 == &g_721) ^ ((safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((l_649 && (0x8BAAE0F8147A8A37LL > (safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_uint16_t_u_u(p_64, (((((safe_sub_func_int8_t_s_s(l_625[0][6][0], (g_135 = (!0x1DBE59CDD07EBD24LL)))) < p_64) <= g_376) | p_64) || g_267.f0))), g_141[0][0][0])), 0x79L)))) | 5L), p_64)), 9L)) || p_64)) != 3UL);
            }
            else
            { 
                return g_43;
            }
            if (l_735[2])
            { 
                uint16_t l_738 = 1UL;
                int32_t l_751 = 1L;
                int32_t l_752 = 0x96856825L;
                int32_t l_753 = (-9L);
                for (g_267.f4 = 22; (g_267.f4 == 28); g_267.f4++)
                { 
                    uint16_t l_743 = 0xA59AL;
                    ++l_738;
                    p_64 = ((*l_674) = (safe_lshift_func_uint16_t_u_s(0xD9DAL, (l_743 | (safe_sub_func_int16_t_s_s((g_746[0] != (((safe_unary_minus_func_int64_t_s(g_455)) != ((((p_64 , l_719) == (void*)0) >= p_64) & (*l_674))) , (*g_721))), (-1L)))))));
                    return p_64;
                }
                for (l_138 = 0; (l_138 < 49); l_138++)
                { 
                    int32_t **l_750[1][6][2] = {{{(void*)0,&l_674},{(void*)0,&l_674},{(void*)0,&l_674},{(void*)0,&l_674},{(void*)0,&l_674},{(void*)0,&l_674}}};
                    int i, j, k;
                    g_81 = (void*)0;
                    l_755++;
                    return l_758;
                }
                (*l_564) = (*l_674);
                if ((safe_add_func_uint32_t_u_u((*l_564), (p_64 != l_692[0][1][1]))))
                { 
                    return p_64;
                }
                else
                { 
                    return p_64;
                }
            }
            else
            { 
                int32_t **l_761 = &l_137[2][0][5];
                (*l_761) = &g_43;
            }
        }
    }
    return g_60[1];
}



static int32_t  func_65(int16_t  p_66, int32_t * p_67, int32_t  p_68)
{ 
    int32_t *l_84 = &g_60[3];
    int32_t **l_85 = &l_84;
    uint16_t *l_100 = &g_77[1];
    uint64_t *l_107 = &g_108[1];
    int32_t *l_109 = &g_60[3];
    int32_t *l_110 = &g_60[1];
    int32_t *l_111 = &g_60[1];
    int32_t *l_112 = &g_60[1];
    int32_t *l_113 = (void*)0;
    int32_t *l_114 = &g_60[1];
    int32_t *l_115 = &g_60[1];
    int32_t l_116 = 0x62B6CB16L;
    int32_t *l_117 = (void*)0;
    int32_t *l_118 = &l_116;
    int32_t *l_119[6][6] = {{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]},{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]},{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]},{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]},{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]},{&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0],&g_60[0]}};
    uint64_t l_120 = 0xA76E874D08404EE2LL;
    int i, j;
    for (g_50 = 0; (g_50 < (-28)); g_50--)
    { 
        int32_t *l_83[4][5][3] = {{{&g_43,&g_60[1],&g_60[1]},{&g_60[1],(void*)0,(void*)0},{(void*)0,&g_43,&g_43},{&g_60[1],(void*)0,(void*)0},{&g_43,(void*)0,&g_60[1]}},{{&g_43,&g_60[1],(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_43,&g_60[1]},{&g_60[1],&g_60[1],(void*)0},{&g_60[1],&g_60[0],&g_43}},{{&g_60[1],&g_60[1],(void*)0},{&g_60[1],&g_60[0],&g_60[1]},{(void*)0,&g_60[1],&g_43},{&g_60[3],&g_43,(void*)0},{&g_60[1],(void*)0,&g_60[3]}},{{&g_60[1],&g_60[1],(void*)0},{&g_60[3],(void*)0,&g_60[0]},{(void*)0,(void*)0,(void*)0},{&g_60[1],&g_43,(void*)0},{&g_60[1],(void*)0,(void*)0}}};
        int32_t **l_82 = &l_83[3][2][1];
        int i, j, k;
        (*l_82) = (g_81 = &g_60[3]);
        if ((*p_67))
            continue;
    }
    (*l_85) = l_84;
    (*l_85) = ((safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((~((((safe_rshift_func_uint8_t_u_u((p_66 , (!((g_101 = l_100) == (g_102 = l_100)))), p_68)) != (p_68 & ((*l_107) = ((*p_67) , (safe_lshift_func_uint8_t_u_s((((safe_add_func_int32_t_s_s((**l_85), (*l_84))) <= 0xB762B02DL) && g_77[1]), 5)))))) & 0xAB14L) >= 0xD9B22F2C889DD98ALL)), 0xF637L)) >= g_2), (-1L))), (**l_85))) & 0xE06FL), 6)), (-6L))) , (void*)0);
    (*l_85) = &g_43;
    l_120--;
    return (*l_84);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_52[i][j], "g_52[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_108[i], "g_108[i]", print_hash_value);

    }
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_141[i][j][k], "g_141[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_206[i][j], "g_206[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_267.f0, "g_267.f0", print_hash_value);
    transparent_crc(g_267.f1, "g_267.f1", print_hash_value);
    transparent_crc(g_267.f2, "g_267.f2", print_hash_value);
    transparent_crc(g_267.f3, "g_267.f3", print_hash_value);
    transparent_crc(g_267.f4, "g_267.f4", print_hash_value);
    transparent_crc(g_267.f5, "g_267.f5", print_hash_value);
    transparent_crc(g_267.f6, "g_267.f6", print_hash_value);
    transparent_crc(g_267.f7, "g_267.f7", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_376, "g_376", print_hash_value);
    transparent_crc(g_377, "g_377", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_399[i][j], "g_399[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_453, "g_453", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_454[i], "g_454[i]", print_hash_value);

    }
    transparent_crc(g_455, "g_455", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_477[i][j], "g_477[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_517[i].f0, "g_517[i].f0", print_hash_value);
        transparent_crc(g_517[i].f1, "g_517[i].f1", print_hash_value);
        transparent_crc(g_517[i].f2, "g_517[i].f2", print_hash_value);
        transparent_crc(g_517[i].f3, "g_517[i].f3", print_hash_value);
        transparent_crc(g_517[i].f4, "g_517[i].f4", print_hash_value);
        transparent_crc(g_517[i].f5, "g_517[i].f5", print_hash_value);
        transparent_crc(g_517[i].f6, "g_517[i].f6", print_hash_value);
        transparent_crc(g_517[i].f7, "g_517[i].f7", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_540[i][j][k], "g_540[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_591.f0, "g_591.f0", print_hash_value);
    transparent_crc(g_591.f1, "g_591.f1", print_hash_value);
    transparent_crc(g_591.f2, "g_591.f2", print_hash_value);
    transparent_crc(g_591.f3, "g_591.f3", print_hash_value);
    transparent_crc(g_591.f4, "g_591.f4", print_hash_value);
    transparent_crc(g_591.f5, "g_591.f5", print_hash_value);
    transparent_crc(g_591.f6, "g_591.f6", print_hash_value);
    transparent_crc(g_591.f7, "g_591.f7", print_hash_value);
    transparent_crc(g_596.f0, "g_596.f0", print_hash_value);
    transparent_crc(g_596.f1, "g_596.f1", print_hash_value);
    transparent_crc(g_596.f2, "g_596.f2", print_hash_value);
    transparent_crc(g_596.f3, "g_596.f3", print_hash_value);
    transparent_crc(g_596.f4, "g_596.f4", print_hash_value);
    transparent_crc(g_596.f5, "g_596.f5", print_hash_value);
    transparent_crc(g_596.f6, "g_596.f6", print_hash_value);
    transparent_crc(g_596.f7, "g_596.f7", print_hash_value);
    transparent_crc(g_863, "g_863", print_hash_value);
    transparent_crc(g_896.f0, "g_896.f0", print_hash_value);
    transparent_crc(g_896.f1, "g_896.f1", print_hash_value);
    transparent_crc(g_896.f2, "g_896.f2", print_hash_value);
    transparent_crc(g_896.f3, "g_896.f3", print_hash_value);
    transparent_crc(g_896.f4, "g_896.f4", print_hash_value);
    transparent_crc(g_896.f5, "g_896.f5", print_hash_value);
    transparent_crc(g_896.f6, "g_896.f6", print_hash_value);
    transparent_crc(g_896.f7, "g_896.f7", print_hash_value);
    transparent_crc(g_911, "g_911", print_hash_value);
    transparent_crc(g_987, "g_987", print_hash_value);
    transparent_crc(g_1059, "g_1059", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
