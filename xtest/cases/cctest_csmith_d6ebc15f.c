// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d6ebc15f.c --- cctest case csmith_d6ebc15f (csmith seed 3605774687)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1eb223b8 */
/* @exp_ticks 0x17b0 */
/* @sim_err 3429 */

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

// Options:   -s 3605774687 -o /tmp/csmith_gen_sb5c0to6/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile int32_t g_2 = 9L;
static int32_t g_3 = 0xEC3D7D49L;
static int32_t g_7 = 0x832937A3L;
static uint8_t g_50 = 0x15L;
static uint8_t g_69 = 255UL;
static uint16_t g_76[2][2] = {{0UL,0UL},{0UL,0UL}};
static int32_t g_81[7] = {0xFC438F87L,0xFC438F87L,1L,0xFC438F87L,0xFC438F87L,1L,0xFC438F87L};
static int32_t *g_80 = &g_81[4];
static uint32_t g_93 = 0x1CA0702DL;
static int8_t g_104 = 0x0DL;
static int8_t g_106 = 0x56L;
static uint16_t g_119 = 0x277EL;
static uint64_t g_120 = 0UL;
static int32_t g_121 = 0xBFABE471L;
static uint32_t g_123 = 0x38E6473CL;
static uint8_t g_125 = 0xE8L;
static uint8_t *g_124 = &g_125;
static int64_t g_132 = 8L;
static uint16_t * volatile g_198 = &g_76[0][1];
static uint16_t * volatile *g_197 = &g_198;
static uint32_t g_220 = 4294967295UL;
static const int64_t g_229 = 0L;
static const int64_t g_231 = (-6L);
static const int64_t *g_230 = &g_231;
static uint64_t g_275 = 0x9CE47DD8A53DBADBLL;
static int32_t g_307[4][7] = {{0x8529AC42L,0x93BE6B13L,0x93BE6B13L,0x8529AC42L,0x93BE6B13L,0x93BE6B13L,0x8529AC42L},{0x93BE6B13L,0x8529AC42L,0x93BE6B13L,0x93BE6B13L,0x8529AC42L,0x93BE6B13L,0x93BE6B13L},{0x8529AC42L,0x8529AC42L,0x7E8D0573L,0x8529AC42L,0x8529AC42L,0x7E8D0573L,0x8529AC42L},{0x8529AC42L,0x93BE6B13L,0x93BE6B13L,0x8529AC42L,0x93BE6B13L,0x93BE6B13L,0x8529AC42L}};
static const uint32_t g_352 = 0xACEE5EC7L;
static int16_t *g_385 = (void*)0;
static volatile uint8_t * volatile *g_391 = (void*)0;
static volatile uint8_t * volatile **g_390 = &g_391;
static int16_t g_395 = (-1L);
static uint8_t **g_407[2] = {&g_124,&g_124};
static uint8_t ***g_406 = &g_407[1];
static uint64_t *g_445 = (void*)0;
static int32_t *g_460 = &g_81[4];
static uint8_t * const g_496 = &g_125;
static const int32_t *g_523 = &g_81[0];
static uint64_t g_544 = 0x5AEE19023738DEB9LL;
static int32_t g_565 = 0L;
static int32_t g_613 = 0L;
static int8_t g_704 = 5L;
static uint32_t g_706[5] = {3UL,3UL,3UL,3UL,3UL};
static volatile uint64_t *g_744[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint64_t * volatile *g_743 = &g_744[3];
static volatile uint64_t * volatile **g_742[6][6][6] = {{{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{(void*)0,&g_743,&g_743,(void*)0,&g_743,&g_743},{(void*)0,&g_743,&g_743,(void*)0,&g_743,&g_743}},{{(void*)0,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743}},{{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{(void*)0,&g_743,&g_743,(void*)0,&g_743,&g_743}},{{(void*)0,&g_743,&g_743,(void*)0,&g_743,&g_743},{(void*)0,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743}},{{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743}},{{(void*)0,&g_743,&g_743,(void*)0,&g_743,&g_743},{&g_743,(void*)0,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,(void*)0,&g_743,&g_743,&g_743},{&g_743,&g_743,&g_743,&g_743,&g_743,&g_743},{&g_743,&g_743,(void*)0,&g_743,&g_743,(void*)0},{(void*)0,(void*)0,&g_743,&g_743,(void*)0,(void*)0}}};
static uint8_t g_747 = 4UL;
static const uint64_t ***g_764 = (void*)0;
static volatile int8_t g_834 = (-8L);
static const volatile int8_t g_835 = (-6L);
static const volatile int8_t g_836 = 0x10L;
static const volatile int8_t * const g_833[4][7] = {{&g_835,(void*)0,(void*)0,&g_835,(void*)0,&g_835,(void*)0},{&g_834,&g_834,(void*)0,&g_836,(void*)0,&g_834,&g_834},{&g_834,(void*)0,&g_836,(void*)0,&g_834,&g_834,(void*)0},{&g_835,(void*)0,&g_835,(void*)0,(void*)0,&g_835,(void*)0}};
static const volatile int8_t * const  volatile *g_832 = &g_833[2][6];
static int64_t g_844 = 1L;
static uint8_t ****g_866 = (void*)0;
static uint32_t g_951 = 0x8589D2CCL;
static volatile uint64_t * const *g_955 = &g_744[4];
static volatile uint64_t * const * volatile *g_954[4] = {&g_955,&g_955,&g_955,&g_955};
static volatile uint64_t * const * volatile * volatile *g_953[5] = {&g_954[0],&g_954[0],&g_954[0],&g_954[0],&g_954[0]};
static volatile uint64_t * const * volatile * volatile **g_952 = &g_953[4];
static uint16_t **g_997 = (void*)0;
static uint16_t ***g_996 = &g_997;
static uint16_t ****g_995 = &g_996;
static const uint64_t ****g_1011 = &g_764;
static const uint64_t *****g_1010 = &g_1011;
static int8_t **g_1025 = (void*)0;
static int8_t g_1074 = 1L;
static int16_t g_1101[4][2] = {{0xC293L,0xC293L},{0xC293L,0xC293L},{0xC293L,0xC293L},{0xC293L,0xC293L}};
static uint64_t g_1153 = 18446744073709551615UL;
static int32_t g_1175[4] = {2L,2L,2L,2L};
static int32_t * volatile g_1174 = &g_1175[1];
static uint8_t **g_1178 = &g_124;
static int32_t ** volatile g_1181 = &g_80;
static uint16_t g_1243[3][7] = {{0UL,0UL,65532UL,0xF201L,0x2E00L,65532UL,0x2E00L},{0xF201L,0x00E5L,0x00E5L,0xF201L,0xD608L,0xDF3EL,0xF201L},{0xDF3EL,0x2E00L,0xD608L,0xD608L,0x2E00L,0xDF3EL,0x00E5L}};
static uint16_t g_1256[2][7] = {{0x0E3CL,0x0E3CL,0x0E3CL,0x0E3CL,0x0E3CL,0x0E3CL,0x0E3CL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL}};
static int32_t ** volatile g_1311 = &g_460;
static int32_t ** volatile g_1365 = &g_460;
static uint64_t g_1370 = 18446744073709551615UL;
static uint64_t * const g_1369 = &g_1370;
static uint64_t * const *g_1368 = &g_1369;
static int16_t **g_1509 = (void*)0;
static uint8_t **g_1563 = &g_124;
static uint64_t **g_1571 = &g_445;
static uint64_t ***g_1570 = &g_1571;
static uint64_t ****g_1569 = &g_1570;
static uint64_t *****g_1568 = &g_1569;
static int32_t **g_1647 = (void*)0;
static uint8_t ***** volatile g_1719 = (void*)0;
static const uint32_t *g_1799 = &g_706[4];
static const uint32_t **g_1798 = &g_1799;
static uint32_t g_1806[7] = {4294967294UL,4294967294UL,4294967294UL,4294967294UL,4294967294UL,4294967294UL,4294967294UL};
static int32_t g_1810[1] = {9L};
static uint16_t ***g_1873 = (void*)0;
static uint16_t **** volatile g_1872 = &g_1873;
static uint32_t g_1886 = 18446744073709551615UL;
static volatile uint32_t g_1913 = 1UL;
static volatile uint32_t *g_1912 = &g_1913;
static volatile uint32_t * volatile * volatile g_1911[6] = {&g_1912,&g_1912,&g_1912,&g_1912,&g_1912,&g_1912};
static volatile uint32_t * volatile * volatile * const  volatile g_1914[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint32_t * volatile * volatile * volatile g_1915 = &g_1911[0];
static int32_t *g_1964[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t **g_1963 = &g_1964[2];
static int32_t *** volatile g_1965[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t *** volatile g_1966 = &g_1963;
static uint32_t ***g_1981 = (void*)0;
static uint8_t *****g_1999 = &g_866;



static uint32_t  func_1(void);
static int16_t  func_8(int32_t  p_9, uint64_t  p_10, const uint32_t  p_11, int8_t  p_12, uint16_t  p_13);
static uint32_t  func_14(int8_t  p_15, int8_t  p_16, uint32_t  p_17);
static uint32_t  func_25(uint8_t  p_26, uint32_t  p_27, uint64_t  p_28, int16_t  p_29);
static int16_t  func_30(uint64_t  p_31, uint8_t  p_32, uint32_t  p_33, int32_t  p_34, const int64_t  p_35);
static uint8_t  func_53(uint8_t * const  p_54, uint8_t * p_55, uint8_t * p_56, int16_t  p_57);
static uint8_t * const  func_58(uint8_t * p_59, uint8_t * p_60, int32_t  p_61);
static uint32_t  func_62(uint8_t * p_63, int32_t  p_64, uint8_t * p_65, uint64_t  p_66, const int32_t  p_67);




static uint32_t  func_1(void)
{ 
    uint8_t l_1728 = 0x27L;
    int32_t l_1804 = 6L;
    int16_t *l_1817 = &g_1101[2][0];
    uint64_t l_1868 = 18446744073709551612UL;
    int8_t *l_1906 = &g_1074;
    int8_t * const l_1909[7][1] = {{(void*)0},{&g_1074},{(void*)0},{&g_1074},{(void*)0},{&g_1074},{(void*)0}};
    int8_t l_1916 = 0xD7L;
    int32_t l_1928 = 0xF9FFE354L;
    int32_t l_1936 = 1L;
    int32_t l_1939 = 0x371E9E38L;
    int32_t l_1940 = (-5L);
    int32_t l_1941 = 0xF4C179AEL;
    int64_t l_1943 = 0x93930291FAEBCC16LL;
    int32_t l_1944 = 0x26A103C5L;
    int8_t l_1959 = 5L;
    int32_t l_1970 = 0L;
    uint8_t *****l_1998 = &g_866;
    int8_t l_2022 = (-9L);
    int16_t l_2023 = 0L;
    int64_t l_2026 = 0L;
    uint16_t *l_2036 = (void*)0;
    uint16_t **l_2035 = &l_2036;
    uint16_t *****l_2042[7];
    int32_t l_2047 = 0x2DB9BF5FL;
    int32_t l_2111 = 0x47736F5BL;
    int32_t l_2112 = 0xE6B699A0L;
    int32_t l_2113 = 0x5BF2E6B5L;
    int32_t l_2114 = 0xEF4F8C1BL;
    int32_t l_2115 = (-7L);
    int32_t l_2116 = (-1L);
    int32_t l_2117 = (-7L);
    uint32_t l_2118 = 6UL;
    const uint8_t l_2128[6][2][2] = {{{247UL,0x3DL},{6UL,6UL}},{{0x3DL,247UL},{246UL,247UL}},{{0x3DL,6UL},{6UL,0x3DL}},{{247UL,246UL},{247UL,0x3DL}},{{6UL,6UL},{0x3DL,247UL}},{{246UL,247UL},{0x3DL,6UL}}};
    int32_t ***l_2129 = &g_1963;
    int64_t l_2131 = 0x818009C9C247D231LL;
    int16_t l_2134[4][6] = {{0xAB3FL,2L,2L,0xAB3FL,2L,2L},{0xAB3FL,2L,2L,0xAB3FL,2L,(-1L)},{2L,(-1L),(-1L),2L,(-1L),(-1L)},{2L,(-1L),(-1L),2L,(-1L),(-1L)}};
    uint16_t l_2136 = 1UL;
    uint64_t l_2153 = 0xF006FF9061AE34A2LL;
    int32_t l_2158 = (-1L);
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_2042[i] = &g_995;
    for (g_3 = 0; (g_3 < 22); g_3 = safe_add_func_int8_t_s_s(g_3, 8))
    { 
        uint64_t l_6[5];
        int64_t l_22 = 0x889A278C007C7BE0LL;
        int8_t l_1802 = 0x80L;
        int16_t *l_1818 = &g_1101[3][0];
        int16_t l_1825 = 0xA339L;
        int32_t l_1885 = 0L;
        int32_t l_1932[5][4] = {{0x41D62893L,0x50BDE4A2L,0x50BDE4A2L,0x41D62893L},{0x986DCBB6L,0xF4D7E3A1L,0x50BDE4A2L,0xD76FD4B0L},{0x41D62893L,0xD048501EL,0x808326C6L,0xD048501EL},{0xD048501EL,0x50BDE4A2L,0x986DCBB6L,0xD048501EL},{0x986DCBB6L,0xD048501EL,0xD76FD4B0L,0xD76FD4B0L}};
        int16_t l_1933[4] = {0x14B7L,0x14B7L,0x14B7L,0x14B7L};
        int32_t l_1945[3];
        int8_t l_1956 = 0x01L;
        int8_t l_1969[2][2][7] = {{{1L,0L,0L,1L,0L,0L,1L},{(-4L),0xE9L,(-4L),(-4L),0xE9L,(-4L),(-4L)}},{{1L,1L,8L,1L,1L,8L,1L},{0xE9L,(-4L),(-4L),0xE9L,(-4L),(-4L),0xE9L}}};
        int8_t l_2025 = 0x93L;
        uint16_t **l_2037 = &l_2036;
        uint16_t l_2065 = 8UL;
        int32_t *l_2101 = &l_1939;
        int32_t *l_2102 = &g_81[0];
        int32_t *l_2103 = (void*)0;
        int32_t *l_2104 = &g_81[2];
        int32_t l_2105 = 1L;
        int32_t *l_2106 = &l_1936;
        int32_t *l_2107 = &g_1810[0];
        int32_t *l_2108 = &l_1932[4][2];
        int32_t *l_2109 = &l_1885;
        int32_t *l_2110[3][4] = {{&l_1804,&l_1804,&l_1804,&l_1804},{&l_1804,&l_1804,&l_1804,&l_1804},{&l_1804,&l_1804,&l_1804,&l_1804}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_6[i] = 18446744073709551615UL;
        for (i = 0; i < 3; i++)
            l_1945[i] = 1L;
        for (g_7 = 0; (g_7 <= 4); g_7 += 1)
        { 
            uint64_t l_1729 = 0x19263DEA22A4CCE4LL;
            uint32_t *l_1797 = &g_706[3];
            uint32_t **l_1796 = &l_1797;
            int32_t l_1811 = (-1L);
            int64_t *l_1848 = (void*)0;
            int64_t **l_1847 = &l_1848;
            uint8_t *l_1884 = &g_125;
            const uint64_t l_1919 = 0xFEDF391BE36ECB18LL;
            int32_t l_1929 = (-1L);
            int32_t l_1937[6][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            uint16_t l_1947 = 0x5F0AL;
            int16_t l_1967 = 0xDB78L;
            uint16_t l_1974 = 0x54D8L;
            int32_t l_1992 = 9L;
            int32_t ** const l_2015 = &g_80;
            int i, j;
        }
        for (l_1885 = 0; (l_1885 <= 3); l_1885 += 1)
        { 
            int32_t l_2063[6][4][6] = {{{0x08CBBFBAL,(-7L),0x4EF144E9L,1L,0x4000D345L,2L},{0x4000D345L,(-1L),6L,(-1L),0x4000D345L,(-1L)},{2L,(-7L),0x73676709L,(-1L),(-1L),0x4EF144E9L},{0x4EF144E9L,0x4F6A5DC2L,(-7L),(-7L),0x4F6A5DC2L,0x4EF144E9L}},{{(-1L),1L,0x73676709L,0x4000D345L,0x4EF144E9L,(-1L)},{0x4F6A5DC2L,2L,6L,0x4EF144E9L,6L,2L},{0x4F6A5DC2L,(-1L),0x4EF144E9L,0x4000D345L,0x73676709L,1L},{(-1L),0x4EF144E9L,0x4F6A5DC2L,(-7L),(-7L),0x4F6A5DC2L}},{{0x4EF144E9L,0x4EF144E9L,(-1L),(-1L),0x73676709L,(-7L)},{2L,(-1L),0x4000D345L,(-1L),6L,(-1L)},{0x4000D345L,2L,0x4000D345L,1L,0x4EF144E9L,(-7L)},{0x08CBBFBAL,1L,(-1L),(-6L),0x4F6A5DC2L,0x4F6A5DC2L}},{{(-6L),0x4F6A5DC2L,0x4F6A5DC2L,(-6L),(-1L),1L},{0x08CBBFBAL,(-7L),0x4EF144E9L,1L,0x4000D345L,2L},{0x4000D345L,(-1L),6L,(-1L),0x4000D345L,(-1L)},{2L,(-7L),0x73676709L,(-1L),(-1L),0x4EF144E9L}},{{0x4EF144E9L,0x4F6A5DC2L,(-7L),(-7L),0x4F6A5DC2L,0x4EF144E9L},{1L,(-1L),6L,(-7L),(-1L),0x73676709L},{(-6L),(-1L),0x08CBBFBAL,(-1L),0x08CBBFBAL,(-1L)},{(-6L),0x73676709L,(-1L),(-7L),6L,(-1L)}},{{1L,(-1L),(-6L),0x4F6A5DC2L,0x4F6A5DC2L,(-6L)},{(-1L),(-1L),2L,1L,6L,0x4F6A5DC2L},{(-1L),0x73676709L,(-7L),2L,0x08CBBFBAL,2L},{(-7L),(-1L),(-7L),(-1L),(-1L),0x4F6A5DC2L}}};
            uint16_t ***l_2085 = (void*)0;
            uint16_t **** const l_2084[7][1] = {{(void*)0},{&l_2085},{&l_2085},{(void*)0},{&l_2085},{&l_2085},{(void*)0}};
            uint16_t **** const *l_2083 = &l_2084[5][0];
            int i, j, k;
        }
        ++l_2118;
    }
    (*g_80) = (+1L);
    (*g_80) |= 0x113B628BL;
    if (((*g_460) = ((((safe_mul_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(7UL, (safe_sub_func_int8_t_s_s(l_2128[0][0][0], ((((void*)0 != l_2129) == ((*l_1906) &= (&g_231 == &l_1943))) >= ((safe_unary_minus_func_int16_t_s((0UL != l_1940))) == l_2113)))))) , (-1L)), 6L)) , l_1959) , l_1804) && l_2131)))
    { 
        int32_t *l_2132 = &l_1928;
        int32_t *l_2133[7][7] = {{&l_2116,&g_3,&l_2116,&l_2115,(void*)0,&l_1936,&l_1941},{&g_3,(void*)0,&l_2116,&g_81[4],&l_2117,&g_81[4],&l_2116},{(void*)0,(void*)0,&g_81[4],&l_1936,&g_81[0],&l_1936,&g_3},{&l_1936,(void*)0,(void*)0,&l_1936,&l_1936,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&l_2116,&g_81[0],&l_2115,&l_1936},{(void*)0,&g_3,&l_2117,(void*)0,&l_2117,&g_3,(void*)0},{&l_1936,&l_2115,&g_81[0],&l_2116,(void*)0,(void*)0,(void*)0}};
        int16_t l_2135 = 0L;
        uint64_t l_2154 = 0xA8D2F55C0AE988FCLL;
        int i, j;
        ++l_2136;
        for (l_1944 = 0; (l_1944 <= 3); l_1944 += 1)
        { 
            uint8_t l_2139[1][1][6];
            int32_t *l_2155[4];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_2139[i][j][k] = 5UL;
                }
            }
            for (i = 0; i < 4; i++)
                l_2155[i] = &l_2114;
            l_2139[0][0][4]--;
            for (l_2023 = 0; l_2023 < 6; l_2023 += 1)
            {
                g_1911[l_2023] = &g_1912;
            }
            (*l_2132) |= ((l_2139[0][0][1] && (!((((*g_523) || (((0L | (safe_unary_minus_func_uint32_t_u(((l_2139[0][0][0] && ((((g_1806[6] = (safe_lshift_func_int8_t_s_u((safe_mod_func_int32_t_s_s((0xB2D3DC14AE46FF92LL < (--(*g_1369))), (+((safe_add_func_uint8_t_u_u(l_2139[0][0][2], l_2153)) == l_2154)))), 3))) && (**g_1181)) != g_104) <= (*g_124))) & l_2139[0][0][4])))) && (*g_230)) && (**g_1181))) && (**g_1365)) > 0xFFEFL))) > l_2139[0][0][4]);
            for (l_2131 = 3; (l_2131 >= 0); l_2131 -= 1)
            { 
                int32_t **l_2156 = (void*)0;
                int32_t **l_2157[6][4][3] = {{{&l_2155[0],(void*)0,&g_460},{&l_2155[3],&l_2133[6][5],(void*)0},{&g_460,(void*)0,(void*)0},{(void*)0,&g_80,(void*)0}},{{&g_460,&l_2133[2][4],&g_460},{&l_2155[3],&l_2155[3],(void*)0},{&l_2155[0],&l_2155[0],(void*)0},{&l_2132,&l_2155[3],(void*)0}},{{(void*)0,&l_2133[2][4],&g_460},{&l_2132,&g_80,&l_2132},{&l_2155[0],(void*)0,&g_460},{&l_2155[3],&l_2133[6][5],(void*)0}},{{&g_460,(void*)0,(void*)0},{(void*)0,&g_80,(void*)0},{&g_460,&l_2133[2][4],&g_460},{&l_2155[3],&l_2155[3],(void*)0}},{{&l_2155[0],&l_2155[0],(void*)0},{&l_2132,&l_2155[3],(void*)0},{(void*)0,&l_2133[2][4],&g_460},{&l_2132,&g_80,&l_2132}},{{&l_2155[0],(void*)0,&g_460},{&l_2155[3],&l_2133[6][5],(void*)0},{&g_460,(void*)0,(void*)0},{(void*)0,&g_80,(void*)0}}};
                int i, j, k;
                (*g_1181) = l_2155[1];
                if (l_2136)
                    goto lbl_2159;
                return l_2128[4][0][1];
            }
        }
lbl_2159:
        (*g_460) |= l_2158;
        l_1941 = (**g_1365);
    }
    else
    { 
        uint32_t l_2160[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
        int i;
        return l_2160[0];
    }
    return (*g_1912);
}



static int16_t  func_8(int32_t  p_9, uint64_t  p_10, const uint32_t  p_11, int8_t  p_12, uint16_t  p_13)
{ 
    uint32_t l_1749 = 0xFFC05AEAL;
    int32_t l_1754[7] = {0x2CDBFAA2L,0x2CDBFAA2L,0x2CDBFAA2L,0x2CDBFAA2L,0x2CDBFAA2L,0x2CDBFAA2L,0x2CDBFAA2L};
    int16_t l_1755 = 0xD174L;
    uint32_t l_1757 = 0x47CA4930L;
    int i;
    for (g_565 = (-30); (g_565 > 5); ++g_565)
    { 
        int32_t l_1745 = 1L;
        int32_t l_1756[7][1][6] = {{{6L,(-8L),0xA4BF72E7L,(-8L),6L,0L}},{{1L,(-8L),1L,0x1FE1810DL,6L,0x1FE1810DL}},{{0xA4BF72E7L,0L,0xA4BF72E7L,6L,1L,0x1FE1810DL}},{{0xB1A096F0L,(-8L),1L,(-1L),1L,(-8L)}},{{1L,0L,(-1L),(-1L),6L,6L}},{{0xB1A096F0L,6L,(-1L),6L,0xB1A096F0L,(-8L)}},{{0xA4BF72E7L,6L,1L,0x1FE1810DL,6L,0x1FE1810DL}}};
        int32_t *l_1771 = &g_1175[1];
        int i, j, k;
        for (g_106 = (-20); (g_106 >= (-26)); g_106--)
        { 
            int16_t l_1744 = 6L;
            int32_t *l_1750 = &g_81[4];
            int32_t *l_1751 = &g_1175[1];
            int32_t l_1752 = 0x4CE94BEBL;
            int32_t *l_1753[1][1];
            int8_t l_1768 = 4L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1753[i][j] = &g_1175[1];
            }
            (*g_80) = ((((**g_1181) == (safe_lshift_func_uint8_t_u_u(0x67L, (safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((((p_10 <= (safe_sub_func_int16_t_s_s((safe_sub_func_int64_t_s_s(p_9, (((l_1744 & l_1745) && (safe_add_func_int32_t_s_s(((~l_1749) && (-4L)), 0x8C138AA3L))) , p_10))), l_1749))) ^ p_13) <= p_11), p_10)), 0x82F4A48FL))))) , l_1744) == g_1153);
            if (p_12)
                continue;
            l_1757++;
            (*l_1751) = (p_12 != (l_1768 = ((((*g_80) = l_1754[2]) | (((((*g_1369) = (safe_lshift_func_uint16_t_u_u(((safe_div_func_int32_t_s_s(((((0x51D4E2693CDD8F3DLL < (safe_mul_func_int8_t_s_s(0xC5L, p_10))) , (((**g_197) = (safe_mul_func_int16_t_s_s(2L, ((((l_1745 != p_10) , p_11) != 0x6311D4E5E9A1173FLL) ^ (*g_230))))) , p_13)) , p_12) || 0L), 0xFCAD699DL)) && p_12), 13))) <= p_12) & 9UL) < p_12)) ^ l_1755)));
            for (g_275 = 0; (g_275 < 23); g_275 = safe_add_func_uint8_t_u_u(g_275, 7))
            { 
                l_1771 = &l_1754[2];
                return p_12;
            }
        }
    }
    return g_1153;
}



static uint32_t  func_14(int8_t  p_15, int8_t  p_16, uint32_t  p_17)
{ 
    return g_352;
}



static uint32_t  func_25(uint8_t  p_26, uint32_t  p_27, uint64_t  p_28, int16_t  p_29)
{ 
    uint32_t l_1130 = 0UL;
    int32_t l_1161 = 0L;
    uint8_t ****l_1192[5][3][3] = {{{(void*)0,&g_406,(void*)0},{(void*)0,&g_406,&g_406},{&g_406,&g_406,&g_406}},{{&g_406,&g_406,&g_406},{&g_406,&g_406,(void*)0},{&g_406,&g_406,&g_406}},{{&g_406,&g_406,(void*)0},{(void*)0,(void*)0,&g_406},{(void*)0,&g_406,&g_406}},{{&g_406,&g_406,&g_406},{(void*)0,&g_406,(void*)0},{(void*)0,&g_406,&g_406}},{{&g_406,&g_406,&g_406},{&g_406,&g_406,&g_406},{&g_406,&g_406,(void*)0}}};
    int32_t l_1237 = 0xB7A349E8L;
    int32_t l_1238[1][2];
    uint8_t l_1327[5][6] = {{255UL,255UL,255UL,1UL,5UL,1UL},{255UL,1UL,0UL,0x6CL,7UL,7UL},{0x6CL,7UL,7UL,0x6CL,0UL,1UL},{255UL,1UL,5UL,1UL,255UL,255UL},{255UL,0UL,252UL,0UL,255UL,251UL}};
    uint8_t l_1373 = 0UL;
    int32_t l_1399 = 1L;
    int32_t * const * const l_1402 = (void*)0;
    uint32_t *l_1409 = &g_951;
    int16_t **l_1508[7][4] = {{(void*)0,&g_385,(void*)0,&g_385},{(void*)0,&g_385,&g_385,(void*)0},{&g_385,&g_385,&g_385,&g_385},{&g_385,&g_385,&g_385,&g_385},{&g_385,&g_385,&g_385,&g_385},{(void*)0,&g_385,(void*)0,&g_385},{(void*)0,&g_385,&g_385,(void*)0}};
    uint16_t **** const *l_1532[7][7][5] = {{{&g_995,&g_995,&g_995,&g_995,&g_995},{&g_995,&g_995,&g_995,(void*)0,&g_995},{&g_995,&g_995,&g_995,&g_995,(void*)0},{&g_995,&g_995,&g_995,&g_995,&g_995},{(void*)0,&g_995,&g_995,&g_995,&g_995},{&g_995,(void*)0,&g_995,&g_995,&g_995},{&g_995,&g_995,&g_995,&g_995,&g_995}},{{(void*)0,&g_995,(void*)0,(void*)0,&g_995},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{&g_995,&g_995,&g_995,&g_995,&g_995},{(void*)0,&g_995,&g_995,(void*)0,(void*)0},{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,&g_995,(void*)0},{&g_995,(void*)0,&g_995,&g_995,&g_995}},{{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,(void*)0,(void*)0},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{&g_995,&g_995,&g_995,(void*)0,&g_995},{(void*)0,&g_995,&g_995,(void*)0,(void*)0},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{(void*)0,&g_995,&g_995,&g_995,&g_995}},{{&g_995,(void*)0,&g_995,(void*)0,&g_995},{&g_995,&g_995,&g_995,&g_995,(void*)0},{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,&g_995,(void*)0},{&g_995,(void*)0,&g_995,&g_995,&g_995},{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,(void*)0,(void*)0}},{{&g_995,(void*)0,&g_995,&g_995,(void*)0},{&g_995,&g_995,&g_995,(void*)0,&g_995},{(void*)0,&g_995,&g_995,(void*)0,(void*)0},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{(void*)0,&g_995,&g_995,&g_995,&g_995},{&g_995,(void*)0,&g_995,(void*)0,&g_995},{&g_995,&g_995,&g_995,&g_995,(void*)0}},{{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,&g_995,(void*)0},{&g_995,(void*)0,&g_995,&g_995,&g_995},{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,(void*)0,(void*)0},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{&g_995,&g_995,&g_995,(void*)0,&g_995}},{{(void*)0,&g_995,&g_995,(void*)0,(void*)0},{&g_995,(void*)0,&g_995,&g_995,(void*)0},{(void*)0,&g_995,&g_995,&g_995,&g_995},{&g_995,(void*)0,&g_995,(void*)0,&g_995},{&g_995,&g_995,&g_995,&g_995,(void*)0},{(void*)0,&g_995,&g_995,(void*)0,&g_995},{(void*)0,(void*)0,&g_995,&g_995,&g_995}}};
    uint16_t l_1582 = 65535UL;
    uint32_t l_1614 = 0UL;
    int32_t **l_1624 = &g_460;
    int32_t ***l_1623[2][7][3] = {{{(void*)0,(void*)0,&l_1624},{(void*)0,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{(void*)0,(void*)0,&l_1624},{(void*)0,(void*)0,&l_1624}},{{&l_1624,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{(void*)0,(void*)0,&l_1624},{(void*)0,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624},{&l_1624,(void*)0,&l_1624}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1238[i][j] = 0x54CBB7DBL;
    }
    for (g_120 = 0; (g_120 <= 3); g_120 += 1)
    { 
        uint16_t *****l_1129 = &g_995;
        int32_t l_1154[1];
        uint8_t **l_1179 = &g_124;
        int32_t l_1215 = (-2L);
        uint8_t l_1226 = 0x85L;
        int8_t l_1240 = 0x84L;
        uint8_t ****l_1257 = &g_406;
        int32_t l_1276 = 1L;
        uint8_t l_1357[2][7][5] = {{{0xA6L,0x3EL,0xA6L,0x7AL,0x57L},{247UL,0x3FL,0xEDL,0xA1L,0x69L},{0xA6L,0x3FL,255UL,0x69L,249UL},{255UL,0x3EL,0xEDL,0x69L,0xCAL},{251UL,0x5CL,0xA6L,0xA1L,249UL},{251UL,0x95L,0UL,0x7AL,0x69L},{255UL,0x5CL,0UL,0x57L,0x57L}},{{0xA6L,0x3EL,0xA6L,0x7AL,0x57L},{247UL,0x3FL,0xEDL,0xA1L,0x69L},{0xA6L,0x3FL,255UL,0x69L,249UL},{255UL,0x3EL,0xEDL,0x69L,0xCAL},{251UL,0x5CL,0xA6L,0xA1L,249UL},{251UL,0x95L,0UL,0x7AL,0x69L},{255UL,0x5CL,0UL,0x57L,0x57L}}};
        int8_t l_1398[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1154[i] = 0xE09EC874L;
        for (i = 0; i < 1; i++)
            l_1398[i] = 0xEEL;
        l_1130 = ((((*g_124)--) | ((((*l_1129) = &g_996) != &g_996) && (*g_230))) & ((*g_230) ^ (*g_230)));
    }
    (*g_80) ^= (~(0x06L && ((void*)0 == l_1402)));
    if ((p_26 <= (((((1UL && l_1238[0][1]) , (safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(p_29, (((***g_406) = (**g_1178)) , ((safe_div_func_int8_t_s_s((((*l_1409) = g_395) , (l_1237 |= (((**g_197) |= p_26) == p_29))), p_29)) & p_29)))) != p_28), 0x31L))) < 4294967294UL) || 8UL) > 18446744073709551615UL)))
    { 
        return g_2;
    }
    else
    { 
        int32_t **l_1410 = &g_460;
        uint8_t * const *l_1413 = &g_496;
        uint8_t * const **l_1412 = &l_1413;
        uint8_t * const ***l_1411[7];
        int32_t l_1464[2];
        int64_t *l_1514 = &g_844;
        int8_t l_1519 = (-3L);
        uint64_t l_1527[2];
        uint16_t *****l_1531 = &g_995;
        const int32_t l_1546 = 0x9B43CDDEL;
        uint32_t l_1556[5][2][5] = {{{18446744073709551610UL,0x75ACDADEL,0x368E8FF8L,1UL,18446744073709551609UL},{1UL,5UL,18446744073709551610UL,18446744073709551610UL,5UL}},{{0UL,9UL,0x890CC4C6L,0x0DC66F97L,5UL},{0x75ACDADEL,0UL,18446744073709551615UL,0xEC8A2718L,18446744073709551609UL}},{{9UL,0xEC8A2718L,0xB3D1468BL,0x570B7760L,0x570B7760L},{0x75ACDADEL,0x890CC4C6L,0x75ACDADEL,0xB3D1468BL,18446744073709551615UL}},{{0UL,0x890CC4C6L,1UL,9UL,0UL},{1UL,0xEC8A2718L,0x570B7760L,18446744073709551615UL,0UL}},{{18446744073709551610UL,0UL,1UL,0UL,18446744073709551610UL},{5UL,9UL,0x75ACDADEL,0UL,18446744073709551615UL}}};
        uint8_t **l_1562 = &g_124;
        int32_t l_1581 = (-1L);
        uint32_t l_1612 = 0x36502155L;
        int16_t l_1686 = 0L;
        uint64_t ***l_1708 = &g_1571;
        uint16_t * const **l_1715 = (void*)0;
        uint16_t * const ***l_1714[7][3];
        uint32_t l_1725[1];
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_1411[i] = &l_1412;
        for (i = 0; i < 2; i++)
            l_1464[i] = 0x9FA10ADCL;
        for (i = 0; i < 2; i++)
            l_1527[i] = 0x4C4C27769623DB84LL;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 3; j++)
                l_1714[i][j] = &l_1715;
        }
        for (i = 0; i < 1; i++)
            l_1725[i] = 0x3D87D470L;
        for (g_275 = 0; (g_275 <= 0); g_275 += 1)
        { 
            int32_t l_1414[6][7][1] = {{{0xBC9E23DBL},{0xEBA1B8D1L},{0L},{0xEBA1B8D1L},{0xBC9E23DBL},{1L},{0x83B145A8L}},{{(-1L)},{0x83B145A8L},{1L},{0xBC9E23DBL},{0xEBA1B8D1L},{0L},{0xEBA1B8D1L}},{{0xBC9E23DBL},{1L},{0x83B145A8L},{(-1L)},{0x83B145A8L},{1L},{0xBC9E23DBL}},{{0xEBA1B8D1L},{0L},{0xEBA1B8D1L},{0xBC9E23DBL},{1L},{0x83B145A8L},{(-1L)}},{{0L},{3L},{1L},{(-1L)},{0xBC9E23DBL},{(-1L)},{1L}},{{3L},{0L},{1L},{0L},{3L},{1L},{(-1L)}}};
            int32_t l_1434 = 0x9464DF50L;
            int8_t l_1457 = 1L;
            int32_t l_1463 = 8L;
            int32_t l_1466 = 0x532043DDL;
            int32_t l_1467 = 0x866126B8L;
            int32_t l_1470 = 7L;
            int32_t l_1471 = 1L;
            int i, j, k;
            for (g_132 = 0; (g_132 >= 0); g_132 -= 1)
            { 
                int32_t l_1431 = 0xF13F2969L;
                uint64_t **l_1456 = &g_445;
                int32_t l_1465 = 0xECC3368FL;
                int32_t l_1469[1];
                uint32_t *l_1490 = &g_951;
                uint16_t *l_1492 = &g_119;
                uint16_t **l_1491 = &l_1492;
                uint16_t ****l_1503 = &g_996;
                int64_t *l_1504 = &g_844;
                int32_t *l_1505 = &l_1238[0][1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1469[i] = 1L;
                if ((&g_523 == l_1410))
                { 
                    uint64_t l_1432 = 18446744073709551615UL;
                    int8_t *l_1433 = &g_104;
                    int i, j;
                    if (l_1238[g_132][(g_132 + 1)])
                        break;
                    (**l_1410) = ((void*)0 == l_1411[2]);
                    l_1434 ^= ((**l_1410) == (l_1414[2][0][0] > (safe_add_func_int8_t_s_s(1L, ((*l_1433) = (safe_lshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((((((((safe_div_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((**l_1410), ((((((((p_27 , (safe_rshift_func_int16_t_s_u(l_1238[g_132][(g_132 + 1)], 3))) , 0xB598L) || l_1414[5][1][0]) >= p_26) != 0x9AL) > 7L) , g_836) ^ 0x87FCL))), p_29)) ^ l_1431), p_26)) ^ (**l_1410)) , l_1238[g_132][(g_132 + 1)]) && p_28) & p_29) | p_26) & l_1432), g_121)), l_1238[g_132][(g_132 + 1)])), l_1238[g_132][(g_132 + 1)])))))));
                    if (p_28)
                        break;
                }
                else
                { 
                    int8_t *l_1440 = &g_104;
                    int8_t **l_1439 = &l_1440;
                    int32_t l_1455 = 0xAB946FABL;
                    int32_t *l_1458 = &l_1161;
                    int32_t *l_1459 = &l_1161;
                    int32_t *l_1460 = &l_1237;
                    int32_t *l_1461 = &g_81[4];
                    int32_t *l_1462[1];
                    int8_t l_1468[4][3] = {{4L,0x9AL,0xB2L},{(-2L),0x9AL,(-2L)},{0L,4L,0xB2L},{0L,0L,4L}};
                    uint32_t l_1472 = 4294967295UL;
                    int64_t *l_1493 = &g_844;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1462[i] = &g_81[4];
                    (**l_1410) ^= (safe_sub_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((((*l_1439) = (void*)0) != (*g_832)), p_26)), (((p_26 != (*g_1174)) & (l_1431 , (-6L))) != 1UL)));
                    if ((**l_1410))
                        continue;
                    (*g_80) = ((((safe_sub_func_uint64_t_u_u(((((0x219515C303A1C351LL & 5L) , (((safe_sub_func_int64_t_s_s((*g_230), (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(p_28, 2)), (((safe_div_func_int64_t_s_s((**l_1410), (p_27 && (safe_sub_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((((0xA203L == 0xE2F8L) , 0x550CA012L) || p_26), 1)) | l_1431), l_1455))))) >= (-1L)) == p_27))))) , 0xCD1DL) , l_1456)) == l_1456) == p_27), (*g_230))) < (*g_230)) ^ l_1434) < l_1457);
                    l_1472++;
                    l_1431 = (safe_sub_func_int8_t_s_s(((l_1466 |= (((safe_rshift_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s(((((**l_1410) & ((l_1470 = ((!(safe_mul_func_uint16_t_u_u(l_1431, ((((*l_1493) = (safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_u((l_1490 != (void*)0), l_1414[5][3][0])) & (0xA4L | (((*g_996) = l_1491) == &l_1492))) && 2UL), g_132)), 7))) <= (*g_1369)) != g_275)))) && g_1256[0][2])) , l_1431)) , (void*)0) != &g_866), p_27)) > l_1434) != p_27), 1)) | 255UL) <= 5UL)) != l_1434), 0xA5L));
                }
                if (((*l_1505) = ((~((*l_1504) = (((((((g_104 ^= (safe_div_func_int32_t_s_s(l_1431, ((*g_460) = (safe_sub_func_int32_t_s_s((((l_1414[4][6][0] < (g_220 >= (safe_mod_func_int32_t_s_s(((((p_27 ^ (safe_mul_func_uint16_t_u_u(l_1465, ((p_27 , (((*g_460) < g_1074) , p_27)) | l_1465)))) <= 0xE22C5EAAL) , &g_996) == l_1503), (**g_1365))))) < (**l_1410)) <= (*g_124)), 0x923694F0L)))))) , (**g_197)) == p_27) >= p_27) == p_28) & l_1463) && (***g_406)))) ^ p_28)))
                { 
                    (*g_1311) = (*g_1365);
                    return p_27;
                }
                else
                { 
                    int64_t l_1506[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1506[i] = 0L;
                    return l_1506[1];
                }
            }
            return g_1243[2][2];
        }
        if ((((((((safe_unary_minus_func_uint16_t_u((((((g_1509 = l_1508[3][2]) == l_1508[3][2]) != (safe_add_func_int32_t_s_s((((((safe_rshift_func_int8_t_s_u((**l_1410), 0)) , ((void*)0 != l_1514)) || g_120) ^ (**l_1410)) > 0x5D8A6DDB35341C3FLL), (*g_80)))) != 0xC8L) , 65528UL))) == 0x948CA7DBL) > (**l_1410)) , p_28) && (**l_1410)) || 0x28CFL) || (**l_1410)))
        { 
            int32_t *l_1515 = (void*)0;
            int16_t *l_1524[2];
            int16_t *l_1564 = (void*)0;
            int i;
            for (i = 0; i < 2; i++)
                l_1524[i] = &g_1101[0][1];
            (*l_1410) = l_1515;
lbl_1520:
            (*g_80) = (*g_523);
            for (g_69 = 0; (g_69 < 59); g_69++)
            { 
                uint32_t l_1518 = 4294967287UL;
                uint16_t *****l_1530 = &g_995;
                int32_t *l_1543 = &g_3;
                for (g_544 = 0; (g_544 <= 3); g_544 += 1)
                { 
                    int i;
                    g_1175[g_544] ^= l_1518;
                    if (l_1519)
                        continue;
                    if (g_220)
                        goto lbl_1520;
                    (*g_80) = l_1518;
                }
                (*g_80) |= (!(0xF6C4L >= l_1518));
                if ((safe_mul_func_uint16_t_u_u(((void*)0 == l_1524[0]), ((1L >= (safe_div_func_int64_t_s_s(l_1527[1], (~(((g_704 = ((+(((l_1531 = l_1530) != l_1532[0][2][1]) > 0x0AC8302C1C3A7E3CLL)) >= p_27)) , p_29) == g_1243[2][1]))))) <= 0xA2L))))
                { 
                    int32_t l_1537[1];
                    uint32_t l_1542 = 0x7EECCA74L;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1537[i] = 2L;
                    l_1542 |= ((*g_80) = (safe_add_func_int16_t_s_s(p_29, ((0xF22818E9777C6571LL || (safe_div_func_int16_t_s_s(4L, (l_1537[0] |= p_29)))) >= ((safe_div_func_uint32_t_u_u(g_307[3][4], (safe_rshift_func_int16_t_s_u(0xA40FL, 10)))) , g_352)))));
                    (*l_1410) = l_1543;
                }
                else
                { 
                    return p_28;
                }
                l_1556[2][0][4] = ((*g_80) = ((safe_div_func_int16_t_s_s((((l_1546 ^ (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(65529UL, ((+(0xDAL | ((4UL > 0x40L) ^ (((*l_1543) && 0x76L) | p_28)))) ^ 0xBAC53BDAL))), (**l_1410))), (*g_230))), (**g_197)))) | (*l_1543)) != (-2L)), p_29)) == p_28));
                (*g_80) = (((safe_div_func_int8_t_s_s(0x32L, 0xC2L)) >= (+(**g_197))) > (p_28 = p_29));
            }
            for (l_1373 = (-6); (l_1373 >= 31); l_1373 = safe_add_func_int64_t_s_s(l_1373, 1))
            { 
                (*g_80) |= ((l_1562 != (p_28 , g_1563)) , ((l_1564 = &p_29) != &p_29));
                return g_565;
            }
        }
        else
        { 
            uint64_t ***l_1567 = (void*)0;
            uint64_t ****l_1566 = &l_1567;
            uint64_t *****l_1565[5] = {&l_1566,&l_1566,&l_1566,&l_1566,&l_1566};
            int32_t l_1572 = 0x337BB1E2L;
            int32_t l_1575 = (-2L);
            int32_t l_1576 = 0L;
            int32_t l_1577 = 0L;
            int32_t l_1578 = 0L;
            int32_t l_1579[5] = {0x5FB1A6DDL,0x5FB1A6DDL,0x5FB1A6DDL,0x5FB1A6DDL,0x5FB1A6DDL};
            int8_t l_1580 = (-1L);
            uint32_t **l_1616 = &l_1409;
            uint32_t ***l_1615 = &l_1616;
            int32_t ****l_1625 = &l_1623[0][6][0];
            uint8_t *l_1635 = (void*)0;
            int32_t *l_1671 = &g_613;
            uint16_t ****l_1704 = (void*)0;
            int i;
            for (l_1373 = 0; (l_1373 <= 3); l_1373 += 1)
            { 
                int32_t *l_1573 = &l_1161;
                int32_t *l_1574[7] = {&l_1238[0][1],&l_1238[0][1],&l_1238[0][1],&l_1238[0][1],&l_1238[0][1],&l_1238[0][1],&l_1238[0][1]};
                int i;
                for (g_395 = 0; (g_395 <= 2); g_395 += 1)
                { 
                    g_1568 = l_1565[0];
                }
                ++l_1582;
            }
lbl_1724:
            (*l_1615) = (void*)0;
            if (((safe_div_func_int64_t_s_s((safe_unary_minus_func_uint64_t_u((safe_mul_func_uint8_t_u_u(((**l_1410) <= (~(p_26 != (((g_307[1][2] , (((*l_1625) = (g_1153 , l_1623[0][6][0])) == &g_1311)) < (((((**g_1368) = (safe_lshift_func_uint8_t_u_u(((((g_81[5] && (**l_1624)) | 2L) & p_27) & (**g_1368)), (**g_1563)))) , (-4L)) < (-2L)) & p_28)) & (**l_1624))))), p_27)))), (**l_1410))) , 0L))
            { 
                int8_t *l_1634 = (void*)0;
                int8_t **l_1633 = &l_1634;
                int32_t l_1638 = 0x5D1DA09CL;
                (*g_1174) &= ((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(((safe_mul_func_int8_t_s_s((g_704 ^= p_26), (((*l_1633) = &l_1580) != ((**g_1178) , &l_1519)))) ^ (**l_1410)))), l_1638)) != 4294967295UL);
            }
            else
            { 
                int32_t **l_1646[4] = {&g_80,&g_80,&g_80,&g_80};
                uint32_t *l_1658 = &l_1614;
                int i;
                l_1581 |= (safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((*l_1514) = ((((+((g_1647 = l_1646[0]) == l_1410)) == ((((**g_1181) , (safe_add_func_int32_t_s_s((((*l_1658) = (safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(p_26, (g_1243[2][2] = ((**g_197) = ((((safe_add_func_int32_t_s_s((*g_80), p_28)) >= (((*g_198) > p_27) != (*g_230))) && p_26) >= p_26))))), (*g_460))), p_27))) | 0x69840330L), 0UL))) , (**l_1410)) == p_29)) ^ (-9L)) , p_26)) , 0xA646L), (**l_1410))), 0xDBL)) || g_93), (**l_1410)));
            }
            if ((safe_div_func_uint32_t_u_u((p_27 , (safe_div_func_int64_t_s_s(((**l_1624) < (((((safe_lshift_func_uint8_t_u_u(1UL, (((((*l_1671) = ((safe_rshift_func_int8_t_s_u(p_28, ((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(p_27, 7)), (g_1074 = (((*l_1625) = &g_1647) == &l_1410)))) <= p_28))) & (**l_1624))) , (**l_1410)) , (**l_1624)) != 7UL))) , 0x8AL) != p_27) , (**g_1181)) || 0x18FEFCEDL)), p_26))), (**l_1410))))
            { 
                int8_t l_1675 = 8L;
                int32_t l_1676[2];
                uint16_t l_1678 = 9UL;
                int32_t *l_1690 = (void*)0;
                int i;
                for (i = 0; i < 2; i++)
                    l_1676[i] = 0x53109636L;
                for (l_1572 = (-27); (l_1572 >= (-11)); ++l_1572)
                { 
                    int8_t l_1674 = 1L;
                    int32_t l_1677[5];
                    uint32_t l_1681 = 0x6EA29FDEL;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1677[i] = 9L;
                    (***l_1531) = (void*)0;
                    (**l_1624) = (**l_1410);
                    l_1678++;
                    ++l_1681;
                    if ((*g_1174))
                        break;
                }
                if (g_1370)
                    goto lbl_1696;
lbl_1696:
                for (l_1130 = 0; (l_1130 == 57); l_1130++)
                { 
                    uint8_t l_1687 = 0x71L;
                    uint32_t *l_1691 = &l_1614;
                    int32_t l_1695[5][6] = {{0xB9B71630L,(-10L),(-10L),0xB9B71630L,0xE1ACE9FBL,0L},{0L,0xB9B71630L,1L,0xB9B71630L,0L,0L},{0xB9B71630L,0L,0L,0L,0L,0xB9B71630L},{(-10L),0xB9B71630L,0xE1ACE9FBL,0L,0xE1ACE9FBL,0xB9B71630L},{0xE1ACE9FBL,(-10L),0L,1L,1L,0L}};
                    int i, j;
                    ++l_1687;
                    l_1690 = (*g_1365);
                    (*g_460) ^= (((((*l_1531) = &g_996) == ((((*l_1691) = g_3) == (((((void*)0 != &l_1635) , l_1690) == l_1690) & ((~g_706[3]) | l_1687))) , (void*)0)) != p_26) , 0L);
                    l_1572 &= ((l_1409 = &g_951) == ((safe_mul_func_uint8_t_u_u((p_27 && ((**l_1410) | ((l_1695[4][4] = (&p_29 != (void*)0)) < (*g_460)))), 0x27L)) , &g_706[1]));
                }
                return p_27;
            }
            else
            { 
                uint8_t ****l_1702 = (void*)0;
                int32_t l_1703 = 0xFBB59077L;
                int32_t **l_1713[4];
                uint8_t *****l_1720 = &l_1192[3][2][2];
                uint32_t l_1721[1][1][6] = {{{18446744073709551615UL,0x09362A8BL,18446744073709551615UL,18446744073709551615UL,0x09362A8BL,18446744073709551615UL}}};
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_1713[i] = (void*)0;
                if ((((((**g_1178) = ((safe_lshift_func_int8_t_s_u(((((((g_1101[3][0] = (((**l_1410) < 0x396223FE043CB0B9LL) | (**l_1410))) && (safe_sub_func_uint8_t_u_u(((((+(*g_230)) < ((1UL == ((**l_1410) = 0x6406159290C4AA87LL)) , ((void*)0 != &l_1412))) , (void*)0) == l_1702), p_26))) == g_844) , l_1671) == &g_565) == l_1527[1]), l_1703)) <= l_1519)) || p_28) != l_1703) , 0L))
                { 
                    (*l_1624) = (*l_1410);
                    return g_835;
                }
                else
                { 
                    uint8_t l_1707[2][4][1] = {{{0xE6L},{2UL},{0xE6L},{2UL}},{{0xE6L},{2UL},{0xE6L},{2UL}}};
                    int32_t l_1716 = (-8L);
                    int i, j, k;
                    g_1647 = (void*)0;
                    l_1716 &= (((l_1704 != (((0x6BC1L && ((p_28 ^= (safe_add_func_int16_t_s_s(l_1707[0][0][0], ((l_1708 == (void*)0) | ((safe_sub_func_uint32_t_u_u(((((p_29 ^ (((((((safe_add_func_int64_t_s_s((l_1713[0] == (void*)0), p_27)) ^ p_27) >= 0x3F484B7499F762FBLL) < (-1L)) , (**g_197)) & 1UL) , (**g_1365))) <= (**l_1410)) > (***g_406)) , g_81[6]), 0xC9088DA8L)) , p_27))))) && (*g_230))) , g_3) , l_1714[2][2])) , g_93) && (**l_1410));
                    (*g_460) = ((*g_80) <= l_1716);
                }
                for (g_104 = 0; (g_104 >= (-9)); g_104--)
                { 
                    return g_229;
                }
                (*l_1720) = l_1702;
                l_1721[0][0][1]--;
                if (g_275)
                    goto lbl_1724;
            }
            --l_1725[0];
        }
        return g_1101[3][0];
    }
}



static int16_t  func_30(uint64_t  p_31, uint8_t  p_32, uint32_t  p_33, int32_t  p_34, const int64_t  p_35)
{ 
    uint8_t *l_68 = &g_69;
    const int32_t l_77 = 0L;
    int32_t *l_752 = &g_7;
    int32_t l_817 = 0xAE9A43A6L;
    int32_t l_820[3];
    int64_t l_822 = 0x53671F75F5DC1B84LL;
    uint8_t ****l_865 = &g_406;
    uint16_t *l_979 = &g_119;
    uint16_t **l_978 = &l_979;
    uint32_t l_984 = 0x82816238L;
    uint32_t l_1028 = 0x91803066L;
    uint64_t l_1031 = 0xE03CBAE61AEB583DLL;
    uint64_t **l_1046 = &g_445;
    uint64_t ***l_1045[3];
    uint64_t ****l_1044 = &l_1045[0];
    uint64_t *****l_1043 = &l_1044;
    uint32_t l_1122 = 8UL;
    int8_t l_1126 = (-7L);
    int i;
    for (i = 0; i < 3; i++)
        l_820[i] = 7L;
    for (i = 0; i < 3; i++)
        l_1045[i] = &l_1046;
    return l_1126;
}



static uint8_t  func_53(uint8_t * const  p_54, uint8_t * p_55, uint8_t * p_56, int16_t  p_57)
{ 
    int64_t l_740 = (-1L);
    int16_t l_745[7][4] = {{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L},{0x7B58L,0x7B58L,0x7B58L,0x7B58L}};
    int32_t *l_746[5][1][3];
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_746[i][j][k] = (void*)0;
        }
    }
    (*g_460) = (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((0x394E76367D633678LL <= ((g_81[4] & ((+(l_740 || ((p_57 < ((safe_unary_minus_func_uint8_t_u(((g_742[5][3][5] != (p_57 , &g_743)) == 8UL))) && (*p_56))) <= 0xA6143047AF39EA83LL))) < (-9L))) | l_740)), p_57)), l_745[4][2]));
    ++g_747;
    g_80 = l_746[0][0][0];
    return (*g_124);
}



static uint8_t * const  func_58(uint8_t * p_59, uint8_t * p_60, int32_t  p_61)
{ 
    int32_t **l_126 = &g_80;
    int64_t *l_131[2];
    int32_t l_133 = 0x27ED8A74L;
    int16_t l_152 = 0xE679L;
    int16_t l_154[7][6] = {{0xACB2L,0L,1L,1L,0L,0xACB2L},{0xFC10L,0xD70CL,1L,0xACB2L,(-1L),0xFC10L},{(-1L),0xD70CL,0xACB2L,(-1L),0L,(-1L)},{(-1L),0L,(-1L),0xACB2L,0xD70CL,(-1L)},{0xFC10L,(-1L),0xACB2L,1L,0xD70CL,0xFC10L},{0xACB2L,0L,1L,1L,0L,0xACB2L},{0xFC10L,0xD70CL,1L,0xACB2L,(-1L),0xFC10L}};
    int32_t l_155 = 0xD6597F7BL;
    int32_t l_157 = 0x31A0A766L;
    uint16_t l_186 = 1UL;
    uint16_t * volatile *l_201 = (void*)0;
    int32_t l_311 = 0x2C3C9A6CL;
    int32_t l_314 = 0x15146030L;
    int32_t l_319 = 0xD7EA509FL;
    int32_t l_322 = 0L;
    int32_t l_323 = 0L;
    int32_t l_324[6] = {9L,0x7B056A5CL,9L,9L,0x7B056A5CL,9L};
    uint8_t **l_343[4];
    uint16_t *l_388[6];
    uint16_t **l_387 = &l_388[1];
    int64_t l_410 = 0x893153717F83612BLL;
    int32_t *l_420 = &l_322;
    const uint64_t *l_512 = &g_120;
    const uint64_t **l_511 = &l_512;
    const uint64_t ***l_510 = &l_511;
    int16_t **l_612 = &g_385;
    uint8_t l_645 = 0xEBL;
    int16_t l_680 = 0xB00AL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_131[i] = &g_132;
    for (i = 0; i < 4; i++)
        l_343[i] = &g_124;
    for (i = 0; i < 6; i++)
        l_388[i] = &g_76[1][1];
lbl_192:
    (*l_126) = &g_81[3];
    if ((safe_sub_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((*g_80) && ((**l_126) , p_61)), 0xA09FL)), (l_133 = (-1L)))))
    { 
        uint8_t l_151 = 0xD0L;
        int32_t *l_153 = &l_133;
        int32_t *l_156 = &l_155;
        int32_t *l_158 = &l_133;
        int32_t *l_174[7][7] = {{&g_81[4],(void*)0,&g_81[4],(void*)0,(void*)0,&g_81[4],(void*)0},{&g_3,&g_81[4],&g_3,&g_7,&g_7,&g_3,&g_7},{&g_81[4],(void*)0,(void*)0,&g_81[4],(void*)0,&g_81[4],(void*)0},{&l_133,&g_81[4],&g_3,&g_81[4],&l_155,&g_3,&g_3},{(void*)0,&g_81[4],(void*)0,&g_81[4],(void*)0,(void*)0,&g_81[4]},{&g_3,&g_81[4],&g_3,&g_81[4],&l_155,&g_7,&l_133},{&g_81[4],&g_7,(void*)0,(void*)0,&g_7,&g_81[4],&g_7}};
        uint8_t l_175 = 1UL;
        int i, j;
        if ((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u((((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((p_61 , (**l_126)) & (safe_lshift_func_uint16_t_u_s(((g_132 = (~g_7)) ^ 0xDE860B685EF4C81FLL), 0))), ((l_151 | (((((*l_153) ^= l_152) < ((*l_156) = (l_154[5][4] >= l_155))) || p_61) != g_120)) | g_123))) != 0x2BBA0535L), g_104)), 6L)), 65535UL)), 12)) > 0xB249F0F1L) <= 0x62A355C284D44948LL), 2)) , 0x92E16A0CFD0E8CD9LL) || p_61), (*g_124))))
        { 
            (*l_156) = (p_61 < l_157);
            (*l_126) = l_158;
        }
        else
        { 
            int32_t *l_159 = (void*)0;
            int32_t l_160 = (-10L);
            int32_t *l_161 = &g_81[0];
            int32_t *l_162 = &l_133;
            int32_t *l_163 = &l_155;
            int32_t *l_164 = &g_81[4];
            int32_t *l_165 = &l_155;
            int32_t *l_166 = &l_133;
            int32_t *l_167 = &l_155;
            int32_t *l_168 = &l_133;
            int32_t *l_169 = &l_133;
            int32_t *l_170[1];
            uint32_t l_171 = 1UL;
            int i;
            for (i = 0; i < 1; i++)
                l_170[i] = &l_160;
            ++l_171;
        }
        l_175++;
    }
    else
    { 
        int32_t *l_189 = &g_7;
        if (((*g_80) ^= 1L))
        { 
            int16_t l_221 = 0xCB05L;
            if ((safe_sub_func_int8_t_s_s(p_61, ((safe_unary_minus_func_int16_t_s((((safe_lshift_func_uint16_t_u_s(((0x9B2D0C04L == ((g_3 <= ((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(0x2534L)), ((l_186 && (((255UL > (safe_mod_func_int64_t_s_s(((void*)0 != l_189), 0x9CEB3AD1B9823F5DLL))) , (void*)0) != (void*)0)) | (-6L)))) == 8L)) == p_61)) > (*l_189)), 5)) , p_61) < 0x989D15E5L))) >= g_104))))
            { 
                for (g_119 = 0; (g_119 != 8); g_119 = safe_add_func_int64_t_s_s(g_119, 8))
                { 
                    (*g_80) = p_61;
                    if (g_104)
                        goto lbl_192;
                    p_61 = (safe_add_func_int64_t_s_s(p_61, (((g_81[6] || (**l_126)) == 0xA7CE75F18E88F9A2LL) & (safe_rshift_func_uint16_t_u_s(g_119, p_61)))));
                }
            }
            else
            { 
                uint16_t * volatile **l_199 = (void*)0;
                uint16_t * volatile **l_200[3];
                int8_t *l_206 = (void*)0;
                int8_t *l_207 = (void*)0;
                int8_t *l_208 = &g_106;
                uint8_t **l_218[6];
                uint8_t *l_219[4] = {&g_69,&g_69,&g_69,&g_69};
                uint64_t *l_222[5][7] = {{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120}};
                int i, j;
                for (i = 0; i < 3; i++)
                    l_200[i] = &g_197;
                for (i = 0; i < 6; i++)
                    l_218[i] = (void*)0;
                l_201 = g_197;
                if (((g_120 |= (((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u(2L, 1)), (((*l_208) = p_61) < ((((safe_add_func_uint8_t_u_u((*l_189), (safe_mod_func_uint64_t_u_u((((+(0xFF8E30321B0A344DLL >= (((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((g_220 = (0x7502D142C5C11F59LL >= ((l_219[2] = p_59) == p_59))), 0x4936L)), (**l_126))) == 0L) , 0x1C98162409C12630LL))) <= l_221) != g_132), p_61)))) > g_81[6]) , p_61) >= p_61)))) < (**l_126)) , 0xD2541834B806CA93LL)) > (*l_189)))
                { 
                    int32_t l_223 = 0L;
                    int64_t *l_226 = (void*)0;
                    const int64_t *l_228[4][2][6] = {{{(void*)0,&g_229,(void*)0,&g_229,(void*)0,&g_229},{&g_229,&g_229,&g_229,&g_229,&g_229,&g_229}},{{&g_229,&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,&g_229,(void*)0,(void*)0,&g_229}},{{(void*)0,&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,&g_229,&g_229,&g_229,&g_229}},{{&g_229,&g_229,&g_229,(void*)0,(void*)0,&g_229},{&g_229,&g_229,(void*)0,(void*)0,&g_229,&g_229}}};
                    const int64_t **l_227[3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_227[i] = &l_228[3][0][2];
                    (*l_126) = ((l_223 & (safe_rshift_func_int8_t_s_s(((*l_208) = (l_226 == (g_230 = l_226))), ((**l_126) & g_121)))) , l_189);
                    return &g_125;
                }
                else
                { 
                    uint16_t l_232 = 0xD09CL;
                    (**l_126) = p_61;
                    (**l_126) = (l_221 >= l_232);
                    (**l_126) = (*g_80);
                }
            }
        }
        else
        { 
            uint8_t l_233 = 5UL;
            (**l_126) = (*g_80);
            l_233--;
        }
    }
    (*l_126) = &p_61;
    if (((safe_rshift_func_uint16_t_u_s(0xF7CCL, 10)) != (((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((**l_126), ((((p_61 && ((safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((0xF1CD0BF8L & ((0xC0EAD6AADDF2FA25LL >= 18446744073709551615UL) < 0x5BL)) && (-10L)), (**l_126))), 7L)) ^ 0x76CD9F98L), 6)) , 1UL)) >= (**l_126)) , 18446744073709551615UL) >= (**l_126)))), 1L)) && (*g_80)) , (*g_80))))
    { 
        int16_t l_257 = 0xE288L;
        uint8_t l_287 = 7UL;
        int32_t l_309 = 1L;
        int32_t l_310 = 0x995A4DF9L;
        int32_t l_312 = 0x84BDECE0L;
        int32_t l_316 = 2L;
        int64_t l_318 = (-1L);
        int32_t l_320 = (-1L);
        int32_t l_321[1];
        uint16_t *l_333[2][3];
        uint16_t l_334[5][5] = {{0xF7D2L,0xF7D2L,0UL,0xF7D2L,0xF7D2L},{0UL,0xF379L,0UL,0x34FCL,65532UL},{0xF7D2L,0xFC09L,0xFC09L,0xF7D2L,0xFC09L},{65532UL,0xF379L,0x4E7DL,0xF379L,65532UL},{0xFC09L,0xF7D2L,0xFC09L,0xFC09L,0xF7D2L}};
        uint8_t **l_345 = &g_124;
        uint8_t * const **l_404 = (void*)0;
        uint8_t l_415 = 0xD6L;
        uint8_t l_437 = 0x50L;
        const uint64_t *l_509 = &g_275;
        const uint64_t **l_508[5][1] = {{&l_509},{(void*)0},{&l_509},{(void*)0},{&l_509}};
        const uint64_t ***l_507 = &l_508[0][0];
        int32_t **l_562[7][5] = {{&g_460,&g_80,&g_80,&g_80,&g_460},{&g_460,&l_420,&l_420,(void*)0,&l_420},{&g_460,&g_460,&g_80,&g_460,&g_460},{&l_420,&g_460,&g_460,&l_420,&l_420},{&g_80,&g_460,(void*)0,(void*)0,&g_460},{&l_420,&g_460,&g_80,(void*)0,(void*)0},{&l_420,&g_460,&l_420,(void*)0,&g_80}};
        int32_t l_568[1][6][6] = {{{1L,1L,0x41852EB9L,1L,0x41852EB9L,1L},{0x41852EB9L,0x70721F1FL,1L,1L,0x70721F1FL,0x41852EB9L},{1L,(-1L),0x70721F1FL,(-1L),0x41852EB9L,0x41852EB9L},{1L,(-1L),(-1L),1L,1L,1L},{1L,1L,1L,(-1L),(-1L),1L},{0x41852EB9L,0x41852EB9L,(-1L),0x70721F1FL,(-1L),0x41852EB9L}}};
        int32_t l_569 = 2L;
        uint16_t l_570 = 0x6472L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_321[i] = (-3L);
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_333[i][j] = &g_119;
        }
        for (p_61 = 24; (p_61 != (-17)); --p_61)
        { 
            int32_t *l_250 = &g_81[4];
            const int32_t l_277 = (-8L);
            int32_t l_278 = 0x7DB854CEL;
            uint16_t *l_300 = &g_119;
            int32_t l_313 = 0x7E2266F5L;
            int32_t l_315 = 0xAD904D1DL;
            int32_t l_317[4] = {0xF9892BBAL,0xF9892BBAL,0xF9892BBAL,0xF9892BBAL};
            uint32_t l_325[7][6] = {{0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L},{0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L},{0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L},{0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L},{0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L},{0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L,0x76652B50L,0x803809A5L},{0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L,0xA0D56B2BL,0x803809A5L}};
            int i, j;
        }
        for (g_93 = 0; (g_93 <= 6); g_93 += 1)
        { 
            uint16_t *l_332[3][4];
            uint16_t ** const l_331 = &l_332[0][2];
            uint64_t *l_342 = &g_275;
            uint64_t **l_341 = &l_342;
            uint32_t l_362 = 0x997B13E3L;
            uint8_t ** const *l_389 = &l_343[1];
            int32_t l_436 = 0x8387B16EL;
            int32_t l_534 = (-1L);
            int32_t l_535 = 0xE152A4ACL;
            int32_t l_540 = (-1L);
            int32_t l_542 = 0L;
            int32_t l_543 = 0L;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_332[i][j] = (void*)0;
            }
        }
        return (**g_406);
    }
    else
    { 
        int16_t *l_589 = &g_395;
        int32_t l_596 = 0L;
        int32_t l_597 = (-9L);
        int32_t l_598 = 0xF9910F7AL;
        int32_t l_599 = 0xDAA408B9L;
        int32_t l_600 = (-6L);
        int32_t l_601 = 9L;
        int32_t l_602 = 0x8BED0FBCL;
        uint8_t l_603 = 253UL;
        uint16_t ***l_614 = &l_387;
        uint64_t l_649 = 18446744073709551613UL;
        uint16_t **l_661 = (void*)0;
        int8_t *l_677 = &g_106;
        int8_t l_707[5][4];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_707[i][j] = 0x50L;
        }
        for (l_319 = 23; (l_319 > (-4)); --l_319)
        { 
            uint64_t l_586 = 1UL;
            int16_t *l_587 = &l_154[5][4];
            int16_t **l_588 = &g_385;
            int16_t **l_590 = &l_589;
            int32_t *l_595[3];
            int i;
            for (i = 0; i < 3; i++)
                l_595[i] = &l_133;
            if (p_61)
                break;
            if ((*l_420))
                continue;
            (*g_460) ^= (safe_rshift_func_uint16_t_u_u(((p_61 <= (((**l_387) = (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((*p_59) ^= (safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(p_61, ((safe_unary_minus_func_uint8_t_u(((**l_126) == ((*l_420) ^= ((*l_587) = l_586))))) ^ (((*l_588) = &l_152) != ((*l_590) = l_589))))), ((safe_div_func_uint8_t_u_u(((***g_406) = (((safe_lshift_func_int16_t_s_s((p_61 & g_125), 1)) <= p_61) ^ 1L)), p_61)) != 0xB599D0402BADBE4DLL)))), p_61)), p_61))) , (**l_126))) | (*g_230)), 0));
            --l_603;
        }
        (*g_80) = 0x39AF0FC6L;
        (*l_126) = (void*)0;
    }
    return p_60;
}



static uint32_t  func_62(uint8_t * p_63, int32_t  p_64, uint8_t * p_65, uint64_t  p_66, const int32_t  p_67)
{ 
    int32_t *l_78 = &g_3;
    int32_t **l_79 = (void*)0;
    int32_t l_84 = 0xE38B13F4L;
    uint32_t *l_92 = &g_93;
    int8_t *l_103 = &g_104;
    int8_t *l_105[1][6] = {{&g_106,&g_106,&g_106,&g_106,&g_106,&g_106}};
    int32_t *l_107 = &g_3;
    uint16_t *l_118 = &g_76[1][1];
    int i, j;
    g_80 = l_78;
    l_84 = (safe_sub_func_int8_t_s_s((0L > 0xA3CA5AAD50324061LL), (p_66 != p_67)));
    g_121 &= (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((4294967287UL < (+(safe_mod_func_int32_t_s_s(((++(*l_92)) & g_81[4]), (safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s((!0xE8L), (g_106 = ((*l_103) = (*l_78))))), 7)) , l_107) == &g_3), (g_120 = ((safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(((((--(*p_63)) && (g_119 = (safe_sub_func_int32_t_s_s((l_84 = (((*l_118) = (((((&l_78 != (void*)0) != (*l_107)) , p_67) , 5UL) < g_3)) , 6L)), (*l_107))))) & (-5L)) ^ 0x9FL), p_67)) <= p_64), 6L)), g_81[4])) < 1L)))))))), g_7)), 0xA963L));
    return (*l_107);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_76[i][j], "g_76[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_307[i][j], "g_307[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_352, "g_352", print_hash_value);
    transparent_crc(g_395, "g_395", print_hash_value);
    transparent_crc(g_544, "g_544", print_hash_value);
    transparent_crc(g_565, "g_565", print_hash_value);
    transparent_crc(g_613, "g_613", print_hash_value);
    transparent_crc(g_704, "g_704", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_706[i], "g_706[i]", print_hash_value);

    }
    transparent_crc(g_747, "g_747", print_hash_value);
    transparent_crc(g_834, "g_834", print_hash_value);
    transparent_crc(g_835, "g_835", print_hash_value);
    transparent_crc(g_836, "g_836", print_hash_value);
    transparent_crc(g_844, "g_844", print_hash_value);
    transparent_crc(g_951, "g_951", print_hash_value);
    transparent_crc(g_1074, "g_1074", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1101[i][j], "g_1101[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1153, "g_1153", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1175[i], "g_1175[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1243[i][j], "g_1243[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1256[i][j], "g_1256[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1370, "g_1370", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1806[i], "g_1806[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1810[i], "g_1810[i]", print_hash_value);

    }
    transparent_crc(g_1886, "g_1886", print_hash_value);
    transparent_crc(g_1913, "g_1913", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
