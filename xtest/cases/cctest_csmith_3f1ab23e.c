// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3f1ab23e.c --- cctest case csmith_3f1ab23e (csmith seed 1058714174)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55b8e0c7 */
/* @exp_ticks 0x1a39 */
/* @sim_err 6.99 */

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

// Options:   -s 1058714174 -o /tmp/csmith_gen_ssx3gyar/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_3 = 0x4CD45360L;
static int32_t g_38 = 0x83ACDD71L;
static int32_t *g_76 = &g_38;
static int32_t **g_75 = &g_76;
static int32_t **g_82 = &g_76;
static int32_t *** const g_81 = &g_82;
static int8_t g_84[6] = {0xCDL,(-1L),0xCDL,0xCDL,(-1L),0xCDL};
static int32_t g_86 = 9L;
static int16_t g_100 = 0xCCF2L;
static uint8_t g_102[3] = {248UL,248UL,248UL};
static uint64_t g_105 = 0xCA8A92953C3AE4ACLL;
static int8_t *g_138 = &g_84[1];
static uint32_t g_147 = 0x4418FD7AL;
static uint32_t g_175 = 1UL;
static uint16_t g_251 = 1UL;
static uint64_t g_254[5] = {0x7174CAEB8A0FC82ALL,0x7174CAEB8A0FC82ALL,0x7174CAEB8A0FC82ALL,0x7174CAEB8A0FC82ALL,0x7174CAEB8A0FC82ALL};
static int32_t g_257 = (-6L);
static uint32_t g_258 = 0x75C9EA91L;
static int64_t g_292[7] = {0x1F6D28FF04680B1DLL,(-1L),(-1L),0x1F6D28FF04680B1DLL,(-1L),(-1L),0x1F6D28FF04680B1DLL};
static int32_t *g_295 = &g_38;
static int16_t g_316[7] = {0xB36DL,0xB36DL,0xB36DL,0xB36DL,0xB36DL,0xB36DL,0xB36DL};
static int32_t g_317 = 0xD1D4FCDBL;
static int32_t g_318[2][3][4] = {{{0xD7A940A5L,0xD7A940A5L,1L,0xD7A940A5L},{0xD7A940A5L,(-9L),(-9L),0xD7A940A5L},{(-9L),0xD7A940A5L,(-9L),(-9L)}},{{0xD7A940A5L,0xD7A940A5L,1L,0xD7A940A5L},{0xD7A940A5L,(-9L),1L,(-9L)},{1L,(-9L),1L,1L}}};
static int16_t g_348 = 0x7C55L;
static int64_t g_377 = 5L;
static const int64_t g_390 = 1L;
static int64_t *g_409[4][5] = {{&g_292[4],&g_292[0],&g_292[0],&g_292[4],&g_292[4]},{&g_377,&g_377,&g_377,&g_377,&g_377},{&g_292[4],&g_292[4],&g_292[0],&g_292[0],&g_292[4]},{&g_292[0],&g_377,&g_292[0],&g_377,&g_292[0]}};
static int64_t **g_408 = &g_409[0][3];
static int16_t g_411 = 5L;
static int16_t *g_413 = (void*)0;
static uint16_t g_467 = 1UL;
static const int64_t *g_492[7] = {&g_292[4],&g_292[4],&g_292[4],&g_292[4],&g_292[4],&g_292[4],&g_292[4]};
static const int64_t **g_491 = &g_492[4];
static const int64_t ***g_490[4][2] = {{&g_491,&g_491},{&g_491,&g_491},{&g_491,&g_491},{&g_491,&g_491}};
static const int64_t ****g_489[5] = {&g_490[1][1],&g_490[1][1],&g_490[1][1],&g_490[1][1],&g_490[1][1]};
static int32_t g_570 = 0xF4383B28L;
static uint32_t g_577 = 0xC1CC3C48L;
static int32_t * const *g_638 = &g_295;
static int32_t * const **g_637[7][7] = {{&g_638,(void*)0,(void*)0,&g_638,&g_638,&g_638,&g_638},{(void*)0,&g_638,&g_638,&g_638,&g_638,(void*)0,(void*)0},{(void*)0,&g_638,&g_638,(void*)0,&g_638,&g_638,&g_638},{&g_638,&g_638,&g_638,&g_638,&g_638,(void*)0,&g_638},{&g_638,&g_638,&g_638,(void*)0,(void*)0,&g_638,&g_638},{&g_638,&g_638,&g_638,(void*)0,&g_638,(void*)0,&g_638},{(void*)0,(void*)0,&g_638,&g_638,(void*)0,&g_638,&g_638}};
static int32_t * const ***g_636 = &g_637[1][6];
static int32_t * const **** const g_635 = &g_636;
static int32_t ** const *g_641[2][7][7] = {{{&g_82,&g_75,&g_82,&g_82,&g_82,&g_75,(void*)0},{&g_82,&g_82,&g_75,&g_82,&g_82,&g_82,&g_82},{&g_75,&g_82,&g_75,&g_75,&g_82,&g_82,&g_82},{(void*)0,&g_82,&g_82,(void*)0,&g_82,&g_75,&g_75},{&g_82,&g_75,&g_75,&g_75,&g_75,(void*)0,&g_82},{&g_82,(void*)0,(void*)0,&g_82,&g_75,(void*)0,&g_75},{&g_82,&g_75,&g_75,(void*)0,(void*)0,&g_82,&g_82}},{{(void*)0,&g_82,(void*)0,&g_82,&g_82,&g_82,&g_82},{&g_82,&g_82,(void*)0,&g_82,&g_82,(void*)0,(void*)0},{&g_75,(void*)0,&g_75,(void*)0,&g_75,&g_82,&g_82},{&g_82,&g_75,&g_75,&g_82,&g_82,&g_82,&g_82},{&g_82,&g_75,&g_82,&g_75,&g_75,&g_82,&g_75},{&g_82,&g_82,(void*)0,(void*)0,&g_82,&g_82,&g_75},{&g_75,&g_82,&g_82,&g_75,&g_75,(void*)0,&g_75}}};
static int32_t ** const **g_640 = &g_641[0][2][2];
static int32_t ** const ***g_639 = &g_640;
static uint16_t *g_665 = &g_251;
static uint16_t **g_664 = &g_665;
static uint64_t g_736 = 18446744073709551615UL;
static int32_t g_802 = (-1L);
static uint16_t g_806 = 4UL;
static int8_t g_832 = 0x51L;
static uint8_t g_890[6] = {0xFCL,0xFCL,0xFCL,0xFCL,0xFCL,0xFCL};
static int8_t g_935 = 0x91L;
static int8_t g_936 = 0xD2L;
static int8_t g_937 = 0xB1L;
static int32_t ***g_1082 = &g_75;
static int32_t ****g_1081 = &g_1082;
static int32_t *****g_1080 = &g_1081;
static int32_t g_1158[3] = {0x77AE1AEFL,0x77AE1AEFL,0x77AE1AEFL};
static uint32_t g_1168[4] = {0x2F6738B3L,0x2F6738B3L,0x2F6738B3L,0x2F6738B3L};
static const int8_t g_1243 = (-1L);
static const int8_t *g_1242[4][6] = {{&g_1243,&g_1243,&g_1243,&g_1243,&g_1243,&g_1243},{&g_1243,&g_1243,&g_1243,&g_1243,&g_1243,&g_1243},{&g_1243,&g_1243,&g_1243,&g_1243,&g_1243,&g_1243},{&g_1243,&g_1243,&g_1243,&g_1243,&g_1243,&g_1243}};
static int16_t g_1244 = 5L;
static const int32_t g_1273 = 0x62BAB89CL;
static uint32_t *g_1295 = &g_147;
static uint32_t **g_1294[2][3] = {{&g_1295,&g_1295,&g_1295},{&g_1295,&g_1295,&g_1295}};
static int32_t g_1325 = 0xD0BF6244L;
static int64_t g_1339[5][1][7] = {{{0L,0L,9L,5L,0L,5L,9L}},{{0L,0L,9L,5L,0L,5L,9L}},{{0L,0L,9L,5L,0L,5L,9L}},{{0L,0L,9L,5L,0L,5L,9L}},{{0L,0L,9L,5L,0L,5L,9L}}};
static int64_t g_1405 = 0xF6EF0669FA068C17LL;
static int16_t g_1524[6] = {(-1L),0x3698L,0x3698L,(-1L),0x3698L,0x3698L};
static uint32_t ***g_1558 = &g_1294[1][0];
static uint32_t g_1591 = 0x941F9B48L;
static int64_t *g_1663 = &g_1405;
static uint16_t g_1675 = 0x954EL;
static uint16_t *g_1736 = &g_1675;
static uint32_t * const *g_1764 = &g_1295;
static uint32_t * const **g_1763[5][3][6] = {{{&g_1764,&g_1764,(void*)0,&g_1764,&g_1764,&g_1764},{(void*)0,&g_1764,(void*)0,&g_1764,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,(void*)0,&g_1764,&g_1764}},{{(void*)0,&g_1764,&g_1764,(void*)0,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,&g_1764,(void*)0,&g_1764},{(void*)0,&g_1764,&g_1764,&g_1764,(void*)0,&g_1764}},{{&g_1764,&g_1764,&g_1764,&g_1764,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,&g_1764,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,(void*)0,&g_1764,&g_1764}},{{&g_1764,&g_1764,&g_1764,&g_1764,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,(void*)0,&g_1764,&g_1764},{&g_1764,&g_1764,&g_1764,&g_1764,&g_1764,&g_1764}},{{&g_1764,&g_1764,&g_1764,&g_1764,&g_1764,&g_1764},{&g_1764,&g_1764,(void*)0,&g_1764,&g_1764,&g_1764},{(void*)0,&g_1764,(void*)0,&g_1764,&g_1764,&g_1764}}};
static uint32_t * const ***g_1762[3] = {&g_1763[3][2][3],&g_1763[3][2][3],&g_1763[3][2][3]};
static uint32_t g_1830[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
static uint32_t *g_1856 = &g_577;
static uint32_t **g_1855 = &g_1856;
static int8_t **g_1862 = (void*)0;
static int8_t ** const *g_1861 = &g_1862;
static int16_t g_1892[5] = {1L,1L,1L,1L,1L};
static uint32_t g_1897 = 18446744073709551606UL;



static uint16_t  func_1(void);
static uint32_t  func_10(int64_t  p_11);
static uint32_t  func_12(const int32_t  p_13, uint32_t  p_14, int8_t  p_15);
static const int8_t  func_16(uint64_t  p_17, int32_t  p_18, uint64_t  p_19, int16_t  p_20);
static int32_t  func_21(int32_t  p_22, uint32_t  p_23, uint8_t  p_24, uint32_t  p_25, int64_t  p_26);
static uint16_t  func_27(int8_t  p_28, int16_t  p_29);
static int8_t  func_46(uint16_t  p_47);
static uint16_t  func_48(int32_t * p_49, int64_t  p_50, int32_t * p_51, int32_t * p_52, int32_t * const  p_53);




static uint16_t  func_1(void)
{ 
    int32_t l_2[4];
    int32_t l_1153 = 0x00AA64E7L;
    int32_t l_1157[7] = {0x9F6479F7L,0x9F6479F7L,0x9F6479F7L,0x9F6479F7L,0x9F6479F7L,0x9F6479F7L,0x9F6479F7L};
    int8_t l_1165[5];
    uint32_t *l_1221 = &g_1168[0];
    int32_t l_1328 = 1L;
    int8_t l_1333[4][6] = {{0x49L,0x6EL,0x49L,0x49L,0x6EL,0x49L},{0x49L,0x6EL,0x49L,0x49L,0x6EL,0x49L},{0x49L,0x6EL,0x49L,0x49L,0x6EL,0x49L},{0x49L,0x6EL,0x49L,0x49L,0x6EL,0x49L}};
    int32_t *l_1371[7][2] = {{&l_1157[4],(void*)0},{(void*)0,&l_1157[4]},{(void*)0,(void*)0},{&l_1157[4],(void*)0},{(void*)0,&l_1157[4]},{(void*)0,(void*)0},{&l_1157[4],(void*)0}};
    int32_t *l_1372 = &g_1158[0];
    int32_t l_1425 = 0x6CE30857L;
    int16_t l_1426 = 1L;
    uint64_t l_1470 = 0x587BC669AB11A8A8LL;
    uint64_t *l_1506 = &g_254[2];
    uint64_t **l_1505 = &l_1506;
    int16_t l_1520 = 0xCABEL;
    int16_t l_1572 = (-6L);
    uint32_t l_1587 = 0xB322D03AL;
    int64_t l_1588 = 0L;
    uint32_t **l_1632[3];
    uint32_t ***l_1631 = &l_1632[2];
    uint8_t l_1653 = 0xE5L;
    uint32_t l_1679 = 18446744073709551609UL;
    uint8_t *l_1688[5] = {&g_890[1],&g_890[1],&g_890[1],&g_890[1],&g_890[1]};
    uint32_t l_1691[2][2];
    uint32_t l_1701 = 0x6D40B9FAL;
    uint32_t l_1737 = 4294967291UL;
    uint16_t l_1786 = 0xE017L;
    uint32_t l_1794 = 0xD787CC6CL;
    uint64_t l_1893 = 18446744073709551613UL;
    uint16_t l_1919[5][3] = {{6UL,6UL,6UL},{0x9084L,0UL,0x9084L},{6UL,6UL,6UL},{0x9084L,0UL,0x9084L},{6UL,6UL,6UL}};
    uint32_t l_1922[5];
    int8_t l_1936[6][1][3] = {{{0L,0L,0L}},{{0xA7L,0xA7L,0xA7L}},{{0L,0L,0L}},{{0xA7L,0xA7L,0xA7L}},{{0L,0L,0L}},{{0xA7L,0xA7L,0xA7L}}};
    int32_t l_1940[5];
    uint16_t l_1968 = 0x3050L;
    uint16_t l_1973 = 65530UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2[i] = (-5L);
    for (i = 0; i < 5; i++)
        l_1165[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_1632[i] = (void*)0;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1691[i][j] = 0UL;
    }
    for (i = 0; i < 5; i++)
        l_1922[i] = 0x89349839L;
    for (i = 0; i < 5; i++)
        l_1940[i] = 0L;
    for (g_3 = 3; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t *l_1146 = &g_318[1][2][1];
        int64_t ** const *l_1148 = &g_408;
        int32_t l_1152[5];
        int32_t ****l_1195 = &g_1082;
        const int8_t *l_1240 = &g_935;
        int32_t *l_1245 = &g_3;
        int16_t l_1260 = 0x4404L;
        int16_t l_1334 = 0x703CL;
        int8_t **l_1370 = &g_138;
        uint8_t l_1375 = 0UL;
        int64_t l_1376[5][1];
        int16_t l_1385 = 0xF06AL;
        int64_t l_1418 = 0x8FDCFA991C27D60CLL;
        uint16_t l_1428 = 0UL;
        int32_t l_1451[2];
        uint16_t **l_1543[5] = {&g_665,&g_665,&g_665,&g_665,&g_665};
        uint32_t ***l_1555 = &g_1294[0][2];
        uint32_t ***l_1559[4][6] = {{&g_1294[0][2],&g_1294[0][2],(void*)0,&g_1294[0][2],&g_1294[0][2],&g_1294[0][2]},{&g_1294[1][1],&g_1294[0][2],&g_1294[0][2],&g_1294[1][1],&g_1294[0][2],&g_1294[1][1]},{&g_1294[1][1],&g_1294[0][2],&g_1294[1][1],&g_1294[0][2],&g_1294[0][2],&g_1294[1][1]},{&g_1294[0][2],&g_1294[0][2],&g_1294[0][2],(void*)0,&g_1294[0][2],&g_1294[0][2]}};
        int i, j;
        for (i = 0; i < 5; i++)
            l_1152[i] = 0xF3D1F151L;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1376[i][j] = 0xA63265EE39689C97LL;
        }
        for (i = 0; i < 2; i++)
            l_1451[i] = 3L;
        if (l_2[g_3])
            break;
    }
lbl_1917:
    if (g_3)
        goto lbl_1680;
lbl_1680:
    for (g_936 = 3; (g_936 >= 0); g_936 -= 1)
    { 
        uint64_t l_1577 = 18446744073709551610UL;
        int32_t *l_1580[7][2] = {{(void*)0,&g_318[1][2][1]},{&g_570,(void*)0},{&l_1328,&l_1328},{&l_1328,(void*)0},{&g_570,&g_318[1][2][1]},{(void*)0,&g_318[1][2][1]},{&g_570,(void*)0}};
        int32_t ***l_1603 = (void*)0;
        uint64_t l_1676[5][1] = {{3UL},{0xED2B8FFB96EB5099LL},{3UL},{0xED2B8FFB96EB5099LL},{3UL}};
        int i, j;
        ++l_1577;
        l_1580[0][0] = &l_1328;
    }
    if (((safe_div_func_int32_t_s_s((*l_1372), (safe_mod_func_int8_t_s_s(((*g_138) = (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((&g_489[1] == &g_489[1]))), (++g_102[1])))), 7UL)))) && (l_1691[0][1] >= (safe_mul_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((*g_665), 13)), ((**l_1505) = g_105))), (**g_664))))))
    { 
        int64_t l_1698[7][5][3] = {{{0xA78A0DA02D9BB0AALL,0xA78A0DA02D9BB0AALL,0xD8D5BC300B01A9B3LL},{(-9L),0xD2176F58947FADE6LL,0xD8D5BC300B01A9B3LL},{0xD2176F58947FADE6LL,0L,0x403343B9AE1A1D58LL},{0xAB58795A409A8AD0LL,0x59D48A7BB33887D2LL,6L},{0x951490E2E5C786ACLL,0xD2176F58947FADE6LL,0x403343B9AE1A1D58LL}},{{0x6F4A6340125C9B8BLL,0x951490E2E5C786ACLL,0xD8D5BC300B01A9B3LL},{0xAB58795A409A8AD0LL,0x0989DD2B97A7A8E8LL,0xD8D5BC300B01A9B3LL},{0xC04906BD9CB70AC8LL,(-1L),0x403343B9AE1A1D58LL},{0L,0L,6L},{0xA78A0DA02D9BB0AALL,0x0989DD2B97A7A8E8LL,0x403343B9AE1A1D58LL}},{{0x951490E2E5C786ACLL,0x6F4A6340125C9B8BLL,0xD8D5BC300B01A9B3LL},{0L,0xC04906BD9CB70AC8LL,0xD8D5BC300B01A9B3LL},{0x0989DD2B97A7A8E8LL,0x59D48A7BB33887D2LL,0x403343B9AE1A1D58LL},{(-9L),(-1L),6L},{0x6F4A6340125C9B8BLL,0xC04906BD9CB70AC8LL,0x403343B9AE1A1D58LL}},{{0xA78A0DA02D9BB0AALL,0xA78A0DA02D9BB0AALL,0xD8D5BC300B01A9B3LL},{(-9L),0xD2176F58947FADE6LL,0xD8D5BC300B01A9B3LL},{0xD2176F58947FADE6LL,0L,0x403343B9AE1A1D58LL},{0xAB58795A409A8AD0LL,0x59D48A7BB33887D2LL,6L},{0x951490E2E5C786ACLL,0xD2176F58947FADE6LL,0x59D48A7BB33887D2LL}},{{0x0603D435D8B04F16LL,0x7091D003B3DF187ELL,0xAB58795A409A8AD0LL},{0L,4L,0xAB58795A409A8AD0LL},{0x7C21B64F1E9A6A26LL,0x7D05B9A48817D536LL,0x59D48A7BB33887D2LL},{0L,0x3449CC29FBBFCCFELL,0x8BCF9C5BDAE1C095LL},{(-8L),4L,0x59D48A7BB33887D2LL}},{{0x7091D003B3DF187ELL,0x0603D435D8B04F16LL,0xAB58795A409A8AD0LL},{0L,0x7C21B64F1E9A6A26LL,0xAB58795A409A8AD0LL},{4L,0xC88788212E910856LL,0x59D48A7BB33887D2LL},{0x5D8F20A4B02FD0F7LL,0x7D05B9A48817D536LL,0x8BCF9C5BDAE1C095LL},{0x0603D435D8B04F16LL,0x7C21B64F1E9A6A26LL,0x59D48A7BB33887D2LL}},{{(-8L),(-8L),0xAB58795A409A8AD0LL},{0x5D8F20A4B02FD0F7LL,0L,0xAB58795A409A8AD0LL},{0L,0x3449CC29FBBFCCFELL,0x59D48A7BB33887D2LL},{0L,0xC88788212E910856LL,0x8BCF9C5BDAE1C095LL},{0x7091D003B3DF187ELL,0L,0x59D48A7BB33887D2LL}}};
        int32_t l_1699 = 0xEF8E5F53L;
        int32_t l_1700 = 0x4088C00AL;
        int8_t l_1754 = 0x0BL;
        int32_t l_1785 = 0xB79C12B6L;
        uint64_t l_1789 = 0xE8136934747A8EFCLL;
        int32_t l_1793 = 0x71AC2B0DL;
        int8_t * const *l_1802 = &g_138;
        int64_t l_1814 = 0x1B24A54FB506BF76LL;
        uint32_t **l_1854 = (void*)0;
        int64_t l_1864 = 1L;
        int32_t ****l_1879[5][1][1];
        int8_t l_1888[6][6] = {{0x96L,0xCDL,0xCDL,0x96L,0x96L,0xCDL},{0x96L,0x96L,0xCDL,0xCDL,0x96L,0x96L},{0x96L,0xCDL,0xCDL,0x96L,0x96L,0xCDL},{0x96L,0x96L,0xCDL,0xCDL,0x96L,0x96L},{0x96L,0xCDL,0xCDL,0x96L,0x96L,0xCDL},{0x96L,0x96L,0xCDL,0xCDL,0x96L,0x96L}};
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1879[i][j][k] = (void*)0;
            }
        }
        --l_1701;
        for (g_317 = (-16); (g_317 >= (-25)); --g_317)
        { 
            uint16_t l_1719[6][5][5] = {{{0UL,0xF3F4L,0x3B79L,0UL,0x0BC6L},{0x68A4L,0xF3F4L,0x81F5L,0x81F5L,0xF3F4L},{1UL,0x56F7L,0xB691L,0x205FL,0x0BC6L},{65532UL,0UL,0xB691L,0x73D0L,0x71E5L},{0xA285L,0x0BC6L,0x81F5L,0xD6E4L,0UL}},{{65532UL,0UL,0x3B79L,0xD6E4L,1UL},{1UL,4UL,0xD6E4L,0x73D0L,0UL},{0x68A4L,0UL,1UL,0x205FL,0UL},{0UL,0x0BC6L,0x6F51L,0x81F5L,1UL},{0xA260L,0UL,1UL,0UL,0UL}},{{0xA260L,0x56F7L,0xD6E4L,1UL,0x71E5L},{0UL,0xF3F4L,0x3B79L,0UL,0x0BC6L},{0x68A4L,0xF3F4L,0x81F5L,0x81F5L,0xF3F4L},{1UL,0x56F7L,0xB691L,0x205FL,0x0BC6L},{65532UL,0UL,0xB691L,0x73D0L,0x71E5L}},{{0xA285L,0x0BC6L,0x81F5L,0xD6E4L,0UL},{65532UL,0UL,0x3B79L,0xD6E4L,1UL},{1UL,4UL,0xD6E4L,0x73D0L,0UL},{0x68A4L,0UL,1UL,0x205FL,0UL},{0UL,0x0BC6L,0x6F51L,0x81F5L,1UL}},{{0xA260L,0UL,1UL,0UL,0UL},{0xA260L,0x56F7L,0xD6E4L,1UL,0xC532L},{65535UL,0UL,1UL,0UL,65535UL},{0x5A19L,0UL,0x0BC6L,0x0BC6L,0UL},{0xB08FL,0x0FB2L,0xE621L,0UL,65535UL}},{{4UL,65535UL,0xE621L,0x56F7L,0xC532L},{0x5D2DL,65535UL,0x0BC6L,0xF3F4L,1UL},{4UL,1UL,1UL,0xF3F4L,0xEF40L},{0xB08FL,0x7582L,0xF3F4L,0x56F7L,8UL},{0x5A19L,1UL,4UL,0UL,8UL}}};
            int32_t l_1721 = 0xD5E83B92L;
            int16_t *l_1758 = &g_411;
            int32_t l_1784 = 0xEA32724CL;
            int i, j, k;
        }
        l_1789--;
        (**g_75) ^= l_1754;
        for (g_147 = 0; (g_147 <= 1); g_147 += 1)
        { 
            int32_t *l_1797 = &l_1793;
            int8_t **l_1801[5] = {&g_138,&g_138,&g_138,&g_138,&g_138};
            int64_t *l_1815 = &g_1339[3][0][0];
            int8_t ***l_1860 = (void*)0;
            const int32_t l_1887 = (-5L);
            int32_t l_1889 = 1L;
            int32_t l_1890[5] = {0x7E7667DDL,0x7E7667DDL,0x7E7667DDL,0x7E7667DDL,0x7E7667DDL};
            int8_t l_1896 = 0L;
            int i;
            for (l_1700 = 1; (l_1700 >= 0); l_1700 -= 1)
            { 
                int64_t l_1792[4][3][7] = {{{0xD89DC726E268766BLL,0x719F5FDD2DAB4114LL,0L,0xD89DC726E268766BLL,0L,0x719F5FDD2DAB4114LL,0xD89DC726E268766BLL},{0x68A36C6463213237LL,0xD89DC726E268766BLL,0x719F5FDD2DAB4114LL,0L,0xD89DC726E268766BLL,0L,0x719F5FDD2DAB4114LL},{0xD89DC726E268766BLL,0xD89DC726E268766BLL,0x02F1B9D0AD89E161LL,0x146FBEF09F495B0DLL,0x1B6A55DDF8A39039LL,0x02F1B9D0AD89E161LL,0x1B6A55DDF8A39039LL}},{{0x146FBEF09F495B0DLL,0x719F5FDD2DAB4114LL,0x719F5FDD2DAB4114LL,0x146FBEF09F495B0DLL,0L,0x68A36C6463213237LL,0x146FBEF09F495B0DLL},{0x68A36C6463213237LL,0x1B6A55DDF8A39039LL,0L,0L,0x1B6A55DDF8A39039LL,0x68A36C6463213237LL,0x719F5FDD2DAB4114LL},{0x1B6A55DDF8A39039LL,0x146FBEF09F495B0DLL,0x02F1B9D0AD89E161LL,0xD89DC726E268766BLL,0xD89DC726E268766BLL,0x02F1B9D0AD89E161LL,0x146FBEF09F495B0DLL}},{{0x1B6A55DDF8A39039LL,0x719F5FDD2DAB4114LL,0x68A36C6463213237LL,0x1B6A55DDF8A39039LL,0L,0L,0x1B6A55DDF8A39039LL},{0x68A36C6463213237LL,0x146FBEF09F495B0DLL,0x68A36C6463213237LL,0L,0x146FBEF09F495B0DLL,0x719F5FDD2DAB4114LL,0x719F5FDD2DAB4114LL},{0x146FBEF09F495B0DLL,0x1B6A55DDF8A39039LL,0x02F1B9D0AD89E161LL,0x1B6A55DDF8A39039LL,0x146FBEF09F495B0DLL,0x02F1B9D0AD89E161LL,0xD89DC726E268766BLL}},{{0xD89DC726E268766BLL,0x719F5FDD2DAB4114LL,0L,0xD89DC726E268766BLL,0L,0x719F5FDD2DAB4114LL,0xD89DC726E268766BLL},{0x68A36C6463213237LL,0xD89DC726E268766BLL,0x719F5FDD2DAB4114LL,0L,0xD89DC726E268766BLL,0L,0x719F5FDD2DAB4114LL},{0xD89DC726E268766BLL,0xD89DC726E268766BLL,0x02F1B9D0AD89E161LL,0x146FBEF09F495B0DLL,0x1B6A55DDF8A39039LL,0x02F1B9D0AD89E161LL,0x1B6A55DDF8A39039LL}}};
                int8_t * const **l_1803 = &l_1802;
                uint32_t l_1837 = 0xB7891FF0L;
                int32_t l_1838 = 0x82D30743L;
                uint16_t l_1839 = 0x344CL;
                int i, j, k;
                --l_1794;
                (**g_1082) = l_1797;
                if (l_1792[1][2][6])
                    continue;
                (*g_76) = ((*l_1372) &= ((~(-1L)) > (safe_sub_func_uint32_t_u_u((l_1801[3] != ((*l_1803) = l_1802)), (((((safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u(4294967287UL, l_1792[3][0][4])), (l_1700 != (((safe_add_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(l_1814, l_1814)), g_937)) || l_1792[1][2][6]) == 0xDEA329E1L)))) | l_1700) , l_1815) != (void*)0) > (*l_1797))))));
                if ((safe_lshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(0x06L, 1)), (~((!((((4UL < (safe_mod_func_int8_t_s_s(((l_1792[0][0][1] != (250UL != (l_1792[2][0][1] != (safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((*g_138) = ((g_1830[0] != (safe_mod_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((((safe_mod_func_uint8_t_u_u(l_1793, g_377)) < l_1785) || l_1792[1][0][1]), l_1700)) , 0L), 0xE673L))) >= 0x760EDFE2E970FCBALL)), l_1837)), 7))))) & 0xD1L), l_1838))) , 0x5EL) > g_318[1][2][1]) & g_1339[4][0][1])) && 0UL)))) | (*l_1797)), l_1839)))
                { 
                    uint64_t l_1842 = 0xC264EA07A257BF76LL;
                    uint32_t ****l_1852 = &g_1558;
                    uint32_t **** const *l_1851 = &l_1852;
                    (**g_75) = (safe_mod_func_int16_t_s_s((l_1842 && (((*****g_1080) >= (+0x325615CBECD550F7LL)) <= ((g_102[1] != (safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(((l_1842 <= ((*g_138) |= 0L)) >= (((~((*g_665) ^= ((safe_div_func_int8_t_s_s((l_1851 == (void*)0), (*l_1797))) , 0x5034L))) != (**g_408)) != g_806)), (*l_1797))), 0xF17AD92D34409923LL))) != 0x17L))), (*l_1372)));
                    return (*g_665);
                }
                else
                { 
                    return (**g_664);
                }
            }
            for (g_175 = 0; (g_175 <= 1); g_175 += 1)
            { 
                int8_t ***l_1859 = &l_1801[4];
                int8_t ****l_1858[2][5];
                int32_t l_1863 = 0xBFCF684EL;
                int32_t l_1865[7][2];
                uint32_t l_1866 = 0UL;
                const uint64_t l_1886 = 1UL;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1858[i][j] = &l_1859;
                }
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1865[i][j] = 3L;
                }
                (**g_82) ^= (((**g_408) = (((((~(l_1854 == g_1855)) , (l_1785 <= ((safe_unary_minus_func_int64_t_s(((l_1860 = (void*)0) == (l_1754 , g_1861)))) & l_1863))) && 0xCCL) ^ 65532UL) >= 0x6494L)) > g_937);
                --l_1866;
                for (l_1572 = 0; (l_1572 <= 1); l_1572 += 1)
                { 
                    int16_t l_1871[7];
                    int32_t l_1874 = (-1L);
                    int32_t l_1891 = (-4L);
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1871[i] = 0x3518L;
                    (*l_1372) = (safe_add_func_int32_t_s_s((l_1871[4] , ((*****g_1080) = (safe_div_func_uint64_t_u_u(g_292[0], ((*g_1663) |= (((*l_1505) = &g_736) == ((++(*g_1856)) , (void*)0))))))), (((safe_rshift_func_int16_t_s_s(((void*)0 == l_1879[0][0][0]), 12)) >= ((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(((((***l_1859) = (((0x76053A5D58368254LL && g_1168[3]) & l_1866) <= l_1871[4])) < g_258) >= g_890[4]), 0x0CL)) == l_1886), l_1887)), g_102[1])) > l_1888[3][0])) == l_1863)));
                    ++l_1893;
                    --g_1897;
                    return l_1891;
                }
            }
        }
    }
    else
    { 
        int8_t l_1914 = 0xF7L;
        int32_t l_1928 = 0x9097B389L;
        int32_t l_1930 = 0x7B07E043L;
        int32_t l_1933 = 1L;
        int32_t l_1934 = 9L;
        int32_t l_1937 = 7L;
        int32_t l_1939 = 0x5DBB77E5L;
        int32_t l_1943[6][7][6] = {{{0x155EFB0FL,0xBD900286L,0x9E1A8ADBL,0x9F24F76BL,0xD70BF509L,1L},{0x0D8DAA76L,0x101195FDL,8L,(-1L),0x6E483898L,0x6E483898L},{0x52B013A5L,0x56C27949L,0x56C27949L,0x52B013A5L,0xEE7BA79BL,0L},{0xF6E1A6A6L,(-10L),0xC78BB94AL,0x4A2F46FDL,0x289BD9EDL,0xB7C98E34L},{1L,(-1L),0x0D8DAA76L,0L,0x289BD9EDL,(-3L)},{0x31E85077L,(-10L),1L,0x41609633L,0xEE7BA79BL,0xD56307DCL},{0x2BCC5AAFL,0x56C27949L,0x48BD3321L,0L,0x6E483898L,1L}},{{0x06B8BA93L,0x101195FDL,6L,1L,0xD70BF509L,0L},{0x48BD3321L,0xBD900286L,0xE24BE3DFL,0xCF404F4FL,0xBE3BFD9FL,(-3L)},{1L,0x06B8BA93L,0x56C27949L,3L,0x101195FDL,0xBB759A07L},{0xC78BB94AL,0xDE84E00CL,0x9E1A8ADBL,6L,0L,3L},{1L,0x7C963353L,0x289BD9EDL,0x609C17E6L,8L,9L},{0x289BD9EDL,0xD70BF509L,0x31E85077L,0x36732C95L,(-3L),1L},{0L,0xFF0F84FEL,8L,1L,0L,0x2BCC5AAFL}},{{0xCF404F4FL,3L,0xABEA0BD5L,0x4BE99D43L,1L,0xD70BF509L},{0xD56307DCL,(-1L),0x609C17E6L,(-1L),0xD56307DCL,0x3F10159DL},{1L,0x9E1A8ADBL,0xC15363C4L,0xBD900286L,(-3L),0x6E483898L},{0xEC88D1BEL,1L,0L,0x9E1A8ADBL,0xB7C98E34L,0x6E483898L},{0x0D8DAA76L,0x90600712L,0xC15363C4L,0x8E84D414L,0L,0x3F10159DL},{0xB7C98E34L,4L,0x609C17E6L,0xC15363C4L,0x6E483898L,0xD70BF509L},{0x59310AB7L,0x04750EE9L,0xABEA0BD5L,0x576C3BB2L,1L,0x2BCC5AAFL}},{{(-9L),0x289BD9EDL,8L,0L,0x52B013A5L,1L},{0x04750EE9L,1L,0x31E85077L,0x2D28ECC6L,0xFF0F84FEL,9L},{0x9F24F76BL,0x52B013A5L,0x289BD9EDL,0x0D8DAA76L,0x8E84D414L,3L},{0xF6E1A6A6L,0x155EFB0FL,0x9E1A8ADBL,1L,0x56C27949L,0xBB759A07L},{0L,(-1L),0x56C27949L,0xB7C98E34L,0xA6C637B4L,0xC78BB94AL},{(-1L),0x58FB2D73L,0L,0x2BCC5AAFL,1L,0x4A2F46FDL},{0x90600712L,0x48BD3321L,(-9L),(-1L),0xEE7BA79BL,0x58FB2D73L}},{{8L,(-1L),0x6E483898L,0x6E483898L,(-1L),8L},{0L,0xBE3BFD9FL,0xFF0F84FEL,0x48BD3321L,0x4BE99D43L,0L},{0x55596E05L,0x41609633L,1L,0xEE7BA79BL,(-1L),0x9F24F76BL},{0x55596E05L,0L,0xEE7BA79BL,0x48BD3321L,3L,(-4L)},{0L,0x4BE99D43L,0x57FB1E3AL,0x6E483898L,(-10L),0xCF404F4FL},{8L,0xC78BB94AL,0xBB759A07L,(-1L),0L,1L},{0x90600712L,(-4L),0xF6E1A6A6L,0x2BCC5AAFL,(-9L),(-3L)}},{{(-1L),0xBD900286L,0x0D8DAA76L,0xB7C98E34L,0x609C17E6L,0x155EFB0FL},{0L,(-1L),0xCF404F4FL,1L,0x155EFB0FL,0xA6C637B4L},{0xF6E1A6A6L,0x36732C95L,3L,0x0D8DAA76L,0x2DA420BEL,0x57FB1E3AL},{0x9F24F76BL,0xEC88D1BEL,0x36732C95L,0x2D28ECC6L,0x3F10159DL,(-1L)},{0x04750EE9L,0x8E84D414L,0x55596E05L,0L,0xC78BB94AL,1L},{(-9L),8L,0x2DA420BEL,0x576C3BB2L,0x41609633L,0x59310AB7L},{0x3F10159DL,0xD56307DCL,(-1L),0x609C17E6L,(-1L),0xD56307DCL}}};
        int32_t l_1949[4] = {(-1L),(-1L),(-1L),(-1L)};
        uint64_t l_1950 = 18446744073709551606UL;
        uint16_t * const *l_1965[5][3] = {{&g_1736,&g_665,(void*)0},{&g_665,&g_665,&g_665},{&g_1736,&g_1736,&g_665},{&g_665,&g_665,(void*)0},{&g_665,&g_1736,&g_665}};
        const int64_t l_1966 = 0xE58E92035A7E591ELL;
        int i, j, k;
        for (g_935 = 0; (g_935 != 5); g_935 = safe_add_func_int8_t_s_s(g_935, 5))
        { 
            uint16_t l_1906 = 0xA2D4L;
            int8_t **l_1915 = &g_138;
            if ((safe_sub_func_int32_t_s_s((+(!l_1906)), ((**g_82) ^= ((safe_unary_minus_func_uint16_t_u((**g_664))) , (((safe_sub_func_int16_t_s_s(l_1906, ((safe_lshift_func_int8_t_s_u((((*l_1372) = (((void*)0 != &l_1221) || ((safe_sub_func_uint64_t_u_u(18446744073709551615UL, (l_1914 || (*l_1372)))) , (*g_665)))) < 0x9FA6B86DL), 6)) , 0xEE61L))) , &g_1856) == (void*)0))))))
            { 
                int32_t l_1916 = 1L;
                if (l_1914)
                    break;
                l_1916 = ((void*)0 != l_1915);
                (**g_81) = (*g_75);
                if (g_38)
                    goto lbl_1917;
            }
            else
            { 
                int32_t *l_1925[6][7][1];
                int i, j, k;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 7; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1925[i][j][k] = &g_317;
                    }
                }
                for (g_86 = 0; (g_86 >= 0); g_86 -= 1)
                { 
                    int64_t l_1918 = (-3L);
                    int i, j;
                    l_1919[3][0]--;
                    --l_1922[1];
                }
                for (l_1906 = 13; (l_1906 >= 51); l_1906 = safe_add_func_uint32_t_u_u(l_1906, 8))
                { 
                    (*l_1372) = (-3L);
                }
            }
        }
        for (g_1897 = 0; (g_1897 <= 3); g_1897 += 1)
        { 
            int32_t l_1929 = (-1L);
            int32_t l_1931 = 0xB9B03F06L;
            int32_t l_1932 = 1L;
            int32_t l_1935 = 0x04516B2CL;
            int32_t l_1938 = (-3L);
            int32_t l_1941 = 0L;
            int32_t l_1942 = (-8L);
            int32_t l_1944 = 0x523B59FDL;
            int32_t l_1945 = (-4L);
            int32_t l_1946 = (-1L);
            int32_t l_1947 = 0L;
            int32_t l_1948[7] = {0L,0xF10EB159L,0L,0L,0xF10EB159L,0L,0L};
            int32_t l_1954[1][7] = {{0x0847C51FL,0x0847C51FL,1L,0x0847C51FL,0x0847C51FL,1L,0x0847C51FL}};
            uint64_t l_1955 = 0x46CF5502DB532530LL;
            int i, j;
            l_1950--;
            for (g_1325 = 3; (g_1325 >= 0); g_1325 -= 1)
            { 
                int32_t l_1953[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1953[i] = (-2L);
                --l_1955;
                (***g_1082) &= ((safe_mul_func_uint16_t_u_u((((((safe_mod_func_uint32_t_u_u((l_1333[g_1897][(g_1897 + 2)] , 0xE3FAC453L), 0x98D2314FL)) ^ ((((l_1939 > 3UL) , ((**g_664) |= (safe_mul_func_uint16_t_u_u(0xDC46L, (*g_1736))))) <= 0x9B7DL) || (*l_1372))) | 0UL) < g_102[1]) | (-7L)), 0x6066L)) > l_1954[0][0]);
                if ((****g_1081))
                    continue;
                if (l_1333[g_1897][(g_1897 + 2)])
                    break;
                for (l_1893 = 0; (l_1893 <= 1); l_1893 += 1)
                { 
                    int16_t l_1964 = 0xC8EBL;
                    int16_t *l_1967[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1967[i] = &g_316[4];
                    (**g_638) &= (((*l_1506) = 0x6CC6058B558AE8A4LL) != (((l_1964 || (l_1968 = (((8L < (*l_1372)) && ((((((void*)0 == l_1965[0][0]) ^ (*g_1856)) & 0x56L) >= l_1966) | l_1929)) == l_1946))) == (*g_665)) < l_1333[g_1897][(g_1897 + 2)]));
                    (**g_75) &= (safe_mul_func_int16_t_s_s((-1L), 0UL));
                    if ((*l_1372))
                        continue;
                    (***g_81) = (l_1953[0] &= (***g_1082));
                    if ((**g_82))
                        continue;
                }
            }
        }
    }
    (*g_295) = (safe_sub_func_uint8_t_u_u(l_1973, (safe_mul_func_uint8_t_u_u(4UL, (((**g_664) = (*g_1736)) , ((*l_1372) = g_318[1][1][1]))))));
    return (*g_1736);
}



static uint32_t  func_10(int64_t  p_11)
{ 
    uint16_t **l_666 = &g_665;
    uint16_t **l_667 = &g_665;
    int32_t l_669 = 0xF584857EL;
    int64_t ***l_699 = &g_408;
    int64_t ****l_698[7] = {&l_699,&l_699,&l_699,&l_699,&l_699,&l_699,&l_699};
    int64_t *****l_697 = &l_698[4];
    int32_t l_863 = 0x9824E347L;
    uint16_t l_905 = 0xED08L;
    int32_t *l_915 = (void*)0;
    int32_t *l_925 = &l_863;
    int8_t * const *l_932 = &g_138;
    int32_t ***l_982 = &g_82;
    int32_t ****l_981 = &l_982;
    uint32_t *l_1051 = &g_147;
    uint32_t **l_1050 = &l_1051;
    uint32_t *l_1052[2];
    const int16_t * const l_1076[3][4] = {{&g_316[1],&g_316[1],&g_316[1],&g_316[1]},{&g_316[1],&g_316[1],&g_316[1],&g_316[1]},{&g_316[1],&g_316[1],&g_316[1],&g_316[1]}};
    int32_t l_1093 = 0x142990A9L;
    uint64_t *l_1097[7];
    uint64_t **l_1096[6][5] = {{(void*)0,&l_1097[5],(void*)0,(void*)0,&l_1097[5]},{&l_1097[5],(void*)0,(void*)0,&l_1097[5],(void*)0},{&l_1097[5],&l_1097[5],&l_1097[5],&l_1097[5],&l_1097[5]},{(void*)0,&l_1097[5],(void*)0,(void*)0,&l_1097[5]},{&l_1097[5],(void*)0,(void*)0,&l_1097[5],(void*)0},{&l_1097[5],&l_1097[5],&l_1097[5],&l_1097[5],&l_1097[5]}};
    int64_t *l_1130 = &g_292[0];
    uint32_t l_1136[6] = {0xC7598369L,0xC7598369L,0xC7598369L,0xC7598369L,0xC7598369L,0xC7598369L};
    int32_t *l_1141[1];
    uint32_t l_1142 = 0xA8E58552L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_1052[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_1097[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_1141[i] = (void*)0;
    if (((l_666 = g_664) == l_667))
    { 
        int32_t *l_668[6] = {&g_570,&g_570,&g_570,&g_570,&g_570,&g_570};
        int8_t l_704 = 0x95L;
        uint32_t l_743 = 0x359DE461L;
        uint32_t l_789 = 4294967295UL;
        uint16_t l_814 = 0x3FF4L;
        int i;
        (*g_75) = l_668[2];
        if (((l_669 , (((void*)0 != &g_258) <= (safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((((!((((safe_mod_func_int8_t_s_s((-2L), (safe_mod_func_int16_t_s_s(((*g_138) , ((p_11 && (0xE0E4206EL < g_257)) >= l_669)), (-10L))))) >= (*g_138)) != l_669) , p_11)) , l_669) , g_254[3]), 2L)), 0xF091L)))) , 0xBE0000C2L))
        { 
            const int32_t l_696 = 0x89583E5BL;
            for (g_411 = (-18); (g_411 <= 0); g_411 = safe_add_func_uint64_t_u_u(g_411, 8))
            { 
                for (g_86 = 9; (g_86 > (-26)); g_86 = safe_sub_func_int32_t_s_s(g_86, 2))
                { 
                    (**g_75) |= ((((safe_lshift_func_uint16_t_u_u(1UL, (safe_mul_func_int16_t_s_s(p_11, (safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((-1L), (safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((g_105 == (!(0UL != 4294967295UL))) >= 0UL), 5L)), (*g_138))))), p_11)))))) != 251UL) && l_696) != p_11);
                    (*g_76) = (*g_295);
                    (**g_75) = 0x78AF8299L;
                }
            }
            return p_11;
        }
        else
        { 
            int64_t *****l_700 = &l_698[5];
            int32_t l_701 = (-1L);
            int32_t l_738 = 0x0A591FFEL;
            uint16_t l_773 = 65528UL;
            int64_t l_779[4][5][6] = {{{7L,0xB9C1732BDD531397LL,0x84977C3FB404F25ALL,(-7L),0x0AB3BA50E212465DLL,0xF2A09684220BB24ALL},{0x949AAF0FB73CBEFBLL,4L,0xAB9DEA8EF85DBF87LL,(-7L),1L,0L},{7L,0L,6L,0L,4L,(-4L)},{0x78CA5AA8443D9CA3LL,0xF734B9AE57C6F85ELL,0x25A6CE8D6A1C3680LL,0L,0L,0x25A6CE8D6A1C3680LL},{0L,0L,0x0D3D28E925D86A72LL,0xB9C1732BDD531397LL,0x949AAF0FB73CBEFBLL,0xF734B9AE57C6F85ELL}},{{1L,0x25A6CE8D6A1C3680LL,0x910DD34184B908CELL,0x8C2F72AC29FAEC20LL,0xF2A09684220BB24ALL,0x0D3D28E925D86A72LL},{0x83E0CFC13E9A86B7LL,1L,0x910DD34184B908CELL,0xA3C814DBB7935E8DLL,0L,0xF734B9AE57C6F85ELL},{(-7L),0xA3C814DBB7935E8DLL,0x0D3D28E925D86A72LL,0x910DD34184B908CELL,(-4L),0x25A6CE8D6A1C3680LL},{0x910DD34184B908CELL,(-4L),0x25A6CE8D6A1C3680LL,0x189FE2312FCB12E9LL,0x25A6CE8D6A1C3680LL,(-4L)},{0x0AB3BA50E212465DLL,0x8C2F72AC29FAEC20LL,6L,0x84977C3FB404F25ALL,0xF734B9AE57C6F85ELL,0L}},{{0xF734B9AE57C6F85ELL,0x83E0CFC13E9A86B7LL,0xAB9DEA8EF85DBF87LL,0L,0x0D3D28E925D86A72LL,0xF2A09684220BB24ALL},{0L,0x83E0CFC13E9A86B7LL,0x84977C3FB404F25ALL,7L,0xF734B9AE57C6F85ELL,0x949AAF0FB73CBEFBLL},{0x189FE2312FCB12E9LL,0x8C2F72AC29FAEC20LL,0x78CA5AA8443D9CA3LL,0xF734B9AE57C6F85ELL,0x25A6CE8D6A1C3680LL,0L},{4L,(-4L),0xF2A09684220BB24ALL,0xF2A09684220BB24ALL,(-4L),4L},{0x4AF8F20597701687LL,0xA3C814DBB7935E8DLL,0x189FE2312FCB12E9LL,(-9L),0L,1L}},{{0x0D3D28E925D86A72LL,0x0D3D28E925D86A72LL,0x949AAF0FB73CBEFBLL,0x910DD34184B908CELL,0x4AF8F20597701687LL,0L},{4L,6L,0x910DD34184B908CELL,0x84977C3FB404F25ALL,0x0AB3BA50E212465DLL,0x78CA5AA8443D9CA3LL},{7L,(-9L),0L,0x4AF8F20597701687LL,0xB9C1732BDD531397LL,0x8C2F72AC29FAEC20LL},{0x189FE2312FCB12E9LL,0x949AAF0FB73CBEFBLL,0xA3C814DBB7935E8DLL,0x949AAF0FB73CBEFBLL,0x189FE2312FCB12E9LL,0xF734B9AE57C6F85ELL},{0xAB9DEA8EF85DBF87LL,1L,0x189FE2312FCB12E9LL,(-7L),0x0D3D28E925D86A72LL,0x84977C3FB404F25ALL}}};
            int32_t *l_788 = &g_257;
            int32_t *l_813 = &g_317;
            int i, j, k;
            if ((((((l_700 = l_697) == (p_11 , &g_489[1])) >= l_701) > ((safe_lshift_func_uint8_t_u_u(l_704, 6)) <= (++(**l_667)))) != (((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s((-1L), l_669)), 0xB5L)) || l_701) , (**g_75))))
            { 
                int16_t *l_713[1][5];
                int32_t l_714 = 4L;
                int32_t l_719[2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_713[i][j] = &g_348;
                }
                for (i = 0; i < 2; i++)
                    l_719[i] = 5L;
                (*g_75) = ((((((safe_mod_func_uint64_t_u_u(((0xAFA9L < 0L) && (l_714 = p_11)), ((**g_408) |= ((safe_lshift_func_int16_t_s_u(0xCB89L, (p_11 < l_669))) | (safe_add_func_uint16_t_u_u((l_669 , l_669), p_11)))))) >= l_669) != l_719[0]) | l_719[0]) , p_11) , (void*)0);
            }
            else
            { 
                int16_t *l_721 = &g_348;
                int32_t *l_722 = (void*)0;
                uint16_t l_766 = 1UL;
                uint64_t l_778[7] = {8UL,8UL,8UL,8UL,8UL,8UL,8UL};
                int i;
                if ((safe_unary_minus_func_uint32_t_u((((*l_721) &= p_11) == (-8L)))))
                { 
                    int64_t l_723 = 3L;
                    (*g_75) = l_722;
                    l_723 |= ((*g_138) || (*g_138));
                    l_722 = (*g_75);
                }
                else
                { 
                    uint64_t *l_737 = &g_254[2];
                    l_701 = (((g_175 = l_669) ^ ((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((l_738 |= ((*g_295) = (safe_rshift_func_int8_t_s_s(((*g_138) |= ((g_390 , ((*l_737) = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((p_11 ^ (safe_mul_func_uint64_t_u_u(((p_11 < 0x18434E49D21D0DEFLL) != g_736), ((**g_638) != 0xA99D5F94L)))) | l_701), p_11)), (**g_408))))) | g_318[1][0][2])), 2)))) , p_11), p_11)), p_11)) && (-1L))) < p_11);
                }
                for (g_736 = (-27); (g_736 != 35); g_736++)
                { 
                    uint16_t l_756 = 0x7EC4L;
                    (**g_638) = ((safe_mod_func_uint16_t_u_u((l_743 <= (safe_lshift_func_uint16_t_u_u((*g_665), ((g_292[0] & ((safe_mul_func_int8_t_s_s(((*g_138) = (*g_138)), ((safe_div_func_int64_t_s_s(((safe_add_func_uint8_t_u_u(g_348, (safe_mod_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((void*)0 != &g_736), l_756)), p_11)))) ^ g_577), p_11)) <= 8L))) || p_11)) , 0x15EAL)))), p_11)) != 65526UL);
                    (*g_75) = &l_669;
                    (*g_75) = &l_669;
                }
                for (g_105 = 0; (g_105 <= 55); ++g_105)
                { 
                    int16_t * const l_759 = &g_316[1];
                    int32_t l_760 = 0xA7A56CA0L;
                    uint32_t *l_785[3];
                    uint32_t **l_784 = &l_785[1];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_785[i] = &g_258;
                    l_760 |= ((void*)0 != l_759);
                    l_779[0][4][3] ^= (safe_lshift_func_uint16_t_u_u(((**l_667) = (((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u(l_766)), (safe_lshift_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s(l_773, (((**g_408) = ((safe_mod_func_int32_t_s_s(((!(g_348 , ((0x32FE8120L < (~65529UL)) ^ 5UL))) && p_11), p_11)) >= l_669)) , 0xE2L))), l_778[6])) <= p_11) , 0x83L), g_100)))) , (*g_138)) > g_84[1])), p_11));
                    l_760 |= (((safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s((((l_784 != (void*)0) <= (safe_mod_func_int32_t_s_s(p_11, p_11))) , ((l_788 != ((*g_665) , l_668[5])) , 0x863C31B8L)), l_701)), (**g_664))) || l_789) | p_11);
                    return p_11;
                }
                for (g_377 = 0; (g_377 < 16); g_377 = safe_add_func_uint16_t_u_u(g_377, 2))
                { 
                    int32_t l_792 = 0x073B526AL;
                    l_792 = (((**l_667) = 65535UL) >= l_773);
                }
                for (l_743 = 9; (l_743 < 35); l_743 = safe_add_func_uint8_t_u_u(l_743, 1))
                { 
                    int8_t *l_803 = (void*)0;
                    int8_t *l_804 = (void*)0;
                    int8_t *l_805 = &l_704;
                    int32_t l_811[5][7][7] = {{{(-2L),0xF54B521BL,0L,0L,0xAFF42CC2L,0xA028EC93L,1L},{0x66D707AAL,1L,(-8L),(-8L),1L,0x66D707AAL,(-1L)},{0xBB4EA408L,(-6L),(-2L),0x40190594L,0xF567E09CL,0xF54B521BL,0x1FF382A0L},{0x76533D69L,(-1L),1L,(-1L),0xECA65AC7L,0x4385D674L,0x9FAE9F25L},{0x325EECA9L,(-6L),0x7A2E624DL,6L,0L,0xA06AA65DL,0L},{0xCE797D8BL,1L,0xECA65AC7L,0x19F2E16CL,0xD0186F5BL,0L,4L},{(-1L),0xF54B521BL,0x325EECA9L,0xF311B3AAL,0xDEA4C68AL,0x40190594L,0x40190594L}},{{(-1L),0xD61DD9DEL,1L,0xD61DD9DEL,(-1L),0x76533D69L,8L},{1L,0xDEA4C68AL,0xD1EF10C6L,(-5L),0xBB4EA408L,1L,0L},{0x4C69A2F5L,8L,0x2E8B171BL,0x68F5C4D5L,(-1L),0xE5B4AB50L,0x156BCC55L},{1L,(-5L),1L,5L,0x40190594L,0xBB4EA408L,9L},{(-1L),0x4C69A2F5L,0L,(-1L),(-9L),0x0ECA9EADL,0xECA65AC7L},{(-1L),0L,(-3L),0xF567E09CL,0xF311B3AAL,0x8B3E07DEL,0xF311B3AAL},{0xCE797D8BL,0x76533D69L,0x76533D69L,0xCE797D8BL,0L,4L,0x4C69A2F5L}},{{0x325EECA9L,5L,0x4983D669L,0x1FF382A0L,(-3L),(-5L),(-2L)},{0x76533D69L,4L,1L,(-1L),0L,0x19F2E16CL,0x4C69A2F5L},{0xBB4EA408L,0L,6L,0x7A2E624DL,0x860FF59AL,0L,0xF311B3AAL},{0x66D707AAL,0L,0xCE797D8BL,1L,0xCF479380L,0xE2FA191BL,0xECA65AC7L},{(-2L),0xE84AED42L,5L,9L,0L,0L,9L},{(-1L),0x7E903EF2L,(-1L),0xE5B4AB50L,0x68F5C4D5L,(-9L),0x156BCC55L},{0xCD5EBE31L,0x1FF382A0L,0x40190594L,0L,1L,1L,0L}},{{1L,(-1L),0x7E903EF2L,1L,0xFF0D17ECL,(-9L),8L},{(-3L),1L,5L,0x40190594L,0xBB4EA408L,9L,0xDEA4C68AL},{0L,0xE5B4AB50L,(-1L),1L,(-8L),0x68F5C4D5L,1L},{0xA06AA65DL,6L,0xE84AED42L,0xF54B521BL,0x04FA40D3L,0xF54B521BL,0xE84AED42L},{1L,1L,0xCF479380L,0L,0xD61DD9DEL,0x76533D69L,(-1L)},{0L,0L,0xF54B521BL,(-2L),(-3L),0L,0xA06AA65DL},{0L,0x4C69A2F5L,(-1L),0xE5B4AB50L,0xD61DD9DEL,1L,0xA7F435C5L}},{{0x8B3E07DEL,0xBB4EA408L,0xD1EF10C6L,0x1FF382A0L,0x04FA40D3L,0x7A2E624DL,1L},{0xCF479380L,(-1L),0xD9AB7E4DL,8L,(-8L),0L,0xE2FA191BL},{1L,0x860FF59AL,6L,0xBB4EA408L,0xBB4EA408L,6L,0x860FF59AL},{8L,1L,(-1L),0xD9AB7E4DL,0L,0L,1L},{0L,(-6L),1L,0L,0x4983D669L,0xAFF42CC2L,5L},{0x66D707AAL,0xFF0D17ECL,1L,0xD9AB7E4DL,0x4C69A2F5L,0xCE797D8BL,0L},{1L,5L,0x40190594L,0xBB4EA408L,9L,0xDEA4C68AL,(-2L)}}};
                    int64_t l_812 = 0x744FBD07E9579834LL;
                    int i, j, k;
                    l_812 = (((*g_138) ^= l_669) && ((+((((!((+4UL) , (safe_mul_func_int8_t_s_s((g_806 = ((*l_805) = (g_802 = l_669))), p_11)))) && g_257) || (g_102[0] = ((safe_sub_func_uint16_t_u_u((l_669 & (safe_rshift_func_uint16_t_u_s(((l_811[1][2][4] ^= p_11) | l_701), g_411))), 1L)) & 0x9B5725E919BB73BALL))) ^ 0x66F6L)) != 0xE24EL));
                    l_738 &= l_669;
                    l_813 = &l_738;
                    if (l_814)
                        continue;
                    (*l_813) |= (safe_lshift_func_int16_t_s_u(((*l_721) = 0xC59AL), 11));
                }
            }
        }
    }
    else
    { 
        int32_t ***l_823 = &g_82;
        int32_t l_824 = 0L;
        int32_t ** const ***l_867 = &g_640;
        int64_t **l_887 = &g_409[2][4];
        uint32_t l_888 = 0xC3CD80BBL;
        int8_t * const l_934[7] = {&g_937,&g_935,&g_937,&g_937,&g_935,&g_937,&g_937};
        int8_t * const *l_933[1];
        int32_t l_992 = 0xBB42FF84L;
        uint32_t l_993 = 0x22CE97C8L;
        int32_t *l_1035 = &l_824;
        uint16_t **l_1038 = &g_665;
        uint32_t l_1042 = 0xDC514DF2L;
        int i;
        for (i = 0; i < 1; i++)
            l_933[i] = &l_934[6];
        if (((*g_138) , ((g_467 > (safe_add_func_int32_t_s_s((!((safe_unary_minus_func_int64_t_s(l_669)) > (((safe_mod_func_uint32_t_u_u(((l_669 & ((l_823 = (void*)0) != ((((l_824 ^ ((safe_div_func_uint8_t_u_u(p_11, g_736)) , p_11)) ^ 0x2B03L) , g_467) , (void*)0))) , g_292[2]), p_11)) , p_11) >= p_11))), l_824))) && (*g_665))))
        { 
            int64_t **l_827 = &g_409[3][1];
            int32_t l_828 = 0x78F24273L;
            int8_t *l_831 = &g_832;
            int32_t l_866 = 0xBD1AE78FL;
            uint8_t *l_940 = &g_890[1];
            uint64_t l_1020[4][6] = {{1UL,1UL,0x9B62A32AB4CAB1D5LL,1UL,1UL,0x9B62A32AB4CAB1D5LL},{1UL,1UL,0x9B62A32AB4CAB1D5LL,1UL,1UL,0x9B62A32AB4CAB1D5LL},{1UL,1UL,0x9B62A32AB4CAB1D5LL,1UL,1UL,0x9B62A32AB4CAB1D5LL},{1UL,1UL,0x9B62A32AB4CAB1D5LL,1UL,1UL,0x9B62A32AB4CAB1D5LL}};
            int32_t l_1021 = (-2L);
            int32_t *l_1041 = &l_866;
            int i, j;
            l_828 = ((void*)0 != l_827);
        }
        else
        { 
            int64_t l_1043 = (-10L);
            int32_t l_1044 = 1L;
            uint64_t *l_1047[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1047[i] = &g_736;
            (*l_925) = (l_1042 > ((l_1044 = ((**g_75) = l_1043)) || (((9L & l_1043) , (safe_add_func_int64_t_s_s((&g_175 == (void*)0), (g_254[2] = (((*l_925) == l_1043) && (*g_138)))))) | 0x78C70CD2L)));
            return p_11;
        }
    }
    if ((((((safe_sub_func_int8_t_s_s((l_915 != (g_802 , (l_1052[0] = ((*l_1050) = l_915)))), (!((((((safe_mul_func_uint16_t_u_u(p_11, (safe_rshift_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(p_11, ((*l_925) <= p_11))) , g_102[1]) != (*g_665)), 5)))) & 1L) | 0x4D26F2B4L) < 0x2D941FCAL) , p_11) & p_11)))) | (-1L)) && 0x71L) && 1UL) && 1UL))
    { 
        int32_t *l_1060 = &l_669;
        l_1060 = (*g_75);
    }
    else
    { 
        uint32_t **l_1074 = &l_1052[0];
        uint32_t ***l_1075 = &l_1050;
        uint32_t *l_1077 = &g_175;
        uint32_t l_1078 = 0UL;
        int32_t *****l_1084[1];
        uint8_t *l_1100 = &g_890[0];
        uint16_t l_1101 = 0x9EFBL;
        int32_t l_1121[7] = {0x8FD4496EL,0x8FD4496EL,(-1L),0x8FD4496EL,0x8FD4496EL,(-1L),0x8FD4496EL};
        int8_t **l_1135 = &g_138;
        int i;
        for (i = 0; i < 1; i++)
            l_1084[i] = &g_1081;
        if ((((safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((((safe_sub_func_int32_t_s_s((!(p_11 > (g_937 , ((((*l_1075) = (l_1074 = &l_1052[0])) != &l_1051) < (&g_316[1] == l_1076[1][3]))))), ((*l_1077) |= 0UL))) <= p_11) , 0xD25CL), p_11)), 13)), 7)), l_1078)), (**g_491))) == l_1078) <= l_1078))
        { 
            int32_t *l_1079 = (void*)0;
            int32_t *****l_1083 = &g_1081;
            l_1079 = (*g_75);
            l_1084[0] = (l_1083 = g_1080);
            (*l_925) = (l_1093 = (g_937 ^ (p_11 > (((safe_mul_func_uint16_t_u_u((p_11 > (((safe_add_func_uint32_t_u_u((g_832 ^ (safe_add_func_uint16_t_u_u((*l_925), p_11))), p_11)) | g_292[0]) ^ 0xE0C3L)), 0xF279L)) == g_937) | p_11))));
        }
        else
        { 
            return p_11;
        }
        for (g_38 = 0; g_38 < 6; g_38 += 1)
        {
            g_84[g_38] = 0x74L;
        }
        if ((l_1101 = (safe_lshift_func_int8_t_s_s((((void*)0 != l_1096[4][1]) > ((void*)0 != (*l_981))), (((*l_1100) |= ((safe_add_func_int8_t_s_s((g_316[3] | (&l_932 == (void*)0)), g_251)) < g_102[2])) >= g_316[6])))))
        { 
            int32_t *l_1104 = &g_318[0][1][1];
            for (g_348 = 0; (g_348 < (-12)); g_348--)
            { 
                l_1104 = l_1104;
                return g_937;
            }
            for (g_736 = 0; (g_736 > 51); ++g_736)
            { 
                return p_11;
            }
        }
        else
        { 
            (*l_925) = (safe_lshift_func_int16_t_s_s(((((*g_638) == (void*)0) <= (!(((*l_1100) = ((p_11 || (!(safe_sub_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(p_11, (p_11 && ((**g_638) |= (p_11 , ((safe_mod_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((p_11 == 4294967287UL), 8)) , p_11), (-1L))) >= p_11) ^ 6UL), p_11)) , p_11)))))), 0x2B94DCACL)))) , p_11)) ^ (*g_138)))) > g_736), 1));
            return l_1121[6];
        }
        if ((safe_div_func_uint64_t_u_u((((safe_add_func_int64_t_s_s((safe_add_func_uint64_t_u_u((p_11 <= (g_258 = (safe_add_func_uint16_t_u_u(((-1L) < (l_1130 != ((*g_408) = (*g_408)))), ((((safe_rshift_func_uint16_t_u_s(1UL, 5)) >= ((*l_1100) &= ((safe_mul_func_uint8_t_u_u((p_11 <= (((((l_1136[4] = ((void*)0 == l_1135)) ^ g_377) || (*g_138)) < g_348) , 0xABBF6AAAL)), (*g_138))) , g_806))) > 0x2847D52FE30339CELL) | (-7L)))))), 0UL)), 0xE5B69BB31E8CD8FFLL)) , g_38) || p_11), p_11)))
        { 
            uint16_t l_1137[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1137[i][j] = 0x7083L;
            }
            --l_1137[1][0];
        }
        else
        { 
            uint8_t l_1140 = 0x65L;
            return l_1140;
        }
    }
    l_1142++;
    return g_38;
}



static uint32_t  func_12(const int32_t  p_13, uint32_t  p_14, int8_t  p_15)
{ 
    int8_t l_649[2];
    int32_t l_650 = 1L;
    uint32_t l_660 = 18446744073709551607UL;
    uint8_t *l_661[7] = {&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0],&g_102[0]};
    int32_t **l_663 = &g_76;
    int i;
    for (i = 0; i < 2; i++)
        l_649[i] = 0L;
    for (p_14 = (-7); (p_14 <= 28); p_14 = safe_add_func_uint32_t_u_u(p_14, 1))
    { 
        int16_t l_662 = 0x3F0EL;
        if (p_15)
            break;
        (**g_638) = ((l_650 = ((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u(g_318[1][2][1])), 0L)) && l_649[1])) >= (safe_mul_func_uint16_t_u_u((p_13 || (((safe_sub_func_uint32_t_u_u((g_86 <= (safe_rshift_func_int8_t_s_s((((!((g_318[0][0][3] <= (((safe_sub_func_int8_t_s_s((((p_13 <= l_649[1]) , g_318[0][0][0]) >= p_13), (*g_138))) || 0x11L) == l_660)) >= p_15)) , (void*)0) != l_661[1]), 4))), l_662)) <= l_649[1]) , l_649[1])), l_649[1])));
        if (p_15)
            continue;
    }
    (*l_663) = (*g_638);
    return p_14;
}



static const int8_t  func_16(uint64_t  p_17, int32_t  p_18, uint64_t  p_19, int16_t  p_20)
{ 
    return (*g_138);
}



static int32_t  func_21(int32_t  p_22, uint32_t  p_23, uint8_t  p_24, uint32_t  p_25, int64_t  p_26)
{ 
    int32_t ***l_360 = &g_75;
    int32_t l_379 = 0x5D59ECB4L;
    int64_t * const l_406 = &g_377;
    int64_t * const *l_405[5][2][2] = {{{(void*)0,(void*)0},{&l_406,&l_406}},{{&l_406,&l_406},{(void*)0,&l_406}},{{&l_406,&l_406},{&l_406,(void*)0}},{{(void*)0,&l_406},{(void*)0,&l_406}},{{(void*)0,&l_406},{(void*)0,(void*)0}}};
    int64_t l_427 = 0L;
    int32_t l_463[7] = {0x4CDF84ABL,1L,1L,0x4CDF84ABL,1L,1L,0x4CDF84ABL};
    const int32_t *l_471[5];
    int32_t l_522 = 0L;
    int32_t l_523 = 0x9D806A87L;
    int32_t l_524 = 0x4F4C391BL;
    int32_t l_525 = 0xA2E92D99L;
    int32_t l_526 = 0xEC0815ECL;
    int32_t l_527 = 0L;
    int32_t l_528[6] = {1L,1L,1L,1L,1L,1L};
    int8_t l_529 = 0x5EL;
    uint32_t l_530 = 1UL;
    int64_t l_555 = 6L;
    int64_t l_565 = (-8L);
    uint32_t l_567 = 0x500D1939L;
    uint64_t l_580[1][5][7] = {{{0x0320C249C038C6B4LL,0xC3B2C611808772BDLL,5UL,0xAA1AF67DAA3D12D2LL,5UL,0xC3B2C611808772BDLL,0x0320C249C038C6B4LL},{0x0320C249C038C6B4LL,0xC3B2C611808772BDLL,5UL,0xAA1AF67DAA3D12D2LL,5UL,0xC3B2C611808772BDLL,0x0320C249C038C6B4LL},{0x0320C249C038C6B4LL,0xC3B2C611808772BDLL,5UL,0xAA1AF67DAA3D12D2LL,5UL,0xC3B2C611808772BDLL,0x0320C249C038C6B4LL},{0x0320C249C038C6B4LL,0x0320C249C038C6B4LL,18446744073709551615UL,0x4193D2D735342368LL,18446744073709551615UL,0x0320C249C038C6B4LL,0xAA1AF67DAA3D12D2LL},{0xAA1AF67DAA3D12D2LL,0x0320C249C038C6B4LL,18446744073709551615UL,0x4193D2D735342368LL,18446744073709551615UL,0x0320C249C038C6B4LL,0xAA1AF67DAA3D12D2LL}}};
    const uint32_t *l_597 = (void*)0;
    const uint32_t **l_596 = &l_597;
    uint16_t *l_611 = &g_251;
    uint16_t **l_610 = &l_611;
    int32_t ** const ***l_642 = &g_640;
    int32_t **l_643 = &g_76;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_471[i] = &g_318[1][2][1];
    for (g_86 = 6; (g_86 >= 0); g_86 -= 1)
    { 
        uint64_t *l_363 = &g_254[4];
        int32_t **l_375[6][3][3] = {{{(void*)0,&g_76,&g_295},{&g_295,&g_76,&g_76},{&g_295,(void*)0,(void*)0}},{{&g_295,&g_295,&g_76},{&g_295,&g_295,&g_76},{&g_295,&g_295,&g_76}},{{(void*)0,&g_295,(void*)0},{&g_76,&g_295,&g_295},{&g_76,(void*)0,(void*)0}},{{&g_295,&g_76,&g_76},{&g_295,&g_76,&g_76},{&g_295,&g_295,&g_76}},{{&g_76,&g_295,(void*)0},{&g_76,&g_295,&g_76},{(void*)0,&g_76,&g_295}},{{&g_295,&g_76,&g_76},{&g_295,(void*)0,(void*)0},{&g_295,&g_295,&g_76}}};
        int64_t *l_376 = &g_377;
        uint32_t l_378[3][3] = {{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{0UL,0UL,0UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL}};
        uint32_t *l_446[5] = {&g_258,&g_258,&g_258,&g_258,&g_258};
        int32_t l_466 = 8L;
        uint64_t l_472 = 18446744073709551615UL;
        int8_t l_557 = 6L;
        int8_t l_560 = (-1L);
        uint8_t l_561 = 1UL;
        int i, j, k;
        if ((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((1L >= ((((safe_mul_func_int16_t_s_s((g_292[g_86] < ((((safe_mod_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((&g_75 != l_360), ((*g_138) = ((((*l_376) = ((safe_div_func_uint64_t_u_u((--(*l_363)), (safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((((*g_76) ^= (!g_292[g_86])) , ((safe_lshift_func_int8_t_s_u((0x46FB89A40DE4944ELL == (((((*g_81) = l_375[5][0][0]) == &g_76) , (void*)0) == (void*)0)), (***l_360))) ^ g_84[1])), p_24)), 14)), 248UL)))) , g_316[6])) == 0x91D0F51EF829056FLL) | l_378[1][2])))), 0xA6L)) | 0x1BC77AE552D71AA8LL) || (**g_75)) || p_25)), p_24)) == (-1L)) == g_102[0]) | p_25)), p_24)), l_379)))
        { 
            int32_t **l_382 = (void*)0;
            const int64_t *l_389[5][5] = {{&g_390,(void*)0,(void*)0,&g_390,&g_390},{(void*)0,(void*)0,(void*)0,&g_390,(void*)0},{&g_390,&g_390,(void*)0,&g_390,&g_390},{(void*)0,&g_390,&g_390,&g_390,&g_390},{&g_390,&g_390,&g_390,&g_390,&g_390}};
            const int64_t **l_388 = &l_389[0][4];
            int32_t l_424 = 1L;
            int i, j;
            g_318[1][2][1] = (safe_sub_func_uint16_t_u_u(((g_175 , l_382) == (void*)0), ((safe_sub_func_uint16_t_u_u((~(safe_lshift_func_int16_t_s_s(((((*l_388) = &g_292[4]) != &p_26) >= ((*g_295) = ((safe_rshift_func_int16_t_s_s((p_25 > g_102[2]), g_105)) , p_25))), 3))), 0x2D73L)) >= g_348)));
            p_22 |= (**g_75);
            if (p_22)
                break;
            for (g_175 = 0; (g_175 != 40); g_175 = safe_add_func_int16_t_s_s(g_175, 8))
            { 
                int64_t **l_410 = (void*)0;
                int32_t l_412 = 9L;
                int32_t l_414 = (-1L);
                uint32_t *l_423[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint8_t *l_426 = &g_102[2];
                uint16_t *l_432[2][2] = {{&g_251,&g_251},{&g_251,&g_251}};
                uint16_t *l_434 = &g_251;
                uint16_t **l_433 = &l_434;
                int i, j;
                for (g_257 = 0; (g_257 <= 6); g_257 += 1)
                { 
                    int64_t * const **l_407 = &l_405[1][1][0];
                    int i;
                    if (g_316[g_86])
                        break;
                    if (g_316[g_257])
                        continue;
                    if (p_22)
                        break;
                    l_414 |= ((safe_mod_func_uint8_t_u_u(((&g_316[g_257] == ((((safe_sub_func_int64_t_s_s(((!(l_412 |= (((((p_22 = (0xA1688783B51D95ECLL || ((safe_add_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(g_390, ((&g_82 == (void*)0) && ((+(((*l_407) = l_405[1][1][0]) == (l_410 = g_408))) , 0x09FBL)))), p_23)) <= p_23))) == (**g_75)) | g_411) < 2UL) | 0UL))) | 0x89L), 0x7054B6378628B04ALL)) || (*g_76)) >= p_26) , g_413)) == p_24), p_26)) || (*g_138));
                }
                for (g_38 = 4; (g_38 >= 0); g_38 -= 1)
                { 
                    l_414 = (***l_360);
                    (**l_360) = (void*)0;
                    return l_379;
                }
                (***l_360) = (((((((*l_426) = (p_24 , (((((safe_add_func_int16_t_s_s((0xD0L || ((((p_22 < 0x9F5BE769D06E20DDLL) != (safe_add_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(g_257, (l_424 = 1UL))), (+p_22))), 5UL))) >= p_25) & 0x6CL)), 0L)) < 0x82AA1FEAL) | (**g_408)) == 1L) , 1UL))) > (*g_138)) & p_22) , p_22) || p_23) ^ l_427);
                (*g_295) = ((safe_lshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u(g_390, (*g_138))), ((l_432[1][0] == ((*l_433) = &g_251)) || (((255UL <= (g_318[1][2][1] > (g_258 = ((((***l_360) < (***l_360)) < (*g_138)) , g_390)))) | 0x5680E212L) || p_24)))) , (-10L));
            }
            (*g_76) |= (safe_mul_func_int16_t_s_s(l_424, g_318[1][2][1]));
        }
        else
        { 
            uint32_t l_441 = 0x4EFF0989L;
            const int32_t *l_470 = &g_318[0][1][3];
            uint32_t l_486 = 0x0F1C0641L;
            int32_t l_516 = 0x0C145BFAL;
            int32_t l_517[4] = {1L,1L,1L,1L};
            int8_t l_521 = (-1L);
            int8_t l_572[4][1][4] = {{{0x3FL,0xB2L,0xB2L,0x3FL}},{{(-1L),0xB2L,0L,0xB2L}},{{0xB2L,0x4BL,0L,0L}},{{(-1L),(-1L),0xB2L,0L}}};
            uint32_t l_605 = 4294967288UL;
            int32_t * const *l_609 = &g_76;
            int32_t * const **l_608[4][6][1] = {{{&l_609},{&l_609},{&l_609},{&l_609},{&l_609},{&l_609}},{{&l_609},{&l_609},{&l_609},{&l_609},{&l_609},{&l_609}},{{&l_609},{&l_609},{&l_609},{&l_609},{&l_609},{&l_609}},{{&l_609},{&l_609},{&l_609},{&l_609},{&l_609},{&l_609}}};
            int32_t * const ***l_607 = &l_608[0][0][0];
            int32_t *l_631 = &l_379;
            const int64_t *****l_632 = &g_489[1];
            int i, j, k;
            if ((safe_div_func_uint64_t_u_u(0x078B7C33F0EB3F9FLL, 18446744073709551612UL)))
            { 
                uint32_t **l_447 = &l_446[3];
                int16_t *l_448[2];
                int32_t l_477 = 0L;
                const int64_t *****l_493 = &g_489[1];
                uint16_t *l_507 = &g_251;
                int i;
                for (i = 0; i < 2; i++)
                    l_448[i] = &g_316[1];
                if ((((***l_360) &= (((safe_lshift_func_int8_t_s_u(1L, 1)) & l_441) ^ ((safe_mod_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((((((p_26 <= ((l_441 , &g_258) == ((*l_447) = l_446[2]))) , &p_25) == &g_175) && 0xB0DCL) >= 65535UL), 0x1B9D4CF0L)), 0xEAB4L)) | p_26))) >= p_26))
                { 
                    if ((*g_76))
                        break;
                }
                else
                { 
                    uint16_t *l_464 = &g_251;
                    int32_t l_465 = 0L;
                    (*g_295) = (((safe_mod_func_int64_t_s_s(((safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((*l_464) = ((**g_408) <= (safe_rshift_func_uint8_t_u_s(((((**l_447) = (safe_add_func_uint64_t_u_u(l_441, ((p_26 = (9UL && g_38)) , ((((safe_lshift_func_int16_t_s_u((g_348 != ((safe_mod_func_int32_t_s_s((p_22 = p_24), (p_26 ^ g_251))) , 251UL)), g_3)) , l_463[4]) && 0x691BL) , p_23))))) , p_24) <= 0UL), (***l_360))))), 8)), 5L)) , (***l_360)), p_23)) , p_25) <= p_23);
                    --g_467;
                    l_471[3] = l_470;
                    l_472++;
                    if (p_23)
                        continue;
                }
                p_22 = (p_22 && (p_22 || p_24));
                (*l_493) = ((safe_sub_func_int16_t_s_s(((l_477 , (safe_add_func_int64_t_s_s((**g_408), p_25))) == 7UL), ((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((((((0x33EEFDE2L > l_486) < ((safe_lshift_func_uint16_t_u_u((((**g_75) | p_25) , 65532UL), p_22)) > 0x110803A2L)) , p_23) , g_258) ^ p_23) && (*l_470)), 12)) != 0x02L), l_477)), (*l_470))) , p_22))) , g_489[1]);
                l_477 ^= (safe_div_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s(p_22, ((*g_295) = (((((safe_mod_func_uint16_t_u_u((+(safe_sub_func_uint8_t_u_u(g_411, (safe_add_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(p_23, g_316[1])) , (0UL > 0x58466E0D8BF61542LL)), ((*l_507)++)))))), (+((~(*g_138)) && p_24)))) , g_102[2]) , 65526UL) & p_22) ^ 3UL)))) > g_292[6]), g_317));
            }
            else
            { 
                (**l_360) = (void*)0;
                return p_26;
            }
            for (l_441 = (-1); (l_441 > 49); l_441 = safe_add_func_uint64_t_u_u(l_441, 5))
            { 
                uint16_t l_518[1][5][6] = {{{6UL,0xE319L,0xE319L,6UL,0xE319L,0xE319L},{6UL,0xE319L,0xE319L,6UL,0xE319L,0xE319L},{6UL,0xE319L,0xE319L,6UL,0xE319L,0xE319L},{6UL,0xE319L,0xE319L,6UL,0xE319L,0xE319L},{6UL,0xE319L,0xE319L,6UL,0xE319L,0xE319L}}};
                int i, j, k;
                for (g_258 = (-21); (g_258 == 10); g_258 = safe_add_func_uint32_t_u_u(g_258, 3))
                { 
                    ++l_518[0][1][1];
                }
            }
            l_530--;
            if ((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((***l_360), (65535UL != ((safe_sub_func_int32_t_s_s(((((*l_470) < (safe_div_func_uint32_t_u_u(((((((p_25 && 1L) >= (0xDE1EL || ((void*)0 == &l_472))) == 0xA08C137D7A3125EELL) == p_25) >= 0xF31CL) < 0x5A31L), (**g_75)))) || (*l_470)) != p_24), p_25)) == (*l_470))))) != 7L), p_23)))
            { 
                int32_t ***l_550 = (void*)0;
                uint8_t *l_552 = &g_102[2];
                int32_t l_553 = 0x1E33B9F0L;
                int32_t l_554 = 0xFDEE746BL;
                int32_t l_556 = 0L;
                int32_t l_558 = 0x2D6F6BC3L;
                int32_t l_559[5] = {0x44B49C85L,0x44B49C85L,0x44B49C85L,0x44B49C85L,0x44B49C85L};
                int64_t l_564 = 1L;
                int8_t l_566 = 1L;
                uint8_t l_595 = 7UL;
                int16_t *l_604 = &g_348;
                int8_t *l_606 = &l_557;
                uint64_t l_628 = 18446744073709551608UL;
                int i;
                (*g_295) = (safe_add_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((+((void*)0 != l_550)), 6)), ((*l_552) = (!((*g_138) &= (*l_470)))))) != (((*g_76) , p_26) , (0xBB87E1DC7552A58FLL >= (((***l_360) && 1UL) != 0x73F3C82EL)))) || (*g_138)), g_318[1][2][1])), 1UL));
                --l_561;
                l_567--;
                if (((&g_254[2] != (void*)0) == ((void*)0 == &g_489[2])))
                { 
                    int32_t l_571 = 0x42A895F2L;
                    int32_t l_573 = (-4L);
                    int32_t l_574 = 0L;
                    int32_t l_575 = 0x9AFFAE1FL;
                    int32_t l_576[1][5][2] = {{{9L,9L},{0x151903AAL,9L},{9L,0x151903AAL},{9L,9L},{0x151903AAL,9L}}};
                    int i, j, k;
                    g_577++;
                    ++l_580[0][0][1];
                    (*g_76) &= 0x03E8BB6DL;
                }
                else
                { 
                    int64_t l_584 = (-1L);
                    uint8_t l_585 = 6UL;
                    (***l_360) |= (g_84[1] ^ ((safe_unary_minus_func_int16_t_s((l_516 = (8L <= ((*l_376) = (((void*)0 != &g_254[3]) | p_24)))))) <= 0x166B4596F6ED1094LL));
                    --l_585;
                    return (*l_470);
                }
                if ((((((*l_606) ^= (safe_div_func_int64_t_s_s((((safe_div_func_uint16_t_u_u(((((*l_604) = ((safe_unary_minus_func_int32_t_s((safe_sub_func_uint16_t_u_u(l_595, ((1L != 0xD2L) , ((void*)0 != l_596)))))) == (+((((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((-10L))), (safe_lshift_func_int16_t_s_s((((*g_138) | (*l_470)) & g_175), p_25)))) , 0x1D0CL) > p_24) >= 1L)))) == 0x654BL) > p_25), p_25)) == g_84[1]) > 0xF76E3C4B38C0E0EALL), l_605))) >= g_292[0]) , l_607) != (void*)0))
                { 
                    int32_t *l_612 = &g_257;
                    int8_t **l_623[1];
                    int8_t ***l_622 = &l_623[0];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_623[i] = &l_606;
                    (*g_76) &= (((*l_612) = ((void*)0 != l_610)) , (0xA1BAL >= ((((*g_138) = (((~(safe_rshift_func_uint16_t_u_s(((((*l_552) = (((safe_lshift_func_uint8_t_u_s(((((p_23 = (0xA909L | ((*l_611) = (g_105 , (safe_mod_func_uint32_t_u_u((p_23 == (((*l_622) = &g_138) != &g_138)), (-1L))))))) >= (-1L)) >= 0L) == 0x089A15BEF33B70FALL), (*g_138))) , g_318[1][1][1]) , p_24)) != (*g_138)) & p_26), p_24))) != p_22) , (*g_138))) != p_24) < g_318[0][2][3])));
                    if (p_25)
                        continue;
                    (**l_609) ^= ((1UL == ((l_375[3][0][2] == (*g_81)) <= ((-1L) ^ ((safe_sub_func_int16_t_s_s(p_25, g_467)) & g_570)))) & 0x5F0E29E01F84D456LL);
                }
                else
                { 
                    int64_t l_626 = (-1L);
                    int32_t l_627 = 6L;
                    l_628--;
                    return p_26;
                }
            }
            else
            { 
                (*g_75) = l_631;
                l_632 = &g_489[1];
                if (p_23)
                { 
                    (*g_295) = p_25;
                }
                else
                { 
                    return (*g_295);
                }
                return p_24;
            }
            p_22 |= ((safe_mul_func_uint16_t_u_u(((void*)0 == g_635), (&l_607 != (g_639 = (l_642 = ((*g_138) , g_639)))))) , ((***l_360) |= 1L));
        }
    }
    (*l_643) = (*g_638);
    return (**g_638);
}



static uint16_t  func_27(int8_t  p_28, int16_t  p_29)
{ 
    int32_t l_36[5][7] = {{0x01213072L,(-8L),(-8L),0x01213072L,(-1L),0L,(-1L)},{0xAC89D73AL,(-6L),(-6L),0xAC89D73AL,(-6L),0x2A04F777L,(-6L)},{0x01213072L,(-8L),(-8L),0x01213072L,(-1L),0L,(-1L)},{0xAC89D73AL,(-6L),(-6L),0xAC89D73AL,(-6L),0x2A04F777L,(-6L)},{0x01213072L,(-8L),(-8L),0x01213072L,(-1L),0L,(-1L)}};
    int32_t l_41 = 0xD8B3D385L;
    int32_t l_42[6] = {0xD0EE3B00L,0xD0EE3B00L,0L,0xD0EE3B00L,0xD0EE3B00L,0L};
    int32_t **l_95 = &g_76;
    uint32_t l_119[6];
    int8_t l_142 = 1L;
    int16_t l_222 = (-3L);
    int8_t **l_300 = &g_138;
    int32_t ***l_302 = (void*)0;
    int32_t ****l_301 = &l_302;
    int32_t l_341 = 0x0593DF1BL;
    int16_t l_349[4];
    int i, j;
    for (i = 0; i < 6; i++)
        l_119[i] = 0xB58CEABDL;
    for (i = 0; i < 4; i++)
        l_349[i] = 0xE6A6L;
    for (p_28 = (-10); (p_28 < 6); p_28 = safe_add_func_int8_t_s_s(p_28, 4))
    { 
        uint16_t l_43[4] = {3UL,3UL,3UL,3UL};
        int32_t * const l_55[2] = {&g_38,&g_38};
        int32_t *l_98 = &g_38;
        int32_t ** const l_97[3] = {&l_98,&l_98,&l_98};
        int32_t ** const *l_96 = &l_97[1];
        int16_t l_103[1];
        uint64_t l_221 = 18446744073709551612UL;
        int8_t **l_228 = &g_138;
        int32_t l_263 = 0xB92BCF94L;
        int32_t *** const *l_304 = (void*)0;
        int i;
        for (i = 0; i < 1; i++)
            l_103[i] = (-1L);
    }
    return l_349[3];
}



static int8_t  func_46(uint16_t  p_47)
{ 
    int16_t l_66 = 0x28DFL;
    int32_t *l_67[2][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
    int i, j;
    g_38 &= (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(l_66, l_66)), p_47)), (l_67[1][0] == &g_38)));
    return p_47;
}



static uint16_t  func_48(int32_t * p_49, int64_t  p_50, int32_t * p_51, int32_t * p_52, int32_t * const  p_53)
{ 
    int32_t *l_57 = &g_38;
    int32_t **l_56 = &l_57;
    (*l_56) = p_51;
    (**l_56) = (safe_sub_func_uint8_t_u_u(6UL, g_3));
    return g_3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_254[i], "g_254[i]", print_hash_value);

    }
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_292[i], "g_292[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_316[i], "g_316[i]", print_hash_value);

    }
    transparent_crc(g_317, "g_317", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_318[i][j][k], "g_318[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_348, "g_348", print_hash_value);
    transparent_crc(g_377, "g_377", print_hash_value);
    transparent_crc(g_390, "g_390", print_hash_value);
    transparent_crc(g_411, "g_411", print_hash_value);
    transparent_crc(g_467, "g_467", print_hash_value);
    transparent_crc(g_570, "g_570", print_hash_value);
    transparent_crc(g_577, "g_577", print_hash_value);
    transparent_crc(g_736, "g_736", print_hash_value);
    transparent_crc(g_802, "g_802", print_hash_value);
    transparent_crc(g_806, "g_806", print_hash_value);
    transparent_crc(g_832, "g_832", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_890[i], "g_890[i]", print_hash_value);

    }
    transparent_crc(g_935, "g_935", print_hash_value);
    transparent_crc(g_936, "g_936", print_hash_value);
    transparent_crc(g_937, "g_937", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1158[i], "g_1158[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1168[i], "g_1168[i]", print_hash_value);

    }
    transparent_crc(g_1243, "g_1243", print_hash_value);
    transparent_crc(g_1244, "g_1244", print_hash_value);
    transparent_crc(g_1273, "g_1273", print_hash_value);
    transparent_crc(g_1325, "g_1325", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1339[i][j][k], "g_1339[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1405, "g_1405", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1524[i], "g_1524[i]", print_hash_value);

    }
    transparent_crc(g_1591, "g_1591", print_hash_value);
    transparent_crc(g_1675, "g_1675", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1830[i], "g_1830[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1892[i], "g_1892[i]", print_hash_value);

    }
    transparent_crc(g_1897, "g_1897", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
