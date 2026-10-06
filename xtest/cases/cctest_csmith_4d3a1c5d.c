// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4d3a1c5d.c --- cctest case csmith_4d3a1c5d (csmith seed 1295653981)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcb2b198b */
/* @exp_ticks 0xc8b */
/* @sim_err 9.88 */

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

// Options:   -s 1295653981 -o /tmp/csmith_gen_pjkpameg/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
};

struct S1 {
   int64_t  f0;
   const int64_t  f1;
   int32_t  f2;
};

union U2 {
   const uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

union U3 {
   volatile struct S1  f0;
   const struct S1  f1;
   uint8_t  f2;
};


static int32_t g_23 = 0L;
static int16_t g_24 = 0L;
static struct S0 g_26 = {-1L,9UL};
static int16_t g_41 = 0L;
static uint64_t g_42 = 1UL;
static union U2 g_50 = {4294967295UL};
static volatile union U3 g_57 = {{-1L,6L,0xDBBF849EL}};
static volatile uint32_t g_66 = 5UL;
static uint8_t g_77[2] = {0x96L,0x96L};
static int64_t g_79 = 0x2FD92DD8B1B829F4LL;
static int16_t g_92 = 0x2C1FL;
static volatile uint32_t g_119[4] = {0xE7310FB7L,0xE7310FB7L,0xE7310FB7L,0xE7310FB7L};
static int64_t g_243[4][1][2] = {{{0x846CF1F867E22023LL,0x846CF1F867E22023LL}},{{0x846CF1F867E22023LL,0x846CF1F867E22023LL}},{{0x846CF1F867E22023LL,0x846CF1F867E22023LL}},{{0x846CF1F867E22023LL,0x846CF1F867E22023LL}}};
static struct S0 g_244 = {0x7A4094C6L,0xF2D8B73BL};
static union U2 g_247 = {0UL};
static volatile uint32_t g_269 = 1UL;



static struct S1  func_1(void);
static struct S0  func_2(int8_t  p_3, union U2  p_4);
static int8_t  func_5(int32_t  p_6, union U2  p_7, uint32_t  p_8, int64_t  p_9, int64_t  p_10);
static union U2  func_12(uint64_t  p_13, struct S0  p_14);




static struct S1  func_1(void)
{ 
    uint32_t l_11[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
    int32_t l_25[5] = {4L,4L,4L,4L,4L};
    struct S0 l_266 = {0xB08BCFCFL,0xE400BED7L};
    struct S1 l_272 = {-1L,0x914881FC20E664CFLL,0xE685B2B2L};
    int i;
    l_266 = func_2(func_5(l_11[1], func_12(((((l_25[2] |= ((safe_lshift_func_uint16_t_u_u((((((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((g_24 |= ((safe_sub_func_uint8_t_u_u((g_23 ^ (g_23 == ((6L < l_11[1]) >= 0L))), g_23)) , g_23)) == l_11[1]), 0x0BL)), g_23)) , 0x2C005D9CL) && g_24) <= l_11[1]) & g_23), g_23)) > 0xAA2967684ABF0A64LL)) , g_23) > 65535UL) ^ g_23), g_26), l_11[1], l_11[1], l_11[1]), g_247);
    for (g_50.f3 = (-11); (g_50.f3 == (-30)); g_50.f3--)
    { 
        g_269++;
        if (g_79)
            continue;
    }
    return l_272;
}



static struct S0  func_2(int8_t  p_3, union U2  p_4)
{ 
    uint32_t l_262 = 0x0D24C40AL;
    int64_t l_263[5][2] = {{0xBCD8D3F1B2D74E97LL,0xBCD8D3F1B2D74E97LL},{0xBCD8D3F1B2D74E97LL,0L},{0xACD65F59F456E7B6LL,(-4L)},{0L,(-4L)},{0xACD65F59F456E7B6LL,0L}};
    int32_t l_264 = (-5L);
    struct S0 l_265 = {0x17EE1CDBL,5UL};
    int i, j;
    l_264 |= (((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(0xE9L, (safe_add_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u(((g_50.f2 = (safe_rshift_func_int8_t_s_u(g_26.f0, 2))) > (safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_262 != g_92), 250UL)), g_244.f0))), 0L)) >= 0x638880B8L) && g_24), 0xB6L)))), l_263[2][1])) | p_4.f0) | l_262);
    return l_265;
}



static int8_t  func_5(int32_t  p_6, union U2  p_7, uint32_t  p_8, int64_t  p_9, int64_t  p_10)
{ 
    const uint32_t l_139 = 0x62D90DD5L;
    int32_t l_140 = 0x0CCAC759L;
    int32_t l_141 = 0xE9C84989L;
    uint32_t l_142 = 18446744073709551613UL;
    uint8_t l_194 = 0x0DL;
    int32_t l_197 = 0x6FA3AE11L;
    struct S0 l_212 = {0x019188B8L,8UL};
    uint64_t l_232 = 0UL;
    if ((safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s(0x8029A732L, ((((safe_mul_func_uint16_t_u_u(l_139, (l_142++))) & (((((safe_mod_func_int64_t_s_s(l_140, g_57.f0.f0)) , 0x1089L) & g_26.f0) < 0x38080D84L) | l_141)) >= l_141) >= (-1L)))), l_141)))
    { 
        struct S0 l_147 = {1L,0x64C473E6L};
        l_147 = g_26;
    }
    else
    { 
        int16_t l_148 = 1L;
        struct S0 l_160[2][2] = {{{-3L,18446744073709551612UL},{-3L,18446744073709551612UL}},{{-3L,18446744073709551612UL},{-3L,18446744073709551612UL}}};
        int i, j;
        if ((l_148 |= (g_50.f3 = g_77[0])))
        { 
            struct S0 l_149 = {0x01F0FAE3L,0xB6610EE1L};
            g_50.f3 |= g_66;
            for (l_140 = 0; (l_140 <= 3); l_140 += 1)
            { 
                l_149 = g_26;
            }
            g_57.f0.f2 ^= g_41;
        }
        else
        { 
            uint32_t l_156 = 1UL;
            int32_t l_159 = 0x81B57B99L;
            l_160[0][0] = (((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(p_10, (((func_12((g_119[1] , (safe_add_func_int32_t_s_s(((l_156 , (l_159 = (safe_add_func_uint64_t_u_u(((p_7.f2 , p_9) == 0x23L), g_92)))) > g_50.f1), 1L))), g_26) , l_141) | l_139) > p_6))), 4)) >= l_156) , g_26);
        }
    }
    if (((safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s((1UL < (((safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(g_92, 9)), ((safe_sub_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((safe_lshift_func_int8_t_s_u(((safe_add_func_int8_t_s_s(1L, 1L)) , l_139), 1)))), g_119[3])) , 0xF1B690FF0A8A3E14LL), 1L)) && (-6L)))) == 0xA6L), g_50.f1)) , (-5L)) < 2L)), p_6)), 0xD48EL)) != 0xC324AB99CF72C582LL))
    { 
        int32_t l_195[5] = {0x813BED6CL,0x813BED6CL,0x813BED6CL,0x813BED6CL,0x813BED6CL};
        int32_t l_196 = (-1L);
        int32_t l_198[3];
        struct S0 l_211 = {0x0B73D5C9L,0x58875484L};
        int8_t l_242 = 0xF4L;
        int i;
        for (i = 0; i < 3; i++)
            l_198[i] = 0x438FE63DL;
        if (((p_10 &= (((safe_add_func_uint32_t_u_u((((safe_sub_func_uint64_t_u_u(((g_50.f1++) == (safe_sub_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(((g_57 , (l_197 |= (safe_rshift_func_uint8_t_u_u((l_141 = (0x8F0BL > ((l_196 = (l_195[3] &= ((l_140 &= (((safe_lshift_func_int16_t_s_u(((0L == (p_6 == p_9)) <= p_7.f1), 0)) < l_194) <= p_7.f1)) > 7UL))) , 0xFE20L))), 2)))) & l_198[0]), l_198[0])) <= p_7.f1), p_8))), 6L)) | l_198[2]) != l_198[0]), 4294967295UL)) < 0xFC47L) || g_77[0])) , g_26.f1))
        { 
            uint8_t l_209 = 0UL;
            int8_t l_210 = 0xF2L;
            int32_t l_218 = 7L;
            int32_t l_227 = (-1L);
            int32_t l_229 = 0x4739FD56L;
            int32_t l_231[5][3][4] = {{{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L}},{{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L}},{{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L}},{{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L}},{{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L},{0x73E5A116L,0x73E5A116L,0x73E5A116L,0x73E5A116L}}};
            int i, j, k;
            if (((((((safe_sub_func_int16_t_s_s((0x1D096303L <= g_119[0]), 0L)) ^ (l_196 = ((((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((l_198[2] ^= (safe_div_func_uint64_t_u_u((1UL <= g_50.f0), 0x9513A8B7B41478FALL))), g_41)) <= p_7.f1), l_195[3])), g_77[0])) <= 1UL) > l_209) == l_210))) == (-6L)) > l_209) != l_210) <= (-2L)))
            { 
                int32_t l_213[5][1][5] = {{{0x454C0729L,0x8B706D4CL,0L,0xEC2223EDL,0xEC2223EDL}},{{0xF596266FL,0x8B706D4CL,0xF596266FL,(-1L),0x8B706D4CL}},{{0xEC2223EDL,1L,(-1L),0xEC2223EDL,(-1L)}},{{0xEC2223EDL,0xEC2223EDL,0L,0x8B706D4CL,0x454C0729L}},{{0xF596266FL,0x454C0729L,(-1L),(-1L),0x454C0729L}}};
                int32_t l_214 = (-9L);
                uint32_t l_215 = 0x3BE11BCFL;
                int i, j, k;
                l_212 = l_211;
                l_215--;
            }
            else
            { 
                return p_7.f1;
            }
            if ((((l_218 = p_7.f1) & ((safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(((l_196 = (65535UL > (safe_mul_func_uint8_t_u_u((((l_227 = (p_7.f1 ^ (((safe_sub_func_uint16_t_u_u(p_7.f2, l_212.f1)) > p_9) < p_10))) , 4294967295UL) == p_7.f2), g_66)))) == g_50.f2), 6)), l_209)) == 1UL)) , 1L))
            { 
                int32_t l_228 = (-1L);
                int32_t l_230 = 0xAA4CFAD4L;
                l_232++;
            }
            else
            { 
                l_211 = l_212;
            }
        }
        else
        { 
            g_50.f3 &= ((safe_rshift_func_uint8_t_u_u((0UL < 0L), 1)) & (!(g_42 = ((p_7.f1 == (safe_add_func_int8_t_s_s((g_243[3][0][1] &= (safe_mul_func_uint8_t_u_u(((l_242 | p_8) ^ 0UL), g_57.f0.f1))), p_7.f2))) == 0xB19B8F03CA480CB7LL))));
            for (g_50.f1 = 0; (g_50.f1 <= 1); g_50.f1 += 1)
            { 
                return g_23;
            }
            for (g_26.f1 = 0; (g_26.f1 <= 3); g_26.f1 += 1)
            { 
                int i;
                l_211 = (g_244 = g_26);
                if (g_119[g_26.f1])
                    break;
                p_6 = ((((l_232 || ((l_211.f1 , (g_79 == g_119[g_26.f1])) < 0L)) & p_10) ^ 0xCAA67D54L) <= g_79);
            }
        }
    }
    else
    { 
        return g_92;
    }
    return p_10;
}



static union U2  func_12(uint64_t  p_13, struct S0  p_14)
{ 
    int16_t l_49 = 0x2F54L;
    int32_t l_63[2];
    int32_t l_78 = 0x14B93870L;
    uint64_t l_113 = 0xD939A86AC4A701A4LL;
    int i;
    for (i = 0; i < 2; i++)
        l_63[i] = 0x04B380B7L;
    if (((g_42 &= ((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((((safe_rshift_func_uint16_t_u_s(g_24, 0)) > 7L) != (g_41 = (((safe_sub_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((safe_mod_func_int16_t_s_s((g_23 , (safe_sub_func_int8_t_s_s(0x46L, (-3L)))), g_26.f0)), p_14.f0)), g_26.f0)) == g_23) == g_23))), 0x05B3B6ACL)), 0xCB0B9D6240C41AB7LL)) > 0xF27779E46ED4D344LL)) != 4294967295UL))
    { 
        uint8_t l_46 = 2UL;
        int32_t l_47 = (-6L);
        int32_t l_48 = 2L;
        l_49 |= ((safe_sub_func_uint16_t_u_u((p_14 , (safe_unary_minus_func_uint64_t_u(p_14.f1))), 0xBEBAL)) < ((l_48 = ((l_47 = (l_46 = g_23)) & 0xD6L)) , 0UL));
        return g_50;
    }
    else
    { 
        uint16_t l_62 = 2UL;
        int32_t l_64 = 0xE0E8BB0EL;
        int32_t l_65 = 0xAFE108D8L;
        l_64 = ((g_26 , (safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((l_63[0] ^= (safe_add_func_int16_t_s_s((g_57 , ((((safe_lshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s((g_50.f2 != p_13), g_50.f0)), p_13)) & 1L) | l_62) != p_14.f0)), g_24))), p_13)), g_24))) && p_13);
        ++g_66;
        l_78 &= ((safe_mul_func_int8_t_s_s((p_13 && (l_64 = (safe_mul_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((g_50.f0 >= l_49), (g_77[0] &= (safe_lshift_func_uint8_t_u_s((((((((l_63[0] = ((g_57.f0 , g_57.f0.f1) != p_14.f1)) == l_64) != g_26.f0) != l_64) != l_49) == p_13) == g_26.f1), p_14.f1))))) || p_14.f1), g_42)))), p_13)) | 0xB2F3DD08L);
    }
    if ((g_79 ^= (g_50.f3 > p_14.f1)))
    { 
        uint32_t l_90 = 0xC8CF6E8DL;
        uint8_t l_91 = 1UL;
        int32_t l_118 = 0L;
        for (p_13 = (-25); (p_13 == 33); p_13++)
        { 
            int8_t l_93 = 0L;
            int32_t l_110 = 0xF742FF3EL;
            int64_t l_114 = 0L;
            int32_t l_117 = 0L;
            for (p_14.f1 = 0; (p_14.f1 != 18); ++p_14.f1)
            { 
                uint32_t l_115 = 1UL;
                uint32_t l_116 = 0UL;
                l_93 ^= (g_92 |= (l_63[1] = (safe_lshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s(g_50.f1, ((((p_14.f0 || ((-9L) & (safe_add_func_uint8_t_u_u(p_14.f1, 0x3BL)))) <= p_14.f1) != l_90) & l_91))), 4))));
                l_117 = ((safe_sub_func_int16_t_s_s((((l_63[0] = (safe_add_func_int64_t_s_s(((((((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(g_77[0], ((safe_lshift_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s(p_13, l_110)) == ((safe_sub_func_int32_t_s_s((g_57.f0 , 0x7908E2A1L), 4294967292UL)) > g_26.f1)) >= (-1L)), g_24)) != l_113))), 65535UL)) > p_13) < l_114) == l_115) >= 0UL) <= 0L), 0xF7CC5E97E1C57157LL))) || g_57.f0.f1) || 1L), g_77[0])) <= l_116);
                g_119[1]--;
            }
            g_57.f0.f2 = (-7L);
        }
    }
    else
    { 
        uint32_t l_122[1][1];
        int32_t l_130 = (-1L);
        uint8_t l_131 = 250UL;
        union U2 l_132 = {4294967295UL};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_122[i][j] = 2UL;
        }
        l_78 = (g_50.f3 = (((g_42 = l_122[0][0]) | ((l_63[0] = (g_77[0] , ((safe_rshift_func_uint16_t_u_u((((l_130 = (~(safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s(((0UL <= p_14.f0) , p_14.f1), 65527UL)), p_14.f0)))) & l_122[0][0]) == l_131), g_24)) , p_14.f0))) && p_14.f0)) != 0x8C4F2CD8L));
        return l_132;
    }
    return g_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_26.f1, "g_26.f1", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    transparent_crc(g_57.f0.f0, "g_57.f0.f0", print_hash_value);
    transparent_crc(g_57.f0.f1, "g_57.f0.f1", print_hash_value);
    transparent_crc(g_57.f0.f2, "g_57.f0.f2", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_119[i], "g_119[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_243[i][j][k], "g_243[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_244.f0, "g_244.f0", print_hash_value);
    transparent_crc(g_244.f1, "g_244.f1", print_hash_value);
    transparent_crc(g_247.f0, "g_247.f0", print_hash_value);
    transparent_crc(g_247.f1, "g_247.f1", print_hash_value);
    transparent_crc(g_247.f2, "g_247.f2", print_hash_value);
    transparent_crc(g_247.f3, "g_247.f3", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
