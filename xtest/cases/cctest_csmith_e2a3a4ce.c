// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e2a3a4ce.c --- cctest case csmith_e2a3a4ce (csmith seed 3802375374)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x63c3ba8f */
/* @exp_ticks 0x622eb */
/* @sim_err 164400 */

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

// Options:   -s 3802375374 -o /tmp/csmith_gen_1hsx0863/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int8_t  f0;
   uint8_t  f1;
   int64_t  f2;
   int32_t  f3;
   int8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

struct S3 {
   int32_t  f0;
   int32_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S6 {
   int8_t  f0;
   uint8_t  f1;
   int32_t  f2;
   struct S4  f3;
};
#pragma pack(pop)

union U7 {
   uint32_t  f0;
};

union U8 {
   const int64_t  f0;
   uint8_t  f1;
   int8_t  f2;
};

union U9 {
   const uint8_t  f0;
   struct S1  f1;
};


static int16_t g_4 = (-1L);
static int16_t g_5 = 0x9D60L;
static int32_t g_6 = (-1L);
static uint32_t g_8[2][4] = {{4294967290UL,0xF4A8FE24L,4294967290UL,4294967290UL},{0xF4A8FE24L,0xF4A8FE24L,7UL,0xF4A8FE24L}};
static union U9 g_34 = {246UL};
static int32_t g_71 = 0x320CFA82L;
static uint8_t g_72 = 0x8DL;
static int64_t g_98 = 0x673F556C05CDAFBELL;
static uint32_t g_99 = 0x84858447L;
static union U8 g_106 = {0xBE9465D988D0130CLL};
static struct S3 g_126 = {-1L,0x647F7C87L,-3L};
static union U7 g_155 = {0x9F3A5184L};
static struct S2 g_177 = {0xEDEDAE18L,1L};



static struct S3  func_1(void);
static int32_t  func_18(uint64_t  p_19, int16_t  p_20, union U7  p_21, int32_t  p_22);
static uint64_t  func_23(union U9  p_24, struct S1  p_25, union U8  p_26, uint8_t  p_27, struct S1  p_28);
static union U9  func_29(union U7  p_30, union U9  p_31, union U9  p_32);




static struct S3  func_1(void)
{ 
    int8_t l_7 = (-1L);
    int32_t l_11 = 0x8E10E5E5L;
    union U7 l_33[5] = {{0xA9B03BE4L},{0xA9B03BE4L},{0xA9B03BE4L},{0xA9B03BE4L},{0xA9B03BE4L}};
    int i;
    l_11 = (safe_sub_func_int64_t_s_s((g_4 == (++g_8[0][0])), g_4));
    for (g_4 = 10; (g_4 >= (-20)); g_4 = safe_sub_func_uint64_t_u_u(g_4, 6))
    { 
        struct S1 l_108 = {0xA8L,0xC3L,0xF97B59C6DFE233B6LL,-4L,1L};
        struct S2 l_176 = {0L,0x4DB16BE7C8CA683BLL};
        for (l_7 = 0; (l_7 != 6); l_7++)
        { 
            union U9 l_35[2][5][4] = {{{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}}},{{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}},{{0x74L},{0x06L},{0x74L},{0x06L}}}};
            struct S1 l_105 = {0x0AL,7UL,0xA6D494579C62F16CLL,-4L,0x76L};
            uint32_t l_107 = 0xCDB4028AL;
            int i, j, k;
            for (l_11 = 7; (l_11 > 1); l_11--)
            { 
                uint32_t l_156 = 18446744073709551610UL;
                l_105.f3 = func_18(func_23(func_29(l_33[3], g_34, l_35[1][2][1]), l_105, g_106, l_107, l_108), g_71, g_155, l_156);
                g_177 = l_176;
            }
        }
    }
    for (l_7 = 0; (l_7 != 21); ++l_7)
    { 
        g_34.f1.f3 = (g_126.f2 != 0x1ACCL);
    }
    return g_126;
}



static int32_t  func_18(uint64_t  p_19, int16_t  p_20, union U7  p_21, int32_t  p_22)
{ 
    uint32_t l_159 = 0xC869DD98L;
    int32_t l_161 = 0L;
    int32_t l_162[3];
    uint64_t l_172 = 0xEF15C959C0090DE9LL;
    uint64_t l_173 = 1UL;
    int i;
    for (i = 0; i < 3; i++)
        l_162[i] = 0L;
    l_172 ^= ((safe_sub_func_uint32_t_u_u((l_159 != ((~l_159) <= ((++g_106.f1) , ((((((safe_div_func_uint8_t_u_u(((+l_162[2]) != (g_72 = (safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s(p_20, p_20)), (-1L))))), (-3L))) < g_8[0][0]) > (-3L)) > 0xF4L) | l_161) <= g_34.f0)))), l_161)) <= (-1L));
    ++l_173;
    return p_21.f0;
}



static uint64_t  func_23(union U9  p_24, struct S1  p_25, union U8  p_26, uint8_t  p_27, struct S1  p_28)
{ 
    int64_t l_111 = (-5L);
    int32_t l_123 = 0xE1E0ADEDL;
    for (p_26.f1 = 21; (p_26.f1 <= 37); p_26.f1++)
    { 
        int64_t l_112 = 9L;
        int32_t l_137 = 0x96E4E2F5L;
        p_24.f1.f3 = ((l_111 || 0UL) , (l_112 = (g_106.f2 || (0x5B6AL && g_8[0][0]))));
        if ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u((l_123 = 0xD058L), (g_106 , (safe_mod_func_int32_t_s_s((g_126 , ((safe_div_func_uint64_t_u_u(p_25.f2, 1L)) , g_106.f2)), l_112))))), 11)) , g_6) && g_5), g_98)) || g_8[1][2]), 13)) == l_111), l_111)))
        { 
            for (g_34.f1.f3 = 8; (g_34.f1.f3 <= (-10)); g_34.f1.f3 = safe_sub_func_uint16_t_u_u(g_34.f1.f3, 9))
            { 
                p_28.f3 = (safe_rshift_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((0xCD93L >= (safe_lshift_func_int16_t_s_u(g_106.f1, 4))), 3L)) >= 0UL), 6));
            }
        }
        else
        { 
            int32_t l_138 = 2L;
            uint32_t l_139 = 2UL;
            --l_139;
        }
        for (g_126.f0 = (-28); (g_126.f0 <= (-28)); g_126.f0++)
        { 
            int32_t l_154[4] = {(-1L),(-1L),(-1L),(-1L)};
            int i;
            for (g_126.f1 = 0; (g_126.f1 >= (-23)); g_126.f1--)
            { 
                if (p_28.f4)
                    break;
                l_154[0] = ((((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((((safe_add_func_int8_t_s_s(g_8[1][3], 0xF0L)) && p_25.f0) , ((((safe_lshift_func_uint8_t_u_s(((0x740F3B8AL || l_111) ^ p_25.f4), 5)) && g_6) , l_111) && 0xDE1D7CC4L)), l_137)), 0)) , p_26.f2) && l_112) && p_28.f4);
            }
        }
    }
    return p_25.f0;
}



static union U9  func_29(union U7  p_30, union U9  p_31, union U9  p_32)
{ 
    struct S4 l_42[3] = {{4294967295UL,0UL},{4294967295UL,0UL},{4294967295UL,0UL}};
    int8_t l_52[3][5][3] = {{{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL}},{{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL}},{{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL},{0x6EL,(-1L),0x6EL}}};
    int32_t l_70 = 0x9F478261L;
    struct S6 l_92 = {0xC0L,0UL,-1L,{0x0EE7DBBEL,0xB259L}};
    int i, j, k;
    for (g_5 = 1; (g_5 >= 0); g_5 -= 1)
    { 
        int32_t l_53 = 0L;
        int32_t l_69[2][5][4] = {{{0xE3E23DE1L,0xECC885CBL,0xE3E23DE1L,(-8L)},{(-1L),0xECC885CBL,0x3D28B7FDL,0xECC885CBL},{(-1L),(-8L),0xE3E23DE1L,0xECC885CBL},{0xE3E23DE1L,0xECC885CBL,0xE3E23DE1L,(-8L)},{(-1L),0xECC885CBL,0x3D28B7FDL,0xECC885CBL}},{{(-1L),(-8L),0xE3E23DE1L,0xECC885CBL},{0xE3E23DE1L,0xECC885CBL,0xE3E23DE1L,(-8L)},{(-1L),0xECC885CBL,0x3D28B7FDL,0xECC885CBL},{(-1L),(-8L),0xE3E23DE1L,0xECC885CBL},{0xE3E23DE1L,0xECC885CBL,0xE3E23DE1L,(-8L)}}};
        struct S6 l_93 = {4L,5UL,0xE1FA26B9L,{0xDBBE02B3L,0x3EC0L}};
        int i, j, k;
        for (g_6 = 0; (g_6 <= 1); g_6 += 1)
        { 
            int32_t l_51 = 0x6B9BDD18L;
            int32_t l_54 = 0xD9E6264AL;
            int i, j;
            if ((safe_sub_func_int16_t_s_s(((g_34 , ((safe_rshift_func_uint8_t_u_u(g_8[g_5][(g_5 + 2)], ((l_53 = ((safe_add_func_uint8_t_u_u(((l_54 = (l_42[0] , ((((safe_rshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_u(((safe_add_func_uint16_t_u_u(((((l_51 = ((safe_mod_func_uint64_t_u_u((g_8[g_5][g_5] | g_5), g_6)) || g_8[g_5][g_5])) & p_32.f0) > 0x176A17913DA513E6LL) == g_4), l_52[0][0][2])) > p_31.f0), 0)) || l_53), 3)) > g_8[0][0]) >= 1L) ^ g_8[g_5][g_5]))) <= p_30.f0), p_32.f0)) & 3L)) >= 0xF61739BBL))) , l_52[0][0][2])) , 0xA4ACL), g_8[0][0])))
            { 
                int32_t l_62 = 8L;
                l_54 ^= ((l_62 = (safe_rshift_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s(l_62)), ((((0xE4L <= (p_31.f1.f4 = ((1L < (safe_sub_func_int8_t_s_s((((((l_51 = (safe_div_func_int32_t_s_s(((safe_div_func_uint8_t_u_u(0x24L, p_30.f0)) || l_62), p_32.f0))) ^ 0xC796D631L) , p_32.f0) == g_4) > p_31.f0), 0xC8L))) | l_62))) , p_32.f0) <= p_30.f0) , l_52[0][0][2]))), 4)) != 0xC662BFFDL) & (-10L)) < (-1L)), p_32.f0))) || 0UL);
                ++g_72;
            }
            else
            { 
                l_70 ^= (p_31.f1.f3 = (safe_mod_func_uint8_t_u_u(254UL, ((-4L) || (safe_lshift_func_int8_t_s_u(((0x8F24B1200BAF9C35LL && (safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((((safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(l_42[0].f0, l_42[0].f1)), p_31.f0)) && 0UL) != 0x7D9658AA494CAA1CLL))) < 0L), 0L)), 1L)), g_6)) , p_32.f0) || 0xE21EF5C255F5DB90LL), l_54))) || p_30.f0), 2))))));
            }
        }
        for (p_32.f1.f1 = 0; (p_32.f1.f1 <= 2); p_32.f1.f1 += 1)
        { 
            int64_t l_94 = 3L;
            int32_t l_95[4] = {(-3L),(-3L),(-3L),(-3L)};
            int i;
            l_93 = l_92;
            if (l_52[0][1][0])
                break;
            for (p_31.f1.f1 = 0; (p_31.f1.f1 <= 2); p_31.f1.f1 += 1)
            { 
                int32_t l_96 = 1L;
                int32_t l_97 = 0x42CED756L;
                int i, j, k;
                --g_99;
            }
        }
    }
    for (g_34.f1.f2 = 20; (g_34.f1.f2 != 26); ++g_34.f1.f2)
    { 
        union U9 l_104 = {0UL};
        return l_104;
    }
    return p_31;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_8[i][j], "g_8[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_106.f1, "g_106.f1", print_hash_value);
    transparent_crc(g_106.f2, "g_106.f2", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_177.f0, "g_177.f0", print_hash_value);
    transparent_crc(g_177.f1, "g_177.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
