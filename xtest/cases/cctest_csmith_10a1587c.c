// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_10a1587c.c --- cctest case csmith_10a1587c (csmith seed 279009404)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa3a5e26a */
/* @exp_ticks 0x15ac */
/* @sim_err 3506 */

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

// Options:   -s 279009404 -o /tmp/csmith_gen_5a9yg0kv/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
};


static uint16_t g_10 = 7UL;
static int8_t g_30 = 0x3EL;
static int64_t g_31 = 0x7EA1B14898D08F49LL;
static int64_t g_41 = (-1L);
static struct S0 g_55[2][3][3] = {{{{-1L},{0xD6A6L},{-1L}},{{0x9643L},{0xCA8FL},{0x9643L}},{{-1L},{0xD6A6L},{-1L}}},{{{0x9643L},{0xCA8FL},{0x9643L}},{{-1L},{0xD6A6L},{-1L}},{{0x9643L},{0xCA8FL},{0x9643L}}}};
static uint64_t g_58[5] = {0xB650F83943CDC182LL,0xB650F83943CDC182LL,0xB650F83943CDC182LL,0xB650F83943CDC182LL,0xB650F83943CDC182LL};
static int8_t g_60[2][5][2] = {{{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)}},{{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)},{0xD7L,(-7L)}}};
static union U1 g_79 = {0UL};
static uint64_t g_83[4][5][2] = {{{18446744073709551615UL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{0x0255DAF8E45A0D00LL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{18446744073709551615UL,0xF9F67763B3A31468LL}},{{0x0255DAF8E45A0D00LL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{18446744073709551615UL,0xF9F67763B3A31468LL},{0x0255DAF8E45A0D00LL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL}},{{18446744073709551615UL,0xF9F67763B3A31468LL},{0x0255DAF8E45A0D00LL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{18446744073709551615UL,0xF9F67763B3A31468LL},{0x0255DAF8E45A0D00LL,18446744073709551615UL}},{{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{18446744073709551615UL,0xF9F67763B3A31468LL},{0x0255DAF8E45A0D00LL,18446744073709551615UL},{0x0255DAF8E45A0D00LL,0xF9F67763B3A31468LL},{18446744073709551615UL,0xF9F67763B3A31468LL}}};
static uint16_t g_90 = 65527UL;
static uint16_t g_112[3][5][1] = {{{0UL},{1UL},{0UL},{0x15ACL},{0UL}},{{0x15ACL},{0UL},{1UL},{0UL},{0x15ACL}},{{0UL},{0x15ACL},{0UL},{1UL},{0UL}}};
static uint64_t g_146[1] = {1UL};
static int16_t g_147[4][4] = {{0x6FF5L,7L,0x6FF5L,0x6FF5L},{7L,7L,3L,7L},{7L,0x6FF5L,0x6FF5L,7L},{0x6FF5L,7L,0x6FF5L,0x6FF5L}};
static int8_t g_149 = 0xEFL;
static int16_t g_150 = (-6L);
static uint16_t g_152 = 0xE1D9L;



static union U1  func_1(void);
static int32_t  func_2(struct S0  p_3, int32_t  p_4);
static struct S0  func_5(uint64_t  p_6, uint8_t  p_7, int16_t  p_8, int32_t  p_9);
static uint8_t  func_11(uint32_t  p_12);




static union U1  func_1(void)
{ 
    int64_t l_13 = 0xA9B64FDA7EF5D870LL;
    int32_t l_14 = 0xE6AA1654L;
    uint64_t l_15 = 0xA969AC54C9751580LL;
    const struct S0 l_148 = {0x17C6L};
    int32_t l_151 = (-9L);
    g_147[2][1] &= func_2(func_5(((0xEA2A3B3F365653D4LL > g_10) < func_11(((g_10 == (l_15--)) >= ((((safe_rshift_func_uint16_t_u_u(g_10, g_10)) > l_13) == g_10) <= l_13)))), g_10, g_10, l_13), l_13);
    g_55[0][2][0] = l_148;
    g_152--;
    return g_79;
}



static int32_t  func_2(struct S0  p_3, int32_t  p_4)
{ 
    uint32_t l_57[5][2][5] = {{{0x8C9934B9L,4294967293UL,0x342871EBL,1UL,4294967293UL},{0x9375E773L,4294967288UL,4294967294UL,4294967294UL,4294967288UL}},{{0x8C9934B9L,4294967293UL,0x342871EBL,1UL,4294967293UL},{0x9375E773L,4294967288UL,4294967294UL,4294967294UL,4294967288UL}},{{0x8C9934B9L,4294967293UL,0x342871EBL,1UL,4294967293UL},{0x9375E773L,4294967288UL,4294967294UL,4294967294UL,4294967288UL}},{{0x8C9934B9L,4294967293UL,0x342871EBL,1UL,4294967293UL},{0x9375E773L,4294967288UL,4294967294UL,4294967294UL,4294967288UL}},{{0x8C9934B9L,4294967293UL,0x342871EBL,1UL,4294967293UL},{0x9375E773L,4294967288UL,4294967294UL,4294967294UL,4294967288UL}}};
    int32_t l_59 = 0x9A92ED16L;
    union U1 l_65 = {4294967295UL};
    uint64_t l_145 = 0x81C2D92C0DBAEEB6LL;
    int i, j, k;
    if (g_41)
    { 
        union U1 l_56 = {0xE962DA72L};
        struct S0 l_75 = {0xD205L};
        g_60[0][0][1] ^= (((g_10 | ((((l_59 = (safe_mul_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s((safe_mod_func_int16_t_s_s(((g_55[0][1][1] , l_56) , ((g_58[3] ^= l_57[3][0][4]) <= g_41)), p_3.f0)), (-1L))) || g_30), l_56.f0))) != 0UL) , 0x73E8932A224D52A1LL) > 0x3A9A78915CED7C6CLL)) & l_56.f0) , l_56.f0);
        for (g_31 = 0; (g_31 <= 1); g_31 += 1)
        { 
            struct S0 l_74 = {0x92BBL};
            int32_t l_82 = 0x7275A216L;
            if ((((safe_div_func_uint32_t_u_u((((safe_div_func_uint8_t_u_u((l_65 , (((safe_add_func_int16_t_s_s(((p_4 = ((p_3.f0 > ((l_75 = ((safe_lshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s(p_3.f0, (safe_mul_func_int16_t_s_s(0x0B5CL, l_57[3][1][1])))), 3)) , l_74)) , l_74.f0)) != p_3.f0)) , 0x1E56L), 65535UL)) == 255UL) >= 65535UL)), l_59)) , p_3.f0) || 0xB6L), p_3.f0)) != p_3.f0) && 0xD461L))
            { 
                return g_60[0][1][1];
            }
            else
            { 
                struct S0 l_76 = {9L};
                l_76 = p_3;
                p_4 = (safe_lshift_func_int16_t_s_u(((g_79 , ((((0x759D8E95L | ((p_3.f0 >= (((((safe_mod_func_int16_t_s_s(p_3.f0, 0x150FL)) || 0xF9L) & 0xCBE7L) == l_74.f0) == l_56.f0)) || 0xAD184991L)) && l_74.f0) >= l_82) || g_58[3])) >= g_10), g_10));
            }
            g_83[1][2][0] ^= p_4;
            for (l_59 = 1; (l_59 >= 0); l_59 -= 1)
            { 
                uint64_t l_84 = 0x6D9AC2FE1997BD6DLL;
                --l_84;
            }
            for (g_30 = 1; (g_30 >= 0); g_30 -= 1)
            { 
                const uint32_t l_87 = 0x24513F91L;
                g_90 = (l_87 && ((p_4 = (safe_rshift_func_uint16_t_u_s(p_4, 4))) || (-1L)));
            }
        }
    }
    else
    { 
        int8_t l_109[5];
        int32_t l_110[5][2];
        uint32_t l_111 = 4UL;
        int32_t l_113 = (-5L);
        int32_t l_114 = 2L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_109[i] = (-1L);
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_110[i][j] = 1L;
        }
        p_4 = (safe_mod_func_int64_t_s_s((((safe_mul_func_int8_t_s_s(5L, (l_114 &= ((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(1UL, (l_113 = (((g_112[2][3][0] &= (l_111 = (safe_add_func_int64_t_s_s((l_110[0][1] = (safe_lshift_func_uint8_t_u_s(((g_55[0][1][1].f0 |= ((((p_3.f0 , ((safe_rshift_func_int16_t_s_s((18446744073709551615UL >= 0x5C97493B5762987DLL), p_3.f0)) ^ p_4)) || l_65.f0) && 0x93F5684B0DFAB60ALL) , (-10L))) <= l_109[2]), l_109[4]))), p_4)))) >= 0x590AL) || 0x88BD6C54523D0AF2LL)))), l_57[3][0][4])), l_59)), g_41)) != l_109[2])))) > p_4) <= g_79.f0), p_4));
        for (l_59 = 0; (l_59 != (-14)); l_59 = safe_sub_func_uint8_t_u_u(l_59, 7))
        { 
            const int32_t l_125[5][5] = {{1L,0L,1L,0L,1L},{1L,1L,0x2CAE24E5L,0x2CAE24E5L,1L},{1L,0L,1L,0L,1L},{1L,0x2CAE24E5L,0x2CAE24E5L,1L,1L},{1L,0L,1L,0L,1L}};
            int32_t l_131 = 0x82C1C9F6L;
            int i, j;
            p_4 ^= ((l_114 &= (safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((l_113 <= (safe_add_func_uint16_t_u_u(7UL, (safe_add_func_int64_t_s_s(0xFA01E2AC5FADB94CLL, l_125[3][2]))))), g_79.f0)), 0))) ^ 18446744073709551615UL);
            p_4 = ((l_131 = ((((safe_unary_minus_func_int8_t_s((((0xFFABF64895FD5604LL <= (safe_div_func_int32_t_s_s((((-6L) == (safe_lshift_func_int8_t_s_u((g_60[1][4][1] = (((0xA0E2E69AL | p_4) | g_60[0][2][1]) & p_4)), 2))) >= l_57[3][0][4]), 3L))) != p_4) ^ p_4))) <= l_59) && 1L) & l_59)) <= g_90);
            for (g_79.f0 = 0; (g_79.f0 != 6); g_79.f0 = safe_add_func_uint32_t_u_u(g_79.f0, 3))
            { 
                uint32_t l_144 = 2UL;
                p_4 &= (-3L);
                g_146[0] = ((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((((l_57[2][0][2] | l_125[0][4]) & (p_4 <= (((safe_add_func_int16_t_s_s(((((l_109[2] ^ l_57[3][1][1]) > 0x38L) || p_3.f0) != 0L), 0x8CC7L)) != l_144) > l_57[3][0][4]))) == p_4), 2)), g_79.f0)) & l_145) , l_111) | 1UL), l_125[3][2])), (-3L))) != p_3.f0);
                l_131 = 9L;
            }
        }
    }
    return g_10;
}



static struct S0  func_5(uint64_t  p_6, uint8_t  p_7, int16_t  p_8, int32_t  p_9)
{ 
    const int64_t l_45 = 1L;
    int32_t l_46 = 0x80453D47L;
    struct S0 l_48[4] = {{0L},{0L},{0L},{0L}};
    int i;
    for (g_31 = 0; (g_31 >= (-1)); g_31--)
    { 
        struct S0 l_42 = {0L};
        int32_t l_47 = 0L;
        for (p_6 = (-14); (p_6 < 40); p_6 = safe_add_func_uint16_t_u_u(p_6, 1))
        { 
            int16_t l_40 = 0xE543L;
            g_41 = ((safe_lshift_func_int8_t_s_u((-8L), 7)) && (p_7 != (8L == (l_40 , p_9))));
            return l_42;
        }
        l_46 = (p_9 || ((g_10 < ((safe_div_func_int16_t_s_s(g_10, 65531UL)) , l_45)) , 0UL));
        l_47 |= l_42.f0;
    }
    return l_48[2];
}



static uint8_t  func_11(uint32_t  p_12)
{ 
    int32_t l_29 = 0x43B9C309L;
    l_29 = (safe_mod_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_u(p_12, (safe_unary_minus_func_uint32_t_u(((safe_lshift_func_int16_t_s_u(p_12, 1)) | ((g_31 = ((((g_10 , (((g_30 ^= (((-1L) >= l_29) <= 1L)) == g_10) != g_10)) , l_29) == p_12) || l_29)) & l_29)))))) <= 0x450CL), p_12)), (-8L)));
    return g_30;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_55[i][j][k].f0, "g_55[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_60[i][j][k], "g_60[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_83[i][j][k], "g_83[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_112[i][j][k], "g_112[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_146[i], "g_146[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_147[i][j], "g_147[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
