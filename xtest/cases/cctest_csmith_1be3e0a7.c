// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1be3e0a7.c --- cctest case csmith_1be3e0a7 (csmith seed 467919015)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x173c2e15 */
/* @exp_ticks 0xfb1 */
/* @sim_err 4.35 */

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

// Options:   -s 467919015 -o /tmp/csmith_gen_5gctyg4h/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   volatile int32_t  f1;
   volatile uint8_t  f2;
   uint16_t  f3;
   volatile int32_t  f4;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   uint8_t  f1;
};

union U2 {
   int32_t  f0;
   uint16_t  f1;
   uint8_t  f2;
};


static int32_t g_3 = (-4L);
static uint16_t g_4[2] = {0UL,0UL};
static int32_t g_5 = 0xF2465CD3L;
static int32_t g_6[3] = {(-1L),(-1L),(-1L)};
static uint64_t g_26 = 18446744073709551613UL;
static int8_t g_69 = 0x40L;
static int64_t g_70 = 0xD11CF5132FC9DABCLL;
static uint64_t g_73 = 0xF85525C537F45EA7LL;
static volatile struct S0 g_75 = {18446744073709551606UL,0xBC34589AL,0x37L,0x3AC0L,2L};
static volatile struct S0 g_76 = {0x536F110BL,0xF3EF28B5L,0x68L,65530UL,0L};
static uint64_t g_89 = 0xEF17F0EF7C86B8A7LL;
static uint8_t g_111 = 0UL;
static volatile int64_t g_121 = 1L;
static uint16_t g_130 = 65528UL;
static volatile int8_t g_135 = 1L;
static struct S0 g_141 = {0x51B90AA3L,0L,8UL,0x5DE9L,1L};
static volatile uint8_t g_177 = 255UL;
static union U2 g_181 = {-1L};
static volatile struct S0 g_182 = {18446744073709551607UL,-1L,0x0DL,65532UL,0L};



static int64_t  func_1(void);
static int16_t  func_11(int8_t  p_12, int8_t  p_13, uint32_t  p_14, uint32_t  p_15, int32_t  p_16);
static uint16_t  func_17(uint64_t  p_18, uint8_t  p_19);
static uint8_t  func_20(uint32_t  p_21, const uint32_t  p_22);




static int64_t  func_1(void)
{ 
    union U2 l_2[5][3][2] = {{{{0x215E1ABEL},{0x009D4346L}},{{0x215E1ABEL},{0x2B74C38BL}},{{0x1B1B552BL},{0x2B74C38BL}}},{{{0x215E1ABEL},{0x009D4346L}},{{0x215E1ABEL},{0x2B74C38BL}},{{0x1B1B552BL},{0x2B74C38BL}}},{{{0x215E1ABEL},{0x009D4346L}},{{0x215E1ABEL},{0x2B74C38BL}},{{0x1B1B552BL},{0x2B74C38BL}}},{{{0x215E1ABEL},{0x009D4346L}},{{0x215E1ABEL},{0x2B74C38BL}},{{0x1B1B552BL},{0x2B74C38BL}}},{{{0x215E1ABEL},{0x009D4346L}},{{0x215E1ABEL},{0x2B74C38BL}},{{0x1B1B552BL},{0x2B74C38BL}}}};
    int32_t l_7 = 0x51162F63L;
    uint32_t l_8 = 0x2B994B74L;
    int8_t l_25[5][1][4] = {{{0x15L,(-1L),(-1L),0x15L}},{{(-1L),0x15L,5L,0xEEL}},{{(-1L),5L,(-1L),0x7BL}},{{(-1L),0xA6L,0x7BL,0x7BL}},{{0x76L,0x76L,5L,0xA6L}}};
    int32_t l_174 = 0x950DC5A6L;
    int32_t l_175 = (-1L);
    int32_t l_176[3];
    union U2 l_180 = {-4L};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_176[i] = 0x524AB74DL;
    for (g_3 = 0; (g_3 <= 1); g_3 += 1)
    { 
        int32_t l_33 = 0x1FD29CC0L;
        int32_t l_112[1];
        int i;
        for (i = 0; i < 1; i++)
            l_112[i] = 1L;
        g_4[0] ^= g_3;
        for (g_5 = 1; (g_5 >= 0); g_5 -= 1)
        { 
            int32_t l_10 = (-6L);
            int32_t l_173 = (-8L);
            for (g_6[1] = 1; (g_6[1] >= 0); g_6[1] -= 1)
            { 
                uint32_t l_9 = 0x2CA335C2L;
                if (l_7)
                    break;
                l_10 &= (l_8 || l_9);
            }
            for (l_8 = 0; (l_8 <= 1); l_8 += 1)
            { 
                uint64_t l_32 = 1UL;
                l_173 |= ((func_11(g_3, (l_112[0] = (func_17(l_10, func_20((((safe_lshift_func_uint16_t_u_u(((g_26 = l_25[2][0][1]) < ((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u(((safe_mul_func_uint16_t_u_u(0x60FCL, g_6[1])) , g_6[1]))), l_32)) , 4L)), l_32)) == l_33) < 0x682CL), l_25[2][0][1])) < 1L)), g_5, g_3, l_25[2][0][1]) < 1UL) && l_7);
                if (g_26)
                    continue;
            }
        }
    }
    g_177++;
    g_75 = (g_75.f3 , ((l_2[2][1][1] = (g_181 = l_180)) , g_182));
    return g_141.f2;
}



static int16_t  func_11(int8_t  p_12, int8_t  p_13, uint32_t  p_14, uint32_t  p_15, int32_t  p_16)
{ 
    int32_t l_118 = 0x164AA8A3L;
    int32_t l_120 = 8L;
    uint32_t l_124 = 8UL;
    int32_t l_133 = 1L;
    int32_t l_134[3];
    uint32_t l_136 = 0xA5BE0B32L;
    int i;
    for (i = 0; i < 3; i++)
        l_134[i] = 0x2D643A31L;
    for (g_111 = (-24); (g_111 <= 32); g_111 = safe_add_func_uint64_t_u_u(g_111, 9))
    { 
        int16_t l_122 = (-6L);
        int32_t l_129 = 5L;
        for (p_15 = 0; (p_15 > 36); ++p_15)
        { 
            int8_t l_117[5][5] = {{0x9DL,(-5L),0xE4L,0xE4L,(-5L)},{0x9DL,(-5L),0xE4L,0xE4L,(-5L)},{0x9DL,(-5L),0xE4L,0xE4L,(-5L)},{0x9DL,(-5L),0xE4L,0xE4L,(-5L)},{0x9DL,(-5L),0xE4L,0xE4L,(-5L)}};
            int32_t l_119 = 0xBAA9A2C0L;
            int32_t l_123 = (-1L);
            int i, j;
            l_124++;
            if (l_122)
                continue;
        }
        if (p_16)
            break;
        l_129 = (safe_lshift_func_uint8_t_u_s((g_130--), 3));
    }
    --l_136;
    for (g_70 = 28; (g_70 < 10); g_70--)
    { 
        uint8_t l_154 = 0x49L;
        int32_t l_155 = 0x7AF7B95BL;
        int32_t l_156 = 1L;
        g_76 = g_141;
        l_118 = (safe_sub_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((l_134[1] = g_5) < (safe_add_func_int32_t_s_s((l_155 &= (((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u((g_76 , (g_4[1] , (safe_mul_func_uint16_t_u_u(0x7DAFL, 0x5795L)))), 9)), 3)) , l_120) <= 0x02B935C2L) & 0xDE63DF04L) || l_154)), 4294967294UL))), g_69)), l_156));
        l_118 &= (safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((((g_130 = p_16) == ((-7L) > (safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((0xBE333C274765F4E7LL >= (safe_mul_func_int16_t_s_s((-6L), p_12))), 0x32L)), g_75.f0)) , 0x61L), g_70)) ^ g_3), 1)), 0x4B6DL)))) >= 0x12L), g_3)) >= 0x99D399BD31FF7597LL), 4));
    }
    return p_13;
}



static uint16_t  func_17(uint64_t  p_18, uint8_t  p_19)
{ 
    uint32_t l_71[1][1];
    int32_t l_74 = 0L;
    int16_t l_87 = 1L;
    int32_t l_88 = 0x8AB48F0BL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_71[i][j] = 4294967294UL;
    }
    for (g_26 = 0; (g_26 <= 1); g_26 += 1)
    { 
        int32_t l_72 = 0x362EA1E6L;
        int i;
        if (((safe_sub_func_int8_t_s_s((((!(g_69 ^= (0UL && ((safe_lshift_func_int16_t_s_u(0xFC80L, (safe_rshift_func_int16_t_s_s(0x27CDL, 10)))) < ((safe_mod_func_int8_t_s_s(g_4[g_26], g_4[g_26])) & p_19))))) ^ g_26) <= p_18), 0x8BL)) == 0xDFA37A4C6684E8D7LL))
        { 
            for (p_18 = 0; (p_18 <= 1); p_18 += 1)
            { 
                return g_6[1];
            }
        }
        else
        { 
            return g_4[0];
        }
        l_72 ^= (g_4[g_26] <= (g_4[0] ^ ((g_70 |= g_69) >= l_71[0][0])));
        l_74 = g_73;
    }
    g_76 = g_75;
    g_111 ^= (safe_lshift_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u(((l_88 = (safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((((++g_89) ^ (l_74 = (safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(255UL, 3)), (+(g_69 = ((safe_rshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u(g_26, (safe_mul_func_int16_t_s_s((((p_19 = ((safe_mod_func_uint64_t_u_u(0xA36CEB12FA99DB6ALL, (safe_mul_func_int8_t_s_s(g_75.f4, g_6[1])))) < g_3)) >= 0UL) & g_6[1]), g_69)))) && 0UL), 4)) & 0x26F33C05L))))), 1)), l_71[0][0])))) , p_19) < l_87) && g_75.f0), l_71[0][0])), 14)), l_87))) , g_73), l_71[0][0])) ^ p_18) | l_87), p_18));
    return l_74;
}



static uint8_t  func_20(uint32_t  p_21, const uint32_t  p_22)
{ 
    union U1 l_50 = {65535UL};
    const int64_t l_57 = 0xBAA2DF500C330E0ELL;
    int32_t l_58[4];
    uint8_t l_59 = 255UL;
    int i;
    for (i = 0; i < 4; i++)
        l_58[i] = 1L;
    g_6[0] = ((safe_rshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u((g_3 || ((safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((safe_div_func_uint16_t_u_u((l_50 , (0x15E3087C3CB87840LL <= ((safe_div_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((safe_mod_func_int32_t_s_s((g_4[1] > 0x78L), 0x6DE45221L)), p_21)) | 7L) | 0x5EL), g_4[0])) && l_50.f0))), l_57)), p_21)), 3)), l_58[0])), l_58[0])), g_4[0])) > 0x4923552EL)), 0x68L)), g_4[0])) & g_4[1]);
    return l_59;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f1, "g_75.f1", print_hash_value);
    transparent_crc(g_75.f2, "g_75.f2", print_hash_value);
    transparent_crc(g_75.f3, "g_75.f3", print_hash_value);
    transparent_crc(g_75.f4, "g_75.f4", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_141.f0, "g_141.f0", print_hash_value);
    transparent_crc(g_141.f1, "g_141.f1", print_hash_value);
    transparent_crc(g_141.f2, "g_141.f2", print_hash_value);
    transparent_crc(g_141.f3, "g_141.f3", print_hash_value);
    transparent_crc(g_141.f4, "g_141.f4", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_181.f0, "g_181.f0", print_hash_value);
    transparent_crc(g_181.f1, "g_181.f1", print_hash_value);
    transparent_crc(g_181.f2, "g_181.f2", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    transparent_crc(g_182.f3, "g_182.f3", print_hash_value);
    transparent_crc(g_182.f4, "g_182.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
