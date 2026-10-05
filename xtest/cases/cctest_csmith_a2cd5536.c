// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a2cd5536.c --- cctest case csmith_a2cd5536 (csmith seed 2731365686)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x200feeff */
/* @exp_ticks 0x1d7f */
/* @sim_err 2.21 */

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

// Options:   -s 2731365686 -o /tmp/csmith_gen_3do598xu/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   volatile int32_t  f1;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   const volatile uint64_t  f1;
   volatile uint32_t  f2;
};


static uint64_t g_14[1][4][4] = {{{2UL,18446744073709551607UL,2UL,2UL},{18446744073709551607UL,18446744073709551607UL,0UL,18446744073709551607UL},{18446744073709551607UL,2UL,2UL,18446744073709551607UL},{2UL,18446744073709551607UL,2UL,2UL}}};
static int32_t g_15 = 0x2FBB6BC3L;
static int16_t g_41[4] = {0x73EEL,0x73EEL,0x73EEL,0x73EEL};
static uint16_t g_42[4] = {0UL,0UL,0UL,0UL};
static int64_t g_46 = 0xDFD7F7FFFF9752EELL;
static int64_t g_60 = 0L;
static volatile struct S0 g_61 = {0xC93506F8L,-7L};
static uint64_t g_62[4] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
static int64_t g_63[3][4][3] = {{{0x7FAAB159BBC08F52LL,0x72F8526697289F16LL,0x7FAAB159BBC08F52LL},{(-1L),0x8172882C65315FA7LL,0x37B75AE7BE98B872LL},{1L,1L,0L},{0L,0x8172882C65315FA7LL,0x8172882C65315FA7LL}},{{0L,0x72F8526697289F16LL,0xA33FE686B7DE7E85LL},{0L,1L,0L},{0L,0x7FAAB159BBC08F52LL,0x72F8526697289F16LL},{0x8172882C65315FA7LL,0x8172882C65315FA7LL,0L}},{{0xA33FE686B7DE7E85LL,0x7FAAB159BBC08F52LL,0x7FAAB159BBC08F52LL},{0L,(-1L),1L},{0xA33FE686B7DE7E85LL,1L,0xA33FE686B7DE7E85LL},{0x8172882C65315FA7LL,0L,1L}}};
static int8_t g_71[1][2][3] = {{{0x24L,0x24L,(-1L)},{0x24L,0x24L,(-1L)}}};
static union U1 g_72 = {0xD34DL};
static union U1 g_85 = {0xFC06L};
static int32_t g_86 = 0x06124FAEL;
static volatile union U1 g_89 = {0xAFD1L};
static uint16_t g_90[1][3] = {{0UL,0UL,0UL}};
static int8_t g_95[4][4][4] = {{{0x68L,0xCFL,0x68L,0x8CL},{0x68L,0x8CL,0x8CL,0x68L},{1L,0x8CL,0xBEL,0x8CL},{0x8CL,0xCFL,0xBEL,0xBEL}},{{1L,1L,0x8CL,0xBEL},{0x68L,0xCFL,0x68L,0x8CL},{0x68L,0x8CL,0x8CL,0x68L},{1L,0x8CL,0xBEL,0x8CL}},{{0x8CL,0xCFL,0xBEL,0xBEL},{1L,1L,0x8CL,0xBEL},{0x68L,0xCFL,0x68L,0x8CL},{0x68L,0x8CL,0x8CL,0x68L}},{{1L,0x8CL,0xBEL,0x8CL},{0x8CL,0xCFL,0xBEL,0xBEL},{1L,1L,0x8CL,0xBEL},{0x68L,0xCFL,0x68L,0x8CL}}};
static const union U1 g_96 = {0xBA5CL};
static uint32_t g_148[2][5] = {{0xB8437FCEL,0x7FEA8024L,0xB8437FCEL,0x7FEA8024L,0xB8437FCEL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
static const struct S0 g_157 = {0xD279C397L,0xF7D0102AL};
static struct S0 g_158 = {0x002FB210L,1L};
static int32_t g_174 = 0xCFBDFDE9L;
static struct S0 g_175 = {18446744073709551615UL,0x65761482L};
static int8_t g_202 = 0L;
static volatile uint32_t g_204 = 0xD70E512BL;
static volatile struct S0 g_224 = {18446744073709551615UL,1L};
static volatile struct S0 g_225 = {18446744073709551615UL,0L};
static int8_t g_249[1][2] = {{(-1L),(-1L)}};
static int32_t g_250[4] = {1L,1L,1L,1L};
static int8_t g_251 = 0x70L;
static uint32_t g_254 = 0xBC6ABA3EL;
static int64_t g_271 = 0xCA945547A387112BLL;
static int8_t g_272 = 0x10L;
static int64_t g_277 = (-6L);
static uint32_t g_279 = 1UL;
static struct S0 g_280 = {1UL,0xFE8ED7BAL};
static volatile int32_t g_283 = 0x6F3D060EL;



static uint8_t  func_1(void);
static struct S0  func_2(uint16_t  p_3, int8_t  p_4, int8_t  p_5);
static int32_t  func_7(uint64_t  p_8, int16_t  p_9, const uint16_t  p_10, int64_t  p_11);
static int8_t  func_16(uint32_t  p_17, uint32_t  p_18, int32_t  p_19, uint32_t  p_20, int8_t  p_21);




static uint8_t  func_1(void)
{ 
    uint32_t l_6 = 0x2491E29EL;
    int32_t l_26 = 0L;
    g_280 = func_2(l_6, (func_7((safe_div_func_uint8_t_u_u((g_15 ^= g_14[0][1][0]), func_16(g_14[0][1][0], (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((l_26 |= 0L) != g_14[0][0][2]), l_6)), g_14[0][2][3])), g_14[0][0][2], g_14[0][2][3], l_6))), g_85.f0, g_14[0][0][1], l_6) , g_71[0][0][0]), l_6);
    for (g_72.f0 = 23; (g_72.f0 > 14); g_72.f0--)
    { 
        int32_t l_286 = 4L;
        g_283 = g_224.f0;
        l_286 = (safe_lshift_func_uint16_t_u_s(g_250[2], g_249[0][0]));
    }
    l_26 = (-9L);
    return g_41[0];
}



static struct S0  func_2(uint16_t  p_3, int8_t  p_4, int8_t  p_5)
{ 
    return g_224;
}



static int32_t  func_7(uint64_t  p_8, int16_t  p_9, const uint16_t  p_10, int64_t  p_11)
{ 
    uint32_t l_92 = 0x1E86021BL;
    int32_t l_126 = (-4L);
    uint32_t l_140 = 0x128C3FF0L;
    int32_t l_181[5];
    int64_t l_247 = (-1L);
    uint64_t l_257 = 0UL;
    int64_t l_276[3];
    int i;
    for (i = 0; i < 5; i++)
        l_181[i] = 5L;
    for (i = 0; i < 3; i++)
        l_276[i] = 0x2478DB606F966829LL;
    if (p_10)
    { 
        uint32_t l_97[3][2];
        int32_t l_125[3][3] = {{0L,0L,0L},{0xCC8C47D0L,0xCC8C47D0L,0xCC8C47D0L},{0L,0L,0L}};
        int8_t l_133 = 0x01L;
        int16_t l_171 = 0L;
        uint32_t l_172 = 0UL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_97[i][j] = 0xA4DE48ECL;
        }
        l_92--;
        if ((((g_95[3][0][1] = (g_71[0][0][1] &= g_86)) == (((65531UL != ((g_96 , p_9) == 6L)) && g_60) < l_97[1][0])) >= g_90[0][1]))
        { 
            uint16_t l_105 = 0xE2BEL;
            if ((safe_mod_func_uint16_t_u_u(65531UL, (safe_unary_minus_func_uint8_t_u((g_14[0][1][0] <= (l_97[1][0] >= (safe_mod_func_uint64_t_u_u(p_11, (-1L))))))))))
            { 
                int64_t l_112 = 1L;
                ++l_105;
                l_126 = ((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(l_112, (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(0xADL, 7)), (((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((l_125[0][2] ^= (safe_div_func_int16_t_s_s(g_41[2], g_90[0][0]))), p_10)), 1)), l_105)) , p_9) <= 5UL))))), 0xE1215561L)) , g_60);
            }
            else
            { 
                return l_97[1][0];
            }
        }
        else
        { 
            uint32_t l_134 = 0xD45573ACL;
            uint32_t l_143[2][4] = {{0x013F0835L,0x013F0835L,0x013F0835L,0x013F0835L},{0x013F0835L,0x013F0835L,0x013F0835L,0x013F0835L}};
            int i, j;
            l_133 |= ((l_125[2][1] &= ((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(l_92, g_90[0][1])), 6)) >= g_41[1])) > (g_71[0][1][1] |= (((((safe_sub_func_uint8_t_u_u(((g_85.f0 != 1L) , g_89.f0), p_10)) == l_126) <= l_92) ^ g_95[3][0][1]) >= g_96.f0)));
            g_148[0][2] = (((l_134--) , (safe_sub_func_int8_t_s_s((+(g_72.f0 = l_140)), (safe_rshift_func_int8_t_s_u((0xCE05L > ((g_63[1][1][1] |= l_143[0][2]) < ((safe_mod_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((p_9 | p_9), l_143[0][2])), g_71[0][1][1])) ^ p_10))), l_140))))) >= g_96.f0);
        }
        if ((safe_div_func_int32_t_s_s(((p_9 > (safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s((-7L), (l_125[0][2] &= (l_126 = (0xACL <= (((g_148[1][3] | l_97[1][0]) ^ l_126) >= 0x95L)))))), 0x44L))) > g_41[2]), p_9)))
        { 
            return g_89.f0;
        }
        else
        { 
            uint16_t l_176 = 1UL;
            for (g_72.f0 = (-23); (g_72.f0 <= (-26)); g_72.f0--)
            { 
                g_158 = g_157;
            }
            if (g_90[0][1])
            { 
                const uint32_t l_170 = 4294967291UL;
                int32_t l_173 = 0L;
                g_174 = ((g_148[0][2] = (safe_add_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((!g_85.f0), (l_125[0][2] < (l_173 = ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_170, l_171)), g_41[2])), 0x19L)) , l_172))))) ^ g_85.f0), g_41[2]))) , 0x44D412DDL);
                g_61 = g_175;
            }
            else
            { 
                --l_176;
                return l_172;
            }
            l_181[3] = (safe_div_func_uint32_t_u_u(l_125[2][0], (((-1L) <= (l_126 = (g_41[1] = 0xB10FL))) || p_10)));
        }
    }
    else
    { 
        uint64_t l_218 = 0UL;
        int32_t l_222 = 0x84A6CA71L;
        int32_t l_223 = 0L;
        for (g_15 = 0; (g_15 < (-26)); g_15 = safe_sub_func_uint64_t_u_u(g_15, 6))
        { 
            uint16_t l_201 = 8UL;
            for (p_11 = 0; (p_11 > (-14)); p_11--)
            { 
                int32_t l_203 = 7L;
                l_203 = (safe_add_func_int64_t_s_s((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_202 = (2UL > (safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((((!g_158.f0) && p_10) && (p_9 > p_8)) , p_11), p_9)) | l_201), p_8)), l_201)))), 0x76L)), 14)), 0x323CAD433C7DD24ALL)), (-8L)));
                return l_201;
            }
            ++g_204;
        }
        l_223 &= (safe_rshift_func_int8_t_s_u(((((safe_mod_func_uint64_t_u_u(((l_181[3] = (l_222 ^= ((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((((safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u((0x01070E863B5C28C5LL == (l_181[3] == ((l_218 | (!(((safe_mod_func_uint8_t_u_u(g_62[0], 1UL)) || p_10) < g_63[1][1][2]))) >= p_9))))), p_11)) == g_158.f0) >= 4UL) ^ p_11), p_10)), 0xB1E6L)) , g_96.f0))) , p_9), p_8)) == g_71[0][1][1]) , l_181[3]) > 1L), g_62[0]));
        for (l_92 = 0; (l_92 <= 2); l_92 += 1)
        { 
            for (g_60 = 2; (g_60 >= 0); g_60 -= 1)
            { 
                g_225 = g_224;
                if (g_89.f0)
                    continue;
            }
            for (g_202 = 0; (g_202 <= 2); g_202 += 1)
            { 
                int64_t l_239 = (-1L);
                int32_t l_240 = 0x39FAA199L;
                int32_t l_241[1][4][1] = {{{(-1L)},{0x63BBA08EL},{(-1L)},{0x63BBA08EL}}};
                int i, j, k;
                l_223 = ((l_241[0][2][0] = (l_240 = (((safe_div_func_uint8_t_u_u(p_9, (-1L))) >= (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((0x04F61B098A15B142LL > ((((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((((0x62L == 1UL) == p_10) , l_140), l_239)), p_8)))) | 65535UL) || p_10) >= p_11)), 0xD7L)) , l_239), p_10)) , 1UL), 8))) != 246UL))) , (-1L));
                g_158 = g_61;
            }
        }
    }
    if (((safe_rshift_func_uint16_t_u_s((0x2FL == (+g_174)), p_10)) <= (l_126 = ((safe_div_func_int64_t_s_s(l_247, 0x928FB19411915D6DLL)) | p_8))))
    { 
        uint32_t l_248 = 3UL;
        int32_t l_252 = 1L;
        int32_t l_253 = 0x230E5491L;
        l_248 |= p_11;
        g_254++;
    }
    else
    { 
        uint8_t l_258 = 6UL;
        int64_t l_270 = 8L;
        l_258 |= l_257;
        g_272 = (g_271 ^= ((safe_sub_func_int64_t_s_s((((safe_unary_minus_func_int8_t_s((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((!(g_14[0][3][3] ^ (+(g_157.f0 != ((safe_lshift_func_int16_t_s_u(l_181[0], 2)) == g_249[0][0]))))) && 18446744073709551615UL), g_174)), p_9)))) <= 4294967286UL) & l_247), l_270)) || g_63[0][0][2]));
        for (g_85.f0 = 0; (g_85.f0 > (-6)); --g_85.f0)
        { 
            int64_t l_275 = 0x7FFCAFF29AA79E07LL;
            int32_t l_278 = (-9L);
            g_279 = ((g_158.f1 , g_158) , (l_278 = (g_277 |= (l_276[2] = (((l_126 = (((p_9 != l_275) || 0x87C8L) <= l_247)) ^ g_204) != g_63[1][1][1])))));
        }
    }
    return l_257;
}



static int8_t  func_16(uint32_t  p_17, uint32_t  p_18, int32_t  p_19, uint32_t  p_20, int8_t  p_21)
{ 
    const int64_t l_31 = 0x8CE6FC2E607D19FALL;
    int32_t l_34 = 0L;
    int32_t l_35 = 0xE2CAEABAL;
    int32_t l_38 = 0x918C6A86L;
    int32_t l_39 = 0xB42B8FFDL;
    int32_t l_40 = 0x1302D9CAL;
    l_35 = (((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((((l_31 & (((((l_34 = (p_18 , ((safe_div_func_int64_t_s_s(((4294967292UL > (l_31 , g_14[0][1][1])) < l_31), 0x31C0A9C5A74D4B4BLL)) >= l_31))) && g_14[0][2][3]) > p_20) && l_31) , (-3L))) == l_31) < p_19), p_21)), 8)) , l_34) , g_14[0][1][0]);
    for (l_35 = 18; (l_35 == (-16)); l_35 = safe_sub_func_int16_t_s_s(l_35, 1))
    { 
        const int8_t l_53[4][3][2] = {{{1L,0xDBL},{0xDBL,1L},{0xDBL,0xDBL}},{{1L,0xDBL},{0xDBL,1L},{0xDBL,0xDBL}},{{1L,0xDBL},{0xDBL,1L},{0xDBL,0xDBL}},{{1L,0xDBL},{0xDBL,1L},{0xDBL,0xDBL}}};
        int i, j, k;
        if (((--g_42[1]) && (p_21 |= (g_41[3] && g_14[0][1][0]))))
        { 
            int8_t l_45 = (-1L);
            g_46 = l_45;
        }
        else
        { 
            uint16_t l_59 = 4UL;
            int32_t l_69 = 0x279A1AFFL;
            int32_t l_70 = 0L;
            if (((safe_lshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((l_53[3][2][0] && (g_60 = ((l_53[0][0][1] >= ((safe_sub_func_int8_t_s_s(g_46, ((safe_unary_minus_func_uint64_t_u(((safe_lshift_func_uint16_t_u_u((18446744073709551615UL && g_42[1]), 7)) >= 4294967289UL))) > l_59))) < l_59)) < l_59))) <= p_19), 1L)), l_59)), g_14[0][0][2])) >= l_59))
            { 
                int8_t l_68 = 0xD0L;
                g_63[1][1][1] |= ((g_61 , (((((g_62[0] = 0x4A47BFE1L) | l_31) >= (-10L)) || 249UL) && (-10L))) ^ p_18);
                if (g_62[3])
                    break;
                g_71[0][1][1] = (l_70 = ((g_42[1] >= ((l_69 = ((l_68 = (safe_lshift_func_uint8_t_u_u(l_53[3][2][0], (((1UL == 0xB0L) >= l_39) & g_62[2])))) & 1L)) > 0x9BDFBFBE831782E4LL)) ^ l_53[3][2][0]));
            }
            else
            { 
                return g_63[1][1][1];
            }
            for (g_60 = 0; (g_60 <= 0); g_60 += 1)
            { 
                int i;
                return g_42[(g_60 + 3)];
            }
            for (g_46 = 0; (g_46 <= 3); g_46 += 1)
            { 
                int32_t l_73 = 0x7303F68CL;
                int i;
                l_69 = ((l_70 = (-6L)) >= (g_41[g_46] & g_60));
                l_39 = ((((g_42[1] |= ((g_72 , (((l_73 &= 0x19747A00L) , ((safe_sub_func_uint64_t_u_u(p_21, 18446744073709551608UL)) == p_18)) , p_19)) & g_41[g_46])) || g_46) | p_19) < p_19);
            }
        }
    }
    for (p_21 = 0; (p_21 <= 3); p_21 += 1)
    { 
        for (g_72.f0 = 0; (g_72.f0 >= 0); g_72.f0 -= 1)
        { 
            int8_t l_84 = 0L;
            int i;
            l_38 ^= g_41[p_21];
            g_86 |= ((safe_div_func_int32_t_s_s((g_42[1] & (safe_mul_func_int16_t_s_s((g_41[g_72.f0] |= (safe_div_func_int64_t_s_s((safe_sub_func_int32_t_s_s(l_84, (-4L))), ((g_61 , g_85) , p_21)))), p_18))), 0x9F932850L)) > g_14[0][1][0]);
            for (p_18 = 0; (p_18 <= 0); p_18 += 1)
            { 
                int32_t l_91 = 1L;
                int i, j, k;
                l_91 &= (((g_90[0][1] = ((0xAFL & (safe_lshift_func_int8_t_s_u(((((g_89 , ((g_71[g_72.f0][(p_18 + 1)][(g_72.f0 + 2)] , g_89) , g_71[p_18][p_18][g_72.f0])) > g_71[g_72.f0][g_72.f0][(g_72.f0 + 1)]) , 0x77CB2DEBL) <= p_18), 2))) | g_41[p_21])) , 0x5D16F9888A1598D8LL) != p_19);
            }
        }
    }
    return p_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_41[i], "g_41[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_62[i], "g_62[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_71[i][j][k], "g_71[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_90[i][j], "g_90[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_95[i][j][k], "g_95[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_148[i][j], "g_148[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f1, "g_224.f1", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_249[i][j], "g_249[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_250[i], "g_250[i]", print_hash_value);

    }
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_280.f0, "g_280.f0", print_hash_value);
    transparent_crc(g_280.f1, "g_280.f1", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
