// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bd9c7f8c.c --- cctest case csmith_bd9c7f8c (csmith seed 3181150092)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc4e6e976 */
/* @exp_ticks 0x11e2 */
/* @sim_err 8.25 */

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

// Options:   -s 3181150092 -o /tmp/csmith_gen_bjwzgfrb/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   const uint8_t  f1;
   int64_t  f2;
   uint64_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   int16_t  f1;
   const struct S0  f2;
   const int32_t  f3;
};

union U2 {
   int32_t  f0;
   const uint32_t  f1;
   int32_t  f2;
};

union U3 {
   uint16_t  f0;
};

union U4 {
   int8_t  f0;
   int32_t  f1;
};

union U6 {
   const int16_t  f0;
};

union U7 {
   int32_t  f0;
   struct S0  f1;
   const int16_t  f2;
   int32_t  f3;
};

union U8 {
   uint32_t  f0;
   int8_t  f1;
};

union U9 {
   const int8_t  f0;
};


static const int16_t g_19 = 0x5786L;
static const union U1 g_20 = {{1UL,0x0FL,0xE3D3B0CF5AA05D76LL,0x70E7AD53A38D0672LL,0xF7D96711L}};
static uint32_t g_34 = 2UL;
static int64_t g_49[4] = {7L,7L,7L,7L};
static union U4 g_52 = {0x28L};
static uint16_t g_78[2] = {0x8723L,0x8723L};
static uint32_t g_82 = 0x7283BD05L;
static union U8 g_86 = {0x0230FD15L};
static int16_t g_88 = (-10L);
static uint32_t g_102 = 18446744073709551606UL;
static union U7 g_128 = {-9L};
static int8_t g_142 = 0x38L;
static int64_t g_148 = (-3L);
static int8_t g_168 = (-1L);
static uint8_t g_169 = 0UL;
static int32_t g_189 = 0xBD04F644L;
static int16_t g_200[3][1] = {{0x21E4L},{0x21E4L},{0x21E4L}};
static int32_t g_201 = (-1L);
static uint32_t g_203 = 0xC51E81E1L;
static uint64_t g_215 = 18446744073709551611UL;
static const union U3 g_229 = {0x16EBL};
static uint32_t g_270 = 0xB3EC0795L;
static const uint32_t g_313 = 1UL;
static union U9 g_322 = {-9L};
static int64_t g_385 = (-4L);
static int32_t g_386 = (-7L);
static int8_t g_387 = 0x20L;
static uint64_t g_388 = 0x0FB6D2DAACF49DBCLL;



static int64_t  func_1(void);
static uint8_t  func_4(int16_t  p_5);
static int16_t  func_11(union U4  p_12);
static uint64_t  func_13(const uint32_t  p_14, union U1  p_15, int64_t  p_16, union U7  p_17, union U1  p_18);




static int64_t  func_1(void)
{ 
    uint8_t l_8[5][2][1];
    union U1 l_21 = {{0xEDC0L,0x23L,6L,0x95F7626A9D9E177CLL,0x22D5FBA2L}};
    union U7 l_22 = {0xDF39281CL};
    uint16_t l_359[4][3];
    int8_t l_360 = 0x17L;
    int32_t l_370 = 0L;
    uint16_t l_384 = 65534UL;
    int16_t l_398 = 0x944AL;
    int32_t l_410 = 0x379CF198L;
    union U4 l_421 = {1L};
    union U9 l_422 = {0x9CL};
    int16_t l_423 = 0x9A46L;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_8[i][j][k] = 1UL;
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_359[i][j] = 65533UL;
    }
    if ((safe_lshift_func_uint8_t_u_u(func_4((safe_mul_func_uint16_t_u_u((l_8[1][1][0] || ((safe_sub_func_int16_t_s_s(func_11((func_13(g_19, (g_20 , l_21), l_21.f3, l_22, l_21) , g_52)), 65527UL)) != g_20.f0.f3)), 0x6207L))), l_359[0][1])))
    { 
        uint32_t l_364 = 0xA88FA0A6L;
        for (g_82 = 0; (g_82 <= 2); g_82 += 1)
        { 
            uint32_t l_361[5] = {0UL,0UL,0UL,0UL,0UL};
            int32_t l_367[4] = {0x7FD1788FL,0x7FD1788FL,0x7FD1788FL,0x7FD1788FL};
            int i;
            for (l_22.f0 = 0; (l_22.f0 <= 0); l_22.f0 += 1)
            { 
                l_361[4]++;
                l_364--;
            }
            for (g_128.f1.f2 = 0; (g_128.f1.f2 <= 2); g_128.f1.f2 += 1)
            { 
                int32_t l_377 = (-3L);
                int i, j;
                l_377 = (l_367[0] , (g_52.f1 = ((((g_189 <= (safe_lshift_func_uint16_t_u_s((l_370 |= 1UL), 2))) <= ((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_u(g_20.f1, g_88)) == g_128.f0), l_364)) ^ 0x8292L), 0xE23042A7L)) && l_367[0])) >= g_148) || 0xEFB6B90FCD6BA3BELL)));
                g_52.f1 = (l_384 = (l_21.f0.f2 > (l_361[4] >= (safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_21.f0.f1, ((((safe_add_func_uint16_t_u_u(l_377, l_364)) || 0xB1L) & g_20.f2.f3) , l_21.f2.f2))), g_20.f2.f0)))));
            }
        }
        --g_388;
        l_370 &= ((g_78[1] &= g_20.f0.f2) & 65533UL);
    }
    else
    { 
        uint16_t l_395 = 0x7940L;
        l_398 &= ((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(0xE7E8L, 11)), l_395)) >= (l_370 = (0UL | ((safe_rshift_func_uint16_t_u_u(((((g_169 &= ((l_395 , 0xAE75F934L) & g_52.f0)) | g_386) == l_21.f2.f4) & g_78[0]), 11)) > 0xC6L))));
    }
    for (g_82 = 0; (g_82 < 23); g_82 = safe_add_func_int8_t_s_s(g_82, 2))
    { 
        uint32_t l_403 = 0xEAC6F1A4L;
        union U8 l_408[2][5][5] = {{{{0xE7710A52L},{0x3181019BL},{0x55107FC3L},{0x7DC5043CL},{0UL}},{{18446744073709551608UL},{18446744073709551611UL},{0x26791B0AL},{0x26791B0AL},{18446744073709551611UL}},{{0x657E7D97L},{8UL},{0x218AC65CL},{0x3181019BL},{0UL}},{{18446744073709551609UL},{0x26791B0AL},{0x9BF1B5D2L},{18446744073709551609UL},{0x9BF1B5D2L}},{{0UL},{0UL},{0xE7710A52L},{0x657E7D97L},{1UL}}},{{{18446744073709551609UL},{6UL},{18446744073709551608UL},{18446744073709551611UL},{18446744073709551611UL}},{{0x3181019BL},{0x7DC5043CL},{0x3181019BL},{8UL},{1UL}},{{0x6700F83CL},{0x9BF1B5D2L},{18446744073709551610UL},{0x26791B0AL},{6UL}},{{0UL},{18446744073709551615UL},{18446744073709551615UL},{0UL},{0x3181019BL}},{{18446744073709551608UL},{0x22450F5EL},{18446744073709551610UL},{6UL},{0x9BF1B5D2L}}}};
        union U8 l_409 = {0xAF24BCD4L};
        int i, j, k;
        l_410 = (safe_mul_func_uint16_t_u_u((((g_34 = l_403) & 0x75466D3CL) == g_148), ((safe_div_func_uint64_t_u_u((((safe_div_func_int8_t_s_s(((l_409 = l_408[0][1][3]) , 0x4CL), 1UL)) | g_203) <= l_408[0][1][3].f0), l_403)) <= (-6L))));
    }
    g_52.f1 = (safe_lshift_func_uint16_t_u_s(((safe_sub_func_int32_t_s_s((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(l_359[2][2], (((safe_div_func_int64_t_s_s(((l_421 , g_86) , ((((((l_370 &= (l_422 , g_52.f1)) , g_20.f2.f3) | 0x27EDL) != l_21.f2.f4) == l_21.f2.f1) && 0x3F82L)), g_52.f0)) , 1L) == g_102))), g_20.f0.f2)), g_168)) > l_21.f0.f2), l_423));
    return l_398;
}



static uint8_t  func_4(int16_t  p_5)
{ 
    union U6 l_331 = {0xAF72L};
    uint64_t l_338[1];
    int32_t l_342 = 0x94D68D3CL;
    int32_t l_343 = 1L;
    int32_t l_344[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    union U3 l_357 = {9UL};
    uint64_t l_358 = 0x7D0461C5FAE3B173LL;
    int i;
    for (i = 0; i < 1; i++)
        l_338[i] = 1UL;
    g_52.f1 = ((g_128.f0 != ((g_200[2][0] = (safe_rshift_func_uint8_t_u_u((p_5 == (l_331 , (((safe_sub_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u((((safe_mod_func_int16_t_s_s(l_331.f0, g_270)) , 1L) > g_78[1]), l_338[0])) == g_203), g_20.f0.f0)) || p_5) && (-1L)))), 5))) != p_5)) , 0x7DD19256L);
    g_189 = (-5L);
    l_358 ^= (l_342 = (safe_add_func_int32_t_s_s(((+((++g_169) & (((l_344[3] = ((safe_mod_func_int32_t_s_s((~((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(255UL, ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((l_357 , l_342))), ((0xA238L < g_148) > 0x71L))) <= g_88))), 6)) ^ l_342)), 0x267DE76BL)) & g_20.f3)) <= 0UL) ^ p_5))) <= g_128.f3), 0UL)));
    return g_313;
}



static int16_t  func_11(union U4  p_12)
{ 
    uint64_t l_75 = 0x093AA688ECCDF337LL;
    int32_t l_81[1][5][1];
    union U6 l_85 = {7L};
    int64_t l_91 = 0x9B4DC16D461820E1LL;
    int32_t l_94[5][2][4];
    union U1 l_164[3][5] = {{{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}}},{{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}}},{{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}},{{1UL,0xFCL,0x029DE2F31D0C905CLL,0xA37329A51642E745LL,18446744073709551610UL}}}};
    int32_t l_165 = 0xDCC771BEL;
    int32_t l_166 = 0x8804D593L;
    int32_t l_167 = (-9L);
    union U1 l_197[1][4] = {{{{0xFB46L,0xCFL,-3L,0x3482B3DB31ABE645LL,0UL}},{{0xFB46L,0xCFL,-3L,0x3482B3DB31ABE645LL,0UL}},{{0xFB46L,0xCFL,-3L,0x3482B3DB31ABE645LL,0UL}},{{0xFB46L,0xCFL,-3L,0x3482B3DB31ABE645LL,0UL}}}};
    union U2 l_206 = {1L};
    int32_t l_245 = 0xA9D848E6L;
    union U7 l_253 = {-10L};
    uint16_t l_299 = 0x23BEL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_81[i][j][k] = 0xEEEF6617L;
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
                l_94[i][j][k] = (-1L);
        }
    }
    for (g_52.f1 = 0; (g_52.f1 <= 3); g_52.f1 += 1)
    { 
        uint32_t l_76[3][3] = {{0x5A8D4E4AL,0x5A8D4E4AL,0x5A8D4E4AL},{0xDC13529CL,0x1D3F42B3L,0xDC13529CL},{0x5A8D4E4AL,0x5A8D4E4AL,0x5A8D4E4AL}};
        int32_t l_77 = 0x8C55CA0DL;
        int32_t l_132[3][5][1] = {{{0x62BBE412L},{0x49C48DCBL},{0x62BBE412L},{0x49C48DCBL},{0x62BBE412L}},{{0x49C48DCBL},{0x62BBE412L},{0x49C48DCBL},{0x62BBE412L},{0x49C48DCBL}},{{0x62BBE412L},{0x49C48DCBL},{0x62BBE412L},{0x49C48DCBL},{0x62BBE412L}}};
        int16_t l_141 = 0x0512L;
        int i, j, k;
        for (p_12.f0 = 3; (p_12.f0 >= 0); p_12.f0 -= 1)
        { 
            union U2 l_55 = {0xAC42121AL};
            int i;
            if (((g_49[p_12.f0] == (((0x3ED870B1CB45490ALL > (g_20.f0.f4 < (safe_mul_func_uint8_t_u_u(((l_55 , 0x9E80L) >= p_12.f0), 0x5DL)))) , 0xB2365B212F019D46LL) || 0x4D73BB84767EE7A7LL)) | 0x740F48B4F12B152DLL))
            { 
                uint32_t l_60 = 4294967291UL;
                int i;
                l_77 = (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((g_49[p_12.f0] |= l_60) != ((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u((~((safe_sub_func_int16_t_s_s((l_55.f0 = (safe_unary_minus_func_uint8_t_u(l_55.f2))), (safe_add_func_int16_t_s_s(p_12.f0, (safe_div_func_int8_t_s_s((1UL & g_52.f0), g_20.f2.f4)))))) || p_12.f0)), p_12.f0)), g_20.f0.f2)) < l_75), l_76[0][0])) != l_76[0][0])), l_60)), 3L));
                g_78[1] = g_20.f2.f3;
                return g_49[3];
            }
            else
            { 
                const uint64_t l_87 = 0UL;
                g_82 &= (l_81[0][2][0] = (!(+4294967295UL)));
                l_77 = (safe_div_func_uint64_t_u_u((g_88 ^= (l_85 , ((g_86 , (((0x8187L < p_12.f0) < l_87) | p_12.f0)) && g_78[1]))), l_87));
            }
            l_55.f0 |= ((l_91 = ((--g_78[0]) | (l_81[0][2][0] , 1UL))) <= (safe_add_func_uint8_t_u_u(0xFFL, ((l_94[0][0][2] &= 0x717EFFEB3B2B9CE0LL) && l_85.f0))));
            g_102 |= ((safe_mod_func_int8_t_s_s(p_12.f0, (0x3AL || (-1L)))) | (((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s((!((-1L) == 1L)), g_20.f0.f3)), g_88)) , l_55) , 1L));
        }
        for (p_12.f0 = (-11); (p_12.f0 >= 3); ++p_12.f0)
        { 
            int32_t l_120 = (-2L);
            if (((p_12.f0 ^ ((+g_20.f2.f0) | (((safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((((((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u(18446744073709551607UL, 1L)), 7)) && l_120), p_12.f0)) <= g_49[1]) <= 0x8E4BL) < p_12.f0) <= 0xFFL), l_81[0][2][0])), p_12.f0)), (-6L))), p_12.f0)) || 0x3DFEA10FL) , 0x4B06L))) | l_77))
            { 
                uint16_t l_131 = 0UL;
                union U3 l_138 = {0xAC6DL};
                l_132[0][4][0] = (safe_lshift_func_int16_t_s_u((18446744073709551615UL | (!(safe_mul_func_int16_t_s_s(((l_77 = (safe_add_func_int16_t_s_s(((((g_128 , (l_81[0][2][0] = (l_94[0][0][2] = (((0x9DL && (safe_div_func_uint16_t_u_u(g_20.f3, g_102))) < g_34) , l_76[0][0])))) != 0x5827A6358B857EB2LL) >= l_76[1][2]) ^ 0x77FB2C37L), g_49[0]))) && l_81[0][2][0]), l_76[0][0])))), l_131));
                l_81[0][3][0] &= ((!(safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s(0x96A24D72531C418ALL, (l_138 , (1L && ((safe_sub_func_int64_t_s_s(((l_141 ^ p_12.f0) <= p_12.f0), 4L)) || p_12.f0))))), g_34))) , (-4L));
            }
            else
            { 
                uint64_t l_143 = 0x7EC01D75DE8CEC1BLL;
                ++l_143;
            }
            for (g_88 = 0; (g_88 <= (-21)); g_88--)
            { 
                g_148 = g_78[1];
            }
        }
    }
    g_52.f1 &= (0x07C2273286A6E12ALL ^ 0x13F98BF106CF207FLL);
    if ((safe_div_func_int16_t_s_s(((~l_75) == (l_167 |= (l_166 ^= (0xC393FB47L == (safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((l_165 &= ((safe_lshift_func_uint8_t_u_s((l_81[0][2][0] = (safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((l_164[2][2] , (l_94[2][1][1] = 4L)), p_12.f0)), l_164[2][2].f0.f3))), 6)) < l_164[2][2].f1)), p_12.f0)), g_102)), g_19)))))), 0xB6B2L)))
    { 
        int64_t l_190 = 0x44C3BFC78DC00671LL;
        int32_t l_191 = 8L;
        int32_t l_192 = 9L;
        int32_t l_193 = 0L;
        int64_t l_219 = 0xD3951EFE91F0B045LL;
        --g_169;
        if (((l_193 &= (safe_rshift_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u((l_192 = (g_128.f3 >= ((safe_sub_func_int8_t_s_s((((l_191 &= (safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((safe_mod_func_int8_t_s_s((p_12.f0 = (safe_mod_func_uint8_t_u_u((g_49[3] | (~(-3L))), (l_81[0][2][0] = (l_94[4][1][0] &= (++g_169)))))), l_164[2][2].f2.f2)) < g_189) > l_164[2][2].f0.f4), l_164[2][2].f0.f1)), l_190))) != l_164[2][2].f0.f2) <= g_19), (-1L))) != g_52.f0))), l_190)) >= l_190), 2))) , 0xC145D4FDL))
        { 
            g_189 &= ((l_164[2][2].f0.f4 >= l_190) > (l_94[4][1][1] = 0x2873L));
        }
        else
        { 
            const union U3 l_196 = {0x6665L};
            int32_t l_202 = 0x441EE8A5L;
            for (p_12.f0 = 0; (p_12.f0 <= 3); p_12.f0 += 1)
            { 
                union U3 l_198 = {0x294BL};
                int32_t l_199 = 0x935077A8L;
                int i;
                g_189 ^= ((safe_add_func_uint64_t_u_u(g_49[p_12.f0], (((l_196 , (l_197[0][2] , l_198)) , 0xA663L) ^ l_192))) < 0L);
                g_203--;
            }
            for (g_148 = 0; (g_148 <= 0); g_148 += 1)
            { 
                int i;
                return g_49[g_148];
            }
        }
        if ((g_189 ^= (l_206 , ((safe_rshift_func_int8_t_s_u(p_12.f0, 6)) & (safe_mul_func_int16_t_s_s((g_169 == 0xB5F3EEACL), p_12.f0))))))
        { 
            int64_t l_220 = 0xCB28DBC5227D837DLL;
            for (g_88 = (-8); (g_88 < 22); ++g_88)
            { 
                int16_t l_213 = 0x6E56L;
                int32_t l_214 = 8L;
                ++g_215;
                g_52.f1 = ((p_12.f0 != (!((l_219 & (l_94[1][1][3] = 1UL)) <= (l_219 > 4294967294UL)))) & p_12.f0);
                if (l_220)
                    continue;
            }
        }
        else
        { 
            uint64_t l_223 = 18446744073709551611UL;
            for (l_192 = 23; (l_192 != 20); --l_192)
            { 
                g_52.f1 = p_12.f0;
                if (g_34)
                    goto lbl_226;
            }
lbl_226:
            l_223++;
            for (g_168 = 0; (g_168 != 4); g_168 = safe_add_func_uint8_t_u_u(g_168, 2))
            { 
                uint8_t l_236 = 255UL;
                g_189 &= (((((((g_229 , (((((safe_div_func_int16_t_s_s((safe_sub_func_int16_t_s_s((g_148 <= (safe_mul_func_uint8_t_u_u(252UL, (p_12.f0 ^ g_78[1])))), 65535UL)), g_215)) <= p_12.f0) | 0x4D11ADABL) > 0x5E9F7B3F3958A3B0LL) , 0x0BL)) != 0xCAL) && l_190) != p_12.f0) >= (-1L)) == l_236) > p_12.f0);
            }
        }
    }
    else
    { 
        union U2 l_246 = {0x5DEAE1B7L};
        int32_t l_254 = (-8L);
        int8_t l_312[3][5] = {{6L,0x1AL,0x1AL,6L,0x1AL},{6L,6L,(-10L),6L,6L},{0x1AL,6L,0x1AL,0x1AL,6L}};
        uint8_t l_321 = 0UL;
        uint16_t l_326 = 0x0C94L;
        int i, j;
        g_189 = (p_12.f1 = (0xEEL | p_12.f0));
        p_12.f1 = (safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((l_164[2][2].f2.f2 , (l_254 ^= (((safe_lshift_func_uint16_t_u_u((((l_245 ^ (l_246 , (safe_div_func_int32_t_s_s((((((((g_169 ^= (safe_add_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(l_246.f2, l_85.f0)) & l_246.f2), l_197[0][2].f0.f3))) ^ p_12.f0) >= l_91) , p_12.f0) <= l_197[0][2].f3) , l_253) , p_12.f0), p_12.f1)))) | l_253.f3) ^ l_206.f0), g_20.f0.f4)) ^ p_12.f0) >= g_229.f0))), p_12.f0)) < p_12.f1), 2)), l_246.f1));
        if (((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((l_197[0][2].f2 , (((safe_lshift_func_int8_t_s_s(((((!(safe_div_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u((l_164[2][2].f0 , ((g_20.f2.f2 , ((safe_sub_func_int8_t_s_s(g_20.f2.f3, g_20.f2.f3)) ^ 0x808484B6L)) && p_12.f1)), l_164[2][2].f0.f2)) > 18446744073709551611UL), l_164[2][2].f2.f3)), g_20.f2.f4))) != l_246.f1) > 0xEDA8FA795F43D3E7LL) || 0x3B0487F1438CF6DALL), g_148)) || p_12.f1) != l_246.f2)) & l_206.f1), 11)), l_254)) == g_20.f2.f4))
        { 
            const int16_t l_285[2] = {7L,7L};
            int32_t l_288 = (-1L);
            int i;
            ++g_270;
            p_12.f1 = (safe_mod_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u(l_164[2][2].f3, (l_288 |= ((l_81[0][0][0] = (safe_add_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_div_func_uint32_t_u_u(0UL, (safe_lshift_func_uint8_t_u_u(l_285[1], ((safe_div_func_int8_t_s_s((g_52 , g_49[2]), 255UL)) , 252UL))))), g_20.f2.f1)), 0x8FL))) & 255UL)))) , l_197[0][2].f2.f0) != 0x9D747B503CBCB427LL), l_164[2][2].f0.f4));
        }
        else
        { 
            int16_t l_314[4] = {3L,3L,3L,3L};
            int32_t l_325 = (-1L);
            int i;
            if (((((safe_lshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((p_12.f1 < (safe_div_func_uint64_t_u_u((l_165 = ((((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(l_299, 15)), (g_270++))) , (((l_246.f2 = ((((((safe_mod_func_uint64_t_u_u(l_166, (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(p_12.f1, l_312[0][4])), 1)), g_20.f2.f1)), p_12.f1)))) <= p_12.f1) & 0xC0L) , g_20.f0.f2) && 0L) && g_313)) > 0UL) <= 65535UL)) ^ p_12.f0) < p_12.f1)), g_142))), 0xA812A04C1EA07113LL)) < l_197[0][2].f2.f4) >= g_102), 2)) && p_12.f0) == g_20.f1) < g_20.f2.f0))
            { 
                return g_201;
            }
            else
            { 
                uint64_t l_318 = 0x70E9CB2D08710B7DLL;
                l_254 = 1L;
                l_314[0] ^= (l_197[0][2].f2 , l_312[0][3]);
                g_52.f1 = ((!((safe_sub_func_int32_t_s_s((((l_318 | l_314[1]) , 1UL) == (p_12.f1 <= g_52.f1)), g_203)) > g_168)) ^ g_128.f2);
            }
            if (((safe_mod_func_uint16_t_u_u((l_321 , (18446744073709551615UL | (g_322 , (((safe_div_func_uint64_t_u_u((l_245 = 0x36CE4241E0B0FEF9LL), g_20.f2.f4)) == (-10L)) == l_314[0])))), 0x38CCL)) | p_12.f0))
            { 
                l_326--;
            }
            else
            { 
                l_325 = 5L;
            }
        }
    }
    return l_164[2][2].f0.f0;
}



static uint64_t  func_13(const uint32_t  p_14, union U1  p_15, int64_t  p_16, union U7  p_17, union U1  p_18)
{ 
    int32_t l_30 = (-1L);
    uint32_t l_44 = 0xC20E5E2EL;
    int32_t l_45 = 0L;
    int32_t l_47 = 0x6E3B61EAL;
    if (((safe_mul_func_int8_t_s_s(((p_18.f0.f1 >= (safe_add_func_int16_t_s_s((~p_15.f0.f1), ((safe_rshift_func_uint8_t_u_u(l_30, 4)) & (((1UL ^ p_15.f0.f2) >= l_30) >= g_20.f0.f4))))) != 0UL), 1L)) , 0xCC0C7FD5L))
    { 
        uint8_t l_33 = 0xBFL;
        int32_t l_46 = 0xECBC59A6L;
        for (p_17.f1.f3 = 0; (p_17.f1.f3 < 16); ++p_17.f1.f3)
        { 
            int32_t l_43 = 1L;
            g_34 = (l_33 = (0L >= l_30));
            l_47 = (l_46 ^= (g_20.f0.f0 , (safe_mod_func_uint32_t_u_u(g_20.f0.f3, (((l_45 = (safe_add_func_uint8_t_u_u(p_18.f0.f4, ((((safe_mul_func_int16_t_s_s((((((((((safe_add_func_int32_t_s_s((p_15.f0.f2 && 18446744073709551615UL), g_20.f2.f3)) < l_43) & p_15.f2.f2) && 0xB3L) < p_15.f0.f4) & g_20.f1) ^ l_33) >= g_20.f2.f0) , p_18.f0.f3), g_19)) < p_18.f3) >= l_44) != l_33)))) == g_20.f1) ^ g_20.f2.f0)))));
        }
        g_49[3] = (!l_46);
    }
    else
    { 
        for (p_15.f0.f3 = 0; (p_15.f0.f3 >= 53); ++p_15.f0.f3)
        { 
            return p_18.f0.f3;
        }
    }
    return p_15.f2.f3;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20.f0.f0, "g_20.f0.f0", print_hash_value);
    transparent_crc(g_20.f0.f1, "g_20.f0.f1", print_hash_value);
    transparent_crc(g_20.f0.f2, "g_20.f0.f2", print_hash_value);
    transparent_crc(g_20.f0.f3, "g_20.f0.f3", print_hash_value);
    transparent_crc(g_20.f0.f4, "g_20.f0.f4", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2.f0, "g_20.f2.f0", print_hash_value);
    transparent_crc(g_20.f2.f1, "g_20.f2.f1", print_hash_value);
    transparent_crc(g_20.f2.f2, "g_20.f2.f2", print_hash_value);
    transparent_crc(g_20.f2.f3, "g_20.f2.f3", print_hash_value);
    transparent_crc(g_20.f2.f4, "g_20.f2.f4", print_hash_value);
    transparent_crc(g_20.f3, "g_20.f3", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_49[i], "g_49[i]", print_hash_value);

    }
    transparent_crc(g_52.f0, "g_52.f0", print_hash_value);
    transparent_crc(g_52.f1, "g_52.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_128.f3, "g_128.f3", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_200[i][j], "g_200[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_229.f0, "g_229.f0", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_322.f0, "g_322.f0", print_hash_value);
    transparent_crc(g_385, "g_385", print_hash_value);
    transparent_crc(g_386, "g_386", print_hash_value);
    transparent_crc(g_387, "g_387", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
