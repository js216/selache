// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a46e899f.c --- cctest case csmith_a46e899f (csmith seed 2758707615)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12b2b3ff */
/* @exp_ticks 0xe26 */
/* @sim_err 4.81 */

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

// Options:   -s 2758707615 -o /tmp/csmith_gen_mj7c02fw/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint64_t  f1;
   const uint32_t  f2;
   const int16_t  f3;
   int32_t  f4;
};

union U1 {
   uint8_t  f0;
   uint64_t  f1;
   uint64_t  f2;
   uint16_t  f3;
};


static uint8_t g_3 = 0x2DL;
static struct S0 g_11 = {0xDCDF5EF8L,18446744073709551608UL,0x78C007C7L,2L,0x189F42C6L};
static int32_t g_45 = (-3L);
static uint16_t g_57 = 0x8A8FL;
static int32_t g_65[1][3] = {{0x59E0EA8EL,0x59E0EA8EL,0x59E0EA8EL}};
static int32_t g_111 = 0x6D1D53F2L;
static uint32_t g_114[3][2][5] = {{{0UL,0UL,0UL,0UL,0UL},{0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L}},{{0UL,0UL,0UL,0UL,0UL},{0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L}},{{0UL,0UL,0UL,0UL,0UL},{0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L,0x879AB5F6L}}};
static int32_t g_116 = 2L;
static int8_t g_131 = 0x3BL;
static uint8_t g_155[4][1][3] = {{{0UL,0UL,0UL}},{{0UL,0UL,0UL}},{{0UL,0UL,0UL}},{{0UL,0UL,0UL}}};



static uint64_t  func_1(void);
static int32_t  func_6(int16_t  p_7, struct S0  p_8, uint8_t  p_9, uint64_t  p_10);
static const int32_t  func_18(uint64_t  p_19, union U1  p_20);
static int32_t  func_49(uint16_t  p_50, const uint32_t  p_51);




static uint64_t  func_1(void)
{ 
    uint32_t l_2 = 4294967295UL;
    int32_t l_4 = 0xED1AD67AL;
    int32_t l_5 = (-1L);
    int16_t l_82 = 0L;
    uint16_t l_98 = 0xA074L;
    uint8_t l_129 = 0x13L;
    int32_t l_139 = (-2L);
    int32_t l_141[2];
    int i;
    for (i = 0; i < 2; i++)
        l_141[i] = 5L;
    if ((l_2 <= ((l_5 = (l_4 &= g_3)) != ((func_6(l_2, g_11, l_2, g_11.f3) != 1UL) , l_82))))
    { 
        uint64_t l_85 = 0UL;
        for (l_5 = 0; (l_5 >= (-8)); l_5 = safe_sub_func_uint8_t_u_u(l_5, 9))
        { 
            uint32_t l_86 = 0xD6D6F57BL;
            int32_t l_99 = (-1L);
            l_86 ^= l_85;
            g_65[0][2] = (safe_add_func_int32_t_s_s((g_65[0][1] != (g_11.f1 > ((g_65[0][1] || ((safe_sub_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u(0xB6L)), 0xEF4CL)) ^ g_11.f3), 0xE36F28A7L)) >= 0x7267FD04770596CDLL)) <= l_86))), 0UL));
            l_4 = (l_99 = ((safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((g_11 , (l_85 | (0UL ^ ((l_98 , l_5) ^ l_82)))), g_57)), g_11.f4)) >= l_4));
        }
    }
    else
    { 
        int64_t l_100 = 4L;
        struct S0 l_115 = {1UL,0xB2590F8A910FBC84LL,0xC4EFE4ABL,0xF1B9L,-3L};
        int32_t l_132 = 0xE5DEB8F5L;
        int32_t l_136 = 0L;
        int32_t l_137 = 1L;
        int32_t l_140 = 2L;
        int8_t l_150 = 0xF1L;
lbl_118:
        l_100 &= l_2;
        for (g_11.f4 = 0; (g_11.f4 != 9); g_11.f4 = safe_add_func_int64_t_s_s(g_11.f4, 9))
        { 
            uint32_t l_103 = 0xFD13C1E3L;
            int32_t l_108 = 0xD0E8CD9EL;
            int32_t l_117[5];
            uint16_t l_142[3];
            uint64_t l_145 = 0UL;
            int i;
            for (i = 0; i < 5; i++)
                l_117[i] = 0x3433D00AL;
            for (i = 0; i < 3; i++)
                l_142[i] = 65527UL;
            g_111 = ((--l_103) <= (l_100 >= (safe_mod_func_uint16_t_u_u(((l_108 = (l_108 || (g_57 = (safe_mod_func_int32_t_s_s((g_65[0][2] = l_108), 4294967295UL))))) & l_4), l_4))));
            if (g_3)
                break;
            if ((safe_add_func_int8_t_s_s(g_65[0][2], (g_114[1][1][1] = (l_4 = (l_4 ^ l_108))))))
            { 
                g_65[0][2] ^= (g_3 < (l_117[4] ^= (g_116 = (((((g_11.f0 = 0xFD10EC64L) & 0xCD69959CL) != ((g_57 , l_115) , g_111)) == l_108) , g_11.f1))));
                if (l_5)
                    goto lbl_118;
            }
            else
            { 
                uint8_t l_127 = 0x34L;
                uint32_t l_128 = 0x77569899L;
                int32_t l_130 = (-3L);
                int32_t l_133 = (-6L);
                int32_t l_134 = 0x48E4E0DEL;
                int32_t l_135 = 0xEBBDB59DL;
                int32_t l_138[2][3] = {{3L,3L,3L},{0x75174B96L,0x75174B96L,0x75174B96L}};
                int i, j;
                g_65[0][0] = ((safe_sub_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s(g_65[0][2], (g_65[0][2] >= 65533UL))) ^ (safe_mod_func_uint16_t_u_u(l_4, l_127))) != l_127) != g_114[0][1][0]), l_128)) ^ l_129) == l_115.f2), l_98)) , g_3);
                l_142[0]--;
                l_145 = (l_133 , g_116);
            }
        }
        for (g_3 = 0; (g_3 <= 1); g_3 += 1)
        { 
            int32_t l_151 = 0x2A853B33L;
            int32_t l_152 = (-1L);
            int32_t l_153 = 6L;
            int32_t l_154 = 7L;
            int i;
            l_141[g_3] = (safe_div_func_uint64_t_u_u(g_11.f0, (safe_sub_func_uint64_t_u_u((g_11.f1 = 4UL), g_11.f0))));
            g_155[3][0][0]--;
            if (g_131)
                continue;
            for (l_151 = 0; (l_151 >= 0); l_151 -= 1)
            { 
                int8_t l_168 = 0x2CL;
                int i, j;
                g_65[l_151][(l_151 + 2)] = (safe_add_func_int16_t_s_s((((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u(g_45, ((g_155[0][0][2]--) , (l_168 < ((((l_115.f4 = l_140) == ((((2L & 0x63L) >= 0x5D73F7EEL) | 8L) | g_11.f0)) || g_131) || g_116))))), 5)) > 0L), l_115.f1)) | g_11.f4) == l_5), g_111));
            }
        }
    }
    return l_141[1];
}



static int32_t  func_6(int16_t  p_7, struct S0  p_8, uint8_t  p_9, uint64_t  p_10)
{ 
    uint32_t l_30 = 9UL;
    union U1 l_31 = {0x1BL};
    int32_t l_77 = 0xBDDC7CBFL;
    int32_t l_78[5][2] = {{0xE302138EL,0xB19522E6L},{1L,0x4A6599FDL},{0xB19522E6L,0x4A6599FDL},{1L,0xB19522E6L},{0xE302138EL,0xE302138EL}};
    int i, j;
    p_8.f4 = (safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(func_18((safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_uint8_t_u((p_9 = (g_11.f1 != ((p_8.f1 != (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u(g_11.f3, 12)), (l_30 <= l_30)))) < g_3))))) || g_11.f1), g_11.f2)), l_31), l_31.f0)), (-1L))), 18446744073709551608UL));
    p_8.f4 = ((safe_add_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u(((l_78[3][1] = ((0x572AL || (l_77 = 65527UL)) || (-6L))) && (g_11.f1 &= (safe_unary_minus_func_uint16_t_u((safe_lshift_func_uint8_t_u_s(l_30, 1)))))), p_8.f2)) & 0x298AL), (-7L))) || p_8.f4);
    return g_11.f3;
}



static const int32_t  func_18(uint64_t  p_19, union U1  p_20)
{ 
    int32_t l_38 = 1L;
    if ((0xAD15L && (safe_sub_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(p_19, (p_20.f0 != (safe_rshift_func_int8_t_s_s(((-1L) || 3L), p_20.f0))))), 0x7672A6DFE1602A05LL))))
    { 
        uint64_t l_39[5][2] = {{0x2BAB91EE328DB1AELL,0x2BAB91EE328DB1AELL},{0xB5C1ED5297F1FF7CLL,0x2BAB91EE328DB1AELL},{0x2BAB91EE328DB1AELL,0xB5C1ED5297F1FF7CLL},{0x2BAB91EE328DB1AELL,0x2BAB91EE328DB1AELL},{0xB5C1ED5297F1FF7CLL,0x2BAB91EE328DB1AELL}};
        int32_t l_42[1][4] = {{0x0979B5CEL,0x0979B5CEL,0x0979B5CEL,0x0979B5CEL}};
        int32_t l_43 = 0x04BB91E2L;
        int32_t l_44 = 0x27FD5D1AL;
        int i, j;
        if ((l_38 > g_3))
        { 
            uint16_t l_46 = 65535UL;
            --l_39[4][0];
            ++l_46;
            g_65[0][1] = func_49(g_3, p_20.f0);
        }
        else
        { 
            uint32_t l_67 = 0xE38976CCL;
            l_67 = l_43;
        }
    }
    else
    { 
        uint32_t l_71[1][5][5] = {{{0x0B3F497EL,5UL,18446744073709551612UL,18446744073709551612UL,5UL},{0xB14FAB08L,1UL,18446744073709551612UL,18446744073709551610UL,18446744073709551610UL},{1UL,0xB14FAB08L,1UL,18446744073709551612UL,18446744073709551610UL},{5UL,0x0B3F497EL,18446744073709551610UL,0x0B3F497EL,5UL},{1UL,0x0B3F497EL,0xB14FAB08L,5UL,0xB14FAB08L}}};
        int32_t l_72 = 0xFC7DF8BBL;
        int i, j, k;
        l_38 = 0L;
        l_72 = ((0x3CL != 0x2AL) ^ ((!(p_20.f0 |= 0x5FL)) || ((((safe_add_func_uint8_t_u_u(0x49L, 0xC7L)) , l_71[0][0][4]) <= 0x819277EF9B05D12CLL) != g_11.f3)));
    }
    return l_38;
}



static int32_t  func_49(uint16_t  p_50, const uint32_t  p_51)
{ 
    uint64_t l_54 = 0xC7F34FA629A01EEDLL;
    int32_t l_63 = 0x3BFA4ACFL;
    union U1 l_64 = {0xA1L};
    int32_t l_66 = 0L;
    g_57 = (g_11.f4 = (safe_lshift_func_int8_t_s_u(l_54, ((safe_lshift_func_int8_t_s_s((g_11.f1 , (g_11.f2 >= (p_51 , (-1L)))), 1)) , 0xC8L))));
    g_11.f4 = (safe_unary_minus_func_uint64_t_u((l_54 && (l_66 = (safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((l_63 = 1L) , ((((l_64 , (-1L)) < g_65[0][2]) < p_50) , l_64.f0)), l_64.f0)), g_11.f4))))));
    return l_64.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_11.f3, "g_11.f3", print_hash_value);
    transparent_crc(g_11.f4, "g_11.f4", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_65[i][j], "g_65[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_111, "g_111", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_114[i][j][k], "g_114[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_155[i][j][k], "g_155[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
