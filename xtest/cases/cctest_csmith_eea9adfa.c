// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_eea9adfa.c --- cctest case csmith_eea9adfa (csmith seed 4004097530)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe617ee25 */
/* @exp_ticks 0x1b03 */
/* @sim_err 2.56 */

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

// Options:   -s 4004097530 -o /tmp/csmith_gen_oluo1sme/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int64_t  f1;
   const int32_t  f2;
   const uint32_t  f3;
   uint16_t  f4;
   uint64_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint16_t  f0;
   int8_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint64_t  f0;
};
#pragma pack(pop)


static int32_t g_6[4][7][6] = {{{1L,0x688CDF2AL,(-2L),7L,0x45A9172CL,0x0021FBB9L},{0x0920A6FFL,3L,(-1L),0L,0x145C1747L,7L},{0L,0x145C1747L,7L,0x0920A6FFL,0L,0xF2FDAD5AL},{7L,(-1L),0xB49D585EL,1L,0xEC7E4343L,6L},{(-1L),(-1L),(-3L),0xB49D585EL,0L,(-9L)},{3L,0x145C1747L,0x520EA0C8L,0x520EA0C8L,0x145C1747L,3L},{0xF2FDAD5AL,3L,1L,(-9L),0x45A9172CL,0x0920A6FFL}},{{(-10L),0x688CDF2AL,1L,0x0021FBB9L,7L,1L},{0xAD479EA4L,0xB49D585EL,0x81479B69L,1L,3L,0x24B6749EL},{0x416C28CBL,1L,1L,(-2L),0x0021FBB9L,0x04D46446L},{0xFF06982BL,0xF2FDAD5AL,0x00EADD5DL,0x2BC8F961L,0L,(-1L)},{1L,(-1L),0xFBD10CAAL,0xD02E889EL,(-1L),(-1L)},{0xB4837182L,6L,0x00EADD5DL,0x53A34C86L,(-1L),0x04D46446L},{0x1D534A2CL,0xBBF9ACF2L,1L,0x1D534A2CL,(-1L),0x24B6749EL}},{{0x53A34C86L,1L,0x81479B69L,0xB4837182L,1L,1L},{0xD02E889EL,(-10L),0x04D46446L,1L,1L,0x53A34C86L},{0x2BC8F961L,1L,0xD02E889EL,0xFF06982BL,(-1L),0xFF06982BL},{(-2L),0xBBF9ACF2L,(-2L),0x416C28CBL,(-1L),1L},{1L,6L,1L,0xAD479EA4L,(-1L),0x00EADD5DL},{0x81479B69L,(-1L),0x2BC8F961L,0xAD479EA4L,0L,0x416C28CBL},{1L,0xF2FDAD5AL,0xB4837182L,0x416C28CBL,0x0021FBB9L,0xB4837182L}},{{(-2L),1L,0x46880738L,0xFF06982BL,3L,0x81479B69L},{0x2BC8F961L,0xB49D585EL,0x29ED890FL,1L,7L,0x46880738L},{0xD02E889EL,(-9L),0x29ED890FL,0xB4837182L,1L,0x81479B69L},{0x53A34C86L,(-1L),0x46880738L,0x1D534A2CL,0x8D239BE9L,0xB4837182L},{0x1D534A2CL,0x8D239BE9L,0xB4837182L,0x53A34C86L,0x5A47B6C4L,0x416C28CBL},{0xB4837182L,3L,0x2BC8F961L,0xD02E889EL,0xBBF9ACF2L,0x00EADD5DL},{1L,3L,1L,0x2BC8F961L,0x5A47B6C4L,1L}}};
static const struct S2 g_8 = {0x87122A227283A38CLL};
static struct S2 g_35 = {0xD6AEAB66969E96C9LL};
static int32_t g_37[5][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
static int64_t g_41 = 0xC127C80B142B930ELL;
static int32_t g_48[7] = {0xD821F8E6L,0xD821F8E6L,0xD821F8E6L,0xD821F8E6L,0xD821F8E6L,0xD821F8E6L,0xD821F8E6L};
static int32_t *g_57[2] = {&g_37[3][1],&g_37[3][1]};
static uint8_t g_96 = 0x4FL;
static int16_t g_99 = 0xDE93L;
static struct S1 g_108 = {65535UL,-8L,1L};
static struct S1 * const g_136 = &g_108;
static struct S1 * const *g_135 = &g_136;
static uint64_t g_140 = 0xEEA5D277E2D952DELL;
static int16_t *g_153 = &g_99;
static struct S2 g_161 = {18446744073709551607UL};
static int32_t g_171 = (-2L);
static uint32_t g_172 = 0x7C34602AL;
static int16_t g_197 = 1L;
static uint8_t g_204 = 0x61L;
static uint8_t g_213 = 0x45L;
static int32_t *g_339[7][4][2] = {{{(void*)0,&g_37[0][1]},{(void*)0,(void*)0},{&g_48[5],&g_48[5]},{(void*)0,(void*)0}},{{&g_37[0][1],(void*)0},{(void*)0,&g_48[5]},{&g_48[5],(void*)0},{(void*)0,&g_37[0][1]}},{{(void*)0,(void*)0},{&g_48[5],&g_48[5]},{(void*)0,(void*)0},{&g_37[0][1],(void*)0}},{{(void*)0,&g_48[5]},{&g_48[5],(void*)0},{(void*)0,&g_37[0][1]},{(void*)0,(void*)0}},{{&g_48[5],&g_48[5]},{(void*)0,(void*)0},{&g_37[0][1],(void*)0},{(void*)0,&g_48[5]}},{{&g_48[5],(void*)0},{(void*)0,&g_37[0][1]},{(void*)0,(void*)0},{&g_48[5],&g_48[5]}},{{(void*)0,(void*)0},{&g_48[6],(void*)0},{&g_37[0][1],&g_48[5]},{&g_48[5],&g_37[0][1]}}};
static struct S2 g_365 = {4UL};
static struct S2 g_461 = {18446744073709551610UL};
static struct S2 *g_460 = &g_461;
static const struct S2 *g_474 = &g_365;



static struct S2  func_1(void);
static const struct S2 * func_2(int8_t  p_3, const struct S2 * p_4, int64_t  p_5);
static struct S2  func_9(struct S2 * p_10, int8_t  p_11, struct S2 * p_12);
static struct S2 * func_13(struct S2 * p_14, struct S2 * p_15);
static struct S2 * func_16(int32_t  p_17, int32_t  p_18, struct S2 * p_19, struct S2  p_20);
static int32_t  func_21(struct S2 * p_22, struct S2  p_23, int32_t  p_24, int8_t  p_25);
static struct S2 * func_26(struct S2 * p_27, uint32_t  p_28, uint32_t  p_29, struct S2  p_30, struct S2 * p_31);
static struct S2 * func_32(struct S2 * p_33);




static struct S2  func_1(void)
{ 
    const struct S2 *l_7 = &g_8;
    struct S2 *l_34 = &g_35;
    int32_t l_189 = (-1L);
    const struct S2 **l_473[6][3] = {{(void*)0,&l_7,(void*)0},{(void*)0,&l_7,&l_7},{(void*)0,(void*)0,&l_7},{(void*)0,&l_7,(void*)0},{(void*)0,&l_7,&l_7},{(void*)0,(void*)0,&l_7}};
    int32_t **l_475 = &g_339[4][2][0];
    struct S1 l_476 = {0x1674L,1L,0xEC507879L};
    int32_t *l_498 = &l_189;
    struct S2 l_508 = {4UL};
    int i, j;
    g_474 = func_2(g_6[1][2][2], l_7, (func_9(func_13(func_16(g_6[3][5][5], func_21(func_26(func_32(l_34), ((((safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(l_189, 7)), (safe_add_func_uint16_t_u_u(g_6[1][1][4], l_189)))), 0xBB3DL)) == g_171) , 0x7405L) , g_140), g_96, g_161, l_34), g_365, g_365.f0, g_6[1][2][2]), l_34, g_365), g_460), l_189, &g_461) , l_189));
    (*l_475) = &l_189;
    (*g_136) = l_476;
    for (l_476.f0 = (-4); (l_476.f0 < 41); l_476.f0 = safe_add_func_uint16_t_u_u(l_476.f0, 8))
    { 
        (*l_475) = &g_48[5];
        (*l_475) = (void*)0;
    }
    for (g_108.f2 = (-9); (g_108.f2 >= 28); ++g_108.f2)
    { 
        uint8_t l_485 = 0UL;
        int32_t l_488[6][2][5] = {{{0xF8EF05F4L,0x088E5D23L,0x773489FCL,0L,0x39251144L},{(-10L),0xE7EBB6B8L,1L,0x813B9A40L,0x04D907F4L}},{{0x39251144L,0x088E5D23L,0x8ADEB62DL,0x088E5D23L,0x39251144L},{0x04D907F4L,0x813B9A40L,1L,0xE7EBB6B8L,(-10L)}},{{0x39251144L,0L,0x773489FCL,0x088E5D23L,0xF8EF05F4L},{(-10L),0x813B9A40L,0x101AF512L,0x813B9A40L,(-10L)}},{{0xF8EF05F4L,0x088E5D23L,0x773489FCL,0L,0x39251144L},{(-10L),0xE7EBB6B8L,1L,0x813B9A40L,0x04D907F4L}},{{0x39251144L,0x088E5D23L,0x8ADEB62DL,0x088E5D23L,0x39251144L},{0x04D907F4L,0x813B9A40L,1L,0xE7EBB6B8L,(-10L)}},{{0x39251144L,0L,0x773489FCL,0x088E5D23L,0xF8EF05F4L},{(-10L),0x813B9A40L,0x101AF512L,0x813B9A40L,(-10L)}}};
        uint32_t l_503 = 1UL;
        struct S0 l_506 = {-3L,0x42B928C0F4D55598LL,0x393915F3L,4294967290UL,65535UL,0xBC221F69BA88B05CLL};
        int32_t *l_507 = &l_189;
        int i, j, k;
        for (g_140 = (-7); (g_140 != 14); ++g_140)
        { 
            int32_t *l_483 = &g_48[6];
            int32_t *l_484 = &g_48[6];
            l_485++;
        }
        if (l_485)
            break;
        for (l_476.f1 = 1; (l_476.f1 >= 0); l_476.f1 -= 1)
        { 
            uint32_t l_489 = 0x19E89AB1L;
            int32_t **l_497[1];
            int8_t *l_499[7];
            int32_t l_500 = (-2L);
            int64_t l_501 = 0L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_497[i] = &g_339[6][3][1];
            for (i = 0; i < 7; i++)
                l_499[i] = &g_108.f1;
            ++l_489;
            if (g_37[(l_476.f1 + 2)][l_476.f1])
                continue;
            l_501 |= (safe_add_func_uint32_t_u_u(4294967291UL, (!(safe_lshift_func_int8_t_s_u((l_500 &= (&g_37[(l_476.f1 + 1)][l_476.f1] != (l_498 = &g_48[1]))), l_485)))));
            for (g_41 = 0; (g_41 <= 3); g_41 += 1)
            { 
                int32_t *l_502 = (void*)0;
                for (l_189 = 3; (l_189 >= 0); l_189 -= 1)
                { 
                    (*l_475) = l_502;
                }
            }
        }
        ++l_503;
        l_507 = (l_506 , &g_37[4][0]);
    }
    return l_508;
}



static const struct S2 * func_2(int8_t  p_3, const struct S2 * p_4, int64_t  p_5)
{ 
    struct S1 *l_470 = &g_108;
    struct S1 **l_471 = (void*)0;
    struct S1 **l_472 = &l_470;
    (*l_472) = l_470;
    for (g_213 = 0; g_213 < 7; g_213 += 1)
    {
        g_48[g_213] = 1L;
    }
    return p_4;
}



static struct S2  func_9(struct S2 * p_10, int8_t  p_11, struct S2 * p_12)
{ 
    int32_t *l_463 = &g_48[5];
    int32_t *l_464 = &g_37[4][0];
    int32_t *l_465[4] = {&g_37[4][0],&g_37[4][0],&g_37[4][0],&g_37[4][0]};
    uint64_t l_466 = 0x71631C97152B89DELL;
    struct S2 l_469 = {18446744073709551610UL};
    int i;
    l_466--;
    return l_469;
}



static struct S2 * func_13(struct S2 * p_14, struct S2 * p_15)
{ 
    struct S2 *l_462 = &g_365;
    return l_462;
}



static struct S2 * func_16(int32_t  p_17, int32_t  p_18, struct S2 * p_19, struct S2  p_20)
{ 
    struct S1 l_451 = {65535UL,0x70L,-8L};
    uint64_t * const l_452 = &g_365.f0;
    struct S2 *l_459 = &g_365;
    for (g_108.f2 = (-10); (g_108.f2 >= 2); g_108.f2 = safe_add_func_int32_t_s_s(g_108.f2, 2))
    { 
        if ((0x6EL & 0L))
        { 
            struct S2 *l_446 = (void*)0;
            return l_446;
        }
        else
        { 
            uint64_t *l_448 = (void*)0;
            int32_t l_455 = 0x22A02EF0L;
            uint64_t *l_456 = &g_161.f0;
            int32_t *l_457 = (void*)0;
            int32_t *l_458 = &g_37[4][0];
            (*l_458) &= (+((0xFFCFL != (p_17 || (((++g_365.f0) < p_17) , (l_451 , ((void*)0 != l_452))))) || (safe_add_func_uint64_t_u_u(((*l_456) &= (((0UL == l_451.f2) && g_365.f0) || l_455)), g_8.f0))));
        }
    }
    return l_459;
}



static int32_t  func_21(struct S2 * p_22, struct S2  p_23, int32_t  p_24, int8_t  p_25)
{ 
    uint8_t l_443[1][3];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_443[i][j] = 0x2FL;
    }
    l_443[0][1] = (-1L);
    return p_25;
}



static struct S2 * func_26(struct S2 * p_27, uint32_t  p_28, uint32_t  p_29, struct S2  p_30, struct S2 * p_31)
{ 
    int8_t l_219 = (-6L);
    int32_t l_251[3];
    int32_t l_290 = (-1L);
    uint64_t l_291 = 0x557001E8C80B86B9LL;
    struct S2 *l_313 = &g_35;
    int32_t l_345[3][2] = {{0xB67A6B4EL,0xB67A6B4EL},{0xB67A6B4EL,0xB67A6B4EL},{0xB67A6B4EL,0xB67A6B4EL}};
    int32_t *l_349 = (void*)0;
    int16_t **l_383 = &g_153;
    int32_t *l_442 = &g_48[4];
    int i, j;
    for (i = 0; i < 3; i++)
        l_251[i] = 0x4D17AB87L;
    for (g_172 = 0; (g_172 <= 1); g_172 += 1)
    { 
        uint32_t l_192 = 0x23C1EDEDL;
        int16_t *l_276[3][6][6] = {{{(void*)0,&g_197,&g_99,&g_99,&g_197,&g_197},{(void*)0,&g_99,(void*)0,&g_197,(void*)0,&g_197},{&g_99,&g_99,&g_99,&g_99,&g_99,&g_99},{&g_197,&g_99,&g_99,&g_99,&g_99,(void*)0},{&g_99,&g_197,&g_197,&g_197,&g_99,&g_99},{&g_99,(void*)0,&g_197,&g_99,&g_197,&g_99}},{{&g_99,&g_99,&g_99,(void*)0,&g_99,&g_99},{(void*)0,(void*)0,&g_197,&g_197,&g_99,&g_99},{&g_99,&g_99,&g_197,&g_197,&g_197,(void*)0},{&g_99,(void*)0,&g_99,&g_197,&g_99,&g_99},{&g_99,&g_197,&g_99,(void*)0,&g_197,&g_197},{&g_197,(void*)0,(void*)0,&g_197,&g_99,&g_197}},{{(void*)0,&g_197,&g_99,&g_99,&g_197,&g_197},{&g_99,&g_197,&g_197,&g_99,&g_99,&g_197},{&g_197,&g_99,(void*)0,(void*)0,(void*)0,&g_197},{&g_99,(void*)0,(void*)0,&g_197,(void*)0,&g_99},{&g_99,&g_99,&g_197,(void*)0,&g_197,&g_99},{&g_197,(void*)0,&g_197,&g_99,(void*)0,(void*)0}}};
        int32_t l_282 = 0x8EAB5212L;
        int32_t l_283 = 0xEC1910D5L;
        int32_t l_284[7] = {(-7L),(-7L),(-7L),(-7L),(-7L),(-7L),(-7L)};
        struct S2 *l_307 = &g_35;
        int32_t **l_441[6][1] = {{&g_339[0][2][1]},{&g_57[1]},{&g_339[0][2][1]},{&g_57[1]},{&g_339[0][2][1]},{&g_57[1]}};
        int i, j, k;
        if (l_192)
        { 
            int16_t *l_196 = &g_197;
            uint64_t *l_198 = &g_161.f0;
            uint64_t *l_199[1];
            int32_t l_200 = 0xDA543B9BL;
            uint8_t *l_203 = &g_204;
            int32_t l_211[3];
            uint8_t *l_212[5] = {&g_213,&g_213,&g_213,&g_213,&g_213};
            int8_t *l_214 = &g_108.f1;
            int32_t l_218 = 0x065795F7L;
            uint8_t l_220[6] = {0xCEL,0xCEL,0xCEL,0xCEL,0xCEL,0xCEL};
            int32_t *l_235 = &l_200;
            int i;
            for (i = 0; i < 1; i++)
                l_199[i] = &g_140;
            for (i = 0; i < 3; i++)
                l_211[i] = 0xB123D3E4L;
            if ((((safe_rshift_func_int8_t_s_u((((g_96 = (!(0x36B3L | ((*l_196) |= ((*g_153) = (*g_153)))))) , (l_200 |= ((*l_198) |= 0x6B4DC75B22A6EC6CLL))) == ((safe_rshift_func_uint8_t_u_u(((*l_203)++), ((((*l_214) |= (safe_mod_func_uint64_t_u_u((&g_57[0] != ((safe_mod_func_uint32_t_u_u((p_28 < ((-1L) || (l_211[1] = l_211[2]))), (-1L))) , (void*)0)), p_28))) & p_29) < 0x3FBB33ED77FB83B5LL))) > p_30.f0)), g_213)) < p_30.f0) & p_29))
            { 
                int32_t *l_215 = &l_211[2];
                int32_t *l_216 = &l_200;
                int32_t *l_217[3][3] = {{&g_48[5],&g_48[5],&g_48[5]},{(void*)0,(void*)0,(void*)0},{&g_48[5],&g_48[5],&g_48[5]}};
                int i, j;
                l_220[0]++;
                for (g_204 = 0; (g_204 <= 1); g_204 += 1)
                { 
                    struct S2 *l_230[1];
                    struct S2 **l_229 = &l_230[0];
                    struct S2 ***l_228 = &l_229;
                    struct S2 ****l_231 = &l_228;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_230[i] = &g_35;
                    if (g_37[(g_172 + 3)][g_172])
                        break;
                    (*l_215) ^= (safe_unary_minus_func_int8_t_s(((*l_214) = (((((+0x88L) < (((*l_216) ^= ((~g_37[(g_172 + 3)][g_172]) & (safe_div_func_int8_t_s_s((((*l_231) = l_228) != (void*)0), g_48[6])))) == (&g_140 != ((l_218 , 0xABL) , (void*)0)))) , p_29) <= g_96) , g_161.f0))));
                }
            }
            else
            { 
                int8_t *l_233 = (void*)0;
                int32_t l_236[7];
                int32_t l_249 = 0xEC00A1B1L;
                int i;
                for (i = 0; i < 7; i++)
                    l_236[i] = 0xD01FADEAL;
                for (l_192 = 0; (l_192 <= 1); l_192 += 1)
                { 
                    int8_t *l_232[7];
                    int32_t *l_234 = &g_48[6];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_232[i] = &g_108.f1;
                    (*l_234) = (l_232[2] != l_233);
                }
                for (p_30.f0 = 0; (p_30.f0 <= 1); p_30.f0 += 1)
                { 
                    int32_t l_248 = 0xE211E06AL;
                    uint16_t *l_250 = &g_108.f0;
                    int i, j;
                    l_235 = &g_37[g_172][p_30.f0];
                    l_251[1] &= ((((*l_250) = (((l_236[4] | (p_30.f0 | (l_249 = (safe_lshift_func_uint16_t_u_u((((((0x8CL || g_37[g_172][p_30.f0]) != (safe_mod_func_uint16_t_u_u((l_236[3] ^ g_6[1][2][2]), (((~((safe_add_func_int8_t_s_s((safe_add_func_int64_t_s_s(((((safe_sub_func_int16_t_s_s(((1UL > p_29) > p_28), 1L)) ^ 0xFEE862D50DE0AF28LL) == g_37[g_172][p_30.f0]) != 8L), p_29)), (*l_235))) & l_236[4])) , 1L) || l_219)))) , p_28) == p_29) != 0x3EL), l_248))))) || g_171) || g_108.f1)) , l_219) > (-1L));
                }
                if (l_236[3])
                { 
                    (*l_235) |= 0xC2CD7695L;
                }
                else
                { 
                    int32_t l_270 = 0L;
                    uint32_t l_271 = 1UL;
                    int32_t **l_277 = &g_57[0];
                    (*l_235) = (~((p_29 & (safe_rshift_func_int16_t_s_s(((*g_153) = (safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(p_29, 18446744073709551606UL)), (((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((!((safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s(0x24B5L, (-1L))), p_28)) , 0x7F5B4925EA103290LL)), 7)), l_270)) || 2UL), p_29)) , 0xA1L) || 0xD2L)))), l_271))) & (-8L)));
                    (*l_235) = (safe_lshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s(((void*)0 != l_276[2][0][5]), (*g_153))), 4));
                    (*l_277) = (void*)0;
                }
            }
        }
        else
        { 
            int32_t *l_278 = (void*)0;
            int32_t *l_279 = &l_251[1];
            int32_t l_280[2][5];
            int32_t *l_281[5][4][2] = {{{&l_251[1],&l_251[1]},{&l_280[1][0],&l_251[1]},{&l_251[1],&l_280[1][0]},{&l_251[1],&l_251[1]}},{{&l_280[1][0],&l_251[1]},{&l_251[1],&l_280[1][0]},{&l_251[1],&l_251[1]},{&l_280[1][0],&l_251[1]}},{{&l_251[1],&l_280[1][0]},{&l_251[1],&l_251[1]},{&l_280[1][0],&l_251[1]},{&l_251[1],&l_280[1][0]}},{{&l_251[1],&l_251[1]},{&l_280[1][0],&l_251[1]},{&l_251[1],&l_280[1][0]},{&l_251[1],&l_251[1]}},{{&l_280[1][0],&l_251[1]},{&l_251[1],&l_280[1][0]},{&l_251[1],&l_251[1]},{&l_280[1][0],&l_251[1]}}};
            uint8_t l_285 = 246UL;
            struct S1 *l_289[5][3][5] = {{{(void*)0,&g_108,(void*)0,(void*)0,&g_108},{&g_108,&g_108,&g_108,&g_108,&g_108},{(void*)0,&g_108,&g_108,&g_108,(void*)0}},{{&g_108,&g_108,&g_108,&g_108,&g_108},{&g_108,(void*)0,(void*)0,&g_108,(void*)0},{&g_108,(void*)0,&g_108,(void*)0,&g_108}},{{&g_108,(void*)0,&g_108,&g_108,&g_108},{(void*)0,&g_108,(void*)0,(void*)0,&g_108},{&g_108,&g_108,&g_108,&g_108,&g_108}},{{(void*)0,&g_108,&g_108,&g_108,(void*)0},{&g_108,&g_108,&g_108,&g_108,&g_108},{&g_108,(void*)0,(void*)0,&g_108,(void*)0}},{{&g_108,(void*)0,&g_108,(void*)0,&g_108},{&g_108,(void*)0,&g_108,&g_108,&g_108},{(void*)0,&g_108,(void*)0,(void*)0,&g_108}}};
            struct S1 **l_288 = &l_289[4][0][1];
            int16_t l_301 = 0xB6EEL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_280[i][j] = 1L;
            }
            --l_285;
            (*l_288) = (*g_135);
            (**g_135) = (*g_136);
            l_291--;
            for (g_108.f1 = (-30); (g_108.f1 > 11); g_108.f1 = safe_add_func_uint16_t_u_u(g_108.f1, 4))
            { 
                uint32_t l_302 = 9UL;
                int32_t *l_305 = (void*)0;
                int32_t **l_306 = &l_305;
                for (g_161.f0 = 0; (g_161.f0 > 1); ++g_161.f0)
                { 
                    int32_t *l_298 = (void*)0;
                    int32_t **l_299 = &l_298;
                    int32_t l_300 = 4L;
                    (*l_299) = l_298;
                    ++l_302;
                    (*l_299) = &l_280[1][0];
                    return &g_35;
                }
                (*l_306) = l_305;
                return l_307;
            }
        }
        for (l_290 = (-6); (l_290 != (-15)); l_290--)
        { 
            uint16_t l_314[3][2] = {{0xF7F6L,0x78E1L},{0xF7F6L,0xF7F6L},{0x78E1L,0xF7F6L}};
            int32_t l_325 = 0x3515B0F2L;
            int32_t l_338 = 0x98C68CCAL;
            uint16_t l_346 = 0x12EAL;
            int8_t l_373 = 0xEEL;
            int32_t *l_422 = &g_37[4][0];
            uint8_t l_425 = 0x7DL;
            int i, j;
            for (g_99 = 6; (g_99 >= 0); g_99 -= 1)
            { 
                int32_t **l_310 = &g_57[1];
                int i;
                (*l_310) = (l_284[(g_172 + 5)] , &g_37[4][0]);
                for (g_108.f0 = 17; (g_108.f0 > 7); g_108.f0 = safe_sub_func_uint32_t_u_u(g_108.f0, 5))
                { 
                    return l_313;
                }
                if (l_290)
                    continue;
                if (l_314[2][0])
                    continue;
            }
        }
        g_339[6][3][1] = &l_251[2];
        return &g_365;
    }
    (*l_442) = ((l_251[1] = 246UL) & l_290);
    return l_313;
}



static struct S2 * func_32(struct S2 * p_33)
{ 
    int32_t *l_36 = &g_37[4][0];
    int32_t l_40[4][3];
    struct S2 *l_65 = &g_35;
    struct S1 *l_107[5] = {&g_108,&g_108,&g_108,&g_108,&g_108};
    const int32_t l_142[3] = {(-3L),(-3L),(-3L)};
    int16_t **l_175 = &g_153;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_40[i][j] = 0xB790EB5CL;
    }
    (*l_36) &= 0x38BF9CC5L;
    if (g_6[1][1][0])
    { 
        int32_t *l_38 = &g_37[1][0];
        int32_t *l_39[1];
        int8_t l_42 = (-5L);
        uint32_t l_43 = 1UL;
        int i;
        for (i = 0; i < 1; i++)
            l_39[i] = &g_37[4][1];
        --l_43;
        (*l_36) &= (-1L);
    }
    else
    { 
        uint8_t l_54[4];
        int32_t l_94 = 0x82D28F58L;
        int32_t l_100 = 1L;
        uint16_t l_103 = 65535UL;
        uint16_t l_146[7];
        int16_t *l_149[6] = {&g_99,&g_99,&g_99,&g_99,&g_99,&g_99};
        int32_t **l_165[2];
        int32_t l_176 = 0x285C2981L;
        int i;
        for (i = 0; i < 4; i++)
            l_54[i] = 0UL;
        for (i = 0; i < 7; i++)
            l_146[i] = 0x90C0L;
        for (i = 0; i < 2; i++)
            l_165[i] = &g_57[1];
        (*l_36) ^= 1L;
        for (g_41 = 0; (g_41 != (-20)); --g_41)
        { 
            uint32_t l_60[1];
            struct S1 **l_137 = &l_107[0];
            struct S2 **l_157 = &l_65;
            const uint8_t *l_158[3];
            uint32_t l_174[6] = {0xF6C956EAL,0xF6C956EAL,0x879A7A5FL,0xF6C956EAL,0xF6C956EAL,0x879A7A5FL};
            int32_t l_177[4];
            int i;
            for (i = 0; i < 1; i++)
                l_60[i] = 1UL;
            for (i = 0; i < 3; i++)
                l_158[i] = &l_54[0];
            for (i = 0; i < 4; i++)
                l_177[i] = (-6L);
            for (g_35.f0 = 0; (g_35.f0 <= 2); g_35.f0 += 1)
            { 
                int32_t *l_55 = &l_40[3][1];
                for (g_48[5] = 2; (g_48[5] >= 0); g_48[5] -= 1)
                { 
                    int32_t **l_56[7][6] = {{&l_36,&l_36,&l_36,&l_36,&l_36,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36},{(void*)0,(void*)0,&l_36,(void*)0,(void*)0,&l_36}};
                    int i, j;
                    l_40[(g_48[5] + 1)][g_35.f0] &= ((((safe_sub_func_int64_t_s_s((*l_36), ((((void*)0 != p_33) <= ((*l_36) > (g_6[3][2][3] >= (+(safe_div_func_int16_t_s_s((*l_36), g_48[5])))))) < l_54[0]))) > 8L) , (void*)0) != p_33);
                    g_57[1] = l_55;
                }
            }
            for (g_35.f0 = (-21); (g_35.f0 == 15); g_35.f0++)
            { 
                uint16_t l_70 = 0x2CB7L;
                uint32_t *l_71 = &l_60[0];
                int32_t l_138[5][4] = {{0xAD10FCB5L,0L,3L,0L},{0L,0xE02A2667L,(-1L),0L},{(-1L),0L,(-1L),(-1L)},{0xFFE76D6EL,0xFFE76D6EL,3L,0xAD10FCB5L},{0xFFE76D6EL,0xE02A2667L,(-1L),0xFFE76D6EL}};
                int32_t l_143 = 0x1C3C384FL;
                int16_t **l_150 = &l_149[1];
                int16_t *l_152 = &g_99;
                int16_t **l_151[6] = {&l_152,(void*)0,&l_152,&l_152,(void*)0,&l_152};
                uint8_t *l_156 = &g_96;
                int32_t *l_182 = (void*)0;
                int i, j;
            }
        }
        (*l_36) = (-9L);
    }
    (**g_135) = (**g_135);
    return p_33;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_6[i][j][k], "g_6[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_8.f0, "g_8.f0", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_37[i][j], "g_37[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_48[i], "g_48[i]", print_hash_value);

    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_108.f2, "g_108.f2", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_365.f0, "g_365.f0", print_hash_value);
    transparent_crc(g_461.f0, "g_461.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
