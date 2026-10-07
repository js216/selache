// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4215b5cb.c --- cctest case csmith_4215b5cb (csmith seed 1108719051)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5a5a84f */
/* @exp_ticks 0x2ef9 */
/* @sim_err 5464 */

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

// Options:   -s 1108719051 -o /tmp/csmith_gen_014ph1v2/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int64_t  f0;
   int32_t  f1;
   uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   uint32_t  f1;
   struct S0  f2;
   uint64_t  f3;
   uint64_t  f4;
   const uint32_t  f5;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
};


static int32_t g_2 = (-6L);
static int8_t g_53 = (-5L);
static uint16_t g_55[5][6][2] = {{{65535UL,0UL},{0x634DL,65535UL},{65534UL,1UL},{65534UL,65535UL},{0x634DL,0UL},{65535UL,65535UL}},{{65528UL,0xD978L},{0UL,0xCEE5L},{0xCEE5L,0xCEE5L},{0UL,0xD978L},{65528UL,65535UL},{65535UL,0UL}},{{0x634DL,65535UL},{65534UL,1UL},{65534UL,65535UL},{0x634DL,0UL},{65535UL,65535UL},{65528UL,0xD978L}},{{0UL,0xCEE5L},{0xCEE5L,0xCEE5L},{0UL,0xD978L},{65528UL,65535UL},{65535UL,0UL},{65528UL,1UL}},{{0xD978L,0x0CE4L},{0xD978L,1UL},{65528UL,0xCEE5L},{1UL,0x634DL},{65534UL,0UL},{0xCEE5L,65534UL}}};
static uint32_t g_75[7][3][5] = {{{0x2D12977BL,4294967295UL,0xA5788241L,4294967290UL,4294967295UL},{9UL,4294967290UL,1UL,0UL,0UL},{0x5A49BCD9L,5UL,1UL,4294967291UL,0x8F203DA9L}},{{0xCCFF84D0L,5UL,4294967295UL,1UL,4294967295UL},{4294967289UL,4294967290UL,0UL,0x1BE81B99L,0xCCFF84D0L},{1UL,4294967295UL,5UL,4294967295UL,1UL}},{{4294967293UL,9UL,0x2D12977BL,0UL,0x1BE81B99L},{1UL,4294967293UL,1UL,0x1BE81B99L,4294967295UL},{0UL,0x5A49BCD9L,4294967288UL,9UL,0x1BE81B99L}},{{0xA5788241L,0x1BE81B99L,1UL,1UL,1UL},{0x1BE81B99L,0x95734345L,0x2BEB9285L,0UL,0xCCFF84D0L},{0UL,4294967289UL,5UL,4294967287UL,4294967295UL}},{{7UL,4294967295UL,0x95734345L,7UL,0x8F203DA9L},{0UL,0xA5788241L,0x95734345L,1UL,0UL},{1UL,0x5A49BCD9L,5UL,0UL,4294967295UL}},{{4294967295UL,0UL,0x2BEB9285L,0x2BEB9285L,0UL},{0x893B2529L,1UL,1UL,1UL,4294967293UL},{0x5A49BCD9L,4294967295UL,4294967288UL,4294967287UL,4294967295UL}},{{1UL,4294967287UL,1UL,0UL,0UL},{0x5A49BCD9L,1UL,0x2D12977BL,4294967291UL,0UL},{0x893B2529L,5UL,5UL,9UL,4294967295UL}}};
static int32_t g_82[1] = {1L};
static uint64_t g_86 = 18446744073709551615UL;
static struct S0 g_102 = {1L,0x6A3224D4L,0x09ED79FFL};
static struct S0 *g_101 = &g_102;
static uint8_t g_144 = 0x03L;
static int16_t g_146 = 0L;
static int16_t g_149 = (-1L);
static uint32_t g_166 = 0xFE8F313BL;
static const struct S0 g_182 = {7L,0xA3F6E098L,0x4B10D090L};
static const struct S0 *g_181 = &g_182;
static uint16_t g_185 = 0xC96DL;
static int32_t *g_190 = &g_102.f1;
static uint32_t g_216 = 9UL;
static int16_t g_218 = 9L;
static int16_t g_221 = 0x95C4L;
static uint64_t g_222 = 0xF41EC3F803F65F44LL;
static int32_t g_284 = 0xBF6B6089L;
static int64_t g_291 = 0x39E80098B604CFCDLL;
static uint16_t g_292 = 0xE746L;
static int8_t g_333 = 0xFDL;
static const struct S1 g_338 = {1L,0xA7E193B1L,{0xDAE7BCCAAA314B29LL,-7L,0x1D9BA470L},0UL,18446744073709551615UL,0x339FD3CEL};
static int32_t g_348[5][3] = {{6L,7L,0L},{6L,6L,7L},{0x1991CE16L,7L,7L},{7L,0x9C7F3C70L,0L},{0x1991CE16L,0x9C7F3C70L,0x1991CE16L}};
static int64_t g_349 = 0x0732C85794574DB8LL;
static int16_t g_350 = 0x411BL;
static uint16_t g_351 = 0UL;
static uint16_t g_354 = 0x5562L;
static uint32_t g_388 = 0x7794426EL;
static int16_t *g_416 = &g_218;
static int16_t **g_415 = &g_416;
static union U2 g_422 = {0xBFL};
static uint16_t *g_428 = &g_55[1][2][0];
static uint16_t * const *g_427 = &g_428;
static int32_t *g_436[4][5] = {{&g_348[4][0],(void*)0,&g_348[4][0],(void*)0,&g_348[4][0]},{&g_348[3][2],&g_348[3][2],&g_348[3][2],&g_348[3][2],&g_348[3][2]},{&g_348[4][0],(void*)0,&g_348[4][0],(void*)0,&g_348[4][0]},{&g_348[3][2],&g_348[3][2],&g_348[3][2],&g_348[3][2],&g_348[3][2]}};
static int32_t **g_435[2] = {&g_436[2][3],&g_436[2][3]};
static uint16_t g_446 = 1UL;
static int16_t g_497[4] = {2L,2L,2L,2L};
static uint64_t *g_510 = &g_86;
static uint64_t **g_509 = &g_510;
static int32_t g_531 = 0xAA2FA705L;
static uint8_t g_533 = 0xDCL;
static int32_t g_540 = 0x1247D0DCL;
static int8_t g_541[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static uint16_t g_543 = 65530UL;
static struct S1 g_650[3] = {{0x4FED19D1L,0x71107104L,{-1L,-1L,18446744073709551612UL},0xCA0324D0C36B67ACLL,0x381FBE127CEFAB4CLL,0UL},{0x4FED19D1L,0x71107104L,{-1L,-1L,18446744073709551612UL},0xCA0324D0C36B67ACLL,0x381FBE127CEFAB4CLL,0UL},{0x4FED19D1L,0x71107104L,{-1L,-1L,18446744073709551612UL},0xCA0324D0C36B67ACLL,0x381FBE127CEFAB4CLL,0UL}};
static struct S1 *g_649 = &g_650[1];
static struct S1 **g_648[7][2][1] = {{{&g_649},{&g_649}},{{&g_649},{&g_649}},{{&g_649},{&g_649}},{{&g_649},{&g_649}},{{&g_649},{&g_649}},{{&g_649},{&g_649}},{{&g_649},{&g_649}}};
static const struct S0 g_705 = {0L,0x2C937C16L,18446744073709551611UL};
static int16_t ***g_802 = &g_415;
static int16_t ****g_801 = &g_802;
static int8_t g_830[2][1][4] = {{{0x50L,(-1L),0x50L,(-1L)}},{{0x50L,(-1L),0x50L,(-1L)}}};
static uint32_t g_831[6] = {0xCC451EB6L,0x3F33E0B8L,0x3F33E0B8L,0xCC451EB6L,0x3F33E0B8L,0x3F33E0B8L};
static uint32_t *g_841 = &g_388;
static uint32_t ** const g_840 = &g_841;
static int32_t g_863 = (-1L);
static int16_t g_864[5][7] = {{(-1L),(-4L),0x25EEL,1L,4L,1L,0x25EEL},{0x0697L,0x0697L,1L,0x6ED6L,1L,0xE367L,(-1L)},{0x6ED6L,0x0697L,(-6L),0xE367L,0xE367L,(-6L),0x0697L},{(-6L),(-4L),0x0697L,0x25EEL,1L,0xDF18L,0x6ED6L},{(-6L),(-1L),4L,0x0697L,4L,(-1L),(-6L)}};
static int32_t g_865 = 0x4ED91484L;
static int32_t g_869 = (-2L);
static int32_t g_870 = 0x5E54EA6BL;
static uint16_t g_872 = 0xDEBEL;
static uint8_t g_875 = 0xFAL;
static int32_t g_898 = (-1L);
static uint32_t g_899 = 1UL;
static struct S1 ***g_903 = &g_648[0][0][0];
static struct S1 ****g_902 = &g_903;
static uint32_t g_927 = 0x6B7C5C84L;
static int16_t g_963 = 1L;
static int32_t g_964 = (-6L);
static int64_t g_965 = 0x58A7EBCFEF81B081LL;
static uint32_t g_967 = 0x0890811DL;
static uint32_t g_986 = 0x42C0C021L;
static uint32_t g_1034 = 0xD49154D1L;
static int8_t g_1052 = 1L;
static uint32_t g_1075 = 0xC3A6FF0DL;
static int32_t g_1087 = 0xD340A64FL;
static int32_t g_1088 = 0x6DEC0DE6L;
static uint8_t g_1089[7] = {0x21L,0x21L,0x21L,0x21L,0x21L,0x21L,0x21L};
static int8_t g_1124 = 0x07L;
static uint8_t g_1125 = 0UL;
static int8_t g_1158 = (-10L);
static int16_t g_1160 = 0x0172L;
static int32_t g_1161 = 0xA831076DL;
static int32_t g_1162 = 0x9CE9D83DL;
static int32_t g_1163[1][2] = {{0x441D6DDAL,0x441D6DDAL}};
static uint64_t g_1222 = 0x3A81A5205F40A69ELL;
static const uint64_t **g_1284 = (void*)0;
static const uint64_t ** const *g_1283 = &g_1284;
static const uint64_t ** const **g_1282 = &g_1283;
static struct S1 *** const *g_1445 = &g_903;
static const int16_t *g_1476 = &g_221;
static const int16_t **g_1475 = &g_1476;
static const int16_t ***g_1474[7] = {&g_1475,&g_1475,&g_1475,&g_1475,&g_1475,&g_1475,&g_1475};
static int32_t g_1492 = 0L;
static const union U2 g_1502 = {0L};
static int8_t *g_1510 = &g_541[1];
static int8_t **g_1509 = &g_1510;
static int32_t g_1546 = 0xBA4AFE11L;
static const struct S1 *g_1588[4] = {&g_650[1],&g_650[1],&g_650[1],&g_650[1]};
static const struct S1 ** const g_1587 = &g_1588[2];
static int8_t ** const g_1616 = (void*)0;
static int8_t ** const *g_1615[4][7][2] = {{{&g_1616,&g_1616},{(void*)0,&g_1616},{(void*)0,(void*)0},{(void*)0,&g_1616},{(void*)0,&g_1616},{&g_1616,&g_1616},{(void*)0,&g_1616}},{{(void*)0,(void*)0},{(void*)0,&g_1616},{(void*)0,&g_1616},{&g_1616,&g_1616},{(void*)0,&g_1616},{(void*)0,(void*)0},{(void*)0,&g_1616}},{{(void*)0,&g_1616},{&g_1616,&g_1616},{(void*)0,&g_1616},{(void*)0,(void*)0},{(void*)0,&g_1616},{(void*)0,&g_1616},{&g_1616,&g_1616}},{{(void*)0,&g_1616},{(void*)0,(void*)0},{(void*)0,&g_1616},{(void*)0,&g_1616},{&g_1616,&g_1616},{(void*)0,&g_1616},{(void*)0,(void*)0}}};
static uint32_t **g_1696 = &g_841;
static uint32_t ***g_1695 = &g_1696;
static uint32_t ****g_1694 = &g_1695;
static uint16_t g_1739 = 0x857BL;
static const union U2 **g_1749 = (void*)0;
static uint64_t ***g_1756 = &g_509;
static uint64_t ****g_1755 = &g_1756;
static uint64_t *****g_1754[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t g_1831 = (-1L);
static int64_t g_1865 = 9L;
static uint16_t **** const g_2234[3][1] = {{(void*)0},{(void*)0},{(void*)0}};
static uint64_t g_2298[3] = {0UL,0UL,0UL};
static const uint32_t **g_2363 = (void*)0;
static const uint32_t ***g_2362 = &g_2363;
static const uint32_t ****g_2361 = &g_2362;
static uint16_t ****g_2428 = (void*)0;
static struct S0 g_2512[3] = {{-4L,0xF04D9FC2L,0x1ACBAA4AL},{-4L,0xF04D9FC2L,0x1ACBAA4AL},{-4L,0xF04D9FC2L,0x1ACBAA4AL}};
static uint64_t g_2567 = 0xB8DC5F0417CCAD50LL;
static int8_t g_2722 = 0L;
static int16_t g_2727 = 0x8227L;
static uint16_t **g_3081 = &g_428;
static uint16_t *** const g_3080 = &g_3081;
static uint16_t *** const *g_3079 = &g_3080;
static int32_t **g_3105 = &g_190;
static int32_t ***g_3104 = &g_3105;
static const uint16_t g_3133 = 0x2983L;



static int32_t  func_1(void);
static int32_t * func_5(int64_t  p_6);
static uint64_t  func_8(int16_t  p_9, int16_t  p_10, int16_t  p_11, struct S0  p_12, int16_t  p_13);
static uint64_t  func_21(int32_t * p_22, int64_t  p_23, int32_t * p_24, int64_t  p_25);
static int32_t * func_27(int64_t  p_28, int32_t * p_29, uint64_t  p_30);
static int64_t  func_31(uint16_t  p_32, int16_t  p_33, struct S0  p_34);
static int32_t  func_36(int32_t * p_37, struct S1  p_38, uint32_t  p_39);
static int32_t * func_40(const uint16_t  p_41, union U2  p_42, int32_t * p_43);




static int32_t  func_1(void)
{ 
    struct S0 l_973[5][3] = {{{-7L,0xAA3C6590L,0x99131ADEL},{-3L,1L,18446744073709551609UL},{-7L,0xAA3C6590L,0x99131ADEL}},{{-8L,0x5D678337L,0UL},{-8L,0x5D678337L,0UL},{-8L,0x5D678337L,0UL}},{{-7L,0xAA3C6590L,0x99131ADEL},{-3L,1L,18446744073709551609UL},{-7L,0xAA3C6590L,0x99131ADEL}},{{-8L,0x5D678337L,0UL},{-8L,0x5D678337L,0UL},{-8L,0x5D678337L,0UL}},{{-7L,0xAA3C6590L,0x99131ADEL},{-3L,1L,18446744073709551609UL},{-7L,0xAA3C6590L,0x99131ADEL}}};
    const struct S1 **l_2988 = &g_1588[2];
    const struct S1 ***l_2987 = &l_2988;
    const struct S1 ****l_2986 = &l_2987;
    union U2 l_2993[5][1][6] = {{{{1L},{1L},{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L},{1L},{1L}}},{{{1L},{1L},{1L},{1L},{1L},{1L}}}};
    union U2 l_2999 = {0x2BL};
    int32_t l_3006 = 0x532DA88AL;
    int32_t * const l_3033 = &g_1546;
    int32_t *l_3034 = (void*)0;
    int32_t l_3092 = 1L;
    uint16_t *l_3123[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    const uint16_t *l_3130 = &g_1739;
    int i, j, k;
    for (g_2 = 0; (g_2 <= (-29)); g_2--)
    { 
        int32_t l_7[6] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
        int32_t *l_26 = &g_2;
        union U2 l_44[7][4] = {{{0x18L},{0x03L},{1L},{0x45L}},{{1L},{0x45L},{-1L},{0x45L}},{{0L},{0x03L},{1L},{1L}},{{0x2AL},{0x16L},{0x45L},{0x6CL}},{{1L},{0L},{1L},{1L}},{{1L},{1L},{0x45L},{0xDCL}},{{0x2AL},{1L},{1L},{0x16L}}};
        struct S1 l_357 = {9L,1UL,{1L,0L,1UL},18446744073709551615UL,0x87FD602BD42E03E5LL,0x345530E1L};
        int32_t **l_2972 = &g_190;
        int i, j;
        (*l_2972) = func_5(((l_7[4] , ((**g_509) = func_8((safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((!g_2), ((safe_sub_func_int16_t_s_s(((((func_21(l_26, g_2, func_27(func_31(g_2, ((~(func_36(func_40((0xFB18BA70L < 0UL), l_44[5][0], &g_2), l_357, (*l_26)) <= g_869)) , 1L), l_973[0][1]), &g_2, l_973[0][1].f2), (*l_26)) , (**g_509)) && (*l_26)) != g_705.f1) > g_863), 0x0178L)) | l_973[0][1].f0))) >= (*l_26)), g_338.f4)), (*l_26), l_973[0][1].f0, l_973[3][1], l_973[0][1].f2))) > g_705.f1));
        return (*l_26);
    }
    for (g_1865 = 0; (g_1865 <= (-20)); g_1865 = safe_sub_func_uint32_t_u_u(g_1865, 5))
    { 
        uint64_t l_2983 = 0x3004D7DA9BDA258FLL;
        struct S1 l_2985 = {0x2B7E0932L,0x25CCDDF6L,{0xF50EE4C76C496D3ELL,-1L,18446744073709551606UL},0UL,2UL,0x4664D610L};
        int32_t *l_2989 = &g_102.f1;
        int32_t **l_2990 = &l_2989;
        int32_t l_3098 = 0xF41554D4L;
        const uint16_t **l_3131[5] = {&l_3130,&l_3130,&l_3130,&l_3130,&l_3130};
        const uint16_t *l_3132 = &g_3133;
        int i;
        (*l_2990) = func_27((safe_lshift_func_uint16_t_u_s(((((safe_mul_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((((void*)0 != &g_1831) ^ (l_2985.f2.f1 = (safe_sub_func_int8_t_s_s(l_2983, ((!(((l_2985 , l_2986) == (void*)0) | l_973[0][1].f1)) > 255UL))))), l_2983)) != (*g_190)), 0x93L)) > l_2983) , (***g_802)) , l_2985.f4), (****g_801))), l_2989, (***g_1756));
        (*l_2990) = &g_869;
        for (l_2985.f3 = 10; (l_2985.f3 != 26); l_2985.f3 = safe_add_func_int64_t_s_s(l_2985.f3, 4))
        { 
            union U2 *l_2994 = &g_422;
            int32_t l_3017 = 0L;
            int32_t *l_3018 = &g_863;
            uint8_t l_3019 = 1UL;
            int64_t *l_3020 = &g_965;
            int32_t *l_3038 = &g_870;
            uint16_t ***l_3077 = (void*)0;
            uint16_t *** const *l_3076 = &l_3077;
            int32_t ***l_3106 = &l_2990;
            if ((((*l_2994) = l_2993[0][0][4]) , ((((*l_2989) = (safe_div_func_int64_t_s_s(((*l_2994) , ((*l_3020) = ((++(**g_1696)) , ((l_2999 , ((((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((((*l_3018) ^= (safe_sub_func_int16_t_s_s((l_3006 ^ ((***g_1756)++)), (((safe_add_func_int64_t_s_s((~l_973[0][1].f0), ((g_650[1].f2.f0 |= (safe_sub_func_uint8_t_u_u((((((safe_unary_minus_func_int32_t_s((safe_add_func_int32_t_s_s(0x42A5054CL, 0x4CF4B827L)))) , 0xA9B3783D4BB5249BLL) | g_338.f1) && (*g_190)) , g_1831), g_705.f1))) | 4L))) , l_3017) > l_3017)))) , l_3019), (*g_416))) , 1UL), 0x67F80E15E2E22C43LL)) & l_3017) , l_3017) == g_55[3][4][1])) , g_875)))), l_973[0][1].f0))) <= l_3019) , (*g_190))))
            { 
                int32_t l_3023[7] = {0xFD4AA452L,0xFD4AA452L,0xFD4AA452L,0xFD4AA452L,0xFD4AA452L,0xFD4AA452L,0xFD4AA452L};
                union U2 **l_3027 = &l_2994;
                union U2 *** const l_3026 = &l_3027;
                const int32_t *l_3028 = &g_650[1].f0;
                int i;
                if (((safe_rshift_func_int16_t_s_s(l_3023[1], 14)) || (safe_sub_func_uint8_t_u_u((l_3026 != (void*)0), (((void*)0 != l_3028) || (&g_181 == (void*)0))))))
                { 
                    int8_t l_3032 = 0x31L;
                    (*l_2989) |= (0x7086AA9418829DA4LL && (safe_mul_func_uint16_t_u_u(l_3019, (l_3019 , (safe_unary_minus_func_uint32_t_u(((g_1089[0] = 247UL) > 0x7EL)))))));
                    if (l_3032)
                        break;
                    l_3034 = l_3033;
                }
                else
                { 
                    struct S0 **l_3035 = &g_101;
                    struct S0 *l_3037 = (void*)0;
                    struct S0 **l_3036[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_3036[i] = &l_3037;
                    if ((*g_190))
                        break;
                    g_181 = ((*l_3035) = &g_2512[0]);
                    if ((*g_190))
                        continue;
                }
            }
            else
            { 
                uint32_t l_3051 = 0xBB89B829L;
                uint32_t l_3063 = 0x0A996C8CL;
                uint32_t l_3070 = 0UL;
                int32_t l_3071 = 0x79324007L;
                g_190 = &l_3017;
                (*l_2990) = l_3038;
                (*l_2989) = (((**l_2990) & 0xF6C7L) ^ ((*g_190) > ((*l_3038) >= ((safe_mod_func_int8_t_s_s((((void*)0 == (*g_1445)) , (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((****g_1694), (*g_190))) , (*l_2989)), g_831[3])), l_3051)), (*g_1510))), 5L))), g_870)) > (*l_3033)))));
                for (g_291 = 1; (g_291 <= 5); g_291 += 1)
                { 
                    int i;
                    (*l_3033) ^= (0xEBB9L <= (0xCB18L >= g_831[g_291]));
                    if ((*l_3038))
                        break;
                    return (*l_3033);
                }
                if ((*g_190))
                { 
                    int8_t l_3068 = 1L;
                    uint8_t *l_3069[2][6][1] = {{{&g_144},{&g_875},{&g_144},{&l_3019},{&l_3019},{&l_3019}},{{&g_144},{&g_875},{&g_144},{&l_3019},{&l_3019},{&l_3019}}};
                    uint16_t *** const **l_3078[7][6] = {{(void*)0,(void*)0,&l_3076,&l_3076,&l_3076,&l_3076},{&l_3076,&l_3076,(void*)0,&l_3076,(void*)0,&l_3076},{&l_3076,&l_3076,(void*)0,&l_3076,(void*)0,&l_3076},{&l_3076,&l_3076,&l_3076,&l_3076,&l_3076,&l_3076},{&l_3076,&l_3076,&l_3076,(void*)0,&l_3076,&l_3076},{&l_3076,&l_3076,&l_3076,&l_3076,&l_3076,&l_3076},{&l_3076,&l_3076,&l_3076,&l_3076,(void*)0,&l_3076}};
                    int i, j, k;
                    (*l_3033) = (((safe_add_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((*l_2989), (*g_1510))), (*l_2989))) ^ ((**g_840) , (l_3071 = (safe_div_func_uint64_t_u_u((safe_unary_minus_func_uint8_t_u((((g_1089[0] = ((safe_rshift_func_uint16_t_u_s(((l_3063 != ((safe_lshift_func_uint16_t_u_u(l_3051, ((safe_sub_func_uint32_t_u_u((****g_1694), 5UL)) != (*l_3038)))) , (****g_1694))) & 0xB85CL), (*l_3033))) , l_3068)) , l_3070) == 0x95C7L))), l_3063))))), 1L)) <= g_216) , l_3068);
                    (*g_190) = (((*l_3033) , (0x720056E0L > (safe_mod_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((((**g_1509) = (g_2234[1][0] == (g_3079 = l_3076))) > (65531UL >= 4L)), l_3068)) < (**g_427)), 9UL)))) ^ l_3071);
                    (*l_2990) = func_40((***g_3080), l_2993[0][0][4], (*l_2990));
                    return (*l_3033);
                }
                else
                { 
                    uint32_t l_3089 = 18446744073709551615UL;
                    int32_t **l_3093 = (void*)0;
                    int32_t **l_3094 = &l_3038;
                    (*l_3094) = l_3033;
                    (*l_2990) = &g_1831;
                    return l_3063;
                }
            }
            for (g_102.f0 = 0; (g_102.f0 > (-2)); --g_102.f0)
            { 
                int32_t *l_3097[2];
                uint8_t l_3099[3][2][2] = {{{0x2CL,0x81L},{0x2CL,0x81L}},{{0x2CL,0x81L},{0x2CL,0x81L}},{{0x2CL,0x81L},{0x2CL,0x81L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_3097[i] = &g_1831;
                l_3099[1][0][1]++;
                (*g_190) ^= (*l_3038);
                for (g_284 = 0; (g_284 <= (-16)); --g_284)
                { 
                    if ((*g_190))
                        break;
                    l_3106 = g_3104;
                }
            }
        }
        (*l_3033) = (safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u((safe_add_func_uint16_t_u_u(65530UL, (safe_sub_func_int16_t_s_s((~(((*g_510) = ((+((**g_1509) = ((++g_533) & 0xDEL))) , (**g_509))) == ((safe_sub_func_uint64_t_u_u((**l_2990), (**l_2990))) >= (!(((safe_mul_func_int16_t_s_s(5L, 65531UL)) == 65527UL) <= (*l_3033)))))), (*l_2989))))))), 1L));
        (*l_2990) = (*g_3105);
    }
    return (*l_3033);
}



static int32_t * func_5(int64_t  p_6)
{ 
    int32_t *l_2967 = &g_1088;
    int32_t *l_2968[4] = {&g_1162,&g_1162,&g_1162,&g_1162};
    uint32_t l_2969 = 0x5AFCDF1EL;
    int i;
    --l_2969;
    return l_2968[3];
}



static uint64_t  func_8(int16_t  p_9, int16_t  p_10, int16_t  p_11, struct S0  p_12, int16_t  p_13)
{ 
    int8_t l_2419 = 5L;
    int64_t *l_2420 = &g_102.f0;
    struct S1 l_2424 = {0x3E5A5224L,0xC15345E8L,{0xE8F4C45D1DAE8A4ALL,6L,0UL},6UL,0UL,4294967291UL};
    int16_t **l_2446 = &g_416;
    uint64_t ***l_2469[7][3] = {{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509},{&g_509,&g_509,&g_509}};
    union U2 l_2490 = {0x67L};
    int32_t *l_2526 = &g_1162;
    struct S1 **l_2540 = (void*)0;
    const struct S1 **l_2543 = &g_1588[3];
    int16_t l_2566[2][5] = {{0x1ABEL,0x2DB9L,0x1ABEL,0x1ABEL,0x2DB9L},{0x2DB9L,0x1ABEL,0x1ABEL,0x2DB9L,0x1ABEL}};
    uint16_t **l_2591 = (void*)0;
    int32_t l_2616 = 0xEEB56ECFL;
    int32_t l_2619 = (-10L);
    int32_t l_2621 = 0x58A552D1L;
    int32_t l_2623[3];
    union U2 l_2648 = {1L};
    uint64_t l_2768 = 0x9428552339EAFE9FLL;
    int16_t l_2833 = (-3L);
    int32_t l_2866 = 0x8E850C2CL;
    uint8_t l_2889[2];
    uint32_t l_2935 = 0x4E069152L;
    struct S1 *l_2936[1][2][7] = {{{&l_2424,&l_2424,&l_2424,&l_2424,&l_2424,&l_2424,&l_2424},{&l_2424,&l_2424,&g_650[1],&g_650[1],&l_2424,&l_2424,&l_2424}}};
    uint64_t l_2943 = 2UL;
    union U2 *l_2956 = &l_2490;
    union U2 **l_2955 = &l_2956;
    int64_t l_2960[1];
    uint16_t l_2961 = 8UL;
    uint64_t l_2964 = 0xF194D38A774F4906LL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2623[i] = 0xFCC970D5L;
    for (i = 0; i < 2; i++)
        l_2889[i] = 246UL;
    for (i = 0; i < 1; i++)
        l_2960[i] = 0xEFB14B93A83ED6D2LL;
    for (g_899 = 0; (g_899 <= 6); g_899 += 1)
    { 
        int64_t **l_2421 = &l_2420;
        uint64_t ** const *l_2468 = &g_509;
        int32_t *l_2492[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t **l_2511 = &g_190;
        union U2 * const **l_2529 = (void*)0;
        uint8_t *l_2536 = &g_533;
        struct S1 ***l_2541 = (void*)0;
        struct S1 ***l_2542 = &l_2540;
        struct S0 l_2583 = {1L,-2L,1UL};
        int32_t l_2600 = 0xF6B34E82L;
        int64_t l_2617 = (-4L);
        int16_t l_2647 = (-1L);
        uint16_t **l_2675[1];
        uint64_t l_2685 = 0xC6745617689ACDEFLL;
        uint16_t ***l_2687[3][2][7] = {{{&l_2591,&l_2675[0],&l_2675[0],&l_2591,&l_2675[0],&l_2591,&l_2675[0]},{(void*)0,&l_2675[0],&l_2675[0],(void*)0,&l_2675[0],&l_2591,&l_2675[0]}},{{&l_2591,&l_2675[0],&l_2675[0],&l_2591,&l_2675[0],&l_2591,&l_2675[0]},{(void*)0,&l_2675[0],&l_2675[0],(void*)0,&l_2675[0],&l_2591,&l_2675[0]}},{{&l_2591,&l_2675[0],&l_2591,&l_2675[0],&l_2591,&l_2591,&l_2591},{&l_2675[0],&l_2591,&l_2591,&l_2675[0],&l_2591,&l_2591,&l_2591}}};
        uint16_t ****l_2686 = &l_2687[0][0][3];
        int32_t l_2701 = (-1L);
        int32_t l_2703 = 0x2300FC23L;
        int32_t l_2764 = 3L;
        uint32_t ***l_2772 = (void*)0;
        struct S0 l_2778 = {-6L,1L,0xBCFA452DL};
        uint8_t l_2790 = 255UL;
        int64_t l_2887 = 0x02A3431CB50A5BB2LL;
        uint16_t l_2900 = 0x6027L;
        int16_t l_2939[3];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2675[i] = &g_428;
        for (i = 0; i < 3; i++)
            l_2939[i] = 0x38BCL;
        if (((safe_mod_func_int32_t_s_s(g_541[g_899], l_2419)) > ((((*l_2421) = l_2420) != (void*)0) && 0xD6B3C655BC204D39LL)))
        { 
            uint32_t *l_2425[6] = {&g_166,&g_166,&g_166,&g_166,&g_166,&g_166};
            int32_t l_2445[5][1] = {{0L},{0x1B625347L},{0L},{0x1B625347L},{0L}};
            int32_t **l_2481 = &g_190;
            uint8_t *l_2502 = &g_533;
            union U2 l_2509 = {0L};
            int i, j;
            for (g_144 = 0; (g_144 <= 6); g_144 += 1)
            { 
                uint64_t l_2422 = 0x2686B1FE115835E9LL;
                int32_t *l_2426 = &g_1162;
                for (g_870 = 0; (g_870 <= 6); g_870 += 1)
                { 
                    uint8_t l_2423[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2423[i] = 0xA2L;
                    p_12.f1 = l_2422;
                    return l_2423[0];
                }
                (*l_2426) ^= (l_2424 , ((void*)0 == l_2425[4]));
                for (g_870 = 1; (g_870 >= 0); g_870 -= 1)
                { 
                    uint16_t *****l_2427 = (void*)0;
                    int32_t **l_2429 = &g_190;
                    g_2428 = g_2234[1][0];
                    p_12 = p_12;
                    (*l_2429) = &g_1088;
                }
                if ((safe_div_func_uint32_t_u_u(l_2424.f2.f1, (l_2424.f1 || p_10))))
                { 
                    uint16_t l_2432 = 1UL;
                    return l_2432;
                }
                else
                { 
                    int32_t *l_2433 = &g_869;
                    (*l_2433) ^= ((*l_2426) , 1L);
                    g_650[1].f2.f1 = p_13;
                    (*l_2426) = p_12.f2;
                }
                if (p_11)
                    break;
                for (g_1739 = 0; (g_1739 <= 6); g_1739 += 1)
                { 
                    (*g_1587) = (*g_1587);
                    return g_541[g_899];
                }
            }
            for (g_1088 = 0; (g_1088 <= 6); g_1088 += 1)
            { 
                int16_t **l_2442 = &g_416;
                int8_t l_2459 = 0x5EL;
                int32_t *l_2472 = (void*)0;
                uint16_t **** const *l_2489 = &g_2234[1][0];
                int32_t l_2491 = (-1L);
                for (g_216 = 2; (g_216 <= 6); g_216 += 1)
                { 
                    int32_t *l_2447 = &g_1163[0][1];
                    union U2 *l_2454 = &g_422;
                    int i;
                    (*l_2447) &= (safe_unary_minus_func_int16_t_s((safe_mod_func_int64_t_s_s(p_11, ((**l_2421) = (safe_add_func_int16_t_s_s(0x8CB4L, (safe_rshift_func_int16_t_s_s(((~((((l_2442 = ((**g_801) = (*g_802))) == ((p_12.f0 || (((((*g_841) = ((void*)0 == (*l_2421))) | ((safe_mod_func_uint64_t_u_u((0x7236005EBF6379C1LL && g_497[3]), (-1L))) != 1UL)) , g_541[g_899]) , l_2445[0][0])) , l_2446)) == g_102.f2) >= 0xA4L)) && l_2424.f5), l_2424.f2.f0)))))))));
                    p_12.f1 &= (8UL >= (~(((p_9 | ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((((+((2L >= ((void*)0 != l_2454)) , (**g_1475))) <= ((safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(g_541[g_899], 12)) , p_9), g_1034)) < l_2459)) == 4294967295UL), g_541[g_899])), p_13)) <= g_864[2][0])) && p_12.f2) != l_2445[0][0])));
                    (*l_2447) &= (((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((g_541[g_1088] = (g_422.f0 , (safe_mod_func_uint64_t_u_u(0x56D4CA97DAE8E1FBLL, ((p_12.f0 == l_2445[2][0]) | g_146))))), (l_2468 == l_2469[6][2]))), g_864[2][0])), p_12.f0)) , p_12.f0) , p_12.f1);
                }
                p_12.f1 = ((0x0A9B692279F36ABCLL ^ (--(***l_2468))) , 0xF7423C30L);
                g_190 = l_2492[5];
                (*l_2481) = &l_2491;
                (**l_2481) |= ((l_2509 , l_2424.f5) & (**g_415));
                for (l_2459 = 1; (l_2459 >= 0); l_2459 -= 1)
                { 
                    int i, j, k;
                    if (g_55[(l_2459 + 2)][(l_2459 + 3)][l_2459])
                        break;
                }
            }
        }
        else
        { 
            uint64_t l_2510 = 0UL;
            for (p_9 = 0; (p_9 <= 2); p_9 += 1)
            { 
                l_2510 = g_221;
                for (g_349 = 2; (g_349 <= 6); g_349 += 1)
                { 
                    if (p_9)
                        break;
                }
                for (g_1161 = 0; (g_1161 <= 0); g_1161 += 1)
                { 
                    int i, j, k;
                    return g_55[(p_9 + 2)][(p_9 + 1)][(g_1161 + 1)];
                }
            }
        }
        (*l_2511) = &g_2;
        (*g_101) = g_2512[0];
        for (g_221 = 1; (g_221 >= 0); g_221 -= 1)
        { 
            uint32_t l_2530[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2530[i] = 1UL;
            for (g_422.f0 = 0; (g_422.f0 <= 5); g_422.f0 += 1)
            { 
                uint8_t l_2513[3][5];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_2513[i][j] = 0x4AL;
                }
                l_2513[2][1]++;
            }
            for (g_964 = 0; (g_964 <= 1); g_964 += 1)
            { 
                int32_t ***l_2516 = &l_2511;
                int32_t ***l_2517 = (void*)0;
                int32_t ***l_2518 = (void*)0;
                int32_t **l_2520 = &l_2492[0];
                int32_t ***l_2519 = &l_2520;
                int8_t l_2531 = 0x23L;
                p_12 = (*g_101);
                (*l_2519) = ((*l_2516) = &g_190);
                for (p_13 = 0; (p_13 <= 6); p_13 += 1)
                { 
                    struct S0 **l_2521 = (void*)0;
                    struct S0 **l_2522 = &g_101;
                    int i, j, k;
                    p_12.f1 |= g_55[(g_964 + 1)][g_964][g_221];
                    (*l_2522) = &p_12;
                    return p_10;
                }
                (*l_2526) &= (((safe_sub_func_uint8_t_u_u(((-1L) <= l_2424.f0), (~(&g_1831 != l_2526)))) > ((safe_sub_func_uint8_t_u_u(g_338.f2.f0, ((((l_2529 == (void*)0) , l_2530[0]) > l_2530[1]) == (*g_1476)))) >= l_2531)) , 0xA228A5FAL);
            }
        }
        if ((safe_sub_func_uint8_t_u_u((g_1865 == (safe_div_func_uint8_t_u_u(((*l_2536) ^= ((*g_190) != (**g_1696))), (safe_mod_func_uint64_t_u_u(0x30FDB2BAECEEBD54LL, (safe_unary_minus_func_uint64_t_u(((p_12 , (((*l_2542) = l_2540) == l_2543)) != 0x1CL)))))))), p_10)))
        { 
            uint32_t l_2559 = 0UL;
            uint16_t **l_2564 = &g_428;
            uint16_t **l_2565 = &g_428;
            int32_t l_2601[4];
            uint64_t l_2625 = 18446744073709551615UL;
            int32_t *l_2670[6][2] = {{&g_284,&l_2583.f1},{(void*)0,&g_650[1].f2.f1},{&l_2583.f1,&g_650[1].f2.f1},{(void*)0,&l_2583.f1},{&g_284,&g_284},{&g_284,&l_2583.f1}};
            int i, j;
            for (i = 0; i < 4; i++)
                l_2601[i] = 0xC996815BL;
            for (g_1492 = 6; (g_1492 >= 0); g_1492 -= 1)
            { 
                int16_t l_2547 = 0x3004L;
                int8_t l_2568[4][3] = {{(-8L),5L,5L},{(-8L),5L,5L},{(-8L),5L,5L},{(-8L),5L,5L}};
                union U2 l_2576 = {0L};
                uint8_t l_2582[5] = {0xDBL,0xDBL,0xDBL,0xDBL,0xDBL};
                uint16_t **l_2590 = (void*)0;
                int32_t l_2603 = 0x6A31D1CEL;
                uint64_t l_2605 = 0x3825F88993D4E918LL;
                union U2 *l_2608 = &l_2576;
                int32_t l_2611 = 9L;
                int64_t l_2612 = (-5L);
                int32_t l_2615 = 0xBA196A20L;
                int32_t l_2618 = (-3L);
                int32_t l_2620 = 1L;
                int32_t l_2622 = 6L;
                int32_t l_2624 = (-1L);
                const int32_t l_2642 = (-1L);
                int i, j;
                if ((((safe_unary_minus_func_uint8_t_u(8UL)) , ((((&g_831[3] != &g_1034) | (safe_mod_func_uint8_t_u_u(l_2547, (safe_div_func_int32_t_s_s(((((safe_mul_func_int16_t_s_s(((****g_801) = (~(safe_rshift_func_uint8_t_u_s(((*l_2536) = ((safe_mod_func_uint32_t_u_u(((**g_1696) ^= (safe_add_func_int16_t_s_s((l_2559 & ((safe_lshift_func_int8_t_s_u(((safe_add_func_uint32_t_u_u(((l_2564 = (void*)0) != l_2565), 0xBE354D0AL)) , l_2566[0][3]), g_497[0])) , (***g_802))), 8UL))), (*g_190))) >= (****g_801))), (*g_1510))))), g_2567)) <= l_2568[1][0]) && g_338.f2.f0) >= (*l_2526)), p_10))))) == p_12.f2) == p_13)) <= 0UL))
                { 
                    int16_t ** const l_2575 = &g_416;
                    p_12.f1 = ((safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(8L, (((safe_add_func_int16_t_s_s(((l_2575 != (l_2576 , (void*)0)) == (+((*g_510) = (g_927 <= (l_2568[1][0] <= ((((safe_rshift_func_uint8_t_u_u((((((**l_2421) = (safe_sub_func_int16_t_s_s(0x279EL, p_10))) <= p_12.f2) <= p_9) , 0xE6L), 1)) == l_2582[3]) < 0xD95BL) , 0xA8L)))))), 4UL)) > 0xA1L) == l_2568[1][0]))) , p_11), 0x8FL)) , p_13);
                }
                else
                { 
                    (*g_101) = l_2583;
                    if (p_9)
                        break;
                }
                if ((safe_rshift_func_int8_t_s_s((p_12.f1 < ((l_2468 == ((((-10L) && ((**g_509) &= p_13)) && (safe_mul_func_int16_t_s_s(p_12.f1, ((safe_sub_func_int64_t_s_s((g_2512[0].f0 = ((**l_2421) = ((l_2591 = l_2590) != (void*)0))), 0xEEA3EA073421B84ALL)) && l_2547)))) , (void*)0)) < 0xF0430766L)), p_9)))
                { 
                    uint32_t l_2598 = 0xAC4B2DB7L;
                    union U2 l_2599 = {0xCDL};
                    int i;
                    (*l_2511) = &g_1162;
                }
                else
                { 
                    (*l_2526) = (*g_190);
                    (*l_2526) |= l_2600;
                    return l_2559;
                }
                if (p_12.f0)
                    continue;
                for (g_291 = 0; (g_291 >= 0); g_291 -= 1)
                { 
                    int32_t l_2602 = 0L;
                    int32_t l_2604 = 0x06C6AB1EL;
                    int i, j;
                    --l_2605;
                    return g_1163[g_291][g_291];
                }
                for (p_13 = 0; (p_13 <= 3); p_13 += 1)
                { 
                    l_2608 = &l_2490;
                }
                for (g_350 = 0; (g_350 <= 6); g_350 += 1)
                { 
                    int16_t l_2609 = 0L;
                    int32_t l_2610 = 4L;
                    int32_t l_2613 = 0L;
                    int32_t l_2614[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_2614[i] = (-10L);
                    ++l_2625;
                    p_12.f1 &= (l_2614[0] | (safe_mod_func_int16_t_s_s((safe_div_func_int32_t_s_s((((((**g_840) = (safe_rshift_func_int16_t_s_u((!(safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(g_864[2][0], 4)) || ((((*g_428) || l_2601[0]) <= 1L) <= (((1L > (safe_unary_minus_func_int16_t_s((*l_2526)))) != l_2620) , l_2609))), 0x7241A6FC38F3F42CLL))), 2))) <= p_9) <= (-2L)) & (**l_2511)), p_12.f0)), 0xAA52L)));
                    if ((*g_190))
                        break;
                    l_2614[0] = (safe_div_func_uint32_t_u_u(((l_2642 >= (safe_rshift_func_int16_t_s_u(p_13, 12))) , 0x626D24BBL), ((**l_2511) = 0x02DACFCAL)));
                }
            }
            for (l_2424.f2.f0 = 2; (l_2424.f2.f0 <= 6); l_2424.f2.f0 += 1)
            { 
                struct S0 l_2649 = {-1L,0x7FCEA9CEL,0x9995912EL};
                uint32_t *l_2664 = &l_2559;
                union U2 l_2671 = {0x8DL};
                uint16_t ***l_2674[4] = {&l_2591,&l_2591,&l_2591,&l_2591};
                uint16_t **l_2676 = (void*)0;
                int i;
                (*l_2511) = &l_2616;
                for (g_1865 = 0; (g_1865 <= 1); g_1865 += 1)
                { 
                    union U2 *l_2651[7][2][4] = {{{(void*)0,(void*)0,&g_422,&l_2490},{&l_2490,&l_2490,&g_422,&l_2490}},{{(void*)0,&g_422,&l_2648,&g_422},{&l_2490,&g_422,&g_422,&l_2490}},{{&g_422,&l_2490,(void*)0,&l_2490},{&g_422,(void*)0,&g_422,&l_2648}},{{&l_2490,&l_2490,&l_2648,&l_2648},{(void*)0,(void*)0,&g_422,&l_2490}},{{&l_2490,&l_2490,&g_422,&l_2490},{(void*)0,&g_422,&l_2648,&g_422}},{{&l_2490,&g_422,&g_422,&l_2490},{&g_422,&l_2490,(void*)0,&l_2490}},{{&g_422,(void*)0,&g_422,&l_2648},{&l_2490,&l_2490,&l_2648,&l_2648}}};
                    union U2 **l_2650 = &l_2651[2][0][3];
                    struct S1 ****l_2654 = (void*)0;
                    struct S1 ****l_2655 = &l_2542;
                    uint32_t ***l_2659 = &g_1696;
                    uint32_t **** const l_2658 = &l_2659;
                    uint32_t **** const *l_2657[3][7] = {{&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658},{&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658},{&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658,&l_2658}};
                    int i, j, k;
                    (*g_101) = l_2424.f2;
                    (*g_101) = l_2649;
                    (*l_2650) = &g_422;
                }
                (*l_2526) &= (((safe_sub_func_uint8_t_u_u((0x3585D9CA60C2E289LL != (((l_2675[0] = l_2565) != l_2676) , (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((-1L), (**g_1475))), 1)), ((***g_802) = p_12.f1))))), (((((**g_840)++) <= 0xA5A36016L) || (-10L)) < l_2685))) , 3L) == (**l_2511));
                if (p_12.f1)
                    break;
                for (p_12.f0 = 0; (p_12.f0 <= 1); p_12.f0 += 1)
                { 
                    uint16_t *****l_2688 = &g_2428;
                    (*l_2688) = (l_2583 , l_2686);
                }
            }
            (*g_101) = p_12;
        }
        else
        { 
            const uint16_t l_2702 = 0xBBE8L;
            const int32_t *l_2726 = &g_705.f1;
            const int32_t **l_2725 = &l_2726;
            uint64_t l_2747 = 8UL;
            int32_t l_2766 = 0xC4FDE97FL;
            int32_t l_2767 = 0x5A6295F5L;
            int8_t *l_2798 = &g_422.f0;
            struct S0 l_2800 = {0xD2316A5273DD002BLL,5L,18446744073709551613UL};
            for (g_333 = 4; (g_333 >= 2); g_333 -= 1)
            { 
                const int32_t l_2757 = 0L;
                int16_t l_2777 = 1L;
                int i;
                p_12.f1 = (l_2703 = (((((((safe_mul_func_int8_t_s_s((g_541[g_899] = (*g_1510)), p_12.f2)) >= (!0x6085L)) , (safe_div_func_uint64_t_u_u((g_291 != ((safe_add_func_uint64_t_u_u((g_218 != (((*l_2526) = (+(safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((*l_2526), (((**g_840) = p_9) > g_541[g_899]))), 0xB3L)))) | (*g_190))), p_10)) != l_2701)), g_1865))) > 1UL) != l_2702) & (-3L)) != 0x78L));
                (*l_2526) |= (safe_sub_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(255UL, p_11)), (0L ^ l_2702)));
                if ((((safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s(((-8L) ^ (((*g_190) <= (g_2512[0].f1 = ((safe_div_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((((safe_div_func_int8_t_s_s(((((l_2702 , p_12.f0) >= ((g_2722 = ((*l_2526) = 0x856C5A70L)) <= ((safe_mul_func_int16_t_s_s(((void*)0 != l_2725), 65526UL)) || 7L))) & (-9L)) && 0x5AL), g_354)) && 0UL) > p_12.f1), (*g_190))) >= 4294967293UL), p_9)), (*l_2726))) >= (*g_190)))) != 65535UL)), p_12.f2)), (*l_2726))) || g_541[g_899]) || g_2727))
                { 
                    int16_t l_2736[7][7][4] = {{{0x5EB7L,0xA772L,0x140BL,0x73BBL},{0xC845L,0xC827L,0x89E3L,1L},{0L,(-5L),1L,0x32DEL},{0L,2L,0L,0x8FF1L},{(-7L),1L,1L,0xA2F2L},{0xF8C2L,1L,0xF77AL,1L},{(-3L),0xA343L,0xF77AL,0xA772L}},{{0xF8C2L,0xC845L,1L,(-3L)},{(-7L),0x1331L,0L,(-1L)},{0L,(-1L),1L,(-4L)},{0L,(-8L),0x89E3L,0L},{0xC845L,(-8L),0x140BL,4L},{0x5EB7L,0x140BL,(-4L),0L},{0L,(-1L),(-3L),7L}},{{1L,0xF77AL,0xC827L,1L},{0x2120L,1L,1L,(-7L)},{(-8L),(-4L),0xC845L,0x73BBL},{0x140BL,0xF77AL,0xAC62L,0xAC62L},{1L,1L,(-8L),(-1L)},{0L,0x2120L,1L,3L},{0L,0x5171L,(-7L),1L}},{{(-8L),0x5171L,0x32DEL,3L},{0x5171L,0x2120L,0xFE04L,(-1L)},{1L,1L,1L,0xAC62L},{(-3L),0xF77AL,1L,0x73BBL},{0x32DEL,(-4L),(-3L),(-7L)},{(-1L),1L,0xAB58L,1L},{0x1331L,0x140BL,0x89E3L,0xA2F2L}},{{(-1L),0xAC62L,(-5L),(-6L)},{0xA2F2L,(-7L),0x73BBL,0xF8C2L},{0L,0L,(-6L),0xE535L},{0xEDA3L,(-1L),(-1L),0xFF7BL},{7L,1L,0xA772L,1L},{(-8L),0x81B1L,0L,4L},{0xAC62L,(-1L),(-8L),7L}},{{(-4L),1L,0xFC92L,0xA772L},{(-4L),0x73BBL,(-8L),0x1331L},{0xAC62L,0xA772L,0L,0x7134L},{(-8L),0x8FF1L,0xA772L,(-5L)},{7L,1L,(-1L),(-4L)},{0xEDA3L,(-1L),(-6L),0xC845L},{0L,7L,0x73BBL,(-7L)}},{{0xA2F2L,0xAB58L,(-5L),0x5171L},{(-1L),0xC845L,0x89E3L,0x5EB7L},{0x1331L,(-8L),0xAB58L,1L},{(-1L),0xF8C2L,(-3L),(-10L)},{0x32DEL,(-8L),1L,0xEDA3L},{(-3L),1L,1L,(-3L)},{1L,3L,0xFE04L,(-1L)}}};
                    int32_t l_2748 = 0x7BE34FE1L;
                    int8_t l_2749 = (-2L);
                    int i, j, k;
                    p_12.f1 = (((((l_2748 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(l_2736[2][4][1], 0xF4390E4DL)), 14)), (safe_rshift_func_int8_t_s_u((*l_2726), ((safe_add_func_int16_t_s_s(((**l_2725) < ((p_12.f2 ^ ((((safe_add_func_uint32_t_u_u((--(**g_1696)), l_2736[2][4][1])) ^ (safe_mod_func_uint64_t_u_u(((l_2747 , p_11) | 0x2068D1EF5ED249B9LL), g_875))) < p_12.f0) ^ l_2736[4][6][0])) , 0UL)), p_12.f2)) && 0xF9ABL))))), 9L))) <= 0UL) , (void*)0) != (void*)0) <= l_2749);
                }
                else
                { 
                    (*g_101) = ((*l_2526) , l_2424.f2);
                    (*l_2526) &= 0x747F2304L;
                    if (p_9)
                        continue;
                    return g_541[g_899];
                }
                if ((*g_190))
                { 
                    struct S0 l_2750 = {0xD489D8A4A2BF4070LL,0xC95C2924L,0x05D087F7L};
                    int32_t l_2760 = 0L;
                    if ((*g_190))
                        break;
                    (*g_101) = l_2750;
                    l_2616 &= (g_870 &= (((**l_2421) = 0xED5A8BE222EF409ALL) != (((*g_1476) == ((l_2750.f1 ^= (((*l_2526) , (safe_div_func_uint64_t_u_u(((****g_1755) ^= ((((0x32CBL && (((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((l_2757 < (((*l_2726) < (safe_mul_func_int8_t_s_s(l_2750.f0, (**l_2511)))) , l_2760)), p_13)) && g_541[g_899]), (*g_428))) != p_12.f2) <= 0x0317B286L)) , 255UL) <= l_2757) != 0xD2E8735BL)), (*l_2726)))) != (**g_1696))) , l_2757)) <= p_12.f1)));
                }
                else
                { 
                    uint8_t l_2763 = 0x73L;
                    int32_t l_2765 = (-1L);
                    union U2 l_2781 = {1L};
                    l_2763 = (safe_mul_func_int16_t_s_s((*l_2526), p_13));
                    l_2768++;
                    l_2766 &= (((**g_1696) &= (!((*l_2526) & (l_2772 == (*g_1694))))) , (safe_mul_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u(p_9, (((**g_1696) &= ((*l_2526) = l_2777)) | ((l_2778 , ((safe_div_func_uint16_t_u_u(((((**g_1509) = (l_2781 , (*l_2726))) && (-10L)) && g_541[g_899]), p_9)) && p_12.f1)) == p_12.f0)))) >= 65535UL) == 1UL), (**l_2725))));
                    p_12.f1 ^= 0x8D34E887L;
                    if (l_2777)
                        break;
                }
                for (l_2583.f0 = 0; (l_2583.f0 <= 6); l_2583.f0 += 1)
                { 
                    return p_13;
                }
            }
            g_964 = ((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((p_12.f1 || (*l_2526)), ((*l_2798) = (((safe_div_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((((p_12.f0 > l_2790) , (safe_rshift_func_uint8_t_u_u((((***g_802) = ((safe_mul_func_uint8_t_u_u(((**l_2725) , (!(((**g_1509) = (safe_div_func_int8_t_s_s(((void*)0 == &l_2469[5][0]), p_11))) , p_11))), p_11)) , 0L)) > (*g_1476)), p_13))) || p_12.f2) || p_11) | g_1831), g_216)), p_9)) >= 65533UL) , (**g_1509))))), p_10)) ^ 0x499AL);
            for (g_102.f1 = 0; (g_102.f1 <= 6); g_102.f1 += 1)
            { 
                struct S0 *l_2799 = &l_2583;
                l_2799 = &g_102;
                for (l_2619 = 1; (l_2619 >= 0); l_2619 -= 1)
                { 
                    struct S0 *l_2801 = &l_2778;
                    (*l_2801) = l_2800;
                    (*l_2725) = (*l_2511);
                }
            }
            for (g_967 = 0; (g_967 <= 1); g_967 += 1)
            { 
                uint16_t l_2815 = 0UL;
                int32_t l_2816 = 0L;
                int32_t l_2819 = (-3L);
                uint32_t l_2820 = 0x02DAEE83L;
                (*l_2725) = &g_1163[0][1];
                for (l_2800.f2 = 0; (l_2800.f2 <= 6); l_2800.f2 += 1)
                { 
                    int64_t l_2817 = (-1L);
                    int32_t l_2818 = 0x17402FD1L;
                    l_2820--;
                }
            }
            (*g_101) = l_2800;
        }
        for (l_2778.f2 = 0; (l_2778.f2 <= 1); l_2778.f2 += 1)
        { 
            int32_t ***l_2825 = &g_435[0];
            int32_t l_2839 = (-2L);
            uint8_t l_2864[5][1];
            int32_t *l_2865[4][2][3] = {{{&g_863,&g_1492,&g_82[0]},{&g_1161,&g_1492,&g_863}},{{&g_1492,&g_1492,&g_1492},{&g_863,&g_1492,&g_82[0]}},{{&g_1161,&g_1492,&g_863},{&g_1492,&g_1492,&g_1492}},{{&g_863,&g_1492,&g_82[0]},{&g_1161,&g_1492,&g_863}}};
            int8_t l_2879 = 1L;
            int32_t l_2880 = 0xF03EC771L;
            int64_t l_2888[2][6][6] = {{{0x8808D53B86C0C9EALL,(-1L),0L,0x8808D53B86C0C9EALL,6L,(-1L)},{0x836EEF54F452F1F1LL,(-1L),4L,(-1L),2L,0xE6368B1ECFE81E33LL},{0xA47C47FAB66109D5LL,0L,8L,8L,2L,2L},{0xFC84EF7E5DF460A9LL,(-1L),(-1L),0xFC84EF7E5DF460A9LL,6L,1L},{0x8BB91633A4B84191LL,(-1L),6L,0x836EEF54F452F1F1LL,2L,0L},{4L,0L,0x5F4BD0511A0A693CLL,2L,0x438B25A9717C4B96LL,0xD1EB6EE1DD4A49ABLL}},{{(-1L),(-2L),(-6L),(-1L),2L,0x3382DB9001F8D894LL},{(-1L),(-2L),0x438B25A9717C4B96LL,1L,0x438B25A9717C4B96LL,(-2L)},{2L,0L,0x0449148298943901LL,6L,0x438B25A9717C4B96LL,2L},{0L,(-2L),0L,0L,2L,0x5F4BD0511A0A693CLL},{8L,(-2L),0xD1EB6EE1DD4A49ABLL,(-1L),0x438B25A9717C4B96LL,(-6L)},{6L,0L,0x3382DB9001F8D894LL,4L,0x438B25A9717C4B96LL,0x438B25A9717C4B96LL}}};
            int32_t l_2894 = (-1L);
            int32_t l_2896 = 0L;
            int32_t l_2897 = 0x299665A3L;
            int32_t l_2898[5][5][2] = {{{0x5C9966AAL,0L},{1L,1L},{0x58FB4F03L,1L},{1L,0L},{0x5C9966AAL,0x342BCA6EL}},{{0x58FB4F03L,0x5C9966AAL},{0x342BCA6EL,0L},{0x342BCA6EL,0x5C9966AAL},{0x58FB4F03L,0x342BCA6EL},{0x5C9966AAL,0L}},{{1L,1L},{0x58FB4F03L,1L},{1L,0L},{0x5C9966AAL,0x342BCA6EL},{0x58FB4F03L,0x5C9966AAL}},{{0x342BCA6EL,0L},{0x342BCA6EL,0x5C9966AAL},{0x58FB4F03L,0x342BCA6EL},{0x5C9966AAL,0L},{1L,1L}},{{0x58FB4F03L,1L},{1L,0L},{0x5C9966AAL,0x342BCA6EL},{0x58FB4F03L,0x5C9966AAL},{0x342BCA6EL,0L}}};
            union U2 *l_2912 = &l_2490;
            union U2 **l_2911 = &l_2912;
            struct S0 l_2922 = {0x4372FB3830B78A89LL,0x0082290FL,0xB5D71189L};
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2864[i][j] = 0UL;
            }
            (*l_2526) = p_11;
        }
    }
    (*l_2955) = &l_2490;
    for (g_1158 = 0; g_1158 < 2; g_1158 += 1)
    {
        for (g_899 = 0; g_899 < 1; g_899 += 1)
        {
            for (g_1052 = 0; g_1052 < 4; g_1052 += 1)
            {
                g_830[g_1158][g_899][g_1052] = 0x60L;
            }
        }
    }
    for (g_149 = 0; (g_149 < 17); g_149++)
    { 
        int32_t *l_2959[2][6] = {{&g_284,&g_284,&l_2616,&g_284,&g_284,&l_2616},{&g_284,&g_284,&l_2616,&g_284,&g_284,&l_2616}};
        int i, j;
        ++l_2961;
        l_2424.f2 = l_2424.f2;
    }
    ++l_2964;
    return (*l_2526);
}



static uint64_t  func_21(int32_t * p_22, int64_t  p_23, int32_t * p_24, int64_t  p_25)
{ 
    int16_t *l_2036 = &g_218;
    int32_t l_2053 = (-1L);
    struct S1 ****l_2071 = &g_903;
    union U2 * const l_2092 = &g_422;
    int16_t l_2117 = 0xB159L;
    struct S0 **l_2133[4][1][1] = {{{(void*)0}},{{(void*)0}},{{(void*)0}},{{(void*)0}}};
    struct S1 ***l_2134 = &g_648[0][0][0];
    const int32_t l_2152 = (-4L);
    struct S0 l_2187[2][6] = {{{-7L,0L,2UL},{-7L,0L,2UL},{0x8BF76854112B0ED2LL,0L,0UL},{0x457C0CE701083CE4LL,4L,0x47764535L},{0x8BF76854112B0ED2LL,0L,0UL},{-7L,0L,2UL}},{{0x8BF76854112B0ED2LL,0L,0UL},{-1L,0xE9331EE0L,6UL},{0x457C0CE701083CE4LL,4L,0x47764535L},{0x457C0CE701083CE4LL,4L,0x47764535L},{-1L,0xE9331EE0L,6UL},{0x8BF76854112B0ED2LL,0L,0UL}}};
    int8_t l_2193 = 8L;
    uint16_t **l_2250 = &g_428;
    struct S1 l_2269 = {0L,0x2FE1997BL,{0x6D72D1AE7A549A7ELL,0xCC65C41FL,18446744073709551615UL},18446744073709551615UL,0x79F7DC92B24513F9LL,9UL};
    int32_t *l_2273 = &g_1163[0][1];
    int32_t **l_2280 = (void*)0;
    int16_t l_2289 = (-1L);
    uint64_t * const ***l_2340 = (void*)0;
    uint32_t * const *l_2360 = &g_841;
    uint32_t * const **l_2359 = &l_2360;
    uint32_t * const ***l_2358 = &l_2359;
    uint64_t ****l_2374[1][6][7] = {{{&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756},{&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756},{&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756},{&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756},{&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756},{&g_1756,&g_1756,(void*)0,&g_1756,&g_1756,(void*)0,&g_1756}}};
    int32_t l_2393 = 0x83B648F1L;
    uint32_t l_2409[5][1][5] = {{{0x081A4741L,0x4BD7B55CL,0x081A4741L,0x4BD7B55CL,0x081A4741L}},{{7UL,7UL,7UL,7UL,7UL}},{{0x081A4741L,0x4BD7B55CL,0x081A4741L,0x4BD7B55CL,0x081A4741L}},{{7UL,7UL,7UL,7UL,7UL}},{{0x081A4741L,0x4BD7B55CL,0x081A4741L,0x4BD7B55CL,0x081A4741L}}};
    int32_t *l_2412 = &g_1088;
    int32_t *l_2413[3][4][7] = {{{(void*)0,&l_2269.f2.f1,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]},{&g_2,&g_898,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]}},{{&g_2,&g_898,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]},{&g_2,&g_898,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]}},{{&g_2,&g_898,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]},{&g_2,&g_898,&l_2187[0][3].f1,&l_2187[0][3].f1,&g_898,&g_2,&g_898},{&g_284,(void*)0,&g_284,&l_2187[0][3].f1,(void*)0,&l_2053,&g_1163[0][1]}}};
    uint8_t l_2414 = 0xEDL;
    int i, j, k;
    if (((void*)0 != l_2036))
    { 
        int8_t l_2049 = 0L;
        int32_t l_2051 = 0x62EA75D5L;
        int32_t l_2054 = 8L;
        struct S1 ****l_2072 = &g_903;
        int32_t l_2115 = 0xE626A278L;
        int32_t l_2116 = 0xFBD8D7AAL;
        int32_t l_2118[6];
        uint8_t l_2135[5][1];
        int32_t l_2144[6][6] = {{1L,0L,0L,0L,0L,1L},{(-1L),1L,0x576ED439L,0L,0x576ED439L,1L},{0x576ED439L,(-1L),0L,0x05F3784EL,0x05F3784EL,0L},{0x576ED439L,0x576ED439L,0x05F3784EL,0L,0xBAD883A9L,0L},{(-1L),0x576ED439L,(-1L),0L,0x05F3784EL,0x05F3784EL},{1L,(-1L),(-1L),1L,0x576ED439L,0L}};
        uint32_t *** const *l_2159 = &g_1695;
        union U2 l_2181 = {1L};
        struct S0 l_2188 = {0xD884FFA6BAD3F0E6LL,0x39E7F46EL,0x836FD6DCL};
        uint8_t *l_2270 = &l_2135[2][0];
        int32_t l_2271 = 0L;
        uint16_t l_2272 = 0xD4BDL;
        uint16_t * const *l_2302 = &g_428;
        const union U2 *l_2318 = &l_2181;
        uint32_t l_2391 = 4294967289UL;
        int i, j;
        for (i = 0; i < 6; i++)
            l_2118[i] = (-10L);
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_2135[i][j] = 255UL;
        }
        for (g_1075 = 0; (g_1075 <= 1); g_1075 += 1)
        { 
            const int32_t l_2037 = (-10L);
            int32_t l_2038 = 1L;
            int32_t l_2050[5][6][4] = {{{0xE6C3DE2DL,6L,(-9L),0xE35B0A85L},{0x4728FD51L,0L,0x60F0A806L,(-7L)},{6L,0xCB3630F9L,0xCB3630F9L,6L},{0xCB3630F9L,6L,0x9DCB63C9L,0xE6C3DE2DL},{0L,0x4728FD51L,0xBBC22689L,0x641FF79BL},{6L,0xE6C3DE2DL,2L,0x641FF79BL}},{{0x9DCB63C9L,0x4728FD51L,(-9L),0xE6C3DE2DL},{0L,6L,3L,6L},{0x4728FD51L,0xCB3630F9L,2L,(-7L)},{0xE35B0A85L,0L,0xCB3630F9L,0xE35B0A85L},{0L,6L,0x33839096L,0L},{0L,0x9DCB63C9L,0xCB3630F9L,0x641FF79BL}},{{0xE35B0A85L,0L,2L,2L},{0x4728FD51L,0x4728FD51L,3L,0L},{0L,0xE35B0A85L,(-9L),6L},{0x9DCB63C9L,0L,2L,(-9L)},{6L,0L,0xBBC22689L,6L},{0L,0xE35B0A85L,0x9DCB63C9L,0L}},{{0xCB3630F9L,0L,(-1L),3L},{0xCB3630F9L,2L,(-7L),(-9L)},{0L,(-1L),0x33839096L,2L},{0x60F0A806L,0xCB3630F9L,0x33839096L,0xBBC22689L},{0L,0xE6C3DE2DL,(-7L),0x9DCB63C9L},{0xCB3630F9L,(-1L),(-1L),0xCB3630F9L}},{{(-1L),0xCB3630F9L,(-1L),0x60F0A806L},{0xE6C3DE2DL,0L,0L,(-9L)},{0xCB3630F9L,0x60F0A806L,3L,(-9L)},{(-1L),0L,0x33839096L,0x60F0A806L},{2L,0xCB3630F9L,0x4728FD51L,0xCB3630F9L},{0L,(-1L),3L,0x9DCB63C9L}}};
            int64_t l_2088 = 0L;
            uint32_t l_2122 = 0xFA2A0458L;
            int i, j, k;
            for (g_354 = 0; g_354 < 4; g_354 += 1)
            {
                g_1754[g_354] = &g_1755;
            }
        }
        if ((safe_add_func_int16_t_s_s((l_2054 , (safe_lshift_func_int16_t_s_u((((safe_sub_func_int64_t_s_s(0xE99DC1C094FD63A2LL, (p_25 , (safe_mul_func_int8_t_s_s(0x3CL, (((l_2053 = ((void*)0 != l_2133[0][0][0])) , (*l_2072)) == l_2134)))))) ^ l_2135[2][0]) >= 0x19C4AD2CE465A438LL), 2))), 0xEF9DL)))
        { 
            uint32_t l_2161 = 0x12C13966L;
            struct S0 *l_2164[3];
            int32_t *l_2177 = (void*)0;
            int32_t *l_2178[2][1];
            int i, j;
            for (i = 0; i < 3; i++)
                l_2164[i] = &g_650[1].f2;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2178[i][j] = &g_1163[0][1];
            }
            for (l_2116 = 23; (l_2116 < (-12)); l_2116 = safe_sub_func_uint8_t_u_u(l_2116, 2))
            { 
                uint64_t l_2141 = 0xB60B224B1A6431FBLL;
                int64_t *l_2160[7][5][3] = {{{&g_1865,&g_965,&g_102.f0},{&g_1865,&g_1865,&g_650[1].f2.f0},{(void*)0,&g_349,(void*)0},{&g_650[1].f2.f0,&g_1865,&g_1865},{&g_102.f0,&g_965,&g_1865}},{{&g_965,&g_650[1].f2.f0,(void*)0},{&g_102.f0,&g_349,&g_650[1].f2.f0},{&g_965,&g_650[1].f2.f0,&g_102.f0},{&g_102.f0,&g_650[1].f2.f0,&g_965},{&g_650[1].f2.f0,&g_349,&g_102.f0}},{{(void*)0,&g_650[1].f2.f0,&g_965},{&g_1865,&g_965,&g_102.f0},{&g_1865,&g_1865,&g_650[1].f2.f0},{(void*)0,&g_349,(void*)0},{&g_650[1].f2.f0,&g_1865,&g_1865}},{{&g_102.f0,&g_965,&g_1865},{&g_965,&g_650[1].f2.f0,(void*)0},{&g_102.f0,&g_349,&g_650[1].f2.f0},{&g_965,&g_650[1].f2.f0,&g_102.f0},{&g_102.f0,&g_650[1].f2.f0,&g_965}},{{&g_650[1].f2.f0,&g_349,&g_102.f0},{(void*)0,&g_650[1].f2.f0,&g_965},{&g_1865,&g_965,&g_102.f0},{&g_1865,&g_1865,&g_650[1].f2.f0},{(void*)0,&g_349,(void*)0}},{{&g_650[1].f2.f0,&g_1865,&g_1865},{&g_102.f0,&g_965,&g_1865},{&g_965,&g_650[1].f2.f0,(void*)0},{&g_102.f0,&g_349,&g_650[1].f2.f0},{&g_965,&g_650[1].f2.f0,&g_102.f0}},{{&g_102.f0,&g_650[1].f2.f0,&g_965},{&g_650[1].f2.f0,&g_349,&g_102.f0},{(void*)0,&g_650[1].f2.f0,&g_965},{&g_1865,&g_965,&g_102.f0},{&g_1865,&g_1865,&g_650[1].f2.f0}}};
                int i, j, k;
                for (l_2051 = 0; (l_2051 <= 0); l_2051 += 1)
                { 
                    int i, j;
                    return g_1163[l_2051][l_2051];
                }
                for (g_965 = 0; (g_965 == 23); g_965++)
                { 
                    int32_t *l_2140[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2140[i] = (void*)0;
                    --l_2141;
                    l_2144[4][3] = (*p_24);
                }
                if (((safe_sub_func_int32_t_s_s(((((((*g_428) > p_23) | (((safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u((((g_1865 = (l_2152 & ((safe_mul_func_uint16_t_u_u(l_2117, (((**g_509)--) , (((safe_add_func_int64_t_s_s(g_830[0][0][1], (((void*)0 == l_2159) && 65530UL))) | p_25) ^ (*p_24))))) != 0xB23CCEA9L))) && 0x5CB700A72DC39925LL) != 0x53L))), 0)) , (*g_101)) , l_2152)) > p_23) > p_25) ^ p_23), l_2161)) || p_25))
                { 
                    if (l_2054)
                        break;
                    return (***g_1756);
                }
                else
                { 
                    int32_t *l_2162 = (void*)0;
                    int32_t *l_2163 = &g_1088;
                    (*l_2163) &= l_2118[1];
                }
            }
            g_964 = (((l_2164[0] == &g_182) || (safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((-1L) <= p_23), (safe_div_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_s((((*l_2092) , (safe_mod_func_int16_t_s_s(((*g_416) > ((safe_add_func_int16_t_s_s(0x23A3L, p_25)) >= 0x1015L)), (**g_427)))) , l_2152), l_2161)) <= l_2161) != g_1492), (**g_1696))))), 8))) == p_23);
        }
        else
        { 
            uint8_t *l_2186 = &g_1089[0];
            int32_t l_2192 = 1L;
            int32_t l_2194 = 0x2509E71BL;
            uint16_t l_2195 = 0x548AL;
            uint64_t ** const *l_2205 = &g_509;
            uint64_t ** const **l_2204 = &l_2205;
            int32_t **l_2219 = &g_436[3][2];
            uint16_t ***l_2233[2];
            uint16_t ****l_2232 = &l_2233[0];
            int i;
            for (i = 0; i < 2; i++)
                l_2233[i] = (void*)0;
            l_2053 &= (((safe_sub_func_uint32_t_u_u(((g_422 = l_2181) , ((-6L) >= (safe_mul_func_uint8_t_u_u(((*l_2186) = ((l_2117 > (((safe_lshift_func_int16_t_s_s((l_2117 < 65526UL), 5)) != 0L) < ((-10L) && l_2152))) && l_2117)), p_25)))), l_2152)) , 0xC183L) > p_23);
lbl_2255:
            l_2188 = l_2187[0][3];
            for (g_218 = (-13); (g_218 != 3); g_218 = safe_add_func_uint32_t_u_u(g_218, 8))
            { 
                int32_t *l_2191[4];
                int32_t **l_2214 = (void*)0;
                struct S1 l_2248 = {0xD1841160L,0x006E7424L,{0x2BB9F80B5C327FA8LL,1L,0xE0064457L},1UL,18446744073709551612UL,0UL};
                int i;
                for (i = 0; i < 4; i++)
                    l_2191[i] = &g_284;
                --l_2195;
                for (l_2194 = 0; (l_2194 >= 27); l_2194 = safe_add_func_uint16_t_u_u(l_2194, 3))
                { 
                    int32_t ***l_2215 = &g_435[0];
                    int32_t ***l_2216 = &g_435[0];
                    int32_t ***l_2217 = &g_435[1];
                    int32_t **l_2218 = &g_436[2][3];
                    uint64_t l_2220 = 0xCE61FA7BB34E4A53LL;
                    int32_t l_2221 = 0L;
                    l_2221 |= ((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((((**g_427) <= (((g_875 = ((*l_2186) = ((((*g_1445) == ((((l_2204 != (void*)0) | (safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(((4UL <= ((((safe_lshift_func_int8_t_s_u(((l_2218 = l_2214) != l_2219), l_2188.f2)) && (-1L)) <= 0x405B7518DB06862ELL) ^ (***g_802))) , 0xABDC9A81FFDE63B6LL), l_2220)), (*g_416))) && (**g_427)), l_2181.f0))) | l_2194) , (*g_902))) > 0L) == 0xBBDB817BB5C02AC6LL))) && p_25) && p_25)) || 0x3A35E06C08385637LL), l_2195)), 4294967294UL)) != p_23);
                    return l_2221;
                }
                for (l_2188.f2 = 0; (l_2188.f2 <= 10); l_2188.f2 = safe_add_func_int32_t_s_s(l_2188.f2, 7))
                { 
                    uint32_t *l_2236 = &l_2187[0][3].f2;
                    uint32_t **l_2235 = &l_2236;
                    int32_t l_2237 = 0xA78915CEL;
                    int64_t *l_2251 = &g_1865;
                    l_2237 &= ((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((g_333 ^ (5UL <= (*g_416))), (safe_rshift_func_uint8_t_u_u(g_705.f0, 7)))), (((--(**g_840)) < (g_1088 || ((((l_2232 == g_2234[1][0]) , l_2235) != (void*)0) != 6UL))) > 0UL))) > p_23);
                    g_650[1].f2.f1 = (safe_lshift_func_int8_t_s_s((((((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s((p_23 && (((*l_2186) &= ((((0x7939L || (((*g_428) = p_25) > ((***g_1756) & ((*l_2251) = (l_2237 , (l_2248 , (+(l_2250 != (void*)0)))))))) & 0UL) , (*g_841)) ^ (***g_1695))) != l_2049)), 0xA0B358DD5D93D5F6LL)), p_25)), p_23)) != p_25), 0x7FC8L)) <= g_284) , l_2051) | p_23) <= 0UL), l_2194));
                }
                for (g_185 = 0; (g_185 == 57); g_185++)
                { 
                    int32_t **l_2254 = &l_2191[3];
                    (*l_2254) = &l_2144[4][3];
                    if ((*p_22))
                        break;
                    (*l_2254) = (*l_2254);
                    if (g_102.f1)
                        goto lbl_2255;
                }
            }
        }
        if ((safe_rshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u((((*g_1510) = l_2152) && (l_2116 &= ((l_2187[0][3].f2 ^ (safe_sub_func_uint64_t_u_u((((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s(((*g_1510) ^ ((safe_div_func_uint8_t_u_u((+g_650[1].f5), ((*l_2270) &= ((&l_2072 != (l_2269 , &l_2071)) >= p_23)))) , l_2271)), 1)) <= p_23), 5L)) && 3L) && l_2272), p_25))) ^ l_2269.f2.f1))), 65526UL)) ^ (*p_24)), 7)))
        { 
            l_2273 = &g_1088;
        }
        else
        { 
            int32_t ***l_2281 = &g_435[0];
            int32_t **l_2282 = &g_436[2][3];
            int32_t l_2287 = 0x5F25790EL;
            int32_t l_2288 = (-1L);
            struct S1 ** const *l_2290 = &g_648[6][0][0];
            int32_t l_2294 = 0xB4D8F4AAL;
            int32_t l_2295 = 4L;
            int32_t l_2297 = 7L;
            int16_t l_2341 = 0xDA26L;
            struct S0 l_2344[6] = {{3L,9L,0xCDC079ADL},{3L,9L,0xCDC079ADL},{3L,9L,0xCDC079ADL},{3L,9L,0xCDC079ADL},{3L,9L,0xCDC079ADL},{3L,9L,0xCDC079ADL}};
            int32_t l_2369 = 0xB922D4D5L;
            int32_t *l_2398 = &l_2295;
            int32_t *l_2399 = (void*)0;
            int32_t *l_2400 = &l_2344[1].f1;
            int32_t *l_2401 = &l_2369;
            int32_t *l_2402[5];
            uint32_t l_2403 = 4294967289UL;
            int i;
            for (i = 0; i < 5; i++)
                l_2402[i] = (void*)0;
            (*l_2273) = ((((((safe_mul_func_uint16_t_u_u((((*g_101) , ((safe_rshift_func_int16_t_s_u(((***g_802) = (safe_div_func_uint16_t_u_u((((l_2282 = l_2280) != &g_436[2][3]) <= ((g_422 , (*l_2273)) , ((((safe_mul_func_int8_t_s_s((l_2287 = ((*g_1510) = (safe_mul_func_uint16_t_u_u(l_2115, ((l_2115 == 0UL) && (**g_427)))))), (-1L))) == p_25) <= 0x4BFFL) | p_25))), p_23))), (*g_428))) == l_2288)) , 1UL), l_2288)) , p_25) , &g_1509) != (void*)0) == p_23) >= (*l_2273));
            if ((l_2288 <= ((l_2289 , l_2290) == (*g_1445))))
            { 
                int32_t *l_2291 = &g_1088;
                int32_t *l_2292 = (void*)0;
                int32_t *l_2293[1];
                int16_t l_2296[3][6] = {{5L,0x652DL,1L,0x652DL,5L,1L},{0x652DL,5L,1L,1L,5L,0x652DL},{1L,0x652DL,(-4L),5L,(-4L),0x652DL}};
                int64_t *l_2316 = (void*)0;
                int64_t *l_2317 = &g_650[1].f2.f0;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_2293[i] = &g_650[1].f2.f1;
                g_2298[1]--;
                if (((~((l_2250 = (void*)0) != l_2302)) < ((++(*g_841)) == ((*l_2092) , (((****g_1755) = ((*l_2291) != ((!((+(~(((safe_add_func_uint64_t_u_u((g_348[0][0] > (((*l_2317) &= (((safe_add_func_int64_t_s_s(p_23, ((safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_23, p_23)), (*g_1510))) , p_25))) , 0x8BB2L) & 0x472FL)) > 3UL)), 18446744073709551615UL)) || 0xD2L) , l_2118[0]))) >= (*l_2273))) == l_2288))) == 0L)))))
                { 
                    uint8_t l_2321 = 0xFBL;
                    int32_t ***l_2322 = &g_435[0];
                    l_2318 = ((((****g_1755) = (*l_2273)) != (*l_2273)) , &g_1502);
                    (*g_1694) = (((safe_add_func_int16_t_s_s((*l_2273), (**g_415))) > ((&l_2280 != ((((*l_2317) &= (0x85DBL | (*l_2273))) > (l_2321 || (l_2321 && 2L))) , l_2322)) > 7L)) , (void*)0);
                    (*g_801) = (*g_801);
                    (*l_2071) = ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((*l_2318) , (safe_rshift_func_int8_t_s_u(((p_25 , (*l_2273)) > (0xAF6FCE94049F96D3LL != ((safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((***g_1756) = (((safe_unary_minus_func_int8_t_s((l_2321 || (+(safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u(((void*)0 == l_2340))), (****g_801))))))) || 0x8CL) > p_25)), p_25)), l_2051)) <= 0x2E6EA6DD21D6E29ELL))), 1))), l_2116)), l_2341)), 0)) , (void*)0);
                }
                else
                { 
                    (*l_2273) |= 1L;
                }
            }
            else
            { 
                uint64_t l_2365 = 0x237C0BC5042F7866LL;
                for (g_446 = (-4); (g_446 != 55); g_446++)
                { 
                    (*l_2273) &= g_650[1].f2.f0;
                    (*g_101) = l_2344[1];
                }
                for (g_1492 = 0; (g_1492 <= 6); g_1492 += 1)
                { 
                    struct S1 l_2353 = {0x3FAFD5E7L,1UL,{0x5D3DB0259846D029LL,1L,1UL},18446744073709551608UL,0x7C050FD7FB89E635LL,0UL};
                    const uint32_t *****l_2364 = &g_2361;
                    uint8_t *l_2366 = (void*)0;
                    uint8_t *l_2367 = (void*)0;
                    uint8_t *l_2368 = &g_533;
                    int32_t *l_2379[2][3][7] = {{{&l_2297,&l_2369,&g_2,&l_2297,&g_869,&l_2297,&g_2},{&g_1162,&g_1162,&l_2297,&l_2118[3],&l_2369,&l_2116,&g_1162},{&g_1162,&l_2054,&l_2115,&l_2297,&l_2297,&l_2297,&l_2297}},{{&l_2118[0],&g_870,&l_2118[0],&l_2054,&l_2297,&l_2118[0],&l_2116},{&l_2297,&g_870,&g_869,&g_898,&g_870,&l_2144[4][3],&g_870},{&g_1546,&l_2054,&l_2054,&g_1546,&l_2116,&l_2118[0],&l_2297}}};
                    int i, j, k;
                    g_964 |= (safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(((*g_1510) = (((((safe_lshift_func_int16_t_s_u((l_2135[2][0] > (safe_div_func_uint32_t_u_u((l_2353 , (4294967292UL ^ (*p_24))), g_1163[0][1]))), 1)) < ((*l_2368) = (((*g_510) = ((safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((l_2358 != ((*l_2364) = g_2361)) ^ 0xA8FB0EE6L), (**g_509))), l_2365)) >= 65526UL)) && p_25))) & l_2369) > (*l_2273)) , 3L)), p_23)), 6L));
                    g_898 |= (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((((*l_2273) , (((*l_2273) = ((void*)0 != l_2374[0][1][5])) && (*p_22))) & (((****g_1755) |= 0UL) > p_25)), ((safe_sub_func_uint32_t_u_u(((safe_add_func_int64_t_s_s(p_25, p_25)) | l_2341), (*p_22))) , 65535UL))), p_23));
                    (*g_101) = l_2344[3];
                }
                if ((*p_24))
                { 
                    return p_23;
                }
                else
                { 
                    uint8_t *l_2390 = &g_875;
                    int32_t l_2392 = 0L;
                    (*l_2273) = (safe_add_func_uint8_t_u_u(((*l_2270)--), ((*g_1510) = (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((((((*l_2390) = p_23) && (((-1L) < ((*g_510) = (**g_509))) < g_75[2][1][3])) || (((**l_2250) = (l_2391 <= l_2392)) && p_23)) > l_2393) | 0x40ADL), l_2294)), p_23)))));
                }
                for (g_446 = 0; (g_446 >= 44); ++g_446)
                { 
                    if (l_2054)
                        break;
                }
            }
            for (l_2054 = 0; (l_2054 == (-1)); l_2054 = safe_sub_func_int16_t_s_s(l_2054, 4))
            { 
                (*l_2273) = g_284;
            }
            g_1163[0][0] &= (0xBA4CL > l_2294);
            --l_2403;
        }
    }
    else
    { 
        int32_t *l_2406 = &g_1163[0][0];
        int32_t *l_2407 = (void*)0;
        int32_t *l_2408 = (void*)0;
        ++l_2409[2][0][1];
        return (*l_2273);
    }
    --l_2414;
    return (*g_510);
}



static int32_t * func_27(int64_t  p_28, int32_t * p_29, uint64_t  p_30)
{ 
    int64_t l_2027 = 1L;
    int64_t *l_2029 = &g_349;
    int32_t *l_2034 = &g_1163[0][1];
    int32_t *l_2035 = &g_2;
    (*l_2034) = ((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(l_2027, (((*l_2029) = (~p_30)) <= 1UL))), (safe_sub_func_uint8_t_u_u(((((****g_902) , (*p_29)) != ((safe_add_func_int64_t_s_s(l_2027, ((((0L | (-8L)) >= p_28) , (-9L)) >= l_2027))) , (*p_29))) && (****g_1694)), g_899)))) != p_30);
    return l_2035;
}



static int64_t  func_31(uint16_t  p_32, int16_t  p_33, struct S0  p_34)
{ 
    int16_t l_980 = 3L;
    int32_t l_983 = 0xE0D182CCL;
    struct S1 ** const l_1004 = &g_649;
    int32_t l_1030 = 0xEA13C7BDL;
    int32_t l_1031 = 1L;
    int32_t l_1053 = 1L;
    uint16_t *l_1054 = (void*)0;
    union U2 l_1056[2][6][7] = {{{{0L},{-1L},{-1L},{-2L},{9L},{0xB2L},{-1L}},{{0L},{-6L},{0x8EL},{9L},{0x74L},{0xB2L},{-6L}},{{0x79L},{-1L},{3L},{9L},{9L},{3L},{-1L}},{{-1L},{-1L},{0x8EL},{-2L},{0x37L},{-1L},{-1L}},{{0x79L},{-6L},{-1L},{0x80L},{0x37L},{3L},{-6L}},{{0L},{-1L},{-1L},{-2L},{9L},{0xB2L},{-1L}}},{{{0L},{-6L},{0x8EL},{9L},{0x74L},{0xB2L},{-6L}},{{0x79L},{-1L},{3L},{9L},{9L},{3L},{-1L}},{{-1L},{-1L},{0x8EL},{-2L},{0x37L},{-1L},{-1L}},{{0x79L},{-6L},{-1L},{0x80L},{0x37L},{3L},{-6L}},{{0L},{-1L},{-1L},{-2L},{9L},{0xB2L},{-1L}},{{0L},{-6L},{0x8EL},{9L},{0x74L},{0xB2L},{-6L}}}};
    struct S0 l_1096[1][1] = {{{3L,-1L,1UL}}};
    uint64_t l_1129 = 5UL;
    int16_t ****l_1143 = &g_802;
    int64_t l_1214 = 0x5E05B4CB6FA3FE76LL;
    int32_t l_1218 = 0L;
    int32_t l_1220 = 0x37596E38L;
    uint64_t l_1261[4][3][6] = {{{6UL,18446744073709551615UL,0x35D6ECBAA8A1C7EFLL,0x35D6ECBAA8A1C7EFLL,18446744073709551615UL,6UL},{0x35D6ECBAA8A1C7EFLL,18446744073709551615UL,6UL,0xE69DEB3A2A935052LL,18446744073709551615UL,8UL},{8UL,0xA805C8D722DB7FC6LL,0x341D1FD420E5A4EFLL,0xA805C8D722DB7FC6LL,8UL,18446744073709551615UL}},{{8UL,0x35D6ECBAA8A1C7EFLL,0xA805C8D722DB7FC6LL,0xE69DEB3A2A935052LL,18446744073709551611UL,18446744073709551611UL},{0x35D6ECBAA8A1C7EFLL,18446744073709551615UL,18446744073709551615UL,0x35D6ECBAA8A1C7EFLL,0x341D1FD420E5A4EFLL,18446744073709551611UL},{6UL,18446744073709551611UL,0xA805C8D722DB7FC6LL,18446744073709551615UL,0xE69DEB3A2A935052LL,18446744073709551615UL}},{{0x341D1FD420E5A4EFLL,0UL,0x341D1FD420E5A4EFLL,18446744073709551615UL,0xE69DEB3A2A935052LL,8UL},{0xA805C8D722DB7FC6LL,18446744073709551611UL,6UL,0x341D1FD420E5A4EFLL,0x341D1FD420E5A4EFLL,6UL},{18446744073709551615UL,18446744073709551615UL,0x35D6ECBAA8A1C7EFLL,0x341D1FD420E5A4EFLL,18446744073709551611UL,18446744073709551615UL}},{{0xA805C8D722DB7FC6LL,0x35D6ECBAA8A1C7EFLL,8UL,18446744073709551615UL,8UL,0x35D6ECBAA8A1C7EFLL},{0x341D1FD420E5A4EFLL,0xA805C8D722DB7FC6LL,8UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{6UL,18446744073709551615UL,0x35D6ECBAA8A1C7EFLL,0x35D6ECBAA8A1C7EFLL,18446744073709551615UL,6UL}}};
    uint32_t **l_1264 = &g_841;
    int32_t **l_1310 = &g_436[2][3];
    int32_t l_1391 = (-3L);
    int32_t l_1392 = (-4L);
    int32_t l_1393 = 0x972B7129L;
    int32_t l_1394 = 0x1564F3C0L;
    int32_t l_1395 = 0x5EDE09FBL;
    int32_t l_1396 = 0x1B59BFABL;
    int32_t l_1397[1][6] = {{1L,1L,0L,1L,1L,0L}};
    int32_t l_1442 = 1L;
    int32_t l_1448 = 5L;
    int32_t l_1465 = (-7L);
    int32_t l_1683 = 0x2C505DDCL;
    uint64_t ****l_1847[6] = {&g_1756,&g_1756,&g_1756,&g_1756,&g_1756,&g_1756};
    uint8_t l_1879 = 1UL;
    int32_t *l_1928 = &g_964;
    int8_t l_1939 = 0xC1L;
    uint64_t l_1998 = 18446744073709551615UL;
    int i, j, k;
lbl_1471:
    for (p_34.f1 = 0; (p_34.f1 <= 0); p_34.f1 += 1)
    { 
        int32_t l_976 = (-8L);
        int32_t l_981 = 0x8FD7355CL;
        uint16_t *l_1055 = &g_354;
        int32_t l_1083 = 0xBD62423FL;
        int32_t l_1084[7][2];
        int32_t l_1086 = 0xE85D9030L;
        int32_t ** const l_1144[6][3][6] = {{{&g_436[2][3],&g_436[2][3],&g_436[2][1],&g_436[2][3],&g_436[2][3],&g_436[0][4]},{(void*)0,&g_436[0][4],(void*)0,&g_436[2][3],&g_436[3][2],&g_436[1][4]},{&g_436[0][3],&g_436[2][1],&g_436[3][2],&g_436[0][4],&g_436[1][4],&g_436[1][4]}},{{&g_436[2][3],(void*)0,(void*)0,&g_436[2][3],&g_436[2][3],&g_436[0][4]},{&g_436[1][4],&g_436[2][3],&g_436[2][1],&g_436[2][2],&g_436[2][3],&g_436[3][2]},{&g_436[2][1],&g_436[0][3],&g_436[2][2],&g_436[2][1],&g_436[2][3],&g_436[2][1]}},{{&g_436[2][3],&g_436[2][3],&g_436[2][3],&g_436[3][3],&g_436[2][3],&g_436[0][3]},{&g_436[0][4],(void*)0,&g_436[2][3],&g_436[3][2],&g_436[1][4],&g_436[2][3]},{&g_436[2][2],&g_436[2][1],&g_436[3][3],&g_436[3][2],&g_436[3][2],&g_436[3][3]}},{{&g_436[0][4],&g_436[0][4],&g_436[2][3],&g_436[3][3],&g_436[2][3],&g_436[2][3]},{&g_436[2][3],&g_436[2][3],&g_436[0][4],&g_436[2][1],(void*)0,&g_436[2][3]},{&g_436[2][1],&g_436[2][3],&g_436[0][4],&g_436[2][2],&g_436[0][4],&g_436[2][3]}},{{&g_436[1][4],&g_436[2][2],&g_436[2][3],&g_436[2][3],(void*)0,&g_436[3][3]},{&g_436[2][3],(void*)0,&g_436[3][3],&g_436[0][4],&g_436[2][2],&g_436[2][3]},{&g_436[0][3],(void*)0,&g_436[2][3],&g_436[2][3],(void*)0,&g_436[0][3]}},{{(void*)0,&g_436[2][2],&g_436[2][3],&g_436[2][3],&g_436[0][4],&g_436[2][1]},{&g_436[2][3],&g_436[2][3],&g_436[2][2],&g_436[2][1],(void*)0,&g_436[3][2]},{&g_436[2][3],&g_436[2][3],&g_436[2][1],&g_436[2][3],&g_436[2][3],&g_436[0][4]}}};
        int64_t l_1164 = 0x7FF37AF3E98BCA40LL;
        struct S1 ***l_1178 = &g_648[0][0][0];
        int16_t l_1216 = 0x478CL;
        struct S0 l_1226 = {-6L,6L,0x4770601EL};
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 2; j++)
                l_1084[i][j] = 2L;
        }
    }
lbl_1925:
    for (g_963 = 0; (g_963 <= 1); g_963 += 1)
    { 
        struct S0 l_1236[4][5][7] = {{{{2L,6L,7UL},{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL},{1L,0L,0x584D66B4L},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L},{0L,0L,0xA9F4E099L},{0x02404D6A293868A8LL,0x213204E1L,18446744073709551615UL},{0xBA0615DFBCFCF04FLL,0x8CF7E982L,0x5FB12FEBL}},{{0x54F0447857877F5FLL,0x58648368L,18446744073709551615UL},{-9L,0x0D4DB441L,5UL},{0x8739E06477935405LL,0xF46D6355L,0x53516766L},{1L,1L,0x5A76F32CL},{1L,1L,0x5A76F32CL},{0x8739E06477935405LL,0xF46D6355L,0x53516766L},{-9L,0x0D4DB441L,5UL}},{{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL},{0x4BA9DAFAEBCABBB8LL,0xD7766EE4L,0UL},{0x77675E844CB864FDLL,8L,0xA122071AL},{-1L,0L,0xDFB78C24L},{0L,0x1E3F5E35L,1UL},{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL},{0x4FE792A4E2BC208CLL,6L,1UL}},{{0L,0x00CD371FL,18446744073709551608UL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{0x15D69C9511ED826BLL,-3L,18446744073709551615UL},{0x8739E06477935405LL,0xF46D6355L,0x53516766L},{1L,0x4657F594L,18446744073709551609UL},{-1L,0L,0x7B6363DFL},{1L,1L,0x5A76F32CL}},{{5L,5L,18446744073709551615UL},{0L,0L,0xA9F4E099L},{0xBA0615DFBCFCF04FLL,0x8CF7E982L,0x5FB12FEBL},{-1L,0L,0xDFB78C24L},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L},{0x2C6345C3E5BC9318LL,0xF84EE4BEL,3UL},{0x2C6345C3E5BC9318LL,0xF84EE4BEL,3UL}}},{{{1L,-1L,18446744073709551615UL},{1L,1L,0x5A76F32CL},{0L,-9L,18446744073709551608UL},{1L,1L,0x5A76F32CL},{1L,-1L,18446744073709551615UL},{0L,0L,1UL},{0x15D69C9511ED826BLL,-3L,18446744073709551615UL}},{{0xBCB96A8ABE4D1F76LL,0x5C6B5F55L,0x54446231L},{0L,0x1E3F5E35L,1UL},{-7L,0L,18446744073709551612UL},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L},{0xBA0615DFBCFCF04FLL,0x8CF7E982L,0x5FB12FEBL},{0xFA34CFAF4ACB4C3FLL,0x9715F58AL,18446744073709551615UL},{0L,0x1E3F5E35L,1UL}},{{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{1L,0x4657F594L,18446744073709551609UL},{0xB5E66A57BB52163ALL,1L,0x3633CCD5L},{0xD03036E245E65E07LL,0L,0x3B6D3A71L},{-1L,0xD5527668L,0UL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{-8L,0x32B2E40CL,0UL}},{{0xBCB96A8ABE4D1F76LL,0x5C6B5F55L,0x54446231L},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L},{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL},{-7L,0L,18446744073709551612UL},{1L,-1L,18446744073709551615UL},{-7L,0L,18446744073709551612UL},{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL}},{{1L,-1L,18446744073709551615UL},{1L,-1L,18446744073709551615UL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{0xCECE42B5EA8E9E8FLL,0x920F5725L,0UL},{0x15D69C9511ED826BLL,-3L,18446744073709551615UL},{0xC177B0AF5E6A9FF6LL,-4L,18446744073709551611UL},{0L,0L,1UL}}},{{{5L,5L,18446744073709551615UL},{0xBA0615DFBCFCF04FLL,0x8CF7E982L,0x5FB12FEBL},{0xF8E710970C9FA4FDLL,0xF22BFEC3L,0x8DE608B0L},{-1L,1L,18446744073709551615UL},{0L,0L,0xA9F4E099L},{2L,6L,7UL},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L}},{{0L,-9L,18446744073709551608UL},{1L,0xD51A0D24L,0x75B3219DL},{0xB5E66A57BB52163ALL,1L,0x3633CCD5L},{0L,0x00CD371FL,18446744073709551608UL},{-1L,-4L,0xD016E287L},{0x0A52BB0546A8BD91LL,-9L,1UL},{1L,0xD51A0D24L,0x75B3219DL}},{{0xFA34CFAF4ACB4C3FLL,0x9715F58AL,18446744073709551615UL},{0L,0L,0xA9F4E099L},{1L,-1L,18446744073709551615UL},{1L,-1L,18446744073709551615UL},{0L,0L,0xA9F4E099L},{0xFA34CFAF4ACB4C3FLL,0x9715F58AL,18446744073709551615UL},{5L,5L,18446744073709551615UL}},{{0x0A52BB0546A8BD91LL,-9L,1UL},{-1L,-4L,0xD016E287L},{0L,0x00CD371FL,18446744073709551608UL},{0xB5E66A57BB52163ALL,1L,0x3633CCD5L},{1L,0xD51A0D24L,0x75B3219DL},{0L,-9L,18446744073709551608UL},{0x54F0447857877F5FLL,0x58648368L,18446744073709551615UL}},{{0xBA0615DFBCFCF04FLL,0x8CF7E982L,0x5FB12FEBL},{0xBB0841D946FB8B0FLL,-1L,0x2B161A5EL},{0xBCB96A8ABE4D1F76LL,0x5C6B5F55L,0x54446231L},{0x4BA9DAFAEBCABBB8LL,0xD7766EE4L,0UL},{-10L,-1L,0x31262D81L},{-1L,1L,18446744073709551615UL},{0x0284A56F588745EFLL,0x8B287322L,0xECFBEAC3L}}},{{{1L,1L,0x5A76F32CL},{-1L,-4L,0xD016E287L},{-1L,0xD5527668L,0UL},{-1L,0L,0x7B6363DFL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{-1L,0L,0x7B6363DFL}},{{0xF8E710970C9FA4FDLL,0xF22BFEC3L,0x8DE608B0L},{0L,0L,0xA9F4E099L},{0xF8E710970C9FA4FDLL,0xF22BFEC3L,0x8DE608B0L},{0xFA34CFAF4ACB4C3FLL,0x9715F58AL,18446744073709551615UL},{-1L,0xF2B502EDL,0UL},{1L,0L,0x584D66B4L},{0L,0L,0xA9F4E099L}},{{-1L,0L,0x7B6363DFL},{1L,0xD51A0D24L,0x75B3219DL},{1L,-7L,18446744073709551611UL},{-9L,0x0D4DB441L,5UL},{-2L,1L,4UL},{-1L,0L,0x7B6363DFL},{0xC177B0AF5E6A9FF6LL,-4L,18446744073709551611UL}},{{0x77675E844CB864FDLL,8L,0xA122071AL},{-10L,-1L,0x31262D81L},{-1L,0xF2B502EDL,0UL},{0xF8E710970C9FA4FDLL,0xF22BFEC3L,0x8DE608B0L},{0x02404D6A293868A8LL,0x213204E1L,18446744073709551615UL},{1L,0L,0x584D66B4L},{0xBCB96A8ABE4D1F76LL,0x5C6B5F55L,0x54446231L}},{{-1L,0xD4934334L,0x01C5764DL},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{0x8739E06477935405LL,0xF46D6355L,0x53516766L},{-8L,0x32B2E40CL,0UL},{0x8739E06477935405LL,0xF46D6355L,0x53516766L},{0x962F1DC766C53EFFLL,-1L,18446744073709551615UL},{-1L,0xD4934334L,0x01C5764DL}}}};
        const uint64_t ** const **l_1285 = &g_1283;
        int32_t *l_1301 = &g_1163[0][0];
        int32_t l_1333 = 0x26D0C9EFL;
        int32_t l_1336 = 0L;
        int32_t l_1337 = 0x3FCE40B9L;
        int32_t l_1340 = 0L;
        int32_t l_1345[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        union U2 *l_1349 = (void*)0;
        int16_t l_1361 = 1L;
        int8_t l_1362 = 0x64L;
        int32_t *l_1371 = &g_1088;
        int32_t l_1384[5][7][4] = {{{(-1L),0x2B0905E6L,0xB43F08D6L,0L},{0xFB2BF8CDL,(-1L),0xFB2BF8CDL,2L},{(-1L),8L,(-2L),0x2B0905E6L},{0x81CBDD2DL,0xFB2BF8CDL,0L,8L},{(-7L),(-2L),0L,6L},{0x81CBDD2DL,0x35007C90L,(-2L),(-2L)},{(-1L),(-1L),0xFB2BF8CDL,(-7L)}},{{0xFB2BF8CDL,(-7L),0xB43F08D6L,(-1L)},{(-1L),1L,(-1L),0xB43F08D6L},{0x23EC8168L,1L,0x1CC8BD49L,(-1L)},{1L,(-7L),2L,(-7L)},{(-8L),(-1L),8L,(-2L)},{2L,0x35007C90L,(-2L),6L},{(-2L),(-2L),1L,8L}},{{(-2L),0xFB2BF8CDL,(-2L),0x2B0905E6L},{2L,8L,8L,2L},{(-8L),(-1L),2L,0L},{1L,0x2B0905E6L,0x1CC8BD49L,0x81CBDD2DL},{0x23EC8168L,6L,(-1L),0x81CBDD2DL},{(-1L),0x2B0905E6L,0xB43F08D6L,0L},{0xFB2BF8CDL,(-1L),0xFB2BF8CDL,2L}},{{(-1L),8L,(-2L),0x2B0905E6L},{0x81CBDD2DL,0xFB2BF8CDL,0L,8L},{(-7L),(-2L),0L,6L},{0x81CBDD2DL,0x35007C90L,(-2L),(-2L)},{(-1L),(-1L),0xFB2BF8CDL,(-7L)},{0xFB2BF8CDL,(-7L),0xB43F08D6L,(-1L)},{(-1L),1L,(-1L),0xB43F08D6L}},{{0x23EC8168L,1L,0x1CC8BD49L,(-1L)},{1L,(-7L),2L,(-7L)},{(-8L),0x23EC8168L,(-1L),2L},{0xFB2BF8CDL,6L,0x81CBDD2DL,0x1CC8BD49L},{2L,0x81CBDD2DL,(-7L),(-1L)},{2L,(-8L),0x81CBDD2DL,0xB43F08D6L},{0xFB2BF8CDL,(-1L),(-1L),0xFB2BF8CDL}}};
        union U2 *l_1443 = &l_1056[1][2][4];
        struct S1 ****l_1444 = &g_903;
        uint64_t *l_1446 = &g_650[1].f4;
        int64_t *l_1447 = &g_965;
        uint8_t l_1466 = 0xBDL;
        const int32_t *l_1508 = &l_1236[0][4][1].f1;
        uint32_t l_1583 = 0x177E8D73L;
        uint64_t l_1609 = 18446744073709551615UL;
        uint64_t l_1660 = 0x455AA31E09E0779FLL;
        uint32_t l_1666 = 4294967295UL;
        int32_t l_1737 = 1L;
        int i, j, k;
        for (g_388 = 2; (g_388 <= 6); g_388 += 1)
        { 
            struct S1 **** const l_1255 = (void*)0;
            struct S1 *l_1256 = (void*)0;
            int32_t l_1260 = 0L;
            const struct S0 l_1279 = {0xE432E5B8A004A054LL,0x2D1C8EC1L,1UL};
            uint64_t l_1281 = 0UL;
            int32_t l_1327 = 0x593FE05BL;
            int32_t l_1338 = 0L;
            int32_t l_1339 = 0x1C5C25FFL;
            int32_t l_1341 = 0x3C10729AL;
            int32_t l_1343 = (-10L);
            int32_t l_1344[1];
            int8_t * const l_1376 = &g_422.f0;
            int i;
            for (i = 0; i < 1; i++)
                l_1344[i] = 0x37FC1283L;
            for (g_291 = 2; (g_291 >= 0); g_291 -= 1)
            { 
                uint8_t *l_1239 = &g_875;
                struct S1 ****l_1254 = &g_903;
                int32_t l_1257 = 0x0A160CF8L;
                int16_t l_1258 = 0xD166L;
                int64_t *l_1267[1];
                int32_t *l_1268 = &l_1030;
                int32_t l_1280 = 0x1856B2D6L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1267[i] = (void*)0;
                for (g_869 = 1; (g_869 >= 0); g_869 -= 1)
                { 
                    int i;
                    (*g_101) = l_1236[0][4][1];
                    return g_541[(g_291 + 2)];
                }
                if (((((((((((safe_rshift_func_uint8_t_u_s((--(*l_1239)), l_983)) & ((g_102.f0 >= (((-1L) != (safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((((((safe_rshift_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s(((((*g_428) = (*g_428)) && (safe_mul_func_int8_t_s_s(p_33, g_650[1].f4))) , ((l_1254 != l_1255) | (-1L))), p_34.f0)) , (***l_1254)) != l_1256), p_34.f2)) || 0x83L) >= g_86) , 2L) , 0xB86738CCL), p_34.f2)) != l_1257), (***g_802))), g_216))) <= (**g_840))) >= l_1257)) & 0xDAL) , l_1258) != 0xE4L) , p_34.f0) & p_34.f1) > 4L) != 0xACA07522329B1F31LL) ^ 0x1922D74BL))
                { 
                    (*g_101) = p_34;
                }
                else
                { 
                    int32_t *l_1259[2][1][1];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1259[i][j][k] = &l_1218;
                        }
                    }
                    ++l_1261[1][2][1];
                }
                (*l_1268) ^= ((((((((p_34.f0 , (&g_841 != l_1264)) || p_34.f1) >= 0x5BF8L) > ((((l_983 = (l_1236[0][4][1].f1 == (safe_div_func_uint8_t_u_u(p_32, g_350)))) | 18446744073709551607UL) >= (**g_509)) | (**g_427))) ^ 1L) == (***g_802)) & (**g_509)) == l_1260);
                l_1281 &= (safe_div_func_uint16_t_u_u(p_34.f1, ((safe_div_func_uint64_t_u_u(l_1056[1][2][4].f0, ((((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((((*g_510) &= (safe_rshift_func_uint8_t_u_s((8L >= p_34.f2), 0))) ^ 18446744073709551615UL), 2)), l_1236[0][4][1].f2)) <= ((l_1279 , l_1236[0][4][1].f2) , l_1280)) > 0xA050L) , g_182.f1))) , 7L)));
            }
            l_1285 = g_1282;
            for (g_349 = 6; (g_349 >= 1); g_349 -= 1)
            { 
                uint16_t l_1286 = 65531UL;
                struct S1 **l_1293[1];
                int32_t *l_1300 = &g_1088;
                uint16_t l_1324 = 65534UL;
                int32_t l_1334 = 0x465886AFL;
                int32_t l_1335 = 0x6B6309B0L;
                int32_t l_1342[3][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),0xA52FD2D8L,(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
                int64_t l_1367 = 1L;
                union U2 l_1370 = {-1L};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1293[i] = (void*)0;
                if (((((((l_1286 , (((safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s((((((((safe_sub_func_int16_t_s_s((*g_416), (**g_415))) , l_1293[0]) == l_1293[0]) < (((safe_rshift_func_uint8_t_u_u((g_875 = ((((safe_add_func_int8_t_s_s(g_967, (((((*l_1300) = (safe_sub_func_uint64_t_u_u((0x0DL <= (-1L)), l_1286))) > l_1279.f0) , 0x68EE94E78E367BF0LL) < 18446744073709551615UL))) , p_33) || (*g_841)) == 0xCF6361B4L)), p_33)) , p_34.f1) == l_1279.f2)) , (****g_902)) , l_1218) == g_82[0]), p_34.f2)), 8UL)) > 0xCEL) , 0xEAC17926L)) | 4294967294UL) && g_967) , (*g_101)) , p_33) <= p_32))
                { 
                    int32_t **l_1302 = &l_1301;
                    int32_t *l_1311 = (void*)0;
                    int32_t *l_1312 = (void*)0;
                    int32_t *l_1313 = &g_898;
                    int32_t *l_1314 = &g_898;
                    int32_t *l_1315 = &l_1260;
                    int32_t *l_1316 = &g_1088;
                    int32_t *l_1317 = &l_1031;
                    int32_t *l_1318 = (void*)0;
                    int32_t *l_1319 = (void*)0;
                    int32_t *l_1320 = &g_1088;
                    int32_t *l_1321 = &l_1096[0][0].f1;
                    int32_t *l_1322 = &l_1236[0][4][1].f1;
                    int32_t *l_1323 = (void*)0;
                    int i;
                    (*l_1302) = l_1301;
                    (*l_1301) = ((((l_1218 > (((l_1260 < (g_965 = ((g_497[0] | 0x77A89EEE0E68764BLL) , (((*l_1301) >= ((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s((~((void*)0 != l_1310)), p_34.f0)) || 0xDCFAL), (*g_428))), 4UL)) | p_34.f1)) | (-5L))))) , (*l_1301)) < 65535UL)) | 0xF0EE750F8BD2B551LL) < 18446744073709551615UL) < 0x5150DB1BL);
                    ++l_1324;
                }
                else
                { 
                    int32_t *l_1328 = (void*)0;
                    int32_t *l_1329 = &g_1163[0][1];
                    int32_t *l_1330 = &g_1088;
                    int32_t *l_1331 = (void*)0;
                    int32_t *l_1332[2];
                    uint8_t l_1346 = 0xA9L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1332[i] = &g_898;
                    l_1346--;
                    if (l_1279.f0)
                        break;
                }
                for (g_102.f2 = 0; (g_102.f2 <= 0); g_102.f2 += 1)
                { 
                    union U2 *l_1350 = &g_422;
                    int32_t l_1359 = 0x6E867CD8L;
                    uint32_t *l_1368 = &g_216;
                    int32_t **l_1369 = &l_1301;
                    l_1350 = l_1349;
                }
                for (g_354 = 0; (g_354 <= 0); g_354 += 1)
                { 
                    (*l_1301) = ((l_1370 , &g_533) != &g_144);
                    if (p_34.f0)
                        continue;
                    (*l_1300) |= l_1341;
                }
            }
            (*l_1301) ^= (-6L);
            l_1301 = &l_1030;
            for (l_1053 = 0; (l_1053 >= 0); l_1053 -= 1)
            { 
                uint16_t l_1377[5][4] = {{0x92EAL,1UL,0x92EAL,1UL},{0x92EAL,1UL,0x92EAL,1UL},{0x92EAL,1UL,0x92EAL,1UL},{0x92EAL,1UL,0x92EAL,1UL},{0x92EAL,1UL,0x92EAL,1UL}};
                int32_t l_1378 = 0x17BA5951L;
                uint32_t ***l_1379 = &l_1264;
                int64_t l_1385 = (-2L);
                int32_t l_1386 = 0x03DEC767L;
                int32_t l_1387 = 0x4CC8C23FL;
                int32_t l_1388 = 0x3EFA0AA3L;
                int32_t l_1389[3];
                uint8_t l_1398 = 255UL;
                struct S1 *l_1411[6];
                uint32_t l_1414 = 18446744073709551606UL;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1389[i] = 1L;
                for (i = 0; i < 6; i++)
                    l_1411[i] = &g_650[1];
                for (l_1338 = 2; (l_1338 >= 0); l_1338 -= 1)
                { 
                    uint32_t ***l_1380 = (void*)0;
                    int32_t *l_1381 = (void*)0;
                    int32_t *l_1382 = &l_1336;
                    int32_t *l_1383[7][5] = {{(void*)0,&l_1340,&l_1340,(void*)0,&l_1340},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_1340,(void*)0,&l_1340,&l_1340,(void*)0},{(void*)0,&l_1260,&l_1260,(void*)0,&l_1260},{(void*)0,(void*)0,&g_964,(void*)0,(void*)0},{&l_1260,(void*)0,&l_1260,&l_1260,(void*)0},{(void*)0,&l_1340,&l_1340,(void*)0,&l_1340}};
                    int32_t l_1390 = (-1L);
                    int i, j, k;
                    l_1378 |= ((safe_lshift_func_uint16_t_u_s(((((((*l_1301) <= l_1341) || (((*g_649) , 6UL) == ((((safe_div_func_uint16_t_u_u(((((((1UL && 0xB5L) & ((void*)0 != l_1376)) && (*g_841)) != l_1344[0]) & (**g_840)) & (*l_1371)), l_1214)) && 0xEFL) > l_1377[2][1]) , 0x0CA6L))) < p_33) & p_33) != g_2), l_1218)) , p_33);
                    l_1380 = l_1379;
                    l_1398++;
                    l_1344[0] = (((safe_unary_minus_func_int32_t_s(p_33)) <= (p_33 == (safe_mod_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((((*l_1376) = ((safe_lshift_func_uint16_t_u_u((!((*g_416) &= (-7L))), (**g_427))) , (((***g_902) != l_1411[4]) , (g_541[g_388] = ((safe_mul_func_int16_t_s_s((p_33 ^ p_34.f0), (**g_427))) < l_1414))))) || l_1414), 18446744073709551612UL)) < 0x12FED202L), p_34.f1)) ^ 0x4C27AA7272C2C3B6LL), g_1158)))) | 0x970C9A98F82C54A0LL);
                }
                if (l_1341)
                    continue;
                return g_705.f1;
            }
        }
        p_34.f1 = p_34.f2;
        if ((safe_add_func_uint16_t_u_u(((**g_427) = (safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(((safe_mul_func_int8_t_s_s((((*l_1371) & ((***g_802) = 0L)) || ((*l_1447) |= ((safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((*l_1371) , ((*l_1446) = (safe_rshift_func_uint16_t_u_s(((((safe_lshift_func_int8_t_s_u((+((((*g_510) = (((****g_801) = ((+(safe_rshift_func_int8_t_s_u((((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((*l_1443) = ((l_1442 , (l_1261[1][2][1] > (*l_1301))) , l_1056[0][0][2])) , 0xEBL), g_650[1].f3)), (**g_427))) || p_34.f0) != 18446744073709551608UL), 5))) | p_33)) >= (*g_428))) , p_32) > 0UL)), 6)) , l_1444) == g_1445) , 0x1E1FL), l_1030)))) <= 0xAF6AA35453A041BDLL), l_1261[1][2][1])), p_34.f2)) & p_34.f1))), l_1391)) , p_33))), l_1448)), 3)), g_82[0]))), (-1L))))
        { 
            int32_t *l_1450 = (void*)0;
            int32_t l_1455 = 8L;
            int32_t l_1456[5][6][3] = {{{0x5A368BB6L,0x5A368BB6L,0x2A92A20DL},{1L,0x5A368BB6L,2L},{(-10L),0L,0x5A368BB6L},{0L,6L,0xDDBCCA79L},{(-5L),(-10L),0x5A368BB6L},{0xFB3DC641L,2L,2L}},{{(-1L),0x7F36B475L,0x2A92A20DL},{(-1L),0x2A92A20DL,(-5L)},{0xFB3DC641L,1L,0xD989544DL},{(-5L),0L,(-1L)},{0L,1L,0x4B97253AL},{(-10L),0x2A92A20DL,(-10L)}},{{1L,0x7F36B475L,(-10L)},{0x5A368BB6L,2L,0x4B97253AL},{0x4B97253AL,(-10L),(-1L)},{0x7F36B475L,6L,0xD989544DL},{0x4B97253AL,0L,(-5L)},{0x5A368BB6L,0x5A368BB6L,0x2A92A20DL}},{{1L,0x5A368BB6L,2L},{(-10L),0L,0x5A368BB6L},{0L,6L,0xDDBCCA79L},{(-5L),(-10L),0x5A368BB6L},{0xFB3DC641L,2L,2L},{(-1L),0x7F36B475L,0x2A92A20DL}},{{(-1L),0x2A92A20DL,(-5L)},{0xFB3DC641L,1L,0xD989544DL},{(-5L),0L,(-1L)},{0L,1L,0x4B97253AL},{(-10L),0x2A92A20DL,(-10L)},{1L,0x7F36B475L,(-10L)}}};
            int i, j, k;
            for (p_34.f2 = 0; (p_34.f2 <= 1); p_34.f2 += 1)
            { 
                uint32_t l_1449 = 0UL;
                return l_1449;
            }
            for (g_221 = 2; (g_221 >= 0); g_221 -= 1)
            { 
                int32_t **l_1451 = &l_1450;
                int32_t l_1452 = 0x9C8F8914L;
                int32_t l_1457 = 0xF788A9E8L;
                (*l_1451) = l_1450;
                for (g_86 = 0; (g_86 <= 1); g_86 += 1)
                { 
                    int32_t *l_1453 = (void*)0;
                    int32_t *l_1454[2][2][6] = {{{(void*)0,(void*)0,&l_1391,(void*)0,(void*)0,&l_1391},{(void*)0,(void*)0,&l_1391,(void*)0,(void*)0,&l_1391}},{{(void*)0,(void*)0,(void*)0,&g_1163[0][0],&g_1163[0][0],(void*)0},{&g_1163[0][0],&g_1163[0][0],(void*)0,&g_1163[0][0],&g_1163[0][0],(void*)0}}};
                    uint64_t l_1458 = 18446744073709551609UL;
                    int i, j, k;
                    (*l_1451) = &g_284;
                    ++l_1458;
                    l_1454[0][1][3] = l_1454[1][1][4];
                }
            }
            for (g_350 = 0; (g_350 <= 2); g_350 += 1)
            { 
                int32_t *l_1461 = &l_1456[2][5][0];
                int32_t *l_1462 = &l_1345[3];
                int32_t *l_1463 = &l_1442;
                int32_t *l_1464[6] = {&l_1392,&l_1392,&l_1392,&l_1392,&l_1392,&l_1392};
                int32_t **l_1469 = &l_1301;
                int i;
                l_1466++;
                (*l_1469) = &g_870;
            }
        }
        else
        { 
            const int16_t ***l_1478 = &g_1475;
            int32_t l_1491 = 0x9F610925L;
            uint32_t l_1493 = 1UL;
            const union U2 *l_1501 = &g_1502;
            union U2 l_1504 = {0xCEL};
            int32_t *l_1505 = &l_983;
            int8_t **l_1512 = &g_1510;
            uint8_t *l_1528 = &g_533;
            uint64_t ***l_1541 = &g_509;
            uint64_t ***l_1543 = (void*)0;
            uint64_t ****l_1542 = &l_1543;
            uint32_t *l_1545 = &l_1096[0][0].f2;
            uint32_t **l_1544 = &l_1545;
            for (g_865 = 1; (g_865 >= 0); g_865 -= 1)
            { 
                int16_t ***l_1479 = (void*)0;
                const int32_t l_1499[5] = {0xDB174390L,0xDB174390L,0xDB174390L,0xDB174390L,0xDB174390L};
                const union U2 **l_1500 = (void*)0;
                union U2 **l_1503 = &l_1349;
                int32_t *l_1506 = &l_1384[3][2][1];
                union U2 *l_1507 = &l_1504;
                struct S1 ***l_1523[7][3][5] = {{{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]},{&g_648[3][0][0],(void*)0,&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[1][0][0],&g_648[3][0][0],&g_648[5][1][0],&g_648[1][1][0],(void*)0}},{{&g_648[3][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]},{&g_648[3][0][0],(void*)0,&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]}},{{&g_648[1][0][0],&g_648[3][0][0],&g_648[5][1][0],&g_648[1][1][0],(void*)0},{&g_648[3][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]}},{{&g_648[3][0][0],(void*)0,&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[1][0][0],&g_648[3][0][0],&g_648[5][1][0],&g_648[1][1][0],(void*)0},{&g_648[3][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]}},{{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]},{&g_648[3][0][0],(void*)0,&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[1][0][0],&g_648[3][0][0],&g_648[5][1][0],&g_648[1][1][0],(void*)0}},{{&g_648[3][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]},{&g_648[3][0][0],(void*)0,&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]}},{{&g_648[1][0][0],&g_648[3][0][0],&g_648[5][1][0],&g_648[1][1][0],(void*)0},{&g_648[3][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0],&g_648[0][0][0]},{&g_648[0][1][0],&g_648[3][0][0],&g_648[0][0][0],&g_648[1][1][0],&g_648[0][0][0]}}};
                int i, j, k;
                for (p_32 = 0; (p_32 <= 2); p_32 += 1)
                { 
                    int32_t **l_1470[6] = {&l_1371,&l_1371,&l_1371,&l_1371,&l_1371,&l_1371};
                    const int16_t ****l_1477[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1477[i] = (void*)0;
                    g_190 = &g_1088;
                    (*g_101) = p_34;
                    (*l_1301) = (*g_190);
                    if (g_218)
                        goto lbl_1471;
                    p_34.f1 |= ((((((*l_1446) = (((((*g_510) = (*l_1301)) < ((*l_1447) = (safe_add_func_uint32_t_u_u((((((**l_1264) = 0xC9B04A4CL) <= ((l_1478 = g_1474[6]) != l_1479)) & (safe_sub_func_int8_t_s_s((((*g_190) &= (~p_34.f0)) || (g_1492 = (safe_add_func_int16_t_s_s(((**g_415) = ((safe_add_func_uint32_t_u_u((((safe_div_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(1UL, (g_221 , 0xFEE7B2ADC83A4A69LL))) && g_333), l_1491)) > 0xF970B7AAL) != 0x5BL), p_34.f0)) , p_33)), (*l_1301))))), 1UL))) < 0xC8AC28C5L), 2UL)))) ^ (*l_1301)) <= l_1493)) & 18446744073709551615UL) <= 0x4CL) && (*l_1301)) < (**g_427));
                }
                if ((((**g_427) = (safe_rshift_func_uint16_t_u_u(0xCC36L, (safe_add_func_int64_t_s_s(((safe_unary_minus_func_uint8_t_u((((*l_1310) = &l_1384[3][3][2]) == (l_1499[4] , l_1506)))) , l_1129), p_34.f1))))) != p_34.f0))
                { 
                    int8_t ***l_1511[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1511[i] = &g_1509;
                    (*l_1503) = l_1507;
                    if (p_33)
                        continue;
                    l_1508 = &l_1499[1];
                    l_1512 = ((*g_101) , g_1509);
                }
                else
                { 
                    int32_t l_1515[5];
                    int32_t **l_1518 = &l_1371;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1515[i] = 0xBD2E6F74L;
                    l_1442 ^= ((safe_mod_func_uint64_t_u_u((l_1515[1] , (0xC208L | ((*g_1476) , ((0xCB88AAF60F01EAB5LL & p_34.f2) < p_34.f1)))), (safe_sub_func_uint32_t_u_u((l_1499[0] , 0UL), p_34.f1)))) | p_34.f2);
                    (*l_1371) |= l_1515[1];
                    (*l_1518) = &l_1345[3];
                }
                g_102.f1 &= ((safe_sub_func_int32_t_s_s((*l_1505), (safe_lshift_func_uint8_t_u_s(g_1163[0][1], ((void*)0 == l_1523[1][2][0]))))) , l_1499[4]);
            }
            (*l_1505) = (safe_sub_func_int16_t_s_s((*l_1505), (**g_427)));
            (*l_1301) &= ((g_864[1][2] ^ (((p_34.f1 != ((safe_div_func_int16_t_s_s((((*l_1528)--) < (safe_mod_func_uint32_t_u_u((1UL | ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((safe_div_func_uint32_t_u_u((((*l_1544) = (((l_1541 != ((*l_1542) = &g_509)) >= p_34.f2) , &g_831[3])) == &g_831[3]), (*l_1371))) != g_1546) & p_34.f0), 6)), 0L)) == 1L)), p_33))), 0x9443L)) == 0xA5L)) >= 5UL) >= p_34.f2)) & p_34.f1);
        }
        for (g_1125 = 0; (g_1125 <= 1); g_1125 += 1)
        { 
            uint64_t **l_1553 = &l_1446;
            int32_t *l_1561 = &l_1345[1];
            const struct S0 *l_1563 = &l_1236[0][4][1];
            struct S1 ***l_1578 = &g_648[0][0][0];
            int8_t **l_1607 = &g_1510;
            int8_t *l_1631 = &g_830[0][0][0];
            int8_t *l_1632 = &g_1052;
            (*l_1301) ^= l_1096[0][0].f2;
            if (p_34.f2)
                continue;
            if ((+(safe_div_func_uint32_t_u_u((**g_840), 9L))))
            { 
                uint64_t ***l_1554 = (void*)0;
                uint64_t ***l_1555 = &l_1553;
                int32_t l_1556 = 0xF8F2132CL;
                struct S0 l_1559 = {9L,0xCAB94964L,0xA2CEF790L};
                int32_t **l_1560[4][3] = {{&l_1301,&l_1301,&l_1301},{(void*)0,(void*)0,(void*)0},{&l_1301,&l_1301,&l_1301},{(void*)0,(void*)0,(void*)0}};
                struct S1 **** const *l_1584[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1584[i] = &g_902;
                l_1561 = ((*g_101) , &g_2);
                for (g_1124 = 1; (g_1124 >= 0); g_1124 -= 1)
                { 
                    const struct S0 **l_1562[1][4][7] = {{{&g_181,&g_181,&g_181,&g_181,&g_181,&g_181,&g_181},{&g_181,(void*)0,&g_181,&g_181,(void*)0,&g_181,(void*)0},{&g_181,&g_181,&g_181,&g_181,&g_181,&g_181,&g_181},{(void*)0,(void*)0,&g_181,&g_181,&g_181,(void*)0,(void*)0}}};
                    int i, j, k;
                    l_1563 = &g_705;
                }
                (*l_1371) = (((0x372EAFD320D5716BLL != ((!(safe_lshift_func_int8_t_s_u(((((void*)0 != (*g_1282)) || ((*g_649) , (safe_add_func_uint32_t_u_u((((safe_rshift_func_uint8_t_u_u(((((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((((*g_428) = (!(safe_lshift_func_uint16_t_u_s(0x7E01L, 13)))) , (l_1578 == ((((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((-6L) >= (-2L)), 0x8BL)), 18446744073709551615UL)) ^ l_1397[0][4]) ^ p_33) , &l_1004))), p_33)) , 6UL), (-6L))) < (*l_1561)) >= l_1583) && p_34.f1), p_34.f1)) ^ p_33) != (-3L)), p_32)))) & 0x60L), 1))) <= l_1030)) , &g_1445) != l_1584[1]);
            }
            else
            { 
                int64_t l_1603 = 0L;
                uint64_t *l_1606 = &l_1129;
                uint32_t ***l_1608 = (void*)0;
                (*l_1371) = 0L;
                if (g_899)
                    break;
                for (g_333 = 0; (g_333 <= 1); g_333 += 1)
                { 
                    uint8_t *l_1602 = &g_533;
                    uint16_t l_1604 = 65535UL;
                    uint64_t *l_1605 = &g_650[1].f4;
                    (*l_1301) = (safe_div_func_int32_t_s_s(((*l_1371) = ((((((l_1004 == g_1587) > (((safe_add_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(p_32, (((safe_mul_func_int8_t_s_s(p_34.f2, ((**g_840) >= ((((((((((***l_1578) , (safe_mod_func_int16_t_s_s((((+((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((*l_1602) = (p_32 | (**g_427))), g_333)), l_1603)) | p_33)) > l_1604) , (-1L)), 65535UL))) | 0x6CC2L) , 8UL) <= l_1129) <= (**g_1509)) | p_34.f0) == l_1604) , l_1391) , p_33)))) , l_1605) == l_1606))) , (**g_427)), l_1604)) , l_1607) != (void*)0)) || (*g_1510)) , l_1608) != &g_840) >= g_82[0])), l_1603));
                    if (p_34.f2)
                        continue;
                }
                for (g_865 = 0; (g_865 <= 2); g_865 += 1)
                { 
                    return g_1124;
                }
                if (l_1609)
                    continue;
            }
            for (g_222 = 0; (g_222 <= 1); g_222 += 1)
            { 
                if ((safe_sub_func_int64_t_s_s((-1L), (safe_add_func_uint32_t_u_u(((*g_428) != (((((**l_1607) = (*l_1561)) != (p_34.f0 & ((!(*l_1371)) > ((*l_1446) = ((g_831[4] , (g_1615[2][1][1] = &l_1607)) != (void*)0))))) || g_898) <= p_34.f0)), (**g_840))))))
                { 
                    return p_34.f2;
                }
                else
                { 
                    (*l_1371) ^= g_541[5];
                    if (p_34.f0)
                        continue;
                    return g_1160;
                }
            }
            (*l_1301) = (((((*g_1510) = (*l_1561)) ^ ((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(((g_927 | ((((((*l_1632) = (l_1442 = ((((**g_427) = (*g_428)) == (((*l_1631) = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u(0x1AL, ((((safe_rshift_func_uint16_t_u_s(((((p_34.f0 , 0UL) > 0x9C6F10AEL) == (*g_510)) <= 0xCF1AD709L), 0)) <= 0xB607D41FL) <= p_34.f0) | l_1214))), 4))) <= (*l_1561))) == p_32))) != 0L) == p_34.f0) != 0x5F24L) ^ (*l_1371))) , g_1158), 4)), 12)) , p_33)) , p_32) == g_898);
        }
        if (p_34.f2)
            goto lbl_1471;
        for (l_1214 = 0; (l_1214 <= 2); l_1214 += 1)
        { 
            uint32_t * const ** const l_1633 = (void*)0;
            uint32_t * const *l_1636 = &g_841;
            uint32_t * const **l_1635 = &l_1636;
            uint32_t * const ***l_1634 = &l_1635;
            uint64_t *l_1649 = &g_1222;
            int32_t l_1654 = 0x197A4183L;
            int32_t l_1664[2];
            uint16_t l_1673 = 65535UL;
            int8_t *l_1674 = &g_830[1][0][1];
            uint64_t l_1684 = 1UL;
            uint8_t *l_1689[4][2][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_875,(void*)0,&g_875,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_875,(void*)0,&g_875,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_875,(void*)0,&g_875,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_875,(void*)0,&g_875,(void*)0}}};
            int64_t l_1736 = 0xE792522271E4AB04LL;
            struct S0 l_1746[2][7] = {{{0L,0x284575EAL,0xEB8932B4L},{0x475DFFF23D6F0BE5LL,0xDE7D7B10L,0xF61884FAL},{0L,8L,18446744073709551615UL},{0L,8L,18446744073709551615UL},{0x475DFFF23D6F0BE5LL,0xDE7D7B10L,0xF61884FAL},{0L,0x284575EAL,0xEB8932B4L},{0x130C9F39D937393ALL,-6L,18446744073709551615UL}},{{0L,0x284575EAL,0xEB8932B4L},{0x475DFFF23D6F0BE5LL,0xDE7D7B10L,0xF61884FAL},{0L,8L,18446744073709551615UL},{0L,8L,18446744073709551615UL},{0x475DFFF23D6F0BE5LL,0xDE7D7B10L,0xF61884FAL},{0L,0x284575EAL,0xEB8932B4L},{0x130C9F39D937393ALL,-6L,18446744073709551615UL}}};
            uint64_t ***l_1753 = (void*)0;
            uint64_t ****l_1752 = &l_1753;
            uint64_t *****l_1751 = &l_1752;
            const uint64_t l_1789 = 18446744073709551611UL;
            const union U2 *l_1791 = &l_1056[1][2][4];
            const union U2 **l_1790[7];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1664[i] = 1L;
            for (i = 0; i < 7; i++)
                l_1790[i] = &l_1791;
            (*l_1634) = l_1633;
        }
    }
    if (g_1163[0][1])
    { 
        uint32_t *l_1798 = &g_102.f2;
        uint32_t **l_1797 = &l_1798;
        int32_t l_1805 = (-7L);
        const struct S0 l_1812 = {0x08D39EED985C6A67LL,0x32F6E5A7L,0xFB6FD36AL};
        int64_t l_1821 = 5L;
        int32_t *l_1822 = &l_1030;
        union U2 l_1823 = {0xA1L};
        int32_t **l_1824 = &g_190;
        for (g_1161 = 4; (g_1161 >= 0); g_1161 -= 1)
        { 
            const uint32_t l_1794 = 4294967295UL;
            int32_t **l_1806 = &g_190;
            union U2 *l_1807 = &g_422;
            for (g_899 = 0; (g_899 <= 5); g_899 += 1)
            { 
                uint32_t *l_1796 = &g_899;
                uint32_t **l_1795 = &l_1796;
                const uint32_t *l_1804 = &g_967;
                const uint32_t **l_1803 = &l_1804;
                const uint32_t ***l_1802 = &l_1803;
                const uint32_t ****l_1801 = &l_1802;
                if (((((safe_add_func_uint8_t_u_u(((*g_1509) == (*g_1509)), l_1794)) , l_1795) == (p_34.f0 , l_1797)) | (safe_add_func_int8_t_s_s((l_1801 == (void*)0), l_1805))))
                { 
                    return g_182.f0;
                }
                else
                { 
                    (*g_101) = l_1096[0][0];
                }
            }
            (*l_1806) = &g_284;
            (*l_1806) = &l_1397[0][3];
        }
        for (g_221 = 20; (g_221 == (-22)); g_221 = safe_sub_func_int64_t_s_s(g_221, 3))
        { 
            uint64_t l_1817 = 0xA76F66A78BFAAF77LL;
            int32_t *l_1820[6] = {&g_869,&g_869,&g_869,&g_869,&g_869,&g_869};
            int i;
            g_1088 |= (l_1805 |= (g_354 <= (p_32 < ((l_1812 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((**g_427), 4)), (l_1817 > (((safe_lshift_func_int16_t_s_s((((l_1096[0][0].f1 , (((****g_801) = p_34.f0) <= 0x2F0BL)) ^ l_1817) , 0L), p_34.f1)) | 0x50L) , p_34.f1))))) , 0L))));
            if (p_34.f2)
                continue;
        }
        (*l_1822) = (l_1805 && l_1821);
        (*l_1824) = &l_1805;
    }
    else
    { 
        struct S0 l_1864[7][2] = {{{0xF64AF126679B3C28LL,9L,3UL},{0xF64AF126679B3C28LL,9L,3UL}},{{0xE9E6556B339DEAF2LL,0x22A5F1C8L,0xDCBE05CCL},{0xF64AF126679B3C28LL,9L,3UL}},{{0xF64AF126679B3C28LL,9L,3UL},{0xE9E6556B339DEAF2LL,0x22A5F1C8L,0xDCBE05CCL}},{{0xF64AF126679B3C28LL,9L,3UL},{0xF64AF126679B3C28LL,9L,3UL}},{{0xE9E6556B339DEAF2LL,0x22A5F1C8L,0xDCBE05CCL},{0xF64AF126679B3C28LL,9L,3UL}},{{0xF64AF126679B3C28LL,9L,3UL},{0xE9E6556B339DEAF2LL,0x22A5F1C8L,0xDCBE05CCL}},{{0xF64AF126679B3C28LL,9L,3UL},{0xF64AF126679B3C28LL,9L,3UL}}};
        int32_t l_1876 = 0xB302A162L;
        int32_t l_1877 = 0x2EB754EBL;
        int32_t l_1878[1][2][6];
        uint16_t l_1892 = 0xCE88L;
        int32_t l_1938 = 3L;
        int32_t *l_1996 = &l_1395;
        int32_t *l_1997[4] = {&g_1162,&g_1162,&g_1162,&g_1162};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 6; k++)
                    l_1878[i][j][k] = 0L;
            }
        }
        for (g_1162 = 0; (g_1162 >= 1); g_1162 = safe_add_func_int8_t_s_s(g_1162, 9))
        { 
            int16_t l_1842 = 0xCBB4L;
            int32_t l_1875[2];
            int32_t l_1889[2][3] = {{0x84DBB55FL,0x84DBB55FL,0x84DBB55FL},{0xE9C715A4L,0xE9C715A4L,0xE9C715A4L}};
            struct S0 l_1921 = {0x08A7AA5054901C83LL,0x2FC73FE0L,18446744073709551615UL};
            uint32_t l_1924 = 0x7F1B3DB0L;
            uint32_t l_1942 = 0x39A801EAL;
            int32_t * const * const l_1966 = (void*)0;
            int8_t l_1967[5] = {(-3L),(-3L),(-3L),(-3L),(-3L)};
            int8_t l_1994 = (-1L);
            int i, j;
            for (i = 0; i < 2; i++)
                l_1875[i] = (-8L);
            if (p_34.f0)
            { 
                uint8_t l_1832 = 0x92L;
                uint16_t *l_1841[7][5] = {{&g_872,&g_446,&g_351,&g_446,&g_872},{(void*)0,&g_446,&g_543,&g_872,&g_872},{&g_354,&g_446,&g_354,&g_185,&g_354},{(void*)0,&g_872,&g_446,&g_446,&g_872},{&g_872,&g_185,&g_351,&g_185,&g_872},{&g_872,&g_446,&g_446,&g_872,(void*)0},{&g_354,&g_185,&g_354,&g_446,&g_354}};
                uint64_t ****l_1845 = &g_1756;
                uint64_t *****l_1846 = &l_1845;
                int32_t *l_1866 = &g_1088;
                int32_t *l_1867 = &l_1030;
                int32_t *l_1868 = &g_102.f1;
                int32_t *l_1869 = (void*)0;
                int32_t *l_1870 = (void*)0;
                int32_t *l_1871 = &l_1683;
                int32_t *l_1872 = &g_102.f1;
                int32_t *l_1873 = (void*)0;
                int32_t *l_1874[5];
                int i, j;
                for (i = 0; i < 5; i++)
                    l_1874[i] = &g_284;
                for (g_1546 = 0; (g_1546 <= (-28)); g_1546 = safe_sub_func_int64_t_s_s(g_1546, 7))
                { 
                    int32_t *l_1829 = (void*)0;
                    int32_t *l_1830[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1830[i] = &g_1163[0][1];
                    l_1832++;
                    return l_1096[0][0].f2;
                }
                (*l_1866) |= (((-1L) != (safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_s((l_1842 = ((*g_428)--)), ((safe_mul_func_int8_t_s_s(((*g_1510) = (((((*l_1846) = l_1845) != l_1847[5]) ^ (safe_rshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u(0x83L, (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((p_33 != ((safe_add_func_int32_t_s_s((((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((0xD6L < ((l_1864[5][0] , g_1865) < 0x3FADL)), p_34.f0)), (*g_1510))), 8)) <= (**g_415)) , 0L), l_983)) != (**g_1509))) && 0L), 0x3A98L)), 0xD363L)))), l_1832))) < 0xA1CD57EAB0B2C09CLL)), l_1864[5][0].f2)) <= 65535UL))) < 1UL), 0))) == l_1832);
                --l_1879;
            }
            else
            { 
                int8_t l_1890 = 2L;
                int32_t l_1891[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1891[i] = 5L;
                for (g_102.f0 = (-13); (g_102.f0 != 25); g_102.f0++)
                { 
                    int32_t *l_1884 = &l_1397[0][4];
                    int32_t *l_1885 = &g_870;
                    int32_t *l_1886 = &g_1831;
                    int32_t *l_1887 = &l_1218;
                    int32_t *l_1888[3][2];
                    struct S1 *l_1902 = &g_650[1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1888[i][j] = &l_1031;
                    }
                    g_1831 = p_34.f0;
                    --l_1892;
                    (*l_1884) |= (safe_unary_minus_func_int8_t_s((*g_1510)));
                    (*l_1885) &= (((~((~p_34.f2) < ((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((l_1864[5][0].f2 == p_34.f0), 4)) , ((1L ^ ((**l_1143) != (**l_1143))) != (((((*g_101) , (void*)0) != l_1902) > 4294967295UL) || l_1864[5][0].f2))), (*g_1476))) <= (*g_1510)))) >= p_33) == p_34.f1);
                }
            }
            if (p_34.f0)
            { 
                int32_t l_1905[2];
                int32_t l_1906 = 0L;
                int32_t l_1907 = (-10L);
                int32_t l_1908 = 0xCDE10A10L;
                int32_t l_1909[5];
                int32_t l_1910 = (-6L);
                uint16_t l_1914 = 65528UL;
                union U2 l_1917 = {0xBCL};
                int i;
                for (i = 0; i < 2; i++)
                    l_1905[i] = 0x11FC6E7AL;
                for (i = 0; i < 5; i++)
                    l_1909[i] = 0L;
                if ((p_34.f0 > p_34.f2))
                { 
                    int32_t *l_1903 = &g_650[1].f2.f1;
                    int32_t *l_1904[3];
                    uint8_t l_1911 = 0x79L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1904[i] = &l_1391;
                    if (g_338.f5)
                        break;
                    l_1911--;
                    --l_1914;
                }
                else
                { 
                    union U2 *l_1918 = (void*)0;
                    union U2 *l_1919 = &l_1917;
                    int32_t **l_1920 = &g_190;
                    (*l_1920) = &g_1163[0][1];
                    (*g_101) = l_1921;
                    return (**l_1920);
                }
                if (p_32)
                    continue;
                if ((safe_lshift_func_int8_t_s_u(l_1924, 7)))
                { 
                    return p_34.f0;
                }
                else
                { 
                    return g_284;
                }
            }
            else
            { 
                int8_t l_1929 = 0xF8L;
                int32_t l_1930 = 0xC0EA7EC0L;
                int32_t l_1934 = 8L;
                int64_t l_1935 = (-1L);
                int32_t l_1936 = 4L;
                int32_t l_1937 = (-10L);
                int32_t l_1940 = 0x43B36597L;
                int32_t l_1941 = 0x595AEA55L;
                struct S1 l_1965 = {0x701E5244L,18446744073709551615UL,{0x0845B9583554954DLL,0x94146DAEL,1UL},0x35CF3A8F29297DF4LL,0UL,0x5AE436B7L};
                union U2 l_1984 = {0L};
                for (p_33 = 0; (p_33 <= 4); p_33 += 1)
                { 
                    if (l_1879)
                        goto lbl_1925;
                }
                if ((safe_lshift_func_int16_t_s_u(((*g_416) = l_1892), 2)))
                { 
                    return g_144;
                }
                else
                { 
                    int32_t *l_1931 = &l_1395;
                    int32_t *l_1932 = &l_1864[5][0].f1;
                    int32_t *l_1933[5][3];
                    union U2 *l_1945 = (void*)0;
                    union U2 *l_1946 = &l_1056[0][3][5];
                    int32_t **l_1947 = &l_1933[2][0];
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1933[i][j] = &g_964;
                    }
                    l_1928 = (void*)0;
                    if (l_1929)
                        continue;
                    ++l_1942;
                    (*l_1947) = ((*g_428) , &l_1391);
                }
                for (g_222 = 0; (g_222 > 1); g_222 = safe_add_func_int8_t_s_s(g_222, 4))
                { 
                    int64_t *l_1968 = &g_349;
                    uint8_t *l_1979 = &g_1089[5];
                    int32_t *l_1995 = &l_1220;
                    l_1937 ^= (safe_lshift_func_uint8_t_u_s((((((*l_1968) = (((safe_add_func_int32_t_s_s((+(l_1878[0][1][5] ^= (safe_rshift_func_int8_t_s_u(((((((p_32 > (safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((****g_801), p_34.f1)), (--(*g_428))))) && (safe_lshift_func_uint8_t_u_s(l_1934, 3))) , l_1965) , (**l_1004)) , l_1966) != &g_190), g_338.f5)))), l_1967[4])) > l_1965.f2.f1) , g_1546)) < p_32) == 1UL) >= p_32), p_34.f0));
                    g_1163[0][0] &= (safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((--(*l_1979)), 1L)), ((l_1940 < ((l_1984 , ((**g_427) & (safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(252UL, ((safe_lshift_func_uint16_t_u_s(2UL, (+((safe_mod_func_int64_t_s_s(1L, (-5L))) <= p_34.f1)))) | (-1L)))), 0x1C3C817B181C4BF7LL)))) < l_1965.f2.f2)) && l_1994))), 1UL)) != l_1967[4]), g_541[5])), 11));
                    (*l_1995) ^= (-4L);
                }
            }
            return g_1160;
        }
        l_1998++;
        for (g_872 = 10; (g_872 != 38); g_872++)
        { 
            uint8_t l_2018 = 1UL;
            if (g_1089[2])
            { 
                union U2 l_2006 = {0L};
                int64_t * const l_2015 = (void*)0;
                int8_t l_2017[5];
                union U2 *l_2020 = (void*)0;
                struct S1 *****l_2022 = &g_902;
                int i;
                for (i = 0; i < 5; i++)
                    l_2017[i] = 4L;
                for (l_1683 = 0; (l_1683 == 26); l_1683 = safe_add_func_int32_t_s_s(l_1683, 1))
                { 
                    union U2 *l_2005[3];
                    int8_t l_2016 = 0x3AL;
                    union U2 **l_2019 = (void*)0;
                    int32_t **l_2021 = &g_190;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2005[i] = &l_1056[1][2][4];
                    l_2020 = ((l_2006 = g_422) , ((safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s((-1L), (((0xA80AL || (((*g_1510) = l_2006.f0) ^ ((((p_34.f2 >= ((safe_mod_func_uint32_t_u_u((((&l_1214 == l_2015) <= l_2016) != l_2006.f0), (**g_840))) & p_34.f1)) > p_34.f1) , 7L) & p_34.f2))) >= l_2017[2]) & l_2018))), 255UL)), (*l_1996))) , l_2005[2]));
                    (*l_2021) = &l_1876;
                }
                for (l_1031 = 2; (l_1031 >= 0); l_1031 -= 1)
                { 
                    (*l_1996) = (&g_1445 != (l_2022 = l_2022));
                    if (p_32)
                        break;
                    if (g_1160)
                        goto lbl_1471;
                }
            }
            else
            { 
                return g_705.f0;
            }
        }
    }
    return p_34.f1;
}



static int32_t  func_36(int32_t * p_37, struct S1  p_38, uint32_t  p_39)
{ 
    uint64_t * const l_358 = &g_86;
    uint64_t *l_359 = &g_86;
    uint64_t **l_360 = &l_359;
    struct S0 l_361 = {0x21D23D8DF115A7B0LL,0xAEDEE250L,0x6C6FE63BL};
    int16_t *l_366 = &g_221;
    int16_t *l_367 = (void*)0;
    int16_t *l_368 = &g_149;
    uint32_t l_406 = 0x820E3012L;
    uint16_t **l_431 = (void*)0;
    uint8_t l_432 = 1UL;
    uint32_t l_433 = 0xD7EC30F2L;
    int32_t l_539 = 0x9232F920L;
    int32_t l_542 = (-9L);
    union U2 l_569 = {0xB7L};
    const uint32_t l_581 = 3UL;
    uint32_t **l_645 = (void*)0;
    uint32_t ***l_644 = &l_645;
    uint16_t ***l_656 = &l_431;
    uint16_t ****l_655 = &l_656;
    struct S0 l_706 = {0xFF313696AB4637A1LL,0x56A6543FL,18446744073709551613UL};
    int8_t l_783 = 0xCFL;
    int16_t ***l_785[1][7] = {{&g_415,&g_415,&g_415,&g_415,&g_415,&g_415,&g_415}};
    int16_t ****l_784 = &l_785[0][4];
    int16_t l_859 = 0x9034L;
    int32_t *l_925 = &g_102.f1;
    uint16_t l_932 = 0UL;
    int32_t l_958 = 5L;
    int32_t l_966 = 0x5512F725L;
    int32_t **l_971 = &g_190;
    int32_t l_972 = 0x2666B511L;
    int i, j;
    if ((((l_358 == ((*l_360) = l_359)) ^ ((l_361 , (safe_mod_func_uint16_t_u_u(((0xB6D1L >= l_361.f2) && (l_361.f0 != ((safe_lshift_func_int16_t_s_s(((*l_368) = ((*l_366) = p_38.f2.f2)), 6)) > g_338.f5))), 0x6FE9L))) == l_361.f1)) | 1L))
    { 
        int64_t l_378 = 0xA7848C3DFA595A85LL;
        struct S1 l_421 = {0x241198BDL,0UL,{0x21586D9F055C84A1LL,-1L,0UL},0x71B8838B34796625LL,0x731C35CB488B7F67LL,7UL};
        uint32_t l_492 = 18446744073709551608UL;
        uint64_t **l_500[3];
        int16_t l_513 = 0xE60FL;
        uint64_t ***l_548 = &l_360;
        struct S0 **l_579 = &g_101;
        uint16_t *** const l_602 = &l_431;
        struct S1 **l_653[1];
        int32_t *l_673 = &g_2;
        uint8_t *l_754[4][4][4] = {{{(void*)0,(void*)0,&g_533,(void*)0},{(void*)0,(void*)0,&g_144,(void*)0},{(void*)0,&g_144,(void*)0,&g_533},{&g_533,(void*)0,&g_533,(void*)0}},{{&l_432,(void*)0,&g_533,(void*)0},{&l_432,&g_533,&g_533,&l_432},{&g_533,(void*)0,(void*)0,&g_533},{(void*)0,(void*)0,&g_144,&g_533}},{{(void*)0,&g_533,&g_533,&g_533},{(void*)0,(void*)0,(void*)0,&g_533},{&l_432,(void*)0,&g_144,&l_432},{(void*)0,&g_533,(void*)0,(void*)0}},{{&g_533,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_144,&g_533},{&l_432,&g_144,(void*)0,(void*)0},{(void*)0,(void*)0,&g_533,(void*)0}}};
        int16_t * const *l_773 = &l_367;
        int16_t * const **l_772[2];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_500[i] = &l_359;
        for (i = 0; i < 1; i++)
            l_653[i] = &g_649;
        for (i = 0; i < 2; i++)
            l_772[i] = &l_773;
        if ((*p_37))
        { 
            int8_t l_377[1][5] = {{0x8DL,0x8DL,0x8DL,0x8DL,0x8DL}};
            uint16_t *l_379 = &g_185;
            int8_t *l_382 = &g_333;
            uint32_t l_383 = 18446744073709551608UL;
            int32_t l_400 = 0xEFC87DFDL;
            uint32_t *l_420 = &g_75[6][0][0];
            uint64_t **l_511 = &g_510;
            uint64_t ***l_512 = &l_511;
            int32_t *l_514 = &l_361.f1;
            const int16_t *l_521[5] = {&g_149,&g_149,&g_149,&g_149,&g_149};
            const int16_t **l_520 = &l_521[4];
            struct S1 *l_561[4] = {&l_421,&l_421,&l_421,&l_421};
            int32_t **l_570 = &l_514;
            int i, j;
lbl_409:
            if ((safe_div_func_uint16_t_u_u(((g_348[0][2] && g_349) != (g_354 &= (safe_rshift_func_uint16_t_u_s(((*l_379) = (safe_div_func_int32_t_s_s((safe_mod_func_int16_t_s_s(l_377[0][1], 1UL)), l_378))), (l_377[0][1] < ((((*l_382) = (safe_mul_func_uint8_t_u_u(((l_378 == (*p_37)) ^ 0xA8L), 0L))) == (-1L)) && l_383)))))), p_38.f2.f0)))
            { 
                for (g_185 = 0; (g_185 > 39); g_185++)
                { 
                    int32_t **l_386 = &g_190;
                    int32_t *l_387 = &l_361.f1;
                    (*l_386) = (void*)0;
                    (*l_387) = g_284;
                    if (g_388)
                        break;
                    (*l_387) |= (safe_mod_func_uint8_t_u_u((((~0x95036420L) > (safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((p_38.f0 & (((l_400 &= ((((-10L) <= ((safe_add_func_int8_t_s_s(((void*)0 != &l_377[0][4]), ((-3L) || l_378))) != g_338.f4)) ^ g_182.f2) != 0x7DL)) >= g_338.f2.f1) > 0xCAL)), g_348[4][0])) , (-1L)), 1UL)), 0x0DC64634L))) | l_378), g_82[0]));
                }
                for (g_146 = 12; (g_146 >= (-20)); g_146 = safe_sub_func_int64_t_s_s(g_146, 6))
                { 
                    (*g_101) = l_361;
                }
            }
            else
            { 
                for (l_361.f0 = (-14); (l_361.f0 <= (-29)); --l_361.f0)
                { 
                    int32_t *l_405[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_405[i] = (void*)0;
                    if (l_361.f2)
                        break;
                    --l_406;
                    if (g_185)
                        goto lbl_409;
                    if ((*g_190))
                        continue;
                    if (l_378)
                        break;
                    if ((*p_37))
                        break;
                }
            }
            if (((p_38.f4 || ((0xA90737FCL & (safe_lshift_func_uint8_t_u_u((!(safe_lshift_func_uint8_t_u_u(((g_415 != &g_416) || (safe_div_func_uint32_t_u_u((+(l_382 != (void*)0)), ((*l_420) ^= (p_38.f4 ^ g_182.f2))))), 7))), 0))) , p_38.f4)) & (*g_416)))
            { 
                uint16_t * const **l_429 = (void*)0;
                uint16_t * const **l_430 = &g_427;
                int32_t *l_434[3][6] = {{&g_82[0],&l_421.f0,&g_82[0],&g_82[0],&l_421.f0,&l_421.f0},{&l_421.f0,&g_82[0],(void*)0,&g_82[0],&g_82[0],&g_82[0]},{&l_421.f0,&g_348[4][0],&l_421.f0,&g_82[0],&g_348[4][0],(void*)0}};
                int32_t l_444[2][3];
                struct S0 l_455 = {0xF790C9ABCD47B4CELL,-5L,1UL};
                struct S1 *l_478 = &l_421;
                int32_t *l_485 = &l_421.f2.f1;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_444[i][j] = 0x9038D9DCL;
                }
                if (((g_82[0] = (((((*l_366) |= ((l_421 , g_422) , (safe_div_func_int16_t_s_s((**g_415), (safe_mod_func_uint16_t_u_u((g_86 == ((l_361.f2 == (g_422 , ((((*l_430) = g_427) == l_431) && p_38.f4))) && l_361.f1)), l_432)))))) < 0UL) | 0xC17BD7970D75DFE7LL) == l_433)) , l_421.f4))
                { 
                    int32_t *l_437 = &l_421.f2.f1;
                    int32_t *l_438 = (void*)0;
                    int32_t *l_439 = &l_400;
                    int32_t *l_440 = &g_102.f1;
                    int32_t *l_441 = &l_400;
                    int32_t *l_442 = &g_102.f1;
                    int32_t *l_443 = &g_102.f1;
                    int32_t *l_445[3];
                    int32_t **l_453 = &l_445[2];
                    const struct S0 **l_454 = &g_181;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_445[i] = &g_102.f1;
                    g_435[0] = &l_434[2][1];
                    (*g_101) = l_361;
                    g_446++;
                    (*l_453) = (((*l_420) = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((**g_427), 5)), l_377[0][4]))) , p_37);
                    (*l_454) = &g_182;
                }
                else
                { 
                    (*g_101) = l_455;
                }
                for (p_38.f1 = 17; (p_38.f1 < 54); p_38.f1 = safe_add_func_int32_t_s_s(p_38.f1, 8))
                { 
                    int32_t *l_475 = (void*)0;
                    int32_t *l_476[6][5][2] = {{{&l_361.f1,&g_2},{&g_2,&l_444[0][1]},{&g_102.f1,&g_2},{&g_2,(void*)0},{(void*)0,&g_284}},{{&g_102.f1,&g_2},{&g_284,&g_2},{&g_102.f1,&g_284},{(void*)0,(void*)0},{&g_2,&g_2}},{{&g_102.f1,&l_444[0][1]},{&g_2,&g_2},{&l_361.f1,&g_2},{(void*)0,&g_2},{(void*)0,&g_2}},{{&l_361.f1,&g_2},{&g_2,&l_444[0][1]},{&g_102.f1,&g_2},{&g_2,(void*)0},{(void*)0,&g_284}},{{&g_102.f1,&g_2},{&g_284,&g_2},{&g_102.f1,&g_284},{(void*)0,(void*)0},{&g_2,&g_2}},{{&g_102.f1,&l_444[0][1]},{&g_2,&g_2},{&l_361.f1,&g_2},{(void*)0,&g_2},{(void*)0,&g_2}}};
                    int64_t *l_477 = &g_291;
                    struct S1 **l_479 = &l_478;
                    int32_t **l_480[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_480[i] = &g_190;
                    g_102.f1 = (((safe_mul_func_int8_t_s_s(p_39, (safe_add_func_int16_t_s_s(l_444[1][1], ((safe_lshift_func_uint8_t_u_s(((safe_unary_minus_func_uint16_t_u((!g_82[0]))) >= ((*l_477) = ((safe_mul_func_int16_t_s_s(((l_377[0][1] <= ((l_455.f1 = ((safe_sub_func_int16_t_s_s((+((*l_382) = (l_444[1][1] && (safe_div_func_int8_t_s_s(g_86, (((safe_rshift_func_int8_t_s_s(l_400, 0)) || (*g_428)) || 0x0EDEA4A1337592D1LL)))))), 0UL)) || l_433)) & 0xB3F57648L)) <= p_39), 0x5F9BL)) , g_55[1][0][0]))), 0)) <= p_39))))) != 255UL) , 2L);
                    (*l_479) = l_478;
                    p_37 = &g_2;
                }
                for (p_38.f1 = 0; (p_38.f1 == 10); p_38.f1 = safe_add_func_int8_t_s_s(p_38.f1, 3))
                { 
                    int32_t *l_483[5][3] = {{&l_400,&l_444[1][0],&l_400},{&l_455.f1,&g_2,&l_455.f1},{&l_400,&l_444[1][0],&l_400},{&l_455.f1,&g_2,&l_455.f1},{&l_400,&l_444[1][0],&l_400}};
                    int32_t **l_484[1][5] = {{&l_483[3][1],&l_483[3][1],&l_483[3][1],&l_483[3][1],&l_483[3][1]}};
                    int i, j;
                    l_485 = l_483[4][0];
                    return (*p_37);
                }
            }
            else
            { 
                int16_t l_501 = 0x0CC3L;
                uint8_t *l_502 = &g_144;
                if ((((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u((l_361.f1 = (safe_lshift_func_uint8_t_u_s(((l_382 != (l_492 , (void*)0)) ^ (((p_38 , ((safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((*l_502) = ((g_497[0] || ((((*l_379) |= ((p_39 < (safe_sub_func_int8_t_s_s((l_500[1] == (void*)0), l_501))) && p_38.f3)) ^ l_383) , g_497[0])) & 0x57E5FE2688400371LL)), 2L)), 1L)) , 0x31B7AED088000941LL)) <= 0x0858F382BE3B456FLL) , (*p_37))), p_39))), (*p_37))) >= g_218), l_421.f2.f1)) > g_55[3][4][1]) ^ g_338.f2.f1))
                { 
                    return (*p_37);
                }
                else
                { 
                    return (*p_37);
                }
            }
            (*l_514) &= (((*g_415) = l_379) != ((safe_mod_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((((g_2 , (*g_428)) != (safe_sub_func_int16_t_s_s((g_509 != ((*l_512) = l_511)), l_513))) ^ 0xA380L), p_38.f4)) | 0L) , p_39), l_377[0][1])) , (void*)0));
            if ((safe_div_func_int32_t_s_s(((l_421.f0 , g_338) , ((+((l_421.f2.f2 | g_82[0]) ^ (safe_rshift_func_int8_t_s_u((((l_421 , (p_38.f2.f0 == (*g_428))) == l_513) <= p_38.f3), p_38.f3)))) & g_102.f0)), p_38.f1)))
            { 
                const int16_t ***l_522[1][6][7] = {{{&l_520,&l_520,&l_520,&l_520,&l_520,&l_520,&l_520},{(void*)0,&l_520,(void*)0,(void*)0,&l_520,(void*)0,(void*)0},{&l_520,&l_520,(void*)0,&l_520,&l_520,(void*)0,&l_520},{&l_520,(void*)0,(void*)0,&l_520,(void*)0,(void*)0,&l_520},{&l_520,&l_520,&l_520,&l_520,&l_520,&l_520,&l_520},{&l_520,&l_520,&l_520,&l_520,&l_520,&l_520,&l_520}}};
                int32_t l_532 = 0xDC48BAF9L;
                int32_t l_536 = 0xEE43C9AAL;
                int32_t l_537 = (-8L);
                int32_t l_538[7][5][6] = {{{(-9L),(-10L),0L,0L,(-10L),(-9L)},{0xC29312A1L,0xC221E806L,0xD557E9FCL,0x07CCA20EL,1L,0x27204859L},{0x308C83ECL,0L,0x7562B418L,(-10L),(-1L),0xE8DAC953L},{0x308C83ECL,(-6L),(-10L),0x07CCA20EL,0x27059EF1L,0x64B106D0L},{0xC29312A1L,1L,(-1L),0L,0x629B1333L,0L}},{{(-9L),0xE8DAC953L,(-6L),(-1L),(-8L),0xC29312A1L},{0x27059EF1L,8L,0xE8DAC953L,(-1L),0xE8DAC953L,8L},{0x712821E9L,0L,0x27059EF1L,0xC29312A1L,0x99D6D188L,(-1L)},{(-1L),0x27204859L,0xC221E806L,9L,5L,0x7562B418L},{0x27059EF1L,(-1L),(-1L),(-8L),0L,0xD557E9FCL}},{{0L,0x99D6D188L,0x712821E9L,0xAEAFA38DL,0xC221E806L,0L},{0x64B106D0L,(-1L),0x27059EF1L,0xE8DAC953L,0x629B1333L,0xAEAFA38DL},{(-1L),0xC221E806L,(-9L),0x253158E5L,0x253158E5L,(-9L)},{(-9L),(-9L),0xC29312A1L,5L,1L,0x629B1333L},{0xE8DAC953L,0x27204859L,0x308C83ECL,(-1L),(-1L),0xC29312A1L}},{{0x07CCA20EL,0xE8DAC953L,0x308C83ECL,0x64B106D0L,(-9L),0x629B1333L},{(-1L),0x64B106D0L,0xC29312A1L,0L,0L,(-9L)},{0L,0L,(-9L),0x73EADAFBL,0x7562B418L,0xAEAFA38DL},{0x99D6D188L,0xC29312A1L,0x27059EF1L,0L,0x712821E9L,0L},{0x712821E9L,8L,0x712821E9L,(-10L),(-1L),0xD557E9FCL}},{{(-1L),(-1L),(-1L),0x27059EF1L,0xD557E9FCL,0x7562B418L},{0x27204859L,5L,0x64B106D0L,0x27059EF1L,0x07CCA20EL,(-10L)},{(-1L),0x712821E9L,1L,(-10L),0x64B106D0L,(-1L)},{0x712821E9L,0xAEAFA38DL,0xC221E806L,0L,0x38E24748L,(-6L)},{0x99D6D188L,(-1L),0x27204859L,0x73EADAFBL,0xE8DAC953L,0xE8DAC953L}},{{0L,1L,1L,0L,0x73EADAFBL,0x27059EF1L},{(-1L),(-8L),0L,0x64B106D0L,8L,0xC221E806L},{0x07CCA20EL,0L,(-6L),(-1L),8L,(-1L)},{0xE8DAC953L,(-8L),0x38E24748L,5L,0x73EADAFBL,9L},{(-9L),1L,0x99D6D188L,0x253158E5L,0xE8DAC953L,0x64B106D0L}},{{(-1L),(-1L),0L,0xE8DAC953L,0x38E24748L,1L},{0x64B106D0L,0xAEAFA38DL,9L,0xAEAFA38DL,0x64B106D0L,0L},{0L,0x712821E9L,0x253158E5L,(-8L),0x07CCA20EL,(-1L)},{0x27059EF1L,5L,(-6L),0x712821E9L,0xD557E9FCL,(-1L)},{0x308C83ECL,(-1L),0x253158E5L,(-6L),(-1L),0L}}};
                int i, j, k;
                l_520 = l_520;
                for (g_149 = 5; (g_149 >= (-14)); g_149--)
                { 
                    int32_t **l_525 = &l_514;
                    int16_t l_528 = 0x6EDCL;
                    int32_t *l_529 = &l_361.f1;
                    int32_t *l_530[6][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
                    int i, j;
                    if (g_102.f2)
                        break;
                    (*l_525) = &l_400;
                    (**l_525) ^= (((safe_mul_func_int16_t_s_s(l_406, 0xDCCEL)) >= (0xFBA29240L == l_528)) , (*p_37));
                    g_533--;
                    --g_543;
                }
                for (l_433 = 0; (l_433 > 20); l_433 = safe_add_func_uint8_t_u_u(l_433, 9))
                { 
                    uint32_t l_549[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_549[i][j] = 4294967295UL;
                    }
                    (*l_514) &= (l_548 != (void*)0);
                    return l_549[0][0];
                }
            }
            else
            { 
                int32_t l_558 = 0x6AE00E9BL;
                uint64_t ***l_559 = &l_360;
                uint64_t ****l_560 = &l_548;
                (*l_514) &= (safe_rshift_func_uint16_t_u_s(65535UL, ((g_82[0] >= (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(p_38.f0, ((safe_div_func_uint16_t_u_u((((l_558 > ((((((*l_560) = l_559) != &g_509) , l_561[2]) != l_561[2]) , g_144)) == (*g_416)) && p_38.f5), l_421.f2.f1)) != (*g_510)))), p_38.f2.f2))) <= 0x5782D9EBBCBE6E71LL)));
            }
            (*l_570) = (((*g_101) = (g_338 , (((safe_lshift_func_uint16_t_u_s((~8UL), 1)) <= 0xB281C6CFBD534EC6LL) , p_38.f2))) , &g_284);
        }
        else
        { 
            uint8_t *l_573 = &g_144;
            int8_t *l_574[4] = {&g_53,&g_53,&g_53,&g_53};
            uint16_t ***l_598 = &l_431;
            int32_t l_631[5][7] = {{0xD3E95A86L,(-1L),0xD3E95A86L,6L,1L,6L,0xD3E95A86L},{4L,4L,9L,4L,4L,9L,4L},{1L,6L,0xFAAC3001L,6L,0xFAAC3001L,(-6L),0xD3E95A86L},{9L,0x7081EBDEL,9L,9L,0x7081EBDEL,9L,9L},{0xD3E95A86L,6L,1L,6L,0xD3E95A86L,(-1L),0xD3E95A86L}};
            uint32_t l_632 = 0x9623EE35L;
            struct S1 **l_661 = &g_649;
            struct S0 l_679 = {0xC2E1D3AF21BD40AALL,-9L,0xC8415AE0L};
            const struct S0 *l_704 = &g_705;
            uint32_t ***l_715 = &l_645;
            int i, j;
            for (l_421.f0 = 19; (l_421.f0 < 27); ++l_421.f0)
            { 
                return l_361.f1;
            }
            if (((l_421.f0 != (g_53 ^= (((*l_573) = 8UL) != ((**g_415) & l_421.f2.f2)))) , (((*g_427) == (*g_427)) || (safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((l_579 != (void*)0) || 0x71D208F5D8D1942ELL), (*g_428))), g_543)))))
            { 
                struct S0 l_580 = {-4L,-3L,0x6E5B35CFL};
                struct S1 l_584 = {9L,1UL,{0L,-10L,1UL},0xCB06B6E7694DFDF1LL,0x6039D178CF943819LL,4UL};
                uint16_t ****l_654 = (void*)0;
                struct S0 * const *l_662 = &g_101;
                int32_t **l_691[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_691[i] = &l_673;
                (*g_101) = l_580;
                if ((l_581 ^ (safe_add_func_uint32_t_u_u((l_584 , (safe_sub_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((safe_div_func_uint8_t_u_u((0x8F2AL == ((~((p_38.f3 &= ((((*g_190) = (((*g_428) != ((l_569 , ((-1L) == (((p_38.f1 <= 0x64EE90E7L) != (-1L)) & l_421.f3))) >= 65528UL)) != g_338.f2.f2)) || 0x1864997DL) >= (*g_510))) , 0x1B8BED1D4121B456LL)) > p_38.f5)), g_185)) , 9L) , g_216), 2)), 0x4CL)) ^ 8L), 8UL))), p_38.f2.f0))))
                { 
                    uint16_t ****l_599 = (void*)0;
                    uint16_t ****l_600 = (void*)0;
                    uint16_t ****l_601 = &l_598;
                    const uint16_t *l_606 = (void*)0;
                    const uint16_t **l_605 = &l_606;
                    uint32_t *l_616 = (void*)0;
                    uint32_t *l_617 = (void*)0;
                    uint32_t *l_618 = &g_75[3][2][0];
                    int32_t *l_622 = &g_284;
                    int32_t *l_623 = &g_102.f1;
                    int32_t *l_624 = (void*)0;
                    int32_t *l_625 = &l_584.f2.f1;
                    int32_t *l_626 = &l_539;
                    int32_t *l_627 = (void*)0;
                    int32_t *l_628 = &l_542;
                    int32_t *l_629 = &l_421.f2.f1;
                    int32_t *l_630[2][7] = {{&l_361.f1,&g_284,&g_284,&l_361.f1,&g_284,&g_284,&l_361.f1},{&g_284,&l_361.f1,&g_284,&g_284,&l_361.f1,&g_284,&g_284}};
                    struct S0 l_636 = {-4L,-1L,18446744073709551609UL};
                    int64_t *l_639 = (void*)0;
                    int i, j;
                    (*g_190) = ((((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((((*l_601) = l_598) != (p_38.f2 , l_602)), 4)), (((p_38 , (safe_div_func_int16_t_s_s(((((((*l_605) = &g_55[3][4][1]) == (((safe_add_func_int16_t_s_s(0x6412L, (*g_416))) , p_38.f2) , (*g_427))) , l_492) , l_580.f2) != 0x2DD780AAAB4B4623LL), (*g_416)))) != (-1L)) & 2L))) & 0xB9A52E49EFDF49E1LL) > p_38.f5) , (-1L));
                    (*g_190) = (l_421.f2.f2 > ((!l_361.f1) <= (g_291 == (!(safe_rshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s(g_348[2][1], (+(((l_539 <= (g_388 &= ((*l_618) = l_432))) , ((**g_427) = 1UL)) & (-4L))))) , (*p_37)) == 1UL), 5))))));
                    (*l_622) = (p_38.f3 || (((((((*g_190) = (((l_584.f1 , ((*g_428) &= (!(safe_sub_func_uint8_t_u_u(p_38.f0, (l_584.f2.f1 = (p_38.f2.f2 || (l_542 = (l_361.f2 > (p_38.f3 | l_361.f2)))))))))) && l_361.f2) , (*p_37))) , 18446744073709551613UL) == l_584.f3) , (void*)0) == p_37) & l_361.f1));
                    l_632--;
                    (*l_626) = ((!p_38.f3) ^ ((l_636 , (g_338.f4 != g_291)) , (((((*l_366) ^= ((-1L) ^ (safe_div_func_uint16_t_u_u(((g_291 = (p_38.f2.f2 > (*l_623))) > (-8L)), (*g_428))))) < p_38.f4) == (*g_416)) && (*l_628))));
                }
                else
                { 
                    (*g_190) = (18446744073709551606UL < ((*g_510) |= ((p_38.f2.f0 ^ (((*g_428) |= (safe_lshift_func_uint8_t_u_u(p_39, 3))) != 0x7A56L)) || p_38.f4)));
                }
                if ((p_37 != (void*)0))
                { 
                    struct S1 *l_643 = &l_584;
                    struct S1 **l_642 = &l_643;
                    struct S1 ***l_651 = (void*)0;
                    struct S1 ***l_652 = &g_648[3][0][0];
                    (*l_642) = &l_584;
                    l_644 = l_644;
                    l_584.f2.f1 = ((*g_190) = ((((((0x6EL <= (safe_lshift_func_uint8_t_u_u(((*l_573) = ((((*l_652) = g_648[0][0][0]) != (l_584.f2.f1 , l_653[0])) <= ((l_655 = l_654) != &l_602))), 3))) == (((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((l_661 != (void*)0), (*g_416))) != p_38.f2.f0), 3)) , 0xF835F2CAL) , p_38.f2.f2)) || g_338.f5) >= 18446744073709551606UL) , (void*)0) == l_662));
                    (*g_190) = (safe_lshift_func_uint8_t_u_u((((safe_div_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((((0xDDL && ((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((l_569.f0 != ((p_37 == ((p_38.f5 , (*g_101)) , func_40(l_584.f0, g_422, l_673))) ^ 0xF128F3A2L)) && 1L), 0x1533L)), l_539)) & (**g_415))) == g_650[1].f4) >= (*l_673)), l_361.f1)), 0xEC087532L)) && (*g_428)) , g_333), 2));
                    g_284 &= ((+((p_38.f4 , (safe_sub_func_int16_t_s_s(((*l_366) |= ((0xA5L | ((safe_mod_func_int32_t_s_s((l_679 , ((*g_190) = (g_650[1].f1 && ((safe_add_func_int16_t_s_s((**g_415), p_38.f2.f1)) <= p_38.f2.f0)))), l_679.f0)) <= 0x1171D5BAEA39681ALL)) , p_38.f4)), p_38.f2.f0))) , 0x6E44L)) || (*g_416));
                }
                else
                { 
                    uint16_t **l_696[1];
                    uint16_t ***l_697 = &l_696[0];
                    const struct S0 **l_703[3];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_696[i] = &g_428;
                    for (i = 0; i < 3; i++)
                        l_703[i] = &g_181;
                    (*g_190) = 0x1617B9A9L;
                    (*g_190) = (safe_add_func_int8_t_s_s(0x9EL, (safe_sub_func_int16_t_s_s((((l_704 = ((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((*g_428), (~(l_691[0] == &p_37)))), (safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((((*l_697) = ((*l_656) = l_696[0])) == &g_428), ((l_631[2][6] = (safe_add_func_int8_t_s_s((((safe_add_func_int16_t_s_s((((((~0x36L) == 0xE3760012L) <= (*g_510)) | 8L) == (*g_428)), 0UL)) == (*g_190)) , g_348[4][0]), p_38.f0))) && (-1L)))), p_39)))) , (void*)0)) == &l_361) <= p_38.f2.f2), (**g_415)))));
                }
            }
            else
            { 
                (**l_579) = l_706;
            }
            for (g_388 = 0; (g_388 <= 0); g_388 += 1)
            { 
                uint32_t ** const *l_716 = &l_645;
                union U2 l_717 = {1L};
                int64_t *l_718 = &g_102.f0;
                int32_t **l_719 = &g_190;
                int32_t *l_743 = &l_361.f1;
                int16_t *l_753 = &l_513;
                struct S0 *l_763 = (void*)0;
                int i;
            }
            for (g_292 = 0; (g_292 <= 6); g_292 += 1)
            { 
                int16_t ***l_775 = &g_415;
                for (g_53 = 0; (g_53 <= 6); g_53 += 1)
                { 
                    int16_t * const ***l_774 = &l_772[1];
                    struct S0 l_776 = {0x6FC50626E9242ACDLL,3L,18446744073709551609UL};
                    (*g_190) = (safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_u((((65531UL > ((safe_rshift_func_uint8_t_u_u((((void*)0 != &p_37) && 5UL), 0)) > (safe_add_func_int8_t_s_s(g_291, (((*l_774) = l_772[0]) == l_775))))) , (*g_510)) & g_102.f1), p_39)) || 255UL), 0));
                    (*g_101) = l_776;
                }
                if (l_361.f1)
                    break;
            }
            (*g_190) &= ((safe_mul_func_int8_t_s_s(g_75[1][1][4], (safe_sub_func_int32_t_s_s((*l_673), (p_38.f2.f1 <= ((l_361.f0 , 0xAF654211ED424631LL) == 0x30F2DBB5DA3B731ALL)))))) == (safe_div_func_uint32_t_u_u((((((((((g_284 > g_338.f1) <= 0xD857L) <= l_783) && 1L) , l_569) , l_632) , (void*)0) != l_784) >= p_38.f4), l_432)));
        }
    }
    else
    { 
        uint8_t l_788 = 0x52L;
        int8_t *l_799 = &l_783;
        struct S1 l_800 = {0L,0x13D462AEL,{0x6217B703E1B057DALL,0xD5637E9BL,0xD36688C5L},0xF6364E27852181F7LL,0x27A4F83818C9BEB1LL,0xECB43AA7L};
        uint32_t ** const *l_852[2][2][4];
        uint64_t ** const l_857 = &l_359;
        int32_t l_871 = (-5L);
        int32_t l_897 = 0x7ED8CA22L;
        struct S0 * const *l_908 = &g_101;
        struct S1 * const *l_915[4];
        struct S1 * const **l_914 = &l_915[3];
        struct S1 * const ***l_913[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 4; k++)
                    l_852[i][j][k] = &g_840;
            }
        }
        for (i = 0; i < 4; i++)
            l_915[i] = &g_649;
        if ((safe_lshift_func_uint8_t_u_s(l_788, (((**g_415) <= p_38.f5) , ((*l_799) |= (safe_lshift_func_uint16_t_u_s((((safe_lshift_func_int8_t_s_s(g_650[1].f0, 6)) , (((safe_div_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((*g_190), ((((****l_784) = p_38.f4) > ((*l_366) = p_38.f2.f2)) <= 0xBCL))) , 0x50B1L), 5)) < p_38.f0), p_38.f5)) , &l_539) != &g_2)) < g_348[4][0]), l_361.f2)))))))
        { 
            uint32_t l_809[1][2][1];
            int32_t *l_844 = (void*)0;
            int32_t l_866 = (-1L);
            int32_t l_867 = 0x3C8B845BL;
            uint16_t *l_905 = (void*)0;
            uint16_t *l_906 = &g_351;
            uint16_t *l_907 = &g_872;
            struct S1 *l_911 = &g_650[1];
            int32_t **l_912 = &g_190;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_809[i][j][k] = 8UL;
                }
            }
            if (((l_800 , (void*)0) != g_801))
            { 
                for (l_706.f1 = 0; (l_706.f1 > 25); l_706.f1 = safe_add_func_uint8_t_u_u(l_706.f1, 4))
                { 
                    int32_t **l_805 = &g_190;
                    uint64_t l_806 = 0UL;
                    (*l_805) = p_37;
                    (*g_801) = (*g_801);
                    ++l_806;
                    (*l_805) = (void*)0;
                    l_809[0][0][0] |= (18446744073709551610UL == p_38.f2.f2);
                }
            }
            else
            { 
                int32_t l_819 = 1L;
                struct S1 *l_820 = (void*)0;
                int32_t l_821 = 6L;
                int32_t l_868 = 0xA439B839L;
                (*g_190) &= 0L;
                for (p_38.f2.f2 = 0; (p_38.f2.f2 <= 2); p_38.f2.f2 += 1)
                { 
                    int32_t **l_810 = &g_190;
                    (*l_810) = p_37;
                }
                if ((((((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(l_788, 7)), 1)) , (safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_819 = (0UL | l_809[0][0][0])), ((&l_800 == (p_39 , l_820)) == 0UL))), l_821))) < 0xFB1AL) , p_37) == &g_284))
                { 
                    int32_t *l_822 = &l_542;
                    int32_t *l_823 = &l_542;
                    int32_t *l_824 = &l_821;
                    int32_t *l_825 = &g_650[1].f2.f1;
                    int32_t *l_826 = &l_821;
                    int32_t *l_827 = (void*)0;
                    int32_t *l_828 = (void*)0;
                    int32_t *l_829[6][4] = {{&g_650[1].f2.f1,&g_102.f1,&l_821,&g_102.f1},{&g_102.f1,&l_361.f1,&l_821,&l_821},{&g_650[1].f2.f1,&g_650[1].f2.f1,&g_102.f1,&l_821},{&l_542,&l_361.f1,&l_542,&g_102.f1},{&l_542,&g_102.f1,&g_102.f1,&l_542},{&g_650[1].f2.f1,&g_102.f1,&l_821,&g_102.f1}};
                    int32_t **l_834[4];
                    uint64_t **l_858 = &g_510;
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_834[i] = &l_823;
                    g_831[3]++;
                    p_37 = p_37;
                    g_190 = l_844;
                    l_859 |= (0xCCL || (((((((!(((*l_799) ^= ((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u((g_422 , (((p_38.f2.f0 , p_38.f3) | ((safe_div_func_uint32_t_u_u((l_852[1][1][0] == &g_840), (safe_rshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s(l_800.f5, (*p_37))) < p_38.f3), 2)))) >= g_2)) , p_38.f1)), 6)) > (-1L)), l_361.f0)) <= 0x81E1CFC33750F600LL)) <= (-3L))) , (*g_649)) , l_361.f1) , (void*)0) != &g_509) , l_857) != l_858));
                }
                else
                { 
                    int32_t *l_860 = &l_800.f2.f1;
                    int32_t *l_861 = &l_542;
                    int32_t *l_862[5][3] = {{&l_821,&l_821,&l_821},{&l_800.f2.f1,&l_800.f2.f1,&l_800.f2.f1},{&l_821,&l_821,&l_821},{&l_800.f2.f1,&l_800.f2.f1,&l_800.f2.f1},{&l_821,&l_821,&l_821}};
                    int i, j;
                    p_38.f2.f1 &= (-5L);
                    --g_872;
                    --g_875;
                    return l_859;
                }
            }
            for (g_543 = (-26); (g_543 < 40); ++g_543)
            { 
                struct S1 *****l_904 = &g_902;
                for (l_871 = 14; (l_871 <= (-26)); --l_871)
                { 
                    int32_t *l_882 = &g_870;
                    int32_t *l_883 = (void*)0;
                    int32_t *l_884 = &l_867;
                    int32_t *l_885 = (void*)0;
                    int32_t *l_886 = &l_361.f1;
                    int32_t l_887[6][2][7] = {{{1L,0L,0x3D0E9735L,1L,(-3L),(-10L),0x6C298238L},{0xF8351D98L,3L,0xD62DA1D6L,0x3FA1E991L,0xD62DA1D6L,3L,0xF8351D98L}},{{0L,0x9BF2B6CBL,0x968536BCL,0x3D0E9735L,0x885BECD5L,0x6C298238L,1L},{9L,0xE71E29DDL,0x193B9D76L,7L,0xA86E23D8L,0xA7152882L,0xA7152882L}},{{0xE6BE35D1L,1L,0x968536BCL,1L,0xE6BE35D1L,1L,0L},{0L,1L,0xD62DA1D6L,0xF8351D98L,0x3FA1E991L,0x5073CFE0L,0xA86E23D8L}},{{1L,(-8L),0x3D0E9735L,0xF41BA380L,0x968536BCL,0x968536BCL,0xF41BA380L},{0L,0xF8351D98L,0L,3L,0x4A4F6B54L,0xE71E29DDL,0xDFD3ED30L}},{{0xE6BE35D1L,0x226C6F8CL,0x1A250FC9L,1L,0xF41BA380L,0L,0L},{9L,0L,0xE71E29DDL,3L,3L,0xE71E29DDL,0L}},{{0L,0x885BECD5L,1L,2L,0x226C6F8CL,0x968536BCL,(-3L)},{0xF8351D98L,0x193B9D76L,(-1L),0xD62DA1D6L,0xDFD3ED30L,0x5073CFE0L,7L}}};
                    int32_t *l_888 = &g_650[1].f2.f1;
                    int32_t *l_889 = &g_650[1].f2.f1;
                    int32_t *l_890 = &l_866;
                    int32_t *l_891 = &l_867;
                    int32_t *l_892 = &l_867;
                    int32_t *l_893 = &l_887[3][0][4];
                    int32_t *l_894 = &l_866;
                    int32_t *l_895 = &l_706.f1;
                    int32_t *l_896[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_896[i] = &l_887[2][0][6];
                    g_899--;
                    (*l_889) = 0L;
                    (*l_890) = 0x3CDE2866L;
                    if (l_800.f5)
                        break;
                }
                p_37 = &g_284;
                (*l_904) = g_902;
            }
            (*l_912) = &l_542;
        }
        else
        { 
            struct S1 * const ****l_916 = &l_913[3];
            int32_t l_926 = 0x7426CCCEL;
            int32_t *l_945 = &l_800.f2.f1;
            uint16_t l_946 = 1UL;
            uint32_t l_947 = 0x368385F1L;
            int32_t l_961 = 0x2C286DA5L;
            if ((0xF8L | ((l_432 < g_865) ^ (((*l_916) = l_913[1]) == (void*)0))))
            { 
                uint8_t *l_921 = (void*)0;
                uint8_t *l_922[4][2];
                int32_t l_923 = 1L;
                int32_t **l_924[6][2] = {{&g_190,&g_190},{(void*)0,&g_190},{&g_190,(void*)0},{&g_190,&g_190},{(void*)0,&g_190},{&g_190,(void*)0}};
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_922[i][j] = (void*)0;
                }
                (*g_190) &= (((((((((**g_509) != p_38.f0) && (l_800.f4 ^ ((safe_lshift_func_uint8_t_u_u((g_875 = (safe_sub_func_uint32_t_u_u(((1L == ((*g_841) && ((void*)0 == (*l_784)))) >= (**g_427)), 0x9E9B6A9DL))), 0)) | 0xBE39AD444844F80ALL))) | (*g_510)) >= l_923) | p_39) | l_871) <= 0xDEA379AEC9253675LL) , (*p_37));
                l_925 = &l_542;
                g_927--;
                (*g_190) = (safe_sub_func_int8_t_s_s(0xFDL, ((-1L) > p_38.f1)));
                l_932--;
            }
            else
            { 
                int8_t l_937 = (-6L);
                int32_t l_940 = 2L;
                union U2 l_944 = {0xD3L};
                for (l_800.f1 = (-3); (l_800.f1 < 32); l_800.f1 = safe_add_func_int64_t_s_s(l_800.f1, 8))
                { 
                    p_37 = (void*)0;
                    if (l_937)
                        break;
                    return (*g_190);
                }
                if ((safe_add_func_int64_t_s_s((p_38.f1 < ((l_940 = l_926) <= ((safe_lshift_func_uint8_t_u_u(0x18L, ((void*)0 == (**g_902)))) | 1L))), 0x9646B3BD5EB49742LL)))
                { 
                    uint8_t l_943 = 0x11L;
                    return l_943;
                }
                else
                { 
                    l_945 = func_40(((0UL && (****g_801)) == g_354), l_944, &l_897);
                }
                for (p_38.f2.f2 = 0; (p_38.f2.f2 <= 4); p_38.f2.f2 += 1)
                { 
                    (*l_925) ^= (l_946 = 0L);
                    if (l_947)
                        break;
                }
            }
            for (l_361.f2 = (-18); (l_361.f2 <= 32); l_361.f2 = safe_add_func_int16_t_s_s(l_361.f2, 2))
            { 
                struct S0 l_952 = {-1L,7L,0x8499DCCCL};
                int32_t l_957 = (-1L);
                int32_t l_959 = 0L;
                int32_t l_960 = 0x1250152CL;
                int32_t l_962[5][5][1] = {{{9L},{0xD031E71FL},{(-1L)},{0xD031E71FL},{9L}},{{0x762939D6L},{9L},{0xD031E71FL},{(-1L)},{0xD031E71FL}},{{9L},{0x762939D6L},{9L},{0xD031E71FL},{(-1L)}},{{0xD031E71FL},{9L},{1L},{(-1L)},{0x762939D6L}},{{0x2D1A48EFL},{0x762939D6L},{(-1L)},{1L},{(-1L)}}};
                int i, j, k;
                for (g_146 = (-7); (g_146 >= (-4)); g_146 = safe_add_func_int8_t_s_s(g_146, 4))
                { 
                    struct S0 l_953 = {-1L,0xD35D7329L,0UL};
                    int32_t *l_954 = &l_952.f1;
                    int32_t *l_955 = (void*)0;
                    int32_t *l_956[7] = {&l_926,&l_926,&l_926,&l_926,&l_926,&l_926,&l_926};
                    int32_t **l_970 = &l_925;
                    int i;
                    l_953 = l_952;
                    (**l_908) = l_706;
                    ++g_967;
                    (*l_970) = &g_869;
                }
            }
        }
    }
    (*l_971) = p_37;
    return l_972;
}



static int32_t * func_40(const uint16_t  p_41, union U2  p_42, int32_t * p_43)
{ 
    int32_t l_45[1][5];
    uint16_t *l_94 = &g_55[3][4][1];
    uint16_t **l_93 = &l_94;
    union U2 l_98 = {9L};
    struct S0 *l_103 = &g_102;
    int32_t *l_151 = &g_2;
    int32_t **l_150 = &l_151;
    int32_t *l_153 = (void*)0;
    int8_t *l_175 = &l_98.f0;
    int8_t l_212[1][1];
    const int8_t l_317 = 0x00L;
    int32_t *l_343 = &l_45[0][0];
    int32_t *l_344 = &g_102.f1;
    int32_t *l_345 = &g_102.f1;
    int32_t *l_346[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_347 = (-7L);
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_45[i][j] = 0x95C588CBL;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_212[i][j] = 1L;
    }
lbl_266:
    for (p_42.f0 = 0; (p_42.f0 >= 0); p_42.f0 -= 1)
    { 
        int32_t *l_46 = &l_45[0][4];
        int32_t *l_47 = &l_45[0][3];
        int32_t *l_48[2];
        int32_t l_49 = 0L;
        uint64_t l_50 = 0x71837DEF5F9BA4AELL;
        struct S0 l_83 = {2L,0L,0xD2F62356L};
        int i;
        for (i = 0; i < 2; i++)
            l_48[i] = (void*)0;
        ++l_50;
        g_53 ^= l_45[0][2];
        for (l_50 = 0; (l_50 <= 0); l_50 += 1)
        { 
            uint16_t *l_54[7];
            int32_t l_58 = (-1L);
            int16_t l_80 = (-1L);
            int i, j;
            for (i = 0; i < 7; i++)
                l_54[i] = (void*)0;
            l_58 &= ((&l_45[l_50][p_42.f0] == &l_45[p_42.f0][(p_42.f0 + 1)]) && (l_45[p_42.f0][p_42.f0] && (g_55[3][4][1]++)));
            for (l_49 = 0; (l_49 == (-30)); l_49 = safe_sub_func_int64_t_s_s(l_49, 7))
            { 
                uint64_t l_61[7][3][3] = {{{0UL,0UL,18446744073709551611UL},{0x1AD473CB3F04BF7ALL,18446744073709551615UL,0x1AD473CB3F04BF7ALL},{0UL,0x59E6156CF859E226LL,0x59E6156CF859E226LL}},{{0x9C297E1152F54C42LL,18446744073709551615UL,0x7C888BC06FE6C8CELL},{18446744073709551615UL,0UL,0x59E6156CF859E226LL},{0x1AD473CB3F04BF7ALL,0xD353AE792F697C72LL,0x1AD473CB3F04BF7ALL}},{{18446744073709551615UL,0x59E6156CF859E226LL,18446744073709551611UL},{0x9C297E1152F54C42LL,0xD353AE792F697C72LL,0x7C888BC06FE6C8CELL},{0UL,0UL,18446744073709551611UL}},{{0x1AD473CB3F04BF7ALL,18446744073709551615UL,0x1AD473CB3F04BF7ALL},{0UL,0x59E6156CF859E226LL,0x59E6156CF859E226LL},{0x9C297E1152F54C42LL,18446744073709551615UL,0x7C888BC06FE6C8CELL}},{{18446744073709551615UL,0UL,0x59E6156CF859E226LL},{0x1AD473CB3F04BF7ALL,0xD353AE792F697C72LL,0x1AD473CB3F04BF7ALL},{18446744073709551615UL,0x59E6156CF859E226LL,18446744073709551611UL}},{{0x9C297E1152F54C42LL,0xD353AE792F697C72LL,0x7C888BC06FE6C8CELL},{0UL,0UL,18446744073709551611UL},{0x1AD473CB3F04BF7ALL,18446744073709551615UL,0x1AD473CB3F04BF7ALL}},{{0UL,0x59E6156CF859E226LL,0x59E6156CF859E226LL},{0x9C297E1152F54C42LL,18446744073709551615UL,0x7C888BC06FE6C8CELL},{18446744073709551615UL,0UL,0x59E6156CF859E226LL}}};
                union U2 l_69 = {0x78L};
                uint32_t *l_74[7] = {&g_75[4][1][2],&g_75[4][1][2],&g_75[4][1][2],&g_75[4][1][2],&g_75[4][1][2],&g_75[4][1][2],&g_75[4][1][2]};
                int32_t *l_81 = &g_82[0];
                struct S0 *l_84 = &l_83;
                int32_t l_85[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_85[i] = 0xF9A7C971L;
                ++l_61[2][1][0];
                (*l_47) = (safe_unary_minus_func_int64_t_s((((l_61[2][1][0] , ((*l_84) = (((*l_81) = (safe_sub_func_int64_t_s_s((((safe_div_func_uint32_t_u_u(((((l_69 , ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((((g_75[0][0][4]--) || (((safe_add_func_int8_t_s_s((g_53 != (p_41 ^ l_80)), g_75[4][0][3])) || (l_45[0][0] | p_42.f0)) || 0xEC541CD86053C14BLL)) < (*l_46)), g_2)), 0x52L)) <= 254UL)) , l_61[6][0][1]) , l_45[p_42.f0][(p_42.f0 + 1)]) < l_45[0][0]), (*p_43))) != p_42.f0) != g_55[1][4][0]), l_45[0][1]))) , l_83))) , 2UL) | 0xF95FL)));
                ++g_86;
            }
            for (l_80 = (-6); (l_80 < (-16)); l_80 = safe_sub_func_uint64_t_u_u(l_80, 5))
            { 
                int32_t **l_91 = (void*)0;
                int32_t **l_92[2][2];
                uint16_t **l_95[1][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_92[i][j] = &l_48[1];
                }
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_95[i][j] = &l_54[6];
                }
                p_43 = p_43;
                l_95[0][0] = l_93;
            }
            for (l_83.f0 = 0; (l_83.f0 >= 0); l_83.f0 -= 1)
            { 
                for (l_80 = 0; (l_80 <= 6); l_80 += 1)
                { 
                    return &g_2;
                }
            }
        }
        g_102.f1 = ((safe_sub_func_uint8_t_u_u(7UL, (g_82[0] & ((*l_46) |= ((l_98 , ((safe_div_func_int8_t_s_s(g_53, p_42.f0)) , (((void*)0 != g_101) , &g_102))) == l_103))))) >= 1L);
    }
    for (g_53 = 0; (g_53 <= 0); g_53 += 1)
    { 
        int32_t *l_105[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t **l_104[6][6] = {{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]},{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]},{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]},{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]},{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]},{&l_105[0],&l_105[0],&l_105[1],&l_105[0],&l_105[0],&l_105[1]}};
        const int8_t l_120 = 0L;
        int16_t l_152[5][7][5] = {{{(-1L),0x0297L,0L,0xB144L,0L},{0xB077L,0xB077L,8L,(-1L),3L},{(-1L),5L,0x873DL,0x1A9EL,(-5L)},{(-1L),0xF55DL,(-1L),0x83AFL,0x4F71L},{0x873DL,5L,(-1L),0L,0xD558L},{8L,0xB077L,0xB077L,8L,(-1L)},{0L,0x0297L,(-1L),(-4L),0x2EE7L}},{{0x5C2BL,0x2183L,(-1L),0x2183L,0x5C2BL},{0xB548L,0L,0x873DL,(-4L),0x2482L},{0x7704L,0x9EADL,8L,8L,0x9EADL},{(-5L),(-2L),0L,0L,0x2482L},{0x2183L,8L,0x5C2BL,0x2183L,0x7704L},{0xFA24L,0xB144L,0x2482L,0L,0L},{0xF55DL,0x5C2BL,(-1L),0x9EADL,0x9EADL}},{{0x963CL,(-4L),0x963CL,(-2L),0x2EE7L},{(-1L),0x5C2BL,0xF55DL,8L,3L},{0x2482L,0xB144L,0xFA24L,0xFB69L,0x963CL},{0x7704L,0xB077L,0xF55DL,3L,0x5C2BL},{0x873DL,(-1L),0x963CL,(-1L),0x873DL},{0xB077L,8L,(-1L),3L,0x83AFL},{(-5L),0x0297L,0x2482L,0xFB69L,0xB548L}},{{0x9EADL,0xF55DL,0x7704L,8L,0x83AFL},{(-8L),0xFB69L,0x873DL,(-2L),0x873DL},{0x83AFL,0x83AFL,0xB077L,0x9EADL,0x5C2BL},{(-8L),(-8L),(-5L),0L,0x963CL},{0x9EADL,0x4F71L,0x9EADL,0x2183L,3L},{(-5L),(-8L),(-8L),0x0297L,0x2EE7L},{0xB077L,0x83AFL,0x83AFL,0xB077L,0x9EADL}},{{0x873DL,0xFB69L,(-8L),5L,0L},{0x7704L,0xF55DL,0x9EADL,0xF55DL,0x7704L},{0x2482L,0x0297L,(-5L),5L,0xFA24L},{(-1L),8L,0xB077L,0xB077L,8L},{0x963CL,(-1L),0x873DL,0x0297L,0xFA24L},{0xF55DL,0xB077L,0x7704L,0x2183L,0x7704L},{0xFA24L,0xB144L,0x2482L,0L,0L}}};
        struct S0 l_169 = {0xB651C96A089950B7LL,2L,18446744073709551609UL};
        uint64_t l_176[4][6][4] = {{{0x5248D46CA458FB03LL,7UL,18446744073709551606UL,7UL},{1UL,0x256AB4E6BB79693FLL,18446744073709551612UL,0x357879B2DBB4373CLL},{0x003D96624DC15FB2LL,1UL,0x055672CA53BE8B13LL,0x4F74A46D3381A7BBLL},{18446744073709551606UL,0xFC9D0AA39097EB81LL,2UL,0x131889444261DAF2LL},{18446744073709551606UL,0x58DB16B22C6849BALL,0x055672CA53BE8B13LL,1UL},{0x003D96624DC15FB2LL,0x131889444261DAF2LL,18446744073709551612UL,0x5248D46CA458FB03LL}},{{1UL,18446744073709551606UL,18446744073709551606UL,1UL},{0x5248D46CA458FB03LL,18446744073709551612UL,0x131889444261DAF2LL,0x003D96624DC15FB2LL},{1UL,0x055672CA53BE8B13LL,0x58DB16B22C6849BALL,18446744073709551606UL},{0x131889444261DAF2LL,2UL,0xFC9D0AA39097EB81LL,18446744073709551606UL},{0x4F74A46D3381A7BBLL,0x055672CA53BE8B13LL,1UL,0x003D96624DC15FB2LL},{0x357879B2DBB4373CLL,18446744073709551612UL,0x256AB4E6BB79693FLL,1UL}},{{7UL,18446744073709551606UL,7UL,0x5248D46CA458FB03LL},{7UL,0x131889444261DAF2LL,18446744073709551615UL,1UL},{18446744073709551612UL,0x58DB16B22C6849BALL,1UL,0x131889444261DAF2LL},{1UL,0xFC9D0AA39097EB81LL,1UL,0x4F74A46D3381A7BBLL},{18446744073709551612UL,1UL,18446744073709551615UL,0x357879B2DBB4373CLL},{7UL,0x256AB4E6BB79693FLL,7UL,7UL}},{{7UL,1UL,2UL,7UL},{0x055672CA53BE8B13LL,0xFC9D0AA39097EB81LL,18446744073709551615UL,18446744073709551606UL},{8UL,0x003D96624DC15FB2LL,0x256AB4E6BB79693FLL,18446744073709551615UL},{0x5248D46CA458FB03LL,0x003D96624DC15FB2LL,7UL,18446744073709551606UL},{0x003D96624DC15FB2LL,0xFC9D0AA39097EB81LL,0x5248D46CA458FB03LL,7UL},{1UL,1UL,18446744073709551606UL,1UL}}};
        uint64_t l_213[4] = {3UL,3UL,3UL,3UL};
        uint16_t *l_278 = &g_55[3][4][1];
        uint16_t **l_326 = &l_278;
        int i, j, k;
        p_43 = p_43;
        if ((((safe_div_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((((p_43 != &g_75[6][0][0]) & (safe_lshift_func_uint16_t_u_s(p_41, g_75[0][2][2]))) <= g_53) >= (g_55[2][3][1] != (safe_lshift_func_uint8_t_u_s((l_45[0][4] , 254UL), 2)))), 0x4AB0L)), p_42.f0)), 7)), l_120)) , (-1L)), g_53)) == 4294967290UL) < 0xC1939B73AA9519D3LL))
        { 
            uint16_t l_132 = 65533UL;
            uint8_t *l_143 = &g_144;
            int16_t *l_145 = &g_146;
            int16_t *l_147 = (void*)0;
            int16_t *l_148 = &g_149;
            if ((((safe_add_func_int16_t_s_s(((+(safe_sub_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((p_42.f0 != (safe_rshift_func_uint8_t_u_s(l_98.f0, 1))), (safe_lshift_func_uint16_t_u_u((((((l_132 > (safe_mul_func_uint16_t_u_u((!((!((((((*l_148) |= ((*l_145) &= ((safe_mod_func_int64_t_s_s(0L, g_2)) || (safe_mul_func_uint8_t_u_u(((*l_143) = (((safe_mod_func_uint32_t_u_u(0x80D1030EL, (*p_43))) != g_82[0]) <= g_53)), p_41))))) ^ p_41) | p_42.f0) || 0x9AB3FDB3D75B199FLL) != p_42.f0)) >= g_55[3][4][1])), 1UL))) , l_150) == (void*)0) > l_152[2][2][0]) | p_41), 9)))), 0xDCL))) , 0L), p_42.f0)) <= g_55[3][5][1]) >= 0x9269BA490677AA02LL))
            { 
                int32_t *l_154 = &l_45[0][1];
                (*l_150) = p_43;
                (*l_150) = &g_2;
                l_154 = l_153;
            }
            else
            { 
                uint64_t l_155 = 1UL;
                int8_t *l_156 = &l_98.f0;
                uint32_t l_162 = 1UL;
                l_162 = ((((((*l_156) = l_155) == 0x3BL) || ((-1L) != (safe_lshift_func_uint16_t_u_u((p_41 && l_155), 6)))) == 4UL) ^ (safe_mod_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u(p_41)), g_2)));
                if ((*p_43))
                    break;
                return &g_2;
            }
        }
        else
        { 
            int32_t l_163 = 9L;
            int32_t l_164 = (-8L);
            int32_t l_165 = (-6L);
            uint8_t *l_173 = &g_144;
            int16_t *l_174 = &g_146;
            (*l_150) = (void*)0;
            --g_166;
            g_102.f1 ^= (((((((l_169 , (g_75[4][2][3] && (safe_mul_func_uint16_t_u_u(0xEAEBL, (l_165 = (g_75[1][2][4] == ((*l_174) = (!((*l_173) ^= 0x0DL))))))))) & ((((((g_82[0] ^ ((l_164 = ((void*)0 == l_175)) != g_2)) , l_164) > 251UL) ^ p_41) & 0x59ED09C0B3F9B22FLL) ^ g_149)) | 0xA1FD85A3CD4DB03FLL) <= p_42.f0) | l_163) <= g_55[3][4][1]) >= p_41);
        }
        l_176[2][0][0]++;
        for (g_102.f0 = 1; (g_102.f0 >= 0); g_102.f0 -= 1)
        { 
            int32_t l_183 = (-3L);
            uint64_t *l_184 = &l_176[2][0][0];
            struct S0 l_187 = {0x472236B931DBAD59LL,1L,5UL};
            int32_t l_219 = 0x0661EEF8L;
            g_185 &= (g_102.f1 ^= (((p_41 == 4294967288UL) & ((*l_184) = (safe_add_func_uint64_t_u_u((((g_181 = (void*)0) != &g_102) , 18446744073709551613UL), (((&g_2 == (void*)0) && l_183) < 1UL))))) ^ 1L));
            for (p_42.f0 = 0; (p_42.f0 <= 1); p_42.f0 += 1)
            { 
                int32_t *l_188 = &l_45[0][4];
                int32_t *l_191 = &l_169.f1;
                int i, j, k;
            }
            l_187 = l_169;
            for (g_86 = 0; (g_86 <= 0); g_86 += 1)
            { 
                int16_t l_192 = 1L;
                int32_t l_193 = 4L;
                uint8_t l_211 = 0x37L;
                int32_t l_217[5] = {0x96724EC4L,0x96724EC4L,0x96724EC4L,0x96724EC4L,0x96724EC4L};
                int i;
                l_192 = 0x024A966AL;
                if ((*p_43))
                    break;
                if (l_192)
                    break;
                if ((l_193 = 0xE7C1DA21L))
                { 
                    int64_t l_195 = 0xA0F6988803036340LL;
                    (*g_190) = (p_42.f0 && ((!l_195) >= ((~g_185) && g_182.f2)));
                    if ((*p_43))
                        break;
                    (*g_190) &= ((safe_lshift_func_uint16_t_u_u((((0UL < ((g_82[0] < p_41) == ((safe_lshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(p_41, g_82[0])), (safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((((((((((safe_mod_func_int32_t_s_s((((0x12L <= ((((safe_mul_func_uint8_t_u_u(p_42.f0, 0xDBL)) < 0x93FB84F7E7FAA3F7LL) || g_166) == 0xE399F47FL)) == l_195) & g_185), (*p_43))) != g_182.f0) , l_192) , g_82[0]) | g_53) , l_195) == p_42.f0) , p_42.f0) && l_195), 0)), l_211)))) <= g_182.f0))) | g_182.f0) ^ 0x3023L), l_212[0][0])) > l_211);
                }
                else
                { 
                    --l_213[0];
                    (*l_150) = &g_2;
                }
                for (l_192 = 0; (l_192 <= 0); l_192 += 1)
                { 
                    int32_t l_220 = (-1L);
                    g_216 &= (*g_190);
                    p_43 = p_43;
                    (*l_150) = &g_2;
                    g_222++;
                }
            }
            for (g_102.f2 = 0; (g_102.f2 <= 0); g_102.f2 += 1)
            { 
                uint16_t l_243 = 0xEE41L;
                int32_t l_256[3][6][7] = {{{(-8L),(-1L),(-8L),0xE842E0D8L,0x31974A09L,(-1L),0x31974A09L},{(-3L),0L,0x5D84F5E1L,7L,0xA0268794L,0x090C67B9L,0x090C67B9L},{0L,0x1FD84D03L,0xB782C434L,0x1FD84D03L,0L,(-1L),0xB782C434L},{1L,(-3L),0L,0x5D84F5E1L,7L,0xA0268794L,0x090C67B9L},{0x31974A09L,0xE842E0D8L,(-8L),(-1L),(-8L),0xE842E0D8L,0x31974A09L},{1L,0x5D84F5E1L,0x090C67B9L,7L,(-3L),1L,0L}},{{0L,0xE842E0D8L,0x028FAF65L,0x51E50346L,0L,0x51E50346L,0x028FAF65L},{(-3L),(-3L),0x090C67B9L,0L,1L,0xA0268794L,0x5D84F5E1L},{(-8L),0x1FD84D03L,(-8L),0x51E50346L,0x31974A09L,0x1FD84D03L,0x31974A09L},{7L,0L,0L,7L,1L,0x090C67B9L,1L},{0L,(-1L),0xB782C434L,(-1L),0L,0x1FD84D03L,0xB782C434L},{0xA0268794L,(-3L),0x5D84F5E1L,0x5D84F5E1L,(-3L),0xA0268794L,1L}},{{0x31974A09L,0x51E50346L,(-8L),0x1FD84D03L,(-8L),0x51E50346L,0x31974A09L},{0xA0268794L,0x5D84F5E1L,1L,7L,7L,1L,0x5D84F5E1L},{0L,0x51E50346L,0x028FAF65L,0xE842E0D8L,0L,0xE842E0D8L,0x028FAF65L},{7L,(-3L),1L,0L,0xA0268794L,0xA0268794L,0L},{(-8L),(-1L),(-8L),0xE842E0D8L,0x31974A09L,(-1L),0x31974A09L},{(-3L),0L,0x5D84F5E1L,7L,0xA0268794L,0x090C67B9L,0x090C67B9L}}};
                int i, j, k;
                if ((*g_190))
                { 
                    uint32_t l_235 = 0x1319184DL;
                    int64_t *l_236 = &l_169.f0;
                    int32_t *l_240 = &l_183;
                    int32_t l_241 = 0xEF351D79L;
                    int16_t *l_242 = &l_152[2][2][0];
                    int i;
                    (*g_190) &= ((safe_mod_func_uint32_t_u_u(g_82[0], (safe_add_func_int16_t_s_s(p_42.f0, (safe_div_func_uint8_t_u_u(g_216, ((safe_mod_func_uint64_t_u_u(p_41, ((*l_236) ^= (+(safe_unary_minus_func_int16_t_s(l_235)))))) ^ (((safe_rshift_func_int16_t_s_u((~(g_149 & (l_241 = (((*l_240) = (l_187 , g_146)) , p_41)))), 12)) , &g_218) != l_242)))))))) , (*p_43));
                    l_256[1][2][5] |= ((l_243 || ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((-4L), (*p_43))), (safe_lshift_func_uint8_t_u_s(((*g_190) , (safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(0L, (p_41 != (safe_mod_func_int16_t_s_s(p_41, g_144))))), 1UL))), 7)))) && 0x0BA30C08L)) & 0x092E5B33L);
                    p_43 = &g_2;
                    return &g_2;
                }
                else
                { 
                    return p_43;
                }
            }
        }
        for (g_86 = 0; (g_86 <= 0); g_86 += 1)
        { 
            uint64_t l_263 = 0UL;
            int16_t *l_272 = &g_221;
            int16_t *l_276 = &l_152[3][3][4];
            int32_t l_285 = 0x71109C8AL;
            int32_t l_287 = 1L;
            int32_t l_289 = 0L;
            int32_t l_290[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
            int8_t *l_311 = &l_98.f0;
            struct S0 *l_323 = &l_169;
            int i, j;
            for (g_102.f0 = 0; (g_102.f0 >= 0); g_102.f0 -= 1)
            { 
                uint64_t l_257 = 1UL;
                int16_t *l_277 = &l_152[0][2][2];
                int32_t l_286 = 0xD3457CD9L;
                int32_t l_288 = 0xCEED60EDL;
                struct S0 l_299 = {0x9DB65A710C7E68FBLL,0xDBA5ACDDL,0x0045C089L};
                int32_t l_310 = 0x4888DD20L;
                int64_t *l_312[2][4][4] = {{{&g_102.f0,&g_102.f0,&l_169.f0,&g_102.f0},{&g_102.f0,(void*)0,(void*)0,&g_102.f0},{(void*)0,&g_102.f0,(void*)0,(void*)0},{&g_102.f0,&g_102.f0,&l_169.f0,&g_102.f0}},{{&g_102.f0,(void*)0,(void*)0,&g_102.f0},{(void*)0,&g_102.f0,(void*)0,(void*)0},{&g_102.f0,&g_102.f0,&l_169.f0,&g_102.f0},{(void*)0,&l_169.f0,&l_169.f0,(void*)0}}};
                uint32_t *l_313 = (void*)0;
                uint32_t *l_314 = &g_75[6][0][0];
                int i, j, k;
                for (g_146 = 0; (g_146 <= 0); g_146 += 1)
                { 
                    uint64_t l_260 = 18446744073709551608UL;
                    l_257++;
                    l_260++;
                    (*l_150) = p_43;
                    ++l_263;
                }
                for (p_42.f0 = 0; (p_42.f0 <= 0); p_42.f0 += 1)
                { 
                    int16_t **l_273 = (void*)0;
                    int16_t **l_274 = (void*)0;
                    int16_t **l_275 = &l_272;
                    uint8_t *l_279 = &g_144;
                    uint32_t *l_283 = &g_75[2][1][1];
                    uint32_t **l_282 = &l_283;
                    if (p_41)
                        goto lbl_266;
                    l_285 = (safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((+(((((g_218 || (((((*l_275) = l_272) != (l_277 = l_276)) >= ((((((*l_279) = (l_278 != ((*l_93) = &g_55[3][4][1]))) & ((((safe_lshift_func_uint8_t_u_u((((((((*l_282) = l_105[0]) != (void*)0) , 0x28L) , 9UL) > 0x307EL) < 0x907AL), g_55[3][4][1])) ^ 1L) , l_257) == g_149)) , 0x8748L) || p_41) > (-4L))) == (-1L))) < 0x0BL) ^ g_102.f2) , g_284) , g_144)), 4)), 18446744073709551613UL));
                    ++g_292;
                }
                (*g_190) = (safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((g_185 ^= ((**l_93) |= p_42.f0)), ((l_299 , (((p_42.f0 == (safe_sub_func_int8_t_s_s((((*l_314) = (safe_add_func_uint32_t_u_u((safe_div_func_int64_t_s_s((g_291 = (l_288 = ((l_287 < (l_169 , (safe_mod_func_int8_t_s_s((safe_add_func_int64_t_s_s((l_310 <= (((l_311 == (void*)0) , p_41) <= g_53)), g_102.f0)), p_42.f0)))) | 9UL))), g_102.f1)), g_182.f1))) | (*g_190)), g_292))) , 8L) || 0xA6609C9FL)) <= l_299.f2))), p_42.f0));
                return &g_284;
            }
            l_45[0][1] ^= (((safe_unary_minus_func_int32_t_s((((safe_unary_minus_func_int16_t_s(l_317)) , (void*)0) == (((((safe_add_func_uint64_t_u_u((!((0UL && (safe_rshift_func_uint16_t_u_s(((((void*)0 != l_323) ^ ((safe_add_func_int8_t_s_s((0L & g_222), p_41)) , (-6L))) > l_289), 0))) ^ g_222)), p_41)) , (*p_43)) , l_326) != (void*)0) , &g_182)))) ^ (*g_190)) | (*p_43));
        }
        for (g_292 = 0; (g_292 <= 0); g_292 += 1)
        { 
            uint32_t l_327 = 0xB38D3C8CL;
            int32_t *l_330 = (void*)0;
            --l_327;
            if (l_327)
            { 
                struct S0 l_332 = {0x94B4027C63D06EA8LL,0x0815F8AAL,0UL};
                for (g_102.f0 = 0; (g_102.f0 <= 0); g_102.f0 += 1)
                { 
                    struct S0 *l_331[6][1] = {{&g_102},{&l_169},{&l_169},{&g_102},{&l_169},{&l_169}};
                    int i, j;
                    (*l_150) = l_330;
                    l_332 = (*g_101);
                }
                for (g_144 = 0; (g_144 <= 4); g_144 += 1)
                { 
                    int i, j, k;
                    (*g_190) = (-1L);
                    if (l_152[(g_292 + 4)][(g_144 + 2)][g_144])
                        continue;
                    return &g_284;
                }
                (*l_150) = (void*)0;
            }
            else
            { 
                const struct S1 *l_337 = &g_338;
                const struct S1 **l_339 = &l_337;
                const struct S1 **l_340 = (void*)0;
                const struct S1 *l_342 = &g_338;
                const struct S1 **l_341 = &l_342;
                for (g_102.f1 = 0; (g_102.f1 >= 0); g_102.f1 -= 1)
                { 
                    uint32_t l_334[5][4] = {{0x75332D84L,0x4454F97CL,0x75332D84L,0x75332D84L},{0x4454F97CL,0x4454F97CL,0x75FB35C9L,0x4454F97CL},{0x4454F97CL,0x75332D84L,0x75332D84L,0x4454F97CL},{0x75332D84L,0x4454F97CL,0x75332D84L,0x75332D84L},{0x4454F97CL,0x4454F97CL,0x75FB35C9L,0x4454F97CL}};
                    int i, j;
                    --l_334[1][0];
                }
                (*l_341) = ((*l_339) = l_337);
            }
            if ((*p_43))
                break;
        }
    }
    if (p_42.f0)
        goto lbl_266;
    ++g_351;
    ++g_354;
    return p_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_55[i][j][k], "g_55[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_75[i][j][k], "g_75[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_82[i], "g_82[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_102.f0, "g_102.f0", print_hash_value);
    transparent_crc(g_102.f1, "g_102.f1", print_hash_value);
    transparent_crc(g_102.f2, "g_102.f2", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_338.f0, "g_338.f0", print_hash_value);
    transparent_crc(g_338.f1, "g_338.f1", print_hash_value);
    transparent_crc(g_338.f2.f0, "g_338.f2.f0", print_hash_value);
    transparent_crc(g_338.f2.f1, "g_338.f2.f1", print_hash_value);
    transparent_crc(g_338.f2.f2, "g_338.f2.f2", print_hash_value);
    transparent_crc(g_338.f3, "g_338.f3", print_hash_value);
    transparent_crc(g_338.f4, "g_338.f4", print_hash_value);
    transparent_crc(g_338.f5, "g_338.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_348[i][j], "g_348[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_349, "g_349", print_hash_value);
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_354, "g_354", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_422.f0, "g_422.f0", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_497[i], "g_497[i]", print_hash_value);

    }
    transparent_crc(g_531, "g_531", print_hash_value);
    transparent_crc(g_533, "g_533", print_hash_value);
    transparent_crc(g_540, "g_540", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_541[i], "g_541[i]", print_hash_value);

    }
    transparent_crc(g_543, "g_543", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_650[i].f0, "g_650[i].f0", print_hash_value);
        transparent_crc(g_650[i].f1, "g_650[i].f1", print_hash_value);
        transparent_crc(g_650[i].f2.f0, "g_650[i].f2.f0", print_hash_value);
        transparent_crc(g_650[i].f2.f1, "g_650[i].f2.f1", print_hash_value);
        transparent_crc(g_650[i].f2.f2, "g_650[i].f2.f2", print_hash_value);
        transparent_crc(g_650[i].f3, "g_650[i].f3", print_hash_value);
        transparent_crc(g_650[i].f4, "g_650[i].f4", print_hash_value);
        transparent_crc(g_650[i].f5, "g_650[i].f5", print_hash_value);

    }
    transparent_crc(g_705.f0, "g_705.f0", print_hash_value);
    transparent_crc(g_705.f1, "g_705.f1", print_hash_value);
    transparent_crc(g_705.f2, "g_705.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_830[i][j][k], "g_830[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_831[i], "g_831[i]", print_hash_value);

    }
    transparent_crc(g_863, "g_863", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_864[i][j], "g_864[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_869, "g_869", print_hash_value);
    transparent_crc(g_870, "g_870", print_hash_value);
    transparent_crc(g_872, "g_872", print_hash_value);
    transparent_crc(g_875, "g_875", print_hash_value);
    transparent_crc(g_898, "g_898", print_hash_value);
    transparent_crc(g_899, "g_899", print_hash_value);
    transparent_crc(g_927, "g_927", print_hash_value);
    transparent_crc(g_963, "g_963", print_hash_value);
    transparent_crc(g_964, "g_964", print_hash_value);
    transparent_crc(g_965, "g_965", print_hash_value);
    transparent_crc(g_967, "g_967", print_hash_value);
    transparent_crc(g_986, "g_986", print_hash_value);
    transparent_crc(g_1034, "g_1034", print_hash_value);
    transparent_crc(g_1052, "g_1052", print_hash_value);
    transparent_crc(g_1075, "g_1075", print_hash_value);
    transparent_crc(g_1087, "g_1087", print_hash_value);
    transparent_crc(g_1088, "g_1088", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1089[i], "g_1089[i]", print_hash_value);

    }
    transparent_crc(g_1124, "g_1124", print_hash_value);
    transparent_crc(g_1125, "g_1125", print_hash_value);
    transparent_crc(g_1158, "g_1158", print_hash_value);
    transparent_crc(g_1160, "g_1160", print_hash_value);
    transparent_crc(g_1161, "g_1161", print_hash_value);
    transparent_crc(g_1162, "g_1162", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1163[i][j], "g_1163[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1222, "g_1222", print_hash_value);
    transparent_crc(g_1492, "g_1492", print_hash_value);
    transparent_crc(g_1502.f0, "g_1502.f0", print_hash_value);
    transparent_crc(g_1546, "g_1546", print_hash_value);
    transparent_crc(g_1739, "g_1739", print_hash_value);
    transparent_crc(g_1831, "g_1831", print_hash_value);
    transparent_crc(g_1865, "g_1865", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2298[i], "g_2298[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2512[i].f0, "g_2512[i].f0", print_hash_value);
        transparent_crc(g_2512[i].f1, "g_2512[i].f1", print_hash_value);
        transparent_crc(g_2512[i].f2, "g_2512[i].f2", print_hash_value);

    }
    transparent_crc(g_2567, "g_2567", print_hash_value);
    transparent_crc(g_2722, "g_2722", print_hash_value);
    transparent_crc(g_2727, "g_2727", print_hash_value);
    transparent_crc(g_3133, "g_3133", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
