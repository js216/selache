// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a51b45ca.c --- cctest case csmith_a51b45ca (csmith seed 2770027978)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe7c4eddc */
/* @exp_ticks 0x52b3 */
/* @sim_err 9382 */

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

// Options:   -s 2770027978 -o /tmp/csmith_gen_hzkucw04/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const volatile int8_t  f0;
   int8_t  f1;
};

struct S1 {
   volatile int8_t  f0;
   struct S0  f1;
   uint32_t  f2;
   volatile struct S0  f3;
   volatile uint32_t  f4;
   int32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile struct S0  f0;
   const uint8_t  f1;
   int32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

struct S3 {
   struct S0  f0;
   int32_t  f1;
   const volatile struct S0  f2;
   const int32_t  f3;
   volatile uint32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int16_t  f0;
   int16_t  f1;
   volatile struct S3  f2;
   struct S1  f3;
};
#pragma pack(pop)

union U5 {
   const volatile struct S0  f0;
   const volatile uint8_t  f1;
   const uint64_t  f2;
   volatile uint16_t  f3;
};

union U6 {
   volatile int32_t  f0;
   uint32_t  f1;
};

union U7 {
   struct S0  f0;
   int8_t  f1;
};

union U8 {
   uint64_t  f0;
   uint16_t  f1;
   int32_t  f2;
   volatile struct S1  f3;
};

union U9 {
   volatile uint32_t  f0;
};

union U10 {
   const int16_t  f0;
   const uint16_t  f1;
};

union U11 {
   const volatile uint16_t  f0;
   const int64_t  f1;
   struct S3  f2;
   volatile uint16_t  f3;
};


static int8_t g_2 = 0xDBL;
static uint64_t g_7[3][3] = {{0xB256CD219FA4A603LL,0x325CF162C80F3BBALL,0xB256CD219FA4A603LL},{0xB256CD219FA4A603LL,0x325CF162C80F3BBALL,0xB256CD219FA4A603LL},{0xB256CD219FA4A603LL,0x325CF162C80F3BBALL,0xB256CD219FA4A603LL}};
static int64_t g_18 = 0x59E478DFCE249562LL;
static volatile struct S3 g_36 = {{0x4CL,-4L},-4L,{0L,0x5FL},0x012CB5DCL,0xD1F91351L};
static volatile union U6 g_37[2] = {{4L},{4L}};
static volatile union U9 g_38 = {4294967295UL};
static volatile uint64_t g_42[4] = {1UL,1UL,1UL,1UL};
static uint32_t g_52 = 4294967291UL;
static union U5 g_55 = {{-1L,-6L}};
static volatile uint32_t g_77 = 18446744073709551615UL;
static volatile union U5 g_80 = {{1L,-3L}};
static uint32_t g_81 = 3UL;
static int16_t g_108 = 2L;
static uint32_t g_110 = 4294967289UL;
static struct S4 g_120 = {0x61DEL,0x61C4L,{{0xE7L,8L},1L,{0x4DL,0x88L},0x700432F2L,0x5FAC05FCL},{0xF6L,{7L,1L},4294967289UL,{0L,0L},0UL,1L}};
static int16_t g_121 = 0x8BE0L;
static int32_t g_122 = 0L;
static struct S2 g_139 = {{0xF7L,-8L},0x8DL,0x39B42ED1L,0x20081CEE78AC6A97LL};
static uint16_t g_153[2][5][1] = {{{0UL},{0UL},{0UL},{0UL},{0UL}},{{0UL},{0UL},{0UL},{0UL},{0UL}}};
static union U5 g_167 = {{1L,-1L}};
static union U8 g_182 = {0UL};
static volatile struct S4 g_198[5][5] = {{{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}},{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}},{0x0E5DL,1L,{{0xE2L,0L},-1L,{1L,0xCBL},0x092B1045L,0x44334F40L},{0xDFL,{0xA3L,0x95L},4294967288UL,{1L,0x3EL},4294967287UL,-4L}},{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}},{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}}},{{0xDAD2L,0x3BAFL,{{0xB3L,0x62L},1L,{-5L,0x4DL},-6L,4294967295UL},{0x3AL,{0xF2L,-1L},4294967289UL,{-1L,0x26L},0xA3159ADBL,-6L}},{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}},{0xDAD2L,0x3BAFL,{{0xB3L,0x62L},1L,{-5L,0x4DL},-6L,4294967295UL},{0x3AL,{0xF2L,-1L},4294967289UL,{-1L,0x26L},0xA3159ADBL,-6L}},{0xDAD2L,0x3BAFL,{{0xB3L,0x62L},1L,{-5L,0x4DL},-6L,4294967295UL},{0x3AL,{0xF2L,-1L},4294967289UL,{-1L,0x26L},0xA3159ADBL,-6L}},{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}}},{{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}},{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}},{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}},{5L,-1L,{{1L,0x41L},5L,{0x8DL,2L},-2L,2UL},{3L,{7L,0xF9L},4294967288UL,{0x1BL,0xC2L},0xB40A8872L,0xDFB2AA1FL}},{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}}},{{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}},{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}},{5L,-7L,{{0xABL,0L},0x6563EE52L,{-2L,-1L},2L,0xF5187878L},{0xDAL,{0xC2L,0x17L},0x4DA9278BL,{5L,0L},4294967293UL,-3L}},{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}},{0xA109L,0xDD9FL,{{-1L,0xFEL},0xD6841EEFL,{-2L,-10L},0xF5C477D8L,0x50401724L},{0x39L,{0xA3L,5L},1UL,{-3L,-9L},1UL,6L}}},{{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}},{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}},{0x0E5DL,1L,{{0xE2L,0L},-1L,{1L,0xCBL},0x092B1045L,0x44334F40L},{0xDFL,{0xA3L,0x95L},4294967288UL,{1L,0x3EL},4294967287UL,-4L}},{0x0E5DL,1L,{{0xE2L,0L},-1L,{1L,0xCBL},0x092B1045L,0x44334F40L},{0xDFL,{0xA3L,0x95L},4294967288UL,{1L,0x3EL},4294967287UL,-4L}},{-7L,9L,{{1L,0L},0xBA0BCDD2L,{0x21L,0xAEL},0xC54FD3AAL,4294967295UL},{0xE4L,{0x6CL,0x9BL},0x9CBAC53CL,{1L,0L},0x152DCB31L,-1L}}}};
static volatile uint64_t g_202 = 18446744073709551606UL;
static union U11 g_233 = {1UL};
static uint32_t g_255[3][4][1] = {{{0xF017ECE4L},{1UL},{0xF017ECE4L},{1UL}},{{0xF017ECE4L},{1UL},{0xF017ECE4L},{1UL}},{{0xF017ECE4L},{1UL},{0xF017ECE4L},{1UL}}};
static int32_t g_280 = 0xE7C17892L;
static volatile struct S2 g_304 = {{0x7DL,0x78L},3UL,8L,0x2222A849F018EC72LL};
static uint16_t g_330[3] = {65535UL,65535UL,65535UL};
static volatile struct S4 g_333[1][5] = {{{0x19DDL,1L,{{-6L,0x95L},1L,{5L,0x36L},0x50989D3AL,0xC46B0DBFL},{0L,{0x73L,-6L},4294967295UL,{0L,1L},4294967292UL,-1L}},{0x19DDL,1L,{{-6L,0x95L},1L,{5L,0x36L},0x50989D3AL,0xC46B0DBFL},{0L,{0x73L,-6L},4294967295UL,{0L,1L},4294967292UL,-1L}},{0x19DDL,1L,{{-6L,0x95L},1L,{5L,0x36L},0x50989D3AL,0xC46B0DBFL},{0L,{0x73L,-6L},4294967295UL,{0L,1L},4294967292UL,-1L}},{0x19DDL,1L,{{-6L,0x95L},1L,{5L,0x36L},0x50989D3AL,0xC46B0DBFL},{0L,{0x73L,-6L},4294967295UL,{0L,1L},4294967292UL,-1L}},{0x19DDL,1L,{{-6L,0x95L},1L,{5L,0x36L},0x50989D3AL,0xC46B0DBFL},{0L,{0x73L,-6L},4294967295UL,{0L,1L},4294967292UL,-1L}}}};
static uint16_t g_356 = 65535UL;
static struct S1 g_360 = {0xFCL,{0xCFL,0x99L},0x6D3E3839L,{0x43L,-1L},4294967295UL,0x10A6BC44L};
static volatile union U7 g_367 = {{0xDCL,0x95L}};
static volatile struct S4 g_374 = {-1L,-1L,{{0xFBL,-1L},0x37AA7C1CL,{0L,0xA4L},0xDB5CEE28L,4294967294UL},{-1L,{0xB4L,0x91L},0x9EC24785L,{0L,-4L},1UL,0xB3EF2E3CL}};
static int8_t g_431[2] = {5L,5L};
static union U8 g_463 = {1UL};
static uint8_t g_470 = 0x13L;
static const volatile union U10 g_482[1][5] = {{{7L},{7L},{7L},{7L},{7L}}};
static volatile union U5 g_487 = {{-1L,-10L}};
static struct S4 g_489 = {0x29E8L,0xBB4EL,{{-1L,5L},2L,{0L,0x81L},-1L,0UL},{0x4FL,{-3L,-10L},0UL,{0x77L,0x10L},0UL,0xF11BEB18L}};



static struct S4  func_1(void);
static uint16_t  func_5(uint32_t  p_6);
static int16_t  func_8(const uint8_t  p_9);
static union U5  func_10(uint32_t  p_11, uint32_t  p_12, int32_t  p_13);




static struct S4  func_1(void)
{ 
    int32_t l_224 = 0x6C698E71L;
    int16_t l_389[5][1][4] = {{{(-1L),0xD3E9L,0L,(-1L)}},{{(-4L),4L,(-4L),0L}},{{1L,4L,(-3L),(-1L)}},{{4L,0xD3E9L,0xD3E9L,4L}},{{(-4L),(-1L),0xD3E9L,0L}}};
    int32_t l_392 = 0x3BF89DE6L;
    uint32_t l_417 = 0x535FF06FL;
    uint32_t l_452 = 0xFD079DABL;
    int32_t l_467 = 0x0A459E70L;
    int i, j, k;
    if (g_2)
    { 
        int32_t l_390 = (-3L);
        int32_t l_391 = 0L;
        uint16_t l_414[2][2] = {{0xB955L,0xB955L},{0xB955L,0xB955L}};
        volatile int8_t l_434 = (-8L);
        int i, j;
        for (g_2 = 22; (g_2 <= (-17)); g_2--)
        { 
            int32_t l_380 = 0xAE91BE41L;
            l_380 = ((((((((g_2 >= ((((func_5((l_224 = ((g_7[1][1] = 0x1131L) < func_8(((func_10(g_2, (safe_mul_func_uint16_t_u_u(0xD633L, g_2)), g_2) , (-1L)) > l_224))))) && g_360.f5) , 0x920CL) || l_380) || 0x47L)) != g_356) <= 252UL) , 0x6CL) <= l_380) <= 7L) > g_120.f3.f2) && g_120.f2.f0.f0);
        }
        if ((((((((l_392 ^= ((safe_sub_func_int64_t_s_s((0x77L < g_153[1][0][0]), ((safe_add_func_uint64_t_u_u(((l_390 = (safe_mul_func_uint16_t_u_u(l_224, ((safe_sub_func_uint16_t_u_u((g_374.f2.f4 || 1UL), g_110)) & l_389[3][0][2])))) || l_224), g_120.f1)) < l_389[4][0][2]))) <= l_391)) != g_139.f2) , 0xEAL) , l_389[3][0][2]) , l_224) && g_198[2][1].f2.f0.f1) , g_182.f2))
        { 
            const int64_t l_415 = (-1L);
            const int64_t l_416 = 0xE8790BD5B5CE8D8FLL;
            for (g_360.f1.f1 = 0; (g_360.f1.f1 > (-14)); g_360.f1.f1--)
            { 
                int16_t l_399[3][1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_399[i][j] = 1L;
                }
                g_280 = ((g_7[1][1] = (safe_mod_func_uint32_t_u_u(g_333[0][1].f2.f0.f0, (safe_sub_func_uint8_t_u_u(((l_399[2][0] <= (((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(l_390, ((++g_356) < (safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((l_414[1][1] = g_360.f1.f1), g_18)), l_415))))) == g_330[2]), g_108)), g_52)), l_389[3][0][2])) || g_360.f2) , l_416)) , l_399[2][0]), 0xFAL))))) <= g_139.f3);
            }
            g_139.f2 = 1L;
        }
        else
        { 
            uint64_t l_430 = 0x744752A3EAAFCCFCLL;
            for (g_139.f3 = 0; (g_139.f3 <= 3); g_139.f3 += 1)
            { 
                int i;
                l_417 |= g_42[g_139.f3];
            }
            for (g_280 = (-2); (g_280 > 7); g_280 = safe_add_func_int64_t_s_s(g_280, 1))
            { 
                uint8_t l_432[3];
                int32_t l_433 = 5L;
                int i;
                for (i = 0; i < 3; i++)
                    l_432[i] = 0xBCL;
                g_139.f2 ^= (((safe_mul_func_uint8_t_u_u(g_333[0][1].f2.f2.f1, (safe_div_func_uint16_t_u_u((((safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(0L, g_280)), (((safe_mod_func_int64_t_s_s(g_255[0][0][0], 1UL)) >= g_330[2]) , g_18))) || l_417) && l_430), g_120.f3.f5)))) > g_431[0]) == l_389[3][0][2]);
                if (l_432[0])
                    continue;
                g_122 = l_433;
            }
        }
        l_434 = g_198[2][1].f2.f0.f0;
    }
    else
    { 
        uint16_t l_443 = 0x1244L;
        for (g_52 = (-20); (g_52 <= 22); g_52 = safe_add_func_uint8_t_u_u(g_52, 9))
        { 
            g_139.f2 ^= (safe_add_func_uint16_t_u_u((((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u(g_36.f2.f1, l_443)) | (safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((g_120.f3.f5 < ((safe_lshift_func_int8_t_s_s((((safe_add_func_uint8_t_u_u(g_360.f2, 0x5EL)) <= 0x5E6DL) || l_392), 2)) || l_389[0][0][0])) <= g_108), 15)), l_452))), l_389[3][0][2])) || 1L) >= 7L), 0x5BDAL));
        }
        for (g_120.f1 = 0; (g_120.f1 <= 1); g_120.f1 += 1)
        { 
            int i;
            if (((safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((((safe_mod_func_uint64_t_u_u((safe_div_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((g_463 , g_431[g_120.f1]), (safe_sub_func_int64_t_s_s((~g_463.f0), ((g_463.f2 & l_443) < g_330[2]))))) < 0x660FL), g_431[g_120.f1])), g_52)) , g_7[1][1]) & g_431[g_120.f1]), l_467)), g_122)) > 0x9DL))
            { 
                uint8_t l_471 = 1UL;
                l_471 = ((g_470 ^= (safe_mod_func_uint64_t_u_u(g_120.f1, 1L))) , ((g_374.f3.f2 , g_2) | l_467));
            }
            else
            { 
                int32_t l_488 = 0xAD4ACA55L;
                g_280 = (safe_sub_func_uint8_t_u_u(((((((safe_add_func_int32_t_s_s(0xD8DEA53EL, (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(0x0C7EL, 4)), (g_482[0][3] , (((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((g_2 = (g_487 , (-5L))), g_139.f1)), g_255[2][2][0])) , l_488) > 2L)))))) | l_389[3][0][2]) | g_431[g_120.f1]) && 0UL) & l_443) <= l_443), g_255[2][3][0]));
                return g_198[4][3];
            }
        }
    }
    return g_489;
}



static uint16_t  func_5(uint32_t  p_6)
{ 
    int32_t l_375 = 3L;
    for (g_182.f0 = 0; (g_182.f0 < 26); g_182.f0 = safe_add_func_uint32_t_u_u(g_182.f0, 4))
    { 
        uint64_t l_377 = 8UL;
        for (g_120.f3.f5 = 0; (g_120.f3.f5 <= 2); g_120.f3.f5 += 1)
        { 
            uint64_t l_373 = 0xBC534D2820C1F3F4LL;
            int32_t l_376 = 0xE8B011B8L;
            int i, j;
            if (((((g_367 , (safe_mod_func_uint8_t_u_u((~(safe_add_func_uint32_t_u_u(g_7[g_120.f3.f5][g_120.f3.f5], (l_373 || (g_374 , 0x42AB39A41F4893DDLL))))), l_375))) >= (-1L)) < 0xEBCDE80103DACCB8LL) > 0x414BL))
            { 
                return p_6;
            }
            else
            { 
                l_377--;
                return p_6;
            }
        }
    }
    return l_375;
}



static int16_t  func_8(const uint8_t  p_9)
{ 
    int64_t l_251[5][2][1] = {{{0x2BC30E36697B6F9FLL},{0L}},{{0x2BC30E36697B6F9FLL},{0L}},{{0x2BC30E36697B6F9FLL},{0L}},{{0x2BC30E36697B6F9FLL},{0L}},{{0x2BC30E36697B6F9FLL},{0L}}};
    int32_t l_252 = 0x6E98DB74L;
    int32_t l_253[3][1][1];
    int16_t l_254 = (-1L);
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_253[i][j][k] = 0L;
        }
    }
    l_253[0][0][0] = (safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(p_9, ((safe_mul_func_int8_t_s_s((g_233 , (g_233.f2.f0.f1 = (!g_202))), (((l_252 = (safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_251[1][0][0] = ((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(9UL, p_9)), p_9)), g_110)), g_52)) == p_9) , (-5L)), 6)) || 0x0155L), 2)) < 0UL)), p_9)), g_18))) <= g_122) & 1UL))) < l_253[0][0][0]))), 3)), 5UL));
    g_255[2][3][0]++;
    for (g_233.f2.f1 = 0; (g_233.f2.f1 > 24); g_233.f2.f1++)
    { 
        int16_t l_265 = (-1L);
        int32_t l_270 = 0x775B68F6L;
        uint16_t l_344 = 0UL;
        int64_t l_362 = 0x75A03B73B3FD032CLL;
        for (l_252 = 0; (l_252 != (-18)); l_252 = safe_sub_func_int8_t_s_s(l_252, 1))
        { 
            union U10 l_275 = {0x6E68L};
            int32_t l_284 = 0xC9C6F34FL;
            int64_t l_285 = 0x56AFC290DDE9A8ACLL;
            for (g_139.f2 = 0; (g_139.f2 == 23); g_139.f2 = safe_add_func_uint8_t_u_u(g_139.f2, 7))
            { 
                int32_t l_264 = (-1L);
                uint32_t l_281 = 0xD2B993DDL;
                l_265 = (l_264 = g_52);
                l_264 = (((safe_sub_func_int16_t_s_s(8L, (safe_sub_func_uint32_t_u_u((((l_270 = p_9) && (safe_mod_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((l_275 , ((safe_rshift_func_uint8_t_u_s((l_270 < 1L), 3)) != l_264)), 252UL)) <= 0x78L), g_198[2][1].f2.f0.f0))) & p_9), 0xF8876A3BL)))) == g_120.f1) , 0xD2F55BAFL);
                l_284 &= ((safe_rshift_func_uint8_t_u_u(g_81, (l_281--))) || (-1L));
            }
            l_253[0][0][0] = ((func_10((g_255[2][3][0] = p_9), ((l_285 = l_275.f0) , (safe_add_func_uint32_t_u_u(((safe_div_func_int16_t_s_s(0L, (safe_mul_func_int8_t_s_s(g_198[2][1].f3.f0, l_265)))) <= g_108), 0x2DAD4629L))), g_121) , l_270) < 0L);
        }
        if ((safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_div_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(l_270, (((((safe_lshift_func_int8_t_s_s(0xD4L, 2)) && (safe_add_func_int16_t_s_s((g_304 , (safe_lshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((g_120.f2.f2.f0 == p_9) & 1L), l_251[3][0][0])) <= g_139.f2), l_265))), 0xE427L))) < g_153[1][0][0]) == g_120.f1) <= l_270))), p_9)) , l_270), g_18)), 0x623DL)))
        { 
            uint16_t l_327 = 65535UL;
            int32_t l_361[3][3][2] = {{{0x42118AF6L,0xE1289C79L},{0xDE595215L,0xF643FE2EL},{0xE1289C79L,0xF643FE2EL}},{{0xDE595215L,0xE1289C79L},{0x42118AF6L,0x42118AF6L},{0x42118AF6L,0xE1289C79L}},{{0xDE595215L,0xF643FE2EL},{0xE1289C79L,0xF643FE2EL},{0xDE595215L,0xE1289C79L}}};
            int32_t l_363 = 8L;
            int i, j, k;
            g_139.f2 &= (safe_rshift_func_uint16_t_u_u((7L < ((((safe_div_func_uint64_t_u_u((g_182.f0 ^= (safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s(g_18, ((safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint32_t_u_u(((safe_add_func_int16_t_s_s((g_121 &= ((safe_add_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(((l_327 ^ ((safe_mul_func_uint8_t_u_u((((p_9 == l_253[0][0][0]) & p_9) < 0UL), 1L)) & g_280)) , p_9), l_327)) | 0xE0827B6874CD0BB9LL), 0L)) , p_9)), l_327)) & p_9), 1UL)) != p_9) || g_139.f0.f1), l_265)) , (-9L)))), g_330[2]))), l_253[0][0][0])) , g_38) , g_182) , p_9)), 7));
            for (l_265 = 0; (l_265 < (-18)); l_265 = safe_sub_func_uint32_t_u_u(l_265, 9))
            { 
                return g_304.f0.f1;
            }
            if (((l_265 , g_333[0][1]) , (safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_9, (safe_div_func_uint16_t_u_u((((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(0x04L, p_9)), p_9)) == p_9) && g_304.f3), l_344)))), l_270))))
            { 
                int8_t l_345 = 1L;
                l_253[2][0][0] = (-9L);
                l_345 = g_122;
            }
            else
            { 
                l_363 |= (safe_lshift_func_uint8_t_u_s((((safe_mul_func_int8_t_s_s((((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((((g_122 = g_356) < (safe_unary_minus_func_int32_t_s(g_139.f3))) < ((l_361[1][1][1] = (safe_mul_func_int16_t_s_s((g_360 , g_198[2][1].f3.f1.f0), 0x5C81L))) < g_120.f1)), g_360.f2)), 0xC0D19E22L)), g_120.f3.f1.f1)) , p_9) || p_9), l_362)) , 0xCDC36BB0D7DC5445LL) <= p_9), 6));
            }
        }
        else
        { 
            volatile uint16_t l_364 = 65529UL;
            l_364 = g_198[2][1].f2.f4;
        }
    }
    return p_9;
}



static union U5  func_10(uint32_t  p_11, uint32_t  p_12, int32_t  p_13)
{ 
    int64_t l_21 = 0xFD71021F5EB7F464LL;
    int32_t l_35 = 0x476FC58AL;
    int32_t l_48[4];
    uint8_t l_129[4];
    uint16_t l_140[2][2][1];
    int64_t l_179 = 0x817551DDD8C58851LL;
    int32_t l_199[2];
    int64_t l_200 = (-3L);
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_48[i] = 0x5AD7CBC1L;
    for (i = 0; i < 4; i++)
        l_129[i] = 0xB0L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_140[i][j][k] = 0x6A2FL;
        }
    }
    for (i = 0; i < 2; i++)
        l_199[i] = 8L;
lbl_203:
    if ((g_18 = (safe_div_func_uint16_t_u_u(6UL, g_2))))
    { 
        const uint32_t l_28 = 0xFF9B0371L;
        int32_t l_41 = 0x10273394L;
        union U10 l_128 = {0x452CL};
        p_13 = (safe_add_func_uint16_t_u_u(l_21, ((((safe_rshift_func_int16_t_s_u(1L, 15)) >= (g_18 &= 3L)) , (safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(((-1L) && 0xE2623EE1L), g_18)), l_28))) & l_21)));
        for (p_11 = 0; (p_11 <= 22); p_11 = safe_add_func_uint32_t_u_u(p_11, 4))
        { 
            uint32_t l_47 = 0x529ABC0AL;
            int32_t l_50 = (-8L);
            int32_t l_51 = (-9L);
            l_35 = (l_28 ^ (0xAFL != ((safe_lshift_func_int16_t_s_u(0x1012L, 0)) | 9UL)));
            if ((((g_36 , g_37[0]) , g_38) , ((safe_sub_func_uint32_t_u_u(l_21, l_35)) ^ 0x470B9C45L)))
            { 
                g_42[2]++;
                p_13 = 0xD17401D8L;
            }
            else
            { 
                int16_t l_49 = 0xE947L;
                p_13 = ((l_47 = p_11) > ((++g_52) && 0UL));
                if (g_2)
                    continue;
            }
            return g_55;
        }
        if ((safe_sub_func_int64_t_s_s(g_36.f2.f0, (safe_add_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u(l_41, 0x33L)))), 3)) , ((l_41 = (safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s((safe_div_func_int64_t_s_s((l_35 ^= l_48[2]), 7UL)), g_2)), 4)), 1L))) >= g_18)) == l_28), g_2)), l_48[0])))))
        { 
            int8_t l_107[5][1];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_107[i][j] = 0xA3L;
            }
            for (p_13 = 18; (p_13 <= 26); ++p_13)
            { 
                ++g_77;
                if (p_11)
                    goto lbl_203;
                g_81 |= (g_80 , 0xE214278DL);
            }
            for (g_18 = 0; (g_18 == (-9)); --g_18)
            { 
                uint64_t l_100 = 1UL;
                int32_t l_109 = 3L;
                p_13 &= (((safe_div_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((1L != (safe_add_func_uint16_t_u_u(((g_36.f0.f1 , 0xF62330F0L) | ((safe_mul_func_uint8_t_u_u(p_12, g_52)) ^ g_2)), 0x4792L))), p_12)) < 0x9AA2L), 0xB035L)) > 0x089DL) , g_36.f1);
                l_109 = ((safe_mul_func_uint8_t_u_u(((p_12 < ((safe_mul_func_uint16_t_u_u((((safe_mod_func_uint32_t_u_u(((g_36.f2.f1 && ((safe_rshift_func_uint8_t_u_u(((l_100 & (safe_add_func_uint8_t_u_u((((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((l_48[0] = (g_108 = l_107[1][0])) == 18446744073709551609UL), p_12)), l_21)) != p_13) & g_36.f0.f0), 0x4AL))) == g_18), 0)) & l_100)) ^ g_81), g_81)) , g_80.f0) , 0UL), l_100)) , g_80.f0.f1)) < p_11), 0UL)) != g_81);
                g_110 |= l_109;
            }
            g_122 = (g_121 = (safe_rshift_func_int8_t_s_u((!((safe_add_func_uint8_t_u_u((((safe_div_func_int16_t_s_s((safe_sub_func_int16_t_s_s((0x38594573L >= ((248UL || (((g_120 , ((g_36.f2.f0 == 0xA4L) >= g_81)) >= l_28) || l_28)) <= 2UL)), l_48[0])), p_12)) ^ p_11) | 0xFBF5L), 0x03L)) > g_2)), l_107[1][0])));
        }
        else
        { 
            g_122 = (safe_div_func_int8_t_s_s(l_35, p_12));
            for (g_52 = 5; (g_52 > 31); g_52 = safe_add_func_uint64_t_u_u(g_52, 8))
            { 
                l_129[3] ^= ((safe_unary_minus_func_uint32_t_u((l_48[1] | p_11))) , (g_122 ^= ((l_128 , 0x73AF25C912EA93CCLL) ^ (-1L))));
                g_122 = (safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((0UL > (((safe_rshift_func_int8_t_s_u((!0x6F7154ECL), (g_139 , 0x99L))) && g_120.f3.f4) < 0x93A13EA481B1F863LL)), l_140[1][1][0])), l_128.f0)), 10));
                g_122 = (((safe_add_func_uint32_t_u_u(g_77, 4294967286UL)) || (safe_sub_func_uint8_t_u_u((~(safe_mod_func_uint64_t_u_u(p_12, ((safe_sub_func_int32_t_s_s((3UL || g_55.f0.f1), 0L)) & p_12)))), p_12))) , 0x7BDA2250L);
            }
        }
    }
    else
    { 
        uint32_t l_161 = 0x628C699EL;
        int8_t l_165 = 0x66L;
        int32_t l_178 = (-1L);
        if ((0x65A4L | 0xFDC6L))
        { 
            int32_t l_160 = 8L;
            int16_t l_166 = 0L;
            if ((p_13 < (safe_sub_func_uint64_t_u_u((((((g_36 , p_12) > 0xEE4F3F74L) > g_2) ^ p_13) || (-1L)), 0xB37E2C827C01AD3ELL))))
            { 
lbl_152:
                g_139.f2 = p_12;
            }
            else
            { 
                if (g_122)
                    goto lbl_152;
            }
            if (((g_153[1][0][0] && (g_108 = ((safe_mod_func_int32_t_s_s(((((g_153[1][0][0] > (safe_mod_func_int16_t_s_s(p_13, (l_48[0] = (((((safe_rshift_func_uint16_t_u_u((l_160 ^ g_139.f0.f0), p_12)) == p_13) < p_13) && 65535UL) , (-4L)))))) && 1L) || (-1L)) >= 0x630719000718B624LL), l_161)) | 1UL))) <= g_153[0][2][0]))
            { 
                l_48[2] = (+((safe_rshift_func_uint8_t_u_s(((l_165 <= (l_166 <= l_48[2])) & (((g_120.f2.f2.f1 == l_160) ^ g_110) == p_11)), 0)) > g_108));
                return g_167;
            }
            else
            { 
                int8_t l_183 = (-1L);
                g_139.f2 ^= (((safe_div_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((l_178 = ((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(((0xE8C50E43E29B3848LL | ((g_120.f2.f2.f0 | (safe_mul_func_uint8_t_u_u((l_165 > 0x407840EC183001FCLL), 0x65L))) <= 0x76L)) < p_12), 4)), 0x58EE9C46L)) | l_140[1][1][0])), g_121)), g_108)) <= l_21) , l_179);
                p_13 = (((safe_add_func_int16_t_s_s((((p_11 != 0x6D975CF2B2128A05LL) == (l_178 = (-1L))) < (l_48[0] = ((g_182 , l_183) & 9L))), 0L)) == 5UL) != l_166);
                p_13 = (safe_div_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(((safe_add_func_int16_t_s_s(l_35, ((+((safe_mul_func_int16_t_s_s((+0x52L), (g_198[2][1] , (g_182.f2 > g_198[2][1].f3.f3.f1)))) || p_13)) , l_183))) < 0xB3DAL), l_199[1])), p_13)), l_200)) != 1UL) <= p_11), 1L));
            }
        }
        else
        { 
            volatile int32_t l_201 = 8L;
            l_201 = g_36.f4;
        }
        g_122 = g_202;
    }
    for (g_121 = 0; (g_121 != (-11)); g_121--)
    { 
        int32_t l_214[4];
        int i;
        for (i = 0; i < 4; i++)
            l_214[i] = 0x782F34E2L;
        g_139.f2 = (((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(p_12, (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_214[0], 2)), l_199[1])))), 13)) < (!((safe_rshift_func_int16_t_s_u(1L, g_81)) , 1L))) <= g_120.f3.f1.f0);
        if (g_120.f0)
            goto lbl_203;
    }
    g_122 &= (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(p_11, p_12)), l_200)), 2));
    return g_167;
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
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_7[i][j], "g_7[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_36.f0.f0, "g_36.f0.f0", print_hash_value);
    transparent_crc(g_36.f0.f1, "g_36.f0.f1", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2.f0, "g_36.f2.f0", print_hash_value);
    transparent_crc(g_36.f2.f1, "g_36.f2.f1", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_36.f4, "g_36.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_37[i].f0, "g_37[i].f0", print_hash_value);
        transparent_crc(g_37[i].f1, "g_37[i].f1", print_hash_value);

    }
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_55.f0.f0, "g_55.f0.f0", print_hash_value);
    transparent_crc(g_55.f0.f1, "g_55.f0.f1", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_80.f0.f0, "g_80.f0.f0", print_hash_value);
    transparent_crc(g_80.f0.f1, "g_80.f0.f1", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_120.f1, "g_120.f1", print_hash_value);
    transparent_crc(g_120.f2.f0.f0, "g_120.f2.f0.f0", print_hash_value);
    transparent_crc(g_120.f2.f0.f1, "g_120.f2.f0.f1", print_hash_value);
    transparent_crc(g_120.f2.f1, "g_120.f2.f1", print_hash_value);
    transparent_crc(g_120.f2.f2.f0, "g_120.f2.f2.f0", print_hash_value);
    transparent_crc(g_120.f2.f2.f1, "g_120.f2.f2.f1", print_hash_value);
    transparent_crc(g_120.f2.f3, "g_120.f2.f3", print_hash_value);
    transparent_crc(g_120.f2.f4, "g_120.f2.f4", print_hash_value);
    transparent_crc(g_120.f3.f0, "g_120.f3.f0", print_hash_value);
    transparent_crc(g_120.f3.f1.f0, "g_120.f3.f1.f0", print_hash_value);
    transparent_crc(g_120.f3.f1.f1, "g_120.f3.f1.f1", print_hash_value);
    transparent_crc(g_120.f3.f2, "g_120.f3.f2", print_hash_value);
    transparent_crc(g_120.f3.f3.f0, "g_120.f3.f3.f0", print_hash_value);
    transparent_crc(g_120.f3.f3.f1, "g_120.f3.f3.f1", print_hash_value);
    transparent_crc(g_120.f3.f4, "g_120.f3.f4", print_hash_value);
    transparent_crc(g_120.f3.f5, "g_120.f3.f5", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_139.f0.f0, "g_139.f0.f0", print_hash_value);
    transparent_crc(g_139.f0.f1, "g_139.f0.f1", print_hash_value);
    transparent_crc(g_139.f1, "g_139.f1", print_hash_value);
    transparent_crc(g_139.f2, "g_139.f2", print_hash_value);
    transparent_crc(g_139.f3, "g_139.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_153[i][j][k], "g_153[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_167.f0.f0, "g_167.f0.f0", print_hash_value);
    transparent_crc(g_167.f0.f1, "g_167.f0.f1", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_198[i][j].f0, "g_198[i][j].f0", print_hash_value);
            transparent_crc(g_198[i][j].f1, "g_198[i][j].f1", print_hash_value);
            transparent_crc(g_198[i][j].f2.f0.f0, "g_198[i][j].f2.f0.f0", print_hash_value);
            transparent_crc(g_198[i][j].f2.f0.f1, "g_198[i][j].f2.f0.f1", print_hash_value);
            transparent_crc(g_198[i][j].f2.f1, "g_198[i][j].f2.f1", print_hash_value);
            transparent_crc(g_198[i][j].f2.f2.f0, "g_198[i][j].f2.f2.f0", print_hash_value);
            transparent_crc(g_198[i][j].f2.f2.f1, "g_198[i][j].f2.f2.f1", print_hash_value);
            transparent_crc(g_198[i][j].f2.f3, "g_198[i][j].f2.f3", print_hash_value);
            transparent_crc(g_198[i][j].f2.f4, "g_198[i][j].f2.f4", print_hash_value);
            transparent_crc(g_198[i][j].f3.f0, "g_198[i][j].f3.f0", print_hash_value);
            transparent_crc(g_198[i][j].f3.f1.f0, "g_198[i][j].f3.f1.f0", print_hash_value);
            transparent_crc(g_198[i][j].f3.f1.f1, "g_198[i][j].f3.f1.f1", print_hash_value);
            transparent_crc(g_198[i][j].f3.f2, "g_198[i][j].f3.f2", print_hash_value);
            transparent_crc(g_198[i][j].f3.f3.f0, "g_198[i][j].f3.f3.f0", print_hash_value);
            transparent_crc(g_198[i][j].f3.f3.f1, "g_198[i][j].f3.f3.f1", print_hash_value);
            transparent_crc(g_198[i][j].f3.f4, "g_198[i][j].f3.f4", print_hash_value);
            transparent_crc(g_198[i][j].f3.f5, "g_198[i][j].f3.f5", print_hash_value);

        }
    }
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_233.f0, "g_233.f0", print_hash_value);
    transparent_crc(g_233.f3, "g_233.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_255[i][j][k], "g_255[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_280, "g_280", print_hash_value);
    transparent_crc(g_304.f0.f0, "g_304.f0.f0", print_hash_value);
    transparent_crc(g_304.f0.f1, "g_304.f0.f1", print_hash_value);
    transparent_crc(g_304.f1, "g_304.f1", print_hash_value);
    transparent_crc(g_304.f2, "g_304.f2", print_hash_value);
    transparent_crc(g_304.f3, "g_304.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_330[i], "g_330[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_333[i][j].f0, "g_333[i][j].f0", print_hash_value);
            transparent_crc(g_333[i][j].f1, "g_333[i][j].f1", print_hash_value);
            transparent_crc(g_333[i][j].f2.f0.f0, "g_333[i][j].f2.f0.f0", print_hash_value);
            transparent_crc(g_333[i][j].f2.f0.f1, "g_333[i][j].f2.f0.f1", print_hash_value);
            transparent_crc(g_333[i][j].f2.f1, "g_333[i][j].f2.f1", print_hash_value);
            transparent_crc(g_333[i][j].f2.f2.f0, "g_333[i][j].f2.f2.f0", print_hash_value);
            transparent_crc(g_333[i][j].f2.f2.f1, "g_333[i][j].f2.f2.f1", print_hash_value);
            transparent_crc(g_333[i][j].f2.f3, "g_333[i][j].f2.f3", print_hash_value);
            transparent_crc(g_333[i][j].f2.f4, "g_333[i][j].f2.f4", print_hash_value);
            transparent_crc(g_333[i][j].f3.f0, "g_333[i][j].f3.f0", print_hash_value);
            transparent_crc(g_333[i][j].f3.f1.f0, "g_333[i][j].f3.f1.f0", print_hash_value);
            transparent_crc(g_333[i][j].f3.f1.f1, "g_333[i][j].f3.f1.f1", print_hash_value);
            transparent_crc(g_333[i][j].f3.f2, "g_333[i][j].f3.f2", print_hash_value);
            transparent_crc(g_333[i][j].f3.f3.f0, "g_333[i][j].f3.f3.f0", print_hash_value);
            transparent_crc(g_333[i][j].f3.f3.f1, "g_333[i][j].f3.f3.f1", print_hash_value);
            transparent_crc(g_333[i][j].f3.f4, "g_333[i][j].f3.f4", print_hash_value);
            transparent_crc(g_333[i][j].f3.f5, "g_333[i][j].f3.f5", print_hash_value);

        }
    }
    transparent_crc(g_356, "g_356", print_hash_value);
    transparent_crc(g_360.f0, "g_360.f0", print_hash_value);
    transparent_crc(g_360.f1.f0, "g_360.f1.f0", print_hash_value);
    transparent_crc(g_360.f1.f1, "g_360.f1.f1", print_hash_value);
    transparent_crc(g_360.f2, "g_360.f2", print_hash_value);
    transparent_crc(g_360.f3.f0, "g_360.f3.f0", print_hash_value);
    transparent_crc(g_360.f3.f1, "g_360.f3.f1", print_hash_value);
    transparent_crc(g_360.f4, "g_360.f4", print_hash_value);
    transparent_crc(g_360.f5, "g_360.f5", print_hash_value);
    transparent_crc(g_367.f0.f0, "g_367.f0.f0", print_hash_value);
    transparent_crc(g_367.f0.f1, "g_367.f0.f1", print_hash_value);
    transparent_crc(g_374.f0, "g_374.f0", print_hash_value);
    transparent_crc(g_374.f1, "g_374.f1", print_hash_value);
    transparent_crc(g_374.f2.f0.f0, "g_374.f2.f0.f0", print_hash_value);
    transparent_crc(g_374.f2.f0.f1, "g_374.f2.f0.f1", print_hash_value);
    transparent_crc(g_374.f2.f1, "g_374.f2.f1", print_hash_value);
    transparent_crc(g_374.f2.f2.f0, "g_374.f2.f2.f0", print_hash_value);
    transparent_crc(g_374.f2.f2.f1, "g_374.f2.f2.f1", print_hash_value);
    transparent_crc(g_374.f2.f3, "g_374.f2.f3", print_hash_value);
    transparent_crc(g_374.f2.f4, "g_374.f2.f4", print_hash_value);
    transparent_crc(g_374.f3.f0, "g_374.f3.f0", print_hash_value);
    transparent_crc(g_374.f3.f1.f0, "g_374.f3.f1.f0", print_hash_value);
    transparent_crc(g_374.f3.f1.f1, "g_374.f3.f1.f1", print_hash_value);
    transparent_crc(g_374.f3.f2, "g_374.f3.f2", print_hash_value);
    transparent_crc(g_374.f3.f3.f0, "g_374.f3.f3.f0", print_hash_value);
    transparent_crc(g_374.f3.f3.f1, "g_374.f3.f3.f1", print_hash_value);
    transparent_crc(g_374.f3.f4, "g_374.f3.f4", print_hash_value);
    transparent_crc(g_374.f3.f5, "g_374.f3.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_431[i], "g_431[i]", print_hash_value);

    }
    transparent_crc(g_463.f0, "g_463.f0", print_hash_value);
    transparent_crc(g_463.f1, "g_463.f1", print_hash_value);
    transparent_crc(g_463.f2, "g_463.f2", print_hash_value);
    transparent_crc(g_470, "g_470", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_482[i][j].f0, "g_482[i][j].f0", print_hash_value);
            transparent_crc(g_482[i][j].f1, "g_482[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_487.f0.f0, "g_487.f0.f0", print_hash_value);
    transparent_crc(g_487.f0.f1, "g_487.f0.f1", print_hash_value);
    transparent_crc(g_489.f0, "g_489.f0", print_hash_value);
    transparent_crc(g_489.f1, "g_489.f1", print_hash_value);
    transparent_crc(g_489.f2.f0.f0, "g_489.f2.f0.f0", print_hash_value);
    transparent_crc(g_489.f2.f0.f1, "g_489.f2.f0.f1", print_hash_value);
    transparent_crc(g_489.f2.f1, "g_489.f2.f1", print_hash_value);
    transparent_crc(g_489.f2.f2.f0, "g_489.f2.f2.f0", print_hash_value);
    transparent_crc(g_489.f2.f2.f1, "g_489.f2.f2.f1", print_hash_value);
    transparent_crc(g_489.f2.f3, "g_489.f2.f3", print_hash_value);
    transparent_crc(g_489.f2.f4, "g_489.f2.f4", print_hash_value);
    transparent_crc(g_489.f3.f0, "g_489.f3.f0", print_hash_value);
    transparent_crc(g_489.f3.f1.f0, "g_489.f3.f1.f0", print_hash_value);
    transparent_crc(g_489.f3.f1.f1, "g_489.f3.f1.f1", print_hash_value);
    transparent_crc(g_489.f3.f2, "g_489.f3.f2", print_hash_value);
    transparent_crc(g_489.f3.f3.f0, "g_489.f3.f3.f0", print_hash_value);
    transparent_crc(g_489.f3.f3.f1, "g_489.f3.f3.f1", print_hash_value);
    transparent_crc(g_489.f3.f4, "g_489.f3.f4", print_hash_value);
    transparent_crc(g_489.f3.f5, "g_489.f3.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
