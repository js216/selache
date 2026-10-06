// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_eb26082c.c --- cctest case csmith_eb26082c (csmith seed 3945138220)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9dc9b0df */
/* @exp_ticks 0x121c */
/* @sim_err 8.29 */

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

// Options:   -s 3945138220 -o /tmp/csmith_gen_ioe9kccc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
};


static int64_t g_2 = 6L;
static uint64_t g_14[4] = {5UL,5UL,5UL,5UL};
static int32_t g_30[3][5][1] = {{{0x2ABF7C2FL},{0x2ABF7C2FL},{0x99EA5D84L},{0x2ABF7C2FL},{0x2ABF7C2FL}},{{0x99EA5D84L},{0x2ABF7C2FL},{0x2ABF7C2FL},{0x99EA5D84L},{0x2ABF7C2FL}},{{0x2ABF7C2FL},{0x99EA5D84L},{0x2ABF7C2FL},{0x2ABF7C2FL},{0x99EA5D84L}}};
static int32_t g_31 = 0L;
static struct S0 g_46 = {0x24L,0x13B1067DL,255UL};
static uint8_t g_129 = 255UL;
static int64_t g_135[5] = {0x86D7ADF186003B37LL,0x86D7ADF186003B37LL,0x86D7ADF186003B37LL,0x86D7ADF186003B37LL,0x86D7ADF186003B37LL};
static int32_t g_141[3] = {0xD813A62BL,0xD813A62BL,0xD813A62BL};
static uint64_t g_146 = 1UL;
static union U1 g_159 = {-6L};
static int8_t g_189 = 0L;
static int16_t g_204 = 0x37D6L;



static int64_t  func_1(void);
static uint64_t  func_24(int32_t  p_25, uint64_t  p_26, union U1  p_27);
static uint64_t  func_28(int16_t  p_29);
static int32_t  func_32(int16_t  p_33, const uint8_t  p_34, union U1  p_35, uint64_t  p_36);




static int64_t  func_1(void)
{ 
    int16_t l_3 = 6L;
    int32_t l_8 = 5L;
    union U1 l_121 = {0x5DL};
    struct S0 l_173 = {0x45L,1L,0xDEL};
    int32_t l_219 = (-1L);
    int32_t l_223 = (-1L);
    int32_t l_225 = 0L;
    int32_t l_226 = 0x927660C2L;
    int32_t l_227 = 0x51C3764CL;
    int32_t l_228 = 9L;
    int32_t l_229 = (-1L);
    int32_t l_231 = 0xC790DA67L;
    int8_t l_261[2];
    int i;
    for (i = 0; i < 2; i++)
        l_261[i] = 0x79L;
    if (g_2)
    { 
        const int16_t l_11 = (-1L);
        int32_t l_12 = 0x7921E124L;
        int32_t l_142 = 0x18A46498L;
        l_12 &= ((((l_3 = g_2) , l_3) <= ((((safe_rshift_func_int16_t_s_s(((safe_add_func_int64_t_s_s(l_8, (safe_mod_func_uint8_t_u_u(l_11, l_11)))) || g_2), 7)) < g_2) ^ l_8) | g_2)) , (-9L));
        if (l_8)
            goto lbl_13;
lbl_13:
        l_8 = g_2;
        for (l_12 = 3; (l_12 >= 0); l_12 -= 1)
        { 
            union U1 l_143 = {-1L};
            int16_t l_147 = 0xD60BL;
            int i;
            l_142 = (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((((g_141[1] = (safe_rshift_func_uint16_t_u_s(65533UL, (safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u(func_24(g_14[l_12], func_28((g_31 ^= (g_30[2][4][0] |= l_8))), l_121))), g_2))))) < l_121.f0) < 0L), g_2)), g_14[2]));
            if (g_14[l_12])
                break;
            for (g_31 = 0; (g_31 <= 0); g_31 += 1)
            { 
                l_147 = ((((((g_2 , (g_146 = ((l_143 , (safe_lshift_func_int16_t_s_s((g_30[2][2][0] || g_14[1]), l_8))) > l_3))) & (-7L)) | (-1L)) , 0xBBL) && 0x88L) | 0UL);
            }
        }
    }
    else
    { 
        int32_t l_152 = 0xD60A08B2L;
        uint16_t l_160[3][5][5] = {{{1UL,0xD73FL,0UL,0xD73FL,1UL},{0xF393L,0xBBD4L,0x50A2L,6UL,0x50A2L},{0x4D59L,0x4D59L,0UL,1UL,0x0033L},{0xBBD4L,0xF393L,0xF393L,0xBBD4L,65526UL},{0xAB6BL,0UL,0UL,0UL,0UL}},{{65526UL,6UL,0UL,0x50A2L,0x50A2L},{1UL,0x0033L,1UL,0UL,0x4D59L},{1UL,0xF393L,0x50A2L,0xF393L,1UL},{1UL,0xAB6BL,0x0033L,0UL,0x0033L},{65526UL,65526UL,0x50A2L,1UL,0xBBD4L}},{{0xAB6BL,1UL,1UL,0xAB6BL,0x0033L},{0xF393L,1UL,0UL,0UL,1UL},{0x0033L,1UL,0UL,0x4D59L,0x4D59L},{6UL,65526UL,6UL,0UL,0x50A2L},{0UL,0xAB6BL,0x4D59L,0xAB6BL,0UL}}};
        int32_t l_210 = (-1L);
        int64_t l_218[4] = {0x79C38A45CE233F4ALL,0x79C38A45CE233F4ALL,0x79C38A45CE233F4ALL,0x79C38A45CE233F4ALL};
        int32_t l_230[1];
        uint64_t l_242 = 18446744073709551609UL;
        uint32_t l_260 = 6UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_230[i] = (-9L);
        if (((safe_mod_func_uint32_t_u_u((g_31 , (safe_lshift_func_int16_t_s_s(((((l_8 = (l_152 && (safe_rshift_func_int8_t_s_u(((((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((((g_31 == l_152) && g_129) & 0x6B73L) , g_159) , 0x1D0CL), l_152)), 0x7329L)) <= 0x42E7455E0D3EF503LL) | l_152) , 0L), g_146)))) < l_160[1][1][1]) & g_30[1][2][0]) , g_146), g_46.f0))), 4294967295UL)) || (-4L)))
        { 
            int16_t l_165 = 0L;
            int32_t l_166 = 2L;
            struct S0 l_174 = {0x76L,3L,1UL};
            struct S0 l_175 = {0UL,0xB31ABE64L,0x36L};
            g_141[1] = ((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_165, g_31)), (l_166 = (g_14[1] < g_146)))) , g_135[0]);
            l_175 = (((g_135[0] = ((g_159.f0 <= (g_146 | (safe_mod_func_uint64_t_u_u(((((2L >= (((((((((((safe_rshift_func_uint16_t_u_u(g_141[1], l_160[1][1][1])) >= g_2) != 1UL) <= g_135[0]) <= g_141[2]) , l_173) , l_152) != 18446744073709551615UL) >= 0L) , l_160[1][1][1]) , l_121.f0)) < 0L) , l_166) , g_30[2][4][0]), 18446744073709551615UL)))) == 0L)) >= l_152) , l_174);
            return g_146;
        }
        else
        { 
            int32_t l_194 = 0xC4174CECL;
            int32_t l_203 = 0x3CB28DBCL;
            if (g_46.f2)
            { 
                uint32_t l_179 = 7UL;
                int32_t l_188[4][5][3] = {{{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L}},{{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)}},{{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L}},{{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)},{0xEACEA086L,0xEACEA086L,0xEACEA086L},{(-8L),(-8L),(-8L)}}};
                int i, j, k;
                l_179 = ((safe_lshift_func_int16_t_s_u(l_121.f0, (~255UL))) <= (-3L));
                g_30[0][0][0] = ((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_uint32_t_u(((g_141[1] <= g_135[0]) | 0x836AL))) < l_173.f1), l_179)), 1L)) | 0x9950EBD8L);
                g_141[0] ^= (~(safe_add_func_uint8_t_u_u(((g_189 ^= (l_188[2][1][0] ^= l_160[2][2][3])) != ((safe_mod_func_uint32_t_u_u((((safe_rshift_func_uint16_t_u_s(0xA64FL, (l_194 = g_30[2][4][0]))) & ((safe_rshift_func_uint8_t_u_u((g_46.f0 = (safe_lshift_func_uint16_t_u_s(((g_204 = (((safe_mod_func_uint16_t_u_u((g_159 , l_160[1][1][1]), 0xCFAAL)) , 0UL) || l_203)) | 0UL), g_146))), g_30[1][1][0])) & l_160[0][3][2])) | l_203), g_31)) ^ 0L)), g_30[2][1][0])));
            }
            else
            { 
                struct S0 l_205 = {0x3EL,1L,0x50L};
                l_205 = g_46;
            }
        }
        for (l_173.f0 = 27; (l_173.f0 <= 8); l_173.f0--)
        { 
            int32_t l_220 = 1L;
            int32_t l_224[1];
            uint32_t l_232[5][2];
            int32_t l_239 = 0x319B61A9L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_224[i] = 0x6F6D4199L;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_232[i][j] = 0UL;
            }
            for (g_46.f1 = 0; (g_46.f1 != 5); g_46.f1++)
            { 
                uint32_t l_211 = 0xA9FA4E0BL;
                l_211++;
            }
            if ((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((18446744073709551611UL > g_141[2]), 7)), (l_8 = (l_152 < l_218[1])))))
            { 
                int32_t l_221 = 0L;
                int32_t l_222 = 6L;
                l_232[0][1]--;
                return g_129;
            }
            else
            { 
                uint32_t l_243 = 0xC4FDDAEBL;
                l_239 |= (safe_add_func_uint8_t_u_u(((g_159.f0 && l_220) != (0x631F5E1A509527E5LL < (safe_mod_func_uint64_t_u_u(((-1L) & g_135[4]), l_224[0])))), 5UL));
                g_141[1] |= ((!((-2L) > (((+g_46.f1) > l_242) || 0L))) <= l_243);
                l_228 = (safe_unary_minus_func_uint32_t_u(((+((0x214725579C5B4EDBLL | ((safe_add_func_uint16_t_u_u(0xFA79L, (safe_div_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_u((((l_231 < l_218[3]) | 1L) , g_31), 5)) | g_46.f2) >= l_260) , g_46.f1), g_46.f1)), 0x8DL)) > 18446744073709551611UL), g_31)), l_261[1])), 0x46B9F5D8L)))) >= l_230[0])) < g_159.f0)) || l_230[0])));
            }
            l_210 = ((l_160[2][1][2] == g_159.f0) == (((((g_135[0] ^= (safe_lshift_func_int16_t_s_s(0x2625L, ((safe_unary_minus_func_uint64_t_u(0xCB4272C5433B60F1LL)) >= 0xCBL)))) == l_218[1]) , 0xB5358D98CD050AACLL) != l_160[2][1][0]) , g_31));
        }
        for (l_219 = 26; (l_219 == (-9)); --l_219)
        { 
            if (g_30[1][0][0])
                break;
        }
    }
    for (l_223 = 1; (l_223 <= 4); l_223 += 1)
    { 
        for (g_189 = 4; (g_189 >= 0); g_189 -= 1)
        { 
            for (l_121.f0 = 0; (l_121.f0 <= 4); l_121.f0 += 1)
            { 
                int i;
                if (g_135[l_223])
                    break;
                if (g_135[g_189])
                    break;
            }
        }
        g_30[2][4][0] = g_46.f2;
    }
    return l_231;
}



static uint64_t  func_24(int32_t  p_25, uint64_t  p_26, union U1  p_27)
{ 
    int8_t l_124[5];
    int32_t l_133 = (-5L);
    uint32_t l_134 = 4294967295UL;
    int i;
    for (i = 0; i < 5; i++)
        l_124[i] = 0x44L;
    g_30[2][4][0] ^= (0L < (safe_sub_func_uint16_t_u_u(l_124[4], (p_26 , ((safe_lshift_func_uint16_t_u_u(8UL, 12)) <= 0x3E8202A807506916LL)))));
    p_25 = ((safe_div_func_int16_t_s_s((g_129 = p_26), l_124[4])) < (g_135[0] = (safe_sub_func_uint16_t_u_u((((l_133 = (l_124[4] , (safe_unary_minus_func_uint64_t_u(p_25)))) != g_2) || l_134), p_27.f0))));
    if (l_134)
    { 
        for (p_26 = (-2); (p_26 != 14); p_26++)
        { 
            return p_27.f0;
        }
    }
    else
    { 
        uint8_t l_138[4][1][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_138[i][j][k] = 0xFDL;
            }
        }
        ++l_138[1][0][0];
    }
    return g_30[0][4][0];
}



static uint64_t  func_28(int16_t  p_29)
{ 
    union U1 l_37 = {6L};
    int32_t l_112 = 0xED4C97A6L;
    int64_t l_119 = 0xFDFC4DD9E31D7495LL;
    if ((l_112 ^= func_32(p_29, g_30[0][0][0], l_37, (safe_div_func_int16_t_s_s(g_31, g_14[1])))))
    { 
        uint32_t l_118 = 0xC337E5C3L;
        g_30[0][4][0] = (((0UL > (p_29 >= ((((((!l_37.f0) <= (safe_rshift_func_int8_t_s_s((p_29 > g_46.f0), 5))) , 0xAA0FL) == p_29) , 0UL) >= 4294967286UL))) | l_118) ^ g_46.f2);
    }
    else
    { 
        uint16_t l_120 = 1UL;
        g_30[2][4][0] = l_119;
        l_120 = (-1L);
    }
    return l_112;
}



static int32_t  func_32(int16_t  p_33, const uint8_t  p_34, union U1  p_35, uint64_t  p_36)
{ 
    struct S0 l_45 = {255UL,3L,254UL};
    int32_t l_85 = 1L;
    int32_t l_86 = 1L;
    int32_t l_87 = 0xE6FCAC8AL;
    int32_t l_89 = 1L;
    int32_t l_98 = 0x09415F90L;
    int32_t l_99 = 0x2E80B3E5L;
    int8_t l_101 = 0x53L;
    int32_t l_103[1][2][1];
    uint32_t l_107 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_103[i][j][k] = 0x9CD2C718L;
        }
    }
    for (p_36 = 5; (p_36 <= 49); ++p_36)
    { 
        struct S0 l_48 = {0UL,5L,250UL};
        int16_t l_72 = 0x53A2L;
        int32_t l_73 = 0xD870B1CBL;
        uint64_t l_79 = 0x4767EE7A741179D7LL;
        int32_t l_80 = 0x433F2F19L;
        int32_t l_88 = (-1L);
        int32_t l_93[1][2];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_93[i][j] = 9L;
        }
        for (p_33 = 0; (p_33 == 7); p_33++)
        { 
            int64_t l_44 = 0L;
            if (l_44)
            { 
                struct S0 l_47[1] = {{255UL,-7L,0x6BL}};
                int i;
                g_46 = l_45;
                l_48 = l_47[0];
            }
            else
            { 
                uint16_t l_49 = 0x2DB6L;
                int32_t l_50 = (-1L);
                l_50 = (l_49 = ((l_44 | p_33) > (p_34 || p_35.f0)));
                g_30[0][2][0] = (safe_lshift_func_int16_t_s_s(g_31, (((safe_add_func_uint32_t_u_u((l_50 && (safe_add_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(l_48.f1, 4)), g_46.f0)), 4)) <= 8L) < p_36), l_48.f1))), p_34)) && p_34) < l_49)));
                return l_44;
            }
        }
        if ((safe_unary_minus_func_uint32_t_u(0UL)))
        { 
            int16_t l_81 = 0xCE74L;
            int32_t l_84 = 3L;
            int32_t l_91 = 0x0E761D3FL;
            int32_t l_94 = (-8L);
            int32_t l_97 = 0x25B48F27L;
            int32_t l_100 = 0xDAAC0CAAL;
            int32_t l_104 = (-1L);
            int32_t l_105 = 0xD4CE2787L;
            int32_t l_106 = 0x81B6A489L;
            for (p_35.f0 = 0; (p_35.f0 > (-22)); --p_35.f0)
            { 
                uint8_t l_78 = 0xDAL;
                int64_t l_82 = 0xAE0D08F1B1E9E514LL;
                int32_t l_83 = 6L;
                int32_t l_90 = (-1L);
                int32_t l_92 = 0xF2DC1352L;
                int32_t l_95 = 0L;
                int32_t l_96 = 0xF70E0EEEL;
                int32_t l_102[4][1];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_102[i][j] = 0x7571715CL;
                }
                g_46 = g_46;
                l_81 = (safe_lshift_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(((l_72 > ((((l_73 = 0x2DB44E93343DEF57LL) == ((safe_rshift_func_int16_t_s_u(((g_46.f1 || (safe_mul_func_int16_t_s_s((l_45 , g_14[2]), p_33))) < l_78), 9)) , 0x2365B212F019D465LL)) > l_79) && g_31)) == l_78), g_14[2])), l_80)) != g_31) <= g_30[2][4][0]), 4));
                l_107--;
            }
        }
        else
        { 
            l_87 |= (l_88 = 0xAD213B74L);
        }
    }
    for (g_46.f1 = 0; (g_46.f1 <= 3); g_46.f1++)
    { 
        if (l_45.f0)
            break;
    }
    return l_101;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_14[i], "g_14[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_135[i], "g_135[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_141[i], "g_141[i]", print_hash_value);

    }
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
