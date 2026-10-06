// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_abf3ace2.c --- cctest case csmith_abf3ace2 (csmith seed 2884873442)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4ae76593 */
/* @exp_ticks 0x165c */
/* @sim_err 7.83 */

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

// Options:   -s 2884873442 -o /tmp/csmith_gen_ztrr3sfj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
};

union U1 {
   int16_t  f0;
};

union U2 {
   uint64_t  f0;
   int64_t  f1;
   int8_t  f2;
};


static union U2 g_19[5][5][1] = {{{{1UL}},{{0UL}},{{18446744073709551611UL}},{{1UL}},{{18446744073709551611UL}}},{{{0UL}},{{1UL}},{{0xDF62858905B8B78ALL}},{{0xDF62858905B8B78ALL}},{{1UL}}},{{{0UL}},{{18446744073709551611UL}},{{1UL}},{{18446744073709551611UL}},{{0UL}}},{{{1UL}},{{0xDF62858905B8B78ALL}},{{0xDF62858905B8B78ALL}},{{1UL}},{{0UL}}},{{{18446744073709551611UL}},{{1UL}},{{18446744073709551611UL}},{{0UL}},{{1UL}}}};
static uint32_t g_29[5] = {0x6FE18BD2L,0x6FE18BD2L,0x6FE18BD2L,0x6FE18BD2L,0x6FE18BD2L};
static int32_t g_30 = 0x52AD14CAL;
static int32_t g_57 = 0xDC29BFBDL;
static volatile int16_t g_58 = 0xCDE8L;
static int8_t g_59 = 0xDBL;
static volatile int16_t g_84 = (-5L);
static volatile int32_t g_86 = 0xBE064EC4L;
static uint32_t g_88 = 0UL;
static volatile int32_t g_102 = (-7L);
static uint8_t g_107 = 0x77L;
static struct S0 g_135 = {1L,4294967292UL};
static volatile int32_t g_167 = (-1L);
static int64_t g_169 = 0x07FE9BFAC6FD5171LL;
static int32_t g_170[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
static volatile int8_t g_175 = 0xF2L;
static int32_t g_176 = 0x9A08780BL;
static volatile int32_t g_177 = 0x402EAC0BL;
static struct S0 g_188[4] = {{0xD044356CL,0xF89ECF18L},{0xD044356CL,0xF89ECF18L},{0xD044356CL,0xF89ECF18L},{0xD044356CL,0xF89ECF18L}};
static uint16_t g_208 = 0xA014L;
static volatile uint8_t g_218 = 0x0BL;



static uint8_t  func_1(void);
static struct S0  func_2(uint64_t  p_3, struct S0  p_4, uint32_t  p_5);
static union U1  func_10(uint32_t  p_11, int16_t  p_12);
static uint32_t  func_13(union U2  p_14, int64_t  p_15, const union U2  p_16, uint8_t  p_17, int16_t  p_18);




static uint8_t  func_1(void)
{ 
    int8_t l_26 = 3L;
    uint32_t l_27 = 4UL;
    int32_t l_28[2][4][5] = {{{1L,(-3L),0x874ACC01L,0x874ACC01L,0x874ACC01L},{0x8A88ACC1L,(-1L),0x6F79B347L,0x8A88ACC1L,0xBEDFA90EL},{0xA0197CBBL,0x874ACC01L,0xB6F85A06L,0x874ACC01L,0xA0197CBBL},{0x6F79B347L,0x0E8F7CF8L,(-1L),0xBEDFA90EL,0x0E8F7CF8L}},{{0xA0197CBBL,4L,4L,0xA0197CBBL,1L},{0x8A88ACC1L,(-5L),0x17A68FABL,0x0E8F7CF8L,0x0E8F7CF8L},{0x6F0C3DA5L,0xA0197CBBL,0x6F0C3DA5L,1L,0xA0197CBBL},{0x0E8F7CF8L,(-1L),0xBEDFA90EL,0x0E8F7CF8L,0xBEDFA90EL}}};
    int32_t l_31 = 1L;
    const union U2 l_32 = {0x95EF2B5D06DE21E5LL};
    int32_t l_183 = 1L;
    struct S0 l_184 = {0x96202E0DL,4294967295UL};
    int i, j, k;
    g_188[1] = func_2(((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((func_10(func_13(g_19[1][1][0], (safe_mul_func_int8_t_s_s((l_31 ^= (g_30 = (((safe_mul_func_uint8_t_u_u(((g_29[1] = (l_28[0][3][2] = ((65529UL <= 0x1462L) | (((safe_lshift_func_uint16_t_u_s((g_19[1][1][0].f1 != l_26), g_19[1][1][0].f1)) > l_27) != 6UL)))) != l_27), g_19[1][1][0].f1)) != 0x7E1289ED5B6062CFLL) , g_29[1]))), 0x6CL)), l_32, l_32.f1, g_19[1][1][0].f2), l_32.f2) , 1L), g_170[1][0])), 0x4FF4L)) , l_183), l_184, g_176);
    return g_167;
}



static struct S0  func_2(uint64_t  p_3, struct S0  p_4, uint32_t  p_5)
{ 
    const int8_t l_185 = (-1L);
    int32_t l_186 = 0x7FDE322FL;
    struct S0 l_187[2][1][3] = {{{{-9L,0xB10C340CL},{-9L,0xB10C340CL},{-9L,0xB10C340CL}}},{{{0x3291253BL,0x200A14AAL},{0x3291253BL,0x200A14AAL},{0x3291253BL,0x200A14AAL}}}};
    union U2 l_198 = {0x310CBDEBE93CE301LL};
    uint32_t l_209 = 4294967295UL;
    int i, j, k;
lbl_237:
    l_186 |= (l_185 , 0xAB10FF70L);
    for (g_169 = 0; (g_169 <= 0); g_169 += 1)
    { 
        const union U1 l_201 = {0x60E2L};
        int32_t l_214[4][1][5] = {{{0L,0L,(-1L),0L,0L}},{{0x3E69B7E6L,0L,0x3E69B7E6L,0x3E69B7E6L,0L}},{{0L,0x3E69B7E6L,0x3E69B7E6L,0L,0x3E69B7E6L}},{{0L,0L,(-1L),0L,0L}}};
        struct S0 l_235 = {2L,0x796E714BL};
        int i, j, k;
        for (g_135.f0 = 1; (g_135.f0 >= 0); g_135.f0 -= 1)
        { 
            struct S0 l_189 = {0xB79EC1F0L,0x1D5F7C6FL};
            g_188[1] = l_187[1][0][2];
            return l_189;
        }
        for (g_135.f1 = 0; (g_135.f1 <= 0); g_135.f1 += 1)
        { 
            const uint32_t l_207 = 4294967292UL;
            int32_t l_210 = (-4L);
            for (g_57 = 0; (g_57 <= 0); g_57 += 1)
            { 
                int i;
                p_4.f0 ^= g_29[(g_169 + 2)];
            }
            g_188[1].f0 = (((safe_sub_func_int64_t_s_s(((safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u(0x78A46E20L, ((safe_div_func_uint16_t_u_u((l_198 , (l_210 = ((safe_lshift_func_int8_t_s_u((l_201 , (((((g_208 = (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((p_3 = (safe_rshift_func_uint16_t_u_u((p_4.f0 | p_5), 11))) == (-8L)))), l_207))) || p_4.f0) || p_4.f1) & g_58) < l_198.f2)), l_209)) , 0x65AAL))), 2L)) >= l_207))), g_59)) <= 0x659B8041L), 4UL)) <= (-1L)) > 0x62547967E8731FA0LL);
            for (l_198.f2 = 0; (l_198.f2 >= 0); l_198.f2 -= 1)
            { 
                g_188[1] = p_4;
                p_4.f0 = p_4.f1;
            }
        }
        for (l_209 = 0; (l_209 <= 1); l_209 += 1)
        { 
            uint32_t l_212 = 0x48DE73D4L;
            int32_t l_216 = 0x5E347D87L;
            for (l_198.f2 = 1; (l_198.f2 >= 0); l_198.f2 -= 1)
            { 
                uint32_t l_213 = 0x85BE0D10L;
                l_213 = (((g_169 || p_4.f1) & (+(((l_212 = 0xC784L) && 65535UL) , g_84))) && 0L);
                if (p_5)
                    break;
            }
            for (l_198.f0 = 0; (l_198.f0 <= 0); l_198.f0 += 1)
            { 
                int32_t l_215 = 4L;
                int32_t l_217[2][1][5] = {{{(-7L),(-7L),(-7L),(-7L),(-7L)}},{{0L,1L,0L,1L,0L}}};
                int i, j, k;
                g_218--;
                l_214[2][0][3] = (safe_rshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((((-5L) | (g_86 < (safe_rshift_func_int8_t_s_u((((g_135.f0 &= ((safe_mod_func_int64_t_s_s(p_4.f1, (safe_sub_func_uint8_t_u_u(((~(p_4 , 0xDF7684A9L)) , 0x23L), g_57)))) >= p_3)) == p_4.f1) || l_214[2][0][3]), 6)))) >= p_3), g_59)), 8));
            }
            for (p_4.f0 = 0; (p_4.f0 <= 1); p_4.f0 += 1)
            { 
                int64_t l_236 = 0L;
                g_135.f0 = (((~(safe_add_func_uint64_t_u_u((l_235 , 18446744073709551614UL), 0xFD013EDE442BEC65LL))) || l_236) & 0UL);
                g_188[1].f0 |= l_186;
                g_188[1].f0 ^= (-1L);
            }
        }
    }
    if (l_198.f2)
        goto lbl_237;
    return g_188[1];
}



static union U1  func_10(uint32_t  p_11, int16_t  p_12)
{ 
    int32_t l_181 = 0x2179438DL;
    union U1 l_182 = {1L};
    l_181 ^= p_11;
    l_181 = 0x5F7CE25DL;
    return l_182;
}



static uint32_t  func_13(union U2  p_14, int64_t  p_15, const union U2  p_16, uint8_t  p_17, int16_t  p_18)
{ 
    uint8_t l_37 = 255UL;
    int32_t l_85 = 0x1F38FA4CL;
    union U2 l_116[1][4][2] = {{{{0xB43C673DF2D9AF2DLL},{0xB43C673DF2D9AF2DLL}},{{0xB43C673DF2D9AF2DLL},{0xB43C673DF2D9AF2DLL}},{{0xB43C673DF2D9AF2DLL},{0xB43C673DF2D9AF2DLL}},{{0xB43C673DF2D9AF2DLL},{0xB43C673DF2D9AF2DLL}}}};
    const uint32_t l_117 = 18446744073709551615UL;
    struct S0 l_120 = {-9L,0xD00C07DDL};
    int32_t l_163 = (-1L);
    int32_t l_164[4];
    uint64_t l_178 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_164[i] = 0x87C9332BL;
lbl_110:
    for (g_30 = 8; (g_30 != (-7)); g_30 = safe_sub_func_uint64_t_u_u(g_30, 1))
    { 
        for (p_14.f2 = 15; (p_14.f2 >= 23); ++p_14.f2)
        { 
            for (p_17 = 0; (p_17 <= 0); p_17 += 1)
            { 
                return p_16.f0;
            }
            if (p_16.f0)
                continue;
        }
    }
    l_37 ^= (-1L);
    for (p_14.f0 = (-4); (p_14.f0 >= 54); ++p_14.f0)
    { 
        int64_t l_56 = 1L;
        union U2 l_76[5][5] = {{{0UL},{1UL},{0UL},{0UL},{1UL}},{{18446744073709551611UL},{0UL},{0x44EE796224A103C2LL},{2UL},{0x44EE796224A103C2LL}},{{1UL},{1UL},{0xF2F0833481FF7B51LL},{1UL},{1UL}},{{0x44EE796224A103C2LL},{2UL},{0x44EE796224A103C2LL},{0UL},{18446744073709551611UL}},{{1UL},{0UL},{0UL},{1UL},{0UL}}};
        int32_t l_81 = (-1L);
        int32_t l_87 = 0xF1EF3A5EL;
        struct S0 l_134[3][4][1] = {{{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}}},{{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}}},{{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}},{{0xA86218FEL,0x6327CABEL}}}};
        int32_t l_168 = 0xB4A3B70CL;
        int32_t l_172 = 1L;
        int32_t l_174[4][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_174[i][j] = 0xDB8501E2L;
        }
        for (p_15 = 0; (p_15 < 29); p_15++)
        { 
            if ((safe_add_func_uint32_t_u_u((g_19[1][1][0].f2 , (safe_mod_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(l_37, (safe_div_func_int16_t_s_s((g_57 ^= ((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((((g_19[1][1][0].f2 && g_19[1][1][0].f2) & p_16.f1) < g_19[1][1][0].f2) & 0xA21DL), 2UL)), l_56)) , g_30)), l_37)))) < 0xB814L), p_15)), g_30))), 0L)))
            { 
                uint32_t l_60 = 0x9388B32AL;
                if (p_15)
                    break;
                --l_60;
                if (g_57)
                    break;
            }
            else
            { 
                int8_t l_67[2];
                int32_t l_68[3];
                int i;
                for (i = 0; i < 2; i++)
                    l_67[i] = 0xDBL;
                for (i = 0; i < 3; i++)
                    l_68[i] = (-1L);
                l_68[2] = ((safe_add_func_int8_t_s_s(((0xE42AC96AL | ((g_59 |= ((p_14.f0 & ((g_19[1][1][0].f2 ^ (g_30 <= 9UL)) & l_37)) < l_67[1])) == l_56)) >= 7UL), g_19[1][1][0].f1)) , 3L);
                if (g_59)
                    break;
                l_68[1] &= (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(((p_14.f0 && ((0xD7L ^ ((0xB1EF36A5L || g_29[1]) > 0L)) || g_19[1][1][0].f0)) & p_16.f2))), g_29[4])), g_19[1][1][0].f1));
            }
            for (p_18 = (-9); (p_18 <= (-14)); p_18--)
            { 
                int16_t l_82[2][1][3] = {{{0xEFFCL,0xEFFCL,0xEFFCL}},{{0x63D4L,0x63D4L,0x63D4L}}};
                int32_t l_83[2][4] = {{3L,0x621CC8E0L,3L,0x621CC8E0L},{3L,0x621CC8E0L,3L,0x621CC8E0L}};
                int i, j, k;
                l_83[1][1] = (l_82[1][0][2] |= (l_76[0][3] , (p_14.f0 ^ (l_81 = (((safe_lshift_func_uint16_t_u_s((((safe_mod_func_uint64_t_u_u(0UL, g_30)) >= 0x21C6L) == (-8L)), l_37)) < g_59) == g_29[4])))));
                return g_57;
            }
            ++g_88;
        }
        for (g_59 = 0; (g_59 == (-10)); --g_59)
        { 
            int64_t l_99 = 0x6F5C0CD63D7C5F07LL;
            int32_t l_103 = 0xC220CDAAL;
            int32_t l_105 = 0x01D6BCCDL;
            int32_t l_106 = (-1L);
            if ((0x925AL > ((((l_99 = (safe_lshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s((1UL < (safe_mod_func_uint32_t_u_u(l_37, p_15))), l_85)) <= 1L), g_59))) , 0x6A5B839CC85B7F5DLL) || g_29[4]) , (-1L))))
            { 
                int64_t l_100 = 0x046E41CA980D5298LL;
                int32_t l_101 = 0xB78A1103L;
                int32_t l_104[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_104[i] = 0x3FCDF6E6L;
                --g_107;
                if (l_99)
                    break;
                if (p_16.f2)
                    goto lbl_110;
            }
            else
            { 
                uint32_t l_113 = 5UL;
                l_103 |= (safe_rshift_func_uint8_t_u_s(g_59, l_113));
            }
            for (l_81 = 0; (l_81 != 19); ++l_81)
            { 
                g_86 &= (((l_116[0][0][0] , (7L < l_117)) || l_116[0][0][0].f0) < l_99);
            }
        }
        if ((safe_div_func_int64_t_s_s((((((g_19[1][1][0] , ((l_87 || ((l_120 , ((((safe_div_func_uint32_t_u_u((l_81 = (l_120.f1 , p_15)), 4294967295UL)) <= g_29[1]) , g_19[1][1][0].f0) | p_14.f2)) > p_14.f1)) > p_15)) & p_15) || g_19[1][1][0].f2) < l_76[0][3].f1) | p_14.f0), 0x22DB6E2B7B1B4A57LL)))
        { 
            int32_t l_133 = 0x8BD6C3DAL;
            uint32_t l_139 = 18446744073709551611UL;
            if ((safe_lshift_func_int8_t_s_u(((((safe_lshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u(0L, 3)) , (p_16.f1 || (safe_add_func_int8_t_s_s(l_133, 0UL)))), 0x629ED7CD5174218ALL)), 3)) , 18446744073709551611UL) || l_85) | g_30), g_19[1][1][0].f0)))
            { 
                uint64_t l_136 = 0xD10A89F6E7EE216ELL;
                g_135 = l_134[2][1][0];
                l_136--;
            }
            else
            { 
                l_134[2][1][0].f0 |= l_85;
                l_139 &= (p_18 ^ 0x34L);
            }
        }
        else
        { 
            int8_t l_159 = 0L;
            int32_t l_162 = 0x95E2246EL;
            int32_t l_165 = (-9L);
            int32_t l_166 = (-1L);
            int32_t l_171 = (-8L);
            int32_t l_173 = (-7L);
            for (p_15 = 0; (p_15 <= 0); p_15 += 1)
            { 
                uint64_t l_158 = 0x5037CFC119431DCFLL;
                int16_t l_160 = 0x70CAL;
                uint64_t l_161 = 18446744073709551611UL;
                g_135.f0 ^= ((l_56 < ((g_19[1][1][0].f2 < g_84) && l_134[2][1][0].f1)) , 0x0577C06BL);
                l_162 ^= ((g_19[1][1][0].f0 = ((((l_161 ^= (!(safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((g_135.f0 = ((0x2A08L != (safe_div_func_uint8_t_u_u(((g_107 |= (safe_sub_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(((l_159 |= (((safe_unary_minus_func_uint32_t_u(l_158)) <= 0x6429L) & g_59)) != 0x0BL), g_19[1][1][0].f1)) == g_19[1][1][0].f1), g_29[1]))) < 0xB7L), g_29[2]))) | 4294967295UL)), g_84)), l_134[2][1][0].f0)), g_19[1][1][0].f1)), p_14.f2)), l_160)))) != g_19[1][1][0].f2) & g_19[1][1][0].f1) == g_59)) == p_16.f2);
                return g_19[1][1][0].f0;
            }
            l_178++;
            g_135.f0 &= l_134[2][1][0].f1;
        }
    }
    return g_170[0][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_19[i][j][k].f0, "g_19[i][j][k].f0", print_hash_value);
                transparent_crc(g_19[i][j][k].f1, "g_19[i][j][k].f1", print_hash_value);
                transparent_crc(g_19[i][j][k].f2, "g_19[i][j][k].f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f1, "g_135.f1", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_170[i][j], "g_170[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_188[i].f0, "g_188[i].f0", print_hash_value);
        transparent_crc(g_188[i].f1, "g_188[i].f1", print_hash_value);

    }
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
