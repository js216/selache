// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6d9f9329.c --- cctest case csmith_6d9f9329 (csmith seed 1839174441)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdc1a6280 */
/* @exp_ticks 0x26a3 */
/* @sim_err 5000 */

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

// Options:   -s 1839174441 -o /tmp/csmith_gen_lo37nptl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int8_t  f1;
   const int32_t  f2;
   const int32_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
};


static uint32_t g_10 = 0x57B5BF2DL;
static struct S0 g_17 = {0xCA4F06702E633725LL,-7L,0xFE44FA3FL,-1L,7UL,1UL};
static int32_t g_20 = 0x34CE5FEFL;
static uint64_t g_22 = 0x959AF2C67A95534FLL;
static uint32_t g_33 = 0xB6311140L;
static uint16_t g_38 = 0x2001L;
static int8_t g_43 = 0xC8L;
static uint16_t g_84 = 0x1745L;
static uint64_t g_85 = 0x729B20146E063347LL;
static int32_t g_86[3] = {0x3045D781L,0x3045D781L,0x3045D781L};
static int16_t g_99 = 5L;
static uint32_t g_120 = 1UL;
static uint32_t g_121 = 4294967289UL;
static uint32_t g_125[1] = {0UL};
static int64_t g_151 = 0xEE7FC0861EEEE36ALL;
static uint32_t g_152[4] = {0xCBC20555L,0xCBC20555L,0xCBC20555L,0xCBC20555L};
static int16_t g_190[2][2] = {{(-5L),(-5L)},{(-5L),(-5L)}};
static int64_t g_210 = (-1L);
static int16_t g_211 = 0x93ECL;
static int8_t g_218 = 0x8FL;



static union U2  func_1(void);
static int8_t  func_4(uint32_t  p_5);
static int32_t  func_7(const uint16_t  p_8, const uint64_t  p_9);
static uint64_t  func_13(int32_t  p_14, struct S0  p_15);




static union U2  func_1(void)
{ 
    int8_t l_6 = 0x8FL;
    int32_t l_214 = 0xDBACC00AL;
    int32_t l_215 = 0x38ADB6E0L;
    union U2 l_228 = {0xC827FE77L};
    l_215 = (safe_mod_func_int8_t_s_s(func_4(l_6), (l_214 = (safe_rshift_func_uint16_t_u_s(l_6, 10)))));
    g_218 = (g_17.f4 || (++g_33));
    l_214 = (((safe_rshift_func_uint8_t_u_s(((~(safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((g_38 < (0xEC44L & (safe_mul_func_uint8_t_u_u(l_214, (l_215 ^= 1L))))) == g_190[0][0]), l_214)), 0xD0L))) == 252UL), 6)) | 0L) == g_190[1][0]);
    return l_228;
}



static int8_t  func_4(uint32_t  p_5)
{ 
    struct S0 l_16 = {0x6EAB3CF81320F2D6LL,0x73L,0x5943E2F7L,-1L,0xC4DDB84CL,0xA37D7C86L};
    int32_t l_21[4];
    uint16_t l_208 = 1UL;
    union U2 l_209 = {0UL};
    int i;
    for (i = 0; i < 4; i++)
        l_21[i] = (-1L);
    l_21[1] = func_7((g_22 = (g_10 , (l_21[3] |= (safe_mod_func_int16_t_s_s(((g_20 = (((((func_13(((l_16 , 0x21L) || (1UL == g_10)), g_17) && g_17.f1) <= 1L) , l_16.f1) || 1L) < 0UL)) <= l_16.f3), 0xC840L))))), g_17.f0);
    g_211 |= ((l_21[3] ^= 0x11B327732ECB4BFELL) , (l_208 , ((l_21[3] |= ((l_209 = l_209) , ((((g_210 > g_43) != (-1L)) <= p_5) < 6UL))) <= g_17.f0)));
    return g_20;
}



static int32_t  func_7(const uint16_t  p_8, const uint64_t  p_9)
{ 
    uint32_t l_45[4];
    int32_t l_55 = (-6L);
    int32_t l_61 = 6L;
    union U2 l_109 = {4294967290UL};
    uint32_t l_147[5][1][3];
    int64_t l_188 = 0xE2F7C884FDEE5F14LL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_45[i] = 0xD5834D56L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_147[i][j][k] = 1UL;
        }
    }
    for (g_10 = 22; (g_10 <= 51); ++g_10)
    { 
        int64_t l_37 = 0x4BAB92A1DD6B9EC4LL;
        int32_t l_44[4][1][1];
        union U2 l_54 = {0x3A04BB84L};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_44[i][j][k] = 0L;
            }
        }
        for (g_17.f0 = (-2); (g_17.f0 <= (-12)); g_17.f0 = safe_sub_func_uint32_t_u_u(g_17.f0, 7))
        { 
            int8_t l_34 = 0xC0L;
            if (g_17.f5)
                break;
            for (g_22 = 0; (g_22 < 51); ++g_22)
            { 
                g_38 = (safe_mod_func_uint64_t_u_u((g_33 ^= (safe_sub_func_int32_t_s_s(0x2A49E864L, 0UL))), (l_34 , (safe_rshift_func_uint16_t_u_s((l_37 != p_9), 12)))));
            }
        }
        if ((g_43 = (safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((g_22 && ((p_9 != (p_9 ^ l_37)) == p_8)), p_9)) >= g_22), l_37))))
        { 
            union U2 l_53 = {0xA8E8B88BL};
            int32_t l_56 = 0xD19E77F5L;
            int32_t l_57 = (-2L);
            int32_t l_58 = 0x2B805D31L;
            int32_t l_59 = 0x599618DEL;
            int32_t l_60 = 0xB3DAD933L;
            int32_t l_62 = (-6L);
            ++l_45[2];
            l_61 = ((safe_lshift_func_uint16_t_u_u((((safe_add_func_int32_t_s_s((safe_unary_minus_func_int32_t_s(g_10)), ((l_54 = l_53) , ((l_55 = 0L) , (g_17.f4++))))) != g_17.f0) > l_61), l_58)) == (-6L));
        }
        else
        { 
            uint16_t l_77[2][5][5] = {{{0x458BL,2UL,0UL,0x5405L,0x2CFDL},{0x5A44L,9UL,6UL,65534UL,0x125BL},{1UL,0x6113L,0x5A44L,0UL,65533UL},{0x5A44L,65535UL,0x8337L,0x84E0L,0UL},{0x458BL,65534UL,65534UL,0x458BL,0UL}},{{0x84E0L,0x8337L,65535UL,0x5A44L,65533UL},{0UL,0x5A44L,0x6113L,1UL,0UL},{0x0902L,0x84E0L,0x5A44L,0x96B3L,0x125BL},{9UL,65534UL,0xC0D0L,1UL,0xC0D0L},{0x2CFDL,0x2CFDL,0xC0D0L,0x5904L,0x84E0L}}};
            int16_t l_113 = (-1L);
            int i, j, k;
            if ((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s(0x91F6L, (safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u((((((p_8 <= (l_77[0][0][0] |= p_9)) && g_17.f5) <= l_55) == p_8) , l_45[2]), g_10)), (-5L))), 0xBFD34DB6457B54C1LL)), p_8)))), (-6L))))
            { 
                if (g_17.f1)
                    break;
                g_85 = (g_84 = (p_8 & ((safe_add_func_int8_t_s_s(g_17.f1, (safe_lshift_func_int8_t_s_s(g_17.f4, 7)))) == (safe_lshift_func_int16_t_s_s(p_8, 15)))));
            }
            else
            { 
                const int16_t l_87 = 4L;
                g_86[0] = (l_44[2][0][0] = p_9);
                if (g_17.f2)
                    continue;
                if (l_87)
                    continue;
            }
            if ((safe_rshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((0x8B54L > (4294967288UL == (safe_sub_func_uint8_t_u_u((g_86[0] , (((safe_mod_func_int64_t_s_s((~(safe_sub_func_int32_t_s_s(((((0x70L | 1L) > p_8) | l_44[1][0][0]) || 0xA4FDL), 0x366FF5FBL))), l_44[1][0][0])) != g_38) || 0x0441A9D2L)), 0xCAL)))), 18446744073709551613UL)), 12)))
            { 
                return p_8;
            }
            else
            { 
                uint32_t l_100[2][2][4] = {{{0x079C5DFBL,0x90E31D76L,0x90E31D76L,0x079C5DFBL},{0x90E31D76L,0x079C5DFBL,0x90E31D76L,0x90E31D76L}},{{0x079C5DFBL,0x079C5DFBL,1UL,0x079C5DFBL},{0x079C5DFBL,0x90E31D76L,0x90E31D76L,0x079C5DFBL}}};
                int i, j, k;
                l_100[0][0][2]--;
            }
            for (l_61 = 0; (l_61 > 19); l_61 = safe_add_func_uint64_t_u_u(l_61, 9))
            { 
                uint32_t l_114 = 18446744073709551615UL;
                l_114 ^= (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((l_109 , ((l_44[1][0][0] = (~((g_17.f0 ^= ((safe_mod_func_uint32_t_u_u(p_9, 8UL)) <= (g_17.f5 , 0L))) < 7UL))) , l_113)), p_9)), 2));
                g_120 = (!((safe_mul_func_uint16_t_u_u(((0x52L ^ (safe_rshift_func_uint16_t_u_s(4UL, 5))) != 255UL), g_86[0])) > p_8));
            }
        }
        if (g_33)
        { 
            g_121 = p_9;
        }
        else
        { 
            int16_t l_122 = 0L;
            int32_t l_123 = 0xB55C2414L;
            uint32_t l_148 = 0xE575B165L;
            if ((l_44[2][0][0] = 5L))
            { 
                l_44[1][0][0] = l_122;
            }
            else
            { 
                int32_t l_124 = 0x5D24B411L;
                int32_t l_134 = 0x238541C8L;
                g_125[0]--;
                l_44[1][0][0] = (safe_mod_func_uint16_t_u_u(((0xA8L | (safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(l_44[1][0][0], (p_9 < (g_17.f4 == l_124)))), g_22))) ^ l_123), l_134));
            }
            l_44[1][0][0] = (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((g_43 = (safe_add_func_int32_t_s_s(0L, (l_123 = ((l_122 < (safe_mod_func_uint32_t_u_u((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((l_147[2][0][2] & 1L), 0L)), l_148)), g_84))) , g_10))))), l_37)), p_9));
            for (g_17.f0 = 2; (g_17.f0 >= 0); g_17.f0 -= 1)
            { 
                l_123 = (0x22BFDE95L && (safe_lshift_func_uint8_t_u_s((++g_152[0]), 7)));
            }
        }
    }
    for (g_17.f5 = (-20); (g_17.f5 != 34); g_17.f5 = safe_add_func_int16_t_s_s(g_17.f5, 6))
    { 
        uint16_t l_159 = 1UL;
        int16_t l_181 = (-5L);
        const int32_t l_189[4] = {0x721D3E55L,0x721D3E55L,0x721D3E55L,0x721D3E55L};
        int32_t l_205[5][3] = {{0x2CCD0575L,0x2CCD0575L,0x2CCD0575L},{1L,0x27B7FBD4L,1L},{0x2CCD0575L,0x2CCD0575L,0x2CCD0575L},{1L,0x27B7FBD4L,1L},{0x2CCD0575L,0x2CCD0575L,0x2CCD0575L}};
        uint16_t l_206 = 0xAB0FL;
        int32_t l_207 = (-1L);
        int i, j;
        if (l_45[2])
        { 
            l_159 = (safe_rshift_func_int16_t_s_u((-9L), p_9));
            l_61 = (!(g_84++));
        }
        else
        { 
            union U2 l_165 = {0xFFA464F1L};
            uint32_t l_187 = 0x0E5596EFL;
            int32_t l_191 = 0x8209F72DL;
            if (((safe_lshift_func_int16_t_s_u(((l_165 , ((((safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s(l_165.f0, ((safe_mul_func_int16_t_s_s(((((safe_add_func_int8_t_s_s((!(safe_sub_func_int8_t_s_s((safe_sub_func_int8_t_s_s(0L, (l_181 | (-7L)))), p_8))), 0UL)) & g_43) , g_120) && 0UL), 0x3D5EL)) , g_17.f0))), 0x8C224E53AA939E12LL)) <= g_22) >= l_61) , l_165.f0)) || l_159), 0)) & 0xA668A642L))
            { 
                uint16_t l_186 = 0xE1BDL;
                g_190[1][0] = (9L != (((safe_add_func_int16_t_s_s((l_61 ^= ((((safe_div_func_uint32_t_u_u((0xC59A757EL > (0UL || l_186)), p_8)) , 4UL) || l_187) < 0L)), l_188)) >= l_189[1]) , p_9));
            }
            else
            { 
                int32_t l_203 = (-1L);
                int32_t l_204 = 0x2AF547D1L;
                l_191 = l_187;
                l_207 = (((l_205[0][1] = (p_9 || (safe_mod_func_uint64_t_u_u((!(((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s((l_204 = (((safe_div_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((255UL | l_187) , (l_203 , g_20)), 4)) || 0xB1L), p_8)) > g_190[1][0]) == 0x2B2DEDBDL)), 0xC86C0DB86E312B95LL)) != 0x4DF3L), g_43)) < g_17.f3) < g_190[1][0])), g_43)))) , l_203) ^ l_206);
            }
        }
    }
    return l_55;
}



static uint64_t  func_13(int32_t  p_14, struct S0  p_15)
{ 
    int8_t l_18 = 0L;
    int32_t l_19 = (-2L);
    l_19 = (l_18 == p_15.f2);
    return p_15.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_17.f0, "g_17.f0", print_hash_value);
    transparent_crc(g_17.f1, "g_17.f1", print_hash_value);
    transparent_crc(g_17.f2, "g_17.f2", print_hash_value);
    transparent_crc(g_17.f3, "g_17.f3", print_hash_value);
    transparent_crc(g_17.f4, "g_17.f4", print_hash_value);
    transparent_crc(g_17.f5, "g_17.f5", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_125[i], "g_125[i]", print_hash_value);

    }
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_190[i][j], "g_190[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
