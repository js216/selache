// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f642b265.c --- cctest case csmith_f642b265 (csmith seed 4131566181)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa66aeb2d */
/* @exp_ticks 0x10ea */
/* @sim_err 8.56 */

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

// Options:   -s 4131566181 -o /tmp/csmith_gen_v75a5zqe/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static const volatile int32_t g_8[6][3] = {{(-2L),0x2703D9B9L,0x8BFC4F27L},{0x85C9E53EL,0x2703D9B9L,0x85C9E53EL},{1L,(-2L),0x8BFC4F27L},{1L,1L,(-2L)},{0x85C9E53EL,(-2L),(-2L)},{(-2L),0x2703D9B9L,0x8BFC4F27L}};
static uint32_t g_60 = 0x16E149F7L;
static int32_t g_64 = 0xE72F236BL;
static int32_t g_66 = 0xB34174AAL;
static const int32_t g_67 = 0xADFD6F60L;
static volatile int8_t g_80 = (-4L);
static volatile int64_t g_81 = 0x63317A7F359A1248LL;
static uint8_t g_83 = 0x4CL;
static int32_t *g_87 = &g_66;
static int32_t ** volatile g_86[5][2] = {{&g_87,&g_87},{(void*)0,&g_87},{&g_87,(void*)0},{&g_87,&g_87},{&g_87,(void*)0}};
static int32_t ** volatile g_88 = &g_87;
static int16_t g_106 = 0xF727L;
static uint32_t g_114 = 1UL;
static int32_t * volatile *g_127 = &g_87;
static int32_t * volatile **g_126[1] = {&g_127};
static const int32_t *g_133[3][7][1] = {{{&g_66},{(void*)0},{(void*)0},{&g_66},{(void*)0},{&g_64},{(void*)0}},{{&g_66},{(void*)0},{(void*)0},{&g_66},{(void*)0},{&g_64},{(void*)0}},{{&g_66},{(void*)0},{(void*)0},{&g_64},{&g_66},{&g_66},{&g_66}}};
static int16_t g_149 = (-1L);
static int32_t g_150 = 0x26F51251L;
static volatile int16_t g_174[1][4][5] = {{{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}}};
static int64_t g_176 = 5L;
static int64_t g_182[5] = {0x4C0D22BE5E263D67LL,0x4C0D22BE5E263D67LL,0x4C0D22BE5E263D67LL,0x4C0D22BE5E263D67LL,0x4C0D22BE5E263D67LL};
static int64_t *g_181 = &g_182[3];
static int32_t g_193[6] = {0x70095EF7L,0x70095EF7L,0x70095EF7L,0x70095EF7L,0x70095EF7L,0x70095EF7L};
static uint16_t g_213 = 0UL;
static int8_t g_267 = (-4L);
static int32_t **g_277 = &g_87;
static int32_t ***g_276 = &g_277;
static uint64_t g_298[5][1][3] = {{{0xDB2F457C9E64603CLL,6UL,0xDB2F457C9E64603CLL}},{{0xDB2F457C9E64603CLL,6UL,0xDB2F457C9E64603CLL}},{{0xDB2F457C9E64603CLL,6UL,0xDB2F457C9E64603CLL}},{{0xDB2F457C9E64603CLL,6UL,0xDB2F457C9E64603CLL}},{{0xDB2F457C9E64603CLL,6UL,0xDB2F457C9E64603CLL}}};
static int16_t *g_335 = &g_106;
static uint16_t g_343 = 0UL;
static uint32_t g_359 = 4294967295UL;
static int8_t *g_429 = &g_267;
static int16_t g_467 = 0x97BEL;
static int8_t *g_500 = &g_267;
static const uint32_t *g_607 = &g_359;
static const uint32_t * const *g_606 = &g_607;
static const uint32_t * const ** volatile g_605 = &g_606;
static volatile uint8_t g_611 = 0x29L;
static int64_t g_651 = 0xDA36E057FF838B5CLL;
static int32_t g_718 = 0xD8724A5DL;
static int32_t * const g_717 = &g_718;
static int32_t * const *g_716 = &g_717;
static int32_t * const **g_715 = &g_716;
static uint8_t *g_744 = (void*)0;
static uint8_t * volatile * volatile g_743[5][5][7] = {{{&g_744,&g_744,(void*)0,&g_744,(void*)0,&g_744,&g_744},{(void*)0,(void*)0,&g_744,&g_744,&g_744,&g_744,(void*)0},{&g_744,(void*)0,&g_744,&g_744,&g_744,&g_744,&g_744},{&g_744,&g_744,(void*)0,(void*)0,(void*)0,&g_744,&g_744},{&g_744,(void*)0,&g_744,&g_744,&g_744,&g_744,&g_744}},{{&g_744,&g_744,&g_744,&g_744,&g_744,&g_744,&g_744},{&g_744,&g_744,&g_744,&g_744,(void*)0,(void*)0,(void*)0},{&g_744,&g_744,(void*)0,(void*)0,&g_744,&g_744,&g_744},{&g_744,&g_744,&g_744,&g_744,&g_744,&g_744,&g_744},{&g_744,&g_744,&g_744,&g_744,(void*)0,(void*)0,&g_744}},{{&g_744,&g_744,(void*)0,&g_744,&g_744,&g_744,&g_744},{&g_744,&g_744,&g_744,&g_744,&g_744,&g_744,&g_744},{&g_744,(void*)0,&g_744,(void*)0,(void*)0,(void*)0,&g_744},{(void*)0,&g_744,(void*)0,(void*)0,&g_744,&g_744,&g_744},{&g_744,&g_744,&g_744,&g_744,&g_744,&g_744,&g_744}},{{&g_744,&g_744,&g_744,&g_744,(void*)0,(void*)0,&g_744},{&g_744,&g_744,&g_744,&g_744,(void*)0,&g_744,(void*)0},{&g_744,&g_744,&g_744,&g_744,(void*)0,&g_744,(void*)0},{(void*)0,&g_744,&g_744,&g_744,(void*)0,(void*)0,&g_744},{&g_744,&g_744,&g_744,&g_744,(void*)0,&g_744,&g_744}},{{&g_744,&g_744,&g_744,&g_744,&g_744,&g_744,(void*)0},{&g_744,&g_744,(void*)0,(void*)0,&g_744,&g_744,&g_744},{(void*)0,&g_744,&g_744,(void*)0,&g_744,(void*)0,&g_744},{&g_744,(void*)0,&g_744,&g_744,&g_744,&g_744,(void*)0},{&g_744,&g_744,&g_744,(void*)0,(void*)0,&g_744,&g_744}}};
static uint32_t *g_766 = (void*)0;
static uint32_t **g_765 = &g_766;
static uint32_t ***g_764 = &g_765;
static uint32_t ****g_763 = &g_764;
static uint32_t ****g_767 = (void*)0;
static volatile uint8_t g_780 = 1UL;
static int32_t ** volatile g_793 = &g_87;
static uint32_t *****g_959[5] = {&g_767,&g_767,&g_767,&g_767,&g_767};
static uint32_t g_971 = 0x1A749151L;
static int32_t * volatile g_1035 = &g_64;
static int8_t **g_1050[7] = {&g_429,&g_429,&g_429,&g_429,&g_429,&g_429,&g_429};
static int8_t *** volatile g_1049[7][2] = {{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]},{&g_1050[0],&g_1050[0]}};
static int8_t *** volatile g_1051 = (void*)0;
static int8_t * const *g_1065 = &g_500;
static int32_t *g_1087 = &g_150;
static int32_t **g_1086[2] = {&g_1087,&g_1087};
static int32_t *** volatile g_1085[7][1] = {{(void*)0},{&g_1086[1]},{(void*)0},{&g_1086[1]},{(void*)0},{&g_1086[1]},{(void*)0}};
static int32_t ** volatile g_1090[1][3] = {{&g_87,&g_87,&g_87}};
static int32_t ** volatile g_1091 = &g_87;
static int8_t g_1227 = (-5L);
static int32_t g_1263 = 0xD3A602BDL;
static uint32_t *g_1269 = &g_971;
static uint32_t **g_1268 = &g_1269;
static uint32_t *** volatile g_1267 = &g_1268;
static int32_t *g_1274 = &g_1263;
static int8_t ***g_1326 = &g_1050[5];
static int8_t ***g_1327 = &g_1050[0];
static int32_t g_1329 = 0x58A9AEB8L;
static const int32_t ** volatile g_1333 = &g_133[1][5][0];
static uint64_t g_1524 = 18446744073709551606UL;
static volatile uint64_t g_1607 = 0xC142AB6EA29D7357LL;
static uint64_t *g_1624 = &g_298[1][0][2];
static uint64_t * volatile *g_1623[5][3][5] = {{{&g_1624,&g_1624,(void*)0,&g_1624,&g_1624},{&g_1624,&g_1624,&g_1624,&g_1624,&g_1624},{&g_1624,(void*)0,&g_1624,&g_1624,&g_1624}},{{(void*)0,&g_1624,&g_1624,&g_1624,&g_1624},{(void*)0,&g_1624,&g_1624,&g_1624,&g_1624},{(void*)0,(void*)0,&g_1624,(void*)0,(void*)0}},{{&g_1624,&g_1624,&g_1624,&g_1624,(void*)0},{&g_1624,&g_1624,&g_1624,&g_1624,&g_1624},{&g_1624,(void*)0,&g_1624,&g_1624,(void*)0}},{{&g_1624,&g_1624,&g_1624,&g_1624,(void*)0},{(void*)0,&g_1624,&g_1624,&g_1624,&g_1624},{&g_1624,(void*)0,(void*)0,(void*)0,&g_1624}},{{&g_1624,&g_1624,&g_1624,&g_1624,&g_1624},{&g_1624,&g_1624,&g_1624,&g_1624,&g_1624},{&g_1624,(void*)0,(void*)0,&g_1624,&g_1624}}};



static uint64_t  func_1(void);
static int8_t  func_6(int16_t  p_7);
static int16_t  func_10(uint32_t  p_11, uint64_t  p_12, uint32_t  p_13);
static uint64_t  func_20(int32_t  p_21, uint32_t  p_22, int8_t  p_23);
static int32_t  func_24(uint32_t  p_25, const uint8_t  p_26, int64_t  p_27, uint16_t  p_28);
static int32_t  func_29(int8_t  p_30, int32_t  p_31);
static uint32_t  func_34(int64_t  p_35, int64_t  p_36, const uint8_t  p_37, int16_t  p_38);
static uint64_t  func_42(int32_t  p_43, int16_t  p_44, int16_t  p_45);




static uint64_t  func_1(void)
{ 
    uint16_t l_4 = 0xFFB8L;
    int32_t *l_1670 = &g_193[5];
    (**g_716) = (safe_mod_func_int64_t_s_s(l_4, (0UL | ((safe_unary_minus_func_int8_t_s(func_6((l_4 < g_8[5][0])))) | l_4))));
    (**g_276) = l_1670;
    return (*l_1670);
}



static int8_t  func_6(int16_t  p_7)
{ 
    int32_t l_41[4];
    uint32_t *l_970 = &g_971;
    int32_t l_1097 = (-10L);
    int32_t l_1131[6][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
    int32_t l_1136 = (-9L);
    int32_t **l_1156[7] = {&g_87,&g_87,&g_87,&g_87,&g_87,&g_87,&g_87};
    int8_t l_1157 = 7L;
    uint8_t * const l_1190[7] = {&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83};
    int64_t l_1226 = 0xF30FB250CE45F1D7LL;
    int32_t ****l_1230 = (void*)0;
    int32_t l_1262[4];
    uint8_t l_1302[6] = {0xB7L,2UL,2UL,0xB7L,2UL,2UL};
    int8_t ***l_1311 = (void*)0;
    int8_t ****l_1310 = &l_1311;
    int8_t ****l_1325[4] = {&l_1311,&l_1311,&l_1311,&l_1311};
    int32_t *l_1328 = &g_1329;
    uint64_t *l_1331 = &g_298[4][0][0];
    uint64_t * const *l_1330 = &l_1331;
    uint32_t *****l_1431 = &g_767;
    int16_t **l_1432 = &g_335;
    uint32_t ***l_1437[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t *l_1584 = &g_267;
    int32_t **l_1660 = &l_1328;
    uint32_t *l_1661 = (void*)0;
    uint32_t *l_1662[4];
    int64_t l_1663 = 3L;
    int64_t l_1664[5] = {(-4L),(-4L),(-4L),(-4L),(-4L)};
    int64_t l_1665 = (-1L);
    uint16_t l_1666[1][2][7] = {{{0x3C53L,65532UL,65532UL,0x3C53L,65532UL,65532UL,0x3C53L},{65532UL,0x3C53L,65532UL,65532UL,0x3C53L,65532UL,65532UL}}};
    int64_t l_1669 = 1L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_41[i] = 0x1D0B6BD0L;
    for (i = 0; i < 4; i++)
        l_1262[i] = (-4L);
    for (i = 0; i < 4; i++)
        l_1662[i] = &g_359;
    return l_1669;
}



static int16_t  func_10(uint32_t  p_11, uint64_t  p_12, uint32_t  p_13)
{ 
    uint8_t l_1113 = 1UL;
    int32_t l_1115 = 0x348ED8D5L;
    uint32_t ****l_1120 = &g_764;
    for (g_267 = 0; (g_267 >= (-4)); g_267--)
    { 
        uint32_t ****l_1121 = &g_764;
        (*g_717) &= (((safe_rshift_func_int8_t_s_s(p_13, 6)) ^ ((safe_sub_func_uint64_t_u_u(p_11, (0xDB33BCC9L != 4UL))) == 0x45CF3DA1L)) >= 4294967288UL);
        for (g_651 = 0; (g_651 >= 19); ++g_651)
        { 
            uint8_t *l_1114[5];
            uint32_t ****l_1122 = &g_764;
            int i;
            for (i = 0; i < 5; i++)
                l_1114[i] = &g_83;
            (**g_716) ^= p_12;
            (***g_715) = (safe_mul_func_int16_t_s_s((*g_335), ((safe_div_func_int8_t_s_s(((+((l_1115 = l_1113) ^ (safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((l_1122 = (l_1121 = l_1120)) == l_1120), g_718)) , (safe_add_func_int8_t_s_s(p_12, (safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(((((safe_mod_func_int64_t_s_s((0UL & l_1113), 0x82C726B1E75F95A7LL)) != g_81) , (void*)0) == (void*)0), p_13)), (*g_335)))))), 0x4093L)))) && 0x8D8CL), l_1113)) , (*g_335))));
        }
        if (p_13)
            continue;
    }
    return l_1113;
}



static uint64_t  func_20(int32_t  p_21, uint32_t  p_22, int8_t  p_23)
{ 
    int64_t l_990 = 0x0C448FE9360F45A9LL;
    int32_t l_1022[3];
    int8_t l_1023 = 8L;
    uint8_t ** const *l_1075 = (void*)0;
    int32_t l_1082 = (-1L);
    int32_t **l_1089 = &g_1087;
    int i;
    for (i = 0; i < 3; i++)
        l_1022[i] = (-1L);
    for (g_60 = 0; (g_60 <= 0); g_60 += 1)
    { 
        int8_t l_983 = 0L;
        uint64_t l_987 = 0x0A7D23351C32185ALL;
        uint16_t *l_1025 = &g_343;
        int32_t l_1026 = 7L;
        uint64_t *l_1043 = &g_298[3][0][0];
        uint64_t **l_1042 = &l_1043;
        int8_t **l_1064 = &g_500;
        int8_t * const l_1067 = (void*)0;
        int8_t * const *l_1066 = &l_1067;
        uint8_t **l_1077[5] = {&g_744,&g_744,&g_744,&g_744,&g_744};
        uint8_t ***l_1076 = &l_1077[1];
        uint16_t l_1083 = 65532UL;
        int32_t **l_1084 = (void*)0;
        int32_t *l_1096 = &g_193[4];
        int i;
        if ((safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((l_983 , (!((safe_div_func_uint8_t_u_u((l_987 <= g_182[1]), (safe_add_func_uint32_t_u_u(0x2CB61E0CL, p_21)))) ^ ((***g_715) = (((p_22 || ((l_990 || (-10L)) > 65535UL)) < 0x018FL) == (-3L)))))) | g_359), (*g_500))), (*g_335))))
        { 
            uint64_t l_1004 = 18446744073709551613UL;
            uint32_t *l_1016[7];
            int32_t l_1017 = 0xA21343B7L;
            uint16_t *l_1024 = &g_343;
            const int16_t *l_1031 = &g_149;
            const int16_t **l_1030 = &l_1031;
            int64_t ** const l_1058 = &g_181;
            int i;
            for (i = 0; i < 7; i++)
                l_1016[i] = &g_114;
            if ((((safe_div_func_int32_t_s_s(((((l_1026 = ((safe_mod_func_int64_t_s_s(((safe_mod_func_int64_t_s_s(((!(((((*g_500) > (safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((((((g_182[g_60] = l_1004) <= (safe_rshift_func_uint8_t_u_s(1UL, ((((((safe_mod_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(0xDBC0L, ((g_176 = (l_1022[0] |= ((((safe_add_func_uint32_t_u_u((l_1017 = (safe_mod_func_int8_t_s_s((safe_unary_minus_func_int8_t_s(p_23)), (*g_500)))), (safe_unary_minus_func_int32_t_s((((((((safe_add_func_uint64_t_u_u(((~(((p_23 && 1L) >= 0x7DB7L) < 65527UL)) && 3L), (-1L))) , l_987) & p_21) <= l_990) , g_298[4][0][0]) ^ (-2L)) ^ (*g_335)))))) <= 5L) ^ p_21) != p_23))) <= p_21))), p_21)) == p_23) >= 0xBDF0L) < 0x23L) ^ l_983) != p_21)))) == 0x26C1F9FAL) ^ 6UL) ^ l_983), 1)) != l_1023) , p_21), (*g_500))), g_80))) , p_21) , l_1024) == l_1025)) == l_1004), p_23)) ^ 0UL), g_106)) , 0UL)) ^ l_1004) , &l_987) != &g_298[4][0][0]), l_983)) , p_23) , 1L))
            { 
                int16_t *l_1029 = &g_106;
                int32_t l_1034 = 6L;
                int16_t l_1061 = 0L;
                if (g_182[g_60])
                    break;
                for (g_718 = 0; (g_718 >= 0); g_718 -= 1)
                { 
                    int16_t **l_1028 = &g_335;
                    (*g_1035) &= ((~((((*l_1028) = &g_149) == l_1029) && (*g_335))) >= (l_1030 == ((safe_lshift_func_int8_t_s_s(l_1034, ((void*)0 == &g_971))) , l_1028)));
                    (*g_277) = &p_21;
                }
                (*g_277) = &p_21;
                if (((safe_div_func_uint16_t_u_u(65534UL, (safe_rshift_func_int16_t_s_s(l_1022[0], 14)))) ^ (safe_add_func_int64_t_s_s(((((p_22 , l_1042) != ((safe_div_func_int16_t_s_s(((*l_1029) = ((l_1034 > (1L > (safe_add_func_int32_t_s_s(((l_990 > (*g_335)) & 1UL), (*g_717))))) | 4L)), l_990)) , &l_1043)) != p_23) >= 0x70L), 0x738FBEBE3660FB72LL))))
                { 
                    return l_1034;
                }
                else
                { 
                    int32_t l_1048 = 0xA36A7CE3L;
                    int8_t ***l_1052 = &g_1050[5];
                    (*g_717) = (l_1048 ^ l_1022[0]);
                    (*l_1052) = &g_429;
                    (**g_716) = ((((safe_sub_func_int8_t_s_s((~(safe_div_func_uint16_t_u_u(((*l_1025) &= ((((void*)0 != l_1058) == (p_23 , ((1UL < (((safe_mul_func_int16_t_s_s(0x9674L, 0xEAD0L)) , (((((l_1026 = ((g_182[3] | l_1022[2]) | 0x4CL)) ^ 0x11L) , l_1061) || p_22) , (void*)0)) != (void*)0)) || l_1034))) > p_21)), 8UL))), (-1L))) , p_22) >= 0xD21EC13FL) < 0xEBL);
                    (*g_127) = &l_1026;
                }
                (**g_127) &= ((safe_mul_func_int8_t_s_s((l_1064 == (l_1066 = g_1065)), (((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((+(((g_182[g_60] > (l_1075 != l_1076)) ^ ((l_1022[0] = (safe_div_func_int16_t_s_s(((l_1082 = (safe_add_func_int16_t_s_s((l_1017 |= (*g_335)), 0x0E06L))) , 6L), p_23))) <= p_22)) < p_21)), l_1083)), 8UL)) >= p_21) | (*g_335)))) == p_22);
            }
            else
            { 
                (**g_716) ^= (l_1004 > 0xCF77C5B8L);
                for (l_983 = 0; (l_983 <= 0); l_983 += 1)
                { 
                    int32_t ***l_1088[1][6][6] = {{{&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1]},{&l_1084,&g_1086[1],&g_1086[1],&g_1086[1],&l_1084,&l_1084},{&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1]},{&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1]},{&l_1084,&l_1084,&g_1086[1],&g_1086[1],&g_1086[1],&l_1084},{&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1],&g_1086[1]}}};
                    int i, j, k;
                    l_1089 = l_1084;
                }
                (*g_1091) = (**g_715);
                if ((**g_793))
                    continue;
            }
            (**g_277) = p_22;
            (*g_277) = (**g_276);
            if (l_1082)
                break;
        }
        else
        { 
            uint16_t l_1092[2];
            uint8_t l_1095 = 0x35L;
            int i;
            for (i = 0; i < 2; i++)
                l_1092[i] = 0xC89FL;
            l_1092[0]++;
            l_1096 = ((l_1095 = 0xE2F6E654L) , &p_21);
        }
        return g_176;
    }
    return l_1022[2];
}



static int32_t  func_24(uint32_t  p_25, const uint8_t  p_26, int64_t  p_27, uint16_t  p_28)
{ 
    int32_t *l_972 = &g_718;
    int32_t *l_973 = &g_66;
    int32_t *l_974[6];
    int16_t l_975 = 0x6F19L;
    uint32_t l_976[1];
    int i;
    for (i = 0; i < 6; i++)
        l_974[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_976[i] = 4294967293UL;
    l_976[0]++;
    return p_26;
}



static int32_t  func_29(int8_t  p_30, int32_t  p_31)
{ 
    const int32_t l_263 = 0x6C83C06EL;
    uint8_t l_264 = 0xC9L;
    int32_t ***l_279 = &g_277;
    int16_t *l_289 = &g_106;
    int32_t l_304[6] = {0xAF473B4EL,0xAF473B4EL,0xAF473B4EL,0xAF473B4EL,0xAF473B4EL,0xAF473B4EL};
    int32_t l_398[4] = {(-4L),(-4L),(-4L),(-4L)};
    int16_t **l_490 = &l_289;
    int8_t *l_499 = &g_267;
    uint32_t *l_574 = &g_114;
    uint32_t **l_573 = &l_574;
    int32_t l_617 = 9L;
    int32_t l_622 = 2L;
    int8_t l_648 = 0xF6L;
    int16_t l_697 = 0x3958L;
    int32_t * const *l_714 = &g_87;
    int32_t * const **l_713[4] = {&l_714,&l_714,&l_714,&l_714};
    uint32_t ***l_761 = &l_573;
    uint32_t ****l_760 = &l_761;
    int32_t l_932 = 0x887C3500L;
    int16_t l_934 = 0xAFD8L;
    int32_t l_937 = 0x8774D693L;
    uint64_t l_942[2];
    uint8_t l_955 = 0x27L;
    int i;
    for (i = 0; i < 2; i++)
        l_942[i] = 18446744073709551615UL;
lbl_306:
    for (g_150 = 0; (g_150 >= 0); g_150 -= 1)
    { 
        uint64_t l_245 = 18446744073709551610UL;
        const int32_t *l_246 = &g_64;
        uint8_t * const l_262 = &g_83;
        for (p_30 = 0; (p_30 <= 0); p_30 += 1)
        { 
            int i;
            if (l_245)
                break;
            for (g_213 = 0; (g_213 <= 4); g_213 += 1)
            { 
                int32_t l_247 = 0x2700C1A7L;
                for (p_31 = 5; (p_31 >= 1); p_31 -= 1)
                { 
                    int i, j, k;
                    g_193[p_31] |= 0x0AD96D95L;
                    if (g_193[p_31])
                        continue;
                    g_133[(g_150 + 2)][(p_30 + 3)][p_30] = &p_31;
                    g_133[(g_150 + 2)][(p_30 + 5)][g_150] = l_246;
                    return l_247;
                }
            }
        }
        for (g_64 = 0; (g_64 <= 0); g_64 += 1)
        { 
            uint32_t l_250 = 0UL;
            int32_t **l_259 = (void*)0;
            int8_t *l_265 = (void*)0;
            int8_t *l_266 = &g_267;
            for (p_31 = 0; (p_31 >= 0); p_31 -= 1)
            { 
                int32_t l_248 = (-1L);
                int32_t *l_249 = &g_193[1];
                int32_t *l_254 = &g_66;
                int i, j, k;
                (*l_249) |= l_248;
                for (g_176 = 0; (g_176 <= 0); g_176 += 1)
                { 
                    uint32_t l_253[3][3] = {{0x5FB29796L,0x5FB29796L,0x5FB29796L},{18446744073709551609UL,18446744073709551609UL,18446744073709551609UL},{0x5FB29796L,0x5FB29796L,0x5FB29796L}};
                    int i, j;
                    l_250--;
                    if (l_253[1][0])
                        continue;
                }
                g_133[(g_150 + 1)][(g_150 + 3)][g_64] = l_254;
            }
            (*g_127) = &p_31;
            (**g_88) &= (safe_add_func_uint8_t_u_u(1UL, ((*l_266) &= ((safe_lshift_func_int16_t_s_s(((((((l_259 == l_259) | p_30) <= p_30) > ((safe_sub_func_uint32_t_u_u((((l_262 != ((0xE84DL >= 0L) , (void*)0)) <= 0x7F7EL) & (*l_246)), 0xE09CE5FEL)) > g_182[3])) < 0x7A3EL) , l_263), g_182[0])) >= l_264))));
        }
    }
    for (g_150 = 0; (g_150 != (-15)); g_150 = safe_sub_func_uint64_t_u_u(g_150, 3))
    { 
        int32_t ****l_278[1][7];
        int16_t *l_281 = (void*)0;
        int16_t **l_280 = &l_281;
        int16_t *l_282[3];
        int16_t l_336 = (-1L);
        int8_t **l_477[4][7][1] = {{{&g_429},{&g_429},{&g_429},{(void*)0},{&g_429},{&g_429},{&g_429}},{{&g_429},{&g_429},{(void*)0},{&g_429},{&g_429},{&g_429},{(void*)0}},{{&g_429},{&g_429},{&g_429},{&g_429},{&g_429},{(void*)0},{&g_429}},{{&g_429},{&g_429},{(void*)0},{&g_429},{&g_429},{&g_429},{&g_429}}};
        int64_t *l_546 = &g_176;
        int8_t l_567 = 0x0DL;
        uint32_t **l_575 = &l_574;
        uint64_t l_610[2];
        uint8_t l_735 = 0UL;
        uint8_t l_757 = 0xB4L;
        uint8_t **l_779 = &g_744;
        uint8_t *** const l_778 = &l_779;
        uint32_t *l_798 = &g_114;
        int8_t l_840 = 1L;
        uint64_t l_887 = 0x777A2724BE3C8DA7LL;
        uint32_t ****l_902[5][7][1];
        uint32_t l_935 = 0xF8EE795BL;
        uint64_t l_952 = 18446744073709551606UL;
        uint64_t l_965 = 0x31B8116F2D9FF72ALL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_278[i][j] = &g_276;
        }
        for (i = 0; i < 3; i++)
            l_282[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_610[i] = 1UL;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 7; j++)
            {
                for (k = 0; k < 1; k++)
                    l_902[i][j][k] = &g_764;
            }
        }
        if ((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((p_31 != ((safe_mul_func_int8_t_s_s((g_114 || ((g_276 = g_276) != (p_30 , (l_279 = l_279)))), ((*g_181) < ((((*l_280) = &g_106) == l_282[1]) ^ 0x76D7L)))) && (*g_181))), g_176)), p_31)))
        { 
            int16_t *l_290 = (void*)0;
            int32_t l_291 = 0x1CFE9515L;
            int32_t **l_294 = (void*)0;
            int32_t l_308 = 0L;
            int32_t l_309 = 0L;
            int32_t l_312 = 1L;
            int32_t l_313 = 1L;
            int32_t l_314 = 0x0BA1AC6AL;
            int32_t l_315 = 0x5D300AABL;
            if ((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((p_31 &= (&p_31 != ((l_291 = (l_289 == ((*l_280) = l_290))) , (void*)0))), ((0x4D37L < (safe_add_func_int16_t_s_s(((void*)0 == l_294), g_174[0][2][4]))) == l_263))), 12)), p_30)))
            { 
                int32_t *l_305 = &l_304[4];
                int32_t l_310 = (-1L);
                int32_t l_311[7][3][6] = {{{0xB5915617L,(-1L),0x86E1A8FBL,1L,0xAF2070FDL,0xAF2070FDL},{0x5F6443CEL,8L,8L,0x5F6443CEL,0xB10FF59FL,0x76F6431EL},{1L,(-1L),1L,(-6L),(-1L),0xC49DC472L}},{{0x76F6431EL,8L,8L,(-9L),(-1L),0xCA1D2760L},{0L,(-1L),(-8L),0xAF2070FDL,0xB10FF59FL,3L},{0x8B85B255L,8L,0L,4L,0xAF2070FDL,0xC5F3B778L}},{{(-5L),(-1L),0L,(-8L),0x1C76F28CL,8L},{0xFEFC9E8CL,4L,(-1L),0xCAD828EEL,(-9L),(-1L)},{0xE3238209L,0x5F6443CEL,(-5L),0xFEFC9E8CL,(-1L),0xFEFC9E8CL}},{{0x4123013CL,0x76F6431EL,0x4123013CL,0L,0x03D10254L,4L},{0xB10FF59FL,(-8L),0x8351A493L,4L,0L,0xB5915617L},{0xCA1D2760L,1L,0x76F6431EL,4L,(-5L),0L}},{{0xB10FF59FL,0xBA7E3721L,1L,0L,1L,(-1L)},{0x4123013CL,1L,0xC5F3B778L,4L,0x5F6443CEL,1L},{0xCA1D2760L,(-1L),(-9L),8L,8L,0x76F6431EL}},{{4L,0xCAD828EEL,0x1C76F28CL,0x86E1A8FBL,0xAF2070FDL,4L},{0xFEFC9E8CL,0xCA1D2760L,0xAF2070FDL,0xC49DC472L,0xC49DC472L,0xAF2070FDL},{0xB5915617L,0xB5915617L,0xB10FF59FL,(-2L),0L,0L}},{{4L,0xE3238209L,(-1L),4L,1L,0xB10FF59FL},{0L,4L,(-1L),1L,0xB5915617L,0L},{(-5L),1L,0xB10FF59FL,4L,(-9L),0xAF2070FDL}}};
                int i, j, k;
                for (g_60 = 0; (g_60 <= 0); g_60 += 1)
                { 
                    int32_t *l_297 = (void*)0;
                    uint16_t *l_303 = &g_213;
                    int32_t l_307[6][2][2] = {{{(-3L),6L},{0x190088FAL,(-5L)}},{{0x2C59ECB9L,0x2C59ECB9L},{(-3L),0x2C59ECB9L}},{{0x2C59ECB9L,(-5L)},{0x190088FAL,6L}},{{(-3L),0x190088FAL},{6L,(-5L)}},{{6L,0x190088FAL},{(-3L),6L}},{{0x190088FAL,(-5L)},{0x2C59ECB9L,0x2C59ECB9L}}};
                    uint32_t l_316[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_316[i] = 4294967295UL;
                    l_304[5] |= ((g_298[4][0][0] = ((safe_lshift_func_int8_t_s_s(g_66, p_31)) >= 0x20L)) , ((safe_sub_func_int32_t_s_s((((4L | ((*l_303) = (safe_sub_func_int16_t_s_s(((void*)0 != l_290), ((*l_289) = (g_106 | g_83)))))) ^ p_31) && g_106), p_30)) ^ g_193[4]));
                    (**l_279) = l_305;
                    if (p_31)
                        goto lbl_306;
                    l_316[0]++;
                    (**g_277) = (safe_mul_func_int16_t_s_s(((*g_181) >= (safe_add_func_int32_t_s_s(((safe_add_func_uint64_t_u_u((((p_31 , (safe_lshift_func_uint8_t_u_s(0xE4L, 4))) || ((safe_add_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((l_290 != (g_335 = l_289)) , ((((g_67 , l_294) == (void*)0) ^ p_30) & p_30)), 0x88BFL)), p_30)), (***l_279))) != (***g_276)), p_30)) , l_336)) ^ (-1L)), 0L)) != (*l_305)), (***l_279)))), g_106));
                }
                for (p_31 = 0; (p_31 > 2); ++p_31)
                { 
                    uint32_t l_339 = 1UL;
                    uint8_t *l_342 = &g_83;
                    int32_t *l_344 = &g_64;
                    (*g_277) = (void*)0;
                    if (l_339)
                        break;
                    g_343 |= (safe_mod_func_int8_t_s_s((&g_83 != l_342), g_176));
                    l_305 = l_344;
                }
            }
            else
            { 
                uint64_t l_345[6] = {0x7958A9C512B726A7LL,18446744073709551615UL,0x7958A9C512B726A7LL,0x7958A9C512B726A7LL,18446744073709551615UL,0x7958A9C512B726A7LL};
                int i;
                return l_345[1];
            }
        }
        else
        { 
            int32_t l_349 = 1L;
            int32_t l_352 = 0x34A05A01L;
            int32_t l_353 = (-1L);
            int32_t l_354 = 0x60C2995DL;
            uint8_t l_356 = 8UL;
            uint16_t *l_407 = &g_343;
            int32_t ****l_417[1][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
            int64_t *l_438 = &g_176;
            int16_t l_442 = 1L;
            uint64_t l_469 = 18446744073709551615UL;
            int i, j;
            if ((safe_add_func_uint64_t_u_u(p_30, g_106)))
            { 
                int8_t l_348 = 0x2DL;
                int32_t l_350 = 2L;
                int32_t l_351 = 1L;
                int32_t l_355 = 0L;
                l_356++;
                for (l_356 = 0; (l_356 <= 0); l_356 += 1)
                { 
                    return p_30;
                }
                for (g_64 = 0; (g_64 <= 2); g_64 += 1)
                { 
                    g_359 |= l_352;
                }
                return p_30;
            }
            else
            { 
                int16_t l_379 = (-10L);
                int32_t l_381 = (-1L);
                int32_t l_383 = 0x1ACF54B0L;
                int32_t l_384 = 9L;
                int32_t l_385 = 3L;
                int32_t l_388[2][1][4];
                uint16_t *l_408[6];
                int8_t l_422 = (-1L);
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_388[i][j][k] = 0L;
                    }
                }
                for (i = 0; i < 6; i++)
                    l_408[i] = &g_343;
                if (l_353)
                    break;
                for (g_64 = (-7); (g_64 <= (-14)); g_64 = safe_sub_func_int16_t_s_s(g_64, 2))
                { 
                    uint16_t *l_378 = &g_343;
                    uint16_t *l_380 = &g_213;
                    (**g_276) = &p_31;
                    (**l_279) = &p_31;
                    (*g_87) = ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(p_30, 5)), (safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((g_174[0][0][4] < (safe_sub_func_int32_t_s_s((0x715A556BL != (((((*l_380) ^= (l_349 = (((*g_181) = ((((void*)0 != &l_356) , (safe_mod_func_uint32_t_u_u(((((*l_378) &= (safe_lshift_func_uint16_t_u_s((((((p_31 <= (safe_mul_func_int16_t_s_s((0xC6A6L <= (*g_335)), (*g_335)))) ^ 9UL) != 0xD29C87FBL) | (*g_335)) > g_193[4]), 14))) > 7UL) < p_30), g_182[3]))) != l_379)) , g_193[4]))) > p_31) & g_83) != 0xF2DA0FB8L)), l_379))), 0xBC93F125DDA3E05DLL)), 3)))) ^ (-3L));
                }
                for (l_336 = 0; (l_336 <= 4); l_336 += 1)
                { 
                    int32_t l_382 = 0x1B65D1AEL;
                    int32_t l_386 = 0x8616072BL;
                    int32_t l_387 = 1L;
                    uint16_t l_389[1][3];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_389[i][j] = 1UL;
                    }
                    l_389[0][0]++;
                    l_398[1] = (safe_mod_func_int16_t_s_s(((((((safe_lshift_func_uint8_t_u_u(((g_182[l_336] != ((l_352 = (g_60 ^ (p_31 = 8L))) | (safe_mod_func_uint64_t_u_u((((void*)0 != l_282[0]) || ((l_304[5] = (((void*)0 != &g_182[3]) != p_30)) ^ l_382)), 8L)))) < 0xD2626DBAL), 4)) | (*g_181)) | l_381) <= 6UL) > 0x3BL) <= p_30), l_349));
                    (*g_127) = (void*)0;
                }
                if ((((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((0x6AL == (safe_div_func_uint32_t_u_u(4294967288UL, (safe_mod_func_uint64_t_u_u((l_407 == l_408[2]), (safe_sub_func_int8_t_s_s(((~p_30) && ((+(((safe_rshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u((((((void*)0 != l_417[0][0]) && g_343) && g_298[2][0][1]) < 1UL), (*g_335))), 7)) ^ 2L) >= 0UL)) || (*g_181))), l_381))))))), 7)), p_30)) , g_67) >= p_30))
                { 
                    int32_t l_423 = (-1L);
                    int8_t **l_428[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_428[i] = (void*)0;
                    (**l_279) = &p_31;
                    p_31 = (-1L);
                    l_388[0][0][0] = (safe_mul_func_int16_t_s_s(((*g_335) = (safe_mul_func_uint8_t_u_u(9UL, (0xA120EAABL > (l_422 != l_423))))), (safe_mul_func_int8_t_s_s((((((**g_127) = (safe_add_func_uint8_t_u_u((((g_429 = &l_422) != (void*)0) >= ((safe_rshift_func_uint8_t_u_u(p_30, p_31)) != p_31)), 0x4CL))) != l_423) || 0xB4L) && (*g_181)), p_30))));
                    l_388[0][0][0] = (***l_279);
                    (*g_127) = &p_31;
                }
                else
                { 
                    if (l_422)
                        break;
                    return p_30;
                }
            }
            if (((safe_lshift_func_int8_t_s_u(((safe_add_func_uint64_t_u_u(p_31, ((*l_438) &= (g_182[1] > (safe_lshift_func_int16_t_s_u((-1L), 7)))))) & ((*g_335) = ((safe_lshift_func_int16_t_s_u((***l_279), 15)) ^ (***l_279)))), 4)) > ((p_31 < ((safe_unary_minus_func_uint8_t_u(l_442)) , 0x48CACE7AL)) ^ (***l_279))))
            { 
                int32_t **l_465 = &g_87;
                for (g_176 = (-1); (g_176 < (-16)); --g_176)
                { 
                    uint32_t l_445[5][7] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0UL,0x28A2C5BBL,0x933B0674L,0x738AC595L},{18446744073709551615UL,9UL,0UL,0x738AC595L,0x88EBA344L,18446744073709551615UL,0x933B0674L},{0x933B0674L,0x0A9DDC4FL,0UL,0UL,0x0A9DDC4FL,0x933B0674L,0x4E1DD453L},{0x0A9DDC4FL,0UL,0x88EBA344L,0UL,0xE6DCB5F9L,18446744073709551607UL,0x28A2C5BBL},{0xA7C996EFL,0x933B0674L,0x61B88068L,0x738AC595L,9UL,0x738AC595L,0x61B88068L}};
                    int i, j;
                    if (p_31)
                        break;
                    return l_445[2][3];
                }
                for (p_30 = 0; (p_30 < (-13)); p_30 = safe_sub_func_uint16_t_u_u(p_30, 9))
                { 
                    int32_t l_452[7][7] = {{0x6032137EL,(-1L),1L,(-1L),0x6032137EL,0x51F9FFE8L,0x51F9FFE8L},{0x02FF14C8L,(-8L),0x03EBD15CL,(-8L),0x02FF14C8L,0x69455F23L,0x69455F23L},{0x6032137EL,(-1L),1L,(-1L),0x6032137EL,0x51F9FFE8L,0x51F9FFE8L},{0x02FF14C8L,(-8L),0x03EBD15CL,(-8L),0x02FF14C8L,0x69455F23L,0x69455F23L},{0x6032137EL,(-1L),1L,(-1L),0x6032137EL,0x51F9FFE8L,0x51F9FFE8L},{0x02FF14C8L,(-8L),0x03EBD15CL,(-8L),0x02FF14C8L,0x69455F23L,0x69455F23L},{0x6032137EL,(-1L),1L,(-1L),0x6032137EL,0x51F9FFE8L,0x51F9FFE8L}};
                    uint8_t *l_459 = &l_356;
                    int8_t *l_466 = &g_267;
                    int32_t l_468[5] = {(-3L),(-3L),(-3L),(-3L),(-3L)};
                    int i, j;
                    if ((**g_277))
                        break;
                    l_468[3] |= (safe_lshift_func_int8_t_s_u((g_467 = (((*l_466) |= ((safe_add_func_int32_t_s_s(l_452[1][1], 8UL)) == (+(safe_mod_func_int32_t_s_s((0x810D348BL && (((*l_459) |= (((+g_8[3][1]) , &l_452[1][4]) == &l_452[1][1])) == (safe_div_func_int32_t_s_s((!(safe_div_func_uint32_t_u_u((((l_465 != l_465) != p_31) < l_452[1][1]), 0x4D03BD8BL))), 0x1FC9181AL)))), (***l_279)))))) >= 0L)), 5));
                    if ((*g_87))
                        continue;
                }
            }
            else
            { 
                (***l_279) &= p_30;
                if (l_469)
                    break;
            }
            for (g_106 = 0; (g_106 >= 0); g_106 -= 1)
            { 
                uint8_t l_478 = 0xE4L;
                for (l_354 = 0; (l_354 <= 0); l_354 += 1)
                { 
                    uint8_t *l_474 = &l_264;
                    int32_t l_479 = 0x8361EA85L;
                    int i, j, k;
                    if (g_298[(l_354 + 3)][g_106][(g_106 + 2)])
                        break;
                    (***g_276) = (p_30 > (safe_sub_func_int16_t_s_s((l_479 = (safe_mul_func_uint16_t_u_u(((((l_474 == ((g_150 >= ((((safe_add_func_int8_t_s_s((&g_429 == l_477[2][4][0]), l_478)) , p_30) != 0xD5E2L) && g_359)) , (void*)0)) >= g_174[0][0][0]) && l_478) <= g_298[(l_354 + 3)][g_106][(g_106 + 2)]), 3UL))), 0x2ADBL)));
                }
                for (g_213 = 0; (g_213 <= 0); g_213 += 1)
                { 
                    int32_t *l_480 = (void*)0;
                    int i, j;
                    (*g_277) = l_480;
                    return p_31;
                }
            }
            (**g_127) |= p_30;
        }
    }
    return p_30;
}



static uint32_t  func_34(int64_t  p_35, int64_t  p_36, const uint8_t  p_37, int16_t  p_38)
{ 
    uint64_t l_46[5][4] = {{0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL},{0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL},{0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL},{0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL},{0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL,0x4ED25E42506ED55CLL}};
    uint32_t *l_59 = &g_60;
    int32_t *l_61 = (void*)0;
    int32_t *l_62 = (void*)0;
    int32_t *l_63 = &g_64;
    int32_t *l_65 = &g_66;
    uint16_t l_89 = 0x43A4L;
    int32_t **l_130 = &l_63;
    int32_t ***l_129 = &l_130;
    uint64_t l_161 = 18446744073709551615UL;
    uint8_t *l_201 = (void*)0;
    const uint8_t *l_202[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t l_218 = 254UL;
    int i, j;
    if ((func_42(g_8[0][0], l_46[2][2], ((0x1552B9CBL <= (((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_int32_t_s(0x426AE69EL)), 9)) >= ((~((((*l_65) = ((*l_63) = ((0x5B06A83CD0CD8A6CLL | (safe_div_func_uint32_t_u_u(((*l_59) = ((p_36 , (safe_rshift_func_uint8_t_u_s(0x9AL, 2))) > 0xC7E9069002FCE4A8LL)), p_36))) && 6L))) ^ 0x392E18E6L) ^ p_38)) == p_36)) <= g_67)) | p_36)) , l_89))
    { 
        uint64_t l_101[4];
        uint32_t *l_104 = &g_60;
        int16_t *l_105 = &g_106;
        int i;
        for (i = 0; i < 4; i++)
            l_101[i] = 0UL;
        for (p_35 = (-5); (p_35 <= (-4)); p_35 = safe_add_func_uint32_t_u_u(p_35, 6))
        { 
            uint32_t l_92 = 0x676063AEL;
            --l_92;
            if ((*l_65))
                break;
        }
        (*l_63) |= ((((*l_105) = ((((safe_add_func_int64_t_s_s(0xBAE6AC69B762B02DLL, (safe_add_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((0x9E5F641D31AB14A3LL != (p_35 || (l_101[1] > p_36))), (safe_mod_func_int16_t_s_s(((&g_60 != l_104) & l_101[3]), 0x592AL)))) & 0UL), g_83)))) ^ g_67) ^ g_60) != (*l_65))) && g_80) < p_37);
    }
    else
    { 
        uint8_t l_128[2];
        const int32_t *l_132 = &g_64;
        int32_t l_210 = 0xA6365C1EL;
        int i;
        for (i = 0; i < 2; i++)
            l_128[i] = 0UL;
lbl_134:
        for (g_60 = 0; (g_60 <= 1); g_60 += 1)
        { 
            int16_t l_107 = 3L;
            int32_t **l_112 = &l_63;
            uint32_t *l_113 = &g_114;
            int32_t ***l_117 = &l_112;
            (*l_63) = (l_107 || (((*l_117) = ((*l_65) , ((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u(((l_112 != (void*)0) , (0x05L >= ((0x161A1E5FL ^ ((*l_113)++)) < p_38))), 65531UL)), (**l_112))) , &g_87))) == &l_65));
            for (g_64 = 0; (g_64 <= 3); g_64 += 1)
            { 
                int32_t l_131[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_131[i] = 0x158D97F9L;
                l_131[0] |= (((safe_rshift_func_int8_t_s_u(g_83, (safe_sub_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((((*l_113) &= g_8[5][0]) != ((safe_sub_func_int64_t_s_s(p_37, (p_35 = (18446744073709551615UL < ((((void*)0 == &g_86[(g_60 + 2)][g_60]) < (l_46[(g_64 + 1)][(g_60 + 1)] &= ((void*)0 != g_126[0]))) != l_128[0]))))) != g_66)) , g_8[5][0]), 18446744073709551615UL)), 0xC41181933AC353B0LL)))) , &g_127) != l_129);
                if (l_89)
                    goto lbl_134;
                g_133[1][0][0] = (p_37 , l_132);
            }
        }
lbl_216:
        for (g_114 = 0; (g_114 <= 29); g_114 = safe_add_func_int16_t_s_s(g_114, 7))
        { 
            int8_t l_140 = (-3L);
            int16_t *l_148 = &g_149;
            int32_t **l_154 = &l_65;
            int32_t l_195 = 0x62979EA2L;
            uint16_t *l_209 = &l_89;
            uint8_t *l_211 = &l_128[0];
            uint16_t *l_212[6][4][3] = {{{(void*)0,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213}},{{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213}},{{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{(void*)0,&g_213,&g_213},{(void*)0,&g_213,&g_213}},{{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213}},{{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213},{&g_213,&g_213,&g_213}},{{&g_213,&g_213,&g_213},{(void*)0,&g_213,&g_213},{(void*)0,&g_213,&g_213},{&g_213,&g_213,&g_213}}};
            int i, j, k;
            for (g_83 = 1; (g_83 <= 50); g_83++)
            { 
                uint8_t l_141 = 246UL;
                int16_t *l_147 = &g_106;
                const int32_t *l_152 = &g_66;
                (*l_65) = ((((!(l_140 || l_141)) <= (((((*l_63) = (g_80 < (+(safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((*l_147) |= 0xAC88L), (l_148 != (void*)0))), (g_150 = g_83)))))) , p_38) < (*l_65)) & p_35)) >= (*l_65)) & p_38);
                for (l_141 = 0; (l_141 <= 3); l_141 += 1)
                { 
                    int32_t l_151 = (-10L);
                    int32_t ***l_157[1];
                    int32_t ****l_158 = &l_157[0];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_157[i] = &l_154;
                }
                for (p_35 = (-28); (p_35 < 16); p_35 = safe_add_func_int32_t_s_s(p_35, 1))
                { 
                    return (*l_132);
                }
                ++l_161;
            }
            for (g_106 = 9; (g_106 <= 3); --g_106)
            { 
                int32_t l_169 = (-4L);
                int16_t *l_191 = &g_106;
                int32_t *l_192 = &g_193[4];
                uint8_t *l_196[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                for (g_60 = (-16); (g_60 > 18); g_60 = safe_add_func_uint16_t_u_u(g_60, 7))
                { 
                    int64_t *l_175 = &g_176;
                    int32_t l_185 = 0x376BBF86L;
                    uint16_t *l_186 = &l_89;
                    (**l_130) = ((~l_169) , ((safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((g_174[0][0][0] || (g_174[0][0][0] & ((*l_175) = g_64))) < (safe_rshift_func_int8_t_s_s(g_149, ((safe_sub_func_uint8_t_u_u(((g_181 != (((((*g_181) = (*g_181)) | 9UL) == 0x00162082L) , &g_182[3])) >= p_35), (*l_132))) >= g_83)))), g_64)), 0x2D81DF02L)) == 0xB8C4E8C2L));
                    if (p_37)
                        continue;
                    (**l_154) ^= (safe_lshift_func_uint16_t_u_u(((*l_186) = l_185), l_169));
                    (**l_130) = 0x0C3C174BL;
                }
                (*l_192) |= ((safe_div_func_uint64_t_u_u(((((p_37 ^ ((*l_132) <= (g_83 = (l_191 != &p_38)))) | ((**l_154) |= (p_37 > 0x9F0C8DDAE6AD3C43LL))) && (***l_129)) == (*g_181)), (*g_181))) | g_8[5][0]);
                (*l_63) &= (+((l_195 = 0xDDL) < (g_83 = 7UL)));
            }
            (**l_154) = ((((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_210 = (((((((**l_130) = ((l_201 = &g_83) != l_202[0])) >= (**l_154)) > (safe_mod_func_uint32_t_u_u(((((*l_211) = (safe_add_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u(((*l_209) = g_8[3][0]), l_210)) , (*l_154)) != (*l_130)), p_37))) == g_66) || 3UL), 1L))) , (-1L)) && p_38) , (*l_132))), g_106)), p_38)) || p_37) >= 5L) == g_66);
        }
        for (g_83 = (-15); (g_83 == 18); g_83 = safe_add_func_int8_t_s_s(g_83, 2))
        { 
            int32_t *l_217 = (void*)0;
            if (l_89)
                goto lbl_216;
            l_217 = &l_210;
        }
    }
    (*l_65) ^= ((**l_130) &= l_218);
    for (g_106 = 23; (g_106 > 8); --g_106)
    { 
        uint64_t l_223 = 0xFF152E6D4CF9D2C0LL;
        int32_t l_228 = (-1L);
        int32_t l_229 = (-9L);
        int16_t *l_236[7][4] = {{&g_149,(void*)0,&g_106,(void*)0},{(void*)0,&g_106,&g_106,&g_106},{&g_149,&g_149,(void*)0,&g_106},{(void*)0,&g_106,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_149,(void*)0,&g_106,(void*)0},{(void*)0,&g_106,&g_106,&g_106}};
        int i, j;
        (*l_63) = (p_36 & (safe_mul_func_uint8_t_u_u(l_223, (safe_sub_func_uint8_t_u_u((0x1553L <= ((l_228 = (g_193[3] && (safe_add_func_uint32_t_u_u(g_8[5][2], p_35)))) > l_223)), 0xC0L)))));
        if (l_229)
            break;
        (*l_130) = ((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(p_36, ((*l_63) = 0xC83EL))), (safe_rshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((-1L), ((void*)0 != &g_149))), 4)))), (safe_rshift_func_uint8_t_u_u(((g_149 & p_38) < (*l_65)), 7)))) , (*l_130));
        for (l_223 = (-17); (l_223 >= 28); l_223 = safe_add_func_int64_t_s_s(l_223, 1))
        { 
            return p_35;
        }
    }
    (*g_127) = ((**l_129) = (*l_130));
    return (*l_65);
}



static uint64_t  func_42(int32_t  p_43, int16_t  p_44, int16_t  p_45)
{ 
    int32_t *l_68 = (void*)0;
    int32_t *l_69 = &g_64;
    int32_t l_70[5] = {1L,1L,1L,1L,1L};
    int32_t *l_71 = &l_70[3];
    int32_t *l_72 = &g_66;
    int32_t *l_73 = &l_70[3];
    int32_t *l_74 = &l_70[3];
    int32_t *l_75 = &g_66;
    int32_t *l_76[2];
    uint32_t l_77[6];
    int16_t l_82[7][2][2] = {{{0x376BL,0x376BL},{0x376BL,4L}},{{0x4270L,0x4B48L},{4L,0x4B48L}},{{0x4270L,4L},{0x376BL,0x376BL}},{{0x376BL,4L},{0x4270L,0x4B48L}},{{4L,0x4B48L},{0x4270L,4L}},{{0x376BL,0x376BL},{0x376BL,4L}},{{0x4270L,0x4B48L},{4L,0x4B48L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_76[i] = &g_64;
    for (i = 0; i < 6; i++)
        l_77[i] = 0UL;
    g_66 &= (-1L);
    l_77[2]--;
    --g_83;
    (*g_88) = &l_70[3];
    return g_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_8[i][j], "g_8[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_174[i][j][k], "g_174[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_176, "g_176", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_182[i], "g_182[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_193[i], "g_193[i]", print_hash_value);

    }
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_267, "g_267", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_298[i][j][k], "g_298[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_343, "g_343", print_hash_value);
    transparent_crc(g_359, "g_359", print_hash_value);
    transparent_crc(g_467, "g_467", print_hash_value);
    transparent_crc(g_611, "g_611", print_hash_value);
    transparent_crc(g_651, "g_651", print_hash_value);
    transparent_crc(g_718, "g_718", print_hash_value);
    transparent_crc(g_780, "g_780", print_hash_value);
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_1227, "g_1227", print_hash_value);
    transparent_crc(g_1263, "g_1263", print_hash_value);
    transparent_crc(g_1329, "g_1329", print_hash_value);
    transparent_crc(g_1524, "g_1524", print_hash_value);
    transparent_crc(g_1607, "g_1607", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
