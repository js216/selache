// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e940c31c.c --- cctest case csmith_e940c31c (csmith seed 3913335580)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ee1fa87 */
/* @exp_ticks 0x100b */
/* @sim_err 4.45 */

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

// Options:   -s 3913335580 -o /tmp/csmith_gen_tdevjg95/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   int8_t  f1;
   uint64_t  f2;
};
#pragma pack(pop)

union U2 {
   struct S0  f0;
};

union U3 {
   const uint64_t  f0;
   const struct S0  f1;
};

union U4 {
   int32_t  f0;
   uint64_t  f1;
   uint64_t  f2;
};


static int64_t g_6 = 0x4FDA7EF5D870A326LL;
static uint32_t g_16 = 4294967293UL;
static int32_t g_25 = 9L;
static int64_t g_26 = 0x87B8B0D58E7EA1B1LL;
static uint8_t g_27 = 0x6AL;
static uint64_t g_29 = 0x785C2F4FE10EF7D5LL;
static uint64_t g_30 = 18446744073709551615UL;
static uint64_t g_31[1][5][2] = {{{0x6AC39B398EF544BDLL,0x6AC39B398EF544BDLL},{0x6AC39B398EF544BDLL,0x6AC39B398EF544BDLL},{0x6AC39B398EF544BDLL,0x6AC39B398EF544BDLL},{0x6AC39B398EF544BDLL,0x6AC39B398EF544BDLL},{0x6AC39B398EF544BDLL,0x6AC39B398EF544BDLL}}};
static int8_t g_33 = (-5L);
static uint16_t g_39 = 1UL;
static struct S0 g_101 = {0xDF9F9D4FCBE7CA30LL,-1L,18446744073709551615UL};
static uint32_t g_104[4][2][4] = {{{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L},{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L}},{{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L},{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L}},{{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L},{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L}},{{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L},{0xEF9F6776L,0xEF9F6776L,0xEF9F6776L,0xEF9F6776L}}};
static int8_t g_108 = 0xA5L;
static int32_t g_109[1] = {0xCC65C41FL};
static int8_t g_142 = 0x81L;
static int16_t g_165 = (-8L);
static union U2 g_183 = {{-5L,-1L,18446744073709551615UL}};
static int32_t g_192 = (-10L);
static union U4 g_216 = {0x02B38FC1L};
static uint32_t g_268[1] = {2UL};



static uint32_t  func_1(void);
static uint64_t  func_3(uint32_t  p_4);
static uint32_t  func_44(uint8_t  p_45);
static uint8_t  func_54(uint32_t  p_55, uint32_t  p_56);




static uint32_t  func_1(void)
{ 
    union U2 l_2 = {{0xCD509978F3C34EEALL,0xA3L,5UL}};
    int8_t l_5 = 0x21L;
    int32_t l_36[4][3][5] = {{{(-7L),(-7L),0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL},{(-1L),(-1L),2L,9L,2L},{1L,1L,0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL}},{{(-1L),(-1L),2L,9L,2L},{1L,1L,0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL},{(-1L),(-1L),2L,9L,2L}},{{1L,1L,0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL},{(-1L),(-1L),2L,9L,2L},{1L,1L,0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL}},{{(-1L),(-1L),2L,9L,2L},{1L,1L,0xF28D0D4AL,0xF8A3E09EL,0xF28D0D4AL},{(-1L),(-1L),2L,9L,2L}}};
    uint64_t l_182 = 0x7623E6EA00FD19F2LL;
    union U4 l_219 = {0L};
    uint32_t l_240 = 1UL;
    union U4 l_265[5] = {{1L},{1L},{1L},{1L},{1L}};
    int i, j, k;
    g_30 = (l_2 , ((l_2.f0.f1 ^ (func_3((g_6 = l_5)) != g_29)) > g_29));
    for (g_29 = 0; (g_29 <= 0); g_29 += 1)
    { 
        uint64_t l_32[1][3];
        int32_t l_35 = 0xB6910C33L;
        uint64_t l_191 = 1UL;
        const union U3 l_243 = {0x212300684B4F7ADDLL};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_32[i][j] = 18446744073709551611UL;
        }
        for (g_16 = 0; (g_16 <= 0); g_16 += 1)
        { 
            for (l_2.f0.f1 = 0; (l_2.f0.f1 >= 0); l_2.f0.f1 -= 1)
            { 
                int8_t l_34 = 0x81L;
                int32_t l_37 = 0x2AC6AA04L;
                int32_t l_38[4] = {0x323A35E0L,0x323A35E0L,0x323A35E0L,0x323A35E0L};
                int i;
                l_32[0][2] = (-1L);
                g_39--;
            }
            for (g_39 = 0; (g_39 <= 0); g_39 += 1)
            { 
                int i, j, k;
                g_109[0] = (safe_div_func_int32_t_s_s(g_31[g_39][g_39][g_39], func_44(g_31[g_39][g_39][g_39])));
                g_165 |= (g_109[0] = g_31[g_39][g_39][g_39]);
            }
        }
        g_109[0] = (0xB2FAD472L || l_36[1][2][1]);
        if ((safe_add_func_uint64_t_u_u(g_6, (safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((l_35 = (safe_add_func_int32_t_s_s(l_32[0][2], (safe_mul_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((++g_27), (safe_lshift_func_uint8_t_u_s(l_182, 2)))) <= (g_183 , g_39)) > g_26), (-9L)))))), g_33)), g_101.f2)))))
        { 
            int32_t l_184 = 0x60D73480L;
            g_109[0] ^= (l_184 & (g_30 |= (l_182 != ((((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(l_184, ((g_192 = (safe_add_func_uint64_t_u_u(l_191, g_183.f0.f1))) ^ g_104[0][1][1]))), l_32[0][2])) == g_101.f0) | 0xCE94049FL) && 2L))));
            l_35 = ((safe_unary_minus_func_int16_t_s(((((((g_27 = ((safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((l_36[3][0][0] = ((((((safe_rshift_func_int16_t_s_u(g_183.f0.f1, l_32[0][2])) ^ 0xDCL) ^ (((safe_mod_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((((((l_2.f0.f1 || 0x7667L) <= 0xACL) , g_142) & l_184) ^ g_25), 12)) | g_165), g_183.f0.f1)) <= g_142) & g_109[0])) & g_31[0][3][1]) | l_184) , l_182)) , g_31[0][2][1]), 8)), 0xCDC0L)) , g_109[0])) , g_31[0][3][1]) | l_2.f0.f1) != 0x47L) ^ l_182) | 0L))) | g_165);
        }
        else
        { 
            int32_t l_208 = 0x7FB89E63L;
            int32_t l_209 = 0xD1E10FD7L;
            struct S0 l_250 = {0x0FFF6AF44C755263LL,8L,18446744073709551610UL};
            for (g_192 = 0; (g_192 >= 0); g_192 -= 1)
            { 
                int i, j;
                return l_32[g_29][g_29];
            }
            if (((1L | (safe_mul_func_uint8_t_u_u((l_5 ^ (g_101.f2 <= ((safe_sub_func_uint16_t_u_u((l_35 &= (g_39 |= ((g_16 >= g_183.f0.f2) > l_208))), 0x0D83L)) < 6UL))), l_36[1][2][1]))) > l_182))
            { 
                uint64_t l_217 = 0x42B8B1C4E8F14B02LL;
                int32_t l_218 = 1L;
                g_216.f0 = ((l_209 = l_32[0][2]) <= (g_27 = (l_208 == (safe_div_func_int8_t_s_s((safe_mod_func_int64_t_s_s((safe_add_func_uint16_t_u_u((l_217 = (g_216 , g_104[3][1][3])), l_32[0][0])), l_218)), 1L)))));
                l_209 = (((((l_219 , (safe_mul_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((safe_mod_func_uint64_t_u_u((l_209 , (safe_sub_func_uint8_t_u_u(((g_165 > g_183.f0.f2) , g_216.f0), g_104[1][0][0]))), 0x22D4D562693F941DLL)))), g_183.f0.f0)), l_209))) , 0xFDF0L) | g_101.f0) | l_218) & 18446744073709551615UL);
            }
            else
            { 
                uint8_t l_229 = 0xF1L;
                l_229++;
                l_209 |= l_32[0][1];
                g_216.f0 = (safe_sub_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(0x4F18L, (0x349E90ACL | (g_109[0] &= (safe_div_func_int16_t_s_s(0xC821L, g_26)))))) & l_191), 0xE7L)) ^ g_101.f0), 1UL));
            }
            if (l_240)
            { 
                l_36[0][1][1] = (safe_rshift_func_uint8_t_u_u((g_27 |= 0xEFL), 0));
                if (l_209)
                    continue;
                if (g_108)
                    break;
            }
            else
            { 
                l_36[3][0][0] = (l_243 , (safe_sub_func_int8_t_s_s((safe_add_func_int64_t_s_s(((l_32[0][2] , (safe_div_func_uint16_t_u_u(1UL, ((l_250 , g_26) && 0x2BF4A9CFADDF14D3LL)))) == 0x06BD755E538C6520LL), 0L)), 0xB6L)));
                return g_27;
            }
        }
        for (g_108 = 0; (g_108 <= 0); g_108 += 1)
        { 
            int16_t l_251 = (-1L);
            uint32_t l_257 = 0x317D50ABL;
            union U3 l_258 = {0x015B945AA5DF87E7LL};
            l_35 = l_251;
            g_216.f0 = (g_6 != (safe_lshift_func_int16_t_s_u(g_27, 3)));
            for (g_192 = 0; (g_192 >= 0); g_192 -= 1)
            { 
                int32_t l_256 = 1L;
                int32_t l_269 = 0x9EF218B0L;
                int i, j, k;
                g_109[0] ^= (((g_31[g_29][(g_192 + 1)][g_108] == (safe_mul_func_int16_t_s_s(g_183.f0.f1, (l_256 &= 0x4170L)))) < l_257) & g_30);
                l_269 ^= (l_258 , ((~((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((~(0UL <= (l_265[0] , ((safe_div_func_int64_t_s_s((l_35 = 0x1ED44951996EC3DBLL), l_2.f0.f0)) >= l_256)))), g_268[0])), l_256)) | g_183.f0.f2)) >= l_258.f0));
                l_35 |= (safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(0xD4BD7B55C8FD6D36LL, (~l_191))), (l_191 ^ ((((safe_sub_func_uint32_t_u_u(((l_32[0][2] , g_165) != l_32[0][0]), g_183.f0.f0)) && (-6L)) , g_216) , 0xC0L)))), g_31[0][3][0])), 1UL));
            }
        }
    }
    g_216.f0 &= (-2L);
    return g_216.f0;
}



static uint64_t  func_3(uint32_t  p_4)
{ 
    int64_t l_11 = 0x52509E71B35D5697LL;
    int32_t l_14 = 0xB5B3847DL;
    int32_t l_15[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
    int32_t l_28 = 1L;
    int i, j;
    l_28 = (g_27 &= ((-4L) <= (safe_rshift_func_uint16_t_u_u(0UL, ((safe_mul_func_uint16_t_u_u(l_11, (g_26 = (safe_mod_func_uint8_t_u_u((g_16++), ((g_25 ^= (l_14 = (safe_div_func_uint64_t_u_u((l_15[1][0] = (safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_u(((p_4 < p_4) <= g_6), 5)) == 0x7C0EC0DCEE05243BLL), p_4))), 18446744073709551612UL)))) || l_14)))))) <= p_4)))));
    return l_14;
}



static uint32_t  func_44(uint8_t  p_45)
{ 
    int64_t l_46 = 1L;
    int32_t l_47 = 1L;
    l_46 = p_45;
lbl_160:
    l_47 |= l_46;
    for (g_27 = (-28); (g_27 != 35); g_27 = safe_add_func_int8_t_s_s(g_27, 9))
    { 
        int32_t l_59 = 0xCDC18215L;
        if (((-1L) != (safe_div_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(0x71L, (0x4AL <= func_54((((((safe_lshift_func_int8_t_s_s(((p_45 || p_45) ^ 0xB567L), g_27)) , l_59) && 1UL) <= p_45) < l_59), g_31[0][2][0])))) && l_46), 0x177DL))))
        { 
            int32_t l_119 = 7L;
            return l_119;
        }
        else
        { 
            uint32_t l_143 = 0UL;
            g_109[0] = ((safe_rshift_func_uint16_t_u_u((p_45 < (((safe_mul_func_uint8_t_u_u(246UL, (g_101.f0 || (safe_mul_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_47 = (safe_rshift_func_int8_t_s_u((((safe_div_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((((safe_lshift_func_uint8_t_u_u(((((((((safe_div_func_uint8_t_u_u((g_142 |= ((safe_mod_func_int16_t_s_s((65535UL || l_59), g_109[0])) | 0x92L)), g_104[1][1][3])) || g_101.f0) ^ l_143) || l_59) , l_143) || 0x24L) ^ l_47) || l_143), 4)) & p_45) <= 8L) != g_109[0]), g_29)), g_109[0])) && 0x80L), 0xA6L)) <= g_30) > p_45), l_143))), l_143)), 0xBA0EL))))) < p_45) != p_45)), 1)) || l_47);
        }
        for (g_101.f1 = 0; (g_101.f1 >= 0); g_101.f1 -= 1)
        { 
            int32_t l_148[3];
            int i;
            for (i = 0; i < 3; i++)
                l_148[i] = (-1L);
            g_109[g_101.f1] = (g_104[3][0][3] || (((safe_lshift_func_uint16_t_u_s((p_45 | ((((safe_sub_func_int8_t_s_s((-8L), (18446744073709551615UL > g_27))) , p_45) | g_16) | g_104[3][1][1])), l_148[2])) , g_109[0]) != l_148[0]));
            if ((safe_div_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(g_29, (((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((1L | p_45), l_148[0])) || p_45), 2UL)) , 0xB8L), 2)) < 0x5CD23E3AL) , p_45))), g_101.f2)))
            { 
                uint64_t l_159 = 0x0928FA46B62C38B1LL;
                l_47 = l_159;
                if (g_142)
                    goto lbl_160;
            }
            else
            { 
                g_109[0] = (safe_div_func_int32_t_s_s((~g_104[3][1][3]), 0x4413540FL));
            }
            for (l_47 = 1; (l_47 >= 0); l_47 -= 1)
            { 
                int32_t l_164 = 0xEB66546BL;
                int i, j, k;
                if (g_104[(l_47 + 2)][(g_101.f1 + 1)][(g_101.f1 + 1)])
                    break;
                l_164 ^= g_104[3][1][3];
            }
        }
    }
    return p_45;
}



static uint8_t  func_54(uint32_t  p_55, uint32_t  p_56)
{ 
    int32_t l_103 = 0x77E1F98DL;
    int32_t l_105[5][4][1];
    int32_t l_106 = 0x6D39625AL;
    uint16_t l_111 = 0x9BD5L;
    int32_t l_114 = 0L;
    int8_t l_115 = 1L;
    uint8_t l_116 = 251UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_105[i][j][k] = 0x3E2C01BBL;
        }
    }
    for (g_30 = (-5); (g_30 == 60); ++g_30)
    { 
        int16_t l_95 = (-1L);
        int32_t l_96[1][5][3] = {{{1L,1L,1L},{0xB8759D8EL,0xB8759D8EL,0xB8759D8EL},{1L,1L,1L},{0xB8759D8EL,0xB8759D8EL,0xB8759D8EL},{1L,1L,1L}}};
        uint16_t l_102 = 1UL;
        int i, j, k;
        for (p_56 = 15; (p_56 == 39); ++p_56)
        { 
            union U4 l_72 = {-2L};
            uint32_t l_81 = 0UL;
            int32_t l_107 = 0x997BD6D7L;
            int32_t l_110 = 0x89387CB9L;
            l_72.f0 = (safe_mod_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((l_72 , ((((safe_add_func_uint32_t_u_u(0UL, 0x1FCCBB7AL)) > (safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(l_81, 0x939616D9L)) ^ g_29), 6)) , l_81), 2))) <= (-4L)) > p_55)), 9L)), 0x0D1841160C006E74LL)) | l_72.f0), 18446744073709551609UL)) & l_72.f0), p_55));
            if ((g_26 ^ (safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((-1L) || (safe_lshift_func_int16_t_s_u(p_56, 9))), (!((~9UL) ^ g_31[0][0][0])))), l_72.f0))))
            { 
                l_96[0][1][2] |= ((safe_mod_func_int64_t_s_s((4294967295UL && l_81), ((!1UL) | (safe_rshift_func_uint16_t_u_u((g_29 > (-1L)), l_95))))) != 0x47FC81C9L);
            }
            else
            { 
                g_104[3][1][3] ^= (safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((1L & l_81) > ((g_101 , (3UL | g_33)) > g_6)), l_102)), l_103));
                l_106 |= (p_56 >= (l_105[2][1][0] |= l_96[0][1][2]));
                if (l_105[2][1][0])
                    continue;
            }
            l_111--;
        }
    }
    ++l_116;
    return l_106;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_31[i][j][k], "g_31[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    transparent_crc(g_101.f2, "g_101.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_104[i][j][k], "g_104[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_183.f0.f0, "g_183.f0.f0", print_hash_value);
    transparent_crc(g_183.f0.f1, "g_183.f0.f1", print_hash_value);
    transparent_crc(g_183.f0.f2, "g_183.f0.f2", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_216.f0, "g_216.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_268[i], "g_268[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
