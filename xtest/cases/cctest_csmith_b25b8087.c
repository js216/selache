// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b25b8087.c --- cctest case csmith_b25b8087 (csmith seed 2992341127)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba1715f */
/* @exp_ticks 0xdb3 */
/* @sim_err 9.48 */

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

// Options:   -s 2992341127 -o /tmp/csmith_gen_k83pnx0p/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


union U1 {
   const uint16_t  f0;
   const int8_t  f1;
   const int32_t  f2;
   uint32_t  f3;
};

struct S0 {
   int16_t  f0;
   volatile uint32_t  f1;
   uint16_t  f2;
};

union U2 {
   const uint16_t  f0;
   struct S0  f1;
};


static volatile uint8_t g_16 = 0x39L;
static const uint32_t g_26 = 4294967295UL;
static uint16_t g_40 = 7UL;
static int32_t g_61 = 0xD4076B84L;
static uint32_t g_62 = 0x2E2968D3L;
static uint16_t g_67 = 1UL;
static int32_t g_68 = 0L;
static int32_t g_80 = 0L;
static uint32_t g_81[4][3] = {{1UL,1UL,1UL},{4294967295UL,4294967295UL,4294967295UL},{1UL,1UL,1UL},{4294967295UL,4294967295UL,4294967295UL}};
static int32_t g_104 = 0x8CF3A2ABL;
static uint64_t g_116 = 7UL;
static uint64_t g_162[2] = {0x14B7E93FE2A04F45LL,0x14B7E93FE2A04F45LL};
static int32_t g_164 = (-4L);
static union U1 g_178 = {0xAB74L};
static int32_t g_199 = 1L;
static uint32_t g_200 = 1UL;
static uint32_t g_207 = 0x7B070683L;
static int32_t g_242 = (-2L);
static int64_t g_244[4][4] = {{0x7033AF2323EB1FC9LL,0x7033AF2323EB1FC9LL,0xF549EFD0B409ACC9LL,0xAAD255A8A4319678LL},{7L,0L,7L,0xF549EFD0B409ACC9LL},{7L,0xF549EFD0B409ACC9LL,0xF549EFD0B409ACC9LL,7L},{0x7033AF2323EB1FC9LL,0xF549EFD0B409ACC9LL,0xAAD255A8A4319678LL,0xF549EFD0B409ACC9LL}};
static uint8_t g_245 = 0x0CL;
static uint32_t g_362 = 4294967291UL;



static union U1  func_1(void);
static uint32_t  func_5(union U1  p_6, int8_t  p_7, int32_t  p_8, uint8_t  p_9);
static uint32_t  func_17(union U1  p_18, const int16_t  p_19, uint8_t  p_20);
static union U1  func_21(const uint32_t  p_22, int8_t  p_23, uint32_t  p_24, uint32_t  p_25);




static union U1  func_1(void)
{ 
    uint32_t l_2 = 0xB5934215L;
    int32_t l_307[4] = {(-4L),(-4L),(-4L),(-4L)};
    union U1 l_308 = {0x6765L};
    int16_t l_309 = 3L;
    int32_t l_318 = 0xEE195E1BL;
    uint8_t l_319 = 0x33L;
    union U1 l_332 = {0xB352L};
    int8_t l_337 = 0xE2L;
    int32_t l_367 = (-7L);
    uint16_t l_370[3][2][5] = {{{65535UL,0xD44DL,0x8DB3L,0xD44DL,65535UL},{0x8825L,65531UL,0UL,0xCA21L,65531UL}},{{65535UL,0UL,0x8DB3L,0UL,0x2F6BL},{0xCA21L,0UL,65531UL,0x8825L,0x8825L}},{{65528UL,0UL,65528UL,0x2F6BL,0UL},{0x8825L,0x8DB3L,0x2F6BL,0x8825L,0x2F6BL}}};
    uint32_t l_381[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_381[i] = 0x49F2D250L;
    l_307[0] = (l_2 > ((g_178.f3 = ((l_318 |= (safe_sub_func_uint32_t_u_u(func_5((((safe_div_func_int32_t_s_s(((((l_307[0] = ((safe_add_func_int64_t_s_s((safe_div_func_int32_t_s_s(g_16, (func_17(func_21((g_26 , ((safe_mul_func_uint16_t_u_u(((((safe_sub_func_int64_t_s_s((g_26 && 4294967291UL), g_26)) >= 0x3AFDL) || l_2) <= l_2), g_26)) && g_26)), g_26, g_26, g_26), l_2, l_2) , g_68))), g_61)) || g_62)) | 0xADL) < g_178.f1) == g_178.f0), g_61)) < g_81[3][2]) , l_308), l_309, g_178.f0, l_309), 0UL))) || g_67)) < l_319));
    if (l_308.f1)
    { 
        uint32_t l_328 = 3UL;
        int8_t l_329 = (-2L);
        int32_t l_334 = 7L;
        int32_t l_361 = 2L;
        int32_t l_363 = 3L;
        int32_t l_368 = 0L;
        uint16_t l_369[2][2][5] = {{{0UL,0UL,0xF868L,0UL,0xF868L},{0UL,0UL,0xA2BDL,0x29ACL,0xA2BDL}},{{0UL,0UL,0xF868L,0UL,0xF868L},{0UL,0UL,0xA2BDL,0x29ACL,0xA2BDL}}};
        int i, j, k;
        g_242 ^= ((1UL == ((safe_div_func_int16_t_s_s((l_307[1] ^= g_40), (safe_add_func_uint16_t_u_u((((safe_add_func_int64_t_s_s((l_319 == (((((((l_318 = ((safe_rshift_func_uint8_t_u_u(g_164, 2)) & l_328)) == 0x602A4F98L) == g_26) < l_329) || g_178.f1) < l_2) , g_16)), g_162[1])) || 0xB47A10B03D82B9D7LL) | 1L), l_328)))) >= g_200)) != 4L);
        for (g_67 = 0; (g_67 >= 17); g_67 = safe_add_func_uint8_t_u_u(g_67, 8))
        { 
            if ((g_164 ^= ((g_40 = g_244[3][2]) , 1L)))
            { 
                return l_332;
            }
            else
            { 
                return g_178;
            }
        }
        if (((+0x0F556A7E96D4F435LL) | (((l_334 = (-10L)) , 0xDD47L) != ((safe_div_func_int32_t_s_s((((((((((l_318 = g_178.f0) == g_67) < l_328) > 1L) <= g_178.f1) | l_308.f1) & g_178.f0) && 0x9B6CBF27FBF95CD8LL) && 0x13CFL), g_162[0])) , l_337))))
        { 
            uint8_t l_343 = 0x78L;
            int8_t l_349 = (-3L);
            g_199 = (safe_add_func_int64_t_s_s((!(((l_307[0] = (safe_mul_func_int16_t_s_s(l_343, (l_328 >= ((((g_162[0] = (g_116 = (l_343 == (safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s((!4UL), l_349)), 2L))))) & g_178.f0) != 0x336ADBC7L) ^ 0UL))))) > 0xDB9BL) > 0x060ED0DC36EFE24DLL)), l_337));
        }
        else
        { 
            int8_t l_360[4][3];
            uint32_t l_364 = 0x59E1CA53L;
            int32_t l_365 = 1L;
            int32_t l_366 = 0x26546E4CL;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 3; j++)
                    l_360[i][j] = 1L;
            }
            l_370[0][0][2] = (l_2 | (((l_369[0][1][0] = (l_368 ^= (((((func_21(((l_365 = ((l_364 |= (l_363 &= ((((g_116 = ((l_361 |= (safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((g_162[1] = (safe_lshift_func_int16_t_s_u(0x827FL, (safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(g_178.f1, l_360[0][1])) , 0xDBL), g_244[0][2]))))) ^ 7L), l_319)), l_334))) >= (-3L))) ^ g_178.f1) && 4294967295UL) , g_362))) ^ (-6L))) <= g_67), l_366, l_367, l_360[1][2]) , g_178.f0) == l_360[2][2]) | 0x6E81FA64L) == 1UL) != g_178.f1))) > (-1L)) > g_242));
            return g_178;
        }
    }
    else
    { 
        int64_t l_382[5][3][5] = {{{(-1L),0xA56F86E5E8F52763LL,(-6L),0xDF123524ABB60831LL,9L},{0x11C71C74B5333EBFLL,(-1L),0xDD9D578ADA6E78CDLL,0x11C71C74B5333EBFLL,(-3L)},{0L,0x0A4ABB3CF0B41B17LL,0x070B250DB7EAFB50LL,0xA56F86E5E8F52763LL,0xA56F86E5E8F52763LL}},{{0xC7D054C25B71DC9CLL,0x0A4ABB3CF0B41B17LL,0xC7D054C25B71DC9CLL,(-3L),0x11C71C74B5333EBFLL},{0xA56F86E5E8F52763LL,(-1L),(-3L),9L,0xDF123524ABB60831LL},{9L,0xA56F86E5E8F52763LL,0xB6C0A989A4C346C3LL,0L,0L}},{{0xC7D054C25B71DC9CLL,0x95A83FDC593CD759LL,(-3L),0xDF123524ABB60831LL,0x95A83FDC593CD759LL},{0x95A83FDC593CD759LL,(-6L),0xC7D054C25B71DC9CLL,(-9L),0xDF123524ABB60831LL},{0x0A4ABB3CF0B41B17LL,(-9L),0x070B250DB7EAFB50LL,(-9L),0x0A4ABB3CF0B41B17LL}},{{(-1L),9L,0xDD9D578ADA6E78CDLL,0xDF123524ABB60831LL,0L},{0L,(-1L),(-6L),0L,(-3L)},{(-9L),0x11C71C74B5333EBFLL,0x070B250DB7EAFB50LL,9L,0L}},{{0xC7D054C25B71DC9CLL,0L,(-1L),(-3L),0x0A4ABB3CF0B41B17LL},{0L,(-1L),0xDF123524ABB60831LL,0xA56F86E5E8F52763LL,0xDF123524ABB60831LL},{0L,0L,0xB6C0A989A4C346C3LL,0x11C71C74B5333EBFLL,0x95A83FDC593CD759LL}}};
        int32_t l_383 = (-3L);
        int i, j, k;
        l_383 = ((safe_add_func_int8_t_s_s(g_104, (g_61 <= ((((safe_mod_func_uint16_t_u_u((((l_382[1][1][0] ^= (+(((safe_lshift_func_uint8_t_u_s((g_245 ^= (safe_mul_func_uint16_t_u_u(g_178.f3, (~l_381[0])))), 5)) && g_116) == l_307[0]))) == g_244[0][1]) ^ 0x4431727DL), 0x24EFL)) && g_178.f1) <= g_67) , g_16)))) || l_381[0]);
    }
    return l_332;
}



static uint32_t  func_5(union U1  p_6, int8_t  p_7, int32_t  p_8, uint8_t  p_9)
{ 
    int8_t l_310 = 0x1AL;
    int32_t l_311 = 0x33CC869AL;
    int32_t l_312 = 1L;
    int32_t l_313 = 0x1F7B4FACL;
    int32_t l_314[4];
    uint64_t l_315 = 0x01D0E754D6AA6F8FLL;
    int i;
    for (i = 0; i < 4; i++)
        l_314[i] = 0xA1C81279L;
    ++l_315;
    return g_200;
}



static uint32_t  func_17(union U1  p_18, const int16_t  p_19, uint8_t  p_20)
{ 
    uint64_t l_255 = 3UL;
    uint32_t l_304 = 1UL;
    const int16_t l_305[5][5][4] = {{{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,0xA593L,6L},{6L,0x24AFL,0x24AFL,6L},{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,0xA593L,6L}},{{6L,0x24AFL,0x24AFL,6L},{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,0xA593L,6L},{6L,0x24AFL,0x24AFL,6L},{0x24AFL,6L,0x24AFL,0x24AFL}},{{6L,6L,0xA593L,6L},{6L,0x24AFL,0x24AFL,6L},{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,0xA593L,6L},{6L,0x24AFL,0x24AFL,6L}},{{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,0xA593L,6L},{6L,0x24AFL,0x24AFL,6L},{0x24AFL,6L,0x24AFL,0x24AFL},{6L,6L,6L,0x24AFL}},{{0x24AFL,0xA593L,0xA593L,0x24AFL},{0xA593L,0x24AFL,0xA593L,0xA593L},{0x24AFL,0x24AFL,6L,0x24AFL},{0x24AFL,0xA593L,0xA593L,0x24AFL},{0xA593L,0x24AFL,0xA593L,0xA593L}}};
    int32_t l_306 = (-1L);
    int i, j, k;
    g_199 = ((p_20 ^ (safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(g_62, g_162[0])), (l_255 = p_18.f0))), g_40))) , 1L);
    for (g_199 = 0; (g_199 < (-28)); g_199--)
    { 
        int64_t l_261 = 0x7E3EFE984A78F789LL;
        uint64_t l_302 = 0UL;
        int32_t l_303 = 0x7B71546BL;
        for (p_18.f3 = 0; (p_18.f3 != 5); p_18.f3 = safe_add_func_int32_t_s_s(p_18.f3, 1))
        { 
            int32_t l_260 = 0x57F89DCCL;
            l_261 = l_260;
            for (g_242 = 0; (g_242 <= 2); g_242 += 1)
            { 
                uint64_t l_270 = 1UL;
                const uint64_t l_301 = 0x577F6AC3B5ACFBA1LL;
                int i, j;
                g_164 = (l_270 = ((safe_div_func_int64_t_s_s(((0x9DL >= (((g_81[g_242][g_242] & ((safe_rshift_func_uint16_t_u_u(p_18.f0, (++g_40))) | (g_200 == l_261))) , p_18.f3) > 0x916D1718L)) != l_255), g_81[g_242][g_242])) , p_18.f3));
                l_306 = ((safe_div_func_uint64_t_u_u((((safe_sub_func_int64_t_s_s((0xD2F0B0CEL | (safe_lshift_func_int16_t_s_u((!(safe_div_func_int32_t_s_s((+(safe_div_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_unary_minus_func_int32_t_s(l_255)), (((safe_mod_func_int32_t_s_s((((safe_lshift_func_uint16_t_u_s(((((safe_add_func_uint32_t_u_u((~(safe_rshift_func_uint16_t_u_s((l_303 = ((g_244[0][0] = (safe_add_func_uint64_t_u_u((((((safe_add_func_int32_t_s_s((func_21(((((((safe_div_func_uint32_t_u_u(l_260, (((((0L | g_178.f0) != 0xE0L) <= l_255) != g_80) && 0x49L))) < l_301) == l_260) >= l_260) < l_270) , 0x9459854DL), l_301, p_20, l_260) , l_302), l_261)) >= g_244[2][2]) | p_18.f1) == p_18.f1) == p_18.f2), l_302))) < l_302)), l_301))), p_18.f1)) ^ p_18.f0) , 0x0F0C496DL) , l_255), l_304)) , g_116) ^ g_26), (-1L))) > p_18.f0) > g_178.f0))) ^ p_19), l_305[3][3][1]))), g_61))), p_18.f2))), g_178.f1)) == g_199) && l_303), l_302)) < g_26);
                return g_80;
            }
        }
        return g_244[0][0];
    }
    return p_18.f1;
}



static union U1  func_21(const uint32_t  p_22, int8_t  p_23, uint32_t  p_24, uint32_t  p_25)
{ 
    uint32_t l_44 = 0xE903ADFEL;
    int32_t l_125 = 0xA1CD2873L;
    int16_t l_163[4][4] = {{0xFFF7L,0xFFF7L,1L,0xFFF7L},{0xFFF7L,0x2A8BL,0x2A8BL,0xFFF7L},{0x2A8BL,0xFFF7L,0x2A8BL,0x2A8BL},{0xFFF7L,0xFFF7L,1L,0xFFF7L}};
    int16_t l_203 = 1L;
    int32_t l_240 = (-4L);
    int32_t l_243[2][2];
    union U1 l_248 = {1UL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_243[i][j] = 1L;
    }
    if (g_26)
    { 
        uint64_t l_39 = 0x7BAB6EA1325A46E4LL;
        int32_t l_43 = 0xB3533B01L;
        int32_t l_65 = (-1L);
        if ((0x1AD5B481D3EFE35FLL < (safe_sub_func_uint32_t_u_u(((((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((((g_40 = l_39) ^ (p_24 && (((l_43 = (safe_mul_func_uint16_t_u_u(g_26, g_26))) != g_26) >= g_26))) && 0UL) != l_44), p_25)) <= 0x9020C5ABFEDE048FLL), p_23)), g_26)) > l_44) && 0x78L) && p_25), p_24))))
        { 
            uint8_t l_66 = 5UL;
            int32_t l_79 = 1L;
            for (l_44 = 0; (l_44 > 34); l_44 = safe_add_func_uint64_t_u_u(l_44, 7))
            { 
                g_68 = ((safe_add_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((p_23 = (safe_mod_func_int64_t_s_s(((g_67 = (safe_mul_func_uint16_t_u_u((l_66 = (((safe_rshift_func_uint16_t_u_s(g_26, 3)) && (safe_rshift_func_uint8_t_u_s((p_25 >= ((--g_62) | 1UL)), 0))) , (p_25 , l_65))), 0L))) ^ g_26), 0x42EC213DB237E2CALL))), 1)), 3)) , 0xE786L) || p_25), 0xFB42L)) >= 1UL);
            }
            g_80 = ((0x669673C8L || 4294967290UL) , (((l_43 ^= ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u(0UL, (safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u(((g_62 , p_23) > p_24), 0)) ^ p_24) > (-1L)), p_24)))) , g_61), 14)), 4)) , p_25)) , 0x11CF5132FC9DABC5LL) != l_79));
        }
        else
        { 
            for (l_65 = 0; (l_65 <= 2); l_65 += 1)
            { 
                int32_t l_82 = 2L;
                l_43 |= l_82;
                if (g_62)
                    continue;
            }
        }
        for (l_44 = 16; (l_44 > 41); l_44 = safe_add_func_uint64_t_u_u(l_44, 7))
        { 
            uint32_t l_107[4][3][1] = {{{1UL},{2UL},{1UL}},{{2UL},{1UL},{2UL}},{{1UL},{2UL},{1UL}},{{2UL},{1UL},{2UL}}};
            int i, j, k;
            if (((((safe_mul_func_uint16_t_u_u(((l_65 | (l_44 < (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(g_81[2][1], (((18446744073709551615UL >= g_68) , 0x6E3A6DCE4D36899ALL) > 0x67CE96EA6506138FLL))), 1)), l_39)))) < l_39), g_81[0][2])) ^ g_62) ^ 65534UL) < 4294967288UL))
            { 
                int32_t l_103 = 0xA01FE027L;
                g_80 = (safe_mul_func_int8_t_s_s((-5L), ((l_44 != (g_67 , ((safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((g_104 &= ((l_103 = (((safe_lshift_func_uint8_t_u_u(255UL, g_81[2][0])) > 1L) >= l_43)) == 1UL)), 11)), 2UL)), p_23)) , 0x94E43DE2L))) < g_81[1][0])));
            }
            else
            { 
                g_104 = (((safe_mul_func_uint8_t_u_u((l_65 |= (l_107[1][1][0] != (safe_mod_func_int16_t_s_s((safe_div_func_int64_t_s_s(l_43, ((-1L) | (g_116 = (safe_sub_func_uint32_t_u_u((~(((~g_26) , g_61) != g_61)), p_23)))))), 1L)))), g_81[0][0])) & l_43) && p_24);
            }
        }
    }
    else
    { 
        int64_t l_132 = 1L;
        int32_t l_133 = 1L;
        int32_t l_134[5] = {1L,1L,1L,1L,1L};
        const uint32_t l_216 = 0x2EA050EFL;
        int i;
lbl_195:
        if ((((safe_rshift_func_uint8_t_u_s((((l_133 ^= (safe_sub_func_uint8_t_u_u((((l_125 = (safe_lshift_func_int16_t_s_s(3L, l_44))) < ((l_132 = (((safe_mod_func_int32_t_s_s(l_44, (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((3L && 65535UL), 10)), g_61)))) && g_62) , l_44)) <= g_80)) && g_40), l_44))) && 0UL) == g_104), 1)) != g_62) >= g_81[3][1]))
        { 
            uint32_t l_135 = 0x5B464587L;
            uint16_t l_156 = 8UL;
            uint32_t l_161 = 0x49663287L;
            for (p_24 = 0; (p_24 <= 2); p_24 += 1)
            { 
                if (p_25)
                    break;
            }
            l_135--;
            if ((l_133 = (((safe_add_func_uint32_t_u_u((((p_24 , ((safe_add_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(((safe_add_func_int32_t_s_s(p_23, (safe_div_func_int8_t_s_s((l_125 , ((safe_div_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s((l_44 , g_62), (-1L))) >= g_62) | 0x51L), l_135)) >= p_25)), p_23)))) || 255UL), l_125)) , 0x7E15FDC673911152LL), g_67)), p_25)), p_24)) >= g_61)) , p_25) <= g_61), l_135)) ^ 249UL) > g_80)))
            { 
                l_134[3] = (p_24 < ((g_164 &= (((l_156 | (g_162[1] |= ((safe_div_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((-2L), (l_161 , 1L))), g_104)) & p_24))) , l_163[1][1]) ^ p_23)) ^ g_62));
                if (l_161)
                    goto lbl_195;
            }
            else
            { 
                g_164 = (safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((safe_add_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u((g_68 , ((p_22 && (g_162[1] >= 1UL)) ^ 8UL)), l_135)) <= 0L), 0x94615860905539D5LL)) != p_23), 7)), 0L));
            }
        }
        else
        { 
            uint64_t l_194[1];
            int i;
            for (i = 0; i < 1; i++)
                l_194[i] = 0x3D9216BE7DE8CF94LL;
            if ((((safe_lshift_func_uint16_t_u_u(g_40, 7)) >= 0xA022L) >= g_67))
            { 
                int32_t l_175 = 0x51C69C4BL;
                l_134[4] |= l_175;
                if (g_62)
                    goto lbl_177;
lbl_177:
                l_134[4] = (safe_unary_minus_func_uint8_t_u(l_134[3]));
                return g_178;
            }
            else
            { 
                g_164 |= (safe_add_func_uint64_t_u_u(p_24, (+((safe_div_func_int16_t_s_s((l_194[0] &= (((safe_mul_func_uint8_t_u_u((0x985CL < (0x78L != (safe_div_func_uint32_t_u_u((l_134[4] = (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((((safe_mul_func_uint16_t_u_u(((g_80 , 0x0D78L) & 0x574EL), 1L)) == 8UL) <= (-6L)) <= 0xD5L) >= g_62), 5L)), 65534UL))), p_22)))), g_162[1])) | (-1L)) , p_22)), l_163[1][1])) , p_24))));
                return g_178;
            }
        }
        for (g_116 = (-6); (g_116 < 6); ++g_116)
        { 
            uint64_t l_213 = 18446744073709551615UL;
            int32_t l_237 = (-1L);
            int32_t l_238 = 0xCE971FE1L;
            int32_t l_239 = 0x1E6137C4L;
            int32_t l_241 = 1L;
            if (g_116)
            { 
                int8_t l_198 = 1L;
                int32_t l_212 = (-1L);
                g_200--;
                g_164 = ((l_203 = g_40) | ((safe_unary_minus_func_uint64_t_u((((safe_mod_func_int32_t_s_s(((g_207 = 0L) & ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((--l_213) , ((((((p_22 > 65535UL) ^ g_200) , l_134[0]) < 7UL) & l_44) & p_25)) && l_213), g_178.f1)), g_104)) & p_23)), l_216)) == p_23) , 0xAD3CA9B584F45175LL))) , p_23));
            }
            else
            { 
                uint32_t l_226 = 6UL;
                int32_t l_236 = 0x1E7EE258L;
                g_104 = (((g_162[1] = ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(0xA41AL, ((safe_rshift_func_uint16_t_u_u((((safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint8_t_u_s(0x27L, 0)))) , l_226) >= (safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((255UL | l_134[4]), 2UL)), l_134[4]))), 8)) == g_199))), l_134[3])) < 0xD90806AD61A950A5LL)) < g_62) != 0x9FBB92E1E26954D5LL);
                l_134[0] = (g_178.f1 != ((l_236 = (safe_mul_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s(p_25, ((+g_178.f1) >= (p_23 == l_213)))) ^ 0xCBBCEAA71E2FDBF4LL) != l_226) > 0xE6BAL), p_23))) || l_226));
                l_237 = g_116;
            }
            g_245++;
        }
    }
    return l_248;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_81[i][j], "g_81[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_162[i], "g_162[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1, "g_178.f1", print_hash_value);
    transparent_crc(g_178.f2, "g_178.f2", print_hash_value);
    transparent_crc(g_178.f3, "g_178.f3", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_244[i][j], "g_244[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
