// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_14a9b71f.c --- cctest case csmith_14a9b71f (csmith seed 346666783)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x67f09fc9 */
/* @exp_ticks 0xe89 */
/* @sim_err 4.85 */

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

// Options:   -s 346666783 -o /tmp/csmith_gen_9_zwxiqn/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint16_t  f0;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
};


static int32_t g_15 = 0x189F42C6L;
static uint8_t g_17 = 7UL;
static volatile uint16_t g_20 = 65535UL;
static uint32_t g_25 = 0UL;
static int32_t g_26 = 0x9E63A5BEL;
static int64_t g_27[4][4][2] = {{{0x89C089CED66E5DC6LL,0L},{0xF71D691704D9FABALL,0x89C089CED66E5DC6LL},{(-9L),(-9L)},{(-9L),0x89C089CED66E5DC6LL}},{{0xF71D691704D9FABALL,0L},{0x89C089CED66E5DC6LL,0L},{0xF71D691704D9FABALL,0x89C089CED66E5DC6LL},{(-9L),(-9L)}},{{(-9L),0x89C089CED66E5DC6LL},{0xF71D691704D9FABALL,0L},{0x89C089CED66E5DC6LL,0L},{0xF71D691704D9FABALL,0x89C089CED66E5DC6LL}},{{(-9L),(-9L)},{(-9L),0x89C089CED66E5DC6LL},{0xF71D691704D9FABALL,0L},{0x89C089CED66E5DC6LL,0L}}};
static int32_t g_28 = (-1L);
static int16_t g_29 = 1L;
static volatile struct S0 g_56 = {0xEDF9L};
static union U1 g_62 = {{65533UL}};
static volatile struct S0 g_67[4][1][1] = {{{{0xDCBAL}}},{{{0xDCBAL}}},{{{0xDCBAL}}},{{{0xDCBAL}}}};
static volatile struct S0 g_68 = {65535UL};
static uint32_t g_79 = 0xE860B685L;
static uint32_t g_80 = 0x65597267L;
static struct S0 g_81 = {0x96CDL};
static int32_t g_106 = 1L;
static volatile struct S0 g_121 = {0x989DL};
static int8_t g_122 = 6L;
static volatile int8_t g_124 = 0xF2L;
static volatile int16_t g_125 = 1L;
static volatile int8_t g_126 = 1L;
static uint32_t g_127[1] = {0UL};
static int16_t g_143[3] = {0xAFFFL,0xAFFFL,0xAFFFL};



static struct S0  func_1(void);
static const uint32_t  func_7(const int32_t  p_8, int8_t  p_9);
static int64_t  func_12(uint32_t  p_13);
static union U1  func_36(int32_t  p_37, uint8_t  p_38, int32_t  p_39, int8_t  p_40, int8_t  p_41);




static struct S0  func_1(void)
{ 
    uint16_t l_6 = 65535UL;
    int32_t l_14 = 0x278C007CL;
    int32_t l_16 = (-4L);
    uint32_t l_63 = 5UL;
    int16_t l_111 = 0x1DA8L;
    g_29 ^= (((g_27[2][1][0] = (0x4F402E31L && (g_26 |= (safe_add_func_int16_t_s_s((-1L), ((safe_div_func_int16_t_s_s((l_6 = 0x1AD6L), (func_7((safe_add_func_int32_t_s_s((g_17 &= ((l_14 = func_12(((g_15 &= l_14) >= 8UL))) > l_16)), 0x1571C097L)), l_16) || l_14))) > g_25)))))) , 0x4AD1L) | g_28);
    for (l_14 = 0; (l_14 <= 1); l_14 += 1)
    { 
        int8_t l_64 = (-1L);
        int32_t l_65 = 6L;
        uint8_t l_76[4][2][3] = {{{7UL,7UL,0x26L},{9UL,0xAAL,9UL}},{{7UL,249UL,7UL},{0x5FL,0x5FL,9UL}},{{0x26L,249UL,249UL},{9UL,0x0FL,0xAAL}},{{0x26L,0xBCL,0x26L},{0x5FL,9UL,0xAAL}}};
        int32_t l_91 = 0x0CFD0E8CL;
        int32_t l_112 = 0L;
        int16_t l_119 = 0x5C9CL;
        int16_t l_123 = 0xC4BFL;
        int i, j, k;
        for (g_26 = 1; (g_26 >= 0); g_26 -= 1)
        { 
            uint8_t l_42[1];
            int32_t l_66 = 0x302138E6L;
            int i;
            for (i = 0; i < 1; i++)
                l_42[i] = 2UL;
            l_66 |= ((safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((func_7((safe_add_func_int8_t_s_s((((g_15 ^ 1UL) == (((l_65 = ((((l_64 &= (((func_36(((((g_15 | 0xD88C924DFB48103BLL) | 0x69L) == 0x4A3CA5AAD5032406LL) == 0x443CL), g_27[2][1][0], g_29, l_42[0], l_42[0]) , g_15) == g_26) || l_63)) <= g_28) >= l_14) , 0UL)) | g_29) , l_42[0])) <= g_27[0][0][1]), g_27[2][1][0])), g_17) >= l_42[0]), 1L)), l_42[0])) > l_63);
            for (l_63 = 0; (l_63 <= 1); l_63 += 1)
            { 
                g_68 = g_67[3][0][0];
            }
            for (l_65 = 1; (l_65 >= 0); l_65 -= 1)
            { 
                int i, j, k;
                g_80 |= (g_15 &= (!((safe_mul_func_int16_t_s_s((g_79 &= ((safe_lshift_func_int16_t_s_u((g_29 &= g_27[(l_14 + 1)][l_65][l_14]), 11)) != (safe_sub_func_int64_t_s_s((l_66 >= ((l_76[0][1][0] = 4UL) && (safe_rshift_func_int8_t_s_u((g_27[0][3][1] == l_6), g_27[2][1][0])))), g_67[3][0][0].f0)))), l_6)) , g_27[2][1][0])));
                return g_81;
            }
            for (l_66 = 0; (l_66 <= 1); l_66 += 1)
            { 
                int8_t l_88 = 0xDAL;
                l_91 = (l_65 = ((safe_sub_func_int32_t_s_s(((safe_add_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((((l_88 , (safe_div_func_uint32_t_u_u(g_28, l_88))) || (((g_56.f0 > g_29) && g_25) || 5L)) < 0x13L), 0L)) , l_6), l_66)) <= 0xB249F0F192DB62A3LL), g_17)) != 252UL));
            }
        }
        g_15 = (((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(((safe_div_func_uint16_t_u_u(0x53F2L, (18446744073709551610UL ^ ((safe_mod_func_uint16_t_u_u((((((safe_mul_func_uint8_t_u_u(((-5L) && ((((safe_add_func_int8_t_s_s((g_106 = (safe_mod_func_int32_t_s_s(l_76[0][1][0], l_6))), 8UL)) >= g_79) > l_63) || 3L)), l_14)) & 0UL) ^ (-1L)) || 0xC8L) ^ l_16), g_62.f0.f0)) , g_25)))) , g_20), l_16)) != (-7L)), l_14)) == l_6) <= 0x60716F03L);
        l_112 |= (safe_sub_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((g_67[3][0][0].f0 >= (((g_106 == l_91) , l_65) , l_111)), 2L)) >= l_14), 3UL));
        for (g_29 = 1; (g_29 >= 0); g_29 -= 1)
        { 
            int8_t l_120 = 0x1EL;
            int32_t l_144 = 1L;
            g_15 = (l_63 , (safe_mod_func_int16_t_s_s(g_106, (((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((l_120 = ((l_119 , g_28) >= l_112)) & l_76[0][1][0]), l_112)), g_29)) , g_121) , 1L))));
            for (l_91 = 1; (l_91 >= 0); l_91 -= 1)
            { 
                int i, j, k;
                ++g_127[0];
                l_144 = ((g_27[(l_91 + 2)][(l_14 + 1)][l_14] > g_27[(g_29 + 1)][(l_91 + 2)][l_14]) ^ (safe_div_func_int64_t_s_s(((g_127[0] < (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((g_143[0] = (safe_rshift_func_int8_t_s_u((((safe_add_func_int32_t_s_s(((+g_79) ^ g_27[(l_91 + 2)][(l_14 + 1)][l_14]), g_121.f0)) || g_17) <= 4294967293UL), g_17))), 0x0A34L)), g_127[0])), 2))) ^ g_106), g_122)));
            }
        }
    }
    return g_67[1][0][0];
}



static const uint32_t  func_7(const int32_t  p_8, int8_t  p_9)
{ 
    for (g_15 = 0; (g_15 <= 0); g_15 = safe_add_func_uint8_t_u_u(g_15, 5))
    { 
        g_20++;
        for (g_17 = (-22); (g_17 <= 60); g_17 = safe_add_func_uint32_t_u_u(g_17, 6))
        { 
            return p_8;
        }
    }
    return p_9;
}



static int64_t  func_12(uint32_t  p_13)
{ 
    return g_15;
}



static union U1  func_36(int32_t  p_37, uint8_t  p_38, int32_t  p_39, int8_t  p_40, int8_t  p_41)
{ 
    uint32_t l_55 = 0xE6221365L;
    const uint32_t l_59 = 0xBC10B1E1L;
    int32_t l_60 = 0L;
    int32_t l_61 = (-8L);
    l_61 ^= (((safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((((((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(l_55, 5)), (((g_56 , (safe_mod_func_uint32_t_u_u((((((0UL >= ((((l_55 || 0x523F84E0L) & p_37) , 4L) <= l_55)) , p_41) , l_55) , g_20) ^ l_55), l_55))) | l_59) ^ p_39))) > (-2L)) , 1L) && p_37) < g_28), 65535UL)) == p_37), p_41)), p_39)) != l_60) < p_41), l_60)) ^ g_17) == l_60);
    l_61 = l_59;
    return g_62;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_27[i][j][k], "g_27[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_62.f0.f0, "g_62.f0.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_67[i][j][k].f0, "g_67[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_68.f0, "g_68.f0", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81.f0, "g_81.f0", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_127[i], "g_127[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_143[i], "g_143[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
