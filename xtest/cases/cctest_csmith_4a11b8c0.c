// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4a11b8c0.c --- cctest case csmith_4a11b8c0 (csmith seed 1242675392)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x499b447a */
/* @exp_ticks 0x199b */
/* @sim_err 4095 */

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

// Options:   -s 1242675392 -o /tmp/csmith_gen_av3h3k2z/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   int8_t  f1;
   uint16_t  f2;
   uint16_t  f3;
};

union U1 {
   int64_t  f0;
};

union U2 {
   uint32_t  f0;
};


static int16_t g_10[1][4][2] = {{{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)}}};
static int32_t g_18 = (-10L);
static int64_t g_22[3][7] = {{0x974CA7790412894FLL,1L,0x974CA7790412894FLL,0x5132D7AF2C9A130DLL,0x5132D7AF2C9A130DLL,0x974CA7790412894FLL,1L},{0x5132D7AF2C9A130DLL,1L,0x5452FA814B11F381LL,0x5452FA814B11F381LL,1L,0x5132D7AF2C9A130DLL,1L},{0x974CA7790412894FLL,0x5132D7AF2C9A130DLL,0x5132D7AF2C9A130DLL,0x974CA7790412894FLL,1L,0x974CA7790412894FLL,0x5132D7AF2C9A130DLL}};
static union U0 g_25 = {18446744073709551615UL};
static int64_t *g_39 = (void*)0;
static union U2 g_40[3][5] = {{{4294967289UL},{0x81606DC0L},{0x81606DC0L},{4294967289UL},{0x81606DC0L}},{{4294967292UL},{4294967292UL},{0xB839BF5BL},{4294967292UL},{4294967292UL}},{{0x81606DC0L},{4294967289UL},{0x81606DC0L},{0x81606DC0L},{4294967289UL}}};
static uint16_t g_45 = 65535UL;
static uint32_t g_52 = 4UL;
static uint32_t g_57 = 0UL;
static int16_t g_60 = 0x5435L;
static int8_t g_62 = 0x1DL;
static int64_t g_90 = 0x495AE89E6D542D3FLL;
static uint16_t g_97 = 0x5A2DL;
static int32_t *g_109 = &g_18;
static int32_t **g_108 = &g_109;
static int32_t ***g_107 = &g_108;
static uint16_t g_125 = 0UL;
static int16_t g_133 = 0x5416L;
static uint32_t g_135 = 0x2CE8EB29L;
static uint32_t g_177 = 0UL;
static int16_t *g_180 = &g_60;
static uint8_t g_192 = 253UL;
static union U1 g_204 = {5L};
static union U2 g_207[4] = {{3UL},{3UL},{3UL},{3UL}};
static int64_t **g_212[2] = {&g_39,&g_39};
static int64_t ***g_211[3][2][1] = {{{(void*)0},{(void*)0}},{{(void*)0},{(void*)0}},{{(void*)0},{(void*)0}}};
static uint32_t g_215 = 0x17DE881EL;
static uint32_t g_230 = 0x58D05659L;
static union U1 *g_235 = &g_204;
static const int32_t *g_285 = &g_18;
static const int32_t g_293 = (-2L);
static int16_t **g_297 = &g_180;
static int16_t ***g_296 = &g_297;
static int64_t g_304 = 0xFFF069DA9D15133CLL;
static int32_t g_309 = 0L;
static uint64_t g_325 = 18446744073709551615UL;
static uint16_t g_361 = 0x980EL;
static uint8_t g_369[1][5] = {{0x44L,0x44L,0x44L,0x44L,0x44L}};
static uint32_t g_433[5][1][5] = {{{0UL,0xF3660658L,0xBA0C64F5L,0xF3660658L,0UL}},{{0x91353104L,0x5C85C97AL,0xCB6C9FC6L,0xDED38FACL,0x5C85C97AL}},{{0UL,0xCB6C9FC6L,0xCB6C9FC6L,0UL,0xDED38FACL}},{{0xF3660658L,0UL,0xBA0C64F5L,0x5C85C97AL,0x5C85C97AL}},{{0x91353104L,0UL,0x91353104L,0xDED38FACL,0UL}}};
static int64_t g_456 = 0x45F497538096391ALL;
static uint32_t g_458 = 0x99F0A386L;
static uint8_t *g_471[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t **g_470[6] = {&g_471[0],&g_471[0],&g_471[0],&g_471[0],&g_471[0],&g_471[0]};
static int8_t g_475[4][5] = {{0xE2L,(-1L),0xE2L,0xB7L,0xB7L},{(-4L),0xE1L,(-4L),0x1CL,0x1CL},{0xE2L,(-1L),0xE2L,0xB7L,0xB7L},{(-4L),0xE1L,(-4L),0x1CL,0x1CL}};
static union U2 **g_511 = (void*)0;
static int8_t *g_562 = &g_25.f1;
static int8_t **g_561 = &g_562;
static uint32_t g_598 = 5UL;
static union U0 *g_648 = &g_25;
static union U0 **g_647[6][4][3] = {{{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648},{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648}},{{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648}},{{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648},{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648}},{{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648}},{{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648},{&g_648,&g_648,&g_648},{&g_648,(void*)0,&g_648}},{{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648},{&g_648,&g_648,&g_648}}};
static uint16_t *g_656 = &g_25.f2;
static uint16_t **g_655 = &g_656;
static uint16_t ***g_654[6][2][6] = {{{&g_655,&g_655,&g_655,&g_655,(void*)0,(void*)0},{&g_655,&g_655,&g_655,&g_655,&g_655,&g_655}},{{&g_655,&g_655,(void*)0,&g_655,&g_655,&g_655},{&g_655,&g_655,&g_655,&g_655,&g_655,&g_655}},{{&g_655,&g_655,&g_655,&g_655,&g_655,&g_655},{&g_655,&g_655,&g_655,(void*)0,(void*)0,&g_655}},{{&g_655,&g_655,(void*)0,&g_655,&g_655,&g_655},{&g_655,&g_655,&g_655,&g_655,(void*)0,&g_655}},{{&g_655,&g_655,&g_655,&g_655,&g_655,&g_655},{&g_655,&g_655,&g_655,&g_655,&g_655,(void*)0}},{{&g_655,&g_655,(void*)0,(void*)0,&g_655,&g_655},{&g_655,&g_655,&g_655,&g_655,&g_655,&g_655}}};
static uint64_t g_661 = 18446744073709551608UL;
static uint16_t g_665 = 65535UL;
static int32_t g_668[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
static const int32_t *****g_690 = (void*)0;
static uint16_t ***g_843 = &g_655;
static int8_t g_845 = 1L;
static const int16_t *g_877 = (void*)0;
static const int16_t **g_876 = &g_877;
static int32_t *g_909 = (void*)0;
static int32_t **g_908 = &g_909;
static const int32_t g_984 = (-1L);
static const int32_t g_1008 = 0xAAB6ED63L;
static union U2 *g_1067 = &g_207[2];
static union U2 ***g_1116 = &g_511;
static union U2 ****g_1115[6][7] = {{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116},{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116},{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116},{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116},{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116},{&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116,&g_1116}};
static int8_t g_1142 = (-1L);
static uint32_t g_1146 = 6UL;
static uint16_t g_1212 = 0xB715L;
static uint16_t g_1283 = 0xA140L;
static int64_t ****g_1351 = &g_211[1][1][0];
static uint32_t *g_1375 = &g_433[3][0][1];
static uint32_t **g_1374[3] = {&g_1375,&g_1375,&g_1375};
static const int8_t *g_1444 = &g_62;
static const int8_t **g_1443 = &g_1444;
static const int8_t ***g_1442[6][1] = {{&g_1443},{&g_1443},{&g_1443},{&g_1443},{&g_1443},{&g_1443}};
static const int8_t ****g_1441 = &g_1442[0][0];
static int32_t *g_1497 = &g_309;
static int32_t g_1574 = 0x31F30038L;
static uint8_t g_1614 = 0x81L;
static const uint64_t *g_1619 = &g_661;
static const uint64_t **g_1618 = &g_1619;
static union U1 **g_1651 = &g_235;
static union U1 ***g_1650 = &g_1651;
static int8_t ***g_1775 = &g_561;
static int8_t ****g_1774 = &g_1775;
static int8_t *****g_1773[1] = {&g_1774};
static uint32_t g_1784[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
static uint32_t g_1890 = 0x084465DAL;
static union U2 *****g_1939 = &g_1115[5][3];
static union U2 *g_1944[7] = {&g_207[2],&g_207[2],&g_207[2],&g_207[2],&g_207[2],&g_207[2],&g_207[2]};
static union U2 ** const g_1943 = &g_1944[5];
static union U2 ** const *g_1942 = &g_1943;
static union U2 ** const **g_1941 = &g_1942;
static union U2 ** const ***g_1940 = &g_1941;



static int32_t  func_1(void);
static int32_t * func_2(const int16_t  p_3, int16_t  p_4, union U2  p_5, const uint32_t  p_6, int32_t * p_7);
static const int16_t  func_8(int32_t  p_9);
static uint8_t  func_12(int32_t * const  p_13);
static uint64_t  func_23(union U0  p_24);
static int32_t * func_26(const uint8_t  p_27, const int8_t  p_28, uint32_t  p_29);
static union U1  func_31(const int32_t * p_32, const int32_t * p_33, uint16_t  p_34);
static const int32_t * func_35(uint32_t  p_36, int64_t * p_37, int32_t  p_38);




static int32_t  func_1(void)
{ 
    uint32_t l_11 = 0x418A5273L;
    int32_t * const l_14 = (void*)0;
    int64_t *l_20 = (void*)0;
    int64_t *l_21 = &g_22[0][6];
    int16_t l_1613 = 0x2A65L;
    union U2 l_1787[4] = {{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}};
    int32_t *l_1788 = &g_668[0][0];
    int i;
    (*g_108) = func_2(func_8(((l_11 = g_10[0][2][0]) & (func_12(l_14) | func_12((((((*l_21) = g_10[0][3][1]) < func_23(g_25)) | (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(l_1613, 11)), l_1613)), g_1614)), (**g_561)))) , l_14))))), l_1613, l_1787[1], g_125, l_1788);
    return (*g_109);
}



static int32_t * func_2(const int16_t  p_3, int16_t  p_4, union U2  p_5, const uint32_t  p_6, int32_t * p_7)
{ 
    int16_t l_1792[2];
    union U2 ** const l_1804[3] = {&g_1067,&g_1067,&g_1067};
    uint16_t ****l_1805[1][1];
    uint64_t l_1806[6] = {0UL,0UL,0x41FA6C4BDC6D1D9ALL,0UL,0UL,0x41FA6C4BDC6D1D9ALL};
    union U0 ****l_1813 = (void*)0;
    union U0 ***l_1815[3];
    union U0 ****l_1814 = &l_1815[2];
    union U0 ***l_1817 = &g_647[1][2][2];
    union U0 ****l_1816 = &l_1817;
    int8_t l_1818 = (-1L);
    uint16_t l_1823 = 0x85ACL;
    int32_t l_1851 = (-1L);
    int32_t l_1880 = (-1L);
    int32_t l_1884[1][3];
    uint16_t l_1913 = 0UL;
    int32_t l_1918 = (-4L);
    int32_t *** const *l_1945 = (void*)0;
    int8_t *****l_1947 = &g_1774;
    int8_t ****l_1949 = &g_1775;
    int8_t *****l_1948[1];
    int8_t ****l_1950 = &g_1775;
    const int8_t *** const *l_1951 = &g_1442[0][0];
    const int8_t *** const **l_1952 = &l_1951;
    int64_t *l_1953 = &g_22[0][6];
    int i, j;
    for (i = 0; i < 2; i++)
        l_1792[i] = 0xE90AL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1805[i][j] = &g_654[3][0][5];
    }
    for (i = 0; i < 3; i++)
        l_1815[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_1884[i][j] = 0x697B3131L;
    }
    for (i = 0; i < 1; i++)
        l_1948[i] = &l_1949;
    (*p_7) = 8L;
lbl_1856:
    (*g_1497) = ((~((((safe_mod_func_int8_t_s_s((((l_1792[0] != p_3) != ((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(((((((*p_7) &= (-1L)) ^ (((((****g_1441) & (l_1792[0] >= (safe_lshift_func_uint8_t_u_u((!((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(((l_1804[2] == (void*)0) | l_1792[0]), p_6)), l_1792[0])) , p_5.f0)), 5)))) <= (*g_1497)) , (*g_1375)) & l_1792[0])) ^ 18446744073709551615UL) , &g_654[3][0][5]) != l_1805[0][0]), (-1L))) ^ p_4), p_4)) || 0x78F2DB6B94444F80LL)) && l_1792[0]), p_4)) > p_5.f0) , p_3) >= l_1792[0])) == l_1806[3]);
    if ((safe_add_func_uint8_t_u_u(l_1806[2], ((safe_rshift_func_uint8_t_u_s((l_1792[1] >= (*g_656)), 2)) , ((safe_sub_func_int16_t_s_s((((*l_1814) = &g_647[1][2][2]) != ((*l_1816) = (void*)0)), ((((((((l_1818 , (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((void*)0 == (*g_843)), l_1823)), 1L))) && 0UL) ^ l_1806[2]) , &l_1804[1]) == (void*)0) & (***g_296)) , p_6) , (-1L)))) || 9L)))))
    { 
        const int32_t l_1850[7][6][6] = {{{0x6DA9BE96L,0xBF85BD44L,0L,1L,0x5E1C7B99L,(-1L)},{1L,(-1L),(-1L),0x83B6B325L,0x87960FA4L,0L},{0x89740C88L,0x963E4F3CL,0xEDAF4498L,0x1B0149C5L,(-7L),0x6C52AFCDL},{0x742A5A75L,0xE75FB288L,1L,4L,1L,(-1L)},{0x3D2AC8D0L,(-9L),0xF2612A68L,(-1L),(-1L),9L},{0x8C2A929AL,(-1L),0x1597575CL,(-1L),0xBF85BD44L,1L}},{{0xAC9A4357L,1L,0x23CC3FA4L,0xC21F7D45L,0x0BA21628L,(-3L)},{(-3L),(-1L),0xA5E1AD3DL,0xD42EF817L,3L,0x87C67298L},{0x0215509EL,7L,0xE8B80615L,(-9L),(-1L),(-1L)},{(-9L),9L,0x963E4F3CL,8L,0L,0x8C2A929AL},{(-9L),1L,(-9L),0xC3650251L,0xA5E1AD3DL,(-1L)},{(-7L),0xD020E3B7L,0x4782CB94L,0x8012D267L,0x7B608F60L,0x963E4F3CL}},{{(-1L),0L,0x3585FCB6L,9L,0x3585FCB6L,0L},{1L,0x6782CC68L,0x89740C88L,0x6C52AFCDL,0x1B0149C5L,1L},{(-1L),(-1L),0x42948575L,0x742A5A75L,(-9L),0xA9F80729L},{(-1L),(-1L),0x8C2A929AL,0x1597575CL,0x1B0149C5L,(-1L)},{1L,(-1L),0xBF85BD44L,1L,1L,(-7L)},{0xE7B2909FL,0x87C67298L,3L,0xD42EF817L,0xA5E1AD3DL,(-1L)}},{{3L,0xBBF14DDDL,0x2321F3AEL,0x963E4F3CL,0x1C179285L,(-9L)},{1L,(-9L),(-1L),0xC21F7D45L,8L,0x1EC038C1L},{0x1B8897ADL,0x88AEC261L,0x1B16C4C3L,9L,9L,0x0BA21628L},{0x53C8B9A1L,(-1L),0x6C52AFCDL,0xC3650251L,0x528F3CB7L,0x630C8569L},{0x4782CB94L,9L,0L,0x15ACE768L,0x3BFEDD82L,0x335CB50AL},{(-1L),0xC3650251L,0x1B0149C5L,1L,0x8012D267L,0x15ACE768L}},{{9L,1L,0x3D2AC8D0L,1L,(-1L),0xD42EF817L},{0x3D2AC8D0L,1L,0L,0x1B8897ADL,0x2321F3AEL,0xEDAF4498L},{0x24826F53L,9L,0xF2612A68L,(-9L),0x42948575L,(-1L)},{0xBBF14DDDL,0xE7B2909FL,0x1B8897ADL,0x23CC3FA4L,(-7L),1L},{0xA0CF1CEAL,0x87960FA4L,(-9L),7L,1L,0x97FAB9C0L},{0xA5E1AD3DL,0x8012D267L,0xD3DC7AABL,0x5E1C7B99L,0x56088760L,(-2L)}},{{1L,0x7B608F60L,0x476F47C8L,0x97FAB9C0L,0x97FAB9C0L,0x476F47C8L},{0x630C8569L,0x630C8569L,(-1L),(-10L),0xEDAF4498L,0x9A6E5439L},{0L,0xE8B80615L,0x963E4F3CL,3L,0x3585FCB6L,(-1L)},{0x1B16C4C3L,0L,0x963E4F3CL,0x8A7775E6L,0x630C8569L,0x9A6E5439L},{0xD3DC7AABL,0x8A7775E6L,(-1L),0x8C2A929AL,1L,0x476F47C8L},{0x8C2A929AL,1L,0x476F47C8L,0L,1L,(-2L)}},{{(-1L),0x1597575CL,0xD3DC7AABL,(-1L),0x6DA9BE96L,0x97FAB9C0L},{0x6DA9BE96L,0x1B8897ADL,(-9L),0L,(-1L),1L},{0L,1L,0x1B8897ADL,0xBBF14DDDL,(-2L),(-1L)},{0xE75FB288L,0x42948575L,0xF2612A68L,(-1L),0x5E1C7B99L,0xEDAF4498L},{0x1EC038C1L,5L,0L,0xE292A241L,(-1L),0xD42EF817L},{0x23CC3FA4L,(-7L),0x3D2AC8D0L,0x42948575L,1L,0x15ACE768L}}};
        union U0 ***l_1854 = &g_647[5][0][0];
        int8_t l_1878 = 0x32L;
        int32_t l_1883 = 0xB064276EL;
        int32_t l_1885 = 0x628D6BA1L;
        int32_t l_1886 = 0x0B1ED4CCL;
        int32_t l_1887[1];
        union U2 **l_1897 = &g_1067;
        uint32_t l_1920 = 18446744073709551607UL;
        const uint8_t *l_1923 = &g_369[0][3];
        int32_t *l_1931[3][1][1];
        uint16_t l_1932 = 65528UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1887[i] = 0L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1931[i][j][k] = &l_1887[0];
            }
        }
        for (g_204.f0 = (-28); (g_204.f0 < 19); g_204.f0 = safe_add_func_int32_t_s_s(g_204.f0, 4))
        { 
            union U0 l_1843 = {1UL};
            uint64_t *l_1852 = &g_325;
            uint32_t l_1853 = 18446744073709551606UL;
            int32_t l_1879[4][7][7] = {{{(-1L),0x0CBF1F76L,1L,(-1L),1L,0x0CBF1F76L,(-1L)},{0xF0FBC560L,(-1L),0x56923B43L,(-3L),(-1L),0L,0xF9623C36L},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),0x9452FC75L},{0xF0FBC560L,0xF9623C36L,(-3L),(-1L),0x21066FA9L,3L,3L},{(-1L),0x0CBF1F76L,(-1L),0x0CBF1F76L,(-1L),0x63D328B4L,4L},{(-3L),0xF9623C36L,3L,0L,0x2C6E34E5L,0xF0FBC560L,0x2C6E34E5L},{(-1L),0x189D1A21L,0x189D1A21L,(-1L),0x0CBF1F76L,0xABE82A17L,(-1L)}},{{(-3L),0L,0x21066FA9L,(-1L),1L,1L,(-1L)},{(-1L),4L,(-1L),0xABE82A17L,(-1L),(-1L),(-1L)},{0xF0FBC560L,0x56923B43L,0x2C6E34E5L,0x21066FA9L,0xB261F0CAL,0x21066FA9L,0x2C6E34E5L},{(-1L),(-1L),0x0CBF1F76L,0x9452FC75L,1L,(-1L),4L},{(-1L),3L,1L,0xF9623C36L,0xF9623C36L,1L,3L},{0x189D1A21L,0x63D328B4L,(-1L),(-1L),1L,0xABE82A17L,0x9452FC75L},{1L,0xF0FBC560L,0xB261F0CAL,3L,0xB261F0CAL,0xF0FBC560L,1L}},{{0x9452FC75L,0xABE82A17L,1L,(-1L),(-1L),0x63D328B4L,0x189D1A21L},{3L,1L,0xF9623C36L,0xF9623C36L,1L,3L,(-1L)},{4L,(-1L),1L,0x9452FC75L,0x0CBF1F76L,(-1L),(-1L)},{0x2C6E34E5L,0x21066FA9L,0xB261F0CAL,0x21066FA9L,0x2C6E34E5L,0x56923B43L,0xF0FBC560L},{(-1L),(-1L),(-1L),0xABE82A17L,(-1L),4L,(-1L)},{(-1L),1L,1L,(-1L),0x21066FA9L,0L,(-3L)},{(-1L),0xABE82A17L,0x0CBF1F76L,(-1L),0x189D1A21L,0x189D1A21L,(-1L)}},{{0x2C6E34E5L,0xF0FBC560L,0x2C6E34E5L,0L,3L,0xF9623C36L,(-3L)},{4L,0x63D328B4L,(-1L),0x0CBF1F76L,(-1L),0x0CBF1F76L,(-1L)},{3L,3L,0x21066FA9L,(-1L),(-3L),0xF9623C36L,0xF0FBC560L},{0x9452FC75L,(-1L),0x189D1A21L,(-1L),(-1L),0x189D1A21L,(-1L)},{1L,0x56923B43L,3L,0x2C6E34E5L,(-3L),0L,(-1L)},{0x189D1A21L,4L,(-1L),(-1L),(-1L),4L,0x189D1A21L},{(-1L),0L,(-3L),0x2C6E34E5L,3L,0x56923B43L,1L}}};
            int16_t l_1919 = 1L;
            uint8_t *l_1925 = (void*)0;
            uint64_t l_1928 = 18446744073709551608UL;
            int i, j, k;
            if ((*p_7))
                break;
            if (l_1792[0])
                continue;
            if ((safe_mod_func_int16_t_s_s(((**g_297) |= (safe_unary_minus_func_int8_t_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((((p_5 , 0xF6FF96C7L) > (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((&g_1374[2] == ((((***g_843) ^ ((l_1843 , ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((((*l_1852) = (safe_mul_func_int8_t_s_s((0x5997L == ((((p_3 == l_1850[0][4][1]) && p_6) , p_5.f0) && p_5.f0)), l_1851))) == 0x99D190852898EA8ALL) == 1L) < 0x8AF899202B853920LL), p_6)), 12)) < 0x71ABL)) || p_5.f0)) == p_4) , (void*)0)), 9)) == l_1843.f3), 2))) | l_1792[0]), 7)), (-1L))), l_1853)), 7)), 1))))), l_1792[0])))
            { 
                uint32_t l_1855 = 1UL;
                union U1 l_1865 = {1L};
                int32_t l_1881 = 0x861852F7L;
                int32_t l_1882[3][3][5] = {{{(-4L),(-9L),1L,1L,(-9L)},{0x5B4F9CD4L,0x3AFA94A2L,0xF8CB796CL,0x3AFA94A2L,0x5B4F9CD4L},{(-9L),1L,1L,(-9L),(-4L)}},{{9L,0x3AFA94A2L,9L,(-1L),9L},{(-9L),(-9L),1L,1L,(-4L)},{0x5B4F9CD4L,(-1L),0xF8CB796CL,(-1L),0x5B4F9CD4L}},{{(-4L),1L,1L,(-9L),(-9L)},{9L,(-1L),9L,0x3AFA94A2L,9L},{(-4L),(-9L),1L,1L,(-9L)}}};
                int16_t l_1888 = (-1L);
                uint32_t l_1904 = 1UL;
                int i, j, k;
                l_1855 ^= ((p_6 && ((void*)0 == l_1854)) == ((*p_7) , (*p_7)));
                for (g_18 = 0; (g_18 <= 5); g_18 += 1)
                { 
                    uint8_t *l_1875[5] = {&g_369[0][3],&g_369[0][3],&g_369[0][3],&g_369[0][3],&g_369[0][3]};
                    int32_t l_1876 = 0xC7D347D5L;
                    int32_t l_1877[3][7] = {{(-1L),(-1L),7L,0x7B15F71FL,7L,(-1L),(-1L)},{(-1L),7L,0x7B15F71FL,7L,(-1L),(-1L),7L},{(-4L),1L,(-4L),7L,7L,(-4L),1L}};
                    int64_t l_1889 = (-4L);
                    union U2 l_1893 = {0x8534C156L};
                    union U0 l_1901[2] = {{0x77077125L},{0x77077125L}};
                    union U2 **l_1905 = (void*)0;
                    int i, j;
                    if (l_1806[g_18])
                        break;
                    if (p_5.f0)
                        goto lbl_1856;
                    (*p_7) = (((((safe_mul_func_uint16_t_u_u((((safe_add_func_int16_t_s_s(((***g_296) = (safe_mod_func_int8_t_s_s(((void*)0 != &g_908), (safe_sub_func_uint64_t_u_u((*g_1619), (l_1865 , (l_1881 = ((safe_rshift_func_int8_t_s_s((p_6 , (((((safe_unary_minus_func_int16_t_s(((p_6 , (((safe_sub_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((((g_1890++) >= (l_1882[0][1][2] &= ((l_1893 , p_3) || l_1876))) >= l_1877[1][4]), (-1L))), l_1889)) | l_1878) || 0x18L)) == (***g_843)))) != 0L) < p_6) ^ l_1883) , (***g_1775))), 3)) != (*g_1375))))))))), p_5.f0)) < (**g_1618)) != l_1865.f0), p_6)) , (void*)0) != &g_108) || p_6) < l_1885);
                    (*g_1497) ^= ((*p_7) = ((p_4 || (((safe_mul_func_uint8_t_u_u(1UL, (safe_unary_minus_func_uint8_t_u(l_1878)))) , l_1897) != ((safe_rshift_func_int16_t_s_s(((**g_297) |= (~(l_1901[0] , ((p_3 <= (safe_rshift_func_uint8_t_u_s(0x66L, l_1904))) || (***g_843))))), 2)) , l_1905))) && 0x4DDFB796A6A53726LL));
                }
            }
            else
            { 
                uint32_t l_1912 = 0xF0F53625L;
                l_1886 = (safe_div_func_int32_t_s_s((*p_7), (safe_mod_func_uint32_t_u_u((((safe_rshift_func_uint16_t_u_u(1UL, 4)) != ((l_1887[0] & l_1884[0][1]) >= ((func_31((l_1792[0] , p_7), p_7, p_3) , p_5.f0) , l_1912))) > l_1913), p_3))));
            }
            for (p_5.f0 = 0; (p_5.f0 <= 2); p_5.f0 += 1)
            { 
                int32_t *l_1914 = &l_1884[0][0];
                int32_t *l_1915 = &g_668[0][2];
                int32_t *l_1916 = &l_1886;
                int32_t *l_1917[3];
                const uint8_t **l_1924 = &l_1923;
                uint8_t **l_1926 = &g_471[0];
                int i;
                for (i = 0; i < 3; i++)
                    l_1917[i] = &l_1884[0][1];
                l_1920--;
                p_7 = p_7;
                if ((((*l_1924) = l_1923) == ((*l_1926) = l_1925)))
                { 
                    (*l_1914) ^= ((*l_1915) = (p_6 && 0xBCFDC17FED9BFDBDLL));
                    if ((*p_7))
                        break;
                }
                else
                { 
                    (**g_107) = &l_1880;
                }
                if ((*p_7))
                    continue;
                for (g_125 = 0; (g_125 <= 1); g_125 += 1)
                { 
                    (*g_108) = (void*)0;
                }
            }
            for (l_1843.f3 = 0; (l_1843.f3 <= 2); l_1843.f3 += 1)
            { 
                int32_t *l_1927[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                ++l_1928;
            }
        }
        l_1932++;
    }
    else
    { 
        (*g_1497) = ((safe_rshift_func_int8_t_s_s(((***g_1775) = ((g_1939 != (g_1940 = (void*)0)) > (l_1945 == (void*)0))), 3)) ^ 0xBEL);
    }
    (*p_7) = (((***g_296) != (safe_unary_minus_func_uint16_t_u(p_5.f0))) <= l_1880);
    l_1880 &= ((p_5.f0 , (p_3 , p_7)) == (void*)0);
    return p_7;
}



static const int16_t  func_8(int32_t  p_9)
{ 
    int32_t l_1615[1][4];
    uint8_t *l_1616[1];
    int32_t l_1617[7];
    union U2 l_1622 = {4294967295UL};
    int16_t l_1643 = (-4L);
    int64_t ***l_1660 = (void*)0;
    uint32_t l_1680 = 0x000505C0L;
    int32_t l_1696[7][5] = {{0x68CC1103L,0xADE4C359L,0xADE4C359L,0x68CC1103L,5L},{0xC060DB87L,0x68CC1103L,0x582DC3EAL,0x20715ED8L,0x20715ED8L},{0x05229C52L,0x68CC1103L,0x05229C52L,5L,0x68CC1103L},{0x20715ED8L,0xADE4C359L,5L,0x20715ED8L,5L},{0x20715ED8L,0x20715ED8L,0x582DC3EAL,0x68CC1103L,0xC060DB87L},{0x05229C52L,0xC060DB87L,5L,5L,0xC060DB87L},{0xC060DB87L,0xADE4C359L,0x05229C52L,0xC060DB87L,5L}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_1615[i][j] = 0x1EF8A830L;
    }
    for (i = 0; i < 1; i++)
        l_1616[i] = &g_369[0][3];
    for (i = 0; i < 7; i++)
        l_1617[i] = (-9L);
    if (((l_1615[0][2] != (((((l_1617[0] = p_9) , g_1618) == (void*)0) > p_9) > 0UL)) < ((*g_1375) = p_9)))
    { 
        int64_t l_1629[5][4][3] = {{{1L,0x8B48C5D651407144LL,(-5L)},{(-5L),0x2BB3CCC11B6FD5D5LL,1L},{0xCF92788F4BA3C613LL,0x2BB3CCC11B6FD5D5LL,0xCF92788F4BA3C613LL},{(-9L),0x8B48C5D651407144LL,9L}},{{3L,0x2D45F8577B20EFB6LL,0x8B48C5D651407144LL},{(-1L),(-5L),0x2B9B38004C26DD6DLL},{(-5L),7L,1L},{(-1L),(-2L),0xCF92788F4BA3C613LL}},{{3L,0x2B9B38004C26DD6DLL,(-7L)},{(-9L),0x2D45F8577B20EFB6LL,(-1L)},{0xCF92788F4BA3C613LL,(-1L),(-1L)},{(-5L),0xB019DFBB8EC5982BLL,(-7L)}},{{1L,5L,0xCF92788F4BA3C613LL},{0x19DA52285C61C8EELL,(-4L),1L},{0x69267B53471D0A75LL,0x2D45F8577B20EFB6LL,0x2B9B38004C26DD6DLL},{0x32743A3689E3BCD5LL,(-4L),0x8B48C5D651407144LL}},{{(-5L),5L,9L},{1L,0xB019DFBB8EC5982BLL,0xCF92788F4BA3C613LL},{0x2D45F8577B20EFB6LL,(-1L),1L},{0x2D45F8577B20EFB6LL,0x2D45F8577B20EFB6LL,(-5L)}}};
        union U0 l_1640 = {1UL};
        int32_t l_1644[4][5] = {{0L,8L,0L,0x79B99ACDL,0x037413FEL},{(-7L),0x4A95E123L,0x037413FEL,0x4A95E123L,(-7L)},{0L,0x4A95E123L,8L,(-7L),8L},{8L,8L,0x037413FEL,(-7L),0x6CB6ABADL}};
        union U1 ***l_1652[2];
        union U2 l_1653 = {0x52E46090L};
        uint32_t **l_1758 = (void*)0;
        int32_t *l_1766 = &l_1617[0];
        int32_t *l_1767 = &g_309;
        int32_t *l_1768 = &g_668[0][2];
        int32_t *l_1769[5];
        uint32_t l_1770 = 1UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1652[i] = &g_1651;
        for (i = 0; i < 5; i++)
            l_1769[i] = &l_1617[0];
        (*g_108) = (void*)0;
        (*g_1497) |= (safe_lshift_func_uint16_t_u_s((((*g_1067) = l_1622) , 6UL), ((safe_lshift_func_uint16_t_u_s(((safe_div_func_int16_t_s_s(((safe_div_func_int8_t_s_s(0xBBL, l_1629[0][2][0])) >= (((l_1629[1][1][0] , 0L) , l_1617[0]) & p_9)), l_1629[0][0][1])) || l_1629[0][2][0]), 12)) <= 0x280DEDD677E52179LL)));
        if (((safe_rshift_func_uint16_t_u_s((((safe_rshift_func_uint8_t_u_u((((((p_9 || ((0x1C19L >= (safe_sub_func_int8_t_s_s(l_1615[0][2], (l_1644[1][1] = (safe_div_func_uint16_t_u_u(((((l_1640 , (*g_1619)) , (safe_add_func_int32_t_s_s(0xD85D47ACL, (l_1643 & l_1615[0][1])))) || p_9) , 0x9632L), (-1L))))))) == (*g_1375))) != 0UL) <= l_1629[0][2][0]) <= (**g_1618)) >= p_9), 1)) != p_9) == p_9), 4)) | (*g_656)))
        { 
            return l_1643;
        }
        else
        { 
            int16_t l_1647 = (-6L);
            int32_t l_1679[5][6] = {{0x0F4E8667L,0xBBE92F23L,0x0F4E8667L,0x0F4E8667L,0xBBE92F23L,0x0F4E8667L},{0x0F4E8667L,0xBBE92F23L,0x0F4E8667L,0x0F4E8667L,0xBBE92F23L,0x0F4E8667L},{0x0F4E8667L,0x0F4E8667L,(-1L),(-1L),0x0F4E8667L,(-1L)},{(-1L),0x0F4E8667L,(-1L),(-1L),0x0F4E8667L,(-1L)},{(-1L),0x0F4E8667L,(-1L),(-1L),0x0F4E8667L,(-1L)}};
            int8_t l_1697 = (-6L);
            uint32_t l_1698 = 0x77AB2B8CL;
            int16_t l_1716 = 0x4B8CL;
            union U0 **l_1763 = (void*)0;
            union U0 **l_1764 = (void*)0;
            union U0 **l_1765 = &g_648;
            int i, j;
            for (g_215 = (-17); (g_215 == 44); g_215 = safe_add_func_uint64_t_u_u(g_215, 6))
            { 
                uint32_t l_1661 = 0x4DE9F5B8L;
                int64_t *l_1662 = &g_304;
                int32_t l_1668[3][4] = {{0L,0xEBD38A52L,0L,0L},{0xEBD38A52L,0xEBD38A52L,0x540D7195L,0xEBD38A52L},{0xEBD38A52L,0L,0L,0xEBD38A52L}};
                int16_t l_1695 = 0x87FAL;
                int i, j;
                (*g_1497) ^= l_1647;
                (*g_1497) ^= ((safe_div_func_uint64_t_u_u((g_1650 == (l_1652[0] = &g_1651)), (l_1653 , 18446744073709551615UL))) || ((p_9 ^ (((safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s((safe_div_func_int64_t_s_s(((*l_1662) &= (((*g_1351) = l_1660) != (l_1661 , &g_212[0]))), l_1661)), l_1661)), p_9)) || (*g_1375)) && l_1647)) != l_1629[0][2][0]));
                if ((*g_285))
                { 
                    int32_t *l_1663 = &l_1617[0];
                    int32_t *l_1664 = &l_1617[0];
                    int32_t *l_1665 = &g_668[0][1];
                    int32_t *l_1666 = &g_668[0][2];
                    int32_t *l_1667 = &g_1574;
                    int32_t *l_1669 = &l_1668[0][0];
                    int32_t *l_1670 = &g_309;
                    int32_t *l_1671 = &l_1617[2];
                    int32_t *l_1672 = (void*)0;
                    int32_t *l_1673 = &l_1617[1];
                    int32_t *l_1674 = &g_668[0][2];
                    int32_t *l_1675 = (void*)0;
                    int32_t *l_1676 = (void*)0;
                    int32_t *l_1677 = &g_18;
                    int32_t *l_1678[6] = {&g_668[0][1],&l_1617[0],&g_668[0][1],&g_668[0][1],&l_1617[0],&g_668[0][1]};
                    int i;
                    l_1680--;
                    (*l_1663) |= ((*g_1619) <= (**g_1618));
                    (*l_1669) = ((l_1644[0][1] <= (safe_sub_func_int64_t_s_s((safe_unary_minus_func_int64_t_s(6L)), ((safe_mod_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((**g_297), (~(safe_sub_func_int32_t_s_s((((*g_1375) && ((*l_1673) = (safe_add_func_int64_t_s_s(0x372C9F9DA2C1E588LL, l_1615[0][2])))) && l_1668[0][1]), 0UL))))) | 0x48L), p_9)) ^ 0xBDL)))) , p_9);
                    --l_1698;
                }
                else
                { 
                    uint8_t l_1713 = 0x8FL;
                    int32_t *l_1717 = (void*)0;
                    int32_t *l_1718 = &g_1574;
                    int32_t *l_1719 = &l_1668[1][1];
                    int32_t *l_1720[6];
                    uint32_t l_1721[7] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
                    union U2 l_1732 = {1UL};
                    int16_t **l_1733[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1720[i] = &l_1679[4][1];
                    for (i = 0; i < 6; i++)
                        l_1733[i] = &g_180;
                    (*l_1718) = ((safe_div_func_uint32_t_u_u(((*g_1375) |= 0x4998D288L), (((*g_1497) &= ((((safe_sub_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_u(((((0UL || ((safe_add_func_int16_t_s_s(p_9, ((((((safe_lshift_func_uint8_t_u_u(l_1713, ((safe_mul_func_int8_t_s_s(0x6AL, (-1L))) && 0x5A3256EDL))) & (*g_285)) != l_1697) <= 0x79C72422CE3EF570LL) < 0x058CE859L) == p_9))) > l_1629[0][2][0])) & l_1716) != l_1713) ^ (-8L)), 7)) , (-1L)) | l_1661), 1UL)) > 0xBAL) , l_1713) > p_9)) & p_9))) == l_1713);
                    ++l_1721[4];
                    l_1617[0] |= ((safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(((*g_1375) , (safe_lshift_func_int16_t_s_s((((l_1732 , ((l_1733[4] != (((l_1668[2][3] == (p_9 | ((safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s(l_1668[0][0], p_9)), 0x6AL)) | (*g_656)))) && (**g_297)) , (void*)0)) <= l_1695)) , l_1661) <= p_9), l_1640.f2))), 9L)), 0x94D800011DA1D720LL)), l_1679[1][3])) | l_1697);
                }
                for (g_60 = 0; (g_60 == 0); g_60 = safe_add_func_uint8_t_u_u(g_60, 2))
                { 
                    return p_9;
                }
                (*g_1497) = 0x3A8B5E66L;
            }
            (*g_108) = &l_1644[2][0];
            for (l_1643 = 9; (l_1643 >= 11); l_1643++)
            { 
                uint16_t ****l_1743[7] = {&g_843,&g_843,&g_843,&g_843,&g_843,&g_843,&g_843};
                uint16_t *****l_1742 = &l_1743[4];
                int i;
                (*l_1742) = &g_654[3][0][5];
            }
            for (g_60 = 0; (g_60 != 24); g_60 = safe_add_func_int16_t_s_s(g_60, 6))
            { 
                uint32_t ***l_1759 = &l_1758;
                int32_t l_1762 = 0xA4D8C82AL;
                (*g_1497) = (safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((((l_1762 ^= (safe_sub_func_int8_t_s_s(0x9EL, (((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((((safe_sub_func_int32_t_s_s(0x906DBD9CL, ((void*)0 == &l_1629[4][0][1]))) , (((((((*l_1759) = l_1758) != (((safe_mul_func_int8_t_s_s(0x75L, l_1679[1][3])) < 0x28598BEEL) , &g_1375)) & p_9) , (void*)0) == &g_1375) == 0x0B40231DC7F8AB77LL)) == p_9) , l_1680), 3)), 65535UL)) < p_9) & (*g_109))))) , 0L) < p_9), 0x9298L)), p_9));
                (**g_107) = &l_1644[3][3];
            }
            (*l_1765) = &l_1640;
        }
        l_1770++;
    }
    else
    { 
        int8_t *****l_1776 = (void*)0;
        int32_t l_1777[7] = {8L,8L,8L,8L,8L,8L,8L};
        int32_t *l_1778 = &l_1777[1];
        int32_t *l_1779 = &g_309;
        int32_t *l_1780 = &l_1617[6];
        int32_t *l_1781[4];
        int64_t l_1782 = 0L;
        int32_t l_1783 = 0x4FC3A41FL;
        int i;
        for (i = 0; i < 4; i++)
            l_1781[i] = &l_1617[3];
        l_1777[6] &= ((l_1615[0][2] && ((l_1776 = (g_1773[0] = g_1773[0])) != (void*)0)) && (0xC0L >= 0xD9L));
        g_1784[4]--;
    }
    return (***g_296);
}



static uint8_t  func_12(int32_t * const  p_13)
{ 
    int32_t *l_16 = (void*)0;
    int32_t **l_15 = &l_16;
    int32_t *l_17 = &g_18;
    int32_t l_19 = 0x2F3F6085L;
    l_17 = ((*l_15) = (void*)0);
    return l_19;
}



static uint64_t  func_23(union U0  p_24)
{ 
    uint16_t l_30 = 5UL;
    const int32_t *l_292 = &g_293;
    int32_t l_1528 = 0xB5557E6BL;
    int32_t l_1537 = 0L;
    int32_t l_1542 = 1L;
    int32_t l_1543 = 0x77BBC16CL;
    uint8_t l_1544 = 0x03L;
    int64_t *l_1560[4];
    int32_t l_1575[7][2] = {{8L,0x118A8AF1L},{(-3L),0xAC9E2FB8L},{0xAC9E2FB8L,(-3L)},{0x118A8AF1L,8L},{0x118A8AF1L,(-3L)},{0xAC9E2FB8L,0xAC9E2FB8L},{(-3L),0x118A8AF1L}};
    int32_t *l_1603 = &g_18;
    int32_t **l_1604 = &g_909;
    int i, j;
    for (i = 0; i < 4; i++)
        l_1560[i] = &g_304;
    (*g_108) = func_26((p_24.f1 > (l_30 && p_24.f3)), g_25.f2, (func_31(func_35((p_24.f2 > p_24.f0), g_39, p_24.f2), l_292, g_25.f2) , (*l_292)));
    for (g_52 = (-23); (g_52 <= 32); g_52++)
    { 
        int16_t l_1533 = 0x2678L;
        int32_t l_1539[5] = {0L,0L,0L,0L,0L};
        int64_t *l_1550[1][1][1];
        int64_t l_1576 = 8L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1550[i][j][k] = &g_304;
            }
        }
        for (p_24.f1 = 0; (p_24.f1 <= (-7)); --p_24.f1)
        { 
            const int32_t l_1507 = 0xD973963AL;
            uint8_t *l_1511 = &g_369[0][1];
            union U1 **l_1517[3];
            int32_t l_1520 = 4L;
            int32_t l_1526 = 0L;
            int32_t l_1530 = 0xEFE4B75DL;
            int32_t l_1536 = 1L;
            int32_t l_1538 = 0xEF90E3C3L;
            int32_t l_1541 = 0x6D3B6FD1L;
            int16_t * const l_1562 = (void*)0;
            uint8_t l_1577 = 246UL;
            int i;
            for (i = 0; i < 3; i++)
                l_1517[i] = (void*)0;
        }
        (**g_107) = &l_1539[0];
    }
    (*l_1603) = (*g_1497);
    return g_18;
}



static int32_t * func_26(const uint8_t  p_27, const int8_t  p_28, uint32_t  p_29)
{ 
    union U2 l_530 = {4294967289UL};
    union U0 l_531[4] = {{0UL},{0UL},{0UL},{0UL}};
    union U0 *l_532 = &g_25;
    int32_t **l_533[2][4];
    union U2 **l_589[1];
    union U2 l_657[4][1][2] = {{{{0x7E2F4206L},{0x7E2F4206L}}},{{{0x7E2F4206L},{0x7E2F4206L}}},{{{0x7E2F4206L},{0x7E2F4206L}}},{{{0x7E2F4206L},{0x7E2F4206L}}}};
    int32_t l_710 = 0x69B5EE45L;
    int32_t l_716 = 5L;
    const int32_t *l_730[6][4][5] = {{{(void*)0,(void*)0,&g_309,(void*)0,&g_668[0][2]},{&g_18,&l_710,&g_309,&g_293,&g_293},{(void*)0,&l_716,&g_309,&g_668[0][2],&l_710},{(void*)0,&g_293,&g_293,(void*)0,&g_668[0][2]}},{{&l_716,&g_309,&g_668[0][2],&g_309,&l_716},{&g_293,(void*)0,&l_716,&g_309,&g_309},{(void*)0,(void*)0,&g_309,(void*)0,(void*)0},{&g_309,(void*)0,&g_309,&g_668[0][2],&g_668[0][2]}},{{&g_18,&l_710,(void*)0,&g_293,&l_710},{&g_668[0][0],&g_309,&g_18,(void*)0,&g_668[0][2]},{&g_668[0][3],&g_293,&l_710,&l_710,(void*)0},{&g_668[0][2],&g_293,&g_293,&g_309,&g_309}},{{&l_710,&g_293,(void*)0,(void*)0,&l_716},{&l_710,&g_309,&g_668[0][2],&g_18,&g_668[0][2]},{&g_668[0][2],&g_668[0][2],&g_293,&l_710,&l_710},{&g_668[0][3],(void*)0,(void*)0,&g_18,&g_293}},{{&g_668[0][0],&l_716,&g_668[0][4],&g_668[0][3],&g_668[0][2]},{&g_18,(void*)0,&g_309,&g_309,(void*)0},{&g_309,&g_668[0][2],&g_293,&g_293,&g_309},{(void*)0,&g_309,&g_18,&g_309,(void*)0}},{{&g_293,&g_293,&g_18,&g_293,&g_293},{&g_293,&g_668[0][2],&g_668[0][2],&g_293,&l_710},{(void*)0,&g_293,&g_668[0][3],(void*)0,&g_668[0][2]},{&l_710,&g_668[0][2],&g_668[0][0],&g_309,&g_18}}};
    union U1 *l_741[1];
    int64_t l_832 = 0L;
    uint32_t l_833 = 1UL;
    int16_t l_848 = 0L;
    uint16_t l_851 = 0x2549L;
    const int64_t *l_871 = &g_456;
    const int64_t **l_870 = &l_871;
    uint8_t l_885 = 253UL;
    const uint32_t l_901 = 0x3B77F3AAL;
    uint32_t l_922 = 18446744073709551615UL;
    int64_t ****l_946[1][7][1];
    uint64_t l_952 = 0x0E9C51969512585DLL;
    int8_t l_977 = 0x41L;
    uint16_t l_1010 = 0xD2C8L;
    union U2 *l_1066 = &g_40[2][2];
    int32_t l_1079 = 1L;
    uint32_t l_1104 = 0UL;
    int64_t l_1112 = (-1L);
    int32_t l_1135[4] = {(-7L),(-7L),(-7L),(-7L)};
    int16_t l_1141 = (-1L);
    int32_t **l_1193 = &g_909;
    uint16_t * const l_1211 = &g_1212;
    uint16_t * const *l_1210 = &l_1211;
    uint8_t ** const l_1260 = (void*)0;
    int32_t *l_1325 = &l_1135[2];
    int8_t l_1336 = 0x8AL;
    int32_t ***l_1370[4] = {&l_1193,&l_1193,&l_1193,&l_1193};
    uint32_t l_1455 = 0x82DD94BBL;
    int64_t l_1458[1];
    uint8_t l_1472 = 0UL;
    uint16_t l_1486 = 0xB658L;
    int8_t ***l_1489 = (void*)0;
    int8_t *** const l_1492 = &g_561;
    int32_t *l_1498 = (void*)0;
    int8_t l_1500 = 0x86L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_533[i][j] = &g_109;
    }
    for (i = 0; i < 1; i++)
        l_589[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_741[i] = &g_204;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
                l_946[i][j][k] = &g_211[1][1][0];
        }
    }
    for (i = 0; i < 1; i++)
        l_1458[i] = 5L;
    return (**g_107);
}



static union U1  func_31(const int32_t * p_32, const int32_t * p_33, uint16_t  p_34)
{ 
    int32_t l_310[2][5][6] = {{{0xDCDD8640L,0x70185C4AL,0xDCC5206AL,0L,0xDCC5206AL,0x70185C4AL},{0xDCC5206AL,0xDCDD8640L,0x5DA4C048L,1L,1L,0x5DA4C048L},{0xDCC5206AL,0xDCC5206AL,1L,0L,(-1L),0L},{0xDCDD8640L,0xDCC5206AL,0xDCDD8640L,0x5DA4C048L,1L,1L},{0x70185C4AL,0xDCDD8640L,0xDCDD8640L,0x70185C4AL,0xDCC5206AL,0L}},{{0L,0x70185C4AL,1L,0x70185C4AL,0L,0x5DA4C048L},{0x70185C4AL,0L,0x5DA4C048L,0x5DA4C048L,0L,0x70185C4AL},{0xDCDD8640L,0x70185C4AL,0xDCC5206AL,0L,0xDCC5206AL,0x70185C4AL},{0xDCC5206AL,0xDCDD8640L,0x5DA4C048L,1L,1L,0x5DA4C048L},{0xDCC5206AL,0xDCC5206AL,1L,0L,(-1L),0L}}};
    int32_t l_311 = 0x495E9E3DL;
    uint16_t l_351 = 1UL;
    int32_t l_356 = 0xAB2BB56AL;
    uint32_t l_381 = 0x5ECAED45L;
    const union U1 l_444[5] = {{0xCB7CAE5FA1D2478ELL},{0xCB7CAE5FA1D2478ELL},{0xCB7CAE5FA1D2478ELL},{0xCB7CAE5FA1D2478ELL},{0xCB7CAE5FA1D2478ELL}};
    int32_t l_457 = 0L;
    int8_t *l_476 = &g_62;
    int i, j, k;
    return l_444[2];
}



static const int32_t * func_35(uint32_t  p_36, int64_t * p_37, int32_t  p_38)
{ 
    const union U2 l_76 = {0xD5C01CF5L};
    int32_t l_80 = 0xFB8AAA84L;
    int64_t *l_89[3];
    int64_t l_93 = 0xD72F777BDFF1065CLL;
    int32_t l_94 = 0xA8392DDEL;
    int32_t l_95 = 1L;
    int32_t l_96 = 0x8D1DFF66L;
    union U0 l_102 = {0x9141744BL};
    int8_t l_128[2];
    int64_t **l_203 = &l_89[2];
    int8_t l_228 = 0L;
    int16_t **l_244 = &g_180;
    union U1 * const l_265 = (void*)0;
    int i;
    for (i = 0; i < 3; i++)
        l_89[i] = &g_90;
    for (i = 0; i < 2; i++)
        l_128[i] = 0xBBL;
    for (p_36 = 0; (p_36 <= 2); p_36 += 1)
    { 
        int32_t **l_41 = (void*)0;
        uint16_t *l_50 = &g_25.f2;
        int32_t *l_68[4][3];
        int32_t l_79 = (-1L);
        int64_t **l_91[2];
        int32_t **l_92 = &l_68[2][1];
        uint64_t l_103 = 18446744073709551615UL;
        int16_t l_132 = 0xE2B3L;
        int16_t l_183 = 0xC493L;
        int32_t ****l_190[7] = {&g_107,&g_107,&g_107,&g_107,&g_107,&g_107,&g_107};
        const int32_t *l_291 = &g_18;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_68[i][j] = &g_18;
        }
        for (i = 0; i < 2; i++)
            l_91[i] = &l_89[2];
        if ((l_41 != (void*)0))
        { 
            int64_t *l_48 = (void*)0;
            int32_t l_51 = (-1L);
            int8_t *l_61 = &g_62;
            const union U0 l_65[5][1] = {{{0UL}},{{0UL}},{{0UL}},{{0UL}},{{0UL}}};
            int32_t *l_66 = &g_18;
            int i, j;
            for (g_18 = 0; (g_18 <= 2); g_18 += 1)
            { 
                uint16_t *l_44 = &g_45;
                int64_t **l_49 = &g_39;
                g_52 |= ((((safe_sub_func_uint16_t_u_u(((*l_44)--), 0xF949L)) , (void*)0) != ((*l_49) = l_48)) >= (l_50 == (l_51 , (void*)0)));
            }
            if (p_38)
                break;
            (*l_66) |= (safe_mul_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(g_57, (safe_lshift_func_int16_t_s_s((((*l_61) = (g_60 = g_10[0][1][0])) || p_36), 12)))) < p_36), (safe_add_func_int16_t_s_s((((((l_65[1][0] , (p_36 , p_37)) == p_37) | 0x64A0L) == g_10[0][0][1]) , 0x9CC1L), g_57))));
        }
        else
        { 
            int32_t *l_67 = &g_18;
            int32_t **l_69 = &l_68[3][2];
            int8_t *l_77 = (void*)0;
            int8_t *l_78 = &g_62;
            l_80 = ((((l_67 == ((*l_69) = l_68[1][0])) , (safe_rshift_func_int8_t_s_s(((**l_69) , ((safe_mod_func_int32_t_s_s(((**l_69) ^= (-4L)), p_36)) , (((*l_78) |= (safe_mul_func_uint16_t_u_u((l_76 , p_36), g_25.f1))) > (**l_69)))), p_36))) & l_79) & l_76.f0);
        }
        g_18 |= (safe_sub_func_uint8_t_u_u((p_38 == g_10[0][1][0]), (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((((0xEA5693CDL && 0UL) >= ((((safe_mul_func_uint8_t_u_u(((((p_37 = l_89[2]) == &g_90) != ((((g_39 = &g_90) == (void*)0) < g_52) >= p_36)) , p_38), p_36)) && l_80) & (-1L)) , 0x59F947EBL)) <= g_52), 14)), 1))));
        (*l_92) = &g_18;
        ++g_97;
    }
    return (**g_107);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_10[i][j][k], "g_10[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_22[i][j], "g_22[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_40[i][j].f0, "g_40[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_207[i].f0, "g_207[i].f0", print_hash_value);

    }
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_293, "g_293", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_361, "g_361", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_369[i][j], "g_369[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_433[i][j][k], "g_433[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_456, "g_456", print_hash_value);
    transparent_crc(g_458, "g_458", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_475[i][j], "g_475[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_598, "g_598", print_hash_value);
    transparent_crc(g_661, "g_661", print_hash_value);
    transparent_crc(g_665, "g_665", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_668[i][j], "g_668[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_845, "g_845", print_hash_value);
    transparent_crc(g_984, "g_984", print_hash_value);
    transparent_crc(g_1008, "g_1008", print_hash_value);
    transparent_crc(g_1142, "g_1142", print_hash_value);
    transparent_crc(g_1146, "g_1146", print_hash_value);
    transparent_crc(g_1212, "g_1212", print_hash_value);
    transparent_crc(g_1283, "g_1283", print_hash_value);
    transparent_crc(g_1574, "g_1574", print_hash_value);
    transparent_crc(g_1614, "g_1614", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1784[i], "g_1784[i]", print_hash_value);

    }
    transparent_crc(g_1890, "g_1890", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
