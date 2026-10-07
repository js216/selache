// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_85b047dc.c --- cctest case csmith_85b047dc (csmith seed 2242922460)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa8b429e1 */
/* @exp_ticks 0xd0d */
/* @sim_err 2622 */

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

// Options:   -s 2242922460 -o /tmp/csmith_gen_nc81scyd/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   const int8_t  f1;
   int8_t  f2;
   uint32_t  f3;
   int16_t  f4;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
};

union U2 {
   int32_t  f0;
};


static uint32_t g_5 = 0UL;
static union U2 g_9 = {7L};
static int32_t g_34 = 0L;
static uint8_t g_49[2] = {248UL,248UL};
static uint32_t g_65 = 0xCBB7A791L;
static uint16_t g_68 = 65535UL;
static uint8_t g_69 = 0UL;
static int64_t g_86 = (-9L);
static int64_t g_113 = (-5L);
static union U1 g_149[3] = {{65535UL},{65535UL},{65535UL}};
static struct S0 g_180 = {0xCE94049F96D3B482LL,0x0BL,0x09L,0xF55A1BD8L,0xF204L};
static uint32_t g_200 = 0x6197838CL;
static int16_t g_203 = 0L;
static int16_t g_204 = (-6L);
static int16_t g_206 = 8L;
static int32_t g_207 = (-1L);
static int32_t g_212[3][2][4] = {{{(-9L),0xF337C212L,(-1L),(-9L)},{0xC9599C24L,0L,0xC9599C24L,(-1L)}},{{(-1L),0L,0x10FD7A93L,(-9L)},{0L,0xF337C212L,0xF337C212L,0L}},{{0xC9599C24L,(-9L),0xF337C212L,(-1L)},{0L,(-1L),0x10FD7A93L,(-1L)}}};
static int32_t g_357 = 0xA0A1A989L;
static uint32_t g_443 = 0xF5056D07L;
static int16_t g_469 = 0x715CL;
static int16_t g_475 = (-1L);
static uint64_t g_483 = 0x9667C1FF05F87B97LL;



static uint32_t  func_1(void);
static uint32_t  func_6(union U2  p_7, int8_t  p_8);
static uint32_t  func_15(uint32_t  p_16);
static struct S0  func_25(uint16_t  p_26);




static uint32_t  func_1(void)
{ 
    int32_t l_2[4][1][3] = {{{0x365653D4L,0x365653D4L,0x365653D4L}},{{0xF3C34EEAL,0xF3C34EEAL,0xF3C34EEAL}},{{0x365653D4L,0x365653D4L,0x365653D4L}},{{0xF3C34EEAL,0xF3C34EEAL,0xF3C34EEAL}}};
    uint32_t l_10 = 1UL;
    int32_t l_509 = 4L;
    int i, j, k;
    l_509 = ((g_469 = ((l_2[2][0][1] <= l_2[1][0][1]) < ((safe_div_func_int32_t_s_s(g_5, func_6(g_9, l_10))) | g_475))) < l_10);
    return g_49[0];
}



static uint32_t  func_6(union U2  p_7, int8_t  p_8)
{ 
    int8_t l_399 = (-6L);
    int32_t l_424 = 0x67252574L;
    int32_t l_456[3][4][1];
    int32_t l_459 = 0x14165B2EL;
    int32_t l_476 = 0x0AD6E44AL;
    int16_t l_508 = 0xEFDCL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_456[i][j][k] = (-3L);
        }
    }
    for (p_7.f0 = (-28); (p_7.f0 > 3); p_7.f0 = safe_add_func_uint32_t_u_u(p_7.f0, 8))
    { 
        int8_t l_22 = 0x0CL;
        int32_t l_441[2];
        int8_t l_463 = 0xB0L;
        uint32_t l_477 = 0UL;
        int i;
        for (i = 0; i < 2; i++)
            l_441[i] = 8L;
        if (p_8)
        { 
            const uint64_t l_21 = 0x5DB2B058EFA97F51LL;
            int32_t l_438 = 0L;
            for (g_9.f0 = 15; (g_9.f0 > 7); g_9.f0 = safe_sub_func_uint32_t_u_u(g_9.f0, 1))
            { 
                int64_t l_23 = 0xD7FEAE215169FF4CLL;
                int64_t l_411 = 0xC02F5E8996C2E0F3LL;
                g_212[1][0][1] = (0L == (g_9.f0 >= (l_399 = func_15(((65526UL > (safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(l_21, l_22)), l_23))) , l_22)))));
                l_411 = ((((safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((func_25(l_23) , (safe_lshift_func_uint8_t_u_u((++g_49[0]), (g_357 , 0xC8L)))), 13)), 4)) == l_22) != (-8L)), 3)))) || p_8) & l_22) , p_8);
            }
            for (l_22 = 12; (l_22 >= (-9)); --l_22)
            { 
                uint16_t l_431 = 0xE230L;
                g_212[1][1][0] = ((safe_mul_func_uint8_t_u_u((((((safe_lshift_func_int16_t_s_u(((safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((((((((l_424 = g_113) , (safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(0UL, 9)) & (0x9982B93790DA8EE1LL & (safe_mul_func_uint16_t_u_u((p_8 <= p_8), 0x3F57L)))), 9))) == 0L) > g_68) ^ g_49[0]) ^ g_68) == g_200), l_431)), p_7.f0)), l_431)) | g_180.f4), 2)) <= p_8) & p_7.f0) , l_431) == l_21), (-2L))) , g_5);
                l_438 = (((p_7.f0 && ((safe_rshift_func_int16_t_s_u(g_65, 7)) , g_180.f4)) & (safe_mul_func_int16_t_s_s(((((safe_div_func_uint32_t_u_u(p_7.f0, p_8)) != p_7.f0) > p_8) || l_431), g_49[0]))) > 0UL);
            }
            for (p_8 = 0; (p_8 == 13); p_8 = safe_add_func_int32_t_s_s(p_8, 1))
            { 
                int64_t l_442 = (-1L);
                --g_443;
                return p_8;
            }
        }
        else
        { 
            const int32_t l_452 = 1L;
            int32_t l_457 = 0xC26755BEL;
            int32_t l_458[4][3] = {{0x5ABC60E4L,0x995A9614L,0x995A9614L},{0x5ABC60E4L,0x995A9614L,0xF5C3F5A5L},{0x995A9614L,0xF5C3F5A5L,0xF5C3F5A5L},{0x995A9614L,0xF5C3F5A5L,0xF5C3F5A5L}};
            struct S0 l_498 = {1L,-1L,0xE2L,0UL,-1L};
            uint32_t l_505 = 0x54D0A62DL;
            int64_t l_506 = (-1L);
            int i, j;
            if ((((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(p_7.f0, ((p_8 = (l_452 & 0xA2L)) ^ p_7.f0))), 4)), 6)) , p_7.f0) ^ g_34))
            { 
                uint64_t l_453 = 0xC672D6932EEAFF5ELL;
                int32_t l_454 = 0xBBAE327DL;
                if (l_453)
                    break;
                l_454 = p_7.f0;
                if (g_180.f4)
                    break;
            }
            else
            { 
                int8_t l_455 = 0xAFL;
                int32_t l_460 = (-5L);
                int32_t l_461 = 0xD72EFC17L;
                int32_t l_462 = (-1L);
                int32_t l_464 = 0x06CAF53FL;
                int32_t l_465 = 0xF6295AF4L;
                int32_t l_466 = (-1L);
                int32_t l_467 = 0x3816290FL;
                int32_t l_468 = (-1L);
                int32_t l_470 = 0xA365199BL;
                int32_t l_471 = 0xED0EE743L;
                int32_t l_472 = 0x58B69752L;
                int32_t l_473 = 0xE9384820L;
                int32_t l_474 = (-1L);
                uint8_t l_507[3][3][2] = {{{246UL,3UL},{246UL,246UL},{3UL,246UL}},{{246UL,3UL},{246UL,246UL},{3UL,246UL}},{{246UL,3UL},{246UL,246UL},{3UL,246UL}}};
                int i, j, k;
                --l_477;
                if (g_206)
                    break;
                l_507[2][2][1] &= ((safe_lshift_func_int16_t_s_s((~((--g_483) , (safe_div_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s((safe_add_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u(((l_461 = ((l_498 , ((safe_mod_func_uint64_t_u_u((((safe_add_func_int32_t_s_s((((safe_rshift_func_int16_t_s_u((l_459 |= 0xC9DFL), 6)) , l_477) > (l_456[2][3][0] ^= l_498.f4)), l_470)) < g_68) > 1UL), p_7.f0)) <= l_498.f0)) >= p_7.f0)) ^ 0xEB3C9D2BL), 6)) , 9L) & g_200), 0x93BADFD7EAC531B9LL)) , l_505) > 253UL), 8L)), 0xFACCB4F9L)), l_441[1])) , (-1L)), p_8)))), l_506)) <= g_149[0].f0);
            }
            if (g_65)
                continue;
        }
        if (l_508)
            continue;
    }
    return g_180.f3;
}



static uint32_t  func_15(uint32_t  p_16)
{ 
    uint64_t l_24[3];
    int32_t l_28[2][3][2] = {{{0x79116971L,(-2L)},{0x79116971L,0x79116971L},{(-2L),0x79116971L}},{{0x79116971L,(-2L)},{0x79116971L,0x79116971L},{(-2L),0x79116971L}}};
    int32_t l_29 = 0x7D594484L;
    int16_t l_397 = 0L;
    uint64_t l_398 = 8UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_24[i] = 18446744073709551609UL;
    for (p_16 = 0; (p_16 <= 2); p_16 += 1)
    { 
        int32_t l_30 = 4L;
        int i;
        l_397 = ((func_25((~((l_28[1][1][1] ^= 0xA8L) >= (((l_29 = l_24[p_16]) & (((l_30 ^= p_16) ^ g_5) == 4UL)) & l_24[p_16])))) , p_16) >= 0x69L);
    }
    return l_398;
}



static struct S0  func_25(uint16_t  p_26)
{ 
    uint64_t l_42[1][2];
    int32_t l_70 = 0x60C006E7L;
    uint8_t l_100 = 0x08L;
    uint16_t l_125[1][2];
    int64_t l_142 = 0xFBA12D9ECA6FCDD6LL;
    union U1 l_176 = {0x7396L};
    int32_t l_199 = 0x5523DC5BL;
    int32_t l_211 = 0x9A50AF27L;
    int32_t l_222 = (-1L);
    int32_t l_225 = 1L;
    union U2 l_243 = {3L};
    int8_t l_246 = 0x40L;
    int64_t l_269 = 0L;
    struct S0 l_301 = {0xFE30B6DD47E96668LL,0x95L,-4L,0xDE8AA639L,6L};
    const int32_t l_358[1][3][3] = {{{1L,0x8745E32BL,1L},{0x2687A9E1L,0x2687A9E1L,0x2687A9E1L},{1L,0x8745E32BL,1L}}};
    int32_t l_372 = 0x03554408L;
    int32_t l_373 = (-1L);
    int32_t l_375[5];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_42[i][j] = 18446744073709551615UL;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_125[i][j] = 0x5485L;
    }
    for (i = 0; i < 5; i++)
        l_375[i] = (-5L);
lbl_177:
    for (p_26 = (-15); (p_26 <= 40); p_26 = safe_add_func_uint16_t_u_u(p_26, 9))
    { 
        uint32_t l_33[4][4][3] = {{{3UL,4294967292UL,3UL},{3UL,0x7518DB06L,4294967292UL},{0x7518DB06L,3UL,3UL},{4294967292UL,3UL,0UL}},{{0x4F3AC16BL,0x7518DB06L,0x4AEDF2FFL},{4294967292UL,4294967292UL,0x4AEDF2FFL},{0x7518DB06L,0x4F3AC16BL,0UL},{3UL,4294967292UL,3UL}},{{3UL,0x7518DB06L,4294967292UL},{0x7518DB06L,3UL,3UL},{4294967292UL,3UL,0UL},{0x4F3AC16BL,0x7518DB06L,0x4AEDF2FFL}},{{4294967292UL,4294967292UL,0x4AEDF2FFL},{0x7518DB06L,0x4F3AC16BL,0UL},{3UL,4294967292UL,3UL},{3UL,0x7518DB06L,4294967292UL}}};
        int32_t l_64[3][3] = {{(-1L),(-1L),(-1L)},{0x94124F91L,0x03C79A39L,0x94124F91L},{(-1L),(-1L),(-1L)}};
        uint16_t l_84 = 0UL;
        union U2 l_110[5][2] = {{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}},{{0L},{0L}}};
        int64_t l_111[5][1];
        int32_t l_126 = 0xFBA0E2E6L;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_111[i][j] = (-1L);
        }
        for (g_34 = 0; (g_34 <= 2); g_34 += 1)
        { 
            int32_t l_41 = (-6L);
            struct S0 l_50 = {0x8954837A000C9717LL,0x8CL,0x93L,18446744073709551611UL,5L};
            uint8_t l_62 = 252UL;
            if ((((safe_add_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_div_func_int32_t_s_s((((((((0x1BBDB817L <= l_41) == l_42[0][1]) <= (safe_mul_func_int16_t_s_s(((safe_div_func_int32_t_s_s(((safe_div_func_int32_t_s_s((g_5 & (-1L)), p_26)) == l_41), 4294967295UL)) < p_26), g_34))) != l_42[0][1]) ^ 0xE6B3E962DA72DF20LL) < l_42[0][1]) >= g_9.f0), 1UL)), (-5L))), l_41)) , g_34) ^ p_26))
            { 
                g_49[0] &= g_34;
                return l_50;
            }
            else
            { 
                uint16_t l_63 = 0UL;
                l_64[0][1] = (g_9 , (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s((l_50.f2 & (!(safe_div_func_uint8_t_u_u(g_9.f0, (safe_rshift_func_int8_t_s_s((p_26 , 0xE8L), l_62)))))), l_33[2][3][1])), l_63)) >= 9UL), 8UL)));
            }
            g_65 |= (-1L);
            for (l_50.f0 = 0; (l_50.f0 <= 2); l_50.f0 += 1)
            { 
                int i, j, k;
                l_70 = ((l_33[l_50.f0][l_50.f0][l_50.f0] & 0x53D6L) ^ (safe_lshift_func_uint16_t_u_u(((g_69 = (g_68 ^= 18446744073709551615UL)) , 0x7C87L), 13)));
            }
            for (l_50.f3 = 0; (l_50.f3 <= 2); l_50.f3 += 1)
            { 
                int32_t l_85 = 0L;
                int i, j, k;
                g_86 = (((+(safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((l_33[(g_34 + 1)][(g_34 + 1)][l_50.f3] != p_26) != ((l_85 = (safe_sub_func_int64_t_s_s(((p_26 , ((((((safe_add_func_int8_t_s_s((((((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((((p_26 > g_68) >= g_9.f0) & 1L), g_5)), 11)) <= 0xFC81C9D718AB8759LL) != l_50.f2) & l_33[(g_34 + 1)][(g_34 + 1)][l_50.f3]) , g_68), 0x09L)) > g_49[0]) ^ p_26) & g_65) > g_9.f0) == g_9.f0)) >= g_49[1]), l_84))) | l_33[(g_34 + 1)][(g_34 + 1)][l_50.f3])), 7)), g_49[0]))) <= g_65) , l_84);
            }
        }
        g_34 = (((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((+(safe_sub_func_uint16_t_u_u(((g_49[0] ^ ((((((((safe_mod_func_int32_t_s_s(((p_26 ^ (safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u(l_42[0][1], ((l_70 &= l_100) ^ 0x8B43L))), 10))) & 0x2AF0L), l_33[1][3][0])) < p_26) != g_86) | p_26) ^ 0xD50C841BL) , g_86) | 1L) > g_86)) && p_26), p_26))), 7)), l_42[0][0])) ^ (-1L)) ^ l_42[0][1]);
        if ((safe_mul_func_uint8_t_u_u(248UL, p_26)))
        { 
            uint64_t l_107 = 0x393F5684B0DFAB60LL;
            if ((safe_sub_func_uint8_t_u_u((0UL <= (l_107 = (((g_34 < ((g_69 , ((safe_rshift_func_int8_t_s_u((-3L), p_26)) >= l_64[2][0])) ^ g_5)) ^ 0x38L) , l_42[0][0]))), p_26)))
            { 
                uint32_t l_112[5][4][1];
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_112[i][j][k] = 18446744073709551615UL;
                    }
                }
                g_34 = (safe_add_func_int16_t_s_s(g_5, (((l_110[1][1] , 0xF679L) ^ (g_113 = ((l_111[3][0] &= 1L) , l_112[3][3][0]))) && 0xE5L)));
                if (p_26)
                    continue;
                g_34 = (g_86 , (-8L));
            }
            else
            { 
                g_34 |= ((safe_sub_func_int32_t_s_s((+l_111[3][0]), p_26)) , ((((safe_rshift_func_uint16_t_u_s((1L | l_42[0][1]), g_113)) ^ g_68) <= p_26) ^ g_5));
            }
            for (g_69 = 0; (g_69 <= 2); g_69 += 1)
            { 
                int i, j;
                l_110[1][1].f0 &= ((+((((+1UL) >= (safe_div_func_int8_t_s_s(l_64[g_69][g_69], (((((g_49[0] >= ((safe_mul_func_int8_t_s_s(l_125[0][1], g_86)) != 0UL)) ^ l_42[0][1]) || l_107) > p_26) , p_26)))) != (-7L)) > 0x70A64D15AFFB5E83LL)) , l_126);
            }
        }
        else
        { 
            uint32_t l_143 = 6UL;
            int32_t l_144 = 0x3E7B1BE5L;
            int32_t l_171 = 0x9F2AA79DL;
            for (g_86 = 0; (g_86 <= 0); g_86 += 1)
            { 
                uint64_t l_129 = 1UL;
                int16_t l_167 = 0L;
                int32_t l_172 = 0L;
                int i, j;
                l_129 = (safe_mul_func_int8_t_s_s(0x8EL, 4UL));
                l_144 = (safe_add_func_uint64_t_u_u(l_42[g_86][g_86], ((safe_mul_func_int16_t_s_s(((l_125[g_86][(g_86 + 1)] , p_26) < ((safe_div_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((l_111[(g_86 + 2)][g_86] &= (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((p_26 , l_142), 5)), l_33[3][0][2]))), g_86)) <= p_26), g_86)) && 0x36DCCDC5L)), l_143)) == 8L)));
                l_172 = ((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_s(((g_149[0] , (safe_add_func_uint64_t_u_u(((!(safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((l_144 ^= (((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((l_167 , (safe_div_func_int32_t_s_s((+1UL), p_26))) <= g_49[0]), g_113)), g_49[0])) , 0xF4805D29L) > 0xC7ECC317L)) && 0xF2L), g_9.f0)), l_100)) , 255UL), g_9.f0)) | p_26) < (-4L)), 0UL)), p_26))) <= l_70), p_26))) ^ p_26), p_26)) != l_171) , 0L), p_26)) != 1UL);
            }
        }
    }
    if ((0UL < (((l_70 = p_26) <= (((safe_div_func_int32_t_s_s((safe_unary_minus_func_uint64_t_u(((l_176 , g_68) ^ l_42[0][1]))), p_26)) , l_125[0][1]) && 255UL)) || g_113)))
    { 
        uint16_t l_181[2][3][2] = {{{0xD585L,0UL},{0xD585L,0UL},{0xD585L,0UL}},{{0xD585L,0UL},{0xD585L,0UL},{0xD585L,0UL}}};
        int32_t l_182 = 1L;
        int32_t l_205 = 0L;
        int32_t l_214 = 0xB38FC1FCL;
        int32_t l_219 = 0xF6F9448BL;
        int i, j, k;
        if (g_65)
            goto lbl_177;
        g_34 &= (p_26 , g_149[0].f0);
        if (g_9.f0)
        { 
            uint8_t l_201 = 1UL;
            int32_t l_208 = 0x19DD4833L;
            int32_t l_213 = 0x9D617F3BL;
            int32_t l_215 = (-1L);
            int32_t l_216 = 0x1C4E8F14L;
            int32_t l_217 = 0x6ABB7C24L;
            int32_t l_218 = (-3L);
            int32_t l_220 = 0L;
            int32_t l_221 = 3L;
            int32_t l_226 = 1L;
            uint64_t l_228 = 0x150C06EE1ACB922DLL;
            for (g_68 = (-26); (g_68 > 21); g_68 = safe_add_func_int32_t_s_s(g_68, 5))
            { 
                g_34 |= p_26;
                return g_180;
            }
            l_182 = l_181[1][2][1];
            if ((g_149[0] , 0x90BE2FE8L))
            { 
                const uint32_t l_202 = 0x6E3933DDL;
                g_34 = ((safe_mod_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_u((((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((l_70 = (safe_mul_func_uint8_t_u_u((p_26 == ((g_180.f2 ^ (g_200 = (l_199 &= (g_65 = (((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(1UL, (l_70 & p_26))), g_180.f3)) ^ 0x48L) == p_26))))) < l_176.f0)), 0xDFL))) , (-3L)), 0x0CA95D42L)), g_34)), 0x82D50EB4L)) >= l_201) && l_202), 9)) == l_202) || g_180.f3), 0x4F0278575912BC1FLL)) , 0x257A5AC6L);
            }
            else
            { 
                int64_t l_209 = (-10L);
                int32_t l_210 = 6L;
                int32_t l_223 = 0xE6687700L;
                int32_t l_224 = 0x6330A323L;
                int32_t l_227[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_227[i] = 0x55638069L;
                --l_228;
                l_214 = (-1L);
            }
        }
        else
        { 
            uint64_t l_241 = 0x0ACFBF7B5BDB795ELL;
            int32_t l_242[5];
            uint32_t l_286 = 0x83BBFEA0L;
            int32_t l_287 = 0x732B9EF2L;
            int32_t l_288 = 0L;
            int i;
            for (i = 0; i < 5; i++)
                l_242[i] = 0x1593AEE7L;
            l_214 = (((p_26 > g_49[0]) == ((safe_sub_func_uint16_t_u_u(((((l_242[4] = (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(g_5, (safe_div_func_int8_t_s_s(((l_181[0][0][0] < 0xC8L) , g_212[0][1][2]), 5UL)))), l_241)), 0x75L))) && l_125[0][1]) , l_243) , l_205), p_26)) & 0xCFL)) > 4UL);
            if (((safe_rshift_func_uint16_t_u_u(l_214, 0)) < (4UL != (p_26 ^ ((p_26 <= g_180.f4) , l_246)))))
            { 
                l_242[4] = (((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(0xB20226B50FFF6AF4LL, p_26)), 5)) || ((safe_mod_func_int16_t_s_s(0L, g_49[0])) ^ g_180.f1)) && l_70);
            }
            else
            { 
                uint64_t l_263[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_263[i] = 0x87751552BA37C6CFLL;
                l_225 = (safe_mul_func_int8_t_s_s((l_211 |= 0x14L), (safe_rshift_func_int16_t_s_u((p_26 | g_34), 1))));
                l_205 = (g_9.f0 , ((safe_sub_func_int8_t_s_s((+((safe_add_func_uint8_t_u_u((((~l_263[0]) & ((+(g_206 = (g_212[2][1][1] > (safe_add_func_int16_t_s_s((safe_div_func_uint8_t_u_u(p_26, g_113)), l_269))))) >= p_26)) && g_49[1]), g_180.f4)) & 0xF901L)), p_26)) , 0x2015B945L));
            }
            if (((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_lshift_func_int16_t_s_u(p_26, 15)) || ((safe_lshift_func_int8_t_s_u(((((l_182 ^= (g_113 = (safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(l_205, (l_214 = (safe_div_func_int8_t_s_s((l_219 ^= ((l_287 &= (safe_sub_func_uint32_t_u_u(g_149[0].f0, (l_242[4] != l_286)))) && 18446744073709551615UL)), l_288))))), g_180.f0)))) < l_243.f0) < p_26) < l_181[0][0][0]), l_242[4])) , l_243.f0)) & l_205) > 1L), g_212[2][1][1])), 6)) ^ 65535UL))
            { 
                l_288 = (safe_add_func_int64_t_s_s((((l_225 = l_286) && g_86) | (safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((p_26 == (safe_sub_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((l_243.f0 |= (p_26 >= 4294967288UL)) & p_26), 1L)) != 0L), p_26))), 250UL)), l_181[1][0][1]))), 0xF24C5EAA5A203921LL));
            }
            else
            { 
                uint32_t l_304 = 6UL;
                int32_t l_323[2][5] = {{(-1L),(-5L),0xB8CE056BL,(-5L),(-1L)},{(-1L),(-5L),0xB8CE056BL,(-5L),(-1L)}};
                int32_t l_324[4] = {(-1L),(-1L),(-1L),(-1L)};
                int i, j;
                g_34 ^= ((safe_div_func_uint16_t_u_u((g_204 ^ (l_301 , (++g_69))), ((p_26 = l_304) | (safe_unary_minus_func_uint64_t_u(((safe_rshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(l_287, (-2L))) && 0xFDBE93F33EA31339LL), l_304)), g_9.f0)), l_125[0][1])) < l_269)))))) == 0x3094950BB044F218LL);
                g_212[2][1][1] = p_26;
                l_211 ^= (((safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((0xDD389AC96B20FC87LL != l_304) , ((safe_unary_minus_func_uint16_t_u((l_323[0][0] = (safe_add_func_int8_t_s_s((l_219 ^ ((l_225 = 0x97B37DF5L) <= 4294967292UL)), p_26))))) & l_324[3])), p_26)), l_288)) , g_206) | g_180.f4);
            }
        }
    }
    else
    { 
        uint8_t l_340 = 1UL;
        int32_t l_356[1][2][3] = {{{0x0A904511L,4L,4L},{0x0A904511L,4L,4L}}};
        int32_t l_360[2];
        int32_t l_374 = 0x2C0A512BL;
        uint32_t l_376 = 0xE2DD4836L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_360[i] = 0L;
lbl_366:
        if (p_26)
        { 
            int32_t l_333 = 0xC973A812L;
            int32_t l_337 = 0xE4AEF56FL;
            int32_t l_338 = 0x9B306FA7L;
            struct S0 l_339[1][5] = {{{0L,-1L,0xFCL,0xD086D457L,-7L},{0L,-1L,0xFCL,0xD086D457L,-7L},{0L,-1L,0xFCL,0xD086D457L,-7L},{0L,-1L,0xFCL,0xD086D457L,-7L},{0L,-1L,0xFCL,0xD086D457L,-7L}}};
            int i, j;
            if ((0xCFEDL <= p_26))
            { 
                int8_t l_332 = 0L;
                g_212[2][1][1] = ((((safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((~(0x658AL | (safe_lshift_func_uint16_t_u_u(1UL, 7)))), (4294967295UL >= (p_26 <= 0xB5L)))), l_332)) && g_69) , 4294967287UL) == l_332);
                g_212[2][1][1] = (l_333 = (l_70 | p_26));
            }
            else
            { 
                l_338 |= (l_337 = (~((g_180.f0 = (p_26 >= (g_149[0] , ((safe_lshift_func_int8_t_s_s(l_301.f3, 0)) < 1UL)))) <= 1UL)));
            }
            return l_339[0][2];
        }
        else
        { 
            uint8_t l_355 = 0x77L;
            uint64_t l_359 = 0x81BC6CD9A6DE51F0LL;
            l_340 = g_68;
            l_360[0] = (safe_sub_func_uint16_t_u_u(((((p_26 > g_69) ^ (safe_rshift_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((((((g_357 = (((l_356[0][1][2] = (safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(l_355, g_65)), p_26)), g_5)) < p_26), 255UL))) , l_356[0][1][2]) == l_42[0][1])) >= 0xF96AB8CA2FDA58E6LL) != l_358[0][0][1]) ^ l_340) == l_359), l_340)) & (-1L)), 3))) | p_26) > p_26), p_26));
        }
        for (l_225 = 0; (l_225 >= 15); l_225++)
        { 
            int16_t l_367 = 0L;
            int32_t l_368 = (-1L);
            int32_t l_369 = 0xFE8B0F75L;
            int32_t l_370 = (-2L);
            int32_t l_371[2][3] = {{0L,0L,5L},{0L,0L,5L}};
            int i, j;
            g_212[2][0][1] = ((((((l_356[0][0][0] ^= (((l_360[0] = (+l_222)) , ((safe_rshift_func_uint16_t_u_u(g_203, g_180.f4)) || p_26)) != 0xC15345E88E8F4C45LL)) ^ p_26) | 5L) < 0x9BF79685L) < p_26) || p_26);
            if (g_203)
                goto lbl_366;
            --l_376;
        }
        for (g_200 = 0; (g_200 <= 2); g_200 += 1)
        { 
            int16_t l_387 = 0xD42EL;
            int32_t l_395 = 0L;
            if (((g_203 < (g_34 , (((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((((((safe_rshift_func_uint8_t_u_s(l_387, 3)) > l_376) && g_180.f3) == 0xB3D1L) && 0x008B653837C134BDLL), 0xAB68A4B1D58B0039LL)), p_26)), l_374)) , 0x08210B18L) < l_387))) ^ g_207))
            { 
                uint16_t l_388[3][2] = {{65535UL,65535UL},{0x93B3L,65535UL},{65535UL,0x93B3L}};
                int i, j;
                if (l_388[0][1])
                    break;
            }
            else
            { 
                int i;
                l_375[(g_200 + 2)] = l_360[0];
                if (p_26)
                    continue;
                g_212[2][1][1] = (safe_unary_minus_func_int16_t_s((safe_div_func_int8_t_s_s(((((safe_add_func_int64_t_s_s((((l_356[0][1][0] = (safe_unary_minus_func_int64_t_s((0x15CF9A51L > (l_395 &= (g_180 , l_375[(g_200 + 2)])))))) , ((~(-1L)) && p_26)) & l_360[0]), 0x4CD39AF5786877DDLL)) > p_26) & p_26) <= g_113), l_375[(g_200 + 2)]))));
            }
        }
    }
    return l_301;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9.f0, "g_9.f0", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_49[i], "g_49[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_149[i].f0, "g_149[i].f0", print_hash_value);

    }
    transparent_crc(g_180.f0, "g_180.f0", print_hash_value);
    transparent_crc(g_180.f1, "g_180.f1", print_hash_value);
    transparent_crc(g_180.f2, "g_180.f2", print_hash_value);
    transparent_crc(g_180.f3, "g_180.f3", print_hash_value);
    transparent_crc(g_180.f4, "g_180.f4", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_212[i][j][k], "g_212[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_443, "g_443", print_hash_value);
    transparent_crc(g_469, "g_469", print_hash_value);
    transparent_crc(g_475, "g_475", print_hash_value);
    transparent_crc(g_483, "g_483", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
