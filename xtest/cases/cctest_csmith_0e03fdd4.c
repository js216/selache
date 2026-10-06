// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0e03fdd4.c --- cctest case csmith_0e03fdd4 (csmith seed 235142612)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb3ad5b58 */
/* @exp_ticks 0xe95 */
/* @sim_err 9.20 */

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

// Options:   -s 235142612 -o /tmp/csmith_gen__bicauun/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint8_t  f0;
};

struct S1 {
   uint64_t  f0;
   int32_t  f1;
   const uint32_t  f2;
};

struct S2 {
   uint8_t  f0;
   int64_t  f1;
   uint64_t  f2;
};

union U3 {
   uint16_t  f0;
   const uint8_t  f1;
   int8_t  f2;
};

union U4 {
   const uint16_t  f0;
   uint32_t  f1;
};


static int32_t g_2 = 0x844A7543L;
static struct S2 g_16 = {0x03L,-8L,1UL};
static int64_t g_20[3] = {0xD38CA8C98AAC1E0FLL,0xD38CA8C98AAC1E0FLL,0xD38CA8C98AAC1E0FLL};
static uint64_t g_33[4] = {0UL,0UL,0UL,0UL};
static uint32_t g_34 = 5UL;
static uint8_t g_42 = 0xDAL;
static uint16_t g_44 = 0x36CCL;
static int32_t g_54 = 0L;
static const struct S2 g_57 = {3UL,0x6EFE450DE0B5DAE8LL,0xE1F6DC3DB8877363LL};
static struct S0 g_59 = {0xE3L};
static union U4 g_60 = {4UL};
static uint32_t g_72 = 0xDC0990E4L;
static uint32_t g_121 = 18446744073709551609UL;
static uint32_t g_178 = 0UL;
static int64_t g_181 = 0x2C5253E1635C7AEBLL;
static int8_t g_182[3][3][2] = {{{5L,5L},{(-10L),5L},{5L,(-10L)}},{{5L,5L},{(-10L),5L},{5L,(-10L)}},{{5L,5L},{(-10L),5L},{5L,(-10L)}}};
static uint32_t g_183[4] = {0xEB52307CL,0xEB52307CL,0xEB52307CL,0xEB52307CL};
static uint32_t g_187[4][2] = {{4294967292UL,4294967292UL},{4294967292UL,4294967292UL},{4294967292UL,4294967292UL},{4294967292UL,4294967292UL}};
static int16_t g_243 = 0L;
static uint32_t g_244 = 1UL;
static uint8_t g_275 = 0UL;



static struct S1  func_1(void);
static uint32_t  func_3(int8_t  p_4, int32_t  p_5, int64_t  p_6);
static int8_t  func_7(const uint64_t  p_8, const struct S2  p_9, struct S1  p_10, struct S0  p_11, union U4  p_12);
static struct S0  func_13(struct S2  p_14, const int32_t  p_15);




static struct S1  func_1(void)
{ 
    const uint32_t l_56 = 0x8438CF83L;
    struct S1 l_58 = {0x475996E2414C35F5LL,0xD295891FL,6UL};
    int8_t l_286 = 1L;
    l_286 = (g_2 | (((func_3(func_7((func_13(g_16, g_16.f1) , l_56), g_57, l_58, g_59, g_60), l_56, g_57.f0) | l_58.f1) , l_58.f1) <= g_59.f0));
    return l_58;
}



static uint32_t  func_3(int8_t  p_4, int32_t  p_5, int64_t  p_6)
{ 
    uint16_t l_81 = 0UL;
    uint16_t l_102 = 0x8BF3L;
    int32_t l_103 = 0x40D7AA6BL;
    int32_t l_104 = (-3L);
    int64_t l_111 = 0L;
    uint16_t l_115[5];
    int16_t l_169 = 0x4B4DL;
    int32_t l_186 = 1L;
    int8_t l_192 = 6L;
    const union U4 l_197 = {65532UL};
    int8_t l_198 = (-1L);
    int32_t l_242 = 0x2B58A084L;
    struct S2 l_248[2][4] = {{{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL}},{{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL},{0x72L,0x4BD958CC197FE0C6LL,0xE38AFDB3C9B642A0LL}}};
    struct S2 l_249 = {0x1EL,-5L,18446744073709551606UL};
    int i, j;
    for (i = 0; i < 5; i++)
        l_115[i] = 65535UL;
    if (((l_81 <= (l_104 = ((((((((((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((l_103 = (safe_mul_func_int16_t_s_s(0x1802L, ((safe_sub_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((l_81 > (safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((g_33[0] & l_81) ^ g_54), 1)) >= p_4), 255UL)), l_102)) >= 0x0FE6C1E6L), l_102))), p_5)), 5)) & 0UL), l_81)) == l_102)))), l_102)), 7UL)) <= g_33[1]) , (-6L)) < l_81) ^ g_57.f2) <= 0x90L) | p_6) == p_4) , l_81) >= p_4))) , (-1L)))
    { 
        const uint64_t l_114[1] = {1UL};
        int32_t l_116 = 0xAB55DA1DL;
        int32_t l_117 = 1L;
        int32_t l_118 = (-1L);
        int32_t l_119 = (-1L);
        int32_t l_120 = 1L;
        int i;
        l_104 &= ((l_103 = (safe_mod_func_uint16_t_u_u(l_102, (safe_div_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(g_16.f1, l_111)) , ((safe_sub_func_uint16_t_u_u(0x9C88L, l_114[0])) > l_114[0])), l_115[2]))))) == 0x95DDL);
        --g_121;
    }
    else
    { 
        struct S2 l_127 = {0x92L,0x7AB6CDAE681B6975LL,0x85CE8A8DCBE86AE0LL};
        int32_t l_134 = (-5L);
        uint32_t l_137 = 4294967295UL;
        int32_t l_149 = (-5L);
        uint32_t l_171 = 0xA6807BAAL;
        int32_t l_180[1];
        int i;
        for (i = 0; i < 1; i++)
            l_180[i] = 1L;
        for (l_81 = 0; (l_81 <= 56); l_81 = safe_add_func_int16_t_s_s(l_81, 1))
        { 
            int64_t l_138 = 0x40113493370524A1LL;
            if ((248UL | g_42))
            { 
                struct S2 l_126[4][5] = {{{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL}},{{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL}},{{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL},{0UL,0xF6CA1BE135CA447FLL,0xBB3F607BB088A057LL}},{{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL},{0xA5L,-3L,0x8D08C10FD05F7741LL}}};
                int i, j;
                l_127 = l_126[3][3];
            }
            else
            { 
                uint64_t l_136 = 9UL;
                int32_t l_139 = (-1L);
                g_54 = (0x567760C7L | (p_6 || (-1L)));
                l_139 &= (safe_unary_minus_func_int8_t_s((((((safe_add_func_int64_t_s_s(((safe_sub_func_uint8_t_u_u(((l_134 = (~l_127.f0)) ^ ((safe_unary_minus_func_int16_t_s(0x6209L)) >= (l_136 , ((g_59 , l_137) || l_138)))), 7L)) ^ p_6), g_16.f0)) != 6UL) >= l_137) || l_138) > 0x57L)));
            }
        }
        for (g_34 = 0; (g_34 < 35); ++g_34)
        { 
            int32_t l_151 = 0x7D9D0DECL;
            int32_t l_170 = 0x6CCB9D5BL;
            if ((safe_lshift_func_uint8_t_u_u(0UL, ((+(0x5A86L | (((l_149 = (l_134 = (((l_104 = (safe_mul_func_int8_t_s_s(0x29L, (safe_add_func_int32_t_s_s(p_4, l_137))))) > g_60.f0) == 0xFA37D7A1L))) , p_4) | 0xAFL))) ^ 0xF1L))))
            { 
                int32_t l_150 = 0xE078D04CL;
                g_54 = l_150;
                l_151 |= p_5;
                l_103 = 1L;
            }
            else
            { 
                return g_16.f0;
            }
            l_171 = ((safe_lshift_func_int16_t_s_s(((((1UL ^ (safe_unary_minus_func_uint32_t_u((g_121 < (safe_lshift_func_uint8_t_u_s(((((((safe_lshift_func_uint16_t_u_s((g_16.f2 | ((safe_mod_func_int64_t_s_s(((((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((l_169 |= l_151), 0xAD958E10L)), l_134)) == l_151), 0x3BL)), l_170)) != 0x9415C78119176D05LL) > g_42) == g_16.f2), g_2)) < g_2)), g_16.f2)) <= l_115[2]) >= l_127.f2) & g_20[1]) == p_4) , l_134), 4)))))) & 1L) || l_170) , p_4), p_4)) | 7UL);
            for (g_54 = 4; (g_54 >= 0); g_54 -= 1)
            { 
                int32_t l_179 = 0x19565283L;
                int i;
                l_134 &= (safe_lshift_func_int16_t_s_u(l_115[g_54], (l_179 ^= (safe_add_func_int8_t_s_s((p_4 | (safe_div_func_uint32_t_u_u(((g_59 , p_5) | g_57.f1), g_178))), g_57.f2)))));
                if (p_4)
                    break;
                --g_183[1];
            }
        }
    }
lbl_273:
    g_187[2][0]++;
    if (((safe_mul_func_uint16_t_u_u((l_192 ^ (((safe_mod_func_int64_t_s_s((((((safe_add_func_int64_t_s_s(l_111, ((((p_5 > g_57.f0) | g_2) != l_192) < l_104))) , l_197) , p_5) != 0xEBF7B4E9L) & 0xA70F6C1F0966B1C7LL), 3UL)) , l_198) < l_197.f0)), 65535UL)) , p_5))
    { 
        uint32_t l_209 = 18446744073709551615UL;
        int32_t l_226 = 0L;
        l_104 = 0xE341315DL;
        if (p_6)
        { 
            g_54 = (safe_mul_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s((l_103 = (((safe_lshift_func_int8_t_s_s((p_4 = (((safe_rshift_func_int16_t_s_s(l_209, (l_104 = g_20[0]))) > (safe_lshift_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u((l_186 = l_103), p_5)) | 1UL) < g_20[0]), 4))) , 0x81L)), 1)) == 0L) || 0L)), l_209)) && p_6), 0xB84F2A5FL)) | 0x80A4BD07CE890267LL) , 0xE0L), p_5));
        }
        else
        { 
            g_54 |= (safe_add_func_uint16_t_u_u(0xE1D0L, (l_226 = ((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(g_33[0], (safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((0UL | g_44), 252UL)), 0UL)))) && 0x185DL), p_6)), (-10L))) < g_16.f1))));
            l_226 ^= 0xEE90912EL;
        }
    }
    else
    { 
        int64_t l_229 = 9L;
        struct S1 l_235 = {0xDEFCC24070B36999LL,0L,1UL};
        int32_t l_241 = (-9L);
        struct S2 l_247 = {3UL,0L,0xD7A34FC8B023FBB9LL};
        if ((((safe_mod_func_uint64_t_u_u(l_229, p_4)) < ((-2L) < ((1UL <= g_182[1][1][0]) && 0xAD850D4AL))) || g_33[0]))
        { 
            int16_t l_234 = (-5L);
            if ((((p_6 == ((safe_lshift_func_uint16_t_u_s(l_104, 14)) || ((p_5 , ((safe_add_func_int32_t_s_s(((4294967295UL >= 0x7D9E8CB0L) == 7UL), 0x94D96B29L)) && 0x8BFB48A0A5ABD8B4LL)) <= 1L))) <= l_234) != p_6))
            { 
                g_54 = (l_235 , (safe_mod_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(p_5, g_60.f0)), (l_235.f2 | p_6))));
            }
            else
            { 
                l_104 = (-3L);
                return g_59.f0;
            }
        }
        else
        { 
            int64_t l_240 = 0xE7B0658B699BD09FLL;
            int32_t l_270 = 0x84B929F2L;
            int16_t l_271 = 0x6D82L;
            int32_t l_272 = (-1L);
            --g_244;
            l_249 = (l_248[0][1] = l_247);
            if ((g_54 = ((safe_mod_func_uint16_t_u_u((l_272 = ((safe_div_func_int8_t_s_s((g_182[1][1][0] < ((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((((g_44 = g_33[0]) == (~(g_57.f0 | ((safe_mul_func_uint8_t_u_u((+(safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((((l_270 = (safe_sub_func_uint32_t_u_u(4294967289UL, 0UL))) == 0xC4D6030DAD6C18F8LL) || l_271), p_6)), 6)) ^ g_33[3]), 5))), 255UL)) ^ 0x327D7966L)))) ^ l_102), 0x5BL)), 6)) | l_247.f0)), l_271)) & 0L)), p_4)) == g_182[1][2][0])))
            { 
                if (l_235.f0)
                    goto lbl_273;
                return p_6;
            }
            else
            { 
                int8_t l_274 = 1L;
                ++g_275;
            }
        }
        for (l_247.f1 = 0; (l_247.f1 != 16); l_247.f1 = safe_add_func_int16_t_s_s(l_247.f1, 8))
        { 
            struct S2 l_280 = {0UL,-1L,2UL};
            union U3 l_285[4][2][2] = {{{{0x025DL},{6UL}},{{6UL},{0x025DL}}},{{{6UL},{6UL}},{{0x025DL},{6UL}}},{{{6UL},{0x025DL}},{{6UL},{6UL}}},{{{0x025DL},{6UL}},{{6UL},{0x025DL}}}};
            int i, j, k;
            g_16 = ((g_20[0] , func_13(l_280, (((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((((((l_285[3][1][1] , (g_178 & g_33[1])) > 0xB1L) , g_16.f0) > 4294967291UL) && 0xDFL), p_6)), 0x1A30L)) == g_16.f1) == l_249.f1))) , l_247);
            l_103 &= (-1L);
        }
    }
    return p_4;
}



static int8_t  func_7(const uint64_t  p_8, const struct S2  p_9, struct S1  p_10, struct S0  p_11, union U4  p_12)
{ 
    struct S1 l_73 = {0x7721BC9AF00AFC62LL,0x02D27084L,0x7E5F3B42L};
    g_16 = g_57;
    g_54 = 0L;
    for (g_16.f2 = 0; (g_16.f2 >= 54); g_16.f2 = safe_add_func_int64_t_s_s(g_16.f2, 1))
    { 
        uint16_t l_65 = 0xE774L;
        int32_t l_71 = 5L;
        if ((safe_mul_func_uint8_t_u_u(g_57.f2, (l_65 , p_12.f0))))
        { 
            uint16_t l_66 = 4UL;
            l_66++;
        }
        else
        { 
            int64_t l_80[2];
            int i;
            for (i = 0; i < 2; i++)
                l_80[i] = 0x4F7295DFDCAF09E5LL;
            for (g_54 = 0; (g_54 >= 27); g_54 = safe_add_func_uint32_t_u_u(g_54, 2))
            { 
                l_71 = g_33[2];
                g_72 = g_33[1];
                return p_8;
            }
            g_54 &= (l_73 , ((safe_lshift_func_int8_t_s_s((0x2076L ^ (((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((l_80[1] != p_9.f0), p_10.f1)), 7L)) && l_65) & l_65)), p_10.f2)) <= l_73.f1));
        }
    }
    return g_33[1];
}



static struct S0  func_13(struct S2  p_14, const int32_t  p_15)
{ 
    uint32_t l_17[3][4] = {{4294967295UL,4294967295UL,0x551FA4C8L,4294967295UL},{4294967295UL,0x67120DD9L,0x67120DD9L,4294967295UL},{0x67120DD9L,4294967295UL,0x67120DD9L,0x67120DD9L}};
    int32_t l_18 = 0x5BB08661L;
    union U4 l_19[2][2] = {{{0x3B06L},{0x3B06L}},{{0x3B06L},{0x3B06L}}};
    uint32_t l_28 = 0xB3915004L;
    union U3 l_43 = {0x86E6L};
    struct S0 l_55[1] = {{0xFFL}};
    int i, j;
    l_18 = l_17[2][2];
    if ((l_19[0][0] , ((g_20[0] ^= 0x2E91L) ^ (safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_s(((~l_17[0][1]) ^ ((((((l_17[0][3] && l_28) > (-1L)) ^ p_14.f1) || g_2) | g_16.f2) < l_17[2][2])), 7)) == l_17[2][2]), 0x1C2FBF3FL)), l_28)))))
    { 
        const uint64_t l_32 = 0xA061FA46B4C01F90LL;
        g_33[0] = ((((safe_add_func_int64_t_s_s(g_20[1], 0xD497C242EA6AE202LL)) != (safe_unary_minus_func_int64_t_s(g_20[2]))) , ((g_16 , g_16.f2) && l_32)) < 0x90605461L);
        g_34 = 1L;
    }
    else
    { 
        int16_t l_47 = 0x4F50L;
        g_42 = (safe_mul_func_uint16_t_u_u((((p_15 & (-1L)) > g_33[2]) || (((((!((++g_16.f0) == ((safe_lshift_func_int16_t_s_s((0xCBABA27FL & g_20[0]), 9)) != l_17[2][2]))) < p_15) & 0xDB9CC511L) <= g_20[0]) < g_33[3])), (-2L)));
        g_44 ^= (l_43 , g_16.f1);
        g_54 = (g_33[3] || (((safe_rshift_func_uint16_t_u_s((((((l_47 < (safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(l_18, (safe_div_func_int8_t_s_s(g_20[2], g_20[0])))), g_16.f0))) != 1L) || 0x4C26L) >= g_44) , 0x6DCFL), 7)) , 0L) != 0x5DL));
    }
    return l_55[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f1, "g_16.f1", print_hash_value);
    transparent_crc(g_16.f2, "g_16.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_33[i], "g_33[i]", print_hash_value);

    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_182[i][j][k], "g_182[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_183[i], "g_183[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_187[i][j], "g_187[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_243, "g_243", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
