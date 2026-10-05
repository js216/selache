// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_63fc3aeb.c --- cctest case csmith_63fc3aeb (csmith seed 1677474539)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfcbcf48b */
/* @exp_ticks 0x1144 */
/* @sim_err 4.33 */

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

// Options:   -s 1677474539 -o /tmp/csmith_gen_b_wwe_vn/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile uint32_t  f0;
};

union U2 {
   const uint32_t  f0;
   uint32_t  f1;
};


static volatile int32_t g_3 = 3L;
static uint64_t g_7 = 0x5E81A7ECC2443AC4LL;
static uint16_t g_44[5][4] = {{0xB5C7L,0xFCB6L,0x6343L,0x6343L},{0UL,0UL,0xB5C7L,0x6343L},{4UL,0xFCB6L,4UL,0xB5C7L},{4UL,0xB5C7L,0xB5C7L,4UL},{0UL,0xB5C7L,0x6343L,0xB5C7L}};
static uint32_t g_69 = 0xC4269725L;
static int8_t g_104 = 0x05L;
static int8_t g_109 = 0x62L;
static int16_t g_115 = (-7L);
static int8_t g_119 = (-10L);
static int8_t g_126 = 0x09L;
static uint32_t g_128[3] = {0x8BC82935L,0x8BC82935L,0x8BC82935L};
static int32_t g_148[5] = {6L,6L,6L,6L,6L};
static uint8_t g_149 = 9UL;
static volatile struct S0 g_150 = {0x3B3F44EBL};
static volatile struct S0 g_151[4] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
static int8_t g_161 = (-1L);
static uint32_t g_193 = 0xCA7A099DL;
static int64_t g_194 = (-1L);
static volatile uint32_t g_200 = 0x59524D31L;
static volatile uint16_t g_227 = 65535UL;
static volatile struct S0 g_230 = {1UL};
static volatile struct S0 g_231[4][1][4] = {{{{0x9874B10DL},{0xEB613B60L},{0xEB613B60L},{0x9874B10DL}}},{{{0x9874B10DL},{0xEB613B60L},{0xEB613B60L},{0x9874B10DL}}},{{{0x9874B10DL},{0xEB613B60L},{0xEB613B60L},{0x9874B10DL}}},{{{0x9874B10DL},{0xEB613B60L},{0xEB613B60L},{0x9874B10DL}}}};



static int8_t  func_1(void);
static int32_t  func_4(uint64_t  p_5, int32_t  p_6);
static int32_t  func_12(const int16_t  p_13, uint8_t  p_14, uint32_t  p_15, int32_t  p_16, int64_t  p_17);
static int32_t  func_20(int64_t  p_21);




static int8_t  func_1(void)
{ 
    const uint32_t l_2 = 0x25260417L;
    int32_t l_160 = 0L;
    int32_t l_173[3][2][3];
    uint32_t l_175 = 0x9BE69E52L;
    int32_t l_205 = (-9L);
    uint64_t l_225[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_173[i][j][k] = 1L;
        }
    }
    for (i = 0; i < 3; i++)
        l_225[i] = 2UL;
    if ((l_2 < (l_2 ^ (g_3 ^ func_4(l_2, g_7)))))
    { 
        g_151[0] = g_150;
    }
    else
    { 
        int16_t l_152 = (-1L);
        int32_t l_153 = 0x0D7A7952L;
        int32_t l_174 = 0x2269D596L;
        int32_t l_183 = 0xBB8EA141L;
        l_153 = l_152;
        l_153 = ((g_115 | ((((g_7 > ((g_161 = ((safe_lshift_func_int8_t_s_s(g_7, 4)) >= (safe_lshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u((g_44[4][0] &= ((l_160 != 0x11BFE60E44A52625LL) && 0xC3L)), 65535UL)), 3)))) , l_153)) & l_152) & g_151[0].f0) ^ l_2)) >= 0xD36CL);
        if (((((g_115 = ((((-5L) & ((safe_add_func_uint64_t_u_u((l_160 = 18446744073709551615UL), ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(l_2, 0xFDB3L)), l_153)) > 0L), 5)) < g_109))) || g_148[0])) == g_150.f0) >= 0x7BL)) | g_44[0][0]) ^ 0xB4L) || l_153))
        { 
            int32_t l_170 = 0x5218FA24L;
            for (g_126 = 0; (g_126 <= 4); g_126 += 1)
            { 
                int i;
                g_148[g_126] = (((g_115 == (((l_2 & g_115) , g_3) | 0x83AFE1A9EECA0792LL)) & g_128[0]) < l_170);
                g_148[g_126] |= 0x2866A873L;
                l_160 = (g_148[3] = g_148[3]);
            }
            l_160 |= g_115;
        }
        else
        { 
            int16_t l_171 = 0xF9E0L;
            int64_t l_172 = 0xDCE9756814FFF49ALL;
            int32_t l_179 = (-7L);
            int32_t l_180[4][1][3] = {{{0x6BB0A552L,0x6BB0A552L,0x6BB0A552L}},{{(-1L),(-1L),(-1L)}},{{0x6BB0A552L,0x6BB0A552L,0x6BB0A552L}},{{(-1L),(-1L),(-1L)}}};
            int i, j, k;
            l_175++;
            for (l_152 = 3; (l_152 >= 0); l_152 -= 1)
            { 
                int32_t l_178 = 0x24D4B57FL;
                int32_t l_181 = 0x382AFAD2L;
                int8_t l_182 = 0L;
                uint32_t l_184[4][3] = {{0UL,0UL,0UL},{0UL,0UL,0UL},{0UL,0UL,0UL},{0UL,0UL,0UL}};
                int i, j;
                l_153 &= 0xFAFE7941L;
                ++l_184[2][0];
            }
        }
    }
    g_3 = (safe_mul_func_int8_t_s_s((g_119 ^= ((((safe_add_func_uint16_t_u_u((((((0x6F0CL | (safe_mod_func_int8_t_s_s(((g_126 != ((g_148[1] = (-2L)) != ((g_193 = (l_173[1][0][0] || g_104)) == l_2))) , 0xC7L), g_149))) >= l_173[1][0][0]) , 1UL) < l_173[1][0][2]) != g_194), l_175)) ^ l_173[1][1][2]) , 0x5CE5FD0037571766LL) > l_173[0][1][1])), l_2));
    for (g_7 = 6; (g_7 >= 37); g_7 = safe_add_func_uint16_t_u_u(g_7, 7))
    { 
        int16_t l_203 = (-6L);
        int32_t l_222 = 0xB0310B93L;
        int32_t l_226 = 5L;
        for (g_149 = 11; (g_149 != 11); g_149 = safe_add_func_uint8_t_u_u(g_149, 7))
        { 
            uint16_t l_206 = 0x0C83L;
            int32_t l_207 = 2L;
            l_207 ^= ((safe_unary_minus_func_uint64_t_u(g_200)) >= (safe_lshift_func_uint16_t_u_s((l_206 = (l_203 == (safe_unary_minus_func_int8_t_s(((0UL || 5UL) == l_205))))), g_194)));
            if (l_207)
                break;
        }
        if (g_161)
            continue;
        for (g_194 = 0; (g_194 <= 3); g_194 = safe_add_func_uint64_t_u_u(g_194, 1))
        { 
            int16_t l_218 = (-1L);
            int32_t l_219 = 0x53BE8B13L;
            int32_t l_220 = 0L;
            uint32_t l_221 = 0xB2313188L;
            l_222 = (safe_rshift_func_uint16_t_u_s(l_205, ((safe_sub_func_uint32_t_u_u(((0xD4DB03F7L | (g_148[3] = (l_220 = (l_219 = (safe_rshift_func_uint8_t_u_u((((safe_div_func_int16_t_s_s((l_203 >= (((l_173[0][1][1] ^ l_203) , g_126) ^ l_2)), l_218)) && g_115) , 250UL), g_128[0])))))) <= l_221), l_221)) > g_104)));
            l_225[2] ^= ((safe_lshift_func_uint8_t_u_u(l_205, 2)) >= 0xE6BB7969L);
            if (l_203)
            { 
                --g_227;
                g_148[1] = ((g_44[4][0] = l_173[0][1][1]) ^ (l_175 == g_200));
                g_151[0] = g_230;
            }
            else
            { 
                g_151[0] = g_231[0][0][2];
                g_3 = 0x7D7E4635L;
            }
        }
    }
    return g_128[0];
}



static int32_t  func_4(uint64_t  p_5, int32_t  p_6)
{ 
    union U2 l_34 = {0x95FF79FAL};
    int64_t l_105 = 3L;
    int32_t l_110[5][3][4] = {{{0x0442C135L,0x3F9A7C97L,(-1L),(-3L)},{0x0A75E5FFL,1L,0x5FDF95FDL,0x7A6E0921L},{0x39C001B3L,0xB06A0B71L,0x7A6E0921L,0x0A75E5FFL}},{{0x39C001B3L,0x687EAF66L,0x5FDF95FDL,0x5FDF95FDL},{0x0A75E5FFL,0x0A75E5FFL,(-1L),(-6L)},{0x0442C135L,(-1L),0xA934B7DDL,0x3F9A7C97L}},{{0x5FDF95FDL,0L,0x08918639L,0xA934B7DDL},{0xA934B7DDL,0L,0x0A75E5FFL,0x3F9A7C97L},{0L,(-1L),0L,(-6L)}},{{0x687EAF66L,0x0A75E5FFL,1L,0x5FDF95FDL},{(-3L),0x687EAF66L,(-6L),0x0A75E5FFL},{0x3F9A7C97L,0xB06A0B71L,(-6L),0x7A6E0921L}},{{(-3L),1L,1L,(-3L)},{0x687EAF66L,0x3F9A7C97L,0L,6L},{0L,6L,0x0A75E5FFL,0xB06A0B71L}}};
    int32_t l_116 = 0x79668BEEL;
    int i, j, k;
    for (g_7 = 0; (g_7 <= 2); ++g_7)
    { 
        uint32_t l_35 = 0xDC9FE9A5L;
        int32_t l_107 = 0xDD927223L;
        int32_t l_108[2][5][2] = {{{0L,0L},{(-9L),0L},{0x8C50A102L,0x8C50A102L},{0L,0x8C50A102L},{0x8C50A102L,0L}},{{(-9L),0L},{0L,(-9L)},{0L,0L},{0L,(-9L)},{0L,0L}}};
        uint8_t l_120 = 0x47L;
        int i, j, k;
        if ((safe_sub_func_int32_t_s_s(func_12((safe_add_func_uint16_t_u_u((func_20((safe_rshift_func_uint16_t_u_u(((((safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((g_7 , (0x5D177CCEL != (((l_34 , l_34.f0) & 0x94BE3D0E72EE72C3LL) && l_35))), l_35)), 0x370CC321A0783518LL)), (-1L))) <= 9UL), g_7)), p_6)) ^ g_7) && l_34.f1) ^ g_7), l_35))) || p_5), p_5)), p_5, l_34.f1, g_7, p_6), g_7)))
        { 
            int64_t l_100 = 0x2A8C3F75B2907242LL;
            int32_t l_106 = 0x43F40280L;
            int32_t l_111 = 0L;
            int32_t l_112 = 4L;
            int32_t l_113[4] = {0x8204A9F0L,0x8204A9F0L,0x8204A9F0L,0x8204A9F0L};
            int i;
            if (((--g_44[0][0]) | (safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(p_5, 2)), (p_6 <= ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(p_6, (safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((((safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s(l_100, p_6)), 8)) | g_69), 1)) | g_7), l_34.f1)) >= g_7) || 0x82L), l_35)), g_69)))), l_100)) , 4294967287UL), 0L)), p_5)), g_7)) == p_6), g_69)) ^ (-1L)))))))
            { 
                uint32_t l_103[5][5][2] = {{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}}};
                int32_t l_114 = (-1L);
                int32_t l_117 = 0x354494E2L;
                int32_t l_118[1][3][2];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_118[i][j][k] = 2L;
                    }
                }
                l_108[0][4][0] = (((l_107 &= (safe_lshift_func_int16_t_s_s(((l_106 = (((((l_103[3][0][1] < l_100) < g_44[4][2]) & ((g_104 = (-1L)) <= 2UL)) <= l_105) <= p_6)) > 0x52E9L), 4))) >= l_35) ^ p_5);
                --l_120;
            }
            else
            { 
                uint32_t l_127 = 0xB6B2AC3FL;
                l_108[0][0][1] &= (p_6 ^= (((safe_sub_func_uint16_t_u_u(0xC7F3L, (l_110[0][0][0] | p_5))) , (~(g_126 |= (g_119 ^ l_112)))) , l_127));
                g_128[0]--;
                return l_110[2][1][0];
            }
        }
        else
        { 
            for (l_35 = 0; (l_35 >= 55); l_35 = safe_add_func_uint32_t_u_u(l_35, 3))
            { 
                uint16_t l_141 = 9UL;
                g_149 = (safe_lshift_func_int8_t_s_s(g_115, (safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(l_141, (g_148[3] |= (((l_107 = (safe_sub_func_uint16_t_u_u((((4294967291UL ^ (g_128[0] = ((safe_rshift_func_uint8_t_u_u(p_5, 3)) < p_5))) || g_128[2]) & p_6), 0x2467L))) | p_5) == g_109)))), 0UL)), 0x69L))));
            }
        }
    }
    return p_6;
}



static int32_t  func_12(const int16_t  p_13, uint8_t  p_14, uint32_t  p_15, int32_t  p_16, int64_t  p_17)
{ 
    int8_t l_52[2];
    int32_t l_55 = 1L;
    int32_t l_56[4] = {1L,1L,1L,1L};
    int i;
    for (i = 0; i < 2; i++)
        l_52[i] = 0x83L;
    for (p_14 = 8; (p_14 > 56); p_14++)
    { 
        int64_t l_49[5][3];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
                l_49[i][j] = 8L;
        }
        l_49[3][2] = p_17;
        for (p_15 = 24; (p_15 != 59); p_15 = safe_add_func_uint64_t_u_u(p_15, 7))
        { 
            if (g_44[0][0])
                break;
            if (p_17)
                continue;
        }
    }
    l_56[2] &= (l_52[1] | ((l_55 = (((safe_mod_func_uint8_t_u_u(0UL, g_44[1][0])) || (g_44[2][1] || l_52[1])) != 0UL)) | 6UL));
    g_69 = (l_52[0] == (((((0x76A90D26L | (((safe_unary_minus_func_int16_t_s(((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s((p_16 >= ((!(((safe_lshift_func_uint8_t_u_s((((safe_lshift_func_int8_t_s_s(((l_55 = g_44[4][2]) != l_56[3]), 4)) , p_13) | g_7), 2)) < g_7) >= p_16)) && l_52[1])), g_44[4][3])) < 252UL), l_56[2])) || g_7))) & 0x8268L) && p_16)) < l_56[2]) | 18446744073709551615UL) == 4UL) & 0UL));
    return g_44[4][2];
}



static int32_t  func_20(int64_t  p_21)
{ 
    int8_t l_40 = 0L;
    int32_t l_45 = 3L;
    int32_t l_46 = 1L;
    l_46 ^= (g_7 <= (safe_rshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(l_40, (~((((g_7 > (g_44[0][0] = (safe_mul_func_uint16_t_u_u(p_21, g_7)))) < g_7) != p_21) <= l_45)))), 3)));
    return l_40;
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
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_44[i][j], "g_44[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_128[i], "g_128[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_148[i], "g_148[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_151[i].f0, "g_151[i].f0", print_hash_value);

    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_230.f0, "g_230.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_231[i][j][k].f0, "g_231[i][j][k].f0", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
