// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c4170207.c --- cctest case csmith_c4170207 (csmith seed 3289842183)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ac8d043 */
/* @exp_ticks 0x206e */
/* @sim_err 4595 */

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

// Options:   -s 3289842183 -o /tmp/csmith_gen_cgy2vds7/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   int32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   uint32_t  f1;
   uint16_t  f2;
   uint8_t  f3;
};
#pragma pack(pop)

struct S2 {
   int64_t  f0;
   int64_t  f1;
   uint32_t  f2;
};

struct S3 {
   struct S0  f0;
   volatile uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   struct S1  f0;
   int8_t  f1;
   volatile struct S1  f2;
   const uint8_t  f3;
   struct S2  f4;
};
#pragma pack(pop)

union U8 {
   int16_t  f0;
   uint64_t  f1;
};


static union U8 g_14 = {-4L};
static uint8_t g_22 = 0x25L;
static volatile struct S3 g_24 = {{0x2BC92CEBL,0x36E903ADL,4294967295UL},0UL};
static uint8_t g_30 = 1UL;
static volatile int32_t g_32 = 0x0EEBEB99L;
static volatile int8_t g_33[4][2] = {{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}};
static volatile int32_t g_34 = 0xC78B9398L;
static volatile uint64_t g_35 = 0xF5258DDFA37A4C66LL;
static struct S3 g_48 = {{0xF85525C5L,0x7F45EA77L,4294967292UL},4UL};
static uint32_t g_52 = 0xB5E68274L;
static int32_t g_53[2] = {0x5332CF88L,0x5332CF88L};
static struct S3 g_54 = {{0xFBC2A5DEL,0x3EDE1F3CL,4294967295UL},0x6DCE4D36L};
static volatile struct S4 g_88 = {{{0x0D02F7E1L,0L,4294967289UL},0x911152ACL,65535UL,0x96L},0x82L,{{4294967293UL,0xAA81E9DAL,4294967293UL},18446744073709551610UL,0x1592L,1UL},0xC3L,{5L,-1L,5UL}};
static uint32_t g_92 = 0x7347B2A0L;
static int32_t g_103 = 0L;
static int32_t g_135 = 0x1088D654L;
static volatile struct S3 g_147 = {{0x6137C482L,-3L,4294967287UL},5UL};
static const struct S4 g_150 = {{{4294967295UL,0x8E73D7E6L,0x4C367A67L},0xB5E5F98BL,4UL,255UL},0xC2L,{{0x8CF20DE4L,0L,0x6CE900BCL},0x65785B64L,0x1AD4L,0xD5L},6UL,{0x8A08BE86FCF0EC28LL,0x2C1471146A460BA7LL,4UL}};
static volatile struct S3 g_175[4] = {{{4294967286UL,0xBAF9D1F0L,0x5CD17527L},0x8AACDA7BL},{{4294967286UL,0xBAF9D1F0L,0x5CD17527L},0x8AACDA7BL},{{4294967286UL,0xBAF9D1F0L,0x5CD17527L},0x8AACDA7BL},{{4294967286UL,0xBAF9D1F0L,0x5CD17527L},0x8AACDA7BL}};
static const struct S3 g_184 = {{1UL,0x12024AF7L,4294967295UL},18446744073709551615UL};
static volatile uint64_t g_207 = 1UL;



static uint64_t  func_1(void);
static int32_t  func_2(uint64_t  p_3);
static const struct S4  func_4(int32_t  p_5, uint8_t  p_6, int16_t  p_7, struct S0  p_8, uint32_t  p_9);
static uint8_t  func_10(union U8  p_11, uint16_t  p_12, int32_t  p_13);




static uint64_t  func_1(void)
{ 
    struct S2 l_23 = {7L,0x9CC027682C5A4ECBLL,1UL};
    int32_t l_25 = 0x13F8C547L;
    int32_t l_151 = 0x839BF05DL;
    int16_t l_210 = (-8L);
    int32_t l_217[4];
    int i;
    for (i = 0; i < 4; i++)
        l_217[i] = 1L;
    if (func_2((l_151 = (func_4(((0x00D3L ^ 0L) != func_10(g_14, (safe_rshift_func_int16_t_s_u((((l_25 = ((~((((safe_mul_func_int8_t_s_s((g_22 = ((safe_div_func_uint64_t_u_u(g_14.f0, 0x39425A33ED863780LL)) , (-3L))), 0x6EL)) , l_23) , g_24) , 8UL)) | l_23.f2)) , l_23.f1) , l_25), 7)), l_23.f1)), g_30, l_23.f1, g_48.f0, g_54.f0.f1) , l_23.f1))))
    { 
        int16_t l_179 = (-3L);
        int64_t l_188 = 0L;
        int32_t l_195 = 1L;
lbl_214:
        if ((~((safe_add_func_int32_t_s_s(0x15D321DFL, (safe_add_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((g_175[1] , (safe_add_func_int64_t_s_s((+((0xF936FB5AL > (0x8D38L ^ 65535UL)) >= l_179)), l_179))), g_150.f3)), g_150.f0.f1)), 3UL)), g_135)), g_150.f4.f0)))) == g_150.f4.f0)))
        { 
            uint32_t l_187 = 0x33DCD6FFL;
            int32_t l_192 = 0L;
            for (g_92 = 0; (g_92 != 36); g_92 = safe_add_func_uint16_t_u_u(g_92, 3))
            { 
                int32_t l_185 = 0x49A0EF9BL;
                int32_t l_189[5] = {0x94D31AF1L,0x94D31AF1L,0x94D31AF1L,0x94D31AF1L,0x94D31AF1L};
                int i;
                l_189[2] |= (l_188 ^= ((safe_add_func_int8_t_s_s((-10L), ((g_184 , ((l_185 ^ ((+(7L <= l_185)) , l_187)) <= l_187)) || 0xA409L))) | 0xD0B8CB3FL));
                if (g_33[1][0])
                    continue;
                g_53[1] = (((l_179 >= g_175[1].f0.f0) > g_22) & ((safe_div_func_uint64_t_u_u(l_192, l_23.f0)) <= l_189[2]));
            }
        }
        else
        { 
            uint16_t l_208 = 0x98EEL;
            int8_t l_211 = 3L;
            for (g_22 = 4; (g_22 < 51); g_22 = safe_add_func_int16_t_s_s(g_22, 6))
            { 
                const uint16_t l_206[3] = {0x05A5L,0x05A5L,0x05A5L};
                int32_t l_209 = 9L;
                int i;
                l_195 = g_135;
                g_53[1] = (safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((((l_179 | (g_150.f0.f1 && (((safe_div_func_uint16_t_u_u(l_25, ((safe_mul_func_uint8_t_u_u(((l_151 = ((((safe_lshift_func_int16_t_s_s(((l_23.f0 < l_206[2]) & g_30), l_23.f0)) , g_207) , g_14.f1) >= l_25)) || l_208), l_209)) || l_208))) == g_184.f0.f0) & l_210))) | l_25) >= l_210), l_211)), g_48.f0.f1));
            }
        }
        if ((safe_lshift_func_uint16_t_u_u(l_188, 0)))
        { 
            struct S2 l_215 = {0x8EE976175C34AAEELL,0x242C2FB3528B51C1LL,0x9FFFE23AL};
            if (l_188)
                goto lbl_214;
            for (l_23.f1 = 0; (l_23.f1 <= 1); l_23.f1 += 1)
            { 
                g_88.f4 = l_215;
            }
        }
        else
        { 
            struct S2 l_216 = {0L,0xC7DE2BD186E39A06LL,0x5AA2538BL};
            for (l_195 = 1; (l_195 >= 0); l_195 -= 1)
            { 
                return l_188;
            }
            l_216 = (g_14 , l_23);
        }
    }
    else
    { 
        return g_184.f0.f2;
    }
    l_217[3] |= g_35;
    return g_14.f0;
}



static int32_t  func_2(uint64_t  p_3)
{ 
    int64_t l_158[4];
    int32_t l_160 = 0xF3C17A56L;
    struct S2 l_161 = {-1L,-1L,0x0073F68BL};
    int i;
    for (i = 0; i < 4; i++)
        l_158[i] = (-7L);
    g_103 = (g_88.f2.f1 | (g_150.f0 , ((safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(p_3, 0xE61B7FCEL)), 5)) == g_150.f0.f3), g_52)) && p_3)));
    if ((l_158[1] |= p_3))
    { 
        int32_t l_159 = 0L;
        l_159 = l_158[1];
        l_160 = l_159;
        g_53[1] = g_24.f0.f2;
    }
    else
    { 
        g_88.f4 = l_161;
    }
    return l_160;
}



static const struct S4  func_4(int32_t  p_5, uint8_t  p_6, int16_t  p_7, struct S0  p_8, uint32_t  p_9)
{ 
    int16_t l_132 = (-8L);
    int32_t l_133 = (-9L);
    int32_t l_134 = 0xE61D3DFDL;
    int32_t l_138 = (-7L);
    int32_t l_139 = 0x666B4555L;
    int32_t l_140 = 0xB3AAB27DL;
    int32_t l_141 = 1L;
    int32_t l_142[2][5][2] = {{{4L,4L},{4L,0x307A3123L},{4L,4L},{4L,0x307A3123L},{4L,4L}},{{4L,0x307A3123L},{4L,4L},{4L,0x307A3123L},{4L,4L},{4L,0x307A3123L}}};
    uint64_t l_144 = 7UL;
    int i, j, k;
    if (p_5)
    { 
        union U8 l_126 = {0x51ACL};
        uint16_t l_127[2][2] = {{0x9164L,0x9164L},{0x9164L,0x9164L}};
        int i, j;
        g_53[1] &= (p_5 = (+g_88.f2.f1));
        l_127[1][1] |= (p_5 = (g_88.f1 ^ ((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(g_54.f0.f2, (safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(p_8.f1, (l_126 , g_14.f0))), l_126.f0)))), 4)) , p_6)));
    }
    else
    { 
        struct S1 l_129 = {{4294967294UL,-1L,1UL},0x11363E69L,6UL,1UL};
        int32_t l_136 = 0L;
        int32_t l_137[4][5] = {{0x154AAB11L,7L,0L,7L,0x154AAB11L},{0x154AAB11L,7L,0L,7L,0x154AAB11L},{0x154AAB11L,7L,0L,7L,0x154AAB11L},{0x154AAB11L,7L,0L,7L,0x154AAB11L}};
        int8_t l_143 = 6L;
        int i, j;
        l_133 = (safe_unary_minus_func_int16_t_s((((((p_9 <= ((l_129 , (safe_mod_func_int64_t_s_s((((g_48.f0.f1 = (1UL ^ ((l_132 >= p_6) <= g_48.f0.f2))) , p_8.f1) < p_9), 0x552F5CE17B3754A3LL))) ^ p_5)) == 0x9FL) || l_129.f2) & l_129.f3) < g_88.f3)));
        --l_144;
    }
    p_5 |= (g_14 , (((((g_147 , ((p_8.f0 & (g_24.f0.f0 ^ p_8.f0)) | p_8.f1)) <= p_8.f0) <= p_8.f0) || p_9) , g_88.f1));
    for (g_135 = 0; (g_135 == 6); g_135++)
    { 
        return g_150;
    }
    return g_88;
}



static uint8_t  func_10(union U8  p_11, uint16_t  p_12, int32_t  p_13)
{ 
    uint64_t l_26[5][4] = {{18446744073709551607UL,0x3783EA6DE45221BALL,0xA15B627429123EBALL,0x3783EA6DE45221BALL},{0x3783EA6DE45221BALL,18446744073709551615UL,0xA15B627429123EBALL,0xA15B627429123EBALL},{18446744073709551607UL,18446744073709551607UL,0x3783EA6DE45221BALL,0xA15B627429123EBALL},{0x27CF5738F5E69144LL,18446744073709551615UL,0x27CF5738F5E69144LL,0x3783EA6DE45221BALL},{0x27CF5738F5E69144LL,0x3783EA6DE45221BALL,0x3783EA6DE45221BALL,0x27CF5738F5E69144LL}};
    int32_t l_31 = 0x227CDBA0L;
    struct S2 l_68[1] = {{-7L,0xE4EBAA9A2C06FE3ALL,0UL}};
    int32_t l_93 = 0x1219C124L;
    uint64_t l_114 = 8UL;
    int i, j;
    for (g_14.f1 = 0; (g_14.f1 <= 3); g_14.f1 += 1)
    { 
        int32_t l_55 = 0x8F1CEF17L;
        uint32_t l_56 = 0xC9306A2EL;
        struct S0 l_61 = {0x6A738CF3L,0x2ABDB3BFL,2UL};
        struct S2 l_78 = {3L,0x8774359D1E7CDF61LL,4294967295UL};
        for (p_11.f0 = 0; (p_11.f0 <= 3); p_11.f0 += 1)
        { 
            int i, j;
            if (l_26[(g_14.f1 + 1)][g_14.f1])
            { 
                uint32_t l_27 = 0xB8492355L;
                if (l_26[(g_14.f1 + 1)][g_14.f1])
                    break;
                if (l_27)
                    break;
            }
            else
            { 
                l_31 = (((0x2CL > (0x19E541960CC19AB5LL != 0UL)) > (((safe_mul_func_uint16_t_u_u(0x6ABBL, l_26[4][1])) || g_30) & 0xC80CL)) == g_14.f0);
                g_35++;
            }
        }
        p_13 = ((p_11.f0 != l_26[0][2]) && ((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((((((((safe_mul_func_int8_t_s_s((g_53[1] = (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((g_48 , (safe_unary_minus_func_uint32_t_u(((g_52 &= (safe_mul_func_int16_t_s_s(p_11.f0, l_31))) && 0xC2A8L)))), p_11.f0)), 13))), 0xD0L)) ^ l_31) , g_54) , l_55) <= 1UL) > 0L) == 0xEAL), p_13)), l_31)) || l_56));
        for (g_54.f0.f2 = 0; (g_54.f0.f2 <= 3); g_54.f0.f2 += 1)
        { 
            uint32_t l_64 = 4294967294UL;
            int32_t l_115 = 0x314E3B0AL;
            for (l_55 = 0; (l_55 <= 3); l_55 += 1)
            { 
                int16_t l_65[3][5][2] = {{{0x68D3L,0x5705L},{0x6C81L,0x54C3L},{0x6C81L,0x5705L},{0x68D3L,0x5705L},{0x6C81L,0x54C3L}},{{0x6C81L,0x5705L},{0x68D3L,0x5705L},{0x6C81L,0x54C3L},{0x6C81L,0x5705L},{0x68D3L,0x5705L}},{{0x6C81L,0x54C3L},{0x6C81L,0x5705L},{0x68D3L,0x5705L},{0x6C81L,0x54C3L},{0x6C81L,0x5705L}}};
                int i, j, k;
                g_53[1] = (0xCA95679DL && ((((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u((((((l_61 , ((safe_mod_func_int8_t_s_s(g_53[1], l_64)) >= 2UL)) >= l_26[1][2]) ^ g_22) || g_54.f0.f0) != g_48.f0.f1), p_13)), 5)) || p_12) | 3UL) || l_65[2][4][1]));
            }
            if (((safe_mod_func_int16_t_s_s(((((l_68[0] , 3UL) & (safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((((((safe_div_func_uint64_t_u_u(((-3L) > (1UL | g_35)), 0x8A9CFEDF41299D89LL)) < 0x3CL) || 0x3FL) == 0x9082328EFC35FD51LL) && 0x8215CFFAB6C5F393LL), 1L)), 6))) ^ 0xFF46EBA2L) || 0x5B464587L), p_12)) >= g_22))
            { 
                uint32_t l_75 = 0x7A6C7913L;
                g_34 ^= p_12;
                ++l_75;
            }
            else
            { 
                uint64_t l_85[5];
                int32_t l_91[4][4][5] = {{{0x31CAA5DFL,(-1L),1L,0x31CAA5DFL,0xC97F7709L},{1L,1L,1L,1L,(-1L)},{0L,(-1L),0L,0L,0xC97F7709L},{8L,0x9D5B4B6DL,1L,8L,0L}},{{0L,1L,1L,0L,(-1L)},{1L,0x9D5B4B6DL,6L,1L,0L},{0x31CAA5DFL,(-1L),1L,0x31CAA5DFL,0xC97F7709L},{1L,1L,1L,1L,(-1L)}},{{0L,(-1L),0L,0L,0xC97F7709L},{8L,0x9D5B4B6DL,1L,8L,0L},{0L,1L,1L,0L,(-1L)},{1L,0x9D5B4B6DL,6L,1L,0L}},{{0x31CAA5DFL,(-1L),1L,0x31CAA5DFL,0xC97F7709L},{1L,1L,1L,1L,(-1L)},{0L,(-1L),0L,0L,0xC97F7709L},{8L,0x9D5B4B6DL,1L,8L,0L}}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_85[i] = 0x682C58D3A23B2AD6LL;
                l_78 = l_68[0];
                l_93 = (safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((l_85[2] ^= p_11.f0), 1)), (l_31 = (safe_sub_func_int8_t_s_s(((l_64 | (g_88 , (safe_lshift_func_int16_t_s_s((l_91[1][1][4] = 1L), g_92)))) >= g_22), l_64))))), g_53[1]));
                l_93 &= (l_115 = (safe_sub_func_int16_t_s_s(0x74C1L, (!((--g_22) && ((((safe_add_func_uint64_t_u_u((g_103 |= (--l_26[g_14.f1][g_14.f1])), (safe_add_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(0UL, 0x782E0D5DEA337768LL)), (p_13 = ((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(0xDB33L, g_34)), 4)), p_11.f0)) ^ 0L)))))) < g_48.f0.f1) & l_114) , l_61.f1))))));
            }
        }
        for (g_103 = 3; (g_103 >= 0); g_103 -= 1)
        { 
            struct S2 l_116 = {-1L,1L,0xE871084FL};
            l_78 = (l_116 = g_88.f4);
        }
    }
    return l_68[0].f2;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_14.f1, "g_14.f1", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_24.f0.f0, "g_24.f0.f0", print_hash_value);
    transparent_crc(g_24.f0.f1, "g_24.f0.f1", print_hash_value);
    transparent_crc(g_24.f0.f2, "g_24.f0.f2", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_33[i][j], "g_33[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_48.f0.f0, "g_48.f0.f0", print_hash_value);
    transparent_crc(g_48.f0.f1, "g_48.f0.f1", print_hash_value);
    transparent_crc(g_48.f0.f2, "g_48.f0.f2", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_53[i], "g_53[i]", print_hash_value);

    }
    transparent_crc(g_54.f0.f0, "g_54.f0.f0", print_hash_value);
    transparent_crc(g_54.f0.f1, "g_54.f0.f1", print_hash_value);
    transparent_crc(g_54.f0.f2, "g_54.f0.f2", print_hash_value);
    transparent_crc(g_54.f1, "g_54.f1", print_hash_value);
    transparent_crc(g_88.f0.f0.f0, "g_88.f0.f0.f0", print_hash_value);
    transparent_crc(g_88.f0.f0.f1, "g_88.f0.f0.f1", print_hash_value);
    transparent_crc(g_88.f0.f0.f2, "g_88.f0.f0.f2", print_hash_value);
    transparent_crc(g_88.f0.f1, "g_88.f0.f1", print_hash_value);
    transparent_crc(g_88.f0.f2, "g_88.f0.f2", print_hash_value);
    transparent_crc(g_88.f0.f3, "g_88.f0.f3", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_88.f2.f0.f0, "g_88.f2.f0.f0", print_hash_value);
    transparent_crc(g_88.f2.f0.f1, "g_88.f2.f0.f1", print_hash_value);
    transparent_crc(g_88.f2.f0.f2, "g_88.f2.f0.f2", print_hash_value);
    transparent_crc(g_88.f2.f1, "g_88.f2.f1", print_hash_value);
    transparent_crc(g_88.f2.f2, "g_88.f2.f2", print_hash_value);
    transparent_crc(g_88.f2.f3, "g_88.f2.f3", print_hash_value);
    transparent_crc(g_88.f3, "g_88.f3", print_hash_value);
    transparent_crc(g_88.f4.f0, "g_88.f4.f0", print_hash_value);
    transparent_crc(g_88.f4.f1, "g_88.f4.f1", print_hash_value);
    transparent_crc(g_88.f4.f2, "g_88.f4.f2", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_147.f0.f0, "g_147.f0.f0", print_hash_value);
    transparent_crc(g_147.f0.f1, "g_147.f0.f1", print_hash_value);
    transparent_crc(g_147.f0.f2, "g_147.f0.f2", print_hash_value);
    transparent_crc(g_147.f1, "g_147.f1", print_hash_value);
    transparent_crc(g_150.f0.f0.f0, "g_150.f0.f0.f0", print_hash_value);
    transparent_crc(g_150.f0.f0.f1, "g_150.f0.f0.f1", print_hash_value);
    transparent_crc(g_150.f0.f0.f2, "g_150.f0.f0.f2", print_hash_value);
    transparent_crc(g_150.f0.f1, "g_150.f0.f1", print_hash_value);
    transparent_crc(g_150.f0.f2, "g_150.f0.f2", print_hash_value);
    transparent_crc(g_150.f0.f3, "g_150.f0.f3", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2.f0.f0, "g_150.f2.f0.f0", print_hash_value);
    transparent_crc(g_150.f2.f0.f1, "g_150.f2.f0.f1", print_hash_value);
    transparent_crc(g_150.f2.f0.f2, "g_150.f2.f0.f2", print_hash_value);
    transparent_crc(g_150.f2.f1, "g_150.f2.f1", print_hash_value);
    transparent_crc(g_150.f2.f2, "g_150.f2.f2", print_hash_value);
    transparent_crc(g_150.f2.f3, "g_150.f2.f3", print_hash_value);
    transparent_crc(g_150.f3, "g_150.f3", print_hash_value);
    transparent_crc(g_150.f4.f0, "g_150.f4.f0", print_hash_value);
    transparent_crc(g_150.f4.f1, "g_150.f4.f1", print_hash_value);
    transparent_crc(g_150.f4.f2, "g_150.f4.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_175[i].f0.f0, "g_175[i].f0.f0", print_hash_value);
        transparent_crc(g_175[i].f0.f1, "g_175[i].f0.f1", print_hash_value);
        transparent_crc(g_175[i].f0.f2, "g_175[i].f0.f2", print_hash_value);
        transparent_crc(g_175[i].f1, "g_175[i].f1", print_hash_value);

    }
    transparent_crc(g_184.f0.f0, "g_184.f0.f0", print_hash_value);
    transparent_crc(g_184.f0.f1, "g_184.f0.f1", print_hash_value);
    transparent_crc(g_184.f0.f2, "g_184.f0.f2", print_hash_value);
    transparent_crc(g_184.f1, "g_184.f1", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
