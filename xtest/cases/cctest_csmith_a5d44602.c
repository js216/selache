// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a5d44602.c --- cctest case csmith_a5d44602 (csmith seed 2782152194)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5d5d0cca */
/* @exp_ticks 0x16d0 */
/* @sim_err 3508 */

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

// Options:   -s 2782152194 -o /tmp/csmith_gen_sen51zyv/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int32_t  f0;
};


static int8_t g_2[7] = {0xD6L,0xD6L,0xD6L,0xD6L,0xD6L,0xD6L,0xD6L};
static volatile int32_t g_3 = (-1L);
static volatile int32_t g_4[2][7] = {{0xFB770A77L,0xFB770A77L,0x3AD3B315L,0xFB770A77L,0xFB770A77L,0x3AD3B315L,0xFB770A77L},{0x6158D32FL,(-5L),(-5L),0x6158D32FL,(-5L),(-5L),0x6158D32FL}};
static int32_t g_5[6] = {0L,0L,0L,0L,0L,0L};
static volatile int32_t g_6 = (-1L);
static int32_t g_7 = 0xEFF3DE03L;
static volatile int32_t g_10 = 0x5D1C58BDL;
static volatile int32_t g_11 = 0xF6285890L;
static int32_t g_12[6] = {0xB78ACC4BL,0xB78ACC4BL,0xB78ACC4BL,0xB78ACC4BL,0xB78ACC4BL,0xB78ACC4BL};
static union U0 g_56 = {0x4CEAA963L};
static union U0 *g_55 = &g_56;
static int64_t g_58 = 7L;
static const int32_t *g_63 = (void*)0;
static const int32_t ** volatile g_62 = &g_63;
static int32_t g_71 = 0x80214363L;
static int32_t * volatile g_70[2] = {&g_71,&g_71};
static uint32_t g_98 = 0xBE71B68CL;
static uint64_t g_111 = 18446744073709551615UL;
static uint16_t g_113 = 0UL;
static union U0 **g_119 = &g_55;
static union U0 ***g_118 = &g_119;
static union U0 **** volatile g_117 = &g_118;
static uint64_t g_147[1] = {0xF1DAF28E72FC3D5CLL};
static volatile int32_t g_175[5][2] = {{0x072B1F4FL,0x072B1F4FL},{0x072B1F4FL,0x072B1F4FL},{0x072B1F4FL,0x072B1F4FL},{0x072B1F4FL,0x072B1F4FL},{0x072B1F4FL,0x072B1F4FL}};
static volatile int32_t * volatile g_174 = &g_175[2][1];
static volatile int32_t * volatile *g_173 = &g_174;
static volatile int32_t * volatile **g_172 = &g_173;
static uint16_t *g_179 = &g_113;
static uint16_t **g_178 = &g_179;
static uint16_t *** volatile g_177 = &g_178;
static int64_t *g_189[4][4][5] = {{{&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58}}};
static int64_t *g_190 = (void*)0;
static int64_t *g_191 = (void*)0;
static uint8_t g_215 = 5UL;
static uint64_t g_238 = 18446744073709551615UL;
static uint16_t *** volatile g_268 = &g_178;
static uint32_t g_287[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
static uint32_t *g_286 = &g_287[4];
static uint32_t g_372[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
static uint32_t g_395 = 0UL;
static uint16_t **g_452 = (void*)0;
static uint16_t *** const g_451 = &g_452;
static uint16_t *** const *g_450 = &g_451;
static int32_t *g_455 = &g_5[3];
static int32_t ** volatile g_454 = &g_455;
static uint32_t g_476 = 2UL;
static union U0 *g_479 = &g_56;
static int32_t g_496 = (-1L);
static uint8_t g_515 = 0xECL;
static volatile uint32_t g_565 = 0x076785C7L;
static int32_t g_590 = 1L;
static int32_t *g_633 = &g_71;
static int32_t ** volatile g_639 = &g_455;
static int32_t ** volatile g_643 = &g_633;
static uint32_t g_697 = 1UL;
static uint8_t g_783 = 0UL;
static uint8_t *g_802[3] = {&g_783,&g_783,&g_783};
static uint8_t **g_801 = &g_802[1];
static int32_t ** volatile g_857 = &g_455;
static uint32_t g_867[3][1] = {{18446744073709551614UL},{18446744073709551614UL},{18446744073709551614UL}};
static volatile uint32_t g_923 = 0x9A7674EDL;
static uint16_t g_962 = 0x7F23L;
static int64_t g_978 = 0x09AAA832D99D1475LL;
static int16_t g_980[2][7][3] = {{{0xABDFL,(-5L),1L},{8L,0x3102L,8L},{1L,(-5L),0xABDFL},{1L,(-10L),0xABDFL},{0L,1L,8L},{0x8294L,0x8294L,1L},{0L,1L,1L}},{{1L,1L,0L},{1L,0x8294L,0x8294L},{8L,1L,0L},{0xABDFL,(-10L),1L},{0xABDFL,(-5L),1L},{8L,0x3102L,8L},{1L,(-5L),0xABDFL}}};
static int8_t *g_994[7] = {&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]};
static int8_t * volatile * volatile g_993 = &g_994[1];
static int16_t g_1031 = 0x9028L;
static const uint16_t g_1199 = 0x6F06L;
static const uint16_t * const g_1198 = &g_1199;
static const uint16_t * const *g_1197 = &g_1198;
static volatile union U0 g_1214 = {0x1BDE9EAAL};
static volatile union U0 * volatile g_1213 = &g_1214;
static volatile union U0 * volatile *g_1212 = &g_1213;
static volatile union U0 * volatile **g_1211 = &g_1212;
static volatile union U0 * volatile ** volatile * volatile g_1210 = &g_1211;
static int32_t ** volatile g_1278[4][4][2] = {{{&g_633,&g_455},{&g_633,&g_633},{&g_455,(void*)0},{&g_455,&g_455}},{{&g_633,&g_455},{&g_455,(void*)0},{&g_455,&g_633},{&g_633,&g_455}},{{&g_633,(void*)0},{&g_633,&g_455},{&g_633,&g_633},{&g_455,(void*)0}},{{&g_455,&g_455},{&g_633,&g_455},{&g_455,(void*)0},{&g_455,&g_633}}};
static volatile uint8_t g_1299 = 0x3AL;
static volatile uint8_t * volatile g_1298 = &g_1299;
static volatile uint8_t * volatile *g_1297 = &g_1298;
static volatile uint8_t * volatile ** volatile g_1296 = &g_1297;
static volatile uint8_t * volatile ** const  volatile * volatile g_1295 = &g_1296;
static int32_t **g_1303 = &g_633;
static int32_t ***g_1302 = &g_1303;
static volatile uint64_t g_1309[6] = {6UL,6UL,6UL,6UL,6UL,6UL};
static volatile uint64_t *g_1308 = &g_1309[5];
static volatile uint64_t * volatile * volatile g_1307 = &g_1308;
static volatile uint64_t * volatile * volatile * volatile g_1310 = &g_1307;
static int32_t ** volatile g_1331 = &g_455;
static int64_t **g_1337 = &g_191;
static int64_t *** volatile g_1336 = &g_1337;
static int64_t ***g_1358[3][5][7] = {{{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,(void*)0,(void*)0},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{(void*)0,(void*)0,(void*)0,(void*)0,&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,(void*)0,(void*)0,(void*)0,&g_1337,&g_1337}},{{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{&g_1337,(void*)0,&g_1337,&g_1337,(void*)0,&g_1337,&g_1337},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,(void*)0,&g_1337,&g_1337,&g_1337,(void*)0},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337}},{{&g_1337,&g_1337,(void*)0,&g_1337,&g_1337,&g_1337,(void*)0},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{(void*)0,(void*)0,(void*)0,(void*)0,&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337,&g_1337},{&g_1337,&g_1337,(void*)0,(void*)0,(void*)0,&g_1337,&g_1337}}};
static int32_t g_1378 = (-6L);
static uint8_t g_1420 = 0xDCL;
static uint8_t * volatile * volatile *g_1458 = (void*)0;
static uint8_t * volatile * volatile * volatile *g_1457 = &g_1458;
static uint32_t **g_1499[2][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0}};
static uint32_t ***g_1498 = &g_1499[1][1];
static uint32_t ****g_1497 = &g_1498;
static int32_t g_1509 = 0xB5AB6B31L;
static volatile int32_t g_1662 = 0xEF53B344L;
static uint8_t * const * const **g_1699 = (void*)0;
static uint8_t ***g_1705 = &g_801;
static uint8_t ****g_1704[6][2][4] = {{{&g_1705,&g_1705,(void*)0,&g_1705},{&g_1705,&g_1705,(void*)0,&g_1705}},{{(void*)0,&g_1705,(void*)0,(void*)0},{&g_1705,&g_1705,(void*)0,&g_1705}},{{&g_1705,&g_1705,(void*)0,&g_1705},{(void*)0,&g_1705,(void*)0,(void*)0}},{{&g_1705,&g_1705,(void*)0,&g_1705},{&g_1705,&g_1705,&g_1705,&g_1705}},{{(void*)0,&g_1705,&g_1705,(void*)0},{&g_1705,&g_1705,(void*)0,&g_1705}},{{&g_1705,&g_1705,(void*)0,&g_1705},{(void*)0,&g_1705,(void*)0,(void*)0}}};
static const union U0 *g_1715 = &g_56;
static const union U0 ** const  volatile g_1714 = &g_1715;
static volatile uint32_t g_1718 = 4294967292UL;
static uint32_t ** const *g_1963[3] = {&g_1499[1][1],&g_1499[1][1],&g_1499[1][1]};
static uint32_t ** const **g_1962 = &g_1963[1];
static uint32_t ** const ***g_1961 = &g_1962;
static volatile int64_t g_1989 = 3L;
static volatile uint32_t g_1992 = 1UL;
static int8_t g_2047 = 2L;
static int64_t * const *g_2101[5][7][3] = {{{&g_189[1][2][4],&g_189[0][3][1],&g_190},{&g_189[3][2][2],&g_189[3][2][2],&g_189[3][3][0]},{&g_189[0][3][1],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[3][2][2],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[0][3][1],&g_190},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]}},{{&g_189[1][2][4],&g_189[1][2][4],&g_189[3][3][0]},{&g_189[1][2][4],&g_189[1][2][4],&g_190},{&g_189[1][2][4],&g_189[1][2][4],&g_190},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][3][4]},{&g_189[3][3][3],&g_191,&g_189[1][2][4]},{&g_189[1][2][4],(void*)0,&g_189[0][2][0]}},{{&g_189[2][3][2],&g_189[3][3][3],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[3][2][2]},{&g_189[3][3][3],&g_189[2][3][2],&g_189[1][3][3]},{(void*)0,&g_189[1][2][4],&g_189[1][2][4]},{&g_191,&g_189[3][3][3],&g_191},{&g_190,(void*)0,&g_189[1][2][4]},{&g_189[0][2][4],&g_191,&g_189[1][3][3]}},{{&g_190,&g_190,&g_189[3][2][2]},{&g_189[0][2][4],&g_189[0][2][4],&g_189[1][2][4]},{&g_190,&g_190,&g_189[0][2][0]},{&g_191,&g_189[0][2][4],&g_189[1][2][4]},{(void*)0,&g_190,&g_189[1][2][4]},{&g_189[3][3][3],&g_191,&g_189[1][2][4]},{&g_189[1][2][4],(void*)0,&g_189[0][2][0]}},{{&g_189[2][3][2],&g_189[3][3][3],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[3][2][2]},{&g_189[3][3][3],&g_189[2][3][2],&g_189[1][3][3]},{(void*)0,&g_189[1][2][4],&g_189[1][2][4]},{&g_191,&g_189[3][3][3],&g_191},{&g_190,(void*)0,&g_189[1][2][4]},{&g_189[0][2][4],&g_191,&g_189[1][3][3]}}};
static int64_t * const **g_2100 = &g_2101[4][4][1];
static int64_t * const ***g_2099 = &g_2100;
static int64_t * const **** const g_2098[4] = {&g_2099,&g_2099,&g_2099,&g_2099};
static int64_t ** const * const *g_2103 = (void*)0;
static int64_t ** const * const **g_2102 = &g_2103;
static int16_t g_2131 = (-1L);
static const int32_t ** volatile g_2166 = &g_63;
static uint32_t g_2198 = 18446744073709551611UL;
static int64_t g_2299 = 9L;
static int64_t g_2319 = 0xC3547ED649571E82LL;
static int8_t g_2340 = (-2L);
static uint16_t ***g_2347 = &g_178;
static uint16_t ****g_2346 = &g_2347;



static uint16_t  func_1(void);
static int32_t * func_15(uint16_t  p_16, int64_t  p_17);
static uint16_t  func_19(uint32_t  p_20, int32_t * p_21, uint32_t  p_22, int32_t * p_23);
static const uint8_t  func_28(const int64_t  p_29, int16_t  p_30, int64_t  p_31);
static const union U0 * func_35(int32_t  p_36);
static int32_t * func_37(const uint64_t  p_38, uint32_t  p_39, uint64_t  p_40, int32_t * p_41, int64_t * p_42);
static union U0  func_43(int32_t * p_44);
static int32_t * func_45(union U0 * p_46, union U0 * p_47, int64_t * p_48, int8_t  p_49, uint64_t  p_50);




static uint16_t  func_1(void)
{ 
    uint32_t l_27[1][7][2] = {{{0xE60D743CL,0x34ADC6F7L},{0xE60D743CL,0xE60D743CL},{0x34ADC6F7L,0xE60D743CL},{0xE60D743CL,0x34ADC6F7L},{0xE60D743CL,0xE60D743CL},{0x34ADC6F7L,0xE60D743CL},{0xE60D743CL,0x34ADC6F7L}}};
    int32_t *l_2057[6][7][2] = {{{&g_1509,(void*)0},{&g_7,(void*)0},{&g_1509,&g_590},{&g_496,&g_12[4]},{&g_590,&g_7},{&g_7,&g_5[3]},{&g_12[0],(void*)0}},{{&g_5[0],&g_5[0]},{&g_7,&g_7},{&g_12[4],(void*)0},{&g_12[1],(void*)0},{&g_590,&g_12[1]},{&g_5[1],&g_12[0]},{&g_5[1],&g_12[1]}},{{&g_590,(void*)0},{&g_12[1],(void*)0},{&g_12[4],&g_7},{&g_7,&g_5[0]},{&g_5[0],(void*)0},{&g_12[0],&g_5[3]},{&g_7,&g_7}},{{&g_590,&g_12[4]},{&g_496,&g_590},{&g_1509,(void*)0},{&g_7,(void*)0},{&g_1509,&g_5[5]},{&g_5[2],&g_496},{&g_590,&g_1509}},{{&g_7,&g_590},{&g_7,&g_590},{&g_12[0],(void*)0},{(void*)0,(void*)0},{&g_12[0],&g_590},{&g_7,&g_590},{&g_7,&g_1509}},{{&g_590,&g_496},{&g_5[2],&g_5[5]},{&g_1509,(void*)0},{&g_7,(void*)0},{&g_1509,&g_590},{&g_496,&g_12[4]},{&g_590,&g_7}}};
    int64_t *l_2081 = &g_978;
    union U0 l_2127 = {6L};
    int32_t l_2128 = 0x00745A91L;
    union U0 *** const l_2178 = &g_119;
    const uint64_t l_2229 = 0xD72573FC54ADEAA6LL;
    uint64_t l_2266 = 0x77F9A4532DB93290LL;
    uint32_t l_2275 = 1UL;
    uint64_t *l_2285 = &g_238;
    uint64_t **l_2284 = &l_2285;
    uint64_t ***l_2283 = &l_2284;
    int16_t l_2290 = 0x8528L;
    int16_t l_2292 = 0x427AL;
    int16_t l_2317 = 0L;
    int16_t l_2318 = 0xD599L;
    int64_t l_2337 = (-1L);
    uint16_t ***l_2344 = &g_178;
    uint16_t ****l_2343 = &l_2344;
    int i, j, k;
lbl_2304:
    for (g_5[3] = 6; (g_5[3] >= 1); g_5[3] -= 1)
    { 
        int8_t l_25 = (-8L);
        int32_t *l_2058 = &g_5[1];
        uint16_t ***l_2070 = &g_178;
        int32_t l_2083[6] = {0L,0L,0L,0L,0L,0L};
        int8_t l_2152 = 0xF9L;
        uint8_t l_2153 = 0xD7L;
        int16_t l_2163 = 0x26D3L;
        int8_t l_2204 = 0x85L;
        uint64_t l_2208 = 0x47AD9B47CB1B2454LL;
        union U0 *l_2213[5][5][6] = {{{&g_56,&l_2127,&l_2127,&g_56,&l_2127,&l_2127},{&l_2127,&g_56,&l_2127,&l_2127,&g_56,&l_2127},{&l_2127,&l_2127,&l_2127,(void*)0,(void*)0,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127}},{{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127}},{{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127}},{{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127}},{{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{&l_2127,(void*)0,&l_2127,(void*)0,(void*)0,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127},{(void*)0,(void*)0,&l_2127,(void*)0,&l_2127,&l_2127}}};
        int i, j, k;
    }
    for (g_1509 = 0; (g_1509 > 28); g_1509 = safe_add_func_uint8_t_u_u(g_1509, 9))
    { 
        uint32_t l_2236 = 0x5E8B58C7L;
        int32_t l_2239 = 0x9D14EA4BL;
        int32_t l_2240 = 4L;
        int8_t l_2241 = 2L;
        uint16_t l_2242 = 4UL;
        uint64_t l_2253 = 18446744073709551615UL;
        uint64_t *l_2254 = &g_238;
        int32_t l_2268 = 0x64527449L;
        uint64_t l_2287 = 0x3A06A6CBA780FBD5LL;
        int32_t l_2291 = 0x4F95118DL;
        int32_t l_2294 = 0xE25D2C10L;
        int32_t l_2295 = 0x3297D1EFL;
        int32_t l_2296 = 0x6F3DDC9CL;
        int32_t l_2297[7][5][4] = {{{0x874FAE77L,4L,(-1L),(-1L)},{(-1L),(-1L),0x8600FB12L,4L},{4L,0x874FAE77L,0x8600FB12L,0x874FAE77L},{(-1L),0xDDE4FDDBL,(-1L),0x8600FB12L},{0x874FAE77L,0xDDE4FDDBL,0xDDE4FDDBL,0x874FAE77L}},{{0xDDE4FDDBL,0x874FAE77L,(-1L),4L},{0xDDE4FDDBL,(-1L),0xDDE4FDDBL,(-1L)},{0x874FAE77L,4L,(-1L),(-1L)},{(-1L),(-1L),0x8600FB12L,4L},{4L,0x874FAE77L,0x8600FB12L,0x874FAE77L}},{{(-1L),0xDDE4FDDBL,(-1L),0x8600FB12L},{0x874FAE77L,0xDDE4FDDBL,0xDDE4FDDBL,0x874FAE77L},{0xDDE4FDDBL,0x874FAE77L,(-1L),4L},{0xDDE4FDDBL,(-1L),0xDDE4FDDBL,0x8600FB12L},{0xDDE4FDDBL,(-1L),0x8600FB12L,0x8600FB12L}},{{0x9BCC1AA0L,0x9BCC1AA0L,(-1L),(-1L)},{(-1L),0xDDE4FDDBL,(-1L),0xDDE4FDDBL},{0x9BCC1AA0L,4L,0x8600FB12L,(-1L)},{0xDDE4FDDBL,4L,4L,0xDDE4FDDBL},{4L,0xDDE4FDDBL,0x9BCC1AA0L,(-1L)}},{{4L,0x9BCC1AA0L,4L,0x8600FB12L},{0xDDE4FDDBL,(-1L),0x8600FB12L,0x8600FB12L},{0x9BCC1AA0L,0x9BCC1AA0L,(-1L),(-1L)},{(-1L),0xDDE4FDDBL,(-1L),0xDDE4FDDBL},{0x9BCC1AA0L,4L,0x8600FB12L,(-1L)}},{{0xDDE4FDDBL,4L,4L,0xDDE4FDDBL},{4L,0xDDE4FDDBL,0x9BCC1AA0L,(-1L)},{4L,0x9BCC1AA0L,4L,0x8600FB12L},{0xDDE4FDDBL,(-1L),0x8600FB12L,0x8600FB12L},{0x9BCC1AA0L,0x9BCC1AA0L,(-1L),(-1L)}},{{(-1L),0xDDE4FDDBL,(-1L),0xDDE4FDDBL},{0x9BCC1AA0L,4L,0x8600FB12L,(-1L)},{0xDDE4FDDBL,4L,4L,0xDDE4FDDBL},{4L,0xDDE4FDDBL,0x9BCC1AA0L,(-1L)},{4L,0x9BCC1AA0L,4L,0x8600FB12L}}};
        uint64_t l_2300 = 18446744073709551613UL;
        uint16_t l_2320 = 0xA75FL;
        uint32_t *****l_2329 = (void*)0;
        int i, j, k;
        ++l_2236;
        l_2242++;
        if (((l_2241 >= l_2236) , (((*l_2254) = (l_2241 ^ (safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((***g_177), (((*g_1497) = (((((safe_add_func_int32_t_s_s((*g_633), (-1L))) || (g_962 <= g_590)) & l_2239) <= l_2253) , (*g_1497))) != (void*)0))) ^ (**g_1197)), l_2240)), l_2239)))) ^ l_2241)))
        { 
            int64_t l_2267[5][7] = {{0xA3099B2B78944EF0LL,(-1L),0x24F2B8303F6F4B96LL,(-1L),(-1L),(-1L),0x24F2B8303F6F4B96LL},{(-1L),(-1L),0x1C1D5B3088DF839DLL,0x6783B45A0A0E4306LL,(-3L),0x1C1D5B3088DF839DLL,(-3L)},{0x6783B45A0A0E4306LL,0x24F2B8303F6F4B96LL,0x24F2B8303F6F4B96LL,0x6783B45A0A0E4306LL,(-1L),0xA3099B2B78944EF0LL,0x6783B45A0A0E4306LL},{0xA3099B2B78944EF0LL,(-3L),(-1L),(-1L),(-3L),0xA3099B2B78944EF0LL,0x24F2B8303F6F4B96LL},{(-3L),0x6783B45A0A0E4306LL,0x1C1D5B3088DF839DLL,(-1L),(-1L),0x1C1D5B3088DF839DLL,0x6783B45A0A0E4306LL}};
            int32_t l_2288 = 0x7A8F38F9L;
            int32_t l_2289[5] = {0xAA0F5E22L,0xAA0F5E22L,0xAA0F5E22L,0xAA0F5E22L,0xAA0F5E22L};
            int16_t l_2293 = 0xC7BCL;
            int8_t l_2298 = (-10L);
            int i, j;
            for (l_2128 = 0; (l_2128 <= (-15)); l_2128 = safe_sub_func_uint32_t_u_u(l_2128, 5))
            { 
                int32_t l_2259 = 0xF5625ED9L;
                uint64_t ****l_2286 = &l_2283;
                for (g_2047 = (-3); (g_2047 != 4); g_2047 = safe_add_func_uint64_t_u_u(g_2047, 7))
                { 
                    l_2268 ^= (((**g_173) ^ l_2259) , ((safe_mod_func_uint32_t_u_u(((((safe_lshift_func_int16_t_s_u(((safe_div_func_uint32_t_u_u(7UL, l_2240)) >= (l_2259 <= 0x52L)), l_2266)) , 7UL) | (*g_633)) < l_2239), l_2267[3][0])) <= l_2259));
                    if (l_2239)
                        continue;
                    (**g_1303) &= (safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((**g_172) == (**g_1302)), 6)), (g_98 && (0x2A45293C0E6D55AFLL < 1UL)))), (*g_286)));
                    return l_2275;
                }
                (**g_173) = (safe_mod_func_uint16_t_u_u((((g_923 , (!(safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s(0x0CD75E0E0EB9AFF9LL, (((((((*l_2286) = l_2283) != (void*)0) <= (***g_1310)) , &g_451) == &g_451) == 0xC35CL))), 0L)))) && l_2287) == 0xECF69DF20D990610LL), g_5[3]));
            }
            ++l_2300;
            return l_2267[3][0];
        }
        else
        { 
            int64_t l_2308 = 0L;
            uint8_t ***l_2311 = &g_801;
            for (g_111 = 0; (g_111 <= 1); g_111 += 1)
            { 
                uint64_t l_2303[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_2303[i] = 3UL;
                for (l_2296 = 1; (l_2296 >= 0); l_2296 -= 1)
                { 
                    int i, j, k;
                    (**g_172) = &g_4[l_2296][(g_111 + 2)];
                    return l_2303[0];
                }
                for (g_476 = 0; (g_476 <= 1); g_476 += 1)
                { 
                    int i, j;
                    if (g_113)
                        goto lbl_2304;
                    g_4[g_111][(g_111 + 2)] = (safe_sub_func_uint8_t_u_u(l_2236, l_2303[2]));
                }
                if (l_2303[0])
                    break;
                for (l_2287 = 0; (l_2287 <= 1); l_2287 += 1)
                { 
                    int32_t l_2307 = 0x619B78A2L;
                    (***g_172) |= l_2307;
                    (**g_857) = (*g_633);
                    if (g_113)
                        goto lbl_2304;
                    (**g_173) = ((l_2308 > (safe_rshift_func_int16_t_s_u((l_2311 == (void*)0), (safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((!(((**g_178) , (g_697 , 1L)) & ((*g_1308) , l_2308))), 65531UL)), l_2303[0]))))) | g_238);
                }
            }
        }
        --l_2320;
        for (l_2318 = 0; (l_2318 <= 12); l_2318 = safe_add_func_uint16_t_u_u(l_2318, 8))
        { 
            union U0 l_2325 = {-8L};
            uint32_t *****l_2328 = &g_1497;
            uint16_t *****l_2345 = (void*)0;
            uint16_t *l_2348 = &g_962;
            int8_t *l_2349 = &g_2[0];
            int8_t l_2350 = (-6L);
            if (((**g_1197) | (func_43(func_37((**g_1307), (l_2325 , ((safe_add_func_int16_t_s_s((&g_1962 == (l_2329 = l_2328)), 0x734FL)) ^ g_71)), l_2287, &l_2128, l_2285)) , 65528UL)))
            { 
                return (**g_1197);
            }
            else
            { 
                uint32_t l_2335 = 0x60915BB0L;
                for (l_2266 = (-29); (l_2266 != 18); ++l_2266)
                { 
                    int64_t l_2332 = (-1L);
                    (**g_173) = 0x4DF6F978L;
                    if ((**g_1331))
                        break;
                    (**g_173) = (((void*)0 == &g_867[0][0]) ^ 0x93L);
                    if ((**g_643))
                        continue;
                    return l_2332;
                }
                (***g_172) = (0x48DC164F943AF780LL > (safe_lshift_func_int8_t_s_s(l_2335, 2)));
            }
            (***g_1302) = (((safe_unary_minus_func_uint64_t_u(((**g_1197) ^ (l_2268 ^= l_2337)))) && (g_2340 = ((***g_1705)--))) || (safe_rshift_func_uint8_t_u_u(l_2325.f0, ((l_2325.f0 <= ((l_2240 == (1L > (((*g_191) = (((*l_2349) &= (((*l_2348) = ((***g_2347) = ((g_2346 = l_2343) == (void*)0))) & (**g_1197))) > l_2350)) <= l_2297[6][3][1]))) == g_590)) & (*g_286)))));
            (**g_1302) = (*g_1331);
            return l_2239;
        }
    }
    return (***g_2347);
}



static int32_t * func_15(uint16_t  p_16, int64_t  p_17)
{ 
    (*g_633) &= 0x4E197CAEL;
    return (**g_1302);
}



static uint16_t  func_19(uint32_t  p_20, int32_t * p_21, uint32_t  p_22, int32_t * p_23)
{ 
    const uint16_t l_1759[1] = {4UL};
    int32_t l_1763 = 0L;
    int32_t l_1771 = 0x0F740D42L;
    int32_t l_1773 = 0x717071CBL;
    int32_t l_1775[6];
    uint16_t l_1782 = 0x9782L;
    union U0 ***l_1827 = &g_119;
    int64_t *l_1865[4][3][4] = {{{(void*)0,&g_58,(void*)0,&g_978},{&g_978,&g_978,&g_978,&g_978},{(void*)0,&g_58,(void*)0,&g_978}},{{&g_58,&g_978,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_978},{&g_58,(void*)0,(void*)0,&g_978}},{{(void*)0,(void*)0,&g_978,(void*)0},{&g_978,(void*)0,(void*)0,&g_978},{(void*)0,(void*)0,&g_58,&g_978}},{{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_978,&g_58,&g_978},{(void*)0,&g_58,(void*)0,&g_978}}};
    int32_t ****l_1997 = &g_1302;
    uint64_t *l_2045[2][3][2] = {{{&g_111,&g_111},{&g_111,&g_111},{&g_111,&g_111}},{{&g_111,&g_111},{&g_111,&g_111},{&g_111,&g_111}}};
    int8_t *l_2046[6][7] = {{&g_2047,&g_2047,&g_2047,&g_2047,&g_2047,(void*)0,&g_2047},{(void*)0,&g_2047,(void*)0,(void*)0,&g_2047,(void*)0,(void*)0},{&g_2047,&g_2047,&g_2047,&g_2047,&g_2047,&g_2047,&g_2047},{&g_2047,(void*)0,(void*)0,&g_2047,(void*)0,(void*)0,&g_2047},{(void*)0,&g_2047,(void*)0,(void*)0,&g_2047,(void*)0,(void*)0},{&g_2047,&g_2047,&g_2047,&g_2047,&g_2047,&g_2047,&g_2047}};
    uint8_t * const *l_2055 = &g_802[2];
    uint8_t * const **l_2054 = &l_2055;
    uint8_t * const ***l_2053[5][1][3] = {{{&l_2054,&l_2054,&l_2054}},{{&l_2054,&l_2054,&l_2054}},{{&l_2054,&l_2054,&l_2054}},{{&l_2054,&l_2054,&l_2054}},{{&l_2054,&l_2054,&l_2054}}};
    uint8_t * const ****l_2052[6][7][5] = {{{&l_2053[2][0][2],(void*)0,&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],(void*)0,&l_2053[0][0][2],&l_2053[2][0][2],(void*)0},{&l_2053[2][0][2],(void*)0,(void*)0,&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][1]},{&l_2053[0][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[3][0][1]},{&l_2053[2][0][2],&l_2053[2][0][2],(void*)0,&l_2053[2][0][2],&l_2053[1][0][1]},{&l_2053[2][0][0],&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]}},{{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],(void*)0,&l_2053[2][0][2],(void*)0},{&l_2053[2][0][2],&l_2053[0][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],(void*)0,&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],(void*)0,&l_2053[0][0][2],&l_2053[2][0][2],(void*)0},{&l_2053[2][0][2],(void*)0,(void*)0,&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][1]}},{{&l_2053[0][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[3][0][1]},{&l_2053[2][0][2],&l_2053[2][0][2],(void*)0,&l_2053[2][0][2],&l_2053[1][0][1]},{&l_2053[2][0][0],&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],(void*)0,&l_2053[2][0][2],(void*)0},{&l_2053[2][0][2],&l_2053[0][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],(void*)0,&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2]}},{{&l_2053[2][0][2],(void*)0,&l_2053[0][0][2],&l_2053[2][0][2],(void*)0},{&l_2053[2][0][2],(void*)0,(void*)0,&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][1]},{&l_2053[0][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[3][0][1]},{&l_2053[2][0][2],&l_2053[2][0][2],(void*)0,&l_2053[2][0][2],&l_2053[1][0][1]},{&l_2053[2][0][0],&l_2053[2][0][0],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[1][0][1]}},{{&l_2053[2][0][2],&l_2053[2][0][0],&l_2053[0][0][1],&l_2053[3][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[0][0][1],&l_2053[2][0][2],&l_2053[3][0][2],&l_2053[0][0][1]},{&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[1][0][0]},{&l_2053[3][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[3][0][2],&l_2053[3][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[4][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][0],&l_2053[3][0][2],&l_2053[2][0][2]}},{{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[1][0][1],(void*)0},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[3][0][2],&l_2053[2][0][2]},{&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[1][0][1]},{&l_2053[2][0][2],&l_2053[2][0][0],&l_2053[0][0][1],&l_2053[3][0][2],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[2][0][2]},{&l_2053[2][0][2],&l_2053[0][0][1],&l_2053[2][0][2],&l_2053[3][0][2],&l_2053[0][0][1]},{&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[2][0][2],&l_2053[1][0][1],&l_2053[1][0][0]}}};
    int16_t *l_2056[6] = {&g_980[0][4][2],&g_980[0][4][2],&g_980[0][4][2],&g_980[0][4][2],&g_980[0][4][2],&g_980[0][4][2]};
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1775[i] = (-1L);
    for (p_20 = 0; (p_20 <= 1); p_20 += 1)
    { 
        int32_t l_1719 = 1L;
        int32_t l_1764 = (-6L);
        int8_t l_1781[3][2];
        int32_t *l_1813 = (void*)0;
        int64_t ** const l_1818[3][5][4] = {{{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],(void*)0,&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]}},{{&g_189[1][2][4],&g_189[1][2][4],(void*)0,&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],(void*)0,&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]}},{{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],(void*)0,&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]},{&g_189[1][2][4],&g_189[1][2][4],(void*)0,&g_189[1][2][4]}}};
        int32_t *l_1820 = &g_1509;
        union U0 *l_1864 = &g_56;
        int16_t *l_1874 = &g_980[0][0][0];
        uint8_t l_1890 = 1UL;
        uint32_t l_1907 = 18446744073709551606UL;
        int64_t ****l_1920 = &g_1358[0][0][6];
        int32_t **l_1939 = &g_455;
        uint16_t l_1973 = 0xB275L;
        int32_t l_1978 = 1L;
        int32_t l_1981 = 0x1C0B9D53L;
        int32_t l_1982 = (-1L);
        int32_t l_1983 = 0x9F64FE94L;
        int32_t l_1984[3];
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_1781[i][j] = (-7L);
        }
        for (i = 0; i < 3; i++)
            l_1984[i] = 0xCCAB5CA5L;
    }
    (*g_633) = 0xBB45C1BDL;
    l_1773 |= (safe_sub_func_uint16_t_u_u((****l_1997), (((safe_add_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((l_1771 = ((**g_993) ^= (safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((****l_1997), ((l_1775[3] ^= p_20) , ((**g_801) = ((*g_172) != &p_23))))), p_20)))), (safe_sub_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((g_980[1][2][0] = ((l_2052[0][3][4] != &g_1704[1][0][1]) || (****l_1997))), (****l_1997))), 0x09L)))), (****l_1997))) < (**g_178)) < p_20) < (-6L)), g_867[1][0])) <= (****l_1997)), 6)) != (****l_1997)) && 0L) <= 0L) < (*g_1198)), 0L)) <= (****l_1997)) <= g_1378)));
    return (**g_1197);
}



static const uint8_t  func_28(const int64_t  p_29, int16_t  p_30, int64_t  p_31)
{ 
    return g_2[0];
}



static const union U0 * func_35(int32_t  p_36)
{ 
    union U0 l_51 = {0x6B93DCEDL};
    union U0 **l_52 = (void*)0;
    union U0 *l_54[2];
    union U0 **l_53 = &l_54[1];
    int64_t *l_57 = &g_58;
    uint8_t l_1342 = 0xDEL;
    int16_t *l_1343 = &g_980[1][6][0];
    int32_t l_1344 = (-4L);
    uint32_t *l_1423 = &g_372[2];
    uint16_t ***l_1477[1];
    uint32_t **l_1495 = &g_286;
    uint32_t ***l_1494 = &l_1495;
    uint32_t ****l_1493[5][7][5] = {{{&l_1494,&l_1494,(void*)0,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{(void*)0,&l_1494,&l_1494,(void*)0,&l_1494},{&l_1494,(void*)0,&l_1494,&l_1494,&l_1494},{(void*)0,&l_1494,(void*)0,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494}},{{(void*)0,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,(void*)0,(void*)0,&l_1494,(void*)0},{&l_1494,(void*)0,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,(void*)0,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,(void*)0,(void*)0,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,(void*)0}},{{&l_1494,&l_1494,(void*)0,&l_1494,(void*)0},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,(void*)0},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{(void*)0,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,(void*)0,&l_1494},{&l_1494,(void*)0,&l_1494,&l_1494,&l_1494}},{{&l_1494,(void*)0,(void*)0,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,(void*)0},{(void*)0,(void*)0,&l_1494,&l_1494,&l_1494},{(void*)0,&l_1494,(void*)0,&l_1494,(void*)0},{&l_1494,&l_1494,(void*)0,&l_1494,(void*)0},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494}},{{&l_1494,&l_1494,&l_1494,(void*)0,&l_1494},{(void*)0,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,&l_1494,&l_1494,(void*)0,&l_1494},{&l_1494,(void*)0,&l_1494,&l_1494,(void*)0},{&l_1494,&l_1494,&l_1494,&l_1494,&l_1494},{&l_1494,(void*)0,&l_1494,(void*)0,&l_1494},{&l_1494,(void*)0,&l_1494,&l_1494,&l_1494}}};
    uint64_t l_1564 = 1UL;
    const int32_t l_1577 = 0L;
    int32_t l_1650 = 4L;
    uint8_t ***l_1702 = &g_801;
    uint8_t ****l_1701 = &l_1702;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_54[i] = &l_51;
    for (i = 0; i < 1; i++)
        l_1477[i] = &g_452;
    (*g_1303) = func_37(((func_43(func_45(((*l_53) = (l_51 , &l_51)), g_55, l_57, g_58, (((((safe_mul_func_int16_t_s_s((!l_51.f0), l_51.f0)) >= 0x349A2DD318431BB5LL) && 0x00L) | p_36) || g_56.f0))) , l_51.f0) , 1UL), (*g_286), p_36, &g_496, &g_58);
    (***g_172) = (safe_mod_func_uint8_t_u_u(((****g_1295) || (0xA090L || (((**g_1337) , (**l_53)) , p_36))), (((*g_55) , (((g_1031 = ((*l_1343) = l_1342)) || p_36) , 4UL)) , 0x2AL)));
    for (g_56.f0 = 0; (g_56.f0 <= 1); g_56.f0 += 1)
    { 
        uint32_t l_1345 = 4294967294UL;
        int64_t ***l_1357[4] = {&g_1337,&g_1337,&g_1337,&g_1337};
        uint8_t ***l_1391 = &g_801;
        uint8_t **** const l_1390 = &l_1391;
        uint32_t l_1418 = 0x03F2D135L;
        int32_t l_1460 = 0L;
        const union U0 *l_1492 = &g_56;
        uint64_t *l_1536 = &g_111;
        int32_t l_1581 = 0L;
        uint8_t l_1620 = 255UL;
        int32_t l_1651 = (-4L);
        const int64_t ** const *l_1660 = (void*)0;
        int64_t l_1711[7][4][7] = {{{0x555EC03C7B0EB6B6LL,0x25B77EC607456895LL,(-2L),0x7C02B967FA09467BLL,1L,0L,0x81A3A2ED45384492LL},{0x6188AD966EE51B8CLL,3L,1L,0x3609C6F741AD2B33LL,(-1L),0x6F248F4EE1196938LL,0x1B014F537E1DE323LL},{0x3E8E9A4177CA9FE6LL,1L,(-10L),0x501942596F52A85ALL,5L,(-1L),0xC0E77E8361C268D3LL},{7L,0xB88E7D2C77559212LL,0x2D0F1A7BA57DFE52LL,0x2D0F1A7BA57DFE52LL,0xB88E7D2C77559212LL,7L,0xA8EF764251BC2D99LL}},{{0x52913844E18F1ECFLL,5L,(-5L),0x91493035649DC88ELL,(-1L),0x6AD25E28EDF129B8LL,0L},{6L,1L,0L,0x7FCB6DE17C478A20LL,0x677F35FF8EAEB5BCLL,(-7L),0x3609C6F741AD2B33LL},{0xC0E77E8361C268D3LL,5L,0x3E8E9A4177CA9FE6LL,0x1EB20D1A3AE2E2D9LL,(-1L),0L,(-1L)},{(-1L),0xB88E7D2C77559212LL,0L,0x6F248F4EE1196938LL,0x4293DE59DDE007BBLL,0x7FCB6DE17C478A20LL,(-7L)}},{{0x25B77EC607456895LL,1L,0L,0x840D217B884CC52FLL,0x3E8E9A4177CA9FE6LL,0L,(-5L)},{0x27C69E40CC85679FLL,3L,0x7CE883FDB86A1EA7LL,0L,(-1L),0x7FCB6DE17C478A20LL,(-1L)},{(-5L),(-5L),(-5L),(-5L),0L,4L,0x81A3A2ED45384492LL},{0x6009C33B810FA8CALL,9L,(-1L),0x81BFE312B7F3BBCELL,0x677F35FF8EAEB5BCLL,7L,0L}},{{4L,0x7C02B967FA09467BLL,0L,0xFFCD4D2DCE4316E6LL,0xFEB31EF2EC7BD479LL,(-2L),0x81A3A2ED45384492LL},{0x28AA18EDB73AF4E8LL,(-1L),0x19DCFC5626409D20LL,0xA2FD2B2EB2B4EE01LL,(-10L),0x1F6BBF322CE2CA51LL,(-1L)},{(-1L),0x91493035649DC88ELL,0x1EB20D1A3AE2E2D9LL,0x81A3A2ED45384492LL,1L,0x6A0CBDE98E14D26ALL,(-1L)},{(-1L),(-8L),1L,0x6009C33B810FA8CALL,0x2D0F1A7BA57DFE52LL,(-1L),0x0BE35C04BD4ECBB1LL}},{{0x91493035649DC88ELL,(-5L),5L,0x52913844E18F1ECFLL,(-4L),0x52913844E18F1ECFLL,5L},{0L,0L,0x81BFE312B7F3BBCELL,0x7CE883FDB86A1EA7LL,0x4293DE59DDE007BBLL,0x2D0F1A7BA57DFE52LL,0L},{(-10L),0x53BAB1732E3D4CF6LL,4L,(-4L),0x501942596F52A85ALL,(-5L),0x25B77EC607456895LL},{1L,0x6188AD966EE51B8CLL,0x1B014F537E1DE323LL,(-1L),0x4293DE59DDE007BBLL,3L,0xA2FD2B2EB2B4EE01LL}},{{0L,4L,0L,(-1L),(-4L),0x21817F0ED015D970LL,0L},{0x566A583D2DB8EADFLL,1L,0L,9L,0x2D0F1A7BA57DFE52LL,0xDC07409A9395E350LL,0L},{0x52913844E18F1ECFLL,0x6AD25E28EDF129B8LL,(-1L),0xE1CFEAF9E1007ECCLL,1L,0xE7A524A96192A115LL,0x555EC03C7B0EB6B6LL},{0x7FCB6DE17C478A20LL,(-1L),(-10L),0x19DCFC5626409D20LL,(-10L),(-1L),0x7FCB6DE17C478A20LL}},{{1L,0xFFCD4D2DCE4316E6LL,0xE1CFEAF9E1007ECCLL,0L,0xFEB31EF2EC7BD479LL,0L,(-5L)},{0x4293DE59DDE007BBLL,0x1B014F537E1DE323LL,0xA8EF764251BC2D99LL,(-1L),0x677F35FF8EAEB5BCLL,0L,0x81BFE312B7F3BBCELL},{0x7C02B967FA09467BLL,(-4L),0xE1CFEAF9E1007ECCLL,5L,0L,(-1L),0x91493035649DC88ELL},{0x19DCFC5626409D20LL,0xA2FD2B2EB2B4EE01LL,(-10L),0x1F6BBF322CE2CA51LL,(-1L),0x6F248F4EE1196938LL,1L}}};
        int i, j, k;
        (**g_1303) ^= (**g_639);
        l_1345++;
        for (g_58 = 2; (g_58 >= 0); g_58 -= 1)
        { 
            int32_t l_1360 = (-1L);
            const uint8_t l_1379[2][7][1] = {{{0x85L},{0x92L},{0x85L},{0x92L},{0x85L},{0x92L},{0x85L}},{{0x92L},{0x85L},{0x92L},{0x85L},{0x92L},{0x85L},{0x92L}}};
            uint8_t ****l_1392 = &l_1391;
            uint32_t l_1397 = 0x28DA29F0L;
            int32_t l_1398 = 6L;
            int i, j, k;
            (*g_633) = (***g_172);
            for (g_395 = 0; (g_395 <= 1); g_395 += 1)
            { 
                uint16_t l_1361 = 1UL;
                for (g_978 = 0; (g_978 <= 1); g_978 += 1)
                { 
                    int64_t ***l_1359 = &g_1337;
                    uint32_t *l_1374 = (void*)0;
                    uint32_t *l_1375 = &g_867[2][0];
                    int16_t *l_1380 = (void*)0;
                    int16_t *l_1381 = &g_1031;
                    uint64_t *l_1383[3];
                    uint64_t **l_1382 = &l_1383[1];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1383[i] = &g_238;
                    (***g_1302) = ((safe_mul_func_uint16_t_u_u((1L & (safe_mod_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s((g_980[g_395][g_395][(g_395 + 1)] = 0L), (!p_36))) , p_36) || ((((safe_sub_func_uint8_t_u_u(l_1345, p_36)) >= ((g_1358[0][0][6] = l_1357[3]) == l_1359)) == p_36) , p_36)) , p_36), l_1360))), l_1361)) , (-1L));
                    (**g_173) = ((((((*l_1382) = (((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((*l_1381) = ((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(l_1360, 0x280A59BCL)), ((*l_1343) = ((safe_rshift_func_uint16_t_u_s(((((*l_1375) = l_1360) , ((((((safe_div_func_uint16_t_u_u((0xDFA87D95L > ((***g_1211) , l_1345)), 65529UL)) == g_1378) == l_1344) != l_1379[0][5][0]) == l_1360) > l_1360)) && 0x56L), 10)) , p_36)))) != p_36), g_590)) | p_36)), 0)), p_36)) , l_1345) , (void*)0)) != &g_147[0]) > 0x7DL) >= g_5[3]) , 0xDFB1B7BBL);
                    (**g_173) = (**g_639);
                    if (p_36)
                        continue;
                }
                if (p_36)
                    continue;
            }
            l_1360 = (safe_rshift_func_int8_t_s_u(((((safe_rshift_func_int16_t_s_s(((**g_639) & (p_36 , ((**g_1303) ^= ((safe_mul_func_int8_t_s_s((p_36 , (l_1390 == l_1392)), (((*g_1198) , (safe_lshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((((l_1345 , 18446744073709551615UL) < p_36) , 0x5CL), p_36)) & p_36), l_1379[0][2][0]))) || 4L))) && l_1397)))), g_783)) > l_1345) | (-1L)) != l_1344), (**g_801)));
            for (g_1031 = 0; (g_1031 <= 1); g_1031 += 1)
            { 
                const int32_t * const l_1401[2] = {&g_5[2],&g_5[2]};
                int i;
                if (l_1379[0][5][0])
                    break;
                for (l_1360 = 1; (l_1360 >= 0); l_1360 -= 1)
                { 
                    const union U0 *l_1399[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1399[i] = &g_56;
                    (*g_633) ^= (p_36 , ((l_1398 ^= l_1345) && l_1379[1][4][0]));
                    return l_1399[1];
                }
                if (((**g_1303) = (~0x6FL)))
                { 
                    const int32_t **l_1402 = &g_63;
                    int8_t *l_1403 = &g_2[3];
                    int32_t l_1419 = 0L;
                    int i, j, k;
                    (*l_1402) = l_1401[1];
                    (**g_173) |= (((*l_1403) = (**l_1402)) > (safe_add_func_uint32_t_u_u((*g_286), (safe_add_func_int16_t_s_s(((((l_1419 = ((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(l_1345, p_36)), (safe_mul_func_uint8_t_u_u(((g_980[g_56.f0][(g_56.f0 + 1)][(g_1031 + 1)] |= ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(((void*)0 == l_1343), 3)), l_1418)) | p_36)) ^ g_476), p_36)))) && 0xF4L)) == 1L) == 0xD0506EC8L) || (*g_63)), 65535UL)))));
                    if ((*g_633))
                        continue;
                    (**g_173) = g_1420;
                    if (l_1418)
                        break;
                }
                else
                { 
                    int32_t *l_1421 = &g_5[3];
                    l_1421 = l_1421;
                    if (l_51.f0)
                        continue;
                }
            }
        }
        (***g_172) = (**g_857);
        if ((+(l_1423 != &g_372[3])))
        { 
            int16_t l_1456 = (-1L);
            union U0 l_1459 = {0xCF1428D6L};
            int32_t l_1480 = 0x7189DE28L;
            int64_t l_1486 = 0x64EB5691BA788B7DLL;
            if ((safe_mod_func_int32_t_s_s(((*g_1308) < (safe_mod_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u(g_980[1][2][0], (((safe_mod_func_int8_t_s_s((l_1460 = (safe_sub_func_int64_t_s_s(((safe_div_func_int16_t_s_s((l_1345 != (++(*g_179))), (p_36 , (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_12[5], ((((((((((safe_mod_func_int64_t_s_s((((((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((*l_57) ^= ((((safe_lshift_func_uint8_t_u_u((18446744073709551606UL & (((safe_rshift_func_int8_t_s_s(l_1342, 6)) , 0L) < l_1456)), l_1418)) , 18446744073709551615UL) , g_1457) == (void*)0)) || p_36), 0x5AFC4A31B3C1C714LL)), l_1342)) , l_1459) , p_36) >= 0x44F7L) >= 1UL), 0xAD9E2C4A1365B7C0LL)) , l_1344) && (*g_286)) == (-3L)) > (*g_286)) >= p_36) == p_36) != 0xE64FE10052FDA5DFLL) <= 0xF6L) , p_36))), p_36))))) , 0x64047DCFEFF66D1CLL), g_476))), p_36)) && p_36) <= g_515))), p_36)) <= 0xD92314ADB68F1968LL), p_36))), (*g_286))))
            { 
                uint32_t l_1461[5][2][5] = {{{0xAF78AFAEL,18446744073709551608UL,18446744073709551608UL,0xAF78AFAEL,0xFA311274L},{7UL,0xAF78AFAEL,0xC681CCC8L,0UL,0UL}},{{7UL,0xC681CCC8L,0xFA311274L,0xC681CCC8L,7UL},{0xAF78AFAEL,0x061A58E6L,0UL,0UL,18446744073709551608UL}},{{0UL,0x061A58E6L,0xAF78AFAEL,0xAF78AFAEL,0x061A58E6L},{0xFA311274L,0xC681CCC8L,7UL,0x061A58E6L,18446744073709551608UL}},{{0xC681CCC8L,0xAF78AFAEL,7UL,0x578DB24BL,7UL},{18446744073709551608UL,18446744073709551608UL,0xAF78AFAEL,0xFA311274L,0UL}},{{0xC681CCC8L,0UL,0UL,0x061A58E6L,0x061A58E6L},{0x061A58E6L,0UL,0x061A58E6L,0xC681CCC8L,0UL}}};
                int i, j, k;
                (**g_173) &= l_1461[4][1][2];
            }
            else
            { 
                uint16_t l_1487 = 0xB6E4L;
                uint32_t *l_1490 = (void*)0;
                uint32_t *l_1491[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1491[i] = &g_395;
                for (l_1456 = 2; (l_1456 >= 0); l_1456 -= 1)
                { 
                    uint32_t *l_1475 = (void*)0;
                    int32_t l_1476[2][6] = {{0x893E1311L,0x893E1311L,1L,0L,1L,0x893E1311L},{1L,0x4F44BA7DL,0L,0L,0x4F44BA7DL,1L}};
                    uint16_t ****l_1478 = &l_1477[0];
                    int i, j;
                    (**g_1303) = (safe_div_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((p_36 < g_783), (safe_rshift_func_int16_t_s_u(((*l_1343) = (0x08A6L ^ ((safe_mod_func_int8_t_s_s(1L, l_1456)) | (safe_mul_func_int16_t_s_s(((!((((*g_179) = 65528UL) ^ ((safe_add_func_int16_t_s_s((l_1475 == (void*)0), p_36)) && 0x2936CEC0L)) , 0xE0CDL)) >= l_1459.f0), l_1476[1][3]))))), 10)))) | l_51.f0), 9UL));
                    (*l_1478) = l_1477[0];
                    l_1344 = ((**g_1303) = l_1460);
                }
                for (g_58 = 3; (g_58 >= 0); g_58 -= 1)
                { 
                    int32_t *l_1479 = &l_1460;
                    int32_t *l_1481 = &l_1480;
                    int32_t *l_1482 = &g_590;
                    int32_t *l_1483 = &g_71;
                    int32_t *l_1484 = &l_1480;
                    int32_t *l_1485[5][1][5] = {{{(void*)0,&l_1344,&l_1344,(void*)0,&l_1344}},{{&g_5[3],&g_5[3],&l_1460,&g_5[3],&g_5[3]}},{{&l_1344,(void*)0,&l_1344,&l_1344,(void*)0}},{{&g_5[3],&g_71,&g_71,&g_5[3],&g_71}},{{(void*)0,(void*)0,&g_5[2],(void*)0,(void*)0}}};
                    int i, j, k;
                    l_1487++;
                }
                (**g_1303) = (p_36 != (l_1344 = ((*g_286) = p_36)));
                return l_1492;
            }
        }
        else
        { 
            uint32_t *****l_1496[6] = {&l_1493[4][3][2],&l_1493[0][1][1],&l_1493[4][3][2],&l_1493[4][3][2],&l_1493[0][1][1],&l_1493[4][3][2]};
            int64_t **l_1500[7] = {&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4],&g_189[1][2][4]};
            const int32_t **l_1506[3];
            const int32_t ***l_1505 = &l_1506[0];
            int i;
            for (i = 0; i < 3; i++)
                l_1506[i] = &g_63;
            (*g_633) = 0L;
            g_1497 = l_1493[4][3][2];
            (***g_172) = (((*g_179) = (&l_57 == ((*g_1336) = (l_1500[1] = (*g_1336))))) != (safe_lshift_func_uint16_t_u_u(((0xD1D9CA25L >= (((((safe_add_func_uint16_t_u_u(((((((&g_173 != l_1505) > (safe_sub_func_int8_t_s_s(l_1418, 1L))) != l_51.f0) , p_36) || p_36) <= 0xD8F21258L), 2UL)) , p_36) , g_1509) | p_36) > 0xF27DAF504F7FA630LL)) == p_36), p_36)));
        }
        for (g_783 = 0; (g_783 <= 3); g_783 += 1)
        { 
            int64_t l_1525 = (-1L);
            int32_t l_1545 = 0x9C359DF1L;
            int64_t l_1574[4][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            union U0 l_1693 = {0xF00B9C84L};
            int i, j;
        }
    }
    return (*g_119);
}



static int32_t * func_37(const uint64_t  p_38, uint32_t  p_39, uint64_t  p_40, int32_t * p_41, int64_t * p_42)
{ 
    int32_t l_844 = 1L;
    int32_t l_847[4][6][6] = {{{0xEA9904ACL,(-1L),0xC6EDFF34L,0x5D945FBFL,0x28B1E8FDL,1L},{0x175FD553L,0x46E9BF9DL,1L,0x7AF77C4FL,0x612B440CL,(-1L)},{0x46E9BF9DL,1L,0L,0L,1L,0x46E9BF9DL},{0xC6EDFF34L,3L,(-10L),0x93A42B31L,6L,0xEA9904ACL},{0L,0L,3L,0x280F2F9CL,0xE29CA887L,(-8L)},{0L,0x28B1E8FDL,0x280F2F9CL,0x93A42B31L,0L,0x612B440CL}},{{0xC6EDFF34L,6L,0xF47F0E46L,0L,0x280F2F9CL,1L},{0x46E9BF9DL,0xC6EDFF34L,1L,0x7AF77C4FL,0L,1L},{0x175FD553L,1L,(-1L),0x5D945FBFL,1L,0L},{0xEA9904ACL,1L,(-1L),(-1L),1L,0x96671D90L},{(-1L),0x7AF77C4FL,(-10L),0x612B440CL,(-10L),0x7AF77C4FL},{0xDC5631A6L,3L,(-1L),0x280F2F9CL,(-1L),(-1L)}},{{0L,0xACCEF28AL,0xE29CA887L,1L,0L,1L},{3L,0xACCEF28AL,(-1L),3L,(-1L),1L},{1L,3L,(-1L),0xEA9904ACL,(-10L),0x175FD553L},{0x175FD553L,0x7AF77C4FL,0x0118A717L,1L,1L,3L},{0x5D945FBFL,1L,(-1L),(-1L),1L,1L},{1L,1L,(-10L),1L,0L,0x5D945FBFL}},{{(-10L),0xC6EDFF34L,0xBC0655EBL,0x280F2F9CL,0x280F2F9CL,0xBC0655EBL},{6L,6L,1L,1L,0L,0xCC16F7F0L},{0L,0x28B1E8FDL,3L,0xBC0655EBL,0xE29CA887L,1L},{(-1L),1L,0xCC16F7F0L,(-1L),1L,0xBC0655EBL},{(-1L),(-1L),0x28B1E8FDL,0xC6EDFF34L,(-8L),(-1L)},{0xC6EDFF34L,(-8L),(-1L),0x207DFE9EL,(-1L),0xF47F0E46L}}};
    int32_t l_866 = 0x33C61D44L;
    int32_t *l_898[6] = {&g_12[0],&g_12[3],&g_12[0],&g_12[0],&g_12[3],&g_12[0]};
    union U0 *l_899 = (void*)0;
    uint64_t l_913 = 3UL;
    int8_t l_914 = 0x88L;
    int8_t l_918 = 0xEDL;
    uint32_t l_919 = 0x83B3DD4AL;
    int32_t ***l_928 = (void*)0;
    int8_t *l_992 = (void*)0;
    int8_t **l_991[2][7][2] = {{{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992}},{{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992},{&l_992,&l_992}}};
    uint8_t ***l_1002 = &g_801;
    int64_t l_1132 = (-1L);
    int16_t *l_1140[3][5][1] = {{{&g_980[1][2][0]},{&g_980[1][1][1]},{(void*)0},{&g_980[1][2][0]},{(void*)0}},{{&g_980[1][1][1]},{&g_980[1][2][0]},{&g_980[1][2][0]},{&g_980[1][1][1]},{(void*)0}},{{&g_980[1][2][0]},{(void*)0},{&g_980[1][1][1]},{&g_980[1][2][0]},{&g_980[1][2][0]}}};
    const uint16_t *l_1195[5];
    const uint16_t * const *l_1194 = &l_1195[4];
    uint64_t l_1229[4];
    int16_t l_1290[6];
    uint16_t l_1327 = 2UL;
    uint8_t l_1328 = 6UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1195[i] = &g_962;
    for (i = 0; i < 4; i++)
        l_1229[i] = 0x6992263C20AD01FDLL;
    for (i = 0; i < 6; i++)
        l_1290[i] = 0xEFE4L;
    return p_41;
}



static union U0  func_43(int32_t * p_44)
{ 
    int64_t *l_187[4][7][6] = {{{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{&g_58,(void*)0,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{(void*)0,(void*)0,&g_58,&g_58,&g_58,&g_58}},{{&g_58,(void*)0,&g_58,&g_58,&g_58,(void*)0},{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{(void*)0,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58}},{{(void*)0,&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,(void*)0,&g_58,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58},{&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58}},{{&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{&g_58,(void*)0,&g_58,(void*)0,(void*)0,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58,(void*)0},{(void*)0,(void*)0,&g_58,&g_58,&g_58,&g_58}}};
    int64_t **l_188[1][2][1];
    int32_t l_210 = 0L;
    int16_t *l_211 = (void*)0;
    int32_t l_212 = (-1L);
    int32_t l_213[1][1];
    uint8_t *l_214 = &g_215;
    int32_t *l_216 = &g_71;
    union U0 ***l_261 = &g_119;
    int64_t l_381 = 0x66E46234660570D8LL;
    uint16_t *** const l_447 = &g_178;
    uint16_t *** const *l_446 = &l_447;
    int8_t l_545 = 1L;
    int16_t l_555[5] = {0xC4F2L,0xC4F2L,0xC4F2L,0xC4F2L,0xC4F2L};
    uint32_t l_568[6][2][1] = {{{0xA777E9B6L},{0UL}},{{0UL},{0xA777E9B6L}},{{0UL},{0UL}},{{0xA777E9B6L},{0UL}},{{0UL},{0xA777E9B6L}},{{0UL},{0UL}}};
    union U0 *l_634 = &g_56;
    uint32_t l_660[7][4][4] = {{{2UL,4294967291UL,4294967291UL,2UL},{4294967291UL,2UL,4294967295UL,4294967295UL},{4294967291UL,4294967295UL,4294967291UL,0x5BCCD74DL},{2UL,4294967295UL,0x5BCCD74DL,0x5BCCD74DL}},{{4294967295UL,4294967295UL,4294967290UL,4294967295UL},{4294967295UL,2UL,4294967290UL,2UL},{4294967295UL,4294967291UL,0x5BCCD74DL,4294967290UL},{2UL,4294967291UL,4294967291UL,2UL}},{{4294967291UL,2UL,4294967295UL,4294967295UL},{4294967291UL,4294967295UL,4294967291UL,0x5BCCD74DL},{2UL,4294967295UL,0x5BCCD74DL,0x5BCCD74DL},{4294967295UL,4294967295UL,4294967290UL,4294967295UL}},{{4294967295UL,2UL,4294967290UL,2UL},{4294967295UL,4294967291UL,0x5BCCD74DL,4294967290UL},{2UL,4294967291UL,4294967291UL,2UL},{4294967291UL,2UL,4294967295UL,4294967295UL}},{{4294967291UL,4294967295UL,4294967291UL,0x5BCCD74DL},{2UL,4294967295UL,0x5BCCD74DL,0x5BCCD74DL},{4294967295UL,4294967295UL,4294967290UL,4294967295UL},{4294967295UL,2UL,4294967290UL,2UL}},{{4294967295UL,4294967291UL,0x5BCCD74DL,4294967290UL},{2UL,4294967291UL,4294967291UL,2UL},{4294967291UL,2UL,4294967295UL,4294967295UL},{4294967291UL,4294967295UL,4294967291UL,0x5BCCD74DL}},{{2UL,4294967295UL,0x5BCCD74DL,0x5BCCD74DL},{4294967295UL,4294967295UL,4294967290UL,4294967295UL},{4294967295UL,2UL,4294967290UL,2UL},{4294967295UL,4294967291UL,0x5BCCD74DL,4294967290UL}}};
    uint8_t l_685[6];
    int16_t l_766 = 1L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_188[i][j][k] = &l_187[2][0][1];
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_213[i][j] = (-1L);
    }
    for (i = 0; i < 6; i++)
        l_685[i] = 0x14L;
    (***g_172) = ((*l_216) = ((((*l_214) = ((safe_add_func_uint64_t_u_u((++g_147[0]), ((((safe_mul_func_uint8_t_u_u(((((g_190 = (g_189[1][2][4] = l_187[3][2][5])) != (g_191 = &g_58)) >= (safe_sub_func_int32_t_s_s((l_213[0][0] ^= (safe_mul_func_uint8_t_u_u(((p_44 != (void*)0) && (((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((l_210 = ((0x71A0L != g_58) , (l_210 && 1UL))), 8)), (-1L))), g_4[1][3])), l_212)) == 0x4296BABBL) , &g_178) != &g_178), l_212)), 0)), g_113)) < 0xAF432EDFL) , g_58)), l_212))), 0x34A9BD93L))) != 247UL), l_212)) || g_7) & l_212) >= l_212))) , l_213[0][0])) | 0xB1L) < 4L));
    for (g_98 = 0; (g_98 > 19); g_98 = safe_add_func_uint8_t_u_u(g_98, 4))
    { 
        return (**g_119);
    }
    for (g_98 = 0; (g_98 > 26); g_98 = safe_add_func_int64_t_s_s(g_98, 2))
    { 
        int32_t l_249 = 0x2ED5ED8CL;
        uint16_t **l_267 = &g_179;
        uint64_t *l_305 = &g_147[0];
        int32_t l_331 = (-4L);
        int32_t *l_334 = &l_213[0][0];
        int32_t l_356 = 0xF0ED297BL;
        int32_t l_357 = 0x84DC0AC0L;
        int32_t l_358 = 0x85898F27L;
        int32_t l_359 = 0x1106FE50L;
        int32_t l_360 = 1L;
        int32_t l_361 = (-1L);
        int32_t l_362 = (-1L);
        int32_t l_363[7] = {(-8L),(-8L),(-8L),(-8L),(-8L),(-8L),(-8L)};
        int8_t l_376[4][5][5] = {{{0xE5L,(-1L),(-1L),0xE5L,0xE5L},{0xFBL,0x4EL,0xFBL,0x4EL,0xFBL},{0xE5L,0xE5L,(-1L),(-1L),0xE5L},{0x4DL,0x4EL,0x4DL,0x4EL,0x4DL},{0xE5L,(-1L),(-1L),0xE5L,0xE5L}},{{0xFBL,0x4EL,0xFBL,0x4EL,0xFBL},{0xE5L,0xE5L,(-1L),(-1L),0xE5L},{0x4DL,0x4EL,0x4DL,0x4EL,0x4DL},{0xE5L,(-1L),(-1L),0xE5L,0xE5L},{0xFBL,0x4EL,0xFBL,0x4EL,0xFBL}},{{0xE5L,0xE5L,(-1L),(-1L),0xE5L},{0x4DL,0x4EL,0x4DL,0x4EL,0x4DL},{0xE5L,(-1L),(-1L),0xE5L,0xE5L},{0xFBL,0x4EL,0xFBL,0x4EL,0xFBL},{0xE5L,0xE5L,(-1L),(-1L),0xE5L}},{{0x4DL,0x4EL,0x4DL,0x4EL,0x4DL},{0xE5L,(-1L),(-1L),0xE5L,0xE5L},{0xFBL,0x4EL,0xFBL,0x4EL,0xFBL},{0xE5L,0xE5L,(-1L),(-1L),0xE5L},{0x4DL,0x4EL,0x4DL,0x4EL,0x4DL}}};
        int16_t l_396 = 0x19E2L;
        uint8_t *l_400 = &g_215;
        uint32_t *l_504 = &g_287[1];
        union U0 **l_513 = &g_55;
        uint8_t *l_514 = &g_515;
        uint8_t l_546 = 0x2FL;
        int64_t * const *l_578 = &g_189[1][2][4];
        uint16_t ***l_630 = (void*)0;
        uint16_t ****l_629 = &l_630;
        int32_t l_763 = 0xDECC6003L;
        uint64_t l_764 = 6UL;
        const uint32_t l_765 = 0x97E73A65L;
        int i, j, k;
    }
    return (**g_119);
}



static int32_t * func_45(union U0 * p_46, union U0 * p_47, int64_t * p_48, int8_t  p_49, uint64_t  p_50)
{ 
    const int32_t ** volatile *l_64 = &g_62;
    int64_t *l_67 = &g_58;
    int32_t l_69 = 0L;
    int32_t l_73 = (-1L);
    int32_t l_76 = (-2L);
    int32_t l_77 = 0L;
    int8_t l_78[4][3] = {{0xE0L,0xE0L,0xE0L},{0x94L,0x94L,0x94L},{0xE0L,0xE0L,0xE0L},{0x94L,0x94L,0x94L}};
    int32_t l_79 = (-1L);
    int32_t l_80[5][4] = {{(-1L),0x2562E968L,0L,0x2562E968L},{0x2562E968L,0x82584F16L,0L,0L},{(-1L),(-1L),0x2562E968L,0L},{0x5B2801F5L,0x82584F16L,0x5B2801F5L,0x2562E968L},{0x5B2801F5L,0x2562E968L,0x2562E968L,0x5B2801F5L}};
    union U0 *l_92 = &g_56;
    uint32_t *l_97 = &g_98;
    const int32_t l_99 = 0x6E311AEEL;
    int32_t *l_180 = (void*)0;
    int i, j;
    (*l_64) = g_62;
    if ((0xAD92EDCDDCDEDC29LL > ((((safe_rshift_func_int8_t_s_s((&g_58 == l_67), 7)) && (-1L)) & 0xB5DFL) | (((p_50 | ((void*)0 == (*g_62))) , (*g_62)) != (void*)0))))
    { 
        int32_t *l_68 = (void*)0;
        int32_t *l_72[3][6][4] = {{{&g_71,&g_12[0],&g_12[0],&g_71},{&g_71,&g_5[3],&g_7,&g_71},{&g_12[1],&g_71,&g_12[1],&g_71},{(void*)0,(void*)0,(void*)0,&g_71},{&g_12[1],&g_71,&g_12[1],&g_71},{&g_7,&g_5[3],&g_71,&g_71}},{{&g_12[0],&g_12[0],&g_71,(void*)0},{&g_7,&g_5[3],&g_12[1],&g_5[3]},{&g_12[1],&g_12[1],(void*)0,&g_12[1]},{(void*)0,&g_12[1],&g_12[1],&g_5[3]},{&g_12[1],&g_5[3],&g_7,(void*)0},{&g_71,&g_12[0],&g_12[0],&g_71}},{{&g_71,&g_5[3],&g_7,&g_71},{&g_12[1],&g_71,&g_12[1],&g_71},{(void*)0,(void*)0,(void*)0,&g_71},{&g_12[1],&g_71,&g_12[1],&g_71},{&g_7,&g_5[3],&g_71,&g_71},{&g_12[0],&g_71,&g_12[0],&g_5[3]}}};
        int i, j, k;
        l_73 = (l_69 = p_49);
    }
    else
    { 
        int32_t *l_74 = &g_71;
        int32_t *l_75[1];
        int16_t l_81 = 0x865DL;
        uint32_t l_82 = 1UL;
        uint32_t *l_89 = &l_82;
        union U0 ****l_176[5];
        int i;
        for (i = 0; i < 1; i++)
            l_75[i] = &l_69;
        for (i = 0; i < 5; i++)
            l_176[i] = (void*)0;
lbl_100:
        l_82++;
        (*l_74) = (safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((((++(*l_89)) , (l_92 == (void*)0)) != (p_50 < ((((((p_49 != (g_5[3] < ((((((void*)0 != l_97) < l_99) , (void*)0) != (void*)0) != p_49))) & g_4[1][0]) , g_6) == 1UL) && g_2[3]) == 7UL))) && (-1L)), (*l_74))), g_5[3]));
        if (p_50)
            goto lbl_100;
        for (l_76 = 26; (l_76 < (-22)); l_76 = safe_sub_func_int8_t_s_s(l_76, 1))
        { 
            int32_t **l_107 = &l_74;
            uint64_t *l_110[1];
            uint16_t *l_112 = &g_113;
            int32_t l_148 = (-1L);
            int32_t l_156 = (-4L);
            int32_t l_157 = 0xA3B03B6CL;
            int i;
            for (i = 0; i < 1; i++)
                l_110[i] = &g_111;
            if (((((0L & (((((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((*l_112) ^= ((((g_12[0] < (((*l_107) = l_75[0]) == ((*p_46) , (*g_62)))) < ((g_111 = (safe_add_func_uint8_t_u_u(0UL, (((g_5[3] != (-1L)) , g_7) >= 0xA1BC1FB248A18BD6LL)))) != g_71)) < 0xE185DEA65F88FA86LL) || g_12[0])), 0x74A4L)), p_50)) | p_49) < g_12[0]) == g_71) <= 9UL)) && g_3) < 0L) ^ g_2[2]))
            { 
                int8_t l_120 = 1L;
                int32_t l_146 = 0L;
                int32_t l_154[1];
                uint8_t l_159[3];
                int32_t *l_163 = (void*)0;
                int i;
                for (i = 0; i < 1; i++)
                    l_154[i] = (-1L);
                for (i = 0; i < 3; i++)
                    l_159[i] = 0x41L;
                if ((**l_107))
                    break;
                for (l_73 = 0; (l_73 > 22); l_73 = safe_add_func_int8_t_s_s(l_73, 1))
                { 
                    union U0 ***l_116 = (void*)0;
                    int32_t l_143 = (-1L);
                    (*g_117) = l_116;
                    if (l_120)
                        break;
                    (*g_62) = (*g_62);
                    (**l_64) = ((*l_107) = &g_12[3]);
                    l_143 = (safe_lshift_func_uint16_t_u_s((((((((((safe_add_func_int32_t_s_s((**l_107), ((safe_div_func_int8_t_s_s((((safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(0x37L, 6)), (3UL & (safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_6, (((g_12[0] > ((((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(p_50, p_49)), g_58)) & g_7), 14)) || (-1L)) ^ 5L) <= p_50)) <= (**l_107)) & g_12[0]))), 3))))) & 0x70CACEDFL) || g_111), (-1L))) <= p_49))) || g_6) != p_49) , (void*)0) == p_46) != (*l_74)) , 4294967287UL) , g_5[3]) >= 7L), l_143));
                }
                for (p_49 = 28; (p_49 > (-4)); p_49--)
                { 
                    uint64_t l_149[3][3][4] = {{{18446744073709551608UL,1UL,18446744073709551615UL,1UL},{18446744073709551615UL,1UL,9UL,18446744073709551615UL},{0x57CE5D3BFB3928AALL,1UL,0UL,1UL}},{{1UL,1UL,0xA2161173E69D149DLL,0xD72C6485764B5342LL},{0xD404E85F7CE25D3ALL,0x57CE5D3BFB3928AALL,9UL,0xA2161173E69D149DLL},{18446744073709551608UL,0x64FF402FEEB18F66LL,7UL,1UL}},{{18446744073709551608UL,9UL,9UL,18446744073709551608UL},{0xD404E85F7CE25D3ALL,1UL,0xA2161173E69D149DLL,9UL},{1UL,0x64FF402FEEB18F66LL,0UL,0xD72C6485764B5342LL}}};
                    int i, j, k;
                    l_146 |= (0xFAC6FD51L || p_50);
                    g_147[0] = l_146;
                    l_148 = p_49;
                    (*l_107) = (*l_107);
                    --l_149[1][2][2];
                }
                for (l_146 = 0; (l_146 > (-27)); l_146 = safe_sub_func_uint16_t_u_u(l_146, 6))
                { 
                    int8_t l_155 = (-10L);
                    int32_t l_158 = 0xCBDEBE93L;
                    if (p_49)
                        break;
                    ++l_159[0];
                    if (p_50)
                        break;
                }
                if (((**l_107) | (-3L)))
                { 
                    int32_t *l_162[6] = {&l_148,&l_148,&l_148,&l_148,&l_148,&l_148};
                    int i;
                    (*g_62) = (**l_64);
                    return l_163;
                }
                else
                { 
                    int16_t l_164[6][1][7] = {{{0x65AAL,(-1L),0xC3E0L,0x65AAL,0xC3E0L,(-1L),0x65AAL}},{{(-1L),0x7FE2L,0x3F0FL,0x0F24L,0x7FE2L,0x0F24L,0x3F0FL}},{{0x65AAL,0x65AAL,0x1654L,0xBA86L,0xEEF4L,0x1654L,0xEEF4L}},{{0x02F5L,0x3F0FL,0x3F0FL,0x02F5L,0x0F24L,(-1L),0x02F5L}},{{2L,0xEEF4L,0xC3E0L,0xC3E0L,0xEEF4L,2L,(-1L)}},{{1L,0x02F5L,1L,0x7FE2L,0x7FE2L,1L,0x02F5L}}};
                    int i, j, k;
                    l_164[2][0][1] ^= 1L;
                }
            }
            else
            { 
                int32_t *l_167 = &l_148;
                for (l_148 = 0; (l_148 == (-30)); l_148--)
                { 
                    return &g_5[2];
                }
                l_80[3][0] = (safe_add_func_uint16_t_u_u((g_58 | (safe_lshift_func_uint16_t_u_s((4L > g_4[1][3]), 10))), (g_172 != &l_107)));
                (**g_173) = p_49;
                (*g_177) = ((&g_118 != l_176[0]) , &l_112);
                (*l_167) = p_50;
            }
        }
    }
    return l_180;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_12[i], "g_12[i]", print_hash_value);

    }
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_147[i], "g_147[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_175[i][j], "g_175[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_238, "g_238", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_287[i], "g_287[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_372[i], "g_372[i]", print_hash_value);

    }
    transparent_crc(g_395, "g_395", print_hash_value);
    transparent_crc(g_476, "g_476", print_hash_value);
    transparent_crc(g_496, "g_496", print_hash_value);
    transparent_crc(g_515, "g_515", print_hash_value);
    transparent_crc(g_565, "g_565", print_hash_value);
    transparent_crc(g_590, "g_590", print_hash_value);
    transparent_crc(g_697, "g_697", print_hash_value);
    transparent_crc(g_783, "g_783", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_867[i][j], "g_867[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_923, "g_923", print_hash_value);
    transparent_crc(g_962, "g_962", print_hash_value);
    transparent_crc(g_978, "g_978", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_980[i][j][k], "g_980[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1031, "g_1031", print_hash_value);
    transparent_crc(g_1199, "g_1199", print_hash_value);
    transparent_crc(g_1214.f0, "g_1214.f0", print_hash_value);
    transparent_crc(g_1299, "g_1299", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1309[i], "g_1309[i]", print_hash_value);

    }
    transparent_crc(g_1378, "g_1378", print_hash_value);
    transparent_crc(g_1420, "g_1420", print_hash_value);
    transparent_crc(g_1509, "g_1509", print_hash_value);
    transparent_crc(g_1662, "g_1662", print_hash_value);
    transparent_crc(g_1718, "g_1718", print_hash_value);
    transparent_crc(g_1989, "g_1989", print_hash_value);
    transparent_crc(g_1992, "g_1992", print_hash_value);
    transparent_crc(g_2047, "g_2047", print_hash_value);
    transparent_crc(g_2131, "g_2131", print_hash_value);
    transparent_crc(g_2198, "g_2198", print_hash_value);
    transparent_crc(g_2299, "g_2299", print_hash_value);
    transparent_crc(g_2319, "g_2319", print_hash_value);
    transparent_crc(g_2340, "g_2340", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
