// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e080500f.c --- cctest case csmith_e080500f (csmith seed 3766505487)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe22a2ae1 */
/* @exp_ticks 0x1014 */
/* @sim_err 2927 */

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

// Options:   -s 3766505487 -o /tmp/csmith_gen_z9o2u5p0/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

union U1 {
   struct S0  f0;
};

union U2 {
   uint16_t  f0;
   int64_t  f1;
   struct S0  f2;
   uint8_t  f3;
};

union U3 {
   const int32_t  f0;
};

union U4 {
   const volatile struct S0  f0;
   volatile uint32_t  f1;
};


static volatile uint32_t g_2 = 7UL;
static union U1 g_13 = {{0xF6FB807CL}};
static union U3 g_14 = {3L};
static volatile union U4 g_15 = {{1UL}};
static const union U2 g_25 = {65535UL};
static uint16_t g_29[3][4][5] = {{{0x0D33L,0UL,0UL,65535UL,0x96E6L},{1UL,3UL,65535UL,65535UL,3UL},{0x2327L,65534UL,0x286CL,0x7F95L,1UL},{65535UL,1UL,0xD221L,65534UL,65535UL}},{{65535UL,1UL,0x8C51L,0UL,65535UL},{65535UL,0UL,0UL,0x947EL,65535UL},{0x2327L,9UL,3UL,0UL,0x7F95L},{1UL,1UL,3UL,1UL,1UL}},{{0x0D33L,8UL,0UL,65528UL,0UL},{1UL,3UL,65535UL,65535UL,1UL},{3UL,0xD5F4L,1UL,8UL,65528UL},{0UL,65535UL,0UL,65528UL,0UL}}};
static int32_t g_50 = 8L;
static int32_t g_52[3] = {0x72C247AFL,0x72C247AFL,0x72C247AFL};
static int8_t g_147[2] = {0xA6L,0xA6L};
static uint8_t g_149 = 1UL;
static volatile union U4 g_187 = {{0xE6FE971DL}};



static union U1  func_1(void);
static int16_t  func_6(union U3  p_7, int32_t  p_8);
static union U3  func_9(uint16_t  p_10, union U1  p_11, union U3  p_12);
static const int32_t  func_21(uint64_t  p_22, uint32_t  p_23, int32_t  p_24);




static union U1  func_1(void)
{ 
    volatile int16_t l_3 = 0x09CCL;
    int32_t l_153 = 0xD47904A2L;
    int32_t l_154 = 7L;
    uint16_t l_171 = 65528UL;
    l_3 = g_2;
    if ((safe_mul_func_int16_t_s_s(func_6(func_9(l_3, g_13, g_14), g_25.f0), l_153)))
    { 
        uint64_t l_156 = 0xE21F576C3BB2A416LL;
        uint64_t l_161 = 18446744073709551614UL;
        int32_t l_168 = 1L;
        for (g_13.f0.f0 = 0; (g_13.f0.f0 <= 2); g_13.f0.f0 += 1)
        { 
            int32_t l_155 = 0x77858FB2L;
            int i;
            l_156++;
            for (l_156 = 0; (l_156 <= 1); l_156 += 1)
            { 
                int i;
                g_50 |= g_147[l_156];
                g_52[2] = g_29[2][2][3];
            }
        }
        for (l_154 = 7; (l_154 <= (-22)); --l_154)
        { 
            if (g_149)
            { 
                uint32_t l_164 = 4294967293UL;
                int32_t l_167[3][3][1] = {{{0xCA79523BL},{1L},{0xCA79523BL}},{{0xCA79523BL},{1L},{0xCA79523BL}},{{0xCA79523BL},{1L},{0xCA79523BL}}};
                int i, j, k;
                ++l_161;
                l_164++;
                l_167[2][1][0] = (-4L);
            }
            else
            { 
                int16_t l_169 = (-3L);
                int32_t l_170[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_170[i] = 0x66303744L;
                l_171--;
                if (g_52[1])
                    break;
                if (l_153)
                    break;
            }
        }
    }
    else
    { 
        int8_t l_176 = (-10L);
        if ((safe_add_func_int32_t_s_s(((l_176 , (g_15 , (safe_rshift_func_int16_t_s_u(((g_147[1] = l_153) == (safe_div_func_uint64_t_u_u((0x6C9FL && g_52[2]), 0xC90BC308E421BC62LL))), g_13.f0.f0)))) , l_153), g_149)))
        { 
            uint64_t l_183[5] = {0xB59D0B9B82EDC07DLL,0xB59D0B9B82EDC07DLL,0xB59D0B9B82EDC07DLL,0xB59D0B9B82EDC07DLL,0xB59D0B9B82EDC07DLL};
            int i;
            l_154 = (((((-1L) || (safe_add_func_int8_t_s_s((l_183[2] <= l_176), ((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int32_t_s((((g_187 , g_13.f0.f0) | (-8L)) == g_52[2]))), 0)) > 4294967295UL)))) ^ l_176) || l_176) < g_29[2][2][3]);
        }
        else
        { 
            int32_t l_196 = 0L;
            if (((((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(l_196, ((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((~g_147[0]), (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(0xBDL, 5)), 5)))), (((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((g_29[2][3][2] > g_50), 4)), g_52[1])) == l_196) && 0xA8L))) <= 65535UL), l_154)) != 0x51E17A1104BA8154LL), l_3)) & (-1L)))), 14)), 0)) == 0UL) > l_196) != (-6L)))
            { 
                g_52[1] |= (((((safe_div_func_uint16_t_u_u(l_176, g_29[0][3][3])) & ((0xCAL ^ ((((-1L) < l_176) >= g_15.f0.f0) >= g_147[0])) && l_196)) || l_176) >= 2UL) , 1L);
            }
            else
            { 
                int32_t l_216[2][4][2] = {{{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL}},{{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL},{0x94D0847CL,0xFEDFDEECL}}};
                int i, j, k;
                l_216[1][1][1] = g_147[0];
            }
        }
        l_153 |= (safe_lshift_func_int8_t_s_s(g_50, 7));
        for (l_176 = (-9); (l_176 <= 11); ++l_176)
        { 
            return g_13;
        }
    }
    return g_13;
}



static int16_t  func_6(union U3  p_7, int32_t  p_8)
{ 
    int16_t l_76 = 0xB244L;
    struct S0 l_108 = {0xD1F7F3E9L};
    int32_t l_127 = 0x6A5E2435L;
    int32_t l_129 = 0L;
    for (g_50 = 0; (g_50 > 11); g_50 = safe_add_func_int8_t_s_s(g_50, 6))
    { 
        int8_t l_77 = 0xDDL;
        int32_t l_87 = 0xE0AB02DAL;
        struct S0 l_109 = {4294967293UL};
        for (p_8 = 0; (p_8 > 3); ++p_8)
        { 
            l_76 = p_8;
            g_52[2] = l_77;
        }
        for (p_8 = 2; (p_8 >= 0); p_8 -= 1)
        { 
            int32_t l_107 = 0xC8EE3FDEL;
            int i;
            if ((0x1DL <= (safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_add_func_int16_t_s_s(g_52[p_8], (g_29[2][2][0] , (~(((safe_add_func_uint32_t_u_u((((l_87 = g_25.f3) && p_7.f0) , l_76), g_52[p_8])) == l_77) != g_29[2][2][3]))))), l_77)), g_29[2][2][3]))))
            { 
                int16_t l_88[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_88[i] = 1L;
                if (l_88[4])
                    break;
            }
            else
            { 
                int16_t l_105 = 3L;
                uint32_t l_106[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_106[i] = 0x87126A37L;
                g_52[2] = (((l_87 = (l_107 |= (((g_13.f0.f0--) < (safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((1L || ((safe_add_func_int64_t_s_s((l_106[4] ^= (safe_lshift_func_uint16_t_u_s((l_105 ^= (safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(p_8, (g_50 > (((l_76 == p_8) ^ g_52[p_8]) || l_77)))), 0x7C037E6EL))), 12))), 0xB57A05E82EF243A4LL)) < p_8)), (-3L))), 5)), p_8))) > g_50))) <= g_15.f0.f0) , g_14.f0);
                l_109 = l_108;
                l_108 = g_15.f0;
            }
            l_87 = g_25.f3;
            for (l_108.f0 = 0; (l_108.f0 <= 2); l_108.f0 += 1)
            { 
                int i, j, k;
                if (g_29[p_8][l_108.f0][(l_108.f0 + 2)])
                    break;
                if (g_15.f0.f0)
                    break;
                return g_52[0];
            }
        }
    }
    if ((l_108.f0 < (((safe_rshift_func_uint16_t_u_u(((l_76 & (((++g_13.f0.f0) <= g_2) || ((!((safe_add_func_int32_t_s_s((0UL < p_7.f0), l_76)) >= 251UL)) ^ g_50))) || l_108.f0), 11)) | l_108.f0) != g_50)))
    { 
        int8_t l_125 = 0x3BL;
        union U1 l_126 = {{4294967295UL}};
        int32_t l_128[3][1];
        uint8_t l_148 = 249UL;
        int64_t l_150 = (-1L);
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_128[i][j] = 0xE403E3ABL;
        }
        l_129 = (l_128[2][0] = ((safe_sub_func_int32_t_s_s((0x45E11D1409FA78CELL & (g_29[2][2][3] < ((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(((l_125 = 4294967289UL) , (l_127 = (l_126 , 0xD7L))), 7)), p_8)), 7)) , l_108.f0))), 0xE78BCBB5L)) || 0x91L));
        if ((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_149 |= (safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((+(safe_mod_func_int16_t_s_s(g_52[2], (safe_div_func_int8_t_s_s((-8L), (safe_add_func_int8_t_s_s((g_147[0] = (g_29[2][2][3] <= 0L)), l_128[1][0]))))))) > p_7.f0), 2)), l_148)) < 0x259310AB7D55596ELL) , g_50), g_14.f0))), l_150)), p_8)))
        { 
            l_108 = l_108;
            return p_8;
        }
        else
        { 
            for (l_127 = 0; l_127 < 3; l_127 += 1)
            {
                g_52[l_127] = 0x7C963353L;
            }
        }
    }
    else
    { 
        for (l_76 = (-19); (l_76 <= 1); ++l_76)
        { 
            return l_108.f0;
        }
    }
    return g_52[2];
}



static union U3  func_9(uint16_t  p_10, union U1  p_11, union U3  p_12)
{ 
    const uint32_t l_18 = 0xD670012AL;
    union U3 l_46 = {1L};
    int32_t l_47 = 0xFCBC8423L;
    uint8_t l_53 = 7UL;
    int32_t l_54[1][5][5] = {{{3L,0x162BCA91L,3L,0x2D7FAEFFL,3L},{3L,3L,0x6206571FL,0x2D7FAEFFL,0xCA73003FL},{0x162BCA91L,3L,3L,0x162BCA91L,3L},{0x162BCA91L,0x2D7FAEFFL,0L,0L,0x2D7FAEFFL},{3L,3L,0L,0x6206571FL,0x6206571FL}}};
    const struct S0 l_55 = {0UL};
    struct S0 l_56 = {3UL};
    int i, j, k;
    if ((g_29[2][2][3] ^= (g_15 , (safe_mul_func_uint16_t_u_u(l_18, (((safe_mul_func_int8_t_s_s((func_21(((g_25 , g_15.f0) , 1UL), l_18, p_12.f0) == g_25.f0), g_14.f0)) > g_14.f0) & l_18))))))
    { 
        uint16_t l_30 = 0x0634L;
        l_30++;
        return p_12;
    }
    else
    { 
        uint32_t l_48[5];
        const int32_t l_49[3][3][5] = {{{0x5D8BAC8EL,(-2L),0xE6139440L,0xE6139440L,(-2L)},{(-4L),1L,0xE6139440L,0x7C392AD5L,1L},{(-4L),(-2L),0xCB4F7BC7L,0x7C392AD5L,(-2L)}},{{0x5D8BAC8EL,(-2L),0xE6139440L,0xE6139440L,(-2L)},{(-4L),1L,0xE6139440L,0x7C392AD5L,1L},{(-4L),(-2L),0xCB4F7BC7L,0x7C392AD5L,(-2L)}},{{0x5D8BAC8EL,(-2L),0xE6139440L,0xE6139440L,(-2L)},{(-4L),1L,0xE6139440L,0x7C392AD5L,1L},{(-4L),(-2L),0xCB4F7BC7L,0x7C392AD5L,(-2L)}}};
        int32_t l_51 = (-3L);
        int32_t l_71 = 0x57033C99L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_48[i] = 0x41AC573CL;
        if ((safe_lshift_func_int16_t_s_u((~(safe_lshift_func_int16_t_s_u(((safe_add_func_int16_t_s_s((g_25.f3 > ((safe_add_func_int8_t_s_s(((g_52[2] = (l_51 = (g_50 ^= ((((safe_mod_func_uint64_t_u_u((((l_48[2] = ((l_47 |= (safe_mod_func_int64_t_s_s((-6L), (((0xD46409EF321248C3LL >= g_29[1][2][1]) , l_46) , g_25.f0)))) || p_12.f0)) != l_49[1][0][0]) , g_29[2][2][3]), 0x789B64D43D039428LL)) && 0UL) , 0xE0D3L) ^ 0xBAFCL)))) , l_53), g_29[2][1][1])) || 0x00L)), l_54[0][3][0])) , 0L), 0))), 12)))
        { 
lbl_57:
            l_56 = l_55;
            g_13.f0 = p_11.f0;
        }
        else
        { 
            int32_t l_69 = 3L;
            int32_t l_70 = 0xF67138D5L;
            if (p_12.f0)
                goto lbl_57;
            l_71 = ((safe_div_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((0xC8L == (l_51 = 2UL)), (safe_div_func_int32_t_s_s((l_69 = (!(safe_add_func_int64_t_s_s((safe_sub_func_int64_t_s_s(1L, 6L)), 0x380CEB71DEE15503LL)))), l_70)))) == g_15.f0.f0), 0x5C17L)) , 0x2E52AB26L);
            return p_12;
        }
        p_11.f0 = (g_13.f0 = g_15.f0);
        return g_14;
    }
}



static const int32_t  func_21(uint64_t  p_22, uint32_t  p_23, int32_t  p_24)
{ 
    int32_t l_27 = 0x7911B9C6L;
    int32_t l_28 = 1L;
    l_28 = ((+(((g_13.f0.f0 = p_24) == l_27) == p_24)) && 0x16EB2D3650DFA014LL);
    return p_24;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13.f0.f0, "g_13.f0.f0", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_15.f0.f0, "g_15.f0.f0", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f3, "g_25.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_147[i], "g_147[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_187.f0.f0, "g_187.f0.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
