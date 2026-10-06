// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cebf15a1.c --- cctest case csmith_cebf15a1 (csmith seed 3468629409)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d057d1d */
/* @exp_ticks 0xeab */
/* @sim_err 8.95 */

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

// Options:   -s 3468629409 -o /tmp/csmith_gen_6rwz9zvl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int64_t  f0;
};

struct S0 {
   const uint16_t  f0;
   uint16_t  f1;
};

union U2 {
   int8_t  f0;
   const struct S0  f1;
};


static int32_t g_2 = 0x7B1891F7L;
static union U2 g_10 = {0x00L};
static struct S1 g_25 = {0x1EDD1EDB6B7BE2D3LL};
static uint32_t g_31 = 4294967291UL;
static uint8_t g_67[5][1][4] = {{{0xB2L,2UL,0xB2L,0xB2L}},{{2UL,2UL,0x2FL,2UL}},{{2UL,0xB2L,0xB2L,2UL}},{{0xB2L,2UL,0xB2L,0xB2L}},{{2UL,2UL,0x2FL,2UL}}};
static uint32_t g_77 = 0x229496F1L;
static uint8_t g_86[4] = {5UL,5UL,5UL,5UL};
static int64_t g_89 = 7L;
static uint16_t g_96 = 5UL;
static int32_t g_100 = 5L;
static int32_t g_101 = 0x17118E0DL;
static int64_t g_104 = 0x079E446C7292A33ALL;
static uint16_t g_105 = 0x5370L;
static uint32_t g_123 = 0xA3AA3B8CL;
static int32_t g_127 = 0xA3C86066L;
static int8_t g_128 = 1L;
static uint32_t g_130[1] = {0xB4A85542L};
static uint64_t g_177[5][1] = {{0x373B790C2E982C83LL},{0x8F0E967E889C1318LL},{0x373B790C2E982C83LL},{0x8F0E967E889C1318LL},{0x373B790C2E982C83LL}};
static int32_t g_179 = (-1L);
static uint16_t g_181 = 0x3A35L;



static const uint16_t  func_1(void);
static int32_t  func_3(struct S1  p_4, uint16_t  p_5);
static struct S1  func_6(struct S1  p_7, union U2  p_8);
static int64_t  func_17(int32_t  p_18);




static const uint16_t  func_1(void)
{ 
    struct S1 l_9 = {-10L};
    int32_t l_133 = 0x34882AC5L;
    int32_t l_175 = 0L;
    int32_t l_180 = (-2L);
    l_133 = (g_2 , func_3((l_9 = func_6(l_9, g_10)), g_96));
    for (g_77 = 23; (g_77 >= 59); g_77 = safe_add_func_int32_t_s_s(g_77, 6))
    { 
        uint32_t l_149 = 6UL;
        for (g_123 = 0; (g_123 <= 0); g_123 += 1)
        { 
            uint32_t l_148 = 0x3B01B0BCL;
            int32_t l_150 = 1L;
            int32_t l_176 = 8L;
            l_150 = (((safe_lshift_func_int16_t_s_s(l_133, (0x745D28D446D23EE2LL == (safe_rshift_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((((safe_rshift_func_int8_t_s_s(l_148, 1)) == l_149) | l_148) , g_127) >= 0x5ADEA466L), l_148)), 0x7AL)), g_86[2])) , g_96) >= 18446744073709551615UL), g_104))))) ^ g_130[0]) != 4L);
            for (l_149 = 0; (l_149 <= 3); l_149 += 1)
            { 
                int32_t l_178 = 0x3FEA8707L;
                int i, j, k;
                l_178 = (safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((g_177[1][0] ^= (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u(((safe_unary_minus_func_uint64_t_u(((g_127 = (-4L)) && (safe_sub_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((l_175 |= ((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((g_67[(g_123 + 2)][g_123][(g_123 + 1)] >= (safe_unary_minus_func_int64_t_s(((l_9.f0 ^ (((safe_mod_func_uint8_t_u_u((0x8EL | l_150), g_31)) > g_25.f0) | g_101)) <= l_150)))) || 0x06D90945L) ^ 6UL) >= g_101), g_130[0])), l_133)) <= (-1L))) & l_176), 255UL)) != g_86[3]), l_149)) , 1UL) ^ g_101), g_100))))) , g_89), l_9.f0)) < l_149), (-7L)))), l_133)) | g_86[g_123]), g_104)) , g_177[4][0]) <= 1UL), l_176));
            }
        }
        for (g_105 = 0; (g_105 <= 0); g_105 += 1)
        { 
            g_181--;
        }
        if (((safe_mul_func_int8_t_s_s(9L, 0xABL)) | ((safe_lshift_func_int16_t_s_u(l_9.f0, (g_96 = (safe_mod_func_int32_t_s_s(l_149, g_123))))) >= l_175)))
        { 
            return g_177[3][0];
        }
        else
        { 
            int8_t l_197 = 0x3EL;
            g_127 = (safe_div_func_uint8_t_u_u((g_127 != (!(g_179 ^= 0L))), (l_175 | ((safe_mul_func_int8_t_s_s((l_197 ^= 3L), g_89)) > 1UL))));
            if (l_9.f0)
                continue;
        }
    }
    return g_177[0][0];
}



static int32_t  func_3(struct S1  p_4, uint16_t  p_5)
{ 
    uint32_t l_114 = 0x40A1317DL;
    int32_t l_119 = 0xE173883CL;
    int32_t l_121 = 0xD25EDB48L;
    int32_t l_122[5] = {0xB80262EEL,0xB80262EEL,0xB80262EEL,0xB80262EEL,0xB80262EEL};
    int i;
    --l_114;
    for (l_114 = (-23); (l_114 > 53); l_114++)
    { 
        int32_t l_120 = (-1L);
        int32_t l_126[3];
        int32_t l_129 = (-10L);
        int i;
        for (i = 0; i < 3; i++)
            l_126[i] = 0xEC11135BL;
        g_123--;
        --g_130[0];
    }
    return g_100;
}



static struct S1  func_6(struct S1  p_7, union U2  p_8)
{ 
    uint16_t l_11 = 0xDB69L;
    int32_t l_42 = (-3L);
    int32_t l_43[4];
    struct S1 l_75[5][3] = {{{0x62FAD3287B7884FDLL},{0x53C5305585C01429LL},{0x53C5305585C01429LL}},{{0x62FAD3287B7884FDLL},{0x53C5305585C01429LL},{0x53C5305585C01429LL}},{{0x62FAD3287B7884FDLL},{0x53C5305585C01429LL},{0x53C5305585C01429LL}},{{0x62FAD3287B7884FDLL},{0x53C5305585C01429LL},{0x3E57ECD02AC2FF03LL}},{{0x53C5305585C01429LL},{0x3E57ECD02AC2FF03LL},{0x3E57ECD02AC2FF03LL}}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_43[i] = 0x4FE605A4L;
    if ((0xAA61FC2DA8AFC1DALL != (l_11 ^= g_10.f0)))
    { 
        int32_t l_12[1][5] = {{0L,0L,0L,0L,0L}};
        uint32_t l_51 = 0x77D7E7D1L;
        int32_t l_52 = 0x7F6C0774L;
        uint32_t l_54 = 1UL;
        uint64_t l_76 = 0UL;
        int16_t l_78[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_78[i] = 0xD35AL;
        for (g_10.f0 = 0; (g_10.f0 <= 0); g_10.f0 += 1)
        { 
            int64_t l_41[4][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
            int i, j;
            for (l_11 = 0; (l_11 <= 0); l_11 += 1)
            { 
                int32_t l_30 = 1L;
                int i, j;
                if (l_12[l_11][l_11])
                    break;
                l_43[1] = (l_42 = (safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(func_17((safe_add_func_uint64_t_u_u(p_7.f0, (p_8.f0 != ((((safe_add_func_uint8_t_u_u((g_25 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((l_30 |= p_8.f0) >= g_2) != g_2), 6)), g_25.f0))), l_11)) ^ g_2) < g_25.f0) <= p_7.f0))))), l_41[0][2])), 0x34F12CE33A9025B0LL)));
            }
            for (p_7.f0 = 0; (p_7.f0 <= 0); p_7.f0 += 1)
            { 
                int32_t l_53 = 0x3E255F80L;
                int32_t l_55 = 3L;
                int i, j;
                l_55 |= ((((((l_53 ^= ((l_52 ^= (l_42 = ((((safe_rshift_func_int8_t_s_s((((safe_unary_minus_func_uint8_t_u((safe_add_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((l_12[g_10.f0][(g_10.f0 + 3)] == l_12[g_10.f0][(g_10.f0 + 3)]) , ((0UL == ((((1L || 65532UL) < l_12[0][2]) > l_12[0][1]) && 255UL)) ^ p_7.f0)), l_12[g_10.f0][(g_10.f0 + 3)])), l_51)))) > 0xAE2361AEL) == l_41[0][2]), 6)) && p_7.f0) , l_12[g_10.f0][(g_10.f0 + 3)]) || p_7.f0))) | p_7.f0)) == g_31) > 65533UL) != p_8.f0) != p_8.f0) , l_54);
            }
        }
        if ((g_67[2][0][2] = (safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint16_t_u_s((p_8.f0 , g_31), 10)) && (((((safe_sub_func_uint32_t_u_u((--g_31), 0x2EE3B6EAL)) & (((((safe_rshift_func_int16_t_s_u(((l_43[1] ^= ((safe_add_func_uint8_t_u_u(p_7.f0, l_52)) ^ p_7.f0)) , 0x6394L), 14)) && p_8.f0) < l_54) > g_25.f0) >= g_10.f0)) & p_7.f0) , 4UL) ^ p_7.f0))))))
        { 
            for (l_52 = 0; (l_52 == (-29)); l_52 = safe_sub_func_uint64_t_u_u(l_52, 7))
            { 
                uint32_t l_70 = 18446744073709551615UL;
                ++l_70;
                l_43[2] = (safe_lshift_func_int8_t_s_s((((((l_75[4][0] = (((((p_8.f0 , p_7.f0) ^ 0L) | (p_7.f0 & g_67[2][0][2])) <= 0xC9BF6A774B632CC1LL) , g_25)) , l_42) == 65534UL) || l_76) != g_67[1][0][2]), 0));
            }
            l_78[0] = (255UL == g_77);
        }
        else
        { 
            l_75[4][0] = g_25;
        }
        for (g_77 = 0; (g_77 <= 0); g_77 += 1)
        { 
            for (l_51 = 0; (l_51 <= 0); l_51 += 1)
            { 
                uint64_t l_79 = 0x53CEB4B622C3304ELL;
                int i, j;
                l_75[(g_77 + 2)][g_77] = (l_79 , p_7);
            }
        }
    }
    else
    { 
        g_86[3] = (safe_mod_func_uint16_t_u_u((l_43[1] = g_77), (safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((l_42 ^= 0x84L), (5L < 6L))), 0L))));
        return p_7;
    }
    if (p_7.f0)
        goto lbl_90;
lbl_90:
    for (g_10.f0 = 9; (g_10.f0 > (-30)); g_10.f0 = safe_sub_func_uint8_t_u_u(g_10.f0, 5))
    { 
        g_89 |= g_67[2][0][2];
        if (p_8.f0)
            break;
    }
    for (g_31 = 0; (g_31 <= 3); g_31 += 1)
    { 
        int8_t l_95 = 0xB1L;
        uint64_t l_99 = 1UL;
        struct S1 l_102 = {7L};
        int i;
        l_43[g_31] = (((-10L) > 1UL) || (((g_10.f0 || (safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(((l_95 || p_8.f0) > g_89), g_86[1])), 0xE5L))) , 0L) <= g_96));
        if ((((safe_add_func_uint32_t_u_u(l_95, (g_100 = (g_89 | (g_67[2][0][2] > (((p_8 , l_99) ^ g_25.f0) == 0x35L)))))) > g_77) | g_67[2][0][2]))
        { 
            g_101 = 0x1D61F6B5L;
        }
        else
        { 
            int32_t l_103 = 0xC0ED61D3L;
            g_25 = l_102;
            for (g_100 = 3; (g_100 >= 0); g_100 -= 1)
            { 
                g_105++;
            }
            l_43[1] ^= (safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((-8L), ((safe_add_func_int32_t_s_s((9UL & 0xCB35CAECAF6BF143LL), (p_7.f0 ^ l_99))) >= 0x65DDD0FCL))), l_11));
        }
    }
    return l_75[1][1];
}



static int64_t  func_17(int32_t  p_18)
{ 
    uint16_t l_37 = 65535UL;
    g_31 |= g_25.f0;
    for (p_18 = 0; (p_18 < (-28)); p_18 = safe_sub_func_uint16_t_u_u(p_18, 8))
    { 
        int16_t l_36 = 2L;
        int32_t l_40 = 0x11F0B9F5L;
        for (g_31 = 0; (g_31 < 26); g_31++)
        { 
            if (p_18)
                break;
            if (l_36)
                break;
        }
        l_37 ^= ((p_18 < (l_36 , 0UL)) , (-1L));
        l_40 = (safe_lshift_func_int16_t_s_u(g_10.f0, 14));
    }
    return l_37;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_67[i][j][k], "g_67[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_130[i], "g_130[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_177[i][j], "g_177[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
