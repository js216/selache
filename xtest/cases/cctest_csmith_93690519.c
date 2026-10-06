// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_93690519.c --- cctest case csmith_93690519 (csmith seed 2473133337)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8392cce9 */
/* @exp_ticks 0x1028 */
/* @sim_err 8.63 */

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

// Options:   -s 2473133337 -o /tmp/csmith_gen_pks4xt99/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int16_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
   uint64_t  f1;
};

union U3 {
   const volatile int8_t  f0;
   uint64_t  f1;
};

union U4 {
   const uint32_t  f0;
   const volatile int16_t  f1;
};

union U6 {
   volatile uint16_t  f0;
   volatile int16_t  f1;
   int16_t  f2;
};

union U7 {
   int8_t  f0;
};


static int32_t g_2 = 0x5872D9EEL;
static union U2 g_13[1] = {{-10L}};
static volatile int32_t g_14 = 0x2BF5F40EL;
static volatile int32_t g_15 = (-1L);
static int32_t g_16 = 0xAA12AFD7L;
static volatile int32_t g_17 = 0x023703ACL;
static int32_t g_18 = 0x64BDA99DL;
static int32_t g_33 = 2L;
static uint32_t g_38 = 0x9B05F673L;
static volatile uint16_t g_48 = 0UL;
static const union U4 g_51 = {0x1DE2FC23L};
static uint32_t g_54 = 0xC4D5916FL;
static union U7 g_63[1][5][1] = {{{{0xD2L}},{{-1L}},{{0xD2L}},{{-1L}},{{0xD2L}}}};
static struct S0 g_64 = {0xDE0F7F7AL,0x7477L};
static uint16_t g_68[4] = {0x513BL,0x513BL,0x513BL,0x513BL};
static volatile union U6 g_71 = {0xF082L};
static volatile union U3 g_77 = {1L};
static uint8_t g_83 = 0xA0L;
static volatile uint32_t g_90 = 0xCFCC2E18L;
static uint32_t g_107 = 0x3DAD0BAEL;
static struct S1 g_108[2][4][1] = {{{{0x459F6D150EB8E47BLL}},{{0xCF14D92DB271CF4ELL}},{{0x459F6D150EB8E47BLL}},{{0xCF14D92DB271CF4ELL}}},{{{0x459F6D150EB8E47BLL}},{{0xCF14D92DB271CF4ELL}},{{0x459F6D150EB8E47BLL}},{{0xCF14D92DB271CF4ELL}}}};
static uint64_t g_113 = 6UL;
static volatile union U6 g_114 = {65535UL};
static int32_t g_152 = 0x0C8DF098L;
static int16_t g_154 = 1L;
static int16_t g_157 = (-8L);
static volatile int32_t g_159[2] = {(-1L),(-1L)};
static uint16_t g_161 = 1UL;
static union U6 g_220 = {0x0AF7L};
static int32_t g_249[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};



static uint32_t  func_1(void);
static union U7  func_6(union U7  p_7);
static union U7  func_8(uint64_t  p_9);
static int32_t  func_22(int8_t  p_23, uint32_t  p_24);




static uint32_t  func_1(void)
{ 
    int64_t l_5 = 0xC2E7CCC8959310C1LL;
    int32_t l_117 = 0xCDA8B219L;
    int32_t l_122[2][1];
    int32_t l_153 = 0xD9EFBC47L;
    int32_t l_155[1];
    struct S1 l_178 = {0x92B95AF383A4A272LL};
    uint32_t l_181 = 0xA3A56535L;
    uint32_t l_217[1][3];
    const uint32_t l_222 = 0x23432199L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_122[i][j] = 0x10C6DFD3L;
    }
    for (i = 0; i < 1; i++)
        l_155[i] = 0L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_217[i][j] = 4294967292UL;
    }
lbl_206:
    for (g_2 = (-2); (g_2 <= 7); g_2 = safe_add_func_uint64_t_u_u(g_2, 7))
    { 
        struct S1 l_12 = {0x466E9F08664A1160LL};
        l_117 = (l_5 > (l_5 <= (func_6((func_8((g_2 , ((safe_add_func_uint64_t_u_u((l_12 , l_5), 0UL)) && 0x7AL))) , g_63[0][1][0])) , l_5)));
    }
    if ((safe_add_func_int16_t_s_s(g_17, (((safe_mod_func_uint8_t_u_u(((l_117 & l_122[0][0]) || l_122[0][0]), 255UL)) ^ g_51.f0) & g_18))))
    { 
        uint8_t l_139 = 0x25L;
        int32_t l_148 = 1L;
        int32_t l_149 = 0xAE2E0842L;
        uint32_t l_174 = 0UL;
        const struct S1 l_177 = {1L};
        for (g_113 = 0; (g_113 == 36); g_113++)
        { 
            int16_t l_136 = 9L;
            int32_t l_147 = 0xAE57973FL;
            int32_t l_156 = 0x4AAC6DB2L;
            int32_t l_158 = 0x07ABCEE7L;
            int32_t l_160 = 0L;
            if ((safe_div_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(0UL, g_113)) && (g_68[0] < (~((safe_rshift_func_uint16_t_u_s(g_51.f0, 5)) ^ g_114.f1)))), l_136)) , l_5), g_83)))
            { 
                uint32_t l_143 = 1UL;
                int32_t l_146[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_146[i] = 0xCDA5772CL;
                g_17 = (safe_add_func_int8_t_s_s(((l_139 & (safe_unary_minus_func_int64_t_s(5L))) > (safe_add_func_int16_t_s_s(l_143, ((safe_div_func_int64_t_s_s((l_146[1] = ((l_136 > g_113) <= g_71.f2)), l_143)) ^ g_54)))), g_16));
            }
            else
            { 
                int8_t l_150 = 2L;
                int32_t l_151 = 0L;
                g_161++;
                g_64.f0 ^= (safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((g_48 | l_156), ((g_161 &= (safe_add_func_uint32_t_u_u(((0xDF6FL >= ((l_147 |= 5L) & 0x2B6AL)) >= g_152), g_63[0][1][0].f0))) | (-1L)))), 65526UL));
            }
            if (g_54)
            { 
                return g_71.f0;
            }
            else
            { 
                l_156 |= 0L;
                if (l_5)
                    break;
                if (g_113)
                    break;
            }
        }
        if (((safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((0xA2378118L <= (g_54 ^ l_122[0][0])), 1UL)) > 0xA558AB68L), l_174)) == l_139))
        { 
            int32_t l_179 = 0L;
            int32_t l_180 = 0xE54AD390L;
            for (g_157 = 0; (g_157 > (-11)); g_157 = safe_sub_func_int64_t_s_s(g_157, 6))
            { 
                l_178 = l_177;
                if (g_154)
                    continue;
            }
            ++l_181;
        }
        else
        { 
            int8_t l_201 = 0x48L;
            for (l_117 = 0; l_117 < 1; l_117 += 1)
            {
                l_155[l_117] = 0x7DCF5926L;
            }
            g_18 = (~(safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((g_113--), (safe_mod_func_int16_t_s_s(g_51.f1, 1UL)))), ((g_64.f0 = (safe_lshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((0x83L > (safe_mul_func_uint8_t_u_u((((1L ^ g_68[0]) <= 0xFBA643C3L) , g_64.f0), l_139))) ^ l_148) , 0UL), 0x8D16BFC4L)), g_16)), l_148))) == l_201))));
        }
        for (l_174 = 0; (l_174 == 26); l_174 = safe_add_func_int32_t_s_s(l_174, 7))
        { 
            int32_t l_207 = 0x46B0253EL;
            for (g_161 = 0; (g_161 > 25); g_161++)
            { 
                if (g_18)
                    goto lbl_206;
            }
            if (l_207)
                break;
            for (g_83 = 0; (g_83 == 57); ++g_83)
            { 
                return g_71.f1;
            }
        }
    }
    else
    { 
        uint32_t l_214 = 3UL;
        int32_t l_229 = 0x89DD303CL;
        uint8_t l_230 = 0x7BL;
        int32_t l_248 = 0x654A6533L;
        int32_t l_252 = 0xE7954691L;
        int32_t l_254[5];
        int16_t l_255[2][5][2] = {{{0xE2C6L,8L},{0x4D2BL,0xE2C6L},{8L,(-4L)},{8L,0xE2C6L},{0x4D2BL,8L}},{{0xE2C6L,(-4L)},{6L,6L},{0x4D2BL,6L},{6L,(-4L)},{0xE2C6L,8L}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_254[i] = 0x5100AA5BL;
        if (((((safe_mod_func_uint8_t_u_u(((g_51.f0 && (safe_div_func_uint16_t_u_u((func_6(g_63[0][4][0]) , (g_68[0] = l_155[0])), l_214))) == l_155[0]), g_51.f0)) , l_214) || l_214) <= g_108[0][1][0].f0))
        { 
            for (l_214 = 0; (l_214 >= 33); l_214 = safe_add_func_uint64_t_u_u(l_214, 2))
            { 
                --l_217[0][2];
            }
        }
        else
        { 
            int8_t l_227 = 1L;
            if ((((g_220 , ((!(l_222 <= ((-8L) || ((((((g_83 &= (((safe_div_func_int64_t_s_s(((safe_div_func_uint8_t_u_u(g_64.f0, 1UL)) && g_159[1]), g_154)) < 0L) && g_161)) , g_71.f0) == 7L) < g_113) ^ g_51.f0) & g_113)))) , l_214)) < g_152) , l_122[0][0]))
            { 
                return l_227;
            }
            else
            { 
                uint16_t l_228 = 0UL;
                l_228 |= l_155[0];
                l_153 = g_64.f1;
            }
            --l_230;
        }
        for (g_107 = 0; (g_107 <= 0); g_107 += 1)
        { 
            struct S1 l_233 = {1L};
            int32_t l_244 = (-7L);
            int32_t l_246 = 0L;
            int32_t l_253 = 0xDE4DC806L;
            uint32_t l_256[5];
            int32_t l_259[4] = {0x7670D45DL,0x7670D45DL,0x7670D45DL,0x7670D45DL};
            int i;
            for (i = 0; i < 5; i++)
                l_256[i] = 4294967295UL;
            g_108[1][0][0] = l_233;
            l_244 = (safe_div_func_uint32_t_u_u(g_16, (g_18 = (safe_mod_func_uint32_t_u_u(l_230, (safe_mul_func_int8_t_s_s(g_71.f1, (safe_add_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((g_161 >= l_178.f0), g_108[0][1][0].f0)), 0UL)))))))));
            for (l_117 = 0; (l_117 >= 0); l_117 -= 1)
            { 
                int8_t l_245 = 0L;
                int32_t l_247 = (-10L);
                int32_t l_250 = 0x72CF074FL;
                int32_t l_251 = (-1L);
                int32_t l_260 = 0L;
                int32_t l_261 = 0x39E8B652L;
                int32_t l_262 = (-1L);
                int32_t l_263[2];
                uint16_t l_264[3][5];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_263[i] = 0xFD65F528L;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_264[i][j] = 0xAC2AL;
                }
                l_256[1]--;
                g_108[0][3][0] = l_178;
                l_264[1][1]++;
            }
        }
    }
    return l_122[0][0];
}



static union U7  func_6(union U7  p_7)
{ 
    struct S0 l_65 = {1L,1L};
    struct S0 l_66 = {0x6FEB77EBL,0xE99BL};
    int32_t l_67[5] = {0x9AD364BFL,0x9AD364BFL,0x9AD364BFL,0x9AD364BFL,0x9AD364BFL};
    struct S1 l_109 = {3L};
    struct S1 l_110 = {-3L};
    int i;
    l_66 = (l_65 = g_64);
    ++g_68[0];
    if ((g_71 , (((safe_mod_func_uint64_t_u_u((((safe_mod_func_uint64_t_u_u(((~(g_77 , (!(g_83 = (0x18CDL >= ((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(g_51.f1, 8UL)), 0x3CC2L)) ^ g_38)))))) != g_68[0]), l_66.f0)) > (-1L)) || 0UL), 0x167E6262DCCEB005LL)) | p_7.f0) < g_33)))
    { 
        int64_t l_86 = 1L;
        int32_t l_87 = 0x3C455447L;
        int32_t l_88 = 0xF4405564L;
        int32_t l_89 = 0x27D3B875L;
        if (p_7.f0)
        { 
            int16_t l_84 = (-2L);
            int32_t l_85[5][3] = {{0x16079B8BL,0x16079B8BL,0x16079B8BL},{(-1L),(-1L),(-1L)},{0x16079B8BL,0x16079B8BL,0x16079B8BL},{(-1L),(-1L),(-1L)},{0x16079B8BL,0x16079B8BL,0x16079B8BL}};
            int i, j;
            ++g_90;
        }
        else
        { 
            uint64_t l_103 = 1UL;
            int32_t l_106 = 0xDDA2347DL;
            struct S0 l_111 = {4L,0xDC8FL};
            l_66.f0 |= ((g_107 |= (safe_div_func_uint32_t_u_u((g_38 = (safe_lshift_func_int8_t_s_u((g_64 , (((safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((l_106 = (((l_103 != (safe_rshift_func_uint8_t_u_s(0xF4L, 6))) >= (0x95B8L > 0UL)) != 1UL)), g_68[3])) < p_7.f0), (-1L))), p_7.f0)) , 0UL) < l_103)), g_71.f2))), l_65.f0))) | l_65.f1);
            l_110 = (l_109 = g_108[0][1][0]);
            for (l_87 = 0; (l_87 <= 0); l_87 += 1)
            { 
                struct S0 l_112 = {8L,0xC401L};
                l_112 = l_111;
                g_113 ^= (-1L);
                g_64 = l_111;
            }
        }
    }
    else
    { 
        g_18 = (g_114 , (safe_add_func_uint64_t_u_u(18446744073709551615UL, l_65.f0)));
    }
    return g_63[0][1][0];
}



static union U7  func_8(uint64_t  p_9)
{ 
    uint8_t l_19[4] = {5UL,5UL,5UL,5UL};
    int32_t l_20 = 1L;
    union U7 l_62 = {0x3CL};
    int i;
    for (p_9 = 0; (p_9 <= 0); p_9 += 1)
    { 
        uint16_t l_25 = 0UL;
        uint32_t l_32 = 2UL;
        for (g_16 = 0; (g_16 <= 0); g_16 += 1)
        { 
            for (g_18 = 0; (g_18 >= 0); g_18 -= 1)
            { 
                l_19[2] = 0xD8142C78L;
            }
            for (g_18 = 3; (g_18 >= 0); g_18 -= 1)
            { 
                int32_t l_21 = 0x77FEFB65L;
                l_21 = (l_20 = (0x04A2L < 0xAC11L));
            }
        }
        g_14 = func_22(((l_20 &= l_25) && (((p_9 == (safe_add_func_uint16_t_u_u(65530UL, (g_33 = (safe_div_func_uint64_t_u_u(((safe_add_func_int8_t_s_s((l_32 == g_16), p_9)) && 0x0C256FAEL), 0xF4FC6A3F0BDE8AFFLL)))))) == l_32) && 0x0437E103L)), p_9);
    }
    return l_62;
}



static int32_t  func_22(int8_t  p_23, uint32_t  p_24)
{ 
    int16_t l_34 = 0x1E17L;
    int32_t l_35 = 0xAF09D89CL;
    int32_t l_43 = 0xE519C81BL;
    int32_t l_45 = (-5L);
    int32_t l_46 = 3L;
    int64_t l_57[3];
    int32_t l_58[5][1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_57[i] = 0L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_58[i][j] = 0x39D3FD5BL;
    }
    for (p_24 = 0; (p_24 <= 0); p_24 += 1)
    { 
        int64_t l_36 = (-1L);
        int32_t l_37[1];
        int i;
        for (i = 0; i < 1; i++)
            l_37[i] = 7L;
        if (p_23)
            break;
        g_38++;
        for (l_34 = 0; (l_34 >= 0); l_34 -= 1)
        { 
            int32_t l_41 = 0x6A952366L;
            int32_t l_42 = 9L;
            int16_t l_44 = (-1L);
            int32_t l_47 = 9L;
            ++g_48;
            for (l_44 = 0; (l_44 >= 0); l_44 -= 1)
            { 
                return g_17;
            }
            l_42 = ((g_51 , (((p_24 | (l_37[0] |= ((safe_mod_func_uint64_t_u_u((p_23 != (g_54++)), p_24)) && 0xFBL))) && l_46) , g_51)) , l_46);
        }
        for (l_43 = 0; (l_43 >= 0); l_43 -= 1)
        { 
            uint64_t l_59[1][1][3];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_59[i][j][k] = 0x6DD7547197E38F94LL;
                }
            }
            ++l_59[0][0][1];
        }
    }
    return g_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_13[i].f0, "g_13[i].f0", print_hash_value);

    }
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_63[i][j][k].f0, "g_63[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_71.f1, "g_71.f1", print_hash_value);
    transparent_crc(g_71.f2, "g_71.f2", print_hash_value);
    transparent_crc(g_77.f0, "g_77.f0", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_108[i][j][k].f0, "g_108[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_114.f2, "g_114.f2", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_159[i], "g_159[i]", print_hash_value);

    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_220.f0, "g_220.f0", print_hash_value);
    transparent_crc(g_220.f1, "g_220.f1", print_hash_value);
    transparent_crc(g_220.f2, "g_220.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_249[i], "g_249[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
