// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6b7dcd45.c --- cctest case csmith_6b7dcd45 (csmith seed 1803406661)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe9c8d57f */
/* @exp_ticks 0x1e1e */
/* @sim_err 6.32 */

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

// Options:   -s 1803406661 -o /tmp/csmith_gen_5jvsr3_r/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int16_t  f1;
   volatile int16_t  f2;
   int32_t  f3;
   uint32_t  f4;
   uint64_t  f5;
};

union U1 {
   struct S0  f0;
};


static volatile int32_t g_2 = 6L;
static volatile int32_t g_3 = 0xB51DBA33L;
static volatile int32_t g_4 = (-1L);
static int32_t g_5[4][5] = {{8L,0x0E6DA504L,8L,8L,0x0E6DA504L},{0x0E6DA504L,8L,8L,0x0E6DA504L,8L},{0x0E6DA504L,0x0E6DA504L,0x274BF90EL,0x0E6DA504L,0x0E6DA504L},{8L,0x0E6DA504L,8L,8L,0x0E6DA504L}};
static int32_t g_44 = 3L;
static volatile int16_t g_54 = 1L;
static uint32_t g_59 = 0xCE85DC32L;
static volatile struct S0 g_64 = {65535UL,0x4A83L,1L,-4L,0x149F7FAEL,0xCD5C0F4FD1A68408LL};
static volatile struct S0 g_87 = {0xF7C4L,-1L,-2L,0x63CD51DCL,0UL,0xBF1997376B242CFFLL};
static uint32_t g_98[5] = {0xB6B07C15L,0xB6B07C15L,0xB6B07C15L,0xB6B07C15L,0xB6B07C15L};
static uint32_t g_99 = 18446744073709551610UL;
static uint8_t g_100 = 249UL;
static uint64_t g_130 = 18446744073709551615UL;
static const uint16_t g_131 = 0UL;
static volatile struct S0 g_136[3] = {{0x06C9L,0L,-1L,0L,0x601C06A4L,0x36ABE4C4CDA38E98LL},{0x06C9L,0L,-1L,0L,0x601C06A4L,0x36ABE4C4CDA38E98LL},{0x06C9L,0L,-1L,0L,0x601C06A4L,0x36ABE4C4CDA38E98LL}};
static volatile uint16_t g_158[4][2][4] = {{{1UL,1UL,0UL,1UL},{1UL,0xF9BFL,0xF9BFL,1UL}},{{0xF9BFL,1UL,0xF9BFL,0xF9BFL},{1UL,1UL,0UL,1UL}},{{1UL,0xF9BFL,0UL,0xF9BFL},{0UL,0xF9BFL,0UL,0UL}},{{0xF9BFL,0xF9BFL,1UL,0xF9BFL},{0xF9BFL,0UL,0UL,0xF9BFL}}};
static struct S0 g_161 = {65535UL,0x0824L,-6L,0x7974F8CEL,18446744073709551615UL,0x3ED81A4CD4942D81LL};
static struct S0 g_162 = {0UL,-1L,1L,5L,0x6BBF86D3L,18446744073709551611UL};
static volatile struct S0 g_183 = {0UL,0x7B41L,9L,0xA4C43A83L,0xFEE47C6DL,1UL};
static volatile struct S0 g_184 = {65535UL,0x3D96L,8L,0x6365C1E2L,0UL,1UL};
static struct S0 g_220 = {0x6C67L,0L,-1L,0L,2UL,0x102025CEF9BD4510LL};
static struct S0 g_221 = {65535UL,-2L,-1L,3L,18446744073709551607UL,1UL};
static struct S0 g_225 = {0x78B7L,0x319AL,0x3302L,-1L,18446744073709551613UL,2UL};
static struct S0 g_226[1] = {{0xB2C8L,0x8805L,0xD1B3L,1L,0x93115293L,0x8376B8D06BC6574CLL}};
static int16_t g_241[2] = {0xEFFEL,0xEFFEL};
static int16_t g_242 = 1L;
static int64_t g_243[1] = {(-1L)};
static uint16_t g_244 = 1UL;
static union U1 g_250[3][3] = {{{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}},{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}},{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}}},{{{65527UL,1L,1L,-1L,18446744073709551606UL,18446744073709551615UL}},{{0x6F4FL,-8L,-1L,-1L,0xF11E0C92L,0x580A88BD345C0E92LL}},{{65527UL,1L,1L,-1L,18446744073709551606UL,18446744073709551615UL}}},{{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}},{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}},{{1UL,-3L,7L,4L,0UL,0x3C189D4E1C92445BLL}}}};
static struct S0 g_262 = {0UL,0xD97CL,4L,0x1FA78DD7L,7UL,1UL};



static int64_t  func_1(void);
static int16_t  func_12(int32_t  p_13, int32_t  p_14, uint32_t  p_15, int32_t  p_16);
static uint16_t  func_18(int16_t  p_19, int32_t  p_20, uint16_t  p_21);
static uint8_t  func_25(uint8_t  p_26, int8_t  p_27, uint64_t  p_28);




static int64_t  func_1(void)
{ 
    int32_t l_17 = 0xC1D6B3BFL;
    for (g_5[1][0] = (-14); (g_5[1][0] >= (-8)); g_5[1][0] = safe_add_func_int64_t_s_s(g_5[1][0], 2))
    { 
        int16_t l_22 = 0x8858L;
        int32_t l_252 = 1L;
        l_252 = (safe_lshift_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_s((g_242 |= func_12((1UL != (l_17 , func_18(l_22, ((g_100 ^= (safe_mul_func_uint8_t_u_u(func_25(l_22, l_22, g_2), g_5[1][0]))) , g_64.f0), g_5[1][0]))), l_17, g_5[1][0], l_17)), 0)) , l_22) , g_220.f0), 0));
        if (((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((-2L), ((g_100 >= 4294967290UL) < ((safe_mod_func_int8_t_s_s((l_252 |= 6L), (-1L))) , g_98[4])))) , (-1L)), l_17)) <= g_221.f5))
        { 
            for (g_221.f3 = 0; (g_221.f3 == (-6)); g_221.f3--)
            { 
                g_4 &= l_17;
            }
        }
        else
        { 
            int32_t l_261 = 0x603C1C09L;
            if (l_261)
                break;
        }
        g_262 = g_221;
    }
    return g_225.f1;
}



static int16_t  func_12(int32_t  p_13, int32_t  p_14, uint32_t  p_15, int32_t  p_16)
{ 
    int32_t l_247 = (-6L);
    int32_t l_251 = 0x5154DCB4L;
    l_247 = l_247;
    l_251 ^= (safe_mod_func_int32_t_s_s(((((((g_184 , 0x9B74578EL) , (g_250[1][2] , ((p_13 == 0x01A939D3L) >= 18446744073709551612UL))) <= 0x1C1735F61B82DB4BLL) >= l_247) ^ g_162.f4) == g_98[1]), p_16));
    return p_14;
}



static uint16_t  func_18(int16_t  p_19, int32_t  p_20, uint16_t  p_21)
{ 
    int16_t l_101[4][2];
    int32_t l_119 = 0x6E4EE9DAL;
    int64_t l_129 = 0xB6CAC88EEA078BFDLL;
    uint32_t l_137 = 0UL;
    uint8_t l_150[2];
    int32_t l_157 = 0xFD37754CL;
    uint16_t l_197 = 65531UL;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_101[i][j] = 1L;
    }
    for (i = 0; i < 2; i++)
        l_150[i] = 1UL;
lbl_110:
    if (g_99)
    { 
        return l_101[3][0];
    }
    else
    { 
        int32_t l_104 = 8L;
        g_4 |= (l_101[2][1] > (l_101[1][1] , l_101[3][0]));
        g_3 = (g_44 = (safe_mul_func_int8_t_s_s((l_104 | 7UL), (safe_add_func_int8_t_s_s((((safe_unary_minus_func_int64_t_s((((safe_mul_func_uint16_t_u_u((((l_101[0][0] & (g_98[1] & g_87.f3)) ^ l_104) > l_104), l_104)) == g_100) , p_21))) == l_101[0][1]) < 0x3FL), l_104)))));
        if (l_104)
            goto lbl_110;
    }
    l_119 = (g_98[1] ^ ((0UL && (((((safe_sub_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(1L, 5)), (((l_101[3][0] && l_101[3][0]) != (-1L)) != g_87.f5))), 1L)), l_101[3][0])) | 4L) >= g_100) , 4294967295UL) & l_101[2][1])) && l_101[2][1]));
    if (p_20)
    { 
        uint64_t l_151 = 1UL;
        int32_t l_154 = 0x7456AEA0L;
        if (((safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(p_19, ((safe_mul_func_uint16_t_u_u((g_130 = (((((0x092DB2509B59B1E0LL <= (+((((l_101[3][0] & ((((safe_mul_func_uint8_t_u_u(((((g_87.f3 || p_19) == l_119) & p_21) & 4294967295UL), l_101[2][0])) | g_5[2][2]) <= g_5[3][4]) , 0L)) == p_21) == g_44) ^ 0x7F58F69CL))) && 1L) >= 2L) , p_21) | l_129)), p_19)) & g_131))), 1)) && l_119))
        { 
            int32_t l_135 = 0xFD8C3401L;
            int32_t l_152 = 0xACC67245L;
            int32_t l_156[3][4][3] = {{{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL}},{{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL}},{{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL},{0xE129BBF8L,0xE129BBF8L,0x4D08404EL}}};
            int i, j, k;
            for (g_130 = (-17); (g_130 <= 19); g_130++)
            { 
                uint32_t l_134 = 18446744073709551613UL;
                l_135 = l_134;
                if (p_19)
                    continue;
                g_136[1] = g_136[1];
            }
            if (g_64.f0)
            { 
                uint16_t l_149 = 2UL;
                l_137 = (-1L);
                g_44 &= ((safe_mul_func_int16_t_s_s(((((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s((65526UL & (safe_unary_minus_func_int32_t_s(l_149))), (((((l_135 = g_64.f3) <= (l_150[0] != l_151)) | l_151) < g_59) , 1UL))), p_21)), l_149)), 0x1DECL)) , g_64.f1) , g_54) || l_151), l_152)) | 0x3E278FAAL);
            }
            else
            { 
                int16_t l_153 = (-1L);
                int32_t l_155[4] = {0x80D0CB5FL,0x80D0CB5FL,0x80D0CB5FL,0x80D0CB5FL};
                int i;
                ++g_158[1][1][2];
                g_162 = g_161;
                l_155[1] = (safe_sub_func_int16_t_s_s((-1L), (((l_152 = (safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(((((safe_div_func_uint16_t_u_u((p_21 = 65530UL), (-10L))) || 0x47L) , p_20) , p_21), 6)) , p_21), 2))) <= l_155[0]) <= 3L)));
            }
            l_119 |= (!((safe_rshift_func_int8_t_s_u(l_154, ((((+(safe_mul_func_int8_t_s_s(g_162.f2, (safe_rshift_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s((l_154 || (safe_mul_func_int16_t_s_s((l_152 ^ p_20), 0xCFBBL))), l_135)) ^ g_162.f5) > g_162.f1) && p_19), p_20))))) < 1UL) & 0x8EL) , 246UL))) , l_137));
        }
        else
        { 
            uint32_t l_196 = 0x4560B182L;
            g_184 = g_183;
            g_2 = (((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s(((g_59 | (safe_mul_func_int16_t_s_s(l_101[3][0], (((safe_unary_minus_func_int8_t_s((+(((0x3BDCD76EB741D221LL <= ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(p_19, (-1L))), g_5[0][1])) < p_19)) < p_21) ^ g_87.f4)))) == l_196) >= p_20)))) || g_87.f0))), 0x0A88L)) & l_197) != g_5[1][0]);
        }
    }
    else
    { 
        uint16_t l_201 = 8UL;
        int32_t l_239 = (-7L);
        int32_t l_240 = (-1L);
        if ((0UL != 0x820683FD957ECFBFLL))
        { 
            int8_t l_217 = 0x02L;
            g_2 = (((((+p_21) || g_161.f1) & (safe_add_func_int64_t_s_s(l_201, ((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_add_func_int8_t_s_s((!(p_19 && g_162.f5)), l_201)), g_64.f5)), g_98[1])) == 0x18FF7EC8L), g_162.f1)), l_201)) < (-4L)), 1L)) | g_161.f1)))) <= g_161.f4) & l_201);
            if ((safe_lshift_func_uint8_t_u_u((((g_161.f0 , (g_87.f2 & ((--g_100) , 0x5FL))) ^ ((l_157 != 0x23009E39L) && l_201)) , l_150[0]), g_5[1][0])))
            { 
                g_3 |= 1L;
            }
            else
            { 
                g_221 = g_220;
                return g_5[1][0];
            }
        }
        else
        { 
            uint32_t l_222 = 18446744073709551606UL;
            --l_222;
            g_226[0] = g_225;
        }
        for (g_130 = 0; (g_130 >= 7); ++g_130)
        { 
            for (p_19 = 1; (p_19 >= 0); p_19 -= 1)
            { 
                int32_t l_234 = 0x89A725E6L;
                int i;
                if (l_150[p_19])
                    break;
                p_20 &= (safe_mul_func_int16_t_s_s(g_183.f3, (!0xF1AE51C5C8A0353CLL)));
                l_119 = (((safe_sub_func_int64_t_s_s((l_234 = 0x6F5DFC3470E8C40FLL), (safe_lshift_func_uint8_t_u_u((l_150[p_19] |= p_21), 6)))) ^ (safe_lshift_func_int8_t_s_s((0x94L == 1L), l_201))) && g_54);
            }
        }
        g_244++;
    }
    return g_225.f2;
}



static uint8_t  func_25(uint8_t  p_26, int8_t  p_27, uint64_t  p_28)
{ 
    uint16_t l_33 = 0xBD52L;
    uint8_t l_43 = 0UL;
    int32_t l_53 = 0xF3F85024L;
    uint32_t l_76 = 0x3C6E85A6L;
    g_44 ^= (p_27 == (((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(l_33, (safe_rshift_func_uint16_t_u_s((~(safe_rshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u((l_33 , ((safe_rshift_func_uint8_t_u_s(p_26, p_27)) ^ 0xBDL)), l_43)), g_4))), 4)))), 14)) > l_43) | g_5[1][0]));
    for (g_44 = (-27); (g_44 > (-27)); g_44 = safe_add_func_int16_t_s_s(g_44, 1))
    { 
        int8_t l_47 = (-7L);
        int32_t l_50 = 0xC7127B1AL;
        int32_t l_51 = (-1L);
        int32_t l_52 = 0x6AE69ED9L;
        int32_t l_55 = (-7L);
        int32_t l_56 = (-8L);
        int32_t l_57 = (-1L);
        int32_t l_58 = 0x6CE2E7C5L;
        if (g_3)
        { 
            int32_t l_48 = 1L;
            int32_t l_49[5] = {0L,0L,0L,0L,0L};
            uint64_t l_75 = 1UL;
            int i;
            ++g_59;
            g_4 = (safe_mul_func_uint16_t_u_u((g_64 , (0x8E6F9635L >= ((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(0L, (l_48 || p_26))), 5)) | l_49[4]), p_28)), p_28)) <= l_75))), g_5[3][1]));
        }
        else
        { 
            if ((l_76 <= (safe_lshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s(l_43, (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((g_64.f1 || (safe_sub_func_uint8_t_u_u((7L != g_59), 7L))), p_26)), 0UL)))) ^ p_27), p_26))))
            { 
                g_87 = g_64;
            }
            else
            { 
                l_50 = (-9L);
            }
            g_4 = (p_26 != 4294967295UL);
        }
        g_3 = (safe_div_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u((g_99 |= (safe_rshift_func_int8_t_s_s(((l_47 >= (g_98[1] &= (safe_mod_func_uint64_t_u_u((g_4 , ((g_87 , (safe_mul_func_int16_t_s_s(g_54, p_26))) , 3UL)), p_26)))) , g_54), 3))), g_5[1][0])) || p_27) < 1UL), l_43));
    }
    return l_43;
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
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_5[i][j], "g_5[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    transparent_crc(g_64.f2, "g_64.f2", print_hash_value);
    transparent_crc(g_64.f3, "g_64.f3", print_hash_value);
    transparent_crc(g_64.f4, "g_64.f4", print_hash_value);
    transparent_crc(g_64.f5, "g_64.f5", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_87.f4, "g_87.f4", print_hash_value);
    transparent_crc(g_87.f5, "g_87.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_98[i], "g_98[i]", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_136[i].f0, "g_136[i].f0", print_hash_value);
        transparent_crc(g_136[i].f1, "g_136[i].f1", print_hash_value);
        transparent_crc(g_136[i].f2, "g_136[i].f2", print_hash_value);
        transparent_crc(g_136[i].f3, "g_136[i].f3", print_hash_value);
        transparent_crc(g_136[i].f4, "g_136[i].f4", print_hash_value);
        transparent_crc(g_136[i].f5, "g_136[i].f5", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_158[i][j][k], "g_158[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f1, "g_161.f1", print_hash_value);
    transparent_crc(g_161.f2, "g_161.f2", print_hash_value);
    transparent_crc(g_161.f3, "g_161.f3", print_hash_value);
    transparent_crc(g_161.f4, "g_161.f4", print_hash_value);
    transparent_crc(g_161.f5, "g_161.f5", print_hash_value);
    transparent_crc(g_162.f0, "g_162.f0", print_hash_value);
    transparent_crc(g_162.f1, "g_162.f1", print_hash_value);
    transparent_crc(g_162.f2, "g_162.f2", print_hash_value);
    transparent_crc(g_162.f3, "g_162.f3", print_hash_value);
    transparent_crc(g_162.f4, "g_162.f4", print_hash_value);
    transparent_crc(g_162.f5, "g_162.f5", print_hash_value);
    transparent_crc(g_183.f0, "g_183.f0", print_hash_value);
    transparent_crc(g_183.f1, "g_183.f1", print_hash_value);
    transparent_crc(g_183.f2, "g_183.f2", print_hash_value);
    transparent_crc(g_183.f3, "g_183.f3", print_hash_value);
    transparent_crc(g_183.f4, "g_183.f4", print_hash_value);
    transparent_crc(g_183.f5, "g_183.f5", print_hash_value);
    transparent_crc(g_184.f0, "g_184.f0", print_hash_value);
    transparent_crc(g_184.f1, "g_184.f1", print_hash_value);
    transparent_crc(g_184.f2, "g_184.f2", print_hash_value);
    transparent_crc(g_184.f3, "g_184.f3", print_hash_value);
    transparent_crc(g_184.f4, "g_184.f4", print_hash_value);
    transparent_crc(g_184.f5, "g_184.f5", print_hash_value);
    transparent_crc(g_220.f0, "g_220.f0", print_hash_value);
    transparent_crc(g_220.f1, "g_220.f1", print_hash_value);
    transparent_crc(g_220.f2, "g_220.f2", print_hash_value);
    transparent_crc(g_220.f3, "g_220.f3", print_hash_value);
    transparent_crc(g_220.f4, "g_220.f4", print_hash_value);
    transparent_crc(g_220.f5, "g_220.f5", print_hash_value);
    transparent_crc(g_221.f0, "g_221.f0", print_hash_value);
    transparent_crc(g_221.f1, "g_221.f1", print_hash_value);
    transparent_crc(g_221.f2, "g_221.f2", print_hash_value);
    transparent_crc(g_221.f3, "g_221.f3", print_hash_value);
    transparent_crc(g_221.f4, "g_221.f4", print_hash_value);
    transparent_crc(g_221.f5, "g_221.f5", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    transparent_crc(g_225.f2, "g_225.f2", print_hash_value);
    transparent_crc(g_225.f3, "g_225.f3", print_hash_value);
    transparent_crc(g_225.f4, "g_225.f4", print_hash_value);
    transparent_crc(g_225.f5, "g_225.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_226[i].f0, "g_226[i].f0", print_hash_value);
        transparent_crc(g_226[i].f1, "g_226[i].f1", print_hash_value);
        transparent_crc(g_226[i].f2, "g_226[i].f2", print_hash_value);
        transparent_crc(g_226[i].f3, "g_226[i].f3", print_hash_value);
        transparent_crc(g_226[i].f4, "g_226[i].f4", print_hash_value);
        transparent_crc(g_226[i].f5, "g_226[i].f5", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_241[i], "g_241[i]", print_hash_value);

    }
    transparent_crc(g_242, "g_242", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_243[i], "g_243[i]", print_hash_value);

    }
    transparent_crc(g_244, "g_244", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_250[i][j].f0.f0, "g_250[i][j].f0.f0", print_hash_value);
            transparent_crc(g_250[i][j].f0.f1, "g_250[i][j].f0.f1", print_hash_value);
            transparent_crc(g_250[i][j].f0.f2, "g_250[i][j].f0.f2", print_hash_value);
            transparent_crc(g_250[i][j].f0.f3, "g_250[i][j].f0.f3", print_hash_value);
            transparent_crc(g_250[i][j].f0.f4, "g_250[i][j].f0.f4", print_hash_value);
            transparent_crc(g_250[i][j].f0.f5, "g_250[i][j].f0.f5", print_hash_value);

        }
    }
    transparent_crc(g_262.f0, "g_262.f0", print_hash_value);
    transparent_crc(g_262.f1, "g_262.f1", print_hash_value);
    transparent_crc(g_262.f2, "g_262.f2", print_hash_value);
    transparent_crc(g_262.f3, "g_262.f3", print_hash_value);
    transparent_crc(g_262.f4, "g_262.f4", print_hash_value);
    transparent_crc(g_262.f5, "g_262.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
