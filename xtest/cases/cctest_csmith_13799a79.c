// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_13799a79.c --- cctest case csmith_13799a79 (csmith seed 326736505)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x70fc4ecf */
/* @exp_ticks 0x3c77 */
/* @sim_err 1.15 */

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

// Options:   -s 326736505 -o /tmp/csmith_gen_2v5uzdme/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   struct S0  f1;
   int64_t  f2;
   uint32_t  f3;
   int16_t  f4;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
};

union U4 {
   uint64_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   uint16_t  f3;
};

union U5 {
   int16_t  f0;
   struct S1  f1;
   int32_t  f2;
   const uint8_t  f3;
};

union U6 {
   const struct S0  f0;
   int16_t  f1;
   uint32_t  f2;
   int32_t  f3;
};


static uint32_t g_2 = 0x4C59CDC3L;
static int32_t g_19 = 1L;
static uint32_t g_20 = 0xE1054D81L;
static uint64_t g_25 = 0x1F9E6A0122D800F4LL;
static const struct S1 g_28 = {0L};
static const struct S2 g_29[4] = {{0xF20077FEL,{8L,0x9BAAA4F6L},5L,0x015E0C0AL,1L},{0xF20077FEL,{8L,0x9BAAA4F6L},5L,0x015E0C0AL,1L},{0xF20077FEL,{8L,0x9BAAA4F6L},5L,0x015E0C0AL,1L},{0xF20077FEL,{8L,0x9BAAA4F6L},5L,0x015E0C0AL,1L}};
static struct S0 g_38 = {0x1E173482L,1UL};
static union U5 g_50 = {0xE519L};
static uint8_t g_84[5][5][3] = {{{1UL,253UL,0x45L},{0x84L,0x1FL,0x1CL},{0xE8L,0xE8L,0x45L},{0xC9L,0x44L,0x1CL},{253UL,1UL,0x45L}},{{0x92L,1UL,0x1CL},{1UL,253UL,0x45L},{0x84L,0x1FL,0x1CL},{0xE8L,0xE8L,0x45L},{0xC9L,0x44L,0x1CL}},{{253UL,1UL,0x45L},{0x92L,1UL,0x1CL},{1UL,253UL,0x45L},{0x84L,0x1FL,0x1CL},{5UL,5UL,0xE8L}},{{0x4AL,1UL,0x92L},{249UL,1UL,0xE8L},{0x72L,6UL,0x92L},{1UL,249UL,0xE8L},{7UL,1UL,0x92L}},{{5UL,5UL,0xE8L},{0x4AL,1UL,0x92L},{249UL,1UL,0xE8L},{0x72L,6UL,0x92L},{1UL,249UL,0xE8L}}};
static int32_t g_89 = (-8L);
static uint32_t g_90 = 1UL;
static uint32_t g_154 = 18446744073709551611UL;
static uint64_t g_170 = 0x13FCEAC483EC63F9LL;
static uint64_t g_176 = 0x4FAB35A4D2AB853ELL;
static union U3 g_188 = {0x4AC7B0F3L};



static union U3  func_1(void);
static uint16_t  func_6(const struct S1  p_7, int32_t  p_8, const struct S2  p_9, union U4  p_10);
static const struct S1  func_11(union U4  p_12, int64_t  p_13);
static union U5  func_44(uint8_t  p_45, struct S0  p_46, int32_t  p_47, const uint32_t  p_48, int64_t  p_49);




static union U3  func_1(void)
{ 
    int8_t l_3 = (-10L);
    union U5 l_14 = {0xC4E2L};
    union U4 l_15 = {0xE13F5E3D1AA12AFDLL};
    union U4 l_30[2] = {{18446744073709551613UL},{18446744073709551613UL}};
    int32_t l_105 = 0x6CCD6F84L;
    int64_t l_118 = 0L;
    uint32_t l_142 = 18446744073709551606UL;
    uint32_t l_143 = 9UL;
    int32_t l_155[5];
    int32_t l_175[5][5] = {{(-7L),(-1L),(-7L),1L,0xF792DA7FL},{0x6FF82CCDL,1L,1L,0x6FF82CCDL,1L},{0xF792DA7FL,(-1L),(-7L),(-1L),0xF792DA7FL},{1L,0x6FF82CCDL,1L,1L,0x6FF82CCDL},{0xF792DA7FL,1L,(-7L),(-1L),(-7L)}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_155[i] = 0x84FDC908L;
    if (((g_2 && (g_2 || l_3)) | (safe_rshift_func_uint16_t_u_s(func_6(func_11((l_14 , l_15), l_15.f1), l_15.f1, g_29[0], l_30[0]), g_28.f0))))
    { 
        int16_t l_104[1];
        int16_t l_133 = (-1L);
        uint32_t l_134 = 0xD686DD1EL;
        uint64_t l_153 = 18446744073709551615UL;
        int32_t l_156 = 0x0AB15693L;
        union U3 l_182 = {0x106F47B0L};
        int i;
        for (i = 0; i < 1; i++)
            l_104[i] = 0xDDF1L;
lbl_179:
        l_105 ^= (safe_sub_func_int64_t_s_s(l_30[0].f2, ((1L ^ (g_29[0].f2 <= (!l_14.f3))) == l_104[0])));
        if ((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s(l_14.f3, 0x5425L)), (safe_div_func_uint32_t_u_u(((g_89 <= (l_104[0] <= l_104[0])) ^ l_30[0].f0), l_118)))), g_25)), g_84[2][3][2])))
        { 
            uint8_t l_132[5][4][2] = {{{1UL,0x6EL},{0x0FL,0xBAL},{0xBAL,0x2AL},{1UL,0x0FL}},{{246UL,0xB4L},{0x6EL,0xB4L},{246UL,0x0FL},{1UL,0x2AL}},{{0xBAL,0xBAL},{0x0FL,0x6EL},{1UL,0xFAL},{0UL,0UL}},{{0x18L,0UL},{250UL,246UL},{250UL,0UL},{0x18L,0UL}},{{0UL,0xFAL},{1UL,0x6EL},{0x0FL,0xBAL},{0xBAL,0x2AL}}};
            uint8_t l_141[4][3][5] = {{{4UL,0x8AL,254UL,0x8AL,4UL},{0x34L,0xF8L,0xDBL,0xF8L,0x34L},{4UL,0x8AL,254UL,0x8AL,4UL}},{{0x34L,0xF8L,0xDBL,0xF8L,0x34L},{4UL,0x8AL,254UL,0x8AL,4UL},{0x34L,0xF8L,0xDBL,0xF8L,0x34L}},{{4UL,0x8AL,254UL,0x8AL,4UL},{0x34L,0xF8L,0xDBL,0xF8L,0x34L},{4UL,0x8AL,254UL,0x8AL,4UL}},{{0x34L,0xF8L,0xDBL,0xF8L,0x34L},{4UL,0x8AL,254UL,0x8AL,4UL},{0x34L,0xF8L,0xDBL,0xF8L,0x34L}}};
            uint16_t l_144 = 1UL;
            int32_t l_174 = 0x22F18E3FL;
            int i, j, k;
            for (g_19 = 0; (g_19 >= 0); g_19 -= 1)
            { 
                const uint16_t l_131 = 4UL;
                int i;
                l_134 = (g_38.f0 ^= (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((((safe_mod_func_uint32_t_u_u((((-1L) > (((safe_mul_func_int16_t_s_s(l_104[g_19], (safe_mul_func_uint8_t_u_u((g_84[2][1][2] = (g_29[0].f3 < (safe_sub_func_uint16_t_u_u((l_104[0] <= g_84[1][4][2]), g_28.f0)))), g_38.f1)))) , l_131) <= l_132[3][3][1])) || l_133), l_104[g_19])) || l_105) || g_25) > l_131), l_15.f2)), 0x7F43L)));
                g_50.f2 = (safe_add_func_uint64_t_u_u((((((g_84[2][3][2] != (((safe_mul_func_int16_t_s_s(0xCEBDL, ((((l_134 ^ ((((safe_div_func_int8_t_s_s(1L, l_131)) & l_141[0][0][4]) >= l_142) < 0xE285L)) , l_143) , 0x6B0E93CEEE54AD39LL) & l_104[g_19]))) && (-9L)) ^ g_50.f1.f0)) || 0UL) >= g_19) || l_131) & l_144), 0x1D65C57B0BAC48D8LL));
                l_156 = (g_29[0].f2 , (((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(((g_154 = (((safe_sub_func_uint32_t_u_u(((l_104[g_19] = 0x3BAFL) , (g_90 || (g_25 = (safe_rshift_func_int16_t_s_s((g_50.f0 = l_133), 12))))), (-1L))) >= l_153) || 5UL)) < l_155[3]), 7)) <= 0UL), l_132[1][0][0])) || l_134) > g_29[0].f2));
            }
            if (g_25)
            { 
                uint32_t l_167 = 4294967288UL;
                struct S2 l_173 = {0x591016E8L,{-1L,4294967292UL},-6L,18446744073709551610UL,-5L};
                l_174 |= (l_14.f2 = ((safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(0UL, ((l_167 = (l_105 = 255UL)) != ((safe_mod_func_uint16_t_u_u((g_170--), (l_173 , l_141[0][0][4]))) < 7UL)))), g_29[0].f1.f0)), g_84[2][3][2])), l_15.f3)) < 1L));
                g_176--;
                l_175[1][0] |= l_30[0].f3;
            }
            else
            { 
                if (l_143)
                    goto lbl_179;
            }
        }
        else
        { 
lbl_185:
            for (l_118 = (-19); (l_118 > (-12)); l_118 = safe_add_func_int32_t_s_s(l_118, 8))
            { 
                return l_182;
            }
        }
        for (g_2 = (-6); (g_2 < 28); g_2++)
        { 
            if (l_14.f0)
                goto lbl_185;
            if (l_104[0])
                break;
        }
    }
    else
    { 
        for (l_143 = 29; (l_143 < 60); l_143 = safe_add_func_uint8_t_u_u(l_143, 8))
        { 
            return g_188;
        }
    }
    return g_188;
}



static uint16_t  func_6(const struct S1  p_7, int32_t  p_8, const struct S2  p_9, union U4  p_10)
{ 
    int8_t l_57 = (-5L);
    int32_t l_82 = 9L;
    int32_t l_83[5];
    uint64_t l_94 = 0x135D2512995B858ELL;
    union U6 l_100[5][5][4] = {{{{{0xE459F6D1L,0x0EB8E47BL}},{{-9L,4294967290UL}},{{0xA0C8E20BL,4294967291UL}},{{6L,0UL}}},{{{-6L,0xC6A208CAL}},{{-9L,4294967295UL}},{{-1L,4294967290UL}},{{-5L,9UL}}},{{{0xA0C8E20BL,4294967291UL}},{{1L,4294967287UL}},{{0xF3C7B641L,0xAC1F9650L}},{{1L,4294967287UL}}},{{{0xCF14D92DL,0x271CF4EEL}},{{0x8B21999CL,0x80B1A2B5L}},{{-5L,9UL}},{{7L,0UL}}},{{{0x3E5E6FF6L,0xB9428C40L}},{{-5L,9UL}},{{0L,4294967290UL}},{{0x319BF676L,0x3906C131L}}}},{{{{1L,4294967287UL}},{{1L,0UL}},{{0x37F146A4L,4294967290UL}},{{1L,4294967288UL}}},{{{1L,4294967287UL}},{{0xD7E5B14AL,4294967291UL}},{{0L,4294967290UL}},{{-2L,0xC96BA6EEL}}},{{{0x3E5E6FF6L,0xB9428C40L}},{{1L,4294967288UL}},{{-5L,9UL}},{{1L,0UL}}},{{{0x8D18EFE3L,0xBA41957EL}},{{-6L,0xC6A208CAL}},{{0L,4294967290UL}},{{-1L,0x69D30BDFL}}},{{{0x84CD6134L,0xC8C05660L}},{{7L,0UL}},{{-1L,0x69D30BDFL}},{{0x37F146A4L,4294967290UL}}}},{{{{0xA0C8E20BL,4294967291UL}},{{0x84CD6134L,0xC8C05660L}},{{0x84CD6134L,0xC8C05660L}},{{0xA0C8E20BL,4294967291UL}}},{{{-5L,9UL}},{{0xE459F6D1L,0x0EB8E47BL}},{{6L,0UL}},{{1L,4294967288UL}}},{{{-1L,4294967290UL}},{{0xF3C7B641L,0xAC1F9650L}},{{0x87F186A8L,0xB27BD0F6L}},{{0xCF14D92DL,0x271CF4EEL}}},{{{-9L,4294967290UL}},{{-1L,0x69D30BDFL}},{{0xA0C8E20BL,4294967291UL}},{{0xCF14D92DL,0x271CF4EEL}}},{{{0x3E5E6FF6L,0xB9428C40L}},{{0xF3C7B641L,0xAC1F9650L}},{{0x8D18EFE3L,0xBA41957EL}},{{1L,4294967288UL}}}},{{{{-6L,0xC6A208CAL}},{{0xE459F6D1L,0x0EB8E47BL}},{{-9L,4294967290UL}},{{0xA0C8E20BL,4294967291UL}}},{{{1L,0x5E2B664DL}},{{0x84CD6134L,0xC8C05660L}},{{1L,4294967295UL}},{{0x37F146A4L,4294967290UL}}},{{{1L,4294967287UL}},{{7L,0UL}},{{0xE459F6D1L,0x0EB8E47BL}},{{-1L,0x69D30BDFL}}},{{{0x319BF676L,0x3906C131L}},{{-6L,0xC6A208CAL}},{{0x319BF676L,0x3906C131L}},{{1L,0UL}}},{{{0L,4294967290UL}},{{1L,4294967287UL}},{{-6L,0xC6A208CAL}},{{-9L,4294967290UL}}}},{{{{0xA846250CL,0x0EEEE7CDL}},{{1L,0x10B645EBL}},{{0x37F146A4L,4294967290UL}},{{1L,4294967287UL}}},{{{6L,0UL}},{{0x87F186A8L,0xB27BD0F6L}},{{0x37F146A4L,4294967290UL}},{{0xA846250CL,0x0EEEE7CDL}}},{{{0xA846250CL,0x0EEEE7CDL}},{{-1L,0xFAADC8FCL}},{{-6L,0xC6A208CAL}},{{-1L,4294967290UL}}},{{{0L,4294967290UL}},{{0x3E5E6FF6L,0xB9428C40L}},{{0x319BF676L,0x3906C131L}},{{-9L,4294967295UL}}},{{{0x319BF676L,0x3906C131L}},{{-9L,4294967295UL}},{{0xE459F6D1L,0x0EB8E47BL}},{{-1L,0xFAADC8FCL}}}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_83[i] = 0xE6262DCCL;
    for (g_25 = 0; (g_25 < 20); g_25 = safe_add_func_uint8_t_u_u(g_25, 1))
    { 
        union U3 l_52[3] = {{0xF9E1C210L},{0xF9E1C210L},{0xF9E1C210L}};
        int i;
        for (p_10.f1 = 0; (p_10.f1 != 24); p_10.f1 = safe_add_func_uint64_t_u_u(p_10.f1, 8))
        { 
            uint32_t l_39 = 0x2955E316L;
            for (g_20 = 0; (g_20 <= 46); ++g_20)
            { 
                struct S0 l_37 = {-1L,0xC253D5ABL};
                g_38 = l_37;
                l_39 ^= p_7.f0;
            }
        }
        if (g_29[0].f3)
            continue;
        for (g_38.f1 = 0; (g_38.f1 == 13); ++g_38.f1)
        { 
            struct S2 l_75 = {0xFA9F1E56L,{5L,4294967288UL},0x10857B2633072FE8LL,0xD378B361L,4L};
            for (p_10.f1 = 0; (p_10.f1 >= 3); p_10.f1++)
            { 
                union U3 l_51 = {3UL};
                struct S0 l_58[2] = {{1L,0UL},{1L,0UL}};
                const int64_t l_59[2] = {0x1BB39D90DC6CE91ELL,0x1BB39D90DC6CE91ELL};
                int i;
                if (p_10.f1)
                    break;
                g_50.f2 = (func_44(((g_50 , (l_52[2] = l_51)) , (safe_mul_func_uint16_t_u_u(((1UL <= (((((((safe_rshift_func_int16_t_s_u(5L, 2)) || 0xB5720603003393D3LL) | p_9.f2) && p_9.f0) != 0UL) <= l_51.f0) < l_57)) | l_52[2].f0), p_7.f0))), l_58[1], l_58[1].f1, l_59[1], p_10.f3) , 0x18944B87L);
            }
            for (g_19 = 0; (g_19 <= 2); g_19 += 1)
            { 
                g_50.f2 = (safe_rshift_func_uint16_t_u_u((l_75 , ((p_10.f3 = 0xD0E5L) ^ (safe_div_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s(p_9.f1.f1, g_28.f0)), g_19)) && p_9.f2), p_9.f4)))), 5));
            }
            return l_57;
        }
    }
    g_84[2][3][2]++;
    if (g_29[0].f1.f0)
    { 
        int16_t l_93 = 0xD143L;
        for (g_20 = 0; (g_20 <= 2); g_20 += 1)
        { 
            uint32_t l_87 = 0x68117D14L;
            for (p_10.f1 = 0; (p_10.f1 <= 2); p_10.f1 += 1)
            { 
                l_82 &= (p_9.f1.f1 != (g_50.f1.f0 = (l_87 , (((~(++g_90)) < l_93) , p_9.f4))));
                if (l_87)
                    continue;
            }
            ++l_94;
            for (p_10.f0 = 0; (p_10.f0 <= 2); p_10.f0 += 1)
            { 
                const uint32_t l_97 = 1UL;
                if (l_97)
                    break;
                return l_93;
            }
        }
    }
    else
    { 
        l_83[0] = (g_50.f2 = ((p_10 , (p_8 | g_29[0].f0)) | ((safe_lshift_func_int8_t_s_u((((l_100[2][4][1] , l_57) , 1UL) <= p_7.f0), p_10.f3)) != 0x44L)));
    }
    return p_9.f1.f1;
}



static const struct S1  func_11(union U4  p_12, int64_t  p_13)
{ 
    int16_t l_18 = (-5L);
    int32_t l_23 = 0xBFAD0D72L;
    int32_t l_24 = 0xB752BF39L;
    for (p_13 = 0; (p_13 >= 28); p_13 = safe_add_func_int64_t_s_s(p_13, 1))
    { 
        l_18 &= p_12.f2;
        --g_20;
    }
    g_25++;
    return g_28;
}



static union U5  func_44(uint8_t  p_45, struct S0  p_46, int32_t  p_47, const uint32_t  p_48, int64_t  p_49)
{ 
    int8_t l_67[1][4];
    int32_t l_68 = (-7L);
    int32_t l_71 = (-1L);
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_67[i][j] = 0xBCL;
    }
    for (g_50.f0 = (-13); (g_50.f0 != (-13)); g_50.f0 = safe_add_func_uint16_t_u_u(g_50.f0, 5))
    { 
        int32_t l_66 = 0xCE64F81AL;
        uint16_t l_72 = 0x2E90L;
        for (p_46.f0 = 5; (p_46.f0 > (-24)); p_46.f0 = safe_sub_func_uint64_t_u_u(p_46.f0, 5))
        { 
            if (p_47)
                break;
        }
        l_72 = (safe_add_func_uint8_t_u_u((l_68 = (p_46.f0 >= (p_49 , (l_67[0][1] = l_66)))), (((g_20 = (((safe_mod_func_int8_t_s_s((p_46.f1 < p_45), p_46.f1)) > 0x8521L) & p_45)) , l_71) || 0xD18CDA47519AD364LL)));
    }
    return g_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_29[i].f0, "g_29[i].f0", print_hash_value);
        transparent_crc(g_29[i].f1.f0, "g_29[i].f1.f0", print_hash_value);
        transparent_crc(g_29[i].f1.f1, "g_29[i].f1.f1", print_hash_value);
        transparent_crc(g_29[i].f2, "g_29[i].f2", print_hash_value);
        transparent_crc(g_29[i].f3, "g_29[i].f3", print_hash_value);
        transparent_crc(g_29[i].f4, "g_29[i].f4", print_hash_value);

    }
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_38.f1, "g_38.f1", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1.f0, "g_50.f1.f0", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_84[i][j][k], "g_84[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_188.f0, "g_188.f0", print_hash_value);
    transparent_crc(g_188.f1, "g_188.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
