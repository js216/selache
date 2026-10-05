// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_65cd5779.c --- cctest case csmith_65cd5779 (csmith seed 1707956089)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ba1c434 */
/* @exp_ticks 0x2611 */
/* @sim_err 0.80 */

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

// Options:   -s 1707956089 -o /tmp/csmith_gen_rcqb04mn/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   const volatile int8_t  f3;
   const uint16_t  f4;
   int16_t  f5;
};
#pragma pack(pop)

union U1 {
   const uint32_t  f0;
   volatile int64_t  f1;
   int32_t  f2;
};

union U2 {
   uint64_t  f0;
};


static int32_t g_2 = 0x4F2887CFL;
static uint32_t g_4 = 18446744073709551612UL;
static struct S0 g_45 = {255UL,0x48L,0UL,0x1EL,0x4FC6L,0L};
static int32_t g_50[4] = {0x67326DC7L,0x67326DC7L,0x67326DC7L,0x67326DC7L};
static struct S0 g_55 = {249UL,250UL,0xAFC007DFL,0xCBL,65529UL,0x3A39L};
static int32_t g_60 = 0x6FF7DD1AL;
static int16_t g_77[1] = {0x7A37L};
static int8_t g_84 = (-1L);
static union U1 g_107 = {1UL};
static uint32_t g_109 = 0xF170B72FL;
static struct S0 g_110 = {251UL,255UL,4294967291UL,4L,0x5DA6L,1L};
static int16_t g_117 = (-9L);
static volatile int8_t g_118 = 3L;
static volatile uint64_t g_121 = 0x0283E5E6FF6BB942LL;
static int8_t g_130 = 0xEEL;
static volatile union U1 g_160 = {8UL};
static uint16_t g_169 = 0x4C98L;
static uint32_t g_174 = 0xEDEBB4D1L;
static volatile struct S0 g_236[4] = {{255UL,3UL,2UL,0xD3L,9UL,-1L},{255UL,3UL,2UL,0xD3L,9UL,-1L},{255UL,3UL,2UL,0xD3L,9UL,-1L},{255UL,3UL,2UL,0xD3L,9UL,-1L}};
static uint64_t g_246 = 0x3676A42D7DE4DC80LL;



static int32_t  func_1(void);
static int16_t  func_9(const uint64_t  p_10, uint8_t  p_11);
static uint32_t  func_13(uint8_t  p_14, int64_t  p_15, int8_t  p_16, uint32_t  p_17, int32_t  p_18);
static int32_t  func_22(const uint32_t  p_23, const int16_t  p_24, uint16_t  p_25);




static int32_t  func_1(void)
{ 
    int32_t l_3 = 1L;
    g_4--;
    l_3 = ((((safe_div_func_int16_t_s_s(func_9(g_4, g_2), (safe_lshift_func_uint16_t_u_s((g_55.f4 , g_55.f5), l_3)))) > g_45.f2) || g_55.f1) && g_236[3].f0);
    g_160.f2 = (safe_rshift_func_int16_t_s_s(0x7036L, 10));
    return l_3;
}



static int16_t  func_9(const uint64_t  p_10, uint8_t  p_11)
{ 
    int64_t l_12[3][4] = {{(-4L),(-1L),(-4L),(-4L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-4L),(-4L),(-1L)}};
    int32_t l_173 = 0xA9D02FAEL;
    uint16_t l_225 = 0x0AF7L;
    int32_t l_243 = 0xEBD3B7CBL;
    int32_t l_244 = 0x2049661DL;
    int32_t l_245[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_245[i] = (-10L);
    for (g_4 = 0; (g_4 <= 2); g_4 += 1)
    { 
        volatile int32_t l_177 = 1L;
        int32_t l_191 = 0x5C5011C8L;
        if ((l_173 ^= ((p_11 , 0x1B6FD43DL) && func_13(((safe_add_func_int16_t_s_s((~p_11), (l_12[1][3] == l_12[1][1]))) , 255UL), l_12[0][3], l_12[1][2], p_11, l_12[1][2]))))
        { 
            l_177 = ((--g_174) , g_160.f0);
            g_160.f2 = l_173;
        }
        else
        { 
            uint16_t l_190 = 1UL;
            g_107.f2 ^= (0x7F434AC2L ^ (l_177 && ((g_60 != (safe_lshift_func_uint8_t_u_u((l_173 |= p_10), g_110.f3))) <= p_10)));
            for (g_55.f2 = 0; (g_55.f2 <= 2); g_55.f2 += 1)
            { 
                int i, j;
                if (l_12[g_55.f2][g_55.f2])
                    break;
            }
            l_173 = (((safe_div_func_int64_t_s_s(g_169, ((safe_div_func_int16_t_s_s(((p_11 == l_12[1][3]) == ((l_190 = (safe_mul_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((safe_div_func_uint32_t_u_u((l_177 <= 1L), 1UL)), p_11)), 3UL))) , 0xAFL)), g_45.f5)) , l_12[1][2]))) ^ l_191) & g_130);
        }
        for (g_110.f2 = 0; (g_110.f2 <= 2); g_110.f2 += 1)
        { 
            uint8_t l_224 = 0xA6L;
            for (g_117 = 0; (g_117 <= 2); g_117 += 1)
            { 
                uint8_t l_207 = 4UL;
                int32_t l_223 = 0x69D13327L;
                g_107.f2 &= (safe_mod_func_int64_t_s_s((safe_add_func_int32_t_s_s(((safe_div_func_int64_t_s_s((0x356FL || (((safe_lshift_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s((l_191 = (((safe_lshift_func_int8_t_s_u((g_77[0] || (safe_rshift_func_int8_t_s_u((((g_130 , (safe_unary_minus_func_int32_t_s(g_174))) == 0L) ^ p_10), 7))), l_12[2][2])) ^ p_10) | 0x5DE68A02L)), l_207)) <= p_11) > 0xDA2BACBEA5583D22LL), 4)) != g_55.f4) , 7UL)), 3L)) <= 0x8D16L), 0x1F84FDC9L)), g_169));
                g_160.f2 = ((safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u(((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((g_55 , (((safe_mul_func_uint8_t_u_u(l_12[2][1], (((safe_lshift_func_uint8_t_u_s(((g_45.f1 = (safe_add_func_uint8_t_u_u(((((p_11 , ((l_224 = (l_223 = (((((safe_mul_func_uint16_t_u_u(p_10, p_10)) && l_207) >= 0x039AB0C0B734962ELL) || p_11) , g_118))) ^ l_225)) < p_11) >= p_11) , g_118), 0x43L))) , 0UL), 7)) == g_2) == p_11))) & l_173) , 0x08L)) != (-7L)) ^ g_55.f5), (-8L))), p_10)) < g_55.f5), p_10)))) | 0xED0F463211C853B7LL);
                l_173 = p_11;
            }
        }
    }
    l_244 &= (safe_add_func_int64_t_s_s((~((safe_mod_func_int32_t_s_s(p_10, (((safe_unary_minus_func_int8_t_s((safe_mod_func_uint64_t_u_u(0xE752563AE6E0BB03LL, (safe_add_func_int32_t_s_s((g_236[3] , (safe_add_func_int16_t_s_s((l_243 = (safe_mul_func_int16_t_s_s((l_173 = (((((safe_mod_func_uint64_t_u_u(((l_225 && g_160.f2) , l_173), 0x9DF822DF4C28BF45LL)) || l_12[2][0]) <= g_77[0]) , g_2) != g_55.f0)), 9UL))), 65535UL))), l_225)))))) >= 0x586A3694979DCB1BLL) && p_11))) > l_225)), l_225));
    ++g_246;
    return l_244;
}



static uint32_t  func_13(uint8_t  p_14, int64_t  p_15, int8_t  p_16, uint32_t  p_17, int32_t  p_18)
{ 
    int32_t l_37 = 0x800F4D4EL;
    uint8_t l_38 = 0x69L;
    int32_t l_172 = 0x5185D9A0L;
    p_18 = (l_172 = (g_2 , func_22(g_4, (((p_17 || (safe_sub_func_int8_t_s_s((!(safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(p_14, l_37)), g_4)), p_16)), 1L))), 4L))) , 0UL) >= 0xEFB6L), l_38)));
    return p_17;
}



static int32_t  func_22(const uint32_t  p_23, const int16_t  p_24, uint16_t  p_25)
{ 
    int32_t l_41[2];
    int32_t l_54[2][3][3] = {{{0xD6825D0BL,0L,0xD6825D0BL},{1L,(-1L),1L},{0xD6825D0BL,0L,0xD6825D0BL}},{{1L,(-1L),1L},{0xD6825D0BL,0L,0xD6825D0BL},{1L,(-1L),1L}}};
    int32_t l_83[4][2] = {{0x168752EBL,0x168752EBL},{0x168752EBL,0x168752EBL},{0x168752EBL,0x168752EBL},{0x168752EBL,0x168752EBL}};
    uint8_t l_92 = 1UL;
    int32_t l_106 = 5L;
    int32_t l_108 = 6L;
    uint32_t l_115 = 0x92DB271CL;
    int64_t l_116 = 0xC9C96BA6EED5AC3CLL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_41[i] = 0xD83F7CD3L;
    for (p_25 = 0; (p_25 <= 2); ++p_25)
    { 
        int32_t l_42 = 0x07B364FEL;
        int32_t l_58 = 0x28C330C2L;
        for (g_2 = 0; (g_2 <= 1); g_2 += 1)
        { 
            int32_t l_51 = 0x89CE376AL;
            int i;
            l_51 &= (((l_42 = l_41[g_2]) , ((g_50[0] ^= (((safe_lshift_func_uint8_t_u_u((((g_45 , (((p_25 ^ (safe_mod_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(p_25, l_41[g_2])) > p_25), (-5L)))) ^ 18446744073709551607UL) || g_45.f1)) == g_4) , p_23), 1)) != 18446744073709551615UL) & 1L)) && g_45.f0)) && (-1L));
            for (g_45.f1 = 0; (g_45.f1 <= 1); g_45.f1 += 1)
            { 
                l_58 |= (safe_lshift_func_uint8_t_u_u((((l_54[0][2][0] = 255UL) , g_55) , (safe_add_func_uint32_t_u_u(0x93B57206L, 1UL))), 3));
            }
            if ((!4UL))
            { 
                l_58 = (g_60 & (((p_24 ^ (safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_div_func_int32_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(p_23, (l_51 = ((safe_rshift_func_uint16_t_u_u((p_24 > g_45.f4), 2)) == g_45.f1)))), p_25)), p_24)), p_25)), g_45.f3))) == 18446744073709551606UL) || g_55.f5));
                g_77[0] = (safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(p_24, 4)), (l_58 = g_55.f5)));
            }
            else
            { 
                uint64_t l_82 = 0xE94FA9F1E5685F08LL;
                l_83[2][1] = (((safe_rshift_func_int16_t_s_u(((((p_24 || ((~((p_25 || p_23) , (!g_55.f4))) ^ p_25)) || l_42) == 1UL) && l_82), 0)) != g_45.f4) | p_25);
                g_84 = g_60;
            }
        }
        l_58 = (l_83[1][0] = (l_58 && (0x1141L && (safe_rshift_func_uint8_t_u_s(((((safe_add_func_int64_t_s_s((!(((safe_sub_func_int16_t_s_s(((p_23 >= (l_58 == g_45.f4)) == l_42), l_92)) < l_83[2][1]) & 0xD7D4L)), p_23)) & g_55.f2) & l_58) ^ l_83[3][0]), 2)))));
    }
    l_108 = ((((safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s((l_83[0][1] = ((safe_mod_func_uint64_t_u_u(g_45.f0, 0x564AC20F127D3B87LL)) && (((l_83[3][0] , (~(((safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s(1L, l_106)), l_83[0][0])) || p_24) == g_45.f3))) ^ p_24) >= l_54[0][0][2]))), 0xC9L)), (-1L))) == 0xE135D2512995B858LL) , g_107) , p_25);
    if (((((l_83[0][1] = g_109) | (l_108 &= ((g_110 , (g_84 = (g_109 == (l_115 |= (safe_add_func_int16_t_s_s((safe_sub_func_int32_t_s_s((-1L), 0UL)), l_92)))))) != l_116))) && 1L) , 9L))
    { 
        int16_t l_119 = 0xFC58L;
        int32_t l_120 = (-10L);
        union U2 l_142 = {0x66C6174CE2EAA375LL};
        --g_121;
        for (l_115 = 0; (l_115 <= 3); l_115 += 1)
        { 
            uint32_t l_137 = 0xEDE03748L;
            g_107.f2 |= l_120;
            l_137 = (((!(safe_unary_minus_func_uint16_t_u((safe_mod_func_uint64_t_u_u(g_107.f0, (p_25 , ((safe_rshift_func_uint8_t_u_u(g_130, 6)) ^ (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((0UL <= 255UL), 7)), g_130)), p_23))))))))) | l_92) | g_110.f1);
        }
        l_83[0][0] = (safe_mod_func_uint32_t_u_u((l_108 = 0x0AD3F44FL), ((safe_div_func_int64_t_s_s((l_142 , ((safe_rshift_func_int16_t_s_u((g_55.f5 , (+(l_92 || 0x4D083314L))), 4)) <= p_24)), p_24)) ^ l_92)));
    }
    else
    { 
        int32_t l_149 = 0xE6814E7DL;
        int32_t l_150 = (-1L);
        int32_t l_168 = (-1L);
        l_150 = ((!(-5L)) , (((-1L) | ((l_83[2][1] |= l_92) | (l_108 = (safe_sub_func_int64_t_s_s(l_149, 1L))))) || 65529UL));
        for (g_45.f1 = 0; (g_45.f1 == 15); ++g_45.f1)
        { 
            int16_t l_163 = 0xDF09L;
            int32_t l_167[1];
            int i;
            for (i = 0; i < 1; i++)
                l_167[i] = 1L;
            if ((((safe_unary_minus_func_uint16_t_u(l_116)) == (safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_u(p_23, 4)) < (g_160 , (safe_div_func_int8_t_s_s(l_150, p_23)))), p_25)), 18446744073709551608UL))) >= l_163))
            { 
                l_150 = 0xEFBC47EFL;
            }
            else
            { 
                uint64_t l_164 = 0xD631B42A304AAC6DLL;
                ++l_164;
            }
            g_169++;
        }
    }
    return l_92;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_45.f4, "g_45.f4", print_hash_value);
    transparent_crc(g_45.f5, "g_45.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f1, "g_55.f1", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    transparent_crc(g_55.f3, "g_55.f3", print_hash_value);
    transparent_crc(g_55.f4, "g_55.f4", print_hash_value);
    transparent_crc(g_55.f5, "g_55.f5", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f2, "g_107.f2", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_110.f4, "g_110.f4", print_hash_value);
    transparent_crc(g_110.f5, "g_110.f5", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f2, "g_160.f2", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_236[i].f0, "g_236[i].f0", print_hash_value);
        transparent_crc(g_236[i].f1, "g_236[i].f1", print_hash_value);
        transparent_crc(g_236[i].f2, "g_236[i].f2", print_hash_value);
        transparent_crc(g_236[i].f3, "g_236[i].f3", print_hash_value);
        transparent_crc(g_236[i].f4, "g_236[i].f4", print_hash_value);
        transparent_crc(g_236[i].f5, "g_236[i].f5", print_hash_value);

    }
    transparent_crc(g_246, "g_246", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
