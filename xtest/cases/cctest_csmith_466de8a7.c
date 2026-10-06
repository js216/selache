// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_466de8a7.c --- cctest case csmith_466de8a7 (csmith seed 1181608103)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69780d33 */
/* @exp_ticks 0x17a7 */
/* @sim_err 7.62 */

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

// Options:   -s 1181608103 -o /tmp/csmith_gen_3eh1zu98/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int16_t  f1;
   const int16_t  f2;
   uint16_t  f3;
   const int8_t  f4;
};
#pragma pack(pop)

struct S1 {
   uint16_t  f0;
};

union U2 {
   uint32_t  f0;
};

union U3 {
   const struct S0  f0;
   int16_t  f1;
};

union U4 {
   uint32_t  f0;
   const volatile struct S0  f1;
   struct S0  f2;
   volatile int32_t  f3;
};

union U5 {
   uint32_t  f0;
   uint32_t  f1;
};

union U6 {
   volatile uint64_t  f0;
   volatile int32_t  f1;
};


static volatile uint8_t g_2 = 0x10L;
static union U2 g_17 = {0x9BE5411AL};
static uint64_t g_40 = 18446744073709551615UL;
static uint8_t g_41 = 0xEAL;
static int32_t g_44 = 0x4ACDFF90L;
static int8_t g_45 = 1L;
static const struct S1 g_48 = {0x82BCL};
static struct S1 g_49 = {0x903AL};
static uint32_t g_57 = 0x5738F5E6L;
static const struct S0 g_66 = {0xDDL,0xE786L,0xD486L,0xFCCFL,-8L};
static const uint32_t g_67 = 0x0EEBEB99L;
static volatile union U4 g_75 = {0xCF5132FCL};
static volatile union U3 g_115[4] = {{{0UL,0L,0xAE40L,0x142CL,0x1DL}},{{0UL,0L,0xAE40L,0x142CL,0x1DL}},{{0UL,0L,0xAE40L,0x142CL,0x1DL}},{{0UL,0L,0xAE40L,0x142CL,0x1DL}}};
static volatile int64_t g_130 = (-6L);
static int8_t g_131 = 0x9CL;
static struct S1 g_138[2] = {{1UL},{1UL}};
static uint16_t g_180[5] = {65533UL,65533UL,65533UL,65533UL,65533UL};
static volatile union U4 g_181[2][5][3] = {{{{0x209A790DL},{4294967292UL},{0x209A790DL}},{{1UL},{1UL},{1UL}},{{0x209A790DL},{4294967292UL},{0x209A790DL}},{{1UL},{1UL},{1UL}},{{0x209A790DL},{4294967292UL},{0x209A790DL}}},{{{1UL},{1UL},{1UL}},{{0x209A790DL},{4294967292UL},{0x209A790DL}},{{1UL},{1UL},{1UL}},{{0x209A790DL},{4294967292UL},{0x209A790DL}},{{1UL},{1UL},{1UL}}}};
static const volatile union U6 g_182[5][5] = {{{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL}},{{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL}},{{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL}},{{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL},{0x7574EA98C39ED3BELL}},{{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL},{0x14E3B0AB2CF5B4EFLL},{0UL}}};
static int32_t g_199 = (-1L);
static volatile int16_t g_200 = 0x4753L;
static uint8_t g_204[1] = {4UL};
static const uint64_t g_213 = 6UL;



static int32_t  func_1(void);
static int8_t  func_5(uint32_t  p_6, uint32_t  p_7, const uint16_t  p_8, const uint64_t  p_9);
static const struct S0  func_10(struct S1  p_11, int16_t  p_12, uint64_t  p_13, union U2  p_14, const int32_t  p_15);
static struct S1  func_18(uint16_t  p_19);




static int32_t  func_1(void)
{ 
    struct S1 l_16 = {1UL};
    int32_t l_214 = 0x81E76E4EL;
    l_214 ^= (((g_2 || (((safe_div_func_int32_t_s_s(1L, (func_5((func_10(l_16, g_2, l_16.f0, g_17, g_17.f0) , g_45), g_66.f2, l_16.f0, g_67) & l_16.f0))) > l_16.f0) == 18446744073709551612UL)) <= g_48.f0) || l_16.f0);
    return g_182[2][1].f1;
}



static int8_t  func_5(uint32_t  p_6, uint32_t  p_7, const uint16_t  p_8, const uint64_t  p_9)
{ 
    uint32_t l_72 = 4294967295UL;
    int32_t l_78 = 0xC3AC0F78L;
    struct S1 l_92 = {0x67CEL};
    union U2 l_154[2][4] = {{{4294967289UL},{4294967295UL},{4294967289UL},{4294967295UL}},{{4294967289UL},{4294967295UL},{4294967289UL},{4294967295UL}}};
    uint8_t l_166 = 0xCBL;
    int i, j;
    if (((safe_rshift_func_int16_t_s_u(((safe_mod_func_int8_t_s_s(0x39L, l_72)) >= (safe_div_func_int64_t_s_s(g_44, 0x684E8D7FF0BA59A1LL))), l_72)) < 255UL))
    { 
        int64_t l_90 = 3L;
        int32_t l_91 = 0xA5DE23EDL;
        union U5 l_98 = {4294967294UL};
        int32_t l_136 = 0xA50A4B5AL;
        l_78 = ((g_75 , ((g_17.f0 & (safe_div_func_int8_t_s_s((g_66.f1 != (((g_44 | 18446744073709551613UL) & 247UL) && 248UL)), p_8))) ^ p_9)) != l_72);
        if ((safe_sub_func_uint8_t_u_u(g_66.f4, (safe_add_func_int8_t_s_s((g_45 = (!(safe_mod_func_uint8_t_u_u(1UL, (safe_mul_func_int8_t_s_s((g_45 < (l_91 = (((l_90 &= (safe_mod_func_uint16_t_u_u(0x2CF8L, l_78))) , g_66.f3) , l_90))), g_57)))))), p_7)))))
        { 
            int32_t l_97 = 4L;
            uint64_t l_99[4] = {1UL,1UL,1UL,1UL};
            int i;
            g_49 = l_92;
            g_75.f3 = ((safe_lshift_func_int8_t_s_s(((0xF0EF7C86B8A71A37LL > ((safe_div_func_int16_t_s_s((g_44 | l_97), (l_98 , 0xDA06L))) & p_8)) < 0xCF39A3708275CA95LL), g_67)) | l_99[2]);
            for (l_78 = 0; (l_78 < 3); ++l_78)
            { 
                int64_t l_114 = 0x854C362A02F93315LL;
                int32_t l_132 = 0L;
                g_75.f3 = (g_17.f0 , (safe_lshift_func_int8_t_s_u(((safe_mul_func_int16_t_s_s((p_6 > (safe_add_func_int64_t_s_s((((((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((p_7 < (2UL && g_66.f2)), (-1L))), 0)), g_40)) || 1UL) >= 0x1577BE73L) && 0xBD3FL) || p_9), l_114))), g_66.f0)) | 0x34L), 5)));
                l_132 = ((g_115[0] , (g_131 = (safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_u((g_45 = ((safe_mod_func_uint16_t_u_u(((l_91 = ((65531UL > ((safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(((safe_div_func_uint64_t_u_u(l_99[3], l_92.f0)) < l_99[2]), l_99[0])), 0xE4B197733A1BBB5DLL)) , 0x53A0L)) < g_115[0].f0.f3)) , g_130), 65534UL)) , g_48.f0)), 5)) ^ 0x8AL), 4)), g_49.f0)))) <= p_7);
            }
        }
        else
        { 
            for (l_72 = 27; (l_72 == 25); l_72 = safe_sub_func_int16_t_s_s(l_72, 9))
            { 
                uint32_t l_135 = 0UL;
                g_44 = ((g_115[0].f0.f1 >= l_98.f1) && p_6);
                l_135 ^= l_72;
            }
            l_136 = 1L;
        }
    }
    else
    { 
        int8_t l_137 = 7L;
        int64_t l_139[2][1][5] = {{{(-10L),(-10L),1L,(-10L),(-10L)}},{{1L,(-10L),1L,1L,(-10L)}}};
        struct S0 l_165 = {0x1BL,0xCB40L,0xA7A8L,0UL,0x7AL};
        struct S1 l_168 = {0xD5B4L};
        int32_t l_175 = 0xC8CE51C6L;
        int i, j, k;
lbl_169:
        g_138[1] = func_18(l_137);
        if ((l_78 > l_139[0][0][3]))
        { 
            uint32_t l_155 = 2UL;
            g_75.f3 = (g_44 = ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_155 |= ((safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((p_8 & l_137), (safe_div_func_uint64_t_u_u((g_115[0].f0.f4 & (l_154[1][1] , g_44)), 0x00996282F370AA81LL)))), p_9)), g_49.f0)), 0x8BL)) <= g_66.f4)), p_8)), p_9)) | 0x156CL));
            for (l_155 = 0; (l_155 <= 0); l_155 += 1)
            { 
                return g_131;
            }
        }
        else
        { 
            uint8_t l_164 = 0UL;
            int32_t l_187 = 0x7DE8CF94L;
            struct S1 l_207[3][2] = {{{1UL},{1UL}},{{1UL},{1UL}},{{1UL},{1UL}}};
            int i, j;
            if ((safe_sub_func_uint8_t_u_u((g_41 = (p_9 && (safe_mul_func_int8_t_s_s((-7L), ((g_40 = ((((l_164 ^= ((safe_mod_func_uint32_t_u_u(((~(!(l_139[0][0][3] | g_66.f4))) | (-5L)), p_7)) && g_41)) == (-5L)) , l_165) , l_166)) < 0x4765F4E788166B7ELL))))), p_6)))
            { 
                struct S1 l_167 = {1UL};
                l_78 = g_115[0].f0.f3;
                l_168 = l_167;
                if (l_165.f0)
                    goto lbl_169;
            }
            else
            { 
                uint64_t l_174 = 18446744073709551615UL;
                l_78 &= (safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((((l_175 = l_174) > ((safe_rshift_func_int8_t_s_s((g_41 >= (safe_add_func_int8_t_s_s((g_131 |= (g_75.f0 & (((((-1L) >= 1L) && 4294967288UL) >= p_6) && g_180[2]))), 0x33L))), p_7)) == p_8)) >= g_44), p_9)), 0L));
            }
            if ((((g_181[1][0][0] , g_182[2][1]) , g_115[0].f0.f0) || (safe_rshift_func_uint8_t_u_u(0x90L, 7))))
            { 
                return g_66.f2;
            }
            else
            { 
                uint16_t l_198 = 0xBB26L;
                int32_t l_201 = 0x4B0332E8L;
                int32_t l_202 = 3L;
                int32_t l_203[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_203[i] = 0L;
                l_187 = (safe_add_func_uint8_t_u_u(((--g_180[2]) < (l_92.f0 , p_9)), (g_138[1].f0 > (safe_sub_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((((((safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s(0L, p_9)), (-3L))) | p_6) ^ l_187) | 2UL) <= 1UL), l_198)) > g_49.f0), g_66.f3)))));
                ++g_204[0];
                l_207[2][1] = func_18(p_9);
            }
        }
        for (l_165.f0 = 0; (l_165.f0 <= 13); l_165.f0 = safe_add_func_int16_t_s_s(l_165.f0, 8))
        { 
            g_199 = ((g_130 | (safe_lshift_func_int16_t_s_u((((g_40 |= (g_131 ^ (((p_6 = ((!0x62L) && (g_213 && 0x7D6FL))) > 4294967294UL) ^ 6L))) <= 5L) , 0x0F32L), p_7))) ^ g_199);
        }
    }
    return p_6;
}



static const struct S0  func_10(struct S1  p_11, int16_t  p_12, uint64_t  p_13, union U2  p_14, const int32_t  p_15)
{ 
    int32_t l_20 = 0xBF35DD75L;
    int32_t l_21 = (-4L);
    p_11 = func_18((l_21 = ((l_20 = 0UL) != g_17.f0)));
    g_44 ^= ((safe_add_func_uint16_t_u_u(((0xB6L || 1L) > ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(l_20, (-1L))), 0xA9D2L)) && 0x23L)), g_2)) & 0x82E93B6AL);
    return g_66;
}



static struct S1  func_18(uint16_t  p_19)
{ 
    uint32_t l_38 = 9UL;
    uint16_t l_42 = 0xFD29L;
    int32_t l_43 = (-1L);
    struct S1 l_59 = {0x0E4BL};
    for (p_19 = (-8); (p_19 == 50); p_19 = safe_add_func_int16_t_s_s(p_19, 5))
    { 
        int64_t l_39 = 0x0FEEA3821C760FC5LL;
        for (g_17.f0 = 0; (g_17.f0 < 55); g_17.f0 = safe_add_func_uint16_t_u_u(g_17.f0, 3))
        { 
            uint64_t l_56 = 0x38E70E9EE1947684LL;
            int32_t l_58 = 0xA2DF500CL;
            g_45 = (g_44 = ((safe_mod_func_uint8_t_u_u((((safe_add_func_int32_t_s_s((g_41 = ((g_40 &= (safe_sub_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((g_2 >= ((safe_mod_func_uint64_t_u_u(p_19, p_19)) && ((l_39 ^= (l_38 || 0L)) & 0x0027L))), g_17.f0)), g_17.f0))) & 0xD777L)), 0UL)) & l_42) && g_17.f0), l_43)) | p_19));
            for (l_39 = 0; (l_39 <= 21); ++l_39)
            { 
                g_49 = g_48;
                l_58 ^= (safe_sub_func_int8_t_s_s((safe_div_func_uint16_t_u_u(p_19, (g_49.f0 = g_17.f0))), (((g_57 &= (safe_add_func_uint64_t_u_u((((g_44 = (g_48.f0 < g_2)) && l_56) , p_19), 0x3783EA6DE45221BALL))) ^ g_17.f0) > 0x5B627429L)));
            }
        }
        g_44 = g_48.f0;
        l_59 = g_48;
    }
    return g_48;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_17.f0, "g_17.f0", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2, "g_66.f2", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f3, "g_75.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_115[i].f0.f0, "g_115[i].f0.f0", print_hash_value);
        transparent_crc(g_115[i].f0.f1, "g_115[i].f0.f1", print_hash_value);
        transparent_crc(g_115[i].f0.f2, "g_115[i].f0.f2", print_hash_value);
        transparent_crc(g_115[i].f0.f3, "g_115[i].f0.f3", print_hash_value);
        transparent_crc(g_115[i].f0.f4, "g_115[i].f0.f4", print_hash_value);
        transparent_crc(g_115[i].f1, "g_115[i].f1", print_hash_value);

    }
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_138[i].f0, "g_138[i].f0", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_180[i], "g_180[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_181[i][j][k].f0, "g_181[i][j][k].f0", print_hash_value);
                transparent_crc(g_181[i][j][k].f3, "g_181[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_182[i][j].f0, "g_182[i][j].f0", print_hash_value);
            transparent_crc(g_182[i][j].f1, "g_182[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_204[i], "g_204[i]", print_hash_value);

    }
    transparent_crc(g_213, "g_213", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
