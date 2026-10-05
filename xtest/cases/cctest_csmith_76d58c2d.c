// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_76d58c2d.c --- cctest case csmith_76d58c2d (csmith seed 1993706541)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb350433f */
/* @exp_ticks 0xecb */
/* @sim_err 4.33 */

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

// Options:   -s 1993706541 -o /tmp/csmith_gen_g43_ym16/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const uint8_t  f1;
   uint32_t  f2;
   const int8_t  f3;
};

union U1 {
   int16_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int64_t  f3;
};


static int32_t g_3 = 0L;
static int32_t g_4 = 0x6B8F3D42L;
static int32_t g_5 = 0xD29729CFL;
static union U1 g_16 = {0L};
static uint8_t g_36 = 0x46L;
static uint16_t g_37 = 0UL;
static uint32_t g_45 = 0x97DE2E51L;
static uint32_t g_48 = 0x87BB6ABDL;
static uint32_t g_59[5] = {0xF9C202D2L,0xF9C202D2L,0xF9C202D2L,0xF9C202D2L,0xF9C202D2L};
static int32_t g_64 = 0x6980504CL;
static uint16_t g_66 = 0x5A8EL;
static uint16_t g_93[3] = {8UL,8UL,8UL};
static int8_t g_131 = 0x93L;
static int32_t g_203 = 1L;
static uint32_t g_217 = 0UL;
static int32_t g_224 = 1L;
static uint32_t g_225 = 0x665B7CE1L;
static int64_t g_261 = 1L;
static uint32_t g_262 = 18446744073709551615UL;
static uint8_t g_268 = 255UL;
static int32_t g_282 = 0x32172F4EL;
static uint8_t g_322 = 0x6DL;



static const uint16_t  func_1(void);
static union U1  func_6(uint64_t  p_7, uint32_t  p_8);
static uint64_t  func_9(int32_t  p_10);
static int32_t  func_11(uint8_t  p_12, union U1  p_13, union U1  p_14, int32_t  p_15);




static const uint16_t  func_1(void)
{ 
    int32_t l_2[1];
    uint8_t l_263 = 253UL;
    int i;
    for (i = 0; i < 1; i++)
        l_2[i] = 0L;
    for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
    { 
        for (g_4 = 0; (g_4 <= 0); g_4 += 1)
        { 
            union U1 l_17 = {0xF3E7L};
            for (g_5 = 0; (g_5 <= 0); g_5 += 1)
            { 
                int i;
                l_263 ^= (func_6(func_9(func_11(l_2[g_3], g_16, l_17, l_2[g_5])), g_45) , g_131);
                g_64 &= (safe_mod_func_int8_t_s_s(g_37, ((g_16.f1 <= (--g_59[1])) & l_2[g_3])));
            }
            if (l_2[0])
            { 
                g_268++;
                g_5 = (-7L);
            }
            else
            { 
                g_203 = g_261;
                if (g_93[2])
                    break;
            }
        }
    }
    for (g_225 = 0; (g_225 <= 4); g_225 += 1)
    { 
        uint32_t l_285 = 0UL;
        int32_t l_316 = (-5L);
        if (g_217)
        { 
            struct S0 l_279 = {9L,0x0FL,0xD79EC2C3L,0xDBL};
            int8_t l_280 = 0L;
            int32_t l_281 = 0L;
            g_5 = ((g_282 = (safe_mul_func_uint8_t_u_u(g_36, (safe_div_func_uint16_t_u_u(((((0x779DL <= ((safe_mod_func_int8_t_s_s((l_281 &= (((safe_mul_func_uint8_t_u_u((g_37 ^ (l_279 , 8UL)), 0L)) || l_280) & l_263)), l_2[0])) ^ 65535UL)) == 2L) && 0L) || g_93[2]), (-4L)))))) ^ g_268);
            g_203 = l_279.f0;
        }
        else
        { 
            struct S0 l_292 = {0xFC6B1E59L,1UL,4294967295UL,-2L};
            int32_t l_298 = 0x532AD145L;
            int32_t l_313 = 0xD2D7BAE0L;
            int64_t l_318 = 0x81518A3AE364B431LL;
            g_64 &= 3L;
            for (g_48 = 0; (g_48 <= 2); g_48 += 1)
            { 
                int32_t l_314 = 0x64D31E84L;
                int32_t l_315 = 0L;
                int32_t l_317 = 1L;
                int32_t l_319 = 0xC769E7B8L;
                int32_t l_320 = 7L;
                int32_t l_321 = (-3L);
                int i;
                l_298 = ((0xFA5CL != (safe_mod_func_uint64_t_u_u(((++l_285) || (safe_mod_func_int64_t_s_s((safe_div_func_uint8_t_u_u((((l_292 , 0xF9L) == (((((safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s((g_16.f0 = ((~g_93[g_48]) | g_59[3])), g_3)), g_203)) < g_225) < g_48) || 1L) & l_2[0])) != g_93[g_48]), l_292.f0)), g_36))), l_292.f3))) != g_5);
                l_298 = (g_203 ^= ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((((safe_unary_minus_func_uint64_t_u((safe_mod_func_uint32_t_u_u(l_2[0], (+(safe_sub_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s(g_64, g_93[2])), 10)) , (g_64 , g_45)), g_262))))))) <= l_313) <= 6L) & 0xA5450BA36C048567LL), g_4)), 0x09B3L)) > g_5));
                ++g_322;
            }
        }
    }
    return l_2[0];
}



static union U1  func_6(uint64_t  p_7, uint32_t  p_8)
{ 
    uint32_t l_182 = 4294967288UL;
    union U1 l_191 = {0x8F4EL};
    int32_t l_218 = (-1L);
    int32_t l_250[3][4][5] = {{{(-1L),0xCA0C704AL,0x728927F8L,0x841971EBL,0x841971EBL},{0xCA0C704AL,0xB23CB69BL,0xCA0C704AL,(-6L),0x9AFE77DBL},{0xCA0C704AL,(-10L),0xD6E58BBDL,0xB23CB69BL,0x78B22332L},{(-1L),0x728927F8L,(-4L),(-2L),0xC7A503FBL}},{{0xB23CB69BL,0x841971EBL,0xD6E58BBDL,0x78B22332L,0xD6E58BBDL},{1L,1L,0xCA0C704AL,(-10L),0xD6E58BBDL},{(-6L),0x9AFE77DBL,0x728927F8L,0L,0xC7A503FBL},{8L,0L,1L,0x78B22332L,(-1L)}},{{0x78B22332L,0L,(-6L),(-6L),0L},{0x841971EBL,8L,1L,(-6L),0xD6E58BBDL},{(-10L),0xD6E58BBDL,0xB23CB69BL,0x78B22332L,0xBC286E9FL},{(-2L),0x5422EF5DL,(-1L),0xBC286E9FL,0xCA0C704AL}}};
    int i, j, k;
    ++l_182;
    for (p_7 = (-9); (p_7 != 49); p_7 = safe_add_func_uint32_t_u_u(p_7, 2))
    { 
        int16_t l_202 = 0L;
        int32_t l_221 = 0xE4CFC64EL;
        int32_t l_223 = 0L;
        union U1 l_251[3][4][4] = {{{{-5L},{0x2A9EL},{0x302DL},{0x6DC1L}},{{1L},{-5L},{0xB89BL},{0L}},{{0x889FL},{0xE42DL},{0x797CL},{0x797CL}},{{0x797CL},{0x797CL},{0xE42DL},{0x889FL}}},{{{0L},{0xB89BL},{-5L},{1L}},{{0x6DC1L},{0x302DL},{0x2A9EL},{-5L}},{{1L},{0x302DL},{3L},{1L}},{{0x302DL},{0xB89BL},{1L},{0x889FL}}},{{{9L},{0x797CL},{0x1C49L},{0x797CL}},{{0x05CDL},{0xE42DL},{1L},{0L}},{{-1L},{-5L},{0x922FL},{0x6DC1L}},{{0x1C49L},{0x2A9EL},{0x1E63L},{1L}}}};
        int i, j, k;
        if ((safe_rshift_func_int16_t_s_u(((g_64 = l_182) == ((safe_lshift_func_uint8_t_u_s(l_182, 4)) , (65535UL && (l_191 , 0xC914L)))), l_182)))
        { 
            uint16_t l_192 = 65529UL;
            l_192--;
            g_64 ^= ((safe_sub_func_uint16_t_u_u(((((+g_3) <= ((((0L != ((0x71E60DA4L & (((safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((((0UL > g_59[2]) , 0x1803D160L) == g_16.f3) , p_8), 3)) == g_16.f0), 65531UL)) || 18446744073709551610UL) < g_93[2])) <= p_8)) <= p_8) == 0x42DB4DAEAD15EB04LL) >= l_202)) >= g_16.f0) & g_203), 0x7200L)) , 1L);
        }
        else
        { 
            uint32_t l_216 = 18446744073709551615UL;
            int32_t l_220 = 0x3DF18954L;
            int32_t l_222 = 0x33A2BCBEL;
            if ((g_64 &= ((safe_mul_func_int8_t_s_s(((+(safe_lshift_func_uint16_t_u_u(g_16.f2, (safe_sub_func_uint16_t_u_u((+(0xE8L || ((safe_div_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((l_216 = g_45), g_203)) < g_93[2]), (-6L))) >= g_45))), p_7))))) , g_217), l_182)) | g_48)))
            { 
                int32_t l_219 = 0xA74B1B2CL;
                l_218 = (l_202 & 0L);
                l_219 = g_48;
                g_225--;
            }
            else
            { 
                int64_t l_249 = (-1L);
                l_250[1][3][0] ^= ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s(((p_8 | g_225) > (!(safe_mul_func_uint16_t_u_u(0xDEC7L, (safe_rshift_func_uint8_t_u_s((((((safe_mul_func_int8_t_s_s(((((safe_sub_func_uint8_t_u_u((((safe_div_func_uint8_t_u_u((l_222 = ((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_221 , l_222), 0UL)), 0x56L)), 6)) && 0xC589L)), g_59[2])) & (-3L)) >= g_203), 0xABL)) < g_93[0]) >= 0x2FF3A24CFD720318LL) != p_8), l_220)) && 1UL) & l_218) <= p_7) && p_8), l_249)))))), 0x80L)), 255UL)) ^ 18446744073709551609UL);
            }
            return l_251[2][2][2];
        }
        g_262 &= (safe_mod_func_int16_t_s_s(0L, (safe_rshift_func_int8_t_s_u((((!((g_36 != (safe_mod_func_uint64_t_u_u((g_261 = ((g_64 |= (g_203 |= (l_223 |= 0x00830624L))) >= ((safe_mod_func_int8_t_s_s(1L, l_182)) != 0L))), l_202))) >= 0xE2CA6D92L)) || g_203) && 0x50L), g_66))));
        l_221 = g_37;
    }
    return l_191;
}



static uint64_t  func_9(int32_t  p_10)
{ 
    int64_t l_39 = (-1L);
    int32_t l_46 = 1L;
    const uint32_t l_47[2][4][2] = {{{0x106CF363L,0UL},{0x106CF363L,0x106CF363L},{0x106CF363L,0UL},{0x106CF363L,0x106CF363L}},{{0x106CF363L,0UL},{0x106CF363L,0x106CF363L},{0x106CF363L,0UL},{0x106CF363L,0x106CF363L}}};
    int32_t l_65[5][2] = {{0x2EE702D1L,(-6L)},{0x79F61339L,0x79F61339L},{0x79F61339L,(-6L)},{0x2EE702D1L,0x77DEECC1L},{(-6L),0x77DEECC1L}};
    int16_t l_129 = 0xC008L;
    int8_t l_134 = (-5L);
    int i, j, k;
    for (g_16.f3 = 0; (g_16.f3 == (-4)); g_16.f3 = safe_sub_func_int32_t_s_s(g_16.f3, 4))
    { 
        uint16_t l_34 = 0x39C9L;
        uint8_t l_35 = 0xA7L;
        int32_t l_38 = 0xFAF14186L;
        struct S0 l_42[5][4] = {{{0x879096A9L,0UL,0UL,0x86L},{0xF5E17530L,1UL,2UL,0x60L},{1L,0x07L,0xF25996FDL,0L},{0xF5E17530L,1UL,2UL,0x60L}},{{0xF5E17530L,1UL,2UL,0x60L},{1L,0x0BL,4294967293UL,0x5EL},{1L,0x3DL,4294967294UL,0x98L},{0xF5E17530L,1UL,2UL,0x60L}},{{1L,0x3DL,4294967294UL,0x98L},{0xF5E17530L,1UL,2UL,0x60L},{0x1F51B437L,1UL,4294967286UL,-3L},{0x1F51B437L,1UL,4294967286UL,-3L}},{{0xC17A3F0AL,254UL,4294967291UL,-1L},{0xC17A3F0AL,254UL,4294967291UL,-1L},{1L,0x07L,0xF25996FDL,0L},{0x879096A9L,0UL,0UL,0x86L}},{{0xC17A3F0AL,254UL,4294967291UL,-1L},{1L,0x0BL,4294967293UL,0x5EL},{0x1F51B437L,1UL,4294967286UL,-3L},{0xC17A3F0AL,254UL,4294967291UL,-1L}}};
        int32_t l_60 = 0xA798D667L;
        uint64_t l_61 = 9UL;
        int i, j;
        g_48 = (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((((((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((l_39 = (safe_unary_minus_func_int16_t_s((l_38 = (l_34 , (g_37 = (g_36 = l_35))))))), 13)), (safe_lshift_func_uint16_t_u_s((l_42[1][1] , (safe_mod_func_uint64_t_u_u(((g_16.f2 == g_45) | l_46), l_46))), 7)))) > (-2L)) | p_10) == 252UL) || l_46) && 0x923F2B6367AFFF16LL), 0xC5BCL)) >= l_47[0][1][1]), p_10)) ^ p_10), 0x1656L));
        if ((((safe_mod_func_int16_t_s_s((l_38 |= g_16.f1), (l_61 = (g_37 = (safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mod_func_int16_t_s_s((((p_10 | (((safe_div_func_int8_t_s_s((g_59[2] = g_16.f1), p_10)) >= l_42[1][1].f0) > l_42[1][1].f3)) >= l_60) == g_36), g_37)), l_42[1][1].f1)), g_36)))))) > g_16.f0) ^ 0xBA701951L))
        { 
            uint8_t l_62 = 253UL;
            int32_t l_63 = 0x8F8C21E6L;
            l_63 = (g_16 , l_62);
            g_66--;
        }
        else
        { 
            union U1 l_69 = {5L};
            int32_t l_102[3][4];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_102[i][j] = (-1L);
            }
            if (((l_69 , l_69.f1) ^ (((safe_rshift_func_uint16_t_u_u(p_10, (((~(safe_mod_func_int16_t_s_s(1L, l_65[0][0]))) && 0xA6F4617BL) | g_16.f1))) & p_10) | p_10)))
            { 
                int32_t l_82 = 0x5D61439AL;
                l_82 = (0x175EF58EL || (safe_unary_minus_func_int32_t_s((((safe_mod_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((((safe_mod_func_int32_t_s_s(l_61, l_35)) == (g_16.f1 && g_59[2])) || l_61), 255UL)), g_59[2])) , l_82) & 5UL))));
            }
            else
            { 
                uint32_t l_91 = 6UL;
                int16_t l_92 = 2L;
                l_46 = ((safe_sub_func_int8_t_s_s(0xA6L, (safe_add_func_int16_t_s_s((g_37 , (g_93[2] ^= ((safe_mod_func_uint16_t_u_u(p_10, (safe_sub_func_int32_t_s_s(((3L | l_91) | g_37), l_92)))) < l_47[1][0][1]))), l_91)))) | g_4);
                l_102[2][2] = ((((safe_div_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s(p_10, p_10)) && l_69.f1) || p_10), 4)), l_42[1][1].f3)) , 2L) && g_16.f3), 0xD379L)) < 0xF9D668DAB47FCA77LL) && l_47[0][1][1]) == 0xFB6C9C46L);
                g_64 = 1L;
            }
            return g_16.f3;
        }
    }
    g_64 &= 1L;
    for (g_37 = 13; (g_37 < 60); g_37 = safe_add_func_uint32_t_u_u(g_37, 1))
    { 
        uint64_t l_128 = 0x1B67BCF541361E08LL;
        int32_t l_130[5][5][4] = {{{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L},{(-1L),(-1L),(-10L),(-1L)},{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)},{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L},{(-1L),(-1L),(-10L),(-1L)}},{{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)},{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L},{(-1L),(-1L),(-10L),(-1L)},{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)},{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L}},{{(-1L),(-1L),(-10L),(-1L)},{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)},{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L},{(-1L),(-1L),(-10L),(-1L)},{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)}},{{0xF314C7E2L,(-1L),0xF314C7E2L,0xF314C7E2L},{(-1L),(-1L),(-10L),(-1L)},{(-1L),0xF314C7E2L,0xF314C7E2L,(-1L)},{0xF314C7E2L,(-1L),0xF314C7E2L,(-10L)},{0xF314C7E2L,0xF314C7E2L,(-1L),0xF314C7E2L}},{{0xF314C7E2L,(-10L),(-10L),0xF314C7E2L},{(-10L),0xF314C7E2L,(-10L),(-10L)},{0xF314C7E2L,0xF314C7E2L,(-1L),0xF314C7E2L},{0xF314C7E2L,(-10L),(-10L),0xF314C7E2L},{(-10L),0xF314C7E2L,(-10L),(-10L)}}};
        int32_t l_132 = 0x33B3E5AAL;
        int32_t l_133 = 1L;
        int8_t l_180 = (-9L);
        int i, j, k;
    }
    return l_39;
}



static int32_t  func_11(uint8_t  p_12, union U1  p_13, union U1  p_14, int32_t  p_15)
{ 
    int8_t l_20 = 0x31L;
    for (p_14.f0 = (-18); (p_14.f0 != (-9)); p_14.f0 = safe_add_func_int32_t_s_s(p_14.f0, 3))
    { 
        return l_20;
    }
    return l_20;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f1, "g_16.f1", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
