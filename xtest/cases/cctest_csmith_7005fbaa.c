// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7005fbaa.c --- cctest case csmith_7005fbaa (csmith seed 1879440298)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe2484733 */
/* @exp_ticks 0x14fc */
/* @sim_err 3.23 */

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

// Options:   -s 1879440298 -o /tmp/csmith_gen_8pubmy5m/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

union U1 {
   uint8_t  f0;
   struct S0  f1;
};


static int32_t g_3[3] = {0x759609C3L,0x759609C3L,0x759609C3L};
static int8_t g_9 = 0x01L;
static struct S0 g_49 = {18446744073709551608UL,0x9D3B05E2623EE1E1LL};
static uint8_t g_74 = 0xBEL;
static uint8_t g_75 = 6UL;
static int16_t g_85 = 0x22C9L;
static uint8_t g_88 = 251UL;
static uint8_t g_107 = 255UL;
static union U1 g_115[3] = {{0xCAL},{0xCAL},{0xCAL}};
static int32_t g_119 = 0xE7A36831L;
static uint64_t g_120[4] = {0xF0E5992B028A4BD3LL,0xF0E5992B028A4BD3LL,0xF0E5992B028A4BD3LL,0xF0E5992B028A4BD3LL};
static uint16_t g_123 = 0x044DL;
static int32_t g_129 = (-7L);
static int16_t g_162 = 1L;
static int16_t g_202 = 0L;
static uint16_t g_208[1] = {0xA89EL};
static int8_t g_222 = 0x41L;
static int8_t g_228[2] = {0xF4L,0xF4L};
static int32_t g_229 = (-1L);
static uint8_t g_230 = 0xBBL;
static uint32_t g_250 = 0xD2221DAEL;
static int32_t g_257 = 0x02B31457L;
static uint8_t g_258 = 0UL;



static int8_t  func_1(void);
static struct S0  func_4(const uint8_t  p_5);
static int8_t  func_10(uint64_t  p_11, uint32_t  p_12);
static uint16_t  func_15(uint64_t  p_16, int32_t  p_17, int16_t  p_18, uint16_t  p_19);




static int8_t  func_1(void)
{ 
    int32_t l_2[3][1][2] = {{{2L,2L}},{{2L,2L}},{{2L,2L}}};
    int64_t l_217 = 0x32A9F6D975CF2B21LL;
    int32_t l_249 = 0xC2317E4DL;
    int i, j, k;
    for (g_3[2] = 0; (g_3[2] >= 0); g_3[2] -= 1)
    { 
        uint32_t l_8 = 18446744073709551615UL;
        uint8_t l_26 = 254UL;
        int32_t l_223 = 0xC4052702L;
        uint8_t l_244 = 0UL;
        uint16_t l_273 = 0xD17AL;
        g_115[1].f1 = func_4(((g_115[1].f1.f1 = (safe_div_func_int8_t_s_s((g_9 = l_8), func_10(((safe_mul_func_uint16_t_u_u(func_15((0xDA8EL || (((((safe_rshift_func_uint8_t_u_u(l_26, 6)) & (0x255EBDA18461E707LL < g_3[2])) < g_3[0]) > (-1L)) < l_2[1][0][1])), l_2[2][0][1], l_8, l_2[1][0][1]), 9UL)) > l_8), l_2[1][0][0])))) , g_107));
        g_208[0]++;
        if (((safe_mod_func_uint16_t_u_u(((safe_div_func_int16_t_s_s(((safe_add_func_int8_t_s_s((l_223 = ((((l_217 ^ 0L) && (g_9 = g_88)) >= (((((safe_div_func_int8_t_s_s((g_222 = ((((safe_add_func_uint8_t_u_u(0UL, 2L)) >= g_120[0]) && g_222) & 255UL)), l_26)) && g_88) == 0x51A4L) ^ 6UL) & l_2[1][0][1])) , 0L)), l_217)) , 1L), g_3[0])) < g_115[1].f0), 0xC477L)) == g_3[1]))
        { 
            int8_t l_226 = 0L;
            int32_t l_227 = 0xB58D0A97L;
            l_227 = ((g_49.f1 , ((safe_mod_func_int8_t_s_s(0x26L, ((l_226 = ((l_223 = l_217) == g_120[3])) && l_226))) >= 0x4B5BL)) , (-2L));
            --g_230;
        }
        else
        { 
            struct S0 l_239 = {0xE2319AEFL,0xAD2A3BAFCB356279LL};
            for (g_119 = 0; (g_119 <= 0); g_119 += 1)
            { 
                g_129 &= (((-10L) >= g_222) <= (safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u(g_229, 255UL)), 0)), g_162)));
                g_115[1].f1 = l_239;
            }
        }
        for (l_8 = 0; (l_8 <= 0); l_8 += 1)
        { 
            int8_t l_251 = 0x44L;
            if ((((g_250 &= (g_115[1].f0 != ((l_223 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((l_244 = l_2[2][0][0]), ((safe_lshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((l_249 = ((g_85 = g_88) || 1L)), g_229)), l_217)) , l_2[1][0][1]))), 0UL))) & g_222))) ^ g_75) != g_229))
            { 
                uint32_t l_254 = 4294967295UL;
                uint64_t l_255 = 0x9128E19375EC8F46LL;
                int32_t l_256 = (-8L);
                g_129 = (((-6L) >= (l_251 && ((l_256 = (g_49.f1 && ((((l_254 = ((safe_rshift_func_uint8_t_u_u(255UL, l_251)) <= 0x04B26ACFL)) || (-1L)) | 0xE9B1L) , l_255))) < g_230))) & g_229);
                l_249 |= g_229;
                --g_258;
            }
            else
            { 
                l_249 |= (safe_mul_func_uint8_t_u_u((((g_129 , (((l_223 = (safe_rshift_func_int8_t_s_s((l_2[2][0][0] && (((g_115[2] = g_115[1]) , (safe_sub_func_int32_t_s_s(((safe_add_func_int32_t_s_s(l_251, l_26)) | 7UL), g_3[2]))) == (-7L))), 4))) & 18446744073709551608UL) || (-7L))) >= g_88) && l_251), g_49.f1));
                if (l_223)
                    break;
            }
            g_257 = (((safe_mul_func_uint8_t_u_u((g_75 = (g_258 = (safe_mod_func_uint16_t_u_u(g_208[0], ((l_223 = l_26) & g_250))))), g_129)) <= 0xBEF45837L) ^ 1L);
            l_273++;
            for (g_88 = 0; (g_88 <= 0); g_88 += 1)
            { 
                if (l_249)
                    break;
            }
        }
    }
    return l_217;
}



static struct S0  func_4(const uint8_t  p_5)
{ 
    uint64_t l_128 = 3UL;
    uint8_t l_144 = 0x3EL;
    uint32_t l_163 = 0x2F89F941L;
    int32_t l_174 = (-3L);
    int32_t l_203 = 0xB0C768C1L;
    int32_t l_204 = 0x5B72AD15L;
    uint32_t l_205 = 1UL;
    int32_t l_206[3];
    struct S0 l_207 = {2UL,0x6D5697FC644E58EELL};
    int i;
    for (i = 0; i < 3; i++)
        l_206[i] = (-1L);
    for (g_88 = 0; (g_88 <= 3); g_88 += 1)
    { 
        uint8_t l_156 = 0x4EL;
        union U1 l_166 = {0xAAL};
        int32_t l_173 = (-1L);
        int i;
        g_129 ^= (g_120[g_88] == (8UL | ((l_128 != 1UL) != 0L)));
        for (g_49.f0 = 0; (g_49.f0 < 33); g_49.f0 = safe_add_func_int8_t_s_s(g_49.f0, 5))
        { 
            uint32_t l_132 = 0x827B285FL;
            int32_t l_145[2];
            int32_t l_157 = 8L;
            int32_t l_158 = 0xA62EB872L;
            int8_t l_172 = (-8L);
            int i;
            for (i = 0; i < 2; i++)
                l_145[i] = 0L;
            g_129 = (((((l_132 = g_75) != p_5) != (l_145[0] = (safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u((g_85 = (safe_sub_func_uint32_t_u_u(p_5, (((safe_unary_minus_func_uint8_t_u((safe_lshift_func_int8_t_s_u(l_144, l_145[1])))) > l_145[0]) >= 0xAEF02C85L)))), 15)), 10)), g_49.f0)))) && g_120[g_88]) || g_119);
            l_158 ^= (l_157 |= ((safe_div_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u(g_129, g_120[3])) > (((g_115[1] , ((l_145[0] != p_5) || 0xA4155BC6D30B3EA3LL)) , 0x379BBF3DL) >= p_5)), 0xC2L)) ^ l_156), 0x2B2265A2DF7CCAC8LL)) , 0x2EL), p_5)) != g_120[g_88]), p_5)) || g_49.f0));
            for (g_119 = (-8); (g_119 <= (-24)); --g_119)
            { 
                int32_t l_161 = 1L;
                l_163--;
                g_129 |= (((l_166 , (65535UL >= (l_156 & l_145[1]))) < 1L) ^ g_119);
                l_174 = (((l_173 |= (((0xA2250544DF11EF48LL || (+(safe_mod_func_int8_t_s_s((g_9 = (p_5 > 0x51L)), (safe_mul_func_int16_t_s_s((g_49 , p_5), p_5)))))) >= g_75) , l_172)) < g_49.f1) & l_161);
            }
        }
    }
    l_206[2] = (safe_lshift_func_uint16_t_u_u((((!(((((((((safe_lshift_func_int16_t_s_u((g_75 , (!(g_74 != ((safe_add_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((((g_120[3] = (safe_add_func_uint16_t_u_u((!(safe_lshift_func_uint16_t_u_s((g_123 |= (l_204 = (((safe_add_func_int64_t_s_s((!((safe_rshift_func_int8_t_s_s(((((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_174 = l_144), (~(l_203 = (((((p_5 & g_107) , p_5) , g_3[2]) , g_74) == g_202))))), 0x321DL)) && g_107) ^ l_128) | 0UL), 3)) < g_49.f0)), g_3[0])) != 0x917EL) != 0x02DFL))), g_115[1].f0))), l_205))) == p_5) , p_5), 8L)), l_163)), g_119)) <= g_85)))), 4)) > 8UL) <= 18446744073709551615UL) >= p_5) < l_128) , l_204) == (-3L)) >= l_128) > g_3[2])) == 0x932948FFL) , 0x0242L), l_163));
    return l_207;
}



static int8_t  func_10(uint64_t  p_11, uint32_t  p_12)
{ 
    int32_t l_126 = 1L;
    int32_t l_127 = 0xCEF86206L;
    l_126 |= 0L;
    l_127 |= l_126;
    return p_12;
}



static uint16_t  func_15(uint64_t  p_16, int32_t  p_17, int16_t  p_18, uint16_t  p_19)
{ 
    int32_t l_37 = 0xC3B03C3FL;
    uint32_t l_47[5] = {2UL,2UL,2UL,2UL,2UL};
    struct S0 l_48[1] = {{18446744073709551610UL,0x1F5EB7F464F6128BLL}};
    int32_t l_73 = 0xF5CE9472L;
    int32_t l_87 = 0xA668E547L;
    int8_t l_108 = 8L;
    int32_t l_118 = (-8L);
    int i;
    g_49 = ((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_int8_t_s((safe_add_func_int8_t_s_s((0x5BL >= (((safe_add_func_uint32_t_u_u((!(((safe_rshift_func_uint8_t_u_s(l_37, 3)) || (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((l_47[3] = (safe_mod_func_int8_t_s_s((((~(safe_mul_func_uint16_t_u_u(l_37, (((0x9FA4L ^ l_37) <= 0xF3E4L) && p_17)))) , 0x580EL) == (-9L)), g_3[1]))) != (-4L)), g_3[2])), p_19))) , g_3[2])), g_3[2])) >= g_3[2]) || p_16)), (-8L))))) >= 0x62L), 0x26L)) , l_48[0]);
    if (p_19)
    { 
        uint8_t l_50[1];
        struct S0 l_55 = {0x57AFC499L,0L};
        int32_t l_84 = 1L;
        int32_t l_86[5];
        int i;
        for (i = 0; i < 1; i++)
            l_50[i] = 1UL;
        for (i = 0; i < 5; i++)
            l_86[i] = 0L;
        ++l_50[0];
        for (g_49.f0 = 0; (g_49.f0 != 23); g_49.f0++)
        { 
            struct S0 l_56[1] = {{0xF3F1863DL,0x76FC58AC374484A8LL}};
            int i;
            l_56[0] = l_55;
            for (p_19 = 0; (p_19 < 13); ++p_19)
            { 
                if (l_47[4])
                    break;
            }
            g_75 = ((safe_rshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u(g_49.f0, (safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((p_17 && 0x01L), (((safe_mul_func_int16_t_s_s((g_74 ^= ((safe_lshift_func_int16_t_s_u(((((((safe_rshift_func_uint16_t_u_s(g_3[2], 9)) & g_3[1]) > p_19) > p_18) >= l_73) | 65532UL), 14)) > 1L)), g_49.f0)) != 0x93L) >= 0x48L))), p_16)))), 0)) <= p_19);
        }
        g_88 ^= (((safe_div_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((l_86[1] = (g_74 < (g_85 = (safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(((l_84 = p_16) , g_49.f0), g_49.f0)), g_3[2]))))), l_87)), p_16)) >= p_19) || 250UL);
    }
    else
    { 
        uint32_t l_103 = 0x0A650A97L;
        int32_t l_106 = (-1L);
        g_107 = (safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((l_103 > ((l_47[3] || (+((!(l_106 = ((l_37 , (0x4FL | g_49.f0)) , g_3[2]))) == l_103))) >= p_19)), 4L)), l_103)) | 0x089D3BBD11537C3ELL), l_47[0])), 0x0F24A82083236DA3LL)) | p_17), g_85)), 0x7CL));
        p_17 = l_108;
        l_106 |= (safe_add_func_uint64_t_u_u((l_103 ^ ((g_120[3] = (l_73 , (((g_119 = ((p_17 |= (safe_rshift_func_int8_t_s_u(((l_118 |= (((safe_mod_func_uint32_t_u_u((g_115[1] , (((safe_lshift_func_uint16_t_u_s((g_107 == l_37), 0)) , 0xDE9EF314FBCE5547LL) | g_3[1])), g_107)) > g_85) , 0xF773013AL)) ^ g_75), 3))) > 2UL)) == g_49.f0) != 0x338EL))) >= g_115[1].f0)), 0x59457360C0ABB7B1LL));
    }
    for (p_18 = 0; (p_18 == 8); ++p_18)
    { 
        l_118 = 0xAB71361DL;
        g_123--;
    }
    return p_18;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_115[i].f0, "g_115[i].f0", print_hash_value);

    }
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_208[i], "g_208[i]", print_hash_value);

    }
    transparent_crc(g_222, "g_222", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_228[i], "g_228[i]", print_hash_value);

    }
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
