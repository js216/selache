// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_636f520b.c --- cctest case csmith_636f520b (csmith seed 1668239883)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e730b85 */
/* @exp_ticks 0x5791 */
/* @sim_err 10060 */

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

// Options:   -s 1668239883 -o /tmp/csmith_gen_smik6276/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int32_t  f0;
   volatile int8_t * const  f1;
   int32_t  f2;
};

union U1 {
   uint8_t  f0;
};

union U2 {
   int8_t  f0;
};

union U3 {
   int64_t  f0;
   int16_t  f1;
   int32_t  f2;
   uint64_t  f3;
};

union U4 {
   uint8_t  f0;
};

union U5 {
   uint16_t  f0;
};

union U6 {
   int64_t  f0;
   uint32_t  f1;
   int64_t  f2;
   uint64_t  f3;
};


static int32_t g_3 = 0x23FE5E81L;
static int32_t g_7 = 0xAD8EA5F3L;
static int32_t g_9 = 0x07B30498L;
static volatile union U6 g_10 = {0x177CCE45D764CE34LL};
static uint16_t g_11 = 1UL;
static int8_t g_27 = 0xAFL;
static int32_t g_47 = 0xFF4C90EBL;
static int32_t * volatile g_46 = &g_47;
static int8_t g_54[2][5] = {{0x77L,0x51L,0x77L,0x77L,0x51L},{0x51L,0x77L,0x77L,0x51L,0x77L}};
static int8_t *g_53 = &g_54[0][3];
static int8_t **g_52 = &g_53;
static int16_t g_70 = (-10L);
static union U0 g_87 = {0xA1C32FD8L};
static uint16_t g_91 = 1UL;
static union U4 g_93 = {253UL};
static uint32_t g_119[1][5] = {{3UL,3UL,3UL,3UL,3UL}};
static volatile int16_t g_133 = 0L;
static volatile int8_t g_135 = 0xB5L;
static uint64_t g_136 = 18446744073709551615UL;
static const int32_t * const *g_141 = (void*)0;
static union U2 g_143 = {1L};
static union U5 g_146 = {65528UL};
static union U6 g_185 = {-1L};
static int16_t g_200[6] = {0L,0L,0L,0L,0L,0L};
static int32_t *g_203 = &g_87.f0;
static int32_t **g_202 = &g_203;
static uint8_t *g_267 = &g_93.f0;
static uint8_t **g_266 = &g_267;
static volatile int64_t *g_286 = &g_10.f2;
static volatile int64_t ** const  volatile g_285[3][7] = {{&g_286,(void*)0,(void*)0,(void*)0,&g_286,&g_286,(void*)0},{&g_286,&g_286,&g_286,&g_286,&g_286,&g_286,&g_286},{(void*)0,&g_286,(void*)0,(void*)0,&g_286,(void*)0,&g_286}};
static uint32_t *g_290 = &g_119[0][1];
static uint32_t **g_289 = &g_290;
static volatile union U1 g_295 = {0xAEL};
static volatile uint32_t g_312 = 1UL;
static volatile uint32_t *g_311 = &g_312;
static volatile uint32_t **g_310 = &g_311;
static volatile uint32_t *** volatile g_309 = &g_310;
static uint8_t g_333 = 255UL;
static volatile uint16_t g_431 = 1UL;
static volatile uint16_t *g_430 = &g_431;
static volatile uint16_t ** volatile g_429 = &g_430;
static union U3 g_434 = {0L};
static int8_t *** const  volatile g_439 = (void*)0;
static uint16_t g_447[4][7][1] = {{{0xAA18L},{0xD509L},{0xD509L},{0xAA18L},{0xAA18L},{0x7D97L},{65531UL}},{{0x7D97L},{0xAA18L},{65531UL},{0x4BC0L},{0x4BC0L},{65531UL},{0xAA18L}},{{0x7D97L},{65531UL},{0x7D97L},{0xAA18L},{65531UL},{0x4BC0L},{0x4BC0L}},{{65531UL},{0xAA18L},{0x7D97L},{65531UL},{0x7D97L},{0xAA18L},{65531UL}}};
static volatile uint16_t ** volatile *g_451[7] = {&g_429,&g_429,&g_429,&g_429,&g_429,&g_429,&g_429};
static volatile uint16_t ** volatile ** const  volatile g_450 = &g_451[5];
static uint64_t g_470 = 18446744073709551615UL;
static const uint32_t *g_498 = &g_119[0][2];
static const uint32_t **g_497 = &g_498;
static const uint32_t ***g_496[2][4] = {{&g_497,&g_497,&g_497,&g_497},{&g_497,&g_497,&g_497,&g_497}};
static const uint32_t **** volatile g_495[2][1][4] = {{{&g_496[1][3],&g_496[1][3],&g_496[1][3],&g_496[1][3]}},{{&g_496[1][3],&g_496[1][3],&g_496[1][3],&g_496[1][3]}}};
static int16_t g_509 = (-9L);
static volatile uint32_t g_602 = 2UL;
static volatile uint8_t g_636[2] = {0xCFL,0xCFL};
static volatile int64_t ** const  volatile *g_693 = (void*)0;
static volatile int64_t ** const  volatile ** volatile g_692 = &g_693;
static int32_t g_761 = 0L;
static volatile int32_t g_762 = 0x7C58A9FEL;
static volatile int64_t g_763 = 1L;
static volatile int32_t g_766 = 1L;
static uint32_t g_768 = 0UL;
static uint16_t g_774 = 65535UL;
static union U2 *g_820[1][4][6] = {{{&g_143,(void*)0,&g_143,&g_143,&g_143,&g_143},{&g_143,(void*)0,&g_143,(void*)0,&g_143,(void*)0},{&g_143,&g_143,(void*)0,&g_143,&g_143,&g_143},{&g_143,&g_143,&g_143,&g_143,&g_143,&g_143}}};
static union U2 ** const g_819[5] = {&g_820[0][2][5],&g_820[0][2][5],&g_820[0][2][5],&g_820[0][2][5],&g_820[0][2][5]};
static union U4 *g_822 = &g_93;
static union U4 ** volatile g_821 = &g_822;
static union U3 *g_847 = &g_434;
static union U3 ** volatile g_846 = &g_847;
static union U3 ** volatile g_868[1][6] = {{&g_847,&g_847,&g_847,&g_847,&g_847,&g_847}};
static volatile int16_t * volatile *g_879 = (void*)0;
static int16_t **g_962 = (void*)0;
static int16_t ***g_961 = &g_962;
static volatile uint64_t g_1002[6][7] = {{0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL},{0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL},{0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL},{0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL},{0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL,0x64211807D42B535BLL},{0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL,0x4539646B3BD5EB49LL}};
static union U2 **g_1049 = &g_820[0][2][5];
static uint8_t g_1097 = 255UL;
static volatile int64_t g_1101[5][7][7] = {{{1L,0x9C73733B6298ADEFLL,0x803582A9AA493D6DLL,2L,0L,(-8L),0x4B18514B929DCC83LL},{1L,(-4L),0xEA70E28A209CB9B5LL,(-1L),0xD48DE2AF9F0C0536LL,0x9C73733B6298ADEFLL,9L},{9L,(-2L),8L,0xAC599C4EA08BCC91LL,0L,(-8L),1L},{0xFC05510A3BE63B42LL,(-1L),0xD48DE2AF9F0C0536LL,0xAC599C4EA08BCC91LL,0xD3EEB1D90D83A22CLL,0L,0L},{0xA4999D7A414476EDLL,(-8L),(-1L),(-1L),(-1L),0xBE04F8E25653940ELL,0xA4187F0EA763486ELL},{0x95CE06B4DBA2274DLL,(-1L),0x9154D16D8FC23110LL,2L,8L,(-8L),0xA4187F0EA763486ELL},{1L,(-2L),(-1L),(-1L),(-1L),(-3L),0L}},{{0xCE56D0F252817560LL,(-4L),0xD638E47F85DFF44FLL,0x085BFEA34785152BLL,8L,(-1L),1L},{8L,0x9C73733B6298ADEFLL,0xD638E47F85DFF44FLL,0L,(-1L),0x1975C68573E915ACLL,9L},{0x0AABC2E6A10A0FD6LL,0xBE04F8E25653940ELL,(-1L),0x4486FECDBF1ED672LL,5L,0xFC05510A3BE63B42LL,0x2F6F5D25D7020A91LL},{2L,1L,0x9707CD3E1A12C011LL,0x7C585F1BBF2DCE6FLL,0xA1075CCE356FF2E2LL,0xFC05510A3BE63B42LL,(-10L)},{0x0CAE67A9DAD0785DLL,0L,0L,(-1L),0xE58AF723131FA23FLL,0xCE56D0F252817560LL,1L},{(-1L),0xA4187F0EA763486ELL,0xE58AF723131FA23FLL,0x7C585F1BBF2DCE6FLL,1L,0xA4999D7A414476EDLL,0L},{(-10L),0xA4187F0EA763486ELL,0x8B33E8F3740392D4LL,0x4486FECDBF1ED672LL,0x9EF32D73A091E223LL,3L,(-1L)}},{{0L,0L,0L,0x8242D82C95059D11LL,0L,0L,0L},{0x4B4EF9023E82FCF5LL,1L,0x6ECAF2BDC45E0581LL,0L,0L,9L,1L},{0x085BFEA34785152BLL,9L,5L,(-1L),0x9EF32D73A091E223LL,0x646FC9D54E887CB7LL,(-10L)},{0xB593C13FA8A9F6D9LL,0x4B18514B929DCC83LL,0x6ECAF2BDC45E0581LL,0xF9DFDE9679927D65LL,1L,0xACF11684D5FB06AELL,0x2F6F5D25D7020A91LL},{0xB593C13FA8A9F6D9LL,0x95CE06B4DBA2274DLL,0L,0xA05FCB9E9E083055LL,0xE58AF723131FA23FLL,0x4B18514B929DCC83LL,0x085BFEA34785152BLL},{0x085BFEA34785152BLL,0x5C71A48B1206CF87LL,0x8B33E8F3740392D4LL,(-1L),0xA1075CCE356FF2E2LL,0xACF11684D5FB06AELL,(-1L)},{0x4B4EF9023E82FCF5LL,0xA4999D7A414476EDLL,0xE58AF723131FA23FLL,(-1L),5L,0x646FC9D54E887CB7LL,(-1L)}},{{0L,0xACF11684D5FB06AELL,0L,0xA05FCB9E9E083055LL,(-1L),9L,0x0CE970D55062CEE7LL},{(-10L),0xA4999D7A414476EDLL,0x9707CD3E1A12C011LL,0xF9DFDE9679927D65LL,0x8B33E8F3740392D4LL,0L,0x0CE970D55062CEE7LL},{(-1L),0x5C71A48B1206CF87LL,(-1L),(-1L),0L,3L,(-1L)},{0x0CAE67A9DAD0785DLL,0x95CE06B4DBA2274DLL,0L,0L,0x8B33E8F3740392D4LL,0xA4999D7A414476EDLL,(-1L)},{2L,0x4B18514B929DCC83LL,0L,0x8242D82C95059D11LL,(-1L),0xCE56D0F252817560LL,0x085BFEA34785152BLL},{(-8L),9L,(-1L),0x4486FECDBF1ED672LL,5L,0xFC05510A3BE63B42LL,0x2F6F5D25D7020A91LL},{2L,1L,0x9707CD3E1A12C011LL,0x7C585F1BBF2DCE6FLL,0xA1075CCE356FF2E2LL,0xFC05510A3BE63B42LL,(-10L)}},{{0x0CAE67A9DAD0785DLL,0L,0L,(-1L),0xE58AF723131FA23FLL,0xCE56D0F252817560LL,1L},{(-1L),0xA4187F0EA763486ELL,0xE58AF723131FA23FLL,0x7C585F1BBF2DCE6FLL,1L,0xA4999D7A414476EDLL,0L},{(-10L),0xA4187F0EA763486ELL,0x8B33E8F3740392D4LL,0x4486FECDBF1ED672LL,0x9EF32D73A091E223LL,3L,(-1L)},{0L,0L,0L,0x8242D82C95059D11LL,0L,0L,0L},{0x4B4EF9023E82FCF5LL,1L,0x6ECAF2BDC45E0581LL,0L,0L,9L,1L},{0x085BFEA34785152BLL,9L,5L,(-1L),0x9EF32D73A091E223LL,0x646FC9D54E887CB7LL,(-10L)},{0xB593C13FA8A9F6D9LL,0x4B18514B929DCC83LL,0x6ECAF2BDC45E0581LL,0xF9DFDE9679927D65LL,1L,0xACF11684D5FB06AELL,0x2F6F5D25D7020A91LL}}};
static uint16_t g_1103 = 65526UL;
static int32_t *g_1116 = (void*)0;
static int32_t ** volatile g_1115 = &g_1116;
static union U6 * volatile *g_1138[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static union U6 * volatile * volatile * volatile g_1137 = &g_1138[3];
static uint64_t g_1139[3] = {0xC452FAF9686354AFLL,0xC452FAF9686354AFLL,0xC452FAF9686354AFLL};
static volatile uint32_t g_1141 = 0x42FE494AL;
static union U5 g_1174 = {65535UL};
static union U4 g_1175 = {1UL};
static volatile uint64_t g_1205 = 18446744073709551615UL;
static uint16_t *g_1231 = &g_774;
static uint16_t **g_1230[6][2] = {{&g_1231,&g_1231},{&g_1231,&g_1231},{&g_1231,&g_1231},{&g_1231,&g_1231},{&g_1231,&g_1231},{&g_1231,&g_1231}};
static uint32_t g_1275 = 4294967295UL;
static uint32_t g_1399[6][5][3] = {{{0UL,1UL,0x91A0775CL},{18446744073709551614UL,0xBF01FBBEL,18446744073709551615UL},{0UL,0x739C9E41L,18446744073709551615UL},{0x2129DCDBL,0UL,5UL},{1UL,0x739C9E41L,1UL}},{{3UL,0xBF01FBBEL,0xC8CFA110L},{5UL,1UL,1UL},{0x0398D16EL,0x027D0BFBL,5UL},{0x67D7439CL,18446744073709551615UL,18446744073709551615UL},{0x0398D16EL,0xC8CFA110L,18446744073709551615UL}},{{5UL,0x439413DCL,0x91A0775CL},{3UL,0xC8CFA110L,0x027D0BFBL},{1UL,18446744073709551615UL,0x739C9E41L},{0x2129DCDBL,0x027D0BFBL,0x027D0BFBL},{0UL,1UL,0x91A0775CL}},{{18446744073709551614UL,0xBF01FBBEL,18446744073709551615UL},{0UL,0x739C9E41L,18446744073709551615UL},{0x2129DCDBL,0UL,5UL},{1UL,0x739C9E41L,1UL},{3UL,0xBF01FBBEL,0xC8CFA110L}},{{5UL,1UL,1UL},{0x0398D16EL,0x027D0BFBL,5UL},{0x67D7439CL,18446744073709551615UL,18446744073709551615UL},{0x0398D16EL,0xC8CFA110L,18446744073709551615UL},{5UL,0x439413DCL,0x91A0775CL}},{{3UL,0xC8CFA110L,0x027D0BFBL},{1UL,18446744073709551615UL,0x739C9E41L},{0x2129DCDBL,0x027D0BFBL,0x027D0BFBL},{0UL,1UL,0x91A0775CL},{18446744073709551614UL,0xBF01FBBEL,18446744073709551615UL}}};
static volatile uint16_t g_1413[7][4][6] = {{{0UL,0x018CL,0x1EA1L,0x9559L,0xF5BEL,7UL},{3UL,0x602DL,0x0B8FL,0UL,65534UL,1UL},{0x0B60L,0x2E72L,1UL,0x655EL,65529UL,0xC0CAL},{0x0B8FL,0xBA7CL,0xAE07L,1UL,1UL,0x740AL}},{{0x1683L,0xF5BEL,1UL,0x018CL,0x3F86L,1UL},{0xA26BL,0xCC18L,0x4C0AL,0x2E72L,1UL,0xFB90L},{0UL,0x3294L,0UL,0UL,0x3294L,0UL},{0x602DL,8UL,1UL,0x740AL,0xCD5FL,0x6759L}},{{0x0920L,0x655EL,0x0C30L,0x9506L,7UL,65530UL},{0x0920L,0UL,0x9506L,0x740AL,0x13B9L,0UL},{0x602DL,0xCD5FL,1UL,0UL,1UL,0UL},{0UL,0x0920L,0x1E4EL,0x2E72L,0UL,3UL}},{{0xA26BL,65530UL,0UL,0x018CL,0x3A4AL,1UL},{0x1683L,0x367BL,0x602DL,1UL,0x68EEL,0x9ECDL},{0x0B8FL,0x740AL,65526UL,0x655EL,0x2E72L,0x9559L},{0x0B60L,0x0B60L,0x0B8FL,0x2E72L,65530UL,8UL}},{{0UL,0xF5BEL,0x0920L,65530UL,0x68EEL,0xFB90L},{0x3F86L,0UL,1UL,0x0425L,1UL,0UL},{0xAE07L,0x9506L,0xC0CAL,8UL,6UL,1UL},{1UL,1UL,3UL,0UL,65526UL,1UL}},{{0x740AL,1UL,0xF5BEL,65528UL,6UL,0x6759L},{1UL,0x9506L,65532UL,0x7C51L,1UL,0x4E78L},{65535UL,0UL,1UL,65535UL,0x68EEL,0x3A4AL},{6UL,0xF5BEL,1UL,65535UL,65530UL,0x0B60L}},{{0xBA7CL,0x0B60L,0x2E72L,1UL,0x655EL,65529UL},{0UL,65529UL,0x9559L,0UL,0xCC18L,0xCD5FL},{0x0425L,65534UL,0x4C0AL,0x018CL,8UL,0x1E4EL},{0xF5BEL,0x4C0AL,1UL,65534UL,0x3F86L,0x602DL}}};
static uint8_t g_1420 = 0UL;
static union U2 ***g_1425 = (void*)0;
static union U2 **** volatile g_1424 = &g_1425;
static int16_t g_1427 = 0x19D7L;
static volatile uint64_t g_1428 = 0x32D98E7F9EB09221LL;
static volatile uint64_t g_1462 = 1UL;



static union U0  func_1(void);
static int8_t  func_12(union U5  p_13, union U5  p_14, union U4  p_15);
static union U5  func_16(const uint32_t  p_17, int32_t * p_18);
static union U5  func_28(int64_t  p_29, int32_t  p_30, union U2  p_31, uint64_t  p_32);
static uint16_t  func_35(int32_t * p_36, union U6  p_37);
static int32_t * func_38(uint32_t  p_39, uint64_t  p_40, const int32_t  p_41, int16_t  p_42);
static uint8_t  func_43(int16_t  p_44);
static int8_t ** func_48(int8_t ** p_49, union U2  p_50, int32_t * p_51);




static union U0  func_1(void)
{ 
    int32_t *l_2 = &g_3;
    union U2 l_6[4][5][5] = {{{{0xB7L},{0L},{0L},{0xB7L},{3L}},{{-10L},{-8L},{7L},{-8L},{-10L}},{{0L},{0L},{0L},{3L},{0L}},{{-10L},{0xF8L},{0xF8L},{-10L},{0x4CL}},{{0xB7L},{0L},{-1L},{0L},{0L}}},{{{0x52L},{-10L},{0x52L},{0x4CL},{-10L}},{{0L},{0L},{3L},{0L},{3L}},{{0x53L},{0x53L},{7L},{-10L},{-8L}},{{0L},{0xB7L},{3L},{3L},{0xB7L}},{{-8L},{0xF8L},{0x52L},{-8L},{0x4CL}}},{{{0L},{0xB7L},{-1L},{0xB7L},{0L}},{{0x52L},{0x53L},{0xF8L},{0x4CL},{0x53L}},{{0L},{0L},{0L},{0L},{3L}},{{-8L},{-10L},{7L},{0x53L},{0x53L}},{{0L},{0L},{0L},{3L},{0L}}},{{{0x53L},{0xF8L},{0x4CL},{0x53L},{0x4CL}},{{0L},{0L},{-1L},{0L},{0xB7L}},{{0x52L},{-8L},{0x4CL},{0x4CL},{-8L}},{{0xB7L},{0L},{0L},{0xB7L},{3L}},{{-10L},{-8L},{7L},{-8L},{-10L}}}};
    int32_t l_8[2];
    int8_t *l_504 = &g_54[0][3];
    union U5 l_1193 = {0xBF0AL};
    int32_t l_1204 = 6L;
    int64_t **l_1287 = (void*)0;
    union U3 *l_1330 = (void*)0;
    const union U2 *l_1372 = &l_6[2][0][4];
    const union U2 **l_1371 = &l_1372;
    union U0 l_1396 = {-1L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_8[i] = 5L;
    (*l_2) = (-1L);
    for (g_3 = 0; (g_3 == (-18)); g_3 = safe_sub_func_uint16_t_u_u(g_3, 7))
    { 
        int8_t *l_505 = (void*)0;
        union U0 l_1189 = {9L};
        uint32_t ***l_1195 = &g_289;
        uint32_t *** const *l_1194[4] = {&l_1195,&l_1195,&l_1195,&l_1195};
        int64_t *l_1216 = &g_434.f0;
        uint16_t **l_1233 = &g_1231;
        int32_t l_1254 = 2L;
        int32_t l_1284 = 2L;
        int64_t **l_1288 = (void*)0;
        int32_t l_1302 = 0xF40A69E4L;
        union U4 *l_1336 = &g_1175;
        union U6 l_1382 = {0x0220A160CF840CA0LL};
        union U2 l_1390 = {0x29L};
        int32_t l_1397 = 0x35D6ECBAL;
        union U2 ***l_1423[1][2][4] = {{{&g_1049,&g_1049,&g_1049,&g_1049},{&g_1049,&g_1049,&g_1049,&g_1049}}};
        union U3 l_1433 = {4L};
        int8_t l_1461 = 1L;
        const int32_t l_1463[4] = {0L,0L,0L,0L};
        int i, j, k;
        for (g_7 = 3; (g_7 >= 0); g_7 -= 1)
        { 
            uint64_t l_25 = 0x18BA70A1EE3199F2LL;
            union U6 l_481 = {-10L};
            int32_t l_506 = 0x8B4053C0L;
            uint32_t ****l_1196 = &l_1195;
            uint32_t l_1228 = 4294967286UL;
            uint16_t ***l_1232 = &g_1230[0][0];
            int32_t l_1235[4] = {0xF933B380L,0xF933B380L,0xF933B380L,0xF933B380L};
            int i;
        }
    }
    return l_1396;
}



static int8_t  func_12(union U5  p_13, union U5  p_14, union U4  p_15)
{ 
    int32_t l_1176 = 0x9FE48789L;
    for (p_15.f0 = 0; (p_15.f0 <= 0); p_15.f0 += 1)
    { 
        return p_14.f0;
    }
    return l_1176;
}



static union U5  func_16(const uint32_t  p_17, int32_t * p_18)
{ 
    int64_t l_512 = 9L;
    int32_t *l_513[5][6][5] = {{{&g_7,&g_7,&g_9,&g_47,&g_47},{&g_87.f0,&g_87.f0,&g_47,&g_9,&g_87.f0},{&g_9,&g_47,&g_9,&g_47,&g_3},{&g_87.f0,&g_87.f0,&g_47,&g_3,&g_7},{&g_87.f0,&g_87.f0,&g_87.f0,&g_87.f0,&g_3},{&g_7,&g_9,(void*)0,&g_47,&g_3}},{{&g_87.f0,&g_7,&g_7,&g_87.f0,&g_7},{&g_87.f0,&g_87.f0,&g_7,&g_87.f0,&g_3},{&g_7,&g_47,&g_87.f0,&g_47,&g_87.f0},{(void*)0,&g_87.f0,&g_7,&g_3,&g_47},{&g_87.f0,&g_47,&g_9,(void*)0,&g_87.f0},{&g_47,&g_87.f0,&g_9,&g_7,&g_9}},{{(void*)0,&g_7,&g_47,&g_47,&g_9},{&g_7,&g_9,&g_7,&g_47,(void*)0},{&g_9,&g_87.f0,&g_7,&g_7,&g_87.f0},{&g_87.f0,&g_87.f0,&g_9,(void*)0,(void*)0},{&g_87.f0,&g_47,&g_3,&g_3,&g_7},{&g_47,&g_87.f0,&g_9,&g_47,&g_3}},{{&g_87.f0,&g_7,(void*)0,&g_87.f0,&g_87.f0},{&g_87.f0,&g_87.f0,&g_87.f0,&g_87.f0,&g_7},{&g_9,&g_87.f0,&g_87.f0,&g_47,&g_3},{&g_7,&g_3,&g_87.f0,&g_87.f0,&g_9},{(void*)0,&g_3,&g_87.f0,&g_3,(void*)0},{&g_47,&g_47,(void*)0,&g_47,&g_87.f0}},{{&g_87.f0,&g_9,&g_9,&g_9,&g_7},{(void*)0,&g_87.f0,&g_3,&g_47,&g_87.f0},{&g_7,&g_9,&g_9,&g_3,(void*)0},{&g_87.f0,&g_9,&g_7,&g_9,&g_9},{&g_87.f0,&g_47,&g_7,(void*)0,&g_3},{&g_7,&g_47,&g_47,&g_87.f0,&g_7}}};
    uint8_t * const *l_519[5][7][1] = {{{&g_267},{&g_267},{&g_267},{(void*)0},{&g_267},{&g_267},{&g_267}},{{&g_267},{&g_267},{&g_267},{(void*)0},{&g_267},{&g_267},{&g_267}},{{&g_267},{&g_267},{(void*)0},{&g_267},{&g_267},{&g_267},{&g_267}},{{&g_267},{&g_267},{(void*)0},{&g_267},{&g_267},{&g_267},{&g_267}},{{&g_267},{(void*)0},{&g_267},{&g_267},{&g_267},{&g_267},{&g_267}}};
    uint8_t * const **l_518 = &l_519[2][5][0];
    int16_t *l_524 = &g_70;
    union U0 l_535 = {0x56C4C738L};
    int32_t l_595 = 8L;
    union U5 l_643 = {0x3FB5L};
    int16_t **l_657 = &l_524;
    int16_t ***l_656 = &l_657;
    uint32_t l_704 = 7UL;
    uint32_t l_705 = 0UL;
    union U3 *l_849 = (void*)0;
    union U6 l_865 = {0L};
    uint32_t **l_866 = &g_290;
    uint64_t l_886 = 0x343964B72F697E85LL;
    uint8_t l_906[6][6] = {{0x84L,1UL,0xEFL,0x55L,0x55L,0xEFL},{1UL,1UL,0xE4L,0x84L,1UL,0x55L},{0x45L,0UL,0x36L,0xE4L,0xFDL,0xE4L},{0x36L,0x45L,0x36L,255UL,1UL,0x55L},{252UL,255UL,0xE4L,0x15L,0xEFL,0xEFL},{0x15L,0xEFL,0xEFL,0x15L,0xE4L,255UL}};
    union U4 l_936 = {7UL};
    union U3 l_963 = {1L};
    const uint32_t ****l_995[5] = {&g_496[1][3],&g_496[1][3],&g_496[1][3],&g_496[1][3],&g_496[1][3]};
    int64_t *l_1027 = (void*)0;
    int64_t **l_1026[7][1] = {{&l_1027},{(void*)0},{&l_1027},{(void*)0},{&l_1027},{(void*)0},{&l_1027}};
    int64_t ***l_1025 = &l_1026[6][0];
    int64_t ****l_1024 = &l_1025;
    union U2 **l_1048 = &g_820[0][2][5];
    int64_t l_1095 = 0x91FCCE9D81C2FFEELL;
    int64_t * const *l_1135 = &l_1027;
    int64_t * const **l_1134 = &l_1135;
    int64_t * const ***l_1133 = &l_1134;
    int16_t l_1165[6];
    uint32_t l_1173 = 0x7C2B5AE0L;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1165[i] = 0L;
    (*g_46) = (safe_mod_func_uint32_t_u_u(l_512, (*p_18)));
    if ((((safe_sub_func_int8_t_s_s((g_93 , (safe_mul_func_int8_t_s_s((**g_52), (((void*)0 != l_518) >= p_17)))), (safe_mul_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((p_17 < p_17), (*g_267))) & 7L) || 0x11F597F79F529EB0LL), p_17)))) ^ g_47) | 65533UL))
    { 
        uint32_t l_526 = 0x6FAA39FCL;
        uint8_t *l_543 = &g_333;
        union U2 l_556 = {7L};
        uint32_t l_557 = 0xC84A117DL;
        int32_t l_570[6] = {(-5L),(-5L),(-3L),(-5L),(-5L),(-3L)};
        uint32_t l_577 = 0xAE6555CFL;
        int32_t l_623 = 0x4188C626L;
        union U3 *l_629[2];
        int8_t l_642 = 6L;
        uint32_t l_673 = 1UL;
        int i;
        for (i = 0; i < 2; i++)
            l_629[i] = &g_434;
        if ((*p_18))
        { 
            return g_146;
        }
        else
        { 
            int16_t **l_525 = &l_524;
            int32_t l_534 = 0L;
            union U2 l_541 = {-1L};
            uint8_t *l_542 = &g_93.f0;
            int32_t l_569 = 9L;
            union U5 l_572 = {4UL};
            const int64_t l_574[6][4] = {{0x9AF9F0E615F6E0A5LL,0xD7FEBDB638585874LL,0xDB9C2D89C04322BBLL,0x3BD54E95A5662CE7LL},{0x9AF9F0E615F6E0A5LL,0xDB9C2D89C04322BBLL,0x9AF9F0E615F6E0A5LL,5L},{0xD7FEBDB638585874LL,0x3BD54E95A5662CE7LL,5L,5L},{0xDB9C2D89C04322BBLL,0xDB9C2D89C04322BBLL,0x3E6B5CA20F610FC2LL,0x3BD54E95A5662CE7LL},{0x3BD54E95A5662CE7LL,0xD7FEBDB638585874LL,0x3E6B5CA20F610FC2LL,0xD7FEBDB638585874LL},{0xDB9C2D89C04322BBLL,0x9AF9F0E615F6E0A5LL,5L,0x3E6B5CA20F610FC2LL}};
            int32_t l_575 = 0x99F1B5DCL;
            int16_t l_601 = 0xA805L;
            int32_t l_618 = 0x344C95DAL;
            int32_t l_624 = (-2L);
            int32_t l_633 = 0x9E675E34L;
            union U6 l_697 = {0x7A9B8FFBBD9EE1A3LL};
            uint8_t l_702 = 0x6BL;
            uint16_t *l_703 = &g_91;
            int i, j;
            if (((((*g_498) , (void*)0) == ((*l_525) = l_524)) || (l_526 < (~((safe_div_func_int64_t_s_s((((safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((1UL != (*g_286)), ((9L <= 18446744073709551614UL) > 18446744073709551611UL))), g_54[0][1])) > l_534) ^ 1L), 0xDD438CA1691F69C2LL)) <= g_434.f0)))))
            { 
                int64_t *l_540 = &g_185.f0;
                union U5 *l_571[7][1][6] = {{{(void*)0,(void*)0,&g_146,&g_146,(void*)0,(void*)0}},{{(void*)0,&g_146,&g_146,(void*)0,(void*)0,&g_146}},{{(void*)0,(void*)0,&g_146,&g_146,(void*)0,(void*)0}},{{(void*)0,&g_146,&g_146,(void*)0,(void*)0,&g_146}},{{(void*)0,(void*)0,&g_146,&g_146,(void*)0,(void*)0}},{{(void*)0,&g_146,&g_146,(void*)0,(void*)0,&g_146}},{{(void*)0,(void*)0,&g_146,&g_146,(void*)0,(void*)0}}};
                uint64_t *l_573[3];
                const int32_t l_576 = (-1L);
                union U2 l_594 = {0L};
                uint16_t *l_596 = &g_447[3][3][0];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_573[i] = &g_185.f3;
                (*g_46) = ((l_535 , ((safe_mul_func_int8_t_s_s((-1L), (safe_sub_func_uint64_t_u_u(0xDF0D530CFB551B8BLL, ((*l_540) = (*g_286)))))) || (l_541 , (((((l_542 != l_543) <= (-1L)) == (*g_267)) | g_185.f3) < (*g_267))))) || p_17);
                l_577 = ((safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((++(*g_267)), ((l_575 &= (l_534 , ((((*l_540) = (((*g_46) = ((safe_mod_func_int8_t_s_s((l_556 , l_557), p_17)) & (((~(safe_sub_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s(((**l_525) ^= (safe_mul_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(0x306D8AB56FD0D4BCLL, (l_570[1] = (g_136 = ((g_87 , (l_572 = func_28(((l_570[1] ^= ((safe_add_func_int8_t_s_s(l_541.f0, l_569)) <= (*g_286))) ^ l_526), (*p_18), l_541, g_509))) , g_434.f3))))) > 65535UL), 0xD5L))), l_574[4][2])) <= l_534) ^ p_17), 0x7BDA157FL))) , 255UL) , p_17))) & (*p_18))) == l_526) > p_17))) | p_17))), 3)) || p_17) >= 0xFBL), l_576)) >= 0UL);
                (*g_46) |= (safe_add_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((*g_267) = p_17), (((*l_596) |= (safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(p_17, (safe_sub_func_int16_t_s_s((l_574[3][3] || (safe_mul_func_uint16_t_u_u(p_17, l_556.f0))), l_569)))) & ((l_594 , l_594.f0) , p_17)), l_595)), (*g_53))), p_17))) | 6UL))), p_17));
            }
            else
            { 
                int16_t **l_599 = (void*)0;
                for (g_185.f0 = 0; (g_185.f0 == (-27)); g_185.f0 = safe_sub_func_uint16_t_u_u(g_185.f0, 4))
                { 
                    int16_t ***l_600 = &l_599;
                    (*l_600) = l_599;
                }
            }
            --g_602;
            if ((safe_sub_func_uint64_t_u_u(l_556.f0, (((safe_sub_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((((safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u((0x5CDEL > (l_577 && ((safe_add_func_int64_t_s_s(((g_146 , (-5L)) && (l_623 = (l_570[4] = ((+l_618) > ((*g_53) = (!(safe_sub_func_uint64_t_u_u((!((*l_543) |= p_17)), g_10.f2)))))))), 2L)) ^ 0x5EL))), 1L)), l_556.f0)) != g_27) | l_574[4][2]) <= 0L) & p_17), g_185.f3)), l_526)) >= g_185.f3) < l_624))))
            { 
                uint32_t l_630[2][6] = {{0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L},{0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L,0xAED08800L}};
                int32_t l_634 = 0x8DF82B3EL;
                int i, j;
                l_630[0][0] = (safe_rshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s((0x4AB9E8304AC09A6CLL != p_17), ((&g_434 == l_629[0]) , g_185.f0))), 3));
                for (g_136 = 0; (g_136 != 19); g_136 = safe_add_func_int64_t_s_s(g_136, 1))
                { 
                    int64_t l_635 = 0x13C7CAC531510DC2LL;
                    if (l_574[4][2])
                        break;
                    if ((*g_46))
                        break;
                    ++g_636[1];
                    return l_572;
                }
                if ((*p_18))
                { 
                    int64_t *l_641 = &l_512;
                    l_642 &= (l_569 , ((((0x3E81E945L != (&l_512 == (((**l_525) ^= g_93.f0) , l_641))) || (4L <= ((g_143 , 0x4962L) , l_630[1][2]))) == (*g_290)) <= 0x1FAA541C9A02B0CBLL));
                    return l_643;
                }
                else
                { 
                    int16_t l_658 = 0xA4E1L;
                    int64_t *l_663 = (void*)0;
                    int64_t *l_664 = &l_512;
                    (*g_46) = (safe_add_func_uint32_t_u_u((+(safe_add_func_int32_t_s_s(((safe_sub_func_int16_t_s_s((((&p_17 != ((+(safe_unary_minus_func_uint64_t_u((!0x523B7567L)))) , func_38(((**g_497) || l_634), p_17, g_200[4], (safe_add_func_int8_t_s_s((l_656 == &l_657), p_17))))) & l_577) | 0x2A97D92BL), l_658)) , 0xDC7B9591L), l_634))), 0x811AE89DL));
                    l_634 = 0xC6EB0B07L;
                    l_570[2] = (safe_rshift_func_int16_t_s_s((((((((safe_mul_func_int8_t_s_s((0x0799L == (-5L)), ((g_93 , ((*l_664) ^= ((-8L) || 4294967287UL))) <= (safe_rshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u((***g_309), (safe_mul_func_uint8_t_u_u(0xB2L, p_17)))), l_630[0][0])) , 0xC9C9L), 8))))) | 0x90L) ^ p_17) <= 0UL) >= g_447[2][3][0]) , (void*)0) != (void*)0), 13));
                    l_673 &= (*p_18);
                    return g_146;
                }
            }
            else
            { 
                uint64_t l_691[6][6][6] = {{{0x557BB839751602E3LL,0xEDE6D6DF2B94EC44LL,6UL,0x557BB839751602E3LL,0x557BB839751602E3LL,6UL},{0x557BB839751602E3LL,0x557BB839751602E3LL,6UL,0xEDE6D6DF2B94EC44LL,0x557BB839751602E3LL,0UL},{0x557BB839751602E3LL,0xEDE6D6DF2B94EC44LL,6UL,0x557BB839751602E3LL,0x557BB839751602E3LL,6UL},{0x557BB839751602E3LL,0x557BB839751602E3LL,6UL,0xEDE6D6DF2B94EC44LL,0x557BB839751602E3LL,0UL},{0x557BB839751602E3LL,0xEDE6D6DF2B94EC44LL,6UL,0x557BB839751602E3LL,0x557BB839751602E3LL,6UL},{0x557BB839751602E3LL,0x557BB839751602E3LL,6UL,0xEDE6D6DF2B94EC44LL,0x557BB839751602E3LL,0UL}},{{0x557BB839751602E3LL,0xEDE6D6DF2B94EC44LL,6UL,0x557BB839751602E3LL,0x557BB839751602E3LL,6UL},{0x557BB839751602E3LL,0x557BB839751602E3LL,6UL,0xEDE6D6DF2B94EC44LL,0x557BB839751602E3LL,0UL},{0x557BB839751602E3LL,0xEDE6D6DF2B94EC44LL,6UL,0x557BB839751602E3LL,0x557BB839751602E3LL,6UL},{0x557BB839751602E3LL,0x557BB839751602E3LL,6UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL}},{{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL}},{{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL}},{{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL}},{{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL},{0xDCC34096A87FF157LL,18446744073709551615UL,0xEDE6D6DF2B94EC44LL,0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL},{0xDCC34096A87FF157LL,0xDCC34096A87FF157LL,0xEDE6D6DF2B94EC44LL,18446744073709551615UL,0xDCC34096A87FF157LL,0x557BB839751602E3LL}}};
                int i, j, k;
                g_87.f0 = (0xA182EAF061B1558ALL != (g_447[3][2][0] , (((safe_mul_func_int16_t_s_s((((safe_mod_func_int32_t_s_s((*p_18), (g_47 ^= ((safe_add_func_int16_t_s_s((((safe_div_func_int16_t_s_s((((safe_sub_func_int16_t_s_s(((void*)0 == &g_267), (safe_mod_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((+((safe_mod_func_uint8_t_u_u((l_557 >= (((65535UL && 0x0643L) > l_577) , (-9L))), p_17)) , p_17)), l_624)) == g_333) <= p_17), (**g_52))))) <= (*g_286)) ^ 0x82C3C5834111CA66LL), p_17)) <= (*g_53)) , (-1L)), g_333)) != 18446744073709551615UL)))) | l_691[0][5][0]) != g_136), 65535UL)) > g_136) | 6L)));
                (*g_692) = &g_285[1][2];
                for (g_91 = 22; (g_91 <= 59); ++g_91)
                { 
                    if ((*p_18))
                        break;
                }
            }
            for (l_601 = 4; (l_601 >= 0); l_601 -= 1)
            { 
                return l_572;
            }
            l_534 = (l_704 = ((-1L) == ((*l_703) ^= (((l_601 , ((safe_unary_minus_func_uint16_t_u(((((l_556 , l_697) , (safe_div_func_int8_t_s_s((((-1L) ^ ((**g_52) != (*g_267))) && 4294967287UL), (-8L)))) < l_623) > l_702))) >= l_526)) , p_17) ^ g_10.f1))));
        }
    }
    else
    { 
        uint8_t l_708 = 3UL;
        int8_t l_727 = 0x9DL;
        int32_t l_753 = 0xFD1971C9L;
        int32_t l_754[5][3] = {{0x9B6EDBEFL,0x9B6EDBEFL,0x9B6EDBEFL},{0xC0E95364L,0xC0E95364L,0xC0E95364L},{0x9B6EDBEFL,0x9B6EDBEFL,0x9B6EDBEFL},{0xC0E95364L,0xC0E95364L,0xC0E95364L},{0x9B6EDBEFL,0x9B6EDBEFL,0x9B6EDBEFL}};
        union U5 *l_818 = (void*)0;
        uint8_t **l_920 = &g_267;
        union U2 *l_954 = (void*)0;
        int8_t **l_957[3];
        int16_t ****l_960[2];
        int64_t l_985 = (-3L);
        int32_t l_1012 = (-10L);
        int32_t l_1071 = 0x8303945EL;
        uint32_t ** const *l_1089 = (void*)0;
        uint32_t ** const **l_1088 = &l_1089;
        int32_t *l_1114 = &g_87.f0;
        uint32_t **l_1172 = &g_290;
        int i, j;
        for (i = 0; i < 3; i++)
            l_957[i] = &g_53;
        for (i = 0; i < 2; i++)
            l_960[i] = (void*)0;
lbl_759:
        l_705 &= (*p_18);
        if ((safe_add_func_uint64_t_u_u(l_708, (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((((*l_524) &= p_17) != (((safe_sub_func_int32_t_s_s(0xD208F5D8L, ((((18446744073709551609UL > ((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s(((**g_52) = (safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(1UL, p_17)) ^ p_17), p_17))), 1)) == l_727) , p_17) < g_200[3]) < l_708), (**g_429))), g_509)) < 0xD3B3E4AB3125CF09LL)) , l_727) < p_17) <= 65535UL))) , p_17) , 65535UL)), g_447[3][6][0])), 4)), g_447[0][2][0])))))
        { 
            uint64_t l_730 = 0x3BB4EC53DA12CC68LL;
            uint16_t ***l_747 = (void*)0;
            int32_t l_755 = 1L;
            int32_t l_773 = 0xB9F4689DL;
            union U0 l_790 = {1L};
            int64_t *l_796 = &g_185.f2;
            for (g_91 = 0; (g_91 > 1); g_91++)
            { 
                uint64_t l_741 = 18446744073709551611UL;
                uint32_t ** const *l_751 = &g_289;
                uint32_t ** const * const *l_750 = &l_751;
                uint16_t l_756[1][7] = {{7UL,7UL,65532UL,7UL,7UL,65532UL,7UL}};
                int32_t l_765 = 0x39B124A0L;
                int32_t l_767 = 4L;
                uint8_t *l_772[7] = {&g_333,&g_333,&g_333,&g_333,&g_333,&g_333,&g_333};
                uint16_t *l_781 = &g_447[3][5][0];
                int i, j;
                ++l_730;
                if ((((safe_add_func_int32_t_s_s((p_17 && (safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((++l_741) == (safe_add_func_uint64_t_u_u((+0x9B30L), 0xB4318ECDC715CE0CLL))), 0x52L)) >= ((void*)0 == l_747)), 0xA0F5L)), 1))), p_17)) ^ 0UL) , (-10L)))
                { 
                    uint16_t *l_752 = &g_447[1][6][0];
                    (*g_46) |= (safe_mul_func_int16_t_s_s((l_750 == &g_309), ((*l_752) = (g_185 , 0x6E3CL))));
                    --l_756[0][1];
                }
                else
                { 
                    int16_t l_760 = (-1L);
                    int32_t l_764 = 0L;
                    uint8_t *l_771 = &g_93.f0;
                    if (g_434.f3)
                        goto lbl_759;
                    g_768++;
                    l_755 = ((l_771 = &l_708) == l_772[1]);
                    g_774++;
                }
                g_87.f0 |= ((safe_lshift_func_uint16_t_u_u((((((*l_781) &= (safe_rshift_func_int16_t_s_s(l_756[0][1], 1))) && p_17) >= (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((*g_430), p_17)) , ((safe_sub_func_uint8_t_u_u((l_727 & 0xD6D2L), l_755)) > (-9L))), 3)), 0x4EL))) ^ p_17), g_470)) >= p_17);
            }
            (*g_46) |= (l_790 , (((safe_mod_func_uint32_t_u_u(((l_753 &= (safe_add_func_int32_t_s_s(5L, 0x3CEB0FC8L))) >= (((((*l_796) = (!(g_434.f3 != l_755))) < p_17) > ((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(p_17, p_17)), (*p_18))), 0x73L)) & 0x5CB12108L)) > g_768)), (*p_18))) | 0x942BF8E2F6FE72E2LL) > g_509));
        }
        else
        { 
            union U3 l_817[5][4][3] = {{{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}},{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}}},{{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}},{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}}},{{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}},{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}}},{{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}},{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}}},{{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}},{{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL},{0xDFEC087532FE5E35LL}},{{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL},{0x38EC34C39DCF0DAALL}}}};
            int32_t l_826 = 0x93E5B59AL;
            int32_t l_829 = 0xE632F07DL;
            int32_t l_832 = 0x257F5F18L;
            const union U0 l_840 = {1L};
            union U6 *l_852 = (void*)0;
            union U6 **l_851 = &l_852;
            union U6 *** const l_850 = &l_851;
            int16_t **l_878 = &l_524;
            int32_t **l_889[2];
            uint8_t *l_900 = &l_708;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_889[i] = &l_513[0][4][1];
            (*g_46) |= 1L;
lbl_890:
            for (g_774 = 15; (g_774 >= 46); g_774 = safe_add_func_int32_t_s_s(g_774, 7))
            { 
                uint64_t l_811 = 0UL;
                union U6 l_812 = {-1L};
                uint16_t *l_816 = &g_91;
                int32_t l_823 = 1L;
                int64_t l_825 = 1L;
                int32_t l_827 = 0L;
                int32_t l_828[1];
                const uint32_t **l_864[2];
                int i;
                for (i = 0; i < 1; i++)
                    l_828[i] = 0xEB273EFBL;
                for (i = 0; i < 2; i++)
                    l_864[i] = &g_498;
                if ((((g_200[1] , ((safe_mod_func_uint32_t_u_u(((((safe_rshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((((255UL ^ ((l_811 = p_17) & ((l_812 , (l_812.f1 && (((**g_52) = ((-10L) ^ (safe_unary_minus_func_uint64_t_u(((safe_add_func_uint16_t_u_u(((*l_816) &= (l_754[4][1] ^ (*g_267))), 0x636BL)) < 0x4C2FL))))) < p_17))) & p_17))) != 18446744073709551615UL) <= 0xB6962A5AL), (*g_430))), (*g_267))) , l_817[3][1][1]) , 0xE553L) | p_17), (*p_18))) , l_818)) == l_818) & p_17))
                { 
                    (*g_46) = ((void*)0 == g_819[4]);
                }
                else
                { 
                    int32_t l_824 = 1L;
                    int32_t l_830 = 0L;
                    int32_t l_831[4][1][3] = {{{(-7L),0xC937C166L,0xC937C166L}},{{0xC937C166L,0L,0x0BE5A17AL}},{{(-7L),0L,(-7L)}},{{1L,0xC937C166L,0x0BE5A17AL}}};
                    uint64_t l_833 = 18446744073709551611UL;
                    int i, j, k;
                    (*g_821) = &g_93;
                    --l_833;
                    l_753 &= ((safe_mod_func_uint8_t_u_u(((l_754[4][0] ^= (l_817[3][1][1].f1 , ((safe_lshift_func_uint8_t_u_u(p_17, (*g_267))) != ((253UL < (l_840 , (((safe_mul_func_int8_t_s_s((p_17 && l_812.f2), l_826)) || 0x533BED84AFFEE3ACLL) == (**g_429)))) == 0xA55CL)))) ^ 0x93L), p_17)) < 3L);
                    if (l_727)
                        continue;
                    return g_146;
                }
                for (g_470 = 0; (g_470 != 53); g_470++)
                { 
                    union U3 *l_845[6][5][2] = {{{&l_817[0][3][1],&l_817[2][2][0]},{&l_817[0][0][1],&l_817[3][1][1]},{(void*)0,&l_817[1][0][0]},{&l_817[2][2][0],(void*)0},{(void*)0,(void*)0}},{{&l_817[2][2][0],&l_817[1][0][0]},{(void*)0,&l_817[3][1][1]},{&l_817[0][0][1],&l_817[2][2][0]},{&l_817[0][3][1],&l_817[0][0][1]},{&l_817[3][1][1],&g_434}},{{&l_817[3][1][1],&l_817[0][0][1]},{&l_817[0][3][1],&l_817[2][2][0]},{&l_817[0][0][1],&l_817[3][1][1]},{(void*)0,&l_817[1][0][0]},{&l_817[2][2][0],(void*)0}},{{(void*)0,(void*)0},{&l_817[2][2][0],&l_817[1][0][0]},{(void*)0,&l_817[3][1][1]},{&l_817[0][0][1],&l_817[2][2][0]},{&l_817[0][3][1],&l_817[0][0][1]}},{{&l_817[3][1][1],&g_434},{&l_817[3][1][1],&l_817[0][0][1]},{&l_817[0][3][1],&l_817[2][2][0]},{&l_817[0][0][1],&l_817[3][1][1]},{(void*)0,&l_817[1][0][0]}},{{&l_817[2][2][0],(void*)0},{(void*)0,(void*)0},{&l_817[2][2][0],&l_817[1][0][0]},{(void*)0,&l_817[3][1][1]},{&l_817[0][0][1],&l_817[2][2][0]}}};
                    union U3 **l_848[1];
                    union U6 ***l_854 = &l_851;
                    union U6 ****l_853 = &l_854;
                    int32_t l_867 = 0xAF824CAEL;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_848[i] = &g_847;
                    (*g_846) = l_845[1][0][0];
                    l_849 = (void*)0;
                    (*l_853) = l_850;
                    l_867 = (safe_add_func_uint16_t_u_u(((*l_816) = 0x7EECL), (safe_add_func_uint8_t_u_u(0x24L, (+((safe_sub_func_uint8_t_u_u(l_840.f2, (((safe_rshift_func_uint16_t_u_s((p_17 ^ (l_864[1] != (l_817[3][1][1].f0 , (l_865 , l_866)))), g_143.f0)) , g_636[1]) , p_17))) || p_17))))));
                }
            }
            for (g_93.f0 = 0; (g_93.f0 <= 0); g_93.f0 += 1)
            { 
                int32_t l_880 = (-1L);
                int32_t l_881 = 1L;
                int32_t l_882 = 1L;
                l_849 = l_849;
                for (l_705 = 0; (l_705 <= 0); l_705 += 1)
                { 
                    if ((*p_18))
                        break;
                    l_754[3][1] ^= ((0x9BE698DBB70F7136LL <= (safe_lshift_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(((safe_sub_func_uint64_t_u_u(((void*)0 == &l_727), g_434.f1)) || p_17))), 5))) && (65534UL == (safe_sub_func_uint32_t_u_u((l_878 != g_879), (*g_290)))));
                }
                for (l_595 = 0; (l_595 >= 0); l_595 -= 1)
                { 
                    uint64_t l_883 = 0xBA05C152BC62CAE2LL;
                    l_883++;
                    l_886++;
                    if ((*p_18))
                        continue;
                }
            }
            if ((l_889[0] == l_889[0]))
            { 
                int8_t l_908 = 0x39L;
                if (g_93.f0)
                    goto lbl_890;
                for (g_136 = 0; (g_136 <= 0); g_136 += 1)
                { 
                    uint32_t l_891[5][4][2] = {{{0x05531B0EL,18446744073709551614UL},{0x2AEC6217L,0xF83818C9L},{9UL,9UL},{0x05531B0EL,9UL}},{{9UL,0xF83818C9L},{0x2AEC6217L,18446744073709551614UL},{0x05531B0EL,0x2AEC6217L},{18446744073709551614UL,0xF83818C9L}},{{18446744073709551614UL,0x2AEC6217L},{0x05531B0EL,18446744073709551614UL},{0x2AEC6217L,0xF83818C9L},{9UL,9UL}},{{0x05531B0EL,9UL},{9UL,0xF83818C9L},{0x2AEC6217L,18446744073709551614UL},{0x05531B0EL,0x2AEC6217L}},{{18446744073709551614UL,0xF83818C9L},{18446744073709551614UL,0x2AEC6217L},{0x05531B0EL,18446744073709551614UL},{0x2AEC6217L,0xF83818C9L}}};
                    uint8_t **l_901 = &g_267;
                    uint8_t **l_902 = &l_900;
                    union U1 l_905[7][2] = {{{0x76L},{0x76L}},{{0x76L},{1UL}},{{255UL},{0UL}},{{1UL},{0UL}},{{255UL},{1UL}},{{0x76L},{0x76L}},{{0x76L},{1UL}}};
                    int32_t l_907 = 0x9D98AEE3L;
                    union U4 **l_909 = &g_822;
                    union U3 *l_910 = &g_434;
                    union U3 **l_911[6][2] = {{&g_847,&l_849},{&g_847,&l_849},{&g_847,&l_849},{&g_847,&l_849},{&g_847,&l_849},{&g_847,&l_849}};
                    int i, j, k;
                    l_891[2][3][0] |= 0xEBC35DE9L;
                    l_753 |= (safe_add_func_uint8_t_u_u((g_333 |= (l_907 = ((0xB368BD2CD7E29BA3LL < ((((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(((((*l_902) = ((*l_901) = l_900)) == &g_636[1]) && ((safe_mul_func_int16_t_s_s(g_9, ((-6L) | (p_17 & (l_905[5][1] , (***g_309)))))) || (*g_498))), l_906[4][4])), 6)) >= 0x474F2FABEBB50EFALL), (**g_52))) ^ 1L) >= (**g_52)) == 0L)) & 0x1C0DA3B4CB1C57DDLL))), l_908));
                    (*l_909) = (*g_821);
                    (*g_846) = l_910;
                    (*g_46) ^= l_905[5][1].f0;
                }
            }
            else
            { 
                const uint8_t *l_915 = (void*)0;
                const uint8_t **l_914 = &l_915;
                uint8_t **l_918 = (void*)0;
                uint8_t ***l_919 = (void*)0;
                int32_t l_926 = 1L;
                union U2 **l_955 = &g_820[0][2][5];
                (*g_46) = ((((safe_rshift_func_uint16_t_u_u(((g_133 , (((*l_914) = l_900) != l_900)) >= (65535UL | 0xA9CCL)), (((safe_div_func_uint64_t_u_u((((l_920 = l_918) != (void*)0) ^ l_754[4][1]), p_17)) != g_91) || p_17))) != l_754[4][2]) != g_119[0][3]) & (*p_18));
                for (g_185.f2 = 0; (g_185.f2 < 19); g_185.f2 = safe_add_func_uint32_t_u_u(g_185.f2, 8))
                { 
                    uint64_t l_931 = 6UL;
                    int32_t *l_937 = &g_434.f2;
                    uint8_t **l_952 = &g_267;
                    int64_t *l_953[4][6] = {{&l_512,&l_865.f2,&l_865.f2,&l_865.f2,&l_865.f2,&l_512},{&l_865.f0,&l_512,&l_865.f2,&l_512,&l_865.f0,&l_865.f0},{&l_817[3][1][1].f0,&l_512,&l_512,&l_817[3][1][1].f0,&l_865.f2,&l_817[3][1][1].f0},{&l_817[3][1][1].f0,&l_865.f2,&l_817[3][1][1].f0,&l_512,&l_512,&l_817[3][1][1].f0}};
                    int i, j;
                    l_931 = (((~p_17) > (safe_mul_func_uint16_t_u_u(65535UL, l_926))) != (safe_mul_func_uint16_t_u_u((**g_429), (safe_mod_func_int64_t_s_s(g_119[0][3], 0x2A204AFEF80FDF67LL)))));
                    l_926 = (safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(((l_936 , ((*l_937) = p_17)) , p_17), p_17)), (safe_add_func_int64_t_s_s((p_17 && (*p_18)), (l_926 != (*g_46))))));
                    (*g_46) = (*p_18);
                    (*g_46) = ((safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(((((safe_div_func_int16_t_s_s((p_17 < ((*g_286) , (0xF0L ^ (safe_mod_func_int64_t_s_s((g_447[3][2][0] , (g_434.f0 = (((safe_div_func_int16_t_s_s(0L, (safe_div_func_uint8_t_u_u((l_952 != (void*)0), p_17)))) & 4L) > p_17))), 2L))))), g_774)) | g_136) , p_17) , 3UL), l_926)), g_7)) , (*p_18));
                }
                l_754[0][1] = l_754[3][2];
                if (l_708)
                    goto lbl_956;
lbl_956:
                (*l_955) = l_954;
                (*g_46) = ((0xD5CCC8F0L >= p_17) > (l_708 <= (l_708 ^ p_17)));
            }
        }
        if (((l_957[0] != l_957[0]) , ((((safe_rshift_func_int8_t_s_s(((((g_961 = &l_657) == ((((*g_822) = (**g_821)) , l_963) , &g_962)) >= (safe_mod_func_int32_t_s_s(l_727, 4294967295UL))) > g_7), (*g_53))) || p_17) , l_753) < 251UL)))
        { 
            union U2 l_981 = {0x6FL};
            int16_t *l_982[7][4] = {{(void*)0,&g_200[0],(void*)0,(void*)0},{&g_200[0],&g_200[0],&g_509,&g_200[0]},{&g_200[0],(void*)0,(void*)0,&g_200[0]},{(void*)0,&g_200[0],(void*)0,(void*)0},{&g_200[0],&g_200[0],&g_509,&g_200[0]},{&g_200[0],(void*)0,(void*)0,&g_200[0]},{(void*)0,&g_200[0],(void*)0,(void*)0}};
            int32_t l_998 = 1L;
            int32_t l_999[3][6][6] = {{{3L,0x0282FCA8L,(-1L),0x0282FCA8L,3L,0L},{0L,(-1L),0xFA6B7C5CL,1L,0x0282FCA8L,(-1L)},{4L,0xD12412CDL,(-1L),(-1L),0xD12412CDL,(-1L)},{1L,0x59B634F5L,0xFA6B7C5CL,3L,4L,0L},{0xD12412CDL,0L,(-1L),4L,9L,1L},{0xD12412CDL,3L,(-1L),3L,0xCFF6D861L,(-8L)}},{{1L,4L,0L,(-1L),(-1L),0L},{4L,4L,0x81A7C9D6L,1L,0xCFF6D861L,(-1L)},{0L,3L,(-7L),0x0282FCA8L,9L,0x81A7C9D6L},{3L,0L,(-7L),0x59B634F5L,4L,(-1L)},{(-1L),0x59B634F5L,0x81A7C9D6L,0L,0xD12412CDL,0L},{0L,0xD12412CDL,0L,0L,0x0282FCA8L,(-8L)}},{{(-1L),(-1L),(-1L),0x59B634F5L,3L,1L},{3L,0x0282FCA8L,(-1L),0x0282FCA8L,3L,0L},{0L,(-1L),0xFA6B7C5CL,1L,0x0282FCA8L,(-1L)},{4L,0xD12412CDL,(-1L),(-1L),0xD12412CDL,(-1L)},{1L,0x59B634F5L,0xFA6B7C5CL,3L,4L,0L},{0xD12412CDL,0L,(-1L),4L,9L,1L}}};
            int64_t ***l_1022 = (void*)0;
            int64_t ****l_1021 = &l_1022;
            int8_t l_1034[6] = {0x69L,0x69L,0x04L,0x69L,0x69L,0x04L};
            uint32_t l_1035 = 0xE2DC9E0EL;
            union U3 l_1039 = {-5L};
            int32_t l_1096 = 0x02EBDA30L;
            uint32_t ***l_1144 = (void*)0;
            union U4 l_1163 = {4UL};
            union U5 l_1167[2] = {{0x064AL},{0x064AL}};
            int i, j, k;
            if ((safe_mul_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((((!((((((safe_add_func_uint64_t_u_u(l_754[2][1], (((safe_add_func_int16_t_s_s(((*l_524) = ((safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s(((((l_981 , (**l_656)) != l_982[4][0]) > l_981.f0) & (safe_mod_func_uint16_t_u_u((((*g_267) != (*g_267)) & l_754[3][2]), l_981.f0))), p_17)), l_981.f0)) == 0xD3L)), p_17)) && l_708) < 4294967295UL))) , l_985) && l_985) >= l_727) != p_17) >= (*g_46))) && l_754[2][1]) , (-1L)), (*p_18))) == p_17), 0xF4L)) > p_17), 0x07C7L)))
            { 
                uint16_t l_993[5];
                int32_t l_1000 = 0xEFD8954AL;
                int32_t l_1001 = 0xF2C2848BL;
                int i;
                for (i = 0; i < 5; i++)
                    l_993[i] = 0x7FE1L;
                if ((*p_18))
                { 
                    int16_t l_986 = 0x968DL;
                    int32_t l_987 = (-9L);
                    int32_t l_988 = 0xD1046B41L;
                    int32_t l_989[5][7] = {{0xCCB195CAL,6L,0xCCB195CAL,0xCCB195CAL,6L,0xCCB195CAL,0xCCB195CAL},{0x5928D046L,0x5928D046L,(-2L),0x5928D046L,0x5928D046L,(-2L),0x5928D046L},{6L,0xCCB195CAL,0xCCB195CAL,6L,0xCCB195CAL,0x4D482949L,0xCCB195CAL},{(-2L),3L,(-2L),(-2L),3L,(-2L),(-2L)},{0xCCB195CAL,0xCCB195CAL,6L,0xCCB195CAL,0xCCB195CAL,6L,0xCCB195CAL}};
                    uint8_t l_990 = 255UL;
                    int i, j;
                    ++l_990;
                    return g_146;
                }
                else
                { 
                    int64_t *l_996[3][1];
                    int32_t l_997 = 0xCF67F4E9L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_996[i][j] = &l_963.f0;
                    }
                    l_993[1] ^= 0x34BD2FC5L;
                    l_997 ^= ((g_185.f2 |= (!(65533UL && (p_17 != (((*g_961) == (void*)0) != (l_995[3] == (void*)0)))))) & ((((void*)0 == (**g_450)) | 0x54BA5DBBL) == g_434.f0));
                }
                g_1002[5][0]++;
                for (l_865.f2 = 0; (l_865.f2 <= 17); ++l_865.f2)
                { 
                    int16_t l_1013[5] = {0L,0L,0L,0L,0L};
                    int64_t *****l_1023 = &l_1021;
                    int32_t l_1028 = 0xBA8CA99EL;
                    int i;
                }
                if ((1UL & (safe_mul_func_uint8_t_u_u(0x82L, (safe_sub_func_int64_t_s_s(((l_981 , (l_1035 = (!l_1034[2]))) || (+((((p_17 != (--(**l_866))) | (l_1039 , (-1L))) || 0L) < p_17))), l_985))))))
                { 
                    (*g_202) = p_18;
                    l_754[2][1] ^= (*g_203);
                    return l_643;
                }
                else
                { 
                    return l_643;
                }
            }
            else
            { 
                union U2 **l_1051 = &l_954;
                union U2 ***l_1050 = &l_1051;
                uint64_t l_1056 = 2UL;
                int32_t l_1064 = 4L;
                uint32_t ***l_1070 = &g_289;
                uint32_t ****l_1091 = &l_1070;
                int8_t l_1098 = 1L;
                int32_t l_1099 = (-7L);
                int32_t l_1102 = 0L;
                uint16_t l_1117 = 1UL;
                if ((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_u(((safe_div_func_uint8_t_u_u((p_17 <= (safe_rshift_func_uint8_t_u_s((5UL == ((g_1049 = l_1048) == ((*l_1050) = &g_820[0][2][5]))), p_17))), ((*g_267) = (safe_add_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((*g_286) & g_470), 65535UL)), p_17))))) | 5UL), l_1034[4])) < l_1056), p_17)))
                { 
                    uint8_t *l_1061 = &l_906[4][4];
                    uint8_t **l_1062 = &g_267;
                    int32_t *l_1063 = (void*)0;
                    uint16_t *l_1065[5] = {&g_774,&g_774,&g_774,&g_774,&g_774};
                    int32_t l_1066 = 0x5BB95BEBL;
                    int32_t l_1067 = (-1L);
                    union U2 l_1072 = {0x63L};
                    uint32_t ****l_1090[7][2][2] = {{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}},{{&l_1070,&l_1070},{&l_1070,&l_1070}}};
                    uint64_t *l_1092 = &g_434.f3;
                    int32_t l_1100 = 0L;
                    int i, j, k;
                    l_1071 |= (safe_mul_func_int8_t_s_s((((safe_mod_func_int16_t_s_s(((***g_961) = (&g_636[1] == ((*l_1062) = l_1061))), (l_754[2][1] ^= (l_753 ^= (((l_1064 |= (l_1012 ^ l_1034[2])) , (g_447[3][0][0] = l_981.f0)) > (--g_91)))))) > ((((l_998 = (((l_1070 != (void*)0) , (*g_822)) , (**g_52))) >= 0x2AL) , (-1L)) || 0x5BL)) | p_17), p_17));
                    l_1012 = (l_1072 , (l_999[0][2][3] = (safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u((((65531UL <= (!((((**g_52) = (safe_rshift_func_uint16_t_u_s((l_981 , (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((***g_961) & ((safe_mul_func_int8_t_s_s((((*l_1092) = (l_1088 != (l_1091 = l_1090[0][1][1]))) | (safe_div_func_int64_t_s_s(0L, p_17))), 0L)) > l_1095)), p_17)), p_17))), l_1096))) != 0x84L) == g_1097))) >= (*g_430)) < (-6L)), p_17)) <= (***g_961)), 1))));
                    g_1103++;
                    l_1064 = (((0x7DE19621L <= ((*g_267) ^ (p_17 > ((*l_1092) = (l_1067 <= g_636[0]))))) ^ (l_1099 = l_999[2][5][1])) < (0x85L > p_17));
                }
                else
                { 
                    union U6 l_1106 = {-9L};
                    union U3 l_1107 = {0x26C1D4A37A26169BLL};
                    int32_t l_1110 = 0x548EADB5L;
                    union U2 *l_1113 = &l_981;
                    uint32_t ***l_1128[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1128[i] = &l_866;
                    l_999[2][0][1] = (((l_1106 , l_1107) , (safe_lshift_func_int8_t_s_s(((((l_1110 = (*p_18)) < ((p_17 && 0x3260L) >= ((((l_1113 == l_954) >= p_17) && l_1039.f1) == 0xDB41L))) , 65533UL) >= l_1034[0]), 4))) | p_17);
                    (*g_1115) = ((*g_202) = l_1114);
                    (*l_1114) &= (l_1102 |= l_998);
                    --l_1117;
                    l_1064 = (safe_mod_func_uint32_t_u_u(((safe_div_func_int16_t_s_s(((safe_div_func_uint64_t_u_u(g_133, g_434.f2)) && (((*l_1114) &= p_17) , (safe_lshift_func_uint16_t_u_s(4UL, ((*l_524) ^= ((0xB1L >= (((g_146 = g_146) , l_1128[3]) != (*l_1091))) >= p_17)))))), 0x089BL)) & g_761), (-10L)));
                }
                (*g_202) = &l_998;
            }
            (*g_202) = (void*)0;
            (*l_1114) &= (((*l_1024) = (*l_1021)) != (void*)0);
            for (g_761 = 0; (g_761 >= 0); g_761 -= 1)
            { 
                uint32_t l_1136 = 1UL;
                int32_t l_1140[6][5] = {{0x4D766C60L,0L,0x1D036FC1L,0L,0L},{0x3382B23DL,0xE905CD76L,0x3382B23DL,0x823C4F53L,8L},{0L,0L,0L,0L,0L},{0x3382B23DL,0L,0xE905CD76L,0x79D5EE44L,0xE905CD76L},{0x4D766C60L,0x4D766C60L,0L,0L,1L},{0L,0x3382B23DL,0x3382B23DL,0L,0xE905CD76L}};
                int32_t l_1166 = 2L;
                int i, j;
                p_18 = ((*g_202) = &l_595);
                (*g_202) = &l_999[0][2][3];
                g_1141++;
                for (l_865.f2 = 2; (l_865.f2 >= 0); l_865.f2 -= 1)
                { 
                    uint32_t ***l_1145 = &l_866;
                    l_1145 = l_1144;
                    if ((*p_18))
                        continue;
                }
                for (g_143.f0 = 0; (g_143.f0 <= 2); g_143.f0 += 1)
                { 
                    uint32_t l_1150 = 0x1EF61BE2L;
                    union U2 l_1164 = {0x6CL};
                    l_1166 ^= (l_1165[0] &= ((((safe_add_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((l_1096 | ((g_146 = func_28(l_1150, (l_1140[4][1] |= (safe_div_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(0UL, 5)) >= ((((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((((((*l_1114) = (*g_203)) && (safe_mod_func_int16_t_s_s(0xE630L, 1L))) , l_1163) , g_761) <= p_17), 18446744073709551606UL)), p_17)) || (*p_18)) || p_17) || g_312)), 0xA0L)) , l_1150) || (-1L)), g_447[1][0][0]))), l_1164, p_17)) , 0x4EE7C90DL)), (**g_52))) < g_434.f2), p_17)) , p_17) , p_17) == 65534UL));
                    return l_1167[0];
                }
            }
        }
        else
        { 
            return g_146;
        }
        (*l_1114) ^= 0L;
        l_754[2][1] = (l_1071 ^= (safe_div_func_uint8_t_u_u(((**g_52) <= (l_753 = (((*l_1114) = ((0x70348ADCL || 0xE24828C3L) || p_17)) == 0xE3D65894L))), (l_1173 &= ((safe_add_func_int64_t_s_s(p_17, (((((void*)0 != l_1172) , &g_1138[3]) != (void*)0) > 0xC3C9998CL))) == (*p_18))))));
    }
    return g_146;
}



static union U5  func_28(int64_t  p_29, int32_t  p_30, union U2  p_31, uint64_t  p_32)
{ 
    uint64_t l_489 = 0x069EF535DEE8C985LL;
    const uint32_t ***l_500 = &g_497;
    int32_t *l_501[5] = {&g_87.f0,&g_87.f0,&g_87.f0,&g_87.f0,&g_87.f0};
    union U5 l_502[1][3] = {{{65526UL},{65526UL},{65526UL}}};
    int i, j;
    l_489 ^= (safe_lshift_func_int16_t_s_s((0x90624D4CL && (*g_46)), 5));
    for (g_333 = 0; (g_333 <= 2); ++g_333)
    { 
        const uint32_t *l_494 = &g_119[0][4];
        const uint32_t **l_493 = &l_494;
        const uint32_t ***l_492 = &l_493;
        const uint32_t ****l_499[2];
        int i;
        for (i = 0; i < 2; i++)
            l_499[i] = &g_496[0][0];
        l_500 = l_492;
    }
    g_87.f0 |= ((*g_46) = (*g_46));
    p_30 = (0x4553L & 0x1C38L);
    return l_502[0][2];
}



static uint16_t  func_35(int32_t * p_36, union U6  p_37)
{ 
    union U6 *l_483 = &g_185;
    union U6 **l_482 = &l_483;
    int32_t *l_484 = (void*)0;
    (*l_482) = (p_37.f2 , &p_37);
    (*g_202) = l_484;
    return p_37.f3;
}



static int32_t * func_38(uint32_t  p_39, uint64_t  p_40, const int32_t  p_41, int16_t  p_42)
{ 
    union U5 l_460[1] = {{0UL}};
    union U2 *l_461 = &g_143;
    int8_t *l_468 = &g_143.f0;
    int16_t *l_469 = &g_200[3];
    union U2 **l_471 = &l_461;
    int64_t *l_477 = &g_434.f0;
    int64_t **l_476 = &l_477;
    union U4 l_478[3] = {{0x63L},{0x63L},{0x63L}};
    int32_t *l_479 = (void*)0;
    int32_t *l_480 = &g_47;
    int i;
    g_470 &= (safe_mul_func_int8_t_s_s(((*g_53) &= p_41), (((*l_469) = ((safe_mul_func_int8_t_s_s(((*l_468) = ((safe_mod_func_uint16_t_u_u(((l_460[0] , &g_143) == l_461), (safe_mul_func_uint16_t_u_u(((l_460[0].f0 | (safe_sub_func_int32_t_s_s((*g_46), (safe_sub_func_int8_t_s_s(p_42, (*g_267)))))) == g_136), p_42)))) <= 0x88ADDA7EL)), p_41)) , p_40)) >= g_87.f0)));
    (*l_471) = l_461;
    (*l_480) ^= ((safe_sub_func_int16_t_s_s((safe_add_func_int64_t_s_s((((0xFA72BA41L < l_460[0].f0) & ((l_476 == ((p_41 < l_460[0].f0) , (g_185 , (l_478[0] , (void*)0)))) < p_39)) == (-1L)), 0x554AEE74CE7D540CLL)), 3L)) == 0xD1L);
    return l_479;
}



static uint8_t  func_43(int16_t  p_44)
{ 
    union U0 l_68 = {0xC58D4CCFL};
    int8_t **l_440[2];
    int32_t *l_441 = &g_47;
    int32_t *l_442 = &g_47;
    int32_t *l_443 = (void*)0;
    int32_t *l_444 = &g_87.f0;
    int32_t *l_445 = &g_87.f0;
    int32_t *l_446[7][2][5] = {{{&g_47,&g_9,&g_47,&g_7,&g_7},{&g_7,&g_9,&g_7,&g_47,&g_7}},{{&g_47,&g_9,&g_47,&g_47,&g_7},{&g_9,(void*)0,(void*)0,&g_9,&g_7}},{{&g_47,&g_9,&g_47,&g_7,&g_9},{&g_47,&g_47,&g_7,&g_47,&g_47}},{{&g_9,&g_47,&g_47,&g_7,(void*)0},{&g_47,&g_47,&g_9,&g_9,&g_47}},{{&g_7,&g_47,&g_47,&g_47,(void*)0},{&g_47,&g_9,&g_47,&g_47,&g_47}},{{(void*)0,(void*)0,&g_9,&g_7,&g_9},{&g_47,&g_9,&g_47,&g_7,&g_7}},{{&g_7,&g_9,&g_7,&g_47,&g_7},{&g_47,&g_9,&g_47,&g_47,&g_7}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_440[i] = &g_53;
    if (p_44)
    { 
        (*g_46) = p_44;
    }
    else
    { 
        int16_t *l_69 = &g_70;
        union U2 l_71 = {0x33L};
        int32_t *l_72 = (void*)0;
        l_440[0] = func_48(g_52, (((~((safe_mod_func_uint8_t_u_u((((g_10.f2 , g_10.f2) || (safe_add_func_int16_t_s_s(((*l_69) = (safe_sub_func_int64_t_s_s(g_10.f1, ((safe_mul_func_int16_t_s_s((((+(((safe_add_func_int64_t_s_s((~(l_68 , l_68.f0)), g_47)) && g_7) , (-7L))) != g_9) , 0x3B64L), 0x76A9L)) < g_7)))), 0x382FL))) | 0x81L), l_68.f0)) ^ 0x0CE47CEEL)) <= 0xEC44L) , l_71), l_72);
    }
    ++g_447[3][2][0];
    if (g_185.f3)
        goto lbl_452;
lbl_452:
    (*g_450) = &g_429;
    (*l_441) |= ((*l_444) = p_44);
    return (*g_267);
}



static int8_t ** func_48(int8_t ** p_49, union U2  p_50, int32_t * p_51)
{ 
    union U1 l_111 = {247UL};
    int32_t l_128 = 0x0030B002L;
    int32_t l_132 = 0x11B6B2ACL;
    int32_t *l_140 = &g_9;
    int32_t **l_139 = &l_140;
    int64_t l_154 = 8L;
    union U3 l_225 = {0x0037571766888E9BLL};
    union U5 l_233 = {0x37ACL};
    uint8_t *l_248 = &l_111.f0;
    uint32_t **l_288 = (void*)0;
    int32_t l_323 = (-10L);
    const int16_t *l_369 = &g_200[0];
    union U2 *l_396 = (void*)0;
    union U6 l_411 = {0xD6829386120F54ECLL};
    union U3 *l_435 = (void*)0;
    union U3 *l_436 = (void*)0;
    union U3 *l_437 = &g_434;
    union U2 *l_438 = &g_143;
    if ((((void*)0 == (*g_52)) >= 0xDF54L))
    { 
        int16_t *l_86 = &g_70;
        int32_t l_89 = 0xF4FEF511L;
        int8_t l_120[7] = {0x7EL,0x7EL,0x7EL,0x7EL,0x7EL,0x7EL,0x7EL};
        int32_t l_131 = 0L;
        uint16_t *l_153 = &g_146.f0;
        const union U1 l_224 = {0x7AL};
        union U3 l_282 = {0x6B2D16ADB51A7784LL};
        volatile int64_t ** volatile l_287 = &g_286;
        union U6 l_300[3][5][4] = {{{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}}},{{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}}},{{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}},{{-1L},{0xD89DFC1571923A1ALL},{0x6F736BA97E8B93D0LL},{0xD89DFC1571923A1ALL}},{{-1L},{0x41F9110C65574E9DLL},{0x6F736BA97E8B93D0LL},{0x41F9110C65574E9DLL}}}};
        uint32_t **l_305 = (void*)0;
        int i, j, k;
        for (g_70 = (-22); (g_70 != (-13)); g_70 = safe_add_func_int64_t_s_s(g_70, 9))
        { 
            int32_t l_85[6][5];
            int16_t *l_88 = &g_70;
            uint16_t *l_90 = &g_91;
            int32_t *l_92 = &l_85[1][0];
            uint32_t *l_118 = &g_119[0][1];
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 5; j++)
                    l_85[i][j] = 0x152F54C4L;
            }
        }
        (*g_46) |= (g_11 < (safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s(((**l_139) >= (((((*l_153) = ((7UL || 5UL) | l_120[3])) < ((*l_86) = (-4L))) , (l_154 == 0L)) ^ g_87.f0)), 1)), l_131)));
        if ((safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(p_50.f0, (safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(0xCA99L, g_10.f2)), 7)))), (~l_131))))
        { 
            uint32_t l_166 = 6UL;
            uint8_t *l_173 = &g_93.f0;
            int32_t l_174 = 1L;
            int32_t *l_175 = &l_89;
            int32_t l_178 = 0x443286D5L;
            union U6 *l_184 = &g_185;
            if (((*l_175) = (l_174 = (safe_mul_func_int32_t_s_s(9L, (((*l_173) = ((((void*)0 == &g_47) < (((*l_86) ^= l_166) > (l_166 != (safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((((g_9 ^ ((((((l_166 > l_131) , (**p_49)) > p_50.f0) & g_10.f1) < (-3L)) >= g_87.f0)) ^ l_166) >= (-1L)), 0xD7L)), g_47))))) , g_87.f2)) > (**p_49)))))))
            { 
                int64_t l_187 = 0xAEBFCC9EAD4AB493LL;
                int32_t l_196 = 0x29B2269DL;
                const uint16_t *l_201 = &g_91;
                uint32_t l_205 = 18446744073709551615UL;
                int32_t **l_206 = &l_140;
                int8_t **l_227 = &g_53;
lbl_226:
                for (l_131 = 0; (l_131 > (-15)); l_131 = safe_sub_func_uint16_t_u_u(l_131, 4))
                { 
                    int8_t *l_182 = &g_143.f0;
                    int32_t *l_183 = &g_9;
                    union U6 **l_186 = &l_184;
                    uint8_t **l_194 = (void*)0;
                    uint8_t **l_195 = &l_173;
                    uint16_t *l_198 = &g_91;
                    int16_t *l_199 = &g_200[0];
                    (*g_46) |= ((**g_52) ^ (l_178 , ((*l_182) = (~(safe_rshift_func_int16_t_s_s(0x5482L, 12))))));
                    (*l_139) = l_183;
                    (*l_186) = l_184;
                    if (l_131)
                        break;
                    (*g_46) = ((l_187 ^ (safe_rshift_func_int16_t_s_s((((*l_199) = (safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((*l_198) |= (g_146.f0 |= ((l_196 |= ((g_143 , ((*l_195) = g_53)) != (void*)0)) | ((*l_86) &= (!(*l_140)))))), (*l_183))), (l_187 && (*l_175))))) & (*l_140)), 14))) & (**l_139));
                }
                if ((l_201 == (void*)0))
                { 
                    int32_t ***l_204 = &g_202;
                    const uint8_t *l_209 = (void*)0;
                    const uint8_t **l_208 = &l_209;
                    (*g_46) = ((((*l_204) = g_202) != ((l_205 == g_10.f1) , l_206)) != (!(*l_175)));
                    (**g_202) ^= (((**l_139) == (l_131 &= (g_53 != ((*l_208) = l_173)))) , (l_89 , (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((*l_153) = p_50.f0), ((((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(1UL, 2)), 3)) != ((*l_175) ^= ((safe_mod_func_int8_t_s_s((safe_add_func_int64_t_s_s((l_224 , l_120[5]), 0L)), 1L)) || 0xB9FCL))) < 1UL) || p_50.f0))), g_10.f1)), l_224.f0))));
                    (**g_202) ^= (((l_225 , &l_175) != &g_203) == g_185.f1);
                    if (g_9)
                        goto lbl_226;
                }
                else
                { 
                    return l_227;
                }
                for (g_185.f3 = 19; (g_185.f3 < 6); g_185.f3--)
                { 
                    return &g_53;
                }
            }
            else
            { 
                int8_t *l_234 = &g_143.f0;
                uint8_t *l_235 = &l_111.f0;
                int8_t *l_236 = &l_120[6];
                int32_t l_245 = 0L;
                (**g_202) ^= (((((safe_rshift_func_int16_t_s_s(p_50.f0, 0)) && p_50.f0) > ((((*l_236) ^= (safe_unary_minus_func_uint16_t_u((l_233 , (((*l_234) |= (**p_49)) ^ ((*l_235) ^= ((*l_173) = g_11))))))) && (safe_rshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((safe_div_func_int64_t_s_s(((0xD09CL == ((safe_lshift_func_uint16_t_u_u(l_245, 10)) , 0x721CL)) <= p_50.f0), g_70)), g_185.f2)), p_50.f0))) <= p_50.f0)) > l_89) & p_50.f0);
            }
        }
        else
        { 
            int64_t *l_249[2];
            int32_t l_250[5];
            union U0 l_281 = {0x73132987L};
            union U6 *l_303[1][7][1] = {{{&l_300[1][3][3]},{&l_300[1][3][1]},{&l_300[1][3][3]},{&l_300[1][3][1]},{&l_300[1][3][3]},{&l_300[1][3][1]},{&l_300[1][3][3]}}};
            union U6 **l_302[5][5][3] = {{{&l_303[0][5][0],&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][1][0],&l_303[0][1][0],(void*)0},{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][1][0],&l_303[0][3][0],&l_303[0][6][0]},{&l_303[0][2][0],&l_303[0][1][0],&l_303[0][1][0]}},{{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][1][0]},{(void*)0,&l_303[0][2][0],&l_303[0][1][0]},{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][6][0]},{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][1][0]},{(void*)0,&l_303[0][1][0],(void*)0}},{{(void*)0,&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][2][0],&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][2][0],&l_303[0][1][0],&l_303[0][1][0]},{(void*)0,&l_303[0][1][0],&l_303[0][2][0]},{&l_303[0][3][0],&l_303[0][1][0],&l_303[0][3][0]}},{{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][5][0]},{&l_303[0][1][0],&l_303[0][1][0],(void*)0},{&l_303[0][1][0],&l_303[0][2][0],&l_303[0][1][0]},{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][1][0],&l_303[0][1][0],&l_303[0][1][0]}},{{&l_303[0][1][0],&l_303[0][3][0],&l_303[0][2][0]},{&l_303[0][1][0],&l_303[0][1][0],(void*)0},{&l_303[0][3][0],&l_303[0][1][0],&l_303[0][1][0]},{(void*)0,&l_303[0][1][0],&l_303[0][1][0]},{&l_303[0][2][0],&l_303[0][1][0],&l_303[0][1][0]}}};
            uint32_t ***l_306 = &g_289;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_249[i] = &g_185.f0;
            for (i = 0; i < 5; i++)
                l_250[i] = (-3L);
            if (((safe_add_func_uint8_t_u_u(((l_250[2] = ((l_248 = g_53) == (l_131 , g_53))) < (g_10.f0 || ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(g_119[0][1], 9)), ((safe_sub_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((g_143 , ((**g_52) = (&g_119[0][1] != p_51))), (**l_139))) , (-2L)), (-1L))) < l_224.f0))) <= (**l_139)))), (*l_140))) <= 8L))
            { 
                uint8_t **l_268 = &l_248;
                int32_t l_275 = 1L;
                uint64_t *l_276[2];
                uint32_t **l_291 = (void*)0;
                int i;
                for (i = 0; i < 2; i++)
                    l_276[i] = &l_225.f3;
                (*l_139) = (*g_202);
                (*g_46) = ((~(safe_div_func_int8_t_s_s(l_89, 0x35L))) | (~(0L == (l_131 = ((((!(safe_sub_func_uint32_t_u_u(((*l_140) ^= g_3), (0x0642ACEBL < 0x3B60CE8AL)))) | ((l_268 = g_266) != &g_267)) , (void*)0) != (void*)0)))));
                if (((safe_sub_func_uint16_t_u_u(p_50.f0, 0xED10L)) > ((safe_add_func_int16_t_s_s((g_11 || (p_50.f0 , (safe_mul_func_uint16_t_u_u(0x77AAL, ((*l_86) ^= (((g_185.f3--) || (g_185.f3 |= (safe_sub_func_int8_t_s_s(((l_281 , ((l_282 , l_86) == l_153)) > (-4L)), (-5L))))) >= (**p_49))))))), g_9)) , 0x1ADAE8A341D8F6A0LL)))
                { 
                    int32_t * const l_283 = &g_3;
                    int32_t **l_284 = &l_140;
                    (*l_139) = (*g_202);
                    (*g_202) = (*g_202);
                    (*l_284) = l_283;
                    (*l_284) = &l_250[2];
                    (**l_284) = p_50.f0;
                }
                else
                { 
                    l_287 = g_285[1][2];
                    (*g_202) = &l_131;
                }
                (*g_203) &= (l_288 == (l_291 = g_289));
            }
            else
            { 
                int16_t l_294 = 2L;
                uint64_t *l_301 = &g_185.f3;
                int8_t **l_304[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_304[i] = &g_53;
                if ((safe_rshift_func_int16_t_s_s((((l_294 , (g_295 , (+(((((safe_rshift_func_int8_t_s_s((!(l_300[1][3][1] , (((void*)0 == &g_200[0]) || g_70))), 3)) == ((((((*l_301) = 0UL) , 8L) > (-1L)) > 0x042340A125447356LL) , (*g_203))) & 65530UL) , l_302[1][0][1]) != (void*)0)))) || (**g_202)) , g_10.f3), 9)))
                { 
                    return l_304[0];
                }
                else
                { 
                    (*l_139) = &l_250[2];
                    (*g_202) = p_51;
                }
            }
            l_132 |= ((**l_139) = (((((*l_153) &= (&g_290 != ((*l_306) = l_305))) ^ (l_224.f0 & 0UL)) , &l_305) == g_309));
        }
    }
    else
    { 
        int32_t l_321[4] = {7L,7L,7L,7L};
        int64_t *l_322 = &g_185.f0;
        int32_t *l_324 = &g_47;
        int i;
        (*l_324) ^= (0x67BABF17A3B1E4C7LL < (safe_div_func_uint16_t_u_u(g_9, ((g_295 , ((safe_add_func_uint64_t_u_u((g_87.f2 & (safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((((((**g_266) = (((l_321[0] <= ((*l_322) = (((g_93 , g_10.f1) <= 65535UL) != 0x0B4B0661EEF8BF8ALL))) || l_323) != l_321[0])) && p_50.f0) < g_87.f2) < p_50.f0), (**l_139))) > 6UL), g_54[0][3]))), 0L)) != 0x1561CB25L)) ^ p_50.f0))));
    }
    for (l_225.f0 = 0; (l_225.f0 <= 5); l_225.f0 += 1)
    { 
        int32_t l_325 = 0xED64C805L;
        int8_t **l_326 = &g_53;
        int32_t l_331 = 0L;
        int32_t l_332 = 0x659C981EL;
        int16_t *l_340 = &l_225.f1;
        union U2 l_361 = {0x5DL};
        int16_t l_365 = 1L;
        int i;
        if ((l_325 = g_200[l_225.f0]))
        { 
            return l_326;
        }
        else
        { 
            int32_t *l_327 = (void*)0;
            int32_t *l_328 = &l_325;
            int32_t *l_329 = &l_323;
            int32_t *l_330[4] = {&l_132,&l_132,&l_132,&l_132};
            uint8_t *l_362 = (void*)0;
            uint8_t *l_363 = (void*)0;
            uint8_t *l_364 = &g_333;
            int8_t *l_366 = &l_361.f0;
            int8_t *l_367 = &g_143.f0;
            uint64_t *l_368 = &g_136;
            int i;
            g_333++;
            if ((safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((0L & (l_340 != ((((l_233 , ((*g_286) > (safe_sub_func_uint64_t_u_u((p_50.f0 >= ((safe_mod_func_uint16_t_u_u((((*l_368) = (safe_sub_func_int32_t_s_s((~((((*l_367) &= (safe_mul_func_int8_t_s_s(((*l_366) = (safe_div_func_int32_t_s_s((~((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u(((*l_364) &= ((*l_248) = ((--(*g_267)) && ((l_361 , &g_310) != (void*)0)))), 0x50L)), l_365)), p_50.f0)) == p_50.f0)), 1UL))), 255UL))) < l_331) ^ p_50.f0)), 0x09CD27E3L))) & 5L), g_119[0][1])) && p_50.f0)), 18446744073709551615UL)))) < (-1L)) && p_50.f0) , l_369))), l_331)), 1)))
            { 
                uint16_t *l_372 = &g_146.f0;
                uint16_t *l_375[5][1][4] = {{{(void*)0,&l_233.f0,&l_233.f0,&l_233.f0}},{{(void*)0,(void*)0,&g_11,&g_11}},{{(void*)0,&g_91,&l_233.f0,(void*)0}},{{(void*)0,&g_11,(void*)0,&l_233.f0}},{{&l_233.f0,&g_11,&g_11,(void*)0}}};
                int64_t *l_376[1][5][1] = {{{(void*)0},{&g_185.f2},{(void*)0},{&g_185.f2},{(void*)0}}};
                uint64_t l_377 = 18446744073709551615UL;
                int32_t l_382[7] = {(-1L),(-1L),8L,(-1L),(-1L),8L,(-1L)};
                int32_t l_395 = 0xAC3A3CEEL;
                uint8_t **l_398[6][6][7] = {{{&l_364,&l_362,&g_267,(void*)0,&l_363,(void*)0,&l_363},{&l_364,&g_267,&g_267,&l_364,(void*)0,&l_362,(void*)0},{(void*)0,&l_248,(void*)0,&g_267,&l_248,(void*)0,&l_364},{&l_364,&g_267,&l_364,(void*)0,&l_362,&l_362,&l_362},{&l_364,&l_363,&l_248,&l_362,(void*)0,&l_248,&l_248},{&g_267,&l_362,(void*)0,&l_362,&g_267,&l_362,&l_364}},{{&l_363,&l_248,&l_364,&l_364,(void*)0,&l_364,&g_267},{&l_248,&g_267,(void*)0,&l_363,(void*)0,(void*)0,(void*)0},{&l_363,&l_364,&g_267,&l_364,(void*)0,(void*)0,&l_364},{&g_267,(void*)0,&l_364,&l_364,(void*)0,&g_267,(void*)0},{&l_364,&g_267,&g_267,&g_267,(void*)0,(void*)0,&l_363},{&l_362,&l_362,&l_362,&l_363,(void*)0,(void*)0,&g_267}},{{&g_267,&g_267,&l_362,(void*)0,&g_267,(void*)0,&l_364},{&l_364,(void*)0,(void*)0,&l_364,(void*)0,(void*)0,&l_364},{(void*)0,&l_364,&l_364,(void*)0,(void*)0,(void*)0,&l_363},{&l_248,&g_267,&l_363,&g_267,&l_364,(void*)0,&l_364},{(void*)0,&l_248,&l_364,&l_364,&l_362,&g_267,&l_362},{&l_248,&l_362,(void*)0,&l_248,&l_248,(void*)0,&l_362}},{{&l_364,&l_363,&l_362,&l_362,&l_362,(void*)0,&l_364},{&g_267,(void*)0,&l_362,&l_364,&l_364,&l_364,&l_363},{&l_362,&l_364,&g_267,&l_362,&l_363,&l_362,&l_364},{(void*)0,&l_363,&l_364,&l_248,&l_362,&l_248,&l_364},{(void*)0,(void*)0,&g_267,&l_364,&l_248,&l_362,&g_267},{&l_362,&l_362,(void*)0,&g_267,&g_267,&l_364,&l_363}},{{&g_267,(void*)0,&l_364,(void*)0,&l_248,&l_363,(void*)0},{&l_364,(void*)0,(void*)0,&l_364,&l_362,&l_362,&l_364},{&l_248,(void*)0,&l_248,(void*)0,&l_363,&l_248,(void*)0},{(void*)0,(void*)0,&l_364,&l_363,&l_364,&g_267,&g_267},{&l_248,&l_362,&l_362,&g_267,&l_362,&l_248,&l_364},{(void*)0,(void*)0,&l_363,&l_364,&l_248,&l_362,&l_248}},{{&l_364,&l_363,&l_363,&l_364,&l_362,&l_363,&l_362},{&l_363,&l_362,&l_363,&l_248,(void*)0,(void*)0,&l_364},{(void*)0,&g_267,(void*)0,&l_364,(void*)0,&l_248,&l_363},{(void*)0,&l_248,&g_267,&l_248,&l_362,&l_364,&l_364},{&l_364,&l_248,&l_364,&l_248,&l_364,&l_362,&l_362},{&l_248,&g_267,&l_364,&l_364,&l_362,(void*)0,(void*)0}}};
                uint64_t l_408 = 0x1B832FB84948AC97LL;
                int i, j, k;
                (*l_329) = p_50.f0;
                if (p_50.f0)
                    continue;
                if (((safe_mul_func_uint16_t_u_u(((g_91 = (--(*l_372))) > (l_382[5] = (((g_200[l_225.f0] = 8L) & p_50.f0) < ((((*l_328) = ((((l_377 &= (p_51 != l_329)) > ((p_49 != (void*)0) , (safe_add_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(p_50.f0, 0x912F0F49DFCFB0E2LL)) && p_50.f0), g_10.f2)))) , (void*)0) != (void*)0)) & p_50.f0) ^ 4294967291UL)))), g_54[0][3])) || g_312))
                { 
                    int16_t l_393[1][5];
                    int32_t l_394 = 0xFB616BFCL;
                    union U2 **l_397 = &l_396;
                    uint8_t ***l_399 = &g_266;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_393[i][j] = (-1L);
                    }
                    l_395 ^= (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((!g_47), (((safe_unary_minus_func_uint32_t_u((((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s((((((l_393[0][0] ^= 4294967295UL) , g_146) , g_10) , (**g_52)) < 6UL), p_50.f0)) == g_185.f2), l_394)) <= 9UL) == 0x356FL))) , g_143) , (*g_267)))), 7));
                    (*l_397) = l_396;
                    (*l_328) &= (((*l_399) = l_398[4][2][4]) != &l_248);
                }
                else
                { 
                    int i;
                    (*l_328) = (safe_mod_func_int8_t_s_s(((l_365 | ((5L | g_135) < (safe_rshift_func_uint16_t_u_s((0x4B073F6DD1D8D233LL > (g_136--)), (g_200[l_225.f0] ^= (safe_div_func_int32_t_s_s((l_408 ^= (((&p_50 == (p_50.f0 , &g_143)) >= 0xDDD0L) != (**p_49))), p_50.f0))))))) <= 0UL), p_50.f0));
                    (*l_328) |= (((p_50.f0 <= p_50.f0) , (safe_lshift_func_int8_t_s_s(((*l_366) = (((*g_290) , (l_411 , (((safe_rshift_func_uint8_t_u_u(((+((safe_lshift_func_int16_t_s_s(p_50.f0, l_361.f0)) | (((**p_49) = (!(safe_div_func_uint32_t_u_u((**g_310), l_395)))) != p_50.f0))) , 0x98L), (*l_329))) >= p_50.f0) <= g_143.f0))) || p_50.f0)), (*l_329)))) , (*g_46));
                }
            }
            else
            { 
                uint32_t l_420[7] = {0x5F0EF499L,0UL,0UL,0x5F0EF499L,0UL,0UL,0x5F0EF499L};
                int i;
                for (l_411.f3 = 0; (l_411.f3 <= 5); l_411.f3 += 1)
                { 
                    ++l_420[6];
                    if (p_50.f0)
                        continue;
                    (*l_328) ^= 0xE1E51FCCL;
                }
                if (l_420[3])
                    continue;
            }
        }
    }
    for (g_70 = 0; (g_70 == (-21)); g_70 = safe_sub_func_uint8_t_u_u(g_70, 4))
    { 
        uint8_t **l_425 = (void*)0;
        uint8_t ***l_426 = &l_425;
        volatile uint16_t ** volatile l_433 = &g_430;
        (*g_46) |= (((*l_426) = l_425) == &g_267);
        for (l_411.f0 = (-26); (l_411.f0 != (-23)); l_411.f0++)
        { 
            volatile uint16_t ** volatile *l_432[5];
            int i;
            for (i = 0; i < 5; i++)
                l_432[i] = &g_429;
            l_433 = g_429;
        }
        if (p_50.f0)
            break;
    }
    l_438 = (((*l_437) = g_434) , (l_396 = &g_143));
    return p_49;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_10.f2, "g_10.f2", print_hash_value);
    transparent_crc(g_10.f3, "g_10.f3", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_119[i][j], "g_119[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_185.f0, "g_185.f0", print_hash_value);
    transparent_crc(g_185.f1, "g_185.f1", print_hash_value);
    transparent_crc(g_185.f2, "g_185.f2", print_hash_value);
    transparent_crc(g_185.f3, "g_185.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_200[i], "g_200[i]", print_hash_value);

    }
    transparent_crc(g_295.f0, "g_295.f0", print_hash_value);
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_431, "g_431", print_hash_value);
    transparent_crc(g_434.f0, "g_434.f0", print_hash_value);
    transparent_crc(g_434.f1, "g_434.f1", print_hash_value);
    transparent_crc(g_434.f2, "g_434.f2", print_hash_value);
    transparent_crc(g_434.f3, "g_434.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_447[i][j][k], "g_447[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_470, "g_470", print_hash_value);
    transparent_crc(g_509, "g_509", print_hash_value);
    transparent_crc(g_602, "g_602", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_636[i], "g_636[i]", print_hash_value);

    }
    transparent_crc(g_761, "g_761", print_hash_value);
    transparent_crc(g_762, "g_762", print_hash_value);
    transparent_crc(g_763, "g_763", print_hash_value);
    transparent_crc(g_766, "g_766", print_hash_value);
    transparent_crc(g_768, "g_768", print_hash_value);
    transparent_crc(g_774, "g_774", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1002[i][j], "g_1002[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1097, "g_1097", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1101[i][j][k], "g_1101[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1103, "g_1103", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1139[i], "g_1139[i]", print_hash_value);

    }
    transparent_crc(g_1141, "g_1141", print_hash_value);
    transparent_crc(g_1174.f0, "g_1174.f0", print_hash_value);
    transparent_crc(g_1175.f0, "g_1175.f0", print_hash_value);
    transparent_crc(g_1205, "g_1205", print_hash_value);
    transparent_crc(g_1275, "g_1275", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1399[i][j][k], "g_1399[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1413[i][j][k], "g_1413[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1420, "g_1420", print_hash_value);
    transparent_crc(g_1427, "g_1427", print_hash_value);
    transparent_crc(g_1428, "g_1428", print_hash_value);
    transparent_crc(g_1462, "g_1462", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
