// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1465760d.c --- cctest case csmith_1465760d (csmith seed 342193677)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd7e1436a */
/* @exp_ticks 0x2711 */
/* @sim_err 1.70 */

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

// Options:   -s 342193677 -o /tmp/csmith_gen_alocfhv0/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint8_t  f1;
   const uint8_t  f2;
   uint64_t  f3;
};

struct S1 {
   int32_t  f0;
};


static int32_t g_2 = 9L;
static volatile int32_t g_5[4] = {0L,0L,0L,0L};
static int32_t g_15[5][7] = {{0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL},{0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL},{0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL},{0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL},{0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL,0x47D2038EL}};
static int32_t * volatile g_14 = &g_15[3][2];
static int32_t g_23 = 0x8451F1E2L;
static int8_t g_28[7][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
static const struct S1 g_36[2][1][6] = {{{{0x16928694L},{0x90C63B88L},{0x90C63B88L},{0x16928694L},{0x90C63B88L},{0x90C63B88L}}},{{{0x16928694L},{0x90C63B88L},{0x90C63B88L},{0x16928694L},{0x90C63B88L},{0x90C63B88L}}}};
static struct S1 g_38 = {5L};
static struct S1 * volatile g_37 = &g_38;
static uint8_t g_78 = 249UL;
static struct S1 g_90 = {0xF3AA798DL};
static uint8_t g_97 = 0xE2L;
static uint8_t *g_96 = &g_97;
static uint16_t g_100 = 0x8E70L;
static volatile uint16_t * volatile *g_130[3][6][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
static int64_t g_143 = 0x639B07A7798753ECLL;
static volatile int32_t g_144 = 1L;
static int64_t g_146[6] = {0xCCDF9266F03D6BE2LL,0x1E7C2DC33B3E5AADLL,0x1E7C2DC33B3E5AADLL,0xCCDF9266F03D6BE2LL,0x1E7C2DC33B3E5AADLL,0x1E7C2DC33B3E5AADLL};
static int16_t g_149[5] = {0L,0L,0L,0L,0L};
static int32_t * volatile g_150 = &g_15[4][0];
static int32_t *g_178 = &g_23;
static int32_t ** volatile g_177[6] = {&g_178,&g_178,&g_178,&g_178,&g_178,&g_178};
static int32_t ** volatile g_179 = &g_178;
static int32_t g_197 = 0x365E47C5L;
static int8_t g_198 = 0xC5L;
static int32_t g_200 = 0x49DF445CL;
static int32_t ** volatile g_201 = &g_178;
static int32_t ** volatile g_202 = &g_178;
static uint8_t g_208 = 0xEAL;
static uint16_t *g_235 = &g_100;
static uint16_t **g_234 = &g_235;
static uint16_t ***g_233 = &g_234;
static int16_t *g_254 = &g_149[1];
static struct S1 * volatile g_264 = &g_90;
static uint16_t * const *g_281 = (void*)0;
static uint16_t * const **g_280 = &g_281;
static uint64_t g_291 = 5UL;
static uint16_t g_332[2][6][2] = {{{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L}},{{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L},{0x5E14L,0x5E14L}}};
static volatile uint64_t g_334 = 0x436100E7AA8C055ALL;
static int16_t g_335 = 0xC625L;
static uint32_t g_370 = 0UL;
static int32_t ** volatile g_479 = &g_178;
static struct S0 g_482 = {4UL,1UL,0x32L,0x4419068058C9DC25LL};
static const int64_t g_493 = (-1L);
static const int64_t *g_492 = &g_493;
static volatile int16_t ** volatile * const  volatile g_568 = (void*)0;
static int32_t ** volatile g_608 = &g_178;
static int32_t ** volatile g_635 = &g_178;
static int32_t ** volatile g_656 = &g_178;
static int32_t ** volatile g_660 = &g_178;
static int32_t ** volatile g_667 = (void*)0;
static int32_t ** volatile g_668 = (void*)0;
static int32_t ** volatile g_669 = &g_178;
static struct S0 *g_674 = &g_482;
static struct S0 ** volatile g_673[6][5] = {{&g_674,&g_674,(void*)0,&g_674,&g_674},{&g_674,&g_674,&g_674,(void*)0,&g_674},{&g_674,&g_674,&g_674,&g_674,&g_674},{&g_674,&g_674,&g_674,&g_674,&g_674},{&g_674,&g_674,&g_674,&g_674,&g_674},{&g_674,(void*)0,&g_674,&g_674,&g_674}};
static struct S0 ** volatile g_675 = &g_674;
static int32_t **g_692 = &g_178;
static int32_t g_702[6] = {0x5BA64121L,0x5BA64121L,0x5BA64121L,0x5BA64121L,0x5BA64121L,0x5BA64121L};
static int16_t **g_717 = (void*)0;
static int16_t ***g_716 = &g_717;
static const int32_t g_776 = 0x2B7C3F2FL;
static const int32_t *g_775 = &g_776;
static const int32_t **g_774 = &g_775;
static struct S1 *g_933[1] = {&g_90};
static struct S1 ** volatile g_932[6][6] = {{&g_933[0],&g_933[0],&g_933[0],&g_933[0],(void*)0,&g_933[0]},{(void*)0,&g_933[0],(void*)0,(void*)0,(void*)0,&g_933[0]},{(void*)0,&g_933[0],&g_933[0],(void*)0,(void*)0,(void*)0},{&g_933[0],&g_933[0],&g_933[0],&g_933[0],(void*)0,&g_933[0]},{(void*)0,&g_933[0],(void*)0,(void*)0,(void*)0,&g_933[0]},{(void*)0,&g_933[0],&g_933[0],(void*)0,(void*)0,(void*)0}};
static struct S1 ** volatile g_935 = (void*)0;
static volatile uint16_t g_961[4][7][5] = {{{0xBB50L,65531UL,0xC723L,0x01B3L,0xB8EEL},{1UL,0x50FAL,1UL,0UL,0UL},{0x50FAL,0xBB50L,0x50FAL,6UL,0xFEC5L},{0x50FAL,0x9651L,0x01B3L,0xBB50L,0xA0E8L},{1UL,1UL,65531UL,0x88E6L,65527UL},{0xBB50L,0UL,0x01B3L,0xA0E8L,0x01B3L},{0xC723L,0xC723L,0x50FAL,0x9651L,0x01B3L}},{{6UL,0xFEC5L,1UL,0xB8EEL,65527UL},{0x84C9L,0xB8EEL,0xC723L,0UL,0xA0E8L},{0UL,0xFEC5L,1UL,1UL,0xFEC5L},{65527UL,0xC723L,0x88E6L,1UL,0UL},{65531UL,0UL,65535UL,0UL,0xB8EEL},{0x9651L,1UL,0xA0E8L,0xB8EEL,6UL},{65531UL,0x9651L,6UL,0x9651L,65531UL}},{{65527UL,0xBB50L,6UL,0xA0E8L,0xC723L},{0UL,0x50FAL,0xA0E8L,0x88E6L,0x84C9L},{0x84C9L,65531UL,65535UL,0xBB50L,0xC723L},{6UL,0x88E6L,0x88E6L,6UL,65531UL},{0xC723L,0x88E6L,1UL,0UL,6UL},{0xBB50L,65531UL,0xC723L,0x01B3L,0xB8EEL},{1UL,0x50FAL,1UL,0UL,0UL}},{{0x50FAL,0xBB50L,0x50FAL,6UL,0xFEC5L},{0x50FAL,0x9651L,0x01B3L,0xBB50L,0xA0E8L},{1UL,1UL,65531UL,0x88E6L,65527UL},{0xBB50L,0UL,0x01B3L,0xA0E8L,0x01B3L},{0xC723L,0xC723L,0x50FAL,0x9651L,0x01B3L},{6UL,0xFEC5L,1UL,0xB8EEL,65527UL},{0x84C9L,0xB8EEL,0xC723L,0UL,0xA0E8L}}};
static uint32_t g_980[4] = {4294967289UL,4294967289UL,4294967289UL,4294967289UL};
static volatile uint32_t g_997 = 1UL;
static struct S0 * const *g_1091 = &g_674;
static struct S0 * const ** volatile g_1090 = &g_1091;
static struct S0 * const ** volatile *g_1089 = &g_1090;
static volatile uint8_t g_1113 = 0x72L;
static volatile uint8_t * volatile g_1112 = &g_1113;
static volatile uint8_t * const  volatile * volatile g_1111 = &g_1112;
static volatile uint8_t * const  volatile * volatile * volatile g_1110[6] = {&g_1111,(void*)0,(void*)0,&g_1111,(void*)0,(void*)0};
static struct S1 * volatile g_1214 = &g_90;
static uint64_t g_1253 = 1UL;
static volatile uint16_t * volatile **g_1273[5][5][7] = {{{&g_130[1][4][3],&g_130[2][4][2],&g_130[2][3][3],&g_130[2][4][2],&g_130[0][4][4],&g_130[2][4][2],&g_130[2][4][2]},{&g_130[2][4][2],&g_130[2][4][2],&g_130[0][2][1],&g_130[2][4][2],&g_130[1][3][1],&g_130[2][4][2],&g_130[2][4][2]},{&g_130[0][2][0],&g_130[0][3][3],&g_130[1][3][1],&g_130[2][4][2],&g_130[1][1][4],(void*)0,&g_130[2][4][2]},{&g_130[0][3][3],&g_130[2][4][2],(void*)0,&g_130[0][4][4],&g_130[1][2][1],&g_130[2][4][2],&g_130[2][4][2]},{&g_130[2][4][2],(void*)0,&g_130[1][4][1],&g_130[2][4][2],(void*)0,&g_130[2][4][2],&g_130[2][4][2]}},{{&g_130[2][4][2],&g_130[1][2][1],&g_130[2][3][3],&g_130[0][5][0],&g_130[2][4][2],(void*)0,(void*)0},{&g_130[2][4][2],&g_130[1][4][1],&g_130[1][0][2],&g_130[1][4][1],&g_130[2][4][2],&g_130[2][4][2],(void*)0},{(void*)0,&g_130[2][4][2],(void*)0,&g_130[2][4][2],&g_130[1][4][4],&g_130[1][4][0],&g_130[1][4][3]},{&g_130[2][4][2],&g_130[0][5][0],&g_130[2][4][2],&g_130[0][4][0],&g_130[0][3][3],&g_130[2][4][2],&g_130[0][4][4]},{(void*)0,&g_130[2][4][2],&g_130[1][2][0],(void*)0,&g_130[2][4][2],&g_130[2][4][2],&g_130[2][1][0]}},{{&g_130[2][4][2],&g_130[2][3][3],&g_130[2][4][2],(void*)0,(void*)0,&g_130[1][0][3],&g_130[2][4][2]},{&g_130[2][4][2],&g_130[2][3][1],&g_130[2][4][2],&g_130[1][0][3],&g_130[2][4][2],&g_130[0][3][3],&g_130[2][4][2]},{&g_130[2][4][2],&g_130[2][4][2],&g_130[2][4][2],&g_130[1][4][0],&g_130[2][1][0],&g_130[2][4][2],(void*)0},{&g_130[0][3][3],&g_130[2][1][0],&g_130[2][4][2],&g_130[1][0][2],&g_130[0][2][1],&g_130[1][0][2],&g_130[2][4][2]},{&g_130[0][2][0],&g_130[0][2][0],&g_130[1][2][0],&g_130[0][2][1],&g_130[2][4][4],&g_130[2][4][2],&g_130[0][5][0]}},{{(void*)0,&g_130[2][4][2],&g_130[2][4][2],&g_130[2][4][2],&g_130[2][4][2],(void*)0,&g_130[1][3][1]},{&g_130[1][0][3],&g_130[2][4][2],(void*)0,&g_130[1][4][4],&g_130[2][4][4],&g_130[2][4][2],&g_130[0][4][0]},{&g_130[2][4][2],(void*)0,&g_130[1][0][2],&g_130[2][4][2],&g_130[0][2][1],&g_130[2][4][2],&g_130[2][3][4]},{&g_130[2][3][1],&g_130[0][2][1],&g_130[2][3][3],&g_130[2][1][0],&g_130[2][1][0],&g_130[2][4][2],(void*)0},{&g_130[2][4][2],(void*)0,&g_130[1][4][1],&g_130[1][1][4],&g_130[2][4][2],&g_130[2][4][2],(void*)0}},{{&g_130[2][1][0],&g_130[2][4][2],(void*)0,&g_130[0][3][3],(void*)0,&g_130[2][4][2],&g_130[2][3][4]},{&g_130[2][4][2],&g_130[2][4][2],&g_130[1][3][1],&g_130[1][3][1],&g_130[2][4][2],&g_130[2][4][2],&g_130[0][4][0]},{&g_130[2][4][2],&g_130[2][4][2],&g_130[0][2][1],&g_130[2][3][4],&g_130[0][3][3],&g_130[2][3][1],&g_130[1][3][1]},{&g_130[1][3][1],&g_130[2][4][2],&g_130[2][1][0],(void*)0,&g_130[1][4][4],&g_130[2][4][2],&g_130[0][5][0]},{(void*)0,&g_130[2][4][2],&g_130[2][4][2],&g_130[2][4][2],&g_130[2][4][2],&g_130[2][3][3],&g_130[2][4][2]}}};
static volatile uint16_t * volatile ***g_1272 = &g_1273[0][4][4];
static volatile uint16_t * volatile *** volatile * const g_1271[2] = {&g_1272,&g_1272};
static int32_t **** volatile g_1305 = (void*)0;
static uint8_t g_1323[7] = {253UL,253UL,253UL,253UL,253UL,253UL,253UL};
static uint32_t g_1325 = 18446744073709551615UL;
static uint8_t g_1358[2] = {0x12L,0x12L};
static volatile uint32_t g_1421 = 0x311BE44FL;
static uint64_t g_1459 = 18446744073709551615UL;
static uint64_t g_1474 = 0x07988F3F4DA412FDLL;
static volatile uint8_t * const  volatile * volatile ** volatile g_1508 = (void*)0;
static struct S1 * volatile g_1558 = &g_38;
static int32_t * volatile g_1580 = &g_702[2];
static uint8_t **g_1604 = &g_96;
static uint8_t ***g_1603 = &g_1604;
static int32_t g_1622 = 0xA1FB45F0L;
static int32_t ***g_1647 = (void*)0;
static int32_t **** volatile g_1646 = &g_1647;
static volatile int16_t g_1687 = 3L;
static int16_t g_1691 = 0x640BL;
static int8_t g_1758 = 0x14L;
static struct S1 ** volatile g_1777 = &g_933[0];
static uint32_t g_1786 = 0UL;
static struct S1 * volatile g_1906 = (void*)0;
static volatile int8_t g_1968 = 0x9BL;
static int32_t g_1981[6] = {0xE87F6124L,0L,0L,0xE87F6124L,0L,0L};
static uint32_t g_2027 = 0x18FD7A1EL;
static int8_t g_2041 = 0xAAL;
static int64_t g_2043[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t * volatile g_2044 = (void*)0;
static volatile int64_t g_2119 = 0x14F8C334BEAF350ALL;
static volatile int64_t * volatile g_2118[4][5][1] = {{{&g_2119},{&g_2119},{(void*)0},{&g_2119},{&g_2119}},{{&g_2119},{(void*)0},{&g_2119},{&g_2119},{&g_2119}},{{(void*)0},{&g_2119},{&g_2119},{&g_2119},{(void*)0}},{{&g_2119},{&g_2119},{&g_2119},{(void*)0},{&g_2119}}};
static volatile int64_t * volatile *g_2117[5][3][7] = {{{&g_2118[3][4][0],&g_2118[2][4][0],(void*)0,(void*)0,&g_2118[2][4][0],&g_2118[1][0][0],&g_2118[3][4][0]},{&g_2118[1][3][0],&g_2118[3][4][0],&g_2118[1][0][0],&g_2118[1][3][0],&g_2118[3][4][0],&g_2118[1][3][0],&g_2118[1][0][0]},{&g_2118[1][2][0],&g_2118[1][2][0],(void*)0,(void*)0,&g_2118[3][4][0],&g_2118[1][0][0],&g_2118[1][2][0]}},{{&g_2118[1][2][0],&g_2118[1][0][0],(void*)0,&g_2118[3][4][0],&g_2118[3][2][0],&g_2118[3][2][0],&g_2118[3][4][0]},{&g_2118[1][3][0],&g_2118[3][4][0],&g_2118[1][3][0],&g_2118[1][0][0],&g_2118[3][4][0],&g_2118[1][3][0],&g_2118[2][4][0]},{&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0],(void*)0,&g_2118[3][4][0],(void*)0,&g_2118[3][4][0]}},{{(void*)0,&g_2118[1][0][0],&g_2118[1][0][0],(void*)0,&g_2118[2][4][0],&g_2118[1][3][0],&g_2118[3][4][0]},{&g_2118[3][2][0],&g_2118[1][2][0],&g_2118[1][0][0],(void*)0,&g_2118[3][4][0],&g_2118[3][2][0],&g_2118[3][2][0]},{&g_2118[1][2][0],&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[1][2][0],&g_2118[1][0][0],&g_2118[3][4][0]}},{{(void*)0,&g_2118[2][4][0],&g_2118[1][3][0],&g_2118[3][4][0],&g_2118[1][0][0],&g_2118[1][3][0],&g_2118[3][4][0]},{&g_2118[1][0][0],&g_2118[3][4][0],(void*)0,(void*)0,&g_2118[3][4][0],&g_2118[1][0][0],&g_2118[2][4][0]},{(void*)0,&g_2118[3][4][0],(void*)0,(void*)0,&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0]}},{{&g_2118[1][2][0],&g_2118[3][2][0],&g_2118[1][0][0],(void*)0,&g_2118[1][0][0],&g_2118[3][2][0],&g_2118[1][2][0]},{&g_2118[3][2][0],&g_2118[3][4][0],(void*)0,&g_2118[1][0][0],&g_2118[1][2][0],&g_2118[3][2][0],&g_2118[1][0][0]},{(void*)0,&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0],&g_2118[3][4][0]}}};
static volatile int64_t * volatile ** volatile g_2116 = &g_2117[0][2][3];
static uint32_t *g_2130[2][7][1] = {{{&g_980[1]},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_980[1]},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{&g_980[1]},{(void*)0},{(void*)0},{(void*)0}}};
static uint32_t **g_2129 = &g_2130[0][5][0];
static int16_t * const *g_2219 = &g_254;
static int16_t * const **g_2218[5] = {&g_2219,&g_2219,&g_2219,&g_2219,&g_2219};
static uint32_t g_2226 = 4294967295UL;
static struct S1 * volatile g_2236 = &g_90;
static uint16_t * const ***g_2282[6][3] = {{&g_280,&g_280,&g_280},{&g_280,&g_280,&g_280},{&g_280,&g_280,&g_280},{&g_280,&g_280,&g_280},{&g_280,&g_280,&g_280},{&g_280,&g_280,&g_280}};
static uint16_t * const ****g_2281 = &g_2282[2][1];
static const uint8_t *g_2297 = (void*)0;
static const uint8_t **g_2296 = &g_2297;
static const uint8_t ***g_2295 = &g_2296;
static int32_t * const ** const **g_2318 = (void*)0;
static uint16_t *g_2331 = &g_332[1][0][0];
static uint16_t ** const g_2330 = &g_2331;
static uint16_t ** const *g_2329[2] = {&g_2330,&g_2330};
static uint16_t ** const **g_2328 = &g_2329[1];
static uint16_t ** const ***g_2327[4][4][4] = {{{&g_2328,&g_2328,&g_2328,&g_2328},{(void*)0,&g_2328,&g_2328,(void*)0},{&g_2328,&g_2328,&g_2328,(void*)0},{&g_2328,(void*)0,&g_2328,&g_2328}},{{(void*)0,&g_2328,&g_2328,&g_2328},{&g_2328,(void*)0,(void*)0,(void*)0},{&g_2328,&g_2328,&g_2328,(void*)0},{&g_2328,&g_2328,&g_2328,&g_2328}},{{(void*)0,&g_2328,&g_2328,(void*)0},{(void*)0,&g_2328,&g_2328,&g_2328},{(void*)0,(void*)0,&g_2328,&g_2328},{&g_2328,&g_2328,&g_2328,(void*)0}},{{&g_2328,&g_2328,&g_2328,&g_2328},{&g_2328,&g_2328,(void*)0,(void*)0},{&g_2328,&g_2328,&g_2328,&g_2328},{&g_2328,(void*)0,&g_2328,&g_2328}}};
static const int32_t **** volatile g_2400 = (void*)0;
static int32_t g_2427 = 0L;



static int32_t  func_1(void);
static const int64_t  func_17(int32_t * p_18);
static int32_t * func_19(uint16_t  p_20);
static const uint32_t  func_43(uint8_t  p_44, struct S0  p_45);
static struct S0  func_46(struct S0  p_47, struct S1 * p_48, int32_t * p_49);
static struct S1 * func_51(int64_t  p_52, int64_t  p_53);
static int64_t  func_60(int32_t * p_61, int16_t  p_62, int16_t  p_63);
static int32_t  func_66(struct S1  p_67, int32_t * const  p_68, int16_t  p_69, const struct S1 * p_70);




static int32_t  func_1(void)
{ 
    uint32_t l_6 = 0UL;
    const int32_t *l_2046 = &g_1981[0];
    int32_t l_2055 = (-8L);
    struct S1 l_2061 = {0x4572FAC3L};
    uint16_t ***l_2122 = &g_234;
    struct S0 *l_2150 = &g_482;
    int32_t l_2168[7][1][3] = {{{(-1L),0xF7037FAAL,(-1L)}},{{1L,1L,1L}},{{(-1L),0xF7037FAAL,(-1L)}},{{1L,1L,1L}},{{(-1L),0xF7037FAAL,(-1L)}},{{1L,1L,1L}},{{(-1L),0xF7037FAAL,(-1L)}}};
    struct S0 **l_2187 = &l_2150;
    struct S0 *** const l_2186 = &l_2187;
    int32_t ****l_2317 = (void*)0;
    int32_t *****l_2316 = &l_2317;
    int64_t l_2387 = 0x29A3F6CAE6E3A790LL;
    int64_t l_2392 = 0L;
    int8_t l_2396[4] = {(-1L),(-1L),(-1L),(-1L)};
    uint8_t l_2398 = 0UL;
    int16_t l_2428 = 0L;
    uint16_t l_2433[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
    int i, j, k;
    for (g_2 = (-18); (g_2 <= (-23)); g_2 = safe_sub_func_uint16_t_u_u(g_2, 6))
    { 
        uint8_t l_7[6];
        uint16_t l_8 = 0UL;
        struct S1 l_2072[5][4] = {{{0L},{-1L},{1L},{1L}},{{0L},{0L},{0xE2EDC91CL},{-1L}},{{-1L},{0L},{0xE2EDC91CL},{0L}},{{0L},{8L},{1L},{0xE2EDC91CL}},{{0L},{8L},{8L},{0L}}};
        int16_t *l_2082 = &g_149[2];
        int32_t ****l_2096[2];
        int32_t *****l_2095 = &l_2096[1];
        uint8_t l_2100[2][4] = {{252UL,0x43L,252UL,0x43L},{252UL,0x43L,252UL,0x43L}};
        uint16_t ***l_2120 = &g_234;
        int64_t l_2166 = 7L;
        uint64_t l_2191 = 0UL;
        uint32_t l_2259 = 0xE0BE7E84L;
        int16_t l_2269 = 0xE44BL;
        int32_t l_2272[6];
        uint16_t * const ***l_2280 = &g_280;
        uint16_t * const ****l_2279 = &l_2280;
        uint16_t * const ****l_2283[5];
        uint8_t l_2352 = 0xD1L;
        uint64_t l_2372 = 0xBA8C76FB2B99DFE5LL;
        int64_t l_2393 = 0L;
        int64_t l_2421 = (-1L);
        uint32_t *l_2426 = &l_2259;
        int8_t *l_2429 = (void*)0;
        uint32_t l_2430 = 0x5641C079L;
        int64_t l_2431[4];
        uint32_t *l_2432 = &l_6;
        int i, j;
        for (i = 0; i < 6; i++)
            l_7[i] = 6UL;
        for (i = 0; i < 2; i++)
            l_2096[i] = (void*)0;
        for (i = 0; i < 6; i++)
            l_2272[i] = 0x9792C464L;
        for (i = 0; i < 5; i++)
            l_2283[i] = &g_2282[2][1];
        for (i = 0; i < 4; i++)
            l_2431[i] = 0xD71E7F5864B6E2CFLL;
    }
    return (*g_775);
}



static const int64_t  func_17(int32_t * p_18)
{ 
    uint32_t l_2032 = 0x6C54E2A7L;
    l_2032++;
    (*p_18) |= (-9L);
    return l_2032;
}



static int32_t * func_19(uint16_t  p_20)
{ 
    int32_t *l_21 = (void*)0;
    int32_t *l_22 = &g_23;
    struct S0 l_50 = {255UL,249UL,246UL,1UL};
    struct S1 l_71 = {0x2350C165L};
    struct S1 *l_72 = &g_38;
    int32_t l_223 = 0xB5F31F8FL;
    uint64_t *l_572 = (void*)0;
    uint64_t *l_573 = &g_482.f3;
    uint64_t *l_574[2];
    uint32_t *l_2018 = &g_370;
    uint32_t ** const l_2017 = &l_2018;
    int32_t *l_2031 = &g_23;
    int i;
    for (i = 0; i < 2; i++)
        l_574[i] = (void*)0;
    (*l_22) ^= (*g_14);
    for (p_20 = 0; (p_20 <= 38); p_20 = safe_add_func_uint8_t_u_u(p_20, 9))
    { 
        uint32_t l_33 = 4294967289UL;
        for (g_23 = 3; (g_23 >= 0); g_23 -= 1)
        { 
            int32_t *l_26 = &g_15[3][2];
            int32_t *l_27 = &g_15[3][2];
            int32_t *l_29 = (void*)0;
            int32_t *l_30 = &g_15[3][2];
            int32_t *l_31 = &g_15[3][2];
            int32_t *l_32 = &g_15[2][3];
            int i;
            ++l_33;
        }
    }
    (*g_37) = g_36[0][0][5];
    if (((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((func_43((*l_22), func_46(l_50, func_51((safe_rshift_func_int8_t_s_u((-1L), 5)), ((safe_lshift_func_int8_t_s_s(0L, 6)) | (safe_mod_func_uint64_t_u_u((l_223 = (p_20 <= ((*l_573) = (func_60(l_22, (safe_rshift_func_int16_t_s_s((((func_66(((*l_72) = l_71), l_21, (*l_22), &l_71) , p_20) > 0xB80D4FA0L) , p_20), 3)), l_223) == (*l_22))))), p_20)))), l_21)) , g_143), (*l_22))), (*l_22))) >= g_493))
    { 
        uint16_t l_2013 = 6UL;
        ++l_2013;
    }
    else
    { 
        int32_t *l_2016[4][5] = {{&l_223,(void*)0,&l_223,(void*)0,&l_223},{&g_15[4][5],&g_15[4][5],(void*)0,(void*)0,&g_15[4][5]},{&l_223,(void*)0,&l_223,(void*)0,&l_223},{&g_15[4][5],(void*)0,(void*)0,&g_15[4][5],&g_15[4][5]}};
        uint32_t **l_2020[2][1][4] = {{{&l_2018,&l_2018,&l_2018,&l_2018}},{{&l_2018,&l_2018,&l_2018,&l_2018}}};
        uint32_t ***l_2019 = &l_2020[0][0][3];
        int i, j, k;
lbl_2021:
        (*g_692) = l_2016[3][0];
        (*l_2019) = l_2017;
        if (g_493)
            goto lbl_2021;
        for (g_97 = 0; (g_97 <= 5); g_97 += 1)
        { 
            int32_t *l_2022 = &g_1981[0];
            return l_2022;
        }
        for (g_1253 = (-1); (g_1253 > 14); g_1253 = safe_add_func_uint64_t_u_u(g_1253, 5))
        { 
            uint32_t l_2028 = 0x8C6B87B5L;
            for (l_50.f0 = 0; (l_50.f0 < 5); l_50.f0 = safe_add_func_uint64_t_u_u(l_50.f0, 7))
            { 
                (*l_22) = g_2027;
            }
            --l_2028;
        }
    }
    (*l_72) = (*l_72);
    return l_2031;
}



static const uint32_t  func_43(uint8_t  p_44, struct S0  p_45)
{ 
    uint8_t ***l_1836 = &g_1604;
    int32_t l_1843 = (-7L);
    int32_t l_1939 = 2L;
    uint8_t l_1940[4][5][4] = {{{0xC8L,251UL,0x33L,3UL},{255UL,1UL,0UL,0UL},{249UL,0UL,1UL,0UL},{3UL,0UL,1UL,0x2FL},{0UL,1UL,255UL,1UL}},{{0x49L,0xC8L,0x9DL,0x49L},{0x49L,0UL,255UL,255UL},{0UL,0x49L,1UL,1UL},{3UL,0x58L,1UL,0UL},{249UL,0x33L,0UL,255UL}},{{255UL,0x2FL,0x33L,0x33L},{0xC8L,0xC8L,0x8EL,3UL},{0x7EL,251UL,0UL,0x2FL},{1UL,0UL,1UL,0UL},{3UL,0UL,0xB2L,0x2FL}},{{0UL,251UL,255UL,3UL},{0x33L,0xC8L,251UL,0x33L},{0x49L,0x2FL,0xC7L,251UL},{0x43L,0x9DL,0xC7L,0UL},{0UL,252UL,0UL,0x5FL}}};
    struct S1 l_1970 = {0x03452746L};
    int32_t * const l_1980 = &g_1981[0];
    int32_t * const *l_1979 = &l_1980;
    struct S1 ** const l_1982 = &g_933[0];
    uint16_t l_2004 = 5UL;
    const uint32_t l_2012[6][6][2] = {{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}},{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}},{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}},{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}},{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}},{{18446744073709551606UL,1UL},{7UL,1UL},{18446744073709551606UL,18446744073709551615UL},{0x78F7CF68L,1UL},{0UL,1UL},{0x78F7CF68L,18446744073709551615UL}}};
    int i, j, k;
    for (g_482.f0 = 1; (g_482.f0 <= 4); g_482.f0 += 1)
    { 
        uint8_t ***l_1841 = &g_1604;
        int32_t l_1845 = 0x959E6230L;
        int32_t l_1848 = (-1L);
        int16_t l_1859 = (-1L);
        int32_t l_1921[5][1];
        struct S1 l_1971 = {-9L};
        int32_t * const *l_1978 = &g_178;
        struct S1 **l_1983[6];
        uint16_t ****l_2008 = &g_233;
        uint16_t *****l_2007 = &l_2008;
        int16_t l_2011 = 0xB145L;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1921[i][j] = 6L;
        }
        for (i = 0; i < 6; i++)
            l_1983[i] = &g_933[0];
        for (g_198 = 3; (g_198 >= 0); g_198 -= 1)
        { 
            uint8_t ****l_1837 = (void*)0;
            uint8_t ****l_1838 = (void*)0;
            uint8_t ****l_1839 = &l_1836;
            uint8_t ***l_1840 = &g_1604;
            int32_t l_1842 = 0L;
            int32_t l_1850 = 0xC065543AL;
            int32_t l_1854 = 4L;
            int16_t ***l_1880 = &g_717;
            int8_t l_1897 = 0xA7L;
            struct S1 l_1904 = {-1L};
            struct S0 l_1911[6] = {{0x81L,1UL,0x70L,18446744073709551611UL},{0x81L,1UL,0x70L,18446744073709551611UL},{0x81L,1UL,0x70L,18446744073709551611UL},{0x81L,1UL,0x70L,18446744073709551611UL},{0x81L,1UL,0x70L,18446744073709551611UL},{0x81L,1UL,0x70L,18446744073709551611UL}};
            int32_t *l_1920[7][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{&g_38.f0,(void*)0,&g_197,(void*)0},{(void*)0,&g_200,&g_197,&g_197},{&g_38.f0,&g_38.f0,(void*)0,&g_197},{(void*)0,&g_200,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_38.f0,(void*)0,&g_197,(void*)0}};
            int16_t *l_1922 = &l_1859;
            int16_t l_1945[5][3];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1945[i][j] = (-1L);
            }
            if (((*g_492) != ((safe_sub_func_uint32_t_u_u(1UL, 0xBDB67D89L)) > ((l_1840 = ((*l_1839) = l_1836)) != (g_90.f0 , l_1841)))))
            { 
                uint16_t l_1855 = 65533UL;
                int32_t l_1858[5] = {0x5B4F8622L,0x5B4F8622L,0x5B4F8622L,0x5B4F8622L,0x5B4F8622L};
                int i;
                if (l_1842)
                    break;
                if (l_1843)
                { 
                    return p_45.f2;
                }
                else
                { 
                    int32_t *l_1844 = &l_1842;
                    int32_t *l_1846 = &g_702[1];
                    int32_t *l_1847 = (void*)0;
                    int32_t *l_1849 = &g_15[3][2];
                    int32_t *l_1851 = &l_1848;
                    int32_t *l_1852 = &l_1842;
                    int32_t *l_1853[2][7] = {{&l_1843,&l_1843,&l_1843,&l_1843,&l_1843,&l_1843,&l_1843},{&l_1845,&l_1845,&l_1845,&l_1845,&l_1845,&l_1845,&l_1845}};
                    uint16_t l_1860 = 4UL;
                    const uint8_t l_1887 = 1UL;
                    int64_t *l_1888[5][2] = {{&g_146[2],(void*)0},{(void*)0,&g_146[2]},{(void*)0,(void*)0},{&g_146[2],(void*)0},{(void*)0,&g_146[2]}};
                    int i, j;
                    ++l_1855;
                    l_1860++;
                    (*l_1849) |= (safe_mod_func_int64_t_s_s((p_45.f3 != (((safe_sub_func_int64_t_s_s((0x33648E3D204E6FDDLL < (g_143 = (safe_div_func_int32_t_s_s(0xDBD53371L, ((*l_1851) = (safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u((((safe_rshift_func_uint8_t_u_s((&g_717 == l_1880), 2)) < (((safe_add_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s((safe_add_func_int64_t_s_s(0x668D5893E0998506LL, (((1L >= 2L) < (-10L)) ^ 0x01DAL))), g_90.f0)) , (void*)0) != (void*)0), p_44)) != l_1850) >= (*g_492))) <= p_45.f2))), l_1887)), g_149[2])), p_44))))))), 0L)) & p_45.f3) <= p_45.f1)), 0x0327E40A3FDFB55ELL));
                    if (l_1848)
                        break;
                }
                return p_44;
            }
            else
            { 
                uint32_t l_1898[1][2][4] = {{{0xC5893169L,0xC5893169L,0xC5893169L,0xC5893169L},{0xC5893169L,0xC5893169L,0xC5893169L,0xC5893169L}}};
                int32_t *l_1903 = &g_702[2];
                struct S1 *l_1905 = (void*)0;
                struct S1 *l_1907 = &g_90;
                uint16_t l_1908 = 0x182BL;
                int i, j, k;
                (*g_692) = &l_1848;
                l_1898[0][0][2] = (safe_lshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s(l_1843, (safe_add_func_uint64_t_u_u(l_1897, (*g_492))))), (*g_96))), 6));
                for (g_100 = 0; (g_100 <= 4); g_100 += 1)
                { 
                    int i, j, k;
                    (*g_178) = (safe_sub_func_int16_t_s_s((-1L), p_45.f2));
                    l_1903 = ((safe_mod_func_int16_t_s_s((g_1691 &= (&g_1089 == &g_1089)), l_1843)) , &l_1854);
                }
                (*l_1907) = l_1904;
                if (l_1908)
                    break;
            }
            if (l_1845)
                break;
            l_1854 = (safe_rshift_func_uint16_t_u_s((l_1911[0] , (safe_lshift_func_int16_t_s_s(((*l_1922) = ((((((((((l_1921[1][0] = ((safe_lshift_func_int8_t_s_s((&l_1848 == (void*)0), (safe_rshift_func_uint16_t_u_s(((**g_234) |= ((((l_1845 &= (((**g_692) = 0x818F8F6AL) && (safe_div_func_uint16_t_u_u(((*g_14) != ((-7L) >= (p_45.f1 | l_1911[0].f0))), l_1911[0].f3)))) | l_1911[0].f0) || p_45.f3) >= 0UL)), 12)))) && 0xFEL)) , (-3L)) != 3UL) >= 0x41L) == l_1859) || p_45.f0) , (void*)0) != (void*)0) , (*g_492)) >= 18446744073709551609UL)), 13))), 4));
            for (l_1897 = 0; (l_1897 <= 4); l_1897 += 1)
            { 
                (**g_692) &= 0xDB9622CFL;
                if ((*g_150))
                    continue;
                for (g_197 = 0; (g_197 <= 3); g_197 += 1)
                { 
                    int i, j, k;
                    return g_961[g_198][(l_1897 + 2)][(g_197 + 1)];
                }
            }
            for (g_482.f1 = 0; (g_482.f1 <= 4); g_482.f1 += 1)
            { 
                const uint8_t l_1948[2][5][6] = {{{0xC5L,9UL,246UL,255UL,0x91L,0x91L},{9UL,246UL,246UL,9UL,0x40L,0x91L},{0x73L,0x91L,246UL,255UL,255UL,255UL},{0x40L,0x5DL,0x40L,0UL,255UL,0xC5L},{246UL,0x91L,0x73L,0x40L,0x40L,0x73L}},{{246UL,246UL,9UL,0x40L,0x91L,0UL},{246UL,9UL,0x73L,246UL,0x73L,246UL},{255UL,0x5DL,0x73L,9UL,0UL,246UL},{0x40L,9UL,246UL,246UL,9UL,0x40L},{246UL,9UL,0x40L,0x91L,0UL,0x73L}}};
                uint16_t l_1965[4][3] = {{1UL,0xC15DL,1UL},{1UL,0xC15DL,1UL},{1UL,0xC15DL,1UL},{1UL,0xC15DL,1UL}};
                int32_t l_1972 = 0L;
                int i, j, k;
                for (g_370 = 1; (g_370 <= 4); g_370 += 1)
                { 
                    int64_t *l_1938 = (void*)0;
                    uint64_t *l_1946 = &l_1911[0].f3;
                    int32_t l_1947 = 1L;
                    int8_t *l_1949 = &g_28[4][1];
                    struct S1 *l_1950[2];
                    int32_t l_1969 = 0x1C42294EL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1950[i] = &l_1904;
                    (*g_178) ^= ((safe_sub_func_uint64_t_u_u((!((safe_div_func_int64_t_s_s((((*l_1949) |= (safe_lshift_func_int8_t_s_u(((0x901A7003B9FE29F1LL != (safe_mod_func_uint64_t_u_u((g_291 |= ((*l_1946) &= (((*g_1112) > (safe_rshift_func_int8_t_s_u((((((safe_div_func_int64_t_s_s((l_1843 = l_1911[0].f2), l_1939)) <= ((***g_1603) = (l_1940[0][3][2] < (*g_775)))) || ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((0x5B6CC60A97593EB6LL == g_1323[0]), p_45.f2)), 3)) >= l_1859)) < l_1945[2][2]) && 1UL), p_45.f2))) && 0xAA09L))), l_1947))) < p_45.f3), l_1948[0][0][0]))) != 0UL), 0x652606BDE5E333ABLL)) & l_1854)), p_45.f2)) , 0x281B62C3L);
                    l_1904 = (*g_1214);
                    l_1969 &= (((safe_mod_func_int32_t_s_s((((((**g_1604) = (safe_rshift_func_uint16_t_u_s((l_1842 && g_149[1]), (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((*l_1922) |= l_1965[3][2]), l_1911[0].f3)), ((safe_mul_func_int8_t_s_s(((*g_1604) == (void*)0), 0xB5L)) < 0x6432499CL))), p_44)), g_1968)), l_1948[0][0][0]))))) ^ l_1921[2][0]) , l_1940[1][0][2]) || p_45.f1), l_1947)) ^ p_45.f1) != 0x1EL);
                    l_1971 = l_1970;
                }
                for (l_1859 = 4; (l_1859 >= 0); l_1859 -= 1)
                { 
                    l_1972 &= (*g_775);
                }
            }
        }
        for (p_45.f3 = 0; (p_45.f3 <= 4); p_45.f3 += 1)
        { 
            int16_t * const l_1977 = &g_335;
            int32_t l_1995 = 0x92953C3AL;
            uint16_t *****l_2009 = &l_2008;
            (*g_692) = &l_1845;
            for (l_1859 = 0; (l_1859 <= 4); l_1859 += 1)
            { 
                int16_t ***l_1993[5];
                int32_t l_2010 = 0xC3F385F1L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1993[i] = &g_717;
                if ((((*g_178) = ((((l_1859 ^ (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(((void*)0 != l_1977), (((((l_1979 = l_1978) != &l_1980) > ((l_1982 != l_1983[2]) ^ p_45.f2)) || p_45.f2) != 7UL))), g_1968))) && p_45.f3) & p_45.f3) , (**g_179))) , 0x6F9D8AEAL))
                { 
                    int16_t ****l_1994 = &l_1993[4];
                    int8_t l_1996[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1996[i] = 1L;
                    l_1996[1] &= ((&g_935 != (void*)0) && (safe_lshift_func_uint8_t_u_s(p_45.f2, ((((*l_1980) = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(0x79L, (((**l_1979) &= (+0x68L)) <= (safe_mul_func_uint16_t_u_u(p_44, (((((*l_1994) = l_1993[4]) != (void*)0) , p_44) , p_45.f2)))))), p_45.f3))) & 0x30626F2AL) <= l_1995))));
                    return g_1622;
                }
                else
                { 
                    const int64_t l_2003[7][3][7] = {{{4L,0x1801899B7E06FDCCLL,(-1L),0x18EFA3C6A65346B7LL,0L,0xC185281CD2028979LL,0xC185281CD2028979LL},{0x1801899B7E06FDCCLL,0xBADF6968256599A5LL,0L,0xBADF6968256599A5LL,0x1801899B7E06FDCCLL,1L,8L},{0x45E2451B5D9575A6LL,0L,1L,8L,0L,6L,0x9ECF7F40F1A7D10ALL}},{{(-1L),0x9ECF7F40F1A7D10ALL,0xF71666784C27D48CLL,0x18EFA3C6A65346B7LL,0x9ECF7F40F1A7D10ALL,0L,0L},{0x45E2451B5D9575A6LL,8L,1L,0x4BDA3375A0760A15LL,(-1L),0x892C684B15176024LL,0xBADF6968256599A5LL},{0x1801899B7E06FDCCLL,0xC185281CD2028979LL,0x9342138682D76B48LL,1L,0L,4L,0x1801899B7E06FDCCLL}},{{4L,0xBADF6968256599A5LL,0x18EFA3C6A65346B7LL,0L,(-10L),4L,0x9342138682D76B48LL},{0xABDB128D63D52EC9LL,0x5A145734C7933BFELL,0x892C684B15176024LL,8L,8L,0x892C684B15176024LL,0x5A145734C7933BFELL},{0xBADF6968256599A5LL,0L,1L,(-1L),7L,0L,(-1L)}},{{2L,0L,(-1L),1L,0x5A145734C7933BFELL,6L,0x9342138682D76B48LL},{0x1801899B7E06FDCCLL,(-10L),1L,(-1L),0L,1L,8L},{8L,0x9342138682D76B48LL,0x18EFA3C6A65346B7LL,8L,0x1EAE96DC68BC58D0LL,0xC185281CD2028979LL,8L}},{{2L,0x9ECF7F40F1A7D10ALL,6L,0L,8L,1L,0L},{8L,0x9ECF7F40F1A7D10ALL,0L,1L,(-1L),1L,(-1L)},{0x4BDA3375A0760A15LL,0x9342138682D76B48LL,0x9342138682D76B48LL,0x4BDA3375A0760A15LL,7L,2L,0L}},{{4L,(-10L),0L,0x18EFA3C6A65346B7LL,0xBADF6968256599A5LL,4L,0xC185281CD2028979LL},{(-10L),0L,0L,8L,8L,1L,0L},{0xABDB128D63D52EC9LL,0L,2L,0xBADF6968256599A5LL,0L,1L,(-1L)}},{{(-1L),0x5A145734C7933BFELL,1L,0x18EFA3C6A65346B7LL,0x5A145734C7933BFELL,0x9342138682D76B48LL,0L},{0x4BDA3375A0760A15LL,0xBADF6968256599A5LL,1L,0xABDB128D63D52EC9LL,0x5A145734C7933BFELL,0x892C684B15176024LL,8L},{8L,0xC185281CD2028979LL,0L,5L,0L,0xC185281CD2028979LL,8L}}};
                    int i, j, k;
                    (**l_1978) = (safe_sub_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((1UL >= (((0xC00CL < (((l_2003[1][1][5] , l_2004) , ((safe_mod_func_uint16_t_u_u(((8UL == ((l_2009 = l_2007) != (((((((p_45.f0 > l_2010) & p_45.f1) , p_45.f0) == p_44) && p_45.f3) & 18446744073709551615UL) , (void*)0))) < 255UL), (*l_1980))) != 0x3B569674BCF40E15LL)) , p_45.f1)) >= 0xEAL) <= 0xD0L)), 14)), l_2011)), (**l_1979)));
                    return l_2003[4][2][2];
                }
            }
        }
    }
    return l_2012[5][5][1];
}



static struct S0  func_46(struct S0  p_47, struct S1 * p_48, int32_t * p_49)
{ 
    struct S0 l_1036 = {0x97L,255UL,0x0BL,18446744073709551611UL};
    const int16_t ***l_1041 = (void*)0;
    uint32_t *l_1051 = &g_980[2];
    uint32_t **l_1050 = &l_1051;
    int32_t l_1062[4] = {0x17A23732L,0x17A23732L,0x17A23732L,0x17A23732L};
    uint32_t l_1088 = 3UL;
    int16_t l_1107 = 0x13A1L;
    volatile uint8_t * const  volatile * volatile * volatile l_1114 = &g_1111;
    int16_t l_1125 = 0x841BL;
    int16_t **l_1143[7];
    uint16_t **l_1204 = &g_235;
    uint16_t *** const l_1203 = &l_1204;
    uint16_t *** const *l_1202 = &l_1203;
    uint32_t l_1224[5][6] = {{0xAF5FBE0CL,0x11E3319DL,18446744073709551609UL,0x11E3319DL,0xAF5FBE0CL,18446744073709551609UL},{18446744073709551615UL,0UL,0xCF3DF1F2L,4UL,4UL,0xCF3DF1F2L},{4UL,4UL,0xCF3DF1F2L,0UL,18446744073709551615UL,0xCF3DF1F2L},{0UL,18446744073709551615UL,0xCF3DF1F2L,18446744073709551615UL,0UL,0xCF3DF1F2L},{18446744073709551615UL,0UL,0xCF3DF1F2L,4UL,4UL,0xCF3DF1F2L}};
    uint32_t l_1238 = 4294967295UL;
    int32_t *l_1243 = &g_702[3];
    struct S1 l_1276 = {0xCEB0ADDEL};
    uint8_t l_1302 = 0xA5L;
    int64_t **l_1457 = (void*)0;
    int32_t l_1462 = 0xCEE2ADBDL;
    uint32_t l_1497 = 0x0D689989L;
    uint16_t l_1505 = 0xF8B6L;
    uint8_t l_1577 = 0xFEL;
    uint8_t l_1590 = 0x39L;
    uint8_t **l_1602 = &g_96;
    uint8_t ***l_1601[3][6] = {{&l_1602,&l_1602,&l_1602,&l_1602,&l_1602,&l_1602},{&l_1602,&l_1602,&l_1602,&l_1602,&l_1602,&l_1602},{&l_1602,&l_1602,&l_1602,&l_1602,&l_1602,&l_1602}};
    uint32_t l_1621 = 18446744073709551610UL;
    int16_t l_1659 = 0xF08BL;
    int32_t l_1660 = (-1L);
    uint32_t l_1697 = 0x3C51A936L;
    uint8_t l_1744 = 254UL;
    uint16_t l_1761 = 0x964CL;
    int32_t l_1787 = 0x45076AF3L;
    volatile uint16_t * volatile ****l_1790[4] = {&g_1272,&g_1272,&g_1272,&g_1272};
    int8_t *l_1823 = (void*)0;
    int8_t *l_1824 = &g_198;
    int32_t *l_1832 = (void*)0;
    int32_t *l_1833 = &l_1462;
    int i, j;
    for (i = 0; i < 7; i++)
        l_1143[i] = &g_254;
    for (p_47.f3 = 0; (p_47.f3 <= 56); ++p_47.f3)
    { 
        struct S1 l_1033 = {0xC528B1EAL};
        int32_t l_1061 = (-1L);
        const uint64_t l_1083[4][3][4] = {{{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL}},{{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL}},{{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL}},{{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL},{0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL,0xDC0511D5A421F6CELL}}};
        uint16_t l_1109 = 0xB0A5L;
        int32_t l_1122 = (-7L);
        int32_t l_1127 = (-4L);
        int32_t l_1129 = (-8L);
        int32_t l_1130 = (-7L);
        int32_t l_1131 = 0x4C5EB784L;
        struct S0 *l_1161 = &l_1036;
        int16_t l_1164 = 1L;
        uint16_t **l_1207 = &g_235;
        uint16_t *** const l_1206[2] = {&l_1207,&l_1207};
        uint16_t *** const *l_1205 = &l_1206[1];
        int16_t l_1219 = 0x3078L;
        int32_t l_1220 = 0xC8A06F46L;
        int32_t l_1222[4][1];
        const int8_t l_1229[1] = {0xC8L};
        uint16_t l_1234 = 5UL;
        const int8_t l_1241[3][3] = {{0x9FL,0x9FL,0x9FL},{0x5DL,0x85L,0x5DL},{0x9FL,0x9FL,0x9FL}};
        struct S1 l_1245 = {-6L};
        uint16_t l_1403 = 0x7F44L;
        int16_t **l_1555 = &g_254;
        struct S1 l_1560 = {-7L};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_1222[i][j] = 0xF5EC703FL;
        }
    }
    for (l_1036.f0 = (-29); (l_1036.f0 >= 42); l_1036.f0++)
    { 
        uint16_t l_1639[6][3];
        uint32_t *l_1640 = &l_1224[0][2];
        int8_t *l_1643[6] = {&g_28[4][1],&g_28[1][0],&g_28[1][0],&g_28[4][1],&g_28[1][0],&g_28[1][0]};
        int32_t l_1644 = (-5L);
        int32_t ***l_1645[2];
        int32_t ****l_1718 = &l_1645[1];
        int16_t ***l_1755 = (void*)0;
        uint8_t l_1760 = 0UL;
        const struct S1 l_1778 = {0xA1EB8E9BL};
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 3; j++)
                l_1639[i][j] = 0UL;
        }
        for (i = 0; i < 2; i++)
            l_1645[i] = &g_692;
        (*l_1243) = (safe_sub_func_uint8_t_u_u((safe_div_func_int32_t_s_s((l_1036 , ((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((((*l_1640) = (l_1639[1][0] | p_47.f2)) , l_1639[1][0]) <= (0xBB2EL <= (safe_lshift_func_uint8_t_u_s(p_47.f1, (l_1644 = g_980[1]))))), 255UL)), (*l_1243))) != (*l_1243)) == 1UL) && 0x202D5D49L), 12)), 2L)) & (-4L))), 1L)), 1UL));
        (*g_1646) = l_1645[1];
        if ((*l_1243))
            continue;
        for (g_1253 = 0; (g_1253 <= 4); g_1253 += 1)
        { 
            uint16_t l_1673 = 0xFA35L;
            int32_t l_1674 = 0xD0EAD0DDL;
            int32_t l_1679[1][7][2] = {{{7L,7L},{7L,7L},{7L,7L},{7L,7L},{7L,7L},{7L,7L},{7L,7L}}};
            uint32_t l_1688 = 4294967295UL;
            int16_t l_1693 = 0x87ACL;
            uint8_t l_1759 = 0x72L;
            int32_t l_1768 = 0x63BBFDDDL;
            int32_t l_1769 = 0xBB83E3AFL;
            int i, j, k;
            (*l_1243) &= (g_15[g_1253][(g_1253 + 2)] > (*g_235));
            p_49 = p_49;
            (**g_1647) = (void*)0;
            if (((safe_div_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((g_980[0] == (*g_1112)), g_15[g_1253][(g_1253 + 2)])) < (~((safe_add_func_uint32_t_u_u((g_15[g_1253][(g_1253 + 2)] && g_15[g_1253][(g_1253 + 2)]), ((65529UL != (g_335 = ((safe_div_func_uint8_t_u_u((((**g_1604) = 1UL) || g_15[g_1253][(g_1253 + 2)]), l_1659)) && p_47.f3))) >= 0x9162F985L))) > g_15[g_1253][(g_1253 + 2)]))), 0xB7L)), (*l_1243))) , l_1660))
            { 
                int16_t l_1662 = 0L;
                int32_t l_1675 = (-6L);
                int32_t l_1676 = (-4L);
                int32_t l_1677 = (-5L);
                int32_t l_1678 = 0x46DB1D8CL;
                int32_t l_1680 = 8L;
                int32_t l_1681 = 0x3AD498E5L;
                int32_t l_1682 = 2L;
                int32_t l_1683 = 0xCD2A182BL;
                int32_t l_1684 = 1L;
                int32_t l_1685[6][6];
                int16_t l_1686 = 0x1521L;
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_1685[i][j] = 0x720DC84EL;
                }
                l_1673 = (safe_unary_minus_func_uint8_t_u((l_1662 <= ((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((p_47.f0 == 0xF7L), g_78)), (((((g_15[g_1253][(g_1253 + 2)] = (((safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((0x5D41B4D4L | (safe_lshift_func_int8_t_s_u((g_1113 || (*l_1243)), p_47.f1))) , 0x18BEL), (*l_1243))), (**g_234))) | 0xF88CA04AL) == l_1662)) || p_47.f1) || g_15[g_1253][(g_1253 + 2)]) <= 0xE3A8F6E5L) || 18446744073709551615UL))) , p_47.f2))));
                l_1688--;
            }
            else
            { 
                int32_t l_1692 = 0x79E66591L;
                int32_t l_1694 = 1L;
                int32_t l_1695 = 0x88A43F67L;
                int32_t l_1696 = 0xF6419305L;
                int32_t *****l_1715 = (void*)0;
                int32_t ****l_1717[5][2][2] = {{{&l_1645[1],&l_1645[1]},{&l_1645[0],&l_1645[1]}},{{&l_1645[1],&l_1645[0]},{&l_1645[1],&l_1645[1]}},{{&l_1645[0],&l_1645[1]},{&l_1645[1],&l_1645[0]}},{{&l_1645[1],&l_1645[1]},{&l_1645[0],&l_1645[1]}},{{&l_1645[1],&l_1645[0]},{&l_1645[1],&l_1645[1]}}};
                int32_t *****l_1716[6][5] = {{&l_1717[4][0][0],&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[2][1][0]},{&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[4][0][0],&l_1717[2][1][0],&l_1717[2][1][0]},{&l_1717[4][1][1],&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[4][1][1]},{&l_1717[4][0][0],(void*)0,&l_1717[2][1][0],&l_1717[2][1][0],(void*)0},{&l_1717[4][1][1],&l_1717[2][1][0],&l_1717[2][1][0],&l_1717[4][1][1],&l_1717[2][1][0]},{&l_1717[2][1][0],&l_1717[4][1][1],&l_1717[2][1][0],(void*)0,(void*)0}};
                uint16_t l_1725[6][3] = {{0xBC3DL,0x6D37L,0xBC3DL},{0xBC3DL,65535UL,0xB28CL},{0xBC3DL,0UL,65528UL},{0xBC3DL,0x6D37L,0xBC3DL},{0xBC3DL,65535UL,0xB28CL},{0xC737L,65528UL,0x40D9L}};
                int32_t l_1726 = (-4L);
                int16_t ***l_1756[6][7] = {{&l_1143[1],(void*)0,&l_1143[3],(void*)0,&g_717,&l_1143[4],&g_717},{(void*)0,&l_1143[1],&l_1143[1],(void*)0,&l_1143[6],(void*)0,&l_1143[1]},{&l_1143[1],&g_717,&l_1143[1],(void*)0,&l_1143[1],&g_717,&l_1143[1]},{&l_1143[2],&l_1143[1],&l_1143[1],&l_1143[1],&l_1143[2],&l_1143[2],&l_1143[1]},{&g_717,(void*)0,&g_717,&l_1143[4],&l_1143[1],&g_717,&g_717},{&l_1143[1],&l_1143[6],&l_1143[1],&l_1143[1],&l_1143[6],&l_1143[1],&l_1143[6]}};
                uint16_t l_1770 = 0xA2DCL;
                int i, j, k;
                ++l_1697;
                if (((((*g_264) , p_49) == (((+(((safe_unary_minus_func_uint32_t_u((0x70777C3BL && ((*l_1243) , (safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s((~(safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((l_1718 = &g_1647) == (void*)0) >= (safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((safe_sub_func_int64_t_s_s((g_15[g_1253][(g_1253 + 2)] || g_78), (-1L))) | l_1725[5][2]) & (*g_96)), 7)), p_47.f1))), l_1693)), p_47.f2))), 18446744073709551615UL)), 0x8DL)), 0xE2L)) , (*l_1243)), l_1726)))))) != 0xE344496F54F7334DLL) > 1UL)) | 0x02B3L) , &g_980[1])) , 0x825C44C5L))
                { 
                    int32_t l_1743 = 0x82CAD9AFL;
                    l_1744 |= ((safe_mod_func_uint8_t_u_u(0x8AL, (safe_lshift_func_uint8_t_u_s(((g_370 && (((safe_sub_func_uint16_t_u_u(p_47.f0, ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_1679[0][4][1], p_47.f1)), ((((((g_961[1][2][1] , ((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((**g_1604) != p_47.f1), (*g_492))), (*g_1112))) & l_1743)) & (***g_1603)) ^ (*g_492)) > p_47.f2) > g_482.f2) > g_1358[0]))), p_47.f2)) | p_47.f0))) | p_47.f0) & (*l_1243))) , (*g_1112)), g_1691)))) || 0x8BFD632DL);
                    return p_47;
                }
                else
                { 
                    int16_t ****l_1753 = &g_716;
                    int16_t ****l_1754 = (void*)0;
                    struct S1 **l_1757 = &g_933[0];
                    int32_t l_1764 = (-2L);
                    int32_t l_1765 = 0x483F4A79L;
                    int32_t l_1766 = 0xF7D4BAFAL;
                    int32_t l_1767[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1767[i] = 0x528FDDCDL;
                    l_1760 = (((l_1759 = ((g_15[g_1253][(g_1253 + 2)] = (((safe_lshift_func_int8_t_s_s((((safe_unary_minus_func_uint16_t_u((safe_add_func_uint32_t_u_u(((p_47.f2 > (&g_264 != (l_1757 = ((p_47.f0 | (safe_add_func_int16_t_s_s(((((((!((*l_1243) ^= (((l_1755 = &g_717) != l_1756[0][5]) || p_47.f0))) > (1L >= p_47.f0)) & p_47.f3) < 0xCF51L) >= 0x2588F3B4L) , (*l_1243)), p_47.f0))) , &g_933[0])))) | g_961[2][0][4]), 1UL)))) , (*l_1243)) == g_1758), 1)) && 65530UL) == (-6L))) != l_1688)) ^ 1UL) , 1L);
                    l_1761++;
                    if (p_47.f0)
                        continue;
                    if ((*l_1243))
                        continue;
                    l_1770++;
                }
                for (l_1759 = 0; (l_1759 <= 4); l_1759 += 1)
                { 
                    int16_t **l_1775 = &g_254;
                    struct S1 *l_1776 = &g_38;
                    int i, j;
                    l_1062[3] |= ((*l_1243) &= ((p_47 , (safe_mul_func_uint8_t_u_u(((void*)0 == l_1775), (l_1775 != ((*l_1755) = &g_254))))) >= g_997));
                    (*l_1243) |= 0x6C6CA673L;
                    (**g_1647) = ((*g_37) , p_49);
                    if (p_47.f0)
                        continue;
                    (*g_1777) = l_1776;
                }
            }
            if ((*l_1243))
                continue;
        }
        l_1062[3] &= ((p_47 , ((g_291 & ((l_1778 , ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((p_47.f3 && ((safe_rshift_func_int8_t_s_u((~(*l_1243)), (l_1036 , ((((*g_150) , (*l_1243)) | p_47.f3) | p_47.f3)))) && p_47.f3)) <= 0x87FFL), g_78)), g_1786)) , l_1787)) >= (*l_1243))) & p_47.f0)) | 6UL);
    }
    for (g_97 = 29; (g_97 <= 51); g_97++)
    { 
        int32_t *l_1791 = &g_15[2][0];
        for (g_335 = 3; (g_335 >= 0); g_335 -= 1)
        { 
            l_1790[3] = &g_1272;
        }
        (*g_692) = l_1791;
        return p_47;
    }
    for (l_1036.f1 = 0; (l_1036.f1 == 33); l_1036.f1 = safe_add_func_int64_t_s_s(l_1036.f1, 2))
    { 
        struct S1 l_1794 = {0x849B9051L};
        int32_t * const l_1812 = &l_1062[3];
        int32_t **l_1813 = &l_1243;
        if ((*g_1580))
            break;
        (*g_264) = l_1794;
        (*l_1813) = (((safe_lshift_func_uint16_t_u_s(l_1794.f0, l_1794.f0)) < ((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((((*l_1243) <= (0L == ((+(*l_1243)) < 0x687DL))) == (safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((((**l_1050) = (*l_1243)) , g_370) , 0xFA84L), 1L)), (-5L)))), 0x7877L)) | p_47.f1), p_47.f3)) | p_47.f0), 0x5BFEB6F8L)) , l_1794.f0), p_47.f3)) <= 0x1453L)) , l_1812);
        return l_1036;
    }
    l_1660 ^= ((*l_1243) = (safe_add_func_uint64_t_u_u((((safe_div_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((((((((~((g_28[1][1] = (-3L)) & ((*l_1824) &= (-3L)))) , p_47) , p_47.f3) & (((*l_1833) = (safe_add_func_int8_t_s_s((safe_add_func_int8_t_s_s(((*l_1243) & (*l_1243)), (safe_sub_func_int16_t_s_s((!(*l_1243)), (-1L))))), g_149[0]))) , p_47.f0)) < g_90.f0) == g_1323[6]) & p_47.f1), 0x58L)), (*g_1112))), 7UL)) | (*l_1243)) > 0x52EAC06DL), 0x74B1BB49C772E1C9LL)));
    return p_47;
}



static struct S1 * func_51(int64_t  p_52, int64_t  p_53)
{ 
    int8_t l_577[5][1][1];
    int8_t *l_578 = &g_198;
    uint32_t l_589 = 0x8B8DCCF8L;
    int32_t l_592 = (-1L);
    int32_t l_594 = 0xFFB2A15AL;
    int32_t l_595 = 0xE8BCD7E4L;
    int32_t l_596 = (-5L);
    int32_t l_597 = 0L;
    int32_t l_598[1][5][7] = {{{0xCEE49CCEL,(-3L),0x1767305CL,0xCEE49CCEL,(-6L),0xCEE49CCEL,0x1767305CL},{(-1L),(-1L),0xB4509072L,0xEF777636L,(-3L),0L,(-1L)},{(-1L),0x1767305CL,(-1L),(-3L),0x1D6705C6L,0x1D6705C6L,(-3L)},{0xCEE49CCEL,(-6L),0xCEE49CCEL,0x1767305CL,(-3L),0xCEE49CCEL,(-6L)},{(-3L),(-6L),4L,0xEF777636L,(-6L),0xB4509072L,(-6L)}}};
    int16_t l_599 = 1L;
    uint8_t l_600 = 0x08L;
    struct S1 *l_606 = &g_38;
    int32_t *l_607[4][5] = {{&g_15[3][2],&g_2,&g_2,&g_15[3][2],&g_2},{&g_15[3][2],&g_2,&g_2,&g_15[3][2],&g_2},{&g_15[3][2],&g_2,&g_2,&g_15[3][2],&g_2},{&g_15[3][2],&g_2,&g_2,&g_15[3][2],&g_2}};
    uint8_t l_662 = 1UL;
    int16_t l_723 = 9L;
    uint32_t l_725 = 1UL;
    uint32_t l_747[1][5][4] = {{{0xBE9F1C6BL,0xE9A4786DL,0xE9A4786DL,0xBE9F1C6BL},{18446744073709551606UL,0xE9A4786DL,0xDE22D223L,0xE9A4786DL},{0xE9A4786DL,18446744073709551615UL,0xDE22D223L,0xDE22D223L},{18446744073709551606UL,18446744073709551606UL,0xE9A4786DL,0xDE22D223L},{0xBE9F1C6BL,18446744073709551615UL,0xBE9F1C6BL,0xE9A4786DL}}};
    uint8_t l_806 = 1UL;
    struct S0 l_825 = {255UL,0UL,0x4EL,0xAE575469B9A956D9LL};
    uint8_t *l_844[5][5][3] = {{{(void*)0,&l_806,(void*)0},{&g_482.f0,&g_97,(void*)0},{&l_600,(void*)0,(void*)0},{&l_825.f0,(void*)0,&g_482.f0},{&g_78,&l_825.f0,&g_78}},{{(void*)0,&l_825.f0,&l_600},{&l_600,(void*)0,&g_97},{&l_825.f0,(void*)0,&g_482.f1},{&l_662,&g_97,(void*)0},{&l_825.f0,&l_806,&g_78}},{{&l_600,&g_78,&g_78},{(void*)0,&g_482.f1,&g_78},{&g_78,&l_662,&g_78},{&l_825.f0,&g_78,(void*)0},{&l_600,&g_482.f0,&g_482.f1}},{{&g_482.f0,&g_78,&g_97},{(void*)0,&l_662,&l_600},{&g_482.f1,&g_482.f1,&g_78},{&g_482.f1,&g_78,&g_482.f0},{(void*)0,&l_806,(void*)0}},{{&g_482.f0,&g_97,(void*)0},{&l_600,(void*)0,(void*)0},{&l_825.f0,(void*)0,&g_482.f0},{&g_78,&g_97,(void*)0},{&l_806,&g_97,&g_78}}};
    uint16_t ***l_963 = &g_234;
    int32_t l_964 = (-1L);
    int16_t l_989 = 0L;
    struct S1 *l_1015 = &g_90;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_577[i][j][k] = 0xE9L;
        }
    }
    if ((((((0x162AL & ((safe_mul_func_int8_t_s_s(((*l_578) ^= (p_53 ^ l_577[0][0][0])), ((*g_96) = ((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(0x5CL, 1UL)), (safe_lshift_func_int8_t_s_s(g_78, 5)))), ((*g_235) = (safe_rshift_func_uint16_t_u_s(p_53, l_577[0][0][0]))))) >= 0x32L)))) , p_53)) != p_53) > p_52) , l_589) , 1L))
    { 
        struct S1 l_590 = {-3L};
        struct S1 *l_591[3];
        int i;
        for (i = 0; i < 3; i++)
            l_591[i] = &g_90;
        (*g_37) = l_590;
    }
    else
    { 
        int32_t *l_593[6][3][3] = {{{&l_592,&l_592,&g_15[2][1]},{&g_15[1][1],&g_2,&g_15[4][6]},{&l_592,&l_592,&g_15[4][6]}},{{&g_2,&g_15[1][1],&g_15[2][1]},{&l_592,&l_592,&l_592},{&l_592,&g_2,&l_592}},{{&g_2,&l_592,&l_592},{&l_592,&l_592,&g_15[2][1]},{&g_15[1][1],&g_2,&g_15[4][6]}},{{&l_592,&l_592,&g_15[4][6]},{&g_2,&g_15[1][1],&g_15[2][1]},{&l_592,&l_592,&l_592}},{{&l_592,&g_2,&l_592},{&g_2,&l_592,&l_592},{&l_592,&l_592,&g_15[2][1]}},{{&g_15[1][1],&g_2,&g_15[4][6]},{&l_592,&l_592,&g_15[4][6]},{&g_2,&g_15[1][1],&g_15[2][1]}}};
        uint64_t *l_603 = &g_482.f3;
        struct S1 *l_622[5][2][5] = {{{(void*)0,&g_90,(void*)0,&g_90,(void*)0},{&g_90,&g_90,&g_38,&g_38,&g_90}},{{&g_38,&g_90,&g_38,&g_90,&g_38},{&g_90,&g_38,&g_38,&g_90,&g_90}},{{(void*)0,&g_90,(void*)0,&g_90,(void*)0},{&g_90,&g_90,&g_38,&g_38,&g_90}},{{&g_38,&g_90,&g_38,&g_90,&g_38},{&g_90,&g_38,&g_38,&g_90,&g_90}},{{(void*)0,&g_90,(void*)0,&g_90,(void*)0},{&g_90,&g_90,&g_38,&g_38,&g_90}}};
        int32_t l_721 = 1L;
        int32_t l_722 = 0L;
        int i, j, k;
        l_600++;
        l_598[0][0][3] ^= (((*l_603) = g_100) & (safe_rshift_func_int8_t_s_u(((l_606 == &g_38) == (*g_235)), 6)));
        if (p_52)
        { 
            int32_t l_614 = 6L;
            struct S0 l_619 = {0xA8L,0x88L,6UL,3UL};
            int64_t *l_620 = (void*)0;
            int64_t *l_621 = &g_143;
            struct S1 *l_625 = &g_38;
            (*g_608) = l_607[1][4];
            if ((((*l_621) = (safe_div_func_int32_t_s_s((l_614 = (safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint32_t_u((l_614 <= (p_52 ^ ((*g_235) = ((safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((((l_619 , 0xA1L) & 8L) , ((p_52 ^ p_52) , p_52)), g_332[1][4][1])), p_52)) , 65535UL)))))), p_53))), 0x7CFB9FC9L))) < 0x9F2E5F6B7EACEE6FLL))
            { 
                return l_622[0][0][0];
            }
            else
            { 
                (*g_14) = ((g_332[0][1][1] , ((safe_unary_minus_func_uint32_t_u(p_52)) <= ((((*l_578) = p_52) , (((&p_53 != &p_52) , ((((*g_264) , (!(5UL < (*g_96)))) && (*g_150)) && (*g_492))) < (*g_492))) <= l_619.f0))) != l_619.f0);
                return l_625;
            }
        }
        else
        { 
            int64_t *l_627 = &g_146[3];
            int64_t **l_626 = &l_627;
            int32_t l_636[2];
            int64_t l_655 = 0x0B3E10DE8473C66ALL;
            struct S0 *l_672 = (void*)0;
            int32_t l_718 = 0x385F3E9CL;
            int32_t l_724[7] = {0x9B69628EL,0x9B69628EL,0x9B69628EL,0x9B69628EL,0x9B69628EL,0x9B69628EL,0x9B69628EL};
            int i;
            for (i = 0; i < 2; i++)
                l_636[i] = (-1L);
            for (g_143 = 3; (g_143 >= 0); g_143 -= 1)
            { 
                int64_t ***l_628 = &l_626;
                struct S1 l_629 = {0x4FC5E9DEL};
                int32_t l_634[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_634[i] = 5L;
                if (g_5[g_143])
                    break;
                if (g_5[g_143])
                    continue;
                l_634[0] ^= ((((*l_628) = l_626) != (g_482 , ((l_629 , (safe_mod_func_int8_t_s_s(p_53, ((safe_mul_func_uint8_t_u_u(((*g_96) = p_53), ((0x67632171L <= p_53) != (*g_178)))) || (*g_96))))) , (void*)0))) & g_5[g_143]);
                for (l_592 = 0; (l_592 <= 4); l_592 += 1)
                { 
                    int i, j;
                    (*g_635) = &g_15[l_592][(g_143 + 3)];
                    if ((**g_201))
                        break;
                    if (l_636[0])
                        break;
                    return &g_38;
                }
            }
            if ((safe_mul_func_uint8_t_u_u((*g_96), 0xD0L)))
            { 
                uint8_t l_654 = 0x55L;
                struct S1 l_661 = {2L};
                int32_t l_663 = 8L;
                for (l_595 = 20; (l_595 == 2); l_595 = safe_sub_func_int32_t_s_s(l_595, 9))
                { 
                    const int16_t l_647 = 0xBFB7L;
                    l_655 &= ((safe_mul_func_int8_t_s_s(l_636[0], (safe_sub_func_uint64_t_u_u((7L < ((*l_627) &= (((safe_sub_func_int16_t_s_s(((l_636[0] ^ (l_647 && (safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(p_53, (safe_add_func_uint16_t_u_u((&g_492 == &g_492), p_53)))), p_53)))) < l_654), p_53)) ^ p_53) < g_144))), p_52)))) >= g_335);
                    if (p_53)
                        goto lbl_657;
                }
                (*g_656) = l_593[0][0][0];
lbl_657:
                for (g_198 = 0; (g_198 <= 4); g_198 += 1)
                { 
                    return &g_90;
                }
                for (l_592 = 0; (l_592 >= 25); ++l_592)
                { 
                    struct S0 *l_666 = &g_482;
                    struct S0 * const *l_665 = &l_666;
                    struct S0 * const **l_664 = &l_665;
                    (*g_660) = l_593[0][0][0];
                    l_661 = (*g_37);
                    l_663 &= l_662;
                    (*l_664) = (void*)0;
                    (*g_669) = l_593[2][0][0];
                }
            }
            else
            { 
                int8_t l_690 = 1L;
                struct S0 l_698 = {0x5EL,251UL,0UL,0xF8D72FE409B0FB22LL};
                int32_t l_720[3][5][7] = {{{0x5A39FF6CL,0L,0x8DB6711CL,1L,0xD216A8F6L,0L,0x45427CF1L},{0xC2E8DAFBL,5L,9L,(-1L),9L,5L,0xC2E8DAFBL},{0x1A12508CL,0L,1L,0x45427CF1L,0x5A39FF6CL,0x570A2DD9L,0L},{1L,0x12F82080L,(-4L),9L,0x36650BF5L,0x36650BF5L,9L},{1L,0xCD8B0573L,1L,4L,0L,0x3A1D5284L,0x570A2DD9L}},{{5L,0x094A09E3L,9L,0x12F82080L,0xDDFDCD39L,0L,1L},{0x3A1D5284L,0x1A12508CL,0x8DB6711CL,0x8DB6711CL,0x1A12508CL,0x3A1D5284L,(-1L)},{0x337C9CABL,9L,0xDDFDCD39L,0x35E8B7C0L,(-4L),0x36650BF5L,0x0C9C2D0CL},{0x043815E8L,0x3A1D5284L,7L,0x570A2DD9L,0x45427CF1L,0x570A2DD9L,7L},{9L,9L,0L,0x6A3A3E78L,0x35E8B7C0L,5L,(-7L)}},{{(-1L),0x1A12508CL,4L,0x5A39FF6CL,7L,0xCD8B0573L,0xCD8B0573L},{5L,9L,(-1L),9L,5L,0xC2E8DAFBL,0x36650BF5L},{4L,0x570A2DD9L,0L,(-1L),0x5A39FF6CL,0x8DB6711CL,0x45427CF1L},{1L,1L,0x337C9CABL,0x35E8B7C0L,0x35E8B7C0L,0x337C9CABL,1L},{4L,(-1L),0x570A2DD9L,0xD216A8F6L,0L,0x1A12508CL,0x043815E8L}}};
                int i, j, k;
                for (g_197 = 0; (g_197 != (-5)); g_197 = safe_sub_func_uint16_t_u_u(g_197, 1))
                { 
                    int8_t l_680 = 1L;
                    struct S0 *l_685 = (void*)0;
                    int32_t ***l_693 = (void*)0;
                    int32_t **l_695[7] = {&g_178,&g_178,&g_178,&g_178,&g_178,&g_178,&g_178};
                    int32_t ***l_694 = &l_695[4];
                    int32_t l_699 = 0xCE9B18BCL;
                    uint16_t *l_700 = &g_332[0][1][1];
                    uint32_t *l_701[5][7][7] = {{{(void*)0,&l_589,&l_589,(void*)0,&l_589,&l_589,&l_589},{&l_589,(void*)0,&l_589,&l_589,(void*)0,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0},{&l_589,&l_589,(void*)0,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0},{&l_589,&l_589,(void*)0,&l_589,&l_589,(void*)0,&l_589}},{{&l_589,(void*)0,&l_589,&l_589,&l_589,&l_589,(void*)0},{&l_589,&l_589,(void*)0,(void*)0,&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0,&l_589},{(void*)0,&l_589,&l_589,(void*)0,&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,(void*)0,&l_589,&l_589}},{{&l_589,&l_589,(void*)0,&l_589,&l_589,&l_589,&l_589},{(void*)0,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{(void*)0,(void*)0,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,(void*)0,&l_589,(void*)0,&l_589,&l_589,&l_589},{(void*)0,&l_589,&l_589,&l_589,&l_589,(void*)0,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0}},{{(void*)0,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,(void*)0,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,(void*)0,&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,(void*)0,&l_589,&l_589}},{{&l_589,(void*)0,(void*)0,&l_589,&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,&l_589,&l_589,&l_589,&l_589,(void*)0,(void*)0},{&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589},{&l_589,(void*)0,&l_589,&l_589,&l_589,(void*)0,&l_589},{&l_589,&l_589,&l_589,(void*)0,(void*)0,&l_589,(void*)0},{&l_589,(void*)0,(void*)0,&l_589,&l_589,(void*)0,&l_589}}};
                    int16_t **l_714 = &g_254;
                    int16_t ***l_713[7];
                    int16_t ****l_715[6] = {&l_713[3],&l_713[1],&l_713[3],&l_713[3],&l_713[1],&l_713[3]};
                    uint64_t l_719 = 0xBA235E1699F29A07LL;
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_713[i] = &l_714;
                    (*g_675) = l_672;
                    l_690 = (safe_rshift_func_int8_t_s_u((((*g_675) == (((safe_sub_func_uint64_t_u_u((--(*l_603)), (safe_lshift_func_uint16_t_u_s(p_52, 3)))) , 8UL) , l_685)) < (safe_lshift_func_uint8_t_u_s((--(*g_96)), l_655))), 2));
                    (*g_14) = (((g_702[2] = (l_636[0] , ((0x9CL | (*g_96)) & (((!((((*l_694) = (g_692 = &g_178)) == (void*)0) ^ (0x1AE4L || (safe_div_func_uint16_t_u_u(((*l_700) = ((*g_235) = (l_698 , l_699))), l_698.f0))))) != p_52) && l_698.f0)))) | p_52) ^ l_636[0]);
                    l_718 |= ((0x1A028FADL <= ((((safe_mod_func_uint32_t_u_u(((l_698 , ((*g_96) = ((1UL || (safe_add_func_int16_t_s_s(p_53, (safe_add_func_uint16_t_u_u(((((safe_mul_func_int8_t_s_s(((*l_578) = (((g_716 = l_713[1]) == (void*)0) == (0x066AA84BL == (-1L)))), 0x75L)) >= p_53) || l_698.f2) < p_53), p_52))))) > p_53))) >= p_52), 4294967292UL)) ^ 1L) != 0xE997L) <= 0UL)) >= 1UL);
                    if (l_719)
                        break;
                }
                --l_725;
            }
        }
        (*g_692) = (*g_202);
        l_607[0][1] = l_593[0][0][0];
    }
    for (l_599 = (-27); (l_599 <= 21); l_599++)
    { 
        uint64_t l_730[7];
        int32_t *l_733 = &l_596;
        struct S0 l_734[1] = {{1UL,0x8FL,0x46L,0x6929037392CA8A1DLL}};
        int16_t **l_735 = &g_254;
        uint8_t *l_770 = (void*)0;
        const int32_t **l_773 = (void*)0;
        struct S1 l_785[5][5] = {{{1L},{1L},{0xE2A83492L},{1L},{1L}},{{0x661C6DABL},{1L},{0x661C6DABL},{0x661C6DABL},{1L}},{{1L},{0x661C6DABL},{0x661C6DABL},{1L},{0x661C6DABL}},{{1L},{1L},{0xE2A83492L},{1L},{1L}},{{0x661C6DABL},{1L},{0x661C6DABL},{0x661C6DABL},{1L}}};
        int32_t l_797 = 0x57C15A7FL;
        int32_t l_799 = 1L;
        int32_t l_801 = 4L;
        int32_t l_803 = 0L;
        int32_t l_805 = 0x0F06DF69L;
        int32_t l_833 = 0x405B6C01L;
        int32_t l_834 = (-2L);
        int64_t l_835 = (-5L);
        int32_t l_836 = 0xBADDD331L;
        int8_t l_837[1][5][1] = {{{0xE7L},{0xD6L},{0xE7L},{0xD6L},{0xE7L}}};
        int32_t l_838 = 0x858EFE88L;
        int32_t l_839 = (-1L);
        int16_t l_847 = 9L;
        int32_t l_853[3];
        uint32_t l_915 = 0UL;
        struct S1 *l_936 = &l_785[2][4];
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_730[i] = 0x04B820A4BFC4A7E6LL;
        for (i = 0; i < 3; i++)
            l_853[i] = 0x50A71B6FL;
        l_730[5]--;
        (*g_692) = l_733;
        if (((l_734[0] , l_735) == (((~(*l_733)) != (*l_733)) , l_735)))
        { 
            uint32_t **l_737 = (void*)0;
            uint32_t *l_739 = (void*)0;
            uint32_t **l_738 = &l_739;
            int64_t *l_740 = (void*)0;
            uint64_t l_741 = 0x6BF105FC8492788ALL;
            int16_t ****l_742 = &g_716;
            g_702[2] ^= (((g_15[0][2] > (((p_52 , p_53) | (*g_492)) || (((((p_52 &= (p_53 = ((((*l_738) = &l_589) == g_14) != 0x3E036E29L))) || l_741) , (**g_234)) , &g_716) != l_742))) > (*l_733)) != (*l_733));
            if ((**g_202))
                continue;
        }
        else
        { 
            int64_t l_746[3][1];
            uint32_t *l_752[6][2][3] = {{{(void*)0,&l_589,(void*)0},{&l_589,&l_589,&l_589}},{{&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589}},{{&l_589,(void*)0,(void*)0},{&l_589,&l_589,&l_589}},{{(void*)0,&l_589,(void*)0},{&l_589,&l_589,&l_589}},{{&l_589,&l_589,(void*)0},{&l_589,&l_589,&l_589}},{{&l_589,(void*)0,(void*)0},{&l_589,&l_589,&l_589}}};
            int32_t l_762[3][2][1] = {{{0x73239188L},{0xA237B13EL}},{{0x73239188L},{0xA237B13EL}},{{0x73239188L},{0xA237B13EL}}};
            int8_t l_812 = (-9L);
            int8_t l_840 = 0x3BL;
            uint8_t l_841 = 0xEBL;
            uint64_t *l_845 = (void*)0;
            uint64_t *l_846 = &l_730[6];
            struct S1 l_922 = {0x23B7F9E7L};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_746[i][j] = 0x400664EB2B86278ALL;
            }
            for (g_100 = 0; (g_100 != 56); g_100 = safe_add_func_uint32_t_u_u(g_100, 8))
            { 
                int32_t l_745 = 0xA1938371L;
                l_747[0][0][1]++;
            }
            for (g_482.f0 = 0; (g_482.f0 <= 0); g_482.f0 += 1)
            { 
                const struct S1 l_763 = {1L};
                uint64_t l_777 = 0x09FA2C1DC0FDE25DLL;
                int32_t l_796 = (-1L);
                int i, j;
                l_762[2][1][0] |= (safe_add_func_uint64_t_u_u((0x450827662229A571LL & ((void*)0 != l_752[3][0][1])), ((((*g_96) = (~((*g_235) = (safe_mod_func_uint64_t_u_u(g_15[(g_482.f0 + 3)][(g_482.f0 + 3)], l_746[(g_482.f0 + 1)][g_482.f0]))))) && (l_746[g_482.f0][g_482.f0] , (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(((p_52 , (*l_733)) < p_53), p_52)), 3)), 0xF2L)))) , 0xE5671EFAA1673F94LL)));
                (*g_692) = &l_762[1][1][0];
                (*l_606) = l_763;
                if (((((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((*g_96), (*g_96))) | (safe_add_func_uint32_t_u_u(4294967294UL, (((&g_78 != l_770) || g_482.f3) ^ (safe_sub_func_int8_t_s_s((((g_774 = l_773) != &g_178) || l_746[0][0]), 255UL)))))), 4)) && l_762[2][1][0]) | p_52) < l_777))
                { 
                    int32_t *l_778 = &l_762[0][1][0];
                    int32_t l_798 = 0xEE98424AL;
                    int32_t l_800 = (-2L);
                    int32_t l_802 = 0x7187AE08L;
                    int32_t l_804 = 0xF60D0D30L;
                    (*l_733) = (*g_150);
                    (*g_692) = l_778;
                    (*l_733) = ((safe_lshift_func_uint16_t_u_s(l_746[2][0], (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_s((p_53 , (((l_785[2][4] , ((safe_add_func_uint32_t_u_u(((*l_778) = 1UL), (((l_746[2][0] == (safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((safe_add_func_int16_t_s_s((*l_733), (safe_add_func_uint32_t_u_u((0x2F6DL <= (-1L)), p_53)))), 7)) == g_197) , l_796), (*l_733)))) , l_778) == (void*)0))) && (*l_778))) , p_53) <= p_52)), l_746[1][0])) , p_52), 5)))) , (*l_733));
                    ++l_806;
                }
                else
                { 
                    uint16_t l_809 = 0xDE2EL;
                    l_809++;
                    (**g_692) &= l_812;
                }
                return &g_90;
            }
            for (p_53 = 0; (p_53 <= 9); ++p_53)
            { 
                uint8_t *l_826 = &l_662;
                int32_t l_827 = 0x67F11039L;
                uint8_t **l_828 = (void*)0;
                uint8_t **l_829 = &g_96;
                int32_t l_830 = 0xB93D9EB6L;
                g_702[5] ^= ((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((((((safe_sub_func_int32_t_s_s((0x61L || (safe_mod_func_uint16_t_u_u(((l_825 , l_826) != (l_827 , ((*l_829) = &g_78))), (((l_830 ^= ((void*)0 != &g_717)) , 0xBDAEF7B2L) && p_53)))), 0L)) , p_52) < (**g_202)) || p_53) != p_52), 0xDDL)), (*g_178))) <= p_52), l_827)) , (**g_179));
            }
            if (p_52)
            { 
                return &g_38;
            }
            else
            { 
                int16_t l_831 = (-1L);
                int32_t l_832[7][6] = {{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)}};
                int i, j;
                l_841--;
                if (p_53)
                    break;
            }
            if ((((*l_846) = ((l_844[1][2][1] = &l_600) != l_770)) | (((((*g_96) >= g_2) < 8L) , ((l_812 <= p_52) && p_52)) < 1L)))
            { 
                int16_t l_848 = 0x6ED1L;
                int32_t l_849 = 0x9346F0D7L;
                int32_t l_850 = 0x0B7858E4L;
                int32_t l_851[2][1];
                int32_t l_852[3];
                uint8_t l_854 = 1UL;
                uint32_t l_857 = 0UL;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_851[i][j] = 0L;
                }
                for (i = 0; i < 3; i++)
                    l_852[i] = 6L;
                ++l_854;
                if (l_857)
                    continue;
                return &g_38;
            }
            else
            { 
                int16_t l_860[4][3] = {{0xC12BL,0xC12BL,0xC12BL},{1L,1L,1L},{0xC12BL,0xC12BL,0xC12BL},{1L,1L,1L}};
                struct S1 l_863 = {0x3C757184L};
                const int8_t l_876[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
                const struct S0 l_879 = {0xD0L,255UL,1UL,1UL};
                int32_t l_898 = 0xFA8434F3L;
                int32_t l_900 = 0x14C0B41FL;
                uint32_t l_901 = 4UL;
                int32_t l_904 = 0L;
                int32_t l_905 = 0x1ED4517FL;
                int32_t l_908 = 1L;
                int32_t l_909 = 0xE69569D8L;
                uint32_t l_910 = 0xAA15A6D5L;
                int i, j;
                l_860[1][0] = ((*g_178) = (safe_rshift_func_uint16_t_u_u(((p_53 , p_53) , (*l_733)), 5)));
                for (l_594 = 16; (l_594 >= 2); l_594 = safe_sub_func_uint64_t_u_u(l_594, 1))
                { 
                    uint8_t l_895 = 0x90L;
                    int64_t *l_896 = &g_143;
                    int32_t l_897 = 0x882036AFL;
                    int32_t l_899[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_899[i] = 0xD42BD79CL;
                    (*l_606) = l_863;
                    (**g_692) = (safe_mod_func_uint32_t_u_u((l_812 | ((safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(p_52, (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_876[1], ((safe_lshift_func_uint16_t_u_s((0xBB419200L && (l_879 , (safe_div_func_int64_t_s_s((safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((*l_733), ((*l_896) ^= (+(safe_sub_func_uint64_t_u_u(((*l_846) = (safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((safe_add_func_int64_t_s_s((18446744073709551615UL | (*g_492)), g_493)) & l_895), 0x3CDF15642A04EB4DLL)), 0xCDD929007706081FLL))), l_746[0][0])))))), 0x191DCACFE0C163E7LL)), g_78)))), 6)) || 0x43BBL))), g_15[3][2])))), (-9L))), l_895)) & (*g_492))), 1L));
                    l_901++;
                }
                for (g_97 = 0; (g_97 <= 5); g_97 += 1)
                { 
                    int32_t l_906 = 0x83A1EDF4L;
                    int32_t l_907 = (-2L);
                    int16_t l_913 = 0xF32BL;
                    int32_t l_914 = (-6L);
                    struct S1 *l_931[7] = {&l_785[2][4],&l_785[2][4],&l_785[2][4],&l_785[2][4],&l_785[2][4],&l_785[2][4],&l_785[2][4]};
                    struct S1 **l_934 = &l_931[4];
                    int i;
                    ++l_910;
                    l_915++;
                    (*g_178) = ((safe_div_func_uint64_t_u_u(g_146[g_97], (safe_div_func_int32_t_s_s((l_922 , (*g_178)), ((*g_96) & l_879.f3))))) != (((safe_mul_func_uint16_t_u_u((((*l_733) < ((safe_lshift_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((*g_492) , l_907), (*g_235))), 5)) && g_38.f0) , (*g_96)), 7)) > (*g_492))) == 8UL), p_53)) ^ g_144) > p_52));
                    (*l_934) = l_931[6];
                }
            }
        }
        l_936 = l_606;
        if ((*l_733))
            break;
    }
    l_607[1][4] = &l_595;
    (*g_150) |= (safe_unary_minus_func_uint16_t_u((**g_234)));
    for (g_370 = 0; (g_370 > 29); ++g_370)
    { 
        uint32_t l_940 = 1UL;
        const int32_t *l_966 = &l_597;
        int64_t *l_967 = &g_143;
        int32_t l_978 = (-1L);
        for (l_589 = 0; (l_589 <= 1); l_589 += 1)
        { 
            uint32_t l_941 = 0UL;
            int32_t l_942 = 0xAA1CD4D6L;
            struct S1 l_943 = {2L};
            int32_t l_998 = (-9L);
        }
        (*g_692) = (*g_608);
    }
    return l_1015;
}



static int64_t  func_60(int32_t * p_61, int16_t  p_62, int16_t  p_63)
{ 
    uint32_t l_224 = 1UL;
    int32_t l_226[1];
    uint32_t l_227 = 0UL;
    uint16_t ***l_232 = (void*)0;
    int32_t l_240 = 0x0504D8E8L;
    int32_t l_242 = 0xF40911ACL;
    uint8_t *l_244 = &g_208;
    int64_t l_298 = 1L;
    uint16_t l_313 = 65531UL;
    uint16_t **l_354[2];
    int8_t l_388[2];
    struct S0 *l_517 = &g_482;
    uint64_t *l_519 = &g_291;
    int i;
    for (i = 0; i < 1; i++)
        l_226[i] = 0x20318DEAL;
    for (i = 0; i < 2; i++)
        l_354[i] = &g_235;
    for (i = 0; i < 2; i++)
        l_388[i] = 0xB0L;
    l_224 ^= ((void*)0 == &p_63);
    if (l_224)
    { 
        return l_224;
    }
    else
    { 
        int32_t *l_225[1][1];
        uint8_t *l_241[4][2][5];
        struct S1 l_263 = {0L};
        int64_t l_275 = (-1L);
        uint16_t l_292 = 9UL;
        int8_t l_305 = 1L;
        uint16_t **l_325[6];
        uint16_t * const *l_329 = &g_235;
        uint64_t l_392[5][6][1] = {{{0xFB35274AF30E0827LL},{0xFB35274AF30E0827LL},{9UL},{0xCEEE0DDC2945AE90LL},{9UL},{0xFB35274AF30E0827LL}},{{0xFB35274AF30E0827LL},{9UL},{0xCEEE0DDC2945AE90LL},{9UL},{0xFB35274AF30E0827LL},{0xFB35274AF30E0827LL}},{{9UL},{0xCEEE0DDC2945AE90LL},{9UL},{0xFB35274AF30E0827LL},{0xFB35274AF30E0827LL},{9UL}},{{0xCEEE0DDC2945AE90LL},{9UL},{0xFB35274AF30E0827LL},{0xFB35274AF30E0827LL},{9UL},{0xCEEE0DDC2945AE90LL}},{{9UL},{0xFB35274AF30E0827LL},{0xFB35274AF30E0827LL},{9UL},{0xCEEE0DDC2945AE90LL},{9UL}}};
        int32_t l_427 = 0xA2F4B49EL;
        struct S1 * const l_451[5][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
        struct S1 * const *l_450 = &l_451[4][0];
        const int32_t *l_496 = &l_242;
        int32_t **l_569 = &g_178;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_225[i][j] = &g_15[1][1];
        }
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 5; k++)
                    l_241[i][j][k] = &g_78;
            }
        }
        for (i = 0; i < 6; i++)
            l_325[i] = &g_235;
        ++l_227;
        if ((safe_mod_func_uint8_t_u_u(((*g_96) |= ((g_233 = l_232) == &g_130[2][4][2])), (g_208 ^= (l_242 &= (p_62 >= ((l_226[0] , ((safe_add_func_uint32_t_u_u(l_226[0], (l_240 = ((void*)0 != &g_130[2][4][2])))) < l_226[0])) < l_226[0])))))))
        { 
            return g_5[2];
        }
        else
        { 
            uint32_t l_257[5] = {0x740F9075L,0x740F9075L,0x740F9075L,0x740F9075L,0x740F9075L};
            int32_t l_267[6] = {0L,0L,0L,0L,0L,0L};
            int32_t l_295 = 0xB82EBD33L;
            uint16_t * const l_331 = &g_332[0][1][1];
            uint16_t * const *l_330 = &l_331;
            uint8_t *l_345[6][1][6];
            int32_t l_384 = 0xCCD9B15BL;
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_345[i][j][k] = (void*)0;
                }
            }
            l_226[0] = ((~(l_244 != &g_97)) <= p_62);
            for (g_100 = 0; (g_100 <= 27); g_100 = safe_add_func_uint8_t_u_u(g_100, 3))
            { 
                int16_t *l_256 = &g_149[1];
                int32_t l_262 = 1L;
                int32_t l_265 = 0x10FD701AL;
                int32_t l_269 = (-1L);
                int32_t l_270 = 0xC769E7B8L;
                int32_t l_271 = 0L;
                uint8_t l_272[2][3] = {{5UL,5UL,5UL},{255UL,255UL,255UL}};
                int32_t **l_276 = &l_225[0][0];
                uint16_t * const *l_279 = (void*)0;
                uint16_t * const **l_278 = &l_279;
                uint16_t * const ***l_277[1];
                int32_t l_299 = 8L;
                int32_t l_300 = 0x4461A249L;
                int32_t l_301 = 6L;
                int64_t l_302 = 0x9A1FCFAB7493E852LL;
                int32_t l_303 = (-1L);
                int32_t l_304 = 0x72610C51L;
                int32_t l_306 = 0xC0DA6093L;
                int32_t l_307 = (-9L);
                int32_t l_308 = 1L;
                int32_t l_309 = 0xB8E5642EL;
                int32_t l_310 = 0xCEA6689EL;
                int32_t l_311[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
                uint32_t l_346 = 4UL;
                uint64_t l_355[7] = {0x131EBA4C447BCDDCLL,0x1A26BE1EBE222405LL,0x131EBA4C447BCDDCLL,0x131EBA4C447BCDDCLL,0x1A26BE1EBE222405LL,0x131EBA4C447BCDDCLL,0x131EBA4C447BCDDCLL};
                int16_t l_361 = 0x2441L;
                uint64_t l_367[1][7] = {{0x2B157AAED65EE553LL,0x2B157AAED65EE553LL,0x2B157AAED65EE553LL,0x2B157AAED65EE553LL,0x2B157AAED65EE553LL,0x2B157AAED65EE553LL,0x2B157AAED65EE553LL}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_277[i] = &l_278;
                for (l_227 = 0; (l_227 == 8); l_227 = safe_add_func_uint8_t_u_u(l_227, 6))
                { 
                    uint64_t l_253 = 0xFCC7442438CE79D4LL;
                    int16_t **l_255[1];
                    int32_t l_266 = 0x8BA3A875L;
                    int32_t l_268[2][4][7];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_255[i] = (void*)0;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 7; k++)
                                l_268[i][j][k] = 0x1E8423B8L;
                        }
                    }
                    l_262 &= (safe_sub_func_int16_t_s_s((((safe_add_func_int8_t_s_s(g_146[4], l_253)) && (l_257[1] = ((g_254 = &p_62) != (l_256 = &p_63)))) >= (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(0x64L, p_62)), ((*g_96) == l_227)))), p_62));
                    (*g_264) = l_263;
                    if ((**g_202))
                        break;
                    ++l_272[1][0];
                    l_275 = (*p_61);
                }
                (*l_276) = (void*)0;
                if (((g_280 = (void*)0) != &g_130[0][2][4]))
                { 
                    int8_t l_286[5];
                    uint16_t **l_287[5][3][5] = {{{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235}},{{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235}},{{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235}},{{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235}},{{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235,&g_235,&g_235}}};
                    uint64_t *l_290 = &g_291;
                    int32_t l_293 = 0x652A6E1AL;
                    int32_t l_294 = 0xF5AD84E0L;
                    int32_t l_296 = 0L;
                    int32_t l_297[5];
                    int16_t l_312[4][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_286[i] = 0x81L;
                    for (i = 0; i < 5; i++)
                        l_297[i] = 0xE99220F0L;
                    l_292 = ((((*l_290) = (safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((l_286[0] <= g_23) ^ ((l_287[3][1][1] != &g_235) | (safe_sub_func_int8_t_s_s(0xF8L, ((void*)0 != &p_62))))) <= (-5L)), 0xAA21L)) == (**g_179)), g_36[0][0][5].f0))) ^ l_267[2]) >= 0xC3E9EDABL);
                    if ((*g_178))
                        continue;
                    ++l_313;
                }
                else
                { 
                    uint64_t *l_324 = &g_291;
                    uint16_t ***l_326 = (void*)0;
                    uint16_t ***l_327 = (void*)0;
                    uint16_t ***l_328[2];
                    int32_t l_333[6][6][3] = {{{1L,0xBFE8213AL,0xF03D110FL},{7L,0x48C728B5L,(-2L)},{0x84EC5B80L,0xEDDD83F4L,(-1L)},{6L,0xF03D110FL,0x2D8139E0L},{0x38DE7DAEL,0L,(-3L)},{0xEDDD83F4L,(-2L),1L}},{{0x1F006E1FL,1L,(-1L)},{3L,0xCCA0E8D6L,(-4L)},{3L,0xFDB7A517L,0xEDDD83F4L},{0x1F006E1FL,0x0D7A8170L,0L},{0xEDDD83F4L,7L,7L},{0x38DE7DAEL,0x53C6A800L,1L}},{{6L,0x84EC5B80L,(-9L)},{0x84EC5B80L,0xA50666E2L,0x4D080039L},{7L,(-1L),1L},{1L,0xA50666E2L,0L},{0x48C728B5L,0x84EC5B80L,0xCCA0E8D6L},{1L,0x53C6A800L,(-1L)}},{{(-1L),7L,6L},{0x2A1302F3L,0x0D7A8170L,0xC34DF248L},{0x2D8139E0L,0xFDB7A517L,(-1L)},{0x4C09EF50L,0xCCA0E8D6L,(-1L)},{0x5594AA72L,1L,0xC34DF248L},{0x53C6A800L,(-2L),6L}},{{(-1L),0L,(-1L)},{(-1L),0xF03D110FL,0xCCA0E8D6L},{(-1L),0xEDDD83F4L,0L},{1L,0x48C728B5L,1L},{0x0D7A8170L,0xBFE8213AL,0x4D080039L},{1L,0x5594AA72L,(-9L)}},{{(-1L),(-10L),1L},{(-1L),(-1L),7L},{(-1L),1L,0L},{0x53C6A800L,0x4C09EF50L,0xEDDD83F4L},{0x5594AA72L,0xC34DF248L,(-4L)},{0x4C09EF50L,0xC34DF248L,(-1L)}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_328[i] = &l_325[2];
                    l_240 &= (g_100 | ((0xD1F76FF0L && (((((((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((safe_mod_func_int64_t_s_s(((((safe_mod_func_uint64_t_u_u(((*l_324) = p_62), (g_90.f0 || ((((l_325[1] = l_325[1]) != (l_330 = (g_23 , l_329))) <= (-1L)) != 0xB65FCF39L)))) < (*g_254)) < 18446744073709551613UL) && (-1L)), l_333[5][0][2])) > p_62) != g_28[4][1]), 0x8C70L)), p_62)) != g_200) > g_334) && (**g_201)) , 2L) <= p_62) & g_335)) ^ (*g_178)));
                    (*g_14) = (*p_61);
                    l_226[0] = ((*g_14) = (safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(p_63, 7)), 0x2E0EL)), 2)));
                    return g_5[2];
                }
                if (((void*)0 != &g_130[1][3][1]))
                { 
                    int32_t l_349 = 1L;
                    l_226[0] = ((safe_unary_minus_func_uint16_t_u((((safe_mod_func_int32_t_s_s((**g_179), 4294967294UL)) ^ (((((l_345[5][0][2] != (g_332[1][5][0] , (void*)0)) == l_346) != (safe_lshift_func_int16_t_s_s((1UL == l_349), (*g_254)))) == g_146[2]) && p_62)) == (*p_61)))) & l_349);
                }
                else
                { 
                    uint64_t *l_356 = (void*)0;
                    uint64_t *l_357 = (void*)0;
                    uint64_t *l_358 = (void*)0;
                    uint64_t *l_359 = &l_355[3];
                    int32_t l_360 = 0xF32B6E4FL;
                    int32_t l_362 = 0xE9D81E8AL;
                    int32_t l_363 = 0xE92DFF37L;
                    int32_t l_364 = 0L;
                    int32_t l_365 = 0L;
                    int32_t l_366[5][6] = {{(-1L),0L,0L,(-1L),0x10BC2D05L,(-1L)},{(-1L),0x10BC2D05L,(-1L),0L,0L,(-1L)},{0L,0L,0L,0x9559ED6AL,0L,0L},{0L,0x10BC2D05L,0x9559ED6AL,0x9559ED6AL,0x10BC2D05L,0L},{0L,0L,0x9559ED6AL,0L,0L,0L}};
                    int i, j;
                    l_360 = (g_100 & (p_62 >= (((*l_331) &= ((((*l_359) = (((((safe_add_func_uint16_t_u_u(((l_244 != (void*)0) , (l_226[0] = 0x209DL)), (safe_sub_func_uint32_t_u_u(((void*)0 == l_354[0]), l_355[3])))) , &g_178) == (void*)0) , 0x8B59L) != (*g_254))) || 0UL) & 0x2AE7F340L)) <= (*g_254))));
                    l_361 &= (*g_150);
                    --l_367[0][1];
                    (*l_276) = &l_226[0];
                    --g_370;
                }
                l_226[0] ^= (safe_sub_func_uint8_t_u_u(0x02L, ((((l_242 = 0x28CF0BF9L) <= ((safe_add_func_int32_t_s_s((l_384 ^= (((safe_lshift_func_int8_t_s_u((-3L), 4)) & (l_267[2] , ((safe_rshift_func_int8_t_s_s((+(safe_mul_func_int16_t_s_s((l_345[5][0][2] != (((*g_254) = 1L) , &g_208)), p_63))), g_2)) | (*g_96)))) , (**g_201))), (*g_178))) != (*p_61))) >= 0x5E192BB0671B667CLL) > g_38.f0)));
            }
            l_384 ^= 0xA7D5340AL;
        }
        for (l_240 = 0; (l_240 != (-26)); l_240--)
        { 
            int8_t l_387 = 0L;
            int32_t l_389 = (-1L);
            int32_t l_390 = 0xB59CE29AL;
            int32_t l_391 = 0xBFA31F49L;
            uint32_t *l_417 = &l_227;
            int8_t *l_420 = &l_388[1];
            int8_t *l_421 = &l_387;
            int64_t *l_426 = &l_275;
            uint16_t **l_428[7][3] = {{&g_235,&g_235,&g_235},{&g_235,&g_235,(void*)0},{&g_235,(void*)0,&g_235},{&g_235,&g_235,(void*)0},{&g_235,&g_235,&g_235},{&g_235,&g_235,&g_235},{&g_235,(void*)0,&g_235}};
            uint16_t ****l_433 = (void*)0;
            uint32_t l_442 = 0x2C46F647L;
            struct S1 * const *l_454 = &l_451[4][0];
            uint8_t l_478[6];
            int16_t **l_506 = &g_254;
            struct S1 l_558 = {0xD13245A3L};
            int i, j;
            for (i = 0; i < 6; i++)
                l_478[i] = 0x7AL;
            --l_392[1][4][0];
            l_242 = (((safe_mod_func_uint16_t_u_u((((!(safe_sub_func_int32_t_s_s((l_390 = (**g_201)), ((safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((safe_add_func_int16_t_s_s((((*l_426) = (safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((*g_96), (((!((*l_417) = p_63)) != l_389) , ((safe_sub_func_int8_t_s_s((l_226[0] = (l_242 , ((*l_421) = ((*l_420) |= l_224)))), (safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u(0xF220L, 1L)), 1)))) ^ 0xB915AE766D7A8B08LL)))), l_240)), 1UL)), l_389))) <= 0x6788C261FC00C7DBLL), 0L)) >= p_62), 1L)), 0x9A89L)), l_427)) , l_226[0])))) > p_62) , l_226[0]), (-10L))) ^ g_146[1]) > (*g_178));
            if (((l_428[6][1] = l_428[0][1]) != (((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((*g_254) = p_63), ((((((l_433 == (void*)0) < (((safe_lshift_func_uint8_t_u_s(((*l_244) &= (safe_add_func_int16_t_s_s((((*g_235) >= (safe_mod_func_uint8_t_u_u(((l_391 < (safe_div_func_int64_t_s_s(g_334, g_2))) , (*g_96)), p_63))) , g_23), p_63))), l_442)) || p_63) && l_227)) != 0x61L) < 0UL) | g_146[0]) & (*g_96)))), (-1L))) <= g_198) , l_325[4])))
            { 
                struct S1 *l_453 = &g_38;
                struct S1 **l_452[6][5][4] = {{{&l_453,(void*)0,&l_453,&l_453},{(void*)0,(void*)0,&l_453,(void*)0},{(void*)0,&l_453,&l_453,(void*)0},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453}},{{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453}},{{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453}},{{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453}},{{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453}},{{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,(void*)0,&l_453},{&l_453,&l_453,&l_453,&l_453}}};
                const int16_t *l_456 = &g_149[1];
                const int16_t **l_455[6][2][2] = {{{&l_456,&l_456},{&l_456,&l_456}},{{&l_456,&l_456},{(void*)0,(void*)0}},{{(void*)0,&l_456},{&l_456,&l_456}},{{&l_456,&l_456},{&l_456,&l_456}},{{(void*)0,(void*)0},{(void*)0,&l_456}},{{&l_456,&l_456},{&l_456,&l_456}}};
                uint16_t ***l_462 = &l_428[5][2];
                int32_t l_503 = 3L;
                int i, j, k;
                if ((((p_63 || ((*p_61) < (((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_226[0], (((**l_329) = ((safe_add_func_uint8_t_u_u((*g_96), (+((((g_370 , l_450) == (p_63 , l_452[2][4][2])) , l_454) != &g_37)))) <= (*g_96))) == l_391))), 14)) , g_38.f0) == 0xC813C6E4L))) <= (*g_254)) <= p_63))
                { 
                    return l_390;
                }
                else
                { 
                    uint64_t l_457 = 0x7D9C9AA60B38A169LL;
                    uint16_t ****l_463 = &l_232;
                    int32_t l_476 = 0x6D924F21L;
                    int16_t l_477 = 0x8FE9L;
                    l_478[3] = (((((void*)0 == l_455[5][0][1]) < l_457) < ((*l_421) = (safe_lshift_func_int8_t_s_u((((safe_rshift_func_int16_t_s_u((l_476 = ((&l_325[1] == ((*l_463) = l_462)) , (9UL && (safe_lshift_func_int8_t_s_s(((*l_420) = (safe_mod_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s(0x78CDA6413EF62B4ALL, p_63)), (**g_234))), 5)), 7)) == g_370) > p_63), 0x6F88L))), 3))))), l_240)) | p_63) , l_477), 7)))) <= p_62);
                    if ((*p_61))
                        break;
                    (*g_479) = p_61;
                }
                for (l_227 = 0; (l_227 <= 6); ++l_227)
                { 
                    struct S1 **l_487[5][5] = {{&l_453,&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453,&l_453},{&l_453,&l_453,&l_453,&l_453,&l_453}};
                    struct S1 ***l_488 = &l_487[1][3];
                    int64_t **l_489 = &l_426;
                    const int32_t *l_494 = &l_242;
                    const int32_t **l_495[6] = {&l_494,&l_494,&l_494,&l_494,&l_494,&l_494};
                    int16_t **l_505[4];
                    int16_t ***l_504 = &l_505[3];
                    uint64_t *l_507 = &g_291;
                    struct S0 *l_509 = &g_482;
                    struct S0 **l_508 = &l_509;
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_505[i] = &g_254;
                    l_496 = (((g_482 , (safe_rshift_func_uint16_t_u_u(l_390, (safe_sub_func_int64_t_s_s((0x2D160CBFL && (((((*l_488) = l_487[4][1]) == (void*)0) || (((*l_489) = (void*)0) == (g_492 = (((safe_div_func_int32_t_s_s((*p_61), 0x2666B4A6L)) ^ 0xA55AL) , &g_146[2])))) || 0x91434B87L)), p_63))))) , 18446744073709551615UL) , l_494);
                    (*g_150) = ((((&l_462 != ((((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((*l_507) = ((p_63 , ((safe_mod_func_int64_t_s_s((l_503 , p_63), 0xC90C568ED448C036LL)) ^ (((((*l_504) = (void*)0) != ((g_332[0][4][1] , p_62) , l_506)) < (*g_492)) < 0x9F37FD85L))) | (*g_254))), g_482.f0)), (*g_254))) == (**g_179)) > (-3L)) , &g_280)) >= l_391) ^ 1L) || p_63);
                    p_61 = ((g_482 , ((**g_202) && 0x1A16E813L)) , p_61);
                    (*l_508) = &g_482;
                }
                if ((**g_202))
                { 
                    uint64_t *l_512 = &g_291;
                    l_226[0] = (l_503 | ((*l_417) = ((**g_234) >= ((((void*)0 == l_512) || ((*l_512) = ((*g_492) && (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((&g_482 != l_517), l_503)), l_390))))) >= g_143))));
                    return l_503;
                }
                else
                { 
                    return (*g_492);
                }
            }
            else
            { 
                const int8_t *l_518[1];
                int32_t l_534 = 0xC5EDA07AL;
                int16_t ***l_567 = &l_506;
                int i;
                for (i = 0; i < 1; i++)
                    l_518[i] = &l_388[1];
                l_226[0] = ((((l_518[0] == (void*)0) < ((((((((((void*)0 == l_519) & (0x9EL >= (!(((((safe_add_func_int8_t_s_s(l_389, (safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((!((**l_506) = (((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((*g_264) , l_534), (*l_496))), p_62)), l_313)) , 0xC1A534825D755BFALL) <= g_332[0][1][1]))) | p_63), 1)), p_63)))) > (*g_235)) | g_15[3][2]) < p_63) | (*g_492))))) >= 4294967293UL) & l_391) , l_534) ^ (*g_492)) & 0x9351AAC99A512A7BLL) || l_242) ^ (*l_496))) == 0x2F6785BAL) > 0UL);
                for (l_387 = 18; (l_387 < 20); l_387 = safe_add_func_int8_t_s_s(l_387, 7))
                { 
                    l_226[0] = (safe_div_func_uint64_t_u_u((((safe_div_func_int64_t_s_s(((*l_426) = 0x86F39E775443228ELL), g_15[3][2])) ^ (!((safe_add_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u(((safe_mul_func_int16_t_s_s((0UL || ((safe_rshift_func_int16_t_s_u(0xC1B6L, (((*l_244) = ((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(((g_482 , (*l_517)) , ((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((((((l_390 = ((((safe_unary_minus_func_int8_t_s(((*g_37) , (-9L)))) <= 250UL) && 0UL) || p_62)) >= 0UL) , (*g_492)) <= p_63) < l_534), 6)), 9UL)) , (*g_254))), (*g_235))) | (-1L)), g_291)) <= g_15[3][2])) || (*g_96)))) || 0L)), 65528UL)) | 1L))) > (*g_178)), 1L)) >= p_62))) == 0L), 1L));
                    l_558 = (*g_264);
                    l_242 &= (l_534 = (*g_178));
                    l_242 = (l_534 , ((((safe_rshift_func_uint8_t_u_s((*l_496), 7)) , (l_226[0] = 7L)) | (l_534 = p_62)) & (safe_add_func_int64_t_s_s((-6L), (safe_add_func_uint16_t_u_u((((safe_add_func_int16_t_s_s((l_567 == g_568), l_298)) & 4294967295UL) ^ 9UL), (**g_234)))))));
                }
                if ((**g_202))
                    continue;
            }
        }
        (*l_569) = (*g_179);
        for (g_482.f1 = 0; (g_482.f1 > 49); g_482.f1 = safe_add_func_int16_t_s_s(g_482.f1, 4))
        { 
            if (l_226[0])
                break;
            (*l_569) = (*g_202);
        }
    }
    return p_63;
}



static int32_t  func_66(struct S1  p_67, int32_t * const  p_68, int16_t  p_69, const struct S1 * p_70)
{ 
    struct S1 l_91 = {0x75BEB379L};
    uint16_t ***l_134 = (void*)0;
    struct S0 l_139 = {0xC8L,0xEEL,255UL,0x3FD25F9EFA0E0CC2LL};
    uint16_t l_151[7][1] = {{0x6180L},{0x60C0L},{0x6180L},{0x60C0L},{0x6180L},{0x60C0L},{0x6180L}};
    int32_t l_203[1];
    int32_t l_222 = 0x5596D7DCL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_203[i] = 1L;
    for (p_69 = 0; (p_69 >= (-24)); p_69 = safe_sub_func_uint64_t_u_u(p_69, 4))
    { 
        uint32_t l_98 = 4UL;
        uint8_t *l_116[1][5][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
        uint16_t *l_124 = &g_100;
        int32_t l_204 = 0xC731D9B2L;
        int32_t l_205 = 0xBB2B88A4L;
        int32_t l_206 = 0xED5F3CC4L;
        int32_t l_207[7] = {0xFDC0C672L,0xFA615A5EL,0xFDC0C672L,0xFDC0C672L,0xFA615A5EL,0xFDC0C672L,0xFDC0C672L};
        const struct S1 l_213 = {0x4CFC64E1L};
        uint64_t l_214 = 9UL;
        int i, j, k;
        for (g_38.f0 = 0; (g_38.f0 <= 1); g_38.f0 += 1)
        { 
            uint8_t *l_77 = &g_78;
            struct S1 *l_89 = &g_90;
            uint16_t *l_99 = &g_100;
            int32_t l_101 = 0x4A7E2F04L;
            int32_t l_106[6] = {0x0CCD11DCL,0x0CCD11DCL,5L,0x0CCD11DCL,0x0CCD11DCL,0x0CCD11DCL};
            uint32_t l_147 = 4294967291UL;
            struct S1 *l_175[1][6] = {{(void*)0,(void*)0,&l_91,(void*)0,(void*)0,&l_91}};
            int32_t *l_176[4] = {&l_106[1],&l_106[1],&l_106[1],&l_106[1]};
            int i, j;
        }
        if ((*g_150))
            break;
        if (p_67.f0)
            break;
    }
    return l_222;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_15[i][j], "g_15[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_36[i][j][k].f0, "g_36[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_146[i], "g_146[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_332[i][j][k], "g_332[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_482.f0, "g_482.f0", print_hash_value);
    transparent_crc(g_482.f1, "g_482.f1", print_hash_value);
    transparent_crc(g_482.f2, "g_482.f2", print_hash_value);
    transparent_crc(g_482.f3, "g_482.f3", print_hash_value);
    transparent_crc(g_493, "g_493", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_702[i], "g_702[i]", print_hash_value);

    }
    transparent_crc(g_776, "g_776", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_961[i][j][k], "g_961[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_980[i], "g_980[i]", print_hash_value);

    }
    transparent_crc(g_997, "g_997", print_hash_value);
    transparent_crc(g_1113, "g_1113", print_hash_value);
    transparent_crc(g_1253, "g_1253", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1323[i], "g_1323[i]", print_hash_value);

    }
    transparent_crc(g_1325, "g_1325", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1358[i], "g_1358[i]", print_hash_value);

    }
    transparent_crc(g_1421, "g_1421", print_hash_value);
    transparent_crc(g_1459, "g_1459", print_hash_value);
    transparent_crc(g_1474, "g_1474", print_hash_value);
    transparent_crc(g_1622, "g_1622", print_hash_value);
    transparent_crc(g_1687, "g_1687", print_hash_value);
    transparent_crc(g_1691, "g_1691", print_hash_value);
    transparent_crc(g_1758, "g_1758", print_hash_value);
    transparent_crc(g_1786, "g_1786", print_hash_value);
    transparent_crc(g_1968, "g_1968", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1981[i], "g_1981[i]", print_hash_value);

    }
    transparent_crc(g_2027, "g_2027", print_hash_value);
    transparent_crc(g_2041, "g_2041", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2043[i], "g_2043[i]", print_hash_value);

    }
    transparent_crc(g_2119, "g_2119", print_hash_value);
    transparent_crc(g_2226, "g_2226", print_hash_value);
    transparent_crc(g_2427, "g_2427", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
