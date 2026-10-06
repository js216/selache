// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_302303c1.c --- cctest case csmith_302303c1 (csmith seed 807601089)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xae3005fc */
/* @exp_ticks 0xb4d */
/* @sim_err 10.43 */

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

// Options:   -s 807601089 -o /tmp/csmith_gen_ac_2rdf5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   int8_t  f1;
   int64_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   int64_t  f1;
   uint64_t  f2;
};

union U4 {
   uint16_t  f0;
   uint16_t  f1;
   int64_t  f2;
};

union U5 {
   const int32_t  f0;
   uint16_t  f1;
};


static uint64_t g_2[5] = {0x613717BE9FB1C038LL,0x613717BE9FB1C038LL,0x613717BE9FB1C038LL,0x613717BE9FB1C038LL,0x613717BE9FB1C038LL};
static int32_t g_3 = 1L;
static uint8_t g_8 = 0UL;
static int8_t g_68 = 0xC9L;
static int32_t g_70 = 0xA473F190L;
static uint16_t g_71 = 1UL;
static uint16_t g_81[2] = {0x9F09L,0x9F09L};
static uint32_t g_82 = 0UL;
static uint16_t g_86 = 0UL;
static uint64_t g_104 = 0x8F22BB1B77089988LL;
static uint32_t g_106 = 0x2BC35819L;
static uint32_t g_130 = 18446744073709551615UL;
static int64_t g_131 = 0xF410D84A95BEA926LL;
static union U2 g_136 = {-2L};
static int64_t g_137 = 0x8BAA0A5B80262EE7LL;
static uint8_t g_141[2][1][3] = {{{0x61L,0x61L,0x61L}},{{0xA3L,0xA3L,0xA3L}}};
static union U5 g_157[2] = {{0x65F5ADEAL},{0x65F5ADEAL}};
static int32_t g_165 = 0xE9EF75D2L;
static uint32_t g_200 = 18446744073709551615UL;
static int32_t g_209 = 8L;



static const int32_t  func_1(void);
static const uint8_t  func_13(int32_t  p_14, int32_t  p_15);
static const uint64_t  func_35(int8_t  p_36, int8_t  p_37, uint64_t  p_38, union U2  p_39, const uint32_t  p_40);
static uint16_t  func_49(uint64_t  p_50);




static const int32_t  func_1(void)
{ 
    uint16_t l_7[1][5][4] = {{{0x2E3FL,0x8B4DL,0x2E3FL,0x8B4DL},{0x2E3FL,0x8B4DL,0x2E3FL,0x8B4DL},{0x2E3FL,0x8B4DL,0x2E3FL,0x8B4DL},{0x2E3FL,0x8B4DL,0x2E3FL,0x8B4DL},{0x2E3FL,0x8B4DL,0x2E3FL,0x8B4DL}}};
    int32_t l_172 = 0x02F1E5DEL;
    int i, j, k;
    for (g_3 = 4; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_6[4];
        uint32_t l_22 = 0UL;
        uint16_t l_199[3][1];
        int i, j;
        for (i = 0; i < 4; i++)
            l_6[i] = 0x187110E6L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_199[i][j] = 1UL;
        }
        if ((l_6[1] = (safe_rshift_func_int16_t_s_u(g_2[g_3], ((g_2[1] | 0xB696L) == g_3)))))
        { 
            return g_3;
        }
        else
        { 
            uint8_t l_9[5][2][5] = {{{6UL,0xD3L,0x1EL,0x7BL,5UL},{0x1EL,0xEDL,0xD3L,0xD3L,0xEDL}},{{0xEDL,0x1BL,0x46L,0xD3L,0xA1L},{0xB4L,0x1BL,0xD3L,0xB6L,6UL}},{{0x1EL,255UL,255UL,0x1EL,0xB6L},{0xB4L,0xEDL,0xA1L,0x7BL,0xB6L}},{{255UL,0xB4L,6UL,0x46L,6UL},{0x46L,0x46L,0xB6L,0x7BL,0xA1L}},{{5UL,0UL,0xB6L,0x1EL,255UL},{0xD3L,0xB6L,6UL,0xB6L,0xD3L}}};
            int32_t l_158 = 4L;
            union U5 l_168 = {0x815793E4L};
            union U4 l_171 = {0xED9FL};
            int i, j, k;
            if (((g_8 = (l_6[3] = (l_7[0][2][1] = 0xAA8EL))) , l_7[0][2][2]))
            { 
                int16_t l_152 = 4L;
                g_136.f0 = (l_9[4][0][4] >= ((safe_div_func_uint8_t_u_u(g_2[2], (~(func_13(((safe_add_func_int8_t_s_s(((((safe_add_func_uint8_t_u_u(l_9[1][0][4], (safe_rshift_func_uint16_t_u_s((l_6[1] |= 0x83ADL), 4)))) || l_6[1]) || 0xA9C1L) & l_22), l_7[0][2][1])) , 2L), g_8) == g_3)))) < l_152));
                l_158 ^= (safe_rshift_func_uint8_t_u_s(g_131, ((safe_sub_func_uint64_t_u_u((g_68 & ((l_9[4][0][4] <= (g_157[0] , g_130)) ^ l_7[0][0][2])), 0UL)) >= l_9[2][0][3])));
                if (g_131)
                    break;
            }
            else
            { 
                g_136.f0 &= (safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(65531UL, (safe_mul_func_int16_t_s_s((g_165 |= l_9[4][1][4]), 0xFF81L)))), 0x31L));
            }
            if ((((g_68 = (-5L)) > (safe_add_func_int32_t_s_s(((((l_6[0] = ((l_168 , ((safe_rshift_func_uint16_t_u_u(((l_171 , (((++g_8) && (safe_mul_func_int8_t_s_s(l_168.f1, l_7[0][2][1]))) && l_171.f0)) && g_86), l_158)) ^ l_6[1])) & g_3)) | 0x3F3C918E1F83D26DLL) , g_104) != l_22), g_3))) < l_172))
            { 
                uint8_t l_179 = 5UL;
                int32_t l_184 = 0L;
                int32_t l_201 = 0L;
                l_201 |= ((safe_lshift_func_int8_t_s_u((l_179 , ((g_8 != ((safe_add_func_int64_t_s_s((((safe_lshift_func_int8_t_s_u((l_184 &= (-9L)), 6)) & ((((safe_sub_func_uint32_t_u_u(((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((l_158 &= (safe_mul_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((4294967294UL & l_199[0][0]), 2)), l_172)), l_7[0][1][2]))) < l_179), l_171.f0)), g_157[0].f1)), g_2[2])) != l_6[1]), l_6[1])) && 0UL) == g_3) || l_199[1][0])) < g_2[2]), g_200)) != 0xC831L)) <= 0xCFF4L)), 3)) & 0xA7F8L);
                if (g_8)
                    continue;
            }
            else
            { 
                uint32_t l_202 = 4294967295UL;
                l_172 |= ((((g_209 &= (l_202 || (safe_mul_func_uint8_t_u_u((((g_165 &= g_157[0].f0) > g_70) >= (safe_sub_func_uint16_t_u_u((((g_81[1] = (safe_add_func_int8_t_s_s(0x5BL, 0x1DL))) != g_137) != g_131), 7UL))), l_7[0][2][1])))) ^ 0UL) , l_199[2][0]) > g_106);
            }
        }
        g_165 = (+1UL);
        if (g_2[g_3])
            break;
    }
    return g_70;
}



static const uint8_t  func_13(int32_t  p_14, int32_t  p_15)
{ 
    uint64_t l_25 = 0x97BDE5156BE82365LL;
    int32_t l_26 = 5L;
    int32_t l_105 = (-1L);
    union U5 l_119 = {0x3A15942FL};
    if ((safe_div_func_uint16_t_u_u(0x840CL, (l_26 |= l_25))))
    { 
        p_14 = (-1L);
    }
    else
    { 
        int16_t l_60 = 7L;
        int8_t l_62 = 0x5FL;
        int32_t l_63 = 0xB2F0819DL;
        uint32_t l_64 = 0x870A6552L;
        union U2 l_65 = {0x7D1D410AL};
        uint16_t l_114 = 0UL;
        for (g_8 = 9; (g_8 <= 38); g_8 = safe_add_func_int32_t_s_s(g_8, 1))
        { 
            const int16_t l_59 = 0L;
            uint64_t l_83[1];
            int i;
            for (i = 0; i < 1; i++)
                l_83[i] = 0x74B632CC17BCF7A5LL;
            g_82 = ((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(l_25, func_35(((p_15 && (((safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(((safe_div_func_int16_t_s_s((l_63 |= (safe_lshift_func_uint16_t_u_u(((func_49((p_14 , (safe_add_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s(((((4UL ^ p_14) , g_3) && 0xFF2BL) >= g_2[2]), l_59)), 5L)) == l_60) == g_3), l_25)) , (-3L)), l_59)))) < 0x6462L) ^ l_62), 0))), g_3)) && 252UL), (-1L))), p_15)) == l_64) != p_15)) ^ 8L), p_15, p_15, l_65, g_3))), 0)), 0xE84F54957FAA682DLL)) && l_60);
            --l_83[0];
            l_63 = (g_86 = g_3);
        }
        if ((p_14 != 0xC2FF03E5L))
        { 
            return p_15;
        }
        else
        { 
            uint64_t l_111[5];
            int i;
            for (i = 0; i < 5; i++)
                l_111[i] = 0x4380E064424CFB0CLL;
            l_105 = (safe_unary_minus_func_int32_t_s((0x0193L || (safe_add_func_uint8_t_u_u(((safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s((l_62 == (safe_add_func_int16_t_s_s((g_104 |= (safe_sub_func_int16_t_s_s(0x71C7L, (l_26 = ((safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((safe_div_func_int32_t_s_s((g_3 , 0xEB1B18FDL), 1L)), g_71)), 18446744073709551615UL)) | 0x4EDDC8DEL))))), p_15))), l_25)) | p_15), g_68)) && l_25), p_14)))));
            l_114 &= (((g_106 = l_64) && (safe_mod_func_int8_t_s_s((((((safe_add_func_uint32_t_u_u(l_111[1], l_105)) < (safe_sub_func_uint64_t_u_u(((l_62 <= 0UL) | p_15), 1L))) || l_105) || g_3) ^ 0xB10BL), p_15))) || l_26);
        }
    }
    for (g_68 = 0; (g_68 >= 4); g_68++)
    { 
        return p_15;
    }
    for (g_71 = 0; (g_71 <= 1); g_71 += 1)
    { 
        struct S0 l_124 = {9UL,0L,0x264F731603581D61LL,0x6B503822L};
        int32_t l_138 = 0xC58A5459L;
        int32_t l_139 = (-2L);
        int32_t l_140 = 0x5B92F134L;
        union U4 l_150 = {2UL};
        uint32_t l_151 = 0UL;
        for (g_82 = 0; (g_82 <= 1); g_82 += 1)
        { 
            int32_t l_129 = 0x92A33AFFL;
            int i;
            g_131 = ((g_130 = (safe_sub_func_uint32_t_u_u((l_119 , ((l_129 |= (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((l_124 , (g_81[g_71] == ((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(g_81[1], g_8)), g_81[1])) || g_86))), 12)), g_70))) == p_14)), (-1L)))) , g_130);
            for (l_25 = 0; (l_25 <= 1); l_25 += 1)
            { 
                int i;
                l_129 = ((safe_rshift_func_uint8_t_u_u((((4294967291UL != (((g_81[l_25] && (safe_div_func_uint64_t_u_u((g_81[g_82] & (l_124.f3 ^ g_81[g_71])), l_124.f1))) >= (-9L)) , 0x7D21247BL)) , p_15) < g_131), l_119.f0)) <= l_119.f1);
                g_137 = (g_136 , l_124.f1);
            }
            for (g_137 = 1; (g_137 >= 0); g_137 -= 1)
            { 
                int i;
                if (g_81[g_137])
                    break;
            }
        }
        --g_141[1][0][2];
        p_15 = (((((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((l_150 , g_141[1][0][2]), ((p_15 > (((g_81[1] == l_26) != 0x37D67D2B40C0E695LL) , g_8)) || g_104))), l_151)), 13)) >= 0L) <= l_25) == l_25) < p_14);
    }
    return g_86;
}



static const uint64_t  func_35(int8_t  p_36, int8_t  p_37, uint64_t  p_38, union U2  p_39, const uint32_t  p_40)
{ 
    int32_t l_69[4] = {1L,1L,1L,1L};
    int i;
    for (p_39.f1 = (-28); (p_39.f1 == 19); ++p_39.f1)
    { 
        return g_3;
    }
    g_71++;
    for (p_36 = 3; (p_36 >= 0); p_36 -= 1)
    { 
        int i;
        g_81[1] = ((l_69[p_36] = (!((safe_rshift_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u(l_69[p_36], 0x7FL)) | (((p_39.f2 = (safe_lshift_func_uint8_t_u_u(g_70, 6))) > 0x0147550418440AC7LL) ^ 0UL)) || 0xDE17L), 0)) | p_40))) , (-1L));
    }
    return p_38;
}



static uint16_t  func_49(uint64_t  p_50)
{ 
    int64_t l_61 = (-10L);
    l_61 = p_50;
    return g_2[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_141[i][j][k], "g_141[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_157[i].f0, "g_157[i].f0", print_hash_value);
        transparent_crc(g_157[i].f1, "g_157[i].f1", print_hash_value);

    }
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
