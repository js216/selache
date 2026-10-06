// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_52ebabf3.c --- cctest case csmith_52ebabf3 (csmith seed 1391176691)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x263934fa */
/* @exp_ticks 0xae1 */
/* @sim_err 10.68 */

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

// Options:   -s 1391176691 -o /tmp/csmith_gen_vsu4fp98/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
};
#pragma pack(pop)

union U1 {
   const int8_t  f0;
   int32_t  f1;
};


static int32_t g_2 = 0L;
static uint8_t g_23 = 0x60L;
static uint32_t g_51[1] = {0x3380D42FL};
static uint8_t g_55 = 0xC7L;
static uint8_t g_79[3][1][5] = {{{0UL,0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL,0UL}}};
static int32_t g_85 = 0xCD06DB25L;
static int32_t g_86[1] = {2L};
static int32_t g_90 = 0x873A649EL;
static uint8_t g_102 = 0x07L;
static union U1 g_105 = {0L};
static int32_t g_133 = 0x7C20D596L;
static int64_t g_134 = 0x55563F505669B834LL;
static int16_t g_135 = (-1L);
static int32_t g_136 = 0L;
static uint32_t g_137 = 0x5BEC68ABL;



static union U1  func_1(void);
static int32_t  func_10(int32_t  p_11, int64_t  p_12, int32_t  p_13, uint32_t  p_14, int32_t  p_15);
static union U1  func_32(const uint8_t  p_33);
static const uint8_t  func_34(int32_t  p_35);




static union U1  func_1(void)
{ 
    uint32_t l_21 = 0x737E0D1BL;
    int32_t l_22[2][3];
    int32_t l_143 = 0xF8641BEBL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_22[i][j] = 9L;
    }
    for (g_2 = (-16); (g_2 >= 18); g_2++)
    { 
        int16_t l_5 = 0x543BL;
        int32_t l_132 = 0x547262EDL;
        int32_t l_147 = 7L;
        int32_t l_151[4][2] = {{(-4L),0L},{(-4L),(-4L)},{0L,(-4L)},{(-4L),0L}};
        int i, j;
        l_5 |= 0x4696A485L;
        for (l_5 = 0; (l_5 <= 1); ++l_5)
        { 
            uint64_t l_16[5] = {7UL,7UL,7UL,7UL,7UL};
            struct S0 l_120[4][5][4] = {{{{0x33FEL},{-1L},{1L},{8L}},{{0x648EL},{0xA321L},{0x74A8L},{0x949BL}},{{6L},{0xDC11L},{6L},{0x33FEL}},{{-5L},{0xBEA2L},{0xB20FL},{6L}},{{0xBEA2L},{1L},{1L},{4L}}},{{{0L},{0x45C9L},{1L},{-1L}},{{0xBEA2L},{0x33FEL},{1L},{8L}},{{1L},{0x648EL},{0x7AB3L},{6L}},{{0x7AB3L},{6L},{6L},{0x7AB3L}},{{-2L},{-5L},{8L},{1L}}},{{{0L},{1L},{-1L},{1L}},{{0xB20FL},{0x33FEL},{4L},{1L}},{{0x949BL},{1L},{0x7AB3L},{1L}},{{0xFA02L},{-5L},{0L},{0x7AB3L}},{{0x33FEL},{6L},{0xDC11L},{6L}}},{{{0L},{0x648EL},{0x3C89L},{8L}},{{0x74A8L},{0x33FEL},{-5L},{-1L}},{{8L},{0x45C9L},{0x7AB3L},{4L}},{{8L},{1L},{-5L},{0x7AB3L}},{{0x74A8L},{4L},{0x3C89L},{0L}}}};
            const uint16_t l_141 = 0x738CL;
            int32_t l_145 = 0xE89F1BA8L;
            int32_t l_146 = 0xF4C186D8L;
            int32_t l_148 = 0x92721547L;
            int32_t l_150[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_150[i] = 0xF3F077A8L;
            if (((g_2 ^ 0L) && ((safe_sub_func_uint8_t_u_u((func_10(l_16[3], (safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((0x8F1EL <= l_21), 4UL)) || l_22[0][2]), 4)), g_2, l_16[0], g_2) >= l_5), l_22[0][2])) != l_5)))
            { 
                uint32_t l_123[1][3][4];
                int32_t l_124 = 0xB0CF0C6DL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_123[i][j][k] = 1UL;
                    }
                }
                g_85 &= g_86[0];
                l_124 ^= (l_5 || (safe_rshift_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s((g_86[0] = ((safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u((((((((l_120[3][1][2] , (1UL || (safe_add_func_int8_t_s_s(g_2, 2L)))) | l_16[2]) != g_23) ^ g_102) & 0xBB5CL) & l_123[0][2][1]) ^ l_16[3]), l_120[3][1][2].f0)) == l_16[1]), g_102)), g_79[1][0][1])) >= (-1L))), l_120[3][1][2].f0)) && g_2) || l_123[0][0][2]), l_5)));
            }
            else
            { 
                int16_t l_140 = (-1L);
                uint32_t l_142[4][1][2] = {{{6UL,0x6616590CL}},{{6UL,6UL}},{{0x6616590CL,6UL}},{{6UL,0x6616590CL}}};
                int i, j, k;
                l_143 = ((0x6DL ^ (((l_140 &= (safe_sub_func_uint64_t_u_u(g_105.f0, (safe_rshift_func_int16_t_s_u(((g_86[0] = (safe_lshift_func_int16_t_s_s(((~((--g_137) >= 0x0998L)) >= (l_21 || l_22[1][2])), l_16[3]))) == g_136), l_22[0][2]))))) && 1L) && l_141)) >= l_142[1][0][1]);
                return g_105;
            }
            for (g_55 = 0; (g_55 <= 4); g_55 += 1)
            { 
                int8_t l_144 = 8L;
                int32_t l_149 = 0xB1F90EDDL;
                int32_t l_152[5] = {1L,1L,1L,1L,1L};
                uint32_t l_153 = 18446744073709551615UL;
                int i;
                l_153--;
                g_86[0] = 0x5DEF731FL;
            }
        }
        l_147 = (g_51[0] && ((func_32(g_79[2][0][2]) , (((g_136 | l_151[3][0]) < l_143) & g_51[0])) >= g_51[0]));
    }
    return g_105;
}



static int32_t  func_10(int32_t  p_11, int64_t  p_12, int32_t  p_13, uint32_t  p_14, int32_t  p_15)
{ 
    union U1 l_109 = {-1L};
    g_23--;
    p_11 = (safe_lshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(0UL, ((((g_23 && 0xB622B607800FF68ELL) , (safe_mod_func_uint16_t_u_u(((((func_32(func_34(p_12)) , l_109) , l_109.f0) ^ 0xB1L) == g_2), 0x67A9L))) != p_13) > l_109.f0))), l_109.f0));
    return g_79[2][0][2];
}



static union U1  func_32(const uint8_t  p_33)
{ 
    int64_t l_59 = 0L;
    int32_t l_75[1];
    union U1 l_108[2][4][5] = {{{{3L},{3L},{0x11L},{0x7BL},{0x1CL}},{{0x2EL},{0xF0L},{1L},{0x66L},{2L}},{{3L},{0x66L},{-1L},{0x12L},{0x12L}},{{0x2EL},{0x11L},{0x2EL},{-1L},{-1L}}},{{{3L},{0x11L},{1L},{3L},{0xF0L}},{{6L},{0x66L},{0x12L},{1L},{3L}},{{0x20L},{0xF0L},{1L},{0xF0L},{0x20L}},{{0x1CL},{3L},{0x2EL},{0xF0L},{1L}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_75[i] = 0L;
    if (l_59)
    { 
        const uint32_t l_87 = 4294967286UL;
        int32_t l_104 = 0L;
        for (g_23 = 11; (g_23 == 15); g_23 = safe_add_func_uint32_t_u_u(g_23, 1))
        { 
            int64_t l_68[1];
            int32_t l_74 = 1L;
            int i;
            for (i = 0; i < 1; i++)
                l_68[i] = 0xB0229B02088C4B50LL;
            if ((~(g_23 | (!(~((safe_rshift_func_uint8_t_u_u(((+l_68[0]) ^ g_23), 7)) <= (!(l_74 = (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((g_55 & p_33), 0x0913L)), 1L))))))))))
            { 
                uint64_t l_78 = 18446744073709551613UL;
                const struct S0 l_82 = {8L};
                int32_t l_91 = 0x0895210AL;
                g_86[0] = (g_85 ^= (((g_55++) >= ((g_79[2][0][2] ^= l_78) | g_51[0])) || (((safe_lshift_func_uint16_t_u_u((l_82 , (safe_mod_func_uint16_t_u_u(g_51[0], 65533UL))), 8)) && 1UL) <= g_79[2][0][2])));
                g_86[0] |= p_33;
                l_91 = ((g_79[2][0][2] && (l_87 ^ p_33)) | (safe_mod_func_uint64_t_u_u((g_90 = (((p_33 , g_51[0]) , 0x9552BC05L) | l_78)), p_33)));
            }
            else
            { 
                int32_t l_103 = 0x812ED699L;
                g_85 ^= ((safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(((g_86[0] > ((l_103 = (((2L && (((safe_div_func_int8_t_s_s((0xC9D3DA5920033C81LL != (l_75[0] &= (safe_mod_func_uint16_t_u_u((g_102 |= 65529UL), g_90)))), p_33)) < l_59) > 1L)) , 7L) ^ g_90)) || g_102)) && 0x5FDD6C5526C9E8DFLL), g_23)), l_59)), 4)) , p_33);
                l_104 |= l_87;
            }
            g_86[0] = g_2;
        }
        return g_105;
    }
    else
    { 
        for (g_85 = 0; (g_85 >= 0); g_85 -= 1)
        { 
            int i;
            if (l_75[g_85])
                break;
            g_86[g_85] = (safe_div_func_int16_t_s_s(l_75[g_85], g_2));
            g_86[g_85] = g_86[g_85];
        }
        return l_108[0][2][0];
    }
}



static const uint8_t  func_34(int32_t  p_35)
{ 
    int64_t l_49 = 0x35D5D909CC0F90B8LL;
    uint32_t l_50 = 0UL;
    uint32_t l_52[2][3][1] = {{{0xC990B51EL},{0xC990B51EL},{0x9DEAB2DDL}},{{0xC990B51EL},{0xC990B51EL},{0x9DEAB2DDL}}};
    int32_t l_53 = 0x7A5C6A8BL;
    int32_t l_54 = 0L;
    int i, j, k;
lbl_58:
    l_53 = (l_52[0][0][0] = (safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_add_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((0UL != (0xD3610CB4E3473EDELL == (g_51[0] ^= ((!(safe_mod_func_uint16_t_u_u((((l_49 = p_35) , (0x87D30FA2L != 0xAC29BA1FL)) , 1UL), 0xDFEBL))) > l_50)))), 8L)), 1)) , 7L), 0x7610B5C7B12393DFLL)) , l_49) >= g_23), 0x62ED5BB0C7F2BAC4LL)), p_35)));
    for (l_50 = 0; (l_50 <= 0); l_50 += 1)
    { 
        ++g_55;
        if (l_49)
            goto lbl_58;
    }
    return l_49;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_51[i], "g_51[i]", print_hash_value);

    }
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_79[i][j][k], "g_79[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
