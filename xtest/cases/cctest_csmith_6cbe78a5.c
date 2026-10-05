// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6cbe78a5.c --- cctest case csmith_6cbe78a5 (csmith seed 1824422053)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3641b97 */
/* @exp_ticks 0x1a8b */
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

// Options:   -s 1824422053 -o /tmp/csmith_gen_181zvzdr/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int16_t  f0;
   int16_t  f1;
   const uint16_t  f2;
   const uint32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

struct S2 {
   uint16_t  f0;
   const int16_t  f1;
};

union U3 {
   uint8_t  f0;
   uint32_t  f1;
};


static int32_t g_2 = 1L;
static union U3 g_19 = {8UL};
static int16_t g_40 = 6L;
static uint8_t g_42 = 9UL;
static uint16_t g_44 = 1UL;
static uint32_t g_75[2] = {0x63AEBC01L,0x63AEBC01L};
static struct S2 g_77[4][4][5] = {{{{0x4FD4L,-1L},{0x8FD7L,0xB4E3L},{65535UL,0x4A3DL},{0x4A95L,0L},{65534UL,1L}},{{65534UL,1L},{1UL,-1L},{65528UL,-7L},{65535UL,0x770BL},{2UL,0xACF2L}},{{0x98CFL,0x46DAL},{0x4A95L,0L},{0x4A95L,0L},{0x98CFL,0x46DAL},{1UL,-1L}},{{2UL,0xACF2L},{0x4A95L,0L},{65535UL,1L},{1UL,0xDD98L},{0x98CFL,0x46DAL}}},{{{65535UL,0x770BL},{1UL,-1L},{2UL,0xACF2L},{0xF5FCL,0xD38CL},{0x476FL,0xA9E5L}},{{65535UL,1L},{0x8FD7L,0xB4E3L},{0xE1F6L,1L},{1UL,0xDD98L},{1UL,0xDD98L}},{{0x8FD7L,0xB4E3L},{65535UL,0x770BL},{0x8FD7L,0xB4E3L},{0x98CFL,0x46DAL},{65527UL,3L}},{{0x8FD7L,0xB4E3L},{0x6B51L,0xC19EL},{0xF5FCL,0xD38CL},{65535UL,0x770BL},{65535UL,0x4A3DL}}},{{{65535UL,1L},{0xE1F6L,1L},{1UL,-1L},{0x4A95L,0L},{1UL,0xDD98L}},{{0xE1F6L,1L},{0xF5FCL,0xD38CL},{1UL,-1L},{65535UL,1L},{1UL,-1L}},{{65534UL,1L},{65534UL,1L},{0x69B7L,1L},{0x4A95L,0L},{1UL,-1L}},{{0x8FD7L,0xB4E3L},{0x476FL,0xA9E5L},{0x4FD4L,-1L},{65528UL,-7L},{1UL,0xDD98L}}},{{{0UL,1L},{65528UL,-7L},{65534UL,1L},{65535UL,0x4A3DL},{65535UL,1L}},{{65535UL,0x4A3DL},{0x476FL,0xA9E5L},{0x98CFL,0x46DAL},{0x98CFL,0x46DAL},{0x476FL,0xA9E5L}},{{1UL,0xDD98L},{65534UL,1L},{2UL,0xACF2L},{0x98CFL,0x46DAL},{0xF5FCL,0xD38CL}},{{0x6B51L,0xC19EL},{0xF5FCL,0xD38CL},{65535UL,0x770BL},{65535UL,0x4A3DL},{65528UL,-7L}}}};
static uint16_t g_84 = 0xEB01L;
static struct S0 g_86 = {65535UL,2UL};
static struct S0 g_87 = {0UL,0x7F6A708938AD3921LL};
static int16_t g_88 = 1L;
static int32_t g_112[1] = {0xB9B320AFL};
static struct S1 g_113 = {0xFFF4L,0xB9E1L,0x5AB6L,0UL,0UL};
static uint16_t g_133 = 0x5343L;
static int32_t g_152 = 7L;
static uint8_t g_153 = 0x3FL;
static int32_t g_158 = 0L;
static int32_t g_178 = (-1L);
static uint64_t g_250 = 0x80F0B6039828ED58LL;
static uint8_t g_257 = 0xD1L;



static uint16_t  func_1(void);
static uint64_t  func_6(struct S0  p_7, int8_t  p_8, struct S1  p_9, uint8_t  p_10, int32_t  p_11);
static struct S0  func_12(uint32_t  p_13, int8_t  p_14, int16_t  p_15, uint16_t  p_16);
static uint64_t  func_17(union U3  p_18);




static uint16_t  func_1(void)
{ 
    union U3 l_20 = {249UL};
    int32_t l_201 = 1L;
    uint64_t l_294 = 7UL;
    int64_t l_303 = 8L;
    for (g_2 = (-25); (g_2 > 18); ++g_2)
    { 
        uint8_t l_89 = 1UL;
        uint16_t l_90 = 0x35CDL;
        if ((g_2 , (!(((18446744073709551608UL ^ func_6(func_12(((g_88 = (func_17((l_20 = g_19)) ^ 0x2A51D28A62AF0730LL)) , l_89), l_89, g_77[1][2][2].f1, l_90), g_113.f3, g_113, g_133, l_201)) >= l_90) & l_294))))
        { 
            for (g_86.f0 = 0; (g_86.f0 <= 1); g_86.f0 += 1)
            { 
                int i;
                g_158 = g_75[g_86.f0];
            }
        }
        else
        { 
            for (g_84 = 0; (g_84 <= 0); g_84 += 1)
            { 
                int16_t l_302 = 7L;
                int i;
                g_158 = (l_302 = (safe_add_func_uint8_t_u_u((g_75[(g_84 + 1)] <= g_112[g_84]), (!((safe_rshift_func_uint16_t_u_s(l_201, 1)) & (safe_sub_func_uint64_t_u_u(l_20.f0, g_113.f2)))))));
            }
        }
    }
    return l_303;
}



static uint64_t  func_6(struct S0  p_7, int8_t  p_8, struct S1  p_9, uint8_t  p_10, int32_t  p_11)
{ 
    uint64_t l_204 = 18446744073709551615UL;
    int32_t l_253 = 0L;
    int64_t l_256 = 0x5EA1FB0C5DD68335LL;
    int32_t l_279 = 0x1A96DB85L;
    if ((safe_sub_func_int8_t_s_s((l_204 = 0L), 1L)))
    { 
        for (g_86.f1 = 0; (g_86.f1 < 15); g_86.f1 = safe_add_func_int64_t_s_s(g_86.f1, 9))
        { 
            if (((g_19.f0 || (((safe_mul_func_uint16_t_u_u(p_9.f2, ((safe_mod_func_int16_t_s_s(p_9.f4, (p_7.f0 = 0xC454L))) == l_204))) | (-8L)) <= g_113.f0)) == p_9.f4))
            { 
                p_11 &= (safe_sub_func_int8_t_s_s((g_112[0] < l_204), p_9.f3));
                if (p_11)
                    continue;
                return p_10;
            }
            else
            { 
                if (g_113.f1)
                    break;
                g_158 = 0x028EE803L;
            }
        }
    }
    else
    { 
        uint8_t l_219 = 0x37L;
        int16_t l_244 = (-10L);
        int32_t l_248 = (-1L);
        int32_t l_252 = 0x603C1C09L;
        int32_t l_255[2];
        struct S0 l_280 = {0x203DL,0xBC8D61E737EF24CDLL};
        int i;
        for (i = 0; i < 2; i++)
            l_255[i] = (-1L);
        if ((safe_add_func_int16_t_s_s((safe_add_func_uint32_t_u_u((0x641CL && (-4L)), (safe_mul_func_uint16_t_u_u(0UL, (l_219 ^ l_204))))), g_2)))
        { 
            uint64_t l_220 = 0x4567EDCCD7B2C775LL;
            int32_t l_221 = (-1L);
            int32_t l_233 = 0xE22437CDL;
            for (g_86.f0 = 0; (g_86.f0 <= 1); g_86.f0 += 1)
            { 
                uint16_t l_232 = 1UL;
                int i;
                l_233 = ((((((p_9.f1 |= (g_75[g_86.f0] , (((l_221 = l_220) == ((((safe_lshift_func_uint8_t_u_u(((g_87.f1 = (((safe_sub_func_int64_t_s_s(((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((-1L), (safe_div_func_uint8_t_u_u(247UL, g_88)))), 0xCB9EL)) >= 4294967295UL), g_178)) == g_75[g_86.f0]) >= 0x872575A83E09CE5FLL)) | l_220), l_232)) != g_112[0]) && 0xC83C06E7L) & g_112[0])) | l_220))) , p_9.f2) <= g_113.f4) == 6L) , p_11) && p_9.f1);
            }
        }
        else
        { 
            uint16_t l_251 = 0UL;
            int32_t l_254[4] = {(-10L),(-10L),(-10L),(-10L)};
            int i;
            for (p_9.f4 = 0; (p_9.f4 == 12); p_9.f4 = safe_add_func_uint32_t_u_u(p_9.f4, 3))
            { 
                int32_t l_245[3][4] = {{(-9L),0L,(-9L),(-9L)},{0L,0L,0xAF1C7C4EL,0L},{0L,(-9L),(-9L),0L}};
                int32_t l_249 = 0x30322844L;
                int i, j;
                p_11 = g_87.f1;
                g_158 = ((g_178 , (safe_add_func_int32_t_s_s(((((((0x3A84F11EL > (safe_mod_func_int8_t_s_s((g_250 = (((safe_sub_func_uint32_t_u_u(((((((l_245[1][3] = l_244) || ((l_248 = ((safe_rshift_func_int16_t_s_s(((p_9.f1 == 0UL) ^ g_75[0]), 12)) , g_133)) < p_10)) <= 0x41L) || 9UL) & l_249) >= g_112[0]), p_10)) , 0x44L) <= p_9.f1)), 0xDAL))) , 0x0F14B3650ACC4D4ALL) != g_44) & p_9.f1) && l_251) & (-1L)), p_9.f3))) < (-2L));
                g_257++;
            }
            g_158 = (safe_rshift_func_int8_t_s_u(p_7.f0, 0));
            for (g_86.f0 = 0; (g_86.f0 > 60); g_86.f0 = safe_add_func_int32_t_s_s(g_86.f0, 4))
            { 
                int64_t l_264 = 9L;
                uint64_t l_276 = 0xB5C31CDA9944A5D9LL;
                p_11 = ((g_87.f0 <= 255UL) > l_264);
                g_87 = func_12(g_2, l_251, (((safe_mul_func_int16_t_s_s(p_9.f3, (g_40 = ((safe_add_func_int32_t_s_s((((+0x8861L) , l_253) < p_8), p_9.f3)) > p_11)))) & g_75[1]) & 0x31240E19L), g_86.f1);
                p_7 = func_12(((((safe_add_func_uint32_t_u_u((((p_11 &= (((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s((l_256 > ((p_10 , 0xCC90E365L) && (g_178 ^ g_2))), p_7.f1)), (-6L))) | 4294967294UL) , l_204)) <= (-6L)) > 0xDA15CDC3111986F8LL), l_251)) ^ l_256) > l_264) & p_9.f0), g_112[0], l_276, p_7.f0);
            }
        }
        l_253 |= (p_11 ^= g_77[1][2][2].f1);
        l_280 = func_12(l_255[0], g_84, g_86.f1, ((safe_mod_func_uint32_t_u_u((l_279 <= p_9.f2), g_133)) & l_248));
    }
    p_11 = (safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((l_279 ^ (g_113 , ((l_253 = (safe_sub_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u(0x7E37214903B10FF5LL, ((l_253 || g_158) || l_256))) == g_113.f3) > (-8L)), 1L))) , g_87.f0))), p_7.f1)), 6));
    for (p_11 = 26; (p_11 == (-17)); p_11 = safe_sub_func_uint8_t_u_u(p_11, 1))
    { 
        for (p_8 = 0; (p_8 <= 0); p_8 += 1)
        { 
            for (p_9.f4 = 0; (p_9.f4 <= 1); p_9.f4 += 1)
            { 
                uint16_t l_293[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_293[i] = 0x3B77L;
                l_293[0] = ((safe_sub_func_int32_t_s_s((0x27605DA0L < g_75[p_9.f4]), ((g_75[p_9.f4] , g_75[p_9.f4]) && 1UL))) , g_84);
            }
        }
    }
    return p_10;
}



static struct S0  func_12(uint32_t  p_13, int8_t  p_14, int16_t  p_15, uint16_t  p_16)
{ 
    int64_t l_102[2];
    int64_t l_123 = 0x1D411996AC18B040LL;
    int32_t l_125 = (-1L);
    struct S0 l_132 = {4UL,0xC583A0B3D9A39686LL};
    union U3 l_139 = {246UL};
    const int64_t l_159 = 1L;
    int16_t l_191[4][3] = {{1L,1L,0x6FF1L},{0x2E6DL,0x6FF1L,0x6FF1L},{0x6FF1L,0xC0AAL,0xCF9DL},{0x2E6DL,0xC0AAL,0x2E6DL}};
    const int32_t l_192 = 0L;
    int32_t l_193 = 0x71523963L;
    int32_t l_196 = 1L;
    uint64_t l_197 = 3UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_102[i] = 0xB2509B59B1E0FC07LL;
    if ((g_87.f1 ^ (0x724DDD4CL == (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(p_14, 1L)), g_87.f1)))))
    { 
        int8_t l_122[5][4][1] = {{{(-1L)},{0L},{0L},{(-1L)}},{{6L},{(-1L)},{0L},{0L}},{{(-1L)},{6L},{(-1L)},{0L}},{{0L},{(-1L)},{6L},{(-1L)}},{{0L},{0L},{(-1L)},{6L}}};
        int32_t l_154 = 0x832723F9L;
        struct S0 l_155 = {0x0C8DL,1UL};
        int i, j, k;
        if ((g_84 < g_19.f0))
        { 
            int16_t l_99 = 0x70F7L;
            int32_t l_107 = (-4L);
            int32_t l_111 = 0xCA717395L;
            l_99 = (safe_lshift_func_uint16_t_u_u(p_15, 12));
            l_102[1] = (safe_lshift_func_int16_t_s_u(l_99, 3));
            g_112[0] ^= (safe_lshift_func_uint16_t_u_u(((l_107 = (safe_mul_func_uint16_t_u_u(l_99, g_86.f1))) , (p_16 = 1UL)), (safe_mul_func_int8_t_s_s((((((g_42 = (l_111 = (safe_unary_minus_func_int64_t_s((-1L))))) >= g_87.f1) != l_99) & p_14) , g_75[0]), p_13))));
        }
        else
        { 
            int64_t l_124 = 0xD4CACFD22C8C0895LL;
            uint8_t l_140 = 0x40L;
            int32_t l_142 = 0L;
            l_125 &= ((((((g_113 , (safe_rshift_func_uint16_t_u_s(p_14, (safe_div_func_int64_t_s_s((l_124 = ((safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(((l_123 = ((l_122[3][0][0] > ((((((g_19 , 5L) , l_122[3][0][0]) <= (-3L)) , l_122[1][1][0]) | g_113.f0) <= g_75[0])) ^ g_113.f1)) && p_13), g_44)), p_15)) >= p_13)), g_113.f4))))) , g_113.f1) || 0x54CDL) > 0xE4L) && 0x4C41C8DEL) > (-3L));
            if (((safe_div_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((((l_132 = l_132) , p_15) != (((g_133 == (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_int32_t_s((((((l_139 , 3L) == p_16) <= g_113.f1) & g_77[1][2][2].f0) ^ l_102[0]))), g_133)), g_88))) < l_140) & g_19.f0)), 7)), 0L)) | p_15), p_16)) & g_86.f0))
            { 
                int8_t l_141 = 0x35L;
                l_141 = l_122[3][0][0];
                l_142 = p_13;
                l_154 = (g_153 &= (safe_add_func_int32_t_s_s((0x49L & ((g_152 = (safe_add_func_uint32_t_u_u(0UL, ((~(safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((((l_132.f1 , 0x8117L) || l_139.f0) < 0UL), 5)), g_75[1]))) & 0xD9L)))) <= l_140)), 0xBADF4511L)));
            }
            else
            { 
                return l_155;
            }
        }
    }
    else
    { 
        int32_t l_180 = 0x5B276619L;
        struct S0 l_200 = {65535UL,7UL};
        for (g_153 = 0; (g_153 < 26); ++g_153)
        { 
            uint32_t l_162 = 0xBBAAEE78L;
            int32_t l_179[5][5][3] = {{{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L}},{{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L}},{{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L}},{{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L}},{{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L},{0x3E1308BAL,0x38820329L,0x38820329L},{0xBDCD76EBL,1L,1L}}};
            struct S0 l_195 = {0x2165L,1UL};
            int i, j, k;
            if (((g_158 = p_13) == ((l_159 <= ((g_19.f1 = p_13) > (((safe_lshift_func_uint16_t_u_s((p_14 & 0xCDEBCC86662D1DE3LL), l_162)) == p_14) | g_2))) || p_14)))
            { 
                uint8_t l_173 = 0x2DL;
                g_158 ^= ((((safe_mod_func_int8_t_s_s((l_179[1][0][0] = ((g_87.f1 = (safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(p_13, (safe_rshift_func_int16_t_s_s((((((0x7845B2E7L <= (((safe_mod_func_int64_t_s_s((g_178 = (l_173 < (safe_sub_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((l_173 | g_84), p_14)), 0x8BL)))), (-8L))) == g_113.f4) == 0x2A718D19L)) > p_16) || p_13) < g_113.f1) != g_113.f1), 13)))), g_86.f0))) < g_113.f1)), l_180)) <= l_180) , 0UL) == 0xE9993CBD2EE514DALL);
                l_193 = (l_125 = ((p_14 = (safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((l_159 , ((safe_rshift_func_int8_t_s_s(((((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_180, l_191[2][1])), (((l_102[1] && 1L) ^ g_112[0]) , 1UL))) && l_192) | p_14) , 0x51L), p_15)) || p_14)) != (-1L)) != g_133), g_178)), 10))) > 2L));
            }
            else
            { 
                struct S0 l_194 = {65528UL,0x9208D764150C39DALL};
                l_195 = l_194;
                if (g_86.f0)
                    break;
            }
        }
        l_197++;
        l_200 = l_200;
    }
    return l_132;
}



static uint64_t  func_17(union U3  p_18)
{ 
    union U3 l_32[2] = {{1UL},{1UL}};
    int64_t l_33 = 0x6BD0D42AD015B01DLL;
    int32_t l_41 = (-2L);
    struct S0 l_74 = {0xBBA4L,18446744073709551615UL};
    int i;
    if (((p_18.f1 = g_2) != ((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((safe_add_func_uint8_t_u_u((!((((g_19.f0 ^= (l_32[0] , ((l_33 >= (safe_lshift_func_int16_t_s_s(l_32[0].f0, l_33))) & l_33))) != g_2) && g_19.f0) ^ g_2)), l_33)), 0x9C3FL)) >= g_2), l_33)), 3)) ^ l_33), l_33)) > g_2)))
    { 
lbl_45:
        g_42 = (l_41 = (safe_mul_func_uint16_t_u_u(0x435CL, ((((((g_19.f0 , (safe_add_func_int8_t_s_s((g_40 = ((7UL && g_19.f0) && l_33)), l_32[0].f0))) ^ p_18.f0) && g_40) , 0x2C752785L) > 3UL) ^ g_2))));
    }
    else
    { 
        g_44 = (~1L);
        if (p_18.f0)
            goto lbl_45;
    }
    for (g_40 = 0; (g_40 <= 1); g_40 += 1)
    { 
        int16_t l_63 = 0L;
        int32_t l_64 = 0x736453D1L;
        int32_t l_65 = 0x33FFCD55L;
        uint16_t l_66[2];
        int i;
        for (i = 0; i < 2; i++)
            l_66[i] = 65535UL;
        l_65 = (safe_sub_func_int64_t_s_s((safe_div_func_int32_t_s_s((((safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u(2UL, (((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s(((safe_lshift_func_uint16_t_u_u(l_33, 0)) ^ ((l_64 = (((safe_sub_func_uint8_t_u_u((g_42 <= ((((safe_rshift_func_uint16_t_u_s(p_18.f1, 8)) && l_63) , g_2) , 0x91CDL)), l_32[0].f0)) , 0xEDB5L) == (-1L))) , l_63)))), l_63)) , g_19.f0) | 0x9B58ECE9L))), p_18.f1)) != 0x9986219EL) & 0x604811E3L), g_19.f0)), p_18.f1));
        if (g_44)
            continue;
        ++l_66[0];
    }
    for (p_18.f1 = 0; (p_18.f1 >= 28); ++p_18.f1)
    { 
        uint64_t l_71 = 0x1DC99B0BF1997376LL;
        int32_t l_76 = 0x5C15DC1CL;
        int32_t l_81 = 0xEF5641E6L;
        l_71 &= 9L;
        if (((p_18.f0 == ((((safe_rshift_func_uint8_t_u_s(((((-2L) && (l_74 , p_18.f0)) == g_42) != g_2), p_18.f0)) && l_74.f0) >= l_74.f1) && (-5L))) , p_18.f0))
        { 
            g_75[0] |= p_18.f1;
            l_76 = g_19.f0;
            if (g_40)
                continue;
        }
        else
        { 
            struct S2 l_78 = {0x92D0L,0L};
            if ((g_77[1][2][2] , (g_84 = (l_78 , (safe_lshift_func_int16_t_s_s((l_81 , (g_40 = ((safe_rshift_func_int16_t_s_s(l_78.f0, l_78.f1)) & g_19.f0))), g_77[1][2][2].f1))))))
            { 
                const struct S0 l_85 = {0xCC0CL,0x3A2C1E63FD683588LL};
                g_86 = l_85;
                return p_18.f0;
            }
            else
            { 
                return g_84;
            }
        }
        g_87 = (g_86 = g_86);
    }
    return g_75[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_75[i], "g_75[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_77[i][j][k].f0, "g_77[i][j][k].f0", print_hash_value);
                transparent_crc(g_77[i][j][k].f1, "g_77[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_112[i], "g_112[i]", print_hash_value);

    }
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_113.f1, "g_113.f1", print_hash_value);
    transparent_crc(g_113.f2, "g_113.f2", print_hash_value);
    transparent_crc(g_113.f3, "g_113.f3", print_hash_value);
    transparent_crc(g_113.f4, "g_113.f4", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
