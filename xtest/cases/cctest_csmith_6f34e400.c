// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6f34e400.c --- cctest case csmith_6f34e400 (csmith seed 1865737216)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9a396542 */
/* @exp_ticks 0x1666 */
/* @sim_err 3.22 */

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

// Options:   -s 1865737216 -o /tmp/csmith_gen_mfietksg/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int64_t  f0;
   uint32_t  f1;
   int16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile uint32_t  f0;
};
#pragma pack(pop)

struct S2 {
   struct S1  f0;
   volatile uint64_t  f1;
   struct S0  f2;
   volatile uint8_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   volatile int64_t  f0;
   int8_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

union U5 {
   uint8_t  f0;
   const int16_t  f1;
   const uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const volatile uint32_t  f0;
   volatile struct S1  f1;
   struct S1  f2;
   volatile uint32_t  f3;
   int16_t  f4;
};
#pragma pack(pop)

union U6 {
   int32_t  f0;
   volatile struct S3  f1;
   volatile struct S3  f2;
};


static int32_t g_15 = 5L;
static uint16_t g_16 = 0xFA81L;
static union U5 g_29 = {0x8EL};
static uint8_t g_32[4][4][3] = {{{0x26L,255UL,250UL},{0x27L,255UL,0x36L},{246UL,0xDCL,0x39L},{0x27L,255UL,0x39L}},{{0x26L,0x93L,0x36L},{250UL,255UL,250UL},{250UL,0xDCL,0x27L},{0x26L,255UL,250UL}},{{0x27L,255UL,0x36L},{246UL,0xDCL,0x39L},{0x27L,255UL,0x39L},{0x26L,0x93L,0x36L}},{{250UL,255UL,250UL},{250UL,0xDCL,0x27L},{0x26L,255UL,250UL},{0x27L,246UL,1UL}}};
static volatile struct S2 g_33[2] = {{{8UL},18446744073709551613UL,{0xC01D4C3F121F2059LL,0x15ED761EL,1L},0x18L},{{8UL},18446744073709551613UL,{0xC01D4C3F121F2059LL,0x15ED761EL,1L},0x18L}};
static uint32_t g_42 = 18446744073709551607UL;
static struct S1 g_46 = {4294967295UL};
static volatile struct S4 g_48 = {0L,0xB8L,{0xAA841158A35CCC4ELL,0xF443A54DL,1L}};
static struct S1 g_58 = {0x54C0A206L};
static union U6 g_59 = {0x1E4559F9L};
static struct S1 g_80[1][4][4] = {{{{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L}},{{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L}},{{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L}},{{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L},{0xFCAFA235L}}}};
static int32_t g_83 = 0xFF26AE35L;



static uint16_t  func_1(void);
static struct S0  func_2(uint32_t  p_3, int16_t  p_4, uint64_t  p_5, int32_t  p_6, int32_t  p_7);
static int32_t  func_17(int16_t  p_18, const int64_t  p_19, int16_t  p_20, int8_t  p_21);
static uint16_t  func_24(int8_t  p_25, union U5  p_26, const uint16_t  p_27, int16_t  p_28);




static uint16_t  func_1(void)
{ 
    int32_t l_8 = 0x10977A12L;
    volatile int32_t l_84[2][5][4] = {{{0xC4CEA799L,1L,0xC4CEA799L,0xC4CEA799L},{1L,1L,(-6L),1L},{1L,0xC4CEA799L,0xC4CEA799L,1L},{0xC4CEA799L,1L,0xC4CEA799L,0xC4CEA799L},{1L,1L,(-6L),1L}},{{1L,0xC4CEA799L,0xC4CEA799L,1L},{0xC4CEA799L,1L,0xC4CEA799L,0xC4CEA799L},{1L,1L,(-6L),1L},{1L,0xC4CEA799L,0xC4CEA799L,1L},{0xC4CEA799L,1L,0xC4CEA799L,0xC4CEA799L}}};
    int i, j, k;
    g_83 ^= (func_2((l_8 < (((safe_div_func_int8_t_s_s(0x67L, (g_16 = (safe_mul_func_int8_t_s_s((0x13D0L ^ ((safe_sub_func_uint16_t_u_u((l_8 | l_8), l_8)) >= (-9L))), g_15))))) != 5L) >= l_8)), g_15, l_8, l_8, g_15) , 0x574D2646L);
    l_84[1][0][0] = g_33[0].f1;
    return l_8;
}



static struct S0  func_2(uint32_t  p_3, int16_t  p_4, uint64_t  p_5, int32_t  p_6, int32_t  p_7)
{ 
    const uint32_t l_30 = 1UL;
    int32_t l_31[1][3];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_31[i][j] = 0L;
    }
    g_59.f0 = func_17(((((safe_mod_func_uint16_t_u_u(func_24(g_16, g_29, (l_31[0][0] = l_30), g_15), 0x4A9CL)) > p_6) >= p_5) , l_30), g_32[3][1][2], p_3, l_30);
    return g_33[0].f2;
}



static int32_t  func_17(int16_t  p_18, const int64_t  p_19, int16_t  p_20, int8_t  p_21)
{ 
    uint16_t l_72 = 0UL;
    int32_t l_82 = (-9L);
    if ((safe_div_func_int32_t_s_s(((18446744073709551613UL | (safe_mul_func_uint8_t_u_u(g_58.f0, 0x28L))) ^ (((((safe_rshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s(p_21, p_19)) >= p_18) , p_18), l_72)) ^ p_20) <= l_72) < p_18) <= 1L)), p_18)))
    { 
        uint32_t l_81 = 0x4FE02E22L;
        l_82 = (((p_18 == ((safe_mod_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u(((~(safe_rshift_func_int16_t_s_s((((g_59 , g_80[0][3][3]) , 65535UL) < 65534UL), g_15))) , p_21), l_72)) , g_16), l_81)) & 0xE951L)) , l_72) <= g_16);
        return g_46.f0;
    }
    else
    { 
        return g_42;
    }
}



static uint16_t  func_24(int8_t  p_25, union U5  p_26, const uint16_t  p_27, int16_t  p_28)
{ 
    uint8_t l_34 = 0xD2L;
    int32_t l_62[4][1][5] = {{{0x9C5D0792L,0x9C5D0792L,0xFB2EF76CL,0x9C5D0792L,0x9C5D0792L}},{{0x642E063AL,(-6L),0x642E063AL,0x642E063AL,(-6L)}},{{0x9C5D0792L,8L,8L,0x9C5D0792L,8L}},{{(-6L),(-6L),0x0D6E0D24L,(-6L),(-6L)}}};
    int i, j, k;
    for (g_16 = 0; (g_16 <= 2); g_16 += 1)
    { 
        uint8_t l_41 = 0x13L;
        int32_t l_47 = 0L;
        g_33[1] = g_33[0];
        for (p_28 = 0; (p_28 <= 2); p_28 += 1)
        { 
            uint64_t l_36 = 0UL;
            int32_t l_43 = 0L;
            for (p_26.f0 = 0; (p_26.f0 <= 2); p_26.f0 += 1)
            { 
                int i, j, k;
                l_34 = g_32[p_26.f0][g_16][p_28];
                l_43 = ((g_42 = ((~((g_32[(p_26.f0 + 1)][(p_26.f0 + 1)][p_26.f0] != ((((l_36++) != g_32[(p_28 + 1)][g_16][g_16]) && (p_25 == (safe_mod_func_uint8_t_u_u(g_33[0].f1, 248UL)))) || l_41)) && p_28)) && g_16)) && g_33[0].f1);
            }
            l_47 |= ((safe_sub_func_int16_t_s_s((g_46 , (g_33[0].f2 , g_33[0].f2.f0)), 1UL)) <= p_28);
            for (g_15 = 0; (g_15 <= 2); g_15 += 1)
            { 
                int i, j, k;
                g_48 = g_48;
                if (g_32[(g_15 + 1)][g_15][p_28])
                    continue;
            }
            for (l_34 = 0; (l_34 <= 2); l_34 += 1)
            { 
                if (g_33[0].f3)
                    break;
            }
        }
    }
    for (g_42 = 0; (g_42 > 39); g_42 = safe_add_func_int64_t_s_s(g_42, 4))
    { 
        uint8_t l_51[4][1] = {{0xDBL},{0xE7L},{0xDBL},{0xE7L}};
        int32_t l_63 = 0x51128280L;
        int i, j;
        if ((g_33[0].f1 != (l_51[3][0] == (safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(g_29.f0, 0x4A51L)) & 0L), g_32[2][2][2])), g_42)))))
        { 
            g_58 = g_46;
            for (p_25 = 0; (p_25 <= 2); p_25 += 1)
            { 
                l_63 &= (g_59 , (safe_lshift_func_int8_t_s_u((g_33[0].f2.f2 ^ 1L), (l_62[1][0][1] = 0xC3L))));
                if (g_29.f0)
                    break;
            }
        }
        else
        { 
            return p_27;
        }
        return l_51[2][0];
    }
    return g_48.f2.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_33[i].f0.f0, "g_33[i].f0.f0", print_hash_value);
        transparent_crc(g_33[i].f1, "g_33[i].f1", print_hash_value);
        transparent_crc(g_33[i].f2.f0, "g_33[i].f2.f0", print_hash_value);
        transparent_crc(g_33[i].f2.f1, "g_33[i].f2.f1", print_hash_value);
        transparent_crc(g_33[i].f2.f2, "g_33[i].f2.f2", print_hash_value);
        transparent_crc(g_33[i].f3, "g_33[i].f3", print_hash_value);

    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2.f0, "g_48.f2.f0", print_hash_value);
    transparent_crc(g_48.f2.f1, "g_48.f2.f1", print_hash_value);
    transparent_crc(g_48.f2.f2, "g_48.f2.f2", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_80[i][j][k].f0, "g_80[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_83, "g_83", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
