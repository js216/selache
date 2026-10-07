// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f72bbff5.c --- cctest case csmith_f72bbff5 (csmith seed 4146839541)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x635395b7 */
/* @exp_ticks 0x68a0 */
/* @sim_err 12427 */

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

// Options:   -s 4146839541 -o /tmp/csmith_gen_vj4i1pv8/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int64_t  f0;
   const uint8_t  f1;
   volatile int16_t  f2;
   int16_t  f3;
   const int8_t  f4;
   const int32_t  f5;
   int8_t  f6;
   int64_t  f7;
};


static volatile int32_t g_2[3][7] = {{0L,0L,0L,0L,0L,0L,0L},{0xD86E52D8L,(-7L),0xD86E52D8L,(-7L),0xD86E52D8L,(-7L),0xD86E52D8L},{0L,0L,0L,0L,0L,0L,0L}};
static int32_t g_3 = (-8L);
static int64_t g_33 = (-1L);
static int32_t g_43 = 1L;
static int8_t g_44 = (-10L);
static uint8_t g_45[7] = {9UL,9UL,9UL,9UL,9UL,9UL,9UL};
static int32_t g_59 = (-1L);
static volatile uint8_t g_87[2][2][4] = {{{0x4AL,0x4AL,0x77L,0x4AL},{0x4AL,0UL,0UL,0x4AL}},{{0UL,0x4AL,0UL,0UL},{0x4AL,0x4AL,0x77L,0x4AL}}};
static uint16_t g_102[1] = {0xF89DL};
static uint64_t g_118 = 18446744073709551610UL;
static uint16_t g_121[5][6][2] = {{{0UL,0x58B3L},{0UL,0xBBC6L},{1UL,65533UL},{65535UL,0UL},{65533UL,65535UL},{0UL,0UL}},{{0x86B9L,0UL},{0UL,65535UL},{65533UL,0UL},{65535UL,65533UL},{1UL,0xBBC6L},{0UL,0x58B3L}},{{65535UL,65527UL},{0x58B3L,65535UL},{0x6267L,0x6267L},{0x86B9L,0UL},{0UL,65535UL},{0UL,1UL}},{{65535UL,0UL},{65527UL,0xBBC6L},{65527UL,0UL},{65535UL,1UL},{0UL,65535UL},{0UL,0UL}},{{0x86B9L,0x6267L},{0x6267L,65535UL},{0x58B3L,65527UL},{65535UL,0x58B3L},{0UL,0xBBC6L},{1UL,65533UL}}};
static uint32_t g_124 = 0x96CF12C4L;
static int32_t * volatile g_129 = &g_59;
static int32_t g_132 = 0xF905912BL;
static int8_t g_154 = 0x10L;
static struct S0 g_186 = {1L,0xDFL,1L,0x6814L,0xD7L,0x2BCF6677L,0L,0x3C85DB52F2B6CD6BLL};
static int32_t *g_202 = &g_59;
static uint8_t g_237[1][5] = {{9UL,9UL,9UL,9UL,9UL}};
static int16_t g_281 = 0L;
static int16_t g_286 = 7L;
static struct S0 g_296 = {0x494A88494A38E427LL,255UL,-6L,0xE7CEL,0x19L,0xE0610CECL,-9L,0xD9EB3451F7AB71F1LL};
static struct S0 g_307 = {0xD844ECBA33053CCBLL,0x0AL,1L,2L,0x45L,0x5AFD1745L,0x3DL,0x883B8FAF63A578B5LL};
static uint64_t g_335 = 0xFE40EDCFFD591CCFLL;
static uint32_t **g_402 = (void*)0;
static volatile uint64_t * volatile g_455[3] = {(void*)0,(void*)0,(void*)0};
static volatile uint64_t * volatile * volatile g_454 = &g_455[2];
static const struct S0 g_521 = {0xAD4C4ACAF25C8B7CLL,248UL,0x5562L,8L,9L,0x84AFD789L,0x56L,-4L};
static int16_t *g_525 = &g_281;
static struct S0 g_537 = {9L,0xA9L,0L,0L,-9L,0L,8L,0x11F367D888DD0A47LL};
static const uint16_t **g_550 = (void*)0;
static const uint16_t *** volatile g_549[6] = {&g_550,&g_550,&g_550,&g_550,&g_550,&g_550};
static const uint16_t *** volatile g_551[5][7] = {{&g_550,(void*)0,&g_550,(void*)0,&g_550,&g_550,&g_550},{&g_550,(void*)0,&g_550,&g_550,(void*)0,&g_550,&g_550},{&g_550,&g_550,&g_550,&g_550,&g_550,&g_550,&g_550},{&g_550,&g_550,(void*)0,&g_550,(void*)0,&g_550,&g_550},{&g_550,&g_550,&g_550,&g_550,&g_550,&g_550,&g_550}};
static const uint16_t *** volatile g_552[6] = {&g_550,&g_550,&g_550,&g_550,&g_550,&g_550};
static uint32_t *g_583 = &g_124;
static uint32_t * const *g_582 = &g_583;
static uint32_t * const ** volatile g_581 = &g_582;
static volatile uint32_t g_588 = 0x38907EE6L;
static struct S0 g_698 = {4L,0UL,0x0BFEL,0L,4L,0x1422ADA1L,0xE6L,0xE1E774CBEC3125FALL};
static uint16_t g_725[3][3][1] = {{{0x5572L},{65529UL},{0x5572L}},{{65529UL},{0x5572L},{65529UL}},{{0x5572L},{65529UL},{0x5572L}}};
static struct S0 *g_727 = &g_537;
static struct S0 ** volatile g_726 = &g_727;
static struct S0 g_730 = {0L,252UL,0x6F78L,-1L,-1L,0xBA45856FL,0xA4L,0xC74A0FB6EC537F2FLL};
static volatile int8_t g_735 = 0xBCL;
static uint16_t *g_803[7] = {&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0]};
static int32_t ** volatile g_812 = &g_202;
static int32_t ** volatile *g_811 = &g_812;
static volatile int8_t *g_819 = &g_735;
static volatile int8_t **g_818[3][4][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_819,(void*)0,&g_819,(void*)0,&g_819}}};
static uint16_t g_837 = 0xA853L;
static int16_t ****g_895 = (void*)0;
static int16_t ***** volatile g_894 = &g_895;
static int32_t *g_925 = &g_59;
static const int32_t g_1076[4][5][7] = {{{0x7E3A729CL,0x9A005FC3L,0xCF9E9317L,0x7406D698L,0x7215C5C8L,0x548B1007L,0xCCD74BC0L},{(-1L),(-1L),0xFC6068F0L,(-1L),(-1L),4L,0x88CE23BAL},{(-1L),(-9L),0x9A005FC3L,(-5L),0x7406D698L,0x303B0417L,0x548B1007L},{0xD702E13EL,(-8L),0L,4L,0L,(-8L),0xD702E13EL},{(-1L),(-5L),0xCCD74BC0L,(-1L),(-9L),1L,0x9A005FC3L}},{{(-1L),0xA5B40491L,1L,0x17D9DAD5L,0x35F0BEC8L,0x17D9DAD5L,1L},{0x7E3A729CL,(-9L),0xCCD74BC0L,8L,1L,0x7215C5C8L,(-5L)},{0x8834C6B1L,0x3F491CFDL,0L,(-1L),0x0323D23EL,(-1L),0x0323D23EL},{(-1L),0x9A005FC3L,0x9A005FC3L,(-1L),1L,0x548B1007L,1L},{0x35F0BEC8L,4L,0xFC6068F0L,0x2BCF7B10L,0x35F0BEC8L,0x3F491CFDL,0x88CE23BAL}},{{0x303B0417L,0x7E3A729CL,0xCF9E9317L,(-5L),(-9L),0x7215C5C8L,1L},{0xD702E13EL,(-1L),0x8834C6B1L,0x3F491CFDL,0L,(-1L),0x0323D23EL},{0x7215C5C8L,(-5L),1L,0x7406D698L,0x7406D698L,1L,(-5L)},{0x35F0BEC8L,(-1L),1L,(-8L),(-1L),0xA5B40491L,1L},{0x7406D698L,0x7E3A729CL,4L,8L,0x7215C5C8L,0x303B0417L,0x9A005FC3L}},{{0x8834C6B1L,4L,0x8834C6B1L,(-8L),0x0323D23EL,0x2BCF7B10L,0xD702E13EL},{(-9L),0x9A005FC3L,(-5L),0x7406D698L,0x303B0417L,0x548B1007L,0x548B1007L},{(-1L),0x3F491CFDL,0xFC6068F0L,0x3F491CFDL,(-1L),0x2BCF7B10L,0x88CE23BAL},{1L,(-9L),8L,(-5L),(-1L),0x303B0417L,0xCCD74BC0L},{0xD702E13EL,0xA5B40491L,0L,0x2BCF7B10L,0L,0xA5B40491L,0xD702E13EL}}};
static volatile uint16_t g_1163 = 0x7781L;
static volatile struct S0 g_1245[7][3] = {{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}},{{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x1F30EFA827625065LL,3UL,0L,1L,0x9AL,-1L,0x8FL,-8L},{0x6F0DA25744AB6A8DLL,1UL,0x5DD1L,1L,1L,1L,0x23L,0xE6FC492E02E625EDLL}}};
static volatile struct S0 g_1269 = {1L,0xE9L,0x8901L,0xBD05L,0x87L,-5L,0x06L,7L};
static const int16_t g_1270 = 0x68CAL;
static struct S0 g_1334[3][2][7] = {{{{5L,1UL,-6L,8L,1L,1L,0xD4L,0xCCB1D1BD43C31646LL},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL},{5L,1UL,-6L,8L,1L,1L,0xD4L,0xCCB1D1BD43C31646LL},{2L,0x72L,0x7A36L,0L,-1L,-1L,0x7DL,0x49B81813C437900BLL},{5L,1UL,-6L,8L,1L,1L,0xD4L,0xCCB1D1BD43C31646LL},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL}},{{0xE080A7D306FDB00ELL,0UL,0x1C99L,0x4295L,0x4FL,0xDAEBC9E8L,0xC5L,-8L},{0xE080A7D306FDB00ELL,0UL,0x1C99L,0x4295L,0x4FL,0xDAEBC9E8L,0xC5L,-8L},{0x3F4CC770D5F278C5LL,0xCBL,-2L,1L,0x2BL,0xCF1C1CC8L,0xA9L,0xB87ED9B7211ACCC0LL},{-6L,255UL,0L,0xBDD8L,-8L,5L,-1L,0xA2FE72A217D67AFCLL},{0x3F4CC770D5F278C5LL,0xCBL,-2L,1L,0x2BL,0xCF1C1CC8L,0xA9L,0xB87ED9B7211ACCC0LL},{0xE080A7D306FDB00ELL,0UL,0x1C99L,0x4295L,0x4FL,0xDAEBC9E8L,0xC5L,-8L},{0xE080A7D306FDB00ELL,0UL,0x1C99L,0x4295L,0x4FL,0xDAEBC9E8L,0xC5L,-8L}}},{{{0xC5FF06E579E113E7LL,0x6FL,0x770EL,0xA837L,0xFCL,-6L,0x42L,0x495BF6C1AB25343DLL},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL},{0L,255UL,-1L,0x4900L,0x34L,5L,0xE8L,-10L},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL},{0xC5FF06E579E113E7LL,0x6FL,0x770EL,0xA837L,0xFCL,-6L,0x42L,0x495BF6C1AB25343DLL},{0xC5FF06E579E113E7LL,0x6FL,0x770EL,0xA837L,0xFCL,-6L,0x42L,0x495BF6C1AB25343DLL},{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL}},{{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L},{0x6567534156622749LL,0x05L,6L,9L,0xC9L,0L,0xCDL,-1L},{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L},{0x3F4CC770D5F278C5LL,0xCBL,-2L,1L,0x2BL,0xCF1C1CC8L,0xA9L,0xB87ED9B7211ACCC0LL},{0x3F4CC770D5F278C5LL,0xCBL,-2L,1L,0x2BL,0xCF1C1CC8L,0xA9L,0xB87ED9B7211ACCC0LL},{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L},{0x6567534156622749LL,0x05L,6L,9L,0xC9L,0L,0xCDL,-1L}}},{{{8L,0UL,0L,0x3797L,0L,-8L,0L,0x7BDD0A96AEC082F0LL},{2L,0x72L,0x7A36L,0L,-1L,-1L,0x7DL,0x49B81813C437900BLL},{2L,0x72L,0x7A36L,0L,-1L,-1L,0x7DL,0x49B81813C437900BLL},{2L,0x72L,0x7A36L,0L,-1L,-1L,0x7DL,0x49B81813C437900BLL},{0xC5FF06E579E113E7LL,0x6FL,0x770EL,0xA837L,0xFCL,-6L,0x42L,0x495BF6C1AB25343DLL},{5L,1UL,-6L,8L,1L,1L,0xD4L,0xCCB1D1BD43C31646LL},{0xC5FF06E579E113E7LL,0x6FL,0x770EL,0xA837L,0xFCL,-6L,0x42L,0x495BF6C1AB25343DLL}},{{-6L,255UL,0L,0xBDD8L,-8L,5L,-1L,0xA2FE72A217D67AFCLL},{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L},{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L},{-6L,255UL,0L,0xBDD8L,-8L,5L,-1L,0xA2FE72A217D67AFCLL},{0xE080A7D306FDB00ELL,0UL,0x1C99L,0x4295L,0x4FL,0xDAEBC9E8L,0xC5L,-8L},{-6L,255UL,0L,0xBDD8L,-8L,5L,-1L,0xA2FE72A217D67AFCLL},{0xD490840CC1C4DAD3LL,0xD6L,0xE673L,1L,0x3FL,1L,0xDFL,-9L}}}};
static volatile int8_t g_1359 = 8L;
static int32_t *g_1364 = (void*)0;
static int32_t **g_1363[7] = {&g_1364,&g_1364,&g_1364,&g_1364,&g_1364,&g_1364,&g_1364};
static int32_t g_1382 = 9L;
static uint8_t g_1383 = 1UL;



static uint32_t  func_1(void);
static const int64_t  func_6(uint32_t  p_7);
static int32_t  func_9(int32_t  p_10, uint8_t  p_11, int8_t  p_12, int64_t  p_13, uint64_t  p_14);
static int8_t  func_22(int16_t  p_23);
static uint16_t  func_28(int64_t  p_29, uint32_t  p_30, int8_t  p_31);
static struct S0  func_35(uint8_t  p_36, int32_t  p_37, uint16_t  p_38, int64_t  p_39);
static int64_t  func_48(int32_t  p_49, uint8_t * p_50);
static uint16_t  func_53(int32_t  p_54, uint64_t  p_55);




static uint32_t  func_1(void)
{ 
    int32_t l_1376 = 0xDD1F69C5L;
    int32_t l_1380[7][5][4] = {{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}},{{0xA9127B4DL,0L,0xC3EFCC4BL,0L},{0L,(-1L),0xC3EFCC4BL,0xC3EFCC4BL},{0xA9127B4DL,0xA9127B4DL,0L,0xC3EFCC4BL},{(-6L),(-1L),(-6L),0L},{(-6L),0L,0L,(-6L)}}};
    uint32_t l_1390[3][1][6] = {{{0x5CFAE11DL,0x5CFAE11DL,0x7EB368FCL,4294967294UL,4294967287UL,0x7EB368FCL}},{{4294967294UL,4294967287UL,0x7EB368FCL,4294967287UL,4294967294UL,0x7EB368FCL}},{{4294967287UL,4294967294UL,0x7EB368FCL,0x5CFAE11DL,0x5CFAE11DL,0x7EB368FCL}}};
    int i, j, k;
    for (g_3 = 0; (g_3 >= 2); g_3 = safe_add_func_uint32_t_u_u(g_3, 3))
    { 
        int16_t l_8 = (-3L);
        int64_t *l_1377[3];
        int32_t l_1378 = 4L;
        int32_t *l_1379 = (void*)0;
        int32_t *l_1381 = &g_1382;
        int32_t *l_1384 = &g_43;
        int32_t *l_1385 = (void*)0;
        int32_t *l_1386 = &g_59;
        int32_t *l_1387 = (void*)0;
        int32_t *l_1388[2][4][4] = {{{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59}},{{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59},{&g_59,&g_59,&g_59,&g_59}}};
        int16_t l_1389 = 0x1584L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1377[i] = (void*)0;
    }
    return g_87[0][0][3];
}



static const int64_t  func_6(uint32_t  p_7)
{ 
    int64_t l_15[5];
    int64_t *l_32[2][6];
    int32_t l_34 = 0x8475761AL;
    uint8_t *l_42[1];
    uint32_t *l_131 = &g_124;
    int32_t l_133 = 4L;
    int64_t l_382 = 2L;
    uint16_t l_383 = 0UL;
    uint64_t *l_444[1][3];
    uint64_t **l_443 = &l_444[0][0];
    int64_t l_477 = 0L;
    int32_t l_480 = 0xA4A6FACBL;
    int32_t l_487[5];
    int16_t l_501 = (-9L);
    int32_t l_506 = 0xF4A4CF66L;
    const int32_t *l_579 = &l_506;
    const int32_t ** const l_578 = &l_579;
    int8_t l_617 = 1L;
    uint8_t l_659 = 0x92L;
    const uint32_t **l_710 = (void*)0;
    const uint32_t ***l_709 = &l_710;
    struct S0 *l_787 = &g_186;
    const int32_t **l_814 = &l_579;
    const int32_t ***l_813 = &l_814;
    const uint16_t l_817 = 65535UL;
    uint32_t l_869[5] = {0xC841931CL,0xC841931CL,0xC841931CL,0xC841931CL,0xC841931CL};
    int32_t l_887 = 0x52D5EBF9L;
    uint32_t l_889 = 0UL;
    uint16_t l_900[3];
    int8_t l_906[6] = {0x11L,0L,0L,0x11L,0L,0L};
    int32_t *l_924 = &l_887;
    uint32_t ***l_943 = (void*)0;
    int8_t *l_947[6] = {&g_537.f6,&l_906[1],&l_906[1],&g_537.f6,&l_906[1],&l_906[1]};
    int8_t **l_946[6] = {&l_947[4],&l_947[4],&l_947[4],&l_947[4],&l_947[4],&l_947[4]};
    uint32_t l_967 = 0x05E9E038L;
    int32_t l_975 = (-1L);
    int16_t l_976 = 0x9492L;
    int8_t l_978 = (-9L);
    int32_t *l_983 = &l_34;
    uint64_t l_995[2][4] = {{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL},{18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL}};
    uint32_t l_1000 = 0x0A00759BL;
    int32_t l_1048 = (-7L);
    int16_t **l_1056[6][2][4] = {{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}},{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}},{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}},{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}},{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}},{{&g_525,&g_525,&g_525,&g_525},{&g_525,&g_525,&g_525,&g_525}}};
    int16_t *****l_1059 = (void*)0;
    int8_t l_1156 = 0x53L;
    int16_t **l_1177 = &g_525;
    int32_t **l_1252[5][3][7] = {{{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925}},{{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925}},{{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925}},{{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925}},{{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925},{&g_925,&g_925,&g_925,&g_925,&g_925,&g_925,&g_925}}};
    int16_t *l_1267 = &g_286;
    const uint16_t **l_1296 = (void*)0;
    int32_t l_1313 = 0L;
    int32_t l_1341 = 0x223A4479L;
    uint32_t l_1362 = 0x377D7CF1L;
    int32_t **l_1367 = &g_1364;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_15[i] = 0L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_32[i][j] = &g_33;
    }
    for (i = 0; i < 1; i++)
        l_42[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_444[i][j] = (void*)0;
    }
    for (i = 0; i < 5; i++)
        l_487[i] = 0L;
    for (i = 0; i < 3; i++)
        l_900[i] = 0x7D6FL;
    if (func_9(l_15[4], (safe_add_func_uint8_t_u_u((p_7 ^ (safe_mod_func_uint32_t_u_u(4294967295UL, (safe_div_func_int64_t_s_s((((((*l_131) = (func_22((((((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(func_28((l_34 ^= 1L), l_15[4], (func_35((l_133 = (((*l_131) = ((((safe_rshift_func_uint8_t_u_u((g_45[1]--), 1)) && (func_48(((((safe_sub_func_uint8_t_u_u(p_7, (func_53(p_7, l_15[4]) , g_59))) > g_121[2][4][1]) ^ g_44) , l_15[4]), l_42[0]) || 4L)) || 1UL) , p_7)) < g_132)), g_132, p_7, g_121[2][4][1]) , 0x4DL)), p_7)), p_7)) & p_7) ^ l_15[1]) ^ 0xE81AL) || p_7)) > l_382)) && 1L) & p_7) || l_383), 18446744073709551615UL))))), l_383)), p_7, p_7, p_7))
    { 
        int16_t l_416 = 0x17C7L;
        int16_t *l_417 = &g_186.f3;
        int32_t l_419 = 1L;
        const int64_t l_441[3][4] = {{(-1L),0L,1L,1L},{0x1C7ECE75E3EAA11ALL,0x1C7ECE75E3EAA11ALL,(-1L),1L},{0x307D3FC2DB5E98FBLL,0L,0x307D3FC2DB5E98FBLL,(-1L)}};
        int32_t **l_463 = &g_202;
        int32_t l_475 = 0L;
        int32_t l_476 = 2L;
        int32_t l_478 = 0xA0B0151EL;
        int32_t l_483 = 0L;
        int32_t l_484 = 2L;
        int32_t l_485 = (-1L);
        int32_t l_486[4];
        int8_t l_488 = 0x8EL;
        uint8_t l_605[4][7] = {{0xBCL,0xBCL,0xBCL,0xBCL,0xBCL,0xBCL,0xBCL},{0x2EL,4UL,0x2EL,4UL,0x2EL,4UL,0x2EL},{0xBCL,0xBCL,0xBCL,0xBCL,0xBCL,0xBCL,0xBCL},{0x2EL,4UL,0x2EL,4UL,0x2EL,4UL,0x2EL}};
        uint64_t l_619 = 4UL;
        uint8_t l_621 = 0x4FL;
        uint8_t l_638[6];
        uint32_t *l_645 = &g_124;
        uint32_t l_654 = 6UL;
        uint32_t l_670 = 0xE822089DL;
        int16_t **l_712 = &g_525;
        int16_t ***l_711 = &l_712;
        struct S0 * const l_728[3][7] = {{&g_186,&g_186,&g_186,&g_186,&g_186,&g_186,&g_186},{&g_296,(void*)0,&g_296,(void*)0,&g_296,(void*)0,&g_296},{&g_186,&g_186,&g_186,&g_186,&g_186,&g_186,&g_186}};
        struct S0 *l_729 = &g_730;
        uint32_t ***l_883 = &g_402;
        uint32_t ***l_885 = &g_402;
        int32_t l_964 = (-1L);
        int32_t l_966 = 0x9160F464L;
        int i, j;
        for (i = 0; i < 4; i++)
            l_486[i] = (-5L);
        for (i = 0; i < 6; i++)
            l_638[i] = 251UL;
        if ((safe_mod_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(1L, (safe_mul_func_int8_t_s_s(g_307.f7, p_7)))) == (p_7 ^ 0xBDL)), (g_118 ^= (safe_rshift_func_int16_t_s_s(((*l_417) = (g_237[0][1] , (l_416 >= 0x366C77FB518EE44DLL))), p_7))))))
        { 
            int16_t l_418[4] = {5L,5L,5L,5L};
            int32_t *l_420 = &l_419;
            int8_t *l_426 = (void*)0;
            int8_t *l_427 = (void*)0;
            int8_t *l_428 = (void*)0;
            int8_t *l_429[1][1];
            uint64_t *l_442[5][6] = {{&g_118,&g_118,&g_118,&g_118,&g_118,&g_118},{&g_118,&g_118,&g_118,&g_118,&g_118,&g_118},{&g_118,&g_118,&g_118,&g_118,&g_118,&g_118},{&g_118,&g_118,&g_118,&g_118,&g_118,&g_118},{&g_118,&g_118,&g_118,&g_118,&g_118,&g_118}};
            uint32_t l_446 = 0x9A47E4D0L;
            uint16_t l_464 = 0x07F6L;
            int32_t *l_465 = &g_43;
            int32_t l_471 = 3L;
            int32_t l_473 = 0x94F57CEBL;
            int32_t l_481 = 5L;
            int32_t l_482[3];
            uint64_t l_505[5][4] = {{0x59A632966F503F44LL,18446744073709551615UL,0x59A632966F503F44LL,0x59A632966F503F44LL},{18446744073709551615UL,18446744073709551615UL,0x654B36645CA077DFLL,18446744073709551615UL},{18446744073709551615UL,0x59A632966F503F44LL,0x59A632966F503F44LL,18446744073709551615UL},{0x59A632966F503F44LL,18446744073709551615UL,0x59A632966F503F44LL,0x59A632966F503F44LL},{18446744073709551615UL,18446744073709551615UL,0x654B36645CA077DFLL,18446744073709551615UL}};
            int16_t *l_526 = (void*)0;
            uint32_t l_528 = 4294967289UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_429[i][j] = &g_186.f6;
            }
            for (i = 0; i < 3; i++)
                l_482[i] = 0x269ABD18L;
            l_419 |= l_418[3];
        }
        else
        { 
            int32_t ***l_574 = (void*)0;
            int32_t ***l_575 = &l_463;
            int32_t **l_577 = (void*)0;
            int32_t ***l_576 = &l_577;
            uint32_t * const *l_580 = (void*)0;
            int16_t l_584 = (-4L);
            int32_t l_599 = 0L;
            int32_t l_601[4][3] = {{(-7L),(-8L),(-8L)},{(-7L),(-8L),(-8L)},{(-7L),(-8L),(-8L)},{(-7L),(-8L),(-8L)}};
            uint64_t **l_612 = (void*)0;
            uint8_t *l_648 = &g_237[0][4];
            uint32_t l_655 = 0xA19CA339L;
            volatile int32_t *l_718 = &g_2[2][0];
            const uint16_t l_721[5][4] = {{9UL,2UL,1UL,9UL},{1UL,9UL,0UL,0UL},{0xF532L,0xF532L,0x6A37L,65533UL},{0xF532L,2UL,0UL,0xF532L},{1UL,65533UL,1UL,0UL}};
            const int16_t *l_776 = (void*)0;
            const int16_t **l_775 = &l_776;
            const int16_t ***l_774 = &l_775;
            uint32_t ***l_884 = &g_402;
            int i, j;
            if ((((*l_443) != (*g_454)) && (p_7 == (safe_mod_func_int64_t_s_s(((g_537.f7 |= p_7) && ((p_7 > (safe_rshift_func_int8_t_s_u((((g_154 = ((g_118 = ((!((((1L != (safe_add_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((((*l_576) = ((*l_575) = (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s(g_307.f3, 0x8E1DF1B796049F21LL)) > 255UL), p_7)), g_102[0])), (*g_525))) ^ (*g_525)) , (void*)0))) != l_578) , (**l_578)), g_335)), 6UL))) & g_45[3]) & 0UL) , l_475)) && p_7)) > p_7)) == g_121[1][5][0]) != p_7), g_307.f4))) <= 1UL)), g_286)))))
            { 
                int32_t *l_585 = &l_486[0];
                int32_t *l_586 = (void*)0;
                int32_t *l_587 = &l_486[0];
                int32_t l_596 = 8L;
                int32_t l_597 = 0x04933D03L;
                int32_t l_598 = (-1L);
                int64_t l_600 = 0xFAD4AF55463DF105LL;
                int32_t l_602 = 0x682F5266L;
                int32_t l_603 = (-9L);
                int32_t l_604[7][5] = {{0L,0L,0x7B5F0F42L,0L,9L},{4L,0L,(-5L),4L,9L},{0L,(-5L),(-5L),0L,0xE0FDD49BL},{0L,0L,0x7B5F0F42L,0L,9L},{4L,0L,(-5L),4L,9L},{0L,(-5L),(-5L),0L,0xE0FDD49BL},{0L,0L,0x7B5F0F42L,0x04055B74L,0xB5D844AAL}};
                uint16_t l_637 = 65535UL;
                int i, j;
lbl_591:
                (*g_581) = l_580;
                --g_588;
                if (g_307.f3)
                    goto lbl_591;
                for (g_296.f7 = 0; (g_296.f7 == (-25)); g_296.f7 = safe_sub_func_int32_t_s_s(g_296.f7, 5))
                { 
                    int32_t *l_594 = &l_506;
                    int32_t *l_595[1][4];
                    uint16_t *l_618 = &g_121[2][4][1];
                    int16_t l_620 = 0x2D39L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_595[i][j] = &l_133;
                    }
                    --l_605[3][3];
                    g_129 = (g_202 = &l_598);
                    l_621 &= ((*l_587) = ((((safe_mod_func_int16_t_s_s((0UL || (safe_mul_func_uint16_t_u_u((l_612 == (func_35(p_7, (((((*l_618) &= (safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_617, ((l_480 = g_521.f0) , ((&l_488 == (void*)0) | g_296.f5)))), 0x3D86L))) && (*l_579)) < l_619) <= 3UL), p_7, l_620) , (void*)0)), 0xF4DDL))), (-1L))) == (*g_525)) & p_7) ^ g_154));
                }
                for (l_617 = 0; (l_617 <= 4); ++l_617)
                { 
                    uint16_t l_624 = 65535UL;
                    l_487[3] = ((**l_578) ^ ((*l_585) = (p_7 > 0x4844L)));
                    l_624 = p_7;
                    l_638[4] ^= ((((safe_add_func_int32_t_s_s((!((+(((((g_521.f6 , g_124) , (((g_307.f0 = ((-7L) && (safe_mul_func_uint16_t_u_u((*l_579), (safe_lshift_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((l_637 = (safe_rshift_func_uint16_t_u_s(0x7A46L, 15))), p_7)) ^ (l_624 <= p_7)), 1)))))) | (*l_579)) | l_624)) ^ g_3) ^ p_7) ^ p_7)) | p_7)), l_624)) && p_7) , 0UL) || 4294967290UL);
                }
            }
            else
            { 
                uint16_t l_643 = 0x42B9L;
                int32_t *l_644[2];
                const int64_t l_715 = 0x3BA2958DFA3FE8DCLL;
                int i;
                for (i = 0; i < 2; i++)
                    l_644[i] = &l_484;
                if (((*g_129) = (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((*l_579), ((*g_525) = p_7))), l_643))))
                { 
                    uint8_t **l_649 = &l_42[0];
                    volatile int32_t *l_657 = &g_2[2][0];
                    volatile int32_t **l_656 = &l_657;
                    int32_t l_658 = (-8L);
                    int32_t *l_662[2][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_662[i][j] = (void*)0;
                    }
                    (*g_129) = (((((void*)0 == l_645) > ((((g_521 , ((safe_mul_func_uint16_t_u_u((l_648 == ((*l_649) = l_648)), ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((l_654 && 0x20L) >= 0L), p_7)), (**l_578))) <= g_237[0][4]))) , 1UL)) || (*g_525)) , l_655) , p_7)) < p_7) > 0xA2B942946EC9577FLL);
                    (*g_129) &= (-1L);
                    (*l_656) = &g_2[2][0];
                    l_659--;
                    l_644[0] = (l_662[0][0] = &g_3);
                }
                else
                { 
                    int32_t l_663 = 9L;
                    int32_t l_664 = 1L;
                    int32_t l_665 = 0x74EBAB74L;
                    uint64_t l_666 = 0x96A7E6EDCB09A486LL;
                    int32_t l_669[3][7] = {{1L,0x3BB3441EL,1L,1L,0x3BB3441EL,1L,1L},{0x3BB3441EL,0x3BB3441EL,0xCD47B529L,0x3BB3441EL,0x3BB3441EL,0xCD47B529L,0x3BB3441EL},{0x3BB3441EL,1L,1L,0x3BB3441EL,1L,1L,0x3BB3441EL}};
                    int i, j;
                    --l_666;
                    l_670--;
                }
                if ((g_186.f7 && g_521.f1))
                { 
                    uint8_t l_673 = 0UL;
                    uint32_t *l_678 = &l_654;
                    int32_t l_693 = 0L;
                    int8_t *l_694 = (void*)0;
                    int8_t *l_695 = &g_44;
                    l_673 ^= p_7;
                    l_601[3][1] ^= (safe_div_func_int8_t_s_s(((*l_695) |= (safe_mul_func_int16_t_s_s((((*l_678) = p_7) , (!(l_693 &= (((safe_add_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((*l_579), (safe_div_func_uint64_t_u_u(p_7, ((func_35((!(((0x5547D885L > (safe_lshift_func_uint8_t_u_u((((*l_579) < ((++(*l_648)) , (((safe_lshift_func_uint8_t_u_s(g_186.f2, 3)) , (((((func_35(((*l_579) , 0xCBL), p_7, l_673, p_7) , (**l_578)) <= (*l_579)) , 0x1EL) , p_7) | p_7)) < 1L))) <= 0x3DF3828CL), 3))) & 0x99L) , 0xFC4616A8L)), p_7, p_7, g_186.f7) , l_673) , p_7))))) || p_7), p_7)) == g_307.f7) && g_186.f1)))), 1UL))), g_307.f7));
                    l_693 = (((safe_add_func_int32_t_s_s((g_698 , (safe_div_func_uint64_t_u_u(18446744073709551615UL, (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(0x34L, ((p_7 >= p_7) , ((*l_648) = (safe_sub_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u((l_709 != &l_580), 4)) , 0L), p_7)))))), 65532UL))))), p_7)) , (-1L)) || p_7);
                }
                else
                { 
                    int16_t ****l_713 = &l_711;
                    int32_t *l_714 = &l_34;
                    (*l_713) = l_711;
                    (*l_578) = l_714;
                    return l_715;
                }
                for (l_476 = 12; (l_476 < 27); l_476 = safe_add_func_int8_t_s_s(l_476, 1))
                { 
                    int16_t l_724 = 4L;
                    l_718 = &g_2[2][0];
                    (*l_578) = (*l_578);
                    l_480 &= ((g_725[0][0][0] ^= (((safe_sub_func_int32_t_s_s((l_721[4][0] >= p_7), ((safe_mod_func_uint32_t_u_u(p_7, p_7)) == p_7))) , p_7) > l_724)) | p_7);
                }
                (*g_726) = &g_698;
                l_729 = l_728[1][3];
            }
            for (g_698.f0 = 0; (g_698.f0 <= 2); g_698.f0 += 1)
            { 
                struct S0 **l_731 = &g_727;
                int32_t l_733 = 0x366DAF81L;
                int32_t l_734 = 0x1E330CA5L;
                int32_t l_736 = (-1L);
                int32_t l_737 = (-1L);
                int32_t l_738 = 0xC43E3F8CL;
                int32_t l_739 = (-4L);
                int32_t l_740 = (-2L);
                int32_t l_741 = 7L;
                int32_t l_742 = 0L;
                int32_t l_743 = 0L;
                int32_t l_744 = 4L;
                int32_t l_745 = 0xDB02C7F6L;
                int32_t l_746 = 0L;
                int32_t l_747 = 0xA341B144L;
                int32_t l_748 = 9L;
                int32_t l_749 = 0x95476414L;
                int32_t l_750 = 0L;
                int32_t l_751 = 0x8F86F3E5L;
                int32_t l_752 = 0x91412AB4L;
                uint32_t l_753 = 9UL;
                int32_t *l_838 = &l_736;
                int i;
                if (((void*)0 == l_731))
                { 
                    int32_t *l_732[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_732[i] = &l_475;
                    ++l_753;
                    return g_335;
                }
                else
                { 
                    uint32_t l_766[6][7][6] = {{{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL},{0xFD668227L,4294967291UL,0x66AE6408L,4294967291UL,0xFD668227L,0x5B998D04L},{6UL,0x325168A5L,4294967295UL,4294967291UL,4294967295UL,0x325168A5L},{0xFD668227L,0UL,0x52F04584L,0x325168A5L,0xFD668227L,0x325168A5L},{4294967295UL,0x5B998D04L,4294967295UL,0UL,6UL,0x5B998D04L},{0xFD668227L,0x5B998D04L,0x66AE6408L,0x5B998D04L,0xFD668227L,4294967291UL}},{{6UL,0UL,4294967295UL,0x5B998D04L,4294967295UL,0UL},{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL},{0xFD668227L,4294967291UL,0x66AE6408L,4294967291UL,0xFD668227L,0x5B998D04L},{6UL,0x325168A5L,4294967295UL,4294967291UL,4294967295UL,0x325168A5L},{0xFD668227L,0UL,0x52F04584L,0x325168A5L,0xFD668227L,0x325168A5L},{4294967295UL,0x5B998D04L,4294967295UL,0UL,6UL,0x5B998D04L}},{{0xFD668227L,0x5B998D04L,0x66AE6408L,0x5B998D04L,0xFD668227L,4294967291UL},{6UL,0UL,4294967295UL,0x5B998D04L,4294967295UL,0UL},{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL},{0xFD668227L,4294967291UL,0x66AE6408L,4294967291UL,0xFD668227L,0x5B998D04L},{6UL,0x325168A5L,4294967295UL,4294967291UL,4294967295UL,0x325168A5L},{0xFD668227L,0UL,0x52F04584L,0x325168A5L,0xFD668227L,0x325168A5L}},{{4294967295UL,0x5B998D04L,4294967295UL,0UL,6UL,0x5B998D04L},{0xFD668227L,0x5B998D04L,0x66AE6408L,0x5B998D04L,0xFD668227L,4294967291UL},{6UL,0UL,4294967295UL,0x5B998D04L,4294967295UL,0UL},{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL},{0xFD668227L,4294967291UL,0x66AE6408L,4294967291UL,0xFD668227L,0x5B998D04L},{6UL,0x325168A5L,4294967295UL,4294967291UL,4294967295UL,0x325168A5L}},{{0xFD668227L,0UL,0x52F04584L,0x325168A5L,0xFD668227L,0x325168A5L},{4294967295UL,0x5B998D04L,4294967295UL,0UL,6UL,0x5B998D04L},{0xFD668227L,0x5B998D04L,0x66AE6408L,0x5B998D04L,0xFD668227L,4294967291UL},{6UL,0UL,4294967295UL,0x5B998D04L,4294967295UL,0UL},{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL},{0xFD668227L,4294967291UL,0x66AE6408L,4294967291UL,0xFD668227L,0x5B998D04L}},{{6UL,0x325168A5L,4294967295UL,4294967291UL,4294967295UL,0x325168A5L},{0xFD668227L,0UL,0x52F04584L,0x325168A5L,0xFD668227L,0x325168A5L},{4294967295UL,0x5B998D04L,4294967295UL,0UL,6UL,0x5B998D04L},{0xFD668227L,0x5B998D04L,0x66AE6408L,0x5B998D04L,0xFD668227L,4294967291UL},{6UL,0UL,4294967295UL,0x5B998D04L,4294967295UL,0UL},{0xFD668227L,0x325168A5L,0x52F04584L,0UL,0xFD668227L,0UL},{4294967295UL,4294967291UL,4294967295UL,0x325168A5L,6UL,4294967291UL}}};
                    const int32_t l_769 = (-1L);
                    int i, j, k;
                    if (l_741)
                        break;
                    (*l_578) = (*l_578);
                    (*l_718) = (((safe_sub_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(0x3FL, (((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((g_45[1] &= ((*l_648) = (p_7 , (safe_unary_minus_func_uint8_t_u(p_7))))), (+((l_766[2][2][5] | ((void*)0 == &l_753)) != (safe_mod_func_uint16_t_u_u(p_7, 0x08F7L)))))), 0x11L)) >= 0x7413L) | (**l_578)))), 1UL)) ^ l_769) >= p_7);
                }
                (*l_718) = ((p_7 >= p_7) , (((safe_add_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u(((*l_718) | (&l_712 != l_774)), (safe_unary_minus_func_uint16_t_u((((l_746 |= (((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((*l_417) = ((*g_525) = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((p_7 , 0UL), 2)), 1UL)))), 0UL)), p_7)) & p_7) || 0x8FA13839D6853F71LL)) , p_7) < g_59))))) , p_7), p_7)) & p_7) > g_121[2][4][1]));
                if ((~0x780D84B1L))
                { 
                    l_746 = (**l_578);
                    (*l_718) = ((void*)0 != l_787);
                }
                else
                { 
                    uint16_t *l_802 = (void*)0;
                    uint16_t **l_801[7][7] = {{&l_802,(void*)0,&l_802,&l_802,(void*)0,&l_802,(void*)0},{&l_802,&l_802,&l_802,&l_802,(void*)0,&l_802,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,&l_802,&l_802,&l_802,&l_802,&l_802,&l_802},{&l_802,(void*)0,&l_802,&l_802,&l_802,&l_802,(void*)0},{&l_802,(void*)0,&l_802,&l_802,(void*)0,&l_802,(void*)0},{&l_802,&l_802,&l_802,&l_802,(void*)0,&l_802,&l_802}};
                    int8_t *l_806 = (void*)0;
                    int8_t *l_807 = &l_617;
                    int8_t *l_810 = &g_698.f6;
                    int32_t *l_815 = (void*)0;
                    int32_t *l_816 = &l_133;
                    volatile int8_t ***l_820 = &g_818[1][2][1];
                    int i, j;
                    (*l_718) |= (safe_rshift_func_uint16_t_u_s((l_737 ^= (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((((((*l_816) = (l_419 ^= (safe_mul_func_uint16_t_u_u(((((p_7 = (safe_sub_func_uint32_t_u_u(((((*l_645) = (!(safe_lshift_func_uint16_t_u_u(p_7, p_7)))) , (g_803[0] = l_417)) == l_417), (safe_rshift_func_int8_t_s_u(((*l_807) &= g_307.f3), (p_7 != ((*l_648) = ((safe_div_func_int8_t_s_s((g_307.f6 ^= ((*l_810) |= 0L)), p_7)) < 0x5B9EAB2BL)))))))) , g_811) != l_813) || p_7), l_741)))) & 0xFA3DEDABL) >= l_817) | (**l_814)), 0)), 0x0823DB91L))), l_441[0][0]));
                    (*l_820) = g_818[1][2][1];
                    return g_537.f2;
                }
                (*l_838) ^= ((safe_rshift_func_uint16_t_u_s(((((*g_583) & (safe_div_func_int64_t_s_s((((*g_525) | ((*l_787) , (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(p_7, 4)), 4)))) == (((safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((void*)0 == &l_645), (((g_730.f6 = ((safe_add_func_uint32_t_u_u((*g_583), p_7)) && g_837)) >= g_730.f1) == l_750))) | g_296.f0), l_733)), p_7)) && 0L) | g_537.f7)), 0x40B827D515093D4ELL))) , (***l_813)) < g_286), 10)) ^ (*l_579));
                (*l_578) = (*l_578);
                for (g_730.f3 = 0; (g_730.f3 <= 2); g_730.f3 += 1)
                { 
                    return p_7;
                }
            }
            for (g_296.f3 = 0; (g_296.f3 < (-28)); g_296.f3--)
            { 
                return g_730.f3;
            }
            for (l_670 = 0; (l_670 <= 1); l_670 += 1)
            { 
                int32_t *l_841 = &l_133;
                int32_t *l_842 = &g_43;
                int32_t *l_843 = &l_487[3];
                int32_t *l_844 = &g_59;
                int32_t *l_845 = &l_487[0];
                int32_t *l_846 = &l_486[0];
                int32_t *l_847 = &l_480;
                int32_t *l_848 = &g_59;
                int32_t *l_849 = &l_34;
                int32_t *l_850 = &l_476;
                int32_t *l_851 = &l_601[0][1];
                int32_t *l_852 = (void*)0;
                int32_t *l_853 = &l_133;
                int32_t *l_854 = &l_601[3][1];
                int32_t *l_855 = &l_419;
                int32_t *l_856 = &l_487[0];
                int32_t *l_857 = &l_476;
                int32_t *l_858 = &l_475;
                int32_t *l_859 = (void*)0;
                int32_t *l_860 = &l_478;
                int32_t *l_861 = &g_59;
                int32_t *l_862 = &l_478;
                int32_t *l_863 = &l_487[3];
                int32_t *l_864 = &l_601[1][0];
                int32_t *l_865 = &l_485;
                int32_t *l_866 = &g_59;
                int32_t l_867 = (-1L);
                int32_t *l_868[5][3][1] = {{{&l_476},{&l_475},{&l_476}},{{&l_475},{&l_476},{&l_475}},{{&l_476},{&l_475},{&l_476}},{{&l_475},{&l_476},{&l_475}},{{&l_476},{&l_475},{&l_476}}};
                uint16_t l_886 = 5UL;
                int16_t ****l_893 = &l_711;
                int i, j, k;
                --l_869[3];
                if ((((*l_131) = (safe_sub_func_int16_t_s_s((safe_add_func_int64_t_s_s((l_506 = ((1UL > ((p_7 & (+((*l_648) ^= (safe_add_func_uint32_t_u_u((((safe_mod_func_uint32_t_u_u(((*l_865) & ((*l_850) = (safe_lshift_func_int8_t_s_s(p_7, (l_883 != (l_885 = l_884)))))), (l_886 | g_44))) , 0x09C8323FL) >= l_887), 1UL))))) != (**l_578))) < 0L)), (-4L))), 0x0987L))) || (*l_850)))
                { 
                    int32_t *l_888[1][7] = {{&l_867,&l_867,&g_3,&l_867,&l_867,&g_3,&l_867}};
                    int i, j;
                    (**g_811) = l_888[0][1];
                    --l_889;
                }
                else
                { 
                    int32_t l_892[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_892[i] = 1L;
                    if (l_892[2])
                        break;
                    return p_7;
                }
                for (g_296.f3 = 0; g_296.f3 < 1; g_296.f3 += 1)
                {
                    for (l_599 = 0; l_599 < 3; l_599 += 1)
                    {
                        l_444[g_296.f3][l_599] = &g_118;
                    }
                }
                (*g_894) = l_893;
                for (g_698.f3 = 1; (g_698.f3 >= 0); g_698.f3 -= 1)
                { 
                    int32_t l_901[6][3] = {{0xB2DD39C3L,0xB2DD39C3L,0xB2DD39C3L},{1L,(-3L),1L},{0xB2DD39C3L,0xB2DD39C3L,0xB2DD39C3L},{1L,(-3L),1L},{0xB2DD39C3L,0xB2DD39C3L,0xB2DD39C3L},{1L,(-3L),1L}};
                    int i, j;
                    (*l_860) = (((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint16_t_u_u(l_900[0], (l_901[1][2] ^ (g_296.f7 ^= (safe_lshift_func_int8_t_s_s((p_7 > ((safe_mod_func_uint32_t_u_u(l_906[1], 0xF22DA483L)) & (p_7 == (*l_847)))), (*g_819))))))) >= (**l_578)), 9)) , &l_654) == (void*)0);
                    return l_901[1][2];
                }
            }
            for (g_335 = (-9); (g_335 > 23); g_335 = safe_add_func_int64_t_s_s(g_335, 1))
            { 
                int32_t *l_921 = &l_487[3];
                int32_t **l_922 = &l_921;
                int32_t **l_923 = &g_202;
                uint64_t l_930 = 0x9F41343000D271F9LL;
                uint32_t ***l_944 = &g_402;
                int32_t l_960 = 0x52347E74L;
                int32_t l_961 = 4L;
                int32_t l_962 = 0x9EF227FCL;
                int32_t l_963 = 0xF6B16A0CL;
                int32_t l_965[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_965[i] = (-7L);
                (*l_718) = (safe_div_func_int16_t_s_s((((+((*l_648)++)) > (((safe_div_func_int8_t_s_s((((((*g_819) , ((*g_583) |= (*l_718))) == (safe_lshift_func_int16_t_s_u((p_7 > ((**l_814) ^ (safe_lshift_func_uint8_t_u_s(((~((((((**l_814) ^ (((*l_922) = l_921) == (g_925 = (l_924 = &g_59)))) && g_537.f3) < p_7) , (*g_525)) , (*l_921))) ^ 0L), 1)))), p_7))) , (*g_925)) >= 8UL), g_730.f1)) < p_7) < p_7)) < g_43), p_7));
                (*l_921) = (p_7 > p_7);
                for (l_654 = 0; (l_654 >= 43); l_654 = safe_add_func_int16_t_s_s(l_654, 6))
                { 
                    uint16_t *l_957 = &l_383;
                    int32_t l_958[2][1];
                    int32_t *l_959[7][2][5] = {{{&l_486[3],&l_486[3],&l_133,&l_887,&l_133},{&l_419,&l_475,&l_476,&l_487[1],&l_476}},{{&l_486[3],&l_486[3],&l_133,&l_887,&l_133},{&l_419,&l_475,(void*)0,&l_419,(void*)0}},{{&l_133,&l_133,&l_483,&l_887,&l_483},{&l_476,(void*)0,(void*)0,&l_419,(void*)0}},{{&l_133,&l_133,&l_483,&l_887,&l_483},{&l_476,(void*)0,(void*)0,&l_419,(void*)0}},{{&l_133,&l_133,&l_483,&l_887,&l_483},{&l_476,(void*)0,(void*)0,&l_419,(void*)0}},{{&l_133,&l_133,&l_483,&l_887,&l_483},{&l_476,(void*)0,(void*)0,&l_419,(void*)0}},{{&l_133,&l_133,&l_483,&l_887,&l_483},{&l_476,(void*)0,(void*)0,&l_419,(void*)0}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_958[i][j] = (-1L);
                    }
                    (**l_922) ^= (((p_7 <= (safe_mod_func_uint16_t_u_u(l_930, (((((safe_mul_func_uint16_t_u_u(65527UL, (safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u(0x04L, ((safe_sub_func_int16_t_s_s(p_7, (((((l_944 = l_943) != ((!0x1051L) , &g_582)) > 0xDCECFEB3L) , p_7) <= 0xDF1F25354014DF6FLL))) == p_7))), 3UL)), (*g_525))), p_7)))) != (*l_924)) , l_946[1]) == (void*)0) || p_7)))) < p_7) >= p_7);
                    l_34 = (safe_mod_func_uint8_t_u_u((((*g_925) = ((**l_922) = (~255UL))) > ((safe_sub_func_int64_t_s_s(((((safe_div_func_int8_t_s_s((g_154 = (((((((l_483 ^ (((safe_rshift_func_uint16_t_u_u(((*l_957) = ((**l_814) ^ g_307.f6)), 7)) , (((((***l_813) , &p_7) == &p_7) ^ p_7) == p_7)) | 251UL)) , p_7) & l_958[0][0]) & 249UL) > 0x3FL) >= p_7) & p_7)), l_958[1][0])) < l_958[0][0]) , (*g_819)) < p_7), 0xF61A191E53C47DCALL)) , p_7)), 250UL));
                    (*g_925) = ((void*)0 == &l_419);
                    l_967++;
                }
            }
        }
        (**g_811) = &l_483;
        (*g_925) = (*g_202);
    }
    else
    { 
        int32_t *l_970 = &l_487[3];
        int32_t *l_971 = &g_59;
        int32_t *l_972 = &g_43;
        int32_t *l_973 = &l_487[3];
        int32_t *l_974[5][3][3] = {{{&g_59,&g_3,&g_59},{&l_487[0],(void*)0,&g_3},{(void*)0,(void*)0,&l_487[3]}},{{&l_887,&g_3,&l_480},{(void*)0,&l_887,&l_887},{&l_887,&g_43,(void*)0}},{{(void*)0,&l_506,(void*)0},{&l_487[0],(void*)0,&l_887},{&g_59,&l_487[3],&l_480}},{{(void*)0,(void*)0,&l_487[3]},{&g_3,&l_506,&g_3},{&g_3,&g_43,&g_59}},{{(void*)0,&l_887,&l_506},{&g_59,&g_3,&g_59},{&l_487[0],(void*)0,&g_3}}};
        int32_t l_977[3];
        int32_t l_979 = 0xD41B10EEL;
        uint8_t l_980[3][3][2] = {{{0xEEL,0x5FL},{0x5FL,0x7AL},{247UL,248UL}},{{0xEEL,247UL},{248UL,0x7AL},{248UL,247UL}},{{0xEEL,248UL},{247UL,0x7AL},{0x5FL,0x5FL}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_977[i] = 0x46DA6454L;
        l_980[1][1][1]++;
        (**l_813) = l_983;
        return p_7;
    }
    (**l_813) = ((*g_812) = &l_887);
    for (l_506 = 0; (l_506 <= 11); l_506 = safe_add_func_uint8_t_u_u(l_506, 9))
    { 
        int32_t l_988 = 1L;
        int32_t l_1001 = 0L;
        int32_t l_1047 = 0xDD30B196L;
        int32_t l_1049 = 0x721D9D33L;
        int32_t l_1050[7] = {(-7L),(-7L),(-7L),(-7L),(-7L),(-7L),(-7L)};
        uint64_t *l_1057[1];
        const int16_t *l_1061 = (void*)0;
        const int16_t **l_1060 = &l_1061;
        struct S0 *l_1084[3];
        uint64_t l_1100 = 0xD6394885839E758DLL;
        int32_t l_1162[3][6][3] = {{{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)},{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)}},{{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)},{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)}},{{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)},{(-1L),(-1L),(-1L)},{0x8F3AFF77L,3L,(-1L)},{3L,0x8F3AFF77L,(-1L)}}};
        uint32_t l_1169 = 1UL;
        int32_t **l_1251 = &l_983;
        uint32_t **l_1283 = &g_583;
        uint16_t **l_1300 = &g_803[6];
        uint16_t l_1301 = 0x3ADBL;
        int32_t ***l_1319 = &l_1252[1][2][0];
        int32_t ****l_1318 = &l_1319;
        int8_t l_1332 = 0L;
        int8_t l_1361 = (-4L);
        int32_t ***l_1365 = (void*)0;
        int32_t ***l_1366 = &g_1363[6];
        uint16_t l_1371[4];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1057[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_1084[i] = &g_307;
        for (i = 0; i < 4; i++)
            l_1371[i] = 1UL;
        for (g_281 = 0; (g_281 > 6); g_281++)
        { 
            uint8_t l_1008 = 0x39L;
            int16_t *l_1019 = &g_698.f3;
            int32_t *l_1020 = &g_59;
            int32_t *l_1021 = &l_487[3];
            int32_t *l_1022 = &l_480;
            int32_t *l_1023 = (void*)0;
            int32_t *l_1024 = &l_487[4];
            int32_t *l_1025 = (void*)0;
            int32_t *l_1026 = &l_1001;
            int32_t *l_1027 = &l_1001;
            int32_t *l_1028 = (void*)0;
            int32_t *l_1029 = &l_480;
            int32_t *l_1030 = (void*)0;
            int32_t *l_1031 = &l_487[3];
            int32_t *l_1032 = &g_43;
            int32_t *l_1033 = &l_1001;
            int32_t *l_1034 = &l_887;
            int32_t *l_1035 = &g_43;
            int32_t *l_1036 = &l_133;
            int32_t l_1037 = 0x1EFBA77DL;
            int32_t *l_1038 = &l_1001;
            int32_t *l_1039 = (void*)0;
            int32_t *l_1040 = &l_1037;
            int32_t *l_1041 = &g_59;
            int32_t *l_1042 = &l_133;
            int32_t *l_1043 = &l_1037;
            int32_t *l_1044 = &l_1001;
            int32_t *l_1045 = &l_480;
            int32_t *l_1046[7][7] = {{(void*)0,(void*)0,(void*)0,&l_34,&l_1037,&l_506,&l_1037},{&l_506,&l_1037,&l_1037,&l_506,(void*)0,&l_887,&l_34},{&l_34,(void*)0,(void*)0,(void*)0,&l_133,&l_34,&l_887},{&l_487[3],(void*)0,&l_34,&l_506,&l_34,(void*)0,&l_487[3]},{&l_1037,&l_506,(void*)0,&l_887,&l_34,&l_1037,(void*)0},{&l_133,&l_1037,(void*)0,&l_34,&l_133,&l_133,&l_34},{(void*)0,&l_1037,(void*)0,(void*)0,&l_34,&l_133,&l_1037}};
            uint32_t l_1051 = 18446744073709551611UL;
            uint64_t *l_1058 = (void*)0;
            int i, j;
            (*g_925) |= (l_988 < ((safe_mul_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_s(((l_995[0][3] < (safe_div_func_int32_t_s_s(((***g_811) = (safe_rshift_func_int8_t_s_u((l_1001 = (l_1000 , (((g_45[1]++) >= (((p_7 < (((safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((l_1008 >= p_7), (p_7 < 0xA834L))), p_7)) == g_87[1][1][2]) | p_7)) & (***l_813)) ^ (*l_983))) && 0L))), 7))), l_1008))) && 0x17EEBCFDL), 6)) , (void*)0) == (void*)0) , (-1L)) != (-8L)), 65535UL)) , p_7));
            (*g_202) = ((safe_add_func_int64_t_s_s((((*l_1019) = (safe_unary_minus_func_int64_t_s((((safe_mod_func_uint32_t_u_u((+0x79E3L), ((-1L) & (-1L)))) , ((safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((0xA2L | (p_7 , 0x5FL)), (&g_818[1][2][1] == &g_818[1][2][1]))) >= p_7), l_1008)) <= l_1008)) < 4UL)))) == p_7), 0x1FEBBB28EECC3092LL)) ^ p_7);
            l_1051--;
            (*g_925) &= l_1050[2];
            (*l_983) = (safe_sub_func_uint8_t_u_u(((l_1056[0][1][1] != (((*l_924) = ((l_1057[0] != l_1058) && ((g_118 , l_1059) != (void*)0))) , l_1060)) <= g_521.f4), g_296.f5));
        }
        for (g_698.f3 = 0; (g_698.f3 <= 4); g_698.f3 += 1)
        { 
            int32_t *l_1072[1];
            const int32_t *l_1075 = &g_1076[3][0][2];
            int32_t *l_1105 = &l_975;
            int32_t l_1106 = 0L;
            const uint16_t ***l_1121 = &g_550;
            int16_t *l_1268 = &g_286;
            int32_t *l_1306 = &l_487[4];
            int64_t l_1347 = 0xBCEDE5D22E4FE1B5LL;
            int i;
            for (i = 0; i < 1; i++)
                l_1072[i] = (void*)0;
        }
        l_1367 = ((*l_1366) = g_1363[2]);
        for (l_967 = 0; (l_967 == 16); ++l_967)
        { 
            int64_t l_1370 = (-10L);
            l_1371[3]--;
            (**g_811) = (*l_1251);
        }
    }
    return g_281;
}



static int32_t  func_9(int32_t  p_10, uint8_t  p_11, int8_t  p_12, int64_t  p_13, uint64_t  p_14)
{ 
    uint64_t l_384 = 5UL;
    uint16_t l_397 = 0xFE36L;
    uint32_t *l_404 = &g_124;
    uint32_t **l_403 = &l_404;
    int32_t *l_405 = (void*)0;
    int32_t l_406 = 1L;
    int32_t *l_407 = &g_59;
    (*l_407) = (l_406 ^= (l_384 && (((safe_mod_func_uint32_t_u_u((((safe_mod_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(g_335, (safe_div_func_int16_t_s_s(((safe_add_func_int8_t_s_s(p_14, ((safe_add_func_uint32_t_u_u((l_397 == (safe_rshift_func_uint16_t_u_s(65533UL, 12))), (safe_lshift_func_int16_t_s_u((((g_402 == l_403) < 4294967293UL) <= l_384), p_11)))) == l_397))) > 0xA1L), p_12)))), g_237[0][2])) > 0x20BFC2D1L) != 0UL), p_11)) <= l_384) != g_102[0])));
    return p_13;
}



static int8_t  func_22(int16_t  p_23)
{ 
    uint32_t l_364 = 0UL;
    int32_t l_365[2][7] = {{0xAE443B63L,0xAE443B63L,0xAE443B63L,0xAE443B63L,0xAE443B63L,0xAE443B63L,0xAE443B63L},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
    uint32_t **l_368 = (void*)0;
    uint32_t *l_369 = (void*)0;
    int8_t *l_378 = (void*)0;
    int8_t *l_379[7];
    int32_t l_380 = 0x275F31EEL;
    int32_t **l_381 = &g_202;
    int i, j;
    for (i = 0; i < 7; i++)
        l_379[i] = (void*)0;
    l_365[1][0] &= ((*g_202) = (((*g_129) < g_186.f6) , l_364));
    (*l_381) = ((safe_lshift_func_uint16_t_u_u(((l_369 = &l_364) == &g_124), (safe_mul_func_uint16_t_u_u(((l_380 ^= (safe_mul_func_uint16_t_u_u(((l_364 <= (1L < (((void*)0 != &g_87[1][0][2]) , (safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u(g_296.f5, g_307.f1)) && g_307.f3), p_23))))) ^ 0x54L), l_365[0][0]))) != p_23), g_296.f5)))) , &l_380);
    return p_23;
}



static uint16_t  func_28(int64_t  p_29, uint32_t  p_30, int8_t  p_31)
{ 
    int32_t l_309 = 5L;
    uint32_t *l_318[6];
    uint32_t *l_323 = &g_124;
    int8_t *l_324 = &g_296.f6;
    uint64_t *l_327 = (void*)0;
    uint64_t **l_328 = &l_327;
    uint64_t *l_330 = &g_118;
    uint64_t **l_329 = &l_330;
    int32_t l_336[3];
    int32_t *l_337 = (void*)0;
    int32_t *l_338 = &l_336[2];
    int32_t *l_339 = &l_336[2];
    int32_t *l_340 = &g_43;
    int32_t *l_341 = &g_43;
    uint16_t l_342 = 0xCFF6L;
    int64_t *l_363 = &g_307.f7;
    int i;
    for (i = 0; i < 6; i++)
        l_318[i] = &g_124;
    for (i = 0; i < 3; i++)
        l_336[i] = 0L;
    (*g_202) = ((~(((((l_309 , ((*l_324) = ((safe_mul_func_uint8_t_u_u(g_118, ((((safe_rshift_func_uint16_t_u_u((255UL < (safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((l_318[2] = l_318[5]) == &g_124), (safe_mul_func_uint8_t_u_u(((+(((~(((g_154 == (&g_124 == l_323)) == (*g_129)) ^ p_29)) , (void*)0) == l_323)) >= l_309), 0x32L)))), g_45[1]))), l_309)) != g_33) > 0x689E7654L) > l_309))) || 0x64CCB73C27B388ADLL))) || l_309) != 8UL) <= g_186.f7) , g_296.f0)) , (*g_129));
    (*g_202) &= ((p_30 , 0x5A4AL) && g_2[2][0]);
    (*g_202) = (safe_mul_func_uint8_t_u_u((((((*l_328) = l_327) != ((*l_329) = &g_118)) , (safe_div_func_int16_t_s_s((g_2[2][0] ^ (safe_lshift_func_uint8_t_u_u((p_29 || l_309), 1))), (g_335 , (l_336[2] ^= 0x0D04L))))) | g_296.f6), l_309));
    l_342--;
    (*g_129) = ((((*l_339) = (((*l_363) = (safe_lshift_func_int8_t_s_u(((*l_339) , (safe_rshift_func_uint16_t_u_u(((void*)0 != &g_124), (g_102[0] |= (~0x422EL))))), (safe_sub_func_int16_t_s_s((0x10L > (+(safe_lshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s((0x60C4948ECBC20039LL & (safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(0x64L, p_31)), 0xF38CL)) > (*l_338)), 3L))), 0x71B3L)) > 0xFEL) , p_31), (*l_339))))), g_296.f7))))) == g_2[2][2])) , 0UL) , (*l_340));
    return g_286;
}



static struct S0  func_35(uint8_t  p_36, int32_t  p_37, uint16_t  p_38, int64_t  p_39)
{ 
    int8_t l_137 = 0xFEL;
    uint16_t l_151 = 65535UL;
    const uint32_t l_153 = 0UL;
    int32_t l_155 = 0xF7AE399DL;
    int32_t l_222 = 1L;
    int32_t l_224 = 1L;
    int32_t l_225 = 0xE269161BL;
    int32_t l_226 = 0x45EA4DF7L;
    int32_t l_227 = 0xCE7E27A8L;
    int32_t l_228 = (-7L);
    int32_t l_229 = (-1L);
    int32_t l_230 = 0L;
    int32_t l_231 = 0x0FE8AC2DL;
    int32_t l_232 = (-1L);
    int32_t l_233 = 0xF3BB2030L;
    int32_t l_234 = 0x8634C5CBL;
    int32_t l_235[2];
    int8_t l_236[7][1] = {{(-4L)},{0x42L},{(-4L)},{0x42L},{(-4L)},{0x42L},{(-4L)}};
    int32_t l_241 = 0xBD53059AL;
    int32_t l_282 = 0x35B6F695L;
    int64_t * const l_293 = (void*)0;
    int32_t *l_297 = (void*)0;
    int32_t *l_298 = &l_229;
    int32_t *l_299 = &l_232;
    int32_t *l_300[4][1] = {{&l_228},{&g_59},{&l_228},{&g_59}};
    uint16_t l_301 = 0x3A1AL;
    uint16_t l_304 = 1UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_235[i] = 0xD8B2EFC6L;
    (*g_129) = p_37;
    for (p_37 = (-26); (p_37 < 7); ++p_37)
    { 
        int32_t *l_136[5];
        int32_t l_283 = (-3L);
        int i;
        for (i = 0; i < 5; i++)
            l_136[i] = (void*)0;
    }
    l_301--;
    --l_304;
    return g_307;
}



static int64_t  func_48(int32_t  p_49, uint8_t * p_50)
{ 
    uint8_t l_130 = 0x03L;
    (*g_129) |= (p_49 || 0x8B098A2B63D32DC0LL);
    return l_130;
}



static uint16_t  func_53(int32_t  p_54, uint64_t  p_55)
{ 
    int32_t *l_57 = &g_3;
    int32_t **l_56 = &l_57;
    uint16_t l_62 = 0UL;
    int32_t l_65 = 2L;
    int32_t l_66 = 0x74F207E8L;
    int32_t l_70[7] = {5L,5L,5L,5L,5L,5L,5L};
    int i;
    (*l_56) = &p_54;
    for (g_43 = 0; (g_43 <= 2); g_43 += 1)
    { 
        int32_t *l_58 = &g_59;
        int32_t *l_60 = &g_59;
        int32_t *l_61[3];
        int16_t l_67 = 9L;
        int i;
        for (i = 0; i < 3; i++)
            l_61[i] = (void*)0;
        l_62--;
        if (g_2[1][1])
            continue;
        for (l_62 = 0; (l_62 <= 2); l_62 += 1)
        { 
            int32_t l_68 = 0x16C01194L;
            int32_t l_69 = 9L;
            int32_t l_71 = (-8L);
            int32_t l_72 = 0x52A1FB9DL;
            int32_t l_73 = 3L;
            int32_t l_74 = (-1L);
            int32_t l_75 = 2L;
            int32_t l_76 = (-9L);
            int32_t l_77 = 0xB025B1A9L;
            int32_t l_78 = (-1L);
            int32_t l_79 = 1L;
            int32_t l_80 = 0x152693CEL;
            int32_t l_81 = 1L;
            int32_t l_82 = 3L;
            int32_t l_83 = 1L;
            int32_t l_84 = (-5L);
            int32_t l_85 = 0x480BE894L;
            int32_t l_86[4] = {2L,2L,2L,2L};
            uint8_t l_128 = 255UL;
            int i, j;
            g_2[g_43][(g_43 + 2)] = 0xFC22F747L;
            g_87[1][1][2]++;
            for (l_73 = 2; (l_73 >= 0); l_73 -= 1)
            { 
                int i, j;
                g_2[l_73][(l_73 + 1)] = g_2[l_62][(l_73 + 4)];
            }
            for (l_79 = 2; (l_79 >= 0); l_79 -= 1)
            { 
                uint16_t *l_101 = &g_102[0];
                int32_t l_122 = 0x332266F0L;
                uint16_t l_127 = 7UL;
                int i, j;
                if ((safe_rshift_func_int16_t_s_s(((g_2[g_43][(l_79 + 1)] | (p_54 & (safe_rshift_func_int8_t_s_s((((*l_57) ^ (safe_add_func_uint8_t_u_u((*l_60), (safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((*l_101) ^= (~p_54)), 4UL)), (safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s(p_54, l_82)), g_3))))))) & 0xD9781FCDL), (**l_56))))) > g_45[2]), p_55)))
                { 
                    (*l_60) = g_87[0][1][0];
                }
                else
                { 
                    uint8_t l_117 = 255UL;
                    uint16_t *l_119 = (void*)0;
                    uint16_t *l_120[4][4] = {{&g_121[1][4][0],&g_121[2][4][1],&g_121[1][4][0],&g_121[2][4][1]},{&g_121[1][4][0],&g_121[2][4][1],&g_121[1][4][0],&g_121[2][4][1]},{&g_121[1][4][0],&g_121[2][4][1],&g_121[1][4][0],&g_121[2][4][1]},{&g_121[1][4][0],&g_121[2][4][1],&g_121[1][4][0],&g_121[2][4][1]}};
                    int32_t *l_123[5];
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_123[i] = &l_86[0];
                    g_124 &= (g_2[g_43][(l_79 + 1)] & (((((++(*l_101)) != (g_45[1] <= 9UL)) < (((((((l_122 = (l_86[2] &= (g_118 = (((3UL <= (safe_div_func_uint64_t_u_u(6UL, 9L))) , ((safe_mod_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_int16_t_s_u(((*l_58) = 0x8FB6L), l_78)) || (**l_56)) | p_55), 4)) != p_54) & l_117) < p_55), g_45[1])) >= 0x57L)) >= p_54)))) , l_123[3]) == &g_3) , p_55) != 4UL) < 0xEE28C994L) <= g_44)) || 18446744073709551615UL) < p_54));
                    if (g_102[0])
                        continue;
                    if (g_2[2][0])
                        continue;
                    l_127 = (safe_mul_func_uint8_t_u_u(0x39L, 0xDEL));
                    if (l_128)
                        break;
                }
                return p_54;
            }
        }
    }
    return g_121[2][5][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_87[i][j][k], "g_87[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_121[i][j][k], "g_121[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_186.f0, "g_186.f0", print_hash_value);
    transparent_crc(g_186.f1, "g_186.f1", print_hash_value);
    transparent_crc(g_186.f2, "g_186.f2", print_hash_value);
    transparent_crc(g_186.f3, "g_186.f3", print_hash_value);
    transparent_crc(g_186.f4, "g_186.f4", print_hash_value);
    transparent_crc(g_186.f5, "g_186.f5", print_hash_value);
    transparent_crc(g_186.f6, "g_186.f6", print_hash_value);
    transparent_crc(g_186.f7, "g_186.f7", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_237[i][j], "g_237[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_296.f0, "g_296.f0", print_hash_value);
    transparent_crc(g_296.f1, "g_296.f1", print_hash_value);
    transparent_crc(g_296.f2, "g_296.f2", print_hash_value);
    transparent_crc(g_296.f3, "g_296.f3", print_hash_value);
    transparent_crc(g_296.f4, "g_296.f4", print_hash_value);
    transparent_crc(g_296.f5, "g_296.f5", print_hash_value);
    transparent_crc(g_296.f6, "g_296.f6", print_hash_value);
    transparent_crc(g_296.f7, "g_296.f7", print_hash_value);
    transparent_crc(g_307.f0, "g_307.f0", print_hash_value);
    transparent_crc(g_307.f1, "g_307.f1", print_hash_value);
    transparent_crc(g_307.f2, "g_307.f2", print_hash_value);
    transparent_crc(g_307.f3, "g_307.f3", print_hash_value);
    transparent_crc(g_307.f4, "g_307.f4", print_hash_value);
    transparent_crc(g_307.f5, "g_307.f5", print_hash_value);
    transparent_crc(g_307.f6, "g_307.f6", print_hash_value);
    transparent_crc(g_307.f7, "g_307.f7", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_521.f0, "g_521.f0", print_hash_value);
    transparent_crc(g_521.f1, "g_521.f1", print_hash_value);
    transparent_crc(g_521.f2, "g_521.f2", print_hash_value);
    transparent_crc(g_521.f3, "g_521.f3", print_hash_value);
    transparent_crc(g_521.f4, "g_521.f4", print_hash_value);
    transparent_crc(g_521.f5, "g_521.f5", print_hash_value);
    transparent_crc(g_521.f6, "g_521.f6", print_hash_value);
    transparent_crc(g_521.f7, "g_521.f7", print_hash_value);
    transparent_crc(g_537.f0, "g_537.f0", print_hash_value);
    transparent_crc(g_537.f1, "g_537.f1", print_hash_value);
    transparent_crc(g_537.f2, "g_537.f2", print_hash_value);
    transparent_crc(g_537.f3, "g_537.f3", print_hash_value);
    transparent_crc(g_537.f4, "g_537.f4", print_hash_value);
    transparent_crc(g_537.f5, "g_537.f5", print_hash_value);
    transparent_crc(g_537.f6, "g_537.f6", print_hash_value);
    transparent_crc(g_537.f7, "g_537.f7", print_hash_value);
    transparent_crc(g_588, "g_588", print_hash_value);
    transparent_crc(g_698.f0, "g_698.f0", print_hash_value);
    transparent_crc(g_698.f1, "g_698.f1", print_hash_value);
    transparent_crc(g_698.f2, "g_698.f2", print_hash_value);
    transparent_crc(g_698.f3, "g_698.f3", print_hash_value);
    transparent_crc(g_698.f4, "g_698.f4", print_hash_value);
    transparent_crc(g_698.f5, "g_698.f5", print_hash_value);
    transparent_crc(g_698.f6, "g_698.f6", print_hash_value);
    transparent_crc(g_698.f7, "g_698.f7", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_725[i][j][k], "g_725[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_730.f0, "g_730.f0", print_hash_value);
    transparent_crc(g_730.f1, "g_730.f1", print_hash_value);
    transparent_crc(g_730.f2, "g_730.f2", print_hash_value);
    transparent_crc(g_730.f3, "g_730.f3", print_hash_value);
    transparent_crc(g_730.f4, "g_730.f4", print_hash_value);
    transparent_crc(g_730.f5, "g_730.f5", print_hash_value);
    transparent_crc(g_730.f6, "g_730.f6", print_hash_value);
    transparent_crc(g_730.f7, "g_730.f7", print_hash_value);
    transparent_crc(g_735, "g_735", print_hash_value);
    transparent_crc(g_837, "g_837", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1076[i][j][k], "g_1076[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1163, "g_1163", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1245[i][j].f0, "g_1245[i][j].f0", print_hash_value);
            transparent_crc(g_1245[i][j].f1, "g_1245[i][j].f1", print_hash_value);
            transparent_crc(g_1245[i][j].f2, "g_1245[i][j].f2", print_hash_value);
            transparent_crc(g_1245[i][j].f3, "g_1245[i][j].f3", print_hash_value);
            transparent_crc(g_1245[i][j].f4, "g_1245[i][j].f4", print_hash_value);
            transparent_crc(g_1245[i][j].f5, "g_1245[i][j].f5", print_hash_value);
            transparent_crc(g_1245[i][j].f6, "g_1245[i][j].f6", print_hash_value);
            transparent_crc(g_1245[i][j].f7, "g_1245[i][j].f7", print_hash_value);

        }
    }
    transparent_crc(g_1269.f0, "g_1269.f0", print_hash_value);
    transparent_crc(g_1269.f1, "g_1269.f1", print_hash_value);
    transparent_crc(g_1269.f2, "g_1269.f2", print_hash_value);
    transparent_crc(g_1269.f3, "g_1269.f3", print_hash_value);
    transparent_crc(g_1269.f4, "g_1269.f4", print_hash_value);
    transparent_crc(g_1269.f5, "g_1269.f5", print_hash_value);
    transparent_crc(g_1269.f6, "g_1269.f6", print_hash_value);
    transparent_crc(g_1269.f7, "g_1269.f7", print_hash_value);
    transparent_crc(g_1270, "g_1270", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1334[i][j][k].f0, "g_1334[i][j][k].f0", print_hash_value);
                transparent_crc(g_1334[i][j][k].f1, "g_1334[i][j][k].f1", print_hash_value);
                transparent_crc(g_1334[i][j][k].f2, "g_1334[i][j][k].f2", print_hash_value);
                transparent_crc(g_1334[i][j][k].f3, "g_1334[i][j][k].f3", print_hash_value);
                transparent_crc(g_1334[i][j][k].f4, "g_1334[i][j][k].f4", print_hash_value);
                transparent_crc(g_1334[i][j][k].f5, "g_1334[i][j][k].f5", print_hash_value);
                transparent_crc(g_1334[i][j][k].f6, "g_1334[i][j][k].f6", print_hash_value);
                transparent_crc(g_1334[i][j][k].f7, "g_1334[i][j][k].f7", print_hash_value);

            }
        }
    }
    transparent_crc(g_1359, "g_1359", print_hash_value);
    transparent_crc(g_1382, "g_1382", print_hash_value);
    transparent_crc(g_1383, "g_1383", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
