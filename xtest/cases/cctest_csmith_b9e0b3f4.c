// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b9e0b3f4.c --- cctest case csmith_b9e0b3f4 (csmith seed 3118511092)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfdd8e207 */
/* @exp_ticks 0x1010 */
/* @sim_err 4.27 */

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

// Options:   -s 3118511092 -o /tmp/csmith_gen_db0zt4sp/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   int32_t  f1;
   volatile int64_t  f2;
};
#pragma pack(pop)

union U2 {
   volatile struct S1  f0;
};


static uint32_t g_5 = 0xF0AA6E6FL;
static int32_t g_10 = 0xF415D724L;
static volatile struct S1 g_29[4][2] = {{{0xB1L,0xAB551FA4L,0L},{0xB1L,0xAB551FA4L,0L}},{{0xB1L,0xAB551FA4L,0L},{0xB1L,0xAB551FA4L,0L}},{{0xB1L,0xAB551FA4L,0L},{0xB1L,0xAB551FA4L,0L}},{{0xB1L,0xAB551FA4L,0L},{0xB1L,0xAB551FA4L,0L}}};
static int8_t g_46 = 0xDBL;
static int32_t g_60 = 0x5F075F97L;
static int32_t g_63 = 0L;
static uint64_t g_64 = 18446744073709551611UL;
static union U2 g_67 = {{0x89L,0L,0xD1E22517922C1E97LL}};
static volatile struct S1 g_78 = {-7L,0x2D295891L,8L};
static struct S1 g_85 = {-8L,0x37198010L,0x05D1EE040EEAA445LL};
static volatile struct S1 g_86[2] = {{-1L,0x160B5C0EL,0x46833E316ED2767FLL},{-1L,0x160B5C0EL,0x46833E316ED2767FLL}};
static struct S1 g_127 = {0x7AL,0L,6L};
static volatile struct S1 g_131 = {0x67L,-1L,-1L};
static int64_t g_151 = 0x62B8992417239478LL;
static int16_t g_152[5] = {0xF284L,0xF284L,0xF284L,0xF284L,0xF284L};



static struct S1  func_1(void);
static struct S1  func_13(const uint32_t  p_14, uint16_t  p_15, uint8_t  p_16, uint32_t  p_17);
static const int64_t  func_19(struct S0  p_20, int16_t  p_21);
static int16_t  func_23(uint16_t  p_24, uint64_t  p_25, int16_t  p_26, int16_t  p_27, uint8_t  p_28);




static struct S1  func_1(void)
{ 
    uint16_t l_2[5][1][3] = {{{0x9C4CL,7UL,0x9C4CL}},{{0x9C4CL,7UL,0x9C4CL}},{{0x9C4CL,7UL,0x9C4CL}},{{0x9C4CL,7UL,0x9C4CL}},{{0x9C4CL,7UL,0x9C4CL}}};
    uint32_t l_129 = 0xE4956776L;
    int64_t l_132 = 0xFA4CC697D3C6209DLL;
    int i, j, k;
    ++l_2[2][0][2];
    if ((g_5 , (safe_add_func_uint16_t_u_u(l_2[1][0][0], g_5))))
    { 
        uint32_t l_49 = 0UL;
        for (g_5 = (-25); (g_5 != 23); g_5 = safe_add_func_uint32_t_u_u(g_5, 4))
        { 
            int64_t l_30 = (-8L);
            int64_t l_128 = (-1L);
            int32_t l_130[4][4][2] = {{{0L,0x558AF5EEL},{0x558AF5EEL,0L},{0x558AF5EEL,0x558AF5EEL},{0L,0x558AF5EEL}},{{0x558AF5EEL,0L},{0x558AF5EEL,0x558AF5EEL},{0L,0x558AF5EEL},{0x558AF5EEL,0L}},{{0L,0L},{6L,0L},{0L,6L},{0L,0L}},{{6L,0L},{0L,6L},{0L,0L},{6L,0L}}};
            int i, j, k;
            for (g_10 = 0; (g_10 == (-20)); g_10--)
            { 
                struct S0 l_22 = {0xF1912530L};
                if (g_10)
                    break;
                g_127 = func_13(g_10, ((!g_10) & (func_19(l_22, ((func_23((g_29[2][0] , g_5), g_10, g_5, g_10, l_30) ^ l_49) ^ 0x9060L)) , g_5)), g_10, g_10);
                g_29[2][0].f1 = (l_128 = g_67.f0.f1);
            }
            if ((g_46 > l_2[1][0][1]))
            { 
                l_130[0][1][1] = (l_129 , g_10);
            }
            else
            { 
                uint64_t l_133 = 1UL;
                g_131 = g_86[1];
                l_133++;
            }
        }
    }
    else
    { 
        int32_t l_142 = 0L;
        g_85.f1 ^= ((g_67.f0.f1 & (l_142 = ((safe_div_func_uint64_t_u_u((((((((((g_152[3] = (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(l_142, ((safe_sub_func_int8_t_s_s(((l_142 && ((safe_lshift_func_uint8_t_u_s(((g_151 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u(g_64, 7)), 13))) > 3L), 7)) && 0xFAA2BCA0L)) , (-7L)), 0L)) & g_5))), l_2[2][0][2]))) , g_5) ^ g_127.f0) == g_64) < g_127.f1) && l_2[2][0][2]) , l_132) && l_2[1][0][2]) < l_142), l_2[2][0][2])) < g_10))) <= 0x2E8F47D9D0DECC6ELL);
        g_86[1] = g_131;
        g_10 = (g_78.f1 >= l_2[2][0][2]);
    }
    return g_86[0];
}



static struct S1  func_13(const uint32_t  p_14, uint16_t  p_15, uint8_t  p_16, uint32_t  p_17)
{ 
    int16_t l_51 = 0x09DEL;
    int32_t l_56 = 0xDA7D8E2DL;
    int32_t l_57 = 1L;
    int32_t l_58 = (-1L);
    int32_t l_59 = 0x6CCC853DL;
    int32_t l_61 = 3L;
    int64_t l_62 = 0x735F31A33FFEA361LL;
    struct S0 l_71 = {0x091E6DCFL};
    const int32_t l_126 = 8L;
    g_29[2][0].f1 = l_51;
    if (((safe_mod_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((((((((g_64++) , (g_67 , (+((((safe_mod_func_int8_t_s_s(((l_71 , (((p_17 && (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((((((p_17 || 1UL) , 0x635D5AA0L) , 6L) ^ g_67.f0.f1) >= 0x02B8L), 7)), 6)), p_15))) || p_16) , g_78)) , g_64), l_62)) && g_46) | 0xECF3843CL) >= l_59)))) ^ 0x0E0CE775L) && l_56) == (-7L)) , g_29[2][0].f1) < l_56), l_59)), 0x5E77405739219EC1LL)) & 0xE342BA517386F731LL))
    { 
        uint32_t l_79 = 0x0990E41EL;
        int32_t l_82 = (-8L);
        int32_t l_83 = 0x91B20769L;
lbl_84:
        l_57 |= (l_83 = (((-1L) != (l_79 , (safe_mul_func_uint8_t_u_u(((((l_59 = 0UL) < (l_82 = 0L)) , 0x3AA5B3E5L) != p_17), p_16)))) ^ 0xF149L));
        for (p_15 = 0; (p_15 <= 1); p_15 += 1)
        { 
            if (l_79)
                goto lbl_84;
            return g_85;
        }
        g_29[1][1] = g_86[1];
    }
    else
    { 
        int32_t l_95 = 1L;
        int32_t l_108 = 0xB1D69833L;
        g_29[2][0].f1 = ((((safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(l_61, 0xE8L)), ((safe_add_func_uint32_t_u_u(0x5E08CE29L, (safe_add_func_int16_t_s_s(l_95, 0x5537L)))) , l_95))) >= g_86[1].f1) == 0x82180DBEL) & g_85.f1);
        for (g_85.f1 = (-6); (g_85.f1 > 15); g_85.f1 = safe_add_func_uint16_t_u_u(g_85.f1, 6))
        { 
            for (g_60 = (-9); (g_60 < 6); g_60 = safe_add_func_uint64_t_u_u(g_60, 1))
            { 
                g_78 = g_86[1];
                g_86[1].f1 = (safe_mod_func_int8_t_s_s((((((safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_95, 65535UL)), (l_71 , ((0xF0L & p_17) , g_86[1].f0)))), 0xD3L)) , p_16) == 0x87E5L) == p_14) ^ 0x1DL), l_95));
                l_108 = p_15;
            }
        }
    }
    g_63 ^= ((safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u(((-1L) >= (((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((l_57 = (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((p_15 | l_56), 1)), (((l_61 = 0x988067FC1DF0E7D1LL) && p_14) | p_14)))) & 0x65D3L), l_51)) , 0xCFL), l_62)), g_86[1].f1)) | l_126), l_56)), g_85.f1)) & p_17) , g_67.f0.f0)), 1L)))) > l_51);
    return g_86[1];
}



static const int64_t  func_19(struct S0  p_20, int16_t  p_21)
{ 
    uint8_t l_50[5][3][3] = {{{0xEFL,0UL,1UL},{1UL,0x74L,7UL},{0xEFL,0xFFL,247UL}},{{0xF3L,0xF3L,0x5DL},{0xC2L,0xF3L,0UL},{0UL,0xFFL,0xF3L}},{{0x68L,0x74L,255UL},{247UL,0UL,0xF3L},{0x09L,0UL,0UL}},{{0xC4L,1UL,0x5DL},{0xC4L,0x5DL,247UL},{0x09L,0xC2L,7UL}},{{247UL,0x68L,1UL},{0x68L,0xC2L,0xEFL},{0UL,0x5DL,0UL}}};
    int i, j, k;
    g_29[2][0] = g_29[2][1];
    l_50[0][2][1] &= g_29[2][0].f1;
    return p_21;
}



static int16_t  func_23(uint16_t  p_24, uint64_t  p_25, int16_t  p_26, int16_t  p_27, uint8_t  p_28)
{ 
    int8_t l_45[3][5] = {{(-4L),0L,0L,(-4L),0L},{(-4L),(-4L),0x49L,(-4L),(-4L)},{0L,(-4L),0L,0L,(-4L)}};
    uint16_t l_47 = 65530UL;
    int32_t l_48 = 0x61FA46B4L;
    int i, j;
    l_48 = (((g_46 = (safe_div_func_uint64_t_u_u((((((safe_sub_func_uint16_t_u_u(((+(-9L)) | (safe_sub_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((+(p_25 = (g_5 != (p_26 <= g_29[2][0].f1)))), g_10)), p_26)) <= g_5), p_27)), p_27))), p_24)) != p_26) , l_45[1][1]) , g_29[2][0].f0) , p_25), p_28))) , l_47) == 65529UL);
    return p_24;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_29[i][j].f0, "g_29[i][j].f0", print_hash_value);
            transparent_crc(g_29[i][j].f1, "g_29[i][j].f1", print_hash_value);
            transparent_crc(g_29[i][j].f2, "g_29[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_67.f0.f0, "g_67.f0.f0", print_hash_value);
    transparent_crc(g_67.f0.f1, "g_67.f0.f1", print_hash_value);
    transparent_crc(g_67.f0.f2, "g_67.f0.f2", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    transparent_crc(g_78.f2, "g_78.f2", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_85.f1, "g_85.f1", print_hash_value);
    transparent_crc(g_85.f2, "g_85.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_86[i].f0, "g_86[i].f0", print_hash_value);
        transparent_crc(g_86[i].f1, "g_86[i].f1", print_hash_value);
        transparent_crc(g_86[i].f2, "g_86[i].f2", print_hash_value);

    }
    transparent_crc(g_127.f0, "g_127.f0", print_hash_value);
    transparent_crc(g_127.f1, "g_127.f1", print_hash_value);
    transparent_crc(g_127.f2, "g_127.f2", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
