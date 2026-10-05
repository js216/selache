// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f96b0903.c --- cctest case csmith_f96b0903 (csmith seed 4184541443)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x650c628b */
/* @exp_ticks 0x166c */
/* @sim_err 2.99 */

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

// Options:   -s 4184541443 -o /tmp/csmith_gen_de3hlqyr/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int64_t g_2 = 0x7E8EDF1FEBAEEF20LL;
static int32_t g_4 = 6L;
static int32_t g_10 = 0x9B7928FBL;
static int64_t g_45[7] = {0L,0L,0L,0L,0L,0L,0L};
static uint64_t g_46 = 0xB872A60D4E023024LL;
static uint16_t g_107[6] = {3UL,3UL,3UL,3UL,3UL,3UL};
static uint8_t g_109 = 0xFFL;
static int8_t g_110[2] = {(-8L),(-8L)};
static int16_t g_119 = (-7L);
static int32_t g_121 = 0xD91824DAL;
static uint32_t g_130 = 0x513F0F01L;
static uint32_t g_144 = 4294967295UL;
static uint32_t *g_143[7][2][7] = {{{&g_144,&g_144,&g_144,(void*)0,&g_144,&g_144,(void*)0},{&g_144,&g_144,&g_144,&g_144,(void*)0,&g_144,&g_144}},{{&g_144,(void*)0,(void*)0,(void*)0,(void*)0,&g_144,&g_144},{&g_144,&g_144,(void*)0,&g_144,&g_144,(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_144,&g_144,(void*)0,(void*)0,(void*)0},{(void*)0,&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144}},{{(void*)0,(void*)0,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,(void*)0,&g_144,&g_144}},{{(void*)0,(void*)0,&g_144,&g_144,&g_144,&g_144,(void*)0},{&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144,(void*)0}},{{&g_144,&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144},{&g_144,&g_144,(void*)0,(void*)0,(void*)0,(void*)0,&g_144}},{{&g_144,&g_144,&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,(void*)0,&g_144,&g_144,&g_144,&g_144}}};
static uint32_t g_145 = 0xFE6362ACL;
static uint64_t g_163 = 0UL;
static int32_t g_169 = 0xC35245E6L;
static uint32_t g_171 = 1UL;
static uint64_t *g_176 = &g_163;
static uint64_t **g_175 = &g_176;
static uint64_t g_180[5][3] = {{0UL,18446744073709551607UL,0UL},{4UL,4UL,4UL},{0UL,18446744073709551607UL,0UL},{4UL,4UL,4UL},{0UL,18446744073709551607UL,0UL}};
static const uint64_t *g_231 = &g_46;
static const uint64_t **g_230 = &g_231;
static uint16_t g_278 = 0xFD8BL;
static uint16_t g_286 = 0x3FBBL;
static uint32_t ** const g_310 = &g_143[3][1][4];
static uint32_t ** const *g_309 = &g_310;
static uint64_t g_320 = 18446744073709551612UL;
static uint32_t g_348 = 6UL;
static int32_t *g_367 = &g_4;
static int32_t ** const g_366 = &g_367;
static int32_t g_368 = 0x5C364FBAL;
static int32_t g_379 = 0xD500BA40L;
static int16_t g_384 = 0x99D9L;
static int8_t g_385 = 0x59L;
static int32_t g_387 = 9L;
static uint8_t g_389[7] = {247UL,255UL,255UL,247UL,255UL,255UL,247UL};
static int64_t g_475[3][5] = {{(-5L),0xD7B76EDE2A5830FCLL,0xA02BC480110B2BA4LL,0xA02BC480110B2BA4LL,0xD7B76EDE2A5830FCLL},{(-5L),0xD7B76EDE2A5830FCLL,0xA02BC480110B2BA4LL,0xA02BC480110B2BA4LL,0xD7B76EDE2A5830FCLL},{(-5L),0xD7B76EDE2A5830FCLL,0xA02BC480110B2BA4LL,0xA02BC480110B2BA4LL,0xD7B76EDE2A5830FCLL}};
static int64_t g_543 = 0x678903708AC81DB3LL;
static int8_t g_544 = 0x08L;
static uint32_t g_545 = 0xC5B74042L;
static uint16_t g_613 = 0x925FL;
static const int32_t g_666 = 0L;
static int16_t g_678 = 0xCBD5L;
static int64_t g_682 = 0x2F39176F344D17A5LL;
static uint64_t g_684 = 0xD5EEA596C6D29421LL;
static int32_t g_697 = 0x3686F4DBL;
static uint8_t *g_711 = &g_109;
static int8_t *g_722[7] = {&g_110[1],&g_385,&g_110[1],&g_110[1],&g_385,&g_110[1],&g_110[1]};
static int8_t **g_721[6] = {&g_722[4],&g_722[4],(void*)0,&g_722[4],&g_722[4],(void*)0};
static int16_t g_788 = 0xCF10L;
static uint8_t g_789 = 1UL;
static uint32_t g_795 = 0x5F362124L;
static uint32_t * const *g_806 = &g_143[1][1][2];
static uint32_t * const **g_805 = &g_806;
static const int16_t g_932 = 0x5107L;
static int32_t ***g_957[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t * const g_959[3] = {&g_121,&g_121,&g_121};
static int8_t g_998 = 0xCAL;
static const uint64_t ****g_1002 = (void*)0;
static int64_t g_1019 = 0L;
static int8_t g_1105 = 0x0AL;
static const int8_t *g_1140 = &g_998;
static const int8_t **g_1139 = &g_1140;
static const int8_t ***g_1138 = &g_1139;
static const int8_t ****g_1137[3][5] = {{&g_1138,&g_1138,&g_1138,&g_1138,&g_1138},{&g_1138,&g_1138,&g_1138,&g_1138,&g_1138},{&g_1138,&g_1138,&g_1138,&g_1138,&g_1138}};
static uint8_t **g_1184 = &g_711;
static int8_t g_1194 = (-1L);
static int32_t ****g_1259 = (void*)0;
static int32_t **** const *g_1258 = &g_1259;
static int32_t g_1277[1] = {0xA7DA28BEL};
static uint32_t g_1487 = 0UL;
static uint8_t g_1488 = 0UL;
static uint32_t *g_1540[6] = {&g_348,&g_348,&g_348,&g_348,&g_348,&g_348};
static uint32_t g_1547 = 3UL;
static uint8_t ** const *g_1563[7][2] = {{&g_1184,&g_1184},{&g_1184,&g_1184},{&g_1184,&g_1184},{&g_1184,&g_1184},{&g_1184,&g_1184},{&g_1184,&g_1184},{&g_1184,&g_1184}};
static int8_t g_1598 = 0x0BL;
static int32_t *g_1644[1][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t **g_1643 = &g_1644[0][4];
static uint16_t g_1680[1][1][4] = {{{65535UL,65535UL,65535UL,65535UL}}};
static int32_t g_1759 = 0x8D3BFE0FL;
static uint8_t ***g_1779 = (void*)0;
static int64_t *g_1825 = &g_1019;
static uint32_t g_1898 = 1UL;
static const uint32_t g_1948 = 4294967288UL;
static uint64_t g_1949 = 18446744073709551615UL;
static const uint64_t *****g_1997 = &g_1002;
static uint32_t g_2147 = 0xE0DD902AL;
static uint16_t *g_2183 = &g_1680[0][0][0];
static uint16_t **g_2182 = &g_2183;
static int8_t *g_2367 = &g_385;
static int8_t ** const g_2366[5] = {&g_2367,&g_2367,&g_2367,&g_2367,&g_2367};
static int8_t ** const *g_2365[3] = {&g_2366[2],&g_2366[2],&g_2366[2]};
static int32_t g_2441[1] = {7L};



static int64_t  func_1(void);
static const int32_t  func_23(uint32_t  p_24, uint32_t  p_25);
static uint64_t  func_26(int32_t * p_27, int32_t * p_28, int16_t  p_29);
static uint8_t  func_51(int32_t * p_52, uint16_t  p_53, const int16_t  p_54, int32_t * p_55, int32_t * p_56);
static uint64_t  func_65(uint64_t  p_66, int16_t  p_67, int64_t  p_68, int32_t  p_69);
static uint16_t  func_72(uint64_t  p_73, uint32_t  p_74, uint8_t  p_75);
static uint64_t  func_76(int32_t * p_77, int32_t * const  p_78, int8_t  p_79, uint32_t  p_80, int32_t * p_81);
static int32_t * func_82(int32_t * const  p_83, uint32_t  p_84, int32_t * p_85);




static int64_t  func_1(void)
{ 
    int32_t *l_3 = &g_4;
    int8_t ** const *l_2279 = &g_721[0];
    int8_t ** const **l_2278[3][2][6] = {{{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279},{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279}},{{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279},{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279}},{{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279},{&l_2279,&l_2279,&l_2279,&l_2279,&l_2279,&l_2279}}};
    const uint32_t l_2300[5] = {0x4BB43391L,0x4BB43391L,0x4BB43391L,0x4BB43391L,0x4BB43391L};
    int32_t l_2316 = 0x2846A20EL;
    int32_t l_2355[2];
    int32_t l_2358 = 0xE963E9BEL;
    int16_t l_2368 = 1L;
    uint64_t ***l_2387 = &g_175;
    uint32_t l_2388 = 18446744073709551615UL;
    int32_t l_2390 = 0x9FED5CABL;
    int32_t l_2427 = 0x9D48ECECL;
    const uint64_t l_2429 = 9UL;
    int32_t l_2461 = (-5L);
    int16_t l_2477 = 0L;
    uint64_t l_2498[4] = {0x6798BE1ECB5CD2D3LL,0x6798BE1ECB5CD2D3LL,0x6798BE1ECB5CD2D3LL,0x6798BE1ECB5CD2D3LL};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2355[i] = 0xFF74B76FL;
    if (((*l_3) = g_2))
    { 
        uint32_t l_19 = 0xBF68593FL;
        const int64_t l_2269 = (-10L);
        int32_t l_2306 = 0x14A5DFC7L;
        int32_t l_2315 = 1L;
        uint64_t ***l_2327 = &g_175;
        int16_t l_2447 = (-7L);
        uint64_t l_2459[3][5][7] = {{{0xE02E4CAB560D96E2LL,0x124197F755CB3DCCLL,9UL,0x42F1CC1EF98699A9LL,18446744073709551615UL,0x03188522CE914191LL,0xE044C02797321386LL},{0x7EB52307CD24EA2ALL,0xA9DBB096D4882EDDLL,0x03F5253A83723A68LL,0x03F5253A83723A68LL,0xA9DBB096D4882EDDLL,0x7EB52307CD24EA2ALL,18446744073709551615UL},{9UL,0xE044C02797321386LL,0xC7AEBA48171D3657LL,0UL,18446744073709551611UL,0x299ED92AE5AED9F9LL,18446744073709551615UL},{0UL,0x78119176D0589183LL,8UL,0x7EB52307CD24EA2ALL,0UL,0xA9DBB096D4882EDDLL,0UL},{18446744073709551611UL,0xE044C02797321386LL,0xE044C02797321386LL,18446744073709551611UL,0x124197F755CB3DCCLL,0UL,0x03188522CE914191LL}},{{0x8F9DEAA75BC96B2BLL,0xA9DBB096D4882EDDLL,0x95652836DD0C68C7LL,0x78119176D0589183LL,1UL,0xAA9AA2B5C891F83FLL,0x03F5253A83723A68LL},{0x299ED92AE5AED9F9LL,0x124197F755CB3DCCLL,0x03188522CE914191LL,0xE02E4CAB560D96E2LL,9UL,0xE02E4CAB560D96E2LL,0x03188522CE914191LL},{8UL,8UL,18446744073709551614UL,0x5690952C5253E163LL,0xAA9AA2B5C891F83FLL,18446744073709551615UL,0UL},{0UL,0xB78A07D3DD64F9C2LL,0xB529F704EBC73C5DLL,0xE044C02797321386LL,0x299ED92AE5AED9F9LL,0x42F1CC1EF98699A9LL,18446744073709551615UL},{18446744073709551615UL,18446744073709551606UL,0xAA9AA2B5C891F83FLL,0UL,0xAA9AA2B5C891F83FLL,18446744073709551606UL,18446744073709551615UL}},{{0x3878C6F71F75EF2ALL,0xE02E4CAB560D96E2LL,18446744073709551611UL,0xB529F704EBC73C5DLL,9UL,18446744073709551615UL,0xE044C02797321386LL},{0x03F5253A83723A68LL,0x95652836DD0C68C7LL,18446744073709551615UL,0x32EFA2A6CCB9D5BELL,1UL,0UL,0UL},{0x124197F755CB3DCCLL,0xE3425DD3928CDBBALL,18446744073709551611UL,0xE3425DD3928CDBBALL,0x124197F755CB3DCCLL,0UL,0xB78A07D3DD64F9C2LL},{18446744073709551614UL,0x5690952C5253E163LL,0xAA9AA2B5C891F83FLL,18446744073709551615UL,0UL,0x93F04C9F34FACA1CLL,1UL},{0xE3425DD3928CDBBALL,18446744073709551612UL,0xB529F704EBC73C5DLL,18446744073709551615UL,18446744073709551611UL,18446744073709551611UL,18446744073709551615UL}}};
        uint64_t l_2480 = 0x8434840841C12841LL;
        int32_t ** const l_2490 = (void*)0;
        int16_t l_2495 = 0x821FL;
        int16_t *l_2496 = &l_2477;
        uint32_t *l_2497 = &g_1547;
        int i, j, k;
        for (g_4 = 0; (g_4 == 21); g_4 = safe_add_func_uint8_t_u_u(g_4, 6))
        { 
            int32_t l_14 = 0x71F09A2BL;
            int32_t *l_30 = &g_10;
            const int32_t *l_2266 = &g_697;
            const int32_t **l_2265[7] = {&l_2266,&l_2266,&l_2266,&l_2266,&l_2266,&l_2266,&l_2266};
            const uint64_t **l_2320 = (void*)0;
            uint64_t ***l_2325 = &g_175;
            uint8_t l_2330 = 255UL;
            uint16_t l_2331 = 0xB2CBL;
            uint32_t l_2332 = 18446744073709551615UL;
            int64_t l_2352 = 0xF05C8A2DB6377F0ALL;
            uint8_t l_2356 = 0x88L;
            uint32_t **l_2389 = &g_1540[4];
            int16_t *l_2391 = (void*)0;
            int16_t *l_2392 = &g_119;
            int i;
            for (g_2 = 16; (g_2 == 27); g_2 = safe_add_func_uint32_t_u_u(g_2, 5))
            { 
                int32_t *l_9 = &g_10;
                (*l_9) |= g_4;
                if (g_4)
                    break;
            }
        }
        for (g_1898 = 28; (g_1898 < 24); g_1898 = safe_sub_func_int16_t_s_s(g_1898, 4))
        { 
            return (*g_1825);
        }
        for (l_19 = 0; (l_19 <= 5); l_19 += 1)
        { 
            int16_t *l_2425 = &g_119;
            const uint32_t l_2426 = 1UL;
            int32_t l_2428 = 9L;
            int32_t *l_2430 = &l_2316;
            int i;
            (*g_366) = g_1540[l_19];
            (*l_2430) = ((g_389[(l_19 + 1)] > (safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((g_389[(l_19 + 1)] ^ ((((safe_add_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((l_2428 = (safe_rshift_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((l_2269 , (safe_mod_func_uint64_t_u_u((((((((**g_366) = (((safe_rshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u(((***l_2327) &= (safe_div_func_int16_t_s_s(((((*l_2425) = (safe_sub_func_int16_t_s_s(g_389[4], (((**g_2182) = (safe_sub_func_uint32_t_u_u(0UL, (-8L)))) & (safe_div_func_int32_t_s_s(((*l_3) = (((-1L) == g_389[(l_19 + 1)]) , 0x8F4ABBE4L)), l_2269)))))) , (*g_231)) , l_19), g_180[4][2]))), g_389[(l_19 + 1)])), 0)) && (**g_2182)) == l_2269)) , 0xC2F6L) || l_2426) , l_2269) != g_109) || g_389[(l_19 + 1)]), l_2427))) & (*g_1825)), l_2269)) <= (*g_2367)) , g_121), l_2306))), (*g_1825))), 3)) | l_2269) && (*l_3)), l_2429)) , (**g_175)) > (-9L)) | 0xF285L)), l_2315)), 0UL))) > 0x9869L);
        }
        for (g_998 = (-6); (g_998 == 28); ++g_998)
        { 
            uint8_t l_2442 = 246UL;
            int32_t *l_2446 = &l_2315;
            int8_t *l_2450 = &g_544;
            uint8_t *l_2468 = &g_389[4];
            for (g_4 = (-23); (g_4 != 26); g_4++)
            { 
                int8_t l_2435 = (-1L);
                int16_t *l_2443[5][3][5] = {{{(void*)0,(void*)0,&g_678,&g_678,&l_2368},{(void*)0,&g_678,&l_2368,&g_678,&g_788},{&g_678,&l_2368,&g_678,(void*)0,&l_2368}},{{&g_678,&g_678,(void*)0,(void*)0,(void*)0},{&l_2368,&g_788,&l_2368,(void*)0,&g_384},{&g_678,&g_788,&g_384,(void*)0,&g_678}},{{&g_788,&g_384,&g_788,&g_678,&g_119},{&g_119,&g_678,&g_384,&g_678,&g_678},{&l_2368,&g_678,&l_2368,&l_2368,&g_678}},{{&g_119,&g_788,&g_788,&g_678,&g_678},{&g_678,&l_2368,&l_2368,&g_788,(void*)0},{&g_788,&g_678,&g_678,&g_384,&g_119}},{{&g_678,&g_384,(void*)0,&l_2368,&g_788},{&g_788,&g_788,&g_788,&g_788,&g_788},{&l_2368,(void*)0,&g_384,&g_678,&g_119}}};
                int32_t l_2453[6][6] = {{0xE40B0BE3L,0x39AA58BCL,5L,0xE6BB7537L,0xE6BB7537L,5L},{0xE6BB7537L,0xE6BB7537L,5L,0x39AA58BCL,0xE40B0BE3L,0xE40B0BE3L},{0xE6BB7537L,0x39AA58BCL,0x39AA58BCL,0xE6BB7537L,0xE40B0BE3L,5L},{0xE40B0BE3L,0xE6BB7537L,0x39AA58BCL,0x39AA58BCL,0xE6BB7537L,0xE40B0BE3L},{0xE40B0BE3L,0x39AA58BCL,5L,0xE6BB7537L,0xE6BB7537L,5L},{0xE6BB7537L,0xE6BB7537L,5L,0x39AA58BCL,0xE40B0BE3L,0xE40B0BE3L}};
                const uint16_t l_2458 = 0x26E0L;
                int32_t *l_2460 = (void*)0;
                uint32_t **l_2479[7][4][1] = {{{&g_1540[3]},{&g_1540[3]},{(void*)0},{&g_1540[1]}},{{(void*)0},{&g_1540[3]},{&g_1540[3]},{&g_1540[3]}},{{(void*)0},{&g_1540[1]},{(void*)0},{&g_1540[3]}},{{&g_1540[3]},{&g_1540[3]},{(void*)0},{&g_1540[1]}},{{(void*)0},{&g_1540[3]},{&g_1540[3]},{&g_1540[3]}},{{(void*)0},{&g_1540[1]},{(void*)0},{&g_1540[3]}},{{&g_1540[3]},{&g_1540[3]},{(void*)0},{&g_1540[1]}}};
                int i, j, k;
                l_2316 |= ((g_320 & ((l_2435 < (**g_366)) >= (*l_3))) && (*g_1140));
                l_2306 = (+(((void*)0 != (*g_230)) , ((l_2315 = (*l_3)) != ((safe_mod_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(g_2441[0], g_389[6])) < (g_788 &= l_2442)) , ((((&g_1540[3] != &g_1540[3]) & l_2435) , 0xAFB7A7CBL) < 0UL)), g_932)) != l_2435))));
                for (g_1598 = (-7); (g_1598 >= 14); g_1598 = safe_add_func_uint8_t_u_u(g_1598, 2))
                { 
                    int32_t **l_2452 = &l_3;
                    int32_t ***l_2451 = &l_2452;
                    int64_t l_2475 = (-1L);
                    uint64_t ****l_2476[2];
                    uint32_t *l_2478[7] = {&g_348,&g_348,&g_348,&g_348,&g_348,&g_348,&g_348};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2476[i] = (void*)0;
                    (*g_366) = l_2446;
                    (**g_366) = ((*l_3) <= l_2447);
                    (**l_2451) = func_82(func_82((((l_2453[3][2] &= (safe_add_func_int64_t_s_s(0L, ((l_2450 != (void*)0) , ((void*)0 == l_2451))))) && (l_2459[2][2][1] |= (safe_add_func_uint64_t_u_u(((*g_176) = ((*g_367) || (safe_add_func_int8_t_s_s((l_2458 ^ l_19), l_19)))), 0xBCBDF4B4D06AD958LL)))) , (void*)0), l_2458, l_2460), (***l_2451), &l_2315);
                    (**g_366) = (l_2461 & (safe_mod_func_int16_t_s_s(g_666, (safe_add_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(0xB458L, ((l_2468 == (void*)0) | 0xB4E9L))) == (*g_231)) && (*l_2446)), 0L)))));
                    (*l_2446) = ((g_119 &= (0x0440BCE341315DE7LL && (((*l_3) && (((safe_rshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s(((((l_2306 ^ (((safe_add_func_uint64_t_u_u(((g_2441[0] == ((((*g_1825) = l_2475) && ((l_2476[1] != (((((((*l_3) &= (4294967289UL != l_2477)) , (-1L)) && (*l_2446)) , (void*)0) != (void*)0) , l_2476[0])) == l_2315)) && (**g_175))) ^ 246UL), (*l_2446))) , (void*)0) == l_2479[5][0][0])) <= (**g_230)) != (**g_175)) , (-5L)), (**g_2182))) >= (**g_1139)), g_697)) ^ (**g_230)) != (-7L))) || 0xE14BB8DE72FA7073LL))) >= g_121);
                }
                return l_2480;
            }
            (*l_3) = 0x1EAB73E6L;
        }
        (*g_366) = func_82(&l_2316, ((*l_2497) = ((safe_lshift_func_int16_t_s_u((((*g_367) >= ((safe_mul_func_uint8_t_u_u((l_2315 = (((l_2480 < (safe_mod_func_int64_t_s_s((~((safe_rshift_func_int16_t_s_s(g_678, (((((l_2269 , l_2490) != (((*l_2496) |= ((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(((**g_1184) , (*l_3)), l_2459[0][1][6])) >= (-10L)), l_2495)) <= 0x1A1F4821EC3EBD93LL)) , (void*)0)) ^ 0x08477F48L) != l_19) >= l_2459[2][2][1]))) | (**g_366))), l_2315))) > 9UL) , l_2495)), (*l_3))) ^ (*g_1825))) || (*l_3)), 4)) >= (*l_3))), &l_2358);
    }
    else
    { 
        uint64_t l_2499 = 18446744073709551615UL;
        int16_t *l_2500 = &g_788;
        uint8_t *l_2501 = &g_789;
        l_2358 ^= (((-6L) > ((*l_3) = ((*l_2501) = ((**g_1184) = (((*l_2500) = (((*g_2367) = ((l_2498[2] , ((0x5016L | (&g_1259 == &g_1259)) , ((l_2499 <= (*l_3)) , (*g_711)))) , 0x60L)) != (*g_711))) & 0x0D3BL))))) & l_2499);
    }
    (*g_366) = &l_2427;
    return (*l_3);
}



static const int32_t  func_23(uint32_t  p_24, uint32_t  p_25)
{ 
    const int8_t *****l_2252[2];
    const int32_t l_2253[3][5][5] = {{{1L,(-1L),0xDF19D5A4L,0x679793B2L,0x9BA8BC85L},{0xEA46906EL,(-8L),(-1L),0x0974E18AL,0xDF19D5A4L},{1L,0x9BC11FF2L,0x679793B2L,0x9BC11FF2L,1L},{1L,0xEA46906EL,1L,0x9BA8BC85L,0x9BC11FF2L},{0xEA46906EL,0x06B2E785L,(-1L),1L,0x679793B2L}},{{1L,(-1L),0x06B2E785L,0xEA46906EL,0x9BC11FF2L},{0x9BA8BC85L,1L,0xEA46906EL,1L,1L},{0x9BC11FF2L,0x679793B2L,0x9BC11FF2L,1L,0xDF19D5A4L},{0x0974E18AL,(-1L),(-8L),0xEA46906EL,0x9BA8BC85L},{0x679793B2L,0xDF19D5A4L,(-1L),1L,(-2L)}},{{6L,1L,(-8L),0x9BA8BC85L,0x06B2E785L},{0xABD851FAL,1L,0x9BC11FF2L,0x9BC11FF2L,1L},{(-2L),1L,0xEA46906EL,0x0974E18AL,1L},{(-1L),1L,0x06B2E785L,0x679793B2L,(-7L)},{(-8L),0xDF19D5A4L,(-1L),6L,0xB2A9E250L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2252[i] = &g_1137[2][1];
    l_2252[0] = &g_1137[2][1];
    return l_2253[0][2][0];
}



static uint64_t  func_26(int32_t * p_27, int32_t * p_28, int16_t  p_29)
{ 
    int32_t *l_32 = &g_10;
    int32_t *l_33 = &g_10;
    int32_t *l_34 = &g_10;
    int32_t *l_35 = &g_10;
    int32_t *l_36 = (void*)0;
    int32_t *l_37 = &g_10;
    int32_t *l_38 = (void*)0;
    int32_t *l_39 = &g_10;
    int32_t *l_40 = &g_10;
    int32_t *l_41 = &g_10;
    int32_t l_42 = (-1L);
    int32_t *l_43 = &l_42;
    int32_t *l_44[7];
    int32_t *l_623 = &g_4;
    uint32_t l_1199 = 0xDBA91A45L;
    int64_t *l_1218 = &g_45[0];
    int32_t * const **l_1257 = (void*)0;
    int32_t * const ***l_1256 = &l_1257;
    int32_t * const ****l_1255 = &l_1256;
    int64_t l_1260 = 4L;
    uint32_t * const l_1291 = &g_545;
    uint8_t *l_1310 = &g_109;
    uint8_t * const l_1314 = &g_109;
    uint32_t **l_1322 = &g_143[1][1][2];
    uint32_t ***l_1321 = &l_1322;
    uint32_t ****l_1320 = &l_1321;
    int16_t l_1350[5] = {1L,1L,1L,1L,1L};
    int64_t l_1391 = 0x6596B6A7867774F9LL;
    uint32_t l_1414 = 0xD23220B4L;
    uint64_t **l_1447[3][5][1] = {{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}}};
    int32_t *l_1495 = &g_121;
    int32_t *l_1572 = &g_1277[0];
    int32_t **l_1571 = &l_1572;
    uint64_t l_1615 = 0xFFAEDE8DEF7FE7E6LL;
    uint64_t l_1620 = 18446744073709551615UL;
    uint8_t l_1653 = 1UL;
    int32_t l_1654[1];
    uint8_t ***l_1778[3][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint64_t ***l_1788 = &g_175;
    uint64_t ****l_1787 = &l_1788;
    int32_t ****l_1839 = (void*)0;
    int16_t l_1843 = 0L;
    int16_t l_1899[3][1];
    uint32_t l_1910 = 0UL;
    int16_t l_1913 = 0x3F5BL;
    const int8_t ***l_1920[2][2];
    uint16_t l_1934 = 0xA42EL;
    uint8_t l_1978 = 0x8BL;
    uint32_t l_2045 = 1UL;
    uint32_t l_2077 = 4294967293UL;
    uint64_t *l_2083 = &g_180[1][2];
    int16_t l_2151 = 9L;
    uint32_t l_2154 = 0UL;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_44[i] = &g_10;
    for (i = 0; i < 1; i++)
        l_1654[i] = 0x82426B04L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1899[i][j] = 0x92BCL;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1920[i][j] = &g_1139;
    }
    ++g_46;
    for (l_42 = 20; (l_42 > 22); l_42 = safe_add_func_int8_t_s_s(l_42, 1))
    { 
        int32_t l_234 = (-1L);
        l_1199 ^= (((func_51(&g_4, p_29, (safe_unary_minus_func_uint8_t_u((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_uint16_t_u(65535UL)), ((9UL > (*l_41)) | (safe_add_func_int16_t_s_s(0xD964L, ((func_65((safe_add_func_uint16_t_u_u(func_72(func_76(func_82(&g_4, p_29, p_27), &g_4, g_2, g_4, p_27), (*l_32), (*l_37)), g_144)), p_29, (*l_43), l_234) , (*g_366)) != l_623)))))) == 0UL), 0x4EA6BC2D7D114663LL)))), p_28, &l_234) >= (*l_40)) > 255UL) == 2L);
        (*p_28) |= (*g_367);
    }
    if ((safe_lshift_func_int16_t_s_u(g_666, 6)))
    { 
        uint64_t *l_1225 = &g_320;
        int32_t *l_1234[4];
        int32_t l_1235[4][3][1] = {{{0x901E23F2L},{0x901E23F2L},{7L}},{{0x901E23F2L},{0x901E23F2L},{7L}},{{0x901E23F2L},{0x901E23F2L},{7L}},{{0x901E23F2L},{0x901E23F2L},{7L}}};
        int32_t l_1236 = 1L;
        int32_t l_1237[4] = {0x9F655B28L,0x9F655B28L,0x9F655B28L,0x9F655B28L};
        int8_t **l_1238 = &g_722[5];
        int32_t * const *l_1254[5][6][5] = {{{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33},{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33}},{{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33},{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33}},{{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33},{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33}},{{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33},{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33}},{{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33},{&l_33,&l_34,&l_34,&l_33,&l_34},{&l_33,&l_33,&l_32,&l_33,&l_33},{&l_34,&l_33,&l_34,&l_34,&l_33}}};
        int32_t * const **l_1253 = &l_1254[0][2][1];
        int32_t * const ***l_1252 = &l_1253;
        int32_t * const ****l_1251[4][7] = {{&l_1252,(void*)0,(void*)0,&l_1252,(void*)0,(void*)0,&l_1252},{(void*)0,(void*)0,(void*)0,&l_1252,&l_1252,(void*)0,(void*)0},{&l_1252,&l_1252,&l_1252,&l_1252,&l_1252,&l_1252,&l_1252},{(void*)0,&l_1252,&l_1252,(void*)0,(void*)0,(void*)0,&l_1252}};
        uint8_t *l_1313 = (void*)0;
        int16_t l_1351[1];
        uint64_t l_1412 = 0xA8D337C6B1A265BBLL;
        int64_t l_1431[2][3][3] = {{{1L,2L,1L},{1L,0x2ADBE659B1A3AD5BLL,2L},{0x2ADBE659B1A3AD5BLL,1L,1L}},{{2L,1L,(-1L)},{0x62D0F95270427F19LL,0x2ADBE659B1A3AD5BLL,0L},{2L,2L,0L}}};
        int64_t l_1433 = 0x0092E1D79BCF0898LL;
        int32_t l_1466[6][4] = {{(-1L),0L,(-1L),(-1L)},{0L,0L,0x74B7FEBCL,0L},{0L,(-1L),(-1L),0L},{(-1L),0L,(-1L),(-1L)},{0L,0L,0x74B7FEBCL,0L},{0L,(-1L),(-1L),0L}};
        uint32_t **l_1597 = &g_1540[4];
        uint32_t *l_1600 = (void*)0;
        const uint64_t ** const **l_1688 = (void*)0;
        uint16_t *l_1693 = &g_1680[0][0][3];
        uint32_t l_1743 = 0UL;
        uint8_t ***l_1775 = (void*)0;
        uint64_t l_1876 = 18446744073709551615UL;
        uint32_t ***l_1912 = (void*)0;
        uint16_t l_1956 = 65534UL;
        int64_t l_1977 = (-6L);
        int32_t l_1993 = 0x0CC21212L;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1234[i] = &g_387;
        for (i = 0; i < 1; i++)
            l_1351[i] = 1L;
    }
    else
    { 
        int32_t l_2089 = (-1L);
        int32_t l_2110 = 0xEB39331CL;
        int32_t l_2170 = 0x3143AA6BL;
        int32_t l_2171[6][6] = {{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL},{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL},{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL},{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL},{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL},{0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL,0xAF8B6D6AL,0xD4D807B3L,0xAF8B6D6AL}};
        uint64_t * const *l_2181 = &l_2083;
        uint64_t * const **l_2180 = &l_2181;
        uint16_t **l_2198[4][7][2];
        uint16_t **l_2200 = &g_2183;
        int8_t ***l_2206 = &g_721[4];
        int32_t l_2233 = 9L;
        const uint32_t *l_2241 = &g_1547;
        const uint32_t **l_2240[2];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 7; j++)
            {
                for (k = 0; k < 2; k++)
                    l_2198[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 2; i++)
            l_2240[i] = &l_2241;
lbl_2071:
        (*p_27) = (*p_27);
        for (g_368 = 0; (g_368 > (-29)); --g_368)
        { 
            uint64_t l_2066 = 18446744073709551615UL;
            int32_t l_2072 = 3L;
            uint64_t **l_2084 = &g_176;
            if (l_2066)
                break;
            for (l_1913 = (-2); (l_1913 != 6); l_1913++)
            { 
                uint32_t l_2076 = 0xF2FCDACEL;
                for (g_678 = 0; (g_678 == 20); g_678++)
                { 
                    uint8_t l_2073 = 0x11L;
                    if (g_121)
                        goto lbl_2071;
                    ++l_2073;
                }
                for (l_1199 = 0; (l_1199 <= 6); l_1199 += 1)
                { 
                    (*g_366) = (void*)0;
                }
                for (g_613 = 0; (g_613 <= 1); g_613 += 1)
                { 
                    int i;
                    l_2076 |= ((*l_37) = g_107[(g_613 + 2)]);
                    --l_2077;
                    (*l_39) &= (0x61DF6896F4A0CD17LL & (~(((safe_rshift_func_uint8_t_u_s((((((g_107[g_613] , &l_2066) != l_2083) , (void*)0) != ((*l_1788) = l_2084)) , (safe_sub_func_uint64_t_u_u(((*g_176) = (safe_mul_func_uint8_t_u_u((g_107[(g_613 + 2)] == l_2089), p_29))), 0x0068FEF0CE49FDA9LL))), p_29)) && p_29) <= 0x1CL)));
                    (*l_1495) = ((*l_41) = (*p_28));
                    (*l_41) &= l_2066;
                }
                l_2072 |= (*p_27);
            }
            if ((*l_41))
                break;
            if (((safe_mul_func_uint16_t_u_u((+l_2066), (safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((((+((*p_27) , g_109)) & 65535UL) , (safe_lshift_func_uint16_t_u_s(65535UL, 0))), (l_2072 |= (((*l_1495) = (safe_lshift_func_uint16_t_u_u(0xAE10L, 15))) && l_2066)))) ^ l_2066), p_29)) ^ l_2066), p_29)), 8)))) < 0x47L))
            { 
                uint16_t l_2145 = 0xE596L;
                int32_t l_2148 = 0xFEE77E16L;
                uint32_t l_2172 = 0xA6CE5E91L;
                for (g_145 = 28; (g_145 > 33); g_145 = safe_add_func_int8_t_s_s(g_145, 2))
                { 
                    uint32_t l_2123 = 0x75BF9551L;
                    int16_t *l_2146 = &l_1899[0][0];
                    (*l_37) = ((safe_mod_func_uint32_t_u_u((l_2110 |= 4294967295UL), (p_29 | ((((safe_sub_func_int8_t_s_s(((safe_mod_func_int32_t_s_s(((((safe_mul_func_int16_t_s_s(p_29, ((((*p_27) < p_29) | (safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(((((**g_175) | ((*g_1825) = 0L)) , g_1547) & g_1759), (-2L))), 5)), 3))) >= l_2123))) == (**g_175)) && 0x25B1DDD04B4FBD09LL) < p_29), (*l_40))) < 18446744073709551615UL), (***g_1138))) < (-1L)) | (*p_27)) > 0xFBL)))) && 18446744073709551615UL);
                    if ((*p_27))
                        break;
                    l_2072 = ((((safe_sub_func_uint8_t_u_u(l_2089, (*g_711))) != (safe_lshift_func_int8_t_s_u(((safe_add_func_int32_t_s_s((((safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(g_545, (!(safe_add_func_int64_t_s_s(((*l_1218) = (((*l_2146) &= (safe_sub_func_int8_t_s_s((safe_sub_func_int32_t_s_s((*p_28), (((safe_add_func_uint64_t_u_u((((l_2145 = 0x08L) | ((void*)0 != &g_1002)) > 0x9C118333L), p_29)) || g_384) , p_29))), p_29))) < 0L)), g_2147))))), (*l_37))) > 0x9CD2BD9FF81489D6LL) , (*l_1495)), l_2148)) ^ l_2123), p_29))) > g_109) ^ p_29);
                }
                (*l_1495) &= ((0xBF64BE5E539B0AF7LL > (safe_rshift_func_uint8_t_u_s(l_2151, (p_29 ^ (safe_mul_func_int8_t_s_s(l_2154, (safe_sub_func_int32_t_s_s((*p_27), (((safe_sub_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((**g_230), (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(l_2066, l_2110)), p_29)))) == l_2145), 6)) , p_29) >= 255UL), (*g_1825))) & 9UL) ^ 0xABL))))))))) , 1L);
                (*g_366) = (*g_366);
                (*p_28) = (((+g_1680[0][0][3]) & p_29) && p_29);
                for (g_286 = 0; (g_286 > 60); g_286 = safe_add_func_uint8_t_u_u(g_286, 4))
                { 
                    (*l_41) = (g_169 == g_385);
                    l_2172--;
                    if (g_385)
                        goto lbl_2071;
                }
            }
            else
            { 
                (*l_43) = ((safe_unary_minus_func_int64_t_s(0xAF9637D44F1E677ELL)) <= p_29);
                if (g_4)
                    goto lbl_2071;
                for (g_121 = 0; (g_121 < (-26)); --g_121)
                { 
                    uint32_t l_2178 = 0UL;
                    return l_2178;
                }
            }
            if ((*p_28))
                break;
        }
        (*l_43) |= (*p_28);
        if (((*l_43) |= ((((safe_unary_minus_func_uint8_t_u(0x57L)) >= (((l_2089 && (**g_230)) >= (**g_175)) >= (l_2180 == (*l_1787)))) ^ ((g_2182 == (void*)0) <= (*l_34))) >= l_2170)))
        { 
            int32_t **l_2191 = &l_44[3];
            int32_t ***l_2190[3][3] = {{(void*)0,(void*)0,(void*)0},{&l_2191,&l_2191,&l_2191},{(void*)0,(void*)0,(void*)0}};
            uint16_t ***l_2199 = &l_2198[0][5][1];
            uint16_t ***l_2201[5][4][5];
            int8_t *l_2207 = &g_544;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_2201[i][j][k] = &g_2182;
                }
            }
            (*p_27) = (safe_add_func_int32_t_s_s((((safe_mul_func_int8_t_s_s(((*l_2207) = ((safe_div_func_int32_t_s_s(((((l_2171[5][0] = ((((l_2190[0][2] != (void*)0) != (((l_2110 = ((p_29 == (safe_sub_func_uint32_t_u_u(p_29, ((safe_add_func_int16_t_s_s(((safe_div_func_int8_t_s_s((((((((*l_2199) = l_2198[2][3][1]) != (g_2182 = l_2200)) && ((+((safe_mul_func_uint16_t_u_u(((*g_2183) ^= (((!(((((*g_1825) >= 4L) && 0xC61FC5B0L) , g_795) && g_385)) < p_29) & 0xCBE3DDAEL)), g_169)) , 0xB295488FL)) != p_29)) != p_29) , l_2206) == (void*)0), 0xE4L)) <= 1UL), g_387)) , l_2110)))) || p_29)) , 0x399A1335F52E8471LL) == 1L)) < (*l_623)) , (*g_2183))) & 0x1629L) <= p_29) ^ p_29), l_2089)) || l_2110)), 0x2CL)) , (*g_805)) == (void*)0), p_29));
        }
        else
        { 
            int8_t ***l_2213 = &g_721[2];
            int32_t l_2224 = (-1L);
            int32_t l_2225 = 0xB5CC5A9EL;
            uint32_t l_2226 = 5UL;
            int32_t l_2242[3][4][1] = {{{0x0DA92134L},{(-1L)},{0x0DA92134L},{(-1L)}},{{0x0DA92134L},{(-1L)},{0x0DA92134L},{(-1L)}},{{0x0DA92134L},{(-1L)},{0x0DA92134L},{(-1L)}}};
            int32_t l_2245 = 0xBCEDCE79L;
            int32_t l_2246 = 0x3F53EC90L;
            int32_t l_2247 = 1L;
            int32_t l_2248 = 1L;
            int i, j, k;
            if (((**g_2182) , 0xCE02AA1CL))
            { 
                int8_t l_2208 = 0x03L;
                return l_2208;
            }
            else
            { 
                int32_t *l_2215 = &l_42;
                int32_t l_2218[2];
                uint32_t *l_2234 = (void*)0;
                uint32_t *l_2235 = &g_144;
                int i;
                for (i = 0; i < 2; i++)
                    l_2218[i] = (-1L);
                (*l_41) = ((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((l_2213 == (void*)0), (!p_29))), (**g_175))) , (*p_28));
                l_2215 = (void*)0;
                for (g_385 = 8; (g_385 >= (-29)); g_385 = safe_sub_func_uint16_t_u_u(g_385, 6))
                { 
                    int32_t l_2219 = 0xF9AE90F9L;
                    int32_t l_2220 = 0x803E4B91L;
                    int32_t l_2221 = 0L;
                    int32_t l_2222 = 0xDE7077ACL;
                    int32_t l_2223[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_2223[i] = 0x3F904D92L;
                    l_2226++;
                }
                (*p_28) = ((0x5E89L | l_2224) && ((*g_711) != ((safe_add_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u(((*p_27) >= (--(*l_2235))), ((safe_add_func_int16_t_s_s(((*g_2183) >= (**g_2182)), (((((p_29 , l_2240[1]) != &l_2241) == l_2242[1][1][0]) & p_29) , l_2171[3][0]))) & l_2242[1][1][0]))) < 0x6EL) != l_2170), l_2242[0][1][0])) != 0xC063642F12F24F85LL)));
                for (g_1598 = 0; (g_1598 > 5); g_1598++)
                { 
                    uint16_t l_2249 = 65535UL;
                    l_2249++;
                }
            }
        }
        (*g_366) = p_27;
    }
    return (*g_231);
}



static uint8_t  func_51(int32_t * p_52, uint16_t  p_53, const int16_t  p_54, int32_t * p_55, int32_t * p_56)
{ 
    uint8_t *l_638 = &g_389[4];
    int32_t l_642 = 0L;
    int32_t l_652 = 0x96BEF97EL;
    int32_t l_654 = 0x3E5581B7L;
    int32_t l_655[1][6];
    int64_t l_662 = (-4L);
    int8_t *l_707 = &g_385;
    int8_t **l_706[3][6] = {{&l_707,&l_707,(void*)0,(void*)0,&l_707,&l_707},{&l_707,&l_707,&l_707,(void*)0,&l_707,(void*)0},{&l_707,&l_707,&l_707,(void*)0,&l_707,&l_707}};
    uint64_t *l_776 = &g_46;
    int64_t l_794[3];
    uint32_t * const **l_807 = &g_806;
    uint32_t l_810 = 18446744073709551615UL;
    const uint64_t ***l_1005[6];
    const uint64_t ****l_1004[2];
    uint8_t l_1029 = 1UL;
    int8_t l_1154 = 0xCFL;
    uint64_t l_1174 = 1UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
            l_655[i][j] = 0x74ACD6D1L;
    }
    for (i = 0; i < 3; i++)
        l_794[i] = 0xC90542524D913AB4LL;
    for (i = 0; i < 6; i++)
        l_1005[i] = &g_230;
    for (i = 0; i < 2; i++)
        l_1004[i] = &l_1005[4];
    for (g_169 = 0; g_169 < 3; g_169 += 1)
    {
        for (g_163 = 0; g_163 < 5; g_163 += 1)
        {
            g_475[g_169][g_163] = 0x5ABD8DAB23A53F82LL;
        }
    }
    for (g_368 = (-14); (g_368 != (-24)); g_368--)
    { 
        uint8_t **l_639 = &l_638;
        uint32_t *l_641[5][4][4] = {{{&g_130,(void*)0,&g_130,(void*)0},{&g_130,(void*)0,&g_171,&g_145},{&g_144,(void*)0,&g_145,(void*)0},{&g_145,(void*)0,&g_130,&g_171}},{{&g_145,(void*)0,&g_145,&g_144},{&g_144,&g_171,&g_171,&g_144},{&g_130,(void*)0,&g_130,&g_171},{&g_130,(void*)0,&g_130,(void*)0}},{{&g_130,(void*)0,&g_171,&g_145},{&g_144,(void*)0,&g_145,(void*)0},{&g_145,(void*)0,&g_130,&g_171},{&g_145,(void*)0,&g_145,&g_144}},{{&g_144,&g_144,&g_130,&g_145},{&g_130,(void*)0,&g_130,&g_144},{&g_171,(void*)0,&g_130,(void*)0},{&g_130,&g_171,&g_130,(void*)0}},{{&g_145,&g_171,&g_130,(void*)0},{&g_130,(void*)0,&g_130,&g_144},{&g_130,(void*)0,&g_130,&g_145},{&g_145,&g_144,&g_130,&g_145}}};
        int32_t l_651 = 0x28318D65L;
        int32_t l_653 = 0L;
        int32_t l_656 = 0xAD6F7E4DL;
        int32_t l_657 = (-5L);
        int32_t l_658 = 0x073718EFL;
        int32_t l_659 = 0L;
        int32_t l_660[2];
        int64_t l_661 = 0x9D50EA5A63E45617LL;
        uint8_t l_663[4][5] = {{251UL,0xE6L,0xE6L,251UL,0xE6L},{251UL,251UL,0x98L,251UL,251UL},{0xE6L,251UL,0xE6L,0xE6L,251UL},{251UL,0xE6L,0xE6L,251UL,0xE6L}};
        const uint8_t **l_667 = (void*)0;
        const uint8_t *l_669 = (void*)0;
        const uint8_t **l_668 = &l_669;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_660[i] = 0L;
        l_654 = (safe_mod_func_uint16_t_u_u((((*l_668) = (((safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((l_660[0] = (((safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(p_54, (safe_mul_func_int8_t_s_s((((((*l_639) = l_638) == (void*)0) || ((l_642 = (safe_unary_minus_func_uint8_t_u(2UL))) >= ((safe_rshift_func_uint8_t_u_s((p_54 != 0xA9A2929BE750A800LL), (((safe_div_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((l_663[3][2]++), l_657)), 1UL)), l_655[0][2])) != 9L) , p_53))) <= g_544))) | l_662), g_121)))), p_53)) != p_54) == g_368)) == g_666), l_652)), l_662)) | g_387) , &g_389[3])) == &g_389[2]), g_107[3]));
    }
    for (g_169 = 0; (g_169 <= 2); g_169 += 1)
    { 
        uint8_t l_687 = 0xDDL;
        int32_t l_736[7];
        uint64_t * const *l_834 = (void*)0;
        uint32_t l_930 = 0x0B81B2D3L;
        int32_t l_931[6] = {0x9727EC06L,0x9727EC06L,0x9727EC06L,0x9727EC06L,0x9727EC06L,0x9727EC06L};
        int8_t *l_952 = &g_544;
        uint32_t *l_999 = &g_348;
        int32_t l_1014 = 0x03452C62L;
        int64_t l_1017[3][6];
        int64_t l_1037 = 1L;
        uint32_t l_1038 = 0xDF5447BEL;
        int32_t *** const *l_1096 = &g_957[3];
        const int32_t *l_1127 = &l_736[2];
        const uint32_t * const l_1181 = (void*)0;
        const uint32_t * const *l_1180 = &l_1181;
        const uint32_t * const ** const l_1179 = &l_1180;
        int i, j;
        for (i = 0; i < 7; i++)
            l_736[i] = (-3L);
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 6; j++)
                l_1017[i][j] = 7L;
        }
        for (g_144 = 0; (g_144 <= 2); g_144 += 1)
        { 
            int64_t l_676 = 0x74404E7753E7467ALL;
            int32_t l_679 = 0x856B17AAL;
            int32_t l_680 = 0x3871D294L;
            int32_t l_681 = 0L;
            int32_t l_683 = 0x0FADCBA0L;
            uint8_t l_698 = 0xC2L;
            const uint8_t *l_705 = &l_687;
            const uint8_t * const *l_704 = &l_705;
            int32_t l_762[2];
            uint32_t l_763 = 1UL;
            int i;
            for (i = 0; i < 2; i++)
                l_762[i] = (-4L);
            for (g_145 = 0; (g_145 <= 2); g_145 += 1)
            { 
                int32_t *l_670 = &l_655[0][4];
                int32_t *l_671 = (void*)0;
                int32_t *l_672 = &g_10;
                int32_t *l_673 = &g_121;
                int32_t *l_674 = &g_121;
                int32_t *l_675 = &l_655[0][2];
                int32_t *l_677[6][3][2] = {{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}},{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}},{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}},{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}},{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}},{{&g_121,&g_4},{&g_10,&g_4},{&g_121,(void*)0}}};
                int i, j, k;
                g_684--;
                if (g_475[g_169][(g_144 + 2)])
                    continue;
                if (l_687)
                    continue;
                (*l_673) = (l_654 > (&g_367 != (void*)0));
            }
        }
        if (l_687)
            break;
    }
    return p_53;
}



static uint64_t  func_65(uint64_t  p_66, int16_t  p_67, int64_t  p_68, int32_t  p_69)
{ 
    uint8_t l_244 = 0x86L;
    int32_t *l_314 = &g_121;
    int32_t l_316 = 1L;
    int32_t l_318[7][6];
    const uint32_t *l_339[6][2][5] = {{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}},{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}},{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}},{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}},{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}},{{&g_144,&g_130,&g_144,(void*)0,(void*)0},{&g_144,&g_130,&g_144,(void*)0,(void*)0}}};
    const uint32_t **l_338 = &l_339[2][1][4];
    uint32_t **l_344[4];
    int16_t l_346 = 0x4350L;
    int8_t l_349 = 0x8FL;
    uint32_t l_352 = 0x99866C25L;
    uint8_t l_421 = 1UL;
    int16_t l_507 = 0L;
    const uint64_t ***l_518[5][5] = {{&g_230,&g_230,&g_230,&g_230,&g_230},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_230,&g_230,&g_230,&g_230,&g_230},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_230,&g_230,&g_230,&g_230,&g_230}};
    int8_t l_531 = (-7L);
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
            l_318[i][j] = 0x6F3E45B2L;
    }
    for (i = 0; i < 4; i++)
        l_344[i] = &g_143[1][1][2];
    for (p_69 = 0; (p_69 != 18); p_69 = safe_add_func_int8_t_s_s(p_69, 3))
    { 
        int16_t l_241 = 0xB2ACL;
        uint8_t l_245 = 1UL;
        uint64_t l_332 = 0x779EABF1D9351857LL;
        uint32_t ** const l_337 = (void*)0;
        int32_t **l_340 = (void*)0;
        int32_t *l_341[5][7] = {{&l_318[2][5],&g_10,&l_318[3][3],&l_316,&g_121,&l_318[3][3],(void*)0},{&g_121,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_318[4][1]},{(void*)0,&l_318[3][3],&l_318[2][5],(void*)0,&l_318[4][1],&g_121,&l_318[3][3]},{&g_121,&l_316,(void*)0,&g_10,(void*)0,&l_316,&g_121},{&l_316,&l_318[3][3],&l_318[4][1],(void*)0,&g_121,&l_316,(void*)0}};
        int i, j;
        if (((((0x4801CA476E1AB4B5LL && p_67) , (safe_sub_func_int32_t_s_s(p_69, (((safe_mul_func_int8_t_s_s(p_68, (0x9053F416L != l_241))) <= (safe_add_func_uint8_t_u_u((((g_10 && l_244) , l_245) != p_66), g_163))) >= l_244)))) , g_171) == 18446744073709551615UL))
        { 
            uint64_t l_261 = 0xBD7763B51E3D7954LL;
            uint32_t **l_308 = &g_143[1][1][6];
            uint32_t ** const *l_307 = &l_308;
            int32_t l_315 = 1L;
            int32_t l_317 = 3L;
            int32_t l_319 = 0L;
            int16_t l_329 = 3L;
            for (l_241 = 0; (l_241 != 27); ++l_241)
            { 
                uint16_t *l_262 = &g_107[3];
                uint16_t *l_277 = &g_278;
                uint16_t *l_285 = &g_286;
                uint32_t *l_287 = &g_171;
                int32_t l_294 = 1L;
                if (((safe_sub_func_uint64_t_u_u(p_66, (((+(safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((((safe_div_func_int16_t_s_s(p_69, ((*l_262) = (safe_lshift_func_uint8_t_u_u(l_261, 5))))) != ((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((l_245 == p_67) | (safe_add_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(((*l_287) = (safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(0UL, (--(*l_277)))), ((((*l_285) = ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((0x757BL > p_68), 4)), l_244)) > 18446744073709551612UL)) , p_69) | g_110[1]))), p_69))), p_69)) , l_261), 0x065226A718573F5ELL))), 0x5BL)), g_4)) > l_245)) != 8L), l_261)), 0x2DCAB98A72F9D535LL)), l_245))) <= g_121) == l_261))) || p_66))
                { 
                    uint64_t l_305 = 0UL;
                    int32_t *l_306 = &g_121;
                    (*l_306) = (safe_lshift_func_int16_t_s_u((0xD1BBFE58L ^ (safe_add_func_uint64_t_u_u((((safe_add_func_int32_t_s_s((l_244 && (l_294 | p_68)), (safe_div_func_int16_t_s_s((p_69 == (safe_lshift_func_uint16_t_u_u(p_67, 15))), (safe_div_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(l_305, 14)), 0L)) | l_244), 0xF7L)))))) || 0x95CDC65A50D88A30LL) && 2UL), g_2))), l_241));
                    return (*g_176);
                }
                else
                { 
                    int8_t *l_311 = &g_110[1];
                    int32_t *l_313 = &g_10;
                    int32_t **l_312[2][2][4] = {{{(void*)0,(void*)0,&l_313,(void*)0},{(void*)0,&l_313,&l_313,(void*)0}},{{&l_313,(void*)0,&l_313,&l_313},{(void*)0,(void*)0,&l_313,(void*)0}}};
                    int i, j, k;
                    g_309 = l_307;
                    l_314 = func_82(&g_121, (((p_67 , p_66) , ((*l_311) |= (p_66 || (((*g_175) != (*g_230)) >= 0UL)))) >= l_244), &g_4);
                    ++g_320;
                    if (g_4)
                        break;
                    g_121 = ((l_294 >= (safe_div_func_int64_t_s_s(0xB4600257EC42770DLL, ((safe_mul_func_uint8_t_u_u((((&l_315 != (void*)0) | (p_66 , l_329)) != ((l_245 > p_68) > p_67)), p_68)) & 0x1B59EE12L)))) , (-5L));
                }
            }
        }
        else
        { 
            return (*l_314);
        }
        l_341[4][4] = ((((((safe_sub_func_uint32_t_u_u(l_332, (safe_sub_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((l_337 != l_338) != (((0xE280712D52900F53LL ^ (p_67 , ((void*)0 != &g_310))) <= 1L) == p_68)), p_67)) && (*l_314)), g_278)))) , l_337) != &l_339[2][1][4]) > 0xC8C4F9C5L) <= 0x2292E40CL) , &g_10);
        if ((*l_314))
            break;
    }
    for (g_46 = 0; (g_46 < 4); g_46 = safe_add_func_int32_t_s_s(g_46, 2))
    { 
        uint32_t ** const l_345 = &g_143[5][0][3];
        int32_t l_347 = 1L;
        int8_t *l_355 = &l_349;
        int32_t l_363 = (-2L);
        int32_t **l_365[4] = {&l_314,&l_314,&l_314,&l_314};
        uint32_t l_369 = 0xBC04C05FL;
        const uint32_t l_498 = 0UL;
        const uint32_t l_528 = 18446744073709551609UL;
        int16_t l_583[1][2][6] = {{{0x9097L,0x1046L,0x9097L,(-10L),(-10L),0x9097L},{0xFD73L,0xFD73L,(-10L),0xE6DBL,(-10L),0xFD73L}}};
        int16_t *l_618 = (void*)0;
        int16_t *l_619 = &l_583[0][1][1];
        uint8_t l_622 = 1UL;
        int i, j, k;
    }
    return (*l_314);
}



static uint16_t  func_72(uint64_t  p_73, uint32_t  p_74, uint8_t  p_75)
{ 
    uint32_t l_117 = 18446744073709551606UL;
    uint32_t *l_118 = (void*)0;
    int32_t *l_120 = &g_121;
    int32_t l_128 = (-1L);
    uint32_t *l_129 = &g_130;
    uint64_t *l_142[6][4][1] = {{{&g_46},{&g_46},{(void*)0},{&g_46}},{{&g_46},{&g_46},{(void*)0},{&g_46}},{{&g_46},{&g_46},{(void*)0},{&g_46}},{{&g_46},{&g_46},{(void*)0},{&g_46}},{{&g_46},{&g_46},{(void*)0},{&g_46}},{{&g_46},{&g_46},{(void*)0},{&g_46}}};
    uint32_t l_159 = 0UL;
    int32_t l_168 = 3L;
    int32_t l_170[5][5] = {{(-7L),0x1A5100E8L,(-7L),0x1A5100E8L,(-7L)},{1L,1L,1L,1L,1L},{(-8L),0x1A5100E8L,(-8L),0x1A5100E8L,(-8L)},{1L,1L,1L,1L,1L},{(-7L),0x1A5100E8L,(-7L),0x1A5100E8L,(-7L)}};
    int i, j, k;
    (*l_120) |= (safe_rshift_func_uint8_t_u_u(g_45[3], (((p_74 || 0x95D318EEL) >= ((safe_rshift_func_int16_t_s_u(((((g_110[1] != 0x4EL) ^ (safe_rshift_func_int8_t_s_s(l_117, ((g_119 &= p_75) > g_46)))) & 0x1A88BB409C3C7D9ALL) , g_107[3]), 12)) | g_46)) > p_73)));
    if ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((0x755E4DDAL <= ((*l_129)++)), (((0xCA6A3F29L && (safe_rshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(p_73, 5)) < ((safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((((!g_110[0]) , 8UL) , (g_46 ^= ((*l_120) &= p_73))) >= ((g_143[1][1][2] == l_118) , 0x26ED30483F316246LL)), 0x7399958BL)), g_45[6])) , g_144)), 4))) != 0x6BL) && (*l_120)))) ^ l_117), l_117)), g_145)))
    { 
        uint32_t *l_150 = &g_145;
        uint32_t **l_151[7] = {&l_150,&l_150,&l_150,&l_150,&l_150,&l_150,&l_150};
        const int32_t l_158 = 0xD480AB10L;
        int32_t l_160 = (-5L);
        int i;
        l_160 |= ((((*l_129) = (*l_120)) == ((safe_mul_func_uint16_t_u_u((((&g_107[0] != ((safe_rshift_func_int16_t_s_u(((l_118 = l_150) == l_120), ((safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(((l_158 >= (255UL <= ((*l_120) == 0xAB9C1A60L))) || p_74), g_144)), 0x12C33A15E26FEE09LL)), g_45[3])) <= p_75))) , &g_107[4])) & p_74) | 0xD0L), 0L)) , l_159)) != g_121);
    }
    else
    { 
        int32_t l_167[7][4][2] = {{{0x1BC7B78FL,0L},{0xAEF1251FL,0x449B5EA5L},{0L,0x1AFA9DCFL},{(-3L),0x5DD7BA2CL}},{{2L,2L},{2L,0x86252B20L},{0x39718655L,0xB5F30761L},{0L,1L}},{{(-2L),0xC490E50DL},{1L,2L},{0xD5C3A27AL,0x20E808E4L},{1L,(-9L)}},{{0L,(-9L)},{1L,0x20E808E4L},{0xD5C3A27AL,2L},{1L,0xC490E50DL}},{{(-2L),1L},{0L,0xB5F30761L},{0x39718655L,0x86252B20L},{2L,2L}},{{2L,0x5DD7BA2CL},{(-3L),0x1AFA9DCFL},{0L,0x449B5EA5L},{0xAEF1251FL,0L}},{{0x1BC7B78FL,2L},{0x1BC7B78FL,0L},{0xAEF1251FL,0x449B5EA5L},{0L,0x1AFA9DCFL}}};
        int32_t l_177 = (-6L);
        int64_t l_204 = 0L;
        uint32_t *l_217 = (void*)0;
        int i, j, k;
        for (l_117 = 0; (l_117 <= 5); l_117 += 1)
        { 
            int32_t l_178 = 0x6E07A68DL;
            int32_t l_179 = 0x4B9946C5L;
            uint32_t * const l_193 = &g_145;
            uint16_t l_202 = 0x88F8L;
            int i;
        }
    }
    return p_74;
}



static uint64_t  func_76(int32_t * p_77, int32_t * const  p_78, int8_t  p_79, uint32_t  p_80, int32_t * p_81)
{ 
    uint32_t l_90 = 0x19B53B30L;
    int32_t *l_99 = &g_10;
    uint16_t *l_106 = &g_107[3];
    uint8_t *l_108 = &g_109;
    g_110[1] = (((safe_add_func_uint8_t_u_u(l_90, ((*l_108) |= (safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(p_79, (safe_rshift_func_int8_t_s_s((l_99 == p_78), ((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((g_46 == 0L) != ((*l_106) = (safe_rshift_func_int16_t_s_u((g_46 == 0L), p_80)))) , 0L), 0x53E1L)), p_80)) != (*l_99)))))) ^ 0x53718D27L), 0)), (*l_99)))))) & 0x6D8FEB948C0F44DCLL) <= (*l_99));
    return (*l_99);
}



static int32_t * func_82(int32_t * const  p_83, uint32_t  p_84, int32_t * p_85)
{ 
    int32_t *l_86 = (void*)0;
    int32_t l_87 = 1L;
    l_87 = ((void*)0 == l_86);
    return &g_10;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_107[i], "g_107[i]", print_hash_value);

    }
    transparent_crc(g_109, "g_109", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_110[i], "g_110[i]", print_hash_value);

    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_180[i][j], "g_180[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    transparent_crc(g_348, "g_348", print_hash_value);
    transparent_crc(g_368, "g_368", print_hash_value);
    transparent_crc(g_379, "g_379", print_hash_value);
    transparent_crc(g_384, "g_384", print_hash_value);
    transparent_crc(g_385, "g_385", print_hash_value);
    transparent_crc(g_387, "g_387", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_389[i], "g_389[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_475[i][j], "g_475[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_543, "g_543", print_hash_value);
    transparent_crc(g_544, "g_544", print_hash_value);
    transparent_crc(g_545, "g_545", print_hash_value);
    transparent_crc(g_613, "g_613", print_hash_value);
    transparent_crc(g_666, "g_666", print_hash_value);
    transparent_crc(g_678, "g_678", print_hash_value);
    transparent_crc(g_682, "g_682", print_hash_value);
    transparent_crc(g_684, "g_684", print_hash_value);
    transparent_crc(g_697, "g_697", print_hash_value);
    transparent_crc(g_788, "g_788", print_hash_value);
    transparent_crc(g_789, "g_789", print_hash_value);
    transparent_crc(g_795, "g_795", print_hash_value);
    transparent_crc(g_932, "g_932", print_hash_value);
    transparent_crc(g_998, "g_998", print_hash_value);
    transparent_crc(g_1019, "g_1019", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    transparent_crc(g_1194, "g_1194", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1277[i], "g_1277[i]", print_hash_value);

    }
    transparent_crc(g_1487, "g_1487", print_hash_value);
    transparent_crc(g_1488, "g_1488", print_hash_value);
    transparent_crc(g_1547, "g_1547", print_hash_value);
    transparent_crc(g_1598, "g_1598", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1680[i][j][k], "g_1680[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1759, "g_1759", print_hash_value);
    transparent_crc(g_1898, "g_1898", print_hash_value);
    transparent_crc(g_1948, "g_1948", print_hash_value);
    transparent_crc(g_1949, "g_1949", print_hash_value);
    transparent_crc(g_2147, "g_2147", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2441[i], "g_2441[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
