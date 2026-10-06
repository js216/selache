// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff45612b.c --- cctest case csmith_ff45612b (csmith seed 4282736939)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe3aae696 */
/* @exp_ticks 0x178b */
/* @sim_err 7.38 */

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

// Options:   -s 4282736939 -o /tmp/csmith_gen_9pynoy7p/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   volatile int32_t  f2;
};

struct S1 {
   int16_t  f0;
   const uint8_t  f1;
   uint16_t  f2;
   uint64_t  f3;
};

union U2 {
   volatile int16_t  f0;
   uint32_t  f1;
   uint8_t  f2;
   int8_t  f3;
};


static uint64_t g_3 = 0x4DFBD6C3F0BC5021LL;
static volatile int32_t g_4 = 0xECC2443AL;
static uint8_t g_5 = 255UL;
static uint32_t g_19 = 0x77CCE45DL;
static volatile uint64_t g_36 = 1UL;
static volatile union U2 g_48[3][2][4] = {{{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}},{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}}},{{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}},{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}}},{{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}},{{0xCE47L},{0xCE47L},{0xCE47L},{0xCE47L}}}};
static uint32_t g_73 = 0UL;
static int16_t g_87 = 0xBD20L;
static int32_t g_90[1] = {(-1L)};
static volatile union U2 g_98 = {2L};
static int32_t g_101 = 0x4E20030BL;
static volatile int8_t g_104 = (-1L);
static volatile int8_t g_105 = 0x92L;
static int16_t g_106[5] = {0xEA4BL,0xEA4BL,0xEA4BL,0xEA4BL,0xEA4BL};
static volatile uint64_t g_107 = 18446744073709551615UL;
static int32_t g_115 = 6L;
static volatile uint8_t g_118[1] = {0xD7L};
static int64_t g_121[3] = {0xD73FB01E7103E2EALL,0xD73FB01E7103E2EALL,0xD73FB01E7103E2EALL};
static uint8_t g_125[5] = {1UL,1UL,1UL,1UL,1UL};
static struct S0 g_134 = {-1L,0UL,0x411D375AL};
static int8_t g_149 = 4L;
static volatile int64_t g_151 = 7L;
static int64_t g_154 = 0x20E6345F6C1FB7A5LL;
static int32_t g_155 = 4L;
static volatile int32_t g_156[4][1] = {{(-7L)},{(-7L)},{(-7L)},{(-7L)}};
static volatile int32_t g_157 = 0L;
static int64_t g_159 = (-2L);
static uint32_t g_160 = 0xA4D7BC63L;
static struct S0 g_189 = {0x54C541F3L,0x220C78BCL,0x7ACF775AL};
static struct S0 g_190 = {0x1B850B6AL,18446744073709551615UL,0L};
static volatile int32_t g_196 = 0xEA18CAF6L;



static int32_t  func_1(void);
static int32_t  func_8(struct S1  p_9);
static struct S1  func_10(uint16_t  p_11);
static uint16_t  func_25(struct S1  p_26, int64_t  p_27);




static int32_t  func_1(void)
{ 
    int32_t l_102 = 0xBB19D543L;
    const uint16_t l_116[5][4][1] = {{{1UL},{0x61A1L},{0xB5E4L},{0xB5E4L}},{{0xE47AL},{0xE47AL},{0xB5E4L},{1UL}},{{0xB5E4L},{0xE47AL},{0xE47AL},{0xB5E4L}},{{1UL},{0xB5E4L},{0xE47AL},{0xE47AL}},{{0xB5E4L},{1UL},{0xB5E4L},{0xE47AL}}};
    int32_t l_117 = 0xE4261410L;
    int32_t l_150 = 0x89702E9BL;
    int32_t l_152 = 0xD5F78CBBL;
    int32_t l_158 = 0xA5466BB0L;
    int32_t l_176[5] = {0xA3757E1CL,0xA3757E1CL,0xA3757E1CL,0xA3757E1CL,0xA3757E1CL};
    int i, j, k;
    if ((safe_unary_minus_func_int64_t_s(g_3)))
    { 
        g_5--;
    }
    else
    { 
        int16_t l_18 = 0L;
        int32_t l_103 = (-1L);
        int32_t l_147[5];
        int i;
        for (i = 0; i < 5; i++)
            l_147[i] = 0L;
        l_102 |= func_8(func_10((0xADL != (safe_lshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u((0x9D73DF2EF51AE9A0LL == (0xB50FL != (safe_mod_func_int32_t_s_s((g_19 = l_18), 0xBF0A0CD9L)))), l_18)), 7)))));
        if ((l_103 = (l_102 , g_73)))
        { 
            g_107--;
        }
        else
        { 
            const int16_t l_112[3] = {1L,1L,1L};
            int32_t l_135 = 0xC1C26EB7L;
            int16_t l_148[3];
            int32_t l_153[3];
            int i;
            for (i = 0; i < 3; i++)
                l_148[i] = 0x029BL;
            for (i = 0; i < 3; i++)
                l_153[i] = (-3L);
            if ((g_98 , (safe_rshift_func_int8_t_s_u(((g_115 = ((g_98 , l_112[2]) , (safe_rshift_func_int16_t_s_s(g_105, 14)))) , l_116[1][3][0]), 0))))
            { 
                --g_118[0];
            }
            else
            { 
                g_121[0] = g_106[2];
            }
            if (((g_121[0] | 0x2FB1L) < (!((safe_mod_func_int16_t_s_s(((g_125[1] = 0x25E917A8L) , (safe_mul_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((((safe_mul_func_int16_t_s_s((g_121[2] , 0x2C11L), g_118[0])) , l_117) > l_102) , 4294967295UL), l_103)) , 1UL), 253UL))), g_90[0])) & l_103))))
            { 
                l_135 = ((1UL <= (0x73AA9519D3F86503LL != ((((safe_mod_func_uint8_t_u_u(((((g_134 , (func_10((g_48[2][1][3].f0 | g_3)) , l_103)) ^ l_112[0]) != 0x25L) >= 6L), 0xBCL)) > l_112[0]) ^ g_121[0]) , l_117))) < 0x7FD1935DL);
            }
            else
            { 
                uint64_t l_136 = 0x3CE24E6ACFB34D1ELL;
                --l_136;
                l_103 = (((((safe_mul_func_int16_t_s_s((l_136 && (((((((g_3 ^= ((safe_add_func_int16_t_s_s(((g_134.f0 ^ (((l_135 = l_136) || (safe_sub_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_s((((((g_98.f2 == 4UL) && 0x88B0772C01C9B9BBLL) , l_116[1][3][0]) & 0x004275F2L) && l_112[0]), 2)) , l_112[0]) && 0x482777045D9182FBLL), g_101))) || 251UL)) ^ g_90[0]), 65528UL)) <= g_90[0])) <= g_121[0]) , (-5L)) , l_116[1][3][0]) , 5UL) && g_73) == (-5L))), g_115)) != g_90[0]) & 1L) & 0xA0995B68L) , g_3);
                return l_136;
            }
            g_160--;
        }
    }
    g_134.f0 = (safe_unary_minus_func_int64_t_s((safe_add_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((g_48[2][1][3].f3 ^ ((safe_add_func_int64_t_s_s((g_159 = g_125[1]), (((((safe_mul_func_uint8_t_u_u(((g_149 = l_158) , (safe_rshift_func_int8_t_s_s(((g_149 = ((safe_lshift_func_uint16_t_u_u((g_149 == (-5L)), 15)) == l_176[1])) , g_134.f1), g_106[2]))), g_125[4])) | l_102) != l_150) == g_5) > g_101))) , (-1L))) ^ (-1L)), l_116[4][3][0])), g_134.f1))));
    for (l_102 = 0; (l_102 != (-17)); --l_102)
    { 
        int32_t l_179[5];
        int32_t l_204 = (-1L);
        int i;
        for (i = 0; i < 5; i++)
            l_179[i] = 0xC46BC493L;
        l_179[3] |= 0x313B9BFDL;
        for (g_115 = 0; (g_115 >= 0); g_115 -= 1)
        { 
            int8_t l_185 = (-2L);
            int32_t l_188 = 0x4D31E591L;
            int32_t l_203 = 1L;
            if ((g_48[1][1][0] , (safe_rshift_func_uint8_t_u_u((!(safe_mod_func_int32_t_s_s((-1L), l_185))), (safe_rshift_func_int8_t_s_u((((l_188 &= 0x1EAEL) != g_107) , l_188), 1))))))
            { 
                g_189 = g_134;
            }
            else
            { 
                g_190 = g_134;
            }
            l_158 = ((safe_mul_func_uint8_t_u_u((g_48[2][1][3] , ((safe_lshift_func_int8_t_s_s(l_179[3], 3)) < ((!(l_204 = (g_196 == ((safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((l_203 |= (((g_87 >= g_134.f1) != l_179[3]) || g_115)), l_150)), 0x90B164A0B003D966LL)), l_188)) | 7L)))) == 0L))), g_73)) == 0xB031L);
        }
    }
    return g_3;
}



static int32_t  func_8(struct S1  p_9)
{ 
    uint32_t l_86 = 0UL;
    int32_t l_88[3][4][2] = {{{0xF42CBA37L,(-1L)},{0xC52267D0L,0x53C14B3FL},{(-1L),0x53C14B3FL},{0xC52267D0L,(-1L)}},{{0xF42CBA37L,0xF42CBA37L},{0xF42CBA37L,(-1L)},{0xC52267D0L,0x53C14B3FL},{(-1L),0x53C14B3FL}},{{0xC52267D0L,(-1L)},{0xF42CBA37L,0xF42CBA37L},{0xF42CBA37L,(-1L)},{0xC52267D0L,0x53C14B3FL}}};
    int32_t l_89 = 0L;
    int32_t l_93[5];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_93[i] = 0x5E5FF039L;
    g_90[0] = (((safe_mod_func_int64_t_s_s(((g_5 &= (0xEFD82B3C324F1CC4LL && ((safe_mod_func_uint8_t_u_u(g_48[2][1][3].f3, (l_88[2][0][0] = (safe_div_func_uint16_t_u_u((p_9.f0 , ((((safe_rshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(((g_87 = (l_86 = p_9.f1)) & 0L), 0x73L)) > g_3), 8)) > l_88[2][0][0]) , p_9.f3) == 0xEB7CL)), 0x90A4L))))) , g_73))) == l_89), l_89)) ^ g_19) < 0xA71313D863468C50LL);
    l_93[0] = (safe_rshift_func_uint8_t_u_u((((0x2174L || (0xAA934B7DL ^ (l_89 = ((l_88[1][2][1] = (g_48[2][1][3].f0 ^ g_3)) || 0UL)))) > g_73) <= 0x2C135D3FL), g_5));
    l_89 = (g_101 |= (safe_add_func_int32_t_s_s((g_87 || (((safe_rshift_func_int8_t_s_u((l_93[0] ^ ((g_98 , (safe_lshift_func_uint16_t_u_s((p_9.f0 , g_19), p_9.f1))) <= 0xBABFL)), g_5)) != p_9.f1) != l_88[1][3][1])), l_89)));
    return l_88[2][0][0];
}



static struct S1  func_10(uint16_t  p_11)
{ 
    int16_t l_20[5][3][5] = {{{0x4694L,2L,0x5F5CL,2L,0x4694L},{0L,(-10L),(-10L),0L,0x7835L},{(-8L),2L,(-8L),(-6L),(-8L)}},{{0L,0L,0xB8DBL,(-10L),0x7835L},{0x4694L,(-6L),0x5F5CL,(-6L),0x4694L},{0x7835L,(-10L),0xB8DBL,0L,0L}},{{(-8L),(-6L),(-8L),2L,(-8L)},{0x7835L,0L,(-10L),(-10L),0L},{0x4694L,2L,0x5F5CL,2L,0x4694L}},{{0L,(-10L),(-10L),0L,0x7835L},{(-8L),2L,(-8L),(-6L),(-8L)},{0L,0L,0xB8DBL,(-10L),0x7835L}},{{0x4694L,(-6L),0x5F5CL,(-6L),0x4694L},{0x7835L,(-10L),0xB8DBL,0L,0L},{(-8L),(-6L),(-8L),2L,(-8L)}}};
    struct S1 l_42 = {-8L,251UL,0UL,0x8833E6FCB758C9E4LL};
    uint8_t l_61 = 0x68L;
    int32_t l_62 = 3L;
    int i, j, k;
    for (p_11 = 0; (p_11 <= 2); p_11 += 1)
    { 
        struct S1 l_28 = {3L,255UL,0xC588L,18446744073709551615UL};
        int32_t l_64 = (-1L);
        int32_t l_65 = (-1L);
        if (g_3)
        { 
            const uint32_t l_39 = 0xDD333F0DL;
            for (g_5 = 0; (g_5 <= 2); g_5 += 1)
            { 
                uint32_t l_33[4];
                int32_t l_40 = 0xA67E99E8L;
                struct S1 l_41 = {1L,0UL,0UL,4UL};
                int i;
                for (i = 0; i < 4; i++)
                    l_33[i] = 0xB1F0CFADL;
                l_40 = (((0xA70AL ^ g_5) || ((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(func_25(l_28, ((safe_mod_func_int32_t_s_s(((safe_add_func_int16_t_s_s(g_19, g_19)) & g_5), l_28.f0)) , l_33[1])), g_3)), l_39)) ^ p_11)) | 0xA09395830AF36EAFLL);
                return l_41;
            }
            return l_42;
        }
        else
        { 
            int32_t l_45 = 0xA90D2634L;
            int32_t l_63 = 0x4789C297L;
            l_65 &= (safe_div_func_int64_t_s_s(((l_45 & (l_64 = (l_63 = ((l_62 = (g_48[2][1][3] , (safe_add_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((l_42 , ((((g_4 != g_19) <= l_28.f0) & p_11) ^ l_42.f2)) , l_28.f2), g_5)) == l_45), p_11)), g_3)) && p_11), g_3)), l_28.f0)) , p_11), l_61)))) != 0L)))) , p_11), p_11));
        }
        l_65 = (safe_sub_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u(0xC3L, ((((~p_11) < (((p_11 & p_11) , 0UL) || 0x205A1655ED6FA3C4LL)) & l_28.f0) , 0x32L))) | g_3), p_11)), g_48[2][1][3].f3));
        for (l_28.f0 = 2; (l_28.f0 >= 0); l_28.f0 -= 1)
        { 
            g_73++;
            for (l_62 = 0; (l_62 <= 2); l_62 += 1)
            { 
                return l_42;
            }
        }
    }
    return l_42;
}



static uint16_t  func_25(struct S1  p_26, int64_t  p_27)
{ 
    int64_t l_34 = (-1L);
    int32_t l_35 = 0L;
    ++g_36;
    return g_36;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_48[i][j][k].f0, "g_48[i][j][k].f0", print_hash_value);
                transparent_crc(g_48[i][j][k].f2, "g_48[i][j][k].f2", print_hash_value);
                transparent_crc(g_48[i][j][k].f3, "g_48[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_90[i], "g_90[i]", print_hash_value);

    }
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f2, "g_98.f2", print_hash_value);
    transparent_crc(g_98.f3, "g_98.f3", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_118[i], "g_118[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_121[i], "g_121[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_125[i], "g_125[i]", print_hash_value);

    }
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    transparent_crc(g_134.f1, "g_134.f1", print_hash_value);
    transparent_crc(g_134.f2, "g_134.f2", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_156[i][j], "g_156[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_189.f0, "g_189.f0", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_189.f2, "g_189.f2", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
