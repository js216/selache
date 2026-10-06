// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_58b93747.c --- cctest case csmith_58b93747 (csmith seed 1488533319)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xace050be */
/* @exp_ticks 0xc05 */
/* @sim_err 10.13 */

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

// Options:   -s 1488533319 -o /tmp/csmith_gen_nj7586v0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
};

struct S1 {
   const int8_t  f0;
};

struct S2 {
   uint32_t  f0;
   int32_t  f1;
   struct S1  f2;
   struct S1  f3;
};

union U3 {
   const uint8_t  f0;
   const uint8_t  f1;
};

union U4 {
   uint32_t  f0;
   const struct S1  f1;
   uint8_t  f2;
   uint16_t  f3;
};

union U5 {
   uint32_t  f0;
};


static uint16_t g_3 = 0x09D4L;
static struct S0 g_23 = {1UL};
static union U5 g_31[5][1][3] = {{{{0x8464D91BL},{0x8464D91BL},{0x8464D91BL}}},{{{0x8464D91BL},{0x8464D91BL},{0x8464D91BL}}},{{{0x8464D91BL},{0x8464D91BL},{0x8464D91BL}}},{{{0x8464D91BL},{0x8464D91BL},{0x8464D91BL}}},{{{0x8464D91BL},{0x8464D91BL},{0x8464D91BL}}}};
static uint32_t g_45 = 0xCC0D6813L;
static int32_t g_62 = 0xE93B6ABBL;
static int32_t g_63 = 0x669673C8L;
static uint64_t g_64 = 0UL;
static int32_t g_65 = 0L;
static int32_t g_72 = 0xD9AAD11CL;
static int64_t g_73 = (-1L);
static int64_t g_75 = 0x218D362EA1E67E28LL;
static uint64_t g_76 = 0x3CFF85525C537F45LL;
static union U3 g_104 = {0x70L};
static int16_t g_123 = (-6L);
static uint64_t g_139 = 0x99BB118774359D1ELL;
static const union U4 g_143 = {0x57ED5DE9L};
static int16_t g_160 = 2L;
static int32_t g_163 = 6L;
static uint32_t g_187[1] = {0UL};
static int32_t g_249 = 2L;
static uint16_t g_250 = 0UL;
static struct S2 g_266 = {0UL,-7L,{0L},{0xD0L}};



static uint32_t  func_1(void);
static struct S0  func_16(struct S1  p_17, int8_t  p_18, int16_t  p_19, const union U4  p_20, uint64_t  p_21);
static int32_t  func_24(uint32_t  p_25, const int32_t  p_26, union U5  p_27);
static uint32_t  func_28(struct S0  p_29);




static uint32_t  func_1(void)
{ 
    uint8_t l_2 = 255UL;
    struct S0 l_30 = {1UL};
    uint16_t l_248 = 1UL;
    int32_t l_254 = (-9L);
    int32_t l_260 = 9L;
    union U5 l_280[4][2] = {{{4294967293UL},{4294967293UL}},{{4294967293UL},{4294967293UL}},{{4294967293UL},{4294967293UL}},{{4294967293UL},{4294967293UL}}};
    int32_t l_284 = 0x81CA9C0FL;
    int i, j;
    if ((l_2 & (g_3 | (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((g_3 != (0x03L && 3UL)), (-1L))), (-10L))), 6)))))
    { 
        int64_t l_14 = 0xDBF0CF8651162F63LL;
        int32_t l_15 = 0x5411AA84L;
        int64_t l_259[5] = {(-3L),(-3L),(-3L),(-3L),(-3L)};
        uint16_t l_261 = 65526UL;
        int i;
        for (g_3 = 0; (g_3 == 28); g_3++)
        { 
            struct S1 l_22 = {1L};
            int32_t l_251 = 1L;
            if ((safe_lshift_func_uint8_t_u_s((g_3 || 0x56L), 3)))
            { 
                l_15 = l_14;
                g_23 = (l_30 = func_16(l_22, ((((g_23 , func_24(func_28(l_30), g_3, g_31[2][0][1])) & (-1L)) != 0xAD6262BBL) < 6UL), l_15, g_143, g_143.f0));
                l_251 = (!(g_250 &= (l_248 >= (g_143.f2 != (g_249 = g_45)))));
            }
            else
            { 
                l_251 &= (g_62 = g_187[0]);
            }
            if ((((safe_rshift_func_uint16_t_u_s((--g_250), ((l_254 = (l_15 &= (g_160 = (safe_rshift_func_int16_t_s_u(((0xD9L >= 0xCFL) >= (((((g_143 , (l_248 <= g_64)) == l_22.f0) == g_143.f2) & l_22.f0) , g_104.f0)), l_254))))) ^ 0xD36EL))) != 0x4AL) < 0x3AL))
            { 
                return g_63;
            }
            else
            { 
                if (l_14)
                    break;
            }
            l_261++;
        }
        return l_30.f0;
    }
    else
    { 
        uint32_t l_282 = 0xCF6C5B2CL;
        for (l_248 = 0; (l_248 <= 0); l_248 += 1)
        { 
            int16_t l_275[3];
            int32_t l_281 = 0xD1F0E5CDL;
            int32_t l_283 = 0xF825B948L;
            int i;
            for (i = 0; i < 3; i++)
                l_275[i] = 1L;
            g_63 &= (safe_sub_func_int32_t_s_s(((g_266 , ((safe_sub_func_uint8_t_u_u(((((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((l_275[0] = (-2L)) <= ((g_187[0] >= (((((safe_div_func_int64_t_s_s(((l_281 &= (safe_lshift_func_int8_t_s_u((l_280[2][0] , 0xF4L), 0))) && 1UL), g_31[2][0][1].f0)) , l_281) < 5UL) <= l_282) , g_3)) == 0xB5ACFBA1E86DC7E6LL)) ^ l_282), g_160)) | g_76), g_250)), (-7L))) == l_283) , g_143.f2) == 9L), 0xF9L)) , g_123)) <= l_284), 0x15ADF9AEL));
            return l_283;
        }
    }
    g_62 = (safe_sub_func_uint32_t_u_u(g_250, g_187[0]));
    return l_30.f0;
}



static struct S0  func_16(struct S1  p_17, int8_t  p_18, int16_t  p_19, const union U4  p_20, uint64_t  p_21)
{ 
    uint64_t l_146[3][1][4] = {{{0xCD1592912FC398B0LL,0xCD1592912FC398B0LL,0UL,0x282F370AA81E9DA6LL}},{{1UL,5UL,1UL,0UL}},{{1UL,0UL,0UL,1UL}}};
    uint64_t l_161[4][1][5] = {{{0x9E4A882E7CA327ECLL,0UL,0x3C274765F4E78816LL,0UL,0x9E4A882E7CA327ECLL}},{{0UL,0x0ACC82D11AB7CBE3LL,1UL,0x0ACC82D11AB7CBE3LL,0UL}},{{0UL,0x0ACC82D11AB7CBE3LL,1UL,0x0ACC82D11AB7CBE3LL,0UL}},{{0UL,0x0ACC82D11AB7CBE3LL,1UL,0x0ACC82D11AB7CBE3LL,0UL}}};
    int32_t l_166 = 0xEC97F770L;
    struct S0 l_246 = {0x24L};
    int i, j, k;
    if (((safe_add_func_uint64_t_u_u(l_146[0][0][0], p_20.f0)) ^ (safe_add_func_int64_t_s_s(l_146[2][0][0], (g_75 = 0x505F3852FF1F9D10LL)))))
    { 
        int32_t l_159 = 2L;
        int32_t l_162 = (-1L);
        int32_t l_164 = (-7L);
        int32_t l_165[3][1];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_165[i][j] = 4L;
        }
        l_166 = (safe_lshift_func_uint16_t_u_u((l_165[2][0] = (l_164 = (g_163 = ((l_162 = (safe_rshift_func_int16_t_s_u(0L, ((((safe_mul_func_int8_t_s_s((((g_143.f2 == 0xE93FE2A04F454AEDLL) , (safe_rshift_func_int8_t_s_s((safe_div_func_int64_t_s_s(l_159, l_146[0][0][0])), g_45))) >= g_123), 248UL)) , g_160) ^ l_159) != l_161[0][0][1])))) <= l_159)))), 2));
        for (l_164 = (-5); (l_164 >= (-29)); l_164--)
        { 
            g_62 |= p_20.f3;
        }
    }
    else
    { 
        uint64_t l_181 = 18446744073709551614UL;
        uint32_t l_182 = 9UL;
        int32_t l_210 = 1L;
        struct S0 l_214 = {0x32L};
        uint32_t l_222 = 1UL;
        if ((0x7AL != (safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((((safe_rshift_func_int8_t_s_u(p_19, (l_166 = (g_73 != (safe_div_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s((safe_div_func_uint16_t_u_u(l_181, p_18)), g_143.f2)) <= p_19), l_182)))))) & 1L) , l_161[0][0][1]) != 3UL), p_20.f3)), 0L))))
        { 
            int32_t l_183 = 0xA2748320L;
            int32_t l_184 = 0L;
            int32_t l_185 = (-4L);
            int32_t l_186 = 0L;
            --g_187[0];
            if ((safe_sub_func_uint64_t_u_u(1UL, 18446744073709551615UL)))
            { 
                union U5 l_202[5] = {{0x55EA1934L},{0x55EA1934L},{0x55EA1934L},{0x55EA1934L},{0x55EA1934L}};
                int16_t l_209 = (-1L);
                int i;
                g_63 = (safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_div_func_uint8_t_u_u((l_166 = (safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(0x94L, ((l_202[1] , (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u(0xE4492BDCL, (safe_div_func_uint64_t_u_u(g_143.f3, g_123)))), g_75))) , p_19))), l_146[0][0][0]))), p_20.f0)) || l_209), 1)), 0xB8E6FE173B43E12BLL));
            }
            else
            { 
                uint16_t l_211 = 0xA552L;
                struct S0 l_215 = {1UL};
                int32_t l_223 = (-1L);
                int32_t l_224 = 0xB9AA81E7L;
                ++l_211;
                l_215 = l_214;
                l_224 ^= ((((safe_mul_func_int16_t_s_s(((p_19 = (((safe_div_func_int16_t_s_s(g_63, (((((safe_add_func_int64_t_s_s(g_64, ((1L <= ((0x2EL || l_181) || 0xED2B4DC3L)) , g_187[0]))) || 0xE1L) >= g_123) , 4UL) | l_222))) >= 65534UL) | 0x41AA79352E0F32CBLL)) > g_139), 0x4710L)) && l_223) == 0x54L) | 65535UL);
            }
            return g_23;
        }
        else
        { 
            uint32_t l_234 = 4294967295UL;
            int32_t l_241 = (-6L);
            if ((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(1UL, (safe_add_func_uint8_t_u_u(((((g_23.f0--) & (p_21 , (p_20.f3 ^ (!(l_166 = (((p_21 |= 0x2E1E26954D5C3D96LL) != p_19) >= p_20.f3)))))) , 0x3D66L) > l_161[3][0][2]), g_76)))) > p_17.f0), g_143.f2)))
            { 
                struct S0 l_235 = {0UL};
                l_234 = 0x87D36B89L;
                return l_235;
            }
            else
            { 
                uint64_t l_242 = 0x028B11CE971FE1FCLL;
                g_63 |= (g_187[0] == (p_17.f0 != (!((l_242 |= (l_241 = (safe_mod_func_int32_t_s_s(g_104.f0, (((((g_104 , p_20.f2) < p_18) < p_20.f0) , 0x9C53L) ^ l_210))))) >= 18446744073709551615UL))));
                return g_23;
            }
        }
    }
    g_63 = ((g_163 || (g_23.f0 = ((safe_div_func_uint32_t_u_u(p_20.f2, g_76)) , (~((l_166 = ((0xACL > p_20.f3) <= p_20.f0)) != g_143.f3))))) == g_64);
    return l_246;
}



static int32_t  func_24(uint32_t  p_25, const int32_t  p_26, union U5  p_27)
{ 
    int32_t l_47 = 9L;
    int32_t l_68 = 0x4E8D7FF0L;
    int32_t l_71[5] = {0x720F54F7L,0x720F54F7L,0x720F54F7L,0x720F54F7L,0x720F54F7L};
    int8_t l_140 = 2L;
    int i;
    for (p_25 = 0; (p_25 >= 18); ++p_25)
    { 
        struct S0 l_36 = {0x76L};
        int32_t l_66 = 0x5F054F52L;
        int32_t l_67 = 1L;
        int32_t l_69 = 3L;
        int32_t l_70 = 1L;
        int32_t l_74 = 0x6BB23DF4L;
        uint32_t l_138 = 0x92A07A55L;
        for (g_23.f0 = 0; (g_23.f0 <= 50); g_23.f0 = safe_add_func_int64_t_s_s(g_23.f0, 3))
        { 
            struct S0 l_37 = {0UL};
            struct S2 l_38[4][3] = {{{0xBC92CEBBL,0x6E903ADFL,{-5L},{0x4DL}},{0x46E4944CL,0xA1FD29CCL,{0x27L},{0x82L}},{0x46E4944CL,0xA1FD29CCL,{0x27L},{0x82L}}},{{0x5A4ECB5CL,0x1BEBA424L,{0xCDL},{0xF9L}},{0x016FEFD5L,0x276C1F5EL,{-10L},{0x18L}},{0x016FEFD5L,0x276C1F5EL,{-10L},{0x18L}}},{{0xBC92CEBBL,0x6E903ADFL,{-5L},{0x4DL}},{0x46E4944CL,0xA1FD29CCL,{0x27L},{0x82L}},{0x46E4944CL,0xA1FD29CCL,{0x27L},{0x82L}}},{{0x5A4ECB5CL,0x1BEBA424L,{0xCDL},{0xF9L}},{0x016FEFD5L,0x276C1F5EL,{-10L},{0x18L}},{0x016FEFD5L,0x276C1F5EL,{-10L},{0x18L}}}};
            uint64_t l_46 = 18446744073709551613UL;
            int i, j;
            l_37 = l_36;
            if (g_31[2][0][1].f0)
            { 
                struct S0 l_48 = {249UL};
                l_47 = (l_38[3][0] , (safe_rshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(((p_25 != g_45) , ((g_45 = l_46) , 0x9EL)), 1)), g_3)), l_36.f0)));
                l_48 = g_23;
            }
            else
            { 
                g_65 ^= (safe_rshift_func_int8_t_s_u((g_64 = (((0xF500C330L != ((safe_div_func_uint8_t_u_u((g_63 ^= (((g_3 > ((safe_rshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(l_38[3][0].f0, ((safe_add_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u(((g_62 = 0x13DB237EL) < l_46))), 0x65L)), g_23.f0)) != 4294967286UL))) > l_36.f0), 3)) >= p_26)) && 0L) ^ 255UL)), l_47)) ^ p_26)) == 0xC015L) , g_3)), 6));
            }
        }
        ++g_76;
        if (p_27.f0)
        { 
            uint32_t l_82 = 0xB0F3EF28L;
            struct S2 l_99 = {0xEB8AB48FL,0L,{0xF1L},{1L}};
            int32_t l_106 = (-3L);
            if (g_76)
            { 
                uint64_t l_81 = 0x0F7833775BA80B38LL;
                g_63 = (safe_rshift_func_int8_t_s_s((l_81 |= g_23.f0), 7));
            }
            else
            { 
                l_82++;
            }
            l_68 = (safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(p_25, 10)), 0x32CF88EAL));
            for (g_65 = 0; (g_65 != (-24)); --g_65)
            { 
                uint8_t l_105 = 253UL;
                int32_t l_107 = 0x136C1A4EL;
                if (g_3)
                    break;
                l_107 = (safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((p_27.f0 ^ ((safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s(((l_99 , (g_23.f0 = ((((safe_rshift_func_uint8_t_u_s(((g_31[0][0][2] = p_27) , (safe_rshift_func_int8_t_s_u(((g_104 , l_71[4]) ^ g_3), g_64))), 2)) <= 0x0CL) ^ p_26) == l_105))) <= l_105), 0x3148BB49L)), l_67)) | l_106)), g_75)) , p_27.f0), 0xF33CL));
            }
        }
        else
        { 
            int8_t l_110 = 0xB8L;
            int32_t l_141 = 0L;
            for (l_66 = 17; (l_66 > 16); --l_66)
            { 
                if (l_74)
                    break;
                if (l_110)
                    break;
            }
            if (((safe_rshift_func_int8_t_s_s(((((((safe_sub_func_uint64_t_u_u(l_68, (safe_div_func_int64_t_s_s(l_110, (safe_div_func_uint8_t_u_u(l_47, (safe_sub_func_int32_t_s_s(((g_123 |= (((safe_mul_func_int16_t_s_s(p_26, l_47)) > 9L) > p_27.f0)) && p_25), l_70)))))))) | p_26) ^ l_71[0]) < l_69) & l_71[1]) , 1L), 7)) > l_68))
            { 
                const int8_t l_126 = (-4L);
                g_62 &= ((((l_66 == 255UL) | (((l_69 = ((safe_rshift_func_uint8_t_u_u((l_126 ^ (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(1UL, 4)), 1))), 2)) && 9UL)) , g_64) < l_67)) < g_63) , l_36.f0);
            }
            else
            { 
                if (g_64)
                    break;
                g_62 = g_104.f1;
                l_141 &= ((safe_mul_func_uint8_t_u_u(((((safe_sub_func_int8_t_s_s((g_139 ^= (l_138 = (!(g_104.f0 | (safe_lshift_func_int8_t_s_s(p_26, ((((p_25 != (0x55L > g_73)) && g_23.f0) <= g_62) <= p_27.f0))))))), l_110)) > 65535UL) || g_63) || 0L), p_27.f0)) | l_140);
            }
        }
    }
    l_71[0] &= (+0x0B32L);
    return p_26;
}



static uint32_t  func_28(struct S0  p_29)
{ 
    return g_3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_31[i][j][k].f0, "g_31[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f2, "g_143.f2", print_hash_value);
    transparent_crc(g_143.f3, "g_143.f3", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_187[i], "g_187[i]", print_hash_value);

    }
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_266.f0, "g_266.f0", print_hash_value);
    transparent_crc(g_266.f1, "g_266.f1", print_hash_value);
    transparent_crc(g_266.f2.f0, "g_266.f2.f0", print_hash_value);
    transparent_crc(g_266.f3.f0, "g_266.f3.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
