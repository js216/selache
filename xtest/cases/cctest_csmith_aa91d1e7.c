// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_aa91d1e7.c --- cctest case csmith_aa91d1e7 (csmith seed 2861683175)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa3c8a824 */
/* @exp_ticks 0xbe7 */
/* @sim_err 10.11 */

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

// Options:   -s 2861683175 -o /tmp/csmith_gen_q95ek3hr/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
};

union U1 {
   int16_t  f0;
};

union U2 {
   int16_t  f0;
   struct S0  f1;
   const int16_t  f2;
   uint64_t  f3;
};

union U3 {
   struct S0  f0;
   uint16_t  f1;
};

union U4 {
   uint64_t  f0;
   int32_t  f1;
   uint16_t  f2;
};


static int32_t g_2 = 0x059B8BC5L;
static union U3 g_5[4] = {{{0xABE8F21009D43467LL}},{{0xABE8F21009D43467LL}},{{0xABE8F21009D43467LL}},{{0xABE8F21009D43467LL}}};
static int32_t g_6 = 0xA10AA43BL;
static uint64_t g_7 = 0x0E033C2251554671LL;
static const union U1 g_10 = {-6L};
static int32_t g_13 = 9L;
static uint8_t g_31[4] = {0x8EL,0x8EL,0x8EL,0x8EL};
static const struct S0 g_37 = {0xDFE1DB4DBDF9020CLL};
static uint8_t g_38 = 0x19L;
static int64_t g_57[4] = {0xE7865D4863FCCFB4LL,0xE7865D4863FCCFB4LL,0xE7865D4863FCCFB4LL,0xE7865D4863FCCFB4LL};
static uint32_t g_67 = 0UL;
static uint32_t g_78[3] = {0xF28B5E68L,0xF28B5E68L,0xF28B5E68L};
static union U2 g_83 = {0xA01CL};
static uint32_t g_99 = 4294967295UL;
static union U4 g_110 = {0x0527DF68D3435D61LL};
static uint16_t g_140 = 0xAD64L;
static uint32_t g_162 = 0xAA5DFAD9L;
static uint64_t g_164 = 0UL;
static uint32_t g_166 = 0x7D1E1293L;



static union U2  func_1(void);
static int8_t  func_14(uint32_t  p_15, int32_t  p_16);
static int32_t  func_18(struct S0  p_19, uint32_t  p_20, uint16_t  p_21, int16_t  p_22, int32_t  p_23);
static struct S0  func_24(int64_t  p_25);




static union U2  func_1(void)
{ 
    int8_t l_17 = 6L;
    int32_t l_148 = 0L;
    int32_t l_176 = 0xB6E965D0L;
    for (g_2 = 0; (g_2 > (-10)); g_2--)
    { 
        int32_t l_11 = 0L;
        uint64_t l_127[3];
        union U4 l_158 = {0xA41C33414B7E93FELL};
        int i;
        for (i = 0; i < 3; i++)
            l_127[i] = 0xC5F39321C95261AELL;
        for (g_6 = 3; (g_6 >= 0); g_6 -= 1)
        { 
            uint32_t l_147 = 0x7ED5DE96L;
            uint32_t l_149 = 4294967287UL;
            int32_t l_159 = 0xB0C0B0BDL;
        }
        g_6 = (((g_38++) > (g_10 , ((safe_mul_func_uint8_t_u_u(6UL, g_6)) , (safe_rshift_func_int16_t_s_s(g_2, g_31[0]))))) , l_11);
    }
    l_176 = (l_148 = l_148);
    return g_83;
}



static int8_t  func_14(uint32_t  p_15, int32_t  p_16)
{ 
    uint64_t l_68 = 18446744073709551607UL;
    int32_t l_70 = 0x30B13CFFL;
    struct S0 l_105[1] = {{-1L}};
    int64_t l_124 = 0x2F2406E9E1E60B5FLL;
    uint16_t l_125 = 0xC717L;
    int32_t l_126 = 0x5FD513F7L;
    int i;
    if (l_68)
    { 
        int16_t l_69 = 0x1E67L;
        l_70 ^= l_69;
        for (g_67 = 0; (g_67 <= 3); g_67 += 1)
        { 
            for (g_38 = 0; g_38 < 4; g_38 += 1)
            {
                union U3 tmp = {{1L}};
                g_5[g_38] = tmp;
            }
        }
        return g_38;
    }
    else
    { 
        uint16_t l_85 = 65528UL;
        for (p_15 = (-20); (p_15 < 12); p_15 = safe_add_func_uint8_t_u_u(p_15, 6))
        { 
            uint32_t l_84 = 0x23EDE1F3L;
            for (g_7 = 0; (g_7 <= 3); g_7 += 1)
            { 
                int i;
                l_85 = (+(safe_div_func_int16_t_s_s(g_57[g_7], (safe_sub_func_uint16_t_u_u((g_78[0]--), (safe_rshift_func_int8_t_s_s(1L, (((g_83 , (l_84 = (g_37 , g_57[g_7]))) != g_31[g_7]) ^ p_16))))))));
            }
            for (g_7 = 0; (g_7 <= 2); g_7 += 1)
            { 
                int32_t l_98 = 8L;
                int i;
                l_98 &= (safe_div_func_int64_t_s_s(((-1L) < ((((safe_add_func_int64_t_s_s((safe_div_func_uint32_t_u_u((g_78[g_7] = g_78[g_7]), g_57[(g_7 + 1)])), ((safe_rshift_func_uint8_t_u_s(((safe_mod_func_int8_t_s_s(((((safe_mod_func_uint16_t_u_u(((l_70 = 0UL) , p_16), p_16)) , p_15) < p_16) || g_57[3]), 0x27L)) , g_83.f0), 1)) >= 0x148BL))) & g_37.f0) | l_68) <= 7UL)), g_83.f2));
            }
            ++g_99;
        }
        for (l_70 = 26; (l_70 < 28); l_70 = safe_add_func_int8_t_s_s(l_70, 1))
        { 
            struct S0 l_104 = {0xF6012C46B2371183LL};
            union U4 l_123[5] = {{0x197363D2F63B645CLL},{0x197363D2F63B645CLL},{0x197363D2F63B645CLL},{0x197363D2F63B645CLL},{0x197363D2F63B645CLL}};
            int i;
            l_105[0] = l_104;
            g_83.f1 = l_104;
            l_126 = (safe_lshift_func_int16_t_s_u((g_37 , (((safe_mul_func_uint8_t_u_u((g_110 , (safe_mul_func_int16_t_s_s(p_15, (safe_rshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u((((l_124 = ((l_123[0] , (-1L)) <= 6L)) != p_16) != g_99), p_16)) , l_124) , 0x74L), l_125)), g_31[1])), 4294967295UL)) , 0UL), 2))))), 255UL)) && 0x89CFL) <= 0x43CED543F0C89082LL)), 2));
        }
        return l_85;
    }
}



static int32_t  func_18(struct S0  p_19, uint32_t  p_20, uint16_t  p_21, int16_t  p_22, int32_t  p_23)
{ 
    uint64_t l_66 = 0x8A73D9AAD11CF513LL;
    for (p_22 = 0; (p_22 < 6); p_22 = safe_add_func_uint32_t_u_u(p_22, 6))
    { 
        l_66 = (g_37.f0 != g_10.f0);
    }
    return g_67;
}



static struct S0  func_24(int64_t  p_25)
{ 
    struct S0 l_34[5][3][3] = {{{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}},{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}},{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}}},{{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}},{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}},{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}}},{{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}},{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}},{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}}},{{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}},{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}},{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}}},{{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}},{{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL},{0x21C760FC5C2F0027LL}},{{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL},{0xD863780D7777BAB6LL}}}};
    int32_t l_44 = 0L;
    const uint16_t l_51 = 0xA42DL;
    int i, j, k;
    g_31[0] = (safe_lshift_func_uint16_t_u_u(0x57B6L, 6));
    for (g_13 = 10; (g_13 <= (-13)); g_13--)
    { 
        uint16_t l_43 = 0UL;
        uint64_t l_56 = 18446744073709551615UL;
        l_34[4][0][1] = l_34[1][0][1];
        for (p_25 = 3; (p_25 >= 0); p_25 -= 1)
        { 
            int i;
            l_44 &= ((((((safe_mul_func_int8_t_s_s((-1L), (g_38 = (g_37 , l_34[1][0][1].f0)))) , (safe_sub_func_int64_t_s_s((((safe_mod_func_uint8_t_u_u((g_31[p_25] |= l_34[1][0][1].f0), g_13)) > l_43) >= g_38), g_13))) | g_7) ^ l_34[1][0][1].f0) >= 0x827CF5738F5E6914LL) <= p_25);
            return l_34[4][1][0];
        }
        g_57[3] = ((l_44 , g_7) , ((((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_51 > (safe_div_func_int8_t_s_s((safe_add_func_int64_t_s_s((-1L), p_25)), g_2))), g_38)), l_43)), 0x2EL)) || g_31[0]) > l_56) & p_25));
    }
    for (p_25 = 2; (p_25 <= 2); p_25 = safe_add_func_uint32_t_u_u(p_25, 2))
    { 
        for (l_44 = 0; (l_44 == (-14)); --l_44)
        { 
            struct S0 l_62 = {0xBEB99C015C408CDCLL};
            return l_62;
        }
    }
    return l_34[1][2][0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_5[i].f0.f0, "g_5[i].f0.f0", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_57[i], "g_57[i]", print_hash_value);

    }
    transparent_crc(g_67, "g_67", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
