// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_89a7f2c8.c --- cctest case csmith_89a7f2c8 (csmith seed 2309485256)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x22288413 */
/* @exp_ticks 0xa40 */
/* @sim_err 11.10 */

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

// Options:   -s 2309485256 -o /tmp/csmith_gen_48egkm_0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   const struct S0  f1;
   int8_t  f2;
};


static uint64_t g_31[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint32_t g_76[4] = {1UL,1UL,1UL,1UL};
static uint64_t g_77 = 0x7E981C310705E773LL;
static uint64_t g_83 = 0UL;
static int16_t g_85 = (-9L);
static uint8_t g_123 = 0UL;
static int32_t g_139 = 0L;
static int32_t g_141 = 0x6476FD32L;
static struct S0 g_146[1] = {{0xE7BD33CEA4A799C4LL}};
static uint16_t g_156 = 0x2D6AL;



static uint32_t  func_1(void);
static struct S0  func_15(uint16_t  p_16, const uint16_t  p_17, int16_t  p_18, int8_t  p_19, uint16_t  p_20);
static uint64_t  func_21(uint64_t  p_22, const int32_t  p_23);
static int8_t  func_28(uint8_t  p_29, struct S0  p_30);




static uint32_t  func_1(void)
{ 
    struct S0 l_32 = {8UL};
    int32_t l_142 = 0x19E39778L;
    const uint8_t l_143 = 1UL;
    int32_t l_147 = 8L;
    l_147 = (safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(65535UL, 10)) && (safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_add_func_int16_t_s_s(((func_15(((((l_142 = func_21((safe_add_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(func_28(g_31[1], l_32), 0x0AL)) , g_85), 0x99L)), g_31[1])) | 0xC57367104891CAF8LL) >= 0x2834994D0E7C8823LL) >= 1L), l_143, g_31[1], l_32.f0, l_143) , 0x85D13469L) , l_142), g_31[1])) ^ l_32.f0))), 0x1D7ECA506553B860LL)), 65530UL))), g_31[1])) && (-3L)), l_143));
    g_146[0] = func_15(((l_147 = ((g_156 |= ((safe_lshift_func_uint8_t_u_u(0x1CL, 5)) | (l_147 <= (((((l_32.f0 && (safe_div_func_uint16_t_u_u(((((safe_add_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u((g_141 < 9UL), g_123)) <= g_123) || 0xA309C989L), 0xAA6EL)) || l_143) || 0x90A9L) <= g_139), l_142))) && l_32.f0) < l_143) , l_147) ^ l_143)))) != (-9L))) , 0x58DAL), l_32.f0, l_142, l_142, g_139);
    return g_76[0];
}



static struct S0  func_15(uint16_t  p_16, const uint16_t  p_17, int16_t  p_18, int8_t  p_19, uint16_t  p_20)
{ 
    uint64_t l_145[1][3][5] = {{{0x14FAD7DE1A35A1EFLL,0x2C97804E31C67621LL,0x2C97804E31C67621LL,0x14FAD7DE1A35A1EFLL,0x2C97804E31C67621LL},{18446744073709551613UL,18446744073709551613UL,0xBF8190269B8F49FFLL,18446744073709551613UL,18446744073709551613UL},{0x2C97804E31C67621LL,0x14FAD7DE1A35A1EFLL,0x2C97804E31C67621LL,0x2C97804E31C67621LL,0x14FAD7DE1A35A1EFLL}}};
    int i, j, k;
    g_139 ^= (safe_unary_minus_func_int16_t_s(l_145[0][1][1]));
    g_139 = (g_141 = p_18);
    return g_146[0];
}



static uint64_t  func_21(uint64_t  p_22, const int32_t  p_23)
{ 
    uint32_t l_105[1];
    int32_t l_120 = 0xD9536661L;
    int32_t l_122[4][2][4] = {{{(-4L),(-4L),0x9336AE27L,8L},{8L,0x0802EBDDL,0x9336AE27L,0x0802EBDDL}},{{(-4L),0x2F80E566L,0x4C0DA393L,0x9336AE27L},{0x0802EBDDL,0x2F80E566L,0x2F80E566L,0x0802EBDDL}},{{0x2F80E566L,0x0802EBDDL,(-4L),8L},{0x2F80E566L,(-4L),0x2F80E566L,0x9336AE27L}},{{0x2F80E566L,0x4C0DA393L,0x9336AE27L,0x9336AE27L},{8L,8L,(-4L),0x4C0DA393L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_105[i] = 0UL;
    for (g_77 = 0; (g_77 <= 3); g_77 += 1)
    { 
        int i;
        l_105[0]++;
        if (g_76[g_77])
            continue;
    }
    for (p_22 = 0; (p_22 >= 37); ++p_22)
    { 
        int32_t l_117 = (-1L);
        uint64_t l_118 = 18446744073709551609UL;
        int32_t l_121[1];
        int i;
        for (i = 0; i < 1; i++)
            l_121[i] = 0xB6F1E529L;
        if ((safe_add_func_int8_t_s_s(((g_77 | (+(g_77 ^ (p_22 || (safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_105[0], l_117)), l_118)))))) ^ l_117), l_117)))
        { 
            int16_t l_119 = 6L;
            if (l_119)
                break;
            l_120 = (g_31[0] | (0x83L == 1L));
        }
        else
        { 
            int32_t l_140 = 0xE7A5B985L;
            ++g_123;
            for (g_85 = 0; (g_85 <= 0); g_85 += 1)
            { 
                int i;
                g_141 ^= (0x5AA8E54492987305LL | (((safe_sub_func_uint32_t_u_u(((g_76[g_85] >= ((g_139 = (~(g_77 = ((safe_add_func_uint16_t_u_u((((l_121[g_85] ^ ((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(((((1L | g_123) < 1UL) & p_22) > p_22), 2)) | g_123), g_123)) == p_22)) != 0xFE0775E6L) && 0UL), 0x09B6L)) || p_23)))) == 250UL)) < g_31[1]), (-7L))) >= g_31[1]) >= l_140));
            }
            return g_139;
        }
    }
    return l_122[3][0][0];
}



static int8_t  func_28(uint8_t  p_29, struct S0  p_30)
{ 
    const int32_t l_37 = 0xB2C4EB0AL;
    union U1 l_66[3] = {{{4UL}},{{4UL}},{{4UL}}};
    uint32_t l_103 = 1UL;
    int32_t l_104 = 1L;
    int i;
    if ((((safe_rshift_func_uint16_t_u_u(6UL, 7)) > ((0xB088L == (safe_mod_func_uint64_t_u_u(0x46B51F0EF2F37FC0LL, (l_37 || p_29)))) > p_30.f0)) == g_31[1]))
    { 
        uint64_t l_38 = 0x6ADD33D73C12D493LL;
        uint16_t l_44 = 65526UL;
        const union U1 l_46 = {{18446744073709551612UL}};
        int32_t l_55 = 1L;
        l_38 |= ((0xDC0F1FA6F63EEDA7LL ^ (p_30.f0 = (((p_30.f0 || 0x7FC7DF39L) , 0xC5A4L) , 0UL))) , p_30.f0);
        if ((+0x1F64L))
        { 
            return p_29;
        }
        else
        { 
            uint64_t l_45 = 18446744073709551611UL;
            int32_t l_54[2];
            int i;
            for (i = 0; i < 2; i++)
                l_54[i] = (-1L);
            for (l_38 = 23; (l_38 == 33); l_38 = safe_add_func_int16_t_s_s(l_38, 7))
            { 
                uint16_t l_53 = 0xAC77L;
                if (g_31[1])
                    break;
                l_55 = ((((((safe_lshift_func_uint16_t_u_u((l_37 != (l_45 = l_44)), (((l_46 , ((((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_31[1] > p_30.f0), (-1L))), g_31[1])) || 0xF554C62BL) != 0x1165L) | 0UL)) == g_31[0]) > l_53))) < l_54[0]) && 0x8BEA8E43L) == g_31[1]) > 0x05L) | 0x7AL);
            }
        }
    }
    else
    { 
        const union U1 l_67 = {{18446744073709551609UL}};
        for (p_29 = 24; (p_29 >= 52); ++p_29)
        { 
            int32_t l_68 = 0L;
            int16_t l_84 = 0x27FCL;
            if (((safe_rshift_func_int8_t_s_u(p_29, ((p_30.f0--) <= (safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((l_66[2] , (((g_31[2] , (l_67 , p_29)) || l_68) != l_68)), p_29)), p_29))))) || g_31[2]))
            { 
                int16_t l_69 = 3L;
                int32_t l_82 = 0L;
                l_82 &= ((((l_69 <= (safe_rshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s((g_77 = (safe_mod_func_int8_t_s_s(g_31[1], (g_76[0] = l_37)))), (((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((l_69 != g_31[2]), 10)) && g_31[1]), g_31[2])) > 0x2A19D8D7L) | 1L))) != g_31[1]), p_30.f0))) || 0x0C6BL) , l_69) && 0xBB13L);
                g_83 = g_77;
            }
            else
            { 
                l_84 = p_30.f0;
            }
        }
    }
    g_85 &= (0x89L || 0UL);
    l_104 = (l_103 = (safe_add_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((+((((l_66[2].f0.f0 <= (safe_lshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_add_func_int16_t_s_s(p_29, (safe_mod_func_int8_t_s_s((p_30.f0 != ((g_76[1] != 8UL) & g_31[1])), p_30.f0)))), 0x4A90L)) & g_31[1]), g_85)) || p_30.f0), 65527UL)) , p_30.f0), l_37))) | g_31[2]) != 0xAA3AL) && 0L)) && l_66[2].f0.f0), g_85)) ^ 0xD3DFDFBAD2945289LL), l_66[2].f1.f0)));
    return l_104;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_76[i], "g_76[i]", print_hash_value);

    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_146[i].f0, "g_146[i].f0", print_hash_value);

    }
    transparent_crc(g_156, "g_156", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
