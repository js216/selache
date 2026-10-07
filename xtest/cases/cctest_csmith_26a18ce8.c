// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_26a18ce8.c --- cctest case csmith_26a18ce8 (csmith seed 648121576)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x80f59a0f */
/* @exp_ticks 0x2ba8 */
/* @sim_err 5310 */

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

// Options:   -s 648121576 -o /tmp/csmith_gen_zaxrba3n/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint32_t g_2[6][4] = {{18446744073709551615UL,18446744073709551606UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551606UL,18446744073709551606UL,0xA8B108F8L,18446744073709551606UL},{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL,18446744073709551606UL},{18446744073709551615UL,18446744073709551606UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551606UL,18446744073709551606UL,0xA8B108F8L,18446744073709551606UL},{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL,18446744073709551606UL}};
static volatile int32_t g_3 = 0x801FC3EEL;
static int32_t g_4 = 0xDE2BBEF7L;
static uint32_t *g_25 = (void*)0;
static uint32_t g_57 = 4UL;
static uint64_t g_71[4][7] = {{18446744073709551611UL,0x199242039CE85662LL,0x0AC80EABF554C62BLL,0x0AC80EABF554C62BLL,0x199242039CE85662LL,18446744073709551611UL,0x2F603F559CDE89C6LL},{0x199242039CE85662LL,0x4F9898791B167519LL,8UL,18446744073709551609UL,18446744073709551609UL,8UL,0x4F9898791B167519LL},{0x199242039CE85662LL,0x2F603F559CDE89C6LL,18446744073709551611UL,0x199242039CE85662LL,0x0AC80EABF554C62BLL,0x0AC80EABF554C62BLL,0x199242039CE85662LL},{18446744073709551611UL,0x2F603F559CDE89C6LL,18446744073709551615UL,18446744073709551615UL,0x2F603F559CDE89C6LL,8UL,8UL}};
static uint8_t g_74 = 255UL;
static uint16_t g_104[1][2][1] = {{{0x2764L},{0x2764L}}};
static int32_t g_124 = 0x318FFE4DL;
static int16_t g_129[5] = {0x5378L,0x5378L,0x5378L,0x5378L,0x5378L};
static uint32_t g_131 = 0xDDA491F1L;
static uint32_t g_137 = 0x71A01FB8L;
static int8_t g_144[2] = {1L,1L};
static uint32_t g_149 = 1UL;
static uint16_t g_160 = 65529UL;
static int64_t g_241 = 7L;
static uint16_t g_242[7] = {0xF6D3L,0xF6D3L,0xF3F7L,0xF6D3L,0xF6D3L,0xF3F7L,0xF6D3L};
static uint16_t g_247 = 65530UL;
static int64_t g_261 = 0xD3D6EBB9BF21D4AALL;
static int64_t *g_274 = &g_261;
static int8_t g_288[7] = {0x61L,0x61L,0x61L,0x61L,0x61L,0x61L,0x61L};
static uint8_t g_309 = 255UL;
static uint32_t g_310 = 0x06D26DCCL;
static uint32_t g_342[1][5][7] = {{{0xC52C1734L,2UL,0xC52C1734L,0xC52C1734L,2UL,0xC52C1734L,0xC52C1734L},{2UL,2UL,1UL,2UL,2UL,1UL,2UL},{2UL,0xC52C1734L,0xC52C1734L,2UL,0xC52C1734L,0xC52C1734L,2UL},{0xC52C1734L,2UL,0xC52C1734L,0xC52C1734L,2UL,0xC52C1734L,0xC52C1734L},{2UL,2UL,1UL,2UL,2UL,1UL,2UL}}};
static int16_t *g_343 = &g_129[3];
static int8_t g_394[7] = {1L,1L,1L,1L,1L,1L,1L};
static int16_t g_396 = 0xB184L;
static int32_t g_397 = 1L;
static uint32_t g_399 = 8UL;
static volatile int32_t * volatile * const g_442 = (void*)0;
static volatile int32_t * volatile * const *g_441 = &g_442;
static volatile int64_t ** volatile *g_455 = (void*)0;
static volatile int64_t ** volatile **g_454 = &g_455;
static int32_t *g_474 = &g_124;
static int32_t g_525 = 9L;
static uint32_t g_526 = 7UL;
static int8_t g_553 = (-1L);
static int32_t g_554 = (-3L);
static uint8_t g_568[7][3][1] = {{{0xCBL},{0x98L},{0x81L}},{{9UL},{0x81L},{0x98L}},{{0xCBL},{0x93L},{0UL}},{{0x93L},{0xCBL},{0x98L}},{{0x81L},{9UL},{0x81L}},{{0x98L},{0xCBL},{0x93L}},{{0UL},{0x93L},{0xCBL}}};
static int16_t g_582 = 0L;
static int32_t g_666 = 6L;
static int64_t g_683[6][2][6] = {{{0xC0AC910F1B8E5669LL,0xB8BF3E684CC3B4C0LL,0x098E853BE573851CLL,0xEA2E0B0EFBD0BE62LL,(-9L),0xEC63F4DBC30A717ELL},{0L,0xEA2E0B0EFBD0BE62LL,0L,1L,0L,0xEA2E0B0EFBD0BE62LL}},{{1L,0L,0xEA2E0B0EFBD0BE62LL,0L,0x707BEB0E5B570572LL,0x18993F83081576C4LL},{0xEA2E0B0EFBD0BE62LL,0x098E853BE573851CLL,0xB8BF3E684CC3B4C0LL,0xC0AC910F1B8E5669LL,0xD7A3927CCC21E10BLL,(-1L)}},{{0xD7A3927CCC21E10BLL,0x098E853BE573851CLL,1L,0xB8BF3E684CC3B4C0LL,0x707BEB0E5B570572LL,0L},{0x25C797D7E8A45D9FLL,0L,(-9L),(-9L),0L,0x25C797D7E8A45D9FLL}},{{0x18993F83081576C4LL,0xEA2E0B0EFBD0BE62LL,0xC0AC910F1B8E5669LL,0L,(-9L),0L},{0xACCD51DA3E97AE72LL,0xB8BF3E684CC3B4C0LL,0L,0xEC63F4DBC30A717ELL,0L,1L}},{{0xACCD51DA3E97AE72LL,1L,0xEC63F4DBC30A717ELL,0L,0x098E853BE573851CLL,0L},{0x18993F83081576C4LL,(-9L),0xD7A3927CCC21E10BLL,(-9L),0x18993F83081576C4LL,0L}},{{0x25C797D7E8A45D9FLL,0xC0AC910F1B8E5669LL,(-1L),0xB8BF3E684CC3B4C0LL,3L,0x3FBCC8739C90AC05LL},{0xD7A3927CCC21E10BLL,0L,9L,0xC0AC910F1B8E5669LL,1L,0x3FBCC8739C90AC05LL}}};
static int64_t g_684 = (-10L);
static uint32_t g_685[6] = {0x720FE14FL,0x720FE14FL,0x720FE14FL,0x720FE14FL,0x720FE14FL,0x720FE14FL};
static const uint8_t *g_735 = &g_568[0][2][0];
static const uint8_t **g_734 = &g_735;
static int64_t g_794 = (-2L);
static const int32_t *g_833 = (void*)0;
static uint64_t g_849 = 18446744073709551615UL;
static int64_t g_890[6][4][1] = {{{3L},{(-8L)},{3L},{(-8L)}},{{3L},{(-8L)},{3L},{(-8L)}},{{3L},{(-8L)},{3L},{(-8L)}},{{3L},{(-8L)},{3L},{(-8L)}},{{3L},{(-8L)},{3L},{(-8L)}},{{3L},{(-8L)},{3L},{(-8L)}}};
static volatile int64_t g_891[3] = {0L,0L,0L};
static volatile int16_t g_892 = 0x93B0L;
static volatile uint32_t g_893 = 0UL;
static int64_t * const *g_927 = &g_274;
static int64_t * const **g_926[5] = {&g_927,&g_927,&g_927,&g_927,&g_927};
static volatile uint16_t g_935 = 0x728AL;
static const uint32_t g_953[7] = {0x143BB271L,0x143BB271L,0x143BB271L,0x143BB271L,0x143BB271L,0x143BB271L,0x143BB271L};
static volatile uint8_t g_1039 = 0x41L;
static int64_t ****g_1101 = (void*)0;
static uint16_t *g_1123 = (void*)0;
static int32_t g_1130 = 0xFE26619EL;
static volatile uint16_t g_1131[2] = {0UL,0UL};
static uint32_t ****g_1155 = (void*)0;
static uint32_t *****g_1154 = &g_1155;
static int64_t **g_1168 = &g_274;
static int64_t ***g_1167[6][2] = {{&g_1168,&g_1168},{&g_1168,&g_1168},{&g_1168,&g_1168},{&g_1168,&g_1168},{&g_1168,&g_1168},{&g_1168,&g_1168}};
static volatile int32_t *g_1236 = &g_3;
static const uint32_t **g_1246 = (void*)0;
static const uint32_t ***g_1245 = &g_1246;
static const uint32_t ****g_1244 = &g_1245;
static const uint32_t *****g_1243 = &g_1244;
static const volatile int8_t * volatile * volatile g_1256 = (void*)0;
static const volatile int8_t * volatile * volatile *g_1255[7][1] = {{&g_1256},{&g_1256},{&g_1256},{&g_1256},{&g_1256},{&g_1256},{&g_1256}};
static const uint16_t *g_1263 = &g_247;
static const uint16_t **g_1262 = &g_1263;
static volatile int32_t g_1294 = 0x8C52124AL;
static uint32_t g_1297 = 0x5BB8ED63L;
static int32_t ***g_1399 = (void*)0;
static int32_t ****g_1398 = &g_1399;
static int32_t ***** volatile g_1397 = &g_1398;
static volatile uint8_t g_1472 = 0xFAL;
static int32_t *****g_1559 = &g_1398;
static uint16_t g_1617 = 0UL;
static volatile uint64_t *g_1643 = (void*)0;
static volatile uint64_t * volatile *g_1642[6][5] = {{&g_1643,&g_1643,&g_1643,(void*)0,(void*)0},{&g_1643,&g_1643,&g_1643,&g_1643,(void*)0},{&g_1643,&g_1643,(void*)0,&g_1643,&g_1643},{&g_1643,&g_1643,&g_1643,&g_1643,&g_1643},{&g_1643,&g_1643,(void*)0,&g_1643,&g_1643},{&g_1643,&g_1643,&g_1643,&g_1643,&g_1643}};
static uint32_t *g_1653 = &g_310;
static uint32_t **g_1652 = &g_1653;
static int8_t g_1669 = 0xD6L;
static volatile int32_t g_1700 = 0xA7439461L;
static uint16_t g_1751 = 0UL;
static volatile int16_t *g_1758 = (void*)0;
static volatile int16_t **g_1757 = &g_1758;
static volatile int16_t *** volatile g_1756 = &g_1757;
static int64_t g_1794 = (-2L);
static volatile uint32_t g_1858 = 0UL;
static int32_t * volatile g_1882 = &g_124;
static int32_t * volatile * volatile g_1883 = &g_1882;
static uint64_t *g_1893 = &g_71[0][1];
static uint64_t **g_1892 = &g_1893;
static uint64_t ** const *g_1891 = &g_1892;
static volatile uint8_t g_1964[3] = {249UL,249UL,249UL};
static volatile uint32_t g_1983 = 0xFD59F778L;
static volatile uint32_t * volatile g_1982[7] = {&g_1983,&g_1983,&g_1983,&g_1983,&g_1983,&g_1983,&g_1983};
static const uint64_t g_1987 = 0xE357C3BA0CC2FE26LL;
static uint16_t * const *g_1995[1] = {&g_1123};
static uint16_t * const **g_1994 = &g_1995[0];
static uint16_t * const *** const  volatile g_1993 = &g_1994;
static uint32_t g_2008 = 0xEF6EF582L;
static const int32_t *g_2029[3][1] = {{&g_554},{&g_554},{&g_554}};
static volatile int16_t g_2128[1] = {0L};
static const uint32_t g_2217[2] = {0xBA3D4102L,0xBA3D4102L};
static const uint32_t *g_2216 = &g_2217[0];
static const uint32_t ** const g_2215 = &g_2216;
static const uint32_t ** const *g_2214 = &g_2215;
static volatile int32_t * const g_2220[3] = {&g_1294,&g_1294,&g_1294};
static volatile int32_t ** volatile g_2221[6] = {&g_1236,&g_1236,&g_1236,&g_1236,&g_1236,&g_1236};
static volatile int32_t ** volatile g_2222 = &g_1236;
static int32_t * volatile * const  volatile g_2234 = &g_1882;
static int16_t **g_2334[3][5] = {{&g_343,&g_343,&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343,&g_343,&g_343}};
static int16_t ***g_2333[6] = {&g_2334[2][2],&g_2334[2][1],&g_2334[2][1],&g_2334[2][2],&g_2334[2][1],&g_2334[2][1]};
static uint32_t **g_2456 = &g_25;
static int32_t * volatile * volatile g_2466 = &g_1882;
static int64_t *****g_2487 = &g_1101;
static int32_t g_2525 = 1L;
static int16_t * volatile * volatile g_2620 = &g_343;
static int16_t * volatile * volatile *g_2619 = &g_2620;
static int16_t * volatile * volatile * volatile *g_2618 = &g_2619;
static int16_t * volatile * volatile * volatile * volatile *g_2617[1] = {&g_2618};
static uint16_t g_2634 = 0x1F8CL;
static int32_t g_2695 = 0x41D5A6B8L;
static uint64_t g_2713 = 0xF4112F1AA4706C87LL;
static uint32_t * const *g_2717 = &g_25;
static uint32_t * const **g_2716 = &g_2717;
static int32_t g_2743 = (-1L);
static int16_t g_2781 = 3L;
static int8_t g_2822 = 7L;
static int8_t * const g_2821 = &g_2822;
static int8_t * const *g_2820[4][7] = {{&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821},{&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821},{&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821},{&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821,&g_2821}};
static int8_t g_2825[1][4][5] = {{{6L,6L,6L,6L,6L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{6L,6L,6L,6L,6L},{(-1L),(-1L),(-1L),(-1L),(-1L)}}};
static int8_t * const g_2824 = &g_2825[0][0][2];
static int8_t * const *g_2823[7] = {&g_2824,&g_2824,&g_2824,&g_2824,&g_2824,&g_2824,&g_2824};
static int8_t * const *g_2826 = (void*)0;
static uint16_t g_2877 = 7UL;
static int32_t * volatile * const  volatile g_2896 = &g_1882;
static int32_t ** volatile g_2919[7] = {&g_474,&g_474,&g_474,&g_474,&g_474,&g_474,&g_474};
static int32_t ** volatile g_2920 = &g_474;
static int16_t g_3114[1] = {0L};
static uint8_t g_3147 = 0UL;
static const uint16_t ***g_3153 = &g_1262;
static const uint16_t ****g_3152 = &g_3153;
static const uint16_t *****g_3151 = &g_3152;
static uint64_t g_3200[2] = {18446744073709551615UL,18446744073709551615UL};
static int32_t g_3221[1] = {0x663F072AL};
static volatile uint64_t * volatile **g_3228 = &g_1642[0][0];
static volatile uint64_t * volatile *** volatile g_3227[7][4] = {{&g_3228,&g_3228,(void*)0,(void*)0},{(void*)0,(void*)0,&g_3228,&g_3228},{(void*)0,(void*)0,(void*)0,&g_3228},{(void*)0,&g_3228,&g_3228,(void*)0},{&g_3228,&g_3228,&g_3228,&g_3228},{&g_3228,(void*)0,&g_3228,&g_3228},{&g_3228,&g_3228,&g_3228,&g_3228}};
static uint32_t g_3254[2] = {0x32AAA48FL,0x32AAA48FL};
static uint8_t *g_3258 = (void*)0;
static volatile int32_t g_3316 = 1L;
static volatile uint64_t * volatile *** volatile *g_3403 = (void*)0;



static uint16_t  func_1(void);
static uint16_t  func_5(const uint32_t  p_6, int16_t  p_7, int32_t  p_8, int32_t  p_9);
static int16_t  func_11(uint8_t  p_12, uint64_t  p_13, uint32_t  p_14, uint64_t  p_15, int32_t  p_16);
static uint8_t  func_23(uint32_t * p_24);
static int32_t  func_26(uint32_t * p_27, uint8_t  p_28, uint8_t  p_29, uint32_t * p_30);
static uint32_t * func_31(int64_t  p_32, int8_t  p_33, const int32_t  p_34, uint32_t  p_35);
static uint32_t * func_37(int32_t  p_38, uint16_t  p_39, int64_t  p_40, int32_t  p_41);
static uint32_t  func_44(uint32_t  p_45, uint32_t  p_46, uint16_t  p_47, const int8_t  p_48);




static uint16_t  func_1(void)
{ 
    const int16_t l_10[4][3][6] = {{{5L,0xEE76L,5L,0L,0xEE76L,0xE568L},{5L,(-1L),0L,0L,(-1L),5L},{5L,0x8F9CL,0xE568L,0L,0x8F9CL,0L}},{{5L,0xEE76L,5L,0L,0xEE76L,0xE568L},{5L,(-1L),0L,0L,(-1L),5L},{5L,0x8F9CL,0xE568L,0L,0x8F9CL,0L}},{{5L,0xEE76L,5L,0L,0xEE76L,0xE568L},{5L,(-1L),0L,0L,(-1L),5L},{5L,0x8F9CL,0xE568L,0L,0x8F9CL,0L}},{{5L,0xEE76L,5L,0L,0xEE76L,0xE568L},{5L,(-1L),0L,0L,(-1L),5L},{5L,0x8F9CL,0xE568L,0L,0x8F9CL,0L}}};
    int32_t l_2941 = (-1L);
    int16_t **l_2964 = &g_343;
    int32_t l_2967 = 0x96840D0DL;
    int64_t *****l_2971 = (void*)0;
    int32_t l_3004 = 1L;
    int32_t l_3005[5][5] = {{0x8DD21E31L,(-1L),0x8DD21E31L,0x8DD21E31L,(-1L)},{0L,2L,0L,0x4DFFA537L,0L},{(-1L),(-1L),0x8D6676D7L,(-1L),(-1L)},{0L,0x4DFFA537L,0L,2L,0L},{(-1L),0x8DD21E31L,0x8DD21E31L,(-1L),0x8DD21E31L}};
    uint16_t * const ***l_3033 = &g_1994;
    uint64_t l_3047[3];
    const uint16_t l_3107 = 65530UL;
    uint8_t *l_3127[6] = {&g_309,&g_309,&g_309,&g_309,&g_309,&g_309};
    uint8_t l_3166 = 0x69L;
    int32_t *l_3170 = &l_3005[4][4];
    int32_t l_3176 = (-1L);
    const uint64_t ****l_3217 = (void*)0;
    uint64_t ** const **l_3218 = &g_1891;
    const int16_t *l_3223 = &l_10[0][1][2];
    const int16_t **l_3222 = &l_3223;
    uint64_t l_3224 = 18446744073709551613UL;
    uint64_t l_3244 = 0x50414942E24EE99CLL;
    const uint16_t *l_3276 = &g_247;
    int32_t **l_3296 = (void*)0;
    int32_t ***l_3295 = &l_3296;
    uint16_t l_3298[6][5][2] = {{{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL}},{{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL}},{{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL}},{{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL}},{{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL}},{{0x232CL,65528UL},{65528UL,0x4F3AL},{65528UL,65528UL},{0x232CL,65528UL},{65528UL,0x4F3AL}}};
    int32_t l_3299 = 7L;
    int32_t *****l_3306 = &g_1398;
    int32_t l_3354[1][2][7];
    int64_t l_3382 = 0L;
    int8_t l_3383 = 5L;
    int32_t l_3392 = 0L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_3047[i] = 18446744073709551615UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
                l_3354[i][j][k] = (-8L);
        }
    }
    for (g_4 = 0; (g_4 <= 3); g_4 += 1)
    { 
        uint32_t *l_17 = (void*)0;
        uint32_t *l_18 = &g_2[5][2];
        int32_t l_795 = 0x5F1CF34EL;
        volatile int32_t *l_2935 = &g_1294;
        uint8_t *l_2946 = (void*)0;
        const uint16_t ***l_2948 = &g_1262;
        const uint16_t *** const *l_2947[2][6] = {{(void*)0,(void*)0,&l_2948,(void*)0,(void*)0,(void*)0},{&l_2948,&l_2948,(void*)0,&l_2948,&l_2948,(void*)0}};
        int32_t ***l_2965 = (void*)0;
        uint64_t l_2990[4][4] = {{0x1AD4FCD9E15F0F53LL,0x1AD4FCD9E15F0F53LL,0UL,0x3EA3D8A235920794LL},{0x3EA3D8A235920794LL,18446744073709551606UL,0UL,18446744073709551606UL},{0x1AD4FCD9E15F0F53LL,0x2FF4225F3463579ELL,18446744073709551615UL,0UL},{18446744073709551606UL,0x2FF4225F3463579ELL,0x2FF4225F3463579ELL,18446744073709551606UL}};
        int32_t l_3002[4][7] = {{0L,6L,0x99C864A9L,0xC5816876L,0x99C864A9L,6L,0L},{0L,6L,0x99C864A9L,0xC5816876L,0x99C864A9L,6L,0L},{0L,6L,0x99C864A9L,0xC5816876L,0x99C864A9L,6L,0L},{0L,6L,0x99C864A9L,0xC5816876L,0x99C864A9L,6L,0L}};
        uint8_t l_3006 = 8UL;
        int16_t l_3035 = 0xD4B6L;
        uint16_t l_3046[5][7] = {{0UL,0xA6C2L,0UL,0UL,0xA6C2L,0UL,0UL},{0xA6C2L,0xA6C2L,65530UL,0xA6C2L,0xA6C2L,65530UL,0xA6C2L},{0xA6C2L,0UL,0UL,0xA6C2L,0UL,0UL,0xA6C2L},{0UL,0xA6C2L,0UL,0UL,0xA6C2L,0UL,0UL},{0xA6C2L,0xA6C2L,65530UL,0xA6C2L,0xA6C2L,65530UL,0xA6C2L}};
        int32_t l_3071 = 0xEEF8D0AEL;
        int64_t ****l_3106 = &g_1167[4][0];
        uint32_t l_3111 = 18446744073709551615UL;
        int8_t l_3165[5] = {0L,0L,0L,0L,0L};
        uint16_t l_3201 = 9UL;
        int i, j;
    }
    (*g_1236) = ((((*l_3222) = (*l_2964)) == (*l_2964)) && (*l_3170));
    for (l_2967 = 2; (l_2967 >= 0); l_2967 -= 1)
    { 
        uint32_t **** const *l_3238 = &g_1155;
        int32_t l_3242 = 1L;
        int16_t l_3243 = 0L;
        int16_t l_3275 = 0xA9BDL;
        uint32_t l_3300 = 0x5A81C4D4L;
        int32_t l_3311 = 0xB54E23AEL;
        int32_t l_3312 = 2L;
        int32_t l_3317 = 0xF90081A9L;
        uint8_t *l_3355 = &g_3147;
        int32_t *l_3356 = &g_1130;
        int16_t l_3357 = (-2L);
        uint64_t **l_3367 = (void*)0;
        int32_t l_3384[4][4] = {{0xCD26EEC4L,0xCD26EEC4L,1L,(-1L)},{(-1L),0L,1L,0L},{0xCD26EEC4L,1L,0x58771AE1L,1L},{0L,1L,1L,0L}};
        int i, j;
        for (g_582 = 0; (g_582 <= 2); g_582 += 1)
        { 
            for (g_2695 = 0; (g_2695 <= 2); g_2695 += 1)
            { 
                ++l_3224;
            }
        }
    }
    return (*****g_3151);
}



static uint16_t  func_5(const uint32_t  p_6, int16_t  p_7, int32_t  p_8, int32_t  p_9)
{ 
    uint32_t l_2903[6][6][5] = {{{0xBACA3D23L,0x84CDFC20L,0xAE7412AEL,0x563AE6E0L,4294967295UL},{2UL,0xC10CF0FCL,0x563AE6E0L,0x889DD303L,1UL},{0x06F47B0EL,0x84CDFC20L,4294967293UL,5UL,1UL},{0x3211C853L,1UL,0xCBAA91CEL,0UL,4294967295UL},{0xFD33C25DL,7UL,4294967293UL,0x2F34FAB3L,0x84CDFC20L},{0xFD33C25DL,0UL,0x563AE6E0L,4294967293UL,0xE53A4A4FL}},{{0x3211C853L,0x2CCD7554L,0xAE7412AEL,0x2F34FAB3L,1UL},{0x06F47B0EL,0x2CCD7554L,0UL,0UL,0x2CCD7554L},{2UL,0UL,6UL,5UL,1UL},{0xBACA3D23L,7UL,6UL,0x889DD303L,0xE53A4A4FL},{2UL,1UL,0UL,0x563AE6E0L,0x84CDFC20L},{0xBACA3D23L,0x84CDFC20L,0xAE7412AEL,0x563AE6E0L,4294967295UL}},{{2UL,0xC10CF0FCL,0x563AE6E0L,0x889DD303L,1UL},{0x06F47B0EL,0x84CDFC20L,4294967293UL,5UL,1UL},{0x3211C853L,1UL,0xCBAA91CEL,0UL,4294967295UL},{0xFD33C25DL,7UL,4294967293UL,0x2F34FAB3L,0x84CDFC20L},{0xFD33C25DL,0UL,0x563AE6E0L,4294967293UL,4294967292UL},{7UL,0x4B46092DL,4294967295UL,0x84CDFC20L,0x09C307FEL}},{{4294967292UL,0x4B46092DL,1UL,1UL,0x4B46092DL},{0xC3152C74L,0xB22ED0F4L,0xF0963830L,7UL,0x09C307FEL},{0x98B48D21L,0xCE56ED2CL,0xF0963830L,0UL,4294967292UL},{0x4F727E75L,0x09C307FEL,1UL,0x2CCD7554L,0x1F4B66F6L},{0x98B48D21L,0x1F4B66F6L,4294967295UL,0x2CCD7554L,2UL},{0xC3152C74L,1UL,0x2CCD7554L,0UL,2UL}},{{4294967292UL,0x1F4B66F6L,0xC10CF0FCL,7UL,2UL},{7UL,0x09C307FEL,0x2FD9266CL,1UL,2UL},{0xB0F37910L,0xCE56ED2CL,0xC10CF0FCL,0x84CDFC20L,0x1F4B66F6L},{0xB0F37910L,0xB22ED0F4L,0x2CCD7554L,0xC10CF0FCL,4294967292UL},{7UL,0x4B46092DL,4294967295UL,0x84CDFC20L,0x09C307FEL},{4294967292UL,0x4B46092DL,1UL,1UL,0x4B46092DL}},{{0xC3152C74L,0xB22ED0F4L,0xF0963830L,7UL,0x09C307FEL},{0x98B48D21L,0xCE56ED2CL,0xF0963830L,0UL,4294967292UL},{0x4F727E75L,0x09C307FEL,1UL,0x2CCD7554L,0x1F4B66F6L},{0x98B48D21L,0x1F4B66F6L,4294967295UL,0x2CCD7554L,2UL},{0xC3152C74L,1UL,0x2CCD7554L,0UL,2UL},{4294967292UL,0x1F4B66F6L,0xC10CF0FCL,7UL,2UL}}};
    int16_t *l_2904 = &g_129[2];
    int32_t *l_2909[2];
    int32_t *l_2910 = (void*)0;
    int64_t **l_2915[7] = {&g_274,(void*)0,(void*)0,&g_274,(void*)0,(void*)0,&g_274};
    uint8_t *l_2917 = &g_568[2][1][0];
    uint8_t **l_2916 = &l_2917;
    uint32_t l_2918[3];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2909[i] = &g_525;
    for (i = 0; i < 3; i++)
        l_2918[i] = 1UL;
    (*g_1236) = ((~(safe_mul_func_int8_t_s_s((((p_9 && (+(safe_div_func_int8_t_s_s(l_2903[4][2][1], (((((*l_2904) |= 0xBF45L) || 0L) != 18446744073709551606UL) , (p_9 && ((**g_1892) = (safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((p_9 | p_6), 0xB0985F9BL)), p_7))))))))) >= 0L) && p_8), p_6))) , l_2903[4][2][1]);
    l_2910 = l_2909[1];
    (*g_2920) = func_37(((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((p_7 <= (l_2915[5] != l_2915[5])), (((void*)0 != l_2916) & (p_9 , 0x0267AAC2L)))) || p_8), 5)) > p_8), (*l_2910), l_2918[0], (*l_2910));
    for (g_149 = 0; (g_149 == 43); ++g_149)
    { 
        int64_t l_2928 = (-1L);
        int16_t *l_2929 = &g_129[1];
        int32_t l_2934 = (-1L);
        l_2934 ^= ((((safe_sub_func_int32_t_s_s((+(((*g_474) &= 0x90C4E51EL) >= (p_7 > l_2928))), p_9)) == (((((l_2929 != (l_2904 = l_2929)) | (safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s((p_6 & p_6), 0xE30AAAE0L)), p_8))) != p_7) > (*l_2910)) && p_8)) , g_1294) , l_2928);
    }
    return p_7;
}



static int16_t  func_11(uint8_t  p_12, uint64_t  p_13, uint32_t  p_14, uint64_t  p_15, int32_t  p_16)
{ 
    uint16_t * const l_829 = (void*)0;
    uint16_t * const *l_828 = &l_829;
    int32_t l_831 = 0x9DC574EDL;
    uint32_t l_847 = 18446744073709551611UL;
    int32_t l_848 = 0x02D02769L;
    uint64_t * const l_881 = &g_71[0][6];
    uint32_t l_883 = 4294967288UL;
    int32_t l_1006 = (-1L);
    uint32_t l_1007 = 18446744073709551615UL;
    uint32_t *l_1017 = &g_685[0];
    uint32_t **l_1016 = &l_1017;
    int32_t l_1038[6] = {(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)};
    const int32_t l_1067 = (-10L);
    uint64_t *l_1086 = &g_849;
    int8_t *l_1089 = (void*)0;
    int8_t **l_1088 = &l_1089;
    int64_t ***l_1104 = (void*)0;
    int64_t ****l_1103 = &l_1104;
    int32_t *l_1171 = &l_1038[4];
    int32_t l_1218 = 0xAC8A5602L;
    int32_t * const l_1226[7] = {&g_554,&g_554,&g_554,&g_554,&g_554,&g_554,&g_554};
    const uint32_t ****l_1242 = (void*)0;
    const uint32_t *****l_1241 = &l_1242;
    const uint8_t l_1329 = 0UL;
    int32_t ****l_1396 = (void*)0;
    int8_t l_1418 = 1L;
    uint32_t l_1429 = 4294967286UL;
    int32_t l_1471 = 0x1F929C19L;
    uint64_t l_1521[2][3][6];
    uint8_t l_1530 = 0xE1L;
    int16_t l_1593 = 0x4482L;
    uint8_t l_1601 = 254UL;
    int16_t l_1696[3][5][5] = {{{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L}},{{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L}},{{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L},{0x326CL,0L,0x676FL,0x676FL,0L}}};
    uint16_t l_1701 = 65535UL;
    uint8_t l_1725[4] = {0x2DL,0x2DL,0x2DL,0x2DL};
    int8_t l_1763 = 0xDFL;
    uint32_t l_1782 = 0UL;
    uint64_t ***l_1907 = &g_1892;
    uint64_t ****l_1906[7][5][1] = {{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}},{{&l_1907},{&l_1907},{&l_1907},{&l_1907},{&l_1907}}};
    const uint64_t *l_1986 = &g_1987;
    uint16_t l_2033[5][4][2] = {{{65534UL,0x1E95L},{65534UL,0x24DEL},{65535UL,0x4C42L},{0x160CL,0x4C42L}},{{65535UL,0x24DEL},{65534UL,0x1E95L},{65534UL,0x24DEL},{65535UL,0x4C42L}},{{0x160CL,0x4C42L},{65535UL,0x24DEL},{65534UL,0x1E95L},{65534UL,0x24DEL}},{{65535UL,0x4C42L},{0x160CL,0x4C42L},{65535UL,0x24DEL},{65534UL,0x1E95L}},{{65534UL,0x24DEL},{65535UL,0x4C42L},{0x160CL,0x4C42L},{65535UL,0x24DEL}}};
    uint32_t l_2053 = 0x22EE2AA2L;
    uint32_t l_2077 = 0x1D844494L;
    uint64_t l_2134 = 1UL;
    int8_t l_2137[4] = {0x3CL,0x3CL,0x3CL,0x3CL};
    uint8_t l_2151 = 0xCAL;
    uint16_t l_2162 = 65531UL;
    uint16_t **l_2168 = &g_1123;
    uint16_t ***l_2167 = &l_2168;
    uint16_t ****l_2166 = &l_2167;
    uint16_t *****l_2165 = &l_2166;
    uint32_t **l_2177[2];
    uint16_t l_2257 = 0xDE7AL;
    int32_t l_2272[2];
    uint32_t l_2298 = 18446744073709551607UL;
    int16_t **l_2332[4][1][4];
    int16_t ***l_2331 = &l_2332[1][0][0];
    uint16_t l_2405 = 0UL;
    int32_t **l_2415[2][1];
    int32_t ***l_2414 = &l_2415[0][0];
    int32_t **** const l_2413 = &l_2414;
    int32_t **** const *l_2412[6][5] = {{&l_2413,(void*)0,&l_2413,&l_2413,&l_2413},{&l_2413,&l_2413,&l_2413,&l_2413,&l_2413},{&l_2413,(void*)0,&l_2413,&l_2413,&l_2413},{&l_2413,(void*)0,&l_2413,&l_2413,&l_2413},{&l_2413,&l_2413,&l_2413,&l_2413,&l_2413},{&l_2413,(void*)0,&l_2413,&l_2413,&l_2413}};
    int16_t l_2523 = 0x8034L;
    int16_t ****l_2622 = &g_2333[0];
    int16_t *****l_2621 = &l_2622;
    int64_t l_2652 = 8L;
    uint32_t * const **l_2718 = &g_2717;
    int8_t l_2736 = 0x3CL;
    int32_t **l_2771 = (void*)0;
    const int16_t l_2795[6] = {0x8DC8L,0x8DC8L,0x8DC8L,0x8DC8L,0x8DC8L,0x8DC8L};
    uint64_t l_2855[2][6][6];
    uint8_t l_2889[2][6][5] = {{{0xEDL,0xD4L,0xEDL,2UL,8UL},{0xF7L,0x8DL,0x8DL,0xF7L,0xF5L},{255UL,0xD4L,0UL,0xD4L,255UL},{0xF5L,0xF7L,0x8DL,0x8DL,0xF7L},{8UL,2UL,0xEDL,0xD4L,0xEDL},{0xF7L,0x8FL,5UL,0xF7L,0xF7L}},{{0xAFL,0xD4L,0xAFL,2UL,255UL},{0xF7L,0xF5L,0x8DL,0x8FL,0xF5L},{8UL,0xD4L,255UL,0xD4L,8UL},{0xF5L,0x8FL,0x8DL,0xF5L,0xF7L},{255UL,2UL,0xAFL,0xD4L,0xAFL},{0xF7L,0xF7L,5UL,0x8FL,0xF7L}}};
    const int16_t l_2894[2][3] = {{6L,6L,6L},{6L,6L,6L}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 6; k++)
                l_1521[i][j][k] = 0xE68E2B458007B570LL;
        }
    }
    for (i = 0; i < 2; i++)
        l_2177[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_2272[i] = 0xB6D0A472L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_2332[i][j][k] = (void*)0;
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2415[i][j] = &g_474;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
                l_2855[i][j][k] = 9UL;
        }
    }
    for (g_261 = 0; (g_261 <= 0); g_261 += 1)
    { 
        const int8_t l_808 = 0x58L;
        const int32_t *l_832 = &l_831;
        int32_t l_850[1][1];
        int32_t **l_856 = &g_474;
        int32_t ***l_855 = &l_856;
        int32_t ****l_854 = &l_855;
        int64_t l_861 = 1L;
        uint32_t l_880 = 0x2EADCE86L;
        uint16_t l_988 = 65530UL;
        int32_t l_989 = (-9L);
        uint32_t **l_992 = &g_25;
        uint32_t ***l_991 = &l_992;
        uint32_t ****l_990[6][2] = {{&l_991,&l_991},{&l_991,&l_991},{&l_991,&l_991},{&l_991,&l_991},{&l_991,&l_991},{&l_991,&l_991}};
        int8_t l_1030 = 0xC7L;
        int32_t *l_1035 = &g_554;
        int32_t *l_1036 = (void*)0;
        int32_t *l_1037[2][5][6] = {{{&g_525,&g_124,&l_850[0][0],&l_850[0][0],&g_124,&g_525},{&g_124,&l_989,(void*)0,&l_989,&g_525,&g_124},{&g_124,&l_831,(void*)0,&g_525,(void*)0,&l_831},{&g_124,&g_124,&g_525,&l_989,(void*)0,&l_989},{&g_124,&g_525,&g_124,&l_850[0][0],&l_850[0][0],&g_124}},{{&g_525,&g_525,(void*)0,&g_124,(void*)0,&l_850[0][0]},{&l_831,&g_124,&l_989,(void*)0,(void*)0,(void*)0},{&l_989,&l_831,&l_989,&l_989,&g_525,&l_850[0][0]},{&g_554,&l_989,(void*)0,&l_831,&g_124,&g_124},{&l_831,&g_124,&g_124,&l_831,(void*)0,&l_989}}};
        uint16_t *l_1059[5] = {&g_242[4],&g_242[4],&g_242[4],&g_242[4],&g_242[4]};
        uint16_t **l_1058[4][5][5] = {{{&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[2],(void*)0},{&l_1059[0],&l_1059[0],&l_1059[2],&l_1059[0],&l_1059[0]},{&l_1059[0],&l_1059[4],&l_1059[0],&l_1059[2],&l_1059[0]},{&l_1059[0],(void*)0,&l_1059[3],&l_1059[3],(void*)0},{&l_1059[3],&l_1059[0],&l_1059[0],&l_1059[4],&l_1059[0]}},{{&l_1059[0],&l_1059[3],&l_1059[0],(void*)0,&l_1059[0]},{&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[3],(void*)0},{&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[2],&l_1059[2]},{&l_1059[3],&l_1059[0],&l_1059[3],&l_1059[4],&l_1059[2]},{&l_1059[0],&l_1059[0],&l_1059[0],(void*)0,&l_1059[4]}},{{&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[3]},{&l_1059[0],&l_1059[3],&l_1059[0],&l_1059[4],&l_1059[0]},{&l_1059[0],&l_1059[0],&l_1059[3],&l_1059[0],&l_1059[0]},{&l_1059[3],(void*)0,&l_1059[0],&l_1059[4],(void*)0},{&l_1059[0],&l_1059[4],&l_1059[0],&l_1059[0],&l_1059[4]}},{{&l_1059[2],&l_1059[0],&l_1059[0],(void*)0,(void*)0},{&l_1059[0],&l_1059[0],&l_1059[0],&l_1059[4],&l_1059[0]},{(void*)0,(void*)0,&l_1059[3],&l_1059[2],&l_1059[0]},{&l_1059[0],(void*)0,&l_1059[0],&l_1059[3],&l_1059[3]},{&l_1059[2],&l_1059[0],&l_1059[2],(void*)0,&l_1059[4]}}};
        uint16_t ***l_1057[3][3];
        int8_t **l_1083 = (void*)0;
        uint16_t l_1094 = 0UL;
        int32_t l_1201 = 0xBA81B7A5L;
        int32_t *l_1235 = (void*)0;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_850[i][j] = 0L;
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_1057[i][j] = &l_1058[0][2][3];
        }
        for (p_15 = 0; (p_15 <= 0); p_15 += 1)
        { 
            uint16_t *l_809 = &g_160;
            int32_t l_810 = (-5L);
            uint16_t * const **l_830 = &l_828;
            int32_t **l_834 = (void*)0;
            int32_t **l_835 = &g_474;
            int i, j;
            l_810 = (g_71[g_261][(p_15 + 5)] == ((safe_sub_func_int8_t_s_s(0xB3L, 0x85L)) <= (((*l_809) = (safe_sub_func_int64_t_s_s((0x9905L & (safe_sub_func_int16_t_s_s((-4L), (((safe_div_func_uint64_t_u_u(g_71[g_261][(p_15 + 5)], (safe_div_func_int8_t_s_s((p_15 < p_13), p_12)))) == l_808) && g_261)))), p_15))) , l_808)));
            l_831 = ((safe_add_func_uint8_t_u_u(((p_14 != (safe_div_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(p_12, (((l_810 , (~(g_71[g_261][(p_15 + 5)] && (safe_sub_func_int32_t_s_s(((((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((p_16 <= (p_16 != (safe_div_func_uint32_t_u_u(((((*l_830) = l_828) == &l_829) <= l_810), p_12)))), p_13)), 0x1D30L)), p_15)) == l_808) < l_831) <= 6UL), 0x764611E4L))))) < 0xE1L) < l_808))) <= 0x7F87L), 1L))) == p_13), 0xEEL)) , p_16);
            g_833 = l_832;
            (*l_835) = &g_525;
            return l_831;
        }
        l_850[0][0] &= (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((~((((*l_832) ^ p_12) | (l_848 ^= (p_16 >= (((safe_div_func_uint8_t_u_u((**g_734), (safe_sub_func_int32_t_s_s((g_74 <= ((((1L | 1L) && 0xFD50563BL) <= l_831) && p_16)), p_15)))) >= l_847) == g_144[1])))) == 0x70B95939609A01F7LL)), 0x3CL)) <= g_849), g_685[0])), 1L));
        for (g_684 = 0; (g_684 <= 0); g_684 += 1)
        { 
            uint16_t l_851 = 9UL;
            int32_t l_888 = 0x2D596A88L;
            int32_t l_889 = 1L;
            int8_t *l_930[4] = {&g_394[2],&g_394[2],&g_394[2],&g_394[2]};
            int8_t **l_929 = &l_930[2];
            int64_t **l_976 = &g_274;
            int64_t ***l_975 = &l_976;
            int i;
            if (p_13)
                break;
            if (l_851)
            { 
                int16_t *l_857 = &g_582;
                int32_t l_860 = 5L;
                int8_t *l_864 = (void*)0;
                int8_t *l_865 = &g_288[2];
                uint32_t *l_876 = &g_2[0][3];
                uint32_t **l_877 = &g_25;
                int16_t *l_882 = &g_129[2];
                int32_t *l_884 = &g_525;
                int32_t *l_885 = &l_848;
                int32_t *l_886 = &l_850[0][0];
                int32_t *l_887[5][1];
                const uint64_t l_909[4][5] = {{0xA08822C5B3120F5BLL,0xA08822C5B3120F5BLL,18446744073709551609UL,0xA08822C5B3120F5BLL,0xA08822C5B3120F5BLL},{1UL,0x194A563222148666LL,1UL,1UL,0x194A563222148666LL},{0xA08822C5B3120F5BLL,1UL,1UL,0xA08822C5B3120F5BLL,1UL},{1UL,1UL,0x194A563222148666LL,1UL,1UL}};
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_887[i][j] = &l_850[0][0];
                }
                (****l_854) ^= ((safe_div_func_int16_t_s_s(((l_854 == (void*)0) ^ p_15), ((*l_857) ^= g_396))) <= ((*g_441) == (((safe_lshift_func_int16_t_s_u(p_14, 15)) ^ (l_860 , l_861)) , (void*)0)));
                (**l_856) = ((((*l_865) ^= (safe_sub_func_uint32_t_u_u(g_71[0][6], l_860))) && ((p_15 <= ((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((((*l_877) = l_876) == (void*)0), 2)) >= (((safe_sub_func_int16_t_s_s(((l_880 , ((l_831 = ((*l_882) = ((((*l_857) &= (l_881 == &g_71[0][6])) , p_15) & p_15))) , 5L)) || 0L), g_3)) < l_847) | p_12)), 8)), (-1L))), l_851)), 5)) & g_144[0])) <= l_883)) & p_13);
                g_893++;
                for (g_794 = 0; (g_794 <= 0); g_794 += 1)
                { 
                    uint16_t *l_902 = &g_242[6];
                    int64_t * const ***l_928 = &g_926[4];
                    uint16_t *l_931 = &g_247;
                    int i, j, k;
                    (**l_856) &= (safe_mod_func_uint64_t_u_u(g_342[g_261][(g_794 + 1)][(g_261 + 5)], (safe_mod_func_int32_t_s_s(g_342[g_261][(g_261 + 4)][(g_794 + 4)], (safe_mod_func_uint16_t_u_u((--(*l_902)), ((safe_mod_func_int32_t_s_s((safe_add_func_uint64_t_u_u((((p_16 | (l_909[1][1] && (+((*l_931) = (!(safe_mul_func_int8_t_s_s(((*l_865) = (((((((*l_882) = ((safe_mod_func_uint32_t_u_u((((safe_mod_func_int64_t_s_s((((*l_928) = ((safe_sub_func_uint64_t_u_u((((*l_857) &= (safe_sub_func_int32_t_s_s(((*l_884) = (safe_lshift_func_int16_t_s_u((((((((safe_rshift_func_uint16_t_u_s(p_12, (((**g_734) , func_31((l_864 == (void*)0), g_342[g_261][(g_261 + 4)][(g_794 + 4)], (*l_885), (*l_884))) != (void*)0))) > 0x2D23L) , g_342[g_261][(g_261 + 4)][(g_794 + 4)]) != p_15) , 0UL) >= g_890[0][0][0]) , 0xADF5L), 1))), (*l_832)))) & p_16), 0x08A14C960DE7DAAELL)) , g_926[0])) == (*g_454)), p_14)) || l_851) , g_310), p_12)) ^ l_889)) <= g_261) , g_342[0][4][1]) > p_14) , l_929) == &l_930[3])), 3L))))))) < p_16) < l_883), l_851)), 2UL)) , 65535UL)))))));
                }
            }
            else
            { 
                int8_t l_932 = 5L;
                int16_t l_933 = 6L;
                int32_t *l_934[4][2][2] = {{{&g_525,&g_525},{&g_525,(void*)0}},{{&g_525,&g_525},{&g_525,(void*)0}},{{&g_525,&g_525},{&g_525,(void*)0}},{{&g_525,&g_525},{&g_525,(void*)0}}};
                uint16_t *l_943 = &g_104[0][0][0];
                uint16_t *l_946 = &g_247;
                const uint32_t *l_952 = &g_953[6];
                const uint32_t **l_951 = &l_952;
                uint8_t **l_960 = (void*)0;
                int32_t ***l_971 = &l_856;
                int64_t **l_973 = &g_274;
                int64_t ***l_972 = &l_973;
                int64_t *l_974 = &g_683[5][0][1];
                int i, j, k;
                g_935--;
                l_888 ^= (!(((p_13 > (safe_lshift_func_int8_t_s_s(((**l_929) = (safe_sub_func_int8_t_s_s((((*l_946) = (--(*l_943))) || (safe_mod_func_uint16_t_u_u(l_847, ((*l_943) = (safe_lshift_func_uint16_t_u_s((((l_934[0][1][1] != ((*l_951) = l_934[0][1][1])) ^ ((g_149 | g_794) <= ((***l_855) , g_160))) < p_15), g_893)))))), 0L))), 3))) , p_15) , (****l_854)));
                if ((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_960 == &g_735), (safe_mul_func_uint16_t_u_u((((0xE8378333L & (((*l_974) = (safe_rshift_func_int16_t_s_u(((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((safe_add_func_uint64_t_u_u(l_831, (0x92B04F56L ^ (&g_442 != (g_953[0] , l_971))))) , (void*)0) != l_972), 4)), (***l_855))) & g_893), p_13))) < g_394[6])) , l_975) != (void*)0), g_553)))), p_15)), 0x5D40CA96L)))
                { 
                    uint32_t *****l_993 = (void*)0;
                    uint32_t *****l_994 = &l_990[3][1];
                    int32_t l_1005[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1005[i] = (-1L);
                    (**l_856) = (((p_12 == (((safe_add_func_uint32_t_u_u((((void*)0 != &g_582) >= (((safe_rshift_func_uint16_t_u_u(g_525, (safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s((!(((safe_mul_func_uint16_t_u_u(p_14, p_15)) <= (((void*)0 != l_974) ^ p_14)) , 0xD2E58048L)), l_988)), g_525)))) , (****l_854)) , p_13)), 0x8D70E996L)) | 0x794647CF4966BAD4LL) < l_848)) && 18446744073709551610UL) < l_989);
                    (*l_994) = l_990[3][1];
                    g_525 ^= ((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(l_888, 0x519AF916L)), (((safe_sub_func_int8_t_s_s(0x3CL, ((**l_929) = ((((((((-9L) & (safe_mul_func_int8_t_s_s((g_683[4][0][1] & ((safe_sub_func_uint64_t_u_u((0xC7BF68259B25C084LL | (((***l_971) = p_14) || l_848)), l_888)) == p_12)), (*g_735)))) ^ p_16) >= p_16) , l_888) , (***l_971)) , p_14) > l_1005[6])))) , g_891[2]) != g_953[6]))) , l_889);
                }
                else
                { 
                    if ((***l_855))
                        break;
                }
                for (p_16 = 0; p_16 < 4; p_16 += 1)
                {
                    for (p_14 = 0; p_14 < 2; p_14 += 1)
                    {
                        for (l_989 = 0; l_989 < 2; l_989 += 1)
                        {
                            l_934[p_16][p_14][l_989] = &l_848;
                        }
                    }
                }
                l_888 &= (((**l_929) = (((++l_1007) , l_1007) ^ (((g_104[0][0][0] , (void*)0) != &l_851) & ((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(246UL, (g_104[0][1][0] , ((((*g_735) == p_13) , l_1016) != (void*)0)))), p_15)), l_889)) , p_14)))) <= (***l_855));
            }
            (**l_856) ^= ((safe_lshift_func_uint8_t_u_s((**g_734), 0)) && (p_15 | l_848));
            for (p_14 = 0; (p_14 <= 0); p_14 += 1)
            { 
                int8_t l_1031 = 0x67L;
                uint32_t **l_1033 = (void*)0;
                for (l_1007 = 0; (l_1007 <= 0); l_1007 += 1)
                { 
                    uint16_t l_1026[7][4][6] = {{{0x3598L,0x3598L,0UL,1UL,0xECB3L,65535UL},{0x14ABL,0xBC14L,0x48B1L,0UL,0x0B1CL,0UL},{1UL,0x14ABL,0x48B1L,6UL,0x3598L,65535UL},{0xC398L,6UL,0UL,0xBC14L,6UL,0xD575L}},{{0xBC14L,6UL,0xD575L,0xE0C6L,0x3598L,0x48B1L},{0x0B1CL,0x14ABL,0xE738L,0x14ABL,0x0B1CL,0UL},{0x0B1CL,0xBC14L,0x43F3L,0xE0C6L,0xECB3L,0UL},{0xBC14L,0x3598L,0x08EDL,0xBC14L,1UL,0UL}},{{0xC398L,0xECB3L,0x43F3L,6UL,0xE0C6L,0UL},{1UL,65535UL,0xE738L,0UL,0xE0C6L,0x48B1L},{0x14ABL,0xECB3L,0xD575L,1UL,1UL,0xD575L},{0x3598L,0x3598L,0UL,1UL,0xECB3L,65535UL}},{{0x14ABL,0xBC14L,0x48B1L,0UL,0x0B1CL,0UL},{1UL,0x14ABL,0x48B1L,6UL,0x3598L,65535UL},{0xC398L,6UL,0UL,0xBC14L,6UL,0xD575L},{0xBC14L,6UL,0xD575L,0xE0C6L,0x3598L,0x48B1L}},{{0x0B1CL,0x14ABL,0xE738L,0x14ABL,0x0B1CL,0UL},{0x0B1CL,0xBC14L,0x43F3L,0xE0C6L,0xECB3L,0UL},{0xBC14L,0x3598L,0x08EDL,0xBC14L,1UL,0UL},{0xC398L,0xECB3L,0x43F3L,6UL,0xE0C6L,0UL}},{{1UL,65535UL,0xE738L,0UL,0xE0C6L,0x48B1L},{0x14ABL,0xECB3L,0xD575L,1UL,1UL,0xD575L},{0x3598L,0x3598L,0UL,1UL,0xECB3L,65535UL},{0x14ABL,0xBC14L,0x48B1L,0UL,0x0B1CL,0UL}},{{1UL,0x14ABL,0x48B1L,6UL,0x3598L,65535UL},{0xC398L,6UL,0UL,0xBC14L,6UL,0xD575L},{0xBC14L,6UL,0xD575L,0xE0C6L,0x3598L,0x48B1L},{0x0B1CL,0x14ABL,0xE738L,0x14ABL,0x0B1CL,0UL}}};
                    uint8_t *l_1032[5];
                    uint32_t **l_1034 = &g_25;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_1032[i] = &g_309;
                    l_888 ^= (p_13 == (g_394[1] || (((*l_1017) = (((safe_rshift_func_int8_t_s_u(((p_12 = ((g_893 | ((((safe_lshift_func_int8_t_s_u(p_12, ((safe_mod_func_int64_t_s_s((p_15 != (((((l_1026[5][2][5] ^ (~((safe_sub_func_int8_t_s_s(((**l_929) = (l_1030 > p_13)), p_15)) ^ 4294967292UL))) > 0xD52B081D04B99555LL) != l_1031) <= 1L) != p_13)), p_15)) & g_247))) , 0L) , g_242[2]) == 0xE0A7L)) == (****l_854))) & g_666), l_889)) , l_1033) == l_1034)) <= 1L)));
                    (*g_474) = p_12;
                    l_831 = l_851;
                    return p_12;
                }
                return l_1006;
            }
        }
        ++g_1039;
        l_1038[4] &= (safe_lshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((((((safe_sub_func_int64_t_s_s((+((safe_mod_func_int16_t_s_s(0x5C62L, (safe_sub_func_uint16_t_u_u(((l_1057[0][1] != (void*)0) , (((safe_unary_minus_func_int16_t_s(((l_847 == p_16) <= (l_883 ^ (safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u(l_1007, 0)) & (*g_474)), g_935)) != 0x7EDD389ED56FD3BALL), 6)))))) < p_12) & p_16)), g_394[3])))) && p_13)), p_15)) , g_144[1]) ^ 0xF8021BA6AC0E377DLL) ^ (****l_854)) || p_12), 0x471120F2L)), l_1067)), p_13)), g_953[6]));
        for (l_847 = 0; (l_847 <= 0); l_847 += 1)
        { 
            uint64_t l_1068[2][1];
            int32_t * const *l_1071 = &l_1036;
            int32_t * const **l_1070 = &l_1071;
            int32_t * const ***l_1069 = &l_1070;
            uint64_t *l_1085 = &g_71[3][2];
            uint64_t **l_1084 = &l_1085;
            int32_t l_1087 = 0x3A5208DAL;
            int8_t ***l_1090 = &l_1088;
            int8_t **l_1092 = &l_1089;
            int8_t ***l_1091 = &l_1092;
            uint8_t *l_1093 = &g_309;
            int64_t *****l_1102[5][6] = {{(void*)0,(void*)0,(void*)0,&g_1101,(void*)0,&g_1101},{&g_1101,(void*)0,&g_1101,&g_1101,(void*)0,(void*)0},{&g_1101,&g_1101,&g_1101,&g_1101,(void*)0,&g_1101},{&g_1101,&g_1101,(void*)0,&g_1101,&g_1101,&g_1101},{&g_1101,&g_1101,&g_1101,&g_1101,&g_1101,&g_1101}};
            int16_t *l_1107 = (void*)0;
            int16_t *l_1108 = (void*)0;
            int16_t *l_1109 = &g_129[3];
            int32_t l_1127 = 1L;
            int32_t l_1129 = 4L;
            uint32_t *l_1172 = &l_883;
            int32_t *l_1173 = &l_831;
            uint64_t l_1204[1][6];
            volatile int32_t *l_1238 = (void*)0;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1068[i][j] = 0UL;
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1204[i][j] = 0x87122C8DAB944A54LL;
            }
            (*l_1035) = p_16;
            if (((g_683[2][1][1] , l_1068[1][0]) , (l_1069 != (void*)0)))
            { 
                int32_t l_1072 = 0L;
                for (g_525 = 0; (g_525 >= 0); g_525 -= 1)
                { 
                    (*g_474) &= l_1072;
                    if ((*g_474))
                        break;
                }
            }
            else
            { 
                for (l_1007 = 0; l_1007 < 7; l_1007 += 1)
                {
                    g_288[l_1007] = 0xE7L;
                }
            }
            for (l_848 = 0; l_848 < 3; l_848 += 1)
            {
                for (p_13 = 0; p_13 < 3; p_13 += 1)
                {
                    l_1057[l_848][p_13] = &l_1058[0][3][3];
                }
            }
        }
    }
lbl_2069:
    for (g_149 = (-20); (g_149 > 22); g_149 = safe_add_func_int32_t_s_s(g_149, 3))
    { 
        uint32_t *****l_1247 = &g_1155;
        int64_t l_1250 = 0xF66FCA5D395614ACLL;
        int64_t **l_1259 = &g_274;
        uint16_t **l_1266 = (void*)0;
        int64_t * const ***l_1282 = (void*)0;
        int16_t *l_1283 = (void*)0;
        int32_t l_1288 = 8L;
        int32_t l_1290 = 0xD1F27833L;
        int32_t l_1295[5][1] = {{0x8A1B4A1BL},{0L},{0x8A1B4A1BL},{0L},{0x8A1B4A1BL}};
        int16_t l_1330[4] = {0x4831L,0x4831L,0x4831L,0x4831L};
        uint32_t **l_1353 = (void*)0;
        int32_t *l_1360 = &l_848;
        int8_t **l_1408 = &l_1089;
        int32_t l_1443 = 1L;
        int32_t l_1444 = 2L;
        uint32_t l_1459 = 18446744073709551615UL;
        int8_t l_1473 = 0xEEL;
        int32_t **l_1590 = (void*)0;
        int32_t ***l_1589[1];
        int32_t l_1594 = 8L;
        uint16_t *l_1616[2][2];
        const int16_t l_1638 = 0x3E5BL;
        int16_t l_1727[1];
        int16_t *l_1762[1][7] = {{&l_1727[0],&l_1727[0],&l_1727[0],&l_1727[0],&l_1727[0],&l_1727[0],&l_1727[0]}};
        int64_t *****l_1846 = &l_1103;
        uint8_t l_1852 = 0x39L;
        uint16_t ****l_1867 = (void*)0;
        int32_t *l_1902[6];
        int64_t l_1990[5][1];
        int32_t l_2001 = 0xC7EAD3B4L;
        int32_t l_2004 = 0x5ED79157L;
        uint32_t l_2059[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_1589[i] = &l_1590;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_1616[i][j] = &g_242[2];
        }
        for (i = 0; i < 1; i++)
            l_1727[i] = 0x7562L;
        for (i = 0; i < 6; i++)
            l_1902[i] = &l_1038[2];
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1990[i][j] = (-6L);
        }
        for (i = 0; i < 1; i++)
            l_2059[i] = 18446744073709551613UL;
    }
    if (p_15)
    { 
        uint32_t l_2068 = 0xC1A2BE0DL;
        int32_t l_2088 = 0L;
        uint64_t ****l_2105 = &l_1907;
        uint16_t ***l_2114[4];
        uint16_t ****l_2113[6];
        uint8_t *l_2131 = &g_74;
        int32_t l_2133 = 0xBD5F1E6BL;
        int32_t *l_2183[4];
        uint16_t l_2211 = 0xBD19L;
        uint32_t ***l_2218 = &l_2177[0];
        const int32_t *** const *l_2291 = (void*)0;
        int16_t *l_2338 = &l_1593;
        int16_t *l_2339 = &g_582;
        int i;
        for (i = 0; i < 4; i++)
            l_2114[i] = (void*)0;
        for (i = 0; i < 6; i++)
            l_2113[i] = &l_2114[3];
        for (i = 0; i < 4; i++)
            l_2183[i] = &g_554;
        for (l_1471 = 2; (l_1471 != 0); --l_1471)
        { 
            int8_t l_2094 = 0x44L;
            int32_t l_2112 = (-2L);
            int32_t l_2132 = (-1L);
            for (g_124 = 2; (g_124 >= 0); g_124 -= 1)
            { 
                uint64_t l_2066 = 6UL;
                int8_t *l_2067 = &g_144[1];
                int32_t l_2098 = 0x4B5921C7L;
                if ((l_2068 ^= (safe_sub_func_int8_t_s_s(((*l_2067) = (safe_mul_func_uint8_t_u_u(l_2066, p_12))), l_2066))))
                { 
                    int64_t *l_2086 = &g_684;
                    int32_t l_2087 = (-1L);
                    if (p_16)
                        goto lbl_2069;
                    (*l_1171) &= (safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((l_2066 && (safe_lshift_func_uint8_t_u_u((((!l_2077) > (safe_rshift_func_uint8_t_u_s(p_15, ((((safe_mul_func_uint16_t_u_u(((((safe_mul_func_uint16_t_u_u((((***g_1891) = l_2068) >= ((**g_1883) != ((*l_1017) = ((((*l_2086) = (safe_lshift_func_uint16_t_u_s(65529UL, 14))) && l_2087) & l_2066)))), 0x95BEL)) ^ (*g_1653)) , 0xD8L) , p_14), p_12)) , &p_12) != (void*)0) >= 1L)))) < 4294967290UL), l_2066))), g_554)), l_2087));
                    return l_2087;
                }
                else
                { 
                    uint64_t l_2089 = 18446744073709551615UL;
                    uint16_t *l_2095 = &l_2033[3][1][0];
                    l_2089++;
                    l_2098 |= ((*l_1171) = (safe_rshift_func_uint16_t_u_s(((*l_2095)--), (&l_1396 != (void*)0))));
                }
                for (g_160 = 0; (g_160 <= 2); g_160 += 1)
                { 
                    uint64_t ****l_2102[3];
                    uint16_t ****l_2115 = &l_2114[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_2102[i] = &l_1907;
                    (*g_1236) = (safe_rshift_func_int16_t_s_u(((!((*l_1017) = ((l_2102[1] != ((l_1696[g_124][g_124][(g_160 + 1)] ^= 0L) , ((safe_sub_func_int16_t_s_s(l_1696[g_124][g_124][(g_124 + 2)], l_2094)) , l_2105))) || (((((safe_lshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((l_2094 , (l_2112 ^= ((p_14 > l_2094) && 0UL))), p_15)), l_2098)) , p_12), 7)) , l_2113[2]) != l_2115) || l_1696[g_124][g_124][(g_124 + 2)]) != p_12)))) >= p_12), (*l_1171)));
                    if (l_2066)
                        continue;
                    (*g_1236) = (safe_add_func_int32_t_s_s(p_14, (safe_sub_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u((((p_16 && ((*l_2067) &= (safe_div_func_uint64_t_u_u(18446744073709551615UL, ((safe_mul_func_int16_t_s_s(g_2128[0], (((safe_rshift_func_int8_t_s_s((&p_12 == (l_2131 = &p_12)), 2)) || l_2088) & l_2132))) ^ p_14))))) < 0xA57BL) < 0xF6FC03B3L), p_14)) , p_16), 6)) && p_13), l_1696[g_124][g_124][(g_160 + 1)]))));
                    return l_2088;
                }
            }
            if ((*g_1236))
                break;
        }
        for (l_1007 = 0; (l_1007 <= 5); l_1007 += 1)
        { 
            uint64_t l_2138 = 0xB8C9EECBDA3D2504LL;
            int64_t *****l_2146 = (void*)0;
            int32_t l_2163[3];
            int32_t l_2164 = 0L;
            uint32_t **l_2178 = &g_25;
            uint32_t l_2181 = 0x3619A98DL;
            int i;
            for (i = 0; i < 3; i++)
                l_2163[i] = 9L;
            l_2134++;
            l_2138--;
            (*g_474) &= (((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((((0x7CL || (l_1038[l_1007] & ((l_2146 == &l_1103) >= ((((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((l_2164 = (l_2163[1] = ((((((**g_1652) | l_2151) ^ (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s(((((safe_lshift_func_uint16_t_u_s((((safe_div_func_uint64_t_u_u(((*g_1893) ^= ((l_2133 = (((safe_add_func_uint16_t_u_u((p_15 < 0x99L), (-3L))) , p_13) <= l_2138)) | 0x8B8290CAL)), 0xAE966CD2DD492B2CLL)) , l_2138) & l_2088), p_14)) >= 0UL) <= 0xC3A0C527L) >= (*g_1653)), l_2162)), p_13))) ^ 1UL) | p_16) & p_12))), l_1038[l_1007])), l_2068)) == p_15) , (void*)0) != &l_1016)))) == 1L) > 0xD4L))), p_15)) , l_2165) == (void*)0);
            for (g_553 = 0; (g_553 <= 5); g_553 += 1)
            { 
                return g_526;
            }
            for (g_1297 = 0; (g_1297 <= 5); g_1297 += 1)
            { 
                int32_t *l_2182 = &l_2088;
                uint64_t **l_2202 = &g_1893;
                (*l_1171) = (p_14 <= (safe_sub_func_uint16_t_u_u((((***g_1891) &= (safe_rshift_func_uint16_t_u_u((*g_1263), 3))) < (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((0xB81E95D5L >= (0x29L ^ ((((l_2181 = (((***g_1243) != (l_2178 = l_2177[1])) > (safe_mul_func_uint8_t_u_u((l_2133 >= p_12), (*g_735))))) , 5L) && 0UL) == 0xB241L))), 12)), p_16))), (*g_1263))));
                l_2183[3] = l_2182;
                for (l_2138 = 0; (l_2138 <= 5); l_2138 += 1)
                { 
                    int8_t *l_2193 = &g_553;
                    int16_t *l_2197 = &g_582;
                    int32_t l_2198[5];
                    int32_t * volatile *l_2199 = &l_1171;
                    uint64_t **l_2203 = &l_1086;
                    int64_t ***l_2204[1][5];
                    const uint64_t *l_2219 = &g_849;
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_2198[i] = (-1L);
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_2204[i][j] = &g_1168;
                    }
                    l_2163[1] = p_13;
                    (*l_2199) = ((safe_mod_func_uint8_t_u_u(p_16, (safe_sub_func_uint64_t_u_u((p_15 | (safe_mul_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s(p_12)) != ((safe_mul_func_int8_t_s_s(((*l_2193) |= p_15), ((~((p_12 , ((*l_2197) &= ((safe_mul_func_int16_t_s_s(0x142CL, p_15)) >= 0x7F42C265L))) & 0UL)) , p_14))) , 4294967295UL)), 0xE047L))), l_2198[0])))) , (*g_1883));
                    l_2182 = &l_2088;
                    g_525 &= ((((((*l_2197) &= ((((*l_1171) = p_15) , (safe_mul_func_int8_t_s_s((-8L), ((g_1892 = l_2202) != l_2203)))) ^ ((((void*)0 != l_2204[0][2]) , (((safe_mod_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((0xF5583A19C27128D1LL != (*l_2182)), p_16)) >= p_14) , p_16), p_14)) | (*g_1236)) && (*g_1893))) , (*l_2182)))) >= p_15) , 0xFFL) | g_683[5][0][1]) | (**g_1652));
                    (*l_2199) = func_31((safe_rshift_func_int16_t_s_s((l_2211 = 1L), ((safe_div_func_uint64_t_u_u((((((((**l_2199) , (*g_1653)) > (((g_2214 = (*g_1244)) != l_2218) >= (l_2219 != (*l_2202)))) < (**l_2199)) | 0L) <= p_16) == (**l_2199)), (**l_2199))) , (**l_2199)))), p_13, p_13, (*g_1653));
                }
            }
        }
        (*g_2222) = g_2220[1];
        for (g_525 = 0; (g_525 <= 1); g_525 += 1)
        { 
            uint64_t l_2226[5];
            int32_t l_2235 = 0L;
            int16_t **l_2240[3][5][3] = {{{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343}},{{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343}},{{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343},{&g_343,&g_343,&g_343}}};
            int32_t **l_2251[3][1][6] = {{{&l_2183[1],&l_2183[2],&g_474,&l_2183[1],&g_474,&l_2183[2]}},{{&l_1171,&l_2183[2],(void*)0,&l_1171,&g_474,&g_474}},{{&l_2183[1],&l_2183[2],&l_2183[2],&l_2183[1],&g_474,(void*)0}}};
            int32_t ***l_2250 = &l_2251[1][0][1];
            int32_t **l_2253 = &g_474;
            int32_t ***l_2252 = &l_2253;
            int32_t **l_2254 = &l_2183[1];
            int8_t l_2294 = (-5L);
            uint32_t **l_2321 = &g_1653;
            uint64_t l_2326 = 1UL;
            uint16_t l_2386 = 0x14DAL;
            uint64_t l_2404 = 0x7397A628788931F9LL;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_2226[i] = 18446744073709551615UL;
            if ((((+((0UL != p_16) >= ((safe_mul_func_int8_t_s_s(p_13, l_2226[2])) & (safe_mul_func_uint8_t_u_u((0xCAC3L != (p_16 == (((safe_rshift_func_uint16_t_u_s((p_16 >= p_12), p_14)) <= l_2226[2]) <= (*l_1171)))), l_2226[2]))))) , p_12) || 0L))
            { 
                return p_14;
            }
            else
            { 
                int32_t * volatile *l_2233 = (void*)0;
                int32_t l_2236 = 0L;
                (*g_474) = (*g_1236);
                (*g_2234) = (*g_1883);
                for (l_2162 = 0; (l_2162 <= 1); l_2162 += 1)
                { 
                    uint64_t l_2237[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2237[i] = 18446744073709551615UL;
                    l_2237[0]++;
                }
                for (l_2077 = 0; (l_2077 <= 1); l_2077 += 1)
                { 
                    int16_t ***l_2243 = &l_2240[0][4][0];
                    int16_t ****l_2242 = &l_2243;
                    int16_t *****l_2241 = &l_2242;
                    l_2235 = ((void*)0 == l_2240[0][4][0]);
                    (*l_2241) = (void*)0;
                    (*g_1236) = (p_16 <= (-8L));
                }
            }
            (*g_1236) ^= (((safe_div_func_int64_t_s_s(0xF25D803F3218017ELL, 3L)) == l_2226[3]) | (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((((*l_2252) = ((*l_2250) = &l_2183[3])) == (l_2254 = &l_1171)) , ((*l_1171) |= (safe_lshift_func_int16_t_s_u((&g_1993 == &l_2166), 12)))), l_2257)), p_12)));
            for (l_2068 = 0; (l_2068 <= 1); l_2068 += 1)
            { 
                int64_t l_2268[2];
                int32_t l_2271 = 0xA3A33DA0L;
                int32_t l_2273 = 0xC3ACBBB1L;
                int8_t l_2274 = 0xBCL;
                int32_t l_2275 = 0xE206A5A3L;
                int32_t l_2276 = 0x189F505BL;
                int32_t l_2277[1][5][6] = {{{0x821E388DL,(-6L),0xFD85C7FAL,(-6L),0x821E388DL,0x0E4C26D6L},{(-6L),0x821E388DL,0x0E4C26D6L,0x0E4C26D6L,0x821E388DL,(-6L)},{0xB903CDB8L,(-6L),0xBBB92A65L,0x821E388DL,0xBBB92A65L,(-6L)},{0xBBB92A65L,0xB903CDB8L,0x0E4C26D6L,0xFD85C7FAL,0xFD85C7FAL,0x0E4C26D6L},{0xBBB92A65L,0xBBB92A65L,0xFD85C7FAL,0x821E388DL,0x79B61D6BL,0x821E388DL}}};
                uint8_t l_2278 = 0xDDL;
                uint32_t ** const l_2322 = &g_1653;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_2268[i] = 0xAA4CB6A97FAB348FLL;
                if (((**l_2253) |= (safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(4UL, (safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u(((safe_sub_func_int32_t_s_s((**g_2222), p_14)) , l_2268[0]), (((((0x7497L == (safe_sub_func_uint64_t_u_u(0x0BDCCCC05669DEE7LL, (1L < 0x9802564DL)))) <= (**g_1262)) > l_2268[0]) != p_16) != g_310))), (**g_1652))))), (**g_734)))))
                { 
                    if ((**g_2234))
                        break;
                    l_2278++;
                    return p_12;
                }
                else
                { 
                    int32_t **l_2284 = &l_2183[3];
                    int32_t l_2295 = 0L;
                    int32_t l_2296 = 0L;
                    int32_t l_2297[5][1][6] = {{{0x6555E209L,(-1L),(-1L),0x6555E209L,(-1L),(-1L)}},{{0x6555E209L,(-1L),(-1L),0x6555E209L,(-1L),(-1L)}},{{0x6555E209L,(-1L),(-1L),0x6555E209L,(-1L),(-1L)}},{{0x6555E209L,(-1L),(-1L),0x6555E209L,(-1L),(-1L)}},{{0x6555E209L,(-1L),(-1L),0x6555E209L,(-1L),(-1L)}}};
                    int i, j, k;
                    (*g_474) = (((((((safe_unary_minus_func_int64_t_s((0x5F5A0807L & (safe_add_func_uint32_t_u_u(((void*)0 == l_2284), (safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((**l_2284), (safe_div_func_int16_t_s_s(((l_2291 == (((p_16 == (safe_rshift_func_int8_t_s_u((((l_2277[0][3][0] < 249UL) > (*g_1653)) , 0x7DL), 7))) == 7UL) , (*g_1559))) , l_2294), 0x6A7EL)))), p_14))))))) , (-9L)) && 0L) , p_13) , 0x46C4EDD15D4C96CDLL) || l_2277[0][4][4]) <= (**l_2284));
                    l_2298--;
                    if (p_16)
                        break;
                }
                if (((**l_2254) = ((((***g_1891) ^= (safe_mod_func_int32_t_s_s(((***l_2252) = p_16), (**g_1652)))) , (void*)0) != &g_926[0])))
                { 
                    uint64_t l_2323[4] = {0xBEED67AEEF7EA833LL,0xBEED67AEEF7EA833LL,0xBEED67AEEF7EA833LL,0xBEED67AEEF7EA833LL};
                    int16_t *l_2324 = &g_129[4];
                    int32_t l_2325 = 1L;
                    int16_t ****l_2335[4][3] = {{&g_2333[5],&l_2331,&g_2333[5]},{&g_2333[4],&g_2333[4],&g_2333[4]},{&g_2333[5],&l_2331,&g_2333[5]},{&g_2333[4],&g_2333[4],&g_2333[4]}};
                    int i, j;
                    (*g_474) ^= (safe_sub_func_uint64_t_u_u(0UL, l_2268[0]));
                    l_2325 = ((safe_rshift_func_uint8_t_u_s((((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((((((((*l_2324) = (l_2273 , ((((safe_div_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((((*l_2131) = p_13) && (((l_2277[0][3][0] & ((+(safe_mul_func_uint16_t_u_u((!((0x6AL & p_13) , (-1L))), (safe_sub_func_int8_t_s_s((l_2321 == l_2322), 0x0FL))))) > (**l_2253))) , l_2323[2]) && 4294967292UL)), 0x27BA4F4AL)), (*g_1653))) && 0x7575B4BAL) , (*g_1757)) != l_2324))) ^ (**l_2253)) , (*l_1103)) != (*g_454)) , (-1L)) > 0x6B16C1AB8DA719A9LL), 18446744073709551615UL)), 1UL)) , p_12) >= 0x7A612123AC6E7DAFLL), p_12)) <= l_2268[0]);
                    if ((**g_1883))
                        break;
                    (**l_2252) = func_31(l_2326, (safe_div_func_uint32_t_u_u(((((***l_1907) = (**g_1892)) ^ (safe_lshift_func_int8_t_s_u((l_2331 != (g_2333[3] = g_2333[0])), (((**g_1262) | ((void*)0 == &g_1256)) & (-5L))))) != p_15), (*g_1653))), p_14, p_16);
                }
                else
                { 
                    return p_14;
                }
                (***l_2252) &= ((((safe_add_func_int64_t_s_s(l_2278, ((l_2339 = (l_2338 = l_2338)) == (void*)0))) <= (((safe_div_func_uint64_t_u_u((safe_div_func_uint8_t_u_u(l_2277[0][3][0], (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((65535UL & (p_12 != (safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u((l_2271 = (((*l_2218) = (void*)0) == (**g_1244))), p_13)), p_12)) , 0L), p_15)))), 6UL)), p_12)), 7)))), (***g_1891))) & p_15) >= (**g_1892))) == 9L) > (**g_734));
                (**l_2254) |= l_2276;
                return p_15;
            }
            for (l_2053 = 0; (l_2053 <= 1); l_2053 += 1)
            { 
                int8_t l_2375 = 0x2BL;
                uint32_t l_2376 = 0x1B032EB6L;
                uint32_t l_2377 = 0x8709AAD9L;
                int8_t *l_2378 = &l_2137[2];
                int32_t l_2379 = 1L;
                int8_t *l_2380 = (void*)0;
                int8_t *l_2381 = &l_1763;
                uint16_t *l_2385 = &g_160;
            }
        }
    }
    else
    { 
        int32_t *****l_2411 = &l_1396;
        uint32_t **l_2422 = &l_1017;
        int32_t l_2425 = 0L;
        int32_t l_2426 = 0x0850911EL;
        int64_t l_2432 = 1L;
        uint32_t l_2464 = 1UL;
        int64_t **l_2479 = &g_274;
        uint16_t l_2485 = 0x972BL;
        int64_t *****l_2486[1];
        uint32_t ** const ***l_2511 = (void*)0;
        int32_t *l_2513[1];
        int32_t l_2543 = 0xE17641ECL;
        uint64_t ****l_2590 = &l_1907;
        uint64_t l_2607 = 18446744073709551615UL;
        int32_t l_2623 = 0x5291C5B5L;
        int16_t **l_2626[5][2] = {{&g_343,&g_343},{&g_343,&g_343},{&g_343,&g_343},{&g_343,&g_343},{&g_343,&g_343}};
        int64_t l_2745 = 0x446DF37D45DB34E6LL;
        uint8_t * const l_2796 = &g_568[5][0][0];
        int8_t * const *l_2818 = &l_1089;
        uint32_t l_2835 = 4294967294UL;
        uint8_t l_2890 = 0UL;
        const uint32_t l_2895 = 0xE07B2AC2L;
        int i, j;
        for (i = 0; i < 1; i++)
            l_2486[i] = &l_1103;
        for (i = 0; i < 1; i++)
            l_2513[i] = (void*)0;
        if ((((safe_add_func_int32_t_s_s((p_13 , ((l_2411 = &g_1398) != (l_2412[4][4] = &l_1396))), ((safe_mul_func_uint16_t_u_u(((~((~(((safe_add_func_int8_t_s_s((l_2422 != &l_1017), (safe_add_func_int64_t_s_s((((l_2425 = p_12) | (1UL ^ p_15)) < 0x60B09AB3L), 0xA61A4640E71F69F7LL)))) ^ 0x0310L) >= p_13)) , l_2425)) ^ 0xF13FAA4F2DA5D620LL), p_14)) , (****l_2413)))) , 0x27A707BB5A4A40BBLL) >= l_2426))
        { 
            int32_t l_2429 = (-10L);
            int32_t *l_2441[7] = {&g_554,&g_554,&l_848,&g_554,&g_554,&l_848,&g_554};
            int i;
            if (((safe_add_func_uint16_t_u_u(l_2429, p_16)) && (++(*g_1653))))
            { 
                int16_t l_2435 = 0x2E82L;
                int32_t l_2438 = (-1L);
                uint8_t *l_2439[5][1][7] = {{{&l_1530,(void*)0,&l_1530,&g_568[3][0][0],(void*)0,(void*)0,&g_568[3][0][0]}},{{&l_1530,(void*)0,&l_1530,&l_1725[1],&g_309,&g_309,&l_1725[1]}},{{&l_1530,(void*)0,&l_1530,&g_568[3][0][0],(void*)0,(void*)0,&g_568[3][0][0]}},{{&l_1530,(void*)0,&l_1530,&l_1725[1],&g_309,&g_309,&l_1725[1]}},{{&l_1530,(void*)0,&l_1530,&g_568[3][0][0],(void*)0,(void*)0,&g_568[3][0][0]}}};
                int i, j, k;
                (**l_2414) = func_37((l_2432 >= (p_13 | (safe_add_func_uint8_t_u_u((l_2435 , (p_12 = ((safe_mul_func_int16_t_s_s((l_2438 = p_16), ((**g_734) && p_14))) ^ 0x64760BD6L))), l_2429)))), l_2435, (*l_1171), (****l_2413));
                (****l_2413) &= p_16;
            }
            else
            { 
                int32_t *l_2440 = &l_1038[2];
                l_2441[2] = l_2440;
                return p_13;
            }
            (***l_2413) = (void*)0;
        }
        else
        { 
            uint64_t l_2442 = 0x539ED3A8D3EE28D1LL;
            uint32_t **l_2455[3];
            uint64_t ***l_2463 = &g_1892;
            int32_t l_2465 = 1L;
            int64_t **l_2477[7];
            int8_t *l_2506 = (void*)0;
            int64_t l_2512 = 0x3A8F1FA1AAB94890LL;
            int32_t l_2520 = 0L;
            int32_t l_2521 = (-1L);
            int32_t l_2526 = 0x976088D4L;
            int32_t l_2527 = 1L;
            int32_t l_2530[1][4][7] = {{{(-1L),1L,9L,0xD3337923L,9L,1L,(-1L)},{0x85A92480L,0xC98BFC68L,0xA4F2CD14L,(-1L),0xD3337923L,8L,(-1L)},{0xD3337923L,(-1L),8L,8L,(-1L),0xD3337923L,0x85A92480L},{1L,8L,0xA4F2CD14L,0x85A92480L,0L,0xD3337923L,0xD3337923L}}};
            uint8_t l_2533 = 1UL;
            int32_t * const *l_2574[2];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2455[i] = &g_25;
            for (i = 0; i < 7; i++)
                l_2477[i] = (void*)0;
            for (i = 0; i < 2; i++)
                l_2574[i] = &l_2513[0];
            ++l_2442;
            l_2465 = ((((safe_div_func_uint64_t_u_u((0x2BL && (((safe_div_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(((((g_2456 = l_2455[0]) != l_2455[0]) <= (p_13 < (((****l_2413) |= ((((safe_add_func_uint64_t_u_u((l_2442 != (safe_mod_func_uint16_t_u_u((safe_div_func_int8_t_s_s((l_2463 != &g_1892), (*g_735))), (*l_1171)))), 4UL)) < (-1L)) , 0UL) != (**g_1892))) , 0x9613B3DEL))) , l_2464), (**g_734))) <= p_12), 1UL)) , &l_1907) == (void*)0)), 1UL)) && 3L) || l_2442) != p_15);
            (*g_2466) = (*g_2234);
            for (g_74 = 27; (g_74 < 17); g_74--)
            { 
                int64_t ***l_2478 = &g_1168;
                uint8_t *l_2482 = &l_2151;
                int32_t *l_2488 = &l_2272[1];
                int32_t l_2515 = 0x3638551FL;
                int32_t l_2516 = 1L;
                int32_t l_2517 = 1L;
                int32_t l_2518 = 0x489B6C3DL;
                int32_t l_2519 = 0x432B6B37L;
                int32_t l_2522 = 0x5EED3A2AL;
                int32_t l_2524 = 0x1DEDA6BEL;
                int32_t l_2528 = 0x6CFA0A8BL;
                int32_t l_2529 = 0x90D38160L;
                int32_t l_2531 = 0x7F980DF5L;
                int32_t l_2532 = 4L;
                int8_t *l_2542[2];
                int64_t l_2553 = (-1L);
                int32_t * const **l_2575 = (void*)0;
                int32_t * const **l_2576[2];
                int64_t *****l_2580 = &l_1103;
                const int64_t l_2585 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_2542[i] = (void*)0;
                for (i = 0; i < 2; i++)
                    l_2576[i] = (void*)0;
            }
            (***l_2414) = (***l_2414);
        }
        for (l_831 = 0; (l_831 >= 0); l_831 -= 1)
        { 
            int16_t **l_2639 = &g_343;
            int32_t l_2647[7];
            int32_t l_2653 = 8L;
            uint32_t l_2676 = 3UL;
            int32_t l_2692[7] = {(-8L),(-8L),(-8L),(-8L),(-8L),(-8L),(-8L)};
            int i;
            for (i = 0; i < 7; i++)
                l_2647[i] = 3L;
            if (g_2128[l_831])
                break;
        }
        (*g_1236) = ((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(l_2795[3], p_13)), ((((((l_2796 != &p_12) | (safe_rshift_func_uint16_t_u_u(p_12, (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((*l_2796) = 7UL), p_16)), p_12)), p_14))))) ^ 1UL) == (**g_1652)) > p_14) , p_13))) & p_15) || p_16) , (**g_1883));
        if ((*g_1236))
        { 
            int8_t **l_2817[7][3] = {{(void*)0,(void*)0,&l_1089},{&l_1089,&l_1089,&l_1089},{(void*)0,&l_1089,&l_1089},{(void*)0,&l_1089,(void*)0},{(void*)0,(void*)0,&l_1089},{&l_1089,&l_1089,&l_1089},{(void*)0,&l_1089,&l_1089}};
            int32_t l_2831 = 0L;
            int32_t l_2845 = (-1L);
            int i, j;
            for (l_848 = 0; (l_848 <= 7); ++l_848)
            { 
                int8_t * const **l_2819[2][3] = {{&l_2818,&l_2818,&l_2818},{&l_2818,&l_2818,&l_2818}};
                int32_t l_2832 = (-1L);
                int32_t l_2842 = 1L;
                int32_t l_2843[7];
                int32_t ****l_2844 = &l_2414;
                int i, j;
                for (i = 0; i < 7; i++)
                    l_2843[i] = 9L;
                if ((p_13 , (0xA09BBF73L & (((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s((((safe_add_func_uint32_t_u_u((((**g_1652) & 0xB9274591L) , (safe_div_func_int64_t_s_s((l_2831 = ((safe_lshift_func_int8_t_s_u((l_2817[6][1] != (g_2826 = (g_2823[1] = (g_2820[0][3] = l_2818)))), 4)) , ((((((((*l_2796) = (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(0x9426L, 2)), 3))) & l_2831) <= 7UL) > p_12) != 0xD5L) != (-4L)) < 3UL))), 0x50EB8E47B4319BF6LL))), 9UL)) < p_12) && 1L), 12)) && 0x92DB271CF4EE93D3LL), l_2832)) | p_15) | 0xCFEE1C1FAE94C919LL))))
                { 
                    const int32_t *l_2833 = &g_124;
                    const int32_t **l_2834 = &l_2833;
                    (*l_2834) = l_2833;
                }
                else
                { 
                    uint32_t l_2871 = 0xAEDEB9EDL;
                    l_2845 ^= (l_2835 && ((((*l_1017) &= ((*g_1653) = ((safe_add_func_uint64_t_u_u(((((p_12 && ((((safe_mul_func_int8_t_s_s(p_13, (((1L & (safe_sub_func_uint8_t_u_u(p_16, ((p_14 > (l_2842 |= (l_2832 |= 1L))) || l_2831)))) , 0x7DL) | p_16))) < 1UL) | p_12) ^ p_13)) == l_2843[5]) ^ p_12) , (*g_1893)), 0x05B716F66F7480E9LL)) > 0x6BL))) , l_2844) != (void*)0));
                    (*g_1883) = ((**l_2414) = func_31((*l_1171), p_12, (+((void*)0 != (*g_734))), ((((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((p_12 & p_16), (safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((p_13 <= 0x9E70C8CA251F1BF9LL), 0x11L)), (*g_1653))))), l_2855[1][5][2])) , p_14) <= 0x0842L) | p_12)));
                    (***l_2844) = func_37(((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s((((****l_2844) = (safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((*g_1236) && (safe_mod_func_uint64_t_u_u((***g_1891), 1L))), (safe_add_func_uint8_t_u_u((&p_12 == (void*)0), (((safe_rshift_func_int8_t_s_u((!((****l_2844) != (0xA0FDL | 0L))), l_2871)) , (void*)0) != &p_15))))), p_12))) > (**g_1892)), l_2845)) < (*l_1171)), 65533UL)) , l_2871), l_2831, p_12, p_16);
                }
            }
        }
        else
        { 
            uint64_t l_2872[1];
            uint64_t l_2891 = 18446744073709551613UL;
            uint16_t l_2892 = 0x1F84L;
            int32_t l_2893 = 0x0F3EF49EL;
            int i;
            for (i = 0; i < 1; i++)
                l_2872[i] = 0x869285BA64AAA90ALL;
            l_2872[0]++;
            (*g_1883) = func_31(p_14, ((*g_2821) = (safe_add_func_int64_t_s_s(((((g_2877 , ((safe_div_func_int8_t_s_s(((!(l_2892 = (safe_add_func_int32_t_s_s((((p_16 >= ((safe_mul_func_uint8_t_u_u(p_14, (((((safe_sub_func_uint64_t_u_u((((*l_1171) = p_13) && p_13), (safe_mod_func_uint16_t_u_u(0xFDC0L, p_14)))) , l_2889[0][0][4]) != p_13) < p_14) , 1L))) && l_2872[0])) , l_2890) , l_2891), p_14)))) ^ p_14), p_13)) | l_2893)) <= p_13) & p_16) , (-10L)), l_2894[0][1]))), l_2895, l_2893);
            for (g_160 = 0; (g_160 <= 0); g_160 += 1)
            { 
                return p_13;
            }
        }
    }
    (*l_1171) = 0x3F9E7C7BL;
    (*g_2896) = ((&g_1653 != (void*)0) , (*g_1883));
    return p_13;
}



static uint8_t  func_23(uint32_t * p_24)
{ 
    int16_t l_36 = 1L;
    uint64_t l_49 = 0xB5F7A0D7C8A36A77LL;
    uint32_t *l_141 = &g_137;
    int8_t *l_142 = (void*)0;
    int8_t *l_143 = &g_144[1];
    uint32_t **l_171 = &g_25;
    uint32_t ***l_170 = &l_171;
    int32_t **l_178 = (void*)0;
    int32_t l_229 = 0xF502B33BL;
    int32_t l_246 = (-8L);
    uint32_t l_257 = 0x8FBE2ECCL;
    int64_t *l_273 = &g_261;
    int64_t *l_276[3][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint8_t *l_315 = &g_309;
    uint8_t **l_314 = &l_315;
    int64_t l_318 = 5L;
    int32_t l_392[7];
    int32_t *l_472[4][2] = {{&g_124,&g_124},{&g_124,&g_124},{&g_124,&g_124},{&g_124,&g_124}};
    uint8_t l_522 = 1UL;
    uint32_t l_566[1];
    uint32_t l_633 = 1UL;
    uint8_t l_665 = 0x9EL;
    uint32_t l_700 = 0x0E8E82AAL;
    uint8_t l_730 = 0xB4L;
    uint32_t l_770 = 0x8410E401L;
    int32_t l_771 = 0x212DB133L;
    int32_t l_791 = 0xB8D71E01L;
    uint16_t l_792 = 0x7D9FL;
    int32_t **l_793 = &l_472[3][0];
    int i, j;
    for (i = 0; i < 7; i++)
        l_392[i] = (-1L);
    for (i = 0; i < 1; i++)
        l_566[i] = 7UL;
    if (func_26(func_31(l_36, ((*l_143) = (p_24 != (l_141 = func_37(l_36, (safe_sub_func_uint8_t_u_u((func_44(l_36, g_4, l_49, l_49) | l_36), 0UL)), l_49, l_49)))), l_36, l_36), g_4, l_49, p_24))
    { 
        uint8_t l_164 = 0x08L;
        uint8_t *l_167 = &g_74;
        uint32_t **l_169 = &l_141;
        uint32_t ***l_168[5][1];
        int32_t l_179 = 0L;
        int32_t *l_228[1][4][6] = {{{&l_179,(void*)0,&l_179,&l_179,(void*)0,&l_179},{&l_179,&l_179,&l_179,&l_179,&l_179,&l_179},{&g_124,&l_179,&l_179,&g_124,(void*)0,&g_124},{&g_124,(void*)0,&g_124,&l_179,&l_179,&g_124}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_168[i][j] = &l_169;
        }
        if ((l_164 && (safe_rshift_func_int16_t_s_s(((l_167 = l_142) == (void*)0), 13))))
        { 
            l_170 = l_168[2][0];
            return l_164;
        }
        else
        { 
            int32_t *l_177 = &g_124;
            int32_t **l_176 = &l_177;
            int8_t * const l_185 = &g_144[1];
            int32_t l_197 = 0x4DF40108L;
            uint32_t l_225 = 3UL;
            g_124 ^= ((250UL < ((safe_sub_func_int32_t_s_s((((safe_add_func_uint16_t_u_u(((p_24 == (g_57 , ((*l_176) = &g_4))) > ((l_178 != l_176) || l_164)), g_129[3])) < l_164) && 1UL), 4294967289UL)) && (*l_177))) , g_131);
            l_179 = 0x45A3BC6BL;
            l_179 &= (**l_176);
            if (((!(safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s(((l_185 == (((249UL > (safe_lshift_func_int8_t_s_u((*l_177), (safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((0x8AL & ((++(**l_169)) , ((void*)0 != l_143))), ((!((safe_lshift_func_uint8_t_u_u((g_124 >= l_49), 5)) && 0x90L)) , l_164))), g_124))))) , 4294967292UL) , l_185)) , g_4), g_71[0][6])), (**l_176)))) && l_179))
            { 
                uint8_t l_205[6][3][3] = {{{0UL,0x7DL,0x75L},{0xB4L,0UL,0xA6L},{1UL,1UL,0x7DL}},{{0xA6L,0xB4L,0xA6L},{252UL,0xCDL,0x75L},{4UL,0x4FL,247UL}},{{1UL,0UL,0UL},{246UL,0UL,0UL},{1UL,4UL,1UL}},{{4UL,255UL,0x36L},{252UL,1UL,1UL},{0xA6L,0xB4L,4UL}},{{0xD1L,0xD1L,0UL},{249UL,0UL,246UL},{252UL,0x75L,0x7DL}},{{247UL,246UL,0UL},{0x7DL,252UL,0x7DL},{0x4FL,0UL,246UL}}};
                int i, j, k;
                for (g_74 = 0; (g_74 <= 0); g_74 += 1)
                { 
                    int32_t *l_198 = (void*)0;
                    int32_t *l_199 = &l_179;
                    uint16_t l_200 = 5UL;
                    int32_t *l_206 = &g_124;
                    (*l_206) = (((g_124 <= (g_131 > ((((l_197 = ((*l_199) = l_197)) != (((((l_200 & ((g_131 == (l_164 || (safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((1UL && l_205[3][0][2]), 8)) < 1L), l_205[3][0][2])))) & g_124)) ^ g_144[1]) < g_71[0][6]) , l_205[3][0][2]) | 0x757CL)) > (-1L)) == 4L))) != (-7L)) != (-9L));
                }
            }
            else
            { 
                const uint8_t *l_211 = &l_164;
                const uint8_t **l_212 = &l_211;
                uint8_t *l_213 = &l_164;
                uint8_t **l_214 = &l_213;
                uint32_t *l_215 = &g_131;
                int32_t l_216 = 0xD8F9DC3FL;
                int32_t *l_224 = &l_179;
                if ((safe_div_func_uint32_t_u_u(((*l_215) = (safe_lshift_func_int16_t_s_u((((*l_212) = l_211) != ((*l_214) = l_213)), 4))), l_216)))
                { 
                    int32_t *l_217 = &g_124;
                    l_217 = p_24;
                }
                else
                { 
                    return g_4;
                }
                for (l_49 = 0; (l_49 != 25); ++l_49)
                { 
                    int32_t *l_223 = &l_197;
                    (*l_223) ^= (+(safe_lshift_func_int8_t_s_u((l_216 , l_179), 1)));
                    return g_71[0][6];
                }
                (*l_224) &= 1L;
                l_225 = l_49;
            }
        }
        l_229 |= (safe_add_func_int16_t_s_s(g_124, g_4));
    }
    else
    { 
        const uint64_t l_231 = 0UL;
        uint32_t ***l_239 = &l_171;
        int64_t *l_269[7][5][6] = {{{&g_241,(void*)0,&g_241,&g_261,(void*)0,&g_241},{&g_261,&g_261,&g_241,(void*)0,&g_261,&g_241},{&g_261,(void*)0,&g_261,(void*)0,&g_261,&g_261},{&g_261,&g_241,&g_261,&g_261,&g_261,&g_241},{&g_241,&g_261,&g_261,&g_261,&g_261,&g_261}},{{&g_241,&g_261,&g_261,&g_241,&g_261,&g_241},{&g_261,&g_261,&g_241,(void*)0,&g_261,&g_241},{&g_261,&g_261,&g_261,&g_261,&g_261,&g_261},{&g_261,&g_241,(void*)0,(void*)0,&g_261,&g_261},{&g_261,(void*)0,&g_261,&g_241,&g_261,&g_261}},{{&g_241,&g_261,(void*)0,&g_261,(void*)0,&g_261},{&g_261,(void*)0,&g_261,&g_261,&g_241,&g_241},{(void*)0,&g_261,&g_241,(void*)0,&g_241,&g_241},{&g_261,(void*)0,&g_261,(void*)0,&g_241,&g_261},{(void*)0,&g_241,&g_261,&g_261,&g_261,&g_241}},{{&g_261,&g_261,&g_261,&g_261,&g_261,&g_261},{&g_241,&g_261,&g_261,&g_241,&g_261,&g_241},{&g_261,&g_261,&g_241,(void*)0,&g_261,&g_241},{&g_261,&g_261,&g_241,&g_261,&g_261,&g_261},{&g_261,&g_241,&g_261,(void*)0,&g_241,&g_261}},{{&g_261,(void*)0,&g_261,&g_241,&g_241,&g_261},{&g_241,&g_261,&g_261,&g_261,&g_241,&g_261},{&g_241,(void*)0,&g_241,&g_261,(void*)0,&g_241},{&g_261,&g_261,&g_241,(void*)0,&g_261,&g_241},{&g_261,(void*)0,&g_261,(void*)0,&g_261,&g_261}},{{&g_261,&g_241,&g_261,&g_261,&g_261,&g_241},{&g_241,&g_261,&g_261,&g_261,&g_261,&g_261},{&g_241,&g_261,&g_261,&g_241,&g_261,&g_241},{&g_261,&g_261,&g_241,&g_261,&g_241,&g_241},{&g_241,(void*)0,&g_261,(void*)0,&g_241,&g_241}},{{&g_241,(void*)0,&g_241,&g_261,&g_261,&g_241},{&g_261,&g_261,(void*)0,(void*)0,&g_261,&g_241},{&g_241,&g_241,&g_241,&g_241,&g_261,&g_241},{&g_261,(void*)0,&g_261,&g_261,&g_241,&g_241},{&g_241,&g_241,&g_241,&g_261,&g_261,(void*)0}}};
        int64_t *l_275 = (void*)0;
        int32_t l_279 = 0x9948576CL;
        int32_t *l_283[4][5];
        int64_t l_307 = 0x17197F4D557F31CALL;
        uint8_t **l_316 = (void*)0;
        uint64_t l_340 = 0UL;
        int64_t l_366 = 0x0CD357922EA5CE5BLL;
        uint16_t l_471 = 65529UL;
        uint32_t l_488 = 0x7FCA536FL;
        uint8_t l_538[6][5] = {{254UL,252UL,254UL,0xDCL,0xDCL},{0UL,0xFDL,0UL,0UL,0UL},{254UL,252UL,254UL,0xDCL,0xDCL},{0UL,0xFDL,0UL,0UL,0UL},{254UL,252UL,254UL,0xDCL,0xDCL},{0UL,0xFDL,0UL,0UL,0UL}};
        int8_t * const l_577 = &g_553;
        int64_t l_625 = 0x898CA08C6C41D836LL;
        uint32_t **l_628 = &g_25;
        uint8_t l_636 = 247UL;
        int32_t l_672 = 0x1E375A43L;
        uint64_t *l_681 = &l_340;
        uint32_t l_682 = 0xCB1B95DDL;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 5; j++)
                l_283[i][j] = &l_246;
        }
        for (g_74 = 0; (g_74 <= 1); g_74 += 1)
        { 
            int32_t l_236 = 0xD432E6ADL;
            int32_t l_245 = 0L;
            uint16_t *l_319 = &g_104[0][1][0];
            uint16_t *l_320 = &g_247;
            int32_t l_321 = 9L;
            if (((!(l_231 > l_231)) ^ ((safe_add_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(((0x101A31BCC97913BDLL & l_236) < (safe_rshift_func_uint8_t_u_u(((void*)0 != l_239), (l_236 >= g_71[0][6])))), l_236)) ^ (-1L)), 0L)) , 0x2EBEL)))
            { 
                return l_231;
            }
            else
            { 
                uint8_t l_250 = 0UL;
                int32_t *l_251 = &g_124;
                int32_t *l_252 = &l_236;
                int32_t *l_253 = (void*)0;
                int32_t *l_254 = &g_124;
                int32_t *l_255 = &g_124;
                int32_t *l_256[5][6][3] = {{{&l_245,&g_124,&l_245},{&l_236,&l_229,&l_245},{&l_236,&g_124,(void*)0},{&l_229,&l_229,&l_245},{&l_245,&l_245,&l_245},{&l_229,&l_229,&l_229}},{{&l_236,&l_245,(void*)0},{&l_236,&l_229,&l_229},{&l_245,&g_124,&l_245},{&l_236,&l_229,&l_245},{&l_236,&g_124,(void*)0},{&l_229,&l_229,&l_245}},{{&l_245,&l_245,&l_245},{&l_229,&l_229,&l_229},{&l_236,&l_245,(void*)0},{&l_236,&l_229,&l_229},{&l_245,&g_124,&l_245},{&l_236,&l_229,&l_245}},{{&l_236,&g_124,(void*)0},{&l_229,&l_229,&l_245},{&l_245,&l_245,&l_245},{&l_229,&l_229,&l_229},{&l_236,&l_245,(void*)0},{&l_236,&l_229,&l_229}},{{&l_245,&g_124,&l_245},{&l_236,&l_229,&l_245},{&l_236,&g_124,(void*)0},{&l_229,&l_229,&l_245},{&l_245,&l_245,&l_245},{&l_229,&l_229,&l_229}}};
                int i, j, k;
                for (g_149 = 0; (g_149 <= 1); g_149 += 1)
                { 
                    int32_t *l_240[7] = {&l_229,&g_124,&g_124,&l_229,&g_124,&g_124,&l_229};
                    int i;
                    g_242[4]++;
                    ++g_247;
                }
                (*l_251) |= (g_242[5] || l_250);
                l_257--;
            }
            for (g_241 = 1; (g_241 >= 0); g_241 -= 1)
            { 
                int64_t *l_260[4][3][3] = {{{&g_241,&g_241,&g_241},{&g_241,(void*)0,(void*)0},{&g_241,&g_241,&g_241}},{{(void*)0,&g_261,&g_241},{(void*)0,&g_241,&g_241},{&g_241,(void*)0,&g_241}},{{&g_241,&g_241,(void*)0},{&g_241,&g_261,(void*)0},{(void*)0,(void*)0,&g_241}},{{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}}};
                int32_t l_262 = 0x6450F9E0L;
                int64_t **l_270 = (void*)0;
                int64_t **l_271 = (void*)0;
                int64_t **l_272[6][1][5] = {{{&l_269[4][4][0],&l_260[1][2][1],(void*)0,(void*)0,&l_260[1][2][1]}},{{&l_260[1][2][1],(void*)0,&l_269[4][4][0],&l_260[1][2][1],(void*)0}},{{&l_269[5][0][2],&l_260[1][2][1],&l_260[1][2][1],&l_260[1][2][1],&l_269[5][0][2]}},{{&l_269[4][4][0],&l_260[3][2][1],(void*)0,(void*)0,&l_260[3][2][1]}},{{&l_269[5][0][2],(void*)0,(void*)0,&l_269[5][0][2],(void*)0}},{{&l_260[1][2][1],&l_269[5][0][2],&l_260[1][2][1],&l_260[3][2][1],&l_260[3][2][1]}}};
                int32_t l_277[7][7][2] = {{{0L,0x691121BBL},{8L,0L},{0xA1A12858L,3L},{0xA1A12858L,0L},{8L,0x691121BBL},{0L,1L},{0x9318AA52L,0L}},{{0x691121BBL,0L},{0L,0L},{0x691121BBL,0L},{0x9318AA52L,1L},{0L,0x691121BBL},{8L,0L},{0xA1A12858L,3L}},{{0xA1A12858L,0L},{8L,0x691121BBL},{0L,1L},{0x9318AA52L,0L},{0x691121BBL,0L},{0L,0L},{0x691121BBL,0L}},{{0x9318AA52L,1L},{0L,0x691121BBL},{8L,0L},{0xA1A12858L,3L},{0xA1A12858L,0L},{8L,0x691121BBL},{0L,1L}},{{0x9318AA52L,0L},{0x691121BBL,0L},{0L,0L},{0x691121BBL,0L},{0x9318AA52L,1L},{0L,0x691121BBL},{8L,0L}},{{0xA1A12858L,3L},{0xA1A12858L,0L},{8L,0x691121BBL},{0L,1L},{0x9318AA52L,0L},{0x691121BBL,0L},{0L,0L}},{{0x691121BBL,0L},{0x9318AA52L,1L},{0L,0x691121BBL},{8L,0L},{0xA1A12858L,3L},{0xA1A12858L,0L},{8L,0x691121BBL}}};
                uint32_t *l_278[5];
                int32_t l_280 = 0xDE82F0F2L;
                int32_t *l_282 = &g_4;
                int32_t **l_281[7][1] = {{(void*)0},{&l_282},{(void*)0},{&l_282},{(void*)0},{&l_282},{(void*)0}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_278[i] = &g_131;
                l_283[0][2] = func_31((l_262 = g_129[3]), ((safe_mul_func_int16_t_s_s(g_242[4], ((((0x58L || (((((l_279 = ((((l_277[1][2][1] = ((((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u(g_4, l_236)) , ((l_273 = l_269[0][3][3]) == (l_276[2][5] = (l_275 = (g_274 = l_269[0][3][3]))))), l_231)) ^ g_247) == 4294967295UL) || 9L)) , (void*)0) == &g_144[1]) <= l_231)) < (-1L)) ^ l_231) && l_279) < g_71[2][4])) , l_143) == (void*)0) < l_245))) || 65535UL), l_236, l_280);
                for (g_124 = 0; (g_124 >= 0); g_124 -= 1)
                { 
                    uint64_t *l_289 = &l_49;
                    uint16_t l_296 = 65535UL;
                    int16_t *l_305 = &g_129[3];
                    uint16_t *l_306[4];
                    uint8_t *l_308 = &g_309;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_306[i] = &g_247;
                    g_310 &= (safe_rshift_func_uint16_t_u_s(0x235EL, (g_104[g_124][g_241][g_124] , ((safe_div_func_uint8_t_u_u((((((*l_308) = ((g_71[2][1] > (--(*l_289))) | (safe_div_func_uint8_t_u_u(0xBFL, (safe_mul_func_int8_t_s_s((l_296 >= (l_307 = (((g_247 = ((((safe_mod_func_uint16_t_u_u(((g_104[0][1][0] , (safe_rshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((*l_305) ^= ((g_124 <= 0x8C1F7B2A55D4DA4FLL) < l_245)), 0x3EE5L)), g_288[6])), 1))) || g_149), g_241)) , (*l_282)) != (*l_282)) , 0UL)) <= 0xCEA0L) == l_245))), g_104[0][1][0])))))) , 9L) < g_288[5]) , 248UL), g_144[1])) < 1L))));
                    return g_104[g_124][g_241][g_124];
                }
            }
            g_124 |= ((safe_unary_minus_func_uint32_t_u(((l_236 != ((g_242[1] >= (safe_lshift_func_uint16_t_u_s(((((l_314 == l_316) == (g_74 && ((*l_320) = ((*l_319) = (((g_241 = (g_261 = (+l_318))) < 0x96293FC5627ABC63LL) | g_242[4]))))) && g_129[4]) <= l_245), l_236))) , l_236)) , g_4))) >= l_236);
            return l_321;
        }
        if (g_104[0][1][0])
        { 
            uint32_t l_336[1][7] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
            int32_t l_337[4] = {(-4L),(-4L),(-4L),(-4L)};
            uint8_t *l_338 = (void*)0;
            uint8_t *l_339 = &g_74;
            int16_t *l_341[7][1] = {{&l_36},{&l_36},{&l_36},{&l_36},{&l_36},{&l_36},{&l_36}};
            int64_t *l_353 = &g_261;
            int32_t l_356 = (-1L);
            int32_t l_398 = 0x9E55EB90L;
            int32_t ***l_470 = &l_178;
            int32_t ****l_469 = &l_470;
            int64_t l_555 = 0x7A80F36796509101LL;
            int8_t **l_634 = &l_142;
            uint16_t l_667 = 0xC251L;
            int i, j;
            if ((((safe_mul_func_uint16_t_u_u((((((void*)0 != l_143) ^ (g_342[0][1][2] |= (((((safe_add_func_uint8_t_u_u(((*l_339) = ((((g_129[4] || (safe_mod_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s(g_310, 0)) , (((safe_lshift_func_uint8_t_u_s(((*l_315) = (safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s(1L, l_336[0][3])), ((((((g_124 = 0L) > (-8L)) ^ g_242[4]) < 0UL) && (*g_274)) >= g_4)))), l_337[1])) & l_257) || g_71[3][4])), (-1L)))) > l_336[0][2]) & g_247) , 0x63L)), l_340)) , 0xCF00L) , l_337[1]) || g_4) != 0xB05E94A6L))) < g_242[3]) ^ g_137), l_336[0][3])) == l_336[0][3]) , 0x48EBF453L))
            { 
                int64_t l_379[3][4] = {{0L,(-5L),0L,(-5L)},{0L,(-5L),0L,(-5L)},{0L,(-5L),0L,(-5L)}};
                int32_t l_391[4][1];
                uint32_t *l_414 = &g_399;
                uint64_t l_419 = 0x45BF2325A27A8972LL;
                uint8_t *l_425 = &g_74;
                uint32_t l_453 = 0x8F472CE6L;
                int64_t **l_487[7];
                int64_t ***l_486 = &l_487[1];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_391[i][j] = 1L;
                }
                for (i = 0; i < 7; i++)
                    l_487[i] = &l_276[1][1];
                if (((g_343 = l_341[3][0]) == (((safe_div_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(0x7FA2L, 9)), g_242[2])) >= (safe_rshift_func_int16_t_s_s((l_356 = (!(safe_sub_func_uint8_t_u_u((&g_261 != l_353), (safe_add_func_uint32_t_u_u(((((void*)0 == &l_49) > l_337[2]) , g_71[0][0]), l_337[1])))))), 7))) , (void*)0)))
                { 
                    uint32_t l_357 = 4294967290UL;
                    int32_t **l_371 = &l_283[3][3];
                    uint16_t *l_378 = &g_104[0][1][0];
                    int64_t **l_387 = &l_269[0][3][3];
                    uint16_t *l_388 = &g_242[4];
                    uint64_t *l_389[4][1][6] = {{{&g_71[0][6],&l_49,&l_49,&g_71[0][6],&l_340,&l_340}},{{&l_49,&l_340,&l_340,&g_71[0][6],(void*)0,&g_71[0][6]}},{{&l_340,&l_340,&g_71[0][6],&l_340,&l_340,&l_49}},{{&l_340,&g_71[2][4],&l_340,&g_71[0][6],&g_71[0][6],&l_340}}};
                    int64_t ***l_390 = &l_387;
                    int32_t l_393 = 0x0036B767L;
                    int32_t l_395[1][3][3] = {{{0x28F53846L,0x586226D4L,0x28F53846L},{(-1L),(-1L),(-1L)},{0x28F53846L,0x586226D4L,0x28F53846L}}};
                    int i, j, k;
                    (*l_371) = func_31(l_357, (safe_rshift_func_int8_t_s_u(g_149, 5)), ((safe_lshift_func_uint8_t_u_u((((((((*l_339)++) >= (g_129[3] & l_366)) > (safe_rshift_func_uint16_t_u_u(g_261, 5))) && ((((g_124 != (safe_mod_func_uint32_t_u_u(((((**l_314) |= g_129[1]) , (-8L)) & 0x7DL), 4294967295UL))) & 0xD7L) < g_288[5]) < l_318)) && l_337[1]) & g_137), 0)) < g_144[0]), l_336[0][3]);
                    (*l_371) = func_37(l_336[0][3], l_337[1], ((((((*g_274) == ((**l_371) = (((l_337[1] != ((*l_388) = ((((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(((*l_378) = l_49), l_379[0][1])) < (safe_unary_minus_func_uint16_t_u(((((safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((**l_371) | (**l_371)), (-1L))), l_379[0][1])), g_149)) < g_144[0]) , l_387) != &l_273)))), 0x39L)), 9)) != g_4) ^ (*g_274)) , l_337[3]))) <= l_336[0][3]) ^ g_57))) <= g_149) || (**l_371)) != g_129[1]) & l_379[0][1]), g_131);
                    (*l_390) = &g_274;
                    ++g_399;
                }
                else
                { 
                    const int32_t *l_404[6] = {&l_391[2][0],(void*)0,&l_391[2][0],&l_391[2][0],(void*)0,&l_391[2][0]};
                    const int32_t **l_403 = &l_404[4];
                    const int32_t ***l_402 = &l_403;
                    const int32_t ****l_405 = &l_402;
                    int i;
                    (*l_405) = l_402;
                }
                if ((((g_242[3] > (safe_add_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((safe_add_func_int32_t_s_s(l_356, (&g_149 == &l_336[0][3]))), (*g_274))) | (--(*l_414))), (l_391[0][0] = l_392[4])))) != ((safe_add_func_uint32_t_u_u((l_419 || 4294967289UL), l_356)) < (*g_343))) == 1UL))
                { 
                    uint32_t l_420 = 4294967295UL;
                    ++l_420;
                    g_124 = ((((safe_rshift_func_int16_t_s_u((((void*)0 != &g_242[0]) , ((void*)0 == l_425)), 1)) < ((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_394[2] , l_420), ((((*g_274) = 0x2A1438EB3B3921B8LL) , l_398) && 0x17F3L))), (*g_343))) & 0UL) == g_241) > g_242[4])) < 0x096E82DC942D0C8CLL) | l_336[0][3]);
                }
                else
                { 
                    uint32_t l_432 = 0xD07E729DL;
                    g_124 = (((safe_rshift_func_uint16_t_u_u(l_432, g_137)) && g_160) , g_149);
                    l_391[3][0] = (safe_lshift_func_int8_t_s_u((-1L), (g_310 < ((*l_414) |= ((g_129[3] > ((((g_144[1] < l_432) == ((safe_mul_func_uint16_t_u_u(0UL, ((safe_div_func_uint64_t_u_u((4294967295UL | g_137), g_396)) <= 1UL))) == (*g_343))) < (*g_274)) == (*g_343))) >= l_379[0][2])))));
                }
                if ((((void*)0 != g_441) != (l_379[2][0] == (safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s(((l_337[1] , &g_274) != &l_276[2][5]), g_131)) >= l_453), l_379[1][2])) > l_391[3][0]) , 4UL), (-2L))), 1)) != l_337[2]), 5)))))
                { 
                    uint16_t l_456 = 0xA4B9L;
                    int32_t **l_473[5] = {&l_283[0][2],&l_283[0][2],&l_283[0][2],&l_283[0][2],&l_283[0][2]};
                    int64_t **l_485 = &l_269[0][3][3];
                    int64_t ***l_484 = &l_485;
                    int i;
                    g_454 = g_454;
                    g_474 = (l_472[0][0] = func_31(l_456, l_398, (((safe_lshift_func_uint8_t_u_u(0x23L, ((((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((((*l_425) ^= ((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((((safe_sub_func_int64_t_s_s((((g_129[2] | (((((*l_143) = ((*l_170) != (l_398 , &g_25))) || g_57) , &g_441) != l_469)) < 4294967288UL) | l_471), (-10L))) < 0xEFC0FE5FL) , (-9L)) ^ g_242[6]), 8UL)), 3)) | 0xDD5C3C14L)) ^ 0x5BL), (*g_343))), g_310)) ^ g_342[0][1][2]) , 0xD894L) > l_49))) & l_456) != l_379[0][3]), g_397));
                    (*g_474) = ((&p_24 != (((*l_414) = (l_419 | (safe_div_func_int16_t_s_s(((l_391[1][0] = (g_310 && (safe_div_func_uint8_t_u_u(((+((((safe_lshift_func_uint8_t_u_u((((*g_274) = (safe_sub_func_uint8_t_u_u((0L >= g_261), (((l_484 != l_486) & g_160) ^ l_379[1][3])))) , l_488), 1)) != 8UL) , l_379[1][1]) , (*g_343))) <= 1UL), 251UL)))) <= g_124), 0x86A2L)))) , (void*)0)) & g_57);
                }
                else
                { 
                    uint64_t l_489[3][5][6] = {{{1UL,0UL,1UL,0UL,1UL,0UL},{1UL,1UL,1UL,0UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL},{1UL,0UL,1UL,1UL,1UL,0UL},{1UL,0UL,1UL,0UL,1UL,0UL}},{{1UL,1UL,1UL,0UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL},{1UL,0UL,1UL,1UL,1UL,0UL},{1UL,0UL,1UL,0UL,1UL,0UL},{1UL,1UL,1UL,0UL,1UL,1UL}},{{1UL,1UL,1UL,1UL,1UL,1UL},{1UL,0UL,1UL,1UL,1UL,0UL},{1UL,0UL,1UL,0UL,1UL,0UL},{1UL,1UL,1UL,0UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL}}};
                    int32_t l_498 = 0xC99B3F84L;
                    const uint32_t *l_516 = &g_137;
                    const uint32_t **l_515 = &l_516;
                    const uint32_t ***l_514 = &l_515;
                    int32_t **l_521[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_521[i] = &l_283[0][2];
                    (*g_474) = ((g_144[1] == (0xAA0D40FF2E7E4AFBLL < (((l_489[2][0][3] >= ((l_498 = ((((l_391[3][0] ^ (safe_sub_func_int32_t_s_s((l_391[2][0] <= l_489[1][1][0]), (safe_div_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((((*g_343) &= (safe_add_func_int64_t_s_s(0L, l_391[1][0]))) , 0x63L), l_489[2][0][3])) != (-1L)), l_419))))) > 1L) | l_391[0][0]) || l_489[2][4][4])) | g_342[0][0][0])) , l_391[0][0]) < g_129[1]))) && (*g_474));
                    (*g_474) &= ((void*)0 != (*g_441));
                    l_283[2][4] = func_37(((safe_add_func_int16_t_s_s(l_419, ((safe_rshift_func_int8_t_s_s((((l_353 != ((**l_486) = &g_241)) , ((((!(((l_379[2][3] && ((((*l_143) ^= (safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_div_func_int8_t_s_s(((((safe_div_func_int16_t_s_s(((l_239 == l_514) <= (((safe_sub_func_uint32_t_u_u((!(+((*l_414) &= l_379[1][2]))), l_489[2][0][3])) , l_489[2][0][3]) > 0xE8ABC02DL)), l_379[1][1])) < g_129[3]) > 0L) || l_498), 1UL)), (*g_274))), (*g_343)))) <= 0xB2L) > g_261)) ^ l_498) & g_104[0][0][0])) & 0x4B5AL) == g_397) , (*g_274))) >= (*g_274)), g_309)) , (-8L)))) ^ l_498), g_74, (*g_274), g_242[4]);
                    ++l_522;
                }
                --g_526;
            }
            else
            { 
                int64_t l_537 = 7L;
                int32_t l_551 = (-8L);
                uint64_t *l_552[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_552[i] = &l_49;
                if ((((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_div_func_int64_t_s_s((l_537 |= (*g_274)), l_538[2][2])) <= (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(0UL, ((safe_sub_func_uint16_t_u_u(g_144[0], ((g_553 = (g_71[0][3] = (((((((((*g_474) = (safe_add_func_int8_t_s_s(((*g_343) & (0UL == (safe_add_func_uint8_t_u_u(((l_551 <= (*g_474)) || g_242[0]), g_342[0][1][2])))), 8UL))) , 0x3DC851E6L) | g_342[0][1][2]) != g_397) , l_551) ^ 0xD2L) | l_551) != g_144[1]))) ^ g_394[3]))) || g_554))), g_394[6])), (*g_343)))) , l_551), 2)), (*g_343))) || l_537) > 1UL))
                { 
                    return l_555;
                }
                else
                { 
                    int64_t l_556 = (-2L);
                    int32_t l_567[7][5] = {{0xC27210B4L,(-6L),(-6L),0xC27210B4L,(-6L)},{0xC27210B4L,0xC27210B4L,0xAB2D90A1L,0xC27210B4L,0xC27210B4L},{(-6L),0xC27210B4L,(-6L),(-6L),0xC27210B4L},{0xC27210B4L,(-6L),(-6L),0xC27210B4L,(-6L)},{0xC27210B4L,0xC27210B4L,0xAB2D90A1L,0xC27210B4L,0xC27210B4L},{(-6L),0xC27210B4L,(-6L),(-6L),0xC27210B4L},{0xC27210B4L,(-6L),(-6L),0xC27210B4L,(-6L)}};
                    int i, j;
                    (*g_474) = 0x45A2E248L;
                    (*g_474) = (l_556 && (l_556 >= (safe_sub_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((l_551 = l_537), (((((((g_71[3][1] = 0x52E68BA36459B07DLL) || (l_537 , (((safe_rshift_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u(((+((0xC9F6L <= (*g_343)) != g_309)) < (-1L)), 0L)) == 5L) == l_566[0]), g_129[2])) ^ 0UL) != 4294967291UL))) , &p_24) == &p_24) & l_556) && l_537) | (*g_343)))) == g_261), 0xB8L))));
                    l_567[6][3] ^= ((*g_474) = l_556);
                }
            }
            g_568[0][2][0]--;
            (*g_474) = (safe_sub_func_uint8_t_u_u(((*g_274) & (((-2L) != (((*g_343) > (g_261 > (safe_add_func_int8_t_s_s(g_342[0][1][2], ((*l_339) = (safe_sub_func_uint8_t_u_u(((((void*)0 != l_577) > (*g_274)) <= g_242[4]), g_525))))))) == 0x922EB87E373AC1E6LL)) != (*g_343))), 0x06L));
            if ((((*l_577) = ((((((*g_274) = (0x661C2FE1B02E67E0LL < ((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(0xDAL, (g_4 , ((*l_143) |= g_310)))), l_555)) > g_582))) || (((safe_mul_func_int16_t_s_s(((*g_274) == (-1L)), (*g_343))) || (*g_274)) > 0UL)) , &g_582) == &g_129[3]) >= (*g_474))) > 0x46L))
            { 
                int8_t l_587[2];
                int32_t l_588 = 0x382EEC7AL;
                int i;
                for (i = 0; i < 2; i++)
                    l_587[i] = (-10L);
                for (g_526 = 0; (g_526 > 3); g_526 = safe_add_func_uint64_t_u_u(g_526, 6))
                { 
                    uint32_t l_589 = 0xBF9493EBL;
                    l_589--;
                    return l_589;
                }
                return g_241;
            }
            else
            { 
                const uint64_t l_608[7][4] = {{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL}};
                uint8_t l_609 = 8UL;
                uint32_t l_615[1];
                int32_t l_617 = 0xB36FAE6DL;
                const uint8_t *l_627 = &g_568[0][2][0];
                const uint8_t **l_626[2];
                uint64_t *l_629 = &l_49;
                uint16_t l_630 = 0x609CL;
                int8_t **l_635 = &l_143;
                int32_t l_668 = 0x78BC4DD5L;
                int32_t **l_669 = &l_283[0][2];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_615[i] = 0xE0B602E0L;
                for (i = 0; i < 2; i++)
                    l_626[i] = &l_627;
                for (l_398 = (-28); (l_398 != 28); l_398 = safe_add_func_uint8_t_u_u(l_398, 2))
                { 
                    uint32_t *l_606 = &g_399;
                    int32_t l_607 = 2L;
                    uint16_t *l_616 = &g_242[4];
                    g_525 &= (g_342[0][1][0] || ((*l_315) = (safe_div_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(0L, ((+(safe_unary_minus_func_uint16_t_u(((((((-6L) >= (safe_rshift_func_uint16_t_u_u(1UL, 1))) , (((*l_606) = (&g_309 != l_338)) > g_394[6])) ^ 0L) == l_607) || (*g_474))))) , g_342[0][1][3]))), l_608[3][0])), l_608[1][0])) , l_608[3][0]) != l_609), l_609))));
                    if ((*g_474))
                        continue;
                    l_617 |= (((*l_616) = ((safe_sub_func_uint32_t_u_u((safe_add_func_int64_t_s_s(1L, ((l_608[3][0] || (-10L)) | ((g_582 & ((~(g_396 , (((3UL <= ((((g_124 ^ (-1L)) && g_309) >= l_615[0]) , (*g_343))) != 7L) & g_129[3]))) & l_615[0])) != l_615[0])))), g_553)) != 0xC8E663E4L)) , (*g_474));
                    return g_397;
                }
                if ((1L | (((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((~(safe_mod_func_int16_t_s_s((l_625 , (-7L)), (((*l_629) = (((l_626[0] == &l_338) , &g_25) == l_628)) & 0xFCCE658A8E54D1B6LL)))) == (-4L)), g_124)), l_630)) , 1UL) != (*g_274))))
                { 
                    (*g_474) = l_609;
                }
                else
                { 
                    uint32_t *l_641 = &g_131;
                    uint32_t *l_644 = &g_399;
                    int32_t l_645 = (-1L);
                    int64_t * const *l_647 = (void*)0;
                    int64_t * const **l_646 = &l_647;
                    (*g_474) = (safe_mul_func_int8_t_s_s(g_104[0][1][0], (l_633 != ((*l_143) = g_397))));
                    l_635 = l_634;
                    l_636++;
                    (*g_474) ^= (-9L);
                    (*g_474) = ((*g_343) ^ (((safe_mul_func_uint16_t_u_u((((*g_474) , ((((*l_644) = ((*l_641)--)) == 0x36EA9411L) != l_645)) , ((((*l_646) = &g_274) == &g_274) || (((g_553 ^ l_645) , l_608[3][0]) && 0UL))), (*g_343))) ^ g_526) < g_71[0][6]));
                }
                (*l_669) = ((0x5AL > ((((((*l_577) = (l_617 < (!((((safe_add_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u(((void*)0 == &g_441), ((safe_add_func_uint32_t_u_u((l_617 > g_568[5][0][0]), (safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((l_668 = ((*l_143) = (((l_665 == 1UL) & g_666) > l_667))) <= 4UL), 7)), g_310)) | g_131), 0)) | l_608[2][2]), g_247)))) , g_288[1]))) > 0xCAL), g_394[5])) && g_131) & g_526) >= l_615[0])))) & 9UL) <= 0x2DCEL) >= 255UL) <= l_608[5][3])) , &g_525);
                (*g_474) ^= 0L;
            }
            g_474 = func_31((safe_rshift_func_int8_t_s_u(g_342[0][1][6], g_396)), g_568[0][2][0], (1L == (((*l_634) = &g_144[1]) != l_143)), ((void*)0 == l_338));
        }
        else
        { 
            (*g_474) = 0x9627AFC8L;
        }
        g_474 = func_37((((g_104[0][1][0] == l_672) != ((safe_rshift_func_int8_t_s_s(g_71[0][6], (safe_sub_func_int8_t_s_s(g_309, (safe_rshift_func_uint8_t_u_u((&g_131 != l_283[0][1]), (((safe_div_func_uint64_t_u_u((((*l_681) = g_288[5]) == 18446744073709551613UL), 7L)) , l_682) != (*g_343)))))))) >= (*g_343))) , (*g_474)), g_568[0][2][0], (*g_274), g_288[1]);
    }
    --g_685[0];
    for (g_582 = 1; (g_582 >= 0); g_582 -= 1)
    { 
        uint8_t l_688 = 0xD2L;
        int32_t *l_691 = &g_554;
        int16_t *l_706 = &g_396;
        const uint8_t *l_733[6];
        const uint8_t **l_732[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        uint16_t * const *l_773 = (void*)0;
        int8_t l_781[6] = {0xD8L,0xD8L,0xD8L,0xD8L,0xD8L,0xD8L};
        int i;
        for (i = 0; i < 6; i++)
            l_733[i] = &l_665;
        l_688++;
        (*g_474) = 0xC59CD811L;
        g_474 = l_691;
        if ((((*l_706) |= (safe_lshift_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((safe_mod_func_int8_t_s_s((g_144[g_582] ^ g_525), l_700)), ((safe_lshift_func_uint16_t_u_s((((*l_691) == (~(safe_mul_func_uint16_t_u_u(65534UL, ((*g_474) , ((*g_343) |= (0xF2A7898CL || g_394[4]))))))) ^ (*g_474)), (*l_691))) ^ (*g_474)))) , 255UL), (*l_691))) , g_568[4][0][0]) & 1UL) , g_242[4]), g_104[0][1][0]))) , 0x464A7C74L))
        { 
            int64_t **l_710 = &l_276[2][5];
            int64_t ***l_709 = &l_710;
            int8_t *l_717 = &g_288[1];
            int32_t l_718 = 5L;
            int32_t l_719 = 0xAFC4050CL;
            uint16_t *l_772[1];
            int i;
            for (i = 0; i < 1; i++)
                l_772[i] = (void*)0;
            l_719 &= (safe_lshift_func_uint8_t_u_u((((((*l_691) , l_709) == (((safe_mul_func_int8_t_s_s(((*l_717) = (safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((*l_143) &= 0xD7L), 0x48L)), 7))), 0L)) && (((0xD7L == (-1L)) && l_718) , 1UL)) , (void*)0)) , (*g_274)) , l_718), g_684));
            for (g_396 = 1; (g_396 >= 0); g_396 -= 1)
            { 
                const uint8_t l_720[6][3] = {{0xD9L,0xD9L,0xA1L},{1UL,1UL,252UL},{0x2AL,0xD9L,0x2AL},{0x2AL,1UL,0xD9L},{1UL,0x2AL,0x2AL},{0xD9L,0x2AL,252UL}};
                int64_t *l_747 = &g_241;
                int32_t l_756[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_756[i] = 1L;
                for (g_57 = 0; g_57 < 7; g_57 += 1)
                {
                    g_288[g_57] = 0x9AL;
                }
                for (g_525 = 0; (g_525 >= 0); g_525 -= 1)
                { 
                    uint16_t *l_723 = (void*)0;
                    uint16_t *l_724[6];
                    uint32_t l_731 = 1UL;
                    uint64_t l_736 = 8UL;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_724[i] = &g_242[4];
                    (*l_691) = ((l_720[1][1] == (((safe_sub_func_uint16_t_u_u((g_104[0][1][0] = ((*l_691) != (*g_274))), ((0L < ((safe_add_func_uint64_t_u_u(((!(safe_rshift_func_uint8_t_u_s(l_730, 6))) > l_731), (l_732[2] != g_734))) ^ l_731)) || g_683[3][1][4]))) != l_736) == l_719)) , l_720[1][1]);
                    return (*g_735);
                }
                for (l_665 = 0; (l_665 <= 1); l_665 += 1)
                { 
                    uint64_t *l_748 = (void*)0;
                    uint64_t *l_749 = &g_71[1][6];
                    uint32_t *l_753 = (void*)0;
                    uint32_t *l_754 = (void*)0;
                    uint32_t *l_755 = &l_700;
                    int32_t **l_757[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_757[i] = &g_474;
                }
            }
            (*g_474) = ((safe_rshift_func_int16_t_s_u((g_554 & (((((safe_mul_func_int8_t_s_s(((((*l_143) = ((*g_474) || (((-4L) > (((*l_273) |= ((*l_691) ^ (((safe_add_func_uint16_t_u_u((g_104[0][1][0] = (g_582 != (safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(l_770, (l_771 >= (*g_343)))), 2)), (*l_691))))), 65533UL)) | g_342[0][1][2]) , g_137))) | g_288[0])) ^ 0x0BE0248581DEDB55LL))) ^ 0x93L) ^ g_71[0][6]), 0L)) | g_683[5][0][1]) > g_242[4]) & 65533UL) && (*l_691))), 5)) | g_149);
        }
        else
        { 
            if ((*g_474))
                break;
        }
        for (l_665 = 0; (l_665 <= 0); l_665 += 1)
        { 
            uint16_t * const **l_774 = &l_773;
            uint16_t *l_777[3];
            uint32_t *l_780 = &l_700;
            int i;
            for (i = 0; i < 3; i++)
                l_777[i] = &g_242[4];
            (*l_774) = l_773;
            l_781[4] ^= ((*l_691) > ((((*g_343) &= ((safe_mul_func_int8_t_s_s(g_342[0][1][2], ((9UL && g_683[5][0][1]) ^ (*l_691)))) & (g_104[0][1][0] = 5UL))) ^ (safe_add_func_uint8_t_u_u(((l_780 == &g_399) == (*l_691)), 0xB2L))) ^ (*g_274)));
            return (*l_691);
        }
    }
    (*l_793) = func_37(((!1UL) < (((safe_rshift_func_uint8_t_u_u(0x07L, (*g_735))) == 0xCC9C6768L) <= ((g_685[5] != ((g_568[0][2][0] , ((((!(((--g_71[0][6]) > (!((*l_143) &= (g_160 > 0xF5L)))) >= l_791)) , g_309) ^ 0x26L) > 0xDB5C6E0ABF43547BLL)) < 0x58BB468B291B5637LL)) == (*g_274)))), l_792, (*g_274), g_684);
    return g_794;
}



static int32_t  func_26(uint32_t * p_27, uint8_t  p_28, uint8_t  p_29, uint32_t * p_30)
{ 
    int32_t l_163 = (-8L);
    return l_163;
}



static uint32_t * func_31(int64_t  p_32, int8_t  p_33, const int32_t  p_34, uint32_t  p_35)
{ 
    int8_t l_145 = 0x5DL;
    int32_t l_146 = 0xD522A42FL;
    int32_t *l_147 = &l_146;
    int32_t *l_148 = &l_146;
    int32_t **l_152 = &l_148;
    int32_t *l_153 = &l_146;
    int32_t *l_154 = &g_124;
    int32_t *l_155 = &l_146;
    int32_t *l_156 = (void*)0;
    int32_t *l_157 = &l_146;
    int32_t *l_158 = (void*)0;
    int32_t *l_159[3];
    int i;
    for (i = 0; i < 3; i++)
        l_159[i] = &l_146;
    g_149++;
    (*l_152) = (void*)0;
    g_160++;
    return &g_137;
}



static uint32_t * func_37(int32_t  p_38, uint16_t  p_39, int64_t  p_40, int32_t  p_41)
{ 
    int32_t *l_80 = (void*)0;
    int8_t l_91 = 0xADL;
    uint64_t l_100 = 0UL;
    int64_t l_101 = 0x73B00C6B665F1F47LL;
    uint8_t *l_102 = (void*)0;
    uint8_t *l_103 = &g_74;
    int8_t l_105[4][3] = {{(-9L),(-1L),(-9L)},{(-9L),(-1L),(-9L)},{(-9L),(-1L),(-9L)},{(-9L),(-1L),(-9L)}};
    int32_t l_127 = (-10L);
    int32_t l_128[1][7] = {{(-1L),0xEBDDE1E7L,(-1L),(-1L),0xEBDDE1E7L,(-1L),(-1L)}};
    int32_t *l_135 = &l_128[0][6];
    int32_t *l_136[1][6] = {{&l_128[0][0],&l_128[0][0],&g_124,&l_128[0][0],&l_128[0][0],&g_124}};
    uint32_t *l_140 = &g_137;
    int i, j;
    if ((safe_rshift_func_uint8_t_u_s((!(((safe_lshift_func_int16_t_s_s((l_80 == (void*)0), 1)) | 1UL) < ((safe_lshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(0xFCL, g_71[0][3])), ((safe_add_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((l_91 && (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((g_104[0][1][0] &= ((*l_103) = (safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(0x9D8D7774L, l_100)), l_101)))), 0)), p_38))), 7)) ^ p_40), p_41)) | 0x2E6445A0L) | l_105[0][2]), 0x4AL)) < p_39))) >= g_71[2][5]))), g_4)))
    { 
        uint64_t *l_108[1][2][1];
        uint16_t *l_113 = &g_104[0][0][0];
        int32_t *l_114 = (void*)0;
        int32_t *l_121 = (void*)0;
        int32_t *l_122 = (void*)0;
        int32_t *l_123[3][1][6] = {{{&g_124,&g_124,(void*)0,&g_124,&g_124,(void*)0}},{{&g_124,&g_124,(void*)0,&g_124,&g_124,(void*)0}},{{&g_124,&g_124,(void*)0,&g_124,&g_124,(void*)0}}};
        int32_t **l_134 = &l_80;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_108[i][j][k] = (void*)0;
            }
        }
        g_124 &= ((((safe_sub_func_int64_t_s_s((l_108[0][0][0] != ((safe_div_func_int64_t_s_s(((p_38 = ((safe_mod_func_uint16_t_u_u(((*l_113) = g_74), g_4)) > l_105[0][2])) & ((~18446744073709551613UL) , ((~(((safe_mod_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((((g_74 < (l_113 == &p_39)) | p_39) < p_41), 0x6DL)) && g_71[3][1]), 0x945289E6L)) == g_57) < p_39)) == g_74))), 1L)) , &g_71[2][3])), p_40)) != p_40) < p_41) ^ p_41);
        for (l_100 = 0; (l_100 < 18); l_100 = safe_add_func_uint64_t_u_u(l_100, 3))
        { 
            int64_t l_130 = 6L;
            g_131--;
            if (l_128[0][5])
                continue;
        }
        (*l_134) = &g_4;
    }
    else
    { 
        return &g_57;
    }
    g_137--;
    return l_140;
}



static uint32_t  func_44(uint32_t  p_45, uint32_t  p_46, uint16_t  p_47, const int8_t  p_48)
{ 
    uint32_t *l_56[5] = {&g_57,&g_57,&g_57,&g_57,&g_57};
    uint32_t **l_58 = (void*)0;
    uint32_t **l_59 = &l_56[1];
    uint64_t *l_70 = &g_71[0][6];
    int32_t l_72 = (-6L);
    int32_t *l_73[1][2][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_73[i][j][k] = &l_72;
        }
    }
    g_74 = (safe_rshift_func_int8_t_s_s(0L, ((((safe_sub_func_int64_t_s_s((-5L), (safe_mul_func_int8_t_s_s(((((*l_59) = l_56[1]) == ((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((g_57 | (safe_rshift_func_uint8_t_u_s(((g_4 , ((*l_70) = (0x5DL > (safe_lshift_func_int16_t_s_s(1L, 4))))) & 18446744073709551607UL), 0))), l_72)) <= g_4), g_4)), g_4)) , (void*)0)) > g_57), l_72)))) & 0x421A1674L) || l_72) < p_46)));
    return g_71[2][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_71[i][j], "g_71[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_104[i][j][k], "g_104[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_124, "g_124", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_144[i], "g_144[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_242[i], "g_242[i]", print_hash_value);

    }
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_288[i], "g_288[i]", print_hash_value);

    }
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_310, "g_310", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_342[i][j][k], "g_342[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_394[i], "g_394[i]", print_hash_value);

    }
    transparent_crc(g_396, "g_396", print_hash_value);
    transparent_crc(g_397, "g_397", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_525, "g_525", print_hash_value);
    transparent_crc(g_526, "g_526", print_hash_value);
    transparent_crc(g_553, "g_553", print_hash_value);
    transparent_crc(g_554, "g_554", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_568[i][j][k], "g_568[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_582, "g_582", print_hash_value);
    transparent_crc(g_666, "g_666", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_683[i][j][k], "g_683[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_684, "g_684", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_685[i], "g_685[i]", print_hash_value);

    }
    transparent_crc(g_794, "g_794", print_hash_value);
    transparent_crc(g_849, "g_849", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_890[i][j][k], "g_890[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_891[i], "g_891[i]", print_hash_value);

    }
    transparent_crc(g_892, "g_892", print_hash_value);
    transparent_crc(g_893, "g_893", print_hash_value);
    transparent_crc(g_935, "g_935", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_953[i], "g_953[i]", print_hash_value);

    }
    transparent_crc(g_1039, "g_1039", print_hash_value);
    transparent_crc(g_1130, "g_1130", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1131[i], "g_1131[i]", print_hash_value);

    }
    transparent_crc(g_1294, "g_1294", print_hash_value);
    transparent_crc(g_1297, "g_1297", print_hash_value);
    transparent_crc(g_1472, "g_1472", print_hash_value);
    transparent_crc(g_1617, "g_1617", print_hash_value);
    transparent_crc(g_1669, "g_1669", print_hash_value);
    transparent_crc(g_1700, "g_1700", print_hash_value);
    transparent_crc(g_1751, "g_1751", print_hash_value);
    transparent_crc(g_1794, "g_1794", print_hash_value);
    transparent_crc(g_1858, "g_1858", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1964[i], "g_1964[i]", print_hash_value);

    }
    transparent_crc(g_1983, "g_1983", print_hash_value);
    transparent_crc(g_1987, "g_1987", print_hash_value);
    transparent_crc(g_2008, "g_2008", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2128[i], "g_2128[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2217[i], "g_2217[i]", print_hash_value);

    }
    transparent_crc(g_2525, "g_2525", print_hash_value);
    transparent_crc(g_2634, "g_2634", print_hash_value);
    transparent_crc(g_2695, "g_2695", print_hash_value);
    transparent_crc(g_2713, "g_2713", print_hash_value);
    transparent_crc(g_2743, "g_2743", print_hash_value);
    transparent_crc(g_2781, "g_2781", print_hash_value);
    transparent_crc(g_2822, "g_2822", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2825[i][j][k], "g_2825[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2877, "g_2877", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_3114[i], "g_3114[i]", print_hash_value);

    }
    transparent_crc(g_3147, "g_3147", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3200[i], "g_3200[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_3221[i], "g_3221[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3254[i], "g_3254[i]", print_hash_value);

    }
    transparent_crc(g_3316, "g_3316", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
