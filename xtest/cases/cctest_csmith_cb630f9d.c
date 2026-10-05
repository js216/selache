// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cb630f9d.c --- cctest case csmith_cb630f9d (csmith seed 3412266909)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf24c87b */
/* @exp_ticks 0xe30 */
/* @sim_err 5.10 */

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

// Options:   -s 3412266909 -o /tmp/csmith_gen_618gos1d/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int32_t  f1;
   int64_t  f2;
   uint8_t  f3;
};

union U3 {
   uint64_t  f0;
   int16_t  f1;
};


static uint8_t g_4 = 0xCFL;
static uint32_t g_5 = 0UL;
static uint32_t g_20 = 9UL;
static uint8_t g_36 = 0x95L;
static int64_t g_52 = 0x151060F33E235BD6LL;
static int16_t g_53 = 0x4A9BL;
static struct S0 g_58 = {0L,-9L,-7L,255UL};
static int8_t g_60 = (-9L);
static uint16_t g_61 = 0xDAF1L;
static uint8_t g_114 = 0x47L;
static int64_t g_116 = 0x4DAF6BE207B948F0LL;
static uint32_t g_134 = 0x9BD2BB86L;
static uint8_t g_140 = 0UL;
static int32_t g_152 = 0x2D939DEFL;
static uint64_t g_153 = 1UL;
static int32_t g_162[1][3] = {{0L,0L,0L}};
static uint32_t g_175 = 0x8F0B0E5EL;
static uint8_t g_193 = 249UL;



static int64_t  func_1(void);
static const uint16_t  func_10(uint64_t  p_11, union U3  p_12, int8_t  p_13, struct S0  p_14, int32_t  p_15);
static union U3  func_23(uint8_t  p_24, struct S0  p_25, int32_t  p_26, uint8_t  p_27);
static struct S0  func_30(const uint64_t  p_31, struct S0  p_32, int64_t  p_33, uint8_t  p_34);




static int64_t  func_1(void)
{ 
    int8_t l_2 = 1L;
    uint32_t l_3 = 0x4185A1FAL;
    int32_t l_16 = (-7L);
    int32_t l_17 = 0x3B8A277EL;
    int8_t l_18 = 4L;
    int32_t l_19 = 0L;
    struct S0 l_28 = {0x2C512DC6D0F065F4LL,9L,0xB14151C8B9BA5E0BLL,8UL};
    union U3 l_90 = {1UL};
    uint32_t l_93[2];
    int i;
    for (i = 0; i < 2; i++)
        l_93[i] = 2UL;
    l_3 = l_2;
    g_5 = g_4;
    if ((safe_sub_func_uint64_t_u_u((g_5 , (safe_mul_func_uint16_t_u_u((l_2 == g_4), func_10((g_20--), (l_90 = func_23(g_4, l_28, g_5, g_4)), l_17, l_28, l_16)))), 0xB12C121480219EACLL)))
    { 
        int32_t l_98[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
        int i;
        for (l_28.f3 = 0; (l_28.f3 <= 1); l_28.f3 += 1)
        { 
            int32_t l_115 = 1L;
            int i;
            if (l_93[l_28.f3])
                break;
            if ((0xE6L && (l_16 = (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((-5L), (((((0x21B6L >= ((l_98[4] = l_98[2]) == g_36)) , g_58.f2) < g_5) ^ g_52) > 0xCFB6DD93L))) == l_93[l_28.f3]), 12)))))
            { 
                uint16_t l_105 = 65534UL;
                int32_t l_106 = 9L;
                l_106 &= (safe_mod_func_int32_t_s_s((g_58.f0 != l_98[2]), (safe_lshift_func_uint16_t_u_u(((((g_53 = l_98[2]) >= (safe_mod_func_int8_t_s_s((((g_52 > g_58.f2) | l_105) == 0x0E73L), l_93[l_28.f3]))) == g_60) & g_20), l_105))));
                g_116 |= ((g_58 , (safe_rshift_func_uint8_t_u_u(((g_60 == ((~((l_115 = (g_114 = (safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(g_5, (5L != l_98[2]))), (-1L))))) == 0xA4L)) != 0x0DL)) | g_58.f2), l_98[4]))) != l_106);
            }
            else
            { 
                int64_t l_117 = 1L;
                if (l_117)
                    break;
            }
            l_98[2] = 0x28541D72L;
        }
        for (g_20 = 12; (g_20 > 33); ++g_20)
        { 
            l_98[2] = ((0UL ^ 0x8B5EL) ^ g_114);
            if (g_36)
                continue;
            l_98[2] = (g_58.f1 = ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((l_19 < l_98[3]), 7)), ((g_58.f0 = (0x98L < (safe_div_func_int32_t_s_s(g_5, g_4)))) & l_18))) == l_18));
        }
        g_58.f1 = (l_17 = ((safe_div_func_int8_t_s_s(g_20, (g_60 = (safe_sub_func_uint64_t_u_u(0x225D3E5EC2F7F931LL, (g_60 , (g_4 & g_60))))))) || g_52));
    }
    else
    { 
        uint8_t l_133 = 255UL;
        int32_t l_163 = (-1L);
        int32_t l_176 = 0x376DD06AL;
        int32_t l_177 = (-3L);
        int32_t l_178 = 0L;
        g_58.f1 ^= g_60;
        if (g_58.f1)
        { 
            int8_t l_139 = 6L;
            l_133 = ((((((g_61 != (g_58.f3 == (!(safe_mul_func_int8_t_s_s(g_58.f3, (g_53 != 65535UL)))))) , g_60) <= g_58.f1) != g_58.f0) >= g_61) , g_58.f2);
            g_134--;
            for (l_28.f2 = 0; (l_28.f2 <= 6); l_28.f2++)
            { 
                g_140++;
            }
        }
        else
        { 
            uint64_t l_151 = 0xC82FA94D6089050ELL;
            int32_t l_164[3];
            uint64_t l_180 = 0x1F4DA1E438FE63D4LL;
            int i;
            for (i = 0; i < 3; i++)
                l_164[i] = 0xF80F1B69L;
            if ((((safe_rshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((l_19 <= (safe_rshift_func_uint16_t_u_u(3UL, 5))), (l_133 || l_151))), 6UL)), 10)) != g_114) == l_28.f1))
            { 
                int64_t l_156 = (-9L);
                g_153++;
                g_58.f1 |= l_156;
            }
            else
            { 
                uint32_t l_159 = 0x89F9EEFCL;
                l_163 = (safe_sub_func_uint16_t_u_u((g_162[0][0] ^= (l_159 , (safe_add_func_uint16_t_u_u(g_58.f2, g_61)))), (0x17L != g_116)));
            }
            for (l_2 = 0; (l_2 <= 1); l_2 += 1)
            { 
                uint64_t l_165 = 0x75635FBB508EA8A6LL;
                int32_t l_179 = 0x541D115FL;
                l_165--;
                g_58.f1 &= ((safe_sub_func_uint64_t_u_u(0x749A0BCAFD48EC4CLL, (((g_36 = (safe_mul_func_int16_t_s_s(0x3161L, ((l_16 &= g_60) < (g_175 ^= (safe_unary_minus_func_int32_t_s((((safe_sub_func_int32_t_s_s(((0x25L == g_116) >= l_165), g_60)) > g_162[0][0]) , l_151)))))))) != g_58.f0) != g_20))) == g_134);
                l_180++;
            }
            l_19 &= (safe_mod_func_int32_t_s_s((l_151 && (((((safe_add_func_uint8_t_u_u((l_16 = (safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((g_134 < (((g_193 ^= ((safe_add_func_int16_t_s_s((l_151 < (l_164[0] = 0x1D096303L)), l_18)) < l_180)) & g_134) || g_134)), g_61)), g_116))), g_152)) < l_177) || g_20) , g_175) ^ 0xA9544EC24FB9513ALL)), g_61));
        }
        g_162[0][1] ^= 5L;
    }
    return g_20;
}



static const uint16_t  func_10(uint64_t  p_11, union U3  p_12, int8_t  p_13, struct S0  p_14, int32_t  p_15)
{ 
    uint32_t l_91 = 0x988C8CF6L;
    int32_t l_92 = 5L;
    l_92 |= (l_91 | 0xDA2FB924F1449E4CLL);
    g_58.f1 = p_14.f3;
    l_92 ^= p_14.f3;
    return l_92;
}



static union U3  func_23(uint8_t  p_24, struct S0  p_25, int32_t  p_26, uint8_t  p_27)
{ 
    uint32_t l_29[2][2];
    union U3 l_35 = {18446744073709551615UL};
    struct S0 l_67 = {1L,-5L,0x704A96E53FD17753LL,252UL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_29[i][j] = 0x0CA3C47AL;
    }
    for (p_25.f0 = 1; (p_25.f0 >= 0); p_25.f0 -= 1)
    { 
        struct S0 l_68[5][3] = {{{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL}},{{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL}},{{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL}},{{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL}},{{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL},{6L,0x9D4C0F60L,0x69ABC45AFC85E2D2LL,0x6FL}}};
        int32_t l_69 = 0xC38D1E6FL;
        int i, j;
        for (p_25.f2 = 0; (p_25.f2 <= 1); p_25.f2 += 1)
        { 
            for (p_25.f1 = 1; (p_25.f1 >= 0); p_25.f1 -= 1)
            { 
                int i, j;
                g_58 = func_30(l_29[p_25.f2][p_25.f2], (l_35 , p_25), g_36, g_5);
                l_67 = g_58;
            }
            l_68[2][2] = l_67;
            g_58.f1 = l_69;
        }
    }
    g_58.f1 = (safe_mod_func_uint16_t_u_u(65528UL, ((l_67.f1 = (p_25.f2 = l_29[1][1])) && g_53)));
    for (l_35.f1 = 28; (l_35.f1 == 27); l_35.f1 = safe_sub_func_uint32_t_u_u(l_35.f1, 9))
    { 
        int32_t l_80 = 0L;
        uint32_t l_81 = 18446744073709551606UL;
        l_67.f1 ^= (safe_lshift_func_int8_t_s_s(0x59L, 5));
        for (l_67.f3 = 17; (l_67.f3 != 35); l_67.f3 = safe_add_func_int16_t_s_s(l_67.f3, 2))
        { 
            for (g_58.f0 = (-30); (g_58.f0 < (-7)); g_58.f0++)
            { 
                ++l_81;
            }
            p_26 ^= ((g_58.f1 = 0xAD316F54L) >= ((safe_mod_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((g_53 & (0UL & l_81)), 0)) || g_52), g_52)) ^ l_80));
        }
    }
    return l_35;
}



static struct S0  func_30(const uint64_t  p_31, struct S0  p_32, int64_t  p_33, uint8_t  p_34)
{ 
    uint64_t l_40 = 0x94628AEA381E1684LL;
    union U3 l_45[1][3] = {{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}};
    int32_t l_54 = (-1L);
    struct S0 l_59 = {-5L,1L,7L,0xC8L};
    int16_t l_66 = 5L;
    int i, j;
    if ((!((((safe_div_func_int16_t_s_s((l_40 , (((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(g_36, ((l_45[0][2] = l_45[0][2]) , (safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((g_4 < 0xD34437F0D30663B8LL) > p_31), 6)), p_32.f2)), 1L))))), l_40)) & p_32.f2) >= (-7L))), g_4)) >= 1UL) != g_4) | p_32.f0)))
    { 
        uint32_t l_55 = 0x9F0AC772L;
        l_55++;
    }
    else
    { 
        return g_58;
    }
    l_54 &= (l_59 , (((++g_61) | ((safe_div_func_uint32_t_u_u((p_32.f1 | (g_58.f2 >= g_60)), l_66)) <= l_59.f0)) >= g_36));
    l_59.f1 = 0x891D9855L;
    return l_59;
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
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    transparent_crc(g_58.f2, "g_58.f2", print_hash_value);
    transparent_crc(g_58.f3, "g_58.f3", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_162[i][j], "g_162[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
