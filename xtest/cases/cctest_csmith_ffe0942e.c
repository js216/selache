// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ffe0942e.c --- cctest case csmith_ffe0942e (csmith seed 4292908078)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6d6dbe5f */
/* @exp_ticks 0x1115 */
/* @sim_err 8.60 */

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

// Options:   -s 4292908078 -o /tmp/csmith_gen_j5_c_1a9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   const uint32_t  f1;
   const int8_t  f2;
   uint16_t  f3;
   const int8_t  f4;
   uint64_t  f5;
};

union U1 {
   int16_t  f0;
};

union U2 {
   struct S0  f0;
};


static int32_t g_2 = 0L;
static uint64_t g_3 = 0x15DE05DAE5A60D00LL;
static const union U2 g_6 = {{0UL,0x6CDEAD9BL,0xCCL,65535UL,0x4EL,18446744073709551613UL}};
static int32_t g_32 = (-1L);
static uint32_t g_43[1] = {0xCBDED69BL};
static int32_t g_50 = (-1L);
static uint16_t g_51 = 0x0838L;
static int64_t g_65 = 8L;
static uint32_t g_66 = 0x0F1D91A4L;
static int8_t g_71 = 0x0CL;
static uint8_t g_72 = 0x4CL;
static uint32_t g_82 = 0x51C8BDC6L;
static int32_t g_87 = 0xE23DE179L;
static int32_t g_88 = (-6L);
static int32_t g_89 = 0x20E7A9F4L;
static uint8_t g_94 = 0xF0L;
static uint32_t g_97 = 1UL;
static int32_t g_104 = (-8L);
static int64_t g_109 = (-1L);
static uint64_t g_145 = 1UL;
static int32_t g_173 = (-1L);
static uint32_t g_176 = 1UL;
static int64_t g_179[2][5][3] = {{{0x65EB517B2DE282C3LL,0x846AC962BC758565LL,0x65EB517B2DE282C3LL},{0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL},{0x65EB517B2DE282C3LL,0x846AC962BC758565LL,0x65EB517B2DE282C3LL},{0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL},{0x65EB517B2DE282C3LL,0x846AC962BC758565LL,0x65EB517B2DE282C3LL}},{{0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL},{0x65EB517B2DE282C3LL,0x846AC962BC758565LL,0x65EB517B2DE282C3LL},{0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL},{0x65EB517B2DE282C3LL,0x846AC962BC758565LL,0x65EB517B2DE282C3LL},{0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL,0x09A3B3DE1EFC347CLL}}};
static uint8_t g_180[1][5] = {{2UL,2UL,2UL,2UL,2UL}};
static uint32_t g_183[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint32_t g_187 = 0xBF07F47EL;
static const uint32_t g_193 = 4294967291UL;
static int32_t g_204 = (-8L);
static uint32_t g_227 = 4294967287UL;
static int32_t g_242 = 0L;
static int8_t g_243[5][4] = {{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L)}};
static uint32_t g_260 = 0x9E2F776CL;
static uint32_t g_261 = 0x070580F4L;
static int32_t g_264 = 0L;



static const union U2  func_1(void);
static uint32_t  func_10(int16_t  p_11, int16_t  p_12);
static uint8_t  func_20(int32_t  p_21);
static uint16_t  func_27(uint8_t  p_28, int32_t  p_29, struct S0  p_30);




static const union U2  func_1(void)
{ 
    uint16_t l_7[3][5] = {{0xFA8FL,0xFA8FL,0xE28FL,0xFA8FL,0xFA8FL},{5UL,0xFA8FL,5UL,5UL,0xFA8FL},{0xFA8FL,5UL,5UL,0xFA8FL,5UL}};
    uint32_t l_31[1];
    int32_t l_174 = 0xCA3B740FL;
    const union U2 l_178 = {{0x4361DA5AL,18446744073709551615UL,0x9FL,7UL,2L,1UL}};
    int64_t l_186[2];
    uint32_t l_201 = 4294967295UL;
    int32_t l_203 = 0x24A6B5C2L;
    int8_t l_257 = 0L;
    int32_t l_267 = 0x9E6F036BL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_31[i] = 18446744073709551608UL;
    for (i = 0; i < 2; i++)
        l_186[i] = 1L;
    if (g_2)
    { 
        int8_t l_170 = 0x43L;
        int32_t l_171[1];
        int i;
        for (i = 0; i < 1; i++)
            l_171[i] = 0L;
        g_3 = g_2;
        for (g_2 = 0; (g_2 != 18); g_2 = safe_add_func_uint64_t_u_u(g_2, 9))
        { 
            return g_6;
        }
        for (g_3 = 0; (g_3 <= 2); g_3 += 1)
        { 
            uint8_t l_19 = 0UL;
            const int32_t l_33 = 0xF0E77DA1L;
            uint32_t l_169 = 0x63735208L;
            int32_t l_172[4] = {0x8449A313L,0x8449A313L,0x8449A313L,0x8449A313L};
            int i;
            if (g_6.f0.f5)
                break;
            if ((safe_add_func_uint16_t_u_u((func_10(((l_174 = ((((((((g_173 = (l_172[0] ^= (safe_mul_func_int16_t_s_s((l_170 = (safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((l_19 = (-1L)), (l_169 = func_20((g_66 |= (safe_mod_func_uint8_t_u_u((~0x24015FB2L), ((((safe_rshift_func_uint16_t_u_s(func_27((g_32 &= l_31[0]), (l_33 | 0x06E82A74L), g_6.f0), g_6.f0.f5)) & 0xB46DFF61L) | 4294967293UL) | l_31[0])))))))), 1))), l_171[0])))) | g_6.f0.f4) | 0xF833L) < g_50) && (-4L)) | g_89) , g_6) , l_19)) & g_6.f0.f5), g_71) || g_71), 1UL)))
            { 
                int32_t l_177 = 0x76304A0BL;
                if (l_177)
                    break;
                if (g_50)
                    continue;
                return l_178;
            }
            else
            { 
                g_179[1][1][1] = 0x287A080EL;
            }
            for (g_71 = 2; (g_71 >= 0); g_71 -= 1)
            { 
                ++g_180[0][2];
            }
        }
    }
    else
    { 
        int32_t l_200 = 6L;
        ++g_183[1];
        if ((g_187 = l_186[1]))
        { 
            int16_t l_224 = 0xA926L;
            int32_t l_225 = (-1L);
            int32_t l_226 = 5L;
            for (g_87 = 0; (g_87 < (-15)); g_87 = safe_sub_func_uint64_t_u_u(g_87, 7))
            { 
                uint32_t l_202[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_202[i] = 4294967288UL;
                g_204 = (~(g_109 = (safe_rshift_func_uint16_t_u_u((l_202[0] = ((((g_193 && (safe_lshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(0xA59BL, 7)) < ((safe_rshift_func_uint16_t_u_u(0UL, 10)) , ((l_200 != 255UL) , 0x687BL))), 0))) <= l_201) && g_179[0][2][1]) > l_178.f0.f3)), l_203))));
                l_226 = ((safe_mod_func_uint8_t_u_u((safe_unary_minus_func_int32_t_s(((safe_mul_func_int8_t_s_s(g_180[0][2], ((!g_204) >= (safe_mul_func_int8_t_s_s((g_71 = ((((((((((safe_lshift_func_int8_t_s_s((l_225 |= (safe_mod_func_uint32_t_u_u((g_43[0] |= (safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s((+(safe_sub_func_int64_t_s_s(0x91755C12C6C1354ELL, l_224))), l_224)), 0x5AL))), g_50))), l_186[1])) & l_224) != 0L) >= 0xEAL) >= 0x309CL) < l_202[0]) | g_173) & g_109) || 0UL) >= l_202[0])), g_2))))) == g_6.f0.f1))), l_186[1])) || g_176);
            }
            --g_227;
        }
        else
        { 
            uint32_t l_234 = 0x74A5ACE6L;
            int32_t l_237 = 0xA8836995L;
            l_237 = ((safe_mul_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u((l_234 && ((((l_174 ^= l_7[1][3]) > g_145) != (safe_rshift_func_int8_t_s_s((g_145 == (-1L)), l_31[0]))) , g_104)), g_97)) & (-1L)) && g_71), g_72)) & g_97);
            if (((l_174 = (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(g_3, (g_243[2][1] = ((g_242 &= l_234) != g_3)))), (l_237 ^= g_104)))) < 0x86L))
            { 
                uint8_t l_251 = 0xCCL;
                g_242 ^= (l_237 > (!((((((l_237 || ((g_3 != (safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u(l_200, g_6.f0.f4)), 1L))) || g_176)) , l_251) | l_178.f0.f5) , 4294967288UL) != l_251) & l_200)));
                if (l_200)
                    goto lbl_252;
lbl_252:
                l_200 &= l_251;
                g_261 = (l_174 = (g_242 |= (safe_rshift_func_uint16_t_u_u((((g_260 = (safe_rshift_func_int16_t_s_s(((l_257 ^ (l_178 , (safe_sub_func_uint16_t_u_u(l_31[0], (0x7AD6A654L | l_7[1][3]))))) <= l_200), l_251))) == (-1L)) != l_178.f0.f5), 3))));
            }
            else
            { 
                g_242 |= 0x863AF97BL;
                g_242 = (((4294967295UL == ((((g_180[0][1] , g_176) == (g_264 = (g_51++))) || ((l_267 = (safe_mul_func_int8_t_s_s(((l_200 == l_267) , 1L), 8UL))) && g_6.f0.f5)) ^ 1L)) && g_173) != 6L);
            }
        }
        l_174 = ((l_267 = l_200) || l_186[1]);
    }
    for (g_242 = 27; (g_242 <= (-13)); g_242--)
    { 
        return g_6;
    }
    return g_6;
}



static uint32_t  func_10(int16_t  p_11, int16_t  p_12)
{ 
    uint32_t l_175 = 0x22FF882AL;
    l_175 &= p_11;
    g_176 ^= p_11;
    return g_43[0];
}



static uint8_t  func_20(int32_t  p_21)
{ 
    int32_t l_67 = 6L;
    int32_t l_68 = (-1L);
    int32_t l_69 = 8L;
    int32_t l_70 = 0xF4084F7CL;
    const struct S0 l_79 = {0xB1E4F373L,0x6A37A547L,-8L,0x3EB4L,0L,0x53E45BD28040910BLL};
    union U1 l_100[2][3] = {{{3L},{-1L},{-1L}},{{3L},{-1L},{-1L}}};
    union U2 l_116[4] = {{{0UL,0x07EE3387L,0x9AL,1UL,0x95L,1UL}},{{0UL,0x07EE3387L,0x9AL,1UL,0x95L,1UL}},{{0UL,0x07EE3387L,0x9AL,1UL,0x95L,1UL}},{{0UL,0x07EE3387L,0x9AL,1UL,0x95L,1UL}}};
    uint64_t l_168 = 0x4AF5C048D29CDFBCLL;
    int i, j;
    g_72++;
    l_67 ^= (g_82 = ((safe_div_func_uint64_t_u_u(((l_68 = (safe_add_func_uint8_t_u_u((0xD3E44E821FD1B63ELL > (g_65 = (l_79 , g_71))), (safe_rshift_func_uint16_t_u_u(p_21, l_79.f0))))) , 0x51C80F86AEFBDD55LL), 2UL)) && g_72));
    for (g_51 = 0; (g_51 >= 22); g_51++)
    { 
        int16_t l_85 = 1L;
        int32_t l_92 = (-1L);
        int32_t l_93 = 0x712D94B8L;
        if ((p_21 | 1UL))
        { 
            int32_t l_86[1][2];
            int32_t l_90 = 0L;
            int32_t l_91[2];
            const union U1 l_107 = {-5L};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_86[i][j] = 0x4B5445D8L;
            }
            for (i = 0; i < 2; i++)
                l_91[i] = 0xCFA8270AL;
            if (l_85)
            { 
                if (l_86[0][0])
                    break;
                return l_85;
            }
            else
            { 
                p_21 = g_43[0];
            }
            for (g_65 = 0; (g_65 <= 0); g_65 += 1)
            { 
                int i;
                return g_43[g_65];
            }
            for (g_72 = 0; (g_72 <= 0); g_72 += 1)
            { 
                int32_t l_108 = 1L;
                int i, j;
                --g_94;
                g_97++;
                l_90 = ((l_100[0][1] , ((l_86[g_72][g_72] <= ((((safe_unary_minus_func_uint32_t_u(((l_70 |= (((l_108 = ((g_104 = (-3L)) ^ ((((safe_mul_func_int8_t_s_s((l_107 , l_92), 0xDAL)) > p_21) == 0x21EFL) == g_6.f0.f0))) > p_21) && p_21)) || 4UL))) , (-1L)) ^ (-9L)) != g_50)) < g_43[0])) ^ l_107.f0);
            }
        }
        else
        { 
            g_109 = p_21;
        }
        if (l_92)
            break;
        if ((safe_mul_func_int8_t_s_s((l_92 = (safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((0x96C8B9E1FA26B9DDLL ^ ((8L <= p_21) || (l_116[3] , 8L))) && g_94), g_109)), l_116[3].f0.f5))), 0x9DL)))
        { 
            uint8_t l_125 = 246UL;
            int32_t l_129 = 6L;
            for (g_82 = (-14); (g_82 == 29); g_82 = safe_add_func_int16_t_s_s(g_82, 1))
            { 
                l_125 &= ((0xFC5DF5A5DA86A191LL ^ (safe_sub_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(1L, 7)) < (g_72 <= (((p_21 == 0x84L) , g_97) > l_92))), 0xD8L))) <= p_21);
                l_129 = (safe_rshift_func_int16_t_s_u((!g_6.f0.f0), 9));
            }
            l_92 = (safe_add_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(((p_21 ^ ((safe_div_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u(((g_6.f0.f5 ^ (l_68 ^= (-8L))) , 1UL))) || g_6.f0.f4), (-4L))) , l_125)) == 0xB4L), 65535UL)) , 0x421FL) == g_88), p_21)), g_6.f0.f5)), p_21));
            for (g_87 = 0; (g_87 <= 2); g_87++)
            { 
                int64_t l_148 = 0xADED112D82128C81LL;
                l_92 = ((safe_add_func_int16_t_s_s(l_125, (-1L))) || p_21);
                g_145--;
                return l_148;
            }
        }
        else
        { 
            uint64_t l_151 = 0x2E8761BCA9B0E0A5LL;
            for (g_72 = 21; (g_72 != 6); g_72 = safe_sub_func_int8_t_s_s(g_72, 5))
            { 
                ++l_151;
                if (l_100[0][1].f0)
                    continue;
                l_68 = (g_32 > ((p_21 || (safe_rshift_func_uint8_t_u_s((l_92 = (g_6.f0.f4 == (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int32_t_s_s((safe_sub_func_int64_t_s_s(p_21, p_21)), g_89)) && 4294967289UL), l_151)), l_93)))), g_72))) && l_92));
            }
            for (l_67 = 0; (l_67 < 20); l_67 = safe_add_func_uint8_t_u_u(l_67, 9))
            { 
                l_93 = (((safe_lshift_func_int8_t_s_s((-3L), 0)) && (-1L)) , g_89);
                if (g_6.f0.f4)
                    break;
                if (p_21)
                    break;
            }
        }
    }
    return l_168;
}



static uint16_t  func_27(uint8_t  p_28, int32_t  p_29, struct S0  p_30)
{ 
    const int32_t l_36 = 0x883FAA05L;
    uint32_t l_41[4] = {0xA473ECFBL,0xA473ECFBL,0xA473ECFBL,0xA473ECFBL};
    int32_t l_42[4] = {0xC8C9F13AL,0xC8C9F13AL,0xC8C9F13AL,0xC8C9F13AL};
    int i;
    if (((p_30 , g_6.f0.f1) ^ (g_2 <= ((((safe_add_func_int8_t_s_s(l_36, g_32)) && l_36) > 0xA4L) & g_6.f0.f2))))
    { 
lbl_47:
        for (p_30.f3 = 14; (p_30.f3 == 44); ++p_30.f3)
        { 
            uint16_t l_46[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_46[i][j] = 0UL;
            }
            for (p_30.f0 = 7; (p_30.f0 != 19); ++p_30.f0)
            { 
                p_29 = g_32;
            }
            for (g_2 = 0; (g_2 <= 3); g_2 += 1)
            { 
                int i;
                l_42[1] = l_41[g_2];
                g_43[0]++;
            }
            return l_46[1][0];
        }
    }
    else
    { 
        if (l_36)
            goto lbl_47;
    }
    for (g_2 = 10; (g_2 > 6); g_2--)
    { 
        --g_51;
        if (g_6.f0.f3)
            continue;
        p_29 = ((p_30.f1 <= (safe_sub_func_uint32_t_u_u(p_30.f2, l_41[1]))) ^ p_30.f1);
    }
    l_42[1] = (g_65 = (safe_rshift_func_uint8_t_u_s(g_6.f0.f1, (safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((+g_6.f0.f3), p_30.f0)) , (safe_div_func_int32_t_s_s(l_41[1], g_43[0]))), 4)))));
    return g_6.f0.f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6.f0.f0, "g_6.f0.f0", print_hash_value);
    transparent_crc(g_6.f0.f1, "g_6.f0.f1", print_hash_value);
    transparent_crc(g_6.f0.f2, "g_6.f0.f2", print_hash_value);
    transparent_crc(g_6.f0.f3, "g_6.f0.f3", print_hash_value);
    transparent_crc(g_6.f0.f4, "g_6.f0.f4", print_hash_value);
    transparent_crc(g_6.f0.f5, "g_6.f0.f5", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_43[i], "g_43[i]", print_hash_value);

    }
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_179[i][j][k], "g_179[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_180[i][j], "g_180[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_183[i], "g_183[i]", print_hash_value);

    }
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_243[i][j], "g_243[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
