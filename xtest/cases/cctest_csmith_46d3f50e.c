// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_46d3f50e.c --- cctest case csmith_46d3f50e (csmith seed 1188295950)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10446187 */
/* @exp_ticks 0x14ba */
/* @sim_err 3400 */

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

// Options:   -s 1188295950 -o /tmp/csmith_gen_wdqecgqj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   volatile uint32_t  f1;
};

union U2 {
   uint16_t  f0;
};

union U6 {
   uint16_t  f0;
};


static volatile int32_t g_6[5][5][4] = {{{1L,0xF4A8FE24L,0xCE2949F4L,0x5486B6FEL},{0x7609FA85L,1L,0x7609FA85L,0x5486B6FEL},{0xCE2949F4L,0xF4A8FE24L,1L,0x15256EE9L},{8L,7L,0xF4A8FE24L,0xF4A8FE24L},{(-10L),(-10L),0xF4A8FE24L,0x7609FA85L}},{{8L,(-6L),1L,7L},{0xCE2949F4L,1L,0x7609FA85L,1L},{0x7609FA85L,1L,0xCE2949F4L,7L},{1L,(-6L),8L,0x7609FA85L},{0xF4A8FE24L,(-10L),(-10L),0xF4A8FE24L}},{{0xF4A8FE24L,7L,8L,0x15256EE9L},{1L,0xF4A8FE24L,8L,1L},{7L,0x15256EE9L,7L,1L},{8L,(-10L),1L,(-6L)},{0x7609FA85L,0xF4A8FE24L,(-10L),(-10L)}},{{0x5486B6FEL,0x5486B6FEL,(-10L),7L},{0x7609FA85L,0xCE2949F4L,1L,0xF4A8FE24L},{8L,1L,7L,1L},{7L,1L,8L,0xF4A8FE24L},{1L,0xCE2949F4L,0x7609FA85L,7L}},{{(-10L),0x5486B6FEL,0x5486B6FEL,(-10L)},{(-10L),0xF4A8FE24L,0x7609FA85L,(-6L)},{1L,(-10L),8L,1L},{7L,0x15256EE9L,7L,1L},{8L,(-10L),1L,(-6L)}}};
static uint8_t g_17 = 0x60L;
static struct S0 g_18[5] = {{0x66B3L,0UL},{0x66B3L,0UL},{0x66B3L,0UL},{0x66B3L,0UL},{0x66B3L,0UL}};
static struct S0 g_19 = {0xC8F4L,0x8361CD5CL};
static uint64_t g_26 = 0x059960698B42DCBDLL;
static int64_t g_33 = 0xBB358509EF6E88F3LL;
static int64_t g_45 = 0L;
static int32_t g_46 = 0x0AF4084FL;
static uint32_t g_47 = 4294967295UL;
static uint8_t g_59 = 0xFFL;
static uint32_t g_74 = 0x228E1FC5L;
static volatile struct S0 g_76[1] = {{0x9658L,0xA494CAA1L}};
static const struct S0 g_108 = {65526UL,0x92F5982EL};
static struct S0 g_109 = {1UL,0x52BBFD28L};
static union U6 g_121 = {0x0280L};
static union U2 g_122[1][4] = {{{0xB27FL},{0xB27FL},{0xB27FL},{0xB27FL}}};



static uint16_t  func_1(void);
static uint32_t  func_34(uint64_t  p_35);
static uint16_t  func_39(uint32_t  p_40, uint16_t  p_41, union U2  p_42, uint32_t  p_43);
static int32_t  func_50(int16_t  p_51, int32_t  p_52, int64_t  p_53, const uint64_t  p_54);




static uint16_t  func_1(void)
{ 
    int32_t l_2 = 0x3E8E1B88L;
    int32_t l_3 = 0xD9BACC5DL;
    int32_t l_4 = (-1L);
    int32_t l_5[3];
    int32_t l_7 = 0x35A12A2EL;
    int8_t l_8 = 1L;
    uint32_t l_9 = 7UL;
    uint64_t l_20 = 18446744073709551609UL;
    int32_t l_153 = 0x6A2FA35CL;
    int8_t l_157 = 0x6EL;
    uint8_t l_158 = 0x99L;
    int i;
    for (i = 0; i < 3; i++)
        l_5[i] = 0xE28FDEB7L;
    ++l_9;
    if ((safe_sub_func_uint8_t_u_u((0xFE4DE5A82A6F944DLL || ((safe_div_func_uint8_t_u_u(1UL, 0xD1L)) , ((+(g_17 = 18446744073709551615UL)) < l_9))), g_6[2][2][0])))
    { 
        int64_t l_27 = 1L;
        for (l_8 = 2; (l_8 >= 0); l_8 -= 1)
        { 
            for (l_4 = 0; (l_4 <= 2); l_4 += 1)
            { 
                int i;
                g_19 = g_18[4];
                if (l_5[l_4])
                    continue;
            }
            for (l_9 = 0; (l_9 <= 2); l_9 += 1)
            { 
                int i;
                l_20--;
                l_5[0] = ((safe_unary_minus_func_uint8_t_u((g_17 = (safe_rshift_func_int8_t_s_s((g_26 = l_5[l_9]), ((-6L) >= l_5[l_9])))))) ^ l_5[l_8]);
                l_27 = 0x8E11F317L;
            }
        }
    }
    else
    { 
        int64_t l_32 = (-2L);
        uint32_t l_151 = 4294967287UL;
        int32_t l_152 = 0xF248DD3CL;
        int16_t l_154 = 0x12C6L;
        int32_t l_155[4][5][4] = {{{0x03EE845AL,0L,9L,1L},{0x6325A2B1L,0x27BBEFFAL,0x7BF7F2EFL,0xBACE08CDL},{0L,(-8L),0L,0L},{0xEA293CA1L,0L,0xBACE08CDL,0L},{0x6325A2B1L,0L,0x6325A2B1L,0x7BF7F2EFL}},{{0x27BBEFFAL,0x0FF8399EL,1L,0xEA293CA1L},{0x0FF8399EL,0L,0L,0x0FF8399EL},{0xF15FC2F5L,0L,0L,0xBACE08CDL},{0x0FF8399EL,1L,1L,0x27BBEFFAL},{0x27BBEFFAL,0L,0x6325A2B1L,0x03EE845AL}},{{0x6325A2B1L,0x03EE845AL,0xBACE08CDL,0xBACE08CDL},{0xEA293CA1L,0xEA293CA1L,0L,(-2L)},{0L,0L,0x7BF7F2EFL,(-8L)},{0x6325A2B1L,(-2L),9L,0x7BF7F2EFL},{0x03EE845AL,(-2L),1L,(-8L)}},{{(-2L),0L,6L,(-2L)},{0xF15FC2F5L,0xEA293CA1L,0L,0xBACE08CDL},{0L,0x03EE845AL,1L,0x03EE845AL},{1L,0L,0xF15FC2F5L,0x27BBEFFAL},{0x6325A2B1L,1L,(-1L),0xBACE08CDL}}};
        int8_t l_156 = 0xCDL;
        int i, j, k;
        g_6[2][2][0] = ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((g_33 |= (l_32 && l_5[1])), (func_34(g_18[4].f1) | 7UL))), 8)) <= 6UL);
        if (g_59)
        { 
            return l_3;
        }
        else
        { 
            int8_t l_133[5][2][3] = {{{0xCFL,(-4L),0xCFL},{0x5DL,1L,0xBFL}},{{0x51L,0xCFL,0xCFL},{0xBFL,0x5DL,0x61L}},{{(-2L),0x51L,0L},{0xBFL,0xBFL,0xBEL}},{{0x51L,(-2L),0x0FL},{0x5DL,0xBFL,0x5DL}},{{0xCFL,0x51L,(-4L)},{1L,0x5DL,0x5DL}}};
            int32_t l_140 = 2L;
            uint64_t l_150 = 0UL;
            int i, j, k;
            l_133[1][1][0] ^= g_108.f1;
            for (l_9 = (-5); (l_9 < 2); l_9++)
            { 
                g_6[2][2][0] = 0x38B79B9AL;
            }
            for (l_8 = 14; (l_8 == (-21)); --l_8)
            { 
                uint32_t l_149 = 0x2CF90074L;
                g_6[1][1][0] &= (g_18[4].f0 < (safe_mul_func_int8_t_s_s(0L, 0L)));
                l_140 &= l_133[1][1][0];
                l_151 ^= (0L < (safe_mod_func_uint16_t_u_u((safe_div_func_int64_t_s_s((((((((safe_lshift_func_uint16_t_u_s(g_74, 3)) < 0UL) || ((safe_sub_func_uint8_t_u_u(l_149, l_150)) , 0xC497654C1894117CLL)) & l_7) > l_133[3][1][2]) > g_18[4].f0) , l_32), (-1L))), l_149)));
            }
        }
        ++l_158;
    }
    return l_157;
}



static uint32_t  func_34(uint64_t  p_35)
{ 
    int8_t l_38 = 0x64L;
    int32_t l_44[5] = {0x7D796E99L,0x7D796E99L,0x7D796E99L,0x7D796E99L,0x7D796E99L};
    uint16_t l_55 = 65533UL;
    union U2 l_126[5][4][4] = {{{{1UL},{65533UL},{65528UL},{65528UL}},{{1UL},{1UL},{1UL},{65528UL}},{{0x9A3BL},{65533UL},{0x9A3BL},{1UL}},{{65528UL},{0x9A3BL},{0x9A3BL},{65528UL}}},{{{1UL},{0x9A3BL},{65533UL},{0x9A3BL}},{{0x9A3BL},{1UL},{65533UL},{65533UL}},{{1UL},{1UL},{0x9A3BL},{65533UL}},{{65528UL},{1UL},{65528UL},{0x9A3BL}}},{{{65528UL},{0x9A3BL},{0x9A3BL},{65528UL}},{{1UL},{0x9A3BL},{65533UL},{0x9A3BL}},{{0x9A3BL},{1UL},{65533UL},{65533UL}},{{1UL},{1UL},{0x9A3BL},{65533UL}}},{{{65528UL},{1UL},{65528UL},{0x9A3BL}},{{65528UL},{0x9A3BL},{0x9A3BL},{65528UL}},{{1UL},{0x9A3BL},{65533UL},{0x9A3BL}},{{0x9A3BL},{1UL},{65533UL},{65533UL}}},{{{1UL},{1UL},{0x9A3BL},{65533UL}},{{65528UL},{1UL},{65528UL},{0x9A3BL}},{{65528UL},{0x9A3BL},{0x9A3BL},{65528UL}},{{1UL},{0x9A3BL},{65533UL},{0x9A3BL}}}};
    int32_t l_131 = 0xCEB7EDC9L;
    int32_t l_132[5] = {0xE6B11A4FL,0xE6B11A4FL,0xE6B11A4FL,0xE6B11A4FL,0xE6B11A4FL};
    int i, j, k;
    g_6[2][2][0] = (l_132[2] = (safe_rshift_func_uint8_t_u_s(((l_44[1] = ((l_38 , (l_131 ^= func_39((g_47++), p_35, ((p_35 && func_50((0L > 0x66L), l_44[1], l_55, l_55)) , l_126[2][3][0]), g_45))) <= l_44[1])) , l_131), g_121.f0)));
    return l_132[3];
}



static uint16_t  func_39(uint32_t  p_40, uint16_t  p_41, union U2  p_42, uint32_t  p_43)
{ 
    uint32_t l_128 = 0x59E358F5L;
    int32_t l_129 = 0xCDCE665EL;
    int32_t l_130 = 0x2DE282C3L;
    l_130 = (+(l_129 = l_128));
    return l_130;
}



static int32_t  func_50(int16_t  p_51, int32_t  p_52, int64_t  p_53, const uint64_t  p_54)
{ 
    int32_t l_72[3][3][5] = {{{0x73FCFB24L,1L,2L,0x48DF1171L,0x036CC05FL},{0L,1L,4L,0L,1L},{1L,0L,5L,(-8L),(-8L)}},{{0L,2L,0L,5L,8L},{0x73FCFB24L,2L,(-1L),1L,1L},{0x6320CFA8L,0L,(-8L),4L,0x73FCFB24L}},{{0x0D9F09F7L,1L,(-1L),1L,0x0D9F09F7L},{0x036CC05FL,1L,0L,1L,4L},{0x48DF1171L,0x036CC05FL,5L,4L,0xDB2349D5L}}};
    int32_t l_75 = (-1L);
    uint32_t l_87[3];
    int32_t l_90[2][2] = {{(-1L),(-1L)},{(-1L),(-1L)}};
    uint32_t l_95 = 0x6DFE233BL;
    uint64_t l_123 = 2UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_87[i] = 0x387E9A70L;
    for (p_53 = 3; (p_53 >= 0); p_53 -= 1)
    { 
        int32_t l_58 = 3L;
        int32_t l_73 = 5L;
        int32_t l_93 = 0x0A2812A6L;
        int32_t l_94[1];
        int i;
        for (i = 0; i < 1; i++)
            l_94[i] = 0x16C98A27L;
        if ((safe_sub_func_int64_t_s_s((((((0x8E2BB11FL | l_58) != (0xBDD559FEL | ((g_59 = (g_26 = l_58)) | 18446744073709551612UL))) != 0x36L) | 65526UL) >= l_58), 1UL)))
        { 
            int32_t l_64 = (-5L);
            l_73 = (safe_div_func_uint32_t_u_u((p_54 && (safe_sub_func_int8_t_s_s((l_64 |= g_18[4].f1), (l_75 |= ((safe_add_func_int8_t_s_s((+(g_17 |= (l_58 | (g_74 |= ((safe_mod_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((l_72[0][0][0] ^= 0x3A24CD7C0820F612LL), l_58)) <= p_52), l_73)) || g_26))))), p_53)) >= g_59))))), p_52));
        }
        else
        { 
            int i;
            g_18[p_53] = g_76[0];
            if (g_18[p_53].f0)
                break;
            g_18[p_53] = g_19;
        }
        for (g_19.f0 = 0; (g_19.f0 <= 3); g_19.f0 += 1)
        { 
            int8_t l_88[3];
            int32_t l_89 = 0xB6528945L;
            int32_t l_91[4];
            int32_t l_92 = 0x09A124D1L;
            int i;
            for (i = 0; i < 3; i++)
                l_88[i] = 5L;
            for (i = 0; i < 4; i++)
                l_91[i] = 2L;
            l_89 = ((l_58 |= (p_53 <= (safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u((((p_54 <= ((safe_rshift_func_int16_t_s_s(g_6[2][0][1], ((safe_lshift_func_int8_t_s_u(p_52, 7)) != p_53))) > 0x0BAEL)) != l_87[1]) & p_51), p_51)) != g_18[4].f0) , p_51), p_51)), p_52)))) && l_88[1]);
            l_95++;
            if (((!(!p_53)) | ((((-1L) != (((safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((0x954279E9L & (l_58 = g_46)), g_18[4].f1)) < 0x04884803L), g_17)), p_52)) >= l_72[0][0][0]) < g_59)) == g_46) , p_54)))
            { 
                int32_t l_110 = 0x1541C76BL;
                g_6[2][2][0] = (safe_div_func_uint16_t_u_u(0xC81AL, g_17));
                g_109 = g_108;
                l_110 = 0xB1BBB9F2L;
            }
            else
            { 
                l_91[0] = p_51;
                g_6[2][2][0] ^= 0xDA0945A8L;
            }
            for (g_74 = 0; (g_74 <= 3); g_74 += 1)
            { 
                int32_t l_114 = 9L;
                int i, j, k;
                g_6[(p_53 + 1)][(g_19.f0 + 1)][g_19.f0] = l_90[1][1];
                g_6[(p_53 + 1)][g_74][g_74] = (((safe_unary_minus_func_uint64_t_u(g_17)) , ((safe_div_func_int16_t_s_s((0x54L ^ ((g_18[4].f1 > (l_114 > g_45)) < p_51)), g_108.f0)) , l_94[0])) & l_114);
                l_58 = p_51;
            }
        }
    }
    l_75 = (p_54 && ((((safe_div_func_uint16_t_u_u(((l_72[2][2][1] = (safe_rshift_func_uint16_t_u_u(((g_121 , g_122[0][1]) , p_53), p_52))) ^ l_87[1]), g_76[0].f0)) <= 4294967288UL) & g_17) <= p_51));
    l_123--;
    return g_76[0].f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_6[i][j][k], "g_6[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_18[i].f0, "g_18[i].f0", print_hash_value);
        transparent_crc(g_18[i].f1, "g_18[i].f1", print_hash_value);

    }
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_76[i].f0, "g_76[i].f0", print_hash_value);
        transparent_crc(g_76[i].f1, "g_76[i].f1", print_hash_value);

    }
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_122[i][j].f0, "g_122[i][j].f0", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
