// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_068f564d.c --- cctest case csmith_068f564d (csmith seed 110057037)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x52f6f7e5 */
/* @exp_ticks 0x1242 */
/* @sim_err 8.37 */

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

// Options:   -s 110057037 -o /tmp/csmith_gen_ok15pz81/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   int8_t  f3;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const uint8_t  f0;
   uint16_t  f1;
   uint32_t  f2;
   struct S0  f3;
   int8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int16_t  f0;
   volatile int32_t  f1;
   volatile struct S0  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint16_t  f0;
   int8_t  f1;
};
#pragma pack(pop)

union U5 {
   volatile uint8_t  f0;
   const uint64_t  f1;
   int64_t  f2;
};

union U6 {
   volatile int64_t  f0;
   struct S1  f1;
};

union U7 {
   struct S3  f0;
   int32_t  f1;
   const uint32_t  f2;
};


static volatile union U6 g_18 = {0xBC43CC9F196E6C8CLL};
static uint16_t g_20[4][2] = {{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL}};
static int32_t g_22 = 0xC90C63B8L;
static struct S1 g_30 = {0x30B56BF5L};
static int16_t g_33 = 0L;
static volatile struct S3 g_41 = {0x15EAL,0x84C923F2L,{65535UL,0x7AFFF16CL,0x65C5BCCBL,0x78L}};
static uint8_t g_56 = 0x75L;
static int16_t g_62 = 0x9FFDL;
static volatile union U7 g_83 = {{0x9CC1L,0xC4145F50L,{65534UL,0x4979765BL,0x9E733021L,-8L}}};
static const struct S4 g_84 = {0x49A9L,1L};
static int8_t g_100 = 7L;
static uint16_t g_101 = 0xCC77L;
static volatile uint32_t g_115 = 0xBEE33383L;
static struct S4 g_119 = {65527UL,0xF0L};
static volatile struct S3 g_138 = {-1L,8L,{0UL,18446744073709551614UL,0x12FBA818L,0x7DL}};
static struct S3 g_158 = {1L,0x3D806202L,{0x23DBL,1UL,-3L,0x44L}};
static int16_t g_190[2][4][5] = {{{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}},{{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}}};
static volatile uint32_t g_191 = 0x4EE24118L;
static union U5 g_194 = {0xDAL};
static volatile struct S3 g_197 = {0x9407L,4L,{0xEE71L,0x4AAAB65AL,0L,-1L}};
static uint8_t g_205[1][2][3] = {{{0x99L,0x99L,0x99L},{0x99L,0x99L,0x99L}}};
static uint32_t g_208 = 0xDBDAB279L;



static struct S0  func_1(void);
static int8_t  func_2(uint8_t  p_3);
static int16_t  func_7(int32_t  p_8, uint32_t  p_9);
static int8_t  func_15(int32_t  p_16, uint64_t  p_17);




static struct S0  func_1(void)
{ 
    uint8_t l_4[2];
    int32_t l_206 = 1L;
    int64_t l_207 = 0x0A9B80D4FA0CD836LL;
    struct S2 l_216 = {0xC2L,0x6E9FL,2UL,{7UL,0x9AFE77DBL,0xD6E58BBDL,6L},0x2EL};
    int32_t l_235 = 3L;
    uint64_t l_236 = 18446744073709551607UL;
    int i;
    for (i = 0; i < 2; i++)
        l_4[i] = 0x14L;
    return g_83.f0.f2;
}



static int8_t  func_2(uint8_t  p_3)
{ 
    int16_t l_12 = 0x7736L;
    int64_t l_141[3][4][3] = {{{0x3C42993B2435984ALL,(-1L),(-1L)},{0x8226CAE3633256DFLL,0x2926A71AB2586FDALL,0x8226CAE3633256DFLL},{0x8226CAE3633256DFLL,0x3C42993B2435984ALL,0x2926A71AB2586FDALL},{0x3C42993B2435984ALL,0x8226CAE3633256DFLL,0x8226CAE3633256DFLL}},{{0x2926A71AB2586FDALL,0x8226CAE3633256DFLL,(-1L)},{(-1L),0x3C42993B2435984ALL,0x4140F939D135A330LL},{0x2926A71AB2586FDALL,0x2926A71AB2586FDALL,0x4140F939D135A330LL},{0x3C42993B2435984ALL,(-1L),(-1L)}},{{0x8226CAE3633256DFLL,0x2926A71AB2586FDALL,0x8226CAE3633256DFLL},{0x8226CAE3633256DFLL,0x3C42993B2435984ALL,0x2926A71AB2586FDALL},{0x3C42993B2435984ALL,0x8226CAE3633256DFLL,0x8226CAE3633256DFLL},{0x2926A71AB2586FDALL,0x8226CAE3633256DFLL,(-1L)}}};
    uint32_t l_181[4][5][5] = {{{0xDD419D48L,18446744073709551615UL,0x076EB5C1L,18446744073709551615UL,0xDD419D48L},{0x565183DFL,0xC6476D7FL,0x16656B12L,0xD8CF7257L,0x16656B12L},{0xAD7C9149L,0xAD7C9149L,0x076EB5C1L,0xDD419D48L,0x01BA2FB8L},{0xC6476D7FL,0x565183DFL,0x565183DFL,0xC6476D7FL,0x16656B12L},{18446744073709551615UL,0xDD419D48L,2UL,2UL,0xDD419D48L}},{{0x16656B12L,0x565183DFL,0x00A42C73L,2UL,2UL},{0xCFE09AD7L,0xAD7C9149L,0xCFE09AD7L,2UL,0x076EB5C1L},{0xD8CF7257L,0xC6476D7FL,2UL,0xC6476D7FL,0xD8CF7257L},{0xCFE09AD7L,18446744073709551615UL,0xAD7C9149L,0xDD419D48L,0xAD7C9149L},{0x16656B12L,0x16656B12L,2UL,0xD8CF7257L,1UL}},{{18446744073709551615UL,0xCFE09AD7L,0xCFE09AD7L,18446744073709551615UL,0xAD7C9149L},{0xC6476D7FL,0xD8CF7257L,0x00A42C73L,0x00A42C73L,0xD8CF7257L},{0xAD7C9149L,0xCFE09AD7L,2UL,0x076EB5C1L,0x076EB5C1L},{0x565183DFL,0x16656B12L,0x565183DFL,0x00A42C73L,2UL},{0xDD419D48L,18446744073709551615UL,0x076EB5C1L,18446744073709551615UL,0xDD419D48L}},{{0x565183DFL,0xC6476D7FL,0x16656B12L,0xD8CF7257L,0x16656B12L},{0xAD7C9149L,0xAD7C9149L,0x076EB5C1L,0xDD419D48L,0x01BA2FB8L},{0xC6476D7FL,0x565183DFL,0x565183DFL,0xC6476D7FL,0x16656B12L},{18446744073709551615UL,0xDD419D48L,2UL,2UL,0xDD419D48L},{0x16656B12L,0x565183DFL,0x00A42C73L,2UL,2UL}}};
    int32_t l_202 = 0xA8961DA0L;
    int i, j, k;
    for (p_3 = 0; (p_3 != 30); p_3 = safe_add_func_uint8_t_u_u(p_3, 3))
    { 
        uint32_t l_19 = 0x7EF23E46L;
        uint64_t l_21 = 0x2B4CF22A1EFE0C23LL;
        int32_t l_146 = (-2L);
        int32_t l_147[1][5][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}}};
        int i, j, k;
        l_146 = ((func_7((l_141[2][3][0] = ((safe_add_func_int8_t_s_s(l_12, (func_15((g_18 , ((g_20[3][0] = (65532UL == ((l_19 && 3L) == g_18.f0))) ^ l_21)), g_22) >= 0UL))) , p_3)), g_100) < g_84.f0) >= 0xFD4B72C1L);
        return l_147[0][0][3];
    }
    for (l_12 = 23; (l_12 == (-21)); l_12 = safe_sub_func_int32_t_s_s(l_12, 2))
    { 
        int64_t l_178 = 0x8627D2885B45BF07LL;
        int64_t l_179[2];
        int32_t l_180 = 0x7C546E72L;
        int i;
        for (i = 0; i < 2; i++)
            l_179[i] = 0xEA7A905261906B43LL;
        if ((safe_div_func_int32_t_s_s((safe_sub_func_int64_t_s_s((+((safe_mod_func_int16_t_s_s(((0xE1708793L != ((~(g_158 , ((g_83.f0.f2.f0 < (safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((+((l_180 &= (l_179[1] ^= (safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(2L, 8UL)), g_158.f0)), g_20[3][0])), l_12)), 10)) , p_3) <= p_3) >= p_3), 4UL)), l_178)))) < g_62)), g_20[1][0])), 1UL))) ^ l_181[2][3][4]))) ^ l_141[1][1][0])) || g_138.f2.f2), 65533UL)) ^ g_119.f0)), 8L)), p_3)))
        { 
            if (g_158.f2.f2)
                break;
            if ((safe_mul_func_int8_t_s_s(l_12, (0x6EA2471E60DA4F58LL ^ (l_180 = (0x83B4BD1FL != ((((safe_add_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(p_3, 0x4EEAL)), g_115)) >= g_190[0][0][1]) != g_190[0][2][2]), p_3)) , p_3) , l_180) <= g_62)))))))
            { 
                g_18.f1 = g_30;
            }
            else
            { 
                ++g_191;
            }
        }
        else
        { 
            uint8_t l_203 = 0xC6L;
            g_22 = (g_194 , (safe_lshift_func_int8_t_s_s((((g_197 , (safe_lshift_func_uint16_t_u_s((((safe_mod_func_int64_t_s_s((l_202 ^= (((0xBEE8E1141017C705LL == g_83.f0.f2.f2) | g_119.f1) || g_83.f0.f0)), g_101)) < g_158.f0) > p_3), l_203))) < p_3) , 0xD9L), g_84.f0)));
            for (g_119.f0 = 0; (g_119.f0 <= 2); g_119.f0 += 1)
            { 
                if (g_138.f2.f1)
                    break;
                l_202 = 0xAC32FFC1L;
            }
            for (p_3 = 0; (p_3 <= 1); p_3 += 1)
            { 
                struct S4 l_204[3] = {{1UL,0xC4L},{1UL,0xC4L},{1UL,0xC4L}};
                int i;
                l_180 = (-1L);
                if (g_190[0][2][0])
                    continue;
                l_204[2] = g_84;
            }
        }
    }
    return p_3;
}



static int16_t  func_7(int32_t  p_8, uint32_t  p_9)
{ 
    uint32_t l_142[2][5][4] = {{{18446744073709551613UL,0x13462E2FL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0xDB83C02CL,1UL},{18446744073709551615UL,0x0A721C5EL,18446744073709551615UL,18446744073709551615UL},{18446744073709551613UL,1UL,18446744073709551613UL,18446744073709551615UL},{0x13462E2FL,1UL,0xDB83C02CL,18446744073709551615UL}},{{1UL,0x0A721C5EL,0x0A721C5EL,1UL},{0xF05BDE44L,18446744073709551613UL,0xDB83C02CL,2UL},{0x0A721C5EL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,0xDB83C02CL,0xF05BDE44L,18446744073709551615UL},{0xF05BDE44L,18446744073709551615UL,2UL,2UL}}};
    int i, j, k;
    if (g_41.f2.f2)
    { 
        --l_142[0][1][0];
    }
    else
    { 
        volatile uint32_t l_145 = 0x1567E67BL;
        l_145 = g_41.f2.f3;
    }
    return l_142[0][1][0];
}



static int8_t  func_15(int32_t  p_16, uint64_t  p_17)
{ 
    uint16_t l_23 = 0xA219L;
    int32_t l_63 = 9L;
    struct S2 l_139[3] = {{0x9AL,65531UL,0x0C101F13L,{0x92B5L,0x30BC39A6L,-6L,0x03L},0x66L},{0x9AL,65531UL,0x0C101F13L,{0x92B5L,0x30BC39A6L,-6L,0x03L},0x66L},{0x9AL,65531UL,0x0C101F13L,{0x92B5L,0x30BC39A6L,-6L,0x03L},0x66L}};
    int32_t l_140 = 0xDB89AE2EL;
    int i;
    --l_23;
    if (((g_33 = (p_16 ^ (safe_sub_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((g_30 , p_16) != (safe_sub_func_uint16_t_u_u(g_18.f0, 3L))), p_17)), p_17)))) && g_33))
    { 
        uint64_t l_34[4];
        int32_t l_47[5] = {0xA2C9EA21L,0xA2C9EA21L,0xA2C9EA21L,0xA2C9EA21L,0xA2C9EA21L};
        int32_t l_75 = 3L;
        struct S0 l_78 = {0x6E25L,0x9E7DCD99L,0L,0L};
        int i;
        for (i = 0; i < 4; i++)
            l_34[i] = 0x757A8360E56979F9LL;
        l_34[2] |= g_22;
        for (g_33 = (-22); (g_33 == 3); ++g_33)
        { 
            uint32_t l_42 = 0xAA3E8518L;
            for (g_22 = 0; (g_22 <= 3); g_22 += 1)
            { 
                int i;
                l_42 |= (((1L <= (safe_div_func_uint32_t_u_u(l_34[g_22], (safe_sub_func_int32_t_s_s((g_41 , l_34[g_22]), 7UL))))) && l_34[g_22]) | g_33);
                return l_34[g_22];
            }
        }
        for (g_33 = 0; (g_33 >= (-13)); g_33--)
        { 
            uint32_t l_68 = 0x4CD2740DL;
            int32_t l_79 = 5L;
            int32_t l_80[5] = {0xB3380F2FL,0xB3380F2FL,0xB3380F2FL,0xB3380F2FL,0xB3380F2FL};
            int i;
            if (p_16)
            { 
                const uint16_t l_50 = 6UL;
                int32_t l_61 = 0xB476018FL;
                g_22 |= (((safe_rshift_func_int8_t_s_s((0xA7DC0717824FFAD6LL && (l_47[0] |= l_34[2])), 2)) < (safe_sub_func_uint16_t_u_u((l_50 && p_16), g_20[3][0]))) , p_17);
                g_62 |= (g_22 = ((l_61 = (safe_div_func_int64_t_s_s(1L, (safe_rshift_func_int16_t_s_u(((safe_unary_minus_func_uint16_t_u((((--g_56) == g_41.f2.f3) , (safe_div_func_uint8_t_u_u(l_23, ((g_18.f0 , g_41.f1) && p_17)))))) || 18446744073709551615UL), g_30.f0))))) <= p_16));
            }
            else
            { 
                l_63 = (g_41.f2 , (-5L));
                g_22 ^= (g_30 , (((safe_add_func_int32_t_s_s(((safe_lshift_func_int8_t_s_u((l_47[1] = l_68), 7)) == (safe_sub_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((((safe_mod_func_int8_t_s_s(((l_75 = 0x51L) || ((l_63 >= g_41.f1) < 0L)), 0x2AL)) & p_17) == g_62) , g_41.f2.f3), 0x8ED9L)), 0xEFDCL))), g_20[0][1])) <= 0xED29L) || l_47[0]));
            }
            if ((p_16 | ((l_80[4] = (65528UL >= (((l_79 = (safe_div_func_int8_t_s_s((((g_56 >= (l_78 , g_20[0][1])) ^ 8UL) >= l_68), g_41.f1))) <= 0x41E8L) >= l_47[1]))) && p_16)))
            { 
                g_22 = (safe_add_func_uint32_t_u_u((g_83 , (g_84 , (safe_rshift_func_uint8_t_u_u((l_23 <= ((l_78.f2 , l_80[3]) | 0xB743E6CBL)), p_17)))), g_20[2][0]));
                if (p_17)
                    continue;
            }
            else
            { 
                int32_t l_94 = 0xDCEDD96CL;
                l_94 = ((g_84.f1 <= (safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_unary_minus_func_uint64_t_u(g_83.f0.f2.f3)), 0x77B68111L)), ((((safe_add_func_uint16_t_u_u(l_75, g_20[3][0])) ^ p_16) , 0xF8A0FD8B3473E551LL) , 0x20E2L)))) | p_17);
                if (p_17)
                    break;
                if (l_94)
                    continue;
            }
            for (g_30.f0 = (-7); (g_30.f0 < 27); ++g_30.f0)
            { 
                l_80[4] = g_56;
            }
        }
    }
    else
    { 
        uint64_t l_99 = 0xC931259C1DB3DAD6LL;
        int32_t l_114 = (-1L);
        for (p_17 = 0; (p_17 <= 54); p_17++)
        { 
            if (l_99)
                break;
            if (g_83.f0.f1)
                break;
        }
        ++g_101;
        for (g_30.f0 = 1; (g_30.f0 >= 0); g_30.f0 -= 1)
        { 
            struct S4 l_118 = {65533UL,-1L};
            if (p_16)
                break;
            g_22 = (-1L);
            l_114 = (safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((-2L), 1)), g_83.f2)), g_101)), ((safe_div_func_int64_t_s_s(g_101, g_100)) && p_16)));
            for (p_16 = 0; (p_16 <= 1); p_16 += 1)
            { 
                ++g_115;
                g_119 = (l_118 = g_84);
            }
        }
    }
    l_140 ^= ((l_63 = ((((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(p_16, (safe_lshift_func_int8_t_s_s(0xC3L, 3)))), (safe_add_func_int64_t_s_s((g_138 , ((l_139[0] , g_33) & 1L)), 0xA0B5372051206B3ALL)))) != 1L), l_139[0].f2)), g_62)), g_22)), g_100)), 0UL)) < p_17) && g_41.f2.f2) < g_84.f1)) && g_41.f1);
    return l_139[0].f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_20[i][j], "g_20[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_41.f0, "g_41.f0", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_41.f2.f0, "g_41.f2.f0", print_hash_value);
    transparent_crc(g_41.f2.f1, "g_41.f2.f1", print_hash_value);
    transparent_crc(g_41.f2.f2, "g_41.f2.f2", print_hash_value);
    transparent_crc(g_41.f2.f3, "g_41.f2.f3", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_83.f0.f0, "g_83.f0.f0", print_hash_value);
    transparent_crc(g_83.f0.f1, "g_83.f0.f1", print_hash_value);
    transparent_crc(g_83.f0.f2.f0, "g_83.f0.f2.f0", print_hash_value);
    transparent_crc(g_83.f0.f2.f1, "g_83.f0.f2.f1", print_hash_value);
    transparent_crc(g_83.f0.f2.f2, "g_83.f0.f2.f2", print_hash_value);
    transparent_crc(g_83.f0.f2.f3, "g_83.f0.f2.f3", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_119.f0, "g_119.f0", print_hash_value);
    transparent_crc(g_119.f1, "g_119.f1", print_hash_value);
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_138.f1, "g_138.f1", print_hash_value);
    transparent_crc(g_138.f2.f0, "g_138.f2.f0", print_hash_value);
    transparent_crc(g_138.f2.f1, "g_138.f2.f1", print_hash_value);
    transparent_crc(g_138.f2.f2, "g_138.f2.f2", print_hash_value);
    transparent_crc(g_138.f2.f3, "g_138.f2.f3", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_158.f2.f0, "g_158.f2.f0", print_hash_value);
    transparent_crc(g_158.f2.f1, "g_158.f2.f1", print_hash_value);
    transparent_crc(g_158.f2.f2, "g_158.f2.f2", print_hash_value);
    transparent_crc(g_158.f2.f3, "g_158.f2.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_190[i][j][k], "g_190[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_194.f0, "g_194.f0", print_hash_value);
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    transparent_crc(g_197.f1, "g_197.f1", print_hash_value);
    transparent_crc(g_197.f2.f0, "g_197.f2.f0", print_hash_value);
    transparent_crc(g_197.f2.f1, "g_197.f2.f1", print_hash_value);
    transparent_crc(g_197.f2.f2, "g_197.f2.f2", print_hash_value);
    transparent_crc(g_197.f2.f3, "g_197.f2.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_205[i][j][k], "g_205[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_208, "g_208", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
