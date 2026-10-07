// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ef2b1f48.c --- cctest case csmith_ef2b1f48 (csmith seed 4012580680)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1aad96c8 */
/* @exp_ticks 0x1184 */
/* @sim_err 3063 */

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

// Options:   -s 4012580680 -o /tmp/csmith_gen_rk67p7ke/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
};

struct S1 {
   const uint64_t  f0;
   int32_t  f1;
   uint32_t  f2;
   uint8_t  f3;
   int16_t  f4;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
   const int32_t  f3;
};


static int32_t g_4 = 1L;
static uint32_t g_8[1][2] = {{1UL,1UL}};
static struct S0 g_28 = {0x5900B0881DDA8DB8LL};
static uint32_t g_96[4][5] = {{0x378916A7L,0x8B2F9387L,0xBACA85E4L,0x378916A7L,18446744073709551611UL},{0x454177E5L,0x378916A7L,0UL,0x378916A7L,0x454177E5L},{0xBACA85E4L,0xCF315289L,0x8B2F9387L,18446744073709551611UL,0xCF315289L},{0x454177E5L,0x8B2F9387L,0x8B2F9387L,0x454177E5L,18446744073709551611UL}};
static int16_t g_110 = 0x22C8L;
static uint32_t g_113 = 0xCA30E3E6L;
static int64_t g_117 = 0x32462667C2D95366LL;
static int64_t g_131 = 6L;
static uint64_t g_134[1] = {18446744073709551606UL};
static struct S1 g_146[3] = {{0UL,-1L,0x226F77E7L,0x5BL,0x85A9L},{0UL,-1L,0x226F77E7L,0x5BL,0x85A9L},{0UL,-1L,0x226F77E7L,0x5BL,0x85A9L}};
static int32_t g_150[1] = {0x7CDB5522L};
static int32_t g_151 = 0x1142F3EDL;
static int64_t g_152[2] = {3L,3L};
static uint32_t g_153 = 0xEF97960EL;
static int32_t g_166 = 0x5DF1CAE4L;
static uint32_t g_167 = 18446744073709551615UL;
static union U3 g_190 = {0x2EEBB870L};
static int32_t g_192 = 0xB4E33999L;
static uint32_t g_201[2][5][4] = {{{0UL,18446744073709551612UL,0UL,0x87BB0CC7L},{0x07B9BD9CL,0x8CB307BCL,0x87BB0CC7L,0x87BB0CC7L},{18446744073709551612UL,18446744073709551612UL,0UL,0x8CB307BCL},{0x8CB307BCL,0x07B9BD9CL,0UL,0x07B9BD9CL},{18446744073709551612UL,0x8CB307BCL,0UL,18446744073709551612UL}},{{0UL,0x8CB307BCL,0x8CB307BCL,0UL},{0x8CB307BCL,0UL,6UL,0x87BB0CC7L},{0x8CB307BCL,6UL,0x8CB307BCL,0UL},{0UL,0x87BB0CC7L,0UL,0UL},{6UL,6UL,18446744073709551612UL,0x87BB0CC7L}}};



static uint8_t  func_1(void);
static int8_t  func_17(int64_t  p_18);
static const int8_t  func_20(uint64_t  p_21, struct S0  p_22, struct S0  p_23, uint32_t  p_24, struct S0  p_25);
static struct S0  func_34(uint8_t  p_35, struct S1  p_36, uint8_t  p_37);




static uint8_t  func_1(void)
{ 
    uint16_t l_7[5];
    struct S0 l_27 = {0x2E809B4AF7BDD484LL};
    int32_t l_210[2][3][3] = {{{(-5L),6L,(-5L)},{0x960B7E2CL,(-4L),0x960B7E2CL},{(-5L),6L,(-5L)}},{{0x960B7E2CL,(-4L),0x960B7E2CL},{(-5L),6L,(-5L)},{0x960B7E2CL,(-4L),0x960B7E2CL}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_7[i] = 0UL;
lbl_204:
    if ((safe_div_func_uint64_t_u_u(g_4, (safe_lshift_func_int16_t_s_s((g_4 ^ g_4), (g_8[0][1] = l_7[0]))))))
    { 
        uint16_t l_16 = 0x227DL;
        struct S0 l_26 = {0x2DB80EBBD4856CD8LL};
        int32_t l_165[2];
        uint32_t l_191 = 1UL;
        int i;
        for (i = 0; i < 2; i++)
            l_165[i] = (-9L);
        if (((safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((~(l_16 , func_17((safe_unary_minus_func_int8_t_s(func_20(g_4, l_26, (l_16 , l_27), l_26.f0, g_28)))))), 5)), 4294967295UL)), l_7[3])) & g_146[2].f0))
        { 
            for (l_26.f0 = (-2); (l_26.f0 >= (-26)); l_26.f0 = safe_sub_func_uint16_t_u_u(l_26.f0, 8))
            { 
                int32_t l_164[2][4] = {{0x4A045A3BL,(-1L),0x4A045A3BL,(-1L)},{0x4A045A3BL,(-1L),0x4A045A3BL,(-1L)}};
                int i, j;
                g_4 = l_164[0][2];
                return g_113;
            }
            return l_27.f0;
        }
        else
        { 
            uint64_t l_180 = 1UL;
            if ((l_165[0] = 0xD49C445EL))
            { 
                int64_t l_178 = (-9L);
                int32_t l_179 = 0x378A6B18L;
                g_167--;
                l_179 = ((safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(g_146[2].f0, (g_146[2].f4 &= (safe_add_func_uint32_t_u_u((4294967294UL || (safe_mul_func_int16_t_s_s(((g_113 >= 0x2AD804953C472D6ALL) < 4294967295UL), l_178))), l_16))))), g_8[0][1])) <= g_131);
            }
            else
            { 
                ++l_180;
                g_4 ^= ((safe_div_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s(((safe_sub_func_uint32_t_u_u((l_7[0] , (safe_add_func_uint16_t_u_u((g_190 , (g_153 >= (g_146[2].f1 != l_165[0]))), (-1L)))), g_153)) >= g_190.f3))) , g_96[3][4]), g_28.f0)) == l_191);
            }
            return l_191;
        }
    }
    else
    { 
        int8_t l_193 = (-1L);
        int32_t l_194 = (-1L);
        int32_t l_195 = 0x436F85E4L;
        const struct S0 l_196[1] = {{3L}};
        int i;
        l_194 = (2UL < (0xB775008DL < ((((g_192 = 0UL) , l_193) <= g_134[0]) , 0x0E592CA9L)));
        l_195 |= (l_194 = l_27.f0);
        g_28 = l_196[0];
    }
    if (((~((safe_lshift_func_int8_t_s_u((((((((!g_117) <= (((1UL > ((g_192 = (-5L)) >= (((((0x570BABF467C7D0B8LL ^ g_151) < l_7[4]) | g_113) || g_146[2].f0) < 2L))) != g_150[0]) , g_201[1][0][1])) ^ (-4L)) ^ g_146[2].f3) < g_117) != 0UL) , l_27.f0), l_7[1])) || 0UL)) >= g_134[0]))
    { 
        uint64_t l_209 = 2UL;
        for (g_151 = 0; (g_151 == (-10)); --g_151)
        { 
            if (g_190.f1)
                goto lbl_204;
            l_210[1][1][1] = (safe_lshift_func_uint16_t_u_s((((g_167 != (g_190.f2 || (safe_mod_func_uint32_t_u_u(((g_131 = (l_27 , g_146[2].f4)) && l_7[2]), 7L)))) < 0xD432E6AD60D6B5B7LL) , g_134[0]), l_209));
            if (l_209)
                continue;
        }
        for (g_4 = 0; (g_4 <= (-30)); g_4 = safe_sub_func_uint16_t_u_u(g_4, 8))
        { 
            return l_7[0];
        }
    }
    else
    { 
        uint32_t l_213 = 0x691A8147L;
        return l_213;
    }
    return g_190.f2;
}



static int8_t  func_17(int64_t  p_18)
{ 
    int16_t l_159[2][4] = {{0xCEE6L,0xCEE6L,0xCEE6L,0xCEE6L},{0xCEE6L,0xCEE6L,0xCEE6L,0xCEE6L}};
    uint32_t l_160 = 0x979D12DCL;
    int32_t l_161 = 0xECCF47AEL;
    int i, j;
    l_161 = ((((~((safe_add_func_int16_t_s_s(g_151, l_159[1][1])) & 0x469999ABL)) < (((0x1D7EL & g_113) <= l_159[0][2]) || l_159[1][0])) & l_160) <= l_160);
    return g_96[3][3];
}



static const int8_t  func_20(uint64_t  p_21, struct S0  p_22, struct S0  p_23, uint32_t  p_24, struct S0  p_25)
{ 
    const uint8_t l_33 = 0x9EL;
    struct S1 l_38 = {0UL,0xA0D7C8A3L,1UL,0UL,0xFC7DL};
    int32_t l_118 = 0x0EB00D6BL;
    int32_t l_130 = 0xEF1A5378L;
    int32_t l_132[1][5][3];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
                l_132[i][j][k] = 0x5F8F1AF8L;
        }
    }
lbl_139:
    l_118 |= (g_117 = (safe_lshift_func_uint8_t_u_u(((((safe_add_func_uint32_t_u_u(l_33, g_8[0][1])) , func_34(g_8[0][1], l_38, p_25.f0)) , 255UL) & 0xA3L), 1)));
    for (g_110 = 24; (g_110 == 27); g_110 = safe_add_func_uint8_t_u_u(g_110, 7))
    { 
        uint8_t l_123 = 0x80L;
        int32_t l_128 = 1L;
        int16_t l_129[1];
        int32_t l_133[5][1][4] = {{{0xEC5D866FL,0xEC5D866FL,(-1L),0L}},{{(-7L),0L,(-7L),(-1L)}},{{(-7L),(-1L),(-1L),(-7L)}},{{0xEC5D866FL,(-1L),0L,(-1L)}},{{(-1L),0L,0L,0L}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_129[i] = 1L;
        if (l_38.f0)
        { 
            int32_t l_126 = 0xD347FA91L;
            int32_t l_127[2][2][2] = {{{(-8L),(-8L)},{1L,(-8L)}},{{(-8L),1L},{(-8L),(-8L)}}};
            int i, j, k;
            for (l_38.f4 = 0; (l_38.f4 >= 5); l_38.f4 = safe_add_func_uint8_t_u_u(l_38.f4, 2))
            { 
                l_118 = 0x82F80E56L;
                ++l_123;
            }
            g_134[0]++;
            for (l_123 = 0; (l_123 == 6); ++l_123)
            { 
                if (l_123)
                    goto lbl_139;
            }
        }
        else
        { 
            struct S0 l_143 = {0xA3FE0775E61BCAB2LL};
            for (g_131 = 16; (g_131 > (-23)); g_131 = safe_sub_func_int16_t_s_s(g_131, 2))
            { 
                uint32_t l_142 = 18446744073709551615UL;
                l_142 = g_134[0];
                if (l_142)
                    break;
            }
            g_28 = l_143;
            for (p_23.f0 = (-13); (p_23.f0 != (-4)); p_23.f0 = safe_add_func_int16_t_s_s(p_23.f0, 9))
            { 
                int32_t l_149[3][2][3] = {{{0x27602C2FL,0L,0x27602C2FL},{0x27602C2FL,0L,0x27602C2FL}},{{0x27602C2FL,0L,0x27602C2FL},{0x27602C2FL,0L,0x27602C2FL}},{{0x27602C2FL,0L,0x27602C2FL},{0x27602C2FL,0L,0x27602C2FL}}};
                int i, j, k;
                l_133[2][0][3] = (g_146[2] , (safe_add_func_uint16_t_u_u((++g_153), (l_149[0][1][2] <= (0x31L ^ 255UL)))));
                return p_24;
            }
        }
        l_132[0][4][1] &= p_22.f0;
    }
    return l_38.f2;
}



static struct S0  func_34(uint8_t  p_35, struct S1  p_36, uint8_t  p_37)
{ 
    uint32_t l_47 = 18446744073709551615UL;
    int32_t l_78 = 0x05767A06L;
    int32_t l_90 = 0x7FD735AEL;
    int32_t l_91 = 0x57D2A19DL;
    int32_t l_109 = 0L;
    int32_t l_112 = (-1L);
    for (p_36.f2 = 0; (p_36.f2 >= 36); ++p_36.f2)
    { 
        return g_28;
    }
    for (p_37 = 0; (p_37 >= 49); p_37++)
    { 
        int8_t l_58 = 0x42L;
        int32_t l_79 = 0L;
        int8_t l_80 = 4L;
        uint32_t l_104 = 0xBDFE816DL;
        for (p_36.f4 = 0; (p_36.f4 <= (-5)); p_36.f4--)
        { 
            int8_t l_45 = 3L;
            int32_t l_46 = 0xA52B3395L;
            int32_t l_93 = (-1L);
            int32_t l_94 = 0x90DD0679L;
            int32_t l_95 = 0L;
            l_47--;
            if (((safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((((((safe_lshift_func_uint16_t_u_s((l_79 = (safe_add_func_uint16_t_u_u((((l_58 ^= p_37) < ((l_47 | (safe_rshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s((g_28.f0 , (safe_add_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_add_func_int8_t_s_s((((l_78 = (!(safe_lshift_func_uint8_t_u_s(((safe_mul_func_int8_t_s_s(g_28.f0, l_47)) != p_35), 4)))) && g_28.f0) | l_47), 0xE5L)), p_36.f1)), l_79)) | l_79), l_47))), g_4)), p_35)), l_80))) <= g_8[0][0])) || 0x88L), 65529UL))), g_8[0][1])) || 0xF1A9F139L) , p_36.f2) | (-6L)) && 0UL), l_46)), p_36.f1)) , l_78))
            { 
                uint16_t l_85 = 1UL;
                uint16_t l_92[3][3] = {{3UL,3UL,3UL},{65535UL,0x7840L,65535UL},{3UL,3UL,3UL}};
                int i, j;
                l_46 = ((((safe_mul_func_int8_t_s_s((((safe_div_func_uint64_t_u_u(((l_78 = (l_85 , 0xEC8559CE79000823LL)) | (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((l_90 = 0x5C54L) < ((((l_91 = (g_28.f0 ^= (-1L))) && p_36.f4) && l_85) | 3L)), 255UL)), 8L))), g_8[0][1])) < l_85) | g_4), g_8[0][1])) , l_92[1][2]) >= 0x35A0L) == g_8[0][1]);
                if (p_36.f4)
                    continue;
            }
            else
            { 
                g_96[3][4]++;
            }
        }
        for (g_28.f0 = (-12); (g_28.f0 != 1); g_28.f0++)
        { 
            struct S0 l_101 = {0x6B41A24168CBA474LL};
            l_101 = g_28;
            l_78 = (((g_96[3][3] >= (g_28 , ((safe_mul_func_int16_t_s_s(((l_104 |= g_4) , l_80), p_36.f0)) && 0xF9L))) >= 0UL) && g_4);
        }
        if (g_8[0][1])
            continue;
    }
    for (p_36.f1 = 0; (p_36.f1 <= 0); p_36.f1 += 1)
    { 
        int8_t l_111 = 0x96L;
        for (l_78 = 0; (l_78 <= 3); l_78 += 1)
        { 
            struct S0 l_105 = {-9L};
            l_105 = g_28;
        }
        if (g_8[0][0])
            break;
        for (g_4 = 0; (g_4 >= 0); g_4 -= 1)
        { 
            int32_t l_106 = 1L;
            int32_t l_107 = 0x56265DC7L;
            int32_t l_108 = 0xFFE4DFDCL;
            struct S0 l_116[1][3][4] = {{{{0xBF8205C77F51BCBDLL},{1L},{0xBF8205C77F51BCBDLL},{1L}},{{0xBF8205C77F51BCBDLL},{1L},{0xBF8205C77F51BCBDLL},{1L}},{{0xBF8205C77F51BCBDLL},{1L},{0xBF8205C77F51BCBDLL},{1L}}}};
            int i, j, k;
            for (l_78 = 0; (l_78 <= 0); l_78 += 1)
            { 
                g_113++;
                return l_116[0][0][3];
            }
            for (p_36.f4 = 0; (p_36.f4 >= 0); p_36.f4 -= 1)
            { 
                return l_116[0][0][3];
            }
        }
    }
    return g_28;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_8[i][j], "g_8[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_96[i][j], "g_96[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_134[i], "g_134[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_146[i].f0, "g_146[i].f0", print_hash_value);
        transparent_crc(g_146[i].f1, "g_146[i].f1", print_hash_value);
        transparent_crc(g_146[i].f2, "g_146[i].f2", print_hash_value);
        transparent_crc(g_146[i].f3, "g_146[i].f3", print_hash_value);
        transparent_crc(g_146[i].f4, "g_146[i].f4", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_150[i], "g_150[i]", print_hash_value);

    }
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_190.f3, "g_190.f3", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_201[i][j][k], "g_201[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
