// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5a5d5274.c --- cctest case csmith_5a5d5274 (csmith seed 1516065396)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe9df94cc */
/* @exp_ticks 0x20ca */
/* @sim_err 6.84 */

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

// Options:   -s 1516065396 -o /tmp/csmith_gen_jgxurmeu/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int8_t * const  f0;
};


static uint32_t g_20[7][2][3] = {{{18446744073709551615UL,0x530A9BCAL,0x17F4039EL},{0x946B43D2L,0x491BA6B4L,0x946B43D2L}},{{0x3DFAD5BEL,18446744073709551615UL,0x17F4039EL},{18446744073709551611UL,18446744073709551607UL,0UL}},{{0x653B1DABL,18446744073709551615UL,18446744073709551615UL},{0UL,0x491BA6B4L,1UL}},{{0x653B1DABL,0x530A9BCAL,0x653B1DABL},{18446744073709551611UL,18446744073709551615UL,1UL}},{{0x3DFAD5BEL,0x3DFAD5BEL,18446744073709551615UL},{0x946B43D2L,18446744073709551615UL,0UL}},{{18446744073709551615UL,0x530A9BCAL,0x17F4039EL},{0x946B43D2L,0x491BA6B4L,0x946B43D2L}},{{0x3DFAD5BEL,18446744073709551615UL,0x17F4039EL},{18446744073709551611UL,18446744073709551607UL,0UL}}};
static int8_t g_26 = (-1L);
static uint32_t g_28 = 4294967295UL;
static int8_t *g_68 = &g_26;
static uint64_t g_77 = 0x4ED1E22517922C1ELL;
static int32_t g_98[4][7] = {{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)}};
static int32_t * volatile g_97[1][3][4] = {{{&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]},{&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]},{&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]}}};
static int32_t * const  volatile g_99 = &g_98[3][6];
static int32_t * volatile g_106 = (void*)0;
static int32_t * volatile g_108 = &g_98[3][4];
static volatile int64_t g_117 = 0x8ECB2A787E59EB03LL;
static int32_t * volatile g_120 = (void*)0;
static int32_t * volatile g_121 = &g_98[3][6];
static uint8_t g_163[4][1] = {{253UL},{4UL},{253UL},{4UL}};
static uint8_t *g_221 = (void*)0;
static int32_t * volatile g_229 = &g_98[1][2];
static int16_t g_256[7] = {1L,0xFAABL,0xFAABL,1L,0xFAABL,0xFAABL,1L};
static uint32_t **g_263 = (void*)0;
static uint32_t *** volatile g_262[7] = {&g_263,&g_263,&g_263,&g_263,&g_263,&g_263,&g_263};
static union U0 g_269 = {0};
static union U0 *g_268 = &g_269;
static union U0 ** const  volatile g_267 = &g_268;
static volatile union U0 g_275 = {0};
static volatile union U0 * volatile g_274 = &g_275;
static const uint32_t *g_284 = (void*)0;
static const uint32_t **g_283[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t *g_290 = &g_98[2][0];
static int32_t ** volatile g_289 = &g_290;
static union U0 ** volatile g_292 = &g_268;
static int32_t * volatile g_309 = &g_98[0][0];
static int8_t g_324 = 0x7AL;
static volatile int8_t g_399 = 0x9DL;
static volatile int8_t *g_398[1][1][5] = {{{&g_399,&g_399,&g_399,&g_399,&g_399}}};
static volatile int8_t * volatile * const  volatile g_397 = &g_398[0][0][4];
static volatile int8_t * volatile * const  volatile *g_396 = &g_397;
static volatile int8_t * volatile * const  volatile ** volatile g_400 = &g_396;
static uint64_t * volatile * volatile g_432 = (void*)0;
static int32_t ** volatile g_464 = (void*)0;
static int32_t ** volatile g_506 = &g_290;
static int32_t ** volatile g_509 = &g_290;
static int32_t g_511 = 1L;
static uint16_t g_521 = 0x9D26L;
static int64_t g_552[2] = {0xF0A37083E0E3A60ELL,0xF0A37083E0E3A60ELL};
static uint64_t g_600[1][6][5] = {{{0x054F20D8B6239FA3LL,0UL,0xE77A451F7C12372ALL,0UL,0x054F20D8B6239FA3LL},{18446744073709551615UL,0UL,0x9B6AF0F9DC9414E5LL,0x054F20D8B6239FA3LL,0x9B6AF0F9DC9414E5LL},{0x9B6AF0F9DC9414E5LL,0x9B6AF0F9DC9414E5LL,0xE77A451F7C12372ALL,0x054F20D8B6239FA3LL,0xCCB8EF837C0F9AFFLL},{0UL,18446744073709551615UL,18446744073709551615UL,0UL,0x9B6AF0F9DC9414E5LL},{0UL,0x054F20D8B6239FA3LL,18446744073709551610UL,18446744073709551610UL,0x054F20D8B6239FA3LL},{0x9B6AF0F9DC9414E5LL,18446744073709551615UL,18446744073709551610UL,0xE77A451F7C12372ALL,0xE77A451F7C12372ALL}}};
static int8_t g_661 = 1L;
static int8_t * const g_660 = &g_661;
static int8_t * const *g_659[7] = {&g_660,&g_660,&g_660,&g_660,&g_660,&g_660,&g_660};
static const uint64_t g_732[6][2] = {{0UL,0UL},{0xE4D9DE71AADD1EC8LL,0UL},{0UL,0xE4D9DE71AADD1EC8LL},{0UL,0UL},{0xE4D9DE71AADD1EC8LL,0UL},{0UL,0xE4D9DE71AADD1EC8LL}};
static const uint64_t * const g_731 = &g_732[3][1];
static const uint64_t * const *g_730 = &g_731;
static volatile uint16_t g_733 = 8UL;
static int32_t ** volatile g_735 = (void*)0;
static int32_t ** volatile g_736 = (void*)0;
static int32_t ** volatile g_737 = (void*)0;
static int32_t * volatile g_767 = &g_98[3][6];
static int16_t g_776 = (-1L);
static uint32_t g_850[2] = {0xABD7EC58L,0xABD7EC58L};
static uint32_t *g_849[4][1] = {{&g_850[1]},{&g_850[1]},{&g_850[1]},{&g_850[1]}};
static uint32_t ** const *g_855 = (void*)0;
static uint32_t ** const ** volatile g_854 = &g_855;
static int8_t g_859 = (-1L);
static int8_t *g_858 = &g_859;
static int32_t ** volatile g_883 = (void*)0;
static union U0 ** volatile g_886 = (void*)0;
static int64_t g_897[7][3] = {{0L,0L,0L},{0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL},{0L,0L,0L},{0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL},{0L,0L,0L},{0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL,0x7FA1C7D16B89BDACLL},{0L,0L,0L}};
static volatile uint32_t g_971 = 0x306E23EAL;
static uint64_t * const **g_1035 = (void*)0;
static uint64_t * const ***g_1034 = &g_1035;
static uint32_t g_1042 = 18446744073709551606UL;
static int32_t g_1070[5] = {(-4L),(-4L),(-4L),(-4L),(-4L)};
static int32_t * volatile g_1111 = &g_98[3][6];
static volatile int32_t g_1142 = 0x66F4B1E2L;
static union U0 **g_1150[1] = {&g_268};
static union U0 ***g_1149 = &g_1150[0];
static union U0 **** volatile g_1148 = &g_1149;
static uint8_t ** const g_1159 = &g_221;
static uint8_t ** const *g_1158 = &g_1159;
static const int64_t g_1163[1][6] = {{0x706985EC8E52DBA1LL,0x706985EC8E52DBA1LL,0xA13C6F1A316A082ELL,0x706985EC8E52DBA1LL,0x706985EC8E52DBA1LL,0xA13C6F1A316A082ELL}};
static const int64_t g_1165[4] = {0xDAF2E063F45D9943LL,0xDAF2E063F45D9943LL,0xDAF2E063F45D9943LL,0xDAF2E063F45D9943LL};
static int32_t * volatile g_1186 = &g_1070[4];
static const int32_t g_1217 = 0xBBA08DF3L;
static uint32_t ***g_1296 = &g_263;
static uint32_t ****g_1295 = &g_1296;
static uint32_t ***** volatile g_1294[3] = {&g_1295,&g_1295,&g_1295};
static const int8_t g_1301 = 0x2FL;
static int32_t ** volatile g_1350 = &g_290;
static int32_t * volatile g_1370 = &g_98[1][3];
static int32_t ** volatile g_1447[5][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t ** const  volatile g_1448[6] = {&g_290,&g_290,&g_290,&g_290,&g_290,&g_290};
static int32_t ** volatile g_1449 = &g_290;
static uint8_t **g_1462 = &g_221;
static uint8_t ***g_1461 = &g_1462;
static uint8_t ****g_1460[6][4] = {{&g_1461,&g_1461,&g_1461,&g_1461},{&g_1461,&g_1461,&g_1461,&g_1461},{&g_1461,&g_1461,&g_1461,&g_1461},{&g_1461,&g_1461,&g_1461,&g_1461},{&g_1461,&g_1461,&g_1461,&g_1461},{&g_1461,&g_1461,&g_1461,&g_1461}};
static int16_t *g_1498 = &g_256[6];
static int16_t **g_1497 = &g_1498;
static int64_t *g_1575 = &g_552[0];
static uint8_t g_1601 = 0x1DL;
static uint16_t g_1603 = 0x00BCL;
static volatile int8_t **g_1607[5][6][5] = {{{&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][4],(void*)0,&g_398[0][0][0]},{&g_398[0][0][2],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4]},{&g_398[0][0][4],&g_398[0][0][3],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][0]},{(void*)0,&g_398[0][0][4],&g_398[0][0][2],(void*)0,(void*)0},{&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][0]},{&g_398[0][0][0],(void*)0,&g_398[0][0][4],&g_398[0][0][2],(void*)0}},{{&g_398[0][0][4],&g_398[0][0][0],(void*)0,&g_398[0][0][4],(void*)0},{&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4],(void*)0,&g_398[0][0][4]},{&g_398[0][0][2],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][0],&g_398[0][0][4]},{&g_398[0][0][0],(void*)0,&g_398[0][0][2],&g_398[0][0][0],(void*)0},{&g_398[0][0][3],&g_398[0][0][2],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4]},{&g_398[0][0][4],&g_398[0][0][1],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4]}},{{&g_398[0][0][3],&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][2],&g_398[0][0][0]},{&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][2]},{&g_398[0][0][2],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][3],(void*)0},{&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][1],&g_398[0][0][4],&g_398[0][0][4]},{&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][2],&g_398[0][0][3],&g_398[0][0][1]},{&g_398[0][0][0],&g_398[0][0][2],(void*)0,&g_398[0][0][0],(void*)0}},{{&g_398[0][0][0],&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][2],&g_398[0][0][4]},{(void*)0,&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][0]},{&g_398[0][0][4],(void*)0,&g_398[0][0][0],&g_398[0][0][4],(void*)0},{&g_398[0][0][2],&g_398[0][0][4],(void*)0,&g_398[0][0][0],&g_398[0][0][1]},{&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][4]},{(void*)0,&g_398[0][0][2],&g_398[0][0][4],(void*)0,&g_398[0][0][4]}},{{&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][3],&g_398[0][0][4],&g_398[0][0][4]},{&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][2],&g_398[0][0][4]},{(void*)0,&g_398[0][0][4],&g_398[0][0][0],&g_398[0][0][4],&g_398[0][0][4]},{&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][4],(void*)0,&g_398[0][0][1]},{&g_398[0][0][1],&g_398[0][0][0],&g_398[0][0][0],&g_398[0][0][0],(void*)0},{&g_398[0][0][4],&g_398[0][0][1],&g_398[0][0][4],&g_398[0][0][4],&g_398[0][0][0]}}};
static volatile int8_t *** volatile g_1606 = &g_1607[1][4][4];
static volatile int8_t *** volatile *g_1605 = &g_1606;
static uint16_t g_1651 = 1UL;
static uint8_t g_1753[6][3][4] = {{{254UL,1UL,1UL,254UL},{1UL,254UL,1UL,1UL},{254UL,254UL,0xBEL,1UL}},{{1UL,0xBEL,0xBEL,1UL},{0xBEL,1UL,0xBEL,0xBEL},{1UL,1UL,254UL,1UL}},{{1UL,0xBEL,0xBEL,1UL},{0xBEL,1UL,0xBEL,0xBEL},{1UL,1UL,254UL,1UL}},{{1UL,0xBEL,0xBEL,1UL},{0xBEL,1UL,0xBEL,0xBEL},{1UL,1UL,254UL,1UL}},{{1UL,0xBEL,0xBEL,1UL},{0xBEL,1UL,0xBEL,0xBEL},{1UL,1UL,254UL,1UL}},{{1UL,0xBEL,0xBEL,1UL},{0xBEL,1UL,0xBEL,0xBEL},{1UL,1UL,254UL,1UL}}};
static int32_t ** volatile g_1817 = &g_290;
static int64_t g_1850 = 0xE57AC343BBF281ACLL;
static uint64_t *g_1858 = &g_600[0][1][1];
static uint64_t **g_1857 = &g_1858;
static uint64_t ***g_1856 = &g_1857;
static volatile uint64_t g_1871 = 0x5B1931C8548B92DDLL;
static volatile uint64_t *g_1870 = &g_1871;
static volatile uint64_t g_1960 = 18446744073709551607UL;
static int8_t g_1963 = 0x92L;



static int16_t  func_1(void);
static uint16_t  func_14(uint32_t  p_15, uint8_t  p_16, int8_t * p_17, const int8_t * p_18, int8_t * p_19);
static int32_t  func_30(uint32_t * p_31, uint32_t * p_32, uint64_t  p_33);
static uint32_t * func_34(uint32_t * const  p_35, uint32_t * p_36, uint16_t  p_37);
static uint32_t * const  func_38(uint32_t * p_39, int8_t * p_40, uint32_t * p_41);
static uint32_t * func_42(uint32_t  p_43, int64_t  p_44, const int8_t * p_45, uint8_t  p_46);
static int64_t  func_49(uint32_t * const  p_50, uint32_t * p_51, int8_t * p_52, int32_t  p_53, int8_t * p_54);
static uint32_t * func_55(uint32_t  p_56, int64_t  p_57, uint32_t * p_58, int8_t  p_59);




static int16_t  func_1(void)
{ 
    int32_t l_7[3];
    int8_t *l_25 = &g_26;
    uint32_t *l_27[5][3] = {{&g_28,(void*)0,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28}};
    int8_t *l_29 = (void*)0;
    int32_t *l_1803[5] = {&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]};
    uint32_t l_1810 = 1UL;
    int16_t l_1845 = 1L;
    uint8_t l_1853 = 0xE2L;
    uint32_t ** const **l_1899 = &g_855;
    uint8_t l_1933 = 0xF6L;
    const uint64_t l_1955 = 18446744073709551606UL;
    uint16_t l_1962 = 0x6143L;
    uint32_t l_1965 = 0xCB5C5EADL;
    uint32_t l_1982 = 0xC3106314L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_7[i] = 0xC4C8D3C8L;
    g_1070[4] |= ((safe_sub_func_int8_t_s_s(((~(safe_rshift_func_uint8_t_u_u(l_7[2], ((((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(func_14((l_7[1] != ((g_20[1][1][1] != ((g_28 |= (0x93FE6966L ^ (((g_20[1][1][1] ^ (safe_div_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((18446744073709551615UL && l_7[2]), l_7[2])) == g_20[1][1][1]), l_7[0]))) , l_25) != l_25))) , g_20[5][1][1])) , l_7[2])), l_7[2], l_25, l_25, l_29), g_552[0])), g_1601)), (*g_1498))) , l_29) == (void*)0) ^ l_7[2])))) >= (**g_509)), l_7[2])) & l_7[2]);
    for (g_1603 = 10; (g_1603 == 12); g_1603++)
    { 
        int32_t l_1806 = 0x275988E5L;
        int32_t l_1807 = 0xD1ED3163L;
        int32_t l_1808 = (-1L);
        int32_t l_1809 = 0x11DEED84L;
        int32_t **l_1813[6];
        uint64_t l_1814 = 5UL;
        uint32_t *l_1815 = &g_28;
        uint16_t l_1855 = 4UL;
        uint64_t * const *l_1863 = &g_1858;
        uint64_t * const **l_1862 = &l_1863;
        int i;
        for (i = 0; i < 6; i++)
            l_1813[i] = &g_290;
        --l_1810;
        if ((*g_309))
            break;
    }
    return (**g_1497);
}



static uint16_t  func_14(uint32_t  p_15, uint8_t  p_16, int8_t * p_17, const int8_t * p_18, int8_t * p_19)
{ 
    int64_t l_60 = 0x72B46FAC5ADF6F6DLL;
    int8_t *l_63 = &g_26;
    int8_t **l_64 = &l_63;
    int8_t *l_66 = (void*)0;
    int8_t **l_65[6][5][6] = {{{(void*)0,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,(void*)0,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{(void*)0,&l_66,&l_66,&l_66,&l_66,&l_66}},{{&l_66,&l_66,&l_66,&l_66,(void*)0,&l_66},{&l_66,&l_66,&l_66,(void*)0,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{(void*)0,&l_66,&l_66,&l_66,(void*)0,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66}},{{&l_66,&l_66,&l_66,(void*)0,&l_66,&l_66},{&l_66,&l_66,(void*)0,(void*)0,&l_66,&l_66},{&l_66,&l_66,(void*)0,&l_66,&l_66,(void*)0},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{(void*)0,&l_66,&l_66,&l_66,&l_66,&l_66}},{{&l_66,(void*)0,&l_66,(void*)0,&l_66,&l_66},{&l_66,(void*)0,&l_66,&l_66,&l_66,(void*)0},{&l_66,&l_66,(void*)0,&l_66,&l_66,&l_66},{(void*)0,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,(void*)0,&l_66,&l_66,&l_66}},{{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,(void*)0,(void*)0},{&l_66,(void*)0,&l_66,&l_66,&l_66,(void*)0},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66}},{{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,(void*)0,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,&l_66},{&l_66,&l_66,&l_66,&l_66,&l_66,(void*)0},{&l_66,&l_66,&l_66,&l_66,&l_66,(void*)0}}};
    int8_t *l_67 = &g_26;
    const int8_t *l_852 = (void*)0;
    uint32_t *l_857 = &g_850[0];
    uint32_t *l_860 = (void*)0;
    uint32_t l_1385 = 18446744073709551615UL;
    uint32_t * const *l_1395 = &l_860;
    uint32_t * const **l_1394 = &l_1395;
    uint32_t * const ***l_1393 = &l_1394;
    int32_t l_1407 = 1L;
    int32_t l_1410 = 0x8E02A876L;
    int32_t l_1431[3];
    union U0 l_1473 = {0};
    uint8_t **** const l_1486 = &g_1461;
    uint64_t *l_1488 = &g_600[0][5][4];
    uint64_t **l_1487 = &l_1488;
    uint32_t l_1502 = 0x00981BB6L;
    union U0 **l_1527[6] = {&g_268,&g_268,&g_268,&g_268,&g_268,&g_268};
    int32_t **l_1537 = &g_290;
    int32_t ***l_1536 = &l_1537;
    int16_t **l_1543 = &g_1498;
    int16_t ***l_1544 = (void*)0;
    union U0 **l_1545 = (void*)0;
    uint8_t ****l_1553[1];
    uint8_t *****l_1554 = &g_1460[1][1];
    uint8_t *****l_1555 = &l_1553[0];
    uint8_t *****l_1556[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t ****l_1557 = &g_1461;
    uint64_t l_1558 = 18446744073709551613UL;
    int64_t *l_1559 = &g_897[0][1];
    int16_t *l_1560 = &g_776;
    int64_t *l_1561 = &g_552[0];
    int32_t *l_1562[7][2] = {{(void*)0,&g_1070[1]},{&g_1070[1],&g_1070[1]},{(void*)0,&g_1070[1]},{&l_1410,&l_1410},{&l_1410,&g_1070[1]},{(void*)0,&g_1070[1]},{&g_1070[1],&g_1070[1]}};
    uint32_t l_1563 = 4294967295UL;
    int32_t *l_1604 = &g_1070[4];
    const uint8_t ****l_1627 = (void*)0;
    uint8_t l_1721 = 7UL;
    int32_t l_1772 = 0x48B37B39L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1431[i] = 0L;
    for (i = 0; i < 1; i++)
        l_1553[i] = &g_1461;
    for (g_28 = 0; (g_28 <= 1); g_28 += 1)
    { 
        return p_15;
    }
    return g_600[0][0][1];
}



static int32_t  func_30(uint32_t * p_31, uint32_t * p_32, uint64_t  p_33)
{ 
    int32_t **l_1000 = &g_290;
    int16_t *l_1001 = &g_776;
    int32_t l_1002 = 0x7C7B24B4L;
    uint32_t ***l_1010 = (void*)0;
    int32_t l_1021 = 0L;
    int32_t l_1022 = 0x40C7A765L;
    int32_t l_1023[2];
    uint16_t l_1046 = 3UL;
    int8_t **l_1137 = &g_858;
    int8_t **l_1141 = &g_858;
    int64_t *l_1175 = &g_897[3][1];
    uint64_t *l_1184 = &g_600[0][1][1];
    uint64_t **l_1183[3];
    int64_t l_1209[4][1][2];
    uint8_t **l_1261[2][6];
    const int8_t l_1289 = 0xB3L;
    union U0 *l_1290 = &g_269;
    uint32_t l_1302 = 18446744073709551613UL;
    int8_t l_1326 = 0L;
    int16_t l_1329 = 1L;
    int32_t l_1339 = 0x2C1E671FL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1023[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_1183[i] = &l_1184;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_1209[i][j][k] = 0L;
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_1261[i][j] = &g_221;
    }
    (*l_1000) = (void*)0;
    if ((&g_256[6] != (l_1001 = &g_256[0])))
    { 
        union U0 l_1008 = {0};
        uint32_t l_1011[2];
        int32_t l_1012[6][7][3] = {{{(-9L),0L,0x4193373DL},{0xD738FE3BL,0x91376227L,(-3L)},{0L,0x1A778209L,(-1L)},{7L,0xD738FE3BL,(-3L)},{0x734E085DL,0x22FF76D4L,0x4193373DL},{0L,0xE1B51680L,1L},{0x0CBD5653L,0x91376227L,0x0263817AL}},{{(-9L),5L,(-1L)},{0x22FF76D4L,0x0CBD5653L,(-3L)},{0x22FF76D4L,7L,0x0CBD5653L},{(-9L),0xD738FE3BL,0xD738FE3BL},{0x0CBD5653L,1L,0x1C649FF8L},{0L,0x1A778209L,0x74EE8FF3L},{0x734E085DL,0x0CBD5653L,0x0263817AL}},{{7L,0xB58A3D46L,0x4193373DL},{0L,0x0CBD5653L,0xD738FE3BL},{0xD738FE3BL,0x1A778209L,(-1L)},{(-9L),1L,0L},{0x734E085DL,0xD738FE3BL,0x1C649FF8L},{0xB58A3D46L,7L,1L},{(-1L),0x0CBD5653L,1L}},{{0xE1B51680L,5L,0x1C649FF8L},{0L,0x91376227L,0L},{0x22FF76D4L,0xE1B51680L,(-1L)},{7L,0x22FF76D4L,0xD738FE3BL},{(-1L),0xD738FE3BL,0x4193373DL},{0L,0x1A778209L,0x0263817AL},{(-1L),0x91376227L,0x74EE8FF3L}},{{7L,0L,0x1C649FF8L},{0x22FF76D4L,0x734E085DL,0xD738FE3BL},{0L,0xE1B51680L,0x0CBD5653L},{0xE1B51680L,1L,(-3L)},{(-1L),0xB58A3D46L,0x0263817AL},{0x4193373DL,0L,0x91376227L},{0x990DB5EBL,0x990DB5EBL,(-1L)}},{{(-3L),(-1L),0x74EE8FF3L},{0L,6L,5L},{0x3825D249L,0x22FF76D4L,0xBBF20079L},{0xD738FE3BL,0L,5L},{0x990DB5EBL,0L,0x74EE8FF3L},{0x1C649FF8L,0L,(-1L)},{(-1L),6L,0x91376227L}}};
        uint64_t l_1025 = 0x0BD37318D9A4E6E0LL;
        uint64_t * const l_1033 = &l_1025;
        uint64_t * const *l_1032 = &l_1033;
        uint64_t * const **l_1031 = &l_1032;
        uint64_t * const ***l_1030 = &l_1031;
        uint32_t * const *l_1056 = &g_849[2][0];
        uint16_t *l_1068[6] = {&l_1046,&l_1046,&g_521,&l_1046,&l_1046,&g_521};
        uint16_t **l_1067 = &l_1068[4];
        int8_t *l_1076[2];
        uint32_t l_1121 = 0x55DA7D90L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1011[i] = 0x8899CDB9L;
        for (i = 0; i < 2; i++)
            l_1076[i] = &g_661;
        if (l_1002)
        { 
            uint32_t ****l_1004 = (void*)0;
            uint32_t *****l_1003 = &l_1004;
            uint32_t ***l_1007 = &g_263;
            uint32_t ****l_1006[1];
            uint32_t *****l_1005 = &l_1006[0];
            int32_t l_1009 = 0x597C2B01L;
            int32_t l_1020 = (-3L);
            int32_t l_1024 = 1L;
            int i;
            for (i = 0; i < 1; i++)
                l_1006[i] = &l_1007;
            l_1011[1] ^= (((((*l_1003) = (void*)0) != ((*l_1005) = (void*)0)) , ((l_1008 , (4294967295UL | (l_1008 , 8L))) , (((((l_1009 | p_33) , l_1010) == l_1010) >= p_33) | l_1009))) , p_33);
            l_1012[4][2][0] = l_1011[1];
            for (g_26 = (-8); (g_26 <= 29); ++g_26)
            { 
                return (*g_767);
            }
            for (g_521 = 9; (g_521 > 43); g_521 = safe_add_func_uint32_t_u_u(g_521, 6))
            { 
                int32_t *l_1017 = (void*)0;
                int32_t *l_1018 = &l_1009;
                int32_t *l_1019[3][7] = {{&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002},{&l_1012[3][5][1],&l_1012[3][5][1],&l_1012[3][5][1],&l_1012[3][5][1],&l_1012[3][5][1],&l_1012[3][5][1],&l_1012[3][5][1]},{&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002}};
                int i, j;
                --l_1025;
            }
        }
        else
        { 
            uint32_t l_1052 = 0UL;
            int64_t l_1054 = 0x19D5EBEB8A3B4ED5LL;
            int8_t **l_1082 = &g_68;
            int8_t ***l_1081 = &l_1082;
            int32_t l_1086 = (-8L);
            uint32_t ***l_1106 = &g_263;
            int32_t l_1107 = 0x17D47FCBL;
            int32_t *l_1112 = &l_1107;
            int32_t *l_1113 = &l_1012[4][2][0];
            int32_t *l_1114 = &g_98[3][6];
            int32_t *l_1115 = &l_1023[1];
            int32_t *l_1116 = &l_1012[4][5][1];
            int32_t *l_1117 = &g_98[2][5];
            int32_t *l_1118 = &l_1021;
            int32_t *l_1119 = &l_1022;
            int32_t *l_1120[7][5][7] = {{{&g_1070[4],&g_98[3][6],&l_1023[0],(void*)0,&l_1023[0],&g_98[3][6],&g_1070[4]},{(void*)0,&l_1021,&l_1022,&l_1086,(void*)0,&l_1023[1],&l_1021},{(void*)0,&g_98[3][6],&l_1002,&l_1012[4][0][2],(void*)0,&l_1012[4][0][2],&l_1002},{(void*)0,(void*)0,&l_1022,&l_1021,(void*)0,&l_1002,&l_1021},{&l_1023[0],&g_98[3][6],&l_1023[0],&l_1012[4][0][2],&g_1070[4],&g_98[3][6],&g_1070[4]}},{{&l_1086,&l_1021,&l_1021,&l_1086,(void*)0,&l_1022,&l_1023[1]},{(void*)0,(void*)0,&l_1012[4][2][0],(void*)0,(void*)0,&g_98[3][6],&l_1012[4][2][0]},{&l_1002,(void*)0,&l_1021,&l_1021,(void*)0,&l_1002,&l_1023[1]},{&g_1070[4],&l_1012[4][0][2],&l_1023[0],&g_98[3][6],&l_1023[0],&l_1012[4][0][2],&g_1070[4]},{&l_1002,&l_1021,&l_1023[1],&l_1086,&l_1086,&l_1023[1],&l_1021}},{{(void*)0,&l_1012[4][0][2],&l_1002,&g_98[3][6],(void*)0,&g_98[3][6],&l_1002},{&l_1086,(void*)0,&l_1023[1],&l_1021,&l_1002,&l_1002,&l_1021},{&l_1023[0],(void*)0,&l_1023[0],&g_98[3][6],&g_1070[4],(void*)0,&g_1070[4]},{(void*)0,&l_1021,&l_1021,&l_1086,&l_1002,&l_1022,&l_1022},{(void*)0,&g_98[3][6],&l_1012[4][2][0],&g_98[3][6],(void*)0,(void*)0,&l_1012[4][2][0]}},{{(void*)0,(void*)0,&l_1021,&l_1021,&l_1086,&l_1002,&l_1022},{&g_1070[4],&g_98[3][6],&l_1023[0],(void*)0,&l_1023[0],&g_98[3][6],&g_1070[4]},{(void*)0,&l_1021,&l_1022,&l_1086,(void*)0,&l_1023[1],&l_1021},{(void*)0,&g_98[3][6],&l_1002,&l_1012[4][0][2],(void*)0,&l_1012[4][0][2],&l_1002},{(void*)0,(void*)0,&l_1022,&l_1021,(void*)0,&l_1002,&l_1021}},{{&l_1023[0],&g_98[3][6],&l_1023[0],&l_1012[4][0][2],&g_1070[4],&g_98[3][6],&g_1070[4]},{&l_1086,&l_1021,&l_1021,&l_1086,(void*)0,&l_1022,&l_1023[1]},{(void*)0,(void*)0,&l_1012[4][2][0],(void*)0,(void*)0,&g_98[3][6],&l_1012[4][2][0]},{&l_1002,(void*)0,&l_1021,&l_1021,(void*)0,&l_1002,&l_1023[1]},{&g_1070[4],&l_1012[4][0][2],&l_1023[0],&g_98[3][6],&l_1023[0],&l_1012[4][0][2],&g_1070[4]}},{{&l_1002,&l_1021,&l_1023[1],&l_1086,&l_1086,&l_1023[1],&l_1021},{(void*)0,&l_1012[4][0][2],&l_1002,&g_98[3][6],(void*)0,&g_98[3][6],&l_1002},{&l_1086,(void*)0,&l_1023[1],&l_1021,&l_1002,&l_1002,&l_1021},{&l_1023[0],(void*)0,&l_1023[0],&g_98[3][6],&g_1070[4],(void*)0,&g_1070[4]},{(void*)0,&l_1021,&l_1021,&l_1086,&l_1002,&l_1022,&l_1022}},{{(void*)0,&g_98[3][6],&l_1012[4][2][0],&g_98[3][6],(void*)0,(void*)0,&l_1012[4][2][0]},{(void*)0,(void*)0,&l_1021,&l_1021,&l_1086,&l_1002,&l_1022},{&g_1070[4],&g_98[3][6],&l_1023[0],(void*)0,&l_1023[0],&g_98[3][6],&g_1070[4]},{(void*)0,&l_1021,&l_1022,&l_1086,(void*)0,&l_1023[1],&l_1021},{(void*)0,&g_98[3][6],&l_1002,&l_1012[4][0][2],(void*)0,&l_1012[4][0][2],&l_1002}}};
            int i, j, k;
            for (l_1022 = 27; (l_1022 <= 23); --l_1022)
            { 
                uint32_t l_1040 = 0UL;
                uint32_t ****l_1044 = &l_1010;
                uint32_t *****l_1043[4] = {&l_1044,&l_1044,&l_1044,&l_1044};
                int32_t l_1053 = (-7L);
                int32_t *l_1057[4][5] = {{(void*)0,(void*)0,(void*)0,&g_98[0][0],&g_98[3][6]},{&l_1022,&g_98[1][0],&g_98[3][6],&g_98[1][0],&l_1022},{(void*)0,&g_98[1][0],(void*)0,&l_1022,(void*)0},{(void*)0,(void*)0,&g_98[3][6],&l_1022,&l_1021}};
                int i, j;
                g_1034 = l_1030;
                for (g_661 = (-17); (g_661 >= (-10)); ++g_661)
                { 
                    uint32_t *l_1039 = &g_20[1][1][1];
                    uint32_t *l_1041 = &g_1042;
                    uint32_t ** const ***l_1045 = (void*)0;
                    int32_t *l_1055 = &l_1002;
                    uint16_t **l_1069 = &l_1068[3];
                    (*l_1055) = ((safe_unary_minus_func_uint16_t_u(((((((((*l_1041) ^= (l_1040 |= ((*l_1039) |= p_33))) , (l_1043[3] == l_1045)) & p_33) > (l_1046 <= (+((((8L < ((safe_lshift_func_int16_t_s_u(((*l_1001) = (safe_rshift_func_uint16_t_u_u(((l_1052 != l_1053) , l_1025), l_1011[1]))), p_33)) && (*g_99))) ^ l_1054) , l_1001) == (void*)0)))) , 0xB86FC7AA4B759AF0LL) >= p_33) >= l_1052))) ^ l_1012[4][3][1]);
                    l_1056 = l_1056;
                    l_1057[1][3] = func_38(p_31, &g_26, &l_1011[1]);
                    l_1002 = p_33;
                    g_1070[4] ^= (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(0x9370L, (safe_mod_func_int16_t_s_s(((~(((p_33 , (*g_99)) | l_1054) || l_1052)) < ((l_1067 != (((p_33 <= (*g_858)) || g_20[1][1][1]) , l_1069)) < 0x8076116FFF325414LL)), (*l_1055))))), g_776)), 1L));
                }
                for (l_1054 = 0; (l_1054 < (-2)); l_1054 = safe_sub_func_uint32_t_u_u(l_1054, 2))
                { 
                    int8_t *l_1073[4][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_859,&g_324,(void*)0,&g_324,&g_859,(void*)0,&g_859},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_324,(void*)0,&g_859,&g_859,&g_859,(void*)0}};
                    int8_t *l_1074 = &g_324;
                    int8_t **l_1075 = (void*)0;
                    uint8_t *l_1083 = &g_163[2][0];
                    int i, j;
                    l_1012[3][6][0] |= (&g_733 == (((l_1073[3][3] != (l_1076[1] = l_1074)) < (safe_div_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((0xE6BEL > (((*l_1083) = ((void*)0 == l_1081)) | (safe_rshift_func_uint8_t_u_u(g_552[0], 1)))), (****g_1034))), p_33))) , (void*)0));
                    l_1086 |= ((*g_396) == (void*)0);
                    return (*g_229);
                }
                for (g_77 = 15; (g_77 <= 48); g_77 = safe_add_func_uint16_t_u_u(g_77, 3))
                { 
                    int16_t l_1095 = 0xE0DCL;
                    int32_t l_1108 = 0L;
                    l_1012[0][4][1] = (*g_108);
                    l_1108 = (l_1107 |= (safe_sub_func_int8_t_s_s(((l_1086 = ((**l_1056)++)) | l_1052), ((((safe_unary_minus_func_int32_t_s((!(l_1095 >= (safe_sub_func_uint16_t_u_u((((((safe_mul_func_uint8_t_u_u(((((((((((-8L) >= ((safe_rshift_func_uint16_t_u_u((g_521 |= (safe_sub_func_uint16_t_u_u(g_552[1], ((*g_731) | ((void*)0 != l_1106))))), 4)) > 0x96E71F96L)) > (****g_400)) == l_1012[4][2][0]) != (*g_731)) && p_33) || l_1052) && l_1095) , (**g_397)) , p_33), 4L)) <= p_33) | 0x1F4F9EE283872D81LL) , l_1095) , 1UL), p_33)))))) <= l_1011[1]) , 0L) | l_1052))));
                    return p_33;
                }
            }
            (*g_1111) = (safe_lshift_func_uint16_t_u_s((l_1086 = g_163[2][0]), 12));
            l_1121--;
        }
    }
    else
    { 
        int32_t * const l_1124 = &g_98[1][3];
        int32_t **l_1125 = &g_290;
        int8_t **l_1136 = &g_858;
        int8_t ***l_1135 = &l_1136;
        int8_t ***l_1138 = &l_1137;
        int8_t **l_1140[6] = {&g_68,&g_68,&g_858,&g_68,&g_68,&g_858};
        int8_t ***l_1139 = &l_1140[3];
        union U0 ***l_1147 = (void*)0;
        uint16_t *l_1157[4];
        uint16_t * const *l_1156 = &l_1157[3];
        int64_t *l_1166[7];
        uint8_t **l_1170 = &g_221;
        uint8_t ***l_1169 = &l_1170;
        uint32_t l_1210[1][6][7] = {{{4294967295UL,0xCB7E1A2FL,0xCB7E1A2FL,4294967295UL,4294967295UL,0xCB7E1A2FL,0xCB7E1A2FL},{0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL},{4294967295UL,4294967295UL,0xCB7E1A2FL,0xCB7E1A2FL,4294967295UL,4294967295UL,0xCB7E1A2FL},{4294967295UL,0x1F18E4E6L,4294967295UL,0x1F18E4E6L,4294967295UL,0x1F18E4E6L,4294967295UL},{4294967295UL,0xCB7E1A2FL,0xCB7E1A2FL,4294967295UL,4294967295UL,0xCB7E1A2FL,0xCB7E1A2FL},{0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL,0x1F18E4E6L,0xBAEFB75EL}}};
        uint64_t l_1226[4][4] = {{0UL,0xA5771D57A2D15611LL,18446744073709551615UL,18446744073709551615UL},{0x1E8EDE04694BC050LL,0x1E8EDE04694BC050LL,0UL,18446744073709551615UL},{0x245A0702B75404A0LL,0xA5771D57A2D15611LL,0x245A0702B75404A0LL,0UL},{0x245A0702B75404A0LL,0UL,0UL,0x245A0702B75404A0LL}};
        uint32_t ****l_1297 = &l_1010;
        const int8_t *l_1300[3][6][5] = {{{(void*)0,&g_1301,(void*)0,&g_1301,(void*)0},{&g_1301,&l_1289,&g_1301,&l_1289,&g_1301},{(void*)0,&g_1301,&g_1301,&g_1301,&g_1301},{(void*)0,&l_1289,&g_1301,&g_1301,&g_1301},{&g_1301,(void*)0,(void*)0,&g_1301,&g_1301},{&g_1301,&g_1301,&l_1289,&l_1289,&g_1301}},{{&g_1301,(void*)0,&g_1301,(void*)0,(void*)0},{&g_1301,&l_1289,&g_1301,&l_1289,&g_1301},{&g_1301,&g_1301,(void*)0,&g_1301,&g_1301},{&g_1301,&l_1289,(void*)0,&g_1301,(void*)0},{&g_1301,&g_1301,(void*)0,&g_1301,&l_1289},{&g_1301,&g_1301,&g_1301,&l_1289,(void*)0}},{{&g_1301,&g_1301,&g_1301,&g_1301,&g_1301},{(void*)0,&g_1301,&l_1289,&g_1301,&g_1301},{(void*)0,&g_1301,(void*)0,&g_1301,(void*)0},{&g_1301,&l_1289,&g_1301,&l_1289,&g_1301},{(void*)0,&g_1301,&g_1301,&g_1301,&g_1301},{(void*)0,&l_1289,&g_1301,&g_1301,&g_1301}}};
        int32_t l_1317 = 0x4D1D61C4L;
        int32_t l_1318 = 0L;
        int32_t l_1319 = 2L;
        int32_t l_1320[4];
        uint8_t l_1330[5];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1157[i] = &l_1046;
        for (i = 0; i < 7; i++)
            l_1166[i] = &g_552[1];
        for (i = 0; i < 4; i++)
            l_1320[i] = 0xF64C8117L;
        for (i = 0; i < 5; i++)
            l_1330[i] = 0x1CL;
        (*l_1125) = l_1124;
        for (g_28 = 0; (g_28 != 48); g_28++)
        { 
            (*g_267) = (void*)0;
            if (p_33)
                continue;
        }
        if (((safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((~((**l_1000) ^ 0x45L)), 3)), (**l_1000))), 11)) != (((((((*l_1135) = &g_858) == ((*l_1138) = l_1137)) , (void*)0) != (l_1141 = ((*l_1139) = ((p_33 > p_33) , &g_68)))) < 7UL) , g_1142)))
        { 
            int32_t l_1145 = 0x191D646AL;
            uint16_t *l_1155 = (void*)0;
            uint16_t **l_1154 = &l_1155;
            int64_t *l_1185 = &g_552[0];
            int32_t l_1190 = 1L;
            int32_t l_1225 = 6L;
            uint8_t **l_1262 = &g_221;
            uint16_t l_1265 = 65535UL;
lbl_1221:
            if ((safe_mod_func_uint32_t_u_u(l_1145, 0x10476E40L)))
            { 
                uint16_t l_1146 = 5UL;
                const int64_t *l_1164 = &g_1165[0];
                int64_t *l_1168[6][6] = {{&g_897[0][0],&g_897[3][1],&g_552[0],&g_897[3][1],&g_897[0][0],&g_897[0][0]},{&g_552[1],&g_897[3][1],&g_897[3][1],&g_552[1],(void*)0,&g_552[1]},{&g_552[1],(void*)0,&g_552[1],&g_897[3][1],&g_897[3][1],&g_552[1]},{&g_897[0][0],&g_897[0][0],&g_897[3][1],&g_552[0],&g_897[3][1],&g_897[0][0]},{&g_897[3][1],(void*)0,&g_552[0],&g_552[0],(void*)0,&g_897[3][1]},{&g_897[0][0],&g_897[3][1],&g_552[0],&g_897[3][1],&g_897[0][0],&g_897[0][0]}};
                const uint16_t l_1211 = 0xE9D2L;
                int32_t *l_1212 = &l_1023[1];
                int i, j;
                if (l_1146)
                { 
                    uint8_t ** const **l_1160 = &g_1158;
                    const int64_t *l_1162 = &g_1163[0][4];
                    const int64_t **l_1161 = &l_1162;
                    int64_t **l_1167[1][5];
                    int32_t l_1172[5];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1167[i][j] = &l_1166[4];
                    }
                    for (i = 0; i < 5; i++)
                        l_1172[i] = (-1L);
                    (*g_1148) = l_1147;
                    if (p_33)
                        goto lbl_1171;
lbl_1171:
                    (**l_1125) = ((safe_unary_minus_func_int32_t_s((safe_sub_func_int8_t_s_s((l_1154 == l_1156), ((((*l_1001) = (-6L)) != (((*l_1160) = g_1158) == (((l_1164 = ((*l_1161) = &g_552[0])) != (l_1168[1][4] = l_1166[4])) , l_1169))) < 0x0BL))))) ^ (**l_1000));
                    l_1172[1] = ((*g_121) &= 0x7DCDF786L);
                }
                else
                { 
                    int64_t *l_1176[2];
                    int32_t l_1187 = 0x60308A71L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1176[i] = &g_897[3][1];
                    (*g_1186) = (p_33 && (((3UL ^ 0UL) <= ((**l_1000) &= p_33)) , (((l_1176[0] = l_1175) != ((safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(((g_661 , (void*)0) != l_1183[1]), (**l_1000))) > p_33), (-1L))), 4)) , l_1185)) >= g_776)));
                    (**l_1125) = l_1187;
                    return (*g_99);
                }
                (*l_1212) &= (safe_mod_func_int64_t_s_s((((((((l_1190 && (-7L)) , l_1145) <= (safe_unary_minus_func_int16_t_s(((safe_sub_func_uint8_t_u_u((((0xBEL == ((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0x6EDDL, (1UL != (((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((((!(safe_div_func_int8_t_s_s((-1L), l_1209[2][0][0]))) & l_1210[0][2][6]) < 255UL) < p_33), (**l_1125))) == l_1190), (****g_400))), l_1145)) >= p_33) | (**l_1125))))), l_1146)) || p_33), 1)) , (-1L))) || 0xCDBDA4188ACC3D30LL) , 0x66L), l_1211)) , (**l_1125))))) == p_33) > 0x24906CAD566E89A2LL) , p_32) != p_32), l_1145));
            }
            else
            { 
                for (g_77 = 0; (g_77 >= 12); g_77++)
                { 
                    const int32_t *l_1216 = &g_1217;
                    const int32_t **l_1215 = &l_1216;
                    const int32_t *l_1218 = &l_1022;
                    l_1218 = ((*l_1215) = p_32);
                    (*l_1124) = (-9L);
                }
                for (l_1002 = (-1); (l_1002 >= (-11)); l_1002 = safe_sub_func_uint16_t_u_u(l_1002, 6))
                { 
                    return (*g_309);
                }
            }
            for (l_1002 = 0; (l_1002 >= 0); l_1002 -= 1)
            { 
                int32_t *l_1222 = &l_1190;
                int32_t *l_1223 = &l_1023[1];
                int32_t *l_1224[4][5][2] = {{{&g_1070[4],(void*)0},{&l_1145,(void*)0},{(void*)0,&l_1023[0]},{&l_1023[0],&l_1023[0]},{(void*)0,(void*)0}},{{&l_1145,(void*)0},{&g_1070[4],(void*)0},{(void*)0,&g_1070[4]},{&l_1021,&l_1022},{&l_1021,&g_1070[4]}},{{(void*)0,(void*)0},{&g_1070[4],(void*)0},{&l_1145,(void*)0},{(void*)0,&l_1023[0]},{&l_1023[0],&l_1190}},{{&l_1023[0],(void*)0},{&l_1021,(void*)0},{&l_1022,&l_1023[0]},{&l_1145,&l_1022},{(void*)0,&l_1021}}};
                int64_t l_1236 = 0x0C900C651516504ALL;
                union U0 l_1250 = {0};
                int i, j, k;
                if (l_1190)
                    goto lbl_1221;
                ++l_1226[1][3];
                for (l_1021 = 3; (l_1021 >= 0); l_1021 -= 1)
                { 
                    uint16_t *l_1233 = &l_1046;
                    int32_t l_1237[3];
                    int32_t l_1238 = 0L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1237[i] = 7L;
                    (*g_290) = ((0xF1L <= 0UL) >= ((**l_1000) != (l_1238 = (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(p_33, 6)), ((l_1236 = (((((((*l_1154) = &g_521) == (l_1233 = &g_521)) & (safe_mod_func_int32_t_s_s((p_33 , 0x47078031L), 0xA29683BEL))) && (-4L)) <= p_33) | (*g_858))) == l_1237[1]))))));
                    (*l_1124) |= p_33;
                    (*l_1223) = ((**l_1000) ^= (0x53450E7C0D770980LL | (!p_33)));
                    if (p_33)
                        break;
                }
                for (l_1021 = 0; (l_1021 <= 3); l_1021 += 1)
                { 
                    uint16_t l_1242 = 0xBD7CL;
                    --l_1242;
                }
                for (g_28 = 0; (g_28 <= 0); g_28 += 1)
                { 
                    int64_t l_1247 = 4L;
                    int i;
                    (*l_1223) |= 0xE6BB12EAL;
                    (*l_1222) = ((**l_1125) != ((((*g_68) = (safe_lshift_func_uint8_t_u_s(l_1247, (((g_521++) | (p_33 , (((l_1250 , (0x9F99BBA1L & (p_33 >= (((l_1145 = ((4294967290UL == 0x855C2185L) >= p_33)) , 18446744073709551609UL) >= (*g_731))))) <= (*g_99)) , g_98[0][5]))) , 0x38L)))) == (*g_660)) == p_33));
                    if ((**l_1000))
                        break;
                    l_1145 = ((*l_1223) = ((*g_858) >= (safe_sub_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u(((safe_sub_func_uint8_t_u_u((g_163[2][0] = (((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u((l_1261[0][0] != l_1262), (l_1225 ^ ((p_33 & (((((*g_660) = ((l_1247 & (((**l_1125) = 252UL) >= p_33)) , (****g_400))) | l_1247) & 0x5238BB5BL) <= p_33)) || (**l_1000))))), 3UL)) | p_33) | 9L)), p_33)) < 0x40L), 18446744073709551615UL)) | l_1145), l_1247))));
                }
            }
            (**l_1000) = ((**l_1125) , (safe_sub_func_uint64_t_u_u((g_850[1] & (0xF52FCF8FL ^ l_1265)), (safe_add_func_int64_t_s_s(((&g_1158 == &l_1169) != (((*g_858) = p_33) > (-4L))), 0xB51DAD0ADA4671C5LL)))));
        }
        else
        { 
            uint32_t l_1278 = 3UL;
            int32_t l_1321 = 0xC3EC9C2CL;
            int32_t l_1323 = 1L;
            int32_t l_1324 = 0x682FF426L;
            int32_t l_1325 = 0x7A87FA6AL;
            int32_t l_1327 = (-1L);
            int32_t l_1328[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1328[i] = 0L;
            for (l_1046 = 0; (l_1046 == 22); l_1046 = safe_add_func_int8_t_s_s(l_1046, 8))
            { 
                int16_t *l_1270 = (void*)0;
                int16_t **l_1271 = (void*)0;
                int16_t **l_1272 = &l_1270;
                int32_t l_1287 = 0L;
                int64_t l_1288 = (-1L);
                (**l_1125) = ((((((*l_1272) = (l_1001 = l_1270)) != (((safe_sub_func_uint8_t_u_u(p_33, (((((((*l_1175) = (+((p_33 , (safe_add_func_int64_t_s_s(l_1278, (safe_div_func_uint8_t_u_u(((***g_396) && ((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_1287, (l_1288 < (-6L)))), p_33)), (**l_1000))) <= 0x3FL)), (-5L)))))) && p_33))) | g_552[1]) , p_33) || p_33) | 0x39CA519CA7F92D73LL) < 4294967287UL))) >= p_33) , &g_256[6])) & l_1287) || l_1289) >= (**l_1000));
            }
            (**g_1149) = l_1290;
            if ((safe_rshift_func_uint8_t_u_u((**l_1000), 7)))
            { 
                uint32_t ****l_1293 = &l_1010;
                const int8_t *l_1299[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                const int8_t **l_1298[7];
                int32_t l_1310 = 0L;
                int32_t l_1322[7][4] = {{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)}};
                int i, j;
                for (i = 0; i < 7; i++)
                    l_1298[i] = &l_1299[2];
                l_1297 = ((p_33 | 1L) , l_1293);
                (*l_1125) = (*g_509);
                for (g_28 = (-22); (g_28 == 4); g_28 = safe_add_func_uint16_t_u_u(g_28, 9))
                { 
                    int32_t *l_1313 = (void*)0;
                    int32_t *l_1314 = &g_1070[4];
                    int32_t *l_1315 = &g_1070[0];
                    int32_t *l_1316[6] = {&g_98[2][5],&g_98[2][5],&g_98[2][5],&g_98[2][5],&g_98[2][5],&g_98[2][5]};
                    int i;
                    l_1330[1]++;
                }
                return l_1310;
            }
            else
            { 
                const uint32_t l_1348 = 0xC6F36500L;
                int32_t l_1349 = 0x9720972DL;
                for (l_1329 = 0; (l_1329 > (-2)); --l_1329)
                { 
                    int64_t l_1367 = 0xF2C63373E0ECD2AELL;
                    int32_t l_1368 = (-10L);
                    int32_t *l_1369 = &l_1320[2];
                    l_1349 |= (safe_mod_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((***g_396) < p_33), (p_33 , (0x1BL < l_1339)))), (safe_add_func_uint64_t_u_u(((*l_1184) = (safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s(3L, ((0L & (**l_1000)) <= l_1328[2]))) && 0UL), p_33)), g_732[3][1]))), l_1348))));
                    (*g_1350) = func_38(p_31, (**l_1139), &l_1210[0][1][6]);
                    (*l_1369) = (l_1368 = ((safe_div_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((g_897[3][1] < 9L), (((safe_mul_func_uint16_t_u_u((p_33 && (safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s(p_33, (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((p_33 & ((*g_229) || ((*l_1124) = (((l_1367 , p_32) != p_32) || 0L)))), l_1349)) > l_1022), 8)))), g_661))), 8L)) < 2UL) && p_33))), g_1070[4])) || g_733));
                }
            }
            (**g_1149) = l_1290;
        }
    }
    return p_33;
}



static uint32_t * func_34(uint32_t * const  p_35, uint32_t * p_36, uint16_t  p_37)
{ 
    uint64_t l_873 = 8UL;
    const int8_t ** const l_879 = (void*)0;
    const int8_t ** const *l_878[1][4][3] = {{{&l_879,&l_879,&l_879},{&l_879,&l_879,&l_879},{&l_879,&l_879,&l_879},{&l_879,&l_879,&l_879}}};
    uint16_t l_880 = 1UL;
    int32_t *l_881 = (void*)0;
    int32_t *l_882[3];
    int32_t **l_884 = &g_290;
    union U0 *l_885 = (void*)0;
    union U0 **l_887[4][3][1] = {{{&g_268},{&g_268},{&g_268}},{{&g_268},{&g_268},{&g_268}},{{&g_268},{&g_268},{&g_268}},{{&g_268},{&g_268},{&g_268}}};
    uint8_t **l_928 = &g_221;
    uint8_t l_995 = 0UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_882[i] = &g_98[3][6];
lbl_908:
    g_98[1][3] &= ((((-8L) || (safe_lshift_func_int8_t_s_s(l_873, 6))) , (((((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u(1UL, (l_878[0][3][2] != (*g_400)))), (0x806BEF21DF179ED2LL && ((((*g_858) <= p_37) != p_37) ^ 0x4FL)))) && p_37) == l_873) | p_37) > p_37)) > l_880);
    (*l_884) = p_35;
    (*g_267) = l_885;
    for (g_28 = 0; (g_28 <= 1); g_28 += 1)
    { 
        uint32_t l_894 = 0xE70C9DF7L;
        int64_t *l_895 = &g_552[0];
        int64_t *l_896[3];
        uint32_t l_906 = 0UL;
        int32_t l_907 = 0x170B6C41L;
        int32_t l_909 = 0xC74D3E7AL;
        uint8_t *l_936 = &g_163[3][0];
        uint32_t l_975 = 0x6F337C8EL;
        int8_t *l_997 = &g_324;
        int i;
        for (i = 0; i < 3; i++)
            l_896[i] = &g_897[3][1];
        l_907 = (safe_rshift_func_int8_t_s_s((((*p_35)--) > ((safe_rshift_func_int16_t_s_s((((0xE18006B1L < (((*l_895) = l_894) > (g_897[4][2] = p_37))) , (p_37 , (((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((((safe_unary_minus_func_uint64_t_u((*g_731))) < ((((+(l_906 , p_37)) && l_894) , (void*)0) != &l_878[0][1][2])) <= p_37) < l_906), g_661)), 0x9FL)) != l_894) | p_37))) , 1L), l_894)) , p_37)), 3));
        for (l_873 = 0; (l_873 <= 6); l_873 += 1)
        { 
            uint32_t l_911[2];
            int32_t l_917 = 8L;
            int32_t l_918 = 0x2F38A63CL;
            int32_t l_920[6];
            int32_t l_992 = 0x768DDBD4L;
            int i;
            for (i = 0; i < 2; i++)
                l_911[i] = 0xB5177837L;
            for (i = 0; i < 6; i++)
                l_920[i] = 0xA99B9EAFL;
            if (g_661)
                goto lbl_908;
            for (l_880 = 1; (l_880 <= 6); l_880 += 1)
            { 
                uint64_t *l_915 = &g_77;
                uint64_t **l_914 = &l_915;
                int32_t l_916 = 0x55800BD7L;
                int32_t l_919[3];
                uint32_t l_922 = 18446744073709551607UL;
                int8_t l_926 = 0x5EL;
                int i;
                for (i = 0; i < 3; i++)
                    l_919[i] = 0x9410AAD5L;
                for (g_776 = 0; (g_776 <= 1); g_776 += 1)
                { 
                    int64_t l_910 = 0L;
                    l_911[0]--;
                }
                (*g_767) = (((l_914 == &g_731) < 65528UL) , l_911[0]);
            }
            for (g_859 = 1; (g_859 >= 0); g_859 -= 1)
            { 
                const int32_t l_974 = 0L;
                int8_t *l_991[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_991[i][j] = (void*)0;
                }
                for (g_521 = 0; (g_521 <= 1); g_521 += 1)
                { 
                    uint16_t *l_960[3];
                    int32_t l_972[3][6] = {{(-10L),(-9L),(-4L),(-4L),(-9L),(-10L)},{0L,(-10L),0xB17CA700L,(-9L),0xB17CA700L,(-10L)},{0xB17CA700L,0L,(-4L),(-1L),(-1L),(-4L)}};
                    uint32_t *l_973[2];
                    int32_t l_976 = 1L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_960[i] = &l_880;
                    for (i = 0; i < 2; i++)
                        l_973[i] = &g_850[1];
                    l_976 ^= ((+(l_907 = p_37)) && (((((safe_mod_func_uint64_t_u_u(18446744073709551607UL, 1L)) == p_37) , (safe_div_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u((l_917 = ((*p_35) = (((*g_68) , 0xE7L) & (safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((((((&g_776 == &g_776) != 0xC588L) < 0xC26C9C38L) && l_906) >= l_894), g_971)), l_972[1][5]))))), l_974)) > p_37), l_974))) > p_37) < l_975));
                }
                if ((safe_rshift_func_int16_t_s_s(0x0733L, (&l_917 == &l_917))))
                { 
                    uint16_t *l_993[7][3] = {{&g_521,&l_880,&l_880},{&g_521,&l_880,&l_880},{&l_880,&l_880,&g_521},{&g_521,&l_880,&l_880},{&g_521,&l_880,&l_880},{&l_880,&l_880,&g_521},{&g_521,&l_880,&l_880}};
                    int32_t l_994[4][6] = {{0x8924A46FL,3L,3L,0x8924A46FL,3L,3L},{0x8924A46FL,3L,3L,0x8924A46FL,3L,3L},{0x8924A46FL,3L,3L,0x8924A46FL,3L,3L},{0x8924A46FL,3L,3L,0x8924A46FL,3L,3L}};
                    int32_t l_996 = 0x9DE5D4DBL;
                    int i, j;
                    l_996 ^= (safe_add_func_uint32_t_u_u((((((safe_mod_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((g_98[3][6] , ((((p_37 || ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(l_907, (g_521 = (safe_rshift_func_uint8_t_u_u((((((l_991[0][0] == (g_850[1] , (***g_400))) != (((((p_37 && p_37) | l_894) | 0UL) , p_37) || l_974)) || (-5L)) & 18446744073709551615UL) < 0xE4L), l_992))))), p_37)) >= (**l_884))) < 6UL) , l_974) <= (*p_35))), 10)) , g_98[2][6]), l_994[3][2])) <= l_995) && p_37) && g_117) | 0x7198L), l_994[3][5]));
                }
                else
                { 
                    int32_t **l_998 = (void*)0;
                    int32_t **l_999 = &l_882[1];
                    (*l_999) = func_38(p_36, l_997, p_36);
                    if ((*g_309))
                        continue;
                }
            }
        }
    }
    return p_36;
}



static uint32_t * const  func_38(uint32_t * p_39, int8_t * p_40, uint32_t * p_41)
{ 
    int32_t *l_861 = &g_98[3][6];
    int32_t *l_862 = &g_98[3][2];
    int32_t *l_863 = &g_98[3][6];
    int32_t *l_864[2][5] = {{&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]},{&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6],&g_98[3][6]}};
    int16_t l_865 = (-1L);
    uint64_t l_866 = 0xFB0EA1D1FAA1652CLL;
    int i, j;
    l_866++;
    (*l_862) = (safe_rshift_func_int8_t_s_s((*g_858), 2));
    return l_864[0][3];
}



static uint32_t * func_42(uint32_t  p_43, int64_t  p_44, const int8_t * p_45, uint8_t  p_46)
{ 
    uint32_t ** const *l_853[7][2] = {{&g_263,&g_263},{&g_263,&g_263},{&g_263,&g_263},{&g_263,&g_263},{&g_263,&g_263},{&g_263,&g_263},{&g_263,&g_263}};
    uint32_t *l_856 = &g_850[1];
    int i, j;
    (*g_854) = l_853[2][0];
    return l_856;
}



static int64_t  func_49(uint32_t * const  p_50, uint32_t * p_51, int8_t * p_52, int32_t  p_53, int8_t * p_54)
{ 
    uint16_t l_851 = 1UL;
    return l_851;
}



static uint32_t * func_55(uint32_t  p_56, int64_t  p_57, uint32_t * p_58, int8_t  p_59)
{ 
    uint16_t l_82[6] = {0x7363L,0xDC3DL,0xDC3DL,0x7363L,0xDC3DL,0xDC3DL};
    uint64_t *l_91 = &g_77;
    int32_t l_96 = 1L;
    uint32_t *l_110[6];
    union U0 l_111 = {0};
    int32_t l_126 = 0x15C65D34L;
    uint32_t l_127 = 0UL;
    int32_t l_183 = 0xF71F75EFL;
    int32_t l_189 = 0x93722E02L;
    int32_t l_190 = (-1L);
    int32_t l_197 = 0xD59904FFL;
    int64_t l_199 = 0x8E0F9DADCB9365FCLL;
    int32_t l_201 = (-1L);
    int32_t l_202 = (-3L);
    int32_t l_203 = 6L;
    int32_t l_204 = 0x8477F48CL;
    int32_t l_205 = 0xBD6A1C15L;
    int32_t l_206 = 0x798BE1ECL;
    int32_t l_207 = 8L;
    int32_t l_209 = (-2L);
    int8_t *l_257 = &g_26;
    int8_t **l_424[6] = {(void*)0,&g_68,&g_68,(void*)0,&g_68,&g_68};
    int8_t ***l_423 = &l_424[5];
    int8_t l_468 = 0x14L;
    int16_t l_469 = (-1L);
    int32_t * const l_505[2] = {&l_209,&l_209};
    uint32_t l_528[4][1];
    uint16_t *l_547 = &g_521;
    uint64_t l_577[6] = {9UL,9UL,7UL,9UL,9UL,7UL};
    int32_t l_606 = 0x0F04C2A2L;
    int16_t l_742 = (-5L);
    int8_t * const **l_781 = &g_659[6];
    uint32_t ***l_784 = &g_263;
    int64_t l_789 = 0x780CA4ECCDD9C516LL;
    uint8_t l_825 = 0xFAL;
    int i, j;
    for (i = 0; i < 6; i++)
        l_110[i] = &g_28;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_528[i][j] = 0xEE97A19AL;
    }
    for (p_59 = 0; (p_59 <= 1); p_59 += 1)
    { 
        uint64_t *l_75 = (void*)0;
        uint64_t *l_76[2];
        int32_t l_78 = 0xB9CE0865L;
        int32_t l_81 = 4L;
        uint32_t * const l_104 = &g_28;
        int32_t l_125 = 0x2358A988L;
        int32_t * const l_154 = &l_81;
        int32_t * const * const l_153 = &l_154;
        int32_t l_191 = 0xAB7E0C7BL;
        int32_t l_192 = 0xD7FC5022L;
        int32_t l_193 = 0xA6BAE540L;
        int32_t l_196[5] = {0x290440BCL,0x290440BCL,0x290440BCL,0x290440BCL,0x290440BCL};
        uint8_t l_351 = 0xC0L;
        uint64_t l_392 = 18446744073709551606UL;
        uint16_t l_448 = 1UL;
        int32_t *l_466 = &l_201;
        int32_t *l_467[3];
        uint32_t l_470 = 18446744073709551613UL;
        int32_t *l_500 = &g_98[3][6];
        int i;
        for (i = 0; i < 2; i++)
            l_76[i] = &g_77;
        for (i = 0; i < 3; i++)
            l_467[i] = &l_191;
        if ((((safe_mod_func_int32_t_s_s((((0xCCC853D3C4855F07LL ^ (safe_sub_func_uint32_t_u_u((((*g_68) = ((safe_div_func_uint64_t_u_u((g_20[5][0][1] || (g_28 == (l_78 = 18446744073709551613UL))), (safe_mul_func_int8_t_s_s((0x5FE6EE091E6DCF67LL & 0xF656345D18A93828LL), l_81)))) ^ g_20[1][1][1])) , 0x855BD1B8L), g_20[1][1][1]))) < g_28) , g_26), g_20[1][1][1])) , l_82[4]) , 0L))
        { 
            int32_t l_116[1][4] = {{(-2L),(-2L),(-2L),(-2L)}};
            int32_t l_124 = 0xD02E5D80L;
            int32_t l_182 = 0x83F8AD03L;
            int32_t l_187 = 0xD942F1CCL;
            int32_t l_194[4] = {0x3569B458L,0x3569B458L,0x3569B458L,0x3569B458L};
            int32_t l_208 = (-1L);
            int i, j;
            for (p_57 = 0; (p_57 <= 1); p_57 += 1)
            { 
                uint64_t *l_92[4][1][6] = {{{&g_77,&g_77,&g_77,&g_77,&g_77,&g_77}},{{&g_77,&g_77,&g_77,&g_77,&g_77,&g_77}},{{&g_77,&g_77,&g_77,&g_77,&g_77,&g_77}},{{&g_77,&g_77,&g_77,&g_77,&g_77,&g_77}}};
                const int32_t l_95[5][4] = {{0x6105796DL,0x2577EDFDL,0x2577EDFDL,0x6105796DL},{0x2577EDFDL,0x6105796DL,0x2577EDFDL,0x2577EDFDL},{0x6105796DL,0x6105796DL,0xD543CBDAL,0x6105796DL},{0x6105796DL,0x2577EDFDL,0x2577EDFDL,0x6105796DL},{0x2577EDFDL,0x6105796DL,0x2577EDFDL,0x2577EDFDL}};
                int32_t l_101 = (-7L);
                int8_t *l_105 = (void*)0;
                int32_t *l_107 = (void*)0;
                int i, j, k;
                (*g_99) ^= (safe_rshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((l_82[p_59] , (((safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(l_81, (((l_82[p_59] = (((l_82[p_59] , l_91) != (l_76[p_59] = l_92[1][0][1])) <= (safe_rshift_func_int8_t_s_u(l_82[1], 5)))) >= l_95[4][3]) && 1L))), g_20[3][0][0])) != g_77) != l_96)), 0x4242223AL)), p_57));
                for (g_28 = 0; (g_28 <= 1); g_28 += 1)
                { 
                    int32_t *l_100[6][1][5] = {{{&g_98[3][6],&g_98[3][6],&l_81,&g_98[3][6],&g_98[3][6]}},{{&g_98[1][2],(void*)0,&g_98[1][2],&l_96,&l_96}},{{&g_98[3][6],&g_98[2][4],&g_98[2][4],&g_98[3][6],&g_98[2][4]}},{{&l_96,(void*)0,&g_98[1][1],(void*)0,&l_96}},{{&g_98[2][4],&g_98[3][6],&g_98[2][4],&g_98[2][4],&g_98[3][6]}},{{&l_96,&l_96,&g_98[1][2],(void*)0,&g_98[1][2]}}};
                    int i, j, k;
                    l_101 = (l_78 = g_20[(p_59 + 5)][p_57][(p_57 + 1)]);
                    return p_58;
                }
                (*g_108) |= (safe_sub_func_uint32_t_u_u(((void*)0 == l_104), ((((l_104 != (void*)0) > (&g_26 == l_105)) < 247UL) && l_81)));
                for (l_78 = 0; (l_78 <= 1); l_78 += 1)
                { 
                    int32_t *l_109 = &l_81;
                    (*l_109) = 0xCF1A457CL;
                    if ((*g_99))
                        break;
                    return p_58;
                }
            }
            if (((l_81 , (l_110[5] = &g_28)) != (l_111 , p_58)))
            { 
                int32_t *l_118 = (void*)0;
                int32_t *l_122 = &l_78;
                int32_t *l_123[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_123[i] = &l_78;
                l_96 = (0x6A361056L < ((safe_add_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s((((l_116[0][0] ^ ((p_58 == (((p_56 < (((((*p_58) |= 0xF5868DEEL) , &p_59) != &g_26) , p_56)) && g_20[5][1][1]) , l_110[0])) != 4UL)) <= l_82[1]) , p_56), g_117)) , 0x11D2L) , p_57), (*g_68))) , g_26));
                if ((*g_108))
                    continue;
                if (p_56)
                    break;
                for (l_81 = 1; (l_81 >= 0); l_81 -= 1)
                { 
                    uint8_t l_119 = 0x05L;
                    (*g_121) = l_119;
                    if (l_82[4])
                        break;
                }
                l_127--;
            }
            else
            { 
                uint64_t l_137 = 0x8D9C3D7FAD0BDB4FLL;
                int64_t l_150[6][2] = {{0x6B76CAEA256EE457LL,0x6B76CAEA256EE457LL},{7L,0x6B76CAEA256EE457LL},{0x6B76CAEA256EE457LL,7L},{0x6B76CAEA256EE457LL,0x6B76CAEA256EE457LL},{7L,0x6B76CAEA256EE457LL},{0x6B76CAEA256EE457LL,7L}};
                int8_t * const l_175 = &g_26;
                int32_t l_180 = 0x197F755CL;
                int32_t l_184 = 0x21386D8FL;
                int32_t l_185 = 1L;
                int32_t l_186 = (-7L);
                int32_t l_188 = 0xEA2A6299L;
                int32_t l_195 = 0x91CA70F6L;
                int32_t l_198 = 0x7E1829C3L;
                int32_t l_200[5][5] = {{1L,0xCC30774EL,0L,(-1L),(-1L)},{(-1L),0x02DDAE1DL,(-1L),1L,0xD0CBB2B5L},{0L,0xCC30774EL,1L,0L,0xD0CBB2B5L},{(-1L),0x047D2294L,0x047D2294L,(-1L),(-1L)},{0x91164B7CL,(-1L),1L,0xD0CBB2B5L,0xCC30774EL}};
                uint64_t l_210 = 3UL;
                int i, j;
                for (l_124 = 0; (l_124 <= 1); l_124 += 1)
                { 
                    int32_t *l_131 = &l_125;
                    int32_t **l_130 = &l_131;
                    int32_t *l_132 = &g_98[1][6];
                    int32_t *l_133 = &g_98[3][6];
                    int32_t *l_134 = &l_81;
                    int32_t *l_135 = &l_81;
                    int32_t *l_136[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    (*l_130) = &g_98[1][2];
                    l_137--;
                    (*l_131) = (-1L);
                }
                for (l_96 = 1; (l_96 >= 0); l_96 -= 1)
                { 
                    int32_t *l_140[2];
                    uint8_t *l_162[2];
                    uint32_t *l_173 = (void*)0;
                    uint32_t *l_174[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_140[i] = &l_78;
                    for (i = 0; i < 2; i++)
                        l_162[i] = &g_163[2][0];
                    for (i = 0; i < 2; i++)
                        l_174[i] = &g_20[1][1][1];
                    l_124 ^= p_59;
                    (*g_121) = (l_124 = (*g_108));
                    l_124 ^= (!((safe_lshift_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s((g_26 == (l_150[2][1] , (0x3F8B2FE2E92E3B7FLL & (safe_add_func_int16_t_s_s((l_153 == &g_108), (((safe_div_func_int64_t_s_s((((((*l_154) = 0x5140L) != (safe_lshift_func_uint16_t_u_u((((-9L) | p_59) < l_116[0][1]), p_59))) , p_56) > 5L), 3UL)) , p_57) || l_127)))))), p_59)), l_150[2][1])), g_20[0][1][0])) >= (*p_58)) && l_96), 7)) , l_126));
                    l_126 |= (+((safe_mul_func_uint8_t_u_u(p_56, p_56)) , (((g_163[2][0]++) < (safe_unary_minus_func_uint16_t_u((p_59 || ((g_28 , (((safe_rshift_func_uint16_t_u_s(g_117, 8)) == (((p_56 = 18446744073709551613UL) , l_175) != (void*)0)) ^ (*g_68))) > 18446744073709551607UL))))) && p_57)));
                    (**l_153) |= l_116[0][0];
                }
                for (l_81 = 1; (l_81 >= 0); l_81 -= 1)
                { 
                    int32_t *l_176 = (void*)0;
                    int32_t *l_177 = (void*)0;
                    int32_t *l_178 = &l_126;
                    int32_t *l_179[2];
                    int64_t l_181[3][6] = {{0L,8L,0L,8L,0L,8L},{0xDBBAE03F5253A837LL,8L,0xDBBAE03F5253A837LL,8L,0xDBBAE03F5253A837LL,8L},{0L,8L,0L,8L,0L,8L}};
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_179[i] = &l_125;
                    --l_210;
                    l_206 = ((*l_178) ^= (*g_99));
                }
                if (p_57)
                    continue;
            }
            (**l_153) = p_57;
        }
        else
        { 
            int32_t l_244 = 0L;
            int32_t l_258 = 0x25718F32L;
            uint32_t **l_261 = &l_110[5];
            if (l_209)
            { 
                const uint8_t * const l_220 = &g_163[2][0];
                const int32_t l_228[1][4] = {{0xE55E6CB9L,0xE55E6CB9L,0xE55E6CB9L,0xE55E6CB9L}};
                int16_t *l_255 = &g_256[6];
                int i, j;
                (*g_229) = ((safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((!(safe_add_func_uint64_t_u_u((l_220 != (g_221 = (void*)0)), (safe_rshift_func_int8_t_s_u((g_117 & ((safe_mod_func_uint32_t_u_u(g_98[3][6], ((**l_153) = l_82[4]))) , 0x0460L)), 7))))), ((*g_68) = ((((safe_rshift_func_int16_t_s_s(g_98[1][0], l_228[0][1])) , g_77) && 0UL) , 0x63L)))) & 0xEF0EL), g_98[3][6])) , p_59);
                (**l_153) = (safe_lshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(g_26, 0xADL)) & (safe_div_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(0x24D5L, 4)) == ((p_59 && p_59) > ((safe_lshift_func_int16_t_s_u((((0x1A88DF3BDC24BC64LL & (((p_57 , p_59) != g_26) , p_57)) && p_56) == p_57), 0)) > 0x8F99L))), 0xB97A5FBFFA6FDFF5LL))), p_59)), l_199));
                for (l_201 = 1; (l_201 >= 0); l_201 -= 1)
                { 
                    return &g_28;
                }
                (**l_153) = ((safe_add_func_int64_t_s_s((l_244 == (safe_add_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((g_98[2][6] & ((*l_255) = ((0xE4A64B0511937CE5LL ^ 1L) , ((safe_sub_func_int64_t_s_s(l_228[0][1], (safe_rshift_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((((&g_68 != (void*)0) , g_77) ^ 0x52FBA135BB748AC1LL), p_57)) > 5L), l_203)))) , p_57)))) < (*l_154)), (*g_68))) & p_59), (*g_68)))), 0xF9DCFB939A52B00BLL)) , 1L);
                l_258 |= ((((void*)0 != l_257) == l_203) < (1L && 253UL));
            }
            else
            { 
                int32_t *l_260 = &l_81;
                int32_t **l_259[5] = {&l_260,&l_260,&l_260,&l_260,&l_260};
                int i;
                g_120 = (void*)0;
                for (l_203 = 0; (l_203 <= 1); l_203 += 1)
                { 
                    uint32_t ***l_264 = &g_263;
                    union U0 *l_265 = &l_111;
                    union U0 **l_266 = (void*)0;
                    (*l_264) = (l_261 = &p_58);
                    (*g_267) = l_265;
                    (**l_153) = (g_26 > (((*l_91)--) <= ((p_59 != ((((&p_59 != &g_26) , p_56) ^ (safe_div_func_int64_t_s_s(((((((**l_153) || p_57) || 0x0134L) || p_59) , (void*)0) != g_274), 1L))) , g_256[2])) | 0UL)));
                }
            }
        }
        for (l_201 = 0; (l_201 <= 1); l_201 += 1)
        { 
            uint32_t **l_278 = (void*)0;
            uint32_t **l_279 = &l_110[5];
            int32_t l_280 = 0xFE3E4855L;
            const uint32_t ***l_285 = &g_283[0];
            union U0 *l_288 = &g_269;
            int32_t l_308 = 0L;
            (*g_121) = (((safe_lshift_func_uint16_t_u_u(0x3BD7L, 10)) , 0xD7EE5ECC3E4EA625LL) || ((((((*l_279) = (void*)0) == (l_280 , ((((**l_153) = (((*l_285) = g_283[3]) == (void*)0)) || ((safe_mul_func_uint16_t_u_u(p_59, p_56)) <= 4UL)) , p_58))) , l_288) == &l_111) < p_56));
            (*l_154) = p_57;
            (*g_289) = p_58;
            for (l_183 = 1; (l_183 <= 4); l_183 += 1)
            { 
                union U0 *l_291 = &l_111;
                for (l_193 = 1; (l_193 >= 0); l_193 -= 1)
                { 
                    int i, j, k;
                    l_196[(l_193 + 1)] = g_20[(l_183 + 2)][l_201][(p_59 + 1)];
                }
                if (p_56)
                    continue;
                if ((*l_154))
                    break;
                (*g_292) = l_291;
            }
            for (p_57 = 0; (p_57 <= 1); p_57 += 1)
            { 
                uint16_t *l_304 = &l_82[4];
                int64_t *l_307[6] = {&l_199,&l_199,&l_199,&l_199,&l_199,&l_199};
                int i, j, k;
                (*g_309) &= ((safe_sub_func_uint32_t_u_u((((0x3206E706L < (safe_lshift_func_int8_t_s_s((l_257 == (void*)0), (g_20[(l_201 + 2)][p_59][(l_201 + 1)] , (**l_153))))) & ((l_280 ^= (safe_mod_func_int32_t_s_s((safe_unary_minus_func_uint32_t_u((safe_mod_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s(p_57, ((*l_304)--))) & ((*l_104) = (**l_153))) >= p_57) , 65526UL) && p_57), 1L)))), (**l_153)))) <= 0x19A467A130B2A4F0LL)) != p_57), l_308)) == 0UL);
            }
        }
        for (p_56 = 0; (p_56 <= 1); p_56 += 1)
        { 
            uint32_t l_312 = 0x2E0A35E8L;
            uint8_t *l_360 = &g_163[3][0];
            union U0 **l_379 = (void*)0;
            int32_t l_383 = 0xAA6BB1ACL;
            int32_t l_384 = 1L;
            int32_t l_385 = 0x16782CA0L;
            uint32_t l_386 = 0UL;
            int32_t *l_389 = &l_183;
            int32_t *l_390 = &g_98[3][6];
            int32_t *l_391[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
            uint32_t l_449 = 2UL;
            int i, j;
            for (l_189 = 1; (l_189 <= 5); l_189 += 1)
            { 
                int64_t *l_329 = &l_199;
                int8_t *l_338 = &g_26;
                uint32_t *l_347 = (void*)0;
                int64_t l_349[1][1][3];
                int32_t *l_380 = (void*)0;
                int32_t *l_381 = &l_96;
                int32_t *l_382[1][5][3];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_349[i][j][k] = 0xC1FE2523DFDC92D0LL;
                    }
                }
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_382[i][j][k] = &l_193;
                    }
                }
                for (l_78 = 0; (l_78 <= 1); l_78 += 1)
                { 
                    int32_t **l_315 = &g_290;
                    int32_t *l_317 = (void*)0;
                    int32_t **l_316 = &l_317;
                    int i;
                    (**l_153) |= ((g_256[l_189] || (g_256[(p_59 + 4)] && (safe_div_func_int8_t_s_s(l_312, 0x1DL)))) | ((*g_68) = (safe_sub_func_int64_t_s_s((g_163[2][0] , (((*g_290) ^ ((*p_58) ^ (*p_58))) || (-9L))), g_256[(p_59 + 4)]))));
                    (*l_316) = ((*l_315) = p_58);
                }
                for (l_126 = 1; (l_126 <= 5); l_126 += 1)
                { 
                    int i;
                    return l_110[l_189];
                }
                if (((*g_290) = ((safe_div_func_uint64_t_u_u((g_256[(p_59 + 3)] && ((*l_154) = ((((safe_rshift_func_int8_t_s_s(0x18L, (safe_add_func_int64_t_s_s((g_324 = g_256[(p_59 + 3)]), (p_56 , ((g_68 = &g_26) == &p_59)))))) , (((*l_329) |= (safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s(l_312, l_312)), (*g_229)))) && 0x90EAA7AA2B6602E2LL)) <= g_256[(p_59 + 3)]) != l_202))), p_56)) ^ (-1L))))
                { 
                    int i;
                    return l_110[(p_56 + 4)];
                }
                else
                { 
                    uint32_t l_341 = 0x9D9401A7L;
                    uint32_t *l_348 = &l_127;
                    uint16_t *l_350 = &l_82[4];
                    uint8_t *l_358 = &g_163[2][0];
                    uint8_t **l_359[2][5] = {{&g_221,&g_221,&g_221,&g_221,&g_221},{&g_221,(void*)0,&g_221,(void*)0,&g_221}};
                    int32_t l_361 = 1L;
                    uint64_t **l_376[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_376[i] = &l_91;
                    (*g_309) |= (safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((p_56 != ((*l_350) = ((safe_div_func_int16_t_s_s(((l_338 == (void*)0) ^ g_28), ((((safe_mod_func_uint64_t_u_u(((l_341 , (safe_sub_func_int32_t_s_s((safe_unary_minus_func_uint8_t_u((p_59 ^ (safe_lshift_func_int8_t_s_u(((l_347 != l_348) , 0x3DL), 6))))), l_205))) && 0x4CCB701290865396LL), l_349[0][0][2])) >= 0xBC17L) | p_59) | p_59))) , p_57))), l_351)), 3)) == p_56) || 0x4F06C8FE72F9E8E6LL) && g_77), p_56));
                    (*g_290) ^= (l_312 && p_56);
                    l_361 = ((((+((g_163[2][0] = (((safe_add_func_int8_t_s_s(((((safe_div_func_int8_t_s_s((+(p_59 >= ((*p_58) ^ (l_358 == (l_360 = &g_163[3][0]))))), 5L)) < p_56) < g_26) | 0x19L), (**l_153))) || p_56) , 0UL)) , 0x14L)) && (**l_153)) < 65527UL) > p_56);
                    (*l_154) = (((((safe_add_func_uint8_t_u_u((((((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint8_t_u_u((((((((*l_350) ^= ((safe_add_func_uint8_t_u_u((--(*l_360)), ((l_91 = &g_77) != (l_341 , &g_77)))) && l_312)) | ((~(~(((void*)0 != l_379) < 1L))) == l_312)) > p_59) <= l_190) , p_56) == p_57), l_341)) | l_183), 9)), 0x1AL)) >= g_20[1][1][1]) && p_56) ^ 0UL) >= (*g_290)), 0x47L)) < (*g_68)) , g_117) < p_59) && 0x34L);
                }
                --l_386;
            }
            if ((*g_290))
                break;
            --l_392;
            for (l_385 = 0; (l_385 <= 1); l_385 += 1)
            { 
                uint8_t l_413 = 7UL;
                int8_t ***l_427 = &l_424[4];
                int32_t l_454 = 0x37D3CC4FL;
                int32_t l_456 = 0xD11894E5L;
                int32_t l_459 = 0x224B0CDFL;
                int32_t l_460 = 0L;
                for (l_189 = 0; (l_189 <= 1); l_189 += 1)
                { 
                    union U0 **l_395 = &g_268;
                    (*g_290) ^= 0x9016F80EL;
                    (*l_395) = (*g_292);
                    (*g_400) = g_396;
                    if ((*g_229))
                        break;
                    if (p_59)
                        continue;
                }
                if (p_56)
                { 
                    int64_t *l_402 = &l_199;
                    int32_t l_414 = (-3L);
                    int8_t ****l_425 = (void*)0;
                    int8_t ****l_426 = &l_423;
                    int16_t *l_447 = &g_256[0];
                    l_414 = (((*l_402) = (safe_unary_minus_func_int32_t_s((-1L)))) <= ((safe_lshift_func_int8_t_s_u(0x4AL, 5)) != (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((0x8A81A47376F4D2E5LL & (p_59 && ((*p_58) && (((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(p_56, ((void*)0 == &g_77))), l_413)) ^ g_256[6]) && 251UL)))), 65533UL)), g_77))));
                    (*l_390) = (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s((l_413 , (((*l_426) = l_423) == l_427)), (safe_lshift_func_int16_t_s_u(((*l_447) = ((safe_mul_func_uint8_t_u_u(((void*)0 != g_432), ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(l_414, (safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((((((safe_div_func_int64_t_s_s((-1L), g_256[1])) >= (-8L)) != p_56) ^ 0x35L) <= (*p_58)) != p_56) , g_98[3][6]), g_163[2][0])), (**l_153))), p_56)))) , 252UL), g_20[1][0][0])), 12)) , p_57))) >= g_77)), g_77)))), p_57)), g_163[2][0])), l_448));
                    l_449++;
                }
                else
                { 
                    int32_t l_452 = 2L;
                    int32_t l_453 = 0x1FEEB75CL;
                    int32_t l_455 = (-1L);
                    int64_t l_457 = 0xD7A865FC6D5E83C0LL;
                    int32_t l_458[1][1][6] = {{{9L,9L,9L,9L,9L,9L}}};
                    uint64_t l_461[7] = {0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL,0x2031ABCB7791EFC5LL};
                    int32_t **l_465 = &l_391[0][1];
                    int i, j, k;
                    ++l_461[2];
                    (*l_465) = &l_384;
                }
            }
        }
        l_470--;
        for (g_77 = 0; (g_77 <= 1); g_77 += 1)
        { 
            uint32_t l_502[2][5] = {{0UL,0UL,0x9C747D73L,0x9C747D73L,0UL},{0UL,0x9C747D73L,0x9C747D73L,0UL,0x9C747D73L}};
            int32_t *l_508 = &l_78;
            int i, j;
            for (l_189 = 1; (l_189 >= 0); l_189 -= 1)
            { 
                int32_t l_477 = 0xE0C9D0F2L;
                int8_t *** const *l_501 = &l_423;
                int32_t l_507 = 4L;
                if (p_59)
                { 
                    int16_t *l_478[3][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_256[6],&g_256[6],&g_256[6],&g_256[6],&g_256[6],&g_256[6],&g_256[6]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                    int32_t l_479 = (-1L);
                    union U0 **l_498 = &g_268;
                    int32_t l_499 = (-1L);
                    int i, j;
                    if ((*g_309))
                        break;
                    (*l_466) &= (((((safe_mul_func_int8_t_s_s((1UL > (((g_256[0] = (~(l_477 = (safe_unary_minus_func_uint64_t_u(l_197))))) && ((l_479 != ((safe_mod_func_int8_t_s_s(((((((safe_div_func_int32_t_s_s(p_56, (safe_mul_func_int16_t_s_s(((*l_500) = (safe_add_func_int32_t_s_s((((((safe_mod_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(0L, ((((l_111 , (((l_498 != (void*)0) < 0x83F6BCE9L) < 0xBE10AED1L)) ^ l_477) | (*g_99)) && (**l_153)))), 1L)), p_59)), 0xBCL)), p_56)) | l_499) , p_57) , (*l_153)) != l_500), p_57))), 65530UL)))) ^ l_477) , p_59) <= (*g_68)) , l_501) == &g_396), l_499)) == l_477)) || g_256[3])) || p_59)), p_57)) >= 8UL) >= l_502[1][0]) || (**l_153)) , p_57);
                    (*g_290) |= (safe_sub_func_uint64_t_u_u((0xFD7F1260L || l_502[1][0]), 1UL));
                }
                else
                { 
                    (*g_506) = l_505[1];
                    l_507 = p_56;
                    l_508 = p_58;
                }
            }
            if (p_56)
                break;
            if (p_56)
                continue;
            (*g_509) = p_58;
            for (l_127 = 0; (l_127 <= 1); l_127 += 1)
            { 
                int32_t **l_510 = &l_467[1];
                (*l_510) = (*g_289);
            }
        }
    }
    if ((g_511 &= (*g_309)))
    { 
        int64_t l_519 = 0L;
        int32_t l_531 = 0xC12659E0L;
        int8_t * const *l_537 = &l_257;
        int8_t * const **l_536[2][6][6] = {{{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537}},{{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537},{&l_537,&l_537,&l_537,&l_537,&l_537,&l_537}}};
        int8_t * const ***l_535 = &l_536[0][4][1];
        uint16_t *l_545 = &g_521;
        uint32_t l_575[3][6] = {{0x5AECC49CL,0x5AECC49CL,0x7BA73AD7L,0UL,0xCD0CCB7CL,0x7BA73AD7L},{0UL,0xCD0CCB7CL,0x7BA73AD7L,0xCD0CCB7CL,0UL,0x7BA73AD7L},{0xCD0CCB7CL,0UL,0x7BA73AD7L,0x5AECC49CL,0x5AECC49CL,0x7BA73AD7L}};
        int32_t l_582[4][5] = {{0xE1975DC9L,0xE1975DC9L,0xEEB1A529L,0x871F3C83L,0xC118F731L},{0xD2F0A7B7L,0xC118F731L,5L,5L,0xC118F731L},{0xC118F731L,0x3C7A81F6L,0xD2F0A7B7L,0xC118F731L,5L},{0x871F3C83L,0xC118F731L,0xEEB1A529L,0xC118F731L,0x871F3C83L}};
        int32_t l_653 = (-7L);
        union U0 **l_675 = &g_268;
        uint8_t l_689 = 252UL;
        const uint64_t * const *l_728 = (void*)0;
        uint32_t l_743 = 0x6540F47EL;
        int32_t **l_764 = (void*)0;
        int8_t ****l_782 = &l_423;
        uint32_t ****l_785[4] = {&l_784,&l_784,&l_784,&l_784};
        uint32_t ***l_786 = &g_263;
        int16_t *l_787 = &l_469;
        uint32_t l_788 = 1UL;
        int8_t l_791 = 0x21L;
        uint64_t l_792[6] = {0x1A1922F87FE10541LL,0x1A1922F87FE10541LL,0x52A5702E727422A6LL,0x1A1922F87FE10541LL,0x1A1922F87FE10541LL,0x52A5702E727422A6LL};
        int i, j, k;
        for (p_57 = 0; (p_57 > 5); p_57 = safe_add_func_int8_t_s_s(p_57, 5))
        { 
            uint16_t *l_520[6] = {&l_82[4],&l_82[4],&l_82[4],&l_82[4],&l_82[4],&l_82[4]};
            union U0 l_526 = {0};
            int32_t l_527 = 0x53C91B4BL;
            int16_t *l_529 = &g_256[0];
            int16_t *l_530 = &l_469;
            int8_t ****l_534 = &l_423;
            int32_t l_583 = 0xE68AEB97L;
            int32_t l_584 = 0x570F91B8L;
            uint8_t * const * const l_613 = &g_221;
            const union U0 *l_677 = &l_111;
            const union U0 * const *l_676 = &l_677;
            int32_t l_686[6];
            uint64_t l_702[3];
            int i;
            for (i = 0; i < 6; i++)
                l_686[i] = (-1L);
            for (i = 0; i < 3; i++)
                l_702[i] = 0xED67857C02FC9F37LL;
        }
        for (l_519 = 25; (l_519 < (-5)); l_519 = safe_sub_func_uint64_t_u_u(l_519, 3))
        { 
            int32_t *l_707[3];
            int32_t *l_769 = &l_183;
            int i;
            for (i = 0; i < 3; i++)
                l_707[i] = (void*)0;
            for (p_56 = (-4); (p_56 == 19); p_56++)
            { 
                uint64_t l_734[2];
                int16_t l_739 = 0x06ACL;
                int32_t l_740 = (-5L);
                int32_t l_741[1];
                int64_t *l_757[4];
                uint64_t l_758[4][2][6] = {{{0x2311706DB9B6017DLL,0xB9CF0FEC92BFF203LL,0x2311706DB9B6017DLL,18446744073709551613UL,18446744073709551613UL,0x2311706DB9B6017DLL},{18446744073709551609UL,18446744073709551609UL,18446744073709551613UL,18446744073709551615UL,18446744073709551613UL,18446744073709551609UL}},{{18446744073709551613UL,0xB9CF0FEC92BFF203LL,18446744073709551615UL,18446744073709551615UL,0xB9CF0FEC92BFF203LL,18446744073709551613UL},{18446744073709551609UL,18446744073709551613UL,18446744073709551615UL,18446744073709551613UL,18446744073709551609UL,18446744073709551609UL}},{{0x2311706DB9B6017DLL,18446744073709551613UL,18446744073709551613UL,0x2311706DB9B6017DLL,0xB9CF0FEC92BFF203LL,0x2311706DB9B6017DLL},{0x2311706DB9B6017DLL,0xB9CF0FEC92BFF203LL,0x2311706DB9B6017DLL,18446744073709551613UL,18446744073709551613UL,18446744073709551615UL}},{{18446744073709551613UL,18446744073709551613UL,0x2311706DB9B6017DLL,0xB9CF0FEC92BFF203LL,0x2311706DB9B6017DLL,18446744073709551613UL},{0x2311706DB9B6017DLL,18446744073709551609UL,0xB9CF0FEC92BFF203LL,0xB9CF0FEC92BFF203LL,18446744073709551609UL,0x2311706DB9B6017DLL}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_734[i] = 18446744073709551607UL;
                for (i = 0; i < 1; i++)
                    l_741[i] = (-6L);
                for (i = 0; i < 4; i++)
                    l_757[i] = (void*)0;
                for (g_28 = 1; (g_28 <= 5); g_28 += 1)
                { 
                    int64_t *l_722 = (void*)0;
                    int64_t *l_723 = &g_552[0];
                    const uint64_t * const **l_729[5][6][3] = {{{&l_728,(void*)0,&l_728},{(void*)0,(void*)0,&l_728},{&l_728,&l_728,&l_728},{&l_728,&l_728,&l_728},{&l_728,&l_728,&l_728},{(void*)0,&l_728,&l_728}},{{&l_728,(void*)0,&l_728},{(void*)0,(void*)0,&l_728},{&l_728,&l_728,&l_728},{&l_728,(void*)0,&l_728},{&l_728,&l_728,&l_728},{&l_728,&l_728,&l_728}},{{&l_728,&l_728,&l_728},{(void*)0,&l_728,(void*)0},{(void*)0,&l_728,(void*)0},{&l_728,(void*)0,(void*)0},{&l_728,&l_728,&l_728},{(void*)0,(void*)0,&l_728}},{{&l_728,(void*)0,&l_728},{(void*)0,&l_728,(void*)0},{&l_728,&l_728,&l_728},{&l_728,&l_728,&l_728},{(void*)0,&l_728,&l_728},{(void*)0,(void*)0,&l_728}},{{&l_728,(void*)0,&l_728},{&l_728,&l_728,&l_728},{&l_728,&l_728,&l_728},{&l_728,&l_728,(void*)0},{&l_728,&l_728,&l_728},{(void*)0,(void*)0,&l_728}}};
                    int32_t **l_738 = &l_707[2];
                    int i, j, k;
                    l_707[2] = (void*)0;
                    l_653 = (safe_sub_func_int8_t_s_s((((**l_675) , (safe_lshift_func_int16_t_s_s(((((*l_91) |= (safe_add_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_u(((safe_div_func_int16_t_s_s(l_82[g_28], g_521)) != ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((0L == ((*l_723) = 0L)), 3)), (((safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((g_730 = (l_689 , (l_728 = l_728))) == (void*)0), 1UL)), 0)) || 1UL) , 0x6EL))) > p_59)), g_20[2][0][1])) == p_57) >= g_733), l_734[0]))) == l_734[0]) >= 1L), g_20[5][1][1]))) , l_82[g_28]), p_57));
                    (*l_738) = &l_126;
                }
                l_743--;
                if (l_689)
                    continue;
                l_758[0][0][1] = ((*g_290) = (safe_mul_func_uint8_t_u_u((0x9450L >= p_56), ((safe_mod_func_uint64_t_u_u(((((*g_660) = ((*g_68) |= 0x40L)) & (p_59 = ((!(safe_sub_func_int16_t_s_s((l_111 , (!(+(((l_531 <= (safe_mul_func_int8_t_s_s(1L, ((g_552[0] = ((p_57 > 0x8E20DECBL) < 0x882A0DC469825651LL)) ^ (*g_731))))) > g_117) & g_77)))), p_59))) , l_582[1][3]))) <= g_732[3][1]), l_582[2][3])) <= p_56))));
                if (((*g_290) = (safe_sub_func_uint32_t_u_u(((+p_57) <= (0x3A17L | (l_743 & (safe_sub_func_uint16_t_u_u(((void*)0 != l_764), ((((g_20[1][1][1] , (safe_mod_func_int16_t_s_s(g_552[0], g_20[5][1][1]))) <= g_163[2][0]) != p_57) & 0L)))))), 0L))))
                { 
                    int32_t * volatile *l_768[7] = {&g_290,&g_290,&l_707[0],&g_290,&g_290,&l_707[0],&g_290};
                    int i;
                    g_229 = g_767;
                    l_769 = &l_741[0];
                    if ((**g_509))
                        break;
                    if (l_209)
                        goto lbl_790;
                }
                else
                { 
                    if ((*g_108))
                        break;
                    if (l_758[1][0][0])
                        continue;
                }
            }
        }
        (*g_290) = (safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(g_776, ((*l_787) = ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((l_781 = (*l_535)) == ((*l_782) = &l_424[3])), (g_163[3][0] = (g_732[3][1] , p_59)))), (g_256[6] = (!((g_552[0] = ((l_786 = l_784) == &g_283[3])) != 0UL))))) || 0x9B994B9AL)))), l_788)), p_57));
lbl_790:
        (*g_290) = l_789;
        l_792[5]++;
    }
    else
    { 
        uint8_t l_808 = 252UL;
        const union U0 *l_835 = (void*)0;
        const union U0 **l_834 = &l_835;
        uint32_t l_847 = 0xD9E42035L;
        for (l_205 = 0; (l_205 == (-27)); --l_205)
        { 
            uint32_t l_801 = 0xEAFDBAA0L;
            int16_t *l_802[3];
            int32_t l_803 = 1L;
            int32_t l_807 = 1L;
            const int16_t l_826 = 0L;
            const uint32_t l_827[6] = {0UL,0xF193E0BEL,0xF193E0BEL,0UL,0xF193E0BEL,0xF193E0BEL};
            const union U0 *l_833 = &g_269;
            const union U0 **l_832 = &l_833;
            int32_t l_848[4] = {1L,1L,1L,1L};
            int i;
            for (i = 0; i < 3; i++)
                l_802[i] = &l_469;
            if ((0xD17CA8D3L > ((p_56 >= (g_256[6] = ((0xD73649E683EF8824LL > (safe_mul_func_int16_t_s_s((((void*)0 == &g_163[2][0]) != ((**g_509) || (safe_lshift_func_uint16_t_u_s(65532UL, p_56)))), g_552[1]))) , l_801))) , l_803)))
            { 
                for (l_126 = 0; (l_126 == 17); ++l_126)
                { 
                    return p_58;
                }
            }
            else
            { 
                int32_t l_806 = 0xBE58A67BL;
                if (l_806)
                    break;
                l_808++;
            }
            (*g_290) ^= (safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(g_661, (safe_div_func_int64_t_s_s((safe_add_func_uint32_t_u_u((0xC440B2D12DCF2952LL | ((((((safe_add_func_int8_t_s_s((-7L), (p_59 <= (safe_mod_func_int16_t_s_s(0xE0B7L, l_825))))) <= ((*l_547) = g_600[0][1][1])) <= l_826) , 1L) < l_827[4]) != 4294967288UL)), p_57)), p_59)))), p_56));
            l_848[2] &= (l_807 = (l_827[4] == ((safe_add_func_int16_t_s_s(((l_834 = l_832) != (void*)0), (safe_rshift_func_uint8_t_u_u((((*l_91) = (safe_rshift_func_uint8_t_u_s(246UL, ((safe_mul_func_uint8_t_u_u((+l_803), (p_57 <= (safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(p_57, g_98[3][6])), (**g_730)))))) && 0x069CL)))) == l_808), l_847)))) != 0L)));
        }
    }
    (*g_290) = 2L;
    return p_58;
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
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_20[i][j][k], "g_20[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_98[i][j], "g_98[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_163[i][j], "g_163[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_256[i], "g_256[i]", print_hash_value);

    }
    transparent_crc(g_324, "g_324", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_511, "g_511", print_hash_value);
    transparent_crc(g_521, "g_521", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_552[i], "g_552[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_600[i][j][k], "g_600[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_661, "g_661", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_732[i][j], "g_732[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_733, "g_733", print_hash_value);
    transparent_crc(g_776, "g_776", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_850[i], "g_850[i]", print_hash_value);

    }
    transparent_crc(g_859, "g_859", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_897[i][j], "g_897[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_1042, "g_1042", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1070[i], "g_1070[i]", print_hash_value);

    }
    transparent_crc(g_1142, "g_1142", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1163[i][j], "g_1163[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1165[i], "g_1165[i]", print_hash_value);

    }
    transparent_crc(g_1217, "g_1217", print_hash_value);
    transparent_crc(g_1301, "g_1301", print_hash_value);
    transparent_crc(g_1601, "g_1601", print_hash_value);
    transparent_crc(g_1603, "g_1603", print_hash_value);
    transparent_crc(g_1651, "g_1651", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1753[i][j][k], "g_1753[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1850, "g_1850", print_hash_value);
    transparent_crc(g_1871, "g_1871", print_hash_value);
    transparent_crc(g_1960, "g_1960", print_hash_value);
    transparent_crc(g_1963, "g_1963", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
