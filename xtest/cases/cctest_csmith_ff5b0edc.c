// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff5b0edc.c --- cctest case csmith_ff5b0edc (csmith seed 4284157660)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c0b16bd */
/* @exp_ticks 0x11b3 */
/* @sim_err 3070 */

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

// Options:   -s 4284157660 -o /tmp/csmith_gen_rdnggv8j/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
};

union U1 {
   int32_t  f0;
};


static uint8_t g_6 = 250UL;
static int32_t g_22 = (-1L);
static uint32_t g_28 = 0x11D7FEAEL;
static uint8_t g_34 = 0xEBL;
static int8_t g_37 = 0x48L;
static uint64_t g_42 = 18446744073709551609UL;
static union U1 g_43 = {0x376E30F4L};
static int16_t g_72 = 1L;
static struct S0 g_75 = {4294967295UL};
static uint32_t g_116[4][5][4] = {{{6UL,0x6D39625AL,0x651924C0L,0x651924C0L},{9UL,9UL,6UL,0xFCC65C41L},{0xFE1997BDL,18446744073709551615UL,1UL,0xF8E45A0DL},{1UL,0xF8E45A0DL,6UL,1UL},{9UL,0xF8E45A0DL,0UL,0xF8E45A0DL}},{{0xF8E45A0DL,18446744073709551615UL,0x651924C0L,0xFCC65C41L},{0x8D3579F7L,9UL,6UL,0x651924C0L},{0xFE1997BDL,0x6D39625AL,0xC01BB24DL,0xF8E45A0DL},{0xFE1997BDL,6UL,6UL,0xFE1997BDL},{0x8D3579F7L,0xF8E45A0DL,0x651924C0L,6UL}},{{0xF8E45A0DL,0x6D39625AL,0UL,0xFCC65C41L},{9UL,0x8D3579F7L,0xC01BB24DL,18446744073709551615UL},{0UL,0x8D3579F7L,0UL,0xC01BB24DL},{0x651924C0L,1UL,0xFE1997BDL,0x651924C0L},{6UL,0xC01BB24DL,18446744073709551608UL,1UL}},{{0xC01BB24DL,0x8D3579F7L,18446744073709551608UL,18446744073709551608UL},{6UL,6UL,0xFE1997BDL,18446744073709551615UL},{0x651924C0L,0xB3FC626DL,0UL,1UL},{0UL,1UL,0xC01BB24DL,0UL},{6UL,1UL,0x6D39625AL,1UL}}};
static uint8_t g_174 = 0x05L;



static uint8_t  func_1(void);
static uint64_t  func_13(uint8_t  p_14, uint32_t  p_15, const uint16_t  p_16, union U1  p_17);
static int32_t  func_38(int8_t  p_39);
static uint64_t  func_50(uint64_t  p_51, int32_t  p_52);




static uint8_t  func_1(void)
{ 
    int32_t l_7 = 9L;
    int32_t l_8 = 0x0C170CD5L;
    union U1 l_23 = {-1L};
    int32_t l_204 = 0xC9FC464EL;
    uint32_t l_220[3][2][1] = {{{0xFD7FB89EL},{1UL}},{{0xFD7FB89EL},{0xFD7FB89EL}},{{1UL},{0xFD7FB89EL}}};
    int64_t l_234 = 0x4BFEC47B7A4D6825LL;
    int i, j, k;
lbl_207:
    if ((safe_sub_func_int8_t_s_s((-9L), (safe_mod_func_uint32_t_u_u(g_6, (l_8 = l_7))))))
    { 
        struct S0 l_18 = {0x8DEE21AFL};
        g_37 ^= (safe_mod_func_int32_t_s_s(0x2A3B3F36L, (safe_sub_func_uint64_t_u_u(func_13((g_6 = (l_18 , (safe_rshift_func_int16_t_s_u((!g_6), 1)))), g_22, g_22, l_23), 0x131DDA87B8B0D58ELL))));
        g_174 = func_38(func_13(g_28, (9L >= ((safe_mod_func_uint32_t_u_u(((g_34 != ((g_42 |= g_22) , g_37)) && 0xB398EF544BD1A6F3LL), g_34)) , l_18.f0)), g_22, g_43));
    }
    else
    { 
        int32_t l_177 = 0x66546BCCL;
        if (((safe_mod_func_uint64_t_u_u((((l_23.f0 , l_8) , g_43) , (0x8B1D1412L & g_42)), l_23.f0)) && g_116[0][0][2]))
        { 
            l_8 = g_34;
        }
        else
        { 
            g_22 = (0xFFB8L == ((l_177 = g_116[1][1][1]) <= (safe_lshift_func_uint8_t_u_u(255UL, 4))));
        }
        l_177 = (((g_72 , ((-6L) > ((safe_lshift_func_int8_t_s_u(((g_75 , 1UL) == l_7), 4)) | l_8))) && (-1L)) >= g_116[1][1][1]);
    }
    for (l_23.f0 = 0; (l_23.f0 == 29); l_23.f0 = safe_add_func_int32_t_s_s(l_23.f0, 4))
    { 
        uint16_t l_188 = 0xD011L;
        int32_t l_205[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t l_206 = (-2L);
        uint8_t l_221[1];
        int8_t l_222[3];
        uint8_t l_235 = 0x3EL;
        int i;
        for (i = 0; i < 1; i++)
            l_221[i] = 255UL;
        for (i = 0; i < 3; i++)
            l_222[i] = 0x83L;
        for (g_72 = (-25); (g_72 < 22); g_72 = safe_add_func_int64_t_s_s(g_72, 8))
        { 
            uint8_t l_203 = 0x30L;
            int32_t l_223[1];
            int i;
            for (i = 0; i < 1; i++)
                l_223[i] = 0x8FC1FC83L;
            if (g_43.f0)
            { 
                int32_t l_197 = 0x3B53B923L;
                g_22 = (((g_22 > ((-1L) && (((((safe_div_func_uint16_t_u_u((l_188 && (safe_rshift_func_uint8_t_u_s(((((safe_lshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((((g_28 ^= g_174) > 0xC4BFEEEDL) >= l_8), l_197)), g_174)), g_43.f0)) >= g_75.f0) , l_188) != 0x6D3BL), g_37))), 0x8FF2L)) == g_6) >= 0x6C7A1140AC0B4975LL) != 0xE4L) >= g_42))) , g_22) && g_42);
            }
            else
            { 
                uint32_t l_200 = 0xF4DA18CCL;
                l_206 = (g_22 = ((safe_mul_func_uint16_t_u_u((--l_200), (l_205[3] = (((l_204 ^= (((g_43.f0 < g_22) || (((0x9AL != (((0x7C76L < l_188) || 0xF2A4L) < 0x0FL)) ^ 4294967291UL) , l_203)) > g_43.f0)) || g_116[1][1][1]) ^ 0xF2CDL)))) == g_37));
                if (g_28)
                    goto lbl_207;
                if (l_205[0])
                    break;
            }
            g_22 = 0xCCF1A2F3L;
            l_223[0] = ((g_72 , (l_205[3] ^= (safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(g_28, (safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(l_8, (((safe_rshift_func_uint8_t_u_s((((((((l_220[1][1][0] || (-5L)) , g_75) , l_203) , l_203) , l_206) >= l_221[0]) != l_203), 5)) | g_6) == g_75.f0))), 2UL)))), l_222[1])), g_116[1][1][1])))) != g_34);
        }
        for (l_206 = 0; (l_206 > 23); ++l_206)
        { 
            return l_204;
        }
        l_206 |= (safe_sub_func_int8_t_s_s(6L, ((l_235 = ((safe_sub_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((g_72 == (((safe_mul_func_int8_t_s_s(l_188, ((((((-9L) > g_75.f0) && l_7) ^ 5L) , g_116[0][4][2]) > l_204))) & l_204) < l_8)), l_222[0])), g_116[0][1][0])) < l_234)) <= g_116[2][3][2])));
    }
    return g_28;
}



static uint64_t  func_13(uint8_t  p_14, uint32_t  p_15, const uint16_t  p_16, union U1  p_17)
{ 
    uint64_t l_24[3];
    int32_t l_27[4] = {0xFA97F51EL,0xFA97F51EL,0xFA97F51EL,0xFA97F51EL};
    int i;
    for (i = 0; i < 3; i++)
        l_24[i] = 0xDF6B3E713E19F23ELL;
    for (g_22 = 2; (g_22 >= 0); g_22 -= 1)
    { 
        int32_t l_25 = (-7L);
        int32_t l_26 = 0xEAF86F25L;
        int32_t l_31 = 0xDAA237F4L;
        int32_t l_32 = 0x857B1A09L;
        int32_t l_33[1][1][2];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_33[i][j][k] = 0x2D50C857L;
            }
        }
        l_26 = (l_25 > 0x47D2L);
        --g_28;
        g_34++;
    }
    return g_34;
}



static int32_t  func_38(int8_t  p_39)
{ 
    uint8_t l_63 = 255UL;
    uint64_t l_71 = 18446744073709551613UL;
    uint32_t l_73 = 1UL;
    union U1 l_74 = {0x21526695L};
    struct S0 l_77[2] = {{0x6F2FC99FL},{0x6F2FC99FL}};
    int32_t l_85 = 0xA2297682L;
    uint32_t l_129 = 0UL;
    int16_t l_168 = 0x85B6L;
    int32_t l_173 = 0L;
    int i;
    if (((safe_div_func_uint64_t_u_u(p_39, (safe_add_func_int64_t_s_s(((func_13(((g_72 = (safe_add_func_uint64_t_u_u(func_50(g_34, (safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((safe_add_func_int8_t_s_s(p_39, (safe_lshift_func_uint8_t_u_u((((((safe_lshift_func_int16_t_s_s(((l_63 |= p_39) || p_39), 11)) , g_34) >= g_28) != g_22) && 0x91C6C8ECDCC21D2CLL), 1)))) || (-2L)), p_39)), 0x6C34309E95372A71LL))), l_71))) != l_73), g_34, p_39, l_74) <= 0UL) >= g_37), l_73)))) | p_39))
    { 
        int8_t l_84 = 0x6DL;
        l_85 &= (g_75 , ((~(((l_77[0] , (((safe_add_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(g_72, p_39)), p_39)) < l_71), p_39)) || g_6) | l_84)) || p_39) ^ p_39)) != (-10L)));
        if ((safe_unary_minus_func_int32_t_s((l_63 & p_39))))
        { 
            uint8_t l_101 = 255UL;
            int32_t l_102 = 0L;
            g_22 = (safe_mod_func_uint8_t_u_u(p_39, (safe_mod_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(((g_72 = ((safe_lshift_func_int16_t_s_s((l_84 <= l_84), 6)) >= (((g_6 = (safe_rshift_func_int8_t_s_u((((l_101 = p_39) >= l_73) < 0L), 0))) == g_28) & 0x29FAL))) <= 9UL), 0)) ^ 3UL), 0xD5L)) | 0x4BAD57AD3C07AF8ELL) || g_75.f0), l_102)), 0x6D91L))));
            return p_39;
        }
        else
        { 
            return l_85;
        }
    }
    else
    { 
        uint16_t l_115 = 0xF771L;
        uint8_t l_140 = 1UL;
        int32_t l_146 = 1L;
        if ((g_22 = g_75.f0))
        { 
            int32_t l_114 = 0x31468BD1L;
            uint32_t l_127 = 0xB60A8A20L;
            if ((safe_add_func_uint16_t_u_u(((((~(g_116[1][1][1] = ((18446744073709551615UL == ((safe_div_func_int32_t_s_s(0x9042C8ACL, (safe_lshift_func_uint16_t_u_s(((g_34 , ((safe_div_func_int32_t_s_s((g_28 ^ (-1L)), p_39)) , g_75)) , l_114), l_115)))) < l_115)) > g_6))) < g_75.f0) != (-3L)) || g_72), g_28)))
            { 
                g_22 = (l_85 = p_39);
                g_22 = 0x589387CBL;
            }
            else
            { 
                int64_t l_128 = 0L;
                l_114 = (safe_div_func_uint16_t_u_u(0x50C8L, ((safe_add_func_uint16_t_u_u(((l_74 , (((safe_add_func_int64_t_s_s(l_115, ((g_42 = ((g_75 , g_116[1][1][1]) == 0xF6EBCB29D2F47574LL)) != g_34))) <= p_39) <= g_37)) && l_114), l_85)) , 0xC77BL)));
                l_128 = (g_34 && ((1L != (-1L)) , (safe_lshift_func_uint8_t_u_s(((safe_mul_func_int8_t_s_s(((l_127 | l_74.f0) , p_39), g_116[1][1][1])) , 1UL), p_39))));
            }
            g_22 = (0xDCC4L >= ((l_85 ^= p_39) < p_39));
        }
        else
        { 
            int32_t l_139[2][2];
            int32_t l_141 = 0xE1AEB3B6L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_139[i][j] = 0xC9A4CFDDL;
            }
            if ((l_85 = (g_22 &= l_129)))
            { 
                uint32_t l_132 = 0x3A4BFF4CL;
                l_85 &= (safe_rshift_func_uint16_t_u_u((7L > (l_132 = l_71)), l_115));
            }
            else
            { 
                return g_34;
            }
            if ((l_139[1][1] = (l_141 |= ((l_140 |= (safe_mul_func_uint16_t_u_u(65531UL, ((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((l_139[0][1] || (1UL > 0xEFA0L)), 6)), l_71)) & l_85)))) == 0x5D96F57FL))))
            { 
                l_85 = (((g_42 & (g_22 ^ (-1L))) <= (safe_mod_func_uint64_t_u_u((((safe_mul_func_int8_t_s_s((l_115 || g_116[1][1][1]), 0x7BL)) , g_6) <= 2L), 18446744073709551615UL))) || l_141);
            }
            else
            { 
lbl_147:
                l_146 = 0x959E53F4L;
                l_85 = g_75.f0;
            }
            if (g_42)
                goto lbl_147;
        }
        l_85 |= ((g_42 ^= l_129) >= ((safe_rshift_func_uint16_t_u_u(((+g_6) == (((safe_sub_func_int32_t_s_s(((!((safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(4UL, g_34)), p_39)), p_39)), g_6)), l_115)), g_28)) == g_22)) & l_71), p_39)) | p_39) >= (-1L))), 13)) != l_168));
    }
    l_85 = (safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((p_39 |= l_173), 2)), g_42));
    l_85 &= ((l_173 |= p_39) || (-9L));
    return l_74.f0;
}



static uint64_t  func_50(uint64_t  p_51, int32_t  p_52)
{ 
    const int8_t l_70 = 0x7AL;
    g_22 = ((0xFEFE6B3EL ^ 0x2DA72DF2L) ^ (safe_mod_func_uint8_t_u_u(((g_28 &= g_22) > ((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(0xC2610AA4L, l_70)), p_52)) && 9L)), 0xA2L)));
    return p_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_116[i][j][k], "g_116[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_174, "g_174", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
