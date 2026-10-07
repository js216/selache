// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ed3558d8.c --- cctest case csmith_ed3558d8 (csmith seed 3979696344)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b0b3a63 */
/* @exp_ticks 0x2cb9 */
/* @sim_err 5632 */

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

// Options:   -s 3979696344 -o /tmp/csmith_gen_nx5cba3n/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint16_t  f1;
   const int16_t  f2;
   const uint32_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

union U1 {
   const int8_t * f0;
};


static int8_t g_9 = 0x46L;
static int8_t *g_8 = &g_9;
static uint32_t g_17 = 9UL;
static uint8_t g_19 = 0xD0L;
static int64_t g_20 = 1L;
static int32_t g_22 = 0xC3A60813L;
static uint16_t g_31 = 0x5E32L;
static int32_t g_57 = (-9L);
static uint32_t g_58 = 0xC71010F1L;
static int32_t g_61 = 0xA5F03620L;
static uint16_t g_62 = 0xD4D4L;
static const int32_t g_73 = 0x0BAF34C2L;
static const int64_t *g_82 = &g_20;
static const int64_t **g_81 = &g_82;
static int64_t g_87 = 0xDAE56B76AF746A6ELL;
static int8_t g_88 = 0xEEL;
static uint8_t g_89[4] = {253UL,253UL,253UL,253UL};
static uint32_t g_95 = 0x1DDE4E4CL;
static int32_t *g_112[1][7] = {{&g_57,&g_57,&g_57,&g_57,&g_57,&g_57,&g_57}};
static union U1 g_128[7] = {{0},{0},{0},{0},{0},{0},{0}};
static int64_t *g_169 = &g_20;
static int16_t g_171 = 0x4101L;
static union U1 *g_193 = &g_128[0];
static uint64_t g_226 = 1UL;
static int32_t g_230 = 0x36D3559EL;
static int32_t g_232 = 0L;
static const int32_t g_255 = 0x52AAD3B0L;
static const int32_t *g_256 = &g_230;
static const uint16_t g_257 = 0x7289L;
static struct S0 g_418 = {0xED1A079E201509AALL,65535UL,-1L,0UL,0x165C4EDAL};
static struct S0 *g_417 = &g_418;
static uint8_t *g_430[1] = {&g_19};
static uint8_t ** const g_429 = &g_430[0];
static int32_t g_453 = 0x8A5C257BL;
static uint16_t g_464[4] = {4UL,4UL,4UL,4UL};
static uint16_t *g_495 = &g_418.f1;
static uint16_t **g_494[1][4] = {{&g_495,&g_495,&g_495,&g_495}};
static uint16_t ***g_493 = &g_494[0][0];
static int16_t g_697 = 1L;
static int32_t g_720 = 0x3D7947BCL;
static int32_t g_744 = 0xBE654F69L;
static const int32_t g_749 = (-3L);
static int32_t g_786 = 0xED4BE044L;
static int32_t g_851[5][6][6] = {{{0x1DE9C24AL,0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL},{0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L,0x1DE9C24AL},{(-1L),(-1L),0L,4L,0L,(-1L)},{0L,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL},{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L},{4L,0x1DE9C24AL,0x1DE9C24AL,4L,(-1L),4L}},{{4L,(-1L),4L,0x1DE9C24AL,0x1DE9C24AL,4L},{0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L},{0x1DE9C24AL,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL},{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L},{4L,0x1DE9C24AL,0x1DE9C24AL,4L,(-1L),4L},{4L,(-1L),4L,0x1DE9C24AL,0x1DE9C24AL,4L}},{{0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L},{0x1DE9C24AL,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL},{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L},{4L,0x1DE9C24AL,0x1DE9C24AL,4L,(-1L),4L},{4L,(-1L),4L,0x1DE9C24AL,0x1DE9C24AL,4L},{0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L}},{{0x1DE9C24AL,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL},{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L},{4L,0x1DE9C24AL,0x1DE9C24AL,4L,(-1L),4L},{4L,(-1L),4L,0x1DE9C24AL,0x1DE9C24AL,4L},{0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L},{0x1DE9C24AL,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL}},{{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L},{4L,0x1DE9C24AL,0x1DE9C24AL,4L,(-1L),4L},{4L,(-1L),4L,0x1DE9C24AL,0x1DE9C24AL,4L},{0L,0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L},{0x1DE9C24AL,(-1L),0xD945E274L,0xD945E274L,(-1L),0x1DE9C24AL},{0L,0x1DE9C24AL,0xD945E274L,0x1DE9C24AL,0L,0L}}};
static int8_t g_902[6][6][3] = {{{3L,0x38L,0xC0L},{0x94L,0xBAL,0x12L},{0x71L,1L,0x71L},{0x94L,0x12L,0xC8L},{3L,1L,0xC0L},{0xBAL,0xBAL,0xC8L}},{{0x71L,0x38L,0x71L},{0xBAL,0x12L,0x12L},{3L,0x38L,0xC0L},{0x94L,0xBAL,0x12L},{0x71L,1L,0x71L},{0x94L,0x12L,0xC8L}},{{3L,1L,0xC0L},{0xBAL,0xBAL,0xC8L},{0x71L,0x38L,0x71L},{0xBAL,0x12L,0x12L},{3L,0x38L,0xC0L},{0x94L,0xBAL,0x12L}},{{0x71L,1L,0x71L},{0x94L,0x12L,0xC8L},{3L,1L,0xC0L},{0xBAL,0xBAL,0xC8L},{0x71L,0x38L,0x71L},{0xBAL,0x12L,0x12L}},{{3L,0x38L,0xC0L},{0x94L,0xBAL,0x12L},{0x71L,1L,0x71L},{0x94L,0x12L,0xC8L},{3L,1L,0xC0L},{0xBAL,0xBAL,0xC8L}},{{0x71L,0x38L,0x71L},{0xBAL,0x12L,0x12L},{3L,0x38L,0xC0L},{0x94L,0xBAL,0x12L},{0x71L,1L,0x71L},{0x94L,0x12L,0xC8L}}};
static uint64_t *g_917 = &g_226;
static const uint8_t g_968[1] = {255UL};
static const uint8_t * const g_967 = &g_968[0];
static const uint8_t * const *g_966 = &g_967;
static const uint8_t * const **g_965[1] = {&g_966};
static const uint8_t * const ***g_964 = &g_965[0];
static struct S0 g_997 = {-1L,8UL,6L,4294967291UL,1L};
static struct S0 g_1051 = {0xD4467FE2B1216937LL,1UL,0x1002L,0x13B5D439L,0x37C88A01L};
static struct S0 **g_1055 = &g_417;
static uint16_t g_1105 = 0x91ADL;
static union U1 **g_1123 = &g_193;
static union U1 ***g_1122 = &g_1123;
static int32_t **g_1197[6] = {&g_112[0][5],&g_112[0][5],&g_112[0][5],&g_112[0][5],&g_112[0][5],&g_112[0][5]};
static int32_t ***g_1196 = &g_1197[3];
static int32_t *g_1252 = &g_720;
static const int32_t *g_1322 = &g_57;
static const int64_t ****g_1379 = (void*)0;
static int32_t *g_1433 = &g_453;
static int32_t ** const g_1432 = &g_1433;
static int32_t ** const *g_1431 = &g_1432;
static int64_t g_1454 = (-1L);
static uint64_t g_1577 = 0UL;
static int32_t *g_1580 = &g_1051.f4;
static int32_t **g_1579 = &g_1580;
static int32_t ***g_1578[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t g_1630 = 0xEEL;
static const int32_t *g_1645 = (void*)0;
static const int32_t **g_1644[4] = {&g_1645,&g_1645,&g_1645,&g_1645};
static struct S0 **** const *g_1652 = (void*)0;
static uint16_t g_1667 = 0x76EDL;
static uint16_t g_1787 = 1UL;
static const uint16_t g_1793 = 65526UL;
static uint16_t ****g_1889 = &g_493;
static uint16_t **** const *g_1888 = &g_1889;
static uint64_t g_1964 = 18446744073709551615UL;
static const union U1 *g_2003 = (void*)0;
static uint32_t g_2109[2] = {0UL,0UL};
static uint64_t g_2129 = 0xFDA84ADE726F2C0ELL;
static int16_t * const g_2142 = (void*)0;
static int16_t * const *g_2141 = &g_2142;
static uint32_t g_2340 = 0UL;
static int64_t g_2434[5][5] = {{0x8C118E689859AF5CLL,0xFF352E7DB46CAF16LL,0xFF352E7DB46CAF16LL,0x8C118E689859AF5CLL,1L},{0x8C118E689859AF5CLL,0xCA15E3593C77F458LL,3L,3L,0xCA15E3593C77F458LL},{1L,0xFF352E7DB46CAF16LL,3L,0x873EBF1A7ECD8F6BLL,0x873EBF1A7ECD8F6BLL},{0xFF352E7DB46CAF16LL,1L,0xFF352E7DB46CAF16LL,3L,0x873EBF1A7ECD8F6BLL},{0xCA15E3593C77F458LL,0x8C118E689859AF5CLL,0x873EBF1A7ECD8F6BLL,0x8C118E689859AF5CLL,0xCA15E3593C77F458LL}};
static uint32_t ** const g_2521 = (void*)0;
static uint32_t ** const *g_2520 = &g_2521;
static int64_t ****g_2590 = (void*)0;
static int8_t *g_2614[1][3] = {{(void*)0,(void*)0,(void*)0}};
static int16_t g_2620 = 5L;



static uint16_t  func_1(void);
static int32_t  func_2(int32_t  p_3);
static int32_t * func_23(uint16_t  p_24, const uint8_t  p_25);
static int32_t  func_26(uint16_t  p_27, int32_t * p_28);
static uint16_t  func_34(uint8_t * p_35, int32_t  p_36, uint16_t * p_37, uint8_t * p_38, int8_t * p_39);
static uint16_t * func_42(uint8_t  p_43, uint16_t  p_44, uint16_t  p_45, int32_t * p_46);
static uint16_t  func_47(uint64_t  p_48, uint16_t * p_49, int16_t  p_50, uint64_t  p_51, uint16_t  p_52);
static uint16_t * func_53(int32_t * p_54, int16_t  p_55);




static uint16_t  func_1(void)
{ 
    int8_t l_4 = 8L;
    int32_t l_1608 = 0xBE71B89EL;
    struct S0 l_1613[3] = {{0x1C810CC2E091F98DLL,7UL,-8L,0xBCE638BDL,-2L},{0x1C810CC2E091F98DLL,7UL,-8L,0xBCE638BDL,-2L},{0x1C810CC2E091F98DLL,7UL,-8L,0xBCE638BDL,-2L}};
    int64_t **l_1628 = (void*)0;
    int64_t ***l_1627 = &l_1628;
    uint8_t l_1632 = 0UL;
    const struct S0 ****l_1633 = (void*)0;
    uint32_t l_1665[5][3][2] = {{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}}};
    int32_t l_1675 = 0xF1F34052L;
    const union U1 l_1690 = {0};
    uint32_t l_1695 = 4294967292UL;
    uint32_t *l_1696 = &l_1665[0][1][0];
    int16_t l_1697 = 0xDFC4L;
    uint16_t *l_1698 = &g_464[2];
    int32_t *l_1699 = (void*)0;
    const int16_t l_1731 = (-10L);
    int32_t l_1778 = 7L;
    int32_t l_1781[3];
    int16_t l_1783 = 0xF3B3L;
    int16_t *l_1837 = &g_697;
    struct S0 ***l_1865 = &g_1055;
    struct S0 ****l_1864 = &l_1865;
    struct S0 *****l_1863 = &l_1864;
    uint64_t l_1872 = 0xDCEA6D5A6AD5EF38LL;
    uint8_t l_1902[1][1][1];
    int32_t l_1926 = 0xB08825E8L;
    uint16_t ***l_1927 = &g_494[0][2];
    int16_t l_1932 = 0xA062L;
    uint8_t l_2053[1];
    int32_t l_2061[2][5][6] = {{{0x5BFD195FL,5L,0x0B3E50E4L,0x5BFD195FL,0x34F62F3CL,0L},{0x5BFD195FL,0x34F62F3CL,0L,5L,5L,0L},{0xEA8828FFL,0xEA8828FFL,0x0B3E50E4L,9L,5L,0x54BF2C61L},{5L,0x34F62F3CL,(-4L),9L,0x34F62F3CL,0x0B3E50E4L},{0xEA8828FFL,5L,(-4L),5L,0xEA8828FFL,0x54BF2C61L}},{{(-8L),0xC05F5347L,0x5BFD195FL,(-8L),(-4L),9L},{(-8L),(-4L),9L,0xC05F5347L,0xC05F5347L,9L},{(-1L),(-1L),0x5BFD195FL,(-1L),0xC05F5347L,5L},{0xC05F5347L,(-4L),0x34F62F3CL,(-1L),(-4L),0x5BFD195FL},{(-1L),0xC05F5347L,0x34F62F3CL,0xC05F5347L,(-1L),5L}}};
    int32_t ***l_2112 = &g_1197[0];
    int16_t l_2114 = 0x5744L;
    int16_t l_2126 = 0L;
    int32_t l_2127 = 1L;
    int32_t l_2128 = 0xD56C728CL;
    uint16_t l_2167 = 0x2813L;
    uint8_t *l_2187[5][1];
    union U1 ** const *l_2220 = &g_1123;
    union U1 ** const **l_2219 = &l_2220;
    uint8_t ***l_2259 = (void*)0;
    uint8_t ****l_2258[5][5][3] = {{{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{(void*)0,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259}},{{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{(void*)0,(void*)0,&l_2259}},{{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{(void*)0,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259}},{{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{(void*)0,(void*)0,&l_2259}},{{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259},{(void*)0,&l_2259,&l_2259},{&l_2259,&l_2259,&l_2259}}};
    int32_t *l_2263 = &g_230;
    int32_t *l_2264 = &g_786;
    int32_t l_2265 = 0x1CC7D868L;
    int32_t *l_2266 = &g_851[1][1][5];
    int32_t *l_2267 = (void*)0;
    int32_t *l_2268 = &g_744;
    int32_t *l_2269 = &g_22;
    int32_t *l_2270[5][1];
    int64_t l_2271[1][7];
    uint64_t l_2272 = 0xC723BD2C5A230DB6LL;
    int32_t ***l_2278 = &g_1579;
    int16_t l_2373 = 0xCD23L;
    uint8_t l_2383[5] = {255UL,255UL,255UL,255UL,255UL};
    uint32_t l_2386 = 0x4366A7A5L;
    uint16_t l_2479[3];
    union U1 *l_2492 = &g_128[1];
    uint16_t l_2508 = 65530UL;
    uint32_t *l_2524 = &l_2386;
    uint32_t **l_2523 = &l_2524;
    uint32_t ** const *l_2522 = &l_2523;
    uint32_t l_2541 = 0x264D3552L;
    int32_t l_2564 = 1L;
    int64_t l_2567 = 0xC8082633B872EB84LL;
    int32_t l_2571 = 3L;
    int8_t l_2576 = 0x83L;
    uint8_t l_2611[5] = {0x27L,0x27L,0x27L,0x27L,0x27L};
    int16_t l_2613 = 0xE66BL;
    int64_t l_2626 = (-10L);
    int16_t **l_2669[3];
    int16_t *** const l_2668 = &l_2669[0];
    int64_t l_2675[1][6] = {{0x9A05C08E1174EDCCLL,(-1L),(-1L),0x9A05C08E1174EDCCLL,(-1L),(-1L)}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1781[i] = 7L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1902[i][j][k] = 255UL;
        }
    }
    for (i = 0; i < 1; i++)
        l_2053[i] = 0x47L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_2187[i][j] = &g_89[3];
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_2270[i][j] = &g_453;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_2271[i][j] = 1L;
    }
    for (i = 0; i < 3; i++)
        l_2479[i] = 0xFFEFL;
    for (i = 0; i < 3; i++)
        l_2669[i] = &l_1837;
    return (*l_2266);
}



static int32_t  func_2(int32_t  p_3)
{ 
    int16_t l_5[1][2];
    int8_t *l_12 = &g_9;
    int64_t l_1423 = 0x4FCE2F856994D6D6LL;
    uint32_t *l_1452 = &g_17;
    uint32_t *l_1453 = (void*)0;
    const int64_t l_1501 = 0xE2D3E1A1D4275315LL;
    uint8_t l_1514[1][1];
    int32_t l_1533 = 0L;
    int32_t l_1542 = (-1L);
    int32_t l_1548[6] = {9L,0x8C9526D8L,0x8C9526D8L,9L,0x8C9526D8L,0x8C9526D8L};
    uint8_t l_1555 = 0UL;
    int64_t l_1575 = (-1L);
    struct S0 l_1594 = {0xE91716A708FBFDA0LL,0x86ABL,0x207EL,4294967295UL,0xAE07B55DL};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_5[i][j] = 0L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1514[i][j] = 6UL;
    }
    for (p_3 = 0; (p_3 >= 0); p_3 -= 1)
    { 
        uint8_t *l_18 = &g_19;
        int32_t *l_21 = &g_22;
        union U1 l_1420[4][7][5] = {{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0}}}};
        int i, j, k;
        (*l_21) = (safe_div_func_uint16_t_u_u(((((void*)0 != g_8) | ((safe_lshift_func_int8_t_s_s((-1L), 3)) ^ p_3)) == ((*l_18) = (((*l_12) = ((l_12 == (void*)0) | (safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((((g_17 = (-7L)) >= 0x1DFE936BL) && (-1L)), (-1L))), (*g_8))))) & 0x10L))), g_20));
        for (g_22 = 0; (g_22 >= 0); g_22 -= 1)
        { 
            int i, j;
        }
    }
    (***g_1196) = (safe_div_func_int64_t_s_s(0x61FE30F6F245AF78LL, (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s((!((*l_12) ^= l_1423)), (safe_mod_func_uint16_t_u_u(p_3, 0xE5CFL)))), 2))));
    if (((((safe_sub_func_int64_t_s_s(((*g_169) = (((**g_1432) = p_3) , (safe_add_func_int32_t_s_s((l_1423 != 0L), ((safe_div_func_uint32_t_u_u((l_1452 != l_1453), (**g_1432))) <= l_1423))))), p_3)) <= l_5[0][0]) < p_3) & p_3))
    { 
        int32_t l_1455 = 0x3A1ED35FL;
        uint32_t l_1464 = 0xF5010651L;
        uint8_t **l_1486[1][5][4] = {{{&g_430[0],&g_430[0],&g_430[0],&g_430[0]},{&g_430[0],&g_430[0],&g_430[0],&g_430[0]},{&g_430[0],&g_430[0],&g_430[0],&g_430[0]},{&g_430[0],&g_430[0],&g_430[0],&g_430[0]},{&g_430[0],&g_430[0],&g_430[0],&g_430[0]}}};
        uint8_t *** const l_1485 = &l_1486[0][3][2];
        int i, j, k;
        (**g_1432) = (0x6140L > (g_1454 || (g_88 , ((*g_417) , l_1455))));
        (**g_1196) = ((((p_3 < ((**g_429) >= ((*g_417) , (l_5[0][1] || ((((safe_lshift_func_uint16_t_u_u(65535UL, 1)) , (safe_mod_func_int16_t_s_s((0x2AE1097FEFACD0E7LL & ((safe_mod_func_int8_t_s_s(((*g_8) = (safe_div_func_int64_t_s_s(((p_3 ^ l_1423) != (*g_8)), l_1423))), 0x4EL)) < l_1464)), 65535UL))) <= (*g_917)) == (-8L)))))) >= (*g_169)) | (-3L)) , l_1452);
        if (l_1455)
            goto lbl_1477;
lbl_1477:
        (*g_1433) ^= (safe_div_func_uint64_t_u_u((l_5[0][0] == ((safe_rshift_func_uint8_t_u_s(0xFCL, 1)) > ((safe_lshift_func_int16_t_s_s((1L >= (safe_mul_func_uint8_t_u_u((p_3 >= (*g_256)), ((((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(p_3, (*g_495))), 0xE6L)) == l_5[0][0]) || 249UL) || p_3)))), g_19)) < p_3))), 8UL));
        for (g_1051.f4 = (-13); (g_1051.f4 > (-3)); g_1051.f4 = safe_add_func_uint16_t_u_u(g_1051.f4, 7))
        { 
            const int32_t l_1484[7][7][5] = {{{4L,0xE96B4C8DL,0x6D33E6BBL,0xD515879AL,(-10L)},{0xA3710A2DL,(-2L),0x7EC2EF33L,0xB45D6319L,0xEECB0A42L},{0xDCAD8E7CL,0xE96B4C8DL,0x8381DE40L,0x0661A360L,1L},{1L,0x945209AEL,0L,0xB45D6319L,0L},{0x5368460AL,4L,1L,0xD515879AL,0x606E9FE1L},{1L,0xA3710A2DL,0x492A3685L,(-1L),0x492A3685L},{0xDCAD8E7CL,0xDCAD8E7CL,1L,(-2L),0x4EF40D8AL}},{{0xA3710A2DL,1L,0L,9L,0x492A3685L},{4L,0x5368460AL,0x8381DE40L,0L,0x606E9FE1L},{0x945209AEL,1L,0x7EC2EF33L,0xED0CA7F8L,0L},{0xE96B4C8DL,0xDCAD8E7CL,0x6D33E6BBL,0L,1L},{(-2L),0xA3710A2DL,0L,9L,0xEECB0A42L},{0xE96B4C8DL,4L,(-10L),(-2L),(-10L)},{0x945209AEL,0x945209AEL,0L,(-1L),0x2618035FL}},{{4L,0xE96B4C8DL,0x6D33E6BBL,0xD515879AL,(-10L)},{0xA3710A2DL,(-2L),0x7EC2EF33L,0xB45D6319L,0xEECB0A42L},{0xDCAD8E7CL,0xE96B4C8DL,0x8381DE40L,0x0661A360L,1L},{1L,0x945209AEL,0L,0xB45D6319L,0L},{0x5368460AL,4L,1L,0xD515879AL,0x606E9FE1L},{0xEECB0A42L,0L,(-1L),3L,(-1L)},{0x4EF40D8AL,0x4EF40D8AL,0xB05E7EF4L,1L,(-8L)}},{{0L,0xEECB0A42L,0x613D2068L,0xA5B1748EL,(-1L)},{0x6D33E6BBL,0x8381DE40L,0x7B7218F6L,6L,0x2D24924AL},{0x2618035FL,0xEECB0A42L,0x951FE0F5L,0L,(-1L)},{0x606E9FE1L,0x4EF40D8AL,8L,6L,0xB05E7EF4L},{0x7EC2EF33L,0L,(-1L),0xA5B1748EL,0L},{0x606E9FE1L,0x6D33E6BBL,0x941FCEB1L,1L,0x941FCEB1L},{0x2618035FL,0x2618035FL,(-1L),3L,0L}},{{0x6D33E6BBL,0x606E9FE1L,8L,0x08EA27B5L,0x941FCEB1L},{0L,0x7EC2EF33L,0x951FE0F5L,5L,0L},{0x4EF40D8AL,0x606E9FE1L,0x7B7218F6L,0xF0BC67D4L,0xB05E7EF4L},{0xEECB0A42L,0x2618035FL,0x613D2068L,5L,(-1L)},{0x8381DE40L,0x6D33E6BBL,0xB05E7EF4L,0x08EA27B5L,0x2D24924AL},{0xEECB0A42L,0L,(-1L),3L,(-1L)},{0x4EF40D8AL,0x4EF40D8AL,0xB05E7EF4L,1L,(-8L)}},{{0L,0xEECB0A42L,0x613D2068L,0xA5B1748EL,(-1L)},{0x6D33E6BBL,0x8381DE40L,0x7B7218F6L,6L,0x2D24924AL},{0x2618035FL,0xEECB0A42L,0x951FE0F5L,0L,(-1L)},{0x606E9FE1L,0x4EF40D8AL,8L,6L,0xB05E7EF4L},{0x7EC2EF33L,0L,(-1L),0xA5B1748EL,0L},{0x606E9FE1L,0x6D33E6BBL,0x941FCEB1L,1L,0x941FCEB1L},{0x2618035FL,0x2618035FL,(-1L),3L,0L}},{{0x6D33E6BBL,0x606E9FE1L,8L,0x08EA27B5L,0x941FCEB1L},{0L,0x7EC2EF33L,0x951FE0F5L,5L,0L},{0x4EF40D8AL,0x606E9FE1L,0x7B7218F6L,0xF0BC67D4L,0xB05E7EF4L},{0xEECB0A42L,0x2618035FL,0x613D2068L,5L,(-1L)},{0x8381DE40L,0x6D33E6BBL,0xB05E7EF4L,0x08EA27B5L,0x2D24924AL},{0xEECB0A42L,0L,(-1L),3L,(-1L)},{0x4EF40D8AL,0x4EF40D8AL,0xB05E7EF4L,1L,(-8L)}}};
            uint8_t *l_1498 = &g_89[3];
            int32_t l_1504 = (-1L);
            int32_t l_1505 = 0x46B190EFL;
            int32_t l_1506 = 0x22CDB704L;
            int32_t l_1507[5][2][6] = {{{(-1L),0L,0x23953198L,(-1L),0x23953198L,0L},{0x92319A30L,0L,0xD09AEBC7L,0x92319A30L,0x23953198L,0x23953198L}},{{0xF08C2EFAL,0L,0L,0xF08C2EFAL,0x23953198L,0xD09AEBC7L},{(-1L),0L,0x23953198L,(-1L),0x23953198L,0L}},{{0x92319A30L,0L,0xD09AEBC7L,0x92319A30L,0x23953198L,0x23953198L},{0xF08C2EFAL,0L,0L,0xF08C2EFAL,0x23953198L,0xD09AEBC7L}},{{(-1L),0L,0x23953198L,(-1L),0x23953198L,0x52E2087EL},{0x23953198L,0x52E2087EL,0x19C28936L,0x23953198L,0x8C72D6E0L,0x8C72D6E0L}},{{0L,0x52E2087EL,0x52E2087EL,0L,0x8C72D6E0L,0x19C28936L},{0xD09AEBC7L,0x52E2087EL,0x8C72D6E0L,0xD09AEBC7L,0x8C72D6E0L,0x52E2087EL}}};
            struct S0 **l_1528 = &g_417;
            const int32_t *l_1532 = (void*)0;
            const int32_t **l_1531 = &l_1532;
            int i, j, k;
            (***g_1196) |= (safe_mul_func_int8_t_s_s(l_1423, (((8L > 8L) == ((safe_sub_func_uint64_t_u_u(3UL, (*g_917))) | ((l_1484[5][0][1] , l_1485) == (*g_964)))) && 0x48L)));
        }
    }
    else
    { 
        for (g_418.f0 = 0; g_418.f0 < 6; g_418.f0 += 1)
        {
            for (g_997.f1 = 0; g_997.f1 < 6; g_997.f1 += 1)
            {
                for (g_19 = 0; g_19 < 3; g_19 += 1)
                {
                    g_902[g_418.f0][g_997.f1][g_19] = 0L;
                }
            }
        }
    }
    (*g_1432) = (**g_1431);
    for (g_171 = 0; (g_171 <= 0); g_171 += 1)
    { 
        int16_t l_1536 = (-1L);
        int32_t l_1538 = 0L;
        int32_t l_1546 = 2L;
        int32_t l_1550 = 0x5DE1855DL;
        int32_t l_1552[6] = {0x75D0D153L,0xCB595C5EL,0xCB595C5EL,0x75D0D153L,0xCB595C5EL,0xCB595C5EL};
        int32_t l_1553 = 0xE00A6624L;
        int32_t **l_1603[1];
        int16_t l_1606[3];
        int i;
        for (i = 0; i < 1; i++)
            l_1603[i] = &g_1580;
        for (i = 0; i < 3; i++)
            l_1606[i] = 9L;
        for (g_697 = 0; (g_697 <= 0); g_697 += 1)
        { 
            int16_t l_1539 = 0x4094L;
            int32_t l_1543 = 0x79289DDEL;
            int32_t l_1545 = 0xEA048BB0L;
            int32_t l_1547 = 0xA4508782L;
            int32_t l_1549[2];
            int32_t l_1551 = 0x79F25D9AL;
            int32_t ***l_1581 = &g_1579;
            int32_t ** const **l_1583 = &g_1431;
            int i;
            for (i = 0; i < 2; i++)
                l_1549[i] = 0x020A423BL;
            for (g_226 = 0; (g_226 <= 0); g_226 += 1)
            { 
                int32_t l_1537 = (-1L);
                int32_t l_1540 = 0xA8134861L;
                int32_t l_1541[7] = {(-1L),0x0762DA4FL,0x0762DA4FL,(-1L),0x0762DA4FL,0x0762DA4FL,(-1L)};
                int8_t l_1554 = 1L;
                int32_t ** const **l_1582 = &g_1431;
                int i, j;
                if (g_464[(g_226 + 1)])
                { 
                    int32_t *l_1534 = (void*)0;
                    int32_t *l_1535[3];
                    int64_t l_1544 = (-1L);
                    int16_t *l_1573 = &l_5[0][1];
                    uint64_t l_1574[7] = {0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL,0x54E411E8CCBC625CLL};
                    uint64_t *l_1576 = &g_1577;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1535[i] = (void*)0;
                    ++l_1555;
                    (*g_1252) ^= (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u(((g_968[0] & ((safe_lshift_func_uint16_t_u_s(l_1549[0], l_1545)) && (safe_rshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((safe_unary_minus_func_uint64_t_u(((*l_1576) &= (safe_lshift_func_int16_t_s_s(((*l_1573) = (0x0ECDL >= (0UL ^ l_1536))), ((((*g_8) = (l_1574[4] != l_1575)) || p_3) || l_1543)))))) > 0UL) , 0L), p_3)), 3)))) || 0x19L), (*g_495))) , 0xC9L), p_3));
                }
                else
                { 
                    l_1581 = g_1578[5];
                }
                l_1583 = l_1582;
            }
        }
        for (l_1546 = 0; (l_1546 >= 0); l_1546 -= 1)
        { 
            uint16_t ***l_1586 = &g_494[0][2];
            uint16_t ****l_1587 = &l_1586;
            int32_t **l_1604 = &g_1580;
            int32_t ***l_1605 = &l_1604;
            uint16_t ***l_1607 = &g_494[0][0];
            (*g_1433) = (safe_sub_func_int8_t_s_s((((*l_1587) = l_1586) == ((((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((g_89[3] || p_3), ((***g_493) = ((safe_lshift_func_uint8_t_u_u((l_1552[5] = (l_1594 , (safe_mod_func_uint16_t_u_u((~((!(p_3 , ((safe_rshift_func_uint8_t_u_s(((safe_add_func_int16_t_s_s(((l_1603[0] != ((*l_1605) = l_1604)) <= p_3), p_3)) <= p_3), p_3)) > l_1606[1]))) , 0x7AL)), p_3)))), 0)) , l_1606[1])))) <= 0xC1L), p_3)) != l_1553) < p_3) , l_1607)), (*g_8)));
        }
    }
    return p_3;
}



static int32_t * func_23(uint16_t  p_24, const uint8_t  p_25)
{ 
    int32_t ** const **l_1430 = (void*)0;
    int32_t ***l_1434 = &g_1197[0];
    (**g_1432) = (safe_rshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((3L < ((p_25 || p_24) >= ((**g_429) = 1UL))), (safe_rshift_func_int16_t_s_s((((g_1431 = (void*)0) == l_1434) ^ (safe_sub_func_uint64_t_u_u(((-3L) >= 0x2C0E473BAB246B91LL), 0xC40852A45C3D717BLL))), 2)))), 2));
    (**l_1434) = (**l_1434);
    return (**l_1434);
}



static int32_t  func_26(uint16_t  p_27, int32_t * p_28)
{ 
    int16_t l_29[4][6][6] = {{{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)},{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)}},{{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)},{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)}},{{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)},{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)}},{{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)},{(-5L),0x6D9EL,(-1L),5L,5L,(-1L)},{5L,5L,(-1L),0x6D9EL,(-5L),(-1L)},{0x6D9EL,(-5L),(-1L),(-5L),0x6D9EL,(-1L)}}};
    uint16_t *l_30 = &g_31;
    uint8_t *l_40[7] = {&g_19,&g_19,(void*)0,&g_19,&g_19,(void*)0,&g_19};
    uint32_t l_41 = 18446744073709551615UL;
    int32_t *l_145 = &g_22;
    uint8_t *l_174 = &g_19;
    int32_t l_681 = (-1L);
    struct S0 **l_683 = (void*)0;
    int32_t *l_684 = &g_230;
    int32_t *l_685 = &g_232;
    union U1 *l_688 = (void*)0;
    union U1 **l_689 = &l_688;
    int32_t **l_711[2];
    int32_t ***l_710 = &l_711[0];
    int64_t l_742 = 0x7CCE692EDDB70A5CLL;
    uint16_t l_766[4];
    int16_t l_803 = 0x93F2L;
    int32_t *l_810 = (void*)0;
    const union U1 *l_830[5];
    const union U1 **l_829[3];
    const union U1 ***l_828 = &l_829[2];
    uint8_t l_856 = 0UL;
    int64_t *** const l_877 = (void*)0;
    uint64_t l_878[7][7][1] = {{{2UL},{0x67F3DBB778D8D2CDLL},{0UL},{4UL},{0x8E48370055EBADBALL},{18446744073709551610UL},{0xCCBFD22FECE07860LL}},{{18446744073709551610UL},{0x8E48370055EBADBALL},{4UL},{0UL},{0x67F3DBB778D8D2CDLL},{2UL},{6UL}},{{2UL},{0x67F3DBB778D8D2CDLL},{0UL},{4UL},{0x8E48370055EBADBALL},{18446744073709551610UL},{0xCCBFD22FECE07860LL}},{{18446744073709551610UL},{0x8E48370055EBADBALL},{4UL},{0UL},{0x67F3DBB778D8D2CDLL},{2UL},{6UL}},{{2UL},{0x67F3DBB778D8D2CDLL},{0UL},{4UL},{0x8E48370055EBADBALL},{18446744073709551610UL},{0xCCBFD22FECE07860LL}},{{18446744073709551610UL},{0x8E48370055EBADBALL},{4UL},{0UL},{0x67F3DBB778D8D2CDLL},{2UL},{6UL}},{{2UL},{0x67F3DBB778D8D2CDLL},{0UL},{4UL},{0x8E48370055EBADBALL},{18446744073709551610UL},{0xCCBFD22FECE07860LL}}};
    int64_t l_879 = 0x6F1C623CED47055ELL;
    uint8_t l_914 = 0x86L;
    uint32_t l_975 = 0UL;
    uint16_t ****l_978 = (void*)0;
    uint64_t l_1012 = 1UL;
    struct S0 l_1037 = {0xF6B56F65B104CDDALL,1UL,-5L,0UL,4L};
    int32_t l_1043 = 2L;
    uint64_t l_1044 = 0xC1220A4934355950LL;
    union U1 ***l_1126 = &g_1123;
    uint8_t **l_1218 = &l_40[3];
    uint8_t l_1275 = 2UL;
    uint64_t l_1320 = 0xDA6F4BB1985FE3B3LL;
    int32_t *l_1335 = &g_720;
    uint32_t l_1340 = 0x85E978BFL;
    int64_t **l_1372 = &g_169;
    int8_t l_1385 = 0x62L;
    int64_t l_1391 = 0x94BCB4B88B34F625LL;
    uint16_t l_1392[3];
    int32_t * const l_1397 = &g_57;
    int32_t l_1414 = 0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_711[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_766[i] = 65535UL;
    for (i = 0; i < 5; i++)
        l_830[i] = &g_128[3];
    for (i = 0; i < 3; i++)
        l_829[i] = &l_830[3];
    for (i = 0; i < 3; i++)
        l_1392[i] = 0x36F1L;
    for (g_9 = 0; g_9 < 4; g_9 += 1)
    {
        for (p_27 = 0; p_27 < 6; p_27 += 1)
        {
            for (g_19 = 0; g_19 < 6; g_19 += 1)
            {
                l_29[g_9][p_27][g_19] = 0xBE2FL;
            }
        }
    }
    l_681 = ((--(*l_30)) >= func_34(l_40[3], l_41, func_42(g_17, l_29[0][4][5], func_47(p_27, func_53(&g_22, (l_41 , 0x1B27L)), g_20, g_22, p_27), l_145), l_174, g_8));
    (*l_685) = ((*l_684) |= (p_27 , (safe_unary_minus_func_uint8_t_u((&g_417 == l_683)))));
    if (((safe_mul_func_uint16_t_u_u(6UL, ((((*l_689) = l_688) == &g_128[4]) && (0xDA118CC5L && (safe_sub_func_uint8_t_u_u(((!(safe_lshift_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s((*l_684), ((*l_684) , p_27))) , (*l_145)) < p_27), 2))) == g_697), (*l_685))))))) != 0xC6L))
    { 
        int16_t l_712 = (-7L);
        uint64_t *l_713 = &g_226;
        int32_t l_722 = 0x5F01CFA5L;
        int32_t l_723 = 0xF71E9A36L;
        int32_t l_726 = 3L;
        int32_t l_728 = 1L;
        int32_t l_729 = 0L;
        int32_t l_731 = 7L;
        int32_t l_732 = 0x7B112D75L;
        int32_t l_733 = 1L;
        int32_t l_734 = (-2L);
        int8_t l_735 = 1L;
        int32_t l_736[7][3] = {{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL},{0xF47D681FL,0xE9C25DF2L,0xF47D681FL}};
        int64_t l_740 = 0x76DD1B38BDBECD5FLL;
        int16_t l_774 = (-2L);
        int64_t l_787 = 0xA8AE065C370787ACLL;
        uint32_t l_789 = 0xC7D7E04BL;
        union U1 l_792 = {0};
        int64_t l_818 = 0L;
        uint8_t l_826 = 0xE8L;
        struct S0 **l_928 = (void*)0;
        uint8_t **l_930 = &l_40[0];
        const uint64_t l_971 = 0x38CE9A0876A086BFLL;
        int32_t l_994 = (-9L);
        int16_t l_995 = (-1L);
        int32_t *l_1004 = &l_722;
        struct S0 ***l_1054[5] = {&l_683,&l_683,&l_683,&l_683,&l_683};
        int16_t *l_1057 = &g_171;
        union U1 ** const *l_1067 = (void*)0;
        union U1 ***l_1069 = &l_689;
        uint16_t **l_1096 = &g_495;
        int i, j;
        if ((((safe_sub_func_uint8_t_u_u((+(safe_add_func_int8_t_s_s((*l_145), 9UL))), p_27)) > ((**g_429) ^= (safe_mod_func_uint64_t_u_u(((*l_713) ^= (safe_mul_func_int8_t_s_s((((*p_28) | ((((safe_rshift_func_int8_t_s_s(((((safe_unary_minus_func_int8_t_s(((*g_8) = ((-4L) | (*l_685))))) , l_710) != &l_711[0]) != l_712), (*l_145))) == g_95) || 6L) > 0xEFE0838DL)) == p_27), p_27))), (*l_685))))) && 0L))
        { 
            int32_t l_721 = (-1L);
            int32_t l_727 = 1L;
            int32_t l_737 = 0x7CD176FAL;
            int32_t l_738 = 5L;
            int32_t l_739[7] = {0xF105920CL,(-3L),(-3L),0xF105920CL,(-3L),(-3L),0xF105920CL};
            int i;
            for (g_9 = 2; (g_9 >= (-6)); g_9 = safe_sub_func_int64_t_s_s(g_9, 5))
            { 
                int32_t l_719 = 0xC6D6AE9EL;
                int32_t l_725 = 9L;
                int32_t l_730[6];
                uint64_t l_745[5][7] = {{1UL,0x81B713B4FAAA6AC5LL,8UL,18446744073709551607UL,18446744073709551607UL,8UL,0x81B713B4FAAA6AC5LL},{0x6D37B1553AA85094LL,1UL,1UL,0x2207973FD4C2DA85LL,0xDF02F19D1E57FAA1LL,8UL,0UL},{18446744073709551607UL,0x9721798E14BCB8F5LL,5UL,18446744073709551615UL,0x7AACB88480507E1ALL,18446744073709551607UL,0x7AACB88480507E1ALL},{0x2207973FD4C2DA85LL,0x7AACB88480507E1ALL,0x7AACB88480507E1ALL,0x2207973FD4C2DA85LL,18446744073709551613UL,0UL,18446744073709551615UL},{0UL,0x7AACB88480507E1ALL,18446744073709551607UL,18446744073709551607UL,0x6D37B1553AA85094LL,18446744073709551613UL,0xE3EE9A9545C6726ALL}};
                int i, j;
                for (i = 0; i < 6; i++)
                    l_730[i] = 0xB88D6FFAL;
                for (g_20 = 18; (g_20 >= 15); --g_20)
                { 
                    int32_t l_718[2][6][3] = {{{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL},{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL},{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL}},{{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL},{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL},{0xBF36417FL,0xBF36417FL,0xBF36417FL},{0xC5837D2FL,0xC5837D2FL,0xC5837D2FL}}};
                    int32_t l_724 = 0xDFCDC706L;
                    int32_t l_741 = (-1L);
                    int16_t l_743 = 0xCCFAL;
                    const int32_t *l_748 = &g_749;
                    const int32_t **l_750 = &g_256;
                    int i, j, k;
                    l_745[1][4]++;
                    (*l_750) = (l_748 = &g_57);
                }
            }
        }
        else
        { 
            int8_t l_763 = 7L;
            int32_t l_770 = 0x657CA5EFL;
            int32_t l_771 = 0L;
            int32_t l_776 = 4L;
            int32_t l_779 = 8L;
            int32_t l_780[1];
            uint16_t ***l_808 = &g_494[0][3];
            uint32_t l_825 = 0xE2CC1CE7L;
            int i;
            for (i = 0; i < 1; i++)
                l_780[i] = 0L;
            for (g_17 = 0; (g_17 >= 32); g_17++)
            { 
                int32_t l_769[6][2] = {{0x637C642CL,0x9CF4DA66L},{0x637C642CL,0x637C642CL},{0x9CF4DA66L,0x637C642CL},{0x637C642CL,0x9CF4DA66L},{0x637C642CL,0x637C642CL},{0x9CF4DA66L,0x637C642CL}};
                int32_t l_772 = 0x0F636C46L;
                int32_t l_773 = 2L;
                int32_t l_775 = (-1L);
                int32_t l_777 = (-1L);
                int32_t l_778 = 0xFB154FB9L;
                int32_t l_781 = 3L;
                int32_t l_782 = 6L;
                int32_t l_783 = 0x74011D49L;
                int32_t l_784 = (-6L);
                int32_t l_785[6][3] = {{0xF43690E6L,9L,0xF43690E6L},{0xF67ECCC3L,0xF67ECCC3L,0xDE777EAFL},{7L,9L,7L},{0xF67ECCC3L,0xDE777EAFL,0xDE777EAFL},{0xF43690E6L,9L,0xF43690E6L},{0xF67ECCC3L,0xF67ECCC3L,0xDE777EAFL}};
                int32_t l_788 = 0xD787712DL;
                int i, j;
                (*l_685) = (safe_div_func_uint8_t_u_u(p_27, p_27));
                for (l_740 = (-20); (l_740 <= (-29)); l_740 = safe_sub_func_uint8_t_u_u(l_740, 5))
                { 
                    int32_t l_767[7][6] = {{9L,(-3L),9L,0xB8915666L,0xDC87C6E0L,0xDC87C6E0L},{0x8F968DD1L,9L,0x80D05AD6L,9L,1L,0xB8915666L},{0xB8915666L,9L,(-3L),9L,0xB8915666L,0xDC87C6E0L},{9L,0xB8915666L,0xDC87C6E0L,0xDC87C6E0L,0xB8915666L,9L},{0x80D05AD6L,9L,1L,0xB8915666L,1L,9L},{1L,0x80D05AD6L,0xDC87C6E0L,(-3L),(-3L),0xDC87C6E0L},{1L,1L,(-3L),0xB8915666L,0x8F968DD1L,0xB8915666L}};
                    int i, j;
                    l_767[6][2] = ((safe_mul_func_uint8_t_u_u((6UL && ((safe_add_func_uint16_t_u_u(((*p_28) >= ((((*l_684) = ((*l_685) = (safe_lshift_func_uint16_t_u_u(p_27, 2)))) || l_734) & (l_763 < 65535UL))), ((safe_sub_func_int64_t_s_s(((*g_169) = 0x9CBE1FB85A3D7C69LL), l_766[0])) || p_27))) < (*g_8))), p_27)) , l_767[6][2]);
                    if ((*p_28))
                        break;
                    (*l_684) = ((*l_685) = (safe_unary_minus_func_uint8_t_u(p_27)));
                    return p_27;
                }
                if (l_736[6][2])
                    break;
                l_789--;
                (*l_685) = (l_792 , (0xCEF5BF17A8DDF88ALL && ((safe_add_func_uint64_t_u_u(p_27, (l_774 == ((safe_rshift_func_int16_t_s_u(((*g_8) <= (safe_rshift_func_uint16_t_u_s(((18446744073709551615UL != g_232) == 0xB3ABL), p_27))), 5)) >= p_27)))) ^ 2UL)));
            }
            for (g_88 = (-10); (g_88 != 8); g_88 = safe_add_func_int64_t_s_s(g_88, 3))
            { 
                int32_t *l_801[2][6][3];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 6; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_801[i][j][k] = &l_731;
                    }
                }
                for (l_789 = 1; (l_789 <= 6); l_789 += 1)
                { 
                    int64_t l_802 = (-7L);
                    uint16_t ***l_807 = &g_494[0][0];
                    uint16_t ****l_809 = &g_493;
                    int8_t *l_811 = &l_735;
                    p_28 = l_801[0][5][1];
                    if (l_733)
                        break;
                    (*p_28) = (l_802 && ((l_803 = (((*l_689) = (void*)0) == &g_128[4])) , ((*l_811) |= (safe_lshift_func_int8_t_s_s((((((*l_713) ^= (&g_418 != ((safe_unary_minus_func_int8_t_s((((*g_8) = (l_807 == ((*l_809) = l_808))) > ((void*)0 != l_810)))) , (void*)0))) & l_802) > 1UL) >= g_744), 4)))));
                }
                for (g_418.f4 = 0; (g_418.f4 < 17); g_418.f4++)
                { 
                    int16_t *l_827 = &l_774;
                    (*l_684) |= (safe_add_func_int16_t_s_s(((*l_827) = (((**g_429)--) == ((((l_818 , 0x231CC2DCL) || (safe_sub_func_int16_t_s_s(((((*g_8) |= ((((*l_713) |= 0x9C633645B05E335DLL) ^ 1UL) | ((safe_mod_func_uint16_t_u_u((0x7D3168021952368ELL & (safe_mul_func_uint16_t_u_u(0xC199L, ((***l_808) = (***g_493))))), l_825)) >= l_826))) && p_27) >= 0x13L), 65535UL))) && l_818) & p_27))), 0x30AEL));
                }
            }
            for (l_723 = 3; (l_723 >= 0); l_723 -= 1)
            { 
                return g_418.f3;
            }
            l_828 = (void*)0;
        }
        for (p_27 = 0; (p_27 >= 18); p_27 = safe_add_func_uint8_t_u_u(p_27, 1))
        { 
            int16_t l_847 = 1L;
            int32_t l_850 = 1L;
            int32_t l_853 = 7L;
            int32_t l_854[2];
            const uint16_t *l_909 = &g_31;
            const uint16_t **l_908 = &l_909;
            const uint16_t ***l_907 = &l_908;
            const uint16_t **** const l_906[5] = {&l_907,&l_907,&l_907,&l_907,&l_907};
            uint32_t l_947 = 2UL;
            struct S0 l_948 = {0xE51A541A559B213ELL,0x173EL,1L,0UL,1L};
            int32_t ** const *l_955[3];
            int i;
            for (i = 0; i < 2; i++)
                l_854[i] = 0xD211CE62L;
            for (i = 0; i < 3; i++)
                l_955[i] = (void*)0;
            if ((g_418.f2 < (safe_rshift_func_uint8_t_u_u(250UL, 6))))
            { 
                int16_t l_840 = 0x117EL;
                int16_t *l_841 = &l_774;
                int32_t l_855 = (-8L);
                int32_t *l_883 = &l_854[1];
                const int32_t l_903 = 1L;
                uint16_t *** const *l_910 = &g_493;
                const uint32_t l_911 = 0x7F1AE6EFL;
                int64_t l_912 = 0L;
                uint32_t *l_913 = &g_95;
                if ((safe_sub_func_int16_t_s_s((+(l_840 < ((((*l_841) = g_418.f4) , ((*g_193) , ((~l_728) , (safe_rshift_func_int16_t_s_s((p_27 , (*l_685)), (((*l_841) = (safe_lshift_func_int16_t_s_u((l_847 = p_27), p_27))) , 0L)))))) >= 0xD3BE31B7L))), (*l_684))))
                { 
                    uint32_t l_848 = 8UL;
                    uint32_t l_849[3];
                    int32_t l_852[7];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_849[i] = 7UL;
                    for (i = 0; i < 7; i++)
                        l_852[i] = (-1L);
                    l_849[1] &= l_848;
                    ++l_856;
                    if ((*p_28))
                        continue;
                    p_28 = &g_22;
                }
                else
                { 
                    uint64_t l_880 = 0xFC67A41431BC411DLL;
                    (*l_685) ^= (!((!0xE906B76CL) <= (safe_add_func_uint64_t_u_u((safe_add_func_int8_t_s_s((!p_27), (safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((g_257 , ((0x9E56L | l_735) <= (safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((l_850 = (!(&g_81 != l_877))), 2)), 0)))), g_95)), l_878[0][4][0])), l_736[6][0])))), 18446744073709551615UL))));
                    if ((*g_256))
                        break;
                    l_880++;
                    l_883 = p_28;
                }
                for (g_57 = (-20); (g_57 != (-19)); ++g_57)
                { 
                    if ((*g_256))
                        break;
                }
                if ((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((((*l_913) = ((((1UL | (((((**g_429) ^= (safe_mod_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u(p_27, (safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_902[1][1][1], l_903)), (*l_883))), ((*l_684) = ((*l_685) &= (*g_256))))))) , (safe_lshift_func_uint8_t_u_s(((((p_27 && 0x24L) , l_906[0]) == l_910) != l_818), (*g_8)))) >= (*g_495)), (*l_883)))) < l_911) <= (*g_169)) == 0x95L)) | l_912) | 0xFD341095L) , 0xB55D2C80L)) > (*p_28)), l_914)) , l_854[1]), (*g_8))) , p_27), 255UL)))
                { 
                    struct S0 **l_929[6][4] = {{(void*)0,(void*)0,&g_417,(void*)0},{(void*)0,&g_417,&g_417,(void*)0},{&g_417,(void*)0,&g_417,&g_417},{(void*)0,(void*)0,&g_417,(void*)0},{(void*)0,&g_417,&g_417,(void*)0},{&g_417,(void*)0,&g_417,&g_417}};
                    uint8_t ***l_931 = &l_930;
                    int i, j;
                    (*l_684) |= (-9L);
                    (*l_685) |= (safe_add_func_uint32_t_u_u((&l_878[0][4][0] != (g_917 = l_713)), ((safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((((*l_931) = ((safe_div_func_int32_t_s_s(((--(*l_913)) & (safe_add_func_uint8_t_u_u((l_928 == l_929[2][2]), p_27))), 0x2C660656L)) , l_930)) != &g_430[0]) < 0xC8L), 1)), g_31)) >= l_847)));
                }
                else
                { 
                    int32_t l_932 = 0x9CC29126L;
                    (*l_685) = (0xE3L | (((void*)0 != &g_494[0][0]) > 1L));
                    return l_932;
                }
                (*l_685) = l_774;
                for (g_19 = 0; (g_19 <= 55); ++g_19)
                { 
                    uint32_t l_935 = 1UL;
                    ++l_935;
                }
            }
            else
            { 
                int64_t l_944[4][7][3] = {{{1L,0x566F5EA81DCDBC7DLL,1L},{0x7E31E51A911CCF90LL,(-1L),0x7E31E51A911CCF90LL},{1L,0xF38405F11542B67CLL,1L},{1L,2L,0L},{0x566F5EA81DCDBC7DLL,0x871D5BC555279A18LL,0xF33DB4B9B6EC2663LL},{0x54700456206F9266LL,0x803C28AB7BF3B5F8LL,0x803C28AB7BF3B5F8LL},{0x566F5EA81DCDBC7DLL,4L,1L}},{{1L,0x0ACCF6DBE8475094LL,0x8171FE3319761638LL},{1L,1L,0x566F5EA81DCDBC7DLL},{0x7E31E51A911CCF90LL,0L,(-10L)},{1L,1L,2L},{(-1L),0x0ACCF6DBE8475094LL,0xD6874E0F7F91E9C9LL},{0x871D5BC555279A18LL,4L,0xF87E91BBC6C3B97ELL},{0x8171FE3319761638LL,0x803C28AB7BF3B5F8LL,0x0ACCF6DBE8475094LL}},{{0xF87E91BBC6C3B97ELL,0x871D5BC555279A18LL,0xF87E91BBC6C3B97ELL},{0xD9D98DF648B9E9A5LL,2L,0xD6874E0F7F91E9C9LL},{(-8L),0xF38405F11542B67CLL,2L},{0x803C28AB7BF3B5F8LL,(-1L),(-10L)},{1L,0x566F5EA81DCDBC7DLL,0x566F5EA81DCDBC7DLL},{0x803C28AB7BF3B5F8LL,1L,0x8171FE3319761638LL},{(-8L),1L,1L}},{{0xD9D98DF648B9E9A5LL,0x8171FE3319761638LL,0x803C28AB7BF3B5F8LL},{0xF87E91BBC6C3B97ELL,2L,0xF33DB4B9B6EC2663LL},{0x8171FE3319761638LL,0x8171FE3319761638LL,0L},{0x871D5BC555279A18LL,1L,1L},{(-1L),1L,0x7E31E51A911CCF90LL},{1L,0x566F5EA81DCDBC7DLL,1L},{0x7E31E51A911CCF90LL,(-1L),0x7E31E51A911CCF90LL}}};
                union U1 l_958 = {0};
                int i, j, k;
                (*l_685) |= ((safe_mul_func_int8_t_s_s(l_729, (safe_div_func_int16_t_s_s((p_27 | (p_27 == (safe_rshift_func_int16_t_s_s((l_944[2][6][0] && ((*l_174) = (2L & ((safe_lshift_func_int8_t_s_u(l_947, l_726)) , l_944[2][6][0])))), l_850)))), l_847)))) <= 0x66L);
                l_850 = ((*l_685) = (*p_28));
                if ((*p_28))
                    break;
                if (((*l_685) |= (l_854[1] = l_944[0][2][2])))
                { 
                    p_28 = (l_948 , &g_786);
                    (*l_685) &= (safe_rshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s((((void*)0 == l_955[0]) & (((*p_28) ^= (safe_add_func_int16_t_s_s((((0xB92CFFBE94FAB6C0LL > (((-4L) | (((void*)0 != &g_494[0][0]) == (l_958 , 0x966A00A3F47C6928LL))) , (*g_917))) && (*l_145)) && p_27), (*g_495)))) == (-6L))), 1L)), 0x307BL)), g_720));
                }
                else
                { 
                    const uint8_t * const l_962 = &g_89[3];
                    const uint8_t * const *l_961 = &l_962;
                    const uint8_t * const **l_960 = &l_961;
                    const uint8_t * const ***l_959 = &l_960;
                    const uint8_t * const ****l_963[5][1][4] = {{{&l_959,&l_959,&l_959,&l_959}},{{&l_959,(void*)0,&l_959,(void*)0}},{{&l_959,&l_959,&l_959,&l_959}},{{(void*)0,&l_959,&l_959,(void*)0}},{{&l_959,(void*)0,&l_959,&l_959}}};
                    int32_t l_974 = 0L;
                    uint16_t ****l_976 = &g_493;
                    uint16_t *****l_977[6][4] = {{&l_976,&l_976,&l_976,&l_976},{&l_976,&l_976,&l_976,&l_976},{&l_976,&l_976,&l_976,&l_976},{&l_976,&l_976,&l_976,&l_976},{&l_976,&l_976,&l_976,&l_976},{&l_976,&l_976,&l_976,&l_976}};
                    int i, j, k;
                    (*l_685) = (((*g_917) = ((g_964 = l_959) != &g_965[0])) | (safe_rshift_func_uint16_t_u_u((l_971 , ((((((((((((g_749 , (((((safe_mul_func_uint8_t_u_u(l_722, (*l_145))) , 0UL) < (-2L)) ^ p_27) & p_27)) < l_944[1][1][0]) & 4UL) != l_974) ^ (*p_28)) > (*p_28)) > p_27) == g_31) | 0x70229701B8A0EA3DLL) ^ 0x3D084E96L) == 0L) | 0xCA8EABE9L)), (*g_495))));
                    if (l_975)
                        continue;
                    l_978 = l_976;
                }
            }
        }
        if ((p_27 , (((((+((l_928 == &g_417) & 0UL)) >= (safe_mod_func_uint64_t_u_u((l_726 != ((((*p_28) >= ((safe_add_func_int16_t_s_s((((((safe_sub_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((!l_789), (**g_429))))), 0xC8L)) >= l_994) != 0x31L) , l_728) , l_995), 0xFE4AL)) >= p_27)) , (***g_493)) < p_27)), (-10L)))) == l_994) <= l_995) == l_818)))
        { 
            struct S0 *l_996 = &g_997;
            struct S0 **l_998[7] = {&g_417,&g_417,&g_417,&g_417,&g_417,&g_417,&g_417};
            int32_t l_1007 = 0x1D4DF2BEL;
            int32_t l_1008 = 0x4C749E6CL;
            int32_t l_1011 = (-2L);
            union U1 l_1015 = {0};
            int i;
            g_417 = (l_996 = &g_418);
            for (g_88 = 22; (g_88 <= 0); g_88 = safe_sub_func_int8_t_s_s(g_88, 3))
            { 
                union U1 *l_1005 = &g_128[0];
                int32_t l_1006 = 0x30FF5E37L;
                int32_t l_1009 = 1L;
                int32_t l_1010[6][5][3] = {{{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L}},{{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L}},{{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L}},{{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L}},{{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L}},{{1L,1L,1L},{0L,0L,0L},{1L,1L,1L},{0L,0L,0L},{1L,1L,1L}}};
                struct S0 ***l_1018 = &l_998[5];
                int8_t l_1029 = 7L;
                int i, j, k;
                for (g_171 = (-6); (g_171 == (-24)); g_171--)
                { 
                    int32_t *l_1003[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1003[i] = &l_734;
                    l_1004 = l_1003[0];
                    l_1005 = ((*l_689) = (*l_689));
                    l_1012++;
                    (*l_684) = (*p_28);
                }
                if ((*g_256))
                    break;
                if ((*p_28))
                    continue;
                (*l_685) = (l_1015 , (((safe_mod_func_int32_t_s_s((*p_28), ((((((*l_1018) = l_928) != ((safe_lshift_func_int8_t_s_s((0x73EE184E3031E00CLL | ((((*l_684) != (safe_sub_func_int32_t_s_s((l_1029 = (l_1011 = ((*l_1004) = (((((safe_mod_func_int16_t_s_s((safe_mod_func_int64_t_s_s((l_1007 = p_27), (safe_mod_func_int64_t_s_s((l_174 != (void*)0), p_27)))), p_27)) ^ (*l_1004)) , (void*)0) == &g_88) | p_27)))), 9UL))) < g_997.f2) , l_1009)), 4)) , &l_996)) != (*g_917)) <= p_27) & 0xC157L))) == (*g_8)) & (*g_8)));
                if ((*p_28))
                    break;
            }
            (*l_685) = (p_28 != ((&l_803 == (void*)0) , &g_58));
        }
        else
        { 
            uint64_t l_1034 = 0x6325660050A4CDC0LL;
            int32_t l_1042[3];
            struct S0 *l_1050 = &g_1051;
            int i;
            for (i = 0; i < 3; i++)
                l_1042[i] = 1L;
            (*l_684) = (p_27 >= ((((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((l_1034 , (((safe_rshift_func_uint16_t_u_s(65535UL, (((l_1037 , (((p_27 , ((((*p_28) | ((((safe_lshift_func_int16_t_s_s((p_27 && 1UL), g_744)) , 0x211AL) ^ g_968[0]) == p_27)) && g_17) ^ 0x1D0277EFA1C85236LL)) >= p_27) == 0xED4F61B2L)) == (*p_28)) , (-1L)))) && 0x0DL) >= p_27)) , g_17), l_1034)), (*g_169))) & l_1034) >= 0x3502D0AFC64B37C7LL) ^ (*l_145)));
            l_1044++;
            g_256 = &l_1042[0];
            for (g_418.f1 = 28; (g_418.f1 != 25); g_418.f1--)
            { 
                struct S0 *l_1049 = &l_1037;
                l_1050 = l_1049;
                for (l_1037.f4 = 2; (l_1037.f4 < 17); l_1037.f4++)
                { 
                    return g_22;
                }
            }
        }
        g_256 = p_28;
        if ((((g_1055 = (void*)0) == l_683) || (+((p_27 == (((*l_1057) = (-1L)) <= ((!0xC9EC44EFL) , (((*p_28) , (((safe_rshift_func_uint16_t_u_s((*l_685), 2)) & (-1L)) != 0L)) , (***g_493))))) , p_27))))
        { 
            union U1 ** const **l_1068 = &l_1067;
            union U1 ****l_1070 = &l_1069;
            int32_t l_1071 = (-10L);
            uint64_t l_1072 = 18446744073709551612UL;
            (*l_684) = ((((safe_unary_minus_func_uint8_t_u((*l_684))) <= ((g_697 = (safe_add_func_int64_t_s_s(((*g_169) <= ((g_89[3] > ((+(safe_rshift_func_uint16_t_u_u(((&g_112[0][6] != ((*l_710) = &p_28)) != (((*l_1068) = l_1067) == ((*l_1070) = l_1069))), (*l_684)))) != (*l_1004))) && l_1071)), l_1071))) >= (*l_1004))) && 65528UL) > l_1072);
            if (l_728)
                goto lbl_1075;
lbl_1075:
            (*l_685) = (safe_div_func_int16_t_s_s(0xA47DL, ((*l_1057) = 0xE5C1L)));
            for (g_453 = (-14); (g_453 >= 27); g_453++)
            { 
                uint64_t *l_1084[5];
                int64_t **l_1085 = (void*)0;
                int i;
                for (i = 0; i < 5; i++)
                    l_1084[i] = &l_1012;
                (*l_684) ^= (safe_lshift_func_uint16_t_u_s((((safe_sub_func_uint64_t_u_u((*g_917), (*g_917))) , (safe_div_func_uint64_t_u_u((*g_917), ((*l_1004) = 0xFAC7CE81367D94B6LL)))) <= (l_1085 == (void*)0)), 4));
            }
            if ((((p_27 | (safe_mul_func_uint8_t_u_u((l_1071 = (**g_429)), (((*g_169) = p_27) <= (safe_mul_func_int8_t_s_s(l_1072, l_1072)))))) , ((*g_169) = (safe_sub_func_int8_t_s_s(((*g_8) = (p_27 < 1UL)), (**g_966))))) > p_27))
            { 
                for (l_732 = 0; (l_732 <= 3); l_732 += 1)
                { 
                    return l_1071;
                }
                (***l_1070) = (void*)0;
            }
            else
            { 
                (***l_1070) = (**l_1069);
                return p_27;
            }
        }
        else
        { 
            int32_t * const l_1102[3][5] = {{&g_418.f4,&g_418.f4,&l_1043,&g_418.f4,&g_418.f4},{(void*)0,&l_1037.f4,(void*)0,(void*)0,&l_1037.f4},{&g_418.f4,&l_1043,&l_1043,&g_418.f4,&l_1043}};
            int i, j;
            (*l_685) = ((safe_sub_func_int32_t_s_s(((g_851[2][3][1] == ((*g_493) != ((*g_193) , l_1096))) , (safe_mod_func_int8_t_s_s(((*g_8) |= ((((*l_1057) = (7L >= (safe_mul_func_uint16_t_u_u(3UL, (~((l_1102[0][0] == (void*)0) || p_27)))))) == p_27) & 0xD3FD169BL)), 0x5EL))), 0xCB7F0CDCL)) != (*p_28));
        }
    }
    else
    { 
        int32_t l_1103 = 1L;
        int32_t l_1104[1][3];
        int16_t *l_1118 = &g_697;
        uint8_t ***l_1141 = (void*)0;
        int32_t ***l_1194 = (void*)0;
        int64_t l_1206 = (-9L);
        int32_t *l_1222 = &l_1103;
        uint16_t ***l_1245 = &g_494[0][1];
        uint8_t ****l_1317 = &l_1141;
        uint8_t *****l_1316 = &l_1317;
        int32_t l_1376 = 0xCAF8FEDCL;
        int32_t ****l_1415[6];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1104[i][j] = 0x2B51A1AFL;
        }
        for (i = 0; i < 6; i++)
            l_1415[i] = &g_1196;
        --g_1105;
        if (((*p_28) | ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_1104[0][0], (safe_mul_func_int16_t_s_s(g_232, (*g_495))))), ((*l_1118) = ((safe_mul_func_int16_t_s_s(((1L | ((((l_1103 = ((safe_add_func_uint8_t_u_u(((*l_145) != (p_27 , (*g_8))), 0xE0L)) && p_27)) , 18446744073709551615UL) , (-4L)) <= p_27)) >= p_27), (*l_685))) & (*l_684))))) ^ p_27)))
        { 
            const uint8_t l_1119 = 2UL;
            union U1 ****l_1124 = (void*)0;
            union U1 ****l_1125 = &g_1122;
            int32_t l_1148 = 5L;
            int32_t l_1149 = 0x1C377B71L;
            int32_t l_1151 = (-1L);
            int32_t l_1152 = 0x8D1B05D3L;
            int32_t l_1153[5][7] = {{0xF3AB375AL,0xF3AB375AL,(-1L),0x5FA5D4EFL,(-1L),0xF3AB375AL,0xF3AB375AL},{0xF3AB375AL,(-1L),0x5FA5D4EFL,(-1L),0xF3AB375AL,0xF3AB375AL,(-1L)},{1L,0x4A8C778CL,1L,(-1L),(-1L),1L,0x4A8C778CL},{(-1L),0x4A8C778CL,0x5FA5D4EFL,0x5FA5D4EFL,0x4A8C778CL,(-1L),0x4A8C778CL},{1L,(-1L),(-1L),1L,0x4A8C778CL,1L,(-1L)}};
            uint8_t l_1210 = 0x0EL;
            int32_t ***l_1225 = &g_1197[3];
            int i, j;
            if ((l_1119 , ((0xCB17E1F5L && 0x60606798L) > (((((void*)0 != &g_17) | (safe_lshift_func_uint8_t_u_s(((((*l_1125) = g_1122) == l_1126) < l_1119), 4))) | p_27) ^ 0x3DD3L))))
            { 
                int8_t l_1145 = 0L;
                int32_t l_1146 = 0xD545D296L;
                int32_t l_1147[6] = {0L,0L,0L,0L,0L,0L};
                int32_t l_1150 = 0xD4436464L;
                uint32_t l_1154 = 0x227576B7L;
                int32_t *l_1157[2][1][7] = {{{(void*)0,&l_1151,(void*)0,(void*)0,&l_1151,(void*)0,(void*)0}},{{&g_744,&g_744,&g_453,&g_744,&g_744,&g_453,&g_744}}};
                int i, j, k;
                for (g_57 = 16; (g_57 >= 15); --g_57)
                { 
                    uint8_t **l_1143 = &l_40[1];
                    uint8_t ***l_1142 = &l_1143;
                    int32_t l_1144[1][4][4] = {{{0L,0x3A5B94A1L,0x3A5B94A1L,0L},{0x3A5B94A1L,0L,0x3A5B94A1L,0x3A5B94A1L},{0L,0L,0x8F5D4178L,0L},{0L,0x3A5B94A1L,0x3A5B94A1L,0L}}};
                    int i, j, k;
                    l_1145 = (((*l_1118) = (safe_add_func_int64_t_s_s(((*g_169) ^= (safe_mul_func_int8_t_s_s(0x00L, (((g_997.f4 = (p_27 == 0xB6B2L)) , (g_89[3] , (void*)0)) == &g_494[0][3])))), (((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(((((p_27 , l_1104[0][1]) | l_1103) , l_1141) != l_1142), 0x7275L)) == 4UL), l_1119)) & l_1103), p_27)), (*g_8))) <= l_1144[0][0][0]) < g_87)))) != p_27);
                    return g_968[0];
                }
                --l_1154;
                l_1157[1][0][4] = &l_1151;
                for (l_1145 = 0; (l_1145 <= 0); l_1145 = safe_add_func_int32_t_s_s(l_1145, 1))
                { 
                    if (l_1151)
                        break;
                    return g_997.f1;
                }
                for (l_1149 = 1; (l_1149 >= 0); l_1149 -= 1)
                { 
                    int i;
                    l_1147[(l_1149 + 1)] = (safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(0xD8E5L, (safe_div_func_uint8_t_u_u(((((safe_mul_func_uint16_t_u_u(((*l_30) = (l_1147[(l_1149 + 3)] > (*g_169))), (((**g_429) = (!((safe_mod_func_uint32_t_u_u((g_95 = g_88), ((*g_967) , l_1103))) != (safe_add_func_uint16_t_u_u(((p_27 | 255UL) >= p_27), g_1051.f2))))) || (*g_967)))) | 0UL) | g_744) && 18446744073709551615UL), (*g_8))))) != g_997.f3) < 0x0475L), 6));
                    l_1147[(l_1149 + 1)] |= (*p_28);
                }
            }
            else
            { 
                uint32_t l_1187 = 0x2EFE7B69L;
                int32_t *l_1189 = &g_851[3][1][2];
                int32_t ****l_1195[2];
                uint32_t *l_1198 = &g_95;
                int64_t *** const l_1205 = (void*)0;
                int32_t *l_1221[1];
                uint32_t *l_1240 = (void*)0;
                int i;
                for (i = 0; i < 2; i++)
                    l_1195[i] = &l_1194;
                for (i = 0; i < 1; i++)
                    l_1221[i] = (void*)0;
                for (g_19 = 22; (g_19 <= 37); g_19 = safe_add_func_int8_t_s_s(g_19, 9))
                { 
                    int16_t l_1178[7] = {0xA3EDL,(-9L),0xA3EDL,0xA3EDL,(-9L),0xA3EDL,0xA3EDL};
                    int32_t l_1186 = 1L;
                    int32_t l_1188 = 1L;
                    int i;
                    l_1188 ^= ((**g_1055) , ((((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int8_t_s(((*g_8) = (-1L)))), (l_1178[0] = p_27))) == ((*l_685) |= ((g_464[0] > ((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(0xF6C8L, ((0x45L || ((safe_unary_minus_func_int64_t_s((((((safe_lshift_func_uint8_t_u_s(252UL, 1)) , 0x57L) , l_1186) > 5L) == p_27))) ^ (****g_964))) == (*l_684)))), 4UL)) > l_1153[0][3])) , (*p_28)))) && 0L) || l_1187));
                }
                if (l_1187)
                { 
                    (*l_684) = l_1104[0][2];
                    p_28 = &l_1153[0][3];
                }
                else
                { 
                    l_1189 = p_28;
                }
                if ((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((((g_1196 = l_1194) != &g_1197[1]) , p_27) >= (((((*l_1198) = ((void*)0 == &g_1055)) & (((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((**g_966), 3)), (((safe_mod_func_uint32_t_u_u(((l_1148 , l_1205) == &g_81), p_27)) , (*g_8)) ^ p_27))) | 0x65EEB415L) <= (*g_8))) , &g_1122) != &g_1122)), p_27)), l_1206)) ^ p_27) || (***g_493)))
                { 
                    uint64_t l_1211 = 18446744073709551615UL;
                    int16_t *l_1219 = (void*)0;
                    int16_t *l_1220 = &l_803;
                    int32_t *l_1223 = &l_1104[0][1];
                    int32_t ** const *l_1224 = &g_1197[1];
                    int32_t l_1226 = 0x6BCF2BF2L;
                    uint32_t l_1227 = 0x313F2B00L;
                    uint32_t l_1230 = 18446744073709551615UL;
                    l_1148 = (0x84BA557835BB65F5LL && (((safe_unary_minus_func_int16_t_s(((*l_1118) ^= p_27))) != ((safe_add_func_uint64_t_u_u((((*g_8) = p_27) , ((l_1211 = l_1210) | 5UL)), (safe_rshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s(((*l_1220) |= (p_27 ^ ((void*)0 != l_1218))), 5)) , 0UL), (*g_82))), (*g_495))))) != (*g_495))) , (-1L)));
                    l_1223 = (l_1222 = l_1221[0]);
                    (*l_685) &= (l_1224 == l_1225);
                    ++l_1227;
                    --l_1230;
                }
                else
                { 
                    uint32_t *l_1239 = (void*)0;
                    uint32_t **l_1238[7] = {&l_1239,&l_1239,&l_1239,&l_1239,&l_1239,&l_1239,&l_1239};
                    int i;
                    p_28 = ((safe_lshift_func_int16_t_s_s(((*l_1118) ^= ((safe_lshift_func_int16_t_s_u((+p_27), (*l_1222))) & (((*g_169) &= 0xDA0371D7A5312842LL) >= p_27))), ((l_1240 = &g_58) != p_28))) , p_28);
                }
                g_1252 = ((*g_8) , (((safe_add_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_s(((void*)0 == (***l_1125)), ((void*)0 != l_1245))) < (safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(0x2450L, 3)), (g_997.f4 , (***l_1225)))) != p_27), p_27))) | (*g_917)), p_27)) || 0xFE772EB1L) , (**l_1225)));
            }
        }
        else
        { 
            int64_t *l_1265 = (void*)0;
            int64_t *l_1266 = &l_879;
            uint16_t ***l_1271[6] = {&g_494[0][1],&g_494[0][0],&g_494[0][0],&g_494[0][1],&g_494[0][0],&g_494[0][0]};
            uint16_t ****l_1272 = &g_493;
            int32_t l_1273[2];
            uint32_t *l_1274 = &g_95;
            int i;
            for (i = 0; i < 2; i++)
                l_1273[i] = 0xAFE42BCEL;
            p_28 = (((((*l_1274) = (safe_sub_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((*l_1266) = ((*g_169) = 0xDC6B375E7DBA5B4FLL)), p_27)), ((*g_193) , (-4L)))), 0)) | 0UL) != (safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u(0xFEL, (((*l_1272) = l_1271[4]) != &g_494[0][0]))) > l_1273[0]), (*l_1222)))), 0xCBFD9118851594E2LL)), g_418.f1)) | p_27), (**g_966)))) || g_232) >= 65531UL) , p_28);
        }
        l_1275++;
        if (((((~(safe_add_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s(((***l_1245)++), ((p_27 ^ p_27) && (*l_145)))) == (((safe_sub_func_uint64_t_u_u((*g_917), ((((safe_div_func_uint32_t_u_u((p_27 & (safe_mod_func_int16_t_s_s(g_902[1][1][1], (safe_lshift_func_uint8_t_u_s((((((p_27 <= 0x9208L) <= 0x59A181F2L) , g_464[3]) ^ p_27) || p_27), (*g_8)))))), (*l_684))) & g_255) , (*g_917)) | (*l_685)))) , 0xEB41L) || 0L)), 0xF8861CE4B2D116CCLL))) | (*g_917)) & p_27) ^ g_226))
        { 
            int32_t l_1303 = 8L;
            int32_t l_1306 = 0x39E3A9E2L;
            uint16_t l_1307 = 0xBA3AL;
            uint8_t l_1313 = 0xCDL;
            uint32_t l_1330 = 0x5236A977L;
            l_1306 &= (safe_div_func_int8_t_s_s(p_27, (safe_add_func_uint8_t_u_u((**g_429), (safe_mod_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(((***l_1245) = (safe_add_func_int16_t_s_s((*l_685), 0xDDEEL))), l_1303)) == ((safe_lshift_func_int16_t_s_u((l_1303 < ((*l_1118) &= (((*l_1218) != (void*)0) > 0x79459922EAB45885LL))), l_1303)) == p_27)) , g_744), g_1105))))));
            l_1307--;
            if ((((((((!(safe_rshift_func_int16_t_s_u((g_171 = ((*l_1118) = ((l_1313 ^ (((((++p_27) <= ((*l_684) , l_1307)) , ((l_1316 = (void*)0) == (void*)0)) && (*g_256)) , (safe_add_func_uint32_t_u_u(((l_1306 = ((*g_82) != 0xD2E7FC64FC98A360LL)) ^ p_27), 0x4A5C87D9L)))) <= l_1303))), 15))) || l_1320) && 0x77L) , p_27) > 0UL) == (-1L)) <= (*g_917)))
            { 
                int32_t *l_1321 = (void*)0;
                l_1321 = l_1321;
            }
            else
            { 
                const int32_t *l_1323 = &l_681;
                int32_t l_1328 = 0L;
                int32_t l_1329[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1329[i] = 0x0A8AD540L;
                l_1323 = g_1322;
                for (g_786 = 0; (g_786 <= (-18)); g_786--)
                { 
                    int32_t l_1326 = 0xB14CEBE0L;
                    int32_t l_1327[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1327[i] = 3L;
                    if ((*g_1322))
                        break;
                    l_1330--;
                }
            }
            (**l_828) = ((*l_689) = ((**g_1122) = (*g_1123)));
            for (l_1303 = 5; (l_1303 > 27); l_1303 = safe_add_func_uint32_t_u_u(l_1303, 7))
            { 
                p_28 = l_1335;
                if ((*p_28))
                    continue;
            }
        }
        else
        { 
            uint32_t l_1349 = 0xD6CFEC84L;
            int32_t l_1371 = 0L;
            uint64_t l_1380 = 0x2A2597D53544D407LL;
            int32_t *l_1382[1];
            int32_t l_1387 = 0L;
            int i;
            for (i = 0; i < 1; i++)
                l_1382[i] = (void*)0;
            for (l_1103 = 0; (l_1103 != 18); l_1103 = safe_add_func_int64_t_s_s(l_1103, 9))
            { 
                int16_t l_1352[2][1];
                uint64_t l_1353 = 0x3BDBC0C2A6452FFALL;
                const int64_t l_1354 = 0xA8B1935C9A467F3FLL;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1352[i][j] = 2L;
                }
                for (l_879 = 0; (l_879 <= (-6)); l_879--)
                { 
                    if ((*l_684))
                        break;
                    (*l_684) |= 0x4F6F5570L;
                }
                l_1340++;
                if ((*l_684))
                    continue;
                for (g_9 = 0; (g_9 <= 16); g_9 = safe_add_func_uint32_t_u_u(g_9, 8))
                { 
                    (*l_684) = ((*l_1335) &= ((void*)0 == &g_493));
                }
                (*l_685) = ((safe_sub_func_uint8_t_u_u(p_27, (((((safe_add_func_uint8_t_u_u((p_27 >= (*g_917)), (**g_966))) <= p_27) != l_1349) && ((((safe_rshift_func_int8_t_s_u(0L, 2)) & l_1352[1][0]) , l_1353) != l_1352[1][0])) > (-1L)))) != l_1354);
            }
            for (l_1037.f1 = (-21); (l_1037.f1 == 10); l_1037.f1 = safe_add_func_uint16_t_u_u(l_1037.f1, 1))
            { 
                struct S0 l_1361 = {0xBEB25CFD717B8BBBLL,0x0867L,1L,1UL,0x87709034L};
                int32_t l_1363 = 0x7E4124C8L;
                int64_t **l_1373 = &g_169;
                int32_t l_1383 = (-1L);
                int32_t l_1384 = 0x7C0C47EFL;
                int32_t l_1386 = 0x61911988L;
                int32_t l_1388 = 0x6D503818L;
                int32_t l_1389 = (-1L);
                int32_t l_1390[7][1] = {{0xFD749D06L},{(-1L)},{0xFD749D06L},{(-1L)},{0xFD749D06L},{(-1L)},{0xFD749D06L}};
                int i, j;
                for (g_232 = 0; (g_232 <= 1); g_232 += 1)
                { 
                    int8_t l_1362 = 0x71L;
                    int i;
                    (*l_1335) = (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((l_1361 , (((l_1363 |= ((0x85DDL <= p_27) , l_1362)) || (safe_mod_func_int32_t_s_s(((!(((*l_1118) ^= (p_27 , p_27)) >= p_27)) >= g_464[0]), p_27))) > p_27)), 3)), 65532UL));
                    (*l_1335) &= (((*l_684) > ((safe_add_func_uint8_t_u_u(p_27, (((*g_169) = (l_1371 = ((void*)0 == &g_902[3][2][0]))) | (l_1361 , 0x650B8FE9376A7ECALL)))) != ((0xA588918185D714A0LL | l_1349) != 0UL))) < (-8L));
                    if (p_27)
                        continue;
                }
                if (((l_1372 == l_1373) , ((((p_27 > (safe_sub_func_uint16_t_u_u(((*l_30) = (l_1376 > (safe_div_func_int64_t_s_s((*g_82), (((g_1379 != (void*)0) && p_27) && p_27))))), l_1361.f4))) && l_1380) & 0xC13C477B509C4193LL) ^ 18446744073709551615UL)))
                { 
                    return g_997.f0;
                }
                else
                { 
                    int64_t l_1381[1][4][3] = {{{(-1L),(-5L),(-1L)},{0L,0x005E163A08A1FC31LL,0L},{(-1L),(-5L),(-1L)},{0L,0x005E163A08A1FC31LL,0L}}};
                    int i, j, k;
                    l_1371 = (*g_256);
                    l_1381[0][2][0] = ((void*)0 == &g_917);
                    l_1382[0] = &l_1371;
                }
                ++l_1392[0];
            }
            (*l_1335) &= (-7L);
            for (g_997.f0 = 0; (g_997.f0 >= 0); g_997.f0 -= 1)
            { 
                return p_27;
            }
        }
        for (g_720 = 0; (g_720 != (-2)); --g_720)
        { 
            int32_t **l_1398 = &l_684;
            union U1 l_1405[4] = {{0},{0},{0},{0}};
            uint64_t *l_1416 = &l_1320;
            int i;
            (*l_1398) = l_1397;
            (*l_685) = ((*g_1252) != (((safe_add_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((0xBE71L <= (l_1405[3] , (safe_mul_func_uint8_t_u_u((**l_1398), (((g_697 = (((*l_1416) = ((safe_div_func_uint64_t_u_u(((*g_917) = 0x797CD1E11E6C712FLL), 0xF3DFC860C3573A5ELL)) , ((((***g_493) = (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(((*l_1397) | 0x3EL), l_1414)), p_27))) , &l_710) == l_1415[5]))) ^ p_27)) || p_27) >= 0UL))))), p_27)), 4294967286UL)), (*g_8))) == 0UL) && (*l_1335)));
            if ((*l_685))
                continue;
        }
    }
    return p_27;
}



static uint16_t  func_34(uint8_t * p_35, int32_t  p_36, uint16_t * p_37, uint8_t * p_38, int8_t * p_39)
{ 
    union U1 *l_191 = (void*)0;
    union U1 **l_192[1][2];
    const int32_t l_196 = 6L;
    uint32_t *l_201 = &g_17;
    int32_t l_210[3][7][4] = {{{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL}},{{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL}},{{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L},{0x2D32AF4CL,0x2D32AF4CL,0xD87FAE0AL,0x2D32AF4CL},{0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L,0x2D32AF4CL},{0x6BBBDF83L,0x2D32AF4CL,0x6BBBDF83L,0x6BBBDF83L}}};
    int64_t l_228 = (-9L);
    int32_t l_233 = (-8L);
    const int32_t *l_254 = &g_255;
    int8_t l_310 = 0xB6L;
    int32_t l_334 = 0xBAA61B47L;
    uint8_t l_363 = 1UL;
    uint16_t l_364 = 0x242DL;
    int64_t l_374 = 0x4C25FD403C21F83FLL;
    struct S0 l_377 = {0x77881C60C0C00E2ALL,0x46E7L,0x9F25L,0x38705546L,0xE16EA4C8L};
    const int64_t l_378 = (-6L);
    const uint16_t *l_384 = &l_364;
    const uint16_t **l_383[3][4];
    int64_t l_427 = 8L;
    uint64_t *l_446[1];
    int32_t l_452 = 0L;
    uint16_t l_454[6] = {0x6E40L,0x6E40L,65532UL,0x6E40L,0x6E40L,65532UL};
    uint16_t ***l_497 = &g_494[0][0];
    uint32_t l_503 = 18446744073709551615UL;
    uint8_t **l_602 = (void*)0;
    uint8_t ***l_601 = &l_602;
    uint8_t ***l_607[5][1][4] = {{{&l_602,&l_602,&l_602,&l_602}},{{&l_602,&l_602,(void*)0,&l_602}},{{&l_602,&l_602,(void*)0,&l_602}},{{&l_602,&l_602,&l_602,(void*)0}},{{&l_602,&l_602,&l_602,&l_602}}};
    int64_t **l_636 = &g_169;
    int64_t ***l_635 = &l_636;
    int64_t ****l_634 = &l_635;
    int8_t l_647 = 0xF6L;
    uint16_t l_648 = 0x986CL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_192[i][j] = &l_191;
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            l_383[i][j] = &l_384;
    }
    for (i = 0; i < 1; i++)
        l_446[i] = &g_226;
    for (p_36 = 0; (p_36 < (-13)); --p_36)
    { 
        return g_57;
    }
    return (*l_254);
}



static uint16_t * func_42(uint8_t  p_43, uint16_t  p_44, uint16_t  p_45, int32_t * p_46)
{ 
    uint8_t l_154 = 255UL;
    int64_t *l_167 = &g_20;
    int64_t **l_166 = &l_167;
    int64_t ***l_165 = &l_166;
    int32_t l_168 = 0xCB2A3AB4L;
    int16_t *l_170[5][2] = {{&g_171,&g_171},{&g_171,&g_171},{&g_171,&g_171},{(void*)0,(void*)0},{(void*)0,&g_171}};
    int32_t *l_172 = &g_57;
    uint16_t *l_173 = &g_62;
    int i, j;
    for (g_88 = (-23); (g_88 <= 7); g_88 = safe_add_func_uint64_t_u_u(g_88, 4))
    { 
        int32_t *l_148 = (void*)0;
        int32_t *l_149 = &g_57;
        int32_t *l_150 = &g_57;
        int32_t *l_151 = &g_57;
        int32_t *l_152 = &g_57;
        int32_t *l_153[3][2][4] = {{{&g_57,&g_57,(void*)0,(void*)0},{&g_57,&g_57,(void*)0,(void*)0}},{{&g_57,&g_57,(void*)0,(void*)0},{&g_57,&g_57,(void*)0,(void*)0}},{{&g_57,&g_57,(void*)0,(void*)0},{&g_57,&g_57,(void*)0,(void*)0}}};
        int i, j, k;
        ++l_154;
        l_168 &= (safe_mul_func_uint16_t_u_u((((-1L) || ((65532UL & g_88) >= (safe_add_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((0x9AL | (g_73 < ((void*)0 == l_165))), l_154)), 4)) <= (*p_46)), (*l_151))))) == 1L), 0x9415L));
    }
    (*l_172) = (l_154 != ((l_168 = ((void*)0 != g_169)) && (0x26D052D8D885D17DLL > (l_168 = ((void*)0 != &g_128[4])))));
    return l_173;
}



static uint16_t  func_47(uint64_t  p_48, uint16_t * p_49, int16_t  p_50, uint64_t  p_51, uint16_t  p_52)
{ 
    int64_t *l_70 = &g_20;
    const int32_t *l_72 = &g_73;
    const int32_t **l_71 = &l_72;
    int32_t *l_77 = &g_57;
    const int64_t *l_79 = &g_20;
    const int64_t **l_78[6][6] = {{&l_79,&l_79,&l_79,(void*)0,(void*)0,&l_79},{&l_79,&l_79,(void*)0,&l_79,&l_79,&l_79},{&l_79,&l_79,&l_79,(void*)0,&l_79,&l_79},{&l_79,&l_79,&l_79,&l_79,&l_79,&l_79},{&l_79,&l_79,&l_79,&l_79,&l_79,(void*)0},{&l_79,&l_79,(void*)0,(void*)0,&l_79,&l_79}};
    const int64_t ***l_80[2];
    int32_t l_86 = (-2L);
    int32_t l_104 = 0xB22B282FL;
    union U1 *l_141 = &g_128[4];
    int i, j;
    for (i = 0; i < 2; i++)
        l_80[i] = (void*)0;
    (*l_77) = ((safe_add_func_int64_t_s_s((safe_add_func_uint64_t_u_u(p_52, p_52)), ((*l_70) = 0xD581CA9286DF497ALL))) , (((&g_22 == ((*l_71) = &g_22)) & ((((!(0x9FB1L > (safe_div_func_uint64_t_u_u(9UL, p_52)))) , &p_52) != (void*)0) == g_62)) , g_58));
    (*l_77) ^= (*l_72);
    g_81 = l_78[3][3];
    for (g_20 = 20; (g_20 > 10); g_20 = safe_sub_func_int16_t_s_s(g_20, 5))
    { 
        uint64_t l_103 = 0x5B73647B8CEE1143LL;
        int32_t l_105 = 5L;
        int16_t l_109[1][5] = {{1L,1L,1L,1L,1L}};
        struct S0 l_117 = {1L,0xDDB2L,-9L,1UL,0x9DFF4590L};
        int64_t **l_140 = (void*)0;
        int64_t ***l_139[3][6] = {{&l_140,&l_140,&l_140,&l_140,&l_140,&l_140},{&l_140,&l_140,&l_140,&l_140,&l_140,&l_140},{&l_140,&l_140,&l_140,&l_140,&l_140,&l_140}};
        union U1 *l_142[7][4][2];
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 2; k++)
                    l_142[i][j][k] = (void*)0;
            }
        }
        for (g_62 = 0; (g_62 <= 5); g_62 += 1)
        { 
            int32_t *l_85[1];
            uint32_t *l_94 = &g_95;
            union U1 *l_129 = &g_128[3];
            uint16_t *l_134 = &l_117.f1;
            int32_t l_137 = (-6L);
            int8_t l_138 = (-2L);
            int i, j;
            for (i = 0; i < 1; i++)
                l_85[i] = (void*)0;
            ++g_89[3];
            if (p_52)
                break;
            l_105 = ((*l_77) = (p_51 <= ((safe_lshift_func_uint16_t_u_u((((-4L) < ((*l_94) = p_51)) , (safe_rshift_func_uint16_t_u_u(0UL, (safe_unary_minus_func_uint64_t_u((safe_mod_func_int16_t_s_s((0UL ^ (safe_mul_func_uint16_t_u_u((((l_103 && g_22) ^ g_62) <= (-7L)), l_104))), 0x82E2L))))))), g_87)) < p_52)));
            (*l_77) = ((!g_20) ^ (safe_div_func_int8_t_s_s((l_109[0][1] || (safe_mul_func_int16_t_s_s((((g_112[0][5] = &g_22) != (void*)0) ^ 6UL), p_50))), (((safe_add_func_int8_t_s_s((*g_8), l_103)) == 2UL) || g_89[3]))));
            l_105 ^= ((*l_77) ^= (safe_mod_func_uint8_t_u_u((((l_117 , (((safe_sub_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(g_22, (safe_rshift_func_uint16_t_u_u(((((*l_129) = g_128[4]) , (safe_mul_func_uint16_t_u_u((((((0L == (safe_rshift_func_uint16_t_u_u(((*l_134)++), (((g_87 = ((p_52 && 1UL) == (((*g_8) = l_117.f3) , l_117.f3))) >= g_95) >= 0xBFL)))) & p_48) > p_51) || 0x14DF77CBL) == p_51), p_52))) && l_117.f2), 11)))) || (-1L)), l_137)), l_138)), 4294967291UL)) , l_139[1][5]) != &l_140)) <= 0xD8C1B616B54986CBLL) >= (**l_71)), 0x1DL)));
        }
        l_142[2][3][0] = l_141;
        for (l_105 = 0; (l_105 >= 29); ++l_105)
        { 
            return g_87;
        }
    }
    return (*l_72);
}



static uint16_t * func_53(int32_t * p_54, int16_t  p_55)
{ 
    int32_t *l_56[2];
    uint16_t *l_65 = (void*)0;
    int i;
    for (i = 0; i < 2; i++)
        l_56[i] = &g_57;
    g_58--;
    g_62--;
    return l_65;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_89[i], "g_89[i]", print_hash_value);

    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_418.f0, "g_418.f0", print_hash_value);
    transparent_crc(g_418.f1, "g_418.f1", print_hash_value);
    transparent_crc(g_418.f2, "g_418.f2", print_hash_value);
    transparent_crc(g_418.f3, "g_418.f3", print_hash_value);
    transparent_crc(g_418.f4, "g_418.f4", print_hash_value);
    transparent_crc(g_453, "g_453", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_464[i], "g_464[i]", print_hash_value);

    }
    transparent_crc(g_697, "g_697", print_hash_value);
    transparent_crc(g_720, "g_720", print_hash_value);
    transparent_crc(g_744, "g_744", print_hash_value);
    transparent_crc(g_749, "g_749", print_hash_value);
    transparent_crc(g_786, "g_786", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_851[i][j][k], "g_851[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_902[i][j][k], "g_902[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_968[i], "g_968[i]", print_hash_value);

    }
    transparent_crc(g_997.f0, "g_997.f0", print_hash_value);
    transparent_crc(g_997.f1, "g_997.f1", print_hash_value);
    transparent_crc(g_997.f2, "g_997.f2", print_hash_value);
    transparent_crc(g_997.f3, "g_997.f3", print_hash_value);
    transparent_crc(g_997.f4, "g_997.f4", print_hash_value);
    transparent_crc(g_1051.f0, "g_1051.f0", print_hash_value);
    transparent_crc(g_1051.f1, "g_1051.f1", print_hash_value);
    transparent_crc(g_1051.f2, "g_1051.f2", print_hash_value);
    transparent_crc(g_1051.f3, "g_1051.f3", print_hash_value);
    transparent_crc(g_1051.f4, "g_1051.f4", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    transparent_crc(g_1454, "g_1454", print_hash_value);
    transparent_crc(g_1577, "g_1577", print_hash_value);
    transparent_crc(g_1630, "g_1630", print_hash_value);
    transparent_crc(g_1667, "g_1667", print_hash_value);
    transparent_crc(g_1787, "g_1787", print_hash_value);
    transparent_crc(g_1793, "g_1793", print_hash_value);
    transparent_crc(g_1964, "g_1964", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2109[i], "g_2109[i]", print_hash_value);

    }
    transparent_crc(g_2129, "g_2129", print_hash_value);
    transparent_crc(g_2340, "g_2340", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2434[i][j], "g_2434[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2620, "g_2620", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
