// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_191b5cd7.c --- cctest case csmith_191b5cd7 (csmith seed 421223639)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35bcd485 */
/* @exp_ticks 0xe9a */
/* @sim_err 9.31 */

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

// Options:   -s 421223639 -o /tmp/csmith_gen_2xgttckh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
};


static uint8_t g_33[1][1][2] = {{{0xE2L,0xE2L}}};
static struct S0 g_40[5][2][4] = {{{{8L},{0xF8B874BDL},{0xA922A198L},{8L}},{{0xA922A198L},{8L},{-3L},{-3L}}},{{{-7L},{-7L},{-9L},{0xAF9EB11DL}},{{-7L},{0xF8B874BDL},{-3L},{-7L}}},{{{0xA922A198L},{0xAF9EB11DL},{0xA922A198L},{-3L}},{{8L},{0xAF9EB11DL},{-9L},{-7L}}},{{{0xAF9EB11DL},{0xF8B874BDL},{0xF8B874BDL},{0xAF9EB11DL}},{{0xA922A198L},{-7L},{0xF8B874BDL},{-3L}}},{{{0xAF9EB11DL},{8L},{-9L},{8L}},{{8L},{0xF8B874BDL},{0xA922A198L},{8L}}}};
static int32_t g_47 = 7L;
static uint32_t g_48[2][2] = {{0x26DE0D61L,0x26DE0D61L},{0x26DE0D61L,0x26DE0D61L}};
static struct S0 g_51 = {0x788AFB1CL};
static int64_t g_90 = 1L;
static int8_t g_104 = 0L;
static union U1 g_129 = {-1L};
static uint64_t g_135 = 18446744073709551607UL;
static struct S0 g_136 = {0x7DA11339L};
static int32_t g_158 = (-1L);
static uint32_t g_192 = 0x291BC3C6L;
static uint16_t g_236 = 7UL;
static uint16_t g_237 = 0x0360L;



static uint8_t  func_1(void);
static union U1  func_2(uint16_t  p_3, uint16_t  p_4, const uint8_t  p_5, struct S0  p_6);
static int16_t  func_20(int32_t  p_21, struct S0  p_22, const int16_t  p_23, uint64_t  p_24, uint8_t  p_25);
static int32_t  func_26(uint16_t  p_27, uint8_t  p_28);




static uint8_t  func_1(void)
{ 
    int32_t l_7 = 0xFD94FE5FL;
    uint32_t l_34 = 6UL;
    int16_t l_157 = 0xD446L;
    int32_t l_167 = (-1L);
    int32_t l_168 = 6L;
    int8_t l_172[1][4];
    int32_t l_238 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_172[i][j] = 1L;
    }
lbl_166:
    g_158 |= (func_2(l_7, (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_uint32_t_u_u(l_7, 0xA98815CBL)), ((safe_mod_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(func_20((g_40[4][0][1].f0 = func_26((safe_div_func_int64_t_s_s(((safe_add_func_int64_t_s_s(g_33[0][0][1], l_34)) <= g_33[0][0][0]), 0x9EA7EB8E136DC992LL)), l_7)), g_51, l_34, g_47, l_7), l_7)) , l_7) | 0L), l_7)) | 0x21574284L))), g_33[0][0][1])), 9)), g_33[0][0][1], g_136) , l_157);
    for (g_90 = 1; (g_90 >= 0); g_90 -= 1)
    { 
        int32_t l_159 = 0x5B779334L;
        int32_t l_223 = 1L;
        int32_t l_224[4][5][4] = {{{0xEFA699DFL,0x6281FC51L,3L,(-8L)},{(-1L),0x58A03994L,0x58A03994L,(-1L)},{0x7E6F1747L,9L,(-1L),1L},{1L,(-8L),5L,0x9FE2B2F5L},{0x12BAB1E9L,0x76974A86L,(-7L),0x9FE2B2F5L}},{{9L,(-8L),0L,1L},{0x6281FC51L,9L,0x6281FC51L,(-1L)},{(-7L),0x58A03994L,0xEFA699DFL,(-8L)},{0x9FE2B2F5L,0x6281FC51L,1L,0x58A03994L},{0xD021763DL,3L,1L,0x76974A86L}},{{0x9FE2B2F5L,0xD61E018DL,0xEFA699DFL,0xEFA699DFL},{(-7L),(-7L),0x6281FC51L,0xD021763DL},{0x6281FC51L,0xD021763DL,0L,9L},{9L,1L,(-7L),0L},{0x12BAB1E9L,1L,5L,9L}},{{1L,0xD021763DL,(-1L),0xD021763DL},{0x7E6F1747L,(-7L),0x58A03994L,0xEFA699DFL},{(-1L),0xD61E018DL,3L,0x76974A86L},{0xEFA699DFL,3L,1L,0x58A03994L},{0xEFA699DFL,0x6281FC51L,3L,(-8L)}}};
        int i, j, k;
        if (l_159)
            break;
        l_159 = (safe_add_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(((l_159 > 0xBB4AFCFED7C6F009LL) || (g_40[4][0][1] , (safe_add_func_uint32_t_u_u((0xDE0EBD96L >= 1L), g_40[4][0][1].f0)))), 1)) <= l_159), 0xC3E5L));
        if (g_90)
            goto lbl_166;
        for (l_34 = 0; (l_34 <= 1); l_34 += 1)
        { 
            uint32_t l_169[4];
            int32_t l_198 = 0x33DDCFDBL;
            int i;
            for (i = 0; i < 4; i++)
                l_169[i] = 0UL;
            ++l_169[1];
            for (l_157 = 0; (l_157 >= 0); l_157 -= 1)
            { 
                g_40[4][0][1].f0 ^= l_172[0][0];
                if (g_129.f0)
                    continue;
            }
            if ((!(g_192 ^= (((safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(l_159, l_169[1])), 7)), 5)) ^ ((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u((g_129.f0 | (((safe_mul_func_int8_t_s_s((l_169[1] != 0xEF7BL), l_7)) & l_169[0]) < g_135)), 0x2FL)), 0x8A764D50860F980CLL)), g_136.f0)) == l_159)) > g_129.f0), l_159)), 0x0471L)) && 0L) != l_169[1]))))
            { 
                uint32_t l_193 = 1UL;
                return l_193;
            }
            else
            { 
                g_136.f0 = (g_47 = (l_159 = ((l_159 , 0xDA549CE4963A11E9LL) & ((safe_rshift_func_int8_t_s_s(g_104, g_48[1][1])) > 0x96L))));
                l_167 ^= ((((((safe_lshift_func_int8_t_s_s((l_198 = g_40[4][0][1].f0), l_169[1])) & (safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s(0x7BL, l_159)), 6))) & g_104) == 0x3939L) , g_33[0][0][0]) , l_169[2]);
                g_40[4][0][1].f0 ^= ((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((l_167 ^= (((l_169[3] , 0x65A3C54BL) < ((l_159 , g_51.f0) >= g_51.f0)) != g_47)) <= g_47), g_47)), l_159)), 4)) | l_159), 13)) > g_51.f0), 2)) | 4294967293UL);
            }
            for (g_135 = 0; (g_135 <= 0); g_135 += 1)
            { 
                int32_t l_213[3][2];
                int32_t l_222 = 0xAB531733L;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_213[i][j] = 1L;
                }
                l_159 |= l_213[1][0];
                g_51.f0 = (l_224[2][0][3] |= (safe_sub_func_uint32_t_u_u(l_198, (0x95L > (safe_mul_func_uint16_t_u_u((((((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_135, (l_169[2] >= l_222))), g_40[4][0][1].f0)) >= l_159) ^ g_40[4][0][1].f0) && 4L) & l_223), g_135))))));
            }
        }
    }
    g_136.f0 = (safe_mul_func_int8_t_s_s(l_34, (((safe_rshift_func_uint16_t_u_s((((0x25ADL <= ((safe_mul_func_int16_t_s_s(((0UL | (g_237 = ((((safe_unary_minus_func_uint32_t_u((safe_lshift_func_uint8_t_u_u((l_167 = (g_33[0][0][0] |= (g_158 | g_40[4][0][1].f0))), g_236)))) < l_172[0][1]) >= 0xC3L) | l_34))) && 0x00A49CF99CE2CE83LL), l_238)) <= g_48[1][0])) & l_238) >= 0x10C2F07F01652FCFLL), g_135)) & g_104) || l_157)));
    return g_48[1][0];
}



static union U1  func_2(uint16_t  p_3, uint16_t  p_4, const uint8_t  p_5, struct S0  p_6)
{ 
    int32_t l_142 = 0L;
    uint32_t l_149[2];
    int32_t l_150 = 0xF735459DL;
    int32_t l_155[4] = {0xF61B76A2L,0xF61B76A2L,0xF61B76A2L,0xF61B76A2L};
    union U1 l_156 = {1L};
    int i;
    for (i = 0; i < 2; i++)
        l_149[i] = 0xA2498811L;
    g_136.f0 = 0xF457E9C8L;
    l_155[2] = (safe_rshift_func_int8_t_s_s(((safe_div_func_int32_t_s_s((+((((((l_142 = p_5) != (safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((((((safe_rshift_func_uint16_t_u_u(l_149[0], (l_150 = 65535UL))) >= (safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s(4L, 0xF2713C04A0AC9A06LL)), g_33[0][0][1]))) >= 0x7BL) | g_47) != 0xE9B3F527E66CDF1DLL) , (-3L)), g_129.f0)), l_149[0]))) < g_104) , 0x56EB578CL) <= g_47) != g_33[0][0][1])), 0xBA0F27F3L)) == 2UL), p_6.f0));
    return l_156;
}



static int16_t  func_20(int32_t  p_21, struct S0  p_22, const int16_t  p_23, uint64_t  p_24, uint8_t  p_25)
{ 
    const int32_t l_80 = 1L;
    int32_t l_92 = 1L;
    union U1 l_128 = {0xBAD59095L};
    for (p_25 = 0; (p_25 <= 58); p_25 = safe_add_func_uint32_t_u_u(p_25, 4))
    { 
        struct S0 l_58 = {1L};
        union U1 l_78 = {1L};
        if ((safe_mul_func_uint16_t_u_u((p_23 >= 0x57718DA9L), p_22.f0)))
        { 
            for (g_47 = (-27); (g_47 > 21); g_47++)
            { 
                uint32_t l_79 = 0UL;
                g_40[4][0][1] = l_58;
                g_51.f0 = (safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(0xA84D2376568C0775LL, ((safe_lshift_func_uint16_t_u_s(((p_21 ^ (((safe_unary_minus_func_uint64_t_u(((safe_div_func_int64_t_s_s((safe_sub_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((((((safe_add_func_int32_t_s_s(p_22.f0, ((safe_mul_func_uint8_t_u_u((l_78 , g_47), g_47)) >= 1L))) == 18446744073709551614UL) > g_40[4][0][1].f0) >= p_25) || 249UL), 0xC43DA4AAL)) || 0L), 2)) <= l_79) && 65527UL), l_79)), l_80)) , p_21))) <= l_80) ^ p_25)) && g_48[1][0]), p_23)) ^ g_33[0][0][0]))), 0x3288L));
            }
        }
        else
        { 
            if (g_40[4][0][1].f0)
                break;
            g_51.f0 = p_22.f0;
        }
    }
    if (((+g_47) != (l_80 , ((((safe_lshift_func_uint16_t_u_s(((((safe_add_func_int32_t_s_s(((0x2D6FA87DL != (g_40[4][0][1].f0 &= (((safe_rshift_func_int16_t_s_u(((((safe_sub_func_uint64_t_u_u(g_48[1][1], g_90)) && l_80) && g_33[0][0][1]) , g_33[0][0][0]), g_47)) > g_47) > g_33[0][0][1]))) & p_24), 0UL)) || g_48[0][0]) <= g_48[1][0]) > l_80), 13)) ^ 0L) || 0x01F688490A13E652LL) & 7UL))))
    { 
        uint16_t l_91 = 0x67A0L;
        int32_t l_99[2];
        int32_t l_119 = 0x72E6F118L;
        int i;
        for (i = 0; i < 2; i++)
            l_99[i] = 6L;
        l_92 = l_91;
        l_99[0] ^= (g_40[4][0][1].f0 = (safe_sub_func_int64_t_s_s((l_91 <= ((safe_div_func_uint64_t_u_u(p_23, 0x949F0E3FDF4734A2LL)) < (((0xE0L > p_22.f0) > l_92) <= g_47))), 0x61E62ED8E9B07D9FLL)));
        for (g_51.f0 = 0; (g_51.f0 == 25); g_51.f0 = safe_add_func_uint8_t_u_u(g_51.f0, 5))
        { 
            int64_t l_116 = 7L;
            int32_t l_118 = 1L;
            for (p_22.f0 = 0; (p_22.f0 == (-10)); p_22.f0--)
            { 
                int32_t l_117 = (-1L);
                g_104 = p_24;
                p_21 = (safe_lshift_func_int8_t_s_s((((l_119 ^= (l_80 <= (5L < (l_118 = (safe_rshift_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s(((((safe_mod_func_uint64_t_u_u(((+g_47) == ((safe_rshift_func_uint8_t_u_s(((((((l_80 > g_51.f0) == 0xE3ABL) == g_104) != g_33[0][0][1]) | g_48[1][0]) <= 0UL), p_23)) , l_99[0])), 0xD1D304E80792153BLL)) || l_116) <= g_51.f0) == g_33[0][0][1]), g_47)) > l_99[0]) || l_92) && l_117), g_48[0][1])))))) < 0x50L) <= p_22.f0), 2));
                l_92 = (safe_rshift_func_uint8_t_u_s((p_21 & (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((((safe_sub_func_uint16_t_u_u(1UL, ((g_129 = l_128) , (p_21 < l_80)))) | 0x435671B2L) & g_90) , p_22.f0), 0x9333L)), g_90))), g_90));
            }
            for (l_118 = 0; (l_118 != (-24)); l_118 = safe_sub_func_int32_t_s_s(l_118, 1))
            { 
                l_119 = 0x78925515L;
            }
            p_21 |= (l_99[0] = (~((safe_div_func_int16_t_s_s(p_23, (g_135 = ((g_90 = (g_47 || (g_90 & (l_119 = (l_91 , p_23))))) , g_129.f0)))) , g_33[0][0][1])));
        }
    }
    else
    { 
        return g_51.f0;
    }
    return l_92;
}



static int32_t  func_26(uint16_t  p_27, uint8_t  p_28)
{ 
    uint64_t l_37[5] = {0xAA41A80D1C1D686ALL,0xAA41A80D1C1D686ALL,0xAA41A80D1C1D686ALL,0xAA41A80D1C1D686ALL,0xAA41A80D1C1D686ALL};
    struct S0 l_41 = {0L};
    int32_t l_42 = 0L;
    int32_t l_43 = 7L;
    int32_t l_44 = 0x925D3C09L;
    int32_t l_45 = (-1L);
    int64_t l_46[1][1][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_46[i][j][k] = 1L;
        }
    }
    for (p_27 = (-23); (p_27 >= 22); p_27 = safe_add_func_uint64_t_u_u(p_27, 5))
    { 
        l_37[2]++;
    }
    l_41 = g_40[4][0][1];
    ++g_48[1][0];
    return l_45;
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
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_33[i][j][k], "g_33[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_40[i][j][k].f0, "g_40[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_48[i][j], "g_48[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
