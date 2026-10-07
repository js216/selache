// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_95a80f5f.c --- cctest case csmith_95a80f5f (csmith seed 2510819167)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x50e585ca */
/* @exp_ticks 0x129c9 */
/* @sim_err 32322 */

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

// Options:   -s 2510819167 -o /tmp/csmith_gen_dxmp0616/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int32_t  f1;
   uint16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   int64_t  f1;
   uint16_t  f2;
   int32_t  f3;
   int64_t  f4;
   int8_t  f5;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   const int8_t  f1;
};


static uint64_t g_4 = 0xCC590F023498E64ELL;
static uint64_t g_5 = 18446744073709551615UL;
static int16_t g_17[4] = {0xEE85L,0xEE85L,0xEE85L,0xEE85L};
static int32_t g_27 = 0L;
static int64_t g_51 = 1L;
static uint16_t g_59 = 1UL;
static union U2 g_62 = {0xACC8D4E5L};
static int32_t g_129 = (-1L);
static int32_t g_131[3][1] = {{0x47C474B7L},{0x47C474B7L},{0x47C474B7L}};
static struct S0 g_147 = {0xF8E30321B0A344D2LL,0L,0x5A06L};
static int8_t g_148 = (-1L);
static uint8_t g_186 = 6UL;
static int16_t g_215 = (-9L);
static uint16_t g_216[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static struct S1 g_278 = {0x3EA1DF6AL,0xC2B7B8752DF9A687LL,0x38CCL,0x9F170243L,-6L,8L};
static struct S1 g_279[2] = {{0xAFA36092L,-8L,0xC755L,0xADEDA803L,-1L,0x51L},{0xAFA36092L,-8L,0xC755L,0xADEDA803L,-1L,0x51L}};
static uint32_t g_291 = 0x9086BE8AL;
static uint32_t g_346[3] = {4294967295UL,4294967295UL,4294967295UL};



static int8_t  func_1(void);
static struct S0  func_18(uint32_t  p_19, const uint32_t  p_20);
static uint8_t  func_29(uint32_t  p_30, uint16_t  p_31, struct S0  p_32);
static int64_t  func_37(uint64_t  p_38);




static int8_t  func_1(void)
{ 
    uint16_t l_10 = 0xE021L;
    uint32_t l_11 = 1UL;
    int32_t l_12 = 0x5954E3F1L;
    uint32_t l_286 = 4294967295UL;
    int32_t l_332[5][4][1];
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_332[i][j][k] = (-1L);
        }
    }
    if (((safe_add_func_int8_t_s_s((l_12 = ((((g_4 = 0x67L) > (g_5 || (safe_sub_func_uint16_t_u_u(((g_5 , (safe_lshift_func_int16_t_s_s(g_5, l_10))) | (-6L)), l_11)))) , g_5) != 0x6C12L)), 255UL)) || g_5))
    { 
        struct S0 l_276 = {0xD7872CC1CC095C51LL,0x94553866L,0xAFFDL};
        int32_t l_277 = 0L;
        uint32_t l_319 = 9UL;
        for (l_11 = (-23); (l_11 != 47); l_11++)
        { 
            for (g_4 = (-14); (g_4 > 36); ++g_4)
            { 
                uint8_t l_26 = 1UL;
                g_17[1] = (-8L);
                l_276 = func_18((~(-2L)), (0L >= (safe_rshift_func_uint8_t_u_u(((g_5++) <= l_26), (0UL < (-1L))))));
                if (l_10)
                    continue;
            }
            for (g_27 = 4; (g_27 >= 1); g_27 -= 1)
            { 
                int i;
                l_277 ^= g_216[g_27];
            }
            if (l_10)
            { 
                g_279[0] = g_278;
            }
            else
            { 
                return l_277;
            }
        }
        g_278.f3 ^= ((safe_sub_func_int32_t_s_s(((safe_sub_func_int64_t_s_s((g_147.f2 >= (g_279[0].f4 ^ (g_279[0].f0 != (g_147.f1 > 0x18F066AAL)))), l_11)) >= l_276.f2), g_278.f4)) , g_279[0].f1);
        if ((safe_mul_func_uint16_t_u_u((((l_286 = 1UL) , (0L | (1UL || (l_277 = (((~(0L < g_147.f0)) >= 253UL) >= l_276.f0))))) ^ l_10), 1L)))
        { 
            g_279[0].f3 |= (safe_rshift_func_int8_t_s_s((+g_278.f4), g_291));
        }
        else
        { 
            uint32_t l_304 = 0x75B75093L;
            int32_t l_305 = 0L;
            int16_t l_320 = 0x4CA8L;
            l_305 |= ((9L || (safe_sub_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_s((((safe_div_func_int16_t_s_s((g_17[2] = 0xDD28L), (safe_lshift_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((((safe_mod_func_uint8_t_u_u(0x2BL, ((l_304 || (-7L)) , 0x6DL))) == l_12) , l_304) || 9L), l_11)) >= g_216[3]) && (-8L)), 2)))) ^ 0x066EL) || l_277), 15)) != g_279[0].f0) , 65529UL), 0xBD83L))) == g_278.f3);
            l_305 = (safe_add_func_uint16_t_u_u(((0x2936B547L || (safe_lshift_func_int16_t_s_s((((((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((l_320 = ((l_319 = (((g_147.f0 || g_278.f1) < ((!(safe_rshift_func_int8_t_s_s((((l_12 , (-5L)) || g_62.f1) > l_10), g_147.f2))) , 0UL)) == g_279[0].f3)) || g_278.f0)), 14)), g_17[0])) | l_304) , g_279[0].f2) || 0xC739L) && 0xF4F1L), 7))) <= g_147.f0), g_279[0].f5));
        }
    }
    else
    { 
        struct S1 l_325[5][4][5] = {{{{0xAF8EF0C7L,-9L,0x71E7L,0x9D53C29FL,0xC57E8F95711AAD32LL,2L},{0xA9C36C5FL,-1L,0x66E7L,0x0414E568L,7L,1L},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL}},{{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{6L,7L,1UL,0L,0L,7L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0L,0x071FFFA7BA6158B8LL,0x164FL,0x9815F893L,0x53717F83612B42A1LL,1L}},{{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{-1L,0x3589723F7F010290LL,65531UL,0x205BE9E1L,0xB4CC9C1CD1AA1144LL,7L},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L}},{{0L,1L,0x20ADL,0xA0BC929BL,-7L,0xF1L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0x25D61B83L,0x3C87D6839C108E17LL,65535UL,1L,0xA30C3C7E1C973A6BLL,-1L},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL}}},{{{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{0xA9C36C5FL,-1L,0x66E7L,0x0414E568L,7L,1L},{0xAF8EF0C7L,-9L,0x71E7L,0x9D53C29FL,0xC57E8F95711AAD32LL,2L}},{{0L,0x071FFFA7BA6158B8LL,0x164FL,0x9815F893L,0x53717F83612B42A1LL,1L},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL}},{{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L},{0xA9C36C5FL,-1L,0x66E7L,0x0414E568L,7L,1L},{4L,-5L,0x1E62L,9L,0x4A23E8F8233CDAF9LL,1L},{0L,0x31FD7FDB8AA23A58LL,65535UL,-1L,9L,0xF5L},{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L}},{{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0L,0x071FFFA7BA6158B8LL,0x164FL,0x9815F893L,0x53717F83612B42A1LL,1L}}},{{{0xAF8EF0C7L,-9L,0x71E7L,0x9D53C29FL,0xC57E8F95711AAD32LL,2L},{0L,0x31FD7FDB8AA23A58LL,65535UL,-1L,9L,0xF5L},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{6L,1L,65533UL,2L,-10L,0x8CL},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL}},{{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0x25D61B83L,0x3C87D6839C108E17LL,65535UL,1L,0xA30C3C7E1C973A6BLL,-1L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0L,1L,0x20ADL,0xA0BC929BL,-7L,0xF1L}},{{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L},{6L,1L,65533UL,2L,-10L,0x8CL},{-1L,0x3589723F7F010290LL,65531UL,0x205BE9E1L,0xB4CC9C1CD1AA1144LL,7L},{6L,1L,65533UL,2L,-10L,0x8CL},{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L}},{{0L,0x071FFFA7BA6158B8LL,0x164FL,0x9815F893L,0x53717F83612B42A1LL,1L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{6L,7L,1UL,0L,0L,7L},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L}}},{{{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{6L,1L,65533UL,2L,-10L,0x8CL},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{0L,0x31FD7FDB8AA23A58LL,65535UL,-1L,9L,0xF5L},{0xAF8EF0C7L,-9L,0x71E7L,0x9D53C29FL,0xC57E8F95711AAD32LL,2L}},{{0L,1L,0x20ADL,0xA0BC929BL,-7L,0xF1L},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L}},{{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L},{0L,0x31FD7FDB8AA23A58LL,65535UL,-1L,9L,0xF5L},{4L,-5L,0x1E62L,9L,0x4A23E8F8233CDAF9LL,1L},{0xA9C36C5FL,-1L,0x66E7L,0x0414E568L,7L,1L},{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L}},{{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0L,1L,0x20ADL,0xA0BC929BL,-7L,0xF1L}}},{{{0xAF8EF0C7L,-9L,0x71E7L,0x9D53C29FL,0xC57E8F95711AAD32LL,2L},{0xA9C36C5FL,-1L,0x66E7L,0x0414E568L,7L,1L},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{0xB5668522L,0x9812D82283E13BEDLL,0x7763L,1L,0xA48023E313CBA396LL,0x0CL}},{{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{0x74E7F72AL,-1L,0xA3B4L,0xBB89C6BDL,0x5C15AEBEA4E39C4ELL,0x27L},{6L,7L,1UL,0L,0L,7L},{0xE7126FB4L,0x145E0EB8E2102A08LL,0x89FCL,0x1375911EL,6L,9L},{0L,0x071FFFA7BA6158B8LL,0x164FL,0x9815F893L,0x53717F83612B42A1LL,1L}},{{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{-1L,0x3589723F7F010290LL,65531UL,0x205BE9E1L,0xB4CC9C1CD1AA1144LL,7L},{0xB5FAAD63L,1L,0xC10BL,0xD76849D5L,0xDE55AF2658273A12LL,0x3AL},{-5L,9L,65529UL,0x9BDEF1E0L,0x772C4FD6F1001C82LL,-1L}},{{0L,1L,0x20ADL,0xA0BC929BL,-7L,0xF1L},{0xF4077BFCL,0x412A8300FD3E3913LL,0UL,-4L,0L,0xDEL},{0x25D61B83L,0x3C87D6839C108E17LL,65535UL,1L,0xA30C3C7E1C973A6BLL,-1L},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL},{0x16152840L,7L,65535UL,1L,0x9C6D283DCE4DB098LL,0xCDL}}}};
        int i, j, k;
lbl_358:
        for (g_147.f1 = 0; (g_147.f1 >= 5); g_147.f1 = safe_add_func_int32_t_s_s(g_147.f1, 3))
        { 
            struct S1 l_344[3] = {{0x0B750BE3L,0x8F4892E3E87EE97CLL,0x6856L,0xDFBAC56AL,4L,0x14L},{0x0B750BE3L,0x8F4892E3E87EE97CLL,0x6856L,0xDFBAC56AL,4L,0x14L},{0x0B750BE3L,0x8F4892E3E87EE97CLL,0x6856L,0xDFBAC56AL,4L,0x14L}};
            int i;
            for (g_4 = 0; (g_4 != 50); g_4 = safe_add_func_int8_t_s_s(g_4, 5))
            { 
                g_278.f3 = 2L;
            }
            g_279[0] = l_325[1][1][1];
            if (g_17[3])
            { 
                int8_t l_341 = 0L;
                g_129 = (safe_mul_func_uint16_t_u_u(((l_12 != (g_215 |= (safe_rshift_func_uint8_t_u_u((g_279[0].f0 ^ ((safe_mul_func_int8_t_s_s(((--g_279[0].f2) & (g_131[1][0] <= (((safe_div_func_int16_t_s_s(((safe_div_func_uint64_t_u_u(((safe_add_func_int64_t_s_s((g_186 , 0x0759AD52459EB4B9LL), g_148)) , g_131[1][0]), g_17[1])) < l_332[3][0][0]), l_325[1][1][1].f5)) | 0xC164280CL) >= g_147.f0))), 0xF4L)) || g_4)), 5)))) > l_341), l_325[1][1][1].f3));
                g_278.f3 = ((((safe_mod_func_uint32_t_u_u(0x20751F6BL, g_148)) < g_279[0].f5) && ((l_344[0] , l_325[1][1][1].f4) >= g_279[0].f1)) || g_59);
            }
            else
            { 
                int64_t l_345 = 0x47AEF6B9B6700EEBLL;
                g_346[1]++;
            }
        }
        if (l_325[1][1][1].f4)
        { 
            uint32_t l_351 = 0x2DF9E6ADL;
            for (l_12 = 17; (l_12 >= (-8)); l_12--)
            { 
                l_325[1][1][1].f3 = g_17[1];
                ++l_351;
            }
            for (g_278.f2 = 0; (g_278.f2 < 58); g_278.f2 = safe_add_func_int64_t_s_s(g_278.f2, 4))
            { 
                l_332[3][0][0] ^= l_12;
                g_129 = g_148;
            }
        }
        else
        { 
            for (g_62.f0 = (-11); (g_62.f0 > 17); g_62.f0 = safe_add_func_uint16_t_u_u(g_62.f0, 1))
            { 
                if (g_62.f0)
                    goto lbl_358;
            }
            g_27 &= 0L;
        }
    }
    return g_278.f4;
}



static struct S0  func_18(uint32_t  p_19, const uint32_t  p_20)
{ 
    int16_t l_33 = (-3L);
    int32_t l_265 = 0x15F84BDEL;
    struct S1 l_266 = {0L,0x90CAAE7E2266F533LL,0xD15AL,7L,1L,-1L};
    struct S0 l_275 = {3UL,0L,0xA7CDL};
    for (g_5 = 0; (g_5 <= 3); g_5 += 1)
    { 
        struct S0 l_28 = {0x6A1241A59C3CBAA6LL,-8L,1UL};
        int32_t l_274 = 0x30FB1667L;
        for (p_19 = 0; (p_19 <= 3); p_19 += 1)
        { 
            struct S0 l_34 = {18446744073709551608UL,0xC7D4E785L,0x8A77L};
            int i;
            for (g_27 = 3; (g_27 >= 0); g_27 -= 1)
            { 
                return l_28;
            }
            l_265 &= (0xC933337672A6DFE1LL == ((g_17[g_5] == g_17[p_19]) <= func_29(l_33, l_28.f1, l_34)));
        }
        l_266 = l_266;
        for (l_266.f4 = 0; (l_266.f4 <= 3); l_266.f4 += 1)
        { 
            int8_t l_273[3];
            int i;
            for (i = 0; i < 3; i++)
                l_273[i] = (-1L);
            l_274 = (safe_rshift_func_int16_t_s_u(((safe_div_func_int64_t_s_s(((0x86L != ((((safe_rshift_func_uint16_t_u_s((g_147.f2 = (l_266.f3 , p_20)), g_131[2][0])) == l_28.f2) >= 0L) && g_147.f0)) , p_20), p_20)) | l_273[1]), 14));
        }
    }
    return l_275;
}



static uint8_t  func_29(uint32_t  p_30, uint16_t  p_31, struct S0  p_32)
{ 
    uint8_t l_221 = 0xB4L;
    int32_t l_224 = 2L;
    int32_t l_245 = 0x1644C7A8L;
    uint8_t l_247[3][4] = {{252UL,252UL,252UL,252UL},{252UL,252UL,252UL,252UL},{252UL,252UL,252UL,252UL}};
    int64_t l_248 = 2L;
    int32_t l_264 = 0x3C9A6C5EL;
    int i, j;
    if (((safe_mod_func_uint64_t_u_u((((func_37(p_31) <= (safe_mul_func_int8_t_s_s(0x57L, (p_32.f0 == l_221)))) > l_221) >= l_221), p_32.f1)) > p_30))
    { 
        l_224 = (p_31 && (safe_lshift_func_int16_t_s_s(g_51, 9)));
    }
    else
    { 
        uint32_t l_225 = 0x81EC9BFAL;
        int32_t l_246 = 1L;
        g_147 = g_147;
        l_225--;
        g_129 = ((safe_mul_func_int16_t_s_s((g_215 &= (g_131[1][0] | l_224)), (l_248 &= (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s((~(safe_lshift_func_int8_t_s_u(((g_147.f0++) == (((safe_rshift_func_uint8_t_u_u((l_246 = ((((safe_mod_func_int64_t_s_s(0x182C64B0840576B5LL, (l_245 |= (safe_mul_func_uint16_t_u_u(65530UL, (-8L)))))) < l_224) == p_32.f2) ^ 1UL)), l_247[2][1])) >= 0UL) <= p_31)), 3))), l_225)), 5))))) <= l_224);
    }
    l_264 |= ((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(7UL, 9)), (((safe_unary_minus_func_uint32_t_u(g_147.f0)) == (safe_rshift_func_int16_t_s_s(p_32.f1, (safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_224, 251UL)), 0x9237L))))) || l_221))) , g_51), l_248)), 0x036BL)) >= l_245);
    return p_32.f1;
}



static int64_t  func_37(uint64_t  p_38)
{ 
    uint64_t l_52 = 0x5401BC10B1E1499BLL;
    int32_t l_53[2][5] = {{1L,(-7L),(-7L),1L,0x0E03A846L},{1L,(-7L),(-7L),1L,0x0E03A846L}};
    int32_t l_54 = (-1L);
    const int32_t l_63 = 1L;
    uint16_t l_93[5][4] = {{9UL,65527UL,0x7B61L,65527UL},{65527UL,0x20CAL,0x4BD6L,65527UL},{0x4BD6L,65527UL,65535UL,65535UL},{9UL,9UL,0x7B61L,9UL},{9UL,0x20CAL,65535UL,9UL}};
    int32_t l_161 = (-1L);
    int i, j;
    l_53[1][0] = (((safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(((((l_54 |= (p_38 , ((safe_lshift_func_uint16_t_u_s(((l_52 = (safe_sub_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u(((((((((((p_38 >= (p_38 , ((safe_mod_func_int16_t_s_s((g_51 = (0x7166L != 0xEA8EL)), 3L)) != g_4))) | 0x34219042L) , g_17[0]) && p_38) || p_38) || g_4) & 0x1CEEL) < p_38) || 0x8CL) && p_38), p_38)) && 0xE2L) < 0xD6201886L), (-1L)))) >= l_53[1][0]), 14)) || p_38))) && p_38) | 0x463F95669DD8B1DFLL) ^ l_53[1][2]), g_17[1])), 7)) < l_53[1][2]) != l_53[1][0]);
    if ((((1L == 0x1E18L) , (((safe_add_func_int16_t_s_s(p_38, (safe_add_func_int64_t_s_s((((l_53[1][0] |= (--g_59)) , g_62) , p_38), 0xF2BDDC7CBFABE471LL)))) || l_63) > (-10L))) > p_38))
    { 
        uint8_t l_66 = 246UL;
        struct S0 l_98[1] = {{0x249F0F192DB62A35LL,-1L,0UL}};
        int32_t l_130[5][2] = {{1L,0xC664DA59L},{1L,0xC664DA59L},{1L,0xC664DA59L},{1L,0xC664DA59L},{1L,0xC664DA59L}};
        int32_t l_205 = (-10L);
        int i, j;
        if (((g_17[1] == (safe_add_func_uint16_t_u_u(l_53[1][0], p_38))) == (((((((p_38 <= 4L) == l_66) | (-1L)) ^ 4294967290UL) & 0x63D6F3B0L) >= 1UL) && 0x9D6D6F57L)))
        { 
            g_27 |= (safe_lshift_func_int8_t_s_u(((safe_add_func_uint8_t_u_u(8UL, ((g_62.f0 = g_51) & l_66))) <= (safe_sub_func_uint64_t_u_u(l_66, 0L))), 5));
        }
        else
        { 
            const union U2 l_92 = {1UL};
            uint32_t l_99 = 0x8C2BAF61L;
            int32_t l_100 = 0xF72018FEL;
            struct S0 l_101 = {0x2A5ADA2C71B4AC46LL,0xA07D533FL,3UL};
            if (((safe_div_func_uint8_t_u_u(p_38, (+(safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((l_53[1][4] = (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_s(l_53[1][0], (safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((l_92 , p_38), l_66)), p_38)))) , g_62.f1), 2))), 0xF3L)), p_38)) , g_5), 4)), g_62.f1))))) != l_93[2][3]))
            { 
                l_100 |= (safe_lshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u(((l_98[0] , (l_99 = p_38)) & p_38), p_38)), p_38));
                return p_38;
            }
            else
            { 
                const int32_t l_104 = 0x8A910FBCL;
                l_101 = l_98[0];
                g_27 = ((safe_mul_func_uint16_t_u_u((((0L | (((l_104 , 0x5C4EL) >= (safe_rshift_func_int16_t_s_u(1L, p_38))) == 0xED18BB67L)) != p_38) < g_59), 0xBB02L)) , (-1L));
            }
            if (((((safe_div_func_int8_t_s_s(((l_100 = g_51) || ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(0x5CB1E557L, (safe_mod_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((((safe_div_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((g_131[1][0] = (l_130[4][1] |= (g_129 = (safe_sub_func_int32_t_s_s(((((0UL | l_52) > l_93[2][3]) == l_101.f0) || p_38), p_38))))) < 1L), p_38)), 6)), g_5)) ^ p_38) > p_38), g_51)) , g_131[2][0]), p_38)), 6UL)) == (-1L)), l_92.f0)))), 5)) , g_4)), g_59)) | 0x5FL) != g_17[1]) , g_62.f0))
            { 
                return p_38;
            }
            else
            { 
                l_101 = l_101;
            }
        }
        if (((p_38 ^ ((safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(1UL, (safe_add_func_int32_t_s_s((l_53[1][0] = ((safe_rshift_func_int8_t_s_s((~((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s(((((g_147 = ((g_131[1][0] >= ((g_62.f0 > l_52) != 0L)) , g_147)) , 18446744073709551610UL) >= 18446744073709551615UL) || p_38), 0L)), g_148)) >= g_62.f0)), l_98[0].f2)) > g_148)), 0xB8BFCC78L)))), g_5)), g_62.f0)) >= l_98[0].f0)) , l_130[4][1]))
        { 
            const uint8_t l_150[1] = {2UL};
            int32_t l_151 = (-1L);
            int i;
            g_129 = (l_93[2][3] , ((l_130[1][0] = (l_53[1][0] || (+(0UL || (l_151 = (0xB5B5DF62L == l_150[0])))))) | l_150[0]));
        }
        else
        { 
            int64_t l_157 = (-6L);
            int32_t l_160 = 0x95D73F7EL;
            struct S0 l_162 = {7UL,-9L,0x7A39L};
            if (((((l_160 = (+((safe_div_func_uint64_t_u_u(p_38, (g_51 ^= (l_157 = g_17[0])))) | (((safe_div_func_uint16_t_u_u((g_62.f1 , 0UL), l_93[2][3])) , p_38) <= p_38)))) >= p_38) <= l_161) ^ p_38))
            { 
                l_98[0] = l_162;
                l_53[1][0] = 0x1BE33A74L;
            }
            else
            { 
                int8_t l_166 = 0x37L;
                int32_t l_167 = 0L;
                g_129 |= ((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_s((((p_38 != (((g_62.f1 && p_38) != (1UL && 0x74A2BAD3F70FADE7LL)) | p_38)) , p_38) <= l_166), g_147.f2)))) , (-1L));
                l_167 = l_130[4][1];
                g_129 ^= ((p_38 && (l_130[4][1] |= (safe_lshift_func_int16_t_s_s((0xFBA0L < ((((g_147 , (((safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(l_162.f1, l_167)), l_53[1][0])) && 1L) == l_166)) <= l_166) , 0x60L) | 0xADL)), 7)))) & 0x2B18L);
            }
lbl_180:
            for (l_66 = 0; (l_66 <= 1); l_66 += 1)
            { 
                struct S0 l_174 = {0xD9F9B9082A203DC4LL,0x9210D07BL,0x3842L};
                int32_t l_179 = 1L;
                l_179 = ((l_174 , (0x01C580CFL || l_98[0].f0)) && ((safe_mod_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((1UL | g_129), 1)), 0x16EA07F667E395C4LL)) || 0x92D651C6119FC36FLL));
                if (p_38)
                    goto lbl_180;
                return g_148;
            }
            if ((((l_160 = g_17[1]) , (g_51 < ((safe_rshift_func_int16_t_s_u(l_162.f2, 7)) && ((g_186 &= (((+(safe_rshift_func_uint16_t_u_s(g_5, l_161))) >= l_54) && 0x32E41012E1E6929ALL)) ^ g_148)))) && l_98[0].f1))
            { 
                int32_t l_187 = 0xA5245C12L;
                g_129 ^= ((g_62.f0++) , g_59);
            }
            else
            { 
                l_160 &= (!(safe_div_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(g_147.f2, 0xDBADL)), (((g_148 &= ((l_205 ^= ((safe_div_func_uint64_t_u_u((((g_129 = (((l_130[3][0] = p_38) & ((safe_div_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(1UL, p_38)), g_5)), 3UL)), g_62.f0)) & p_38)) <= p_38)) <= l_162.f1) ^ 0x08F23623L), g_62.f0)) != g_147.f0)) > 1UL)) >= 0x34L) & 0x209D6907L))));
            }
        }
        l_130[0][1] = (g_147.f2 < (safe_add_func_int8_t_s_s((0x2C7639DAL && l_205), ((((g_62.f0 = (safe_lshift_func_int16_t_s_u(((-1L) | l_161), g_147.f2))) == g_5) == l_98[0].f1) == g_148))));
    }
    else
    { 
        int8_t l_210 = (-5L);
        int32_t l_211 = 0x7CE209C9L;
        int32_t l_212 = 0x94C20FC5L;
        int32_t l_213 = 1L;
        int32_t l_214[4];
        int i;
        for (i = 0; i < 4; i++)
            l_214[i] = 0x66D061A8L;
        g_216[0]++;
    }
    return p_38;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_17[i], "g_17[i]", print_hash_value);

    }
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_62.f1, "g_62.f1", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_131[i][j], "g_131[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_147.f0, "g_147.f0", print_hash_value);
    transparent_crc(g_147.f1, "g_147.f1", print_hash_value);
    transparent_crc(g_147.f2, "g_147.f2", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_278.f0, "g_278.f0", print_hash_value);
    transparent_crc(g_278.f1, "g_278.f1", print_hash_value);
    transparent_crc(g_278.f2, "g_278.f2", print_hash_value);
    transparent_crc(g_278.f3, "g_278.f3", print_hash_value);
    transparent_crc(g_278.f4, "g_278.f4", print_hash_value);
    transparent_crc(g_278.f5, "g_278.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_279[i].f0, "g_279[i].f0", print_hash_value);
        transparent_crc(g_279[i].f1, "g_279[i].f1", print_hash_value);
        transparent_crc(g_279[i].f2, "g_279[i].f2", print_hash_value);
        transparent_crc(g_279[i].f3, "g_279[i].f3", print_hash_value);
        transparent_crc(g_279[i].f4, "g_279[i].f4", print_hash_value);
        transparent_crc(g_279[i].f5, "g_279[i].f5", print_hash_value);

    }
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_346[i], "g_346[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
