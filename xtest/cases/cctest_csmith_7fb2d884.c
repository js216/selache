// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7fb2d884.c --- cctest case csmith_7fb2d884 (csmith seed 2142427268)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9e6b2f83 */
/* @exp_ticks 0xf86 */
/* @sim_err 4.48 */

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

// Options:   -s 2142427268 -o /tmp/csmith_gen_1rzy7c37/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   const uint32_t  f1;
   const int32_t  f2;
   const int16_t  f3;
   int8_t  f4;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
};

union U2 {
   uint8_t  f0;
};


static int32_t g_2 = 0xDBC37078L;
static uint32_t g_40 = 1UL;
static union U2 g_45 = {6UL};
static uint32_t g_49 = 0UL;
static int64_t g_54 = 3L;
static uint16_t g_56 = 0x591EL;
static int64_t g_83 = (-6L);
static uint64_t g_84 = 9UL;
static uint32_t g_89[3] = {0xF8E48205L,0xF8E48205L,0xF8E48205L};
static int16_t g_110 = 0x797DL;
static uint16_t g_121 = 0xE5ECL;
static int64_t g_132 = 1L;
static int16_t g_133[5][5] = {{0x75DDL,0x27D6L,0xC5C0L,1L,0x27D6L},{1L,0xC5C0L,0xC5C0L,1L,1L},{0xC1DEL,1L,0x2417L,0x27D6L,0x27D6L},{0x75DDL,1L,0x75DDL,1L,1L},{0x27D6L,0xC5C0L,1L,0x27D6L,1L}};
static struct S0 g_134[3] = {{0x4DD98C9EL,1UL,0xF4F48EE9L,0x968BL,0x47L},{0x4DD98C9EL,1UL,0xF4F48EE9L,0x968BL,0x47L},{0x4DD98C9EL,1UL,0xF4F48EE9L,0x968BL,0x47L}};



static struct S0  func_1(void);
static int16_t  func_5(int32_t  p_6, int32_t  p_7, union U2  p_8);
static int8_t  func_13(union U1  p_14);
static union U1  func_15(uint8_t  p_16, int32_t  p_17);




static struct S0  func_1(void)
{ 
    int16_t l_23 = 0x7C8BL;
    int32_t l_122 = 0x08EF7495L;
    union U2 l_123[2][2] = {{{0xB1L},{0xB1L}},{{0xB1L},{0xB1L}}};
    int i, j;
    for (g_2 = (-28); (g_2 < 8); g_2 = safe_add_func_int32_t_s_s(g_2, 9))
    { 
        int32_t l_18 = 0x94D2B5F7L;
        int32_t l_131 = 0x46020543L;
        g_132 = (l_122 = ((((l_131 &= func_5((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint32_t_u_u(4294967295UL, (g_121 = (g_2 ^ ((func_13(func_15(l_18, (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(((l_23 = g_2) , 0x91F6L), g_2)), l_18)))) == g_45.f0) <= g_45.f0))))) == 0xB141L), g_45.f0)), l_122, l_123[0][0])) || g_121) , 0x32L) == l_18));
        g_133[3][3] &= (g_45.f0 && 18446744073709551607UL);
    }
    return g_134[1];
}



static int16_t  func_5(int32_t  p_6, int32_t  p_7, union U2  p_8)
{ 
    int16_t l_129 = 0x2D45L;
    int32_t l_130 = 1L;
    l_130 &= (safe_rshift_func_uint16_t_u_s(g_56, (8L > ((safe_rshift_func_int8_t_s_s((~0x42CCL), ((((p_7 = ((l_129 | 0x580498758D7FFC97LL) >= g_2)) == g_54) ^ g_89[2]) == p_8.f0))) | 0x79C2BD310E1A7F23LL))));
    return p_6;
}



static int8_t  func_13(union U1  p_14)
{ 
    uint16_t l_98 = 7UL;
    int32_t l_111 = 0x0493B4F4L;
    int16_t l_120 = 0x584BL;
    for (g_56 = (-14); (g_56 < 39); g_56 = safe_add_func_int64_t_s_s(g_56, 4))
    { 
        uint32_t l_97 = 0xCB9D1C2DL;
        int32_t l_109[4][4][5] = {{{0x23D3ABBAL,0xE2BE98DEL,0x0A908536L,0xB5AF4792L,0x6045FF68L},{0x6325DDBFL,4L,0x6F689573L,0L,0x4BB253DCL},{(-1L),(-1L),0xE2BE98DEL,(-8L),(-1L)},{4L,2L,2L,4L,(-1L)}},{{(-1L),0x6045FF68L,0x0A908536L,(-8L),4L},{0x9E4144D7L,(-1L),0x4BB253DCL,1L,0x37B1C4CFL},{0x0A908536L,0x23D3ABBAL,0x0FD4E32FL,(-8L),(-8L)},{(-9L),0x9E4144D7L,(-9L),4L,0xDC179BD3L}},{{0x23D3ABBAL,0L,0L,(-8L),(-1L)},{0xACF152CEL,0x6325DDBFL,(-1L),2L,(-4L)},{(-8L),(-8L),0L,(-1L),0L},{0x4BB253DCL,0x4BB253DCL,(-9L),0L,1L}},{{4L,0x9BE908AEL,0x0FD4E32FL,0x5D68046AL,0x6991E3C2L},{0L,0x37B1C4CFL,0x4BB253DCL,0x6F689573L,7L},{0xB5AF4792L,0x9BE908AEL,0x0A908536L,0x0A908536L,0x9BE908AEL},{(-4L),0x4BB253DCL,2L,0xACF152CEL,(-2L)}}};
        uint16_t l_116[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
        int i, j, k;
        l_98 = (1UL || (g_54 , (safe_sub_func_int64_t_s_s(0xFE19BE1704BE3C25LL, (p_14.f0.f3 >= l_97)))));
        g_110 = (p_14.f0.f2 <= (((l_109[1][2][1] = (safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((l_97 >= (safe_rshift_func_int8_t_s_u(g_45.f0, 1))) ^ (safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s((4UL && g_89[2]), p_14.f0.f2)), g_45.f0))) ^ l_98), 7)), 7))) == 0xCDF1L) , l_98));
        l_111 = ((++g_84) , ((((safe_lshift_func_int8_t_s_s(((((l_116[4] > (+l_98)) < g_56) ^ (((((safe_lshift_func_uint16_t_u_u(l_98, g_110)) > g_54) > p_14.f0.f2) ^ l_120) , p_14.f0.f0)) != p_14.f0.f3), 4)) & p_14.f0.f3) == 8UL) , p_14.f0.f4));
    }
    return g_83;
}



static union U1  func_15(uint8_t  p_16, int32_t  p_17)
{ 
    int64_t l_26 = 0xAD3380EE91B76E1ELL;
    const int32_t l_31 = 0x7511ECBFL;
    int32_t l_39 = 1L;
    int32_t l_41 = 5L;
    int32_t l_88[2][2][5] = {{{1L,0xADFF6575L,1L,(-7L),0xA06BCA32L},{0x9BE98DF1L,0xB275DCB4L,0xA06BCA32L,0xB275DCB4L,0x9BE98DF1L}},{{1L,0xB275DCB4L,0xADFF6575L,0x9BE98DF1L,0xADFF6575L},{0xADFF6575L,0xADFF6575L,0xA06BCA32L,0x9BE98DF1L,4L}}};
    union U1 l_92 = {{0L,0x88274EA1L,-1L,0xF80CL,0xF6L}};
    int i, j, k;
    if ((safe_mod_func_uint8_t_u_u(((l_26 = g_2) > ((((((8L <= (safe_add_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(0x07L, l_31)) == p_17), g_2))) || l_31) && 1UL) != l_31) < 1UL) > 4294967295UL)), (-3L))))
    { 
        uint64_t l_38 = 18446744073709551613UL;
        g_40 = (g_2 , (safe_rshift_func_uint16_t_u_s(g_2, ((safe_mul_func_int16_t_s_s((l_39 = (p_17 && (l_38 = (safe_mod_func_uint64_t_u_u(g_2, 0xC394A737B78F18B0LL))))), l_31)) == p_17))));
    }
    else
    { 
        uint8_t l_42[5] = {0xDEL,0xDEL,0xDEL,0xDEL,0xDEL};
        uint32_t l_46[5];
        int32_t l_55 = 1L;
        int32_t l_82 = 0xBAC6B993L;
        int i;
        for (i = 0; i < 5; i++)
            l_46[i] = 9UL;
        --l_42[4];
        if ((((((((g_45 , (0UL != 8UL)) <= 0L) < l_46[3]) , l_39) ^ 0x81DB3AAC012777FCLL) , g_2) != g_2))
        { 
            uint16_t l_59 = 0x6CB5L;
            int32_t l_69 = (-9L);
            for (g_40 = 0; (g_40 < 29); ++g_40)
            { 
                uint8_t l_68 = 0x70L;
                g_49++;
                l_55 = (((((l_59 = (g_2 <= (safe_mod_func_uint64_t_u_u(0xA61EB613644CAD70LL, (g_56++))))) < ((safe_mul_func_uint8_t_u_u((((safe_div_func_int64_t_s_s((g_54 = ((p_17 >= (safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(g_49, l_68)), p_17))) , 0xD1FA943C7D870105LL)), g_49)) | p_17) <= (-10L)), p_17)) || 0x30A9L)) != 1L) && l_59) <= l_69);
            }
            g_83 = (safe_mod_func_uint64_t_u_u((65535UL | (safe_sub_func_int8_t_s_s((((l_46[4] > (safe_lshift_func_uint8_t_u_u(8UL, (safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((l_69 = (safe_mul_func_int16_t_s_s(l_59, p_16))), g_49)) || 0x1E6AC9C4BD7DA5A1LL), l_31))))) == p_17) & g_56), p_16))), l_82));
        }
        else
        { 
            for (g_49 = 0; (g_49 <= 4); g_49 += 1)
            { 
                union U1 l_87 = {{-6L,6UL,-3L,0xF34FL,0L}};
                g_84--;
                return l_87;
            }
        }
    }
    ++g_89[2];
    return l_92;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_89[i], "g_89[i]", print_hash_value);

    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_133[i][j], "g_133[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_134[i].f0, "g_134[i].f0", print_hash_value);
        transparent_crc(g_134[i].f1, "g_134[i].f1", print_hash_value);
        transparent_crc(g_134[i].f2, "g_134[i].f2", print_hash_value);
        transparent_crc(g_134[i].f3, "g_134[i].f3", print_hash_value);
        transparent_crc(g_134[i].f4, "g_134[i].f4", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
