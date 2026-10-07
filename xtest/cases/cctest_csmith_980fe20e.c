// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_980fe20e.c --- cctest case csmith_980fe20e (csmith seed 2551177742)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xad3979ca */
/* @exp_ticks 0x1a3c */
/* @sim_err 3932 */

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

// Options:   -s 2551177742 -o /tmp/csmith_gen_6xq0zfev/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int16_t  f0;
   int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int64_t  f0;
   int32_t  f1;
   const int64_t  f2;
   uint8_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

struct S0 {
   int8_t  f0;
   const uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   int32_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   struct S2  f0;
};
#pragma pack(pop)

union U5 {
   int16_t  f0;
   uint32_t  f1;
   const uint16_t  f2;
   uint32_t  f3;
};


static int32_t g_2 = 1L;
static int64_t g_48[3][4][4] = {{{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL}},{{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL}},{{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL},{0x11F3177355A2C03FLL,8L,8L,0x11F3177355A2C03FLL}}};
static struct S1 g_52 = {0L,-7L};
static struct S4 g_60[3][3] = {{{{0L,0x796D6318L,0L,0x11L,0xE8L}},{{0L,0x796D6318L,0L,0x11L,0xE8L}},{{0L,0x796D6318L,0L,0x11L,0xE8L}}},{{{0x691A67D55137C5FDLL,0L,0xE059069C78C3D28BLL,251UL,247UL}},{{1L,1L,0x8E356D6BBB239257LL,0xB7L,8UL}},{{0x691A67D55137C5FDLL,0L,0xE059069C78C3D28BLL,251UL,247UL}}},{{{0L,0x796D6318L,0L,0x11L,0xE8L}},{{0L,0x796D6318L,0L,0x11L,0xE8L}},{{0L,0x796D6318L,0L,0x11L,0xE8L}}}};
static union U5 g_87 = {0xA83BL};
static uint32_t g_88 = 18446744073709551611UL;
static int64_t g_108 = 0x4E2F553DE48FBBC2LL;
static uint32_t g_110 = 7UL;
static uint64_t g_145 = 0x962913F7DCBD80DBLL;
static uint32_t g_156[3] = {4294967295UL,4294967295UL,4294967295UL};
static uint32_t g_169 = 0x69D68153L;
static int32_t g_242 = 0x5D546B9CL;
static int8_t g_243[2][5][3] = {{{0x85L,0x83L,0x85L},{0xE0L,(-10L),0xE0L},{0x85L,0x83L,0x85L},{0xE0L,(-10L),0xE0L},{0x85L,0x83L,0x85L}},{{0xE0L,(-10L),0xE0L},{0x85L,0x83L,0x85L},{0xE0L,(-10L),0xE0L},{0x85L,0x83L,0x85L},{0xE0L,(-10L),0xE0L}}};
static uint32_t g_244[3][4] = {{0x65A0D80BL,2UL,0x65A0D80BL,0x65A0D80BL},{2UL,2UL,0xB6247F78L,2UL},{2UL,0x65A0D80BL,0x65A0D80BL,2UL}};
static int8_t g_269 = 0x46L;
static int32_t g_290 = 6L;
static int64_t g_339[3][2] = {{0L,0x4B32C98B7927283CLL},{0x4B32C98B7927283CLL,0L},{0x4B32C98B7927283CLL,0x4B32C98B7927283CLL}};
static uint32_t g_340 = 4UL;
static uint16_t g_416[2][4] = {{0xA24DL,0xA24DL,0xA24DL,0xA24DL},{0xA24DL,0xA24DL,0xA24DL,0xA24DL}};
static uint32_t g_451 = 0xE73012C8L;



static union U5  func_1(void);
static uint32_t  func_12(const struct S4  p_13);
static struct S4  func_14(uint32_t  p_15);
static int32_t  func_16(uint8_t  p_17);




static union U5  func_1(void)
{ 
    int64_t l_5 = 0xBACC5D9B4E94F934LL;
    int32_t l_6 = 1L;
    int32_t l_408 = 0L;
    for (g_2 = (-27); (g_2 < (-2)); g_2++)
    { 
        l_6 |= l_5;
    }
    for (l_6 = (-20); (l_6 >= (-15)); ++l_6)
    { 
        int32_t l_11 = 0x23E93D0BL;
        int8_t l_407 = 0x36L;
        uint32_t l_433 = 0xE818DE1CL;
        int32_t l_435 = 0x13865ADFL;
        int32_t l_448 = 0xE8029F27L;
        int32_t l_450 = 0xF4FF973CL;
        if ((safe_rshift_func_uint8_t_u_s((l_11 , (func_12(func_14(l_5)) | 0x35ECD944L)), 3)))
        { 
            int8_t l_402[5];
            int32_t l_411[5][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
            int i, j;
            for (i = 0; i < 5; i++)
                l_402[i] = (-2L);
            if (((safe_mod_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(65527UL, l_402[2])) || (l_402[2] <= (g_269 |= (l_408 = (safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s(((g_243[1][2][1] >= 0x086198894FF6ED45LL) & l_407), g_87.f2)), l_6)))))), l_5)) || l_5))
            { 
                uint64_t l_412 = 0x153D0740EDFFC624LL;
                l_412 = (l_411[4][3] = (g_290 ^= (safe_rshift_func_int8_t_s_u(0x7FL, 0))));
            }
            else
            { 
                uint32_t l_413 = 0x10E6B674L;
                l_413--;
                l_408 = l_407;
                if (l_5)
                    continue;
            }
            g_290 = (g_60[1][0].f0.f0 & 65535UL);
            g_416[0][2] = l_411[4][2];
        }
        else
        { 
            int8_t l_434[3];
            int32_t l_447[4];
            int i;
            for (i = 0; i < 3; i++)
                l_434[i] = 1L;
            for (i = 0; i < 4; i++)
                l_447[i] = (-4L);
            l_435 = (g_60[1][0].f0.f0 & ((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((l_434[1] = (safe_sub_func_int8_t_s_s(((safe_div_func_uint32_t_u_u(0UL, ((safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((g_52 , (0x238D1B57L == g_60[1][0].f0.f4)) <= g_110), g_156[2])), 0x45L)), l_433)) & 0x5228ABC2L))) , 5L), g_60[1][0].f0.f3))), g_339[2][1])), g_269)), g_269)) & g_52.f1));
            l_435 = (0xCB4E6971L >= g_340);
            for (l_435 = 0; (l_435 >= 17); l_435++)
            { 
                uint16_t l_445 = 5UL;
                int32_t l_446 = 0x0FD327BDL;
                int32_t l_449[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_449[i] = 1L;
                g_60[1][0].f0.f1 = (((l_434[2] , (l_434[1] == (safe_rshift_func_int16_t_s_s(((~(((1L || (l_408 = g_243[1][2][1])) || 1UL) > 0xB946A18CL)) != 0xC32CL), l_6)))) & l_407) != 1L);
                g_60[1][0].f0.f1 = (safe_rshift_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((l_434[1] > l_445) == 8UL), g_156[2])) & 4UL), l_445));
                g_451++;
            }
        }
    }
    return g_87;
}



static uint32_t  func_12(const struct S4  p_13)
{ 
    uint64_t l_296 = 0xA895C0AAC95829EELL;
    int32_t l_297 = 0xDD627B09L;
    int32_t l_337[3][4] = {{0xF46E8A0CL,0xF46E8A0CL,1L,0xF46E8A0CL},{0xF46E8A0CL,0xB32D8E3EL,0xB32D8E3EL,0xF46E8A0CL},{0xB32D8E3EL,0xF46E8A0CL,0xB32D8E3EL,0xB32D8E3EL}};
    int i, j;
    l_297 = (safe_mul_func_int8_t_s_s(((+((safe_rshift_func_int16_t_s_u(((l_296 = g_2) <= (l_297 | l_297)), 5)) && p_13.f0.f0)) == g_156[2]), 0xA9L));
    if (((safe_div_func_int8_t_s_s((((g_145 = ((g_52.f0 = ((safe_add_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_int32_t_s_s((((safe_lshift_func_uint16_t_u_u(g_60[1][0].f0.f2, 5)) && ((g_52.f1 = (safe_rshift_func_uint8_t_u_u((g_60[1][0].f0.f3 |= l_296), 6))) || (!p_13.f0.f2))) , g_145), l_296)), g_156[2])), p_13.f0.f2)) , l_297)) <= 0x5BDAL)) || 0UL) < 0xAAE944D6ADBE684CLL), (-3L))) ^ l_296))
    { 
        struct S1 l_329[1][2][5] = {{{{0x86B1L,1L},{0x86B1L,1L},{0x915FL,6L},{0x86B1L,1L},{0x86B1L,1L}},{{1L,1L},{0x86B1L,1L},{1L,1L},{1L,1L},{0x86B1L,1L}}}};
        int32_t l_334 = 0L;
        int32_t l_336[2];
        uint64_t l_376 = 18446744073709551607UL;
        int32_t l_384 = (-1L);
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_336[i] = 1L;
        for (g_169 = 0; (g_169 > 37); g_169++)
        { 
            uint64_t l_317 = 0UL;
            int32_t l_327 = 0x13DCA199L;
            int32_t l_328[5][4][4] = {{{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L},{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL},{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L},{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L}},{{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL},{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L},{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L},{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL}},{{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L},{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L},{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL},{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L}},{{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L},{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL},{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L},{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L}},{{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0x7D4182CBL},{0xE4A0D111L,0xE4A0D111L,0xC7AB3874L,0xE4A0D111L},{0xE4A0D111L,0x7D4182CBL,0x7D4182CBL,0xE4A0D111L},{0x7D4182CBL,0xE4A0D111L,0x7D4182CBL,0xC7AB3874L}}};
            struct S1 l_330[3][5] = {{{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL}},{{-1L,1L},{-1L,1L},{-1L,1L},{-1L,1L},{-1L,1L}},{{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL},{0x7266L,0x04019F7FL}}};
            int32_t l_383 = (-1L);
            int i, j, k;
            for (g_145 = 24; (g_145 < 29); g_145++)
            { 
                l_297 |= (((((safe_lshift_func_int8_t_s_u((l_317 = g_156[2]), 1)) <= ((l_328[1][1][3] |= (safe_div_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(p_13.f0.f2, ((safe_lshift_func_int8_t_s_s((+(p_13.f0.f4 || l_296)), 5)) || 0L))), 0UL)) == g_110), l_327))) > g_48[2][3][2])) == p_13.f0.f1) == 9L) ^ 0x139653B5L);
                l_330[2][4] = l_329[0][1][0];
            }
            if ((safe_lshift_func_uint8_t_u_s(l_328[1][1][3], 2)))
            { 
                int16_t l_333 = 1L;
                int32_t l_335 = (-1L);
                int32_t l_338[3][5][3] = {{{1L,(-3L),1L},{1L,0xAC0D66E4L,(-3L)},{0xAC0D66E4L,1L,1L},{(-3L),1L,0x0E923B78L},{0x34E593E4L,0xAC0D66E4L,(-1L)}},{{(-3L),(-3L),(-1L)},{0xAC0D66E4L,0x34E593E4L,0x0E923B78L},{1L,(-3L),1L},{1L,0xAC0D66E4L,(-3L)},{0xAC0D66E4L,1L,1L}},{{(-3L),1L,0x0E923B78L},{0x34E593E4L,0xAC0D66E4L,(-1L)},{(-3L),(-3L),(-1L)},{0xAC0D66E4L,0x34E593E4L,0x0E923B78L},{1L,(-3L),1L}}};
                int i, j, k;
                --g_340;
                g_60[1][0].f0.f1 = (0x42C643EAL != l_333);
            }
            else
            { 
                uint32_t l_360[4] = {0x620799D5L,0x620799D5L,0x620799D5L,0x620799D5L};
                int i;
                l_360[0] = (safe_mod_func_int16_t_s_s(((~(safe_lshift_func_int16_t_s_u(((l_328[0][2][3] = g_60[1][0].f0.f0) , 5L), 7))) <= (safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((((safe_mul_func_uint16_t_u_u((l_330[2][4].f1 & ((safe_div_func_uint8_t_u_u((p_13.f0.f1 < 0x996438B3L), p_13.f0.f2)) == g_290)), 0xC957L)) | p_13.f0.f0) == g_88) == 1L), 5)), p_13.f0.f0)), 2)), p_13.f0.f4))), g_243[1][2][1]));
                l_337[1][2] ^= (l_376 = (g_242 = (safe_lshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s((l_336[1] = (l_330[2][4].f1 = (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(0L, 5)), ((safe_lshift_func_uint16_t_u_s((!((0L >= ((((safe_sub_func_uint8_t_u_u(((g_60[1][0].f0.f0 &= ((g_87.f0 = (((safe_add_func_int32_t_s_s(l_360[0], g_243[1][2][1])) < p_13.f0.f2) < 18446744073709551615UL)) < 0UL)) && 1L), g_48[1][1][3])) == 255UL) ^ g_340) >= 7L)) & l_317)), 14)) || 0UL))))), p_13.f0.f4)), 6))));
                l_336[1] = (g_60[1][0].f0.f1 , (p_13.f0.f4 || g_339[0][0]));
            }
            l_336[0] |= (247UL ^ (l_296 , (((safe_sub_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(g_108, ((l_329[0][1][0].f1 = (((safe_mod_func_uint64_t_u_u(p_13.f0.f0, l_327)) && l_328[1][1][3]) >= p_13.f0.f4)) , 0x9F4E4425E713FEC8LL))), l_383)) <= 65535UL) > l_384)));
        }
        l_297 ^= ((safe_div_func_int8_t_s_s((l_334 < (((safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u(((safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((-5L) ^ 0L), (l_384 ^ l_336[1]))) && p_13.f0.f4), p_13.f0.f2)) || l_337[0][3]))), 0x84C3E9650826CEA4LL)) != g_60[1][0].f0.f2) >= g_244[0][3])), l_337[1][2])) > g_169);
    }
    else
    { 
        uint16_t l_396[3];
        int32_t l_397 = 0xC8B6CA54L;
        int i;
        for (i = 0; i < 3; i++)
            l_396[i] = 0UL;
        l_397 = l_396[1];
    }
    return p_13.f0.f3;
}



static struct S4  func_14(uint32_t  p_15)
{ 
    int32_t l_62 = 0xD792BF48L;
    int32_t l_105 = 1L;
    int32_t l_107[2];
    struct S3 l_128 = {-1L,-1L,{5L,0x3CCEB7EDL}};
    int32_t l_131 = 0L;
    struct S1 l_214 = {0L,0x9E6F036BL};
    int i;
    for (i = 0; i < 2; i++)
        l_107[i] = 0x8E754454L;
    if (func_16(p_15))
    { 
        uint32_t l_61 = 4294967292UL;
        int32_t l_71 = 0xB7D9658AL;
        int32_t l_72 = 8L;
        g_52 = g_52;
        l_62 = (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s((safe_sub_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((8UL & ((l_61 |= (((p_15 != (9UL < (p_15 < 0x8194L))) , g_60[1][0]) , g_48[2][0][2])) <= 18446744073709551615UL)), l_62)), 0UL)))), 8));
        l_72 = (l_71 ^= ((safe_lshift_func_uint8_t_u_s(((((-1L) == 18446744073709551611UL) > (g_48[1][2][1] ^= (safe_sub_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((safe_div_func_uint8_t_u_u(g_2, g_2)), 0x228E1FC50AAA13A2LL)) & g_60[1][0].f0.f2), g_52.f0)))) & p_15), g_52.f1)) | 18446744073709551613UL));
    }
    else
    { 
        int64_t l_80 = 1L;
        int32_t l_101 = (-2L);
        int32_t l_102 = 0xA740B190L;
        int32_t l_103 = 4L;
        int32_t l_104 = 0x75E0FD25L;
        int64_t l_123 = 0xF576304A0B4B7B0DLL;
        if ((safe_rshift_func_int8_t_s_s((l_62 = (g_60[1][0].f0.f4 & (((8L <= ((~((safe_mul_func_uint8_t_u_u(0x56L, ((((safe_mul_func_int8_t_s_s((l_80 |= (0xC0L < l_62)), l_62)) == p_15) || 0x5040L) ^ 0xD6516C33996C8B9ELL))) && p_15)) | g_52.f0)) < 0x02B323ECL) , l_80))), 5)))
        { 
            struct S4 l_81 = {{0xE3387E9A703095B6LL,8L,9L,1UL,250UL}};
            struct S1 l_82[2][3] = {{{4L,0x1502624DL},{-8L,0xF1C15673L},{-8L,0xF1C15673L}},{{4L,0x1502624DL},{-8L,0xF1C15673L},{-8L,0xF1C15673L}}};
            int32_t l_89 = 6L;
            int i, j;
            if ((l_81 , (g_52.f1 = 6L)))
            { 
                l_82[0][1] = l_82[0][1];
                l_89 = (0x8BF8L < ((!((safe_rshift_func_int16_t_s_s(g_60[1][0].f0.f1, (g_87.f0 = (((((safe_unary_minus_func_uint64_t_u((g_88 |= (g_87 , l_62)))) != l_62) | (-4L)) ^ g_2) && g_60[1][0].f0.f4)))) != l_81.f0.f3)) < p_15));
            }
            else
            { 
                struct S1 l_90[4] = {{0xC247L,0x21FA5157L},{0xC247L,0x21FA5157L},{0xC247L,0x21FA5157L},{0xC247L,0x21FA5157L}};
                int i;
                l_90[2] = l_82[0][0];
            }
        }
        else
        { 
            int64_t l_99 = 6L;
            int32_t l_100 = 1L;
            int32_t l_106 = 0x11AB6490L;
            int32_t l_109 = 0x1A4E0C39L;
            int8_t l_115[5];
            int32_t l_124 = (-1L);
            int i;
            for (i = 0; i < 5; i++)
                l_115[i] = (-9L);
            for (g_52.f0 = 0; (g_52.f0 <= 2); g_52.f0 += 1)
            { 
                g_60[1][0].f0.f1 = (safe_rshift_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((safe_div_func_int64_t_s_s((((0xD0L ^ (safe_div_func_uint64_t_u_u((l_80 != (l_99 ^= (g_87.f1 = (p_15 <= ((p_15 != p_15) ^ 255UL))))), p_15))) == g_60[1][0].f0.f1) | l_80), p_15)), l_80)) ^ (-7L)), l_100));
                g_60[1][0].f0.f1 |= l_62;
                if (g_60[1][0].f0.f0)
                    break;
            }
            g_110--;
            l_124 = (safe_lshift_func_uint8_t_u_s(((g_48[2][3][2] , (((l_100 = (l_109 = (l_106 = (g_60[1][0].f0 , l_115[0])))) != (safe_sub_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(((l_107[1] = ((safe_unary_minus_func_uint16_t_u(((((safe_rshift_func_int8_t_s_s((0xC4L == g_52.f1), 3)) ^ p_15) == g_52.f0) || 0xF2L))) ^ l_102)) >= g_88), l_123)) == g_110), l_105))) > 0UL)) < 65535UL), 0));
        }
    }
    g_60[1][0].f0.f1 &= p_15;
    if ((0xEFC3L == ((((((safe_unary_minus_func_uint8_t_u((safe_rshift_func_int16_t_s_u((l_128 , (l_62 = (safe_div_func_int16_t_s_s((l_107[1] &= ((((0L <= l_62) >= g_88) < l_131) == p_15)), g_60[1][0].f0.f3)))), 6)))) , p_15) > p_15) && 0UL) != 1L) <= 0xF865L)))
    { 
        uint32_t l_132 = 0x338B79B9L;
        int32_t l_160 = 0x8FEF8690L;
        for (g_108 = 1; (g_108 >= 0); g_108 -= 1)
        { 
            uint32_t l_157 = 18446744073709551615UL;
            int32_t l_158 = 0xB097E5DDL;
            int32_t l_159 = 0x6A06325AL;
            int32_t l_161[1][3];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_161[i][j] = 0xFA803EE8L;
            }
            if (g_2)
            { 
                int i;
                l_132 |= (l_107[g_108] ^= 0L);
                if (l_132)
                    break;
                g_2 |= (safe_mul_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(((p_15 , ((g_60[1][0].f0.f4++) , (((((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u((g_145--), (safe_div_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((l_105 = (g_156[2] = (-9L))), 4)), ((p_15 == (l_157 < g_60[1][0].f0.f3)) | p_15))), 0x1D11L)), 0x80B645F2L)))), 12)), l_158)) >= 0x8DD3C908L) == g_60[1][0].f0.f2) & g_52.f1) , l_128.f2.f0))) != 0x4DC6L), l_107[g_108])) >= p_15), l_132));
            }
            else
            { 
                uint32_t l_162 = 0x93CA1DE7L;
                l_162--;
                if (g_48[2][3][2])
                    break;
                l_159 |= (((g_60[1][0].f0.f1 && (((safe_add_func_int64_t_s_s(g_60[1][0].f0.f4, (g_52.f1 == (safe_add_func_uint64_t_u_u(18446744073709551608UL, l_162))))) & p_15) || p_15)) & p_15) & 0xDCL);
            }
            g_169++;
        }
    }
    else
    { 
        int8_t l_182 = (-5L);
        struct S1 l_188 = {6L,0x374B80A7L};
        int32_t l_203 = 0x714CD737L;
        int8_t l_211[1];
        int32_t l_230 = 5L;
        uint16_t l_241 = 65535UL;
        int32_t l_264 = 0x86131417L;
        int i;
        for (i = 0; i < 1; i++)
            l_211[i] = (-1L);
        if (((safe_mul_func_uint8_t_u_u(((l_131 = g_60[1][0].f0.f3) , (safe_lshift_func_uint16_t_u_s(((((safe_sub_func_int8_t_s_s(0x51L, (((safe_lshift_func_uint16_t_u_u(g_52.f1, (safe_div_func_int32_t_s_s((l_131 = g_52.f1), p_15)))) , p_15) == 9UL))) && g_156[2]) & l_182) > p_15), p_15))), 0x76L)) | g_48[2][3][2]))
        { 
            uint64_t l_187 = 1UL;
            struct S2 l_210 = {0xA27E34FB19B034DBLL,-4L,0L,1UL,3UL};
            int32_t l_212 = (-4L);
            struct S1 l_213 = {0xB7CFL,3L};
            if (((safe_mod_func_int32_t_s_s((-6L), g_60[1][0].f0.f3)) == (safe_rshift_func_uint16_t_u_s((0x9C605374L | ((g_87.f0 <= p_15) >= 1UL)), 12))))
            { 
                int16_t l_202[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_202[i] = (-7L);
                l_188 = (l_187 , g_52);
                l_107[1] = ((g_87.f0 |= ((g_2 &= (((((~(safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u(0UL, g_156[2])), 1)), (l_202[1] = (safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(l_131, g_88)), p_15))))), 6L))) < p_15) && g_156[2]) < l_203) <= 0xC8D9L)) || 0x7C74455CL)) , g_60[1][0].f0.f3);
                l_188.f1 ^= (l_212 |= ((safe_mul_func_uint16_t_u_u(((p_15 & (18446744073709551615UL >= (safe_div_func_int16_t_s_s((l_210 , (((g_145 > 65535UL) != l_211[0]) && p_15)), g_48[0][3][3])))) & 0L), 65535UL)) < g_60[1][0].f0.f3));
            }
            else
            { 
                l_214 = l_213;
                l_188 = l_213;
            }
            if (((p_15 & (safe_div_func_int8_t_s_s(9L, (g_52.f1 & (g_52 , 1UL))))) == 0x40C610735DB4DFD0LL))
            { 
                int8_t l_227[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_227[i] = (-1L);
                l_62 |= ((p_15 , (0x4FC8B53FL != (safe_lshift_func_uint8_t_u_s(((((g_156[0] = (safe_sub_func_int16_t_s_s(((l_187 > ((l_210.f1 = (((((safe_sub_func_int64_t_s_s((g_145 != l_128.f1), l_107[1])) & l_211[0]) , g_52) , g_88) == 65528UL)) <= g_60[1][0].f0.f1)) >= l_188.f1), 0x40A8L))) ^ l_210.f0) == 0L) ^ p_15), 1)))) && l_188.f0);
                g_2 = (l_210 , ((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((l_227[0] ^ p_15) ^ (safe_mul_func_uint8_t_u_u((l_62 & g_156[2]), l_230))), 9)), g_110)) > 0xE523F6A8L));
            }
            else
            { 
                uint8_t l_240 = 252UL;
                l_241 = (((+(safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((((l_230 = ((0xA89B0C40L > l_203) , ((safe_add_func_int16_t_s_s(l_107[1], ((l_107[0] ^ l_240) > g_2))) & g_156[1]))) >= g_60[1][0].f0.f3) <= p_15) ^ (-1L)), g_60[1][0].f0.f4)), l_240))) && 0x25FBL) && 0L);
                g_52 = l_188;
            }
            if ((((--g_244[1][3]) ^ ((safe_add_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(p_15, 0)) , ((((safe_lshift_func_uint16_t_u_s(p_15, 5)) , (0x4BL <= g_60[1][0].f0.f4)) , l_213.f0) && (-1L))), p_15)) > 4294967295UL)) ^ 249UL))
            { 
                int32_t l_253 = 0xDCE94A69L;
                l_253 |= g_156[2];
            }
            else
            { 
                uint8_t l_265 = 0xAFL;
                g_52.f1 = (g_2 ^= (safe_div_func_uint32_t_u_u(g_169, (safe_rshift_func_int8_t_s_u((p_15 == (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((l_213 , 1L), 0xFDL)), 6)), p_15))), l_210.f3)))));
                --l_265;
            }
        }
        else
        { 
            int8_t l_270 = 0x94L;
            struct S1 l_287 = {0xCA55L,1L};
            l_203 = ((((g_48[2][3][2] < p_15) <= ((((((((g_243[1][2][1] | ((g_269 = (~(l_211[0] <= p_15))) | g_87.f0)) && p_15) != 0xE631L) || l_270) == p_15) & 0x34L) , g_169) >= 255UL)) , p_15) | l_62);
            if ((safe_lshift_func_uint16_t_u_u((l_107[1] > ((safe_rshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u(((((l_62 = ((g_156[0] & ((((l_107[0] <= ((((g_145 = (safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((((l_188.f1 < l_188.f1) , g_2) || g_87.f2) && g_48[2][3][2]), p_15)), 1L)) && p_15), p_15)), 4))) != 0L) , 0xA16B9AC1L) , l_188.f1)) | p_15) , 253UL) >= 0xE1L)) != 1UL)) | p_15) || g_244[1][3]) <= 8UL), (-6L))), 7)) , 0UL)), 5)))
            { 
                uint32_t l_288 = 1UL;
                g_52 = l_188;
                l_288 &= ((g_52 = l_287) , 0xFB86C917L);
            }
            else
            { 
                struct S4 l_289 = {{0x53F7F71887038CBDLL,-6L,0L,9UL,255UL}};
                return l_289;
            }
        }
        for (l_241 = 0; (l_241 <= 1); l_241 += 1)
        { 
            int i;
            if (l_107[l_241])
                break;
            g_290 ^= l_107[l_241];
            for (l_128.f2.f0 = 2; (l_128.f2.f0 >= 0); l_128.f2.f0 -= 1)
            { 
                l_214 = g_52;
            }
        }
    }
    return g_60[0][2];
}



static int32_t  func_16(uint8_t  p_17)
{ 
    uint32_t l_29[5][2] = {{0x19AE86A6L,0x19AE86A6L},{0x19AE86A6L,0x19AE86A6L},{0x19AE86A6L,0x19AE86A6L},{0x19AE86A6L,0x19AE86A6L},{0x19AE86A6L,0x19AE86A6L}};
    int32_t l_43 = (-1L);
    uint64_t l_46[3][4] = {{0xC3CC8C9F13A4B1F0LL,18446744073709551615UL,18446744073709551615UL,0xC3CC8C9F13A4B1F0LL},{0xC63704BAE9140DE1LL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,0x531EAA473ECFB861LL,18446744073709551615UL,18446744073709551615UL}};
    int32_t l_47 = 0x2DCBDED6L;
    const uint16_t l_51[5][1] = {{0x5EA0L},{0x5EA0L},{0x5EA0L},{0x5EA0L},{0x5EA0L}};
    int i, j;
    for (g_2 = 0; (g_2 < 10); g_2 = safe_add_func_int32_t_s_s(g_2, 9))
    { 
        uint32_t l_30[1];
        int i;
        for (i = 0; i < 1; i++)
            l_30[i] = 0x69B45C76L;
        for (p_17 = (-1); (p_17 <= 32); p_17 = safe_add_func_int64_t_s_s(p_17, 1))
        { 
            int32_t l_28 = 0x6A9B03BEL;
            if (g_2)
                break;
            l_29[3][1] = (safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_u(0x6581L, 3)) >= g_2) ^ g_2) != ((safe_rshift_func_uint16_t_u_s(g_2, 10)) <= l_28)), 1L));
        }
        if (g_2)
            break;
        ++l_30[0];
    }
    g_2 = (((((safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((l_43 = p_17) ^ ((((safe_rshift_func_int16_t_s_u((g_48[2][3][2] ^= (l_47 = l_46[2][0])), 13)) , (safe_rshift_func_uint16_t_u_s((((l_46[1][1] == ((l_47 = (0xA3C3A871L <= p_17)) < g_48[2][2][1])) && p_17) | 0x4A05A9EEL), 11))) <= l_29[3][1]) >= g_2)) , l_47), p_17)), g_2)), l_51[3][0])), 0xD6E3F992CE4CA00ALL)) < g_2) && p_17) && p_17) < 0x3A0C94A7L);
    return l_51[1][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_48[i][j][k], "g_48[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_52.f0, "g_52.f0", print_hash_value);
    transparent_crc(g_52.f1, "g_52.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_60[i][j].f0.f0, "g_60[i][j].f0.f0", print_hash_value);
            transparent_crc(g_60[i][j].f0.f1, "g_60[i][j].f0.f1", print_hash_value);
            transparent_crc(g_60[i][j].f0.f2, "g_60[i][j].f0.f2", print_hash_value);
            transparent_crc(g_60[i][j].f0.f3, "g_60[i][j].f0.f3", print_hash_value);
            transparent_crc(g_60[i][j].f0.f4, "g_60[i][j].f0.f4", print_hash_value);

        }
    }
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_156[i], "g_156[i]", print_hash_value);

    }
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_243[i][j][k], "g_243[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_244[i][j], "g_244[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_339[i][j], "g_339[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_340, "g_340", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_416[i][j], "g_416[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_451, "g_451", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
