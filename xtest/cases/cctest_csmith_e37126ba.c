// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e37126ba.c --- cctest case csmith_e37126ba (csmith seed 3815843514)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x229f699a */
/* @exp_ticks 0xfa1 */
/* @sim_err 4.43 */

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

// Options:   -s 3815843514 -o /tmp/csmith_gen_3guar2pr/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_6[5] = {1L,1L,1L,1L,1L};
static int32_t * const g_5 = &g_6[2];
static int32_t *g_8[7] = {&g_6[2],&g_6[2],&g_6[2],&g_6[2],&g_6[2],&g_6[2],&g_6[2]};
static int32_t ** volatile g_7 = &g_8[4];
static int32_t g_11 = 1L;
static uint64_t g_55 = 18446744073709551615UL;
static int16_t g_67 = 0x264FL;
static int64_t g_72 = (-1L);
static int32_t g_74 = 1L;
static uint8_t g_81 = 0x85L;
static int8_t g_115 = 0x8EL;
static uint64_t g_119[7] = {0x4D6F6C97C2B18C89LL,0UL,0x4D6F6C97C2B18C89LL,0x4D6F6C97C2B18C89LL,0UL,0x4D6F6C97C2B18C89LL,0x4D6F6C97C2B18C89LL};
static int32_t g_135 = 1L;
static uint32_t g_137 = 0xA82D28F5L;
static uint16_t g_178 = 65533UL;
static int16_t *g_277 = (void*)0;
static int16_t **g_276 = &g_277;
static int8_t g_302 = 0x25L;
static uint32_t g_309[7][1] = {{0x2DDD63B8L},{0x2DDD63B8L},{0x179A0431L},{0x2DDD63B8L},{0x2DDD63B8L},{0x179A0431L},{0x2DDD63B8L}};
static int64_t g_341 = 0x00329A4946745A51LL;
static volatile uint8_t g_372 = 1UL;
static const volatile uint8_t *g_371 = &g_372;
static const volatile uint8_t **g_370 = &g_371;
static const int32_t g_391 = 0x9351576CL;
static const int32_t g_393 = 0xB4EECD88L;
static const int32_t *g_394 = (void*)0;
static int64_t g_444 = 7L;
static uint32_t g_469 = 0x685AF391L;
static int32_t g_495 = 5L;
static int32_t *g_519 = (void*)0;
static const uint8_t *****g_628 = (void*)0;
static int16_t ***g_653 = &g_276;
static int32_t g_749 = 0xDAF11DD8L;
static uint32_t *g_757 = &g_469;
static int32_t g_820 = 0x9E5E0AEDL;
static const volatile uint8_t * const * volatile g_856 = &g_371;
static const volatile uint8_t * const * volatile *g_855 = &g_856;
static const uint64_t g_869 = 18446744073709551615UL;
static int64_t *g_891 = &g_341;
static int64_t **g_890[5][2][7] = {{{(void*)0,&g_891,&g_891,&g_891,(void*)0,(void*)0,&g_891},{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,&g_891}},{{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,(void*)0},{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,&g_891}},{{&g_891,&g_891,(void*)0,&g_891,(void*)0,&g_891,&g_891},{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,&g_891}},{{&g_891,(void*)0,&g_891,(void*)0,(void*)0,&g_891,(void*)0},{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,&g_891}},{{&g_891,(void*)0,(void*)0,&g_891,(void*)0,&g_891,(void*)0},{&g_891,&g_891,&g_891,&g_891,&g_891,&g_891,&g_891}}};
static uint8_t *g_933 = &g_81;
static uint8_t **g_932 = &g_933;
static uint8_t ***g_931 = &g_932;
static uint8_t ****g_930[7][6] = {{&g_931,&g_931,&g_931,&g_931,&g_931,&g_931},{&g_931,&g_931,(void*)0,&g_931,(void*)0,&g_931},{(void*)0,&g_931,&g_931,(void*)0,(void*)0,&g_931},{(void*)0,(void*)0,(void*)0,&g_931,(void*)0,&g_931},{&g_931,(void*)0,&g_931,&g_931,(void*)0,(void*)0},{&g_931,&g_931,&g_931,&g_931,(void*)0,&g_931},{&g_931,&g_931,(void*)0,&g_931,&g_931,&g_931}};
static uint8_t *****g_929[7][1][3] = {{{&g_930[5][0],(void*)0,&g_930[5][0]}},{{&g_930[5][5],&g_930[5][5],&g_930[0][3]}},{{&g_930[5][5],&g_930[5][5],&g_930[5][5]}},{{&g_930[5][0],&g_930[5][5],&g_930[5][5]}},{{&g_930[5][5],(void*)0,&g_930[0][3]}},{{&g_930[5][0],(void*)0,&g_930[5][0]}},{{&g_930[5][5],&g_930[5][5],&g_930[0][3]}}};
static int64_t g_1007 = 1L;
static int16_t *g_1033 = &g_67;
static const int32_t g_1082 = 0x3910A16DL;
static uint32_t g_1110 = 0x5883C4D7L;
static int32_t **g_1135 = &g_8[4];
static int8_t *g_1157 = &g_302;
static volatile uint32_t g_1167 = 0x00D2334FL;
static volatile uint32_t *g_1166 = &g_1167;
static volatile uint32_t **g_1165[3][1][7] = {{{(void*)0,(void*)0,&g_1166,&g_1166,&g_1166,(void*)0,(void*)0}},{{(void*)0,&g_1166,&g_1166,&g_1166,(void*)0,(void*)0,&g_1166}},{{&g_1166,&g_1166,&g_1166,&g_1166,&g_1166,&g_1166,&g_1166}}};
static uint32_t g_1205[4] = {0UL,0UL,0UL,0UL};
static int32_t g_1213 = 0xDEA16A10L;
static const uint8_t *g_1243 = &g_81;
static const uint8_t **g_1242 = &g_1243;
static const uint8_t ** const *g_1241 = &g_1242;
static volatile uint64_t g_1267 = 0x5B6ED948EADE12C3LL;
static volatile uint64_t *g_1266 = &g_1267;
static volatile uint64_t * const *g_1265 = &g_1266;
static int16_t ** const *g_1293 = &g_276;
static int16_t ** const **g_1292 = &g_1293;
static uint8_t g_1308[4][2] = {{0xB7L,0xB7L},{0x80L,0xB7L},{0xB7L,0x80L},{0xB7L,0xB7L}};
static int8_t g_1322[7] = {0xE1L,0xE1L,0xE1L,0xE1L,0xE1L,0xE1L,0xE1L};
static int32_t g_1329 = 0x08F064F3L;
static uint32_t g_1479[1] = {0x64AB320EL};
static const uint32_t g_1596 = 1UL;
static uint32_t ***g_1598 = (void*)0;
static int32_t g_1618 = 0x34DF8B4FL;
static int16_t g_1705[4] = {(-1L),(-1L),(-1L),(-1L)};
static int64_t g_1717[3] = {0x710E4610ED9E9E66LL,0x710E4610ED9E9E66LL,0x710E4610ED9E9E66LL};
static uint32_t ****g_1778 = (void*)0;
static uint32_t *****g_1777[4][4] = {{&g_1778,&g_1778,&g_1778,&g_1778},{&g_1778,&g_1778,&g_1778,&g_1778},{&g_1778,&g_1778,&g_1778,&g_1778},{&g_1778,&g_1778,&g_1778,&g_1778}};
static int16_t g_1814 = (-9L);
static int32_t ** volatile g_1815[2][5] = {{(void*)0,(void*)0,&g_519,(void*)0,(void*)0},{&g_8[6],(void*)0,&g_8[6],&g_8[6],(void*)0}};
static int64_t g_1884 = 0x7B68424CE4D38E4CLL;
static volatile uint32_t g_1885 = 4294967289UL;
static int64_t * const *g_1889 = &g_891;
static int32_t ** volatile g_1912 = (void*)0;
static uint32_t g_1941 = 0x00C14063L;
static uint16_t g_2022 = 65529UL;
static int32_t ** volatile g_2026 = &g_8[0];
static volatile int8_t * volatile ** volatile g_2122 = (void*)0;
static const int16_t *g_2131 = &g_1705[2];
static const int16_t ** const g_2130 = &g_2131;
static const int16_t ** const *g_2129[3][5][2] = {{{&g_2130,&g_2130},{(void*)0,&g_2130},{&g_2130,&g_2130},{(void*)0,(void*)0},{(void*)0,&g_2130}},{{&g_2130,(void*)0},{&g_2130,(void*)0},{&g_2130,&g_2130},{(void*)0,(void*)0},{(void*)0,&g_2130}},{{&g_2130,(void*)0},{&g_2130,(void*)0},{&g_2130,&g_2130},{(void*)0,(void*)0},{(void*)0,&g_2130}}};
static const int16_t ** const **g_2128 = &g_2129[1][2][0];
static int32_t ** volatile g_2134 = &g_8[4];
static int32_t *g_2230[2] = {&g_820,&g_820};
static int32_t **g_2229 = &g_2230[1];
static uint32_t **** volatile g_2325 = (void*)0;
static uint32_t *g_2329 = &g_1941;
static uint32_t **g_2328[3][5] = {{&g_2329,&g_2329,&g_2329,&g_2329,&g_2329},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_2329,&g_2329,&g_2329,&g_2329,&g_2329}};
static uint32_t ***g_2327 = &g_2328[0][0];
static uint32_t **** volatile g_2326[3] = {&g_2327,&g_2327,&g_2327};
static uint32_t **** volatile g_2330[7][1][4] = {{{&g_2327,&g_2327,&g_2327,(void*)0}},{{&g_2327,(void*)0,(void*)0,&g_2327}},{{&g_2327,(void*)0,&g_2327,(void*)0}},{{(void*)0,&g_2327,&g_2327,&g_2327}},{{&g_2327,&g_2327,(void*)0,&g_2327}},{{&g_2327,&g_2327,&g_2327,(void*)0}},{{&g_2327,(void*)0,(void*)0,&g_2327}}};
static uint32_t ****g_2335 = &g_2327;
static int16_t ****g_2356 = &g_653;
static int16_t *****g_2355 = &g_2356;
static int16_t g_2376 = (-1L);



static uint64_t  func_1(void);
static int32_t * const  func_2(uint32_t  p_3);
static int16_t  func_19(int64_t  p_20, int32_t ** p_21, uint8_t  p_22);
static const int64_t  func_26(int32_t  p_27, int32_t  p_28, uint64_t  p_29);
static int32_t ** const  func_32(int8_t  p_33, int32_t ** p_34, uint32_t  p_35, int32_t ** p_36);
static int32_t ** func_37(int32_t * const  p_38);
static uint32_t  func_39(int32_t * p_40, uint32_t  p_41);
static int8_t  func_45(int32_t  p_46, int32_t  p_47, const int32_t  p_48, int32_t * p_49);




static uint64_t  func_1(void)
{ 
    int64_t l_4 = 0xCB457102D149FEBBLL;
    int32_t *l_25[3][1];
    int32_t l_2293 = (-7L);
    int16_t l_2309 = (-1L);
    int32_t **l_2315 = &g_2230[1];
    int16_t ****l_2354 = &g_653;
    int16_t *****l_2353 = &l_2354;
    uint8_t l_2383 = 0xBCL;
    int32_t l_2426 = 0L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_25[i][j] = &g_6[1];
    }
    (*g_7) = func_2(l_4);
    for (l_4 = 0; (l_4 >= 29); l_4 = safe_add_func_int32_t_s_s(l_4, 7))
    { 
        const int32_t *l_31[1];
        const int32_t ** const l_30 = &l_31[0];
        int32_t l_2294 = 9L;
        uint32_t l_2295 = 4294967290UL;
        uint32_t **** const l_2348 = &g_1598;
        uint8_t l_2350[5][6][7] = {{{0x49L,0x56L,246UL,0x2BL,1UL,253UL,0x56L},{0xB6L,1UL,0x4BL,0x69L,0x69L,0x4BL,1UL},{5UL,0UL,246UL,0x33L,0UL,1UL,0UL},{0xB6L,2UL,0UL,0x1DL,253UL,0x4BL,2UL},{0x49L,0xB9L,1UL,0x33L,0x2BL,253UL,0xB9L},{7UL,2UL,1UL,0x69L,0xF3L,0x60L,2UL}},{{255UL,0UL,254UL,0x2BL,0x2BL,254UL,0UL},{0xBAL,1UL,1UL,0xE2L,253UL,0UL,1UL},{255UL,0x56L,1UL,1UL,0UL,254UL,0x56L},{7UL,0x85L,0UL,0xE2L,0x69L,0x60L,0x85L},{0x49L,0x56L,246UL,0x2BL,1UL,253UL,0x56L},{0xB6L,1UL,0x4BL,0x69L,0x69L,0x4BL,1UL}},{{5UL,0UL,246UL,0x33L,0UL,1UL,0UL},{0xB6L,2UL,0UL,0x1DL,253UL,0x4BL,2UL},{0x49L,0xB9L,1UL,0x33L,0x2BL,253UL,0xB9L},{7UL,2UL,1UL,0x69L,0xF3L,0x60L,2UL},{255UL,0UL,254UL,0x2BL,255UL,0x33L,0xC7L},{0x03L,9UL,253UL,0x8CL,7UL,0x1DL,9UL}},{{0x9FL,1UL,1UL,0xDAL,0x49L,0x33L,1UL},{0x3CL,0x1BL,0x1DL,0x8CL,0xB6L,0x69L,0x1BL},{0x43L,1UL,0UL,255UL,5UL,0x2BL,1UL},{0xC5L,9UL,0xE2L,0xB6L,0xB6L,0xE2L,9UL},{248UL,0xC7L,0UL,255UL,0x49L,1UL,0xC7L},{0xC5L,255UL,0x1DL,246UL,7UL,0xE2L,255UL}},{{0x43L,0xB8L,1UL,255UL,255UL,0x2BL,0xB8L},{0x3CL,255UL,253UL,0xB6L,0xBAL,0x69L,255UL},{0x9FL,0xC7L,0x33L,255UL,255UL,0x33L,0xC7L},{0x03L,9UL,253UL,0x8CL,7UL,0x1DL,9UL},{0x9FL,1UL,1UL,0xDAL,0x49L,0x33L,1UL},{0x3CL,0x1BL,0x1DL,0x8CL,0xB6L,0x69L,0x1BL}}};
        int16_t ****l_2408 = &g_653;
        int32_t l_2409 = 0x0CC847D4L;
        int32_t l_2410 = 0xD0A67AE1L;
        int32_t l_2411 = 0x8E629379L;
        int32_t l_2412 = 0L;
        int32_t l_2413 = 0x93F4961BL;
        int16_t l_2414 = 0x9717L;
        int32_t l_2415 = 4L;
        int32_t l_2416 = 9L;
        int32_t l_2417 = 0x4217F1E0L;
        int32_t l_2418 = 1L;
        int32_t l_2419 = 0L;
        int32_t l_2420 = 1L;
        int32_t l_2421 = (-1L);
        int32_t l_2422[5][3] = {{0x0A0CD95FL,0x79FACD4AL,1L},{0x0A0CD95FL,0x0A0CD95FL,0x79FACD4AL},{0x974498B9L,0x79FACD4AL,0x79FACD4AL},{0x79FACD4AL,(-3L),1L},{0x974498B9L,(-3L),0x974498B9L}};
        uint32_t l_2423 = 8UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_31[i] = &g_6[3];
        for (g_11 = 0; (g_11 > 16); g_11 = safe_add_func_uint64_t_u_u(g_11, 1))
        { 
            uint64_t l_16 = 0x865B49D585ED0657LL;
            int64_t *l_1716 = &g_1717[2];
            int32_t **l_2282 = &g_8[3];
            (*g_5) = (safe_rshift_func_uint16_t_u_s(l_16, 8));
        }
        for (g_81 = (-7); (g_81 < 32); g_81 = safe_add_func_int8_t_s_s(g_81, 5))
        { 
            uint32_t l_2300 = 4294967295UL;
            uint64_t *l_2308 = (void*)0;
            uint64_t **l_2307 = &l_2308;
            uint64_t ***l_2306[4];
            uint8_t l_2310[1][4];
            int32_t l_2342[7][4][5] = {{{0xEA4E81AEL,0xBF4B52E5L,0xBF4B52E5L,0xEA4E81AEL,(-9L)},{1L,0x9D6FF5D6L,1L,0x4BE5F107L,0xE3F98594L},{0xBF4B52E5L,0xE5FF8EF0L,0xB66741EDL,(-1L),0xB66741EDL},{0xAFF65ADFL,(-1L),0xE3F98594L,0x4BE5F107L,1L}},{{(-7L),0xCC1A4798L,(-9L),0xEA4E81AEL,0xBF4B52E5L},{0L,1L,1L,1L,0L},{2L,0xCC1A4798L,0x17E60128L,0xEE290B0DL,(-1L)},{0x4095481AL,(-1L),0L,0x9D6FF5D6L,0x88654E4EL}},{{0xEE290B0DL,0xE5FF8EF0L,0xEE290B0DL,0xCC1A4798L,(-1L)},{0x2F871460L,0x9D6FF5D6L,0xAFF65ADFL,(-7L),0L},{(-1L),0xBF4B52E5L,6L,6L,0xBF4B52E5L},{0L,(-4L),0xAFF65ADFL,0x7E366949L,1L}},{{0xE5FF8EF0L,0xF2BB8C11L,0xEE290B0DL,(-9L),0xB66741EDL},{1L,0x6F896B6DL,0L,0xEFC7627BL,0xE3F98594L},{0xE5FF8EF0L,6L,0x17E60128L,2L,(-9L)},{0L,0xE028C168L,1L,(-1L),1L}},{{(-1L),(-1L),0xE5FF8EF0L,0xCC1A4798L,0xB66741EDL},{0L,(-4L),1L,(-1L),1L},{6L,0xE5FF8EF0L,(-7L),0xE5FF8EF0L,6L},{0L,(-4L),1L,0x9D6FF5D6L,0xE3F98594L}},{{0xCC1A4798L,(-9L),0xEA4E81AEL,0xBF4B52E5L,0xBF4B52E5L},{0x88654E4EL,0x4BE5F107L,0x88654E4EL,(-4L),0xE3F98594L},{0xEE290B0DL,0xBF4B52E5L,(-9L),0xF2BB8C11L,6L},{0xE3F98594L,0xEFC7627BL,0L,0x6F896B6DL,1L}},{{0xEA4E81AEL,0x17E60128L,(-9L),6L,0xB66741EDL},{0x4095481AL,0x82F2BBA3L,0x88654E4EL,0xE028C168L,0x2F871460L},{(-1L),0xEA4E81AEL,0xEA4E81AEL,(-1L),0xE5FF8EF0L},{0x4095481AL,0x6F896B6DL,1L,(-7L),1L}}};
            int8_t **l_2344 = &g_1157;
            int8_t *** const l_2343 = &l_2344;
            uint32_t **l_2347 = (void*)0;
            uint32_t ** const *l_2346 = &l_2347;
            uint32_t ** const **l_2345 = &l_2346;
            uint32_t ****l_2395[3];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_2306[i] = &l_2307;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_2310[i][j] = 0x60L;
            }
            for (i = 0; i < 3; i++)
                l_2395[i] = (void*)0;
            for (g_11 = 0; (g_11 < (-13)); g_11--)
            { 
                int8_t l_2303 = (-1L);
                uint32_t *l_2311[2][1];
                uint32_t *l_2316 = (void*)0;
                uint32_t *l_2336 = &g_1479[0];
                int32_t l_2349 = (-1L);
                int32_t l_2378 = 1L;
                int16_t l_2384 = (-1L);
                uint32_t ***l_2399 = &l_2347;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_2311[i][j] = &g_309[3][0];
                }
                for (g_444 = 0; (g_444 <= 3); g_444 += 1)
                { 
                    int i;
                    return g_1205[g_444];
                }
                if (((1L < l_2300) , (65535UL ^ (((safe_rshift_func_int8_t_s_u((l_2303 >= ((1L | l_2303) > (((safe_mod_func_uint16_t_u_u((&g_1265 != l_2306[2]), l_2309)) > l_2303) > l_2310[0][1]))), 3)) , (**g_2026)) ^ l_2303))))
                { 
                    int32_t l_2317 = 6L;
                    int32_t l_2321[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                    uint32_t *l_2324 = (void*)0;
                    uint32_t **l_2323 = &l_2324;
                    uint32_t ***l_2322 = &l_2323;
                    uint32_t ****l_2331 = &g_2327;
                    uint32_t *****l_2334[5];
                    uint16_t *l_2337[3][4][1] = {{{&g_178},{&g_2022},{&g_2022},{&g_178}},{{&g_2022},{&g_2022},{&g_178},{&g_2022}},{{&g_2022},{&g_178},{&g_2022},{&g_2022}}};
                    uint32_t l_2338[1][2][1];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_2334[i] = &l_2331;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_2338[i][j][k] = 1UL;
                        }
                    }
                    (**g_7) = ((l_2311[0][0] == (l_2316 = ((safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_uint64_t_u(((void*)0 != l_2315))), 1)) , &l_2300))) ^ ((l_2317 = 1UL) != (!((safe_div_func_uint16_t_u_u(1UL, (((*g_891) = l_2310[0][2]) && (**g_1889)))) | l_2321[0]))));
                    (*l_2331) = l_2322;
                    l_2321[0] = ((*g_5) = ((((0xC1L < ((*g_2131) > (g_2022 &= (((*l_2316) = 0x2578201EL) != (safe_div_func_uint8_t_u_u(((((*l_2323) = (((g_2335 = (void*)0) == &g_2327) , l_2311[0][0])) == l_2336) >= l_2310[0][1]), l_2317)))))) <= l_2303) == l_2338[0][1][0]) > 1UL));
                    (*g_5) |= (safe_add_func_uint32_t_u_u((!(l_2294 = ((0x08L <= (((*g_1157) |= 1L) , ((l_2342[6][1][2] = ((**g_1889) = (**g_1889))) >= (((void*)0 != l_2343) | (l_2345 != l_2348))))) || l_2303))), l_2303));
                    return l_2303;
                }
                else
                { 
                    int32_t l_2377 = (-1L);
                    int8_t * const l_2379 = &g_115;
                    int32_t l_2380[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2380[i] = 1L;
                    --l_2350[3][5][2];
                    g_2355 = l_2353;
                    l_2380[0] ^= ((safe_lshift_func_uint16_t_u_u(l_2349, 0)) == (safe_div_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(0UL, 0)) | ((((safe_mul_func_int16_t_s_s((((safe_unary_minus_func_int64_t_s((l_2300 >= ((*g_1033) = (safe_div_func_uint16_t_u_u(g_341, (l_2378 = (safe_mod_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(l_2303, (((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((**g_1242), (g_2376 >= g_1110))), (-1L))) ^ l_2377) ^ 7L))) == (*g_5)), (**g_1265)))))))))) || 1UL) != (*g_757)), l_2377)) | 0x4156L) , (void*)0) == l_2379)), l_2300)));
                }
                if ((0UL ^ ((**g_1889) = (safe_lshift_func_uint16_t_u_s(l_2303, l_2383)))))
                { 
                    int64_t l_2385[2];
                    uint32_t ****l_2393 = &g_1598;
                    uint32_t *****l_2394 = &l_2393;
                    uint32_t *****l_2396 = &l_2395[0];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2385[i] = 0L;
                    if ((**g_2026))
                        break;
                    if (l_2384)
                        continue;
                    (**g_1135) |= ((0x395EL >= (l_2385[1] , (l_2349 | 0x9B561181L))) , ((safe_div_func_uint16_t_u_u((((((**l_2344) = ((safe_unary_minus_func_uint8_t_u((((safe_div_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((((*l_2394) = l_2393) != ((*l_2396) = l_2395[0])), (safe_sub_func_uint32_t_u_u((*g_757), 0x9662B3D8L)))) | 0xC1391B7EBDD7468ALL), 0xEA8B179E92D9ADB7LL)) , l_2385[1]) == (**g_1889)))) , l_2385[1])) , (*l_2345)) == l_2399) > (-3L)), 1L)) || l_2342[6][1][2]));
                    (*g_5) |= (((((0L < (safe_div_func_uint8_t_u_u(((((*g_1266) != ((((safe_div_func_int8_t_s_s((*g_1157), l_2384)) , (((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((((&g_519 == (void*)0) != ((void*)0 != l_2408)) < (*g_891)) >= 1UL), l_2349)), l_2342[6][0][1])) ^ g_309[3][0]) == (*g_891))) , &g_1778) != &l_2348)) > 18446744073709551615UL) >= 18446744073709551606UL), 0x04L))) , &g_2356) != (void*)0) & g_137) != (**g_1889));
                }
                else
                { 
                    return (*g_1266);
                }
                return (**g_1265);
            }
        }
        ++l_2423;
    }
    return l_2426;
}



static int32_t * const  func_2(uint32_t  p_3)
{ 
    return g_5;
}



static int16_t  func_19(int64_t  p_20, int32_t ** p_21, uint8_t  p_22)
{ 
    int32_t *l_1718[1];
    int8_t l_1719 = 0xA2L;
    int8_t l_1720 = 0x9FL;
    int64_t l_1721 = (-5L);
    uint32_t l_1722 = 0x297C6620L;
    int64_t ***l_1773[1];
    int32_t l_1793 = 0x6D10883EL;
    uint8_t ** const *l_1826 = &g_932;
    uint16_t *l_1847 = &g_178;
    int64_t l_1881 = 0x89F3F7E3079F1807LL;
    uint32_t *l_1902 = &g_1479[0];
    uint32_t ** const l_1901 = &l_1902;
    int64_t l_1930 = 0x0FF5A9E90F4CC077LL;
    uint64_t * const l_2024[7] = {&g_119[0],&g_119[0],&g_119[0],&g_119[0],&g_119[0],&g_119[0],&g_119[0]};
    uint64_t l_2029 = 2UL;
    int32_t l_2036 = 0x3B30B30EL;
    int32_t l_2099 = 0L;
    uint32_t l_2100 = 0x75B021A9L;
    uint64_t **l_2194 = (void*)0;
    uint64_t ***l_2193 = &l_2194;
    int64_t l_2228 = 0xA8E0CD03617EE0FALL;
    int32_t **l_2233 = &g_2230[0];
    uint8_t l_2276 = 255UL;
    int i;
    for (i = 0; i < 1; i++)
        l_1718[i] = &g_1618;
    for (i = 0; i < 1; i++)
        l_1773[i] = &g_890[0][0][0];
    l_1722--;
    for (l_1719 = 9; (l_1719 == 17); l_1719 = safe_add_func_uint16_t_u_u(l_1719, 1))
    { 
        int16_t **l_1747 = &g_1033;
        int32_t l_1748 = 0x4B60881FL;
        uint32_t ****l_1776 = &g_1598;
        uint32_t *****l_1775 = &l_1776;
        const uint8_t **l_1788[2];
        uint32_t *l_1800 = &g_1479[0];
        uint16_t * const l_1852 = &g_178;
        int32_t l_1928 = 0xADAA24EAL;
        int32_t l_1929 = 5L;
        int32_t l_1931 = 0x444E572BL;
        int32_t l_1932 = 4L;
        int32_t l_1934 = 6L;
        int32_t l_1936 = 0x5F09C0C0L;
        int32_t l_1937 = 0xA609E75DL;
        int32_t l_1940 = 6L;
        uint8_t l_2060 = 0x58L;
        uint32_t l_2161 = 0x76A23E1AL;
        int32_t l_2166[2];
        uint64_t l_2168 = 0x992924926056C2F3LL;
        uint64_t ***l_2197[7][2] = {{&l_2194,&l_2194},{&l_2194,&l_2194},{&l_2194,&l_2194},{&l_2194,&l_2194},{&l_2194,&l_2194},{&l_2194,&l_2194},{&l_2194,&l_2194}};
        uint16_t l_2203 = 0x2196L;
        uint8_t l_2227 = 0xD0L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1788[i] = &g_1243;
        for (i = 0; i < 2; i++)
            l_2166[i] = (-9L);
    }
    return p_22;
}



static const int64_t  func_26(int32_t  p_27, int32_t  p_28, uint64_t  p_29)
{ 
    int32_t *l_42[3][5] = {{&g_6[2],&g_6[2],&g_6[2],&g_6[2],&g_6[2]},{&g_11,&g_11,&g_11,&g_11,&g_11},{&g_6[2],&g_6[2],&g_6[2],&g_6[2],&g_6[2]}};
    int32_t **l_823 = (void*)0;
    int32_t **l_824[6];
    int32_t **l_825 = (void*)0;
    int32_t **l_826 = (void*)0;
    int32_t **l_827[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t **l_828[1][4] = {{&g_519,&g_519,&g_519,&g_519}};
    int32_t **l_829 = &l_42[0][0];
    uint32_t l_1333 = 0UL;
    int32_t ***l_1707 = &l_823;
    uint64_t l_1715 = 9UL;
    int i, j;
    for (i = 0; i < 6; i++)
        l_824[i] = (void*)0;
    (*l_1707) = func_32(g_6[2], func_37(((*l_829) = func_2((g_6[2] < ((0xB6749EFEL < func_39(l_42[0][0], (safe_mul_func_int8_t_s_s(0xB7L, (func_45((0xB96BC712L | (safe_mod_func_int32_t_s_s((g_6[3] <= p_28), g_6[2]))), p_28, g_11, &g_6[4]) & 0x7AL))))) == p_28))))), l_1333, l_827[1]);
    for (g_820 = 0; (g_820 == 11); g_820++)
    { 
        const int32_t l_1714 = (-8L);
        for (g_1618 = 0; (g_1618 < (-13)); g_1618 = safe_sub_func_uint64_t_u_u(g_1618, 7))
        { 
            for (p_29 = 0; (p_29 <= 32); ++p_29)
            { 
                (***l_1707) = p_27;
            }
        }
        return l_1714;
    }
    l_1715 = ((***l_1707) = p_29);
    return (*g_891);
}



static int32_t ** const  func_32(int8_t  p_33, int32_t ** p_34, uint32_t  p_35, int32_t ** p_36)
{ 
    uint8_t l_1334 = 255UL;
    int32_t l_1335[3];
    int16_t ****l_1388 = &g_653;
    int64_t ***l_1424 = &g_890[0][0][0];
    uint64_t *l_1439 = &g_55;
    uint32_t *l_1442 = (void*)0;
    uint32_t *l_1444 = &g_1110;
    uint32_t **l_1443 = &l_1444;
    uint32_t l_1445[2][1];
    uint16_t l_1446 = 0xAD63L;
    int8_t l_1546 = 7L;
    uint32_t * const *l_1563[7][5][5] = {{{&l_1444,(void*)0,(void*)0,&l_1444,&l_1442},{(void*)0,&l_1444,(void*)0,&l_1444,&l_1444},{&l_1442,&l_1442,&l_1444,&l_1444,&l_1444},{&l_1442,&l_1442,(void*)0,(void*)0,&l_1444},{&l_1442,&l_1442,&l_1444,&l_1442,&l_1444}},{{&l_1442,&l_1444,&l_1444,&l_1444,&l_1442},{(void*)0,&l_1444,&l_1444,(void*)0,&l_1444},{&l_1444,&l_1442,&l_1444,&l_1442,&l_1444},{&l_1442,&l_1442,&l_1444,&l_1444,&l_1444},{(void*)0,&l_1442,&l_1444,&l_1444,&l_1442}},{{&l_1444,(void*)0,&l_1444,&l_1444,&l_1444},{&l_1444,(void*)0,&l_1442,&l_1444,&l_1444},{&l_1442,&l_1444,&l_1444,&l_1444,&l_1444},{&l_1442,(void*)0,&l_1442,&l_1444,&l_1444},{&l_1444,&l_1444,&l_1444,&l_1444,&l_1444}},{{&l_1444,&l_1444,&l_1444,&l_1444,(void*)0},{&l_1442,&l_1444,&l_1444,&l_1442,&l_1444},{(void*)0,&l_1444,&l_1444,(void*)0,&l_1444},{&l_1444,&l_1444,&l_1444,(void*)0,(void*)0},{&l_1442,&l_1442,(void*)0,&l_1442,&l_1442}},{{&l_1444,&l_1444,&l_1444,&l_1444,&l_1444},{&l_1444,&l_1444,&l_1442,&l_1444,&l_1444},{(void*)0,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1444,&l_1444,&l_1444,&l_1444,&l_1442},{(void*)0,&l_1444,(void*)0,&l_1444,(void*)0}},{{&l_1442,&l_1444,&l_1444,(void*)0,&l_1444},{(void*)0,&l_1444,&l_1442,&l_1442,&l_1444},{&l_1444,&l_1444,&l_1444,&l_1444,&l_1444},{(void*)0,(void*)0,&l_1444,&l_1444,&l_1442},{&l_1444,&l_1444,&l_1444,&l_1444,&l_1442}},{{&l_1444,(void*)0,&l_1444,&l_1444,&l_1444},{&l_1442,&l_1444,&l_1444,&l_1442,&l_1444},{&l_1444,&l_1442,&l_1444,&l_1444,&l_1444},{(void*)0,(void*)0,&l_1442,&l_1444,(void*)0},{&l_1442,&l_1444,&l_1442,&l_1444,&l_1442}}};
    uint32_t * const **l_1562[6][4] = {{&l_1563[5][0][1],&l_1563[5][0][1],(void*)0,&l_1563[5][0][1]},{&l_1563[5][0][1],&l_1563[0][1][3],(void*)0,&l_1563[5][0][1]},{(void*)0,&l_1563[5][0][1],(void*)0,&l_1563[0][1][3]},{&l_1563[5][0][1],&l_1563[5][0][1],(void*)0,&l_1563[5][0][1]},{&l_1563[5][0][1],&l_1563[0][1][3],(void*)0,&l_1563[5][0][1]},{(void*)0,&l_1563[5][0][1],(void*)0,&l_1563[0][1][3]}};
    uint32_t * const *** const l_1561 = &l_1562[0][2];
    const uint8_t **l_1566 = &g_1243;
    uint64_t l_1573[1][6][6] = {{{0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL},{0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL},{0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL},{0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL},{0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL,0x640DEE8FA05652FBLL,0x2F1C2FD992744CDCLL},{0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL,0xAEA842028880558DLL,0x2F1C2FD992744CDCLL}}};
    uint32_t l_1581 = 9UL;
    const uint32_t *l_1595[4][2][6] = {{{(void*)0,&g_1596,(void*)0,&g_1596,&g_1596,(void*)0},{&g_1596,&g_1596,&g_1596,(void*)0,&g_1596,&g_1596}},{{&g_1596,&g_1596,(void*)0,(void*)0,&g_1596,&g_1596},{&g_1596,&g_1596,(void*)0,&g_1596,&g_1596,&g_1596}},{{(void*)0,&g_1596,&g_1596,(void*)0,&g_1596,(void*)0},{(void*)0,&g_1596,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_1596,&g_1596,(void*)0,&g_1596,(void*)0,&g_1596},{(void*)0,&g_1596,&g_1596,&g_1596,&g_1596,(void*)0}}};
    const uint32_t **l_1594 = &l_1595[1][0][4];
    const uint32_t ***l_1593 = &l_1594;
    int32_t l_1613 = (-2L);
    uint16_t l_1702 = 65532UL;
    int32_t ** const l_1706 = &g_519;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1335[i] = (-1L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1445[i][j] = 0x269AE104L;
    }
    l_1335[2] ^= l_1334;
lbl_1552:
    for (g_1007 = 0; (g_1007 <= 2); g_1007 += 1)
    { 
        uint32_t **l_1336 = &g_757;
        int16_t *** const *l_1387[2][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        int32_t ** const l_1406 = &g_8[6];
        int i, j;
        g_519 = &l_1335[g_1007];
        l_1335[g_1007] = ((l_1335[g_1007] , (((((void*)0 != l_1336) > p_33) != 0x0866B53518F6D932LL) , ((((**g_1135) < (p_33 & g_495)) | 1UL) != 0x56D5L))) , l_1335[2]);
        for (g_135 = 3; (g_135 >= 0); g_135 -= 1)
        { 
            uint16_t l_1343 = 1UL;
            uint32_t *l_1350 = &g_1110;
            uint32_t **l_1351 = &l_1350;
            int16_t *l_1384 = &g_67;
            const int64_t l_1391 = (-1L);
            uint64_t l_1392 = 18446744073709551612UL;
            int32_t l_1414 = (-4L);
            int32_t *l_1416 = &l_1335[g_1007];
        }
    }
    if (((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((((+((*g_757) &= p_33)) != (~0x25L)) || (safe_sub_func_uint8_t_u_u((((*g_933) = (0x771DDDEA418F24F0LL == (safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u((++(*l_1439)), ((l_1335[2] , (l_1335[2] || ((l_1442 == ((*l_1443) = l_1442)) != p_35))) != l_1335[0]))), p_33)))) , p_33), 0xD5L))), l_1445[1][0])), p_33)), 14)) & l_1446))
    { 
        uint64_t *l_1447 = &g_55;
        int32_t *l_1450 = &g_1213;
        int32_t l_1454 = 3L;
        int32_t l_1477 = 0x98722B8DL;
        int32_t l_1478 = 3L;
        uint64_t l_1502 = 18446744073709551608UL;
        int8_t **l_1515 = &g_1157;
        int32_t l_1544 = 0L;
        int32_t l_1545 = 7L;
        int32_t l_1547 = (-1L);
        int32_t l_1548 = 0xAB4710FEL;
        if (((void*)0 != l_1447))
        { 
            int64_t l_1487 = 0xB4804E69CEBACC2BLL;
            int32_t l_1494 = 1L;
            int32_t *l_1495[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1495[i] = &l_1454;
            for (g_1007 = (-2); (g_1007 < (-24)); g_1007 = safe_sub_func_int16_t_s_s(g_1007, 9))
            { 
                int32_t *l_1451 = &g_6[1];
                int32_t *l_1452 = &g_74;
                int32_t *l_1453 = &g_1213;
                int32_t *l_1455 = &g_495;
                int32_t *l_1456 = &l_1335[2];
                int32_t *l_1457 = &g_495;
                int32_t *l_1458 = &l_1335[2];
                int32_t *l_1459 = &l_1454;
                int32_t *l_1460 = &g_495;
                int32_t *l_1461 = &l_1454;
                int32_t *l_1462 = &g_1213;
                int32_t *l_1463 = &g_749;
                int32_t *l_1464 = &g_495;
                int32_t *l_1465 = &g_1213;
                int32_t *l_1466 = (void*)0;
                int32_t *l_1467 = &l_1335[1];
                int32_t *l_1468 = &l_1335[2];
                int32_t *l_1469 = &g_74;
                int32_t l_1470 = 0x39D64426L;
                int32_t *l_1471 = &g_749;
                int32_t *l_1472 = &l_1470;
                int32_t *l_1473 = &l_1335[2];
                int32_t *l_1474 = &l_1335[0];
                int32_t *l_1475 = (void*)0;
                int32_t *l_1476[2][6];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_1476[i][j] = &g_74;
                }
                g_519 = l_1450;
                g_1479[0]--;
            }
            (*l_1450) = ((**g_1135) &= (((safe_lshift_func_int16_t_s_u((((safe_div_func_int16_t_s_s((*l_1450), ((!((((p_33 > (((l_1487 = (*l_1450)) , (1UL == (((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((p_33 != ((safe_div_func_uint64_t_u_u(18446744073709551615UL, (*g_891))) || (*l_1450))), 0x7BFEL)), p_33)) == p_35) ^ 1L))) ^ g_11)) > l_1494) < l_1445[1][0]) >= 0xBE04L)) || l_1487))) && 0x4DL) , p_35), p_35)) | (-10L)) <= 0UL));
            l_1495[2] = &l_1335[0];
        }
        else
        { 
            int8_t l_1505[6][6] = {{0x1CL,0x5EL,0L,(-1L),0L,0x5EL},{0L,0x1CL,(-3L),(-2L),(-2L),(-3L)},{0L,0L,(-2L),(-1L),0xB5L,(-1L)},{0x1CL,0L,0x1CL,(-3L),(-2L),(-2L)},{0x5EL,0x1CL,0x1CL,0x5EL,0L,(-1L)},{(-1L),0x5EL,(-2L),0x5EL,(-1L),(-3L)}};
            int32_t l_1540 = (-7L);
            int16_t l_1541 = 1L;
            int32_t l_1542 = (-8L);
            int32_t l_1543[6] = {7L,7L,(-6L),7L,7L,(-6L)};
            uint64_t l_1549 = 0x30EE863A999DE8C4LL;
            int i, j;
            if (((safe_sub_func_int16_t_s_s(l_1335[2], (*l_1450))) >= l_1445[0][0]))
            { 
                uint64_t l_1506 = 18446744073709551615UL;
                l_1506 = ((safe_sub_func_uint64_t_u_u((((safe_add_func_int32_t_s_s(((**g_1135) = (l_1335[2] , (l_1335[2] = (l_1502 = (*g_5))))), (safe_add_func_int8_t_s_s(((*g_1157) = (*g_1157)), p_35)))) > ((*g_1033) && l_1505[3][4])) || (((*g_1157) = 0x2AL) > p_33)), 0xCDD598B812E20C59LL)) <= (*l_1450));
            }
            else
            { 
                for (g_55 = 0; (g_55 < 31); g_55 = safe_add_func_int32_t_s_s(g_55, 6))
                { 
                    volatile uint32_t ***l_1510 = &g_1165[2][0][5];
                    volatile uint32_t ****l_1509 = &l_1510;
                    if ((*l_1450))
                        break;
                    (*l_1509) = &g_1165[2][0][1];
                }
            }
            for (g_55 = 0; (g_55 <= 0); g_55 += 1)
            { 
                int32_t *l_1532 = &l_1478;
                int32_t *l_1533 = &g_6[3];
                int32_t *l_1534 = (void*)0;
                int32_t *l_1535 = &l_1454;
                int32_t *l_1536 = &l_1478;
                int32_t *l_1537 = &g_749;
                int32_t *l_1538 = &g_495;
                int32_t *l_1539[7] = {&g_1213,&g_1213,&g_1213,&g_1213,&g_1213,&g_1213,&g_1213};
                int i;
            }
            if (g_495)
                goto lbl_1552;
            (**g_1135) = ((*l_1450) >= 1UL);
        }
    }
    else
    { 
        uint64_t l_1557 = 0xF90AC459586AE64ELL;
        int8_t *l_1558[6][5] = {{&g_302,&g_302,&g_1322[0],&g_115,&g_1322[0]},{&g_1322[0],&g_1322[0],&l_1546,&g_115,&g_115},{&g_302,&g_302,&g_302,&g_302,&g_1322[0]},{&g_302,&g_115,&g_1322[0],&g_1322[0],&g_115},{&g_1322[0],&g_302,&g_1322[0],&l_1546,&l_1546},{&g_302,&g_1322[0],&g_302,&g_1322[0],&l_1546}};
        int32_t l_1559 = 0L;
        const uint8_t ***l_1568[7];
        const uint8_t ****l_1567 = &l_1568[1];
        int32_t l_1580 = 0x3249B315L;
        const uint32_t **l_1591 = (void*)0;
        const uint32_t ***l_1590 = &l_1591;
        int32_t l_1612[3][1][1];
        int64_t l_1617 = 0x752B00DAB19B4B7FLL;
        uint8_t l_1619 = 1UL;
        int16_t l_1675 = (-3L);
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_1568[i] = &l_1566;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1612[i][j][k] = 0xB7448FF4L;
            }
        }
        (*g_5) &= (safe_mul_func_int8_t_s_s((*g_1157), ((safe_lshift_func_uint16_t_u_s((0xB928L != ((l_1559 = (p_33 = l_1557)) != (!p_35))), ((p_35 , l_1335[0]) , ((p_35 , l_1561) != &l_1562[0][1])))) && p_35)));
        if (((((((safe_mul_func_uint8_t_u_u(((((void*)0 != l_1566) , l_1567) == (void*)0), (((safe_div_func_uint64_t_u_u(1UL, l_1557)) , ((safe_sub_func_uint64_t_u_u(((((l_1335[1] , p_35) & 0xADL) , 4294967294UL) ^ p_33), g_444)) <= (*g_757))) > (*g_757)))) , p_33) , 0xF3965DC6L) , 1L) , l_1557) && l_1573[0][0][4]))
        { 
            int32_t *l_1574 = (void*)0;
            int32_t *l_1575 = &g_6[0];
            int32_t *l_1576 = (void*)0;
            int32_t *l_1577 = (void*)0;
            int32_t l_1578 = (-10L);
            int32_t *l_1579[6] = {&g_6[2],&g_749,&g_749,&g_6[2],&g_749,&g_749};
            const uint32_t ****l_1592 = (void*)0;
            const uint32_t ****l_1597 = &l_1590;
            uint16_t *l_1609[6][6][5] = {{{&g_178,&l_1446,&l_1446,&l_1446,&l_1446},{&l_1446,&l_1446,&l_1446,&g_178,&g_178},{&l_1446,&l_1446,&l_1446,&l_1446,&g_178},{&l_1446,&g_178,&g_178,&g_178,&l_1446},{&l_1446,&g_178,&l_1446,&l_1446,&l_1446},{&l_1446,&l_1446,&g_178,&l_1446,&g_178}},{{&g_178,&l_1446,&l_1446,&g_178,&l_1446},{&g_178,&l_1446,&l_1446,&l_1446,&l_1446},{&l_1446,&l_1446,&l_1446,&g_178,&g_178},{&l_1446,&l_1446,&l_1446,&l_1446,&g_178},{&l_1446,&g_178,&g_178,&g_178,&l_1446},{&l_1446,&g_178,&l_1446,&l_1446,&l_1446}},{{&l_1446,&l_1446,&g_178,&l_1446,&g_178},{&g_178,&l_1446,&l_1446,&g_178,&l_1446},{&g_178,&l_1446,&g_178,&g_178,&l_1446},{&g_178,&l_1446,&g_178,&l_1446,&l_1446},{&l_1446,&g_178,&l_1446,&g_178,&l_1446},{&l_1446,&l_1446,&l_1446,&l_1446,&l_1446}},{{&l_1446,&l_1446,&g_178,&l_1446,&g_178},{&g_178,&g_178,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&g_178,&g_178,&l_1446},{&g_178,&l_1446,&g_178,&l_1446,&l_1446},{&l_1446,&g_178,&l_1446,&g_178,&l_1446}},{{&l_1446,&l_1446,&l_1446,&l_1446,&l_1446},{&l_1446,&l_1446,&g_178,&l_1446,&g_178},{&g_178,&g_178,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&g_178,&g_178,&l_1446},{&g_178,&l_1446,&g_178,&l_1446,&l_1446}},{{&l_1446,&g_178,&l_1446,&g_178,&l_1446},{&l_1446,&l_1446,&l_1446,&l_1446,&l_1446},{&l_1446,&l_1446,&g_178,&l_1446,&g_178},{&g_178,&g_178,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&l_1446,&l_1446,&g_178},{&l_1446,&l_1446,&g_178,&g_178,&l_1446}}};
            int i, j, k;
            ++l_1581;
            (**g_1135) = (p_35 != (((safe_add_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(p_35, (safe_mod_func_uint8_t_u_u(((*g_933) ^= p_35), ((((*g_891) | 0x80EEAB3F314A8195LL) | 3UL) ^ (l_1335[2] &= (((*l_1597) = (l_1593 = l_1590)) == g_1598))))))), 253UL)) | l_1557) && 1UL));
            l_1613 |= ((safe_div_func_int8_t_s_s(((safe_div_func_uint16_t_u_u(((0xBEL < (safe_lshift_func_int8_t_s_s((*g_1157), ((safe_mod_func_int8_t_s_s(0L, p_33)) == 0x04L)))) & (((safe_div_func_uint16_t_u_u((--g_178), l_1335[1])) || 0xB78896AAL) || 1UL)), 65535UL)) == 0UL), l_1335[2])) || l_1612[1][0][0]);
        }
        else
        { 
            int32_t *l_1614 = &g_6[2];
            int32_t *l_1615 = &l_1335[2];
            int32_t *l_1616[4] = {&g_6[2],&g_6[2],&g_6[2],&g_6[2]};
            int i;
            l_1619++;
        }
        for (l_1559 = 0; (l_1559 <= 1); l_1559 += 1)
        { 
            int16_t **l_1634 = (void*)0;
            int32_t l_1636 = (-1L);
            uint64_t **l_1678 = &l_1439;
            int32_t *l_1681 = &g_1618;
            int16_t l_1684 = 0xF255L;
            int32_t l_1701[3][2] = {{1L,0L},{0L,1L},{0L,0L}};
            int i, j;
            if (g_55)
                goto lbl_1552;
            for (g_444 = 0; (g_444 >= 0); g_444 -= 1)
            { 
                const int32_t *l_1658 = &l_1612[1][0][0];
                int32_t *l_1674 = &g_135;
                int64_t *l_1676 = &g_1007;
                int32_t l_1677 = (-1L);
                int i, j;
                if (((safe_rshift_func_int16_t_s_s((+0UL), ((0x1ABDFFB1L >= 4294967291UL) > (l_1445[g_444][g_444] <= g_1007)))) , (safe_mod_func_int64_t_s_s(((-1L) || ((safe_mod_func_uint16_t_u_u(((((*g_1157) , 0x6E1D06A79C202F85LL) <= g_820) < 0xA7L), g_302)) > 0x89E2L)), 0x7CEC36EBA9D4C9D7LL))))
                { 
                    uint32_t ****l_1629 = &g_1598;
                    if (l_1445[g_444][g_444])
                        break;
                    (*l_1629) = g_1598;
                }
                else
                { 
                    uint16_t l_1632 = 65529UL;
                    int16_t **l_1633 = &g_1033;
                    int32_t l_1656 = (-1L);
                    int32_t *l_1657 = &g_1618;
                    (**g_1135) |= ((252UL ^ ((void*)0 == &g_1157)) , (l_1632 && (p_33 > (((((*g_653) = l_1633) == l_1634) < l_1559) != 0x184FL))));
                    (**g_1135) = ((!(l_1636 , 1UL)) , p_33);
                    (*l_1657) ^= ((safe_div_func_int8_t_s_s(((!((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((l_1612[1][0][0] |= ((*g_1033) = (p_35 > (safe_unary_minus_func_int32_t_s(((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((*g_933) = (((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u((+((*l_1439) ^= (((((0x7570BF0659EA6E8DLL != l_1632) && p_33) || (l_1656 |= ((*g_1157) = (((g_137 == (p_33 >= (&g_178 != (void*)0))) , l_1445[g_444][g_444]) <= 1L)))) == l_1559) & 0x4DL))), 0xEE8E46986A754606LL)) == g_1205[2]), p_33)) < 2L) != l_1445[g_444][g_444])), 0xE7L)), 13)) | p_33)))))) , 0xC78EL), l_1636)), 65535UL)) <= l_1632)) >= 0xEC4F7F93L), l_1632)) >= g_6[2]);
                    l_1658 = l_1658;
                }
                for (p_35 = 0; (p_35 <= 1); p_35 += 1)
                { 
                    (**g_1135) = 0xE29DEF1DL;
                    return &g_8[6];
                }
                l_1677 = (safe_rshift_func_int8_t_s_s((((*l_1676) ^= ((safe_add_func_int16_t_s_s(((*g_1033) = (((*g_891) = ((*l_1658) & 0x1586696A76B99562LL)) , (safe_add_func_int32_t_s_s((l_1636 &= ((((0L & (((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((*l_1658), (*g_1243))), (safe_sub_func_uint8_t_u_u((((l_1335[2] = ((+(p_35 != ((**g_1135) = (safe_mul_func_uint8_t_u_u((((((((*l_1674) &= p_33) , 0xD6L) >= p_33) & 0xB09DCF62L) , (*l_1658)) != p_33), 0xF0L))))) <= p_33)) > p_33) , p_33), (*g_1157))))) == p_33) >= l_1675)) <= (-1L)) == 0x9471L) >= 250UL)), p_33)))), p_35)) <= 0x53BA35B48040C4E7LL)) & l_1580), l_1559));
                for (g_820 = 0; (g_820 <= 1); g_820 += 1)
                { 
                    uint64_t ***l_1679 = &l_1678;
                    int32_t **l_1680 = &g_519;
                    int32_t *l_1683 = &l_1335[2];
                    int32_t *l_1685 = &l_1335[2];
                    int32_t *l_1686 = (void*)0;
                    int32_t *l_1687 = (void*)0;
                    int32_t *l_1688 = &g_1213;
                    int32_t *l_1689 = &l_1612[0][0][0];
                    int32_t *l_1690 = &l_1636;
                    int32_t *l_1691 = &l_1677;
                    int32_t *l_1692 = &l_1636;
                    int32_t *l_1693 = &l_1613;
                    int32_t *l_1694 = &g_6[4];
                    int32_t *l_1695 = &g_495;
                    int32_t *l_1696 = &g_74;
                    int32_t *l_1697 = &g_1618;
                    int32_t *l_1698 = &l_1613;
                    int32_t *l_1699 = (void*)0;
                    int32_t *l_1700[4][7] = {{&l_1559,&g_11,&l_1636,&g_6[0],&g_11,&g_6[0],&l_1636},{&g_11,&g_11,&g_749,(void*)0,&l_1612[0][0][0],&g_749,&l_1612[0][0][0]},{(void*)0,&l_1636,&l_1636,(void*)0,&g_6[0],&l_1559,(void*)0},{&l_1559,&l_1612[0][0][0],&g_6[0],&g_6[0],&l_1612[0][0][0],&l_1559,&l_1636}};
                    int i, j;
                    (*l_1679) = l_1678;
                    l_1681 = ((*l_1680) = (*g_1135));
                    (*l_1683) = ((*g_519) |= (!(((*g_1157) ^= 0x0AL) | 255UL)));
                    l_1702--;
                }
            }
        }
        return &g_8[4];
    }
    l_1335[2] = g_1705[2];
    return &g_8[4];
}



static int32_t ** func_37(int32_t * const  p_38)
{ 
    int16_t l_833 = 8L;
    int32_t l_836[5][2][3] = {{{(-9L),0x962E4E48L,(-1L)},{0xE535B485L,(-4L),2L}},{{(-1L),0xE535B485L,0xE535B485L},{0xE535B485L,(-1L),1L}},{{(-9L),0xF9F57BDBL,1L},{4L,1L,0xE535B485L}},{{0x1842B6BBL,(-1L),2L},{1L,1L,(-1L)}},{{(-4L),0xF9F57BDBL,0xD9CD600FL},{(-4L),(-1L),0x1842B6BBL}}};
    int32_t *l_898 = &g_74;
    int64_t ** const *l_989 = &g_890[0][0][0];
    int16_t l_998 = 6L;
    uint32_t l_1122 = 18446744073709551608UL;
    uint32_t l_1132 = 0UL;
    int8_t *l_1156 = &g_302;
    uint32_t **l_1159 = &g_757;
    uint32_t *** const l_1158 = &l_1159;
    const uint16_t l_1161 = 65535UL;
    uint16_t l_1227 = 0UL;
    int16_t ** const **l_1294[4][1][5];
    uint8_t ***l_1305[5];
    uint64_t l_1330 = 18446744073709551609UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
                l_1294[i][j][k] = &g_1293;
        }
    }
    for (i = 0; i < 5; i++)
        l_1305[i] = (void*)0;
    if ((*p_38))
    { 
        uint16_t l_832 = 0xCCA4L;
        int32_t l_843 = 0x0C6D0908L;
        int32_t l_844 = 0L;
        uint64_t *l_870[2];
        int32_t l_953 = 1L;
        int32_t l_955 = 1L;
        int32_t *l_977[3][7] = {{&g_820,&g_820,&g_135,&g_135,&g_820,&g_820,&g_135},{&g_135,&g_135,&g_135,&g_135,&g_135,&g_135,&g_135},{&g_820,&g_135,&g_135,&g_820,&g_820,&g_135,&g_135}};
        int16_t ***l_1006 = (void*)0;
        const int16_t *l_1030[1][1][4];
        int32_t l_1112 = 0xF0330FFBL;
        int32_t l_1113[1][4] = {{0x64AE865BL,0x64AE865BL,0x64AE865BL,0x64AE865BL}};
        int32_t *l_1126 = &l_843;
        int32_t *l_1162[3];
        int32_t **l_1163 = &g_519;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_870[i] = &g_119[3];
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1030[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 3; i++)
            l_1162[i] = (void*)0;
        if (((safe_mul_func_uint8_t_u_u(l_832, l_833)) ^ l_833))
        { 
            uint8_t l_845 = 0xF8L;
            uint32_t * const *l_878 = (void*)0;
            uint32_t * const **l_877[4][5][7] = {{{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0},{&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0,&l_878},{&l_878,&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0},{(void*)0,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878}},{{&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0,&l_878},{(void*)0,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0},{&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0,&l_878}},{{&l_878,&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0},{(void*)0,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0,&l_878},{(void*)0,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878}},{{&l_878,&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0},{&l_878,&l_878,&l_878,&l_878,&l_878,(void*)0,&l_878},{&l_878,&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0},{(void*)0,&l_878,&l_878,&l_878,&l_878,&l_878,&l_878},{&l_878,&l_878,(void*)0,&l_878,&l_878,(void*)0,&l_878}}};
            uint32_t l_895 = 5UL;
            int32_t *l_896 = (void*)0;
            uint8_t l_914 = 248UL;
            int32_t l_943 = 1L;
            int32_t l_946 = (-1L);
            int32_t l_949 = 0x0225C7A5L;
            int32_t l_950 = 0xF360B5C7L;
            int32_t l_951 = (-8L);
            int32_t l_952[7] = {0x10AB2595L,0x10AB2595L,0x10AB2595L,0x10AB2595L,0x10AB2595L,0x10AB2595L,0x10AB2595L};
            int i, j, k;
            for (g_135 = 0; (g_135 != 26); ++g_135)
            { 
                int32_t *l_837 = &g_495;
                int32_t *l_838 = &l_836[1][0][2];
                int32_t *l_839 = &g_495;
                int32_t *l_840 = &g_74;
                int32_t l_841 = 3L;
                int32_t *l_842[3];
                int32_t **l_848[3];
                int32_t **l_849 = &l_837;
                int i;
                for (i = 0; i < 3; i++)
                    l_842[i] = (void*)0;
                for (i = 0; i < 3; i++)
                    l_848[i] = &l_840;
                l_845++;
                (*l_838) |= 0x48FBEFBEL;
                if ((*g_5))
                    continue;
                (*l_849) = p_38;
            }
            if (l_833)
            { 
                uint8_t ***l_854 = (void*)0;
                int8_t *l_861 = (void*)0;
                int8_t *l_862 = &g_302;
                int32_t l_865 = (-1L);
                int16_t *l_866 = &l_833;
                const uint64_t *l_868 = &g_869;
                const uint64_t **l_867 = &l_868;
                int32_t *l_871 = (void*)0;
                int32_t *l_872 = &g_749;
                uint32_t ***l_879 = (void*)0;
                int64_t ***l_892 = &g_890[0][0][0];
                int64_t **l_894 = &g_891;
                int64_t ***l_893 = &l_894;
                l_844 &= (safe_sub_func_uint64_t_u_u(((safe_sub_func_int32_t_s_s((((*l_867) = ((l_854 == g_855) , ((safe_add_func_int64_t_s_s((((safe_div_func_int8_t_s_s((((*l_862) = l_845) || 255UL), (((safe_sub_func_int32_t_s_s(l_836[2][1][2], l_865)) || ((*l_866) ^= l_865)) ^ g_67))) & g_119[1]) & l_865), 3UL)) , &g_119[2]))) != l_870[1]), 3UL)) || 65529UL), g_119[1]));
                (*l_872) |= (l_865 = ((void*)0 == &g_653));
                (*l_872) = ((*l_872) < (safe_sub_func_int32_t_s_s((0xAFC0L == (safe_mod_func_int8_t_s_s((&g_309[5][0] != (((((l_877[2][4][3] != l_879) != g_135) & l_845) != 0L) , &g_137)), g_72))), (*g_757))));
                if (((g_72 > ((void*)0 == l_862)) , (l_895 = (l_845 , (safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s((((safe_unary_minus_func_uint32_t_u((!(safe_sub_func_int8_t_s_s((0x57L > (((((((*l_892) = g_890[0][0][0]) == ((*l_893) = (void*)0)) && (*l_872)) , &l_836[1][0][0]) != (void*)0) && (*l_872))), l_845))))) <= l_832) || 0xCAD8B435L), l_845)) < (*g_5)), 2)), l_845))))))
                { 
                    int32_t **l_897 = (void*)0;
                    l_898 = (l_896 = &l_865);
                    l_836[0][0][0] ^= (safe_lshift_func_int16_t_s_u(((safe_div_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((*l_898) > (safe_rshift_func_uint16_t_u_s(0x16F4L, (*l_896)))), (((!((l_843 = g_6[2]) ^ g_820)) > ((safe_mul_func_int8_t_s_s((*l_898), (*l_896))) , (*l_898))) > 0xC4EEL))) , g_11), g_469)), (*l_872))) != (*g_5)), (*l_896))) > (*l_896)), 12));
                }
                else
                { 
                    l_898 = p_38;
                }
                l_914 |= 0xE4F30F6EL;
            }
            else
            { 
                uint32_t l_940 = 0UL;
                int32_t l_945 = 0x8C120043L;
                int32_t l_947 = (-1L);
                int32_t l_948[2];
                int32_t l_954 = 0x0B02D3CDL;
                uint16_t *l_969[2][1][1];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_948[i] = 1L;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_969[i][j][k] = &g_178;
                    }
                }
                for (g_135 = (-1); (g_135 < (-17)); g_135--)
                { 
                    uint16_t *l_926 = &l_832;
                    uint8_t *****l_934 = &g_930[5][5];
                    uint8_t *****l_937 = &g_930[5][5];
                    int32_t l_941 = (-1L);
                    uint32_t *l_942 = &l_940;
                    int32_t *l_944[3][3][1] = {{{&g_6[4]},{&g_74},{&g_6[4]}},{{&g_6[4]},{&g_74},{&g_6[4]}},{{&g_6[4]},{&g_74},{&g_6[4]}}};
                    uint16_t l_956 = 65535UL;
                    int i, j, k;
                    (*l_898) = (!(safe_mul_func_uint16_t_u_u((((*l_942) = (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((*l_926) = g_81), (safe_rshift_func_uint8_t_u_s((((l_934 = g_929[3][0][2]) != ((4294967295UL >= (safe_lshift_func_int8_t_s_s(g_391, 2))) , (l_937 = l_937))) & ((safe_div_func_int32_t_s_s(l_940, ((*g_757) = (((g_6[2] , l_844) & l_941) & 0x62L)))) , (*g_933))), 4)))), 14)), 0UL))) , 65535UL), g_393)));
                    --l_956;
                }
lbl_971:
                l_945 ^= ((*l_898) = 0xE908D84FL);
                if ((safe_sub_func_uint32_t_u_u(((*g_757) = (l_955 > ((*l_898) <= (safe_lshift_func_uint16_t_u_s((g_820 <= (safe_lshift_func_uint8_t_u_s((((g_178 |= ((safe_div_func_int8_t_s_s(4L, (~(g_749 , (safe_unary_minus_func_uint16_t_u(g_341)))))) != 0UL)) | l_947) && 0x8069L), g_341))), 0))))), l_940)))
                { 
                    int32_t l_970 = 0x584A8E7EL;
                    uint32_t *l_976[3][3][2] = {{{&l_940,&l_940},{&l_940,&l_940},{&l_940,&l_940}},{{&l_940,&l_940},{&l_940,&l_940},{&l_940,&l_940}},{{&l_940,&l_940},{&l_940,&l_940},{&l_940,&l_940}}};
                    uint32_t **l_975 = &l_976[0][2][0];
                    uint32_t l_978 = 0UL;
                    int32_t **l_980 = &l_896;
                    int i, j, k;
                    (*l_898) = l_970;
                    if (l_947)
                        goto lbl_971;
                    if (g_178)
                        goto lbl_979;
                    (*g_931) = (void*)0;
lbl_979:
                    l_978 &= ((*l_898) = ((l_953 || l_948[0]) || (((((*g_933) = (safe_lshift_func_uint8_t_u_u((*g_933), ((safe_unary_minus_func_int16_t_s(l_970)) != ((((*l_975) = (void*)0) == ((l_977[2][5] == p_38) , &l_940)) , 0x565063F5DE74E513LL))))) , 1L) || 1L) < l_970)));
                    (*l_980) = l_976[0][2][0];
                }
                else
                { 
                    uint64_t l_984 = 0xC12621E80981773FLL;
                    int16_t *l_999[2];
                    int32_t **l_1000[6][6][7] = {{{&g_8[4],&g_8[3],&g_519,(void*)0,&g_8[0],&l_898,&g_8[4]},{&l_898,&g_8[2],&l_896,&g_519,&g_8[4],&g_519,&g_8[4]},{&g_519,&g_519,&g_8[1],&g_8[4],&g_8[4],&g_8[4],&l_896},{&g_8[4],&g_519,&l_896,&g_8[3],&g_8[1],(void*)0,&l_896},{&g_8[5],&l_896,&g_8[1],(void*)0,&g_8[1],&l_896,&g_8[5]},{&g_8[4],&g_8[5],&l_896,&l_896,&l_896,&g_8[2],&g_8[4]}},{{&g_8[4],&g_8[4],&g_8[1],&g_8[2],&l_898,&l_896,(void*)0},{&g_8[0],(void*)0,&l_896,(void*)0,&l_898,&g_8[2],&g_8[4]},{&l_896,(void*)0,&g_8[1],&l_896,&l_896,&g_8[4],(void*)0},{&g_8[4],&g_8[2],&l_896,&g_8[4],(void*)0,&g_519,&l_898},{(void*)0,&g_8[4],&g_8[1],&g_519,&l_898,&g_8[0],&g_8[4]},{&l_896,&l_896,&l_896,&g_8[4],&l_896,&l_896,&l_896}},{{&g_519,&l_896,&g_8[1],&l_896,&l_898,(void*)0,&g_519},{&l_896,&g_519,&l_896,&l_896,&g_8[1],&g_8[5],&g_8[0]},{(void*)0,&g_8[0],&g_8[1],&g_519,&l_896,&g_519,&g_519},{&l_898,&g_8[2],&l_896,&g_519,&g_8[4],&g_519,&g_8[4]},{&g_519,&g_519,&g_8[1],&g_8[4],&g_8[4],&g_8[4],&l_896},{&g_8[4],&g_519,&l_896,&g_8[3],&g_8[1],(void*)0,&l_896}},{{&g_8[5],&l_896,&g_8[1],(void*)0,&g_8[1],&l_896,&g_8[5]},{&g_8[4],&g_8[5],&l_896,&l_896,&l_896,&g_8[2],&g_8[4]},{&g_8[4],&g_8[4],&g_8[1],&g_8[2],&l_898,&l_896,(void*)0},{&g_8[0],(void*)0,&l_896,(void*)0,&l_898,&g_8[2],&g_8[4]},{&l_896,(void*)0,&g_8[1],&l_896,&l_896,&g_8[4],(void*)0},{&g_8[4],&g_8[2],&l_896,&g_8[4],(void*)0,&g_519,&l_898}},{{(void*)0,&g_8[4],&g_8[1],&g_519,&l_898,&g_8[0],&g_8[4]},{&l_896,&l_896,&l_896,&g_8[4],&l_896,&l_896,&l_896},{&g_519,&l_896,&g_8[1],&l_896,&l_898,(void*)0,&g_519},{&l_896,&g_519,&l_896,&l_896,&g_8[1],&g_8[5],&g_8[0]},{(void*)0,&g_519,&g_8[0],&l_896,&g_519,(void*)0,(void*)0},{&l_896,&l_896,(void*)0,&g_8[4],(void*)0,&g_8[4],&g_519}},{{&g_519,(void*)0,&g_8[0],&l_898,&g_8[3],(void*)0,&l_896},{&g_519,&g_8[0],(void*)0,&l_896,&g_8[4],&g_8[4],&g_8[4]},{&g_8[2],&g_8[5],&g_8[0],&l_898,&g_8[0],&g_8[5],&g_8[2]},{&g_8[4],&l_898,(void*)0,&g_519,&g_519,&l_896,&g_8[3]},{&g_8[4],&g_519,&g_8[0],&g_8[3],&g_8[6],&l_896,&g_519},{(void*)0,&g_8[4],(void*)0,&g_519,&g_8[4],&g_8[4],&g_8[4]}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_999[i] = &l_833;
                    g_394 = func_2((((void*)0 != &g_930[4][4]) , (safe_unary_minus_func_int16_t_s((g_67 ^= (((safe_lshift_func_uint8_t_u_u((((((((l_940 , (l_984 <= (((safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s((l_989 != ((safe_mul_func_uint16_t_u_u(((g_757 != (((safe_add_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((l_947 = ((safe_lshift_func_uint16_t_u_u((((*l_898) , 5L) > 0x13L), 5)) , (*l_898))) == l_953), (*l_898))), (*l_898))) , 1UL) , l_898)) & l_844), 8UL)) , &g_890[0][0][0])), g_115)), (-2L))) | l_948[0]) , l_984))) || l_998) > 0x26E9L) ^ l_984) , 0xEEC9L) ^ l_952[3]) == (*l_898)), 4)) == g_6[2]) , l_843))))));
                    return &g_8[4];
                }
            }
        }
        else
        { 
            int32_t *l_1003[1][6][1] = {{{&l_955},{&g_74},{&l_955},{&l_955},{&g_74},{&l_955}}};
            const int32_t l_1034 = 0xDCF7B332L;
            uint8_t *l_1070 = (void*)0;
            const int32_t *l_1081[5][3][6] = {{{(void*)0,&g_1082,&g_391,&g_391,(void*)0,(void*)0},{&g_1082,&l_1034,&l_1034,&g_1082,&g_391,&g_393},{&g_393,&l_1034,&g_391,&l_1034,&g_393,&g_1082}},{{(void*)0,&g_1082,&g_391,(void*)0,&g_1082,&g_391},{&l_1034,&g_393,&g_393,&g_1082,&l_1034,&g_391},{(void*)0,&g_391,&g_391,&g_391,&g_1082,&g_1082}},{{&l_1034,&g_391,&g_391,(void*)0,&g_391,&g_393},{&l_1034,(void*)0,&l_1034,(void*)0,&l_1034,(void*)0},{(void*)0,&g_1082,&g_391,&g_393,&g_393,&g_393}},{{&g_391,&g_1082,&g_1082,&g_391,&l_1034,&g_391},{&g_1082,(void*)0,&g_391,&g_393,(void*)0,(void*)0},{&g_1082,&g_1082,&l_1034,&g_393,(void*)0,&l_1034}},{{&g_391,(void*)0,&g_391,&l_1034,&l_1034,(void*)0},{&g_391,&g_1082,&g_1082,&g_391,&g_393,(void*)0},{&l_1034,&g_1082,&g_391,&l_1034,&l_1034,&g_393}}};
            int32_t **l_1083 = &l_1003[0][4][0];
            int8_t *l_1084 = &g_302;
            int i, j, k;
lbl_1078:
            for (g_55 = 0; (g_55 >= 17); ++g_55)
            { 
                int32_t **l_1004 = &g_519;
                (*l_1004) = l_1003[0][4][0];
                l_836[2][1][0] &= (*g_519);
            }
            for (g_72 = 2; (g_72 <= 6); g_72 += 1)
            { 
                int32_t l_1005 = (-9L);
                int16_t *l_1031 = &l_998;
                int32_t **l_1076 = &l_1003[0][4][0];
                int i;
                l_1005 |= (g_119[g_72] == g_119[g_72]);
            }
            if (g_72)
                goto lbl_1078;
            if (((*l_898) > (((safe_mod_func_int32_t_s_s((*g_5), ((((***g_931) < (((*l_1084) = (((((p_38 == (l_1081[0][0][5] = &l_836[1][1][2])) != ((((*l_1083) = &g_495) != &g_74) ^ (*l_898))) > 4294967288UL) , (*l_898)) && 0x6EF112C1D60A8BF3LL)) || l_832)) != (*l_898)) ^ 0x5DL))) & (*l_898)) , l_953)))
            { 
                const uint64_t l_1103 = 0UL;
                int32_t l_1111[1][5];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1111[i][j] = 0x55F61BFAL;
                }
                for (g_820 = 0; (g_820 >= (-25)); --g_820)
                { 
                    return &g_519;
                }
                for (g_178 = 23; (g_178 <= 13); g_178 = safe_sub_func_int64_t_s_s(g_178, 4))
                { 
                    return &g_8[4];
                }
                for (g_1007 = 0; (g_1007 == (-12)); g_1007--)
                { 
                    int64_t *l_1096 = &g_72;
                    uint32_t *l_1108[7];
                    uint32_t **l_1107 = &l_1108[6];
                    int32_t l_1109 = 0x16DC5C6CL;
                    int32_t l_1114 = 0xD5EDF147L;
                    int32_t l_1115 = 0xEB5CF0DFL;
                    int32_t l_1116 = (-1L);
                    int32_t l_1117 = 0x00D595EFL;
                    int32_t l_1118 = 0x60836518L;
                    uint8_t l_1119 = 3UL;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1108[i] = (void*)0;
                    l_843 ^= (!(safe_sub_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u(((g_135 && (+(((((((void*)0 == l_1096) , (+18446744073709551612UL)) >= (!((((l_1109 = ((**g_932) ^= (0x2A9B9ABEC008FE5BLL & (safe_mul_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(l_1103, (safe_sub_func_uint8_t_u_u((~(((*l_1107) = ((l_844 , g_469) , g_757)) != (void*)0)), 0x17L)))) , l_1109) != (**l_1083)), g_1110))))) , 0xA3L) >= l_1103) && 18446744073709551609UL))) >= 18446744073709551611UL) == l_1103) , 2UL))) > (*g_757)))), l_1103)));
                    l_955 |= (*l_898);
                    l_1119++;
                }
                ++l_1122;
                for (g_495 = 0; (g_495 <= 0); g_495 += 1)
                { 
                    int32_t *l_1125 = &l_1111[0][0];
                    if ((*p_38))
                        break;
                    l_1126 = ((*l_1083) = l_1125);
                    (*l_1125) = (*p_38);
                }
            }
            else
            { 
                uint16_t l_1127 = 0xB5FDL;
                int32_t l_1130 = 0L;
                int32_t l_1131[7][3][4] = {{{1L,0xE30281A8L,1L,0L},{0x1435B802L,2L,0xA340F99CL,1L},{0x7EC3FB7CL,0xA340F99CL,0x6013F579L,2L}},{{0L,0xEA80E4E9L,0x6013F579L,0xFCFA24D8L},{0x7EC3FB7CL,6L,0xA340F99CL,8L},{0x1435B802L,0x2296E1CEL,1L,9L}},{{1L,9L,9L,1L},{(-1L),0L,8L,0xA340F99CL},{0L,0xF8F13717L,0xFCFA24D8L,0x6013F579L}},{{0x1F23146DL,6L,2L,0x6013F579L},{0xE99DA6F2L,0x7EC3FB7CL,0x6013F579L,0x034A7CFAL},{0xFCFA24D8L,0x1435B802L,0x05F0AFADL,0x6013F579L}},{{0L,1L,0xE30281A8L,1L},{0x05F0AFADL,(-1L),0xF8F13717L,0xEA80E4E9L},{9L,0L,0x1435B802L,(-10L)}},{{7L,0x1F23146DL,0x6013F579L,0xEB766810L},{7L,0x034A7CFAL,0x1435B802L,0x6013F579L},{9L,0xEB766810L,0xF8F13717L,0x05F0AFADL}},{{0x05F0AFADL,6L,0xE30281A8L,0xE30281A8L},{0L,0L,0x05F0AFADL,0xF8F13717L},{0xFCFA24D8L,(-8L),0x6013F579L,0x1435B802L}}};
                int8_t *l_1154 = (void*)0;
                int8_t **l_1155 = &l_1084;
                int32_t **l_1160 = &l_898;
                int i, j, k;
                l_1127--;
                l_1132--;
                for (g_820 = 0; (g_820 <= 1); g_820 += 1)
                { 
                    return g_1135;
                }
                (*l_1160) = func_2((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((l_1131[2][0][2] = ((0x0FE2L < (((((((safe_add_func_uint8_t_u_u((!(*l_898)), ((safe_mod_func_int16_t_s_s(((~(safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_115, (~(7UL || ((*l_1156) |= (safe_lshift_func_uint16_t_u_s((!(((*l_1155) = l_1154) != (g_1157 = l_1156))), 12))))))), 0x6FL))) <= (-2L)), 0x0004L)) < l_1131[6][2][1]))) ^ (*l_898)) , 0x12D9327DL) & (*g_5)) , l_1158) == &l_1159) || l_1130)) , (*g_757))) == 0x8BAB47F5L), g_135)), (*l_898))));
                l_1126 = (*g_1135);
            }
        }
        l_836[1][0][2] = l_1161;
        (*l_1163) = (l_998 , (void*)0);
    }
    else
    { 
        int32_t l_1170 = 1L;
        uint16_t l_1202 = 0xDB01L;
        int32_t l_1203 = 5L;
        const int8_t l_1204[3][4] = {{0x24L,0x24L,0x24L,0x24L},{0x24L,0x24L,0x24L,0x24L},{0x24L,0x24L,0x24L,0x24L}};
        int32_t l_1216 = 5L;
        int32_t l_1217 = 0L;
        int8_t l_1222[6] = {0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL};
        int32_t l_1223 = (-1L);
        int32_t l_1224 = 0xFC4410FBL;
        int32_t l_1225[5][3][6] = {{{(-2L),0xB5BF0512L,0xB5BF0512L,(-2L),0x06FCC2A4L,0x1C71D475L},{6L,0xB5BF0512L,0x06FCC2A4L,(-9L),0x67B7B078L,(-6L)},{0xBC3CA5B7L,(-6L),0x1AAA5E5EL,0x303076E6L,0x67B7B078L,0xDCB53BA0L}},{{0L,0xB5BF0512L,(-3L),0L,0x06FCC2A4L,1L},{0x4F406241L,0xB5BF0512L,0x67B7B078L,6L,0x67B7B078L,0xB5BF0512L},{0x303076E6L,(-6L),0x1C71D475L,(-6L),0x67B7B078L,0x06FCC2A4L}},{{0x62BD9B7DL,0xB5BF0512L,(-6L),0x62BD9B7DL,0x06FCC2A4L,0x1AAA5E5EL},{(-9L),0xB5BF0512L,0xDCB53BA0L,0x4F406241L,0x67B7B078L,(-3L)},{(-6L),(-6L),1L,0xBC3CA5B7L,0x67B7B078L,0x67B7B078L}},{{(-2L),0xB5BF0512L,0xB5BF0512L,(-2L),0x06FCC2A4L,0x1C71D475L},{6L,0xB5BF0512L,0x06FCC2A4L,(-9L),0x67B7B078L,(-6L)},{0xBC3CA5B7L,(-6L),0x1AAA5E5EL,0x303076E6L,0x67B7B078L,0xDCB53BA0L}},{{0L,0xB5BF0512L,(-3L),0L,0x06FCC2A4L,1L},{0x4F406241L,0xB5BF0512L,0x67B7B078L,6L,0x67B7B078L,0xB5BF0512L},{0x303076E6L,(-6L),0x1C71D475L,(-6L),0x67B7B078L,0x06FCC2A4L}}};
        uint8_t **l_1295[3][3][5] = {{{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933}},{{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933}},{{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933},{&g_933,&g_933,&g_933,&g_933,&g_933}}};
        int16_t * const ***l_1306 = (void*)0;
        int32_t **l_1325[4] = {&l_898,&l_898,&l_898,&l_898};
        int64_t l_1327 = 0x526F99AE9967AB8CLL;
        int32_t l_1328 = 0x4A1A0F47L;
        int i, j, k;
    }
    return &g_519;
}



static uint32_t  func_39(int32_t * p_40, uint32_t  p_41)
{ 
    uint32_t l_77 = 18446744073709551615UL;
    uint8_t *l_80[5];
    int32_t l_82 = 0x310E27A8L;
    int16_t *l_87 = &g_67;
    const uint16_t l_120[1][5][7] = {{{0x852DL,0x852DL,0x346DL,0x28E4L,0x346DL,0x852DL,0x852DL},{65534UL,0UL,65535UL,0UL,65534UL,65534UL,0UL},{0xEC89L,0x5470L,0xEC89L,0x346DL,0x346DL,0xEC89L,0x5470L},{0UL,65535UL,65535UL,65535UL,65535UL,0UL,65535UL},{0xEC89L,0x346DL,0x346DL,0xEC89L,0x5470L,0xEC89L,0x346DL}}};
    int32_t l_121[7] = {0x3924104BL,0x3924104BL,0x3924104BL,0x3924104BL,0x3924104BL,0x3924104BL,0x3924104BL};
    int64_t *l_145 = &g_72;
    int16_t l_148[2][4];
    uint8_t l_151 = 5UL;
    uint8_t l_241 = 0xC0L;
    int16_t **l_279 = &g_277;
    int32_t *l_284 = (void*)0;
    int32_t *l_285 = &l_121[3];
    uint16_t l_304 = 7UL;
    uint8_t l_315 = 3UL;
    int32_t l_318 = 0L;
    int32_t l_319 = 4L;
    uint16_t l_320 = 0xF112L;
    const int32_t l_360 = 1L;
    uint32_t *l_475 = &g_137;
    int64_t l_491 = 0x57CDDB6C214402D3LL;
    int32_t l_494 = 0xA02EDBEBL;
    int64_t l_503[3];
    int64_t l_507 = 0x5008A87DFB427D32LL;
    uint8_t l_559 = 255UL;
    uint32_t **l_578[1][2];
    uint32_t ***l_577 = &l_578[0][1];
    const int64_t l_603 = (-6L);
    int32_t l_619 = (-1L);
    const uint8_t *l_627 = &l_241;
    const uint8_t **l_626 = &l_627;
    const uint8_t ***l_625 = &l_626;
    const uint8_t ****l_624 = &l_625;
    const uint8_t *****l_623 = &l_624;
    int32_t l_688[1][6][7] = {{{9L,0L,9L,0xE401DE5AL,0L,(-1L),(-1L)},{0L,0x9348C973L,0x86563952L,0x9348C973L,0L,0x86563952L,0x5BA18454L},{0x5BA18454L,(-1L),0xE401DE5AL,0x5BA18454L,0xE401DE5AL,(-1L),0x5BA18454L},{9L,0x5BA18454L,(-1L),0xE401DE5AL,0x5BA18454L,0xE401DE5AL,(-1L)},{0x5BA18454L,0x5BA18454L,0x86563952L,0L,0x9348C973L,0x86563952L,0x9348C973L},{0L,(-1L),(-1L),0L,0xE401DE5AL,9L,0L}}};
    uint32_t l_699[1];
    uint32_t l_719[2];
    int8_t *l_765 = (void*)0;
    int8_t *l_766 = &g_302;
    int32_t *l_767[2];
    uint16_t l_768 = 1UL;
    uint8_t ** const ***l_775 = (void*)0;
    int32_t l_776 = 0L;
    uint32_t l_816[6][3][3] = {{{0x751EBDB9L,0xD2A99C62L,0x61C57E80L},{0UL,7UL,0x66882D52L},{0x751EBDB9L,0x93203069L,1UL}},{{0x4544B7EFL,0x4544B7EFL,18446744073709551615UL},{18446744073709551615UL,0x4544B7EFL,0x29694CCFL},{0xD2A99C62L,0x93203069L,0x4544B7EFL}},{{0xE8241FA6L,7UL,6UL},{1UL,0xD2A99C62L,0x4544B7EFL},{0x0BA30E1AL,0x29694CCFL,0x29694CCFL}},{{0UL,0UL,18446744073709551615UL},{0UL,18446744073709551615UL,1UL},{0x0BA30E1AL,18446744073709551615UL,0x66882D52L}},{{1UL,0xE8241FA6L,0x61C57E80L},{0xE8241FA6L,18446744073709551615UL,0x751EBDB9L},{0xD2A99C62L,18446744073709551615UL,0xD2A99C62L}},{{18446744073709551615UL,0UL,0xD2A99C62L},{0x4544B7EFL,0x29694CCFL,0x751EBDB9L},{0x751EBDB9L,0xD2A99C62L,0x61C57E80L}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_80[i] = &g_81;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_148[i][j] = (-6L);
    }
    for (i = 0; i < 3; i++)
        l_503[i] = (-8L);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_578[i][j] = &l_475;
    }
    for (i = 0; i < 1; i++)
        l_699[i] = 5UL;
    for (i = 0; i < 2; i++)
        l_719[i] = 18446744073709551613UL;
    for (i = 0; i < 2; i++)
        l_767[i] = &g_74;
    return (*g_757);
}



static int8_t  func_45(int32_t  p_46, int32_t  p_47, const int32_t  p_48, int32_t * p_49)
{ 
    uint64_t l_63 = 0x46AC1DEA90CFFAE3LL;
    int32_t l_70[3];
    int i;
    for (i = 0; i < 3; i++)
        l_70[i] = 0x1B6BEFC5L;
    for (p_46 = 1; (p_46 > (-13)); p_46--)
    { 
        uint64_t *l_54 = &g_55;
        int16_t *l_66[6][1][4] = {{{&g_67,&g_67,&g_67,&g_67}},{{&g_67,&g_67,&g_67,&g_67}},{{&g_67,&g_67,&g_67,&g_67}},{{&g_67,&g_67,&g_67,&g_67}},{{&g_67,&g_67,&g_67,&g_67}},{{&g_67,&g_67,&g_67,&g_67}}};
        int32_t l_68 = 0x969E96C9L;
        int32_t l_69 = 0L;
        int64_t *l_71[2][6][5] = {{{&g_72,&g_72,(void*)0,&g_72,&g_72},{(void*)0,&g_72,&g_72,(void*)0,&g_72},{&g_72,&g_72,&g_72,&g_72,&g_72},{&g_72,&g_72,(void*)0,&g_72,&g_72},{(void*)0,&g_72,&g_72,&g_72,&g_72},{&g_72,&g_72,&g_72,&g_72,&g_72}},{{(void*)0,&g_72,&g_72,&g_72,(void*)0},{&g_72,&g_72,&g_72,&g_72,(void*)0},{&g_72,&g_72,&g_72,&g_72,&g_72},{&g_72,&g_72,(void*)0,(void*)0,&g_72},{&g_72,&g_72,(void*)0,&g_72,&g_72},{&g_72,&g_72,(void*)0,(void*)0,(void*)0}}};
        int32_t *l_73 = &g_74;
        int i, j, k;
        (*l_73) |= (((*l_54) &= g_6[2]) > (l_69 = (l_70[2] ^= (safe_mul_func_uint8_t_u_u(253UL, (safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s((((safe_add_func_int8_t_s_s(l_63, ((1L & (g_67 &= (l_68 = (safe_mod_func_uint64_t_u_u((0xBC71L & ((*g_5) ^ 0x74D4A52DL)), p_46))))) == l_69))) > g_11) , g_67))), 5)))))));
        if ((*l_73))
            break;
    }
    return p_48;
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
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_119[i], "g_119[i]", print_hash_value);

    }
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_309[i][j], "g_309[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_372, "g_372", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_393, "g_393", print_hash_value);
    transparent_crc(g_444, "g_444", print_hash_value);
    transparent_crc(g_469, "g_469", print_hash_value);
    transparent_crc(g_495, "g_495", print_hash_value);
    transparent_crc(g_749, "g_749", print_hash_value);
    transparent_crc(g_820, "g_820", print_hash_value);
    transparent_crc(g_869, "g_869", print_hash_value);
    transparent_crc(g_1007, "g_1007", print_hash_value);
    transparent_crc(g_1082, "g_1082", print_hash_value);
    transparent_crc(g_1110, "g_1110", print_hash_value);
    transparent_crc(g_1167, "g_1167", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1205[i], "g_1205[i]", print_hash_value);

    }
    transparent_crc(g_1213, "g_1213", print_hash_value);
    transparent_crc(g_1267, "g_1267", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1308[i][j], "g_1308[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1322[i], "g_1322[i]", print_hash_value);

    }
    transparent_crc(g_1329, "g_1329", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1479[i], "g_1479[i]", print_hash_value);

    }
    transparent_crc(g_1596, "g_1596", print_hash_value);
    transparent_crc(g_1618, "g_1618", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1705[i], "g_1705[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1717[i], "g_1717[i]", print_hash_value);

    }
    transparent_crc(g_1814, "g_1814", print_hash_value);
    transparent_crc(g_1884, "g_1884", print_hash_value);
    transparent_crc(g_1885, "g_1885", print_hash_value);
    transparent_crc(g_1941, "g_1941", print_hash_value);
    transparent_crc(g_2022, "g_2022", print_hash_value);
    transparent_crc(g_2376, "g_2376", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
