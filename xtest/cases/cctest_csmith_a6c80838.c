// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a6c80838.c --- cctest case csmith_a6c80838 (csmith seed 2798127160)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbae76b5b */
/* @exp_ticks 0xce6 */
/* @sim_err 5.44 */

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

// Options:   -s 2798127160 -o /tmp/csmith_gen_567e4e28/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int64_t  f0;
   int32_t  f1;
   uint64_t  f2;
   uint16_t  f3;
   uint32_t  f4;
};

union U1 {
   uint64_t  f0;
   struct S0  f1;
   uint64_t  f2;
};


static uint16_t g_8 = 0x38DCL;
static int64_t g_10 = 0xF823AAF5BFB66FEBLL;
static union U1 g_11 = {0UL};
static uint64_t g_12 = 0x56DFC9B996A53086LL;
static uint64_t g_14[1] = {0xA08BBD1883800955LL};
static uint8_t g_19 = 0x5CL;
static uint32_t g_56 = 0UL;
static struct S0 g_69[2] = {{-9L,0x5AF75FBDL,0x6DA6125F89738BBDLL,0x8186L,0x270ADFF4L},{-9L,0x5AF75FBDL,0x6DA6125F89738BBDLL,0x8186L,0x270ADFF4L}};
static int32_t g_83 = 1L;
static uint32_t g_89 = 3UL;
static int16_t g_97 = 0x0D6DL;
static int16_t g_98 = 1L;
static int32_t g_100 = (-9L);
static uint16_t g_104[4] = {0xD2ACL,0xD2ACL,0xD2ACL,0xD2ACL};
static int32_t g_121[5][3] = {{(-1L),(-1L),0x25D92485L},{1L,1L,0x0792702EL},{(-1L),(-1L),0x25D92485L},{1L,1L,0x0792702EL},{(-1L),(-1L),0x25D92485L}};
static int64_t g_174 = (-8L);
static uint64_t g_175 = 18446744073709551612UL;
static int32_t g_178 = 0x2A9FDAC8L;



static uint64_t  func_1(void);
static int8_t  func_25(uint32_t  p_26);
static uint64_t  func_32(int64_t  p_33, int32_t  p_34);
static int32_t  func_39(int32_t  p_40, int8_t  p_41, uint8_t  p_42);




static uint64_t  func_1(void)
{ 
    const uint32_t l_4 = 0UL;
    uint16_t l_7 = 0xF0D0L;
    int32_t l_9 = 0xC80FC3A0L;
    uint64_t l_29 = 0UL;
    int32_t l_141 = 0xF5692BD2L;
    int32_t l_142[1];
    uint32_t l_177[3][1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_142[i] = 0x1E863709L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_177[i][j] = 0xAE63DA66L;
    }
lbl_13:
    g_12 = ((safe_add_func_int8_t_s_s(l_4, l_4)) == (((((((0L | (l_9 ^= (safe_add_func_uint32_t_u_u((g_8 = l_7), l_4)))) >= g_10) > l_4) > 0xC99CL) == l_7) , g_11) , l_7));
    if ((0xB101L > (g_8 | (1L == 0x0813C27FL))))
    { 
        if (g_10)
            goto lbl_13;
    }
    else
    { 
        uint32_t l_24 = 5UL;
        --g_14[0];
        for (g_11.f2 = 0; (g_11.f2 >= 52); ++g_11.f2)
        { 
            ++g_19;
            if (g_10)
                goto lbl_13;
            for (g_12 = 21; (g_12 < 45); g_12 = safe_add_func_int16_t_s_s(g_12, 1))
            { 
                l_24 = 1L;
                if (l_7)
                    continue;
            }
        }
    }
    g_178 = (func_25((l_142[0] |= (l_141 = (safe_sub_func_int16_t_s_s((l_29 ^ 0x4D2C298C245E3205LL), (g_11.f2 || (l_9 = (safe_div_func_uint64_t_u_u(func_32(l_9, g_14[0]), g_12))))))))) <= l_177[2][0]);
    return g_56;
}



static int8_t  func_25(uint32_t  p_26)
{ 
    uint8_t l_149 = 253UL;
    uint64_t l_154[5][1][2] = {{{0x6101610A321F159ALL,0x6101610A321F159ALL}},{{1UL,0x6101610A321F159ALL}},{{0x6101610A321F159ALL,1UL}},{{0x6101610A321F159ALL,0x6101610A321F159ALL}},{{1UL,0x6101610A321F159ALL}}};
    int32_t l_155[1][3];
    int32_t l_157[1];
    int32_t l_176 = 0L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_155[i][j] = 0xF268A7AFL;
    }
    for (i = 0; i < 1; i++)
        l_157[i] = 0x9DB91B04L;
    for (g_19 = 13; (g_19 >= 49); g_19++)
    { 
        int32_t l_153[4][3] = {{(-1L),(-1L),(-1L)},{(-6L),(-6L),(-6L)},{(-1L),(-1L),(-1L)},{(-6L),(-6L),(-6L)}};
        int32_t l_156 = (-1L);
        int32_t l_158 = 0x159496D9L;
        int i, j;
        l_158 = (safe_add_func_int32_t_s_s(0x96E4AE6EL, (safe_lshift_func_uint8_t_u_s((l_157[0] = ((0x15D0L | l_149) > (l_156 = (l_155[0][2] = (((safe_lshift_func_uint16_t_u_s(((((g_98 &= ((safe_unary_minus_func_int8_t_s(p_26)) && l_153[2][1])) == g_83) == p_26) || g_89), 14)) , l_153[2][1]) || l_154[4][0][0]))))), 0))));
    }
    g_100 = (!(safe_sub_func_int64_t_s_s(((((safe_add_func_int16_t_s_s(((((safe_rshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u((g_19 = (safe_lshift_func_uint16_t_u_s((3UL < l_155[0][2]), 2))), ((0xE7F41821A72EEF0ELL <= ((l_176 &= ((g_175 = (l_157[0] = g_174)) | 1UL)) != 6UL)) < (-1L)))) && l_157[0]) != 0L) <= 4UL), p_26)), 0)) <= g_11.f0) , 0x46L) <= g_10), p_26)) || l_154[1][0][1]) ^ l_154[3][0][1]) <= g_104[3]), 0L)));
    return g_69[0].f0;
}



static uint64_t  func_32(int64_t  p_33, int32_t  p_34)
{ 
    uint64_t l_54[2];
    int32_t l_55 = 0L;
    int32_t l_139 = 2L;
    int i;
    for (i = 0; i < 2; i++)
        l_54[i] = 1UL;
    for (g_11.f2 = 0; (g_11.f2 == 5); g_11.f2++)
    { 
        uint32_t l_122 = 0x2D9A964DL;
        union U1 l_135 = {0x206065F2B768FFD6LL};
        int32_t l_140 = 0xDDAA5E5CL;
        for (p_33 = 0; (p_33 != 19); ++p_33)
        { 
            int32_t l_53 = (-1L);
            l_122 = func_39((1L ^ ((safe_add_func_int8_t_s_s(g_14[0], (g_56 |= (g_19 &= (g_8 , ((((safe_div_func_uint64_t_u_u((((((((safe_mod_func_int32_t_s_s((safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((0xEFD9L & l_53) , 1UL), l_53)), 0x09L)), 0xECA6696BL)) >= g_12) >= g_11.f0) < p_33) <= p_33) && 0x29EFL) , l_54[0]), 0xD03D8E66C79A83ADLL)) | 1L) || 0xB579L) < l_55)))))) ^ g_14[0])), p_33, g_14[0]);
            for (g_98 = 4; (g_98 < 21); g_98 = safe_add_func_int16_t_s_s(g_98, 9))
            { 
                uint8_t l_136 = 0x10L;
                g_100 = ((l_122 & (((safe_mod_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(((g_98 >= (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u((l_135 , (0x13E0D8C1L < p_33)), 5)), p_34))) < p_33), g_10)) == l_135.f2) ^ g_69[0].f4), 4L)) | g_104[3]) >= p_33)) != l_136);
                return g_69[0].f4;
            }
            l_140 = ((-1L) ^ (safe_div_func_int16_t_s_s((g_69[0].f2 ^ (((l_139 = (((1L ^ p_33) <= g_14[0]) >= p_34)) || 8UL) && p_33)), p_34)));
        }
    }
    return p_33;
}



static int32_t  func_39(int32_t  p_40, int8_t  p_41, uint8_t  p_42)
{ 
    const struct S0 l_64 = {0L,-1L,18446744073709551606UL,5UL,3UL};
    int32_t l_85 = (-1L);
    int32_t l_88 = 0x825D0D30L;
    for (p_41 = 0; (p_41 == (-11)); p_41 = safe_sub_func_int64_t_s_s(p_41, 5))
    { 
        int64_t l_63[3];
        int32_t l_87 = 0xCDA016E9L;
        int32_t l_103 = 0x7D934358L;
        uint8_t l_120 = 0xFBL;
        int i;
        for (i = 0; i < 3; i++)
            l_63[i] = 1L;
        for (g_19 = (-8); (g_19 <= 39); g_19 = safe_add_func_int8_t_s_s(g_19, 5))
        { 
            uint8_t l_76 = 0xD2L;
            int32_t l_79 = 0x5819C35EL;
            int32_t l_84 = 0x82FFB082L;
            int32_t l_95 = 0x54D5C111L;
            int32_t l_101[3];
            int i;
            for (i = 0; i < 3; i++)
                l_101[i] = 2L;
            for (g_10 = (-7); (g_10 < 9); g_10 = safe_add_func_int64_t_s_s(g_10, 8))
            { 
                return l_63[2];
            }
            if ((((l_79 = ((l_64 , ((safe_mul_func_int8_t_s_s(((((safe_lshift_func_int8_t_s_s(((g_69[0] , ((safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(((((l_76 , (safe_rshift_func_uint16_t_u_u((0x8EL ^ 0UL), 10))) & 4294967295UL) , l_63[2]) >= p_41), g_19)) != p_42), 0x0632420DL)), 4)) & g_12)) , 7L), l_63[0])) , 0x6DE5F43CL) > p_41) >= 0xEAL), p_41)) & p_42)) == (-1L))) && 0x9E0432CFC9AAE810LL) , g_14[0]))
            { 
                uint8_t l_86 = 0UL;
                l_88 = ((((l_79 = ((p_41 && g_12) && l_63[0])) & (!(l_87 |= (safe_lshift_func_uint8_t_u_u(((l_85 = (l_84 &= (g_83 &= (l_64.f1 && 0x8767L)))) && p_40), l_86))))) && g_69[0].f1) == 0UL);
            }
            else
            { 
                --g_89;
            }
            for (l_84 = (-24); (l_84 < (-27)); --l_84)
            { 
                int64_t l_94 = (-2L);
                int32_t l_96 = 0x1B7CE843L;
                int32_t l_99 = 0xB3385642L;
                int32_t l_102[4] = {0x60CB97C0L,0x60CB97C0L,0x60CB97C0L,0x60CB97C0L};
                int i;
                g_104[3]--;
                g_121[0][2] = ((((g_14[0] = l_99) > l_94) <= ((safe_div_func_int32_t_s_s((l_120 = (g_100 = (safe_mod_func_int32_t_s_s(l_103, ((safe_mod_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((safe_sub_func_int64_t_s_s((!(l_101[1] &= ((p_42 && 9L) < g_89))), 3UL)), g_69[0].f2)), g_100)), l_95)) & g_56))))), (-7L))) && l_120)) && l_95);
            }
        }
    }
    return g_121[0][2];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_14[i], "g_14[i]", print_hash_value);

    }
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_69[i].f0, "g_69[i].f0", print_hash_value);
        transparent_crc(g_69[i].f1, "g_69[i].f1", print_hash_value);
        transparent_crc(g_69[i].f2, "g_69[i].f2", print_hash_value);
        transparent_crc(g_69[i].f3, "g_69[i].f3", print_hash_value);
        transparent_crc(g_69[i].f4, "g_69[i].f4", print_hash_value);

    }
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_121[i][j], "g_121[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
