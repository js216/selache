// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_20b0aba2.c --- cctest case csmith_20b0aba2 (csmith seed 548449186)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc92a6c5b */
/* @exp_ticks 0xfea */
/* @sim_err 2705 */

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

// Options:   -s 548449186 -o /tmp/csmith_gen_qaq4ai3j/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint32_t  f1;
};

struct S1 {
   const volatile uint32_t  f0;
   const struct S0  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile uint32_t  f0;
   uint8_t  f1;
   struct S1  f2;
   int32_t  f3;
   volatile uint32_t  f4;
};
#pragma pack(pop)

struct S3 {
   int32_t  f0;
   uint8_t  f1;
};

struct S4 {
   volatile uint32_t  f0;
   uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   volatile uint8_t  f0;
   uint8_t  f1;
   struct S0  f2;
   int8_t  f3;
};
#pragma pack(pop)

union U6 {
   const uint32_t  f0;
   volatile int64_t  f1;
   uint64_t  f2;
   int32_t  f3;
};

union U7 {
   volatile int32_t  f0;
   struct S2  f1;
   uint32_t  f2;
};

union U8 {
   volatile int32_t  f0;
};


static volatile int32_t g_2 = 0xDE0369BDL;
static volatile int32_t g_3 = 0xE780CA9FL;
static int32_t g_4 = 0x9C9214A9L;
static volatile int32_t g_7 = 0x1C58BDFAL;
static int32_t g_8 = (-6L);
static uint64_t g_30 = 0x0284818A88ACC167LL;
static uint32_t g_70 = 0xECEF36AAL;
static uint16_t g_71 = 65531UL;
static volatile union U7 g_87 = {0x2311C7DCL};
static uint32_t g_91 = 0xC7F1FF5BL;
static struct S0 g_93 = {0x4E9E2562L,1UL};
static struct S2 g_94 = {0xB1927A6AL,0x1AL,{0xA0DB06F5L,{18446744073709551610UL,5UL}},0x7C5F07B8L,0x5DB386A5L};
static volatile struct S5 g_95 = {255UL,0UL,{0UL,0xC9617CC2L},0x0CL};
static volatile struct S5 g_96 = {1UL,0x07L,{0UL,0UL},0xFDL};
static int32_t g_140 = 4L;
static int64_t g_170[4] = {0L,0L,0L,0L};
static volatile union U6 g_192 = {0x01D5F7C6L};
static union U8 g_193 = {0x4E822E76L};
static uint16_t g_240 = 0x7E26L;
static union U6 g_243 = {0xEC8503F6L};
static uint32_t g_245 = 0xFF7721BBL;
static volatile struct S4 g_250 = {0UL,0x207D733AL};
static struct S5 g_252 = {1UL,255UL,{0x5C5E7D68L,18446744073709551609UL},0xA9L};
static int32_t g_266 = (-8L);
static union U8 g_286 = {-1L};
static volatile uint16_t g_294[5] = {0xF178L,0xF178L,0xF178L,0xF178L,0xF178L};
static uint8_t g_295 = 0x73L;
static volatile struct S5 g_296[3] = {{255UL,1UL,{18446744073709551609UL,0x976BEC0AL},-1L},{255UL,1UL,{18446744073709551609UL,0x976BEC0AL},-1L},{255UL,1UL,{18446744073709551609UL,0x976BEC0AL},-1L}};
static uint8_t g_316 = 255UL;



static union U8  func_1(void);
static int64_t  func_19(uint16_t  p_20, uint64_t  p_21, const uint64_t  p_22);
static int8_t  func_36(int32_t  p_37, int8_t  p_38, int32_t  p_39, uint64_t  p_40, int32_t  p_41);
static struct S2  func_50(int32_t  p_51, uint32_t  p_52, uint16_t  p_53, struct S3  p_54, uint8_t  p_55);




static union U8  func_1(void)
{ 
    int32_t l_17[4];
    uint64_t l_35 = 0x5D06DE21E525036FLL;
    uint32_t l_285 = 1UL;
    int i;
    for (i = 0; i < 4; i++)
        l_17[i] = (-1L);
    for (g_4 = 0; (g_4 < (-24)); g_4--)
    { 
        int64_t l_15 = 0x0E11A796D402DA3CLL;
        int32_t l_16 = 0x1914CC5CL;
        for (g_8 = 0; (g_8 <= (-14)); g_8 = safe_sub_func_uint8_t_u_u(g_8, 5))
        { 
            l_16 ^= ((safe_mul_func_uint16_t_u_u(g_7, (((g_8 , (safe_add_func_int16_t_s_s(g_4, ((l_15 || 1L) != g_4)))) ^ g_8) && 0xB1L))) < (-1L));
        }
        g_2 = l_17[3];
        if (l_17[2])
        { 
            uint16_t l_29 = 8UL;
            int32_t l_269 = 7L;
            int32_t l_270 = (-9L);
            int32_t l_271 = 0L;
            int32_t l_272[3][4];
            int32_t l_284 = 0L;
            int64_t l_289 = 0xFC88F511497D112CLL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_272[i][j] = 5L;
            }
            g_266 &= (+((func_19((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((l_29 && g_30) >= ((((safe_add_func_int64_t_s_s(g_4, (safe_add_func_int64_t_s_s(0L, l_17[3])))) != 18446744073709551607UL) , 0xA08552ADL) == l_16)), l_29)), 0xC7L)), 1L)), l_35, l_29) >= g_94.f2.f1.f1) && l_15));
            for (g_252.f2.f1 = (-3); (g_252.f2.f1 <= 54); ++g_252.f2.f1)
            { 
                uint16_t l_273 = 2UL;
                l_273--;
                if (l_35)
                    continue;
            }
            if ((safe_add_func_int32_t_s_s((((l_272[2][0] = (safe_div_func_uint16_t_u_u((0x745AFF45L | g_93.f1), ((((safe_rshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((l_284 || g_192.f3), g_140)), g_252.f2.f0)) | 7UL) >= l_17[3]) , l_271)))) , 246UL) , l_15), l_15)))
            { 
                uint8_t l_292 = 0UL;
                struct S0 l_293[4] = {{2UL,1UL},{2UL,1UL},{2UL,1UL},{2UL,1UL}};
                int i;
                l_270 |= l_272[0][2];
                g_87.f1.f3 = (l_285 == (((l_285 != ((((g_286 , (safe_div_func_uint8_t_u_u(1UL, g_8))) | l_35) <= g_170[2]) == 0L)) || l_289) >= g_252.f2.f0));
                l_272[0][1] |= (0x2DC3L == (safe_lshift_func_uint8_t_u_u((l_292 && (((g_252.f2 = l_293[1]) , (((g_295 = (0x8CL == g_294[2])) || g_170[0]) , l_293[1].f0)) , 0x4326F7BAL)), g_266)));
            }
            else
            { 
                int64_t l_301 = (-2L);
                g_296[1] = g_95;
                g_266 &= (-1L);
                g_3 = (0x6C6AAB39L & ((l_270 = (g_266 = (safe_add_func_uint8_t_u_u((l_301 < l_270), (((safe_lshift_func_int8_t_s_s((!g_296[1].f2.f1), 0)) < l_35) < 0L))))) < 2L));
            }
        }
        else
        { 
            uint8_t l_310 = 0x60L;
            g_8 |= (g_87.f0 | g_30);
            for (g_8 = (-19); (g_8 > 18); g_8++)
            { 
                int16_t l_315 = 5L;
                g_94.f3 ^= (safe_unary_minus_func_int64_t_s(((g_250 , (((--g_295) < (((l_17[0] & (g_316 = (l_310 ^ ((l_315 = (safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(l_17[3], g_93.f1)), 6))) > g_95.f0)))) , g_95.f3) & g_91)) && l_17[2])) < 1L)));
                g_3 = l_16;
            }
        }
    }
    return g_193;
}



static int64_t  func_19(uint16_t  p_20, uint64_t  p_21, const uint64_t  p_22)
{ 
    uint8_t l_42 = 3UL;
    int64_t l_43 = 0x7E5F8F0B53CF54CELL;
    uint8_t l_198 = 0UL;
    int32_t l_199 = 0x46BA3B03L;
    uint32_t l_223 = 0x4F96D8EFL;
    uint32_t l_224 = 0xE347D878L;
    int8_t l_239[4][1] = {{(-1L)},{(-4L)},{(-1L)},{(-4L)}};
    int i, j;
    if ((((3L && func_36(p_22, l_42, p_20, g_30, l_43)) > l_43) & p_20))
    { 
        int32_t l_206 = 0x250B3776L;
        int32_t l_209[2][4][3] = {{{(-1L),0x10FD6D6AL,0x453F0FEBL},{(-8L),0x10FD6D6AL,(-5L)},{(-8L),0x10FD6D6AL,0x10FD6D6AL},{(-1L),0x10FD6D6AL,0x453F0FEBL}},{{(-8L),0x10FD6D6AL,(-5L)},{(-8L),0x10FD6D6AL,0x10FD6D6AL},{(-1L),0x10FD6D6AL,0x453F0FEBL},{(-8L),0x10FD6D6AL,(-5L)}}};
        int16_t l_232 = 0xA418L;
        int32_t l_244 = 0x3FE045DEL;
        int i, j, k;
        if ((l_199 = (safe_div_func_int16_t_s_s((((g_192 , g_193) , (safe_div_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u(0UL, l_198)) >= l_42) ^ 0UL), g_95.f0))) & g_4), g_94.f2.f1.f1))))
        { 
            uint64_t l_210[4][3] = {{0xE7149C65317659B8LL,0x007DA6FAB46776D9LL,0xEED151B0854EA2EELL},{0x007DA6FAB46776D9LL,0xEED151B0854EA2EELL,0xEED151B0854EA2EELL},{0x007DA6FAB46776D9LL,0xEED151B0854EA2EELL,0xEED151B0854EA2EELL},{0x007DA6FAB46776D9LL,0xEED151B0854EA2EELL,0xEED151B0854EA2EELL}};
            int32_t l_213 = 1L;
            int16_t l_214 = 0xF5D2L;
            int32_t l_215 = 0x4F79F911L;
            int32_t l_219[2][3][3] = {{{0x69E6F76BL,0x69E6F76BL,0x69E6F76BL},{(-3L),0x359ED160L,(-3L)},{0x69E6F76BL,0x69E6F76BL,0x69E6F76BL}},{{(-3L),0x359ED160L,(-3L)},{0x69E6F76BL,0x69E6F76BL,0x69E6F76BL},{(-3L),0x359ED160L,(-3L)}}};
            int i, j, k;
            if ((safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(g_170[2], (((6L != (((0L & (l_206 ^= (safe_mul_func_uint8_t_u_u((++g_94.f1), ((p_20 , p_20) & (-1L)))))) != g_96.f2.f1) >= 0xB1803394B1C0CD3ELL)) | g_70) & l_209[0][3][2]))), 0xD4344C0717A8018BLL)))
            { 
                l_210[0][2]++;
            }
            else
            { 
                int32_t l_216 = 0x437F609DL;
                int32_t l_217[2];
                int16_t l_218[5][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
                uint16_t l_220[4][4][3] = {{{65531UL,65535UL,65535UL},{65535UL,6UL,0UL},{0x3E69L,65528UL,0UL},{0x9072L,0UL,65535UL}},{{0x69DBL,65535UL,65530UL},{0UL,0UL,65535UL},{0UL,65528UL,65526UL},{0UL,6UL,0x69DBL}},{{0UL,65535UL,65528UL},{0x69DBL,0UL,0x69DBL},{0x9072L,0xE370L,65526UL},{0x3E69L,0xE370L,65535UL}},{{65535UL,0UL,65530UL},{65531UL,65535UL,65535UL},{65535UL,6UL,0UL},{0x3E69L,65528UL,0UL}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_217[i] = 0L;
                l_220[2][3][1]++;
                g_7 |= (0xED28L & (l_224 = l_223));
            }
        }
        else
        { 
            uint64_t l_225[5];
            int i;
            for (i = 0; i < 5; i++)
                l_225[i] = 1UL;
            for (g_140 = 0; (g_140 <= 1); g_140 += 1)
            { 
                g_8 &= l_225[2];
            }
        }
        for (l_42 = 0; (l_42 != 18); l_42 = safe_add_func_int8_t_s_s(l_42, 3))
        { 
            uint8_t l_251 = 246UL;
            g_8 |= (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(l_232, l_223)), (g_245 &= (((safe_lshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((++g_240) && 1UL) >= (g_243 , 2UL)), g_93.f1)), 0xD1L)), 2)) , l_244) || 0x5F31A84BL))));
            if (((safe_div_func_uint64_t_u_u((((p_21 || ((safe_mod_func_int64_t_s_s(((g_250 , g_94.f2) , (-1L)), 0x2780F63046C21429LL)) == p_21)) , 0L) , l_251), l_224)) ^ p_22))
            { 
                return p_21;
            }
            else
            { 
                g_95 = g_252;
            }
        }
        return p_22;
    }
    else
    { 
        uint64_t l_262 = 18446744073709551606UL;
        const int32_t l_265 = (-7L);
        g_193.f0 = (g_243.f0 != ((l_199 = p_20) == (safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_s((l_262 = (+g_96.f3)), ((safe_sub_func_int16_t_s_s(l_265, l_265)) <= 0xDAEE2EE7AB014F3CLL))) == l_42), 11)) > 0xCF7C3CB9L), g_170[3])), 0xADL))));
    }
    return p_22;
}



static int8_t  func_36(int32_t  p_37, int8_t  p_38, int32_t  p_39, uint64_t  p_40, int32_t  p_41)
{ 
    int32_t l_46 = (-10L);
    struct S0 l_113[3][1] = {{{0xC616C39CL,1UL}},{{0xC616C39CL,1UL}},{{0xC616C39CL,1UL}}};
    int32_t l_129 = 0x10A89F6EL;
    uint8_t l_157 = 1UL;
    int32_t l_189 = 1L;
    int i, j;
    for (p_39 = 0; (p_39 >= (-19)); p_39 = safe_sub_func_int32_t_s_s(p_39, 1))
    { 
        int32_t l_47[4][3][5] = {{{1L,0xF7C1AE2EL,1L,0xF7C1AE2EL,1L},{(-3L),(-3L),5L,5L,(-3L)},{0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL}},{{(-3L),5L,5L,(-3L),(-3L)},{1L,0xF7C1AE2EL,1L,0xF7C1AE2EL,1L},{(-3L),(-3L),5L,5L,(-3L)}},{{0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL},{(-3L),5L,5L,(-3L),(-3L)},{1L,0xF7C1AE2EL,1L,0xF7C1AE2EL,1L}},{{(-3L),(-3L),5L,5L,(-3L)},{0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL,0xF7C1AE2EL,0x31BB57CFL},{(-3L),5L,5L,(-3L),(-3L)}}};
        int64_t l_112 = (-4L);
        int i, j, k;
        if (l_46)
            break;
        for (g_8 = 0; (g_8 <= 2); g_8 += 1)
        { 
            struct S3 l_60 = {0x24B17358L,247UL};
            int32_t l_114[1];
            int i;
            for (i = 0; i < 1; i++)
                l_114[i] = 0x6E2B7B1BL;
            for (p_38 = 0; (p_38 <= 2); p_38 += 1)
            { 
                int i, j, k;
                g_96 = ((safe_mul_func_uint8_t_u_u((func_50(l_47[g_8][p_38][p_38], ((safe_add_func_uint32_t_u_u(0xE5463754L, (safe_add_func_int32_t_s_s(l_47[g_8][g_8][(g_8 + 2)], (l_47[p_38][p_38][(g_8 + 1)] | 0x9D44E4153CDCE3FFLL))))) != g_30), p_38, l_60, p_38) , p_41), 0xD0L)) , g_95);
                l_46 |= ((safe_add_func_uint8_t_u_u(p_38, (((safe_rshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_div_func_int32_t_s_s(((l_47[p_38][p_38][(g_8 + 1)] || (250UL ^ (!(0xAEEC80A0586BC1F7LL < g_4)))) == p_37), g_93.f0)) >= p_40), p_38)), g_94.f0)), g_94.f2.f1.f0)), g_70)), 11)) && p_40) <= p_38))) > l_47[1][1][4]);
                return l_112;
            }
            g_93 = l_113[1][0];
            if (p_41)
                break;
            for (g_91 = 0; (g_91 <= 2); g_91 += 1)
            { 
                int i, j, k;
                l_114[0] = (0x942906C7L != l_47[(g_91 + 1)][g_8][(g_8 + 2)]);
            }
        }
        l_46 = ((!g_96.f2.f1) <= 0xAF5C710B0AC7073BLL);
    }
    for (p_40 = (-24); (p_40 > 15); p_40++)
    { 
        int64_t l_127 = 0L;
        int32_t l_130 = 1L;
        if ((safe_div_func_int16_t_s_s(l_113[1][0].f0, (+0x48A18BD6C3DA0ACFLL))))
        { 
            uint32_t l_128[3][2];
            uint16_t l_137 = 7UL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_128[i][j] = 0UL;
            }
            l_130 = (safe_mod_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((((l_46 = (g_30 != 0xBEL)) <= (l_129 = ((safe_add_func_int8_t_s_s(p_37, (l_128[2][0] = (((0xE0C0L && l_127) < l_113[1][0].f0) & g_30)))) & p_39))) > g_2), p_41)), 4UL));
            for (p_41 = 0; (p_41 == 4); ++p_41)
            { 
                if (g_96.f3)
                    break;
            }
            for (g_93.f0 = 0; (g_93.f0 >= 22); ++g_93.f0)
            { 
                g_2 = (safe_mul_func_uint16_t_u_u(((l_137 = (0x28L <= 0UL)) >= l_128[2][0]), (g_71 = ((((safe_mod_func_int8_t_s_s(((g_140 &= 0xE9ADL) , l_130), g_30)) > l_130) <= g_96.f3) < 1L))));
                if (p_40)
                    continue;
            }
        }
        else
        { 
            uint32_t l_154 = 0UL;
            int32_t l_155 = 0x8F057B95L;
            int32_t l_156[3][4][5] = {{{(-1L),0L,0L,(-1L),0x430F9885L},{0x6BF538CCL,0x1E9822E9L,0L,0xBCE19DEDL,0L},{0xBCE19DEDL,(-3L),0L,(-4L),0L},{0x6BB261D9L,0x6BF538CCL,0xBCE19DEDL,0xBCE19DEDL,0x6BF538CCL}},{{0x7C9332BAL,0xA25AED92L,0x12183A9AL,(-1L),0x6BF538CCL},{(-3L),0x246E6AABL,0x1E9822E9L,(-1L),0L},{0xA25AED92L,(-1L),0x6BF538CCL,0xBCE19DEDL,0xBCE19DEDL},{0x430F9885L,(-1L),0x430F9885L,0x6BF538CCL,0x12183A9AL}},{{(-1L),(-1L),0xA25AED92L,(-1L),0x1E9822E9L},{0x246E6AABL,0x6BB261D9L,0xBCE19DEDL,(-4L),(-1L)},{(-3L),0x1E9822E9L,0xA25AED92L,0x1E9822E9L,(-3L)},{0L,(-1L),0x430F9885L,0x1E9822E9L,(-4L)}}};
            int64_t l_171 = (-1L);
            int i, j, k;
            p_39 = (l_127 & (safe_rshift_func_int16_t_s_u((((~(safe_rshift_func_int8_t_s_s(l_130, ((((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((l_129 = (((safe_mod_func_uint32_t_u_u(0xA1CAAA0BL, (((((safe_lshift_func_uint8_t_u_u((l_155 = (l_154 = (p_37 , g_95.f0))), 7)) , (-9L)) < g_94.f2.f1.f0) | l_156[0][3][3]) & g_94.f1))) || g_96.f2.f1) >= l_156[0][2][3])) && p_38), l_157)), g_70)) && 0x93L) ^ 0x28E7L) >= g_140)))) == g_30) & 2L), 0)));
            for (p_38 = 0; (p_38 < (-14)); p_38 = safe_sub_func_int64_t_s_s(p_38, 3))
            { 
                uint32_t l_172 = 18446744073709551615UL;
                l_156[0][3][3] |= p_41;
                l_155 = (safe_mod_func_int32_t_s_s((safe_add_func_uint8_t_u_u(p_38, (safe_add_func_int32_t_s_s((g_3 , (safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s(((g_170[2] = ((l_113[1][0].f1 ^ (g_96.f2 , 0x2179438D6BD404E8LL)) > 4294967295UL)) , l_171), l_129)) , g_94.f3), p_37))), g_94.f2.f1.f1)))), l_172));
            }
            for (g_93.f1 = 0; (g_93.f1 <= 38); g_93.f1 = safe_add_func_int32_t_s_s(g_93.f1, 3))
            { 
                int16_t l_188[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_188[i] = 0x0443L;
                l_189 = (safe_rshift_func_int16_t_s_s(((l_155 | (safe_add_func_int16_t_s_s(l_156[0][3][3], (+g_71)))) && ((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int16_t_s((safe_unary_minus_func_int8_t_s((safe_lshift_func_uint8_t_u_s(((((safe_add_func_int8_t_s_s(1L, g_95.f0)) >= 0x29L) != (-1L)) >= l_154), 0)))))), l_188[1])) != 1UL)), 8));
            }
        }
        return p_37;
    }
    return p_38;
}



static struct S2  func_50(int32_t  p_51, uint32_t  p_52, uint16_t  p_53, struct S3  p_54, uint8_t  p_55)
{ 
    int32_t l_82 = (-5L);
    int32_t l_83 = 0xB8C79345L;
    struct S0 l_92[3][4] = {{{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL}},{{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL}},{{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL},{0x41CECC2FL,6UL}}};
    int i, j;
    for (p_52 = 0; (p_52 >= 58); p_52++)
    { 
        struct S0 l_67 = {18446744073709551608UL,18446744073709551615UL};
        struct S3 l_72 = {0xF0833481L,0xF7L};
        if (((p_55 = (((safe_lshift_func_int8_t_s_u((g_71 = (g_70 |= (l_67 , (safe_sub_func_int64_t_s_s(p_51, l_67.f1))))), 7)) & ((((l_67.f1 & g_8) < g_2) != l_67.f0) >= p_54.f1)) > 0x59L)) >= 1L))
        { 
            l_72 = p_54;
        }
        else
        { 
            int8_t l_81 = 0xA1L;
            int32_t l_90 = 0x90833C0CL;
            l_83 &= (safe_mod_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(g_30, l_72.f0)), (p_54 , (safe_sub_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u((l_81 & g_3), 0xAC8BL)) & l_82), g_4)))));
            g_91 ^= (safe_unary_minus_func_int64_t_s((l_90 = (safe_sub_func_int16_t_s_s((g_87 , ((safe_rshift_func_int16_t_s_u(((((((0xE5C6L == ((((g_2 == (g_71 & g_4)) & 0x94L) || 0x8B7CF170L) > p_52)) & g_71) && g_2) != 2L) ^ 8UL) && 65535UL), 14)) | p_54.f0)), g_70)))));
            g_93 = l_92[1][3];
        }
    }
    return g_94;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_94.f1, "g_94.f1", print_hash_value);
    transparent_crc(g_94.f2.f0, "g_94.f2.f0", print_hash_value);
    transparent_crc(g_94.f2.f1.f0, "g_94.f2.f1.f0", print_hash_value);
    transparent_crc(g_94.f2.f1.f1, "g_94.f2.f1.f1", print_hash_value);
    transparent_crc(g_94.f3, "g_94.f3", print_hash_value);
    transparent_crc(g_94.f4, "g_94.f4", print_hash_value);
    transparent_crc(g_95.f0, "g_95.f0", print_hash_value);
    transparent_crc(g_95.f1, "g_95.f1", print_hash_value);
    transparent_crc(g_95.f2.f0, "g_95.f2.f0", print_hash_value);
    transparent_crc(g_95.f2.f1, "g_95.f2.f1", print_hash_value);
    transparent_crc(g_95.f3, "g_95.f3", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2.f0, "g_96.f2.f0", print_hash_value);
    transparent_crc(g_96.f2.f1, "g_96.f2.f1", print_hash_value);
    transparent_crc(g_96.f3, "g_96.f3", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_170[i], "g_170[i]", print_hash_value);

    }
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_192.f3, "g_192.f3", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_243.f0, "g_243.f0", print_hash_value);
    transparent_crc(g_243.f3, "g_243.f3", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_250.f0, "g_250.f0", print_hash_value);
    transparent_crc(g_250.f1, "g_250.f1", print_hash_value);
    transparent_crc(g_252.f0, "g_252.f0", print_hash_value);
    transparent_crc(g_252.f1, "g_252.f1", print_hash_value);
    transparent_crc(g_252.f2.f0, "g_252.f2.f0", print_hash_value);
    transparent_crc(g_252.f2.f1, "g_252.f2.f1", print_hash_value);
    transparent_crc(g_252.f3, "g_252.f3", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_294[i], "g_294[i]", print_hash_value);

    }
    transparent_crc(g_295, "g_295", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_296[i].f0, "g_296[i].f0", print_hash_value);
        transparent_crc(g_296[i].f1, "g_296[i].f1", print_hash_value);
        transparent_crc(g_296[i].f2.f0, "g_296[i].f2.f0", print_hash_value);
        transparent_crc(g_296[i].f2.f1, "g_296[i].f2.f1", print_hash_value);
        transparent_crc(g_296[i].f3, "g_296[i].f3", print_hash_value);

    }
    transparent_crc(g_316, "g_316", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
