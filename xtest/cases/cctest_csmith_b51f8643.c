// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b51f8643.c --- cctest case csmith_b51f8643 (csmith seed 3038742083)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xad9dffc0 */
/* @exp_ticks 0x1471 */
/* @sim_err 3.45 */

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

// Options:   -s 3038742083 -o /tmp/csmith_gen_4e7zdwv5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   int32_t  f1;
   int64_t  f2;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   int8_t  f1;
};

union U2 {
   struct S0  f0;
   struct S0  f1;
   int16_t  f2;
};

union U3 {
   const uint32_t  f0;
};

union U4 {
   uint64_t  f0;
   uint32_t  f1;
   int8_t  f2;
};


static int32_t g_2 = 0xE64F1479L;
static int32_t g_7 = 0x96EE4E91L;
static union U1 g_16 = {0x6C37FC05L};
static const union U3 g_51[5][5] = {{{9UL},{0UL},{9UL},{9UL},{0UL}},{{5UL},{8UL},{8UL},{5UL},{8UL}},{{0UL},{0UL},{0x2D4E203DL},{0UL},{0UL}},{{8UL},{5UL},{8UL},{8UL},{5UL}},{{0UL},{9UL},{9UL},{0UL},{9UL}}};
static uint16_t g_61 = 65535UL;
static int32_t g_69 = 0xE9F1F6A3L;
static uint8_t g_127 = 0xFBL;
static uint32_t g_128 = 1UL;
static uint16_t g_134[2][2][4] = {{{0UL,0UL,0xFF7FL,0UL},{0UL,0x868DL,0x868DL,0UL}},{{0x868DL,0UL,0x868DL,0x868DL},{0UL,0UL,0xFF7FL,0UL}}};
static struct S0 g_164[3][2][3] = {{{{0xC0E31BEAA374F6BALL,0x65AA86C3L,2L},{-8L,0x82C957D0L,0xFE42911447C33E8CLL},{0xC0E31BEAA374F6BALL,0x65AA86C3L,2L}},{{5L,-6L,7L},{-1L,0xB8C6AB63L,0L},{-1L,0xB8C6AB63L,0L}}},{{{0L,0L,0xFE35E0B3DFB725B5LL},{-8L,0x82C957D0L,0xFE42911447C33E8CLL},{0L,0L,0xFE35E0B3DFB725B5LL}},{{5L,-6L,7L},{5L,-6L,7L},{-1L,0xB8C6AB63L,0L}}},{{{0xC0E31BEAA374F6BALL,0x65AA86C3L,2L},{-8L,0x82C957D0L,0xFE42911447C33E8CLL},{0xC0E31BEAA374F6BALL,0x65AA86C3L,2L}},{{5L,-6L,7L},{-1L,0xB8C6AB63L,0L},{-1L,0xB8C6AB63L,0L}}}};
static int32_t g_167 = 0x19F92D8FL;
static uint16_t g_171[1] = {0x13B0L};
static int64_t g_185[4] = {0xC2E3E7599D42BC8FLL,0xC2E3E7599D42BC8FLL,0xC2E3E7599D42BC8FLL,0xC2E3E7599D42BC8FLL};
static int64_t g_186[2] = {0xCDFC88F8C1251048LL,0xCDFC88F8C1251048LL};
static int16_t g_193 = 0x3004L;
static uint32_t g_225[3] = {0x45221C50L,0x45221C50L,0x45221C50L};
static int8_t g_237 = 4L;
static uint64_t g_238 = 0x4A167C121851E414LL;
static uint8_t g_259 = 0xBFL;
static int16_t g_266 = 0xB254L;
static int8_t g_268 = 0x7AL;
static int32_t g_269 = 3L;
static uint64_t g_271 = 1UL;
static union U2 g_314 = {{0xD12D87E1E9BE0173LL,0L,-1L}};



static union U2  func_1(void);
static int16_t  func_13(union U1  p_14, uint64_t  p_15);
static uint8_t  func_26(uint64_t  p_27, uint64_t  p_28, int16_t  p_29, struct S0  p_30);
static int64_t  func_31(const uint32_t  p_32, const union U3  p_33, const uint32_t  p_34, union U3  p_35, struct S0  p_36);




static union U2  func_1(void)
{ 
    uint32_t l_6[2];
    union U3 l_286 = {0UL};
    int32_t l_313[2][3][4] = {{{0x038BE0EBL,0xDA8FB4CFL,0x038BE0EBL,0x038BE0EBL},{0xDA8FB4CFL,0xDA8FB4CFL,(-3L),0xDA8FB4CFL},{0xDA8FB4CFL,0x038BE0EBL,0x038BE0EBL,0xDA8FB4CFL}},{{0x038BE0EBL,0xDA8FB4CFL,0x038BE0EBL,0x038BE0EBL},{0xDA8FB4CFL,0xDA8FB4CFL,(-3L),0xDA8FB4CFL},{0xDA8FB4CFL,0x038BE0EBL,0x038BE0EBL,0xDA8FB4CFL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_6[i] = 4294967292UL;
    for (g_2 = 0; (g_2 >= 3); g_2 = safe_add_func_int8_t_s_s(g_2, 9))
    { 
        int32_t l_5 = 0xA4D63A88L;
        int32_t l_301 = (-3L);
        l_6[1] &= l_5;
        for (l_5 = 0; (l_5 <= 1); l_5 += 1)
        { 
            int i;
            for (g_7 = 0; g_7 < 2; g_7 += 1)
            {
                l_6[g_7] = 1UL;
            }
            g_164[1][0][2].f1 = (safe_div_func_uint8_t_u_u((((!((l_6[l_5] & (((safe_lshift_func_int16_t_s_s(func_13(g_16, l_5), g_193)) || l_5) || l_6[l_5])) & l_6[l_5])) , 65526UL) , l_6[0]), l_6[l_5]));
        }
        g_167 = (safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((l_286 , (safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((l_5 = ((safe_add_func_int64_t_s_s((l_5 , (((safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s((((safe_lshift_func_int8_t_s_u(g_266, 5)) <= (safe_mul_func_int8_t_s_s((g_185[3] , 0L), g_185[3]))) > 0L), l_5)), l_6[0])) , l_5) ^ g_164[1][0][2].f0)), l_5)) , 18446744073709551610UL)) <= g_167), l_301)), 0x83C917601D9B859BLL))) < l_301), l_6[1])), g_127));
    }
    g_2 = (18446744073709551615UL && (safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int8_t_s_s((g_185[3] && (+(safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((l_6[1] >= ((l_286.f0 | g_128) && g_128)), 2)), 0x707C22DAL)))), 3)) == l_6[1]), 7)) ^ 0UL), 1)));
    l_313[1][0][1] = l_6[1];
    return g_314;
}



static int16_t  func_13(union U1  p_14, uint64_t  p_15)
{ 
    int32_t l_23 = (-5L);
    int32_t l_49 = 0xC5F514FCL;
    union U3 l_52[4] = {{0x3CA38079L},{0x3CA38079L},{0x3CA38079L},{0x3CA38079L}};
    struct S0 l_131[5] = {{8L,0x031C6990L,8L},{8L,0x031C6990L,8L},{8L,0x031C6990L,8L},{8L,0x031C6990L,8L},{8L,0x031C6990L,8L}};
    union U1 l_236 = {1L};
    int32_t l_258[3][4] = {{0x907B58F5L,0x907B58F5L,0x907B58F5L,0x907B58F5L},{0x907B58F5L,0x907B58F5L,0x907B58F5L,0x907B58F5L},{0x907B58F5L,0x907B58F5L,0x907B58F5L,0x907B58F5L}};
    uint8_t l_280 = 0x9BL;
    uint32_t l_281 = 0xF3E8A5AFL;
    int i, j;
    if ((((safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((l_23 != 0x35B6890635300547LL), 0x7AL)), ((l_23 <= g_16.f1) , p_14.f0))), p_14.f1)) != g_16.f1) | g_16.f1))
    { 
        uint8_t l_50 = 0x67L;
        struct S0 l_53 = {-1L,-3L,0xA2B8731485A0FF81LL};
        int32_t l_241 = (-4L);
        int32_t l_242 = 0x18E09BA9L;
        int32_t l_263 = 0x1C27CB4EL;
        int32_t l_267 = (-3L);
        int32_t l_270[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_270[i][j] = 0L;
        }
        g_225[2] ^= ((safe_div_func_uint8_t_u_u((func_26((p_15 != func_31((((l_49 = (safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((((safe_sub_func_uint64_t_u_u(p_15, (safe_rshift_func_int16_t_s_s(p_14.f1, (safe_add_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((-1L) ^ p_15), 0x83L)) && p_15), 0xB576L)))))) & p_14.f0) , 0xA65D3384L) > 5UL), 1UL)), 3UL))) <= l_50) != p_15), g_51[2][4], g_2, l_52[1], l_53)), p_15, g_51[2][4].f0, l_131[0]) ^ 0x82L), g_193)) & p_15);
        if ((l_53.f2 >= (g_238 = (((l_49 = (p_14.f1 ^ (safe_div_func_uint32_t_u_u(((0L ^ (safe_lshift_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((l_236 = g_16) , g_2) != p_14.f1), p_15)), 1L)) ^ 250UL), g_16.f1)) < p_15), 1))) , g_237), l_53.f0)))) || p_14.f1) != 0xAB6B2F1FL))))
        { 
            uint32_t l_255 = 0x59A467DCL;
            int32_t l_256 = 1L;
            int32_t l_257 = 6L;
            p_14.f0 = l_50;
            for (p_14.f0 = (-30); (p_14.f0 > (-26)); p_14.f0 = safe_add_func_uint64_t_u_u(p_14.f0, 7))
            { 
                uint32_t l_243 = 18446744073709551615UL;
                int32_t l_246 = 0x2012965FL;
                ++l_243;
                l_246 = l_241;
                l_131[0].f1 = ((safe_lshift_func_int16_t_s_u((((((safe_add_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(l_243, (g_69 , (l_255 = (safe_sub_func_uint32_t_u_u(l_246, g_238)))))) > l_256), 0x8EL)) ^ p_14.f0) , l_50) , p_14.f1) > 0x0DL), p_15)) <= 0x4E9BL);
            }
            --g_259;
        }
        else
        { 
            int32_t l_262 = (-1L);
            int32_t l_264 = 0xF9D53550L;
            int32_t l_265 = (-8L);
            ++g_271;
        }
        l_258[1][0] = ((p_14.f0 && ((safe_div_func_int32_t_s_s((l_53.f1 ^= ((g_167 = (safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((p_14.f1 == ((l_131[0].f1 ^= l_280) == ((g_259 = (g_134[1][1][2] , l_131[0].f0)) , 0x7EB43B87L))) , l_270[0][0]), l_258[1][0])), l_236.f0))) || g_185[1])), p_14.f0)) == p_14.f0)) < g_61);
    }
    else
    { 
        g_16.f0 = (g_164[1][0][2].f1 || l_49);
    }
    return l_281;
}



static uint8_t  func_26(uint64_t  p_27, uint64_t  p_28, int16_t  p_29, struct S0  p_30)
{ 
    int8_t l_149 = 0x5CL;
    int32_t l_170 = 0x8DB73613L;
    uint32_t l_187 = 4294967290UL;
    int32_t l_192[5] = {0xEFAAE967L,0xEFAAE967L,0xEFAAE967L,0xEFAAE967L,0xEFAAE967L};
    int i;
    for (g_16.f0 = (-19); (g_16.f0 == (-2)); g_16.f0++)
    { 
        uint32_t l_147 = 4294967291UL;
        union U4 l_155 = {0x1C919A85A5C35245LL};
        int32_t l_161[3][1][3] = {{{0x567FB97FL,4L,0x567FB97FL}},{{0x430DB7C7L,0x430DB7C7L,0x430DB7C7L}},{{0x567FB97FL,4L,0x567FB97FL}}};
        uint8_t l_176 = 0xF9L;
        int i, j, k;
        if ((0x93DCL != 0x3CF4L))
        { 
            uint8_t l_148 = 0x49L;
            g_134[1][1][2]++;
            g_69 = p_29;
            g_7 = ((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(p_30.f0, 2)), ((((-1L) == (1L && (((safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((-1L), p_30.f1)), l_147)) != l_148) >= 0UL))) > l_149) <= 0UL))) ^ g_7);
        }
        else
        { 
            struct S0 l_150 = {-6L,0x61E2E1E1L,0xC7B78FF20E808E4DLL};
            p_30.f1 = ((p_30 , l_150) , p_29);
            if ((safe_add_func_int16_t_s_s(g_127, (safe_mod_func_uint64_t_u_u((p_30.f1 | (l_155 , l_147)), l_149)))))
            { 
                g_69 = (~(safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(g_51[2][4].f0, (l_161[2][0][0] |= p_28))), l_155.f0)));
                g_69 = (safe_mul_func_int16_t_s_s(g_128, g_128));
            }
            else
            { 
                int32_t l_168 = (-1L);
                int32_t l_169[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_169[i] = 0L;
                g_69 = ((g_164[1][0][2] , l_149) ^ ((safe_add_func_int32_t_s_s((g_164[1][0][2].f0 || (((g_127 , l_147) ^ 0x66CEL) > (-1L))), g_16.f0)) , g_16.f0));
                ++g_171[0];
            }
        }
        for (g_7 = 0; (g_7 == (-21)); g_7 = safe_sub_func_uint8_t_u_u(g_7, 7))
        { 
            int8_t l_220 = 0x45L;
            uint32_t l_223 = 0x5FB00830L;
            int32_t l_224 = 0xE8240576L;
            ++l_176;
            for (p_27 = (-6); (p_27 >= 58); p_27 = safe_add_func_int32_t_s_s(p_27, 2))
            { 
                uint32_t l_194 = 1UL;
                l_187 = (((((safe_lshift_func_int8_t_s_u(g_164[1][0][2].f0, 3)) == (((-2L) >= (g_167 , (safe_lshift_func_int8_t_s_s((g_186[0] ^= ((((((g_185[3] || 0x31CB3A65C23F69FCLL) , g_61) , 0x8628L) | g_134[0][0][3]) < g_7) <= 0L)), l_170)))) & 0xB8L)) && p_30.f0) & 0xADA3L) || 1UL);
                p_30.f1 = (((safe_lshift_func_uint16_t_u_u((l_161[2][0][0] , p_29), 7)) <= (((safe_rshift_func_uint16_t_u_s((g_127 == 0x4A57L), 14)) > l_170) & 0x09L)) >= l_155.f2);
                --l_194;
            }
            for (p_29 = 0; (p_29 <= 1); p_29 += 1)
            { 
                int32_t l_221 = 0x06C7CCF9L;
                int32_t l_222 = 0x9C66F5C5L;
                int i;
                l_224 = (+((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((((safe_sub_func_int8_t_s_s((((safe_div_func_int16_t_s_s((((g_185[(p_29 + 1)] != (safe_lshift_func_uint8_t_u_u(g_193, 4))) , ((2UL != ((safe_add_func_uint32_t_u_u((g_128 = (safe_add_func_uint8_t_u_u(((l_221 = (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u(((l_187 > 0x3CFF375C898DBEBFLL) <= l_220), 0x2DC1L)), l_220)), g_134[1][1][3]))) > p_30.f1), g_16.f1))), p_30.f0)) || 1UL)) <= l_220)) && g_7), (-2L))) | g_185[(p_29 + 1)]) < l_222), g_69)) , g_16.f1) , l_223), 0x0602L)), p_28)), l_147)) && 0x8149L));
            }
        }
    }
    return p_30.f2;
}



static int64_t  func_31(const uint32_t  p_32, const union U3  p_33, const uint32_t  p_34, union U3  p_35, struct S0  p_36)
{ 
    int16_t l_58[4] = {8L,8L,8L,8L};
    int32_t l_78 = 0L;
    int32_t l_81[5];
    int i;
    for (i = 0; i < 5; i++)
        l_81[i] = (-6L);
    for (g_16.f0 = 0; (g_16.f0 == 28); g_16.f0 = safe_add_func_uint16_t_u_u(g_16.f0, 5))
    { 
        uint64_t l_79 = 18446744073709551607UL;
        union U2 l_86 = {{0x88BB409C3C7D9ACCLL,0x8CB2CAB9L,0xE7F8FE0BD880D918LL}};
        for (p_36.f2 = 0; (p_36.f2 >= 11); ++p_36.f2)
        { 
            uint8_t l_68[2][2][2] = {{{250UL,1UL},{1UL,250UL}},{{1UL,1UL},{250UL,1UL}}};
            int i, j, k;
            for (g_7 = 3; (g_7 >= 0); g_7 -= 1)
            { 
                int i;
                g_69 &= (((-10L) && (p_36.f1 &= ((safe_lshift_func_int8_t_s_s(((--g_61) , ((-1L) | (0x2D12L == (((safe_add_func_int32_t_s_s(l_58[g_7], g_7)) , g_16.f1) == g_16.f1)))), p_34)) != l_68[0][0][0]))) , p_36.f2);
            }
        }
        for (g_7 = 0; (g_7 <= 3); g_7 += 1)
        { 
            int32_t l_80 = 0L;
            int i;
            l_81[4] |= ((l_80 = (g_61 &= ((safe_add_func_int32_t_s_s((0xE5L != (safe_div_func_uint64_t_u_u((0x14DAL <= (((safe_sub_func_int16_t_s_s((l_58[g_7] = l_58[g_7]), ((safe_div_func_uint64_t_u_u(g_16.f0, 8L)) > g_51[2][4].f0))) > l_78) , (-10L))), g_51[2][4].f0))), l_79)) | (-8L)))) <= (-1L));
        }
        for (g_7 = 3; (g_7 >= 0); g_7 -= 1)
        { 
            int8_t l_96[2];
            int32_t l_97 = 0L;
            int i;
            for (i = 0; i < 2; i++)
                l_96[i] = 0xA3L;
            for (g_61 = 0; (g_61 <= 3); g_61 += 1)
            { 
                int i;
                g_69 = ((safe_mul_func_int16_t_s_s(l_58[g_61], (((safe_div_func_uint16_t_u_u((l_86 , (safe_rshift_func_uint8_t_u_s((((p_36.f2 |= ((safe_sub_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((p_36.f1 = p_34), (((safe_mod_func_uint16_t_u_u((~(l_58[g_61] >= p_33.f0)), (-1L))) >= l_96[0]) , l_96[0]))) , l_96[1]), g_7)) & g_16.f0)) > 0x2582781EE239CA81LL) == p_32), 4))), (-3L))) & 9L) & l_78))) < g_61);
            }
            for (p_36.f1 = 0; (p_36.f1 <= 3); p_36.f1 += 1)
            { 
                int i;
                if (l_58[g_7])
                    break;
                l_97 ^= 0x5E3EEF21L;
                g_69 = (((safe_mul_func_int8_t_s_s(g_2, (p_36.f1 == ((safe_mul_func_int8_t_s_s(((safe_div_func_int32_t_s_s(g_16.f0, 0x83F31624L)) == g_16.f1), g_51[2][4].f0)) <= l_96[1])))) || 3UL) > g_16.f1);
            }
        }
    }
    for (p_36.f2 = 3; (p_36.f2 >= 0); p_36.f2 -= 1)
    { 
        int16_t l_104[2];
        int32_t l_105 = 0L;
        uint16_t l_126[1][4] = {{65532UL,65532UL,65532UL,65532UL}};
        int i, j;
        for (i = 0; i < 2; i++)
            l_104[i] = 8L;
        for (g_69 = 3; (g_69 >= 0); g_69 -= 1)
        { 
            int32_t l_125 = (-1L);
            int i;
            g_16.f0 = ((--g_61) == ((((l_58[p_36.f2] < 0xC4EC065BCAC18070LL) && ((safe_mod_func_int64_t_s_s(((safe_add_func_int16_t_s_s((!((safe_mod_func_uint64_t_u_u((g_127 = ((safe_add_func_uint64_t_u_u((safe_div_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((((safe_div_func_int64_t_s_s((l_58[g_69] < (l_125 = (l_81[2] , g_51[2][4].f0))), g_69)) | p_36.f0) , l_126[0][2]), 2)) ^ l_58[p_36.f2]), l_126[0][2])) , l_81[3]), p_36.f0)), l_58[g_69])) | g_16.f0)), 0xCABD97907AF38478LL)) >= (-1L))), p_35.f0)) , p_33.f0), g_16.f0)) & g_51[2][4].f0)) <= 0xACL) <= p_34));
            ++g_128;
        }
    }
    return l_81[4];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f1, "g_16.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_51[i][j].f0, "g_51[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_134[i][j][k], "g_134[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_164[i][j][k].f0, "g_164[i][j][k].f0", print_hash_value);
                transparent_crc(g_164[i][j][k].f1, "g_164[i][j][k].f1", print_hash_value);
                transparent_crc(g_164[i][j][k].f2, "g_164[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_186[i], "g_186[i]", print_hash_value);

    }
    transparent_crc(g_193, "g_193", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_225[i], "g_225[i]", print_hash_value);

    }
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_314.f0.f0, "g_314.f0.f0", print_hash_value);
    transparent_crc(g_314.f0.f1, "g_314.f0.f1", print_hash_value);
    transparent_crc(g_314.f0.f2, "g_314.f0.f2", print_hash_value);
    transparent_crc(g_314.f1.f0, "g_314.f1.f0", print_hash_value);
    transparent_crc(g_314.f1.f1, "g_314.f1.f1", print_hash_value);
    transparent_crc(g_314.f1.f2, "g_314.f1.f2", print_hash_value);
    transparent_crc(g_314.f2, "g_314.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
