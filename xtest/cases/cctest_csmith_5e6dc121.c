// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5e6dc121.c --- cctest case csmith_5e6dc121 (csmith seed 1584251169)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7a5f9be2 */
/* @exp_ticks 0xe53 */
/* @sim_err 9.71 */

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

// Options:   -s 1584251169 -o /tmp/csmith_gen_0vy1drx1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   int64_t  f1;
   uint16_t  f2;
   const uint8_t  f3;
};

struct S1 {
   uint8_t  f0;
   int64_t  f1;
   int16_t  f2;
   int32_t  f3;
   uint64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   const uint32_t  f1;
   const int16_t  f2;
   uint16_t  f3;
   int32_t  f4;
   int8_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const uint32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U4 {
   struct S0  f0;
   int8_t  f1;
   struct S2  f2;
};

union U5 {
   const uint64_t  f0;
};


static struct S1 g_6 = {0xAFL,-5L,1L,0x99958900L,1UL};
static int16_t g_12 = 0x150FL;
static uint16_t g_13 = 0x5809L;
static int16_t g_39 = 0x11F0L;
static struct S3 g_40 = {0x171C2502L,18446744073709551610UL};
static struct S2 g_49 = {1L,0x93AB76A1L,-1L,4UL,0x61D8D488L,-1L};
static struct S0 g_53 = {0xA102L,5L,0x5EE7L,1UL};
static union U4 g_125 = {{0L,0L,0xAA1BL,9UL}};
static int64_t g_128 = 0xBC55C7163CAD6C9FLL;
static uint16_t g_130 = 0xC0F5L;
static uint32_t g_133[2] = {1UL,1UL};
static uint32_t g_167 = 0x6EE47DEFL;
static int16_t g_170 = (-8L);
static union U5 g_180[5][5] = {{{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL}},{{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL}},{{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL}},{{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL},{0x38A76550C97FB4A3LL}},{{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL},{0xED502434DA7C746FLL}}};



static int16_t  func_1(void);
static int32_t  func_2(struct S1  p_3, int64_t  p_4, uint32_t  p_5);
static union U4  func_19(uint32_t  p_20, int32_t  p_21, int32_t  p_22, union U4  p_23);
static int8_t  func_26(int64_t  p_27, uint32_t  p_28, struct S3  p_29, union U4  p_30);




static int16_t  func_1(void)
{ 
    int32_t l_271 = (-5L);
    l_271 = func_2(g_6, g_6.f1, (!((g_13 = (safe_add_func_int32_t_s_s(g_6.f1, (g_12 = (safe_lshift_func_uint8_t_u_s((4294967295UL && 4294967294UL), 6)))))) , 0x26F3L)));
    return g_125.f0.f2;
}



static int32_t  func_2(struct S1  p_3, int64_t  p_4, uint32_t  p_5)
{ 
    union U4 l_41 = {{0xA3E2L,6L,6UL,0UL}};
    int8_t l_202 = (-1L);
    int32_t l_227 = 1L;
    int32_t l_228[2];
    int i;
    for (i = 0; i < 2; i++)
        l_228[i] = 0x2D5F37E4L;
    if ((safe_unary_minus_func_int64_t_s(((p_3.f4 > (((safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((func_19((safe_lshift_func_uint8_t_u_s(p_3.f2, func_26(((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((0x24L <= ((safe_rshift_func_uint16_t_u_u((1UL > 1L), 10)) == g_6.f1)), 7)) <= 0x0C3E5F88592840CCLL), 0xF7L)), g_12)) < (-9L)), g_39, g_40, l_41))), p_3.f3, l_41.f0.f3, g_125) , 0x14FEL), 13)), l_41.f0.f1)) >= 1UL) | p_3.f4)) == p_3.f0))))
    { 
        uint16_t l_192 = 0x6EEBL;
        l_192++;
    }
    else
    { 
        int32_t l_199 = 0x034B83A5L;
        int32_t l_229 = 0xD68688ADL;
        int32_t l_231 = 0L;
        int32_t l_232 = 1L;
        int32_t l_233 = (-1L);
        int32_t l_234[5][2] = {{9L,0xF9D2B5ECL},{0xF9D2B5ECL,9L},{0xF9D2B5ECL,0xF9D2B5ECL},{9L,0xF9D2B5ECL},{0xF9D2B5ECL,9L}};
        struct S0 l_253 = {-1L,-5L,0UL,0x98L};
        struct S1 l_270 = {1UL,1L,0xFA17L,0x3C508AB7L,0xA17D3968E83701E6LL};
        int i, j;
        if (l_41.f0.f3)
        { 
            int16_t l_230 = 0L;
            int32_t l_235 = 1L;
            int32_t l_236[4][4] = {{0x2782A31AL,0x2782A31AL,0L,0x08B98E25L},{0x08B98E25L,0xE06E931AL,0L,0xE06E931AL},{0x2782A31AL,0x08B98E25L,0L,0x2782A31AL},{0x7C6AF0C3L,0x08B98E25L,0x08B98E25L,0x7C6AF0C3L}};
            int i, j;
            p_3.f3 ^= ((l_41.f0.f3 != g_53.f1) == (safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_s(((g_53.f0 |= (p_5 > (g_180[4][2] , l_199))) > 0xB4DCL), 10)) >= p_3.f0), l_199)));
            for (l_41.f0.f2 = 28; (l_41.f0.f2 == 52); l_41.f0.f2++)
            { 
                uint32_t l_205[3];
                int32_t l_209[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_205[i] = 1UL;
                for (i = 0; i < 3; i++)
                    l_209[i] = 8L;
                l_202 |= l_199;
                l_232 = ((((safe_mul_func_uint16_t_u_u((++l_205[2]), (-8L))) > (~(p_3.f3 = (((l_209[1] || (safe_mod_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((((!(safe_mod_func_int32_t_s_s(((safe_add_func_int64_t_s_s((-9L), (safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_125.f0.f2--), (+g_49.f4))), 12)) , g_125.f0.f1), 0x0AD43505L)), 10)))) == 0x5A8C6FE1L), l_41.f0.f1))) , l_209[1]) || p_3.f1), 0xD0L)) < 0x5E7A75935479E039LL), l_41.f0.f2))) | (-1L)) , 0xD04AB980L)))) <= 4L) < 0xB29AFF89D8E522D6LL);
            }
            for (l_41.f0.f1 = 12; (l_41.f0.f1 < 3); l_41.f0.f1--)
            { 
                union U5 l_254 = {18446744073709551615UL};
                l_227 ^= (((p_3.f2 |= 0xBB60L) & (safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(1L, 5)), (safe_lshift_func_uint8_t_u_s(l_236[0][2], (safe_lshift_func_int16_t_s_u(l_230, 0))))))) & p_3.f3);
                g_49.f0 |= (+(safe_lshift_func_int8_t_s_u((l_253 , ((l_254 , l_253) , ((safe_rshift_func_int8_t_s_u((g_125.f2.f5 = (l_254.f0 && g_53.f0)), l_235)) >= l_254.f0))), 4)));
                g_125.f2.f0 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((++g_53.f2), (((l_236[2][2] ^= (p_3 , (g_40 , (l_234[2][0] ^= (safe_sub_func_int32_t_s_s((0x384F0335L != g_13), p_3.f3)))))) , g_53.f0) ^ 0x9EE6L))), p_3.f2));
            }
        }
        else
        { 
            for (l_41.f0.f2 = 0; (l_41.f0.f2 > 33); ++l_41.f0.f2)
            { 
                uint64_t l_267[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_267[i] = 0x2C005C3149682236LL;
                ++l_267[3];
                l_270 = p_3;
                p_3.f3 = (0x6C6DA601L > 5UL);
            }
        }
    }
    return l_228[1];
}



static union U4  func_19(uint32_t  p_20, int32_t  p_21, int32_t  p_22, union U4  p_23)
{ 
    int64_t l_126 = 7L;
    int32_t l_127 = 0x484DF502L;
    int32_t l_129 = 0xD4EC5B3EL;
    struct S1 l_149 = {0xFEL,0x8C1C32F403320DE5LL,0x23DDL,0xF0E967E8L,1UL};
    --g_130;
    for (p_23.f2.f0 = 1; (p_23.f2.f0 >= 0); p_23.f2.f0 -= 1)
    { 
        struct S1 l_150[3][5][1] = {{{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}}},{{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}}},{{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}},{{0xDFL,-1L,0x0191L,1L,4UL}}}};
        int64_t l_156 = 0x4EF59AD7F2662B46LL;
        int i, j, k;
        for (g_53.f1 = 1; (g_53.f1 >= 0); g_53.f1 -= 1)
        { 
            int32_t l_171 = 0xB0A74A4EL;
            int32_t l_172 = 0L;
            int32_t l_173 = 0x4A2BDFB0L;
            int32_t l_174[2];
            int i;
            for (i = 0; i < 2; i++)
                l_174[i] = (-1L);
            if (g_133[g_53.f1])
                break;
            if ((g_53.f1 == (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u(18446744073709551615UL, g_133[g_53.f1])), (p_23.f0.f3 != 255UL))), l_127))))
            { 
                int64_t l_148 = 0x1045187FA8428C97LL;
                g_49.f0 ^= (safe_sub_func_int32_t_s_s(0x84709BD9L, (safe_mod_func_uint8_t_u_u(0x29L, ((safe_mod_func_int64_t_s_s(p_23.f0.f2, (safe_lshift_func_uint16_t_u_u((g_6 , 4UL), 14)))) ^ l_148)))));
                l_150[0][2][0] = l_149;
                return g_125;
            }
            else
            { 
                uint8_t l_155 = 0xFAL;
                int32_t l_177 = 1L;
                g_6.f3 = (g_49.f0 = (((((safe_div_func_uint64_t_u_u(g_130, (safe_rshift_func_int8_t_s_s((l_156 = l_155), (((safe_mod_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u(((p_23 , (+((!p_20) > 0L))) >= (-1L)), 5)), g_133[g_53.f1])) <= l_150[0][2][0].f2) < g_6.f3))))) | 2UL) && g_133[g_53.f1]) > 0x2EL) < 1UL));
                g_49.f0 |= (safe_add_func_uint32_t_u_u((g_167 = (safe_mod_func_uint8_t_u_u(l_149.f3, l_149.f1))), ((safe_add_func_int64_t_s_s(((l_177 = (--g_6.f4)) <= (g_128 == ((safe_mul_func_int8_t_s_s((l_150[0][2][0].f3 ^= (g_180[4][2] , 0x01L)), 0xFEL)) < p_23.f0.f1))), l_155)) ^ p_23.f0.f2)));
            }
            if (((g_128 |= (-1L)) && (g_6.f2 || 0xB9L)))
            { 
                uint32_t l_186 = 0xCD117470L;
                int32_t l_191 = 0x8F8A4D61L;
                g_49.f0 |= (safe_rshift_func_uint8_t_u_s(l_173, 2));
                l_186 = (safe_rshift_func_uint8_t_u_u(((g_167 = 4294967295UL) , (+255UL)), 1));
                l_150[0][2][0].f3 |= (p_22 = ((l_191 = (safe_lshift_func_int8_t_s_u((0x38FAL && g_133[g_53.f1]), (safe_sub_func_int64_t_s_s((((g_125 , ((g_49 , g_13) , p_23.f0.f2)) | 0UL) | g_6.f1), 1L))))) > g_53.f0));
            }
            else
            { 
                return g_125;
            }
        }
    }
    return g_125;
}



static int8_t  func_26(int64_t  p_27, uint32_t  p_28, struct S3  p_29, union U4  p_30)
{ 
    uint32_t l_46[2][4][2] = {{{0x34D1CD05L,0x069719EFL},{0x34D1CD05L,0x34D1CD05L},{0x34D1CD05L,0x069719EFL},{0x34D1CD05L,0x34D1CD05L}},{{0x34D1CD05L,0x069719EFL},{0x34D1CD05L,0x34D1CD05L},{0x34D1CD05L,0x069719EFL},{0x34D1CD05L,0x34D1CD05L}}};
    struct S1 l_50 = {248UL,3L,0xD0C5L,1L,0UL};
    uint16_t l_59 = 0x4957L;
    int32_t l_73 = 0x5E4DFF3BL;
    uint8_t l_74 = 0x02L;
    int i, j, k;
    for (p_28 = 0; (p_28 > 13); p_28 = safe_add_func_uint32_t_u_u(p_28, 5))
    { 
        struct S1 l_51[4][4] = {{{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL}},{{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL}},{{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL}},{{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL},{0x69L,1L,7L,6L,0xE7FF2B9ACCE3044BLL}}};
        int i, j;
        for (g_40.f1 = 0; (g_40.f1 > 33); g_40.f1 = safe_add_func_uint8_t_u_u(g_40.f1, 7))
        { 
            if (g_40.f0)
            { 
                struct S1 l_52 = {0x1DL,0x10A02D5285618A32LL,-4L,0L,18446744073709551615UL};
                ++l_46[1][1][0];
                l_51[1][3] = (g_49 , l_50);
                l_52 = g_6;
            }
            else
            { 
                const struct S3 l_56 = {0x2FBB2F22L,0UL};
                l_51[1][3].f3 = (p_30.f2.f0 = (-3L));
                g_6.f3 = (g_53 , (18446744073709551612UL >= ((safe_add_func_uint16_t_u_u((((l_56 , (((safe_add_func_uint16_t_u_u(1UL, g_39)) != 255UL) & p_30.f0.f1)) != 0xEA5CD88FL) & (-2L)), 65535UL)) == 255UL)));
            }
        }
        l_59 = g_49.f1;
        if (((safe_div_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((0xACB9L && l_51[1][3].f2) <= ((+(l_50.f3 = p_30.f0.f3)) <= ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((-2L), g_49.f1)) | l_73), g_40.f1)), 14)), 0x52L)) < 1UL))), 7)) | l_74), l_51[1][3].f2)) <= p_30.f0.f2))
        { 
            uint64_t l_86 = 0x22AC55B1586B6604LL;
            int32_t l_89 = 0xAA844380L;
            uint32_t l_93 = 18446744073709551607UL;
            for (g_49.f3 = (-12); (g_49.f3 == 12); ++g_49.f3)
            { 
                uint16_t l_77 = 0x4BDFL;
                l_50.f3 = l_77;
            }
            for (l_50.f1 = 3; (l_50.f1 >= 0); l_50.f1 -= 1)
            { 
                uint32_t l_92[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_92[i] = 0x284EEC12L;
                l_50.f3 = (l_50.f3 ^ (g_53.f3 <= (safe_div_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((((l_86++) == l_89) >= (l_92[0] ^= (safe_mul_func_uint8_t_u_u((l_51[1][3].f3 = 7UL), l_51[1][3].f0)))), p_30.f0.f1)) , p_29.f0), g_6.f0)), l_93)), g_6.f2))));
            }
        }
        else
        { 
            uint32_t l_94 = 2UL;
            if (l_94)
                break;
        }
    }
    if (((safe_mul_func_int16_t_s_s((p_30.f0.f0 = ((g_53.f3 > (safe_lshift_func_uint8_t_u_s(g_6.f3, (((safe_lshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((0xC7A1EF1CL | (safe_sub_func_int32_t_s_s(l_46[0][3][0], (-1L)))), 0xF3ABA37DL)), 0x0575L)), 7)) | l_50.f2) >= l_50.f1)))) , 0x3160L)), p_29.f0)) && p_30.f0.f2))
    { 
        struct S1 l_107 = {0UL,0xDAFEA2219E070DDBLL,1L,-2L,18446744073709551613UL};
        g_6 = l_107;
    }
    else
    { 
        struct S0 l_111 = {0x318CL,-1L,65527UL,0x0AL};
        for (g_13 = 0; (g_13 <= 1); g_13 += 1)
        { 
            uint8_t l_112 = 6UL;
            union U4 l_119 = {{0x624CL,-6L,0x505DL,250UL}};
            for (g_6.f3 = 1; (g_6.f3 >= 0); g_6.f3 -= 1)
            { 
                p_30.f2.f0 = p_29.f1;
                if (p_27)
                    continue;
            }
            for (l_50.f2 = 1; (l_50.f2 >= 0); l_50.f2 -= 1)
            { 
                int64_t l_113[2][4][3] = {{{(-3L),0xA3AA3B8C42DAAAAFLL,0x001A3C8606661588LL},{0xEC11135B92F13429LL,0L,0xEC11135B92F13429LL},{(-1L),(-3L),0x001A3C8606661588LL},{0x63C58A5459814C77LL,0x63C58A5459814C77LL,0xDB48BAA0A5B80262LL}},{{0xE7B9A5162B35B444LL,(-3L),(-3L)},{0xDB48BAA0A5B80262LL,0L,1L},{0xE7B9A5162B35B444LL,0xA3AA3B8C42DAAAAFLL,0xE7B9A5162B35B444LL},{0x63C58A5459814C77LL,0xDB48BAA0A5B80262LL,1L}}};
                int i, j, k;
                g_6.f3 = (g_49.f0 &= ((p_30.f0.f1 &= 0x10D84A95BEA926FALL) >= ((~(p_27 <= (((g_6.f4 > (safe_mod_func_int16_t_s_s(((((g_40 , 0x7850L) , l_111) , 0xFFL) <= g_49.f2), l_112))) || g_6.f3) <= l_113[0][2][2]))) <= g_12)));
                g_49.f0 = (safe_mul_func_int16_t_s_s((((p_30.f0 , g_49.f2) <= ((((((l_50.f3 ^= (((~((((safe_sub_func_uint8_t_u_u(((((((l_119.f2.f0 = (l_119 , (safe_lshift_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(0x5D31D5B2L, g_49.f1)) && 9UL), 5)))) && 0xF08BL) <= g_49.f5) != l_113[0][2][0]) || (-5L)) ^ g_39), l_50.f2)) && g_49.f2) & 8L) > 0x67B5E8C0C1622462LL)) & 8L) < 0x4EL)) || l_111.f0) , l_50.f2) | l_112) < 0x997A29FEL) , 65535UL)) == p_29.f0), g_6.f3));
                if (l_113[0][2][2])
                    break;
            }
        }
        for (g_6.f2 = 1; (g_6.f2 >= 0); g_6.f2 -= 1)
        { 
            uint32_t l_124 = 3UL;
            g_49.f0 = 0x04BF6FAEL;
            for (g_49.f0 = 0; (g_49.f0 <= 1); g_49.f0 += 1)
            { 
                l_124 ^= (p_30.f2.f0 = g_6.f3);
            }
        }
    }
    return l_50.f3;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6.f0, "g_6.f0", print_hash_value);
    transparent_crc(g_6.f1, "g_6.f1", print_hash_value);
    transparent_crc(g_6.f2, "g_6.f2", print_hash_value);
    transparent_crc(g_6.f3, "g_6.f3", print_hash_value);
    transparent_crc(g_6.f4, "g_6.f4", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_49.f2, "g_49.f2", print_hash_value);
    transparent_crc(g_49.f3, "g_49.f3", print_hash_value);
    transparent_crc(g_49.f4, "g_49.f4", print_hash_value);
    transparent_crc(g_49.f5, "g_49.f5", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_53.f3, "g_53.f3", print_hash_value);
    transparent_crc(g_125.f0.f0, "g_125.f0.f0", print_hash_value);
    transparent_crc(g_125.f0.f1, "g_125.f0.f1", print_hash_value);
    transparent_crc(g_125.f0.f2, "g_125.f0.f2", print_hash_value);
    transparent_crc(g_125.f0.f3, "g_125.f0.f3", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_180[i][j].f0, "g_180[i][j].f0", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
