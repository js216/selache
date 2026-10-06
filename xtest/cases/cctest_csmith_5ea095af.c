// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5ea095af.c --- cctest case csmith_5ea095af (csmith seed 1587582383)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x231fcbfb */
/* @exp_ticks 0xbaf */
/* @sim_err 10.30 */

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

// Options:   -s 1587582383 -o /tmp/csmith_gen_3wyss2o6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int8_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint16_t  f1;
   const struct S0  f2;
   int8_t  f3;
   uint16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const struct S1  f0;
   const int16_t  f1;
   int32_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

struct S3 {
   int8_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   int8_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   const int32_t  f0;
   int64_t  f1;
   uint8_t  f2;
   uint16_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S5 {
   const int8_t  f0;
   const struct S1  f1;
};
#pragma pack(pop)

struct S6 {
   uint64_t  f0;
   struct S0  f1;
   uint32_t  f2;
   const uint8_t  f3;
};

union U7 {
   int64_t  f0;
   int32_t  f1;
   const uint32_t  f2;
   int64_t  f3;
};

union U8 {
   const uint8_t  f0;
   uint32_t  f1;
   int32_t  f2;
};


static int32_t g_2 = 1L;
static int16_t g_8 = 0xAE49L;
static struct S6 g_36 = {0x6B7D869E7721CA7BLL,{0x41L},0xBBBFEFA2L,0x57L};
static struct S1 g_52 = {-2L,0UL,{0x44L},5L,65531UL};
static int32_t g_68 = 0xB0CAFCEBL;
static int16_t g_73 = (-1L);
static int32_t g_75 = (-6L);
static uint32_t g_76 = 4294967295UL;
static struct S2 g_87 = {{1L,0x0ABCL,{0xD1L},0x69L,0x2847L},0L,-1L,18446744073709551613UL};
static struct S3 g_90 = {1L,0x79319573BD0DCC65LL,0x033EFA09L,1L};
static uint8_t g_99 = 1UL;



static struct S0  func_1(void);
static const union U8  func_9(union U8  p_10, int64_t  p_11, struct S2  p_12, struct S5  p_13, int32_t  p_14);
static union U8  func_15(struct S0  p_16, uint32_t  p_17, int8_t  p_18, const int32_t  p_19);
static int16_t  func_33(struct S6  p_34, const struct S3  p_35);




static struct S0  func_1(void)
{ 
    uint16_t l_5 = 0x0488L;
    const struct S3 l_37[1] = {{0xBAL,18446744073709551614UL,0xE820F90FL,4L}};
    struct S0 l_48 = {0x72L};
    struct S5 l_88 = {-1L,{3L,65535UL,{0xD4L},0x11L,1UL}};
    int32_t l_111[5];
    int i;
    for (i = 0; i < 5; i++)
        l_111[i] = 0x326E4838L;
    for (g_2 = 21; (g_2 <= (-19)); g_2--)
    { 
        g_8 = (l_5 != ((safe_mod_func_uint8_t_u_u(g_2, g_2)) < g_2));
    }
    if (g_8)
    { 
        uint32_t l_47 = 0x74242702L;
        l_111[2] = (func_9(func_15(((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u((!((safe_mul_func_int16_t_s_s(func_33(g_36, l_37[0]), l_47)) >= g_36.f0)), 18446744073709551615UL)), g_8)), (-10L))), 0xD3L)), g_36.f3)) , l_48), g_36.f1.f0, l_5, l_47), g_52.f2.f0, g_87, l_88, g_8) , g_52.f3);
    }
    else
    { 
        int32_t l_119 = 0xBA9382BCL;
        const int32_t l_129 = 0x421BC624L;
        for (g_73 = 4; (g_73 >= 0); g_73 -= 1)
        { 
            const uint16_t l_128 = 65529UL;
            int i;
            l_111[g_73] = (!(((l_111[g_73] | ((((~((-10L) == (safe_unary_minus_func_uint64_t_u((safe_add_func_int8_t_s_s((((l_111[g_73] || (l_119 = g_52.f1)) & 1L) , (-1L)), 1UL)))))) ^ g_90.f2) || g_52.f4) <= 1L)) < g_52.f1) , g_36.f3));
            g_2 &= (g_87 , (safe_div_func_int8_t_s_s((l_111[g_73] = (0xB9DBL == (l_119 = (((((safe_rshift_func_int8_t_s_s((g_36.f1.f0 > (safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(l_128, 0x1438L)), 14))), 2)) != g_76) == l_111[g_73]) != 0x2BE3D3D57EAC7645LL) , l_88.f1.f3)))), l_129)));
        }
    }
    return l_48;
}



static const union U8  func_9(union U8  p_10, int64_t  p_11, struct S2  p_12, struct S5  p_13, int32_t  p_14)
{ 
    int64_t l_89[1];
    const union U8 l_101 = {0x7DL};
    int32_t l_105 = 0xE24BE3DFL;
    int32_t l_106[1];
    int i;
    for (i = 0; i < 1; i++)
        l_89[i] = 0xE759864EC0B5BC34LL;
    for (i = 0; i < 1; i++)
        l_106[i] = 0x856C2794L;
    for (g_8 = 0; (g_8 >= 0); g_8 -= 1)
    { 
        int i;
        if (l_89[g_8])
            break;
        for (g_36.f2 = 0; (g_36.f2 <= 0); g_36.f2 += 1)
        { 
            union U7 l_96 = {0x7C98E3433B3C1536LL};
            int32_t l_100 = 0x0BE38E84L;
            for (g_52.f1 = 0; (g_52.f1 <= 0); g_52.f1 += 1)
            { 
                struct S3 l_91 = {0xA2L,0xE657869F8A89CB40LL,0x94E8F9E7L,0xBCL};
                l_91 = (g_90 = g_90);
                p_10.f2 = ((safe_lshift_func_uint16_t_u_u((l_100 ^= ((l_96.f1 = (safe_sub_func_uint8_t_u_u(0x67L, (l_96 , (((g_99 = (safe_sub_func_uint64_t_u_u(g_90.f0, 0xB94AC609C17E67F6LL))) > g_36.f2) && g_87.f2))))) | p_13.f1.f1)), 4)) >= 18446744073709551613UL);
                return l_101;
            }
        }
    }
    for (g_99 = 0; (g_99 < 11); g_99 = safe_add_func_int8_t_s_s(g_99, 7))
    { 
        uint16_t l_108 = 65533UL;
        for (g_76 = 0; (g_76 <= 0); g_76 += 1)
        { 
            int64_t l_104 = (-1L);
            int32_t l_107 = 0L;
            int i;
            l_108++;
            if (l_89[g_76])
                continue;
        }
        for (g_75 = 0; (g_75 >= 0); g_75 -= 1)
        { 
            for (p_14 = 0; (p_14 <= 0); p_14 += 1)
            { 
                int i;
                if (l_106[p_14])
                    break;
            }
            g_2 &= (-10L);
            for (g_73 = 0; (g_73 >= 0); g_73 -= 1)
            { 
                int i;
                g_2 &= (p_13.f1.f2 , l_89[g_73]);
            }
        }
    }
    return l_101;
}



static union U8  func_15(struct S0  p_16, uint32_t  p_17, int8_t  p_18, const int32_t  p_19)
{ 
    const int32_t l_49[5][4] = {{0x6571F67BL,0xEF9EED16L,0x6571F67BL,0xEF9EED16L},{0x6571F67BL,0xEF9EED16L,0x6571F67BL,0xEF9EED16L},{0x6571F67BL,0xEF9EED16L,0x6571F67BL,0xEF9EED16L},{0x6571F67BL,0xEF9EED16L,0x6571F67BL,0xEF9EED16L},{0x6571F67BL,0xEF9EED16L,0x6571F67BL,0xEF9EED16L}};
    struct S2 l_53 = {{0x0CE92B643983B7C1LL,65535UL,{1L},0x9CL,65535UL},2L,-1L,18446744073709551612UL};
    uint16_t l_71[3][4] = {{0xCFC2L,65535UL,0xCFC2L,0xCFC2L},{65535UL,65535UL,0x40D7L,65535UL},{65535UL,0xCFC2L,0xCFC2L,65535UL}};
    int32_t l_72 = 0x2D991103L;
    int16_t l_85[1];
    union U8 l_86[1][2] = {{{0x87L},{0x87L}}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_85[i] = 0xB496L;
    if (l_49[4][2])
    { 
        struct S4 l_62 = {0xF7CDB244L,-2L,0xDFL,0x21EBL};
        g_2 = ((((safe_sub_func_uint8_t_u_u(p_19, ((((g_52 , 1L) > (p_17 || g_52.f3)) <= 0x9839L) <= g_52.f1))) ^ p_16.f0) == 18446744073709551612UL) & 65535UL);
        g_68 = (l_53 , (g_2 = ((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(((((safe_rshift_func_int8_t_s_s(((l_62 , ((safe_mod_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_s((-6L), (!(p_17 , 0x14E4L)))) <= 0xB03F06E912672125LL) , 0UL), 1L)) & g_36.f3)) != g_52.f4), 6)) <= l_62.f2) != p_19) , g_36.f2), 4294967292UL)), 0x502FCEF8L)), g_36.f3)) | 65535UL)));
        g_2 |= g_36.f0;
    }
    else
    { 
        int64_t l_74 = 0x1A96CE5CD9F560E8LL;
        for (p_17 = (-16); (p_17 < 41); p_17 = safe_add_func_int16_t_s_s(p_17, 7))
        { 
            for (g_52.f3 = 2; (g_52.f3 >= 0); g_52.f3 -= 1)
            { 
                struct S6 l_81 = {0x377049B5B57A05E8LL,{5L},0UL,0x45L};
                int32_t l_84 = 8L;
                int i, j;
                g_76++;
                g_2 = ((((g_52.f0 &= (l_84 = ((l_71[g_52.f3][g_52.f3] < (safe_add_func_int64_t_s_s((l_72 = ((l_81 , (safe_mul_func_int8_t_s_s(l_71[g_52.f3][g_52.f3], 0x3FL))) < l_49[4][2])), g_52.f3))) || 0x4C35ED1FL))) >= g_76) , 65535UL) || l_81.f2);
            }
        }
    }
    l_85[0] = (g_73 && (-10L));
    return l_86[0][0];
}



static int16_t  func_33(struct S6  p_34, const struct S3  p_35)
{ 
    uint16_t l_38[3][3][2] = {{{0x48C3L,0xF321L},{0x3D46L,0x3D46L},{0xF81FL,0x3D46L}},{{0x3D46L,0xF321L},{0x48C3L,0xF7A2L},{0xF81FL,0xF321L}},{{65535UL,0UL},{65535UL,0xF321L},{65535UL,65535UL}}};
    int32_t l_39 = 0x59274CB0L;
    int32_t l_45 = (-8L);
    int32_t l_46 = 0L;
    int i, j, k;
    g_2 = ((l_39 = l_38[0][1][0]) > ((safe_lshift_func_int16_t_s_u((l_38[0][1][0] ^ ((l_46 = (safe_add_func_uint64_t_u_u((l_45 = (g_36.f3 , (!(g_36.f0 < p_35.f3)))), l_38[1][1][1]))) , g_8)), 6)) != 1UL));
    return g_2;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1.f0, "g_36.f1.f0", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_52.f0, "g_52.f0", print_hash_value);
    transparent_crc(g_52.f1, "g_52.f1", print_hash_value);
    transparent_crc(g_52.f2.f0, "g_52.f2.f0", print_hash_value);
    transparent_crc(g_52.f3, "g_52.f3", print_hash_value);
    transparent_crc(g_52.f4, "g_52.f4", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_87.f0.f0, "g_87.f0.f0", print_hash_value);
    transparent_crc(g_87.f0.f1, "g_87.f0.f1", print_hash_value);
    transparent_crc(g_87.f0.f2.f0, "g_87.f0.f2.f0", print_hash_value);
    transparent_crc(g_87.f0.f3, "g_87.f0.f3", print_hash_value);
    transparent_crc(g_87.f0.f4, "g_87.f0.f4", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_90.f1, "g_90.f1", print_hash_value);
    transparent_crc(g_90.f2, "g_90.f2", print_hash_value);
    transparent_crc(g_90.f3, "g_90.f3", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
