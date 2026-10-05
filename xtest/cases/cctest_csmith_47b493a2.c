// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_47b493a2.c --- cctest case csmith_47b493a2 (csmith seed 1203016610)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ff8269b */
/* @exp_ticks 0x1503 */
/* @sim_err 3.25 */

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

// Options:   -s 1203016610 -o /tmp/csmith_gen_63_3cswh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
};

union U2 {
   struct S0  f0;
   int64_t  f1;
   int32_t  f2;
};


static uint32_t g_3 = 0x52C58FB7L;
static uint32_t g_16 = 0x09642E40L;
static uint64_t g_28[4] = {1UL,1UL,1UL,1UL};
static struct S0 g_60 = {1L,0xFBA3L};
static int32_t g_70 = (-7L);
static int32_t g_71 = 0x53B18A50L;
static int16_t g_73 = 5L;
static int32_t g_92 = 0xD63D7C5FL;
static uint32_t g_98 = 0x7D68548FL;
static int32_t g_102 = (-1L);
static union U2 g_137[4] = {{{0xEB45L,0x50DBL}},{{0xEB45L,0x50DBL}},{{0xEB45L,0x50DBL}},{{0xEB45L,0x50DBL}}};
static uint32_t g_160 = 9UL;
static union U1 g_166 = {{1L,1UL}};
static uint16_t g_167 = 0UL;
static int64_t g_234 = (-1L);
static int32_t g_235 = (-1L);
static uint32_t g_236[3][5] = {{0x8DC9B1D4L,0xFD3A0965L,0x8DC9B1D4L,4294967291UL,4294967291UL},{0x8DC9B1D4L,0xFD3A0965L,0x8DC9B1D4L,4294967291UL,4294967291UL},{0x8DC9B1D4L,0xFD3A0965L,0x8DC9B1D4L,4294967291UL,4294967291UL}};
static uint8_t g_255[5][3][5] = {{{0UL,0x8AL,0x8FL,0x2EL,0xD2L},{0UL,253UL,253UL,0UL,0UL},{255UL,0x2EL,0x9BL,0x3AL,1UL}},{{0UL,253UL,0xB4L,255UL,255UL},{253UL,0x8AL,253UL,251UL,0UL},{0xB4L,253UL,0UL,253UL,0xB4L}},{{1UL,0x31L,0xD2L,0x3AL,0xD2L},{0x7DL,0x7DL,0UL,0xB4L,0UL},{253UL,0x2EL,1UL,0x31L,0xD2L}},{{253UL,0xB4L,255UL,255UL,0xB4L},{0xD2L,0x2EL,0x8FL,0x8AL,0UL},{0x93L,0x7DL,0x93L,255UL,0UL}},{{0x9BL,0x31L,0UL,0x31L,0x9BL},{0x93L,253UL,0x7DL,0xB4L,0x7DL},{0xD2L,9UL,0UL,0x3AL,255UL}}};
static uint32_t g_274 = 0x11A7FCE7L;
static uint64_t g_277 = 0xC9A4F9705F32BFF6LL;



static union U2  func_1(void);
static int32_t  func_21(uint16_t  p_22, int8_t  p_23, uint32_t  p_24, const union U2  p_25, union U1  p_26);
static uint8_t  func_33(struct S0  p_34, int16_t  p_35, int8_t  p_36);
static struct S0  func_37(int8_t  p_38, int32_t  p_39, int32_t  p_40);




static union U2  func_1(void)
{ 
    uint64_t l_2 = 0UL;
    int32_t l_4 = 0x8AFA2FAFL;
    const uint8_t l_15[1][5][3] = {{{0x7CL,0x7CL,0x7CL},{248UL,248UL,248UL},{0x7CL,0x7CL,0x7CL},{248UL,248UL,248UL},{0x7CL,0x7CL,0x7CL}}};
    int32_t l_194 = 0x44ECA215L;
    struct S0 l_239[5][2][3] = {{{{0x81F8L,2UL},{0x6EA2L,0xA022L},{0x81F8L,2UL}},{{0L,0xD1E9L},{2L,0x899EL},{2L,0x899EL}}},{{{-6L,0x4300L},{0x6EA2L,0xA022L},{-6L,0x4300L}},{{0L,0xD1E9L},{0L,0xD1E9L},{2L,0x899EL}}},{{{0x81F8L,2UL},{0x6EA2L,0xA022L},{0x81F8L,2UL}},{{0L,0xD1E9L},{2L,0x899EL},{2L,0x899EL}}},{{{-6L,0x4300L},{0x6EA2L,0xA022L},{-6L,0x4300L}},{{0L,0xD1E9L},{0L,0xD1E9L},{2L,0x899EL}}},{{{0x81F8L,2UL},{0x6EA2L,0xA022L},{0x81F8L,2UL}},{{0L,0xD1E9L},{2L,0x899EL},{2L,0x899EL}}}};
    int32_t l_257 = 3L;
    uint32_t l_273 = 0x87551B88L;
    uint16_t l_303 = 0xB9ECL;
    int32_t l_304 = 1L;
    int i, j, k;
    if ((l_4 = ((g_3 = l_2) , l_2)))
    { 
        uint16_t l_11 = 0x14A9L;
        int32_t l_14[1][1][4] = {{{(-2L),(-2L),(-2L),(-2L)}}};
        struct S0 l_209 = {0x3776L,0x1AF0L};
        uint32_t l_227 = 0xAE96437FL;
        int i, j, k;
        g_16 ^= (safe_add_func_int16_t_s_s((4294967286UL <= (safe_lshift_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(l_2, (l_11 = g_3))) ^ ((safe_lshift_func_int16_t_s_s(l_14[0][0][1], l_15[0][4][0])) != g_3)), 1))), 0x0C6DL));
        if (l_2)
            goto lbl_228;
lbl_228:
        for (l_11 = 0; (l_11 < 58); ++l_11)
        { 
            int8_t l_27 = (-1L);
            uint64_t l_116[2];
            const union U2 l_165 = {{0x255AL,0x511BL}};
            int i;
            for (i = 0; i < 2; i++)
                l_116[i] = 0UL;
            for (l_4 = 0; (l_4 == 1); l_4++)
            { 
                uint16_t l_41 = 0x6F85L;
                int16_t l_117 = (-6L);
                int32_t l_207 = 0xDD8A1F48L;
                int32_t l_208[3][1][2] = {{{0xFF1440BDL,0L}},{{0L,0xFF1440BDL}},{{0L,0L}}};
                int i, j, k;
                l_194 ^= func_21((g_28[0] = l_27), (safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((l_11 & (((g_16 & func_33(func_37((l_41 && l_41), l_15[0][1][1], g_3), l_116[1], l_117)) & l_117) || g_137[3].f2)) <= 65535UL), g_137[3].f0.f1)), g_16)), l_14[0][0][0], l_165, g_166);
                l_209 = func_37((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(l_165.f0.f1, (safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_208[0][0][1] = ((7UL ^ ((l_207 ^= (-1L)) || (0x00L & l_14[0][0][1]))) | l_117)), 0x0D9AL)), g_71)))), 0x3CE3015E876E851FLL)), g_60.f1)) | 1L), g_167)), g_98, g_28[0]);
            }
            if ((((safe_unary_minus_func_int64_t_s(g_160)) == g_167) >= (g_166.f0.f1 <= (g_137[3].f0.f1 ^ l_11))))
            { 
                if (g_70)
                    break;
            }
            else
            { 
                uint32_t l_226 = 0xD266F9F2L;
                g_70 = (safe_lshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s(g_137[3].f0.f1, l_14[0][0][3])), 11));
                g_137[3].f2 = (safe_add_func_int8_t_s_s(l_11, (safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(g_16, (((((!l_194) & (safe_mul_func_int16_t_s_s(((safe_add_func_int32_t_s_s(0x6007DA6FL, g_71)) , l_27), l_209.f1))) != g_16) , l_226) ^ l_2))) >= 0xF9L), l_227))));
            }
            if (l_14[0][0][1])
                continue;
        }
        for (g_71 = 0; (g_71 >= 0); g_71 -= 1)
        { 
            uint64_t l_229 = 0x12E359ED160961C7LL;
            for (l_209.f1 = 0; (l_209.f1 <= 0); l_209.f1 += 1)
            { 
                union U1 l_232 = {{1L,65533UL}};
                if (l_227)
                    goto lbl_228;
                ++l_229;
                l_14[0][0][3] = (l_232 , l_11);
            }
            if (g_73)
                continue;
            for (g_16 = 0; (g_16 <= 0); g_16 += 1)
            { 
                int64_t l_233 = 1L;
                --g_236[2][1];
                l_239[0][0][2] = g_166.f0;
            }
            for (g_98 = 0; (g_98 <= 0); g_98 += 1)
            { 
                return g_137[3];
            }
        }
    }
    else
    { 
        int32_t l_250 = 7L;
        uint8_t l_256 = 0x24L;
        struct S0 l_290 = {4L,0x1941L};
        g_235 = (((safe_mod_func_int64_t_s_s((((safe_div_func_int32_t_s_s(((safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((((((safe_add_func_int16_t_s_s((g_92 , (((g_160 = l_250) , (g_255[0][2][3] = (safe_lshift_func_int16_t_s_u((((g_60.f0 ^ ((safe_mod_func_uint64_t_u_u(0x314671A0E041CE7FLL, g_160)) > 0xE442BEC65207D733LL)) && 0x28F2B3A501E57F89LL) > g_236[2][1]), 0)))) , l_250)), l_250)) , l_250) || l_256) > l_250) < g_60.f0), g_167)), l_257)) >= g_60.f0), 0xA2A86C69L)) || l_256) , l_239[0][0][2].f0), l_239[0][0][2].f0)) || g_137[3].f0.f0) | 0x02L);
        if (((safe_rshift_func_uint8_t_u_s(((g_255[4][1][0] | g_236[2][1]) != (!((safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s(((safe_div_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(0x11DFL, ((l_257 > l_250) >= l_4))) != g_73), 0xA494EFE83E42A8C7LL)) != 0x41C6D6D2L), g_28[0])), l_273)) >= g_137[3].f2) || g_60.f0), g_166.f0.f1)), g_236[2][4])) || 0xB2DBL))), 5)) != g_274))
        { 
            int8_t l_275 = (-7L);
            g_137[3].f2 = l_275;
        }
        else
        { 
            int32_t l_276 = 0L;
            ++g_277;
            for (g_277 = 0; (g_277 > 38); g_277 = safe_add_func_int16_t_s_s(g_277, 5))
            { 
                if (l_239[0][0][2].f0)
                    break;
            }
            l_194 = (safe_lshift_func_int16_t_s_u(((safe_add_func_uint16_t_u_u(l_276, (safe_lshift_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s((0x3AL ^ l_239[0][0][2].f0), (0xD3A8A002L == l_256))) , 0x309068607F2044ADLL) < l_4) || g_92), g_28[1])))) , 0x0037L), g_16));
        }
        l_290 = g_166.f0;
    }
    l_304 |= ((safe_mul_func_uint16_t_u_u((g_137[3].f0.f1 = (((g_166.f0.f1 &= (safe_mul_func_int16_t_s_s(l_2, (safe_rshift_func_uint16_t_u_u(((((((l_4 = g_235) != (safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(l_194, ((safe_rshift_func_uint8_t_u_u((((l_15[0][1][2] && g_71) , l_239[0][0][2].f0) > g_60.f1), 3)) , g_3))), 0x05L))) || 0x71L) | l_194) < 18446744073709551615UL) , 0xFF2DL), l_2))))) > g_28[0]) > l_303)), l_273)) && l_15[0][4][0]);
    return g_137[2];
}



static int32_t  func_21(uint16_t  p_22, int8_t  p_23, uint32_t  p_24, const union U2  p_25, union U1  p_26)
{ 
    uint32_t l_193 = 0x99481441L;
    g_167++;
    for (g_166.f0.f1 = 0; (g_166.f0.f1 < 11); g_166.f0.f1 = safe_add_func_int8_t_s_s(g_166.f0.f1, 1))
    { 
        int32_t l_190 = 0L;
        int32_t l_191 = 0x40CA8D4FL;
        struct S0 l_192 = {7L,1UL};
        for (g_167 = (-14); (g_167 >= 24); g_167 = safe_add_func_int64_t_s_s(g_167, 3))
        { 
            l_192 = func_37(p_25.f0.f1, (safe_add_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(0x438DL, 11)) | (g_160 & (((!(!((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint8_t_u_u(((((l_190 = (safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((l_190 != 0xE3L) <= (-4L)), l_190)), p_26.f0.f1))) ^ 0x04867E0CC145FE50LL) , g_166.f0.f0) && 0xEB5FL), l_191)) != 0xB890218128329125LL), 11)) <= 0UL))) < g_98) == g_166.f0.f1))), p_25.f2)), p_25.f2);
            if (g_3)
                continue;
        }
    }
    return l_193;
}



static uint8_t  func_33(struct S0  p_34, int16_t  p_35, int8_t  p_36)
{ 
    int32_t l_118[2][5][3] = {{{0x073B47ACL,0x073B47ACL,0x073B47ACL},{0x2FAF5C71L,0x2FAF5C71L,0x2FAF5C71L},{0x073B47ACL,0x073B47ACL,0x073B47ACL},{0x2FAF5C71L,0x2FAF5C71L,0x2FAF5C71L},{0x073B47ACL,0x073B47ACL,0x073B47ACL}},{{0x2FAF5C71L,0x2FAF5C71L,0x2FAF5C71L},{0x073B47ACL,0x073B47ACL,0x073B47ACL},{0x2FAF5C71L,0x2FAF5C71L,0x2FAF5C71L},{0x073B47ACL,0x073B47ACL,0x073B47ACL},{0x2FAF5C71L,0x2FAF5C71L,0x2FAF5C71L}}};
    int32_t l_124 = 0x1B449E25L;
    int32_t l_133 = 0x4682653FL;
    union U2 l_138 = {{0x7E9AL,7UL}};
    const int32_t l_144[1][2][5] = {{{(-6L),0x796EE1C1L,(-6L),(-6L),0x796EE1C1L},{0x796EE1C1L,(-6L),(-6L),0x796EE1C1L,(-6L)}}};
    uint8_t l_164 = 0UL;
    int i, j, k;
    if (l_118[1][1][0])
    { 
        const uint16_t l_123 = 65535UL;
        l_124 = (g_70 = ((safe_sub_func_uint32_t_u_u(4294967295UL, (((safe_mod_func_int16_t_s_s(((g_73 > ((p_36 != (l_123 , p_35)) ^ 0xEA65L)) & 65535UL), g_102)) > (-2L)) != p_34.f0))) | 5L));
    }
    else
    { 
        union U1 l_136 = {{0xD9D7L,0x2203L}};
        int32_t l_139 = (-1L);
        g_70 = (g_16 & (safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s((l_133 |= (safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((l_124 || l_124), (p_35 | 251UL))) && g_73), 0xC4L))), g_60.f0)), g_98)));
        l_139 = ((safe_mul_func_uint16_t_u_u((l_136 , (l_124 >= (0UL && ((l_138 = g_137[3]) , p_36)))), 0x6257L)) , p_36);
    }
    for (g_60.f0 = 0; (g_60.f0 >= (-17)); --g_60.f0)
    { 
        int16_t l_161 = 5L;
        int32_t l_162 = 0xBFB62ABAL;
        int32_t l_163 = (-1L);
        g_70 = (safe_mul_func_int16_t_s_s(l_144[0][0][2], 0L));
        for (g_73 = (-4); (g_73 > (-13)); --g_73)
        { 
            uint32_t l_153 = 0x293352AEL;
            int64_t l_156 = 0xF8F730D721F5EDDBLL;
            int32_t l_159[1];
            int i;
            for (i = 0; i < 1; i++)
                l_159[i] = 0xC9332BA1L;
            l_161 ^= (safe_rshift_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(l_153, (g_160 |= (safe_mul_func_uint8_t_u_u((((l_159[0] |= (p_34.f1 < ((l_156 , ((((((safe_mod_func_int64_t_s_s(p_34.f1, p_34.f0)) , 8UL) < g_137[3].f0.f1) & p_36) && g_92) <= g_92)) , p_34.f1))) && 0xD9211E9822E916BBLL) && l_159[0]), p_35))))), p_35)) && 0x6A4FF77B4A3B70C5LL), 5));
        }
        l_163 &= (l_162 ^= (g_60 , g_98));
    }
    return l_164;
}



static struct S0  func_37(int8_t  p_38, int32_t  p_39, int32_t  p_40)
{ 
    uint32_t l_50 = 1UL;
    int32_t l_51[3][3] = {{1L,1L,1L},{0xE525036FL,0xE525036FL,0xE525036FL},{1L,1L,1L}};
    const struct S0 l_56 = {0x349BL,1UL};
    int32_t l_74 = 8L;
    int i, j;
    p_39 = (l_51[0][2] |= ((l_50 &= ((p_40 | (safe_div_func_uint8_t_u_u((p_40 || (safe_div_func_uint32_t_u_u(4294967294UL, (safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u(g_3, p_38)), 5))))), p_38))) && p_39)) , 1L));
    if ((safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s((l_56 , (safe_sub_func_int64_t_s_s((0x6A6B93DCL > ((p_39 < 2L) == g_16)), p_38))), g_3)) | l_51[1][0]), l_50)))
    { 
        struct S0 l_59 = {0L,65535UL};
        struct S0 l_61[2][5][5] = {{{{0xFAF2L,0UL},{-1L,0x8859L},{0L,0UL},{0x032BL,65535UL},{0x8A21L,0xEC74L}},{{0x032BL,65535UL},{0L,0UL},{-1L,0x8859L},{0xFAF2L,0UL},{0x96AAL,0x11E5L}},{{0x29BFL,0xD42FL},{0x032BL,65535UL},{0xFAF2L,0UL},{1L,0x0040L},{1L,0x0040L}},{{0x96AAL,0x11E5L},{0x8A21L,0xEC74L},{0x96AAL,0x11E5L},{1L,0x0040L},{0xE5FAL,0x1BECL}},{{0x6B80L,0x55F2L},{-6L,1UL},{-8L,5UL},{0xFAF2L,0UL},{0x29BFL,0xD42FL}}},{{{0x8A21L,0xEC74L},{0xE5FAL,0x1BECL},{0x5DF1L,5UL},{0x032BL,65535UL},{0L,0x7F04L}},{{0x388BL,0UL},{0xAD92L,65535UL},{-8L,5UL},{0x29BFL,0xD42FL},{-1L,0x8859L}},{{0x96AAL,0x11E5L},{0x5DF1L,5UL},{0x6375L,65535UL},{0x6375L,65535UL},{0x5DF1L,5UL}},{{0x7242L,65531UL},{0x5DF1L,5UL},{0x8A21L,0xEC74L},{0xAD92L,65535UL},{0L,0xD009L}},{{0x29BFL,0xD42FL},{0L,0UL},{0x3460L,0xE42AL},{0x5724L,0xE601L},{0xFAF2L,0UL}}}};
        int64_t l_89 = 0x38FA4CEBEE4CBE06LL;
        int32_t l_90[5][2] = {{0xEF296F1EL,0xEF296F1EL},{0xEF296F1EL,0xEF296F1EL},{0xEF296F1EL,0xEF296F1EL},{0xEF296F1EL,0xEF296F1EL},{0xEF296F1EL,0xEF296F1EL}};
        int i, j, k;
        l_61[1][2][1] = (g_60 = l_59);
        if ((l_56 , 5L))
        { 
            uint16_t l_72 = 1UL;
            int32_t l_91 = 0x6F363BB6L;
            g_73 = (safe_div_func_int8_t_s_s((g_71 |= ((safe_sub_func_int16_t_s_s((l_51[0][2] = g_60.f0), (safe_rshift_func_int16_t_s_u((((g_70 &= ((6UL <= (safe_add_func_int64_t_s_s(p_38, 0x7422E233AD2D1E56LL))) >= 0UL)) & (-1L)) ^ g_3), 5)))) & g_3)), l_72));
            for (l_50 = 0; (l_50 <= 1); l_50 += 1)
            { 
                g_60 = l_59;
                l_74 = (l_51[0][2] = (l_61[1][2][1].f1 == (((((((((-1L) < l_51[2][2]) && (-1L)) != 0xDAEFF8EE8584DF83LL) <= g_16) > 0xE796224A103C2894LL) ^ 0x1AC8BEBE4505C261LL) >= g_71) || 9UL)));
            }
            l_91 = ((g_60 , (safe_rshift_func_int16_t_s_u((1L == (safe_rshift_func_int16_t_s_s(((p_40 &= (safe_mul_func_uint8_t_u_u(((((l_90[4][0] ^= (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(p_38, (((safe_mod_func_int8_t_s_s(p_39, 0x5EL)) | p_39) <= 1UL))), 0xC8B7L)), l_89))) || g_16) <= g_71) & p_39), p_38))) , 0L), g_16))), g_70))) > g_3);
        }
        else
        { 
            return l_59;
        }
        for (g_70 = 0; (g_70 <= 2); g_70 += 1)
        { 
            for (g_73 = 0; (g_73 <= 2); g_73 += 1)
            { 
                int i, j;
                if (l_51[g_73][g_70])
                    break;
            }
            g_92 &= p_38;
            for (g_3 = 0; (g_3 <= 2); g_3 += 1)
            { 
                int i, j;
                if (l_51[g_70][g_3])
                    break;
            }
        }
    }
    else
    { 
        int64_t l_95 = 0x6BCCD07CA36F24FDLL;
        for (g_70 = 2; (g_70 >= 0); g_70 -= 1)
        { 
            union U1 l_99 = {{0x73DFL,1UL}};
            int32_t l_103 = (-9L);
            for (p_40 = 2; (p_40 >= 0); p_40 -= 1)
            { 
                int i, j;
                l_51[p_40][p_40] = ((safe_rshift_func_uint16_t_u_s(p_38, ((0xBC9617CCL < 0x0CDAAD4FL) , (l_56 , l_95)))) ^ 0UL);
                g_98 &= (18446744073709551615UL || (l_51[0][2] = ((l_51[p_40][p_40] == p_38) != (safe_lshift_func_uint8_t_u_s(g_3, 3)))));
            }
            l_103 = ((l_99 , (g_102 |= (p_40 || ((p_40 & g_60.f1) <= l_95)))) || g_3);
            for (g_102 = 0; (g_102 >= 26); ++g_102)
            { 
                uint8_t l_108[5][3] = {{0x90L,0x90L,0x90L},{0UL,0UL,0UL},{0x90L,0x90L,0x90L},{0UL,0UL,0UL},{0x90L,0x90L,0x90L}};
                int i, j;
                l_103 &= (safe_rshift_func_int8_t_s_u((l_99.f0.f1 < ((g_70 & ((((--l_108[2][2]) >= g_102) , (l_108[2][2] || p_39)) , p_40)) < g_98)), 4));
                l_99.f0 = g_60;
                if (g_60.f0)
                    break;
            }
        }
        for (l_50 = 26; (l_50 >= 33); ++l_50)
        { 
            uint16_t l_115 = 8UL;
            for (l_74 = 18; (l_74 < 21); l_74++)
            { 
                if (g_60.f0)
                    break;
                if (l_115)
                    break;
                p_39 = 0x2D794290L;
            }
            if (g_60.f1)
                continue;
        }
    }
    g_70 ^= p_40;
    return g_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_28[i], "g_28[i]", print_hash_value);

    }
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_137[i].f0.f0, "g_137[i].f0.f0", print_hash_value);
        transparent_crc(g_137[i].f0.f1, "g_137[i].f0.f1", print_hash_value);
        transparent_crc(g_137[i].f2, "g_137[i].f2", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_166.f0.f0, "g_166.f0.f0", print_hash_value);
    transparent_crc(g_166.f0.f1, "g_166.f0.f1", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_236[i][j], "g_236[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_255[i][j][k], "g_255[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
