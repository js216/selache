// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6c0698ea.c --- cctest case csmith_6c0698ea (csmith seed 1812371690)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb921379c */
/* @exp_ticks 0x1003 */
/* @sim_err 4.32 */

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

// Options:   -s 1812371690 -o /tmp/csmith_gen_22qrizmi/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   volatile int32_t  f1;
   volatile int8_t  f2;
   volatile int32_t  f3;
};

union U1 {
   volatile uint16_t  f0;
   uint32_t  f1;
   int64_t  f2;
};

union U2 {
   int8_t  f0;
   int16_t  f1;
};

union U3 {
   const int8_t  f0;
   uint16_t  f1;
   const struct S0  f2;
};

union U4 {
   struct S0  f0;
};


static int32_t g_10 = 0x7525D2D9L;
static int64_t g_11 = (-3L);
static const union U2 g_24 = {0xBCL};
static volatile struct S0 g_44 = {1UL,1L,0xD6L,0x3C66883CL};
static volatile struct S0 g_45[3] = {{0x21847726B4FF5102LL,0x2AEAFD71L,0x21L,-8L},{0x21847726B4FF5102LL,0x2AEAFD71L,0x21L,-8L},{0x21847726B4FF5102LL,0x2AEAFD71L,0x21L,-8L}};
static int32_t g_55 = 0x6E5F3778L;
static int8_t g_56 = 1L;
static uint32_t g_57 = 2UL;
static uint32_t g_94 = 0xB1092FBBL;
static volatile struct S0 g_110 = {18446744073709551615UL,0x13A2A43FL,0x2FL,0x51B451AFL};
static struct S0 g_114 = {0x59457360C0ABB7B1LL,3L,-7L,-1L};
static struct S0 g_115 = {1UL,0x361C4DE7L,0x06L,0L};
static union U3 g_121 = {0x2BL};
static uint32_t g_131[3][2] = {{18446744073709551613UL,1UL},{1UL,18446744073709551613UL},{1UL,1UL}};
static union U1 g_137 = {65529UL};
static volatile struct S0 g_142 = {0xED1920081CEE78ACLL,-9L,0x37L,1L};
static int16_t g_167 = 0x54ACL;
static int32_t g_170 = 7L;
static int16_t g_172 = (-1L);
static uint32_t g_180 = 0xC0FF9DDBL;
static union U4 g_190 = {{18446744073709551615UL,1L,0L,1L}};
static struct S0 g_203 = {0UL,-9L,4L,0xE7F47FA0L};



static struct S0  func_1(void);
static int32_t  func_2(uint64_t  p_3, int8_t  p_4);
static uint64_t  func_5(int64_t  p_6);
static const uint8_t  func_19(uint16_t  p_20, uint32_t  p_21, int64_t  p_22, union U2  p_23);




static struct S0  func_1(void)
{ 
    int8_t l_7 = 0L;
    g_170 &= func_2(func_5(l_7), g_10);
    g_115.f3 ^= 1L;
    g_170 = ((safe_div_func_uint16_t_u_u((0x9F6D975CF2B2128ALL != (safe_sub_func_uint32_t_u_u(0UL, ((safe_mod_func_int64_t_s_s(l_7, 18446744073709551615UL)) == 65533UL)))), g_57)) , g_44.f0);
    return g_203;
}



static int32_t  func_2(uint64_t  p_3, int8_t  p_4)
{ 
    uint16_t l_191 = 65526UL;
    int32_t l_194[5] = {0x31148879L,0x31148879L,0x31148879L,0x31148879L,0x31148879L};
    uint8_t l_195[1];
    int32_t l_196[5][5] = {{0x9F55FBD2L,0x9F55FBD2L,6L,0L,6L},{0x9F55FBD2L,0x9F55FBD2L,6L,0L,6L},{0x9F55FBD2L,0x9F55FBD2L,6L,0L,6L},{0x9F55FBD2L,0x9F55FBD2L,6L,0L,6L},{0x9F55FBD2L,0x9F55FBD2L,6L,0L,6L}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_195[i] = 0UL;
    l_196[4][1] ^= ((safe_div_func_uint8_t_u_u((g_190 , (l_191 | (g_56 = l_191))), (safe_add_func_int32_t_s_s(((l_194[1] &= l_191) != g_57), l_195[0])))) & 7L);
    return g_142.f0;
}



static uint64_t  func_5(int64_t  p_6)
{ 
    int16_t l_14 = 0xB44CL;
    union U2 l_25 = {0x07L};
    int32_t l_139 = 0xC2FEE76FL;
    int32_t l_155[1][3];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_155[i][j] = 0xE4FB37E2L;
    }
    if (((safe_mod_func_uint32_t_u_u((g_11 = g_10), ((safe_sub_func_int8_t_s_s((l_14 = 0xCEL), g_10)) , (safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(func_19((g_24 , l_14), p_6, l_14, l_25), l_25.f0)), 0x0A379BBFL))))) && l_139))
    { 
        uint32_t l_143 = 0x6647E6CFL;
        uint8_t l_154 = 0UL;
        for (g_137.f1 = (-30); (g_137.f1 != 26); g_137.f1 = safe_add_func_uint32_t_u_u(g_137.f1, 1))
        { 
            g_142 = g_110;
        }
        l_143++;
        l_155[0][0] |= (((safe_sub_func_int8_t_s_s(0xF8L, ((((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((l_143 < (((((safe_lshift_func_uint8_t_u_s((((((l_143 | p_6) , 6L) | p_6) & g_114.f0) <= g_114.f3), 3)) & g_137.f1) <= p_6) != 5UL) >= 0x20E1L)), g_121.f0)) == l_139), l_143)) | l_154) == p_6) > 18446744073709551609UL))) ^ 0UL) , l_25.f0);
    }
    else
    { 
        int64_t l_162[2];
        int32_t l_179 = 0x462E04F2L;
        int i;
        for (i = 0; i < 2; i++)
            l_162[i] = (-1L);
        for (p_6 = 1; (p_6 >= 0); p_6 -= 1)
        { 
            int8_t l_175 = 1L;
            int32_t l_177 = (-6L);
            int32_t l_178 = 0x40C694B4L;
            for (l_139 = 2; (l_139 >= 0); l_139 -= 1)
            { 
                int64_t l_165 = 0x833BBF8E7FB40949LL;
                int32_t l_166 = 0xDF3E0A31L;
                int32_t l_168 = 0x3FA6EFE3L;
                int32_t l_169 = (-1L);
                int32_t l_171 = 1L;
                int32_t l_173 = 4L;
                int32_t l_174 = 0L;
                int32_t l_176[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_176[i] = (-2L);
                l_179 &= (((safe_lshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((l_162[1] , (safe_sub_func_int32_t_s_s((l_162[1] <= (g_180--)), (safe_div_func_int32_t_s_s(0x8C9BA8F9L, l_178))))) | g_114.f0), p_6)), g_44.f0)), 12)) == p_6) & g_167);
            }
            for (g_115.f0 = 0; (g_115.f0 <= 2); g_115.f0 += 1)
            { 
                uint64_t l_185 = 0x6CEE14A350FA8055LL;
                ++l_185;
                return g_115.f0;
            }
        }
        g_44.f3 = ((1L < l_179) ^ (-1L));
    }
    return p_6;
}



static const uint8_t  func_19(uint16_t  p_20, uint32_t  p_21, int64_t  p_22, union U2  p_23)
{ 
    int32_t l_41 = 5L;
    int32_t l_43 = 0xAAFA0B2BL;
    int32_t l_128 = 0x5A8FD6DDL;
    const uint32_t l_138 = 0x2404B1A4L;
    for (p_23.f0 = 0; (p_23.f0 == (-16)); --p_23.f0)
    { 
        uint8_t l_42 = 0x0EL;
        int32_t l_46 = 0xE61175C8L;
        g_45[0] = ((3UL | (safe_mod_func_int16_t_s_s(((((l_43 ^= (safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((250UL < (p_23 , (((((((!(safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(((1L | g_24.f0) ^ p_20), 5)) , l_41), p_22)), 0xCF16L))) < 0xBBA684A0L) || g_10) | 0x21L) ^ g_10) >= p_21) & g_10))), l_42)), p_20))) , p_22) , g_24.f0) > 0UL), p_22))) , g_44);
        l_46 = (p_22 && (g_45[0].f0 & 0x71B3L));
    }
    if (((safe_sub_func_int8_t_s_s((g_57 = (g_56 = (4294967295UL >= (l_41 != ((safe_div_func_int8_t_s_s((g_55 ^= (0x1011L > (safe_lshift_func_int16_t_s_u((p_23.f1 = ((((safe_mod_func_int32_t_s_s(l_41, l_43)) , g_44.f1) ^ 0x12L) > p_21)), l_43)))), (-2L))) || l_41))))), g_10)) ^ 0xAEE255298A7B986ALL))
    { 
        uint64_t l_60[4];
        int i;
        for (i = 0; i < 4; i++)
            l_60[i] = 1UL;
        l_60[3] ^= ((safe_div_func_uint32_t_u_u(l_43, p_21)) || (0x2859L < p_23.f0));
        l_43 = ((safe_sub_func_uint8_t_u_u((safe_div_func_int32_t_s_s((g_45[0].f2 ^ (p_20--)), (safe_rshift_func_uint16_t_u_s(p_23.f0, ((+((safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(0x08L, ((safe_mul_func_uint8_t_u_u(l_60[3], l_41)) | g_55))), 1UL)), p_23.f0)) || 0xAE93AC48L)) , g_24.f0))))), l_60[3])) >= p_22);
        for (p_21 = 0; (p_21 < 5); p_21 = safe_add_func_int64_t_s_s(p_21, 5))
        { 
            uint32_t l_95 = 18446744073709551615UL;
            uint16_t l_96 = 65528UL;
            g_44.f3 = ((safe_add_func_uint32_t_u_u(((((l_95 = ((safe_mod_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((((l_60[1] != (+(safe_lshift_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s(p_21, g_45[0].f1)) <= ((safe_rshift_func_uint16_t_u_u((~((g_94 = l_43) ^ 1L)), 11)) , 0x9DL)) > 0x0A65L), p_23.f0)))) , g_45[0].f3) , 6L), 65533UL)), g_55)) <= p_23.f1)) ^ p_23.f1) | g_24.f0) ^ l_96), g_24.f0)) , 0x11FBA650L);
        }
    }
    else
    { 
        uint32_t l_109 = 0xE55470A0L;
        uint16_t l_111 = 1UL;
        int32_t l_127 = 0x7D0373D2L;
        for (g_55 = 2; (g_55 >= 0); g_55 -= 1)
        { 
            int32_t l_107 = 0x391C2983L;
            uint32_t l_108 = 0x390401A7L;
            l_109 = ((safe_add_func_int32_t_s_s(((g_56 < (((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((l_43 ^= ((safe_lshift_func_int16_t_s_s((p_22 ^ (g_45[0].f2 != (l_107 = p_21))), g_94)) == g_94)), l_108)), p_20)) || 0xE9FCL), 0x00L)) >= (-1L)) == 0x11814A66755D88D3LL)) || l_41), l_41)) != p_23.f1);
        }
        if (p_23.f1)
        { 
            int32_t l_116 = 0L;
            g_110 = g_44;
            l_111 = l_109;
            for (l_41 = 0; (l_41 == 27); l_41 = safe_add_func_uint64_t_u_u(l_41, 8))
            { 
                int8_t l_126 = 0xB0L;
                g_115 = (g_24 , g_114);
                if (l_116)
                    continue;
                l_128 ^= (l_43 = (0x06L || (safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((g_121 , (safe_rshift_func_int8_t_s_u(((l_127 = ((l_41 & (l_41 >= l_126)) == l_116)) < g_44.f1), 5))), 0xD3C6A4C7F9B13E43LL)), p_22))));
            }
        }
        else
        { 
            uint16_t l_132 = 0x85B7L;
            l_132 = (g_45[0].f3 , (p_23.f0 | (safe_mul_func_int16_t_s_s((-8L), (((p_20 , 6UL) < g_114.f1) >= g_131[0][0])))));
            l_128 ^= (g_131[0][0] < ((safe_mod_func_uint8_t_u_u(0xA0L, ((((safe_div_func_int16_t_s_s(((g_45[0].f0 , g_45[0].f0) <= g_131[0][0]), l_127)) , g_137) , l_41) & 0x65C328A76B0EF2B8LL))) ^ l_41));
        }
        return g_44.f1;
    }
    return l_138;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1, "g_44.f1", print_hash_value);
    transparent_crc(g_44.f2, "g_44.f2", print_hash_value);
    transparent_crc(g_44.f3, "g_44.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_45[i].f0, "g_45[i].f0", print_hash_value);
        transparent_crc(g_45[i].f1, "g_45[i].f1", print_hash_value);
        transparent_crc(g_45[i].f2, "g_45[i].f2", print_hash_value);
        transparent_crc(g_45[i].f3, "g_45[i].f3", print_hash_value);

    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_114.f2, "g_114.f2", print_hash_value);
    transparent_crc(g_114.f3, "g_114.f3", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_115.f2, "g_115.f2", print_hash_value);
    transparent_crc(g_115.f3, "g_115.f3", print_hash_value);
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_131[i][j], "g_131[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_142.f2, "g_142.f2", print_hash_value);
    transparent_crc(g_142.f3, "g_142.f3", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_190.f0.f0, "g_190.f0.f0", print_hash_value);
    transparent_crc(g_190.f0.f1, "g_190.f0.f1", print_hash_value);
    transparent_crc(g_190.f0.f2, "g_190.f0.f2", print_hash_value);
    transparent_crc(g_190.f0.f3, "g_190.f0.f3", print_hash_value);
    transparent_crc(g_203.f0, "g_203.f0", print_hash_value);
    transparent_crc(g_203.f1, "g_203.f1", print_hash_value);
    transparent_crc(g_203.f2, "g_203.f2", print_hash_value);
    transparent_crc(g_203.f3, "g_203.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
