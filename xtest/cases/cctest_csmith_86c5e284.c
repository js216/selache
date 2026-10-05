// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_86c5e284.c --- cctest case csmith_86c5e284 (csmith seed 2261115524)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xae91a54e */
/* @exp_ticks 0x1cd9 */
/* @sim_err 2.84 */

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

// Options:   -s 2261115524 -o /tmp/csmith_gen_oncyf60r/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

struct S1 {
   volatile int64_t  f0;
   volatile int32_t  f1;
   volatile uint32_t  f2;
};

struct S2 {
   const uint16_t  f0;
   int32_t  f1;
   volatile int16_t  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   volatile struct S1  f0;
   uint64_t  f1;
   struct S1  f2;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
};

union U5 {
   const volatile int32_t  f0;
};

union U6 {
   volatile uint32_t  f0;
   int32_t  f1;
};


static int8_t g_7 = (-4L);
static int32_t g_47 = 1L;
static volatile int8_t g_55 = (-8L);
static uint32_t g_56[5] = {0UL,0UL,0UL,0UL,0UL};
static struct S0 g_62[1] = {{0x1FL}};
static int64_t g_72 = 1L;
static int32_t g_73[2][3] = {{(-7L),(-7L),(-7L)},{(-7L),(-7L),(-7L)}};
static uint8_t g_74 = 0x0AL;
static uint16_t g_82[4][5][3] = {{{0xEBFCL,0UL,65535UL},{0UL,0x0FF6L,0x820FL},{65527UL,0x1E6AL,0x1E6AL},{0xEBD5L,0xC4E1L,9UL},{0xEBD5L,9UL,0UL}},{{65527UL,0x28EEL,65535UL},{0UL,0xEBFCL,65535UL},{0xEBFCL,0x28EEL,0x6AE9L},{0x0FF6L,9UL,0x0FF6L},{0x28EEL,0xC4E1L,0x0FF6L}},{{0x820FL,0x1E6AL,0x6AE9L},{0x6AE9L,0xA050L,65535UL},{65527UL,0xEBFCL,0x28EEL},{0x0FF6L,0x820FL,0xC4E1L},{0UL,0UL,0UL}},{{0x1E6AL,0UL,65535UL},{0xA050L,0x820FL,0UL},{0xA1D0L,0xEBFCL,0x6AE9L},{0xC4E1L,0xA050L,0UL},{0xEBD5L,65535UL,65535UL}}};
static union U6 g_83 = {1UL};
static volatile struct S2 g_98 = {6UL,0L,0x0BB6L,0L};
static volatile union U5 g_106 = {0xD52B7690L};
static int64_t g_118 = 0x565F0DE8C290DB8DLL;
static union U6 g_127 = {0UL};
static struct S1 g_152 = {1L,-1L,0x17B476EAL};
static union U6 g_175 = {1UL};
static uint64_t g_243[4] = {0xE21723561A8A250DLL,0xE21723561A8A250DLL,0xE21723561A8A250DLL,0xE21723561A8A250DLL};
static uint64_t g_244 = 0x102941B660CBC0C8LL;
static union U4 g_245 = {0xE22B2D8CL};
static struct S1 g_248 = {-10L,0x275D2521L,18446744073709551613UL};
static struct S1 g_287 = {-4L,1L,0x03A4D647L};
static const struct S3 g_318 = {{-3L,0xD991BF46L,3UL},0x00D46AD4EF91F784LL,{1L,-1L,1UL}};
static struct S1 g_344 = {1L,-1L,0xD40AF0AEL};
static volatile struct S3 g_345 = {{0x95141DA182B40DBBLL,1L,0x23E6417FL},0x21A5E6A23D2193D0LL,{0L,1L,0x643FC71EL}};
static const struct S3 g_371 = {{0x310F7C1909923CE4LL,1L,1UL},18446744073709551606UL,{0xBD604E956F310229LL,-1L,0UL}};
static const struct S3 g_398[5][1][1] = {{{{{4L,0x88E5EA57L,0x7A187997L},1UL,{-10L,1L,0x64160D23L}}}},{{{{1L,0xF715648FL,0xB349FEEFL},0x388EDDE48FA14057LL,{-4L,0x43C2FE3EL,0xE2655488L}}}},{{{{4L,0x88E5EA57L,0x7A187997L},1UL,{-10L,1L,0x64160D23L}}}},{{{{1L,0xF715648FL,0xB349FEEFL},0x388EDDE48FA14057LL,{-4L,0x43C2FE3EL,0xE2655488L}}}},{{{{4L,0x88E5EA57L,0x7A187997L},1UL,{-10L,1L,0x64160D23L}}}}};



static const struct S3  func_1(void);
static union U4  func_5(int8_t  p_6);
static union U6  func_12(int32_t  p_13, int16_t  p_14);
static int32_t  func_15(uint16_t  p_16);




static const struct S3  func_1(void)
{ 
    const uint64_t l_2 = 0UL;
    int64_t l_327 = 3L;
    int32_t l_329 = 0xE4403DE6L;
    uint32_t l_331 = 4294967294UL;
    int32_t l_358 = 0xE6215E6EL;
    int8_t l_378 = 0L;
    uint16_t l_401 = 3UL;
    uint32_t l_402[1][1][3];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_402[i][j][k] = 0UL;
        }
    }
    if (((l_2 >= (safe_mul_func_uint16_t_u_u(0x5F79L, (func_5(g_7) , l_2)))) >= g_245.f0))
    { 
        int8_t l_316 = (-8L);
        int32_t l_317[3][4] = {{(-1L),1L,(-1L),(-1L)},{1L,1L,2L,1L},{1L,(-1L),(-1L),1L}};
        int i, j;
        g_127.f1 = (((safe_mod_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u(0xE0L, (safe_sub_func_int32_t_s_s(6L, (l_317[1][1] = ((l_2 <= (g_244 >= l_316)) | g_98.f0)))))) ^ g_56[1]), 3UL)) && l_2) >= l_2);
        return g_318;
    }
    else
    { 
        uint16_t l_326 = 0xB7ECL;
        int32_t l_330 = 0x7E7F28E2L;
        const int8_t l_349 = 5L;
        if ((g_56[0] > 0UL))
        { 
            uint16_t l_325 = 1UL;
            uint64_t l_328 = 9UL;
            l_329 = ((0xA388L && (g_82[0][3][0] | ((g_175 , (safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((((g_243[0] = ((((safe_mul_func_uint16_t_u_u(0x6D67L, g_7)) || l_325) , l_325) || g_127.f1)) >= l_326) <= 1UL) < l_326), 1)), 4UL))) , l_327))) , l_328);
            l_331--;
            for (g_244 = 0; (g_244 <= 1); g_244 += 1)
            { 
                uint8_t l_334 = 0xDFL;
                int32_t l_337 = (-1L);
                --l_334;
                l_337 = 0xF14CA189L;
            }
        }
        else
        { 
            if (((((g_7 < (safe_sub_func_uint16_t_u_u(l_327, g_83.f1))) | ((safe_mod_func_int32_t_s_s((safe_div_func_uint8_t_u_u(1UL, l_2)), g_175.f0)) >= g_73[0][0])) & g_82[2][4][1]) || 0xEC438B65CF7F315CLL))
            { 
                struct S0 l_346 = {1L};
                g_344 = g_152;
                l_346 = (g_345 , l_346);
            }
            else
            { 
                return g_345;
            }
            g_345.f2.f1 = (safe_mod_func_int16_t_s_s((g_47 , 0xC5F0L), ((((g_55 != g_56[2]) <= g_47) | l_349) ^ l_327)));
        }
    }
    if ((4294967294UL > (l_358 = ((safe_div_func_int16_t_s_s(l_327, (safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u((l_358 | (l_358 ^ g_345.f0.f1)), 6)) , g_73[1][2]), 4294967294UL)), 0x91L)))) <= (-10L)))))
    { 
        uint32_t l_366 = 9UL;
        for (g_244 = 0; (g_244 != 32); ++g_244)
        { 
            uint64_t l_365 = 0x91DDEBA162BEFE8FLL;
            if ((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(l_365, (0xB399L != (g_287 , l_366)))), l_365)) , g_73[0][0]) <= 0x32CF43B9L))
            { 
                g_83.f1 = ((safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(l_366, 0xA702674092C08282LL)), 1UL)) & (g_7 = (g_83.f0 != (-4L))));
            }
            else
            { 
                return g_371;
            }
            g_127.f1 = (safe_div_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((g_371.f2.f2 >= (((((g_74 = 1UL) || g_47) ^ (safe_mod_func_uint64_t_u_u(l_329, l_365))) , l_378) , l_331)), g_175.f1)), 0x7BD0L));
        }
        for (g_74 = (-7); (g_74 <= 60); g_74 = safe_add_func_uint16_t_u_u(g_74, 2))
        { 
            return g_345;
        }
    }
    else
    { 
        int32_t l_385 = (-1L);
        union U4 l_407 = {0x98962812L};
        for (l_327 = 0; (l_327 <= (-9)); l_327 = safe_sub_func_uint8_t_u_u(l_327, 5))
        { 
            uint64_t l_392 = 0x4C04C654F5CE1E3ALL;
            int32_t l_397[1][5] = {{1L,1L,1L,1L,1L}};
            int i, j;
            g_175.f1 ^= (safe_lshift_func_int16_t_s_u(l_385, 14));
            l_385 = (((g_245.f0 = (safe_div_func_uint64_t_u_u((g_243[2] = (l_397[0][1] = ((safe_lshift_func_int8_t_s_u(((safe_sub_func_int8_t_s_s(g_248.f2, l_392)) == l_385), (safe_add_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((g_62[0].f0 || l_378), l_378)) >= 0x8669CBBFL), (-5L))))) <= 1L))), l_385))) < 0xB2ED5903L) ^ g_371.f1);
            return g_398[4][0][0];
        }
        g_83.f1 &= ((safe_rshift_func_uint16_t_u_u(l_401, (l_402[0][0][1]--))) >= ((~9UL) | (safe_unary_minus_func_int32_t_s(((l_407 , (g_371.f2.f1 < 0x0FL)) > l_378)))));
    }
    return g_398[1][0][0];
}



static union U4  func_5(int8_t  p_6)
{ 
    int32_t l_28 = 1L;
    int32_t l_153[5][3][4] = {{{0x3011AC9FL,0xA4ADEF71L,0x8AFA607CL,0xBEEA7B12L},{0x8AFA607CL,0xBEEA7B12L,0x16727E77L,0x8AFA607CL},{(-7L),0xBEEA7B12L,0xCFF5D345L,0xBEEA7B12L}},{{0xBEEA7B12L,0xA4ADEF71L,(-1L),1L},{0xE98833D7L,(-7L),0x16727E77L,(-1L)},{0x3011AC9FL,1L,0x3772BF5FL,0xBEEA7B12L}},{{0x3011AC9FL,0x16727E77L,0x16727E77L,0x3011AC9FL},{0xE98833D7L,0xBEEA7B12L,(-1L),0x16727E77L},{0xBEEA7B12L,1L,0xCFF5D345L,1L}},{{(-7L),0xE98833D7L,0x16727E77L,1L},{0x8AFA607CL,1L,0x8AFA607CL,0x16727E77L},{0x3011AC9FL,0xBEEA7B12L,0x2A342843L,0x3011AC9FL}},{{(-7L),0x16727E77L,(-1L),0xBEEA7B12L},{0x16727E77L,1L,(-1L),(-1L)},{(-7L),(-7L),0x2A342843L,1L}}};
    int32_t l_165[4][1][1] = {{{6L}},{{0xD0698F75L}},{{6L}},{{0xD0698F75L}}};
    struct S0 l_289 = {-1L};
    union U4 l_309 = {1UL};
    int i, j, k;
    if (p_6)
    { 
        uint16_t l_20[3][5][5] = {{{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L}},{{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L}},{{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L},{0x7FD0L,0x1022L,0x7FD0L,0x1022L,0x7FD0L},{0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L,0x9BA5L}}};
        int32_t l_27[5] = {0xE07DF7DCL,0xE07DF7DCL,0xE07DF7DCL,0xE07DF7DCL,0xE07DF7DCL};
        struct S0 l_229[2][3] = {{{0x7CL},{0x7CL},{0x7CL}},{{0x7CL},{0x7CL},{0x7CL}}};
        int i, j, k;
        if (((((safe_add_func_int8_t_s_s(1L, (safe_rshift_func_uint16_t_u_s(0x9523L, 13)))) , func_12((func_15((!(safe_add_func_int32_t_s_s((((p_6 || (l_20[1][1][1]++)) < (l_27[1] &= (((((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_s((0x8940L & p_6), 10)) < 2UL), 8)) <= g_7) ^ p_6) | p_6) ^ 0xB19D88C8L))) > l_28), l_28)))) > p_6), g_7)) , l_28) , p_6))
        { 
            uint8_t l_154 = 0xAFL;
            g_152 = g_152;
            l_154++;
            g_127.f1 &= p_6;
        }
        else
        { 
            int16_t l_166[1][5];
            int32_t l_196 = (-7L);
            int32_t l_198[3][5] = {{2L,0xE825438BL,2L,(-1L),(-1L)},{2L,0xE825438BL,2L,(-1L),(-1L)},{2L,0xE825438BL,2L,(-1L),(-1L)}};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_166[i][j] = 0xBA67L;
            }
            l_153[2][1][2] = (g_127.f1 && ((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((p_6 <= ((safe_rshift_func_uint16_t_u_u((0x00L | (l_165[1][0][0] &= ((l_153[2][0][0] , 0L) <= 0xAE7EE4AC108E42A3LL))), l_166[0][2])) & p_6)), 0xEEL)), p_6)), p_6)) || l_165[0][0][0]));
            if ((((safe_mul_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((g_175 , ((0x7DADB20BL ^ (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((((~(((safe_unary_minus_func_int32_t_s((safe_mul_func_int16_t_s_s((l_27[3] = (safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int32_t_s_s(g_83.f0, (safe_sub_func_uint16_t_u_u((6L && p_6), g_72)))) , l_166[0][4]) | l_153[2][1][2]), 4)) | g_74) , 0xE1L), g_56[2])), l_20[1][1][1])), l_166[0][2]))), l_20[1][1][1])))) | g_73[1][2]) != g_73[0][0])) , g_106.f0) , 18446744073709551611UL) > g_74), 9)), p_6))) && 0xE11215F6L)) , 0UL), p_6)), p_6)), g_7)) <= p_6) <= 4UL), l_20[0][0][0])) & g_62[0].f0) == 0UL))
            { 
                int32_t l_197 = 0xA123F684L;
                int32_t l_199 = 0L;
                uint32_t l_200 = 0x035E637FL;
                l_200++;
            }
            else
            { 
                int64_t l_213[1];
                int32_t l_234 = (-1L);
                int i;
                for (i = 0; i < 1; i++)
                    l_213[i] = (-1L);
                l_213[0] = (l_165[1][0][0] = (safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s((((safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((1UL || ((safe_lshift_func_int16_t_s_u(0x69BEL, (l_153[0][2][2] = l_165[1][0][0]))) | p_6)), l_165[1][0][0])), l_165[1][0][0])) > g_82[1][0][0]) >= g_127.f1), p_6)), 1L)));
                g_152.f1 = (safe_mod_func_int64_t_s_s(((l_234 ^= (((safe_rshift_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_106.f0, (~((g_73[0][0] = (l_229[0][1] , (((safe_rshift_func_uint8_t_u_s(g_74, 3)) || (safe_lshift_func_int8_t_s_u(0x42L, p_6))) < 18446744073709551615UL))) != 0x8433A3D8L)))), l_166[0][3])), l_165[1][0][0])), l_196)) > g_82[2][4][1]), p_6)) & g_47), 2)) , g_82[0][2][2]) , p_6)) >= g_127.f1), l_213[0]));
                l_165[1][0][0] = (((safe_lshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((g_73[0][0] = (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((0x28313449L != (0x8BFBE81AC69C3305LL ^ (g_243[2] |= g_152.f1))) < (g_244 ^ p_6)), g_118)), l_20[1][1][1]))), l_234)) > g_82[2][0][2]), l_213[0])) >= g_82[0][2][2]) ^ (-1L));
            }
        }
        return g_245;
    }
    else
    { 
        int32_t l_269[4];
        union U4 l_270 = {5UL};
        int32_t l_286 = (-1L);
        struct S0 l_288 = {0x43L};
        int i;
        for (i = 0; i < 4; i++)
            l_269[i] = (-9L);
        for (g_72 = 18; (g_72 <= 14); g_72--)
        { 
            int64_t l_268 = (-1L);
            for (g_244 = 0; (g_244 <= 2); g_244 += 1)
            { 
                uint16_t l_249 = 0x8F83L;
                g_248 = g_152;
                l_249--;
                g_175.f1 = (~((((l_269[0] |= (((g_82[3][4][1] = g_243[0]) && 0L) && (safe_add_func_uint16_t_u_u((l_153[2][1][2] && (safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((+((safe_div_func_uint64_t_u_u((safe_div_func_int32_t_s_s(((g_243[2] |= ((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s(0x80CFL, l_268)) ^ p_6), g_82[2][1][0])) | 1UL)) > l_249), 0x3E7CBB95L)), p_6)) & g_152.f0)), p_6)), g_175.f1))), 0xA8C3L)))) | p_6) , p_6) && (-1L)));
            }
            for (g_244 = 0; (g_244 <= 3); g_244 += 1)
            { 
                return l_270;
            }
        }
        for (g_127.f1 = 0; (g_127.f1 <= (-23)); g_127.f1 = safe_sub_func_int16_t_s_s(g_127.f1, 4))
        { 
            uint32_t l_279 = 0x1F149548L;
            union U4 l_300[1][2][2] = {{{{4294967292UL},{4294967292UL}},{{4294967292UL},{4294967292UL}}}};
            int32_t l_303 = (-1L);
            int32_t l_304[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_304[i] = 1L;
            g_175.f1 |= ((safe_div_func_int32_t_s_s((((((safe_mod_func_int32_t_s_s(0L, ((g_74 = ((g_83.f0 && (((0xE8L >= ((g_62[0].f0 |= (safe_rshift_func_int8_t_s_u(0x52L, l_279))) && p_6)) & 6UL) > 0x616D2739L)) && g_243[3])) , g_127.f1))) == 0x8BL) , 4L) > 0UL) | p_6), l_153[2][1][2])) <= p_6);
            if ((g_73[0][0] = (safe_add_func_uint8_t_u_u(0x8FL, (safe_lshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(l_165[1][0][0], g_83.f1)), 5))))))
            { 
                l_153[2][2][3] = (l_286 = 0xE05E50A6L);
                g_287 = g_152;
                if (l_153[2][1][2])
                    break;
            }
            else
            { 
                int8_t l_290[2];
                int32_t l_293 = 0x6B6DD6E4L;
                int i;
                for (i = 0; i < 2; i++)
                    l_290[i] = 0L;
                l_289 = l_288;
                if (l_290[1])
                    continue;
                l_304[3] ^= (safe_mul_func_int16_t_s_s((p_6 == (++g_74)), ((g_7 = ((l_303 = (safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((g_73[0][0] > ((l_270 = l_300[0][0][0]) , ((safe_sub_func_int64_t_s_s(l_28, 6UL)) == p_6))) >= g_82[2][4][1]), l_279)), l_279))) ^ g_245.f0)) ^ p_6)));
            }
            l_165[1][0][0] = (safe_add_func_int64_t_s_s(0x87920057B354AC34LL, (safe_div_func_int64_t_s_s(0x6FA59681A192B8C8LL, (-5L)))));
        }
    }
    return l_309;
}



static union U6  func_12(int32_t  p_13, int16_t  p_14)
{ 
    uint32_t l_44 = 18446744073709551615UL;
    int32_t l_48 = 2L;
    int32_t l_49 = 0x10065160L;
    int32_t l_50[4][4][1] = {{{(-6L)},{(-2L)},{(-2L)},{(-6L)}},{{0x2D97B6EBL},{5L},{0x2D97B6EBL},{(-6L)}},{{(-2L)},{(-2L)},{(-6L)},{0x2D97B6EBL}},{{5L},{0x2D97B6EBL},{(-6L)},{(-2L)}}};
    int32_t l_51 = (-8L);
    uint32_t l_150 = 7UL;
    int i, j, k;
    if ((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((l_51 = ((safe_sub_func_int32_t_s_s((0xAD540778L | ((((safe_rshift_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((l_44 = p_14) && ((safe_mod_func_uint32_t_u_u((l_50[3][3][0] &= (l_49 = ((l_48 = (g_47 = 0xE767E792L)) <= 1UL))), g_7)) | g_7)), l_51)), l_51)) && 8L), 6)) == 4294967294UL) >= p_13) < p_13)), g_7)) & 0x4D9913D709C591EBLL)), (-10L))), 4L)))
    { 
        uint16_t l_52 = 0xE20EL;
        struct S0 l_61 = {0L};
        int32_t l_69 = (-1L);
        int32_t l_70 = 0x4C4AE3B7L;
        int32_t l_71 = (-1L);
        ++l_52;
        ++g_56[2];
        l_69 &= ((((safe_div_func_int64_t_s_s(((g_62[0] = l_61) , (l_50[3][2][0] = (safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((++g_74) | g_55), (+((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0xD1E9L, ((l_48 = (g_72 > g_82[2][4][1])) != 255UL))), 0x04L)) ^ g_7)))), 0xF907L)), 11)))), (-4L))) && 0x6FFC8DFBL) != g_7) && p_13);
    }
    else
    { 
        for (p_14 = 2; (p_14 >= 0); p_14 -= 1)
        { 
            int8_t l_99 = (-1L);
            uint16_t l_100 = 0x6991L;
            int32_t l_101 = 0L;
            for (g_74 = 0; (g_74 <= 0); g_74 += 1)
            { 
                return g_83;
            }
            for (l_51 = 0; (l_51 >= 0); l_51 -= 1)
            { 
                uint32_t l_84[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_84[i] = 0x788274EAL;
                if (l_84[1])
                    break;
            }
            for (g_83.f1 = 0; (g_83.f1 <= 1); g_83.f1 += 1)
            { 
                int32_t l_117[1][3];
                uint32_t l_119[2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_117[i][j] = (-1L);
                }
                for (i = 0; i < 2; i++)
                    l_119[i] = 0xAC8F413EL;
                g_73[g_83.f1][p_14] = (safe_lshift_func_int16_t_s_s((p_13 >= (((((~((safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s(((((safe_mod_func_int8_t_s_s((0x2FBF91089868D596LL != ((((((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((g_56[2] >= (g_98 , p_14)), 0x2DL)), 4294967295UL)) > l_49) ^ g_74) > 1L) < l_99) , p_14)), (-2L))) > g_56[4]) ^ g_83.f1) < l_100), g_7)), l_99)) != g_7)) != g_73[1][1]) == l_101) == 0x6A1DL) , p_13)), 13));
                g_118 |= ((((safe_unary_minus_func_uint32_t_u((+(safe_lshift_func_uint8_t_u_u((g_106 , (++g_74)), 3))))) & (safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((((((safe_add_func_uint8_t_u_u((g_7 != (l_101 |= p_13)), (safe_mod_func_int32_t_s_s((g_73[0][2] = (l_48 , 0x52087D55L)), l_117[0][2])))) > g_47) | p_13) ^ 0x0F6D1638L) >= 0x80995AFD930511C7LL), 7)), p_14))) >= g_72) <= p_14);
                l_119[0]--;
            }
        }
    }
    for (l_51 = 29; (l_51 == (-9)); l_51--)
    { 
        uint32_t l_124 = 0UL;
        int32_t l_151 = 0x292C6C47L;
        g_73[1][0] = l_124;
        for (g_7 = 0; (g_7 > (-27)); --g_7)
        { 
            uint16_t l_131 = 1UL;
            l_131 = (g_127 , (p_14 & (~((safe_add_func_int64_t_s_s(g_118, ((3UL < g_62[0].f0) ^ p_13))) && p_14))));
            l_48 = ((((l_50[3][3][0] = (safe_sub_func_int8_t_s_s(((g_98.f2 != ((safe_sub_func_int64_t_s_s((g_83.f1 == (safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((((0x2583L > p_13) < 0x930F4DF5F46C1DEFLL) < 0x9EDA75DD027D6624LL) ^ 2L) != l_124), g_83.f1)), p_14)) || 3UL), g_56[1])), (-1L))), p_14)), g_82[1][2][1])) || l_131), p_13))), g_62[0].f0)) == p_13)) & 0x7F7F81C38EE3FE42LL), g_56[2]))) , l_131) | l_150) > (-4L));
            g_73[1][0] = (l_151 = g_127.f1);
        }
        l_151 = g_56[4];
    }
    return g_83;
}



static int32_t  func_15(uint16_t  p_16)
{ 
    uint32_t l_29[1][3][2] = {{{0x7BA27438L,0x7BA27438L},{0x7BA27438L,0x7BA27438L},{0x7BA27438L,0x7BA27438L}}};
    int i, j, k;
    l_29[0][2][1] = p_16;
    return l_29[0][2][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_62[i].f0, "g_62[i].f0", print_hash_value);

    }
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_82[i][j][k], "g_82[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    transparent_crc(g_98.f2, "g_98.f2", print_hash_value);
    transparent_crc(g_98.f3, "g_98.f3", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_127.f0, "g_127.f0", print_hash_value);
    transparent_crc(g_127.f1, "g_127.f1", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_152.f2, "g_152.f2", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_243[i], "g_243[i]", print_hash_value);

    }
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_245.f0, "g_245.f0", print_hash_value);
    transparent_crc(g_248.f0, "g_248.f0", print_hash_value);
    transparent_crc(g_248.f1, "g_248.f1", print_hash_value);
    transparent_crc(g_248.f2, "g_248.f2", print_hash_value);
    transparent_crc(g_287.f0, "g_287.f0", print_hash_value);
    transparent_crc(g_287.f1, "g_287.f1", print_hash_value);
    transparent_crc(g_287.f2, "g_287.f2", print_hash_value);
    transparent_crc(g_318.f0.f0, "g_318.f0.f0", print_hash_value);
    transparent_crc(g_318.f0.f1, "g_318.f0.f1", print_hash_value);
    transparent_crc(g_318.f0.f2, "g_318.f0.f2", print_hash_value);
    transparent_crc(g_318.f1, "g_318.f1", print_hash_value);
    transparent_crc(g_318.f2.f0, "g_318.f2.f0", print_hash_value);
    transparent_crc(g_318.f2.f1, "g_318.f2.f1", print_hash_value);
    transparent_crc(g_318.f2.f2, "g_318.f2.f2", print_hash_value);
    transparent_crc(g_344.f0, "g_344.f0", print_hash_value);
    transparent_crc(g_344.f1, "g_344.f1", print_hash_value);
    transparent_crc(g_344.f2, "g_344.f2", print_hash_value);
    transparent_crc(g_345.f0.f0, "g_345.f0.f0", print_hash_value);
    transparent_crc(g_345.f0.f1, "g_345.f0.f1", print_hash_value);
    transparent_crc(g_345.f0.f2, "g_345.f0.f2", print_hash_value);
    transparent_crc(g_345.f1, "g_345.f1", print_hash_value);
    transparent_crc(g_345.f2.f0, "g_345.f2.f0", print_hash_value);
    transparent_crc(g_345.f2.f1, "g_345.f2.f1", print_hash_value);
    transparent_crc(g_345.f2.f2, "g_345.f2.f2", print_hash_value);
    transparent_crc(g_371.f0.f0, "g_371.f0.f0", print_hash_value);
    transparent_crc(g_371.f0.f1, "g_371.f0.f1", print_hash_value);
    transparent_crc(g_371.f0.f2, "g_371.f0.f2", print_hash_value);
    transparent_crc(g_371.f1, "g_371.f1", print_hash_value);
    transparent_crc(g_371.f2.f0, "g_371.f2.f0", print_hash_value);
    transparent_crc(g_371.f2.f1, "g_371.f2.f1", print_hash_value);
    transparent_crc(g_371.f2.f2, "g_371.f2.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_398[i][j][k].f0.f0, "g_398[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_398[i][j][k].f0.f1, "g_398[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_398[i][j][k].f0.f2, "g_398[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_398[i][j][k].f1, "g_398[i][j][k].f1", print_hash_value);
                transparent_crc(g_398[i][j][k].f2.f0, "g_398[i][j][k].f2.f0", print_hash_value);
                transparent_crc(g_398[i][j][k].f2.f1, "g_398[i][j][k].f2.f1", print_hash_value);
                transparent_crc(g_398[i][j][k].f2.f2, "g_398[i][j][k].f2.f2", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
