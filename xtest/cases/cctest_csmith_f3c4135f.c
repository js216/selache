// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f3c4135f.c --- cctest case csmith_f3c4135f (csmith seed 4089713503)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc69eb394 */
/* @exp_ticks 0x213c */
/* @sim_err 6.86 */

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

// Options:   -s 4089713503 -o /tmp/csmith_gen_gdurhdz3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint32_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

struct S1 {
   const int32_t  f0;
   int64_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint32_t  f1;
   struct S0  f2;
   struct S0  f3;
   int64_t  f4;
};
#pragma pack(pop)

struct S3 {
   uint32_t  f0;
   uint64_t  f1;
   uint64_t  f2;
   int16_t  f3;
};

union U4 {
   uint8_t  f0;
   int32_t  f1;
   const int32_t  f2;
};


static int32_t g_2 = 0x2D76715FL;
static union U4 g_15 = {1UL};
static const struct S2 g_23[2][2][4] = {{{{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL}},{{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL}}},{{{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL}},{{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL},{0x0E402095L,0UL,{0x54L,0xF36FC75DL,0xCC9FL},{0x1DL,0x91704D9FL,0xBAF1L},0xA1372625AA9C4AD1LL}}}};
static struct S3 g_24 = {0xDEFA766EL,0xB1CC8FFCACAF8A8FLL,0x013EC5CB58B1CA07LL,-5L};
static uint32_t g_45 = 8UL;
static int64_t g_51 = 0xE37768238A52A621LL;
static int32_t g_56 = 0xDE8EBF9DL;
static uint8_t g_57 = 246UL;
static int32_t g_78 = 0x476D2066L;
static struct S0 g_106 = {0UL,0UL,0UL};
static struct S1 g_125[5] = {{0x2409C126L,0x08DE061E067309CBLL},{0x2409C126L,0x08DE061E067309CBLL},{0x2409C126L,0x08DE061E067309CBLL},{0x2409C126L,0x08DE061E067309CBLL},{0x2409C126L,0x08DE061E067309CBLL}};
static uint32_t g_153[1] = {0UL};
static int16_t g_244 = 0x8425L;
static uint64_t g_246[1][1] = {{0x0B68F89FD16D84DELL}};
static int32_t g_256 = 0xE0C7559AL;
static uint16_t g_288 = 1UL;
static int16_t g_327 = 0x0398L;
static int8_t g_328 = 7L;
static uint64_t g_337 = 0x18AEF8493BBACFC9LL;
static uint32_t g_345[2][1] = {{0xD6255A89L},{0xD6255A89L}};



static uint16_t  func_1(void);
static uint32_t  func_7(struct S3  p_8);
static struct S3  func_9(union U4  p_10, uint32_t  p_11, uint64_t  p_12, uint32_t  p_13, const struct S2  p_14);
static int32_t  func_25(uint64_t  p_26, union U4  p_27, uint32_t  p_28, uint32_t  p_29);




static uint16_t  func_1(void)
{ 
    const uint16_t l_20 = 0x66E5L;
    int64_t l_136 = 1L;
    int32_t l_137 = 0x6E761F95L;
    union U4 l_143 = {1UL};
    uint32_t l_155[1][3][4] = {{{4294967293UL,0xC0E96C7BL,4294967293UL,0xC0E96C7BL},{4294967293UL,0xC0E96C7BL,4294967293UL,0xC0E96C7BL},{4294967293UL,0xC0E96C7BL,4294967293UL,0xC0E96C7BL}}};
    uint8_t l_159 = 1UL;
    union U4 l_164[5][4] = {{{0xE3L},{0xE3L},{0x10L},{0xE3L}},{{0xE3L},{0xB3L},{0xB3L},{0xE3L}},{{0xB3L},{0xB3L},{0x10L},{0x10L}},{{0xB3L},{0xB3L},{0xE3L},{0xB3L}},{{0xB3L},{0x10L},{0x10L},{0xB3L}}};
    int32_t l_171 = (-2L);
    int32_t l_184 = (-1L);
    uint8_t l_210 = 1UL;
    struct S2 l_225 = {1L,0x8CB6D31DL,{251UL,4294967288UL,0x995AL},{0xDFL,1UL,65535UL},-7L};
    uint8_t l_260 = 0x8AL;
    union U4 l_304 = {0xEDL};
    int32_t l_344 = 0x8A6616F3L;
    int i, j, k;
    for (g_2 = 0; (g_2 >= 0); g_2--)
    { 
        uint64_t l_21 = 18446744073709551613UL;
        int32_t l_22 = 0x126ED4BCL;
        struct S1 l_112 = {0x35188A0EL,0x47C8C7C792515ED5LL};
        const uint64_t l_117[4][1] = {{0x86619B69560C6884LL},{0x7870C76364005936LL},{0x86619B69560C6884LL},{0x7870C76364005936LL}};
        int i, j;
        if (((safe_rshift_func_int16_t_s_u(g_2, 4)) , (func_7(func_9(g_15, (safe_rshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(((g_2 == (l_21 |= (l_20 <= g_15.f0))) ^ l_22), 3L)), 3)), g_2, g_2, g_23[0][0][1])) , (-1L))))
        { 
            const int64_t l_120 = (-1L);
            int16_t l_154[5][2];
            int32_t l_156 = 0x2F837EA6L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_154[i][j] = 0xD0BFL;
            }
            g_56 = (g_78 = (g_23[0][0][1].f1 <= ((~((((((l_22 = ((l_112 , (safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_117[2][0], ((safe_lshift_func_uint8_t_u_u((l_117[0][0] , 0x73L), 5)) == l_20))), l_20))) , 0x3D17L)) & 0x42C5L) != l_120) <= l_112.f1) >= 8L) < l_112.f0)) , 1L)));
            for (g_106.f1 = (-4); (g_106.f1 == 39); ++g_106.f1)
            { 
                int64_t l_157 = 0L;
                int32_t l_158 = 0xD42E5D11L;
                l_137 = (safe_add_func_uint8_t_u_u(((g_57 , (g_125[0] , (safe_add_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u(g_24.f0, (safe_add_func_int32_t_s_s((((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((g_106.f2 &= (((g_23[0][0][1].f2.f0 <= g_24.f1) || 1L) && g_78)), l_136)), 0x0A6548F5L)) & l_20) <= 65535UL), 0L)))) == l_120), 4294967293UL)))) & 0x194CA43DL), 0x73L));
                l_137 = (+(l_159 &= ((g_125[0].f1 = (g_15.f0 && ((l_157 ^= (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((l_156 ^= ((l_143 , g_23[0][0][1].f2.f1) > (safe_lshift_func_int16_t_s_s(((((((safe_mod_func_int8_t_s_s((g_153[0] = ((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((~((l_136 != g_56) <= g_23[0][0][1].f2.f2)), 4)), l_137)) > 0x611E92AA66C77110LL)), l_154[3][0])) , g_153[0]) , g_125[0]) , g_23[0][0][1].f1) ^ l_155[0][2][3]) != 0xBBACF0B7L), g_23[0][0][1].f1)))), 1)), g_125[0].f1))) || g_23[0][0][1].f2.f0))) != l_158)));
                if (l_112.f0)
                    continue;
            }
            g_106 = g_23[0][0][1].f2;
        }
        else
        { 
            uint16_t l_167 = 65535UL;
            int32_t l_183 = 0L;
            int16_t l_211 = 5L;
            const struct S2 l_213 = {0xC4D85BD3L,0xD4FFB944L,{0x29L,4294967295UL,0xCC89L},{5UL,0x8A4DB214L,0UL},0x490512081EC9BFABLL};
            l_171 &= (safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((l_164[0][2] , (g_23[0][0][1].f3.f0 != ((l_137 |= (safe_add_func_int8_t_s_s(l_167, (safe_add_func_int16_t_s_s(((~g_2) < g_106.f0), g_23[0][0][1].f0))))) >= g_23[0][0][1].f4))) == 0x11016EA0L) & l_143.f0), 9)), l_167));
            if (((safe_sub_func_int16_t_s_s((1L ^ (safe_unary_minus_func_uint8_t_u((0x6F835AF2L <= (safe_add_func_int16_t_s_s(((l_183 ^= (g_24.f3 = ((safe_sub_func_int64_t_s_s((safe_div_func_int32_t_s_s((((0x56FEF52DL ^ (safe_sub_func_int16_t_s_s(l_171, 4L))) | g_24.f3) == g_56), 2L)), 7L)) | (-9L)))) ^ g_57), 65535UL)))))), l_137)) >= l_184))
            { 
                int64_t l_197[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_197[i] = 0xB547D56D9DE8EE48LL;
                g_56 &= ((0xE4L != (((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((0xF4L != ((((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(((safe_add_func_int8_t_s_s(0x88L, l_22)) , g_23[0][0][1].f2.f0), 6)), g_24.f0)) & g_2) & l_137) >= 4294967295UL)), 18446744073709551615UL)), g_23[0][0][1].f0)), 0x80L)) && 0x54A3F93AL) < (-2L))) & l_197[1]);
            }
            else
            { 
                int16_t l_212 = 0x316BL;
                int32_t l_214 = 0x19FED9B6L;
                l_183 = ((safe_sub_func_int16_t_s_s(((0xA4L ^ (safe_lshift_func_int8_t_s_u((((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((l_183 < ((safe_sub_func_uint64_t_u_u(g_23[0][0][1].f2.f0, g_24.f2)) != g_24.f2)), l_210)), g_23[0][0][1].f2.f0)), 1L)) >= g_106.f0) , l_117[1][0]), g_2))) || l_159), l_211)) < g_45);
                g_78 &= (l_214 = ((0UL >= l_212) , ((g_23[0][0][0] , (func_9(g_15, g_153[0], g_23[0][0][1].f2.f2, l_22, l_213) , 0x6B9BL)) >= 0xEEE4L)));
                if (l_112.f1)
                    break;
            }
        }
        g_78 = (((safe_mod_func_uint8_t_u_u((+((-5L) > g_23[0][0][1].f3.f1)), (((((+g_23[0][0][1].f2.f2) , g_57) <= 1UL) || g_24.f0) || g_24.f1))) == g_23[0][0][1].f3.f0) ^ g_23[0][0][1].f3.f1);
        for (g_106.f2 = 0; (g_106.f2 <= 0); g_106.f2 += 1)
        { 
            if (g_153[0])
                break;
        }
    }
    for (g_15.f1 = 0; (g_15.f1 >= (-22)); g_15.f1 = safe_sub_func_int8_t_s_s(g_15.f1, 8))
    { 
        uint16_t l_241 = 65535UL;
        int32_t l_247 = 0x31092662L;
        int32_t l_253 = (-1L);
        int16_t l_255 = 0xFA36L;
        int32_t l_258 = 0L;
        uint8_t l_268 = 252UL;
        if ((safe_rshift_func_uint16_t_u_u((g_106.f2 &= (safe_rshift_func_uint16_t_u_u(1UL, 5))), 7)))
        { 
            l_225 = g_23[0][0][1];
        }
        else
        { 
            uint32_t l_254 = 1UL;
            int32_t l_259 = (-1L);
            struct S3 l_263 = {6UL,0x1D8DB5BBBAEF6CC7LL,0x5CB11263A5290B0FLL,-9L};
            if (((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((((l_155[0][2][3] <= (g_23[0][0][1].f3 , 0xB90CL)) || g_15.f1) || g_57), 18446744073709551615UL)), g_153[0])), g_23[0][0][1].f4)) || 8UL))
            { 
                struct S0 l_239 = {9UL,0xF6A02321L,0x8D08L};
                uint8_t l_257 = 0xB8L;
                l_247 = ((safe_lshift_func_uint16_t_u_u((+(safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(g_24.f1, (g_24.f3 = ((g_57 = 0x47L) | ((l_239 , ((g_244 |= (safe_unary_minus_func_uint32_t_u((g_153[0] ^= (l_241--))))) | (g_246[0][0] = (~0xE6FEL)))) , 0xD0L))))), g_23[0][0][1].f4))), g_106.f2)) ^ g_56);
                l_258 &= (g_78 = (safe_div_func_int8_t_s_s((l_247 && ((((safe_add_func_int32_t_s_s((g_15 , (g_125[0].f1 && ((+(((((g_256 = (l_255 ^= (((l_253 ^= (((l_247 == g_153[0]) > l_247) == g_106.f2)) <= l_239.f1) || l_254))) && 0x80L) | l_241) <= l_257) < l_225.f2.f1)) | g_153[0]))), g_78)) && g_246[0][0]) < g_78) || 255UL)), 1L)));
                l_259 = g_57;
            }
            else
            { 
                l_260 = g_56;
            }
            l_259 = (safe_lshift_func_int16_t_s_u(((l_263 , (g_256 = g_24.f0)) & (safe_add_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u(l_268, 4294967290UL)) <= 0x166E1F47L) ^ (-2L)), 0xAB00L))), 0));
        }
    }
    for (l_137 = (-23); (l_137 <= (-22)); l_137 = safe_add_func_uint8_t_u_u(l_137, 1))
    { 
        uint32_t l_287[3];
        int32_t l_289 = 1L;
        int32_t l_340 = (-2L);
        int32_t l_341 = 0xD3E39136L;
        int32_t l_342 = 0x808DE3DAL;
        int32_t l_343 = 3L;
        int i;
        for (i = 0; i < 3; i++)
            l_287[i] = 9UL;
        l_289 = ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((0x7BE89E88DAE93E95LL != (((g_15.f0 = 255UL) || (safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((((g_288 &= ((safe_mod_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((1L <= ((l_287[2] = ((safe_sub_func_int16_t_s_s(0xCEE5L, g_23[0][0][1].f3.f2)) ^ g_106.f2)) | g_57)), l_143.f0)) , 0x78L), 0x7BL)) || l_287[2])) , 0UL) || g_78), 7)), l_289))) != 8UL)), g_125[0].f1)), 7)), 15)) && g_256);
        if (((safe_add_func_int16_t_s_s((g_23[0][0][1].f3.f0 , ((safe_mod_func_int32_t_s_s((l_287[0] < l_287[2]), g_24.f1)) == g_23[0][0][1].f2.f1)), g_23[0][0][1].f3.f2)) | l_225.f2.f0))
        { 
            int64_t l_296 = (-6L);
            int16_t l_303 = 0x152FL;
            g_56 = (l_296 || (((((safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(g_246[0][0], (safe_rshift_func_uint8_t_u_s((l_303 ^ ((g_51 = ((l_304 , 0xBC9CC0CFL) , g_246[0][0])) ^ 1L)), 2)))), g_24.f0)) > 0xD861F371F9344E71LL) | g_256) <= 0L) == l_171));
        }
        else
        { 
            uint64_t l_311 = 0UL;
            if ((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(0x7C49L, 0x6E87L)), g_246[0][0])))
            { 
                int32_t l_316[2];
                int32_t l_317 = 0xC5511DEBL;
                int i;
                for (i = 0; i < 2; i++)
                    l_316[i] = 0x61BDDF00L;
                g_256 ^= (g_106.f2 > ((safe_sub_func_int8_t_s_s(l_311, (l_317 = ((l_287[0] , ((safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s(g_57, 0UL)), l_316[0])) , g_24)) , l_316[1])))) | g_153[0]));
                g_2 |= ((((safe_sub_func_uint32_t_u_u((~(safe_div_func_uint64_t_u_u(((l_311 != 0x130915EEL) || (((0x4AD18B259D47CD6DLL ^ (safe_mul_func_int16_t_s_s(g_106.f2, 0xF010L))) & l_287[2]) ^ l_225.f2.f1)), g_23[0][0][1].f2.f0))), g_57)) >= l_316[0]) != g_125[0].f0) <= 0x9C108E173D9858AALL);
            }
            else
            { 
                int64_t l_331[1];
                int32_t l_332 = 0x164FB981L;
                int32_t l_333 = 0x3717F836L;
                int i;
                for (i = 0; i < 1; i++)
                    l_331[i] = 0x7B9D53C29FBC57E8LL;
                l_333 = (safe_add_func_int16_t_s_s(g_2, (l_332 |= ((g_328 = (g_327 = g_288)) ^ (safe_mul_func_uint16_t_u_u((l_331[0] <= (l_260 & l_331[0])), l_331[0]))))));
            }
            for (l_225.f3.f1 = (-26); (l_225.f3.f1 < 23); l_225.f3.f1 = safe_add_func_uint64_t_u_u(l_225.f3.f1, 1))
            { 
                int32_t l_336 = 0x09959134L;
                l_336 = 0L;
                --g_337;
            }
            g_345[0][0]++;
        }
        g_78 ^= (safe_lshift_func_int16_t_s_u((((safe_sub_func_int32_t_s_s(((l_343 >= l_171) >= (safe_div_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(l_164[0][2].f0, (l_155[0][2][3] & g_51))) < 0x25L), g_244))), l_225.f4)) > g_256) >= 4294967291UL), 3));
    }
    return l_344;
}



static uint32_t  func_7(struct S3  p_8)
{ 
    union U4 l_42 = {0x25L};
    int32_t l_109 = 0xA0135165L;
    int32_t l_110[2];
    int i;
    for (i = 0; i < 2; i++)
        l_110[i] = (-3L);
    l_109 = func_25(((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((~g_2), (safe_unary_minus_func_int64_t_s(((safe_rshift_func_int16_t_s_s(((((((g_24 = func_9(l_42, (safe_mul_func_int8_t_s_s(((g_45 = ((0x2AL == ((g_23[0][0][1].f2.f0 & (-1L)) < l_42.f0)) == g_23[0][0][1].f2.f1)) < p_8.f3), g_24.f0)), l_42.f0, g_2, g_23[1][0][3])) , l_42.f0) != l_42.f0) & p_8.f3) <= g_15.f0) & 0x3BL), p_8.f2)) == p_8.f2))))) >= 0xEE2DE598L), g_23[0][0][1].f2.f0)), 5)), p_8.f3)) <= 1L), g_15, g_23[0][0][1].f1, g_23[0][0][1].f3.f2);
    return l_110[1];
}



static struct S3  func_9(union U4  p_10, uint32_t  p_11, uint64_t  p_12, uint32_t  p_13, const struct S2  p_14)
{ 
    return g_24;
}



static int32_t  func_25(uint64_t  p_26, union U4  p_27, uint32_t  p_28, uint32_t  p_29)
{ 
    int32_t l_48 = 0xE6473CB1L;
    uint64_t l_55[5];
    int32_t l_91 = 0xA9B0DE55L;
    struct S2 l_100 = {0xDF1A5E6CL,0x6115CB1EL,{249UL,0UL,5UL},{255UL,1UL,6UL},0xB2D0C04BEFBA41DALL};
    int i;
    for (i = 0; i < 5; i++)
        l_55[i] = 0x46704BC7F4BD8ABDLL;
    if (((g_23[0][0][1].f3.f2 , (g_15 , (safe_add_func_int32_t_s_s((l_48 && (((safe_mod_func_uint32_t_u_u((g_15 , g_23[0][0][1].f3.f0), 0x273138B7L)) < p_29) , p_27.f0)), (-1L))))) >= g_23[0][0][1].f1))
    { 
        uint32_t l_52 = 1UL;
        ++l_52;
        for (g_15.f0 = 0; (g_15.f0 <= 4); g_15.f0 += 1)
        { 
            uint8_t l_60 = 247UL;
            int i;
            --g_57;
            ++l_60;
            if (l_55[g_15.f0])
                break;
        }
    }
    else
    { 
        const union U4 l_71 = {0x6CL};
        uint32_t l_75[3][5][2] = {{{18446744073709551612UL,18446744073709551612UL},{0UL,18446744073709551612UL},{18446744073709551612UL,0UL},{18446744073709551612UL,18446744073709551612UL},{0UL,18446744073709551612UL}},{{18446744073709551612UL,0UL},{18446744073709551612UL,18446744073709551612UL},{0UL,18446744073709551612UL},{18446744073709551612UL,0UL},{18446744073709551612UL,18446744073709551612UL}},{{0UL,18446744073709551612UL},{18446744073709551612UL,0UL},{18446744073709551612UL,18446744073709551612UL},{0UL,18446744073709551612UL},{18446744073709551612UL,0UL}}};
        struct S0 l_105 = {0x4EL,1UL,65532UL};
        int i, j, k;
        if (((safe_rshift_func_uint8_t_u_u((g_15.f0 = (((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(((p_28 = (((safe_mod_func_int8_t_s_s((p_27.f0 < ((l_71 , (g_23[0][0][1].f0 == ((((+l_71.f0) >= 0x9AL) | 0xBFF8C13DL) != p_26))) , 0UL)), p_26)) ^ p_26) , p_29)) , g_51), 5)), 15)) >= l_48) == 0x62E15174L) == l_75[2][3][1]) >= l_71.f0)), 3)) == p_26))
        { 
            int64_t l_89 = 0xFD10EC6483D34BCDLL;
            int32_t l_90 = 0L;
            int32_t l_92 = (-1L);
            uint32_t l_99 = 4294967291UL;
            l_92 = (1L < (l_91 = (l_90 = ((safe_sub_func_int8_t_s_s((g_78 = 0x8CL), (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int32_t_s_s(g_23[0][0][1].f2.f0, ((safe_mul_func_int32_t_s_s(((safe_sub_func_int16_t_s_s(((g_23[0][0][1].f2.f0 | g_45) || g_23[0][0][1].f3.f1), g_24.f3)) & l_75[1][1][0]), 0L)) | p_27.f0))) , 0x77719BA6L) || g_57), 3)), l_89)))) > l_89))));
            for (g_56 = 22; (g_56 >= (-28)); g_56 = safe_sub_func_uint8_t_u_u(g_56, 4))
            { 
                g_78 = ((p_27 , (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(p_27.f0, (((0x6EDF0E17L && l_48) <= g_23[0][0][1].f3.f0) > l_99))), 0))) | l_71.f0);
            }
        }
        else
        { 
            struct S0 l_107 = {255UL,0x8E4E0DE4L,0xF1C1L};
            l_100 = l_100;
lbl_108:
            for (p_29 = 1; (p_29 > 58); ++p_29)
            { 
                g_56 = p_27.f0;
                if (p_26)
                    break;
                return l_75[2][3][1];
            }
            for (l_100.f4 = 0; (l_100.f4 >= 0); l_100.f4--)
            { 
                l_107 = (g_106 = l_105);
                if (l_105.f0)
                    goto lbl_108;
            }
        }
    }
    return g_106.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_23[i][j][k].f0, "g_23[i][j][k].f0", print_hash_value);
                transparent_crc(g_23[i][j][k].f1, "g_23[i][j][k].f1", print_hash_value);
                transparent_crc(g_23[i][j][k].f2.f0, "g_23[i][j][k].f2.f0", print_hash_value);
                transparent_crc(g_23[i][j][k].f2.f1, "g_23[i][j][k].f2.f1", print_hash_value);
                transparent_crc(g_23[i][j][k].f2.f2, "g_23[i][j][k].f2.f2", print_hash_value);
                transparent_crc(g_23[i][j][k].f3.f0, "g_23[i][j][k].f3.f0", print_hash_value);
                transparent_crc(g_23[i][j][k].f3.f1, "g_23[i][j][k].f3.f1", print_hash_value);
                transparent_crc(g_23[i][j][k].f3.f2, "g_23[i][j][k].f3.f2", print_hash_value);
                transparent_crc(g_23[i][j][k].f4, "g_23[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_106.f1, "g_106.f1", print_hash_value);
    transparent_crc(g_106.f2, "g_106.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_125[i].f0, "g_125[i].f0", print_hash_value);
        transparent_crc(g_125[i].f1, "g_125[i].f1", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_153[i], "g_153[i]", print_hash_value);

    }
    transparent_crc(g_244, "g_244", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_246[i][j], "g_246[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_327, "g_327", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_337, "g_337", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_345[i][j], "g_345[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
