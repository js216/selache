// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_53b6b57e.c --- cctest case csmith_53b6b57e (csmith seed 1404482942)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x65db0760 */
/* @exp_ticks 0x18f2 */
/* @sim_err 7.48 */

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

// Options:   -s 1404482942 -o /tmp/csmith_gen_ebg1dm8n/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint16_t  f1;
   const int8_t  f2;
   uint16_t  f3;
   const uint8_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
};


static uint8_t g_30 = 251UL;
static uint32_t g_31 = 1UL;
static int64_t g_56[5][3][5] = {{{0x167E6007B4AD293DLL,0x0C8C580B0B8B0E31LL,7L,(-6L),0x8C3A3B2B4B20F959LL},{0x167E6007B4AD293DLL,1L,0xB9FFBDD2A48B7552LL,(-7L),0xE8E103CA543565E1LL},{0x167E6007B4AD293DLL,0xEF5427E5571BE33BLL,(-1L),(-1L),0xEF5427E5571BE33BLL}},{{0x167E6007B4AD293DLL,0xE8E103CA543565E1LL,(-7L),0xB9FFBDD2A48B7552LL,1L},{0x167E6007B4AD293DLL,0x8C3A3B2B4B20F959LL,(-6L),7L,0x0C8C580B0B8B0E31LL},{0x167E6007B4AD293DLL,0x0C8C580B0B8B0E31LL,7L,(-6L),0x8C3A3B2B4B20F959LL}},{{0x167E6007B4AD293DLL,1L,0xB9FFBDD2A48B7552LL,(-7L),0xE8E103CA543565E1LL},{0x167E6007B4AD293DLL,0xEF5427E5571BE33BLL,(-1L),(-1L),0xEF5427E5571BE33BLL},{0x167E6007B4AD293DLL,0xE8E103CA543565E1LL,(-7L),0xB9FFBDD2A48B7552LL,1L}},{{0x167E6007B4AD293DLL,0x28DFE901672C6516LL,1L,0xE8E103CA543565E1LL,0x55901A7003B9FE29LL},{0xAE446F941663B350LL,0x55901A7003B9FE29LL,0xE8E103CA543565E1LL,1L,0x28DFE901672C6516LL},{0xAE446F941663B350LL,0L,0x0C8C580B0B8B0E31LL,0x8C3A3B2B4B20F959LL,0x9A53AA4807C1F4B9LL}},{{0xAE446F941663B350LL,(-9L),0xEF5427E5571BE33BLL,0xEF5427E5571BE33BLL,(-9L)},{0xAE446F941663B350LL,0x9A53AA4807C1F4B9LL,0x8C3A3B2B4B20F959LL,0x0C8C580B0B8B0E31LL,0L},{0xAE446F941663B350LL,0x28DFE901672C6516LL,1L,0xE8E103CA543565E1LL,0x55901A7003B9FE29LL}}};
static uint64_t g_58[2] = {0xA3CE577E9FB133D7LL,0xA3CE577E9FB133D7LL};
static int32_t g_63 = 1L;
static int16_t g_67 = 0x2ACAL;
static int8_t g_68 = 6L;
static uint16_t g_86[4][2] = {{0x400DL,5UL},{0x400DL,5UL},{0x400DL,5UL},{0x400DL,5UL}};
static union U1 g_89 = {{1L,0xC057L,-3L,0UL,0xC3L,0xC3E4L}};
static int32_t g_118 = 6L;
static int64_t g_134[4][5] = {{0xA3375A0760A15E1FLL,(-7L),0xA3375A0760A15E1FLL,(-7L),0xA3375A0760A15E1FLL},{7L,7L,0x29ECF7F40F1A7D10LL,0x29ECF7F40F1A7D10LL,7L},{0x8E48FED42C185281LL,(-7L),0x8E48FED42C185281LL,(-7L),0x8E48FED42C185281LL},{7L,0x29ECF7F40F1A7D10LL,0x29ECF7F40F1A7D10LL,7L,7L}};
static uint8_t g_135 = 0x39L;



static uint32_t  func_1(void);
static uint16_t  func_14(uint32_t  p_15, union U1  p_16, union U1  p_17, uint32_t  p_18);
static uint64_t  func_21(int16_t  p_22, uint32_t  p_23, const union U1  p_24, int16_t  p_25, const struct S0  p_26);
static int8_t  func_27(int16_t  p_28);




static uint32_t  func_1(void)
{ 
    int64_t l_29 = 0x0D7006986D6DBC1CLL;
    const union U1 l_87 = {{0xEC46B6AB569F1341LL,0x0B2AL,0x45L,6UL,0xA8L,65531UL}};
    int32_t l_119 = 0x5E8128C2L;
    const uint32_t l_128 = 0xEE113DB5L;
    int32_t l_129 = 0x74A9F0F7L;
    int32_t l_130[1][5] = {{0xC00C08B1L,0xC00C08B1L,0xC00C08B1L,0xC00C08B1L,0xC00C08B1L}};
    int i, j;
    l_119 |= (safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((g_118 = ((safe_rshift_func_uint16_t_u_u(func_14(((safe_div_func_uint64_t_u_u(func_21((func_27((((g_30 |= l_29) & g_31) >= (l_29 >= (safe_sub_func_uint32_t_u_u((!l_29), l_29))))) == 0UL), g_86[0][1], l_87, l_87.f0.f2, l_87.f0), l_87.f0.f4)) , l_87.f0.f3), g_89, g_89, l_87.f0.f3), 1)) != l_87.f0.f1)), 4)), 7)), g_89.f0.f0)), 6)) && l_29), 10));
    g_63 &= (((g_89.f0 , ((l_130[0][2] ^= ((l_129 ^= ((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((g_31 ^ ((((l_87.f0.f5 || (safe_lshift_func_int8_t_s_u((-1L), 1))) , g_86[0][1]) | 0L) < l_119)), l_128)), 0xAAL)) , g_118)) & g_89.f0.f1)) | g_118)) == g_89.f0.f2) , g_67);
    for (l_119 = (-20); (l_119 > (-1)); l_119 = safe_add_func_int16_t_s_s(l_119, 2))
    { 
        int32_t l_133 = 0x256599A5L;
        const union U1 l_164 = {{0x5258A0805470BB3ALL,0x78C4L,-9L,0x3A3AL,0x9FL,1UL}};
        int32_t l_165 = 0x0DEDD16BL;
        uint64_t l_166 = 1UL;
        g_135--;
        l_133 = (safe_add_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u((+((safe_add_func_uint32_t_u_u(((g_31 ^ (safe_mul_func_int8_t_s_s(((l_133 | ((((!(safe_add_func_int16_t_s_s((0xA806100E9BDCB58CLL | (safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s((l_164 , l_164.f0.f1), l_130[0][4])) || 0x2EL), l_128)), 0xC87B302CL))), l_29))) , g_56[3][1][3]) & l_164.f0.f2) <= g_58[0])) || l_164.f0.f5), l_164.f0.f4))) , 0x81EAFD68L), 0x17E047DFL)) , 0UL)), g_89.f0.f4)), 1UL)), g_58[1])) , 8UL) >= g_134[1][0]), 65535UL)), 2L)) > g_118), l_129));
        --l_166;
    }
    return g_63;
}



static uint16_t  func_14(uint32_t  p_15, union U1  p_16, union U1  p_17, uint32_t  p_18)
{ 
    uint32_t l_112 = 4294967294UL;
    int64_t l_117 = 0xEEF898209D2E6782LL;
    for (p_17.f0.f5 = 0; (p_17.f0.f5 < 44); p_17.f0.f5 = safe_add_func_int8_t_s_s(p_17.f0.f5, 5))
    { 
        int64_t l_115 = 0x16972AE31553368ALL;
        for (g_67 = 0; (g_67 >= (-15)); g_67 = safe_sub_func_int32_t_s_s(g_67, 8))
        { 
            union U1 l_108 = {{0x7CD7C5103452746ALL,0xFEE1L,1L,4UL,0xD4L,3UL}};
            for (p_18 = 26; (p_18 != 5); --p_18)
            { 
                uint8_t l_113 = 0xADL;
                int32_t l_114[1];
                int32_t l_116[5][5][2] = {{{0x59DC1C7BL,8L},{0x59DC1C7BL,(-1L)},{0xDA01CD82L,0x59DC1C7BL},{(-1L),8L},{(-6L),(-6L)}},{{0xDA01CD82L,(-6L)},{(-6L),8L},{(-1L),0x59DC1C7BL},{0xDA01CD82L,(-1L)},{0x59DC1C7BL,8L}},{{0x59DC1C7BL,(-1L)},{0xDA01CD82L,0x59DC1C7BL},{(-1L),8L},{(-6L),(-6L)},{0xDA01CD82L,(-6L)}},{{(-6L),8L},{(-1L),0x59DC1C7BL},{0xDA01CD82L,(-1L)},{0x59DC1C7BL,8L},{0x59DC1C7BL,(-1L)}},{{0xDA01CD82L,0x59DC1C7BL},{(-1L),8L},{(-6L),(-6L)},{0xDA01CD82L,(-6L)},{(-6L),8L}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_114[i] = (-1L);
                l_117 = (((safe_add_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((2UL <= (((safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s((g_63 = 0L), (((((safe_rshift_func_int16_t_s_s((l_108 , (((l_114[0] = (l_113 = (+((safe_div_func_uint64_t_u_u(((l_112 , p_17.f0.f0) < g_68), 18446744073709551606UL)) > g_89.f0.f5)))) >= 0x0E3964532E2BC135LL) ^ l_115)), 11)) == l_108.f0.f0) | l_108.f0.f4) != l_116[1][0][1]) ^ p_17.f0.f5))), g_86[1][0])) && 3L) != p_16.f0.f4)), 0xD1L)), g_67)) == 0UL) == 0x5865EE8129AC59B5LL);
                if (l_115)
                    break;
            }
        }
    }
    return l_117;
}



static uint64_t  func_21(int16_t  p_22, uint32_t  p_23, const union U1  p_24, int16_t  p_25, const struct S0  p_26)
{ 
    uint32_t l_88 = 0UL;
    return l_88;
}



static int8_t  func_27(int16_t  p_28)
{ 
    uint32_t l_43 = 4294967289UL;
    int32_t l_44 = 0x59CDE30EL;
    if ((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u(g_30, ((0x377D6446BD29A2A6LL & (g_31 & (safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u((l_43 = p_28), 0x6A1C3D076C56D20ALL)), g_31)))) > 2L))) , l_43), l_44)))
    { 
        return p_28;
    }
    else
    { 
        uint64_t l_47 = 18446744073709551607UL;
        l_47 |= ((g_30 , (p_28 <= l_43)) , (((safe_lshift_func_int8_t_s_u(((1L && 0L) ^ l_44), 5)) , p_28) , g_30));
    }
    for (g_31 = (-19); (g_31 == 24); g_31 = safe_add_func_uint32_t_u_u(g_31, 1))
    { 
        int32_t l_54 = 0x5D447567L;
        int32_t l_55 = 9L;
        int32_t l_57 = 0xA3C8FCBDL;
        uint32_t l_82 = 5UL;
        for (g_30 = 0; (g_30 == 21); g_30 = safe_add_func_int32_t_s_s(g_30, 7))
        { 
            int32_t l_66 = 0L;
            g_68 = (g_67 = (safe_add_func_int8_t_s_s(l_54, ((l_55 = (g_58[1]++)) || (p_28 && ((l_55 |= (safe_sub_func_int32_t_s_s((g_63 &= g_31), ((safe_lshift_func_int16_t_s_s(l_66, p_28)) || g_58[1])))) == 0xADL))))));
        }
        for (g_68 = 0; (g_68 == 25); ++g_68)
        { 
            int32_t l_77 = 9L;
            int32_t l_80 = (-4L);
            int32_t l_81 = 1L;
            g_63 = (l_80 &= (safe_div_func_int64_t_s_s((l_57 = (g_56[3][1][4] = (safe_lshift_func_uint8_t_u_s(l_44, 6)))), (safe_add_func_int64_t_s_s((((((g_30 & l_77) != (safe_sub_func_int64_t_s_s(p_28, p_28))) | 0x3614A4D940870E26LL) && l_77) < 18446744073709551615UL), 1L)))));
            --l_82;
            for (l_81 = 0; (l_81 <= 1); l_81 += 1)
            { 
                int32_t l_85 = 0xD9BF4D75L;
                int i;
                l_85 = g_58[l_81];
            }
        }
    }
    return l_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_56[i][j][k], "g_56[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_86[i][j], "g_86[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_89.f0.f0, "g_89.f0.f0", print_hash_value);
    transparent_crc(g_89.f0.f1, "g_89.f0.f1", print_hash_value);
    transparent_crc(g_89.f0.f2, "g_89.f0.f2", print_hash_value);
    transparent_crc(g_89.f0.f3, "g_89.f0.f3", print_hash_value);
    transparent_crc(g_89.f0.f4, "g_89.f0.f4", print_hash_value);
    transparent_crc(g_89.f0.f5, "g_89.f0.f5", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_134[i][j], "g_134[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_135, "g_135", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
