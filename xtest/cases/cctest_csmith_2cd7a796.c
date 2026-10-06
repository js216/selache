// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2cd7a796.c --- cctest case csmith_2cd7a796 (csmith seed 752330646)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4896591f */
/* @exp_ticks 0x1339 */
/* @sim_err 8.35 */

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

// Options:   -s 752330646 -o /tmp/csmith_gen_xl7kz126/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint64_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

struct S2 {
   const int16_t  f0;
   int32_t  f1;
   const uint32_t  f2;
   const int64_t  f3;
   int64_t  f4;
   uint32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   uint8_t  f1;
   struct S0  f2;
   uint32_t  f3;
   int8_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U3 {
   int8_t  f0;
   uint8_t  f1;
   struct S1  f2;
   uint32_t  f3;
};

union U4 {
   struct S0  f0;
   const int32_t  f1;
};

union U5 {
   uint16_t  f0;
};


static uint64_t g_14 = 0xD1A4E665969A22DBLL;
static int8_t g_20 = 1L;
static struct S2 g_31[3] = {{-10L,0xA74D4B4BL,18446744073709551615UL,-1L,0x328129EC6EA3D881LL,8UL},{-10L,0xA74D4B4BL,18446744073709551615UL,-1L,0x328129EC6EA3D881LL,8UL},{-10L,0xA74D4B4BL,18446744073709551615UL,-1L,0x328129EC6EA3D881LL,8UL}};
static uint32_t g_59[2][4] = {{18446744073709551615UL,18446744073709551613UL,18446744073709551615UL,18446744073709551613UL},{18446744073709551615UL,18446744073709551613UL,18446744073709551615UL,18446744073709551613UL}};
static int32_t g_71 = 0x5D8998D4L;
static union U5 g_79 = {0x8317L};
static int64_t g_127 = 3L;
static int32_t g_143 = 0xFFFD36A2L;
static uint8_t g_154 = 0x6CL;
static union U3 g_157 = {0xC7L};
static int8_t g_176[4][1][4] = {{{0L,9L,9L,0L}},{{9L,0L,9L,9L}},{{0L,0L,0L,0L}},{{0L,9L,9L,0L}}};
static uint16_t g_180[1][2] = {{0x603DL,0x603DL}};
static int32_t g_183 = 6L;
static uint16_t g_184 = 0UL;
static struct S0 g_193 = {0xB8E932EB66CF8E74LL,0x01EFL};
static uint32_t g_194 = 0x3E68E44BL;
static int16_t g_211 = 0x88D3L;
static uint8_t g_244 = 0UL;
static int32_t g_246 = 1L;
static int32_t g_247 = (-7L);
static int8_t g_253[4][1][5] = {{{1L,1L,3L,1L,3L}},{{1L,1L,3L,1L,3L}},{{1L,1L,3L,1L,3L}},{{1L,1L,0xC3L,0L,0xC3L}}};
static uint16_t g_254 = 0x2E7CL;
static union U4 g_257 = {{0UL,0x56A4L}};
static uint32_t g_352 = 0x9248F3E3L;



static union U4  func_1(void);
static uint8_t  func_12(uint64_t  p_13);
static int32_t  func_15(const uint64_t  p_16);
static const uint64_t  func_17(uint32_t  p_18, union U5  p_19);




static union U4  func_1(void)
{ 
    uint32_t l_8 = 0UL;
    int32_t l_174 = 0x121E25C6L;
    int32_t l_177[2];
    union U4 l_191 = {{0x0A05798251A3F53ALL,65535UL}};
    uint16_t l_212 = 65531UL;
    int32_t l_262[3];
    uint8_t l_353[1][4][5] = {{{0x0AL,0x0AL,0x57L,0x0AL,0x0AL},{247UL,0x6FL,247UL,247UL,0x6FL},{0x0AL,0UL,0UL,0x0AL,0UL},{0x6FL,0x6FL,6UL,0x6FL,0x6FL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_177[i] = 0L;
    for (i = 0; i < 3; i++)
        l_262[i] = 0xD3BF97C4L;
    if ((safe_mod_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((safe_div_func_uint16_t_u_u(l_8, ((+0L) , (safe_lshift_func_int8_t_s_u(l_8, 2))))), (g_157.f2.f1 = func_12(g_14)))) > g_31[2].f4), 0xC37BL)))
    { 
        int32_t l_173 = 8L;
        int32_t l_175 = 0L;
        int32_t l_178 = (-10L);
        int32_t l_179 = 9L;
        g_180[0][1]++;
        g_184++;
    }
    else
    { 
        uint64_t l_189 = 0x63B70AC92BCF4DB2LL;
        int32_t l_190 = 0xA368C117L;
        int64_t l_192 = (-1L);
        union U4 l_248 = {{0x1718A239945770A4LL,65532UL}};
        int32_t l_251[4][4][2] = {{{0x32ECA9E0L,1L},{0xB609BCA0L,0xFA3D070EL},{0xFA3D070EL,0xB609BCA0L},{1L,0x32ECA9E0L}},{{1L,0xB609BCA0L},{0xFA3D070EL,0xFA3D070EL},{0xB609BCA0L,1L},{0x32ECA9E0L,1L}},{{0xB609BCA0L,0xFA3D070EL},{0xFA3D070EL,0xB609BCA0L},{1L,0x32ECA9E0L},{1L,0xB609BCA0L}},{{0xFA3D070EL,0xFA3D070EL},{0xB609BCA0L,1L},{0x32ECA9E0L,1L},{0xB609BCA0L,0xFA3D070EL}}};
        int i, j, k;
        l_190 = (safe_div_func_uint16_t_u_u(0x2C4FL, l_189));
        for (l_190 = 0; (l_190 >= 0); l_190 -= 1)
        { 
            int16_t l_213[3];
            int32_t l_245[2];
            int i;
            for (i = 0; i < 3; i++)
                l_213[i] = 0x30E8L;
            for (i = 0; i < 2; i++)
                l_245[i] = 0x5E1387A8L;
            for (g_157.f2.f1 = 0; (g_157.f2.f1 <= 0); g_157.f2.f1 += 1)
            { 
                return l_191;
            }
            g_194 |= (((g_31[2].f4 = (g_127 &= (0xA243L <= g_31[2].f0))) >= l_192) & (g_193 , l_192));
            for (g_143 = 0; (g_143 >= 0); g_143 -= 1)
            { 
                int i, j;
                g_71 = ((safe_div_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint16_t_u_u(g_180[l_190][(l_190 + 1)], g_180[l_190][(l_190 + 1)])), 6)) > ((((safe_div_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((safe_add_func_uint8_t_u_u(((g_211 |= (safe_mul_func_uint16_t_u_u(((g_176[1][0][2] = (g_157.f2.f4 = 0x93L)) , g_180[l_190][(l_190 + 1)]), g_20))) , l_189), g_180[l_190][(l_190 + 1)])) , (-5L)), l_191.f0.f1)), l_212)) == l_192) && l_213[2]), g_154)) >= g_31[2].f3) < l_190) == 0xA45322D5L)), g_59[0][2])) >= g_20);
                g_244 = (g_71 = ((safe_mul_func_int8_t_s_s((((~(safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((~(safe_add_func_int64_t_s_s(((g_127 = l_213[0]) < (safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((((g_176[0][0][1] <= ((safe_mod_func_uint16_t_u_u(0UL, (safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u(g_180[0][0], 0x1EL)), l_213[0])), 2)))) > (-8L))) < 5UL) != g_31[2].f0), g_180[0][0])), l_177[1])), l_191.f1))), 0x730730238BE1AEA9LL))), 6L)) & 0xEE80L), 0x839FL)), g_176[3][0][3])) || 0UL), 11))) | 8UL) < g_176[1][0][2]), l_192)) >= g_180[l_190][(l_190 + 1)]));
                g_247 = (g_246 ^= (g_176[1][0][2] || (((((l_245[0] |= g_31[2].f0) >= ((g_71 ^= ((-9L) && l_190)) ^ g_183)) , l_190) != 65529UL) < 3UL)));
            }
        }
        if (((l_248 , g_184) == ((g_211 != ((l_190 = (((((safe_div_func_int32_t_s_s(g_244, g_31[2].f0)) , g_154) <= g_157.f1) > l_190) && g_183)) & 252UL)) != 0x830CF97334A1C847LL)))
        { 
            int64_t l_252 = 0xDC8CDDD8CA945547LL;
            struct S2 l_258 = {0xAA79L,0x077B5E05L,0xAC87C860L,1L,0L,1UL};
            const uint16_t l_282 = 0xB15AL;
            g_247 = 0L;
            g_254++;
            if ((l_191.f0.f0 <= 65529UL))
            { 
                return g_257;
            }
            else
            { 
                int64_t l_259 = 0x9673AEC1CF444A0ELL;
                uint64_t l_260[4];
                uint8_t l_265 = 0x11L;
                int32_t l_283[1];
                int i;
                for (i = 0; i < 4; i++)
                    l_260[i] = 18446744073709551615UL;
                for (i = 0; i < 1; i++)
                    l_283[i] = 0xB48FF07AL;
                l_262[2] = ((((l_258 , l_259) ^ (g_127 = (((((l_260[1] = 0xFEL) < (g_157.f1 |= (safe_unary_minus_func_int8_t_s(((l_259 != 2L) > g_143))))) >= l_248.f0.f0) < g_193.f0) > l_259))) & g_180[0][0]) | 0x63B82698L);
                l_283[0] = (safe_div_func_uint32_t_u_u((++l_265), (safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(0x27L, 4)) ^ (safe_mod_func_uint32_t_u_u(0x9198AFD0L, (safe_mod_func_int16_t_s_s(g_246, (safe_sub_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((g_257 , l_258.f2) > 65535UL), l_258.f2)) , g_14), 6)) & g_253[1][0][1]), l_282))))))) >= l_248.f1), g_193.f1))));
            }
        }
        else
        { 
            uint32_t l_286[4][2];
            int64_t l_294 = 1L;
            int32_t l_301 = 0L;
            int32_t l_302 = (-1L);
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_286[i][j] = 0x1B8BEBA2L;
            }
            if ((safe_mod_func_int32_t_s_s((18446744073709551608UL | 1UL), l_286[2][1])))
            { 
                int8_t l_295 = 0L;
                g_247 = (l_295 = (l_248.f0 , (((safe_mod_func_uint64_t_u_u(g_180[0][1], (safe_unary_minus_func_int64_t_s((safe_mod_func_int8_t_s_s((l_286[2][1] > ((0x7AL & 0x73L) <= l_248.f0.f1)), (-9L))))))) , g_31[2].f5) >= l_294)));
                return l_191;
            }
            else
            { 
                uint16_t l_300[4] = {65529UL,65529UL,65529UL,65529UL};
                int i;
                l_302 = (1UL & (l_301 |= ((safe_mod_func_uint16_t_u_u((g_257 , ((0L ^ (safe_rshift_func_int16_t_s_u(3L, l_300[0]))) , l_177[0])), l_286[2][1])) >= l_212)));
            }
        }
    }
    for (g_254 = 0; (g_254 <= 7); g_254 = safe_add_func_int16_t_s_s(g_254, 6))
    { 
        uint8_t l_311 = 4UL;
        int32_t l_314[4];
        int32_t l_315[3];
        int i;
        for (i = 0; i < 4; i++)
            l_314[i] = 0xF3017F13L;
        for (i = 0; i < 3; i++)
            l_315[i] = 0x3A4488A8L;
        l_315[1] = (safe_mul_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(g_253[1][0][1], (l_314[1] = (safe_mul_func_uint16_t_u_u(l_311, (safe_rshift_func_uint8_t_u_s((g_31[2].f2 && l_311), 3))))))) && 0UL) > g_254) > g_31[2].f2), g_127));
        l_315[0] = ((safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((-3L), ((g_157.f0 = (safe_add_func_int64_t_s_s((((g_157.f1 , (safe_sub_func_uint64_t_u_u((((g_253[2][0][4] |= (safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(l_314[1], (!g_127))), l_8))) || 0x9AL) , l_177[1]), g_176[2][0][1]))) & 0L) & l_314[2]), 0x3A83FA97DFDE01A9LL))) <= l_212))), g_59[1][0])) > l_311);
        if (g_31[2].f5)
            continue;
    }
    g_71 = ((--g_154) <= (l_177[1] = (safe_sub_func_uint8_t_u_u(((+(((g_14 ^= 0x86A80E99DC0556BELL) != (l_353[0][3][3] = ((0x37457197L | ((0x5CCB47C0F13302F4LL >= (((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s(((l_174 = (g_257.f0.f1 = (safe_mul_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((((g_143 = ((safe_add_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(((((safe_div_func_uint32_t_u_u((g_193.f0 >= 0x0AL), l_8)) & l_174) && 4294967289UL) , (-9L)), 7)) == 0xC0L), g_194)) ^ g_127)) , g_193.f1) != l_177[1]) || g_253[1][0][0]), l_191.f0.f0)) ^ l_174) == 0x4FL), 0x21L)))) || 0xAD38L), 5)), g_352)), 0xAB6A065113E63DB5LL)), l_177[1])) || l_191.f0.f0) ^ g_184)) >= (-9L))) < l_191.f0.f1))) | (-3L))) ^ l_177[1]), 0xE1L))));
    return g_257;
}



static uint8_t  func_12(uint64_t  p_13)
{ 
    uint8_t l_25[2];
    union U5 l_26 = {2UL};
    struct S0 l_115 = {0x09139E91ECAE5D5DLL,0xCB7FL};
    int32_t l_131 = 0L;
    int32_t l_132 = 0xF8F6A068L;
    int32_t l_137 = (-8L);
    const int16_t l_171 = 0L;
    int i;
    for (i = 0; i < 2; i++)
        l_25[i] = 5UL;
    if (func_15(func_17((g_14 & ((g_20 = p_13) == (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((((-1L) || ((l_25[1] < 0xF92E6C0B333EE676LL) , l_25[1])) | l_25[1]), 15)), g_14)))), l_26)))
    { 
lbl_110:
        for (g_20 = 22; (g_20 <= (-23)); --g_20)
        { 
            int64_t l_91 = 0x212E26E4AE4714FELL;
            l_91 &= p_13;
        }
    }
    else
    { 
        int64_t l_98 = 0x088E2D1E931266FBLL;
        int16_t l_107 = 0L;
        int32_t l_128[2];
        int i;
        for (i = 0; i < 2; i++)
            l_128[i] = (-1L);
        for (l_26.f0 = 0; (l_26.f0 <= 1); l_26.f0 += 1)
        { 
            uint32_t l_105 = 0UL;
            struct S0 l_106 = {1UL,0x0782L};
            int32_t l_108 = 1L;
            union U4 l_109 = {{0xD253E6AFD11FF246LL,1UL}};
            g_71 = (safe_mod_func_uint8_t_u_u(((((safe_sub_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(l_98, (safe_div_func_uint64_t_u_u(((l_108 ^= (((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s((~(l_105 , ((l_106 , (g_31[2].f3 | l_98)) <= g_59[1][1]))))), p_13)) , 5UL) , l_107)) | g_31[2].f4), g_59[0][3])))), 0xCDCAF520L)) , l_109) , l_108) <= g_59[1][1]), 0xBEL));
            if (l_105)
                goto lbl_110;
            for (l_107 = 1; (l_107 >= 0); l_107 -= 1)
            { 
                int i, j;
                return g_59[l_107][(l_26.f0 + 2)];
            }
        }
        for (g_14 = (-22); (g_14 == 15); g_14 = safe_add_func_uint32_t_u_u(g_14, 6))
        { 
            int32_t l_126 = (-6L);
            for (l_107 = 1; (l_107 >= 0); l_107 -= 1)
            { 
                int i, j;
                l_128[0] = (safe_div_func_int32_t_s_s((g_59[l_107][(l_107 + 2)] && (p_13 = (l_115 , (safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((g_127 = (((g_71 <= (safe_add_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(p_13, g_59[l_107][(l_107 + 2)])) && p_13), 0xEC59EA23L)), l_126))) > 0UL) ^ 0x35A0DCE6L)), p_13)), l_126))))), l_107));
            }
        }
    }
    l_132 = (g_71 = ((safe_div_func_uint16_t_u_u(((g_127 , (l_25[1] == 0xBF9D0A13L)) >= (l_131 = ((p_13 <= p_13) || l_25[0]))), p_13)) == g_31[2].f4));
    if ((((l_137 |= (l_25[1] && (((l_131 < (((safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(p_13, p_13)), g_31[2].f2)) ^ p_13) >= g_31[2].f3)) , l_132) >= p_13))) != 0xAE3155DBL) | 0xB3B0L))
    { 
        uint16_t l_138 = 0UL;
        int32_t l_150 = 0xC2B98898L;
        int32_t l_152 = 0L;
        int32_t l_153 = (-3L);
        uint64_t l_162 = 18446744073709551615UL;
        --l_138;
        for (g_71 = 1; (g_71 >= 0); g_71 -= 1)
        { 
            int32_t l_151[2][4] = {{0x13F0835FL,0x13F0835FL,0x13F0835FL,0x13F0835FL},{0x13F0835FL,0x13F0835FL,0x13F0835FL,0x13F0835FL}};
            const struct S2 l_159 = {3L,0x4758F72BL,18446744073709551614UL,0x837FEA80240E7FB8LL,1L,18446744073709551615UL};
            int i, j;
            if ((p_13 != (g_143 >= ((((safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_150 = (safe_mul_func_int16_t_s_s(((l_25[g_71] &= (((g_79 , g_71) ^ p_13) & 0xD7195131L)) != 248UL), 0x4CD4L))), g_143)), p_13)) == 0UL) && g_143) || l_138))))
            { 
                l_151[1][3] = (-10L);
                g_154++;
                g_143 ^= g_154;
            }
            else
            { 
                uint8_t l_163 = 0xE9L;
                l_163 = ((g_157 , (!p_13)) <= (l_162 = (l_159 , (safe_rshift_func_int16_t_s_u((l_159.f3 != p_13), g_71)))));
            }
        }
        for (g_157.f3 = 0; (g_157.f3 <= 1); g_157.f3 += 1)
        { 
            int32_t l_164 = 2L;
            uint64_t l_172[5][5][1] = {{{0xA823590D9D044D41LL},{2UL},{8UL},{2UL},{0xA823590D9D044D41LL}},{{0UL},{0UL},{0x9903D9C689FF3134LL},{0UL},{0UL}},{{0xA823590D9D044D41LL},{2UL},{8UL},{2UL},{0xA823590D9D044D41LL}},{{0UL},{0UL},{0x9903D9C689FF3134LL},{0UL},{0UL}},{{0xA823590D9D044D41LL},{2UL},{8UL},{2UL},{0xA823590D9D044D41LL}}};
            int i, j, k;
            l_132 = (7UL & l_25[g_157.f3]);
            l_164 &= 0x2523078BL;
            for (l_138 = 0; (l_138 <= 1); l_138 += 1)
            { 
                int32_t l_170[4];
                int i, j;
                for (i = 0; i < 4; i++)
                    l_170[i] = 0x6E296BD5L;
                l_172[0][2][0] ^= ((~18446744073709551607UL) || ((((((((safe_mul_func_int16_t_s_s(g_59[g_157.f3][(l_138 + 2)], (l_170[3] = ((safe_mod_func_int8_t_s_s((g_59[g_157.f3][(l_138 + 2)] && p_13), 1L)) & g_157.f1)))) , p_13) && l_115.f1) <= g_31[2].f5) , 1L) || 0UL) ^ l_171) || g_154));
                l_164 = l_170[3];
            }
        }
    }
    else
    { 
        return g_157.f0;
    }
    return l_25[0];
}



static int32_t  func_15(const uint64_t  p_16)
{ 
    uint32_t l_88[5][5] = {{0x8D19747AL,6UL,0x8D19747AL,0x8D19747AL,6UL},{6UL,0x8D19747AL,0x8D19747AL,6UL,0x8D19747AL},{6UL,6UL,0x41D34D3BL,6UL,6UL},{0x8D19747AL,6UL,0x8D19747AL,0x8D19747AL,6UL},{6UL,0x8D19747AL,0x8D19747AL,6UL,0x8D19747AL}};
    int i, j;
    for (g_79.f0 = 0; (g_79.f0 < 11); g_79.f0++)
    { 
        for (g_20 = (-18); (g_20 <= 8); g_20++)
        { 
            if (g_79.f0)
                break;
            g_71 = (safe_unary_minus_func_int16_t_s((-1L)));
        }
    }
    return l_88[0][4];
}



static const uint64_t  func_17(uint32_t  p_18, union U5  p_19)
{ 
    int16_t l_46 = (-4L);
    int16_t l_47 = 0xBC84L;
    union U5 l_78 = {0xF67DL};
    int32_t l_80 = (-5L);
    int32_t l_81 = (-1L);
    int32_t l_82 = 8L;
    if (((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(g_20, g_14)), (g_31[2] , (safe_div_func_int16_t_s_s((p_19.f0 <= 0x0DL), p_19.f0))))) , p_18))
    { 
        uint8_t l_52[4];
        int32_t l_55 = 0xB515FE49L;
        int32_t l_57[1];
        int32_t l_58 = 5L;
        int i;
        for (i = 0; i < 4; i++)
            l_52[i] = 0xF1L;
        for (i = 0; i < 1; i++)
            l_57[i] = (-8L);
        for (g_14 = 0; (g_14 != 1); ++g_14)
        { 
            uint64_t l_48 = 0x5CD63CCF75BAE5BDLL;
            int32_t l_49 = 0x79C94D23L;
            int32_t l_56 = 4L;
            for (g_20 = 0; (g_20 != (-26)); --g_20)
            { 
                int16_t l_38 = (-10L);
                l_38 |= 0xFFF9752EL;
                l_49 = (safe_add_func_uint64_t_u_u(((!(((((l_46 ^= (safe_rshift_func_int16_t_s_s((-1L), 15))) <= (p_18 <= (0xBA8B036C8609E00CLL && ((-1L) && l_47)))) , p_18) , l_48) <= p_18)) , l_38), 1UL));
            }
            for (l_49 = (-27); (l_49 > 10); l_49 = safe_add_func_uint8_t_u_u(l_49, 1))
            { 
                --l_52[3];
            }
            ++g_59[1][1];
        }
    }
    else
    { 
        uint32_t l_66 = 0x591F28F6L;
        g_71 ^= ((safe_rshift_func_int16_t_s_u((-3L), 13)) != ((((p_18 || ((((safe_lshift_func_int8_t_s_s(l_66, (safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((p_18 &= (g_31[2].f1 , 2UL)), 0x5AE7BE98L)), p_19.f0)))) != 8L) || 65535UL) , 6L)) && 1L) != 0xF8L) < p_19.f0));
        l_82 = ((((((l_81 = ((safe_lshift_func_int16_t_s_u((p_19.f0 ^ (safe_mod_func_int16_t_s_s(l_66, (l_80 = (((((safe_mod_func_uint32_t_u_u((l_78 , (g_79 , 4294967287UL)), (-7L))) , 0x89L) && p_18) != l_46) , g_31[2].f4))))), 12)) < 0xBC07L)) , g_71) , l_81) , l_66) <= 4L) < 6UL);
    }
    return l_78.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_31[i].f0, "g_31[i].f0", print_hash_value);
        transparent_crc(g_31[i].f1, "g_31[i].f1", print_hash_value);
        transparent_crc(g_31[i].f2, "g_31[i].f2", print_hash_value);
        transparent_crc(g_31[i].f3, "g_31[i].f3", print_hash_value);
        transparent_crc(g_31[i].f4, "g_31[i].f4", print_hash_value);
        transparent_crc(g_31[i].f5, "g_31[i].f5", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_59[i][j], "g_59[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_176[i][j][k], "g_176[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_180[i][j], "g_180[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f1, "g_193.f1", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_253[i][j][k], "g_253[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_257.f0.f0, "g_257.f0.f0", print_hash_value);
    transparent_crc(g_257.f0.f1, "g_257.f0.f1", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_352, "g_352", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
