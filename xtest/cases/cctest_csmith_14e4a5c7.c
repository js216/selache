// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_14e4a5c7.c --- cctest case csmith_14e4a5c7 (csmith seed 350528967)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6ef03a56 */
/* @exp_ticks 0xc49 */
/* @sim_err 10.00 */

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

// Options:   -s 350528967 -o /tmp/csmith_gen_blwzyh2r/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   const uint64_t  f1;
   int32_t  f2;
   const uint16_t  f3;
   int8_t  f4;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   uint8_t  f1;
   const uint32_t  f2;
   int16_t  f3;
};


static int32_t g_2[2][1][1] = {{{0x8462751CL}},{{0x8462751CL}}};
static int32_t g_3 = (-1L);
static int32_t g_4 = 0x5934215EL;
static int32_t g_5 = 1L;
static int16_t g_6 = 0L;
static int16_t g_7[4] = {0x5155L,0x5155L,0x5155L,0x5155L};
static uint16_t g_8 = 6UL;
static const union U1 g_20 = {-1L};
static uint32_t g_22 = 0x5411AA84L;
static uint32_t g_39 = 0x5A46E494L;
static int16_t g_106 = (-1L);
static uint64_t g_155 = 18446744073709551609UL;
static uint16_t g_184 = 1UL;
static uint16_t g_214 = 0xD10BL;
static int16_t g_237 = (-1L);
static uint32_t g_254 = 0x7033AF23L;
static uint64_t g_261 = 0x2882C1471146A460LL;
static int64_t g_277 = 0L;
static uint32_t g_278 = 0x0CE8927BL;
static uint64_t g_284 = 0UL;
static int32_t g_287 = 0x0A8F4C84L;
static uint8_t g_357 = 0x83L;
static int32_t g_396 = 0x596C84EBL;
static int32_t g_412 = 0x4ABB6083L;
static int64_t g_419[5] = {0L,0L,0L,0L,0L};
static uint16_t g_420 = 3UL;
static struct S0 g_458 = {0x22L,0UL,0x819D411DL,0x7089L,-10L};
static uint32_t g_482[1] = {0x8A567585L};
static uint64_t g_496 = 0UL;



static int32_t  func_1(void);
static int8_t  func_13(uint32_t  p_14, int64_t  p_15, const union U1  p_16, union U1  p_17, union U1  p_18);
static struct S0  func_30(int8_t  p_31, int8_t  p_32, const int32_t  p_33);
static int8_t  func_42(int64_t  p_43, union U1  p_44, const uint32_t  p_45, uint8_t  p_46, uint8_t  p_47);




static int32_t  func_1(void)
{ 
    int16_t l_19 = (-7L);
    union U1 l_23[5] = {{0x9495E0E2L},{0x9495E0E2L},{0x9495E0E2L},{0x9495E0E2L},{0x9495E0E2L}};
    uint64_t l_311 = 4UL;
    uint16_t l_318 = 7UL;
    int32_t l_341[4][1];
    uint64_t l_362 = 1UL;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_341[i][j] = 0x76175C34L;
    }
lbl_409:
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        uint8_t l_21 = 0x63L;
        int32_t l_288 = (-6L);
        const union U1 l_310[3][3][2] = {{{{0xB5FE0F0CL},{0L}},{{0L},{0L}},{{-1L},{0L}}},{{{0L},{0L}},{{0xB5FE0F0CL},{0xDD9E813DL}},{{-1L},{0xB5FE0F0CL}}},{{{0xDD9E813DL},{0L}},{{0xDD9E813DL},{0xB5FE0F0CL}},{{-1L},{0xDD9E813DL}}}};
        int i, j, k;
        for (g_4 = 0; (g_4 <= 0); g_4 += 1)
        { 
            union U1 l_24 = {0x7E9F21C9L};
            uint32_t l_290[5];
            int i;
            for (i = 0; i < 5; i++)
                l_290[i] = 0x75A880BEL;
            for (g_5 = 0; (g_5 >= 0); g_5 -= 1)
            { 
                return g_2[1][0][0];
            }
            g_8--;
            if ((safe_mul_func_int8_t_s_s(func_13(l_19, g_3, g_20, ((((g_22 ^= l_21) , 0x62L) , g_3) , l_23[4]), l_24), l_23[4].f3)))
            { 
                int8_t l_289 = 0x8AL;
                ++g_284;
                g_5 = (-10L);
                ++l_290[4];
            }
            else
            { 
                uint32_t l_301 = 0xA0016889L;
                g_287 = (((safe_lshift_func_uint8_t_u_s((((safe_sub_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(l_301, (g_39 , (safe_mod_func_int16_t_s_s((g_7[0] = (safe_rshift_func_uint16_t_u_u((((l_21 && (safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((l_310[1][1][0] , (-5L)), l_301)), g_20.f1))) , l_24.f1) >= 0xF2A45AC7D6070DEALL), l_24.f2))), l_24.f0))))) | 0x4CD5AEAFD40EE2B2LL), g_3)), g_287)) && g_106) , g_261), 7)) | l_311) & l_310[1][1][0].f3);
            }
            for (g_214 = 0; (g_214 <= 0); g_214 += 1)
            { 
                uint16_t l_319 = 0x817EL;
                g_5 &= (g_287 = ((((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((l_318 , l_319), (((safe_mul_func_int16_t_s_s(0x33CCL, (safe_add_func_uint8_t_u_u((g_184 > 0x5A1C8127L), g_20.f1)))) <= l_310[1][1][0].f1) >= 8L))) && 0x7A743F5AL), 0xE8L)), l_290[4])) < l_24.f0) != g_8) <= g_155));
            }
        }
        g_5 = ((safe_add_func_int16_t_s_s((0xD899L == (safe_mul_func_uint16_t_u_u((((g_2[1][0][0] == (safe_div_func_uint16_t_u_u((g_155 <= ((safe_div_func_uint64_t_u_u(((((safe_lshift_func_int16_t_s_u(l_23[4].f2, g_20.f3)) != l_288) <= g_5) , 0xC000D35B4687BF49LL), g_287)) && g_2[0][0][0])), g_284))) , l_21) >= g_3), g_5))), 0x240BL)) , 0xE121EC47L);
        for (g_4 = 0; (g_4 >= 0); g_4 -= 1)
        { 
            int64_t l_336 = (-1L);
            uint32_t l_355 = 0UL;
            int8_t l_375 = 1L;
            if ((safe_lshift_func_uint8_t_u_u(247UL, 2)))
            { 
                uint64_t l_342 = 0x8FA247C74D67DD47LL;
                int32_t l_343 = 0xEF45F2ABL;
                l_23[4].f0 = (l_336 && 0x2DL);
                l_343 |= ((safe_div_func_uint64_t_u_u((g_237 != (((l_23[4].f0 ^= ((safe_rshift_func_int16_t_s_s((l_318 == ((l_341[3][0] |= g_277) <= (0x8B51C1F9FFFE23A0LL <= 0L))), g_214)) >= l_342)) >= g_106) , g_5)), g_20.f1)) == g_20.f2);
            }
            else
            { 
                uint8_t l_346 = 2UL;
                int32_t l_356[4] = {7L,7L,7L,7L};
                int i;
                g_287 = (+(g_5 = ((l_355 = (((+g_284) <= (l_346 < g_8)) && ((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_318, 0x2DL)), 65535UL)) , l_341[3][0]) < 0UL), g_287)), g_2[0][0][0])) , g_278))) | g_7[3])));
                g_357++;
            }
            l_288 &= l_19;
            g_287 = ((safe_mul_func_uint8_t_u_u(l_362, ((((safe_sub_func_int32_t_s_s(l_341[3][0], ((safe_mul_func_int16_t_s_s((-2L), (((g_357 , 0xA9A3L) , l_288) , 1L))) > g_20.f1))) < l_336) == l_288) , l_310[1][1][0].f2))) <= g_20.f1);
            for (l_288 = 0; (l_288 >= 0); l_288 -= 1)
            { 
                g_5 = (g_254 == ((g_284 > ((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((0x5AF0169211E827F5LL == (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u((l_375 > l_341[0][0]), 7UL)), 0x0BL))), 13)), l_341[0][0])) == 0xA4L)) & g_3));
                if (l_318)
                    break;
                if (l_23[4].f1)
                    continue;
            }
        }
    }
    for (g_237 = 0; (g_237 != 25); g_237 = safe_add_func_int16_t_s_s(g_237, 1))
    { 
        int16_t l_380 = 0x5892L;
        int32_t l_398 = (-8L);
        int32_t l_399[4][1] = {{0L},{8L},{0L},{8L}};
        int i, j;
        for (g_3 = (-30); (g_3 > (-26)); g_3++)
        { 
            uint8_t l_395 = 0x9EL;
            l_380 = (g_287 = (g_5 = 3L));
            for (l_19 = (-26); (l_19 > (-8)); l_19++)
            { 
                const int32_t l_383 = 0x7DA2CB06L;
                int32_t l_397[1][4] = {{0L,0L,0L,0L}};
                int i, j;
                g_287 = g_155;
                if (l_383)
                    break;
                l_399[3][0] = (((g_20 , l_380) & (l_398 = (((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_u(((l_397[0][2] = ((safe_unary_minus_func_uint8_t_u((((safe_lshift_func_int16_t_s_s((g_277 , l_395), l_383)) > g_278) > g_396))) > g_39)) , l_380), g_2[1][0][0])) == (-1L)) && 9UL), g_20.f1)), g_284)), g_357)) || l_380) && g_20.f2))) < 0L);
            }
        }
    }
    if (((safe_add_func_int64_t_s_s((((safe_mod_func_int16_t_s_s((safe_mod_func_int64_t_s_s(l_318, (0x07L || ((~(g_8 = ((safe_mod_func_int8_t_s_s(g_8, g_2[1][0][0])) , 0xB52BL))) && 18446744073709551609UL)))), l_23[4].f0)) || g_8) , l_318), 0xBFEA59CFC95A83FDLL)) ^ 3L))
    { 
        uint16_t l_413[5][3][4] = {{{0UL,0x31B3L,0x4C12L,0x19CBL},{0x19CBL,1UL,0x4431L,0x31B3L},{0x43B7L,0x4431L,0x4431L,0x43B7L}},{{0x19CBL,0x2C34L,0x4C12L,0x39F1L},{0UL,65535UL,0x39F1L,0xE67EL},{0x39F1L,0xE67EL,0xF305L,0xE67EL}},{{0x4431L,65535UL,1UL,0x39F1L},{65533UL,0x2C34L,0xE67EL,0x43B7L},{1UL,0x4431L,0x31B3L,0x31B3L}},{{1UL,1UL,0xE67EL,0x19CBL},{65533UL,0x31B3L,1UL,0x2C34L},{0x4431L,0UL,0xF305L,1UL}},{{0x39F1L,0UL,0x39F1L,0x2C34L},{0UL,0x31B3L,0x4C12L,0x19CBL},{0x19CBL,1UL,0x4431L,0x31B3L}}};
        uint64_t l_439 = 0xBED504CF9AAC966BLL;
        int i, j, k;
        for (g_214 = 0; (g_214 <= 0); g_214 += 1)
        { 
            int32_t l_418 = 1L;
            int8_t l_437[2];
            int32_t l_438[2][5] = {{0x6A9C6B7EL,0x4FA1BAC8L,0x6A9C6B7EL,0x4FA1BAC8L,0x6A9C6B7EL},{(-6L),(-6L),(-6L),(-6L),(-6L)}};
            int i, j;
            for (i = 0; i < 2; i++)
                l_437[i] = 0x5BL;
            for (g_357 = 0; (g_357 <= 3); g_357 += 1)
            { 
                int32_t l_410[3];
                int16_t l_411 = 0L;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_410[i] = (-4L);
                if (g_20.f0)
                    goto lbl_409;
                l_413[3][0][0]--;
            }
            for (g_278 = 0; (g_278 <= 0); g_278 += 1)
            { 
                int i, j;
                g_5 = (safe_lshift_func_uint16_t_u_s(g_7[g_278], 6));
                ++g_420;
                l_439 ^= (safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((((0xE282L ^ (g_7[(g_214 + 1)] = 1L)) | (safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((-1L) || (safe_mod_func_int32_t_s_s((l_438[1][2] = (safe_mod_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(l_341[(g_214 + 3)][g_214], g_237)) & 0UL), l_437[1]))), l_413[3][1][1]))), l_413[3][0][0])), g_4))) <= 0x2C8177F6L), l_341[(g_214 + 3)][g_214])), 2));
            }
        }
    }
    else
    { 
        uint8_t l_448 = 249UL;
        int32_t l_451 = 0x0AB2461AL;
        int32_t l_452 = 9L;
        int8_t l_459[4] = {(-1L),(-1L),(-1L),(-1L)};
        int i;
lbl_460:
        g_287 = (!((safe_lshift_func_uint8_t_u_s((l_448 = ((safe_div_func_uint16_t_u_u(0UL, 1UL)) != (0x4F0DL < (safe_mod_func_int32_t_s_s(((((~(g_357 == 0xC7L)) > 0UL) <= l_23[4].f3) <= l_23[4].f2), l_311))))), l_23[4].f2)) , g_155));
        if ((safe_lshift_func_uint16_t_u_s((--g_184), (((l_452 = l_448) & (0x4D27L <= ((((~(((safe_sub_func_int32_t_s_s(((g_357 > (g_458 , g_419[4])) , 0x15D9A1E7L), 0x91DBD962L)) <= g_3) || g_20.f2)) <= g_412) == g_278) , l_459[0]))) & l_23[4].f0))))
        { 
            int64_t l_469 = (-1L);
            int32_t l_477 = 0x2EF9F7F2L;
            int32_t l_491 = 0xAD23AA41L;
            if (g_20.f2)
                goto lbl_460;
            if ((0L || ((safe_rshift_func_uint16_t_u_s(0x0679L, (safe_lshift_func_int8_t_s_u((-5L), (((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(l_469, g_2[1][0][0])), g_277)) ^ 1L) | 0L))))) , l_469)))
            { 
                uint16_t l_470 = 0xCD62L;
                --l_470;
                l_477 = ((safe_mod_func_int16_t_s_s((g_458.f4 != (safe_add_func_uint8_t_u_u((g_39 , g_214), (((g_278 = (1UL ^ 0xDA87L)) , l_23[4].f3) > 65535UL)))), 5UL)) , 0x4C8BBC05L);
                g_5 = (((g_396 , (safe_mod_func_int64_t_s_s(((l_477 | l_477) ^ ((safe_lshift_func_int8_t_s_s((g_482[0] = (g_458.f4 = (l_477 , g_39))), 1)) < g_458.f2)), l_459[1]))) , g_7[1]) > l_23[4].f2);
            }
            else
            { 
                return g_7[0];
            }
            l_491 ^= ((safe_sub_func_uint64_t_u_u((((safe_sub_func_uint16_t_u_u(l_477, 1UL)) > ((safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s(((g_357 = (((g_419[4] >= l_477) <= l_23[4].f3) && l_477)) && 0xAAL), g_2[1][0][0])), g_277)) && 4294967295UL)) >= l_452), g_412)) != g_482[0]);
        }
        else
        { 
            int64_t l_494 = 0x67BFCB1B677FF2C7LL;
            uint64_t l_505[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
            int i;
            for (g_39 = 14; (g_39 == 4); g_39 = safe_sub_func_int8_t_s_s(g_39, 6))
            { 
                int32_t l_495 = (-1L);
                g_496++;
                l_23[4].f0 = (safe_mul_func_uint16_t_u_u(((0xD903L > (safe_add_func_int8_t_s_s((((!0xAAL) <= g_458.f1) || (((safe_unary_minus_func_int64_t_s(g_261)) <= l_494) && l_459[2])), 252UL))) == l_505[0]), g_3));
            }
        }
    }
    return g_214;
}



static int8_t  func_13(uint32_t  p_14, int64_t  p_15, const union U1  p_16, union U1  p_17, union U1  p_18)
{ 
    uint32_t l_34 = 4294967291UL;
    struct S0 l_38 = {0x68L,0xE9D070FEEA3821C7LL,0x0FC5C2F0L,1UL,-2L};
    union U1 l_57 = {0xE9EE1947L};
    g_5 = 0xD021AA29L;
    for (p_17.f3 = 8; (p_17.f3 <= (-11)); p_17.f3 = safe_sub_func_uint16_t_u_u(p_17.f3, 1))
    { 
        int8_t l_56 = 3L;
        const int32_t l_58 = (-1L);
        p_18.f0 = (!(safe_mul_func_int16_t_s_s((func_30(l_34, (safe_rshift_func_int16_t_s_s((g_7[2] = ((+(l_38 , ((g_39--) , (func_42((safe_sub_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(((p_16.f1 || ((safe_mul_func_int8_t_s_s(((l_56 |= (safe_sub_func_int8_t_s_s(0L, 2UL))) > p_18.f1), p_17.f3)) >= 0x40EFL)) , g_7[3]), p_17.f3)) || p_18.f3), g_3)), l_57, l_58, p_14, p_18.f2) >= l_58)))) != p_18.f3)), l_58)), g_4) , l_38.f3), l_58)));
    }
    return l_34;
}



static struct S0  func_30(int8_t  p_31, int8_t  p_32, const int32_t  p_33)
{ 
    uint32_t l_167 = 0x7ED5DE96L;
    int32_t l_168[1][1];
    uint64_t l_169 = 0xEB02B935C2CC3DE6LL;
    int32_t l_170 = 0xFEDCC949L;
    int32_t l_232 = 0xE154AAB1L;
    uint32_t l_250[3];
    struct S0 l_283[1] = {{8UL,0UL,0xC17A56BCL,0UL,0x9AL}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_168[i][j] = 0x11152AC1L;
    }
    for (i = 0; i < 3; i++)
        l_250[i] = 0x6801FEF5L;
    if ((safe_div_func_uint16_t_u_u(((((((safe_sub_func_uint32_t_u_u((l_170 = (((((((safe_rshift_func_int16_t_s_u(((p_31 = ((safe_div_func_uint8_t_u_u(g_7[1], l_167)) > (((l_168[0][0] = 1L) | ((-5L) >= g_106)) ^ l_167))) <= p_33), g_4)) < 0x9B48C2824128E350LL) == 0x38L) == 0x108F3773L) ^ 0xC3613B7DAF6EE457LL) || l_169) , g_20.f3)), 3UL)) >= 0UL) | p_33) && l_169) | g_20.f3) >= (-5L)), p_33)))
    { 
        int32_t l_186 = 0x1E1293A1L;
        uint32_t l_187[1];
        int i;
        for (i = 0; i < 1; i++)
            l_187[i] = 1UL;
        g_5 = ((safe_add_func_int64_t_s_s(((((((safe_sub_func_uint64_t_u_u((g_106 > g_22), (safe_unary_minus_func_int64_t_s(((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((((safe_mul_func_uint8_t_u_u((((g_184 = l_168[0][0]) && ((~((l_186 |= 0xD5B4L) != l_187[0])) == p_31)) || g_184), l_187[0])) > 0x51C69C4BL) , 0x124D0950DC5A684DLL), g_6)), 3)), 0xACE3L)) <= l_187[0]))))) > l_168[0][0]) != g_39) != g_20.f2) , l_187[0]) <= l_187[0]), 6UL)) < 0xBD8C4516L);
    }
    else
    { 
        uint16_t l_206 = 0xE6FEL;
        int32_t l_211 = 0xB18042E1L;
        int32_t l_272 = 0xF5BD36EAL;
        for (g_8 = 0; (g_8 < 33); ++g_8)
        { 
            int16_t l_198 = 0x881AL;
            int32_t l_208 = 0L;
            int32_t l_209 = 0x27989E97L;
            int32_t l_212 = 0x63E69064L;
            int32_t l_213 = 0x01DAD36DL;
            if (((safe_add_func_uint64_t_u_u((((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int16_t_s_s((((g_5 <= (((l_168[0][0] |= 65529UL) > (0x867F314E3B0AB2CFLL > ((g_184 == 0x22A7L) & 4L))) <= g_20.f2)) < l_170) , l_198), 65535UL)) || g_22), g_20.f2)) , g_2[0][0][0]) && 0L), p_32)) == 7UL))
            { 
                uint64_t l_205 = 0UL;
                int32_t l_207 = 4L;
                l_207 = (g_2[1][0][0] && (l_206 ^= (safe_div_func_int16_t_s_s(g_155, (safe_mul_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((l_198 != p_31), l_205)) | 0UL), p_32))))));
            }
            else
            { 
                int32_t l_210[4][2][3] = {{{0x2E89E7A3L,0x332FEFF4L,0x2E89E7A3L},{(-1L),0x014F3C25L,(-1L)}},{{0x2E89E7A3L,0x332FEFF4L,0x2E89E7A3L},{(-1L),0x014F3C25L,(-1L)}},{{0x2E89E7A3L,0x332FEFF4L,0x2E89E7A3L},{(-1L),0x014F3C25L,(-1L)}},{{0x2E89E7A3L,0x332FEFF4L,0x2E89E7A3L},{(-1L),0x014F3C25L,(-1L)}}};
                int i, j, k;
                g_214--;
            }
            if (p_33)
                continue;
            for (l_212 = 0; (l_212 < (-1)); l_212--)
            { 
                g_5 = 0x72F02FFEL;
            }
        }
        if ((!(--g_155)))
        { 
            uint32_t l_233 = 0x0C13F382L;
            int32_t l_253 = 0x255A8A43L;
            if ((((g_155 && (((safe_add_func_int32_t_s_s(((g_155++) == ((l_169 || ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s(g_5, (p_33 < l_232))) & g_22) >= p_31), l_206)), 4)) && 0x4509L)) < l_233)), g_2[0][0][0])) || 3L) , 0x6B455545A2E4B3AALL)) > g_4) != 0x61A950A55D307A31LL))
            { 
                uint32_t l_234 = 0xE26954D5L;
                --l_234;
                l_211 = (((g_237 = l_211) ^ (safe_mod_func_uint8_t_u_u((0xDFL && (((((~0x1558F2B1258CBBCELL) && (((safe_div_func_int8_t_s_s((((!((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(p_33, 1)) || 0xD8D9L), l_234)), p_32)) == l_234)) | l_168[0][0]) & p_33), 0xE1L)) <= g_20.f0) && g_214)) <= g_155) > 1L) > p_32)), 1UL))) & 0xEDL);
            }
            else
            { 
                --l_250[0];
                ++g_254;
                l_253 = (p_33 >= (p_33 || (((l_211 |= (g_155 = 1UL)) || 0xD12C228CF20DE4EALL) > 0x00BC5657L)));
            }
            for (l_233 = 28; (l_233 > 2); l_233 = safe_sub_func_int32_t_s_s(l_233, 3))
            { 
                int32_t l_273 = (-8L);
                g_261++;
                g_5 = (~(safe_add_func_uint8_t_u_u((l_272 = (l_211 ^= (safe_rshift_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_s(g_22, (!g_20.f2))) ^ (((g_20 , (-1L)) != 7L) == l_167)) | g_237) ^ 9L), l_253)))), l_273)));
            }
        }
        else
        { 
            uint64_t l_274 = 0xD17187E54C48CFC1LL;
            l_274++;
        }
    }
    l_232 ^= (((0UL && ((l_170 = 0UL) && ((g_278++) == ((safe_mod_func_uint8_t_u_u(255UL, (p_32 = (p_31 = l_250[0])))) < p_33)))) ^ p_33) , g_22);
    return l_283[0];
}



static int8_t  func_42(int64_t  p_43, union U1  p_44, const uint32_t  p_45, uint8_t  p_46, uint8_t  p_47)
{ 
    int16_t l_59 = 0x2DF5L;
    int32_t l_126[2][3];
    int8_t l_153 = (-5L);
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_126[i][j] = (-7L);
    }
    for (p_44.f1 = 0; (p_44.f1 <= 0); p_44.f1 += 1)
    { 
        uint16_t l_64 = 0UL;
        int16_t l_67[4][4][3] = {{{1L,0x7E2CL,(-4L)},{1L,0x7E2CL,1L},{(-1L),0xD242L,(-4L)},{(-1L),(-1L),1L}},{{1L,0xD242L,1L},{1L,0x7E2CL,(-4L)},{1L,0x7E2CL,1L},{(-1L),0xD242L,(-4L)}},{{(-1L),(-1L),1L},{1L,0xD242L,1L},{1L,0x7E2CL,(-4L)},{1L,0x7E2CL,1L}},{{(-1L),0xD242L,(-4L)},{(-1L),(-1L),1L},{1L,0xD242L,1L},{1L,0x7E2CL,(-4L)}}};
        int32_t l_68 = 8L;
        int32_t l_84 = 0L;
        int i, j, k;
        g_5 = ((l_59 < (safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s((l_68 |= ((l_64 &= p_46) >= (safe_sub_func_int8_t_s_s(((l_67[2][0][1] = 4294967295UL) && l_67[2][0][1]), 0xBBL)))), p_43)), (-1L)))) <= 0xCCFBL);
        l_84 = (p_43 , (((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u((l_68 = l_64))), 1L)), (safe_add_func_uint32_t_u_u(p_47, l_59)))), 0x115EA955L)) == g_7[2]) && p_47), p_45)), p_44.f1)) == l_59), p_45)) , p_44.f1) || p_47));
        for (g_22 = 0; (g_22 <= 0); g_22 += 1)
        { 
            uint32_t l_107 = 0xF3D1A1A3L;
            const uint32_t l_154 = 0x0A8C7178L;
            for (g_5 = 0; (g_5 >= 0); g_5 -= 1)
            { 
                int i, j, k;
                l_84 ^= ((safe_mod_func_uint32_t_u_u((g_2[g_22][p_44.f1][g_5] < p_43), (safe_sub_func_uint8_t_u_u(p_46, (p_44 , p_45))))) , p_43);
            }
            if (g_20.f1)
                break;
            if (((safe_unary_minus_func_uint32_t_u((safe_lshift_func_int8_t_s_u(l_67[2][0][1], p_44.f1)))) == p_44.f1))
            { 
                int32_t l_97[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_97[i] = 0x68274657L;
                l_97[2] = (((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((~l_97[2]), 7)), (((safe_mod_func_int8_t_s_s(l_67[2][0][1], l_64)) || (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((p_43 == p_45), g_20.f1)), 65535UL)), 0x6138L))) , g_8))) >= 1UL) , 0x8F0B38F1L);
                ++l_107;
            }
            else
            { 
                const struct S0 l_125 = {0xBBL,0UL,0x01FE0272L,0xDAE8L,0x6AL};
                l_126[0][2] = (safe_mul_func_uint8_t_u_u((p_47 = (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((!(l_68 ^= (g_6 || p_43))), (safe_rshift_func_int16_t_s_u(0x9567L, 13)))), (safe_rshift_func_uint8_t_u_s(((((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((l_125 , g_3), g_22)), g_20.f1)) == g_20.f1) != g_20.f1) == g_7[0]), 3))))), l_125.f1));
                g_5 = (safe_add_func_uint64_t_u_u((g_155 = (safe_mul_func_uint16_t_u_u(p_47, (safe_add_func_uint32_t_u_u(((((safe_div_func_uint64_t_u_u((safe_div_func_int32_t_s_s((((safe_add_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u(((((g_6 = (safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(p_45, (safe_lshift_func_uint8_t_u_s(l_126[1][0], 6)))), (((g_7[2] ^ 0xD2F6L) || g_20.f3) , l_153))), l_107)), g_6))) | 0x93A2L) > 0x4BL) , 0x733A1BBBL), g_20.f3)), 2)) , l_125.f4) == p_43), l_154)) && g_20.f2) < l_59), g_106)), g_3)) != g_5) && g_6) , 0xCED543F0L), l_64))))), 0x79C988215CFFAB6CLL));
            }
            for (g_155 = 0; (g_155 <= 0); g_155 += 1)
            { 
                uint32_t l_156 = 4294967288UL;
                l_156++;
            }
        }
    }
    return p_46;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_20.f3, "g_20.f3", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_396, "g_396", print_hash_value);
    transparent_crc(g_412, "g_412", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_419[i], "g_419[i]", print_hash_value);

    }
    transparent_crc(g_420, "g_420", print_hash_value);
    transparent_crc(g_458.f0, "g_458.f0", print_hash_value);
    transparent_crc(g_458.f1, "g_458.f1", print_hash_value);
    transparent_crc(g_458.f2, "g_458.f2", print_hash_value);
    transparent_crc(g_458.f3, "g_458.f3", print_hash_value);
    transparent_crc(g_458.f4, "g_458.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_482[i], "g_482[i]", print_hash_value);

    }
    transparent_crc(g_496, "g_496", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
