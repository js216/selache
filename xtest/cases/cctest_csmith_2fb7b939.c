// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2fb7b939.c --- cctest case csmith_2fb7b939 (csmith seed 800569657)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc31805e3 */
/* @exp_ticks 0xdcc9 */
/* @sim_err 27446 */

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

// Options:   -s 800569657 -o /tmp/csmith_gen_6q7ef02d/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   volatile uint8_t  f0;
   uint32_t  f1;
};


static int8_t g_14 = 0xA5L;
static int32_t g_19[2][2][2] = {{{0x662DB8E9L,0x662DB8E9L},{0x662DB8E9L,0x662DB8E9L}},{{0x662DB8E9L,0x662DB8E9L},{0x662DB8E9L,0x662DB8E9L}}};
static uint32_t g_67 = 0UL;
static volatile struct S0 g_72 = {0x85L,0x7EEBEAAFL};
static uint64_t g_75 = 0UL;
static uint32_t g_84[4][2][7] = {{{4294967294UL,4294967291UL,6UL,0UL,0UL,6UL,4294967291UL},{0x8944B879L,4294967291UL,0xCDF3DC49L,0xD400C683L,1UL,0x8944B879L,4294967290UL}},{{0x9AD364BFL,0x8944B879L,0xBAD2CC01L,6UL,4294967290UL,0xE375BC53L,0UL},{4294967289UL,1UL,4294967295UL,0xD400C683L,0UL,0x521EB7CCL,0x521EB7CCL}},{{1UL,0UL,0x3C5B2E90L,0UL,1UL,0x521EB7CCL,0xBAD2CC01L},{1UL,1UL,6UL,4294967294UL,0x9AD364BFL,0xCDF3DC49L,1UL}},{{0xE375BC53L,0UL,4294967291UL,1UL,4294967289UL,0xE375BC53L,1UL},{0UL,4294967294UL,0xE375BC53L,7UL,1UL,7UL,0xE375BC53L}}};
static uint32_t g_86 = 1UL;
static int32_t g_88 = (-7L);
static volatile int32_t * volatile *g_95 = (void*)0;
static int32_t g_114 = 0x455447BFL;
static uint32_t g_116 = 2UL;
static int64_t g_123 = (-8L);
static int64_t * volatile g_122[4][3][4] = {{{&g_123,&g_123,(void*)0,(void*)0},{&g_123,&g_123,&g_123,(void*)0},{&g_123,&g_123,&g_123,&g_123}},{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123}},{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,(void*)0},{&g_123,&g_123,&g_123,&g_123}},{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123}}};
static uint8_t g_138 = 0x2DL;
static int16_t g_167[3] = {0xE647L,0xE647L,0xE647L};
static uint8_t g_172 = 246UL;
static struct S0 g_197 = {0x4FL,1UL};
static volatile struct S0 g_205[3] = {{0x1AL,0x3D4C6166L},{0x1AL,0x3D4C6166L},{0x1AL,0x3D4C6166L}};
static volatile struct S0 g_206 = {0x5BL,4294967292UL};
static volatile struct S0 * volatile g_213 = &g_205[2];
static int32_t ***g_220 = (void*)0;
static const uint32_t *g_229 = &g_197.f1;
static volatile struct S0 g_257[1] = {{255UL,4294967288UL}};
static uint64_t g_274 = 0xBDDE95B07062B328LL;
static uint16_t g_301 = 0xC987L;
static int64_t g_325 = 0x780AD2BC080D46E1LL;
static int32_t *g_341[6] = {&g_19[1][1][0],&g_19[1][1][0],&g_19[1][1][0],&g_19[1][1][0],&g_19[1][1][0],&g_19[1][1][0]};
static int32_t **g_340 = &g_341[1];
static volatile struct S0 *g_343[3] = {&g_257[0],&g_257[0],&g_257[0]};
static volatile struct S0 ** volatile g_342 = &g_343[1];
static volatile struct S0 * volatile g_349 = &g_205[0];
static volatile struct S0 g_350 = {5UL,0xC1EB45D0L};
static int32_t * volatile g_389 = &g_88;
static volatile int32_t g_393[1][6] = {{0x511E5E6EL,0x511E5E6EL,0x511E5E6EL,0x511E5E6EL,0x511E5E6EL,0x511E5E6EL}};
static volatile int32_t g_448[4][5][6] = {{{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L}},{{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L}},{{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L}},{{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,0L,0L,0x29B2E18DL,0L,0L},{0x29B2E18DL,1L,1L,0L,1L,1L},{0L,1L,1L,0L,1L,1L},{0L,1L,1L,0L,1L,1L}}};
static volatile int32_t *g_447 = &g_448[1][4][2];
static volatile int32_t * const  volatile *g_446 = &g_447;
static int32_t ** volatile g_454 = &g_341[5];
static uint8_t g_483 = 0x90L;
static int16_t g_497[3][7][5] = {{{0x714DL,9L,1L,1L,9L},{0x4775L,0L,0x912BL,9L,6L},{0L,1L,0x912BL,0xF29CL,0x912BL},{6L,6L,1L,0x4775L,(-1L)},{0L,(-1L),0x714DL,0x4775L,0x4775L},{0x4775L,0x0120L,0x4775L,0xF29CL,3L},{0x714DL,(-1L),0L,9L,3L}},{{1L,6L,6L,1L,0x4775L},{0x912BL,1L,0L,3L,(-1L)},{0x912BL,0L,0x4775L,0L,0x912BL},{1L,9L,0x714DL,3L,6L},{0x714DL,9L,1L,1L,9L},{0x4775L,0L,0x912BL,9L,6L},{0L,1L,0x912BL,0xF29CL,0x912BL}},{{6L,6L,1L,0x4775L,(-1L)},{0L,(-1L),0x714DL,0x4775L,0x4775L},{0x4775L,0x0120L,0x4775L,0xF29CL,3L},{0x714DL,(-1L),0L,9L,3L},{1L,6L,6L,1L,0x4775L},{0x912BL,1L,0L,3L,(-1L)},{0x912BL,0L,0x4775L,0L,0x912BL}}};
static int16_t g_501 = 0x65CFL;
static int32_t ** volatile g_503 = &g_341[1];
static uint8_t g_527 = 0xF9L;
static volatile struct S0 g_529 = {0x45L,1UL};
static int32_t ** volatile g_544 = &g_341[3];
static const int32_t g_562 = 3L;
static uint32_t **g_578 = (void*)0;
static uint32_t *g_582[2][2] = {{&g_84[1][0][5],&g_84[1][0][5]},{&g_84[1][0][5],&g_84[1][0][5]}};
static uint32_t **g_581[5][1][5] = {{{&g_582[0][0],&g_582[0][0],&g_582[0][0],&g_582[0][0],&g_582[0][0]}},{{(void*)0,&g_582[0][0],&g_582[0][0],(void*)0,&g_582[0][0]}},{{&g_582[0][0],&g_582[0][0],&g_582[1][1],&g_582[0][0],&g_582[0][0]}},{{&g_582[0][0],(void*)0,&g_582[0][0],&g_582[0][0],(void*)0}},{{&g_582[0][0],&g_582[0][0],&g_582[0][0],&g_582[0][0],&g_582[0][0]}}};
static uint32_t **g_583 = &g_582[1][1];
static int32_t *g_594 = &g_114;
static struct S0 g_613 = {2UL,4294967295UL};
static int16_t g_614 = 0x764CL;
static volatile struct S0 g_621 = {255UL,0x06A783A7L};
static struct S0 *g_673 = (void*)0;
static struct S0 **g_672 = &g_673;
static struct S0 g_682 = {0UL,4294967292UL};
static volatile struct S0 g_722 = {0xF9L,2UL};
static volatile struct S0 g_753[2][2][3] = {{{{0x09L,0UL},{0x09L,0UL},{0UL,0x1970E883L}},{{0xD0L,0x7C0FD8A9L},{0xD0L,0x7C0FD8A9L},{6UL,0x8AECE240L}}},{{{0x09L,0UL},{0x09L,0UL},{0UL,0x1970E883L}},{{0xD0L,0x7C0FD8A9L},{0xD0L,0x7C0FD8A9L},{6UL,0x8AECE240L}}}};
static struct S0 g_757[5][5][2] = {{{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}}},{{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}}},{{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}}},{{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}}},{{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}},{{0xB8L,1UL},{0xB8L,1UL}}}};
static int64_t *g_763 = &g_325;
static int64_t **g_762 = &g_763;
static int64_t ***g_761 = &g_762;
static volatile struct S0 g_776 = {0x3CL,0x0BC3D92BL};
static int16_t *g_785 = &g_497[2][1][1];
static int16_t **g_784 = &g_785;
static int16_t ***g_783 = &g_784;
static int16_t **** volatile g_782 = &g_783;
static volatile struct S0 g_786 = {1UL,7UL};
static const volatile int64_t g_858 = 0L;
static const int64_t g_919 = 8L;
static volatile int32_t * volatile g_926 = &g_393[0][4];
static int8_t g_950 = (-7L);
static volatile struct S0 * const g_955 = &g_529;
static int32_t * volatile g_994 = &g_88;
static int8_t g_1017 = 0L;
static volatile int64_t g_1054 = (-1L);
static volatile int16_t * volatile ****g_1118 = (void*)0;
static const int16_t **** const g_1120 = (void*)0;
static const int16_t **** const *g_1119 = &g_1120;
static volatile struct S0 g_1146[1][1] = {{{250UL,8UL}}};
static const volatile uint8_t * volatile g_1206[3][7] = {{&g_613.f0,&g_257[0].f0,&g_613.f0,&g_257[0].f0,&g_613.f0,&g_257[0].f0,&g_613.f0},{&g_205[2].f0,&g_205[2].f0,&g_205[2].f0,&g_205[2].f0,&g_205[2].f0,&g_205[2].f0,&g_205[2].f0},{&g_613.f0,&g_257[0].f0,&g_613.f0,&g_257[0].f0,&g_613.f0,&g_257[0].f0,&g_613.f0}};
static struct S0 g_1208 = {0UL,9UL};
static volatile struct S0 g_1237 = {0xFCL,4294967295UL};
static const volatile int32_t * volatile g_1266 = &g_393[0][0];
static const volatile int32_t * const  volatile *g_1265 = &g_1266;
static const volatile int32_t * const  volatile ** volatile g_1264 = &g_1265;
static volatile struct S0 g_1290 = {0xC8L,0x0D59D4E8L};
static const int32_t *g_1307[4][3] = {{(void*)0,(void*)0,&g_19[1][1][0]},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_19[1][1][0]},{(void*)0,(void*)0,(void*)0}};
static const int32_t ** volatile g_1306 = &g_1307[2][1];
static struct S0 g_1334 = {253UL,4294967292UL};
static int8_t g_1344[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static volatile int16_t g_1367[1] = {0x9065L};
static const volatile struct S0 g_1404 = {7UL,0x5391F62CL};
static volatile struct S0 * volatile *g_1414 = &g_343[1];
static volatile struct S0 * volatile ** volatile g_1413[2][1] = {{&g_1414},{&g_1414}};
static volatile int32_t ** volatile g_1417 = (void*)0;
static volatile int32_t *g_1419 = (void*)0;
static volatile int32_t ** volatile g_1418 = &g_1419;
static int64_t * volatile *g_1423 = (void*)0;
static int64_t * volatile ** volatile g_1422 = &g_1423;
static int64_t * volatile ** volatile *g_1421[4][4][1] = {{{(void*)0},{&g_1422},{(void*)0},{&g_1422}},{{(void*)0},{&g_1422},{(void*)0},{&g_1422}},{{(void*)0},{&g_1422},{(void*)0},{&g_1422}},{{(void*)0},{&g_1422},{(void*)0},{&g_1422}}};
static int64_t * volatile ** volatile * volatile * const  volatile g_1420 = &g_1421[1][2][0];
static int32_t ** volatile g_1436 = (void*)0;
static struct S0 g_1448 = {1UL,0UL};
static struct S0 g_1458 = {1UL,0x7D1437D9L};
static struct S0 g_1501[7] = {{0xA7L,0UL},{0xA7L,0UL},{1UL,0xA8E715C2L},{0xA7L,0UL},{0xA7L,0UL},{1UL,0xA8E715C2L},{0xA7L,0UL}};
static volatile struct S0 g_1503 = {1UL,0x7D6CBE4BL};
static struct S0 g_1516 = {0UL,0x9C1CD315L};
static const int16_t *g_1522 = &g_497[2][2][4];
static const int16_t ** const g_1521 = &g_1522;
static const int16_t ** const *g_1520 = &g_1521;
static const int16_t ** const **g_1519 = &g_1520;
static volatile struct S0 g_1582 = {0xF5L,0xC82E4637L};
static volatile struct S0 g_1607 = {255UL,0x4CC8509AL};
static volatile struct S0 g_1616 = {249UL,4294967295UL};
static struct S0 **g_1624 = (void*)0;
static uint32_t *** volatile g_1637 = &g_581[1][0][3];
static uint32_t *** volatile *g_1636 = &g_1637;
static const volatile int8_t * volatile * volatile *g_1669 = (void*)0;
static volatile int32_t * const *g_1708 = (void*)0;
static volatile int32_t * const * volatile * const g_1707 = &g_1708;
static volatile int32_t * const * volatile * const  volatile *g_1706[2][2] = {{&g_1707,&g_1707},{&g_1707,&g_1707}};
static volatile int32_t * const * volatile * const  volatile * volatile * volatile g_1705 = &g_1706[1][1];
static uint64_t g_1717 = 0UL;
static volatile uint16_t ** volatile *g_1738 = (void*)0;
static int8_t g_1767 = 0xBBL;
static uint32_t g_1822 = 0x3EE4EB92L;
static int8_t *g_1834 = &g_1344[0];
static int8_t **g_1833 = &g_1834;
static int16_t g_1854 = 0L;
static volatile int32_t ** volatile g_1895 = &g_1419;
static int32_t *g_1922 = &g_88;
static int32_t ** const *g_1934 = (void*)0;
static struct S0 g_1935[1][3] = {{{1UL,0x1B1935A3L},{1UL,0x1B1935A3L},{1UL,0x1B1935A3L}}};
static struct S0 g_1955[2] = {{1UL,0xD813332AL},{1UL,0xD813332AL}};
static volatile int16_t g_1986 = 0x579AL;
static struct S0 g_2007 = {0x9EL,7UL};
static struct S0 g_2008 = {255UL,0UL};
static volatile struct S0 g_2009 = {0UL,4294967292UL};
static volatile struct S0 g_2010 = {249UL,4294967295UL};
static uint16_t g_2014 = 0x54FCL;
static struct S0 g_2038 = {0x23L,0x20F636BEL};
static volatile int64_t * volatile g_2056[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static struct S0 g_2058 = {0x2DL,0xD44CAB2CL};
static uint64_t g_2096 = 0xB0A48598CB149EEALL;
static int32_t ** volatile g_2108 = &g_1922;
static volatile struct S0 g_2120[2] = {{255UL,4294967292UL},{255UL,4294967292UL}};
static uint64_t g_2135 = 9UL;
static volatile struct S0 g_2144[4][7][1] = {{{{255UL,0xEA479D4BL}},{{0xCBL,0x5AF851A6L}},{{255UL,0xEA479D4BL}},{{247UL,4294967288UL}},{{0xCBL,0x5AF851A6L}},{{0x35L,0UL}},{{0x35L,0UL}}},{{{0xCBL,0x5AF851A6L}},{{247UL,4294967288UL}},{{255UL,0xEA479D4BL}},{{0xCBL,0x5AF851A6L}},{{255UL,0xEA479D4BL}},{{247UL,4294967288UL}},{{0xCBL,0x5AF851A6L}}},{{{0x35L,0UL}},{{0x35L,0UL}},{{0xCBL,0x5AF851A6L}},{{247UL,4294967288UL}},{{255UL,0xEA479D4BL}},{{0xCBL,0x5AF851A6L}},{{255UL,0xEA479D4BL}}},{{{247UL,4294967288UL}},{{0xCBL,0x5AF851A6L}},{{0x35L,0UL}},{{0x35L,0UL}},{{0xCBL,0x5AF851A6L}},{{247UL,4294967288UL}},{{255UL,0xEA479D4BL}}}};
static const uint64_t g_2158 = 18446744073709551615UL;
static const uint64_t g_2162 = 9UL;
static const uint64_t *g_2161 = &g_2162;
static int32_t g_2191 = (-9L);
static volatile int32_t ** volatile g_2195 = (void*)0;
static volatile int32_t ** volatile g_2196 = (void*)0;
static struct S0 g_2206 = {0x53L,4294967295UL};
static uint16_t g_2241[2][3][1] = {{{0x2F4BL},{5UL},{0x2F4BL}},{{5UL},{0x2F4BL},{5UL}}};
static int32_t ** volatile g_2244 = &g_341[1];
static int32_t *g_2281[5][1][3] = {{{&g_19[1][0][0],&g_19[1][1][1],&g_19[1][0][0]}},{{(void*)0,&g_88,(void*)0}},{{&g_19[1][0][0],&g_19[1][1][1],&g_19[1][0][0]}},{{(void*)0,&g_88,(void*)0}},{{&g_19[1][0][0],&g_19[1][1][1],&g_19[1][0][0]}}};
static int32_t g_2287 = (-1L);
static uint32_t g_2321 = 0xB0EF1E55L;
static volatile int32_t g_2391[6] = {0xCD775D5FL,0xCD775D5FL,0xCD775D5FL,0xCD775D5FL,0xCD775D5FL,0xCD775D5FL};
static int32_t ** volatile g_2396 = (void*)0;
static volatile struct S0 g_2403[6][3] = {{{251UL,0x350170BCL},{0xD1L,0x01014746L},{0xD1L,0UL}},{{251UL,0x350170BCL},{0x1CL,0x4F494607L},{246UL,0xAEE6F00AL}},{{251UL,0x350170BCL},{0x69L,0xF15FF735L},{251UL,0x350170BCL}},{{251UL,0x350170BCL},{0xD1L,0x01014746L},{0xD1L,0UL}},{{251UL,0x350170BCL},{0x1CL,0x4F494607L},{246UL,0xAEE6F00AL}},{{251UL,0x350170BCL},{0x69L,0xF15FF735L},{251UL,0x350170BCL}}};
static volatile struct S0 g_2437 = {0xE3L,0x51DFA32DL};
static int64_t ****g_2517[4][5] = {{&g_761,&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761,&g_761}};
static volatile struct S0 g_2540[7][3] = {{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}},{{1UL,3UL},{1UL,3UL},{1UL,3UL}}};
static uint64_t g_2558 = 0UL;
static uint32_t g_2587 = 0x7CB97D8DL;
static volatile int32_t ** volatile g_2593[2] = {&g_1419,&g_1419};
static uint32_t * const **g_2603 = (void*)0;
static uint16_t g_2605[1] = {9UL};
static int32_t g_2621[7][6] = {{0x3E336903L,9L,5L,0x3E336903L,(-1L),(-1L)},{0xB869203DL,9L,9L,0xB869203DL,(-1L),5L},{0x31EE94DFL,9L,(-1L),0x31EE94DFL,(-1L),9L},{0x3E336903L,9L,5L,0x3E336903L,(-1L),(-1L)},{0xB869203DL,9L,9L,0xB869203DL,(-1L),5L},{0x31EE94DFL,9L,(-1L),0x31EE94DFL,(-1L),9L},{0x3E336903L,9L,5L,0x3E336903L,(-1L),(-1L)}};
static int32_t *** volatile g_2673 = &g_340;
static volatile struct S0 g_2674 = {0xF1L,0xABD6C874L};
static struct S0 g_2712 = {0x6FL,0x91F3B650L};
static struct S0 g_2731 = {250UL,4294967295UL};
static uint32_t ***g_2744 = &g_581[2][0][2];
static uint32_t ****g_2743 = &g_2744;
static volatile struct S0 g_2767 = {0UL,1UL};
static volatile struct S0 g_2791 = {4UL,8UL};
static int64_t * volatile ** const  volatile g_2797 = &g_1423;
static volatile int8_t g_2802[3][7] = {{0x7DL,1L,1L,0x7DL,1L,1L,0x7DL},{1L,0x7DL,1L,1L,0x7DL,1L,1L},{0x7DL,0x7DL,1L,0x7DL,0x7DL,1L,0x7DL}};
static struct S0 g_2818[7] = {{0xDAL,3UL},{0xDAL,3UL},{0xDAL,3UL},{0xDAL,3UL},{0xDAL,3UL},{0xDAL,3UL},{0xDAL,3UL}};
static volatile struct S0 g_2831[6] = {{6UL,0x2F1B72F0L},{6UL,0x2F1B72F0L},{6UL,0x2F1B72F0L},{6UL,0x2F1B72F0L},{6UL,0x2F1B72F0L},{6UL,0x2F1B72F0L}};
static volatile struct S0 g_2843 = {255UL,0xFDC77742L};
static int32_t g_2852 = 0x47895202L;
static volatile struct S0 g_2928 = {3UL,0xFF4A2889L};
static volatile int32_t g_2938[4] = {(-1L),(-1L),(-1L),(-1L)};
static int16_t * const *g_2945[2][5] = {{&g_785,&g_785,(void*)0,&g_785,&g_785},{(void*)0,&g_785,(void*)0,(void*)0,&g_785}};
static int16_t * const **g_2944 = &g_2945[1][2];
static int16_t * const *** volatile g_2943 = &g_2944;
static struct S0 g_2948[2] = {{0x6EL,1UL},{0x6EL,1UL}};
static struct S0 g_2949[5] = {{249UL,1UL},{249UL,1UL},{249UL,1UL},{249UL,1UL},{249UL,1UL}};
static uint32_t g_2969 = 0xF1849D97L;
static const volatile int64_t g_2986 = 0L;
static int32_t g_2994[6] = {0xB874AB2EL,1L,0xB874AB2EL,0xB874AB2EL,1L,0xB874AB2EL};
static uint8_t g_3009[1][5][1] = {{{0x66L},{0x66L},{0x66L},{0x66L},{0x66L}}};
static uint8_t g_3010[1][3] = {{0UL,0UL,0UL}};
static uint32_t *g_3043[2][1][2] = {{{&g_67,&g_67}},{{&g_67,&g_67}}};
static uint32_t ** const g_3042 = &g_3043[1][0][1];
static uint32_t ** const *g_3041 = &g_3042;
static uint32_t ** const **g_3040 = &g_3041;
static volatile uint32_t g_3044 = 0xA1397D07L;
static struct S0 g_3118 = {0xB4L,0x0E5951F0L};
static struct S0 g_3119 = {0xE5L,0x98549D12L};
static const int64_t g_3134 = 0x2F11C225C66A6D05LL;
static struct S0 g_3159 = {0x48L,0x9DA5F105L};
static uint16_t *g_3203 = (void*)0;
static uint16_t ** volatile g_3202 = &g_3203;
static volatile struct S0 g_3214 = {0x35L,0xD93A1F14L};
static uint16_t g_3240[7][3] = {{0xC9B8L,65535UL,0xC9B8L},{0xDD96L,7UL,7UL},{0xD3FBL,65535UL,0xD3FBL},{0xDD96L,0xDD96L,7UL},{0xC9B8L,65535UL,0xC9B8L},{0xDD96L,7UL,7UL},{0xD3FBL,65535UL,0xD3FBL}};
static volatile struct S0 g_3252 = {0xD7L,4294967288UL};
static int32_t *g_3256[6] = {&g_2852,&g_2852,&g_2852,&g_2852,&g_2852,&g_2852};
static struct S0 g_3257 = {248UL,0xEAA88166L};
static volatile struct S0 g_3279[3][6] = {{{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L}},{{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L}},{{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L},{0xB7L,0xEE3D8B10L}}};
static volatile struct S0 g_3280 = {0xFEL,0x0A068810L};
static volatile int16_t g_3293 = 0x59F4L;
static volatile uint16_t g_3295 = 0x9F86L;
static struct S0 g_3305 = {254UL,0x9FBB20A4L};
static volatile struct S0 g_3369[3] = {{0x9FL,0x35E33ACFL},{0x9FL,0x35E33ACFL},{0x9FL,0x35E33ACFL}};
static struct S0 g_3408 = {0x44L,0x5FEC8566L};
static int16_t ** const *g_3474 = (void*)0;
static volatile struct S0 g_3481[2][3][1] = {{{{253UL,0x5D6DBC6EL}},{{1UL,0xA359B378L}},{{253UL,0x5D6DBC6EL}}},{{{1UL,0xA359B378L}},{{253UL,0x5D6DBC6EL}},{{1UL,0xA359B378L}}}};
static const struct S0 g_3499[6][6][3] = {{{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}}},{{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}}},{{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}}},{{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}}},{{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}}},{{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}},{{0x59L,0x92964C7FL},{0xC0L,0xA4EAB012L},{0x9CL,0xA53E29BFL}},{{0x9CL,0xA53E29BFL},{1UL,3UL},{0x80L,0xB05CAD26L}},{{0x59L,0x92964C7FL},{1UL,3UL},{0x59L,0x92964C7FL}},{{255UL,4294967290UL},{0xC0L,0xA4EAB012L},{0x80L,0xB05CAD26L}},{{255UL,4294967290UL},{0x3BL,0xCD2F9510L},{0x9CL,0xA53E29BFL}}}};
static volatile struct S0 g_3507 = {0x11L,4294967288UL};
static struct S0 g_3508[3] = {{0xE4L,0x23B7640AL},{0xE4L,0x23B7640AL},{0xE4L,0x23B7640AL}};
static volatile struct S0 g_3511 = {0xD7L,0UL};
static int8_t g_3546 = 0x7FL;
static volatile int32_t ** volatile g_3592 = &g_1419;
static uint8_t g_3604 = 255UL;
static struct S0 g_3616 = {0xB4L,7UL};
static int8_t ** volatile *g_3644 = &g_1833;
static int8_t ** volatile * volatile *g_3643 = &g_3644;
static int8_t ** volatile * volatile * volatile * volatile g_3642 = &g_3643;
static struct S0 g_3658 = {255UL,0xCB473D80L};
static int32_t g_3678 = 0xAA609970L;
static int64_t g_3683 = (-1L);
static int32_t g_3698[2] = {(-1L),(-1L)};
static volatile struct S0 g_3706 = {1UL,4294967291UL};
static int64_t *g_3713[1] = {(void*)0};
static uint8_t g_3759 = 0xD9L;
static struct S0 g_3825[6] = {{0x95L,0x8932CA2BL},{0x95L,0x8932CA2BL},{0x95L,0x8932CA2BL},{0x95L,0x8932CA2BL},{0x95L,0x8932CA2BL},{0x95L,0x8932CA2BL}};
static uint64_t *g_3832 = (void*)0;
static volatile int64_t g_3839 = 0x3A56F259B0607C9ELL;
static const struct S0 g_3852 = {0xA7L,9UL};
static int32_t **** volatile g_3920 = &g_220;
static int16_t g_3941[4] = {0xC59EL,0xC59EL,0xC59EL,0xC59EL};
static uint64_t ** volatile g_3976 = (void*)0;
static uint64_t ** volatile * volatile g_3975 = &g_3976;
static uint64_t ** volatile * volatile *g_3974 = &g_3975;
static struct S0 g_3988 = {5UL,0x4CC13C7DL};
static struct S0 g_4015 = {3UL,1UL};
static int16_t g_4017 = 7L;
static const volatile uint16_t g_4058 = 0xCAC4L;
static uint16_t ** const  volatile *g_4209 = (void*)0;
static uint16_t ** const  volatile **g_4208 = &g_4209;
static uint16_t ** const  volatile *** volatile g_4207[2][7] = {{&g_4208,&g_4208,&g_4208,&g_4208,&g_4208,&g_4208,&g_4208},{&g_4208,&g_4208,&g_4208,&g_4208,&g_4208,&g_4208,&g_4208}};
static int16_t g_4218 = 0x4BA0L;
static uint16_t g_4273 = 1UL;
static volatile struct S0 g_4279 = {0x1DL,0x1591134BL};
static volatile uint32_t g_4289[3][1] = {{0x089DC08AL},{0x089DC08AL},{0x089DC08AL}};
static int16_t g_4307 = 0L;
static int8_t g_4312 = (-1L);



static const int8_t  func_1(void);
static uint64_t  func_9(uint8_t  p_10, uint8_t  p_11, uint32_t  p_12, int32_t  p_13);
static int32_t * func_22(int32_t * p_23, const int32_t * p_24, int32_t  p_25, int32_t * p_26, int32_t * const  p_27);
static int32_t * func_28(int32_t * p_29, uint32_t  p_30, const int32_t  p_31, uint8_t  p_32, uint8_t  p_33);
static int32_t * func_34(int8_t  p_35, uint32_t  p_36, int64_t  p_37, uint32_t  p_38);
static uint8_t  func_44(int32_t  p_45);
static int16_t  func_48(int32_t * p_49, int32_t  p_50, int32_t * p_51);
static uint8_t  func_58(uint32_t  p_59, uint32_t  p_60, int64_t  p_61, uint16_t  p_62);




static const int8_t  func_1(void)
{ 
    int32_t l_6 = 0xF2887CF2L;
    int32_t *l_18 = &g_19[1][1][0];
    const uint8_t l_3373 = 255UL;
    int32_t *l_3374 = &g_2994[5];
    uint8_t l_3380 = 0xF9L;
    int32_t l_3391 = 4L;
    int32_t l_3394 = 0x856B492BL;
    uint32_t l_3482 = 0xC13C84C9L;
    int32_t *l_3492[2][2][7] = {{{&g_2994[5],&g_19[0][0][1],&g_2994[5],&l_3391,&g_2994[2],&g_2994[2],&l_3391},{&g_2994[5],&g_19[0][0][1],&g_2994[5],&l_3391,&g_2994[2],&g_2994[2],&l_3391}},{{&g_2994[5],&g_19[0][0][1],&g_2994[5],&l_3391,&g_2994[2],&g_2994[2],&l_3391},{&g_2994[5],&g_19[0][0][1],&g_2994[5],&l_3391,&g_2994[2],&g_2994[2],&l_3391}}};
    int32_t l_3563 = 0xF649ED65L;
    uint8_t l_3614 = 8UL;
    int16_t **l_3615 = &g_785;
    uint32_t *l_3621 = &g_3508[1].f1;
    int32_t l_3659 = 0x830779CDL;
    uint64_t l_3674 = 0x7AA86F64943CA72ALL;
    int32_t *** const l_3675 = &g_340;
    int64_t l_3680 = 0x1882E575CBEE4AFBLL;
    int8_t l_3681 = (-5L);
    const uint16_t l_3682 = 1UL;
    uint8_t l_3693 = 0xF0L;
    struct S0 ** const l_3737 = &g_673;
    int32_t l_3748[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
    int8_t l_3751 = 0x5BL;
    uint8_t l_3756 = 255UL;
    int32_t l_3782 = 0x7688014AL;
    int32_t l_3788 = 0x64610FA7L;
    const int64_t *l_3820 = (void*)0;
    const int64_t **l_3819[3];
    const int64_t ***l_3818 = &l_3819[2];
    const struct S0 *l_3857 = &g_2007;
    int8_t l_3894 = 0x16L;
    int64_t l_3950[2][2][2] = {{{0xECE947625BB7F7ECLL,(-1L)},{0xECE947625BB7F7ECLL,(-1L)}},{{0xECE947625BB7F7ECLL,(-1L)},{0xECE947625BB7F7ECLL,(-1L)}}};
    int64_t l_3951 = 0x012EA6E75C6C29F1LL;
    uint64_t **l_3973 = (void*)0;
    uint64_t ***l_3972 = &l_3973;
    uint64_t ****l_3971 = &l_3972;
    int8_t l_4013 = (-2L);
    uint32_t l_4022[6];
    struct S0 *l_4035[5][4][1] = {{{&g_3508[1]},{&g_1448},{&g_2949[2]},{&g_2949[2]}},{{&g_2949[2]},{&g_2949[2]},{&g_1448},{&g_3508[1]}},{{&g_2949[2]},{&g_3508[1]},{&g_1448},{&g_2949[2]}},{{&g_2949[2]},{&g_2949[2]},{&g_2949[2]},{&g_1448}},{{&g_3508[1]},{&g_2949[2]},{&g_3508[1]},{&g_1448}}};
    int32_t * const *l_4114 = (void*)0;
    int32_t * const **l_4113 = &l_4114;
    int32_t * const ***l_4112 = &l_4113;
    uint32_t l_4122 = 1UL;
    const uint32_t l_4129[5][3][1] = {{{0x822B181FL},{0UL},{0UL}},{{0x822B181FL},{1UL},{4294967295UL}},{{1UL},{0x822B181FL},{0UL}},{{0UL},{0x822B181FL},{1UL}},{{4294967295UL},{1UL},{0x822B181FL}}};
    uint16_t l_4131 = 0xCE5BL;
    int8_t l_4132[4][3];
    uint16_t l_4157 = 0x29ADL;
    uint16_t l_4159 = 65535UL;
    int32_t l_4161 = 0xEB8893ACL;
    int64_t l_4196 = 0x685A5A9EFD839D00LL;
    int32_t l_4206 = 0x5525F55CL;
    int32_t * const l_4214[1] = {&l_4206};
    int32_t l_4222[5];
    uint16_t l_4225 = 9UL;
    const uint16_t *l_4270 = &g_2241[0][0][0];
    const uint16_t **l_4269 = &l_4270;
    const uint16_t ***l_4268 = &l_4269;
    const uint16_t ****l_4267 = &l_4268;
    const int16_t **l_4329 = &g_1522;
    const int16_t *** const l_4328[5][1][3] = {{{&l_4329,&l_4329,&l_4329}},{{&l_4329,&l_4329,&l_4329}},{{&l_4329,&l_4329,&l_4329}},{{&l_4329,&l_4329,&l_4329}},{{&l_4329,&l_4329,&l_4329}}};
    const int16_t *** const *l_4327 = &l_4328[1][0][2];
    const int16_t *** const **l_4326 = &l_4327;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_3819[i] = &l_3820;
    for (i = 0; i < 6; i++)
        l_4022[i] = 0x81351788L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_4132[i][j] = 0xFEL;
    }
    for (i = 0; i < 5; i++)
        l_4222[i] = (-3L);
    if (((*l_3374) &= (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((l_6 && l_6), 1)) >= ((safe_add_func_uint64_t_u_u(func_9(g_14, g_14, g_14, ((safe_unary_minus_func_int32_t_s(((*l_18) &= (safe_rshift_func_int16_t_s_s(l_6, 0))))) > (1L == g_14))), 0UL)) < l_6)), l_3373))))
    { 
        int32_t l_3379 = 0x2671824CL;
        uint32_t l_3381 = 1UL;
        int32_t l_3412[7][4] = {{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL},{0x282018DFL,0x282018DFL,0x282018DFL,0x282018DFL}};
        uint16_t l_3435 = 65534UL;
        int32_t *l_3461 = &g_114;
        int16_t ***l_3475 = &g_784;
        int32_t l_3520 = 0x7494B827L;
        int8_t l_3583 = 8L;
        int8_t l_3640 = 0x28L;
        int8_t * const ** const **l_3641 = (void*)0;
        int i, j;
        for (g_3159.f1 = 0; (g_3159.f1 > 50); g_3159.f1 = safe_add_func_uint16_t_u_u(g_3159.f1, 9))
        { 
            int16_t l_3390 = (-7L);
            int32_t l_3423 = 8L;
            int32_t **l_3447 = &g_594;
            int16_t ** const *l_3472 = &g_784;
            int8_t l_3503 = (-3L);
            uint16_t *l_3540 = &g_3240[3][1];
            uint16_t *l_3541[4];
            uint32_t *l_3544 = (void*)0;
            uint32_t *l_3545 = &g_2949[2].f1;
            int32_t **l_3591 = (void*)0;
            int16_t l_3647 = (-4L);
            int i;
            for (i = 0; i < 4; i++)
                l_3541[i] = &g_2241[0][0][0];
        }
    }
    else
    { 
        int64_t l_3657[1];
        int32_t *l_3660[2];
        int64_t *****l_3677 = &g_2517[0][1];
        uint64_t l_3740 = 9UL;
        uint64_t l_3783[4][7] = {{0xA17DFD656E42881DLL,1UL,0xA17DFD656E42881DLL,6UL,0xF3943A88A2A1C50CLL,0xCFECB8101FD3142DLL,6UL},{0xE2F7349C65A9E826LL,0x20DC248BE3BEEE03LL,0xCFECB8101FD3142DLL,6UL,0xCFECB8101FD3142DLL,0x20DC248BE3BEEE03LL,0xE2F7349C65A9E826LL},{0x20DC248BE3BEEE03LL,18446744073709551611UL,6UL,0xF3943A88A2A1C50CLL,0UL,0xCFECB8101FD3142DLL,0UL},{0x20DC248BE3BEEE03LL,0UL,0UL,0x20DC248BE3BEEE03LL,0xA17DFD656E42881DLL,0x81E48ADFD2F5A682LL,6UL}};
        uint32_t ***l_3816[7] = {&g_583,&g_581[2][0][2],&g_583,&g_583,&g_581[2][0][2],&g_583,&g_583};
        uint64_t *l_3831 = &l_3674;
        uint64_t **l_3830[3];
        int64_t **l_3851[1];
        uint64_t l_3892 = 0UL;
        uint64_t l_3895[6];
        uint32_t l_3917 = 0UL;
        uint8_t l_3994[4];
        uint64_t l_3996 = 0x7509FFE72FB430F5LL;
        struct S0 *l_4014 = &g_4015;
        uint64_t ***l_4072 = &l_3830[1];
        int8_t l_4120 = 0xA6L;
        int32_t l_4121[2];
        int i, j;
        for (i = 0; i < 1; i++)
            l_3657[i] = 1L;
        for (i = 0; i < 2; i++)
            l_3660[i] = &g_2994[5];
        for (i = 0; i < 3; i++)
            l_3830[i] = &l_3831;
        for (i = 0; i < 1; i++)
            l_3851[i] = &g_3713[0];
        for (i = 0; i < 6; i++)
            l_3895[i] = 3UL;
        for (i = 0; i < 4; i++)
            l_3994[i] = 0xF6L;
        for (i = 0; i < 2; i++)
            l_4121[i] = 0x988AFCEFL;
lbl_4060:
        (*l_18) = ((safe_rshift_func_uint8_t_u_u(0xF7L, ((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint32_t_u((safe_div_func_uint16_t_u_u(l_3657[0], (*l_3374))))), ((((((g_3658 , &g_2162) == ((((*g_2161) && ((*g_1834) <= l_3657[0])) <= l_3657[0]) , &g_1717)) != 3UL) | 0x18B77F09L) , (*g_2161)) | l_3657[0]))) | (***g_3644)), l_3659)) == l_3657[0]))) < 1L);
        (*g_340) = func_28(l_3660[1], g_448[1][4][2], ((*l_18) , (&g_2161 != (void*)0)), g_2096, g_1334.f1);
        for (g_1448.f1 = 0; (g_1448.f1 <= 0); g_1448.f1 += 1)
        { 
            int64_t *** const **l_3676 = (void*)0;
            int32_t l_3699 = 3L;
            int32_t *l_3705 = &g_2994[5];
            struct S0 * const *l_3738 = &g_673;
            int32_t l_3752 = 1L;
            int32_t l_3753 = 0x3B983CE6L;
            int32_t l_3754 = 0xCA494FD8L;
            int32_t l_3755 = 0x1FFED2B3L;
            int32_t l_3772[6] = {2L,2L,2L,2L,2L,2L};
            int i;
        }
        if (((safe_sub_func_int32_t_s_s(((0x7165E44EF7CB6CEALL != (safe_add_func_int32_t_s_s(((&g_2096 != (g_3832 = ((*l_3374) , &l_3674))) & (***g_3644)), (*l_3374)))) >= ((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((((safe_mod_func_uint8_t_u_u(((0L != (*l_18)) | (**g_1833)), (*l_18))) & 0UL) ^ 0x1DL), 2)), (*g_763))) , 0L)), (*l_3374))) == (***g_3644)))
        { 
            int16_t l_3853 = 0x6B50L;
            const struct S0 * const l_3856[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int8_t l_3874 = 0xDDL;
            int32_t l_3893[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            const uint32_t **l_3905 = (void*)0;
            const uint32_t ***l_3904 = &l_3905;
            const uint32_t ****l_3903 = &l_3904;
            int32_t l_3908 = 0x56A108BBL;
            int8_t l_3909 = 0x00L;
            int16_t l_3940 = (-1L);
            int i;
            (*l_3374) &= g_3839;
            if (((safe_add_func_int64_t_s_s((+((((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u((****g_3040), (safe_mul_func_uint16_t_u_u(((((*g_761) = l_3851[0]) == ((((0x0AL == 0UL) < 0x587386C7L) , g_3852) , (*g_1422))) ^ g_919), (***g_783))))), (****g_3643))), (**g_784))) , (**g_784)) | (**g_1521)) != 0UL)), l_3853)) < l_3853))
            { 
                uint32_t l_3868[1][2];
                uint64_t ***l_3891[3][6][6] = {{{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]}},{{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]}},{{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]},{(void*)0,&l_3830[0],(void*)0,&l_3830[0],(void*)0,&l_3830[0]},{&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0],&l_3830[2],&l_3830[0]}}};
                uint64_t **** const l_3890[3] = {&l_3891[2][3][0],&l_3891[2][3][0],&l_3891[2][3][0]};
                int32_t l_3906 = (-7L);
                int32_t l_3907 = (-1L);
                uint32_t l_3911 = 4294967295UL;
                int32_t l_3914[2];
                const int32_t **l_3938[2];
                const int32_t ***l_3937 = &l_3938[0];
                const int32_t ****l_3936 = &l_3937;
                const int32_t *****l_3935[1][6][4] = {{{&l_3936,&l_3936,&l_3936,&l_3936},{(void*)0,&l_3936,(void*)0,&l_3936},{(void*)0,&l_3936,&l_3936,(void*)0},{&l_3936,&l_3936,&l_3936,&l_3936},{&l_3936,&l_3936,&l_3936,&l_3936},{&l_3936,&l_3936,&l_3936,&l_3936}}};
                int32_t l_3942 = 0L;
                int8_t l_3947 = 0x5CL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_3868[i][j] = 4294967293UL;
                }
                for (i = 0; i < 2; i++)
                    l_3914[i] = 0x0F6601A0L;
                for (i = 0; i < 2; i++)
                    l_3938[i] = &g_1307[2][1];
                for (g_2969 = 22; (g_2969 < 5); g_2969 = safe_sub_func_int16_t_s_s(g_2969, 1))
                { 
                    uint8_t *l_3865 = &l_3614;
                    int32_t l_3885 = 0L;
                    l_3857 = l_3856[2];
                    (*g_1922) |= (!((*g_3832) = (safe_sub_func_uint64_t_u_u((l_3853 , (*g_3832)), (safe_div_func_int64_t_s_s((safe_add_func_uint32_t_u_u((8UL || (l_3874 |= (((*l_3865)++) & (l_3868[0][0] , (~(safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(0x99L, (***g_3644))), l_3868[0][0]))))))), (**g_3042))), (*g_2161)))))));
                    if (l_3868[0][0])
                        break;
                    (*l_3374) |= ((((((((*g_763) ^= ((0x6DDAD745C9760950LL || (((safe_mod_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((((safe_mod_func_int16_t_s_s((l_3868[0][0] != 0xD0L), (safe_rshift_func_uint16_t_u_u((l_3868[0][0] <= (safe_mod_func_int32_t_s_s(l_3885, (**g_3042)))), 14)))) == (safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((l_3853 , l_3890[1]) != (void*)0), (*l_18))), l_3885))) > 0x7A5D3E81L) || 0x5C026E5E68F8CFF6LL), 0x9EF6FB3017D8D8ECLL)), l_3885)) , (*g_3832)) , (*l_18))) , (-2L))) < l_3892) , (*g_994)) <= l_3868[0][1]) == 0xFA20L) ^ (***g_3644)) >= (****g_3643));
                    return (**g_1833);
                }
                --l_3895[3];
                for (l_3674 = 0; (l_3674 < 41); ++l_3674)
                { 
                    const int64_t *l_3900[6][6] = {{&l_3657[0],&g_123,&g_123,&l_3657[0],&g_3134,&g_3683},{&l_3657[0],&g_123,&g_3134,&l_3657[0],&g_3134,&g_123},{&g_3683,&g_123,&g_3683,&g_3683,&g_3134,&g_3134},{&l_3657[0],&g_123,&g_123,&l_3657[0],&g_3134,&g_3683},{&l_3657[0],&g_123,&g_3134,&l_3657[0],&g_3134,&g_123},{&g_3683,&g_123,&g_3683,&g_3683,&g_3134,&g_3134}};
                    int32_t l_3910 = 0x82A48E9DL;
                    int32_t l_3915 = (-2L);
                    int32_t l_3916 = 0xB092E597L;
                    int i, j;
                    (**l_3675) = func_34((***g_3644), g_3706.f1, l_3868[0][0], (((**g_761) == l_3900[5][3]) | ((safe_add_func_uint32_t_u_u((g_2038.f1 && (&g_2603 == l_3903)), l_3868[0][0])) ^ 0xFA88L)));
                    l_3911--;
                    --l_3917;
                    (*g_3920) = l_3675;
                }
                for (g_2058.f1 = 0; (g_2058.f1 != 45); g_2058.f1 = safe_add_func_int32_t_s_s(g_2058.f1, 9))
                { 
                    struct S0 ***l_3934 = (void*)0;
                    struct S0 ****l_3933 = &l_3934;
                    const int32_t l_3939 = (-1L);
                    int32_t l_3943 = 1L;
                    int32_t l_3944 = 0x558F8B68L;
                    int32_t l_3945 = 0x33ABD8A7L;
                    int32_t l_3946 = 0x774FBE00L;
                    int32_t l_3948 = 0L;
                    int32_t l_3949[2];
                    int32_t l_3952 = 0xFCAB1582L;
                    uint16_t l_3953 = 0x2F54L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_3949[i] = (-1L);
                    (*l_3374) = (l_3893[2] |= ((*g_763) , ((safe_add_func_int64_t_s_s(((g_3941[0] = ((((*l_18) , (*g_994)) ^ (safe_mod_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(g_1344[0], 3)), ((0xECCFL || (safe_mul_func_uint16_t_u_u((((((*l_3933) = &g_672) == ((((**g_784) = (((**g_1833) , 1UL) == g_2241[0][0][0])) ^ 0x28CCL) , (void*)0)) , l_3935[0][4][0]) == (void*)0), l_3939))) ^ l_3940))), 0xA4A8L))) & (***g_3644))) & (*l_3374)), 0xB58C1D9900001517LL)) == (*g_2161))));
                    --l_3953;
                    l_3942 &= ((****g_3040) < ((*l_18) <= 1L));
                }
            }
            else
            { 
                const int32_t l_3961 = 0xD4BAD17EL;
                (*g_926) ^= ((safe_mod_func_uint64_t_u_u(0UL, (((0x8560F399L == ((**g_583) |= (l_3909 <= (*g_1834)))) , ((safe_rshift_func_uint8_t_u_s(0x6BL, (~((*l_18) != ((*g_763) = (0x9EC9914EL < 1L)))))) == (*l_3374))) , l_3961))) != 0UL);
                (*g_1922) &= l_3909;
                (*l_3374) = 0L;
                (*g_1922) ^= 0x890D0AA2L;
            }
        }
        else
        { 
            uint16_t l_3963 = 65530UL;
            int32_t *l_3977 = (void*)0;
            int32_t *l_3978[7] = {&l_3748[3],&g_2994[5],&g_2994[5],&l_3748[3],&g_2994[5],&g_2994[5],&l_3748[3]};
            int8_t l_4016 = 3L;
            int32_t l_4018 = 0L;
            struct S0 *l_4036 = &g_1448;
            const uint64_t ** const l_4074 = (void*)0;
            const uint64_t ** const *l_4073[2][6][7] = {{{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,(void*)0,&l_4074,&l_4074},{&l_4074,(void*)0,&l_4074,&l_4074,(void*)0,&l_4074,(void*)0},{(void*)0,&l_4074,(void*)0,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074}},{{(void*)0,(void*)0,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,(void*)0},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074},{&l_4074,(void*)0,&l_4074,&l_4074,(void*)0,(void*)0,&l_4074},{&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074,&l_4074}}};
            uint16_t l_4077 = 65527UL;
            uint32_t l_4096 = 0xAB76D609L;
            int i, j, k;
            for (g_2008.f1 = 0; (g_2008.f1 <= 3); g_2008.f1 += 1)
            { 
                uint32_t l_3962 = 1UL;
                (*g_1922) ^= 1L;
                if (l_3962)
                    continue;
                if (l_3963)
                    continue;
                if (l_3962)
                    break;
                return (*****g_3642);
            }
            for (g_2852 = 0; (g_2852 < 22); g_2852 = safe_add_func_uint16_t_u_u(g_2852, 1))
            { 
                uint32_t l_3966 = 4UL;
                uint32_t l_3970 = 1UL;
                uint8_t *l_3984[7][7] = {{&g_172,&g_527,&g_527,&g_172,&g_3604,&g_3010[0][2],(void*)0},{&g_3010[0][2],&g_527,&l_3380,(void*)0,&g_3759,&g_3604,&g_527},{(void*)0,&l_3756,&g_3010[0][2],(void*)0,&g_3010[0][2],&l_3756,(void*)0},{&g_3604,(void*)0,&l_3756,&g_527,&g_3010[0][2],(void*)0,&g_527},{&l_3614,(void*)0,(void*)0,&g_3010[0][2],&g_3759,&g_3759,&g_3010[0][2]},{&l_3756,&l_3380,&l_3756,&g_3759,&g_3604,&l_3614,(void*)0},{&l_3756,&g_527,&g_3010[0][2],(void*)0,&g_527,&l_3380,&l_3614}};
                int32_t l_3985 = 0x473A38FDL;
                uint16_t *l_3993[5];
                int32_t l_3995 = 0x54BB3651L;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_3993[i] = (void*)0;
                l_3978[3] = (((((((*g_2161) > (((l_3966--) <= (~(*****g_3642))) >= (l_3970 < l_3963))) , l_3971) == ((((*l_18) = (*l_3374)) < (l_3963 , 4294967295UL)) , g_3974)) , 0x21DBL) >= l_3963) , l_3977);
                l_3995 = (l_3994[1] &= ((*l_3374) = ((~(*g_926)) , (safe_rshift_func_uint16_t_u_u((((g_172 = (l_3985 &= (safe_lshift_func_uint16_t_u_s(65535UL, 8)))) > ((**g_762) || ((*g_1522) == (g_3988 , (g_2241[0][0][0] = (safe_add_func_int16_t_s_s((((safe_div_func_uint16_t_u_u(((*l_18) = ((void*)0 == &g_672)), 1L)) & l_3966) , l_3970), l_3966))))))) , l_3970), 8)))));
                if ((l_3996 , ((*l_3374) ^= 2L)))
                { 
                    uint8_t l_3997 = 250UL;
                    int32_t l_4002[6][6] = {{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L},{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L},{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L},{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L},{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L},{0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L,0xA68F6D78L}};
                    const int8_t *l_4010[3][5] = {{&l_3681,&l_3681,&l_3751,&l_3681,&l_3681},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_3681,&g_950,&g_950,&l_3681,&g_950}};
                    const int8_t **l_4009 = &l_4010[1][4];
                    const int8_t ***l_4008 = &l_4009;
                    const int8_t ****l_4007 = &l_4008;
                    uint16_t l_4019 = 0xD347L;
                    int i, j;
                    (*g_340) = func_34((((l_3997 , (((((((g_3759 &= ((safe_div_func_int32_t_s_s(4L, (safe_mul_func_uint8_t_u_u((g_138 = (l_4002[2][0] = l_3997)), ((**g_1833) = (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((*g_3642) != l_4007), (g_1717 ^= (*g_3832)))), 4))))))) < (safe_sub_func_int64_t_s_s(((*g_229) || (*l_3374)), (*g_3832))))) >= l_4013) > (*g_1922)) & l_3997) ^ (*g_785)) , (*g_342)) == l_4014)) , l_3970) > 7L), g_2287, (**g_762), g_3941[3]);
                    --l_4019;
                    l_4022[5]++;
                    return l_4002[2][0];
                }
                else
                { 
                    const uint32_t l_4025 = 2UL;
                    (**l_3675) = (*g_454);
                    return l_4025;
                }
            }
            for (g_501 = 0; (g_501 >= 21); g_501++)
            { 
                const int64_t l_4032 = 0L;
                struct S0 * const l_4037 = &g_1448;
                uint32_t l_4049 = 0xB97C0D92L;
                int32_t l_4059 = 0x06EA1BF1L;
                for (l_3740 = 0; (l_3740 >= 8); ++l_3740)
                { 
                    (*l_18) = (*l_18);
                }
                for (l_3894 = 0; (l_3894 <= (-28)); l_3894--)
                { 
                    return l_4032;
                }
                if ((safe_lshift_func_int8_t_s_u(((l_4036 = l_4035[0][3][0]) != l_4037), (safe_mul_func_int16_t_s_s(0x8752L, ((!255UL) && (safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(((0xDB43L > (-8L)) && (safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(0xBB38L, l_4049)), 6UL))), 7)) > l_4032), (*l_18)))))))))
                { 
                    if ((*g_1266))
                        break;
                }
                else
                { 
                    return (***g_3644);
                }
                (*l_3374) = ((*l_18) = ((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((*l_18), ((l_4059 &= (safe_sub_func_int64_t_s_s((***g_761), (safe_sub_func_int8_t_s_s(((*l_3374) == (l_4049 | ((0x1E4EL || (((*****g_3642) , g_4058) == l_4049)) ^ l_4049))), 253UL))))) > (*g_2161)))), (****g_3643))) && (*g_763)));
            }
            (**l_3675) = (void*)0;
            for (g_3759 = 0; (g_3759 <= 1); g_3759 += 1)
            { 
                struct S0 ***l_4067 = &g_1624;
                int32_t l_4075 = (-9L);
                uint64_t l_4076[1][1];
                int8_t *l_4089 = &l_3751;
                int32_t l_4097[2][1][1];
                uint32_t l_4098 = 0x171E9D64L;
                const int32_t **l_4118[6][6][6] = {{{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][2],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1]}},{{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][2],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]}},{{&g_1307[2][1],&g_1307[2][2],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][2],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]}},{{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2]}},{{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][2],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1]}},{{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][2],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][2],&g_1307[2][1],&g_1307[2][2]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],(void*)0,&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]},{&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1],&g_1307[2][1]}}};
                const int32_t ***l_4117[2];
                const int32_t ****l_4116[4];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_4076[i][j] = 0x39D1B6897AED93E4LL;
                }
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_4097[i][j][k] = (-1L);
                    }
                }
                for (i = 0; i < 2; i++)
                    l_4117[i] = &l_4118[3][0][2];
                for (i = 0; i < 4; i++)
                    l_4116[i] = &l_4117[0];
                if (g_2096)
                    goto lbl_4060;
                (*g_340) = func_34(((((*g_3832) = ((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((0xB5L | ((l_4067 == &g_672) != 0x5BL)) | 1UL), (0x9DDBL < (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((l_4072 = (*l_3971)) == l_4073[1][2][6]) ^ (-10L)), (****g_782))), 9))))), l_4075)), 0x2C60L)) >= l_4076[0][0])) > (*g_2161)) & l_4077), g_274, (**g_762), g_501);
                (*g_1922) = ((*l_3374) |= (safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((((+((l_4075 <= ((*l_4089) |= (*****g_3642))) | ((**g_583)--))) , (safe_add_func_uint32_t_u_u((l_4075 | ((void*)0 == &g_3202)), ((safe_mul_func_int16_t_s_s((****g_782), l_4096)) ^ (*l_18))))) & 0UL) & (-1L)), 0x5357L)), 0x51D52AA0A5DEC4F3LL)) == (*l_18)), 0x62E65251C6076FDALL)), 0x6C382506L)));
                --l_4098;
                (*g_340) = l_3660[1];
                for (g_614 = 0; (g_614 <= 1); g_614 += 1)
                { 
                    int16_t ***l_4106 = &l_3615;
                    int32_t l_4111[5][1];
                    int32_t * const ****l_4115[5][7][7] = {{{&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112},{(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112},{&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112},{&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,&l_4112},{(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0,&l_4112}},{{&l_4112,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112},{&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,&l_4112,(void*)0,(void*)0,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0}},{{&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112},{&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,&l_4112,(void*)0,(void*)0,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112},{&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0}},{{&l_4112,&l_4112,&l_4112,(void*)0,(void*)0,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112},{&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,&l_4112,(void*)0,(void*)0,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112}},{{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112},{&l_4112,(void*)0,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,&l_4112,(void*)0,(void*)0,&l_4112,&l_4112},{(void*)0,&l_4112,&l_4112,&l_4112,&l_4112,(void*)0,&l_4112},{&l_4112,(void*)0,(void*)0,&l_4112,&l_4112,&l_4112,(void*)0},{&l_4112,&l_4112,(void*)0,&l_4112,&l_4112,(void*)0,(void*)0}}};
                    uint16_t *l_4119 = &l_4077;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_4111[i][j] = (-1L);
                    }
                    (*l_18) = (((*g_3832) ^ (!((*l_4119) &= (((safe_lshift_func_int8_t_s_s(l_4098, ((((**g_784) = ((safe_add_func_uint32_t_u_u((g_919 , (((*g_2944) = (**g_782)) == ((*l_4106) = (void*)0))), ((**g_3042) &= ((l_4112 = (((safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u(((l_4111[3][0] || (***g_783)) == (*g_2161)), g_301)), 2)) && g_1017) , l_4112)) == l_4116[2])))) >= (***g_783))) || 0x740EL) >= (***g_3644)))) >= 18446744073709551615UL) , 0x45BEL)))) || 1L);
                }
            }
        }
        l_4122--;
    }
    l_4132[2][1] &= ((5L < ((((safe_lshift_func_int8_t_s_s(((((0x839EL <= (safe_sub_func_int64_t_s_s(l_4129[0][2][0], (!(l_4131 == 0x92F33C9AL))))) | ((**g_583) = (((*g_763) = (*l_18)) > (((((***g_3041) = ((*l_3621) = (*l_18))) && (*g_229)) , 8L) , (*l_3374))))) >= (*l_3374)) , 0x49L), 1)) , (*l_18)) > (*g_2161)) && 0x5D8874FF5F6CEBD2LL)) , (*l_3374));
    for (g_1822 = (-25); (g_1822 == 50); g_1822 = safe_add_func_int16_t_s_s(g_1822, 6))
    { 
        uint32_t l_4142 = 1UL;
        int32_t l_4151 = 0x591F11CCL;
        int32_t ***l_4156[3][2];
        uint32_t l_4158 = 4294967287UL;
        int16_t *l_4160 = &g_3941[0];
        uint32_t l_4162 = 4294967295UL;
        uint64_t *l_4168 = &l_3674;
        int32_t l_4171[4] = {0x63855306L,0x63855306L,0x63855306L,0x63855306L};
        uint32_t l_4175 = 0UL;
        uint8_t *l_4176 = &g_3009[0][4][0];
        uint32_t *l_4215 = &g_2949[2].f1;
        int8_t l_4216 = 0xF3L;
        int32_t l_4223 = 0L;
        uint32_t ****l_4285[7][2][3] = {{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}},{{&g_2744,&g_2744,&g_2744},{&g_2744,&g_2744,&g_2744}}};
        int32_t l_4295 = 0xBF90B8E5L;
        const int16_t *** const **l_4330 = &l_4327;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_4156[i][j] = (void*)0;
        }
    }
    return (****g_3643);
}



static uint64_t  func_9(uint8_t  p_10, uint8_t  p_11, uint32_t  p_12, int32_t  p_13)
{ 
    const uint32_t l_43 = 4294967293UL;
    int32_t *l_1782 = &g_19[0][1][1];
    const int32_t *l_2850 = &g_562;
    int32_t *l_2851 = &g_2852;
    uint16_t ***l_3244 = (void*)0;
    uint16_t ****l_3243 = &l_3244;
    const int16_t **l_3253[1];
    int8_t ***l_3272 = &g_1833;
    int8_t l_3288 = 9L;
    int64_t *** const l_3312 = (void*)0;
    int64_t *** const *l_3311 = &l_3312;
    int64_t *** const **l_3310 = &l_3311;
    int32_t ***l_3322 = (void*)0;
    int32_t *** const * const l_3321 = &l_3322;
    uint16_t l_3347 = 1UL;
    int i;
    for (i = 0; i < 1; i++)
        l_3253[i] = &g_1522;
    for (p_13 = 0; (p_13 < 13); p_13++)
    { 
        uint64_t l_39 = 18446744073709551615UL;
        int32_t **l_2849 = &g_2281[3][0][0];
        int16_t l_3283 = 0L;
    }
    if ((((((~(p_12 ^ p_11)) | (safe_add_func_int8_t_s_s((g_3305 , ((safe_mod_func_uint32_t_u_u(((p_13 & (((((*l_3310) = &g_761) != (void*)0) & ((**g_3042) &= ((((safe_sub_func_uint64_t_u_u(0x9B13296A0D1561B4LL, 0x3C84165BFCC80096LL)) , 0xAFF37660260E95ADLL) , (*l_2851)) != p_10))) < p_12)) || 0xC3L), 0x5DAD7C06L)) , 0L)), 1UL))) , (*l_1782)) , (*l_2850)) , 0x67BB95ECL))
    { 
        int32_t l_3331 = 1L;
        int32_t ****l_3341[3][3][1] = {{{&g_220},{&g_220},{&g_220}},{{&g_220},{&g_220},{&g_220}},{{&g_220},{&g_220},{&g_220}}};
        int64_t l_3342 = 0xB9F8FDB75A804FF3LL;
        int i, j, k;
        (*g_1922) &= ((*l_1782) = (p_12 , (safe_mod_func_int16_t_s_s(((((2L && (safe_mod_func_int16_t_s_s(((((safe_sub_func_int8_t_s_s(((p_11 , l_3321) == ((((safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((0x400CL ^ (((*g_785) = ((safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((**g_1833), ((*l_2851) = (0xDDL & (*l_2851))))), 9)) < (*l_1782))) == 7UL)), 0x55D10309L)), 0x4D164D98L)) & (-1L)) , p_10) , &g_1934)), p_11)) ^ p_10) , 0xC35203BEL) , (*g_1522)), p_12))) > p_13) > p_11) < (*l_2850)), l_3331))));
        (*g_1922) ^= ((*l_1782) = (((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((+0x0FF5L) && (safe_sub_func_uint16_t_u_u(p_12, p_11))) || (((safe_add_func_uint8_t_u_u((0x3B02CC731FCAE52ELL || 0x99920470BF42FAFALL), 0xBEL)) <= (((l_3341[0][1][0] = (void*)0) != (*g_1705)) , l_3342)) <= p_13)), (*l_2851))), g_2321)) , 18446744073709551609UL) && p_11));
    }
    else
    { 
        return (*l_2851);
    }
    if (((((*l_1782) > (((safe_sub_func_int32_t_s_s((*g_994), ((0xCF4C11865B44B980LL || p_10) , ((*l_2851) ^= ((5L & (*l_2850)) != ((safe_rshift_func_int8_t_s_u(((void*)0 != l_3253[0]), g_274)) > l_3347)))))) , 9UL) && (*g_1834))) >= 0xFC5B75D8L) < p_12))
    { 
        uint64_t l_3362 = 0xCA72206AEA568BAFLL;
        uint32_t *l_3363 = &g_2969;
        int32_t *l_3364 = (void*)0;
        for (p_12 = 0; (p_12 != 8); p_12++)
        { 
            int16_t l_3354 = 0x3C6AL;
            l_3364 = func_28((*g_2108), ((((safe_div_func_uint8_t_u_u(((-10L) && (safe_add_func_int16_t_s_s((g_1955[0].f1 & l_3354), ((***g_783) = (safe_add_func_uint32_t_u_u((*l_2850), ((!(g_1854 , (safe_div_func_int32_t_s_s(((((safe_add_func_uint16_t_u_u((&g_2161 != &g_2161), (**g_1521))) == l_3362) , l_3363) != (void*)0), (*l_2850))))) < (*g_2161)))))))), g_2605[0])) < p_11) & 0x2397F52D8E6C1DE9LL) & (-4L)), (*l_2851), p_13, g_301);
        }
        return (*g_2161);
    }
    else
    { 
        int16_t *l_3370[7] = {&g_497[0][0][3],&g_497[0][0][3],(void*)0,&g_497[0][0][3],&g_497[0][0][3],(void*)0,&g_497[0][0][3]};
        int32_t l_3371[5];
        int32_t l_3372 = 0x74D715F0L;
        int i;
        for (i = 0; i < 5; i++)
            l_3371[i] = 0L;
        (*g_1922) = (safe_add_func_int16_t_s_s(p_11, (((p_13 && ((*g_1834) == ((**g_583) > p_13))) | (((((l_3371[1] &= (((safe_sub_func_uint16_t_u_u((0x192CL <= (g_3369[0] , (*g_785))), 9UL)) > (*l_1782)) || 0x1F97L)) , 0xE22953C23321AE23LL) > (*g_2161)) < 0x35L) || l_3371[1])) != l_3372)));
    }
    return (*g_2161);
}



static int32_t * func_22(int32_t * p_23, const int32_t * p_24, int32_t  p_25, int32_t * p_26, int32_t * const  p_27)
{ 
    const int64_t *l_2862 = &g_325;
    const int64_t **l_2861 = &l_2862;
    const int64_t ***l_2860 = &l_2861;
    const int64_t ****l_2859 = &l_2860;
    const int64_t ****l_2863 = &l_2860;
    uint16_t *l_2873 = &g_301;
    int32_t l_2874 = 0x1E85CE5CL;
    int32_t l_2875[7][1] = {{(-1L)},{1L},{(-1L)},{(-1L)},{1L},{(-1L)},{(-1L)}};
    uint8_t l_2876 = 0UL;
    uint32_t ** const *l_2879 = (void*)0;
    uint32_t *l_2887[4];
    uint32_t *l_2888 = (void*)0;
    uint32_t ** const l_2886[6] = {(void*)0,&l_2887[0],(void*)0,(void*)0,&l_2887[0],(void*)0};
    uint32_t ** const *l_2885 = &l_2886[4];
    uint64_t l_2902 = 18446744073709551606UL;
    int32_t ***l_2918 = &g_340;
    uint64_t l_2939 = 1UL;
    int32_t ** const *l_2966 = (void*)0;
    int32_t ** const **l_2965 = &l_2966;
    int32_t ** const ***l_2964 = &l_2965;
    uint8_t l_2995 = 3UL;
    const uint32_t l_3001 = 18446744073709551615UL;
    int32_t l_3011 = 9L;
    const uint64_t **l_3073 = &g_2161;
    int8_t ***l_3188[5][6][4] = {{{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,(void*)0},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,(void*)0,(void*)0,&g_1833}},{{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{(void*)0,&g_1833,&g_1833,&g_1833},{(void*)0,&g_1833,&g_1833,&g_1833},{(void*)0,&g_1833,&g_1833,&g_1833},{&g_1833,(void*)0,&g_1833,&g_1833}},{{&g_1833,&g_1833,(void*)0,&g_1833},{&g_1833,(void*)0,&g_1833,(void*)0},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833}},{{&g_1833,&g_1833,&g_1833,&g_1833},{(void*)0,(void*)0,&g_1833,&g_1833},{&g_1833,(void*)0,&g_1833,&g_1833},{(void*)0,&g_1833,(void*)0,&g_1833},{&g_1833,&g_1833,&g_1833,&g_1833},{&g_1833,&g_1833,(void*)0,&g_1833}},{{(void*)0,&g_1833,&g_1833,&g_1833},{(void*)0,&g_1833,&g_1833,(void*)0},{&g_1833,(void*)0,&g_1833,&g_1833},{&g_1833,&g_1833,(void*)0,&g_1833},{&g_1833,(void*)0,&g_1833,(void*)0},{&g_1833,&g_1833,&g_1833,&g_1833}}};
    int8_t *** const *l_3187[4][2];
    int32_t *l_3194 = &g_19[1][1][0];
    int32_t l_3210 = 0xA4A6E2AEL;
    uint64_t l_3221 = 5UL;
    uint16_t l_3237 = 0UL;
    int64_t l_3238[4][2][2] = {{{1L,1L},{0x3AD502A32B71A30ELL,0L}},{{2L,0L},{0x3AD502A32B71A30ELL,1L}},{{1L,0x3AD502A32B71A30ELL},{0L,2L}},{{0L,0x3AD502A32B71A30ELL},{1L,1L}}};
    int32_t *l_3239 = (void*)0;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2887[i] = (void*)0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_3187[i][j] = &l_3188[4][4][3];
    }
    if ((safe_mul_func_uint8_t_u_u((l_2876 |= (((safe_mul_func_int8_t_s_s((g_2818[6].f0 && ((safe_rshift_func_int16_t_s_u((l_2859 == l_2863), (g_2605[0] = (((l_2874 = (((safe_lshift_func_int16_t_s_s(p_25, (((safe_rshift_func_uint8_t_u_u((((safe_unary_minus_func_int64_t_s((!((((p_25 == ((!(safe_lshift_func_uint16_t_u_u(((*l_2873) |= ((-1L) > p_25)), l_2874))) || l_2874)) != (*g_1522)) ^ 0x0C6A4F6701294A26LL) <= l_2874)))) < l_2874) & l_2874), l_2874)) != l_2874) < l_2874))) <= p_25) != (**g_1833))) , p_24) == p_27)))) && 0L)), 0x8CL)) , l_2874) != l_2875[2][0])), 0xD8L)))
    { 
lbl_3014:
        (*p_26) = (*p_27);
    }
    else
    { 
        uint32_t ** const **l_2880 = &l_2879;
        uint32_t *l_2884 = (void*)0;
        uint32_t ** const l_2883 = &l_2884;
        uint32_t ** const *l_2882 = &l_2883;
        uint32_t ** const **l_2881[4][1] = {{&l_2882},{&l_2882},{&l_2882},{&l_2882}};
        int32_t ***l_2895[6] = {&g_340,&g_340,&g_340,&g_340,&g_340,&g_340};
        int32_t **l_2896 = (void*)0;
        int64_t *l_2901[6][6] = {{&g_123,&g_123,&g_123,(void*)0,(void*)0,&g_123},{&g_123,&g_123,&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123,(void*)0,&g_123},{&g_123,&g_123,(void*)0,&g_123,&g_123,&g_123},{(void*)0,&g_123,(void*)0,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123,&g_123,&g_123}};
        uint16_t l_2940 = 0x4F40L;
        int16_t * const *l_2942 = (void*)0;
        int16_t * const **l_2941 = &l_2942;
        int8_t *l_2955 = &g_14;
        int32_t ****l_2962 = &g_220;
        int32_t *****l_2961 = &l_2962;
        uint16_t l_2993 = 0x21F0L;
        uint32_t *****l_3003 = (void*)0;
        uint32_t l_3056 = 1UL;
        int32_t l_3077 = 0xC0786D88L;
        uint16_t l_3135 = 1UL;
        uint32_t l_3163 = 0x7C12B3F5L;
        uint32_t *l_3236 = &g_2321;
        int i, j;
        if ((((safe_mul_func_uint8_t_u_u(((*g_2743) == (l_2885 = ((*l_2880) = l_2879))), (safe_add_func_int64_t_s_s((((safe_lshift_func_int16_t_s_u((safe_div_func_int64_t_s_s((l_2875[2][0] = (p_25 || (((*g_594) = ((*g_1707) != (l_2896 = &p_26))) , ((safe_div_func_uint8_t_u_u(0x4FL, ((*g_1834) = (safe_lshift_func_int16_t_s_s((((l_2874 = (((*g_763) = (-2L)) == l_2875[2][0])) > (**l_2896)) < p_25), 0))))) || (*g_1834))))), l_2902)), 2)) , l_2875[2][0]) , l_2875[2][0]), 1L)))) , l_2902) || (*g_1922)))
        { 
            uint32_t **l_2921[1][1][5];
            int16_t **l_2927 = &g_785;
            uint16_t l_2932 = 0UL;
            uint32_t l_2937 = 0x7B1CB987L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_2921[i][j][k] = &l_2884;
                }
            }
            (*g_2108) = (void*)0;
            for (g_123 = 6; (g_123 == (-16)); g_123 = safe_sub_func_int16_t_s_s(g_123, 1))
            { 
                uint8_t l_2905 = 0x7FL;
                int32_t **l_2910 = &g_594;
                int32_t ***l_2909[6][5][3] = {{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}},{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}},{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}},{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}},{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}},{{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910},{&l_2910,&l_2910,&l_2910}}};
                int32_t ****l_2908 = &l_2909[1][2][1];
                int32_t l_2911 = 4L;
                int32_t l_2912 = (-9L);
                uint16_t l_2913[2][3];
                int32_t * const * const l_2926[4][5][1] = {{{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]}},{{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]}},{{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]}},{{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]},{&g_2281[3][0][2]}}};
                int32_t * const * const *l_2925[4][5][4] = {{{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][4][0],&l_2926[0][0][0],&l_2926[2][0][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][0][0],&l_2926[0][0][0],&l_2926[2][4][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]}},{{&l_2926[0][0][0],&l_2926[2][4][0],&l_2926[0][0][0],&l_2926[2][0][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][0][0],&l_2926[0][0][0],&l_2926[2][4][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][4][0],&l_2926[0][0][0],&l_2926[2][0][0]}},{{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][0][0],&l_2926[0][0][0],&l_2926[2][4][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][4][0],&l_2926[0][0][0],&l_2926[2][0][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]}},{{&l_2926[0][0][0],&l_2926[2][0][0],&l_2926[0][0][0],&l_2926[2][4][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][4][0],&l_2926[0][0][0],&l_2926[2][0][0]},{&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0],&l_2926[0][0][0]},{&l_2926[0][0][0],&l_2926[2][0][0],&l_2926[0][0][0],&l_2926[2][4][0]}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_2913[i][j] = 0xED35L;
                }
                if ((((l_2905 || (-1L)) , 0x66D7L) | ((*l_2873) ^= ((safe_lshift_func_uint8_t_u_u(((0x3C5A2219L & ((l_2908 != &g_1934) , l_2875[0][0])) & (*p_27)), p_25)) & 0x9CD8L))))
                { 
                    int32_t ***l_2916 = &l_2896;
                    int32_t ****l_2917 = &l_2895[4];
                    l_2913[0][1]--;
                    (*p_26) &= (((*l_2917) = l_2916) == l_2918);
                }
                else
                { 
                    uint32_t ** const l_2922[1][6] = {{&l_2887[0],&l_2884,&l_2887[0],&l_2887[0],&l_2884,&l_2887[0]}};
                    int i, j;
                    (*p_27) |= l_2913[0][2];
                    (*g_389) = ((*p_26) &= 0x60EE8E9EL);
                    if ((*p_26))
                        continue;
                    (*p_26) = (safe_mul_func_uint8_t_u_u((l_2921[0][0][2] != l_2922[0][0]), 0x4FL));
                    (*g_926) = (*p_24);
                }
                (*p_26) = (safe_add_func_int16_t_s_s(0x6FD9L, (((void*)0 != l_2925[3][2][1]) & (((*g_1420) == (void*)0) < ((0L >= ((*g_1833) != (void*)0)) == 18446744073709551608UL)))));
                l_2940 ^= (((((((**g_583) = (((*g_783) = l_2927) != (void*)0)) == (g_2928 , (((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_u((l_2932 >= ((((((*g_1834) = (*g_1834)) | (safe_sub_func_uint64_t_u_u((p_25 && (g_2241[0][0][0] &= (((safe_sub_func_int64_t_s_s((((p_25 >= l_2937) , (*p_26)) > g_2938[1]), (*g_763))) >= l_2939) < 0x14188632031E562DLL))), l_2937))) | l_2932) | g_1822) || l_2937)), 8)))) && p_25) , l_2932))) & p_25) & l_2937) >= (*g_785)) && 0x47A72E36L);
            }
            (*g_2943) = l_2941;
        }
        else
        { 
            uint32_t l_2960[5];
            int32_t *****l_2963 = &l_2962;
            int i;
            for (i = 0; i < 5; i++)
                l_2960[i] = 0x12439F67L;
            for (p_25 = 0; (p_25 == 20); p_25++)
            { 
                const uint8_t l_2959[6][2] = {{0x7FL,0x7FL},{0x7FL,0x7FL},{0x7FL,0x7FL},{0x7FL,0x7FL},{0x7FL,0x7FL},{0x7FL,0x7FL}};
                int i, j;
                g_2949[2] = g_2948[0];
                (*g_544) = ((*g_2108) = func_34((safe_add_func_uint8_t_u_u((!((safe_rshift_func_int8_t_s_u(((void*)0 != &p_25), p_25)) == (((*g_2161) | (((((void*)0 == l_2955) ^ (safe_div_func_int16_t_s_s(((!(0x06B13476L || 0xD4F3A174L)) , 0x8073L), 0xD34DL))) & (**g_762)) , 0xAFDB92F15ADC311BLL)) != 0x1B2CF736BA4F0DECLL))), l_2959[2][0])), p_25, l_2960[3], p_25));
            }
            (*p_27) &= ((l_2963 = l_2961) == l_2964);
            (*p_26) &= (safe_sub_func_int8_t_s_s(((g_2969 < ((safe_add_func_int32_t_s_s(((safe_div_func_uint16_t_u_u(((p_25 != ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u(0xE6A16BF0DE047574LL, (safe_add_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(0x4640L, (l_2960[3] <= g_2986))) == ((**g_583) = (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s(p_25, g_614)) != p_25) , g_613.f1), g_2241[0][0][0])), p_25)))), l_2993)) == p_25), g_2994[5])))) , p_25) && p_25), p_25)) || l_2995), p_25)) ^ (**g_762))) == 0x81F33302L), p_25)) > p_25), 0x37F1A6A1L)) , (*p_24))) & p_25), g_2731.f1));
        }
        for (g_123 = (-21); (g_123 <= (-24)); g_123 = safe_sub_func_uint64_t_u_u(g_123, 2))
        { 
            uint32_t l_3000 = 0x76C3E029L;
            uint32_t *l_3002 = &g_2321;
            uint32_t *****l_3004 = &g_2743;
            for (g_2731.f1 = 14; (g_2731.f1 >= 20); g_2731.f1 = safe_add_func_int16_t_s_s(g_2731.f1, 4))
            { 
                (*p_26) ^= l_3000;
            }
            if (l_3001)
                break;
            p_23 = l_3002;
            l_3011 |= (*p_24);
            p_24 = &p_25;
        }
lbl_3215:
        for (g_2287 = 0; (g_2287 >= 13); ++g_2287)
        { 
            int32_t l_3019 = 1L;
            uint32_t l_3045 = 0x92605557L;
            int32_t l_3046 = 3L;
            int32_t **l_3062[7] = {&g_594,&g_594,&g_594,&g_594,&g_594,&g_594,&g_594};
            int32_t ***l_3061 = &l_3062[2];
            int32_t l_3080 = (-1L);
            int32_t l_3087[1][2][6] = {{{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}}};
            uint32_t l_3099 = 3UL;
            int16_t l_3111 = 0x88E4L;
            int32_t *l_3117[2];
            int64_t *l_3158 = (void*)0;
            uint16_t l_3164 = 65528UL;
            int8_t ****l_3191 = &l_3188[0][5][1];
            uint16_t **l_3201 = &l_2873;
            uint8_t l_3211 = 0x5AL;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_3117[i] = &g_19[1][0][1];
            if (g_613.f1)
                goto lbl_3014;
        }
        for (g_2731.f1 = 0; (g_2731.f1 < 37); g_2731.f1++)
        { 
            (*g_955) = g_3214;
            if (l_2940)
                goto lbl_3215;
        }
        l_2874 &= (safe_div_func_int8_t_s_s((((~(safe_add_func_int64_t_s_s((((0xA1A0L != ((***g_783) = l_3221)) >= (safe_mul_func_uint8_t_u_u((((l_3237 &= ((safe_mul_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((*l_3194), (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_u(p_25, 3)) != ((((*l_3236) |= (((safe_add_func_int64_t_s_s(((((((p_25 || 0xC549B2E3L) || (-2L)) , 0x445AL) != 0x9F38L) ^ p_25) & (*l_3194)), 18446744073709551615UL)) , (void*)0) == &l_2940)) , 0L) || 0x40L)) <= 3L), 7)) < (-9L)), 1)))) ^ (**g_583)), p_25)) , (*g_763))) == 0x92277BEF43C697B4LL) <= p_25), p_25))) <= (*p_26)), l_3238[2][1][1]))) < p_25) & p_25), 0x98L));
    }
    return l_3239;
}



static int32_t * func_28(int32_t * p_29, uint32_t  p_30, const int32_t  p_31, uint8_t  p_32, uint8_t  p_33)
{ 
    int32_t *l_1786[6][6][1] = {{{&g_19[1][0][1]},{(void*)0},{&g_19[1][1][0]},{(void*)0},{&g_19[1][0][1]},{&g_19[1][0][0]}},{{&g_19[1][1][0]},{&g_88},{(void*)0},{&g_19[1][1][0]},{(void*)0},{&g_88}},{{&g_19[1][1][0]},{&g_19[1][0][0]},{&g_19[1][0][1]},{(void*)0},{&g_19[1][1][0]},{(void*)0}},{{&g_19[1][0][1]},{&g_19[1][0][0]},{&g_19[1][1][0]},{&g_88},{(void*)0},{&g_19[1][1][0]}},{{(void*)0},{&g_88},{&g_19[1][1][0]},{&g_19[1][0][0]},{&g_19[1][0][1]},{(void*)0}},{{&g_19[1][1][0]},{(void*)0},{&g_19[1][0][1]},{&g_19[1][0][0]},{&g_19[1][1][0]},{&g_88}}};
    const uint32_t **l_1800[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    const uint32_t ***l_1799[5];
    const uint32_t ****l_1798 = &l_1799[3];
    uint32_t l_1801[4][1][2] = {{{0x9AD54990L,0x9AD54990L}},{{0x9AD54990L,0x9AD54990L}},{{0x9AD54990L,0x9AD54990L}},{{0x9AD54990L,0x9AD54990L}}};
    uint32_t l_1808 = 4294967287UL;
    int8_t **l_1831 = (void*)0;
    int32_t ** const l_1888 = &g_594;
    int16_t *l_1918 = &g_167[0];
    int32_t ** const **l_1957 = (void*)0;
    int32_t ** const ***l_1956 = &l_1957;
    uint32_t l_2002 = 0x4592CBA2L;
    const int8_t *l_2016 = &g_950;
    const int8_t **l_2015 = &l_2016;
    uint8_t l_2017[3];
    struct S0 ** const *l_2034 = &g_672;
    uint32_t l_2084 = 0x8C9FC60AL;
    int64_t ***l_2145[1][1];
    int32_t l_2183 = 0x5072635CL;
    int64_t l_2184 = 0x1623BE82BF19AEE2LL;
    uint32_t l_2230 = 0xCB761770L;
    uint32_t l_2256 = 0x614601ADL;
    int32_t * const *l_2316 = &g_594;
    int32_t * const **l_2315[4];
    uint32_t l_2330 = 18446744073709551606UL;
    int32_t l_2461[3];
    int32_t l_2469 = 8L;
    int32_t l_2470 = (-1L);
    int64_t l_2495 = (-4L);
    uint16_t l_2590 = 65526UL;
    int32_t *l_2669 = &g_19[1][1][0];
    int32_t **l_2705 = &g_594;
    uint32_t ****l_2742 = (void*)0;
    int16_t ****l_2794 = &g_783;
    int16_t **** const *l_2793[3][3][6] = {{{&l_2794,&l_2794,&l_2794,&l_2794,&l_2794,&l_2794},{&l_2794,(void*)0,&l_2794,&l_2794,(void*)0,&l_2794},{&l_2794,&l_2794,&l_2794,&l_2794,&l_2794,&l_2794}},{{(void*)0,&l_2794,&l_2794,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&l_2794,&l_2794,(void*)0},{&l_2794,&l_2794,&l_2794,&l_2794,&l_2794,&l_2794}},{{(void*)0,&l_2794,(void*)0,(void*)0,&l_2794,(void*)0},{&l_2794,(void*)0,(void*)0,(void*)0,&l_2794,&l_2794},{&l_2794,(void*)0,(void*)0,&l_2794,&l_2794,&l_2794}}};
    int32_t *l_2846 = &l_2470;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1799[i] = &l_1800[4];
    for (i = 0; i < 3; i++)
        l_2017[i] = 255UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2145[i][j] = &g_762;
    }
    for (i = 0; i < 4; i++)
        l_2315[i] = &l_2316;
    for (i = 0; i < 3; i++)
        l_2461[i] = 0xF5531E6EL;
lbl_2039:
    for (g_1334.f1 = (-21); (g_1334.f1 >= 60); ++g_1334.f1)
    { 
        int32_t **l_1785[4][6] = {{(void*)0,(void*)0,&g_341[1],&g_341[3],&g_341[1],&g_341[3]},{&g_341[1],(void*)0,&g_341[1],(void*)0,&g_341[1],&g_341[1]},{&g_341[2],&g_341[1],&g_341[1],&g_341[2],(void*)0,&g_341[3]},{&g_341[3],&g_341[2],&g_341[1],&g_341[2],&g_341[3],(void*)0}};
        uint64_t *l_1794 = &g_274;
        uint32_t l_1797 = 4294967295UL;
        const int8_t *l_1855 = &g_1767;
        int16_t l_1873 = 0x4321L;
        int64_t ***l_1949 = &g_762;
        int32_t **l_1950[2];
        uint32_t l_1994 = 0xF592758EL;
        int16_t l_1998 = 0L;
        int16_t l_2001 = 0x2035L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1950[i] = &g_594;
        l_1786[0][0][0] = p_29;
        l_1798 = (((***g_783) <= (p_30 <= p_30)) , ((((**g_583) &= p_30) >= (safe_mod_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u((((((((!(4L ^ (safe_sub_func_uint64_t_u_u((++(*l_1794)), ((*g_1264) != &p_29))))) >= 0UL) | p_33) | 0x3FL) , p_30) & l_1797) != g_19[1][1][0]), 1)) > g_1344[0]) > (*g_229)), 0x613975879BFADF04LL))) , (void*)0));
    }
    if ((safe_unary_minus_func_uint64_t_u((safe_sub_func_int32_t_s_s(((*g_1922) = p_30), p_33)))))
    { 
        uint64_t l_2033 = 0xE0652BE244C01E1ELL;
        uint16_t l_2057 = 0x6219L;
        int32_t *l_2107 = &g_19[1][0][0];
        uint64_t l_2147[1];
        int32_t l_2148 = 0xB566C380L;
        int64_t ****l_2192[1];
        int32_t l_2255[2][3][5] = {{{(-1L),(-5L),(-5L),(-1L),0xA37914D1L},{(-1L),4L,0x2C3176F2L,(-1L),(-1L)},{0x9F8CB363L,4L,(-5L),0x9F8CB363L,(-1L)}},{{(-1L),(-5L),(-5L),(-1L),0xA37914D1L},{(-1L),4L,0x2C3176F2L,(-1L),(-1L)},{0x9F8CB363L,4L,(-5L),0x9F8CB363L,(-1L)}}};
        const uint16_t *l_2266[4][1] = {{&g_2014},{(void*)0},{&g_2014},{(void*)0}};
        const uint16_t **l_2265[7][1][4] = {{{&l_2266[1][0],&l_2266[0][0],&l_2266[3][0],&l_2266[0][0]}},{{&l_2266[0][0],(void*)0,&l_2266[3][0],&l_2266[3][0]}},{{&l_2266[1][0],&l_2266[1][0],&l_2266[0][0],&l_2266[3][0]}},{{&l_2266[3][0],(void*)0,&l_2266[3][0],&l_2266[0][0]}},{{&l_2266[3][0],&l_2266[0][0],&l_2266[0][0],&l_2266[3][0]}},{{&l_2266[1][0],&l_2266[0][0],&l_2266[3][0],&l_2266[0][0]}},{{&l_2266[0][0],(void*)0,&l_2266[3][0],&l_2266[3][0]}}};
        int32_t l_2339 = 1L;
        uint8_t *l_2347[6][5] = {{&g_527,&g_527,&l_2017[2],&g_527,&g_527},{&l_2017[2],&g_527,&l_2017[2],&l_2017[2],&g_527},{&g_527,&l_2017[2],&l_2017[2],&g_527,&l_2017[2]},{&g_527,&g_527,&l_2017[2],&g_527,&g_527},{&l_2017[2],&g_527,&l_2017[2],&l_2017[2],&g_527},{&g_527,&l_2017[2],&l_2017[2],&g_527,&l_2017[2]}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2147[i] = 0x2FAE3370377B8471LL;
        for (i = 0; i < 1; i++)
            l_2192[i] = (void*)0;
lbl_2089:
        p_29 = p_29;
lbl_2186:
        for (g_1516.f1 = (-24); (g_1516.f1 <= 43); ++g_1516.f1)
        { 
            int32_t l_2035 = 1L;
            int32_t *l_2042 = &g_88;
            for (g_86 = 0; (g_86 == 20); g_86++)
            { 
                return p_29;
            }
            if ((((((p_30 != (-1L)) > (((((safe_add_func_uint8_t_u_u(((-1L) == ((***g_783) = (((p_33 | (safe_mul_func_int16_t_s_s(0xDAFEL, l_2033))) , l_2034) == &g_342))), (-2L))) < p_32) , l_2035) ^ (**g_1833)) | (-7L))) <= p_32) >= 0x8A89B08243815406LL) , p_32))
            { 
                int8_t l_2045 = (-1L);
                for (g_1822 = 20; (g_1822 < 60); g_1822 = safe_add_func_int32_t_s_s(g_1822, 7))
                { 
                    (*g_955) = g_2038;
                }
                if (p_30)
                    goto lbl_2039;
                if ((safe_mul_func_uint8_t_u_u(((void*)0 != p_29), p_30)))
                { 
                    uint8_t l_2055[5][1] = {{255UL},{248UL},{255UL},{248UL},{255UL}};
                    int i, j;
                    l_2042 = p_29;
                    (*g_1922) ^= (safe_rshift_func_int8_t_s_u((l_2045 > ((safe_unary_minus_func_int16_t_s(((&g_1833 != (void*)0) < (safe_sub_func_uint8_t_u_u((((safe_mod_func_uint32_t_u_u(((safe_mod_func_int32_t_s_s((safe_div_func_uint64_t_u_u(((((((*g_955) , p_30) < (l_2055[2][0] = 0x3BF266B8L)) , (-9L)) >= l_2045) , g_1501[3].f0), p_31)), 0x02BC30E3L)) || 0xF128CB9ACBE982E7LL), 1UL)) , g_2056[2]) == (*g_762)), 255UL))))) || l_2057)), 1));
                    if (g_274)
                        goto lbl_2039;
                    (*g_955) = g_2058;
                }
                else
                { 
                    int32_t *l_2059 = &g_88;
                    l_2059 = p_29;
                    (*l_2042) = (l_2033 || (-9L));
                    if ((*g_1922))
                        continue;
                    return p_29;
                }
                (*g_1922) ^= 0x60EA5D85L;
            }
            else
            { 
                const struct S0 * const l_2066 = &g_2008;
                int32_t l_2067 = 0x1D2B993DL;
                (*l_2042) = (0xAFDFC820AE59654CLL || ((safe_div_func_int32_t_s_s((((p_33 = ((0x5DEBL && ((**l_2034) == ((((safe_lshift_func_uint8_t_u_u(((-3L) | (4294967288UL | p_32)), 0)) || (((-1L) == 3L) >= (**g_762))) , g_1935[0][0].f1) , l_2066))) , 250UL)) & l_2067) && p_33), p_30)) ^ 0x20CEL));
                for (g_613.f1 = 0; (g_613.f1 >= 46); g_613.f1 = safe_add_func_int32_t_s_s(g_613.f1, 4))
                { 
                    if (p_33)
                        break;
                }
            }
        }
        for (l_2057 = (-20); (l_2057 < 22); l_2057 = safe_add_func_int8_t_s_s(l_2057, 9))
        { 
            uint8_t l_2079[1][5][5] = {{{7UL,0UL,7UL,0xDCL,0UL},{0x4AL,1UL,0xDCL,0x4AL,0xDCL},{0x4AL,0x4AL,2UL,0UL,0xA3L},{7UL,0xA3L,0xDCL,0xDCL,0xA3L},{0xA3L,1UL,7UL,0xA3L,0xDCL}}};
            int32_t l_2085 = (-1L);
            int i, j, k;
            if ((*g_926))
                break;
            if ((**g_1265))
                continue;
            l_2085 ^= (safe_div_func_uint64_t_u_u((!(safe_lshift_func_int8_t_s_s(p_30, ((((((0L || (l_2057 <= (safe_rshift_func_uint16_t_u_u((1UL || (***g_783)), (l_2079[0][0][2] < (safe_mul_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s(0x0AL, (*g_1834))) ^ l_2084) , p_32), 0x2C7BL))))))) , l_2033) < p_30) > 1UL) & l_2079[0][0][2]) , l_2079[0][4][0])))), 0x3B7EA7F8506E6F45LL));
            if ((*g_389))
                break;
            for (g_2007.f1 = 0; (g_2007.f1 < 55); g_2007.f1 = safe_add_func_int32_t_s_s(g_2007.f1, 1))
            { 
                int8_t l_2099 = (-6L);
                int32_t l_2106 = (-2L);
                if ((p_32 < p_31))
                { 
                    volatile int32_t * const * volatile * const  volatile * volatile *l_2088 = &g_1706[1][1];
                    (*l_2088) = (*g_1705);
                    if (l_2084)
                        goto lbl_2089;
                    if (p_33)
                        break;
                    l_2099 |= ((safe_lshift_func_int16_t_s_s(((((((safe_rshift_func_uint8_t_u_u((0xFEL < p_31), 4)) <= ((safe_lshift_func_uint8_t_u_s(g_2096, 5)) < 0xAC2458ECL)) <= (0x2D1C9BFAL || ((((g_301 = ((p_32 >= (safe_sub_func_uint8_t_u_u(((4294967295UL > p_31) , p_32), 1UL))) <= 0UL)) != p_30) ^ p_31) | 0UL))) , p_31) >= 0x5DL) && 9L), 13)) != l_2033);
                }
                else
                { 
                    (*g_1922) |= l_2099;
                    return p_29;
                }
                l_2106 |= (safe_div_func_uint8_t_u_u(p_33, (safe_lshift_func_int16_t_s_s((*g_1522), (safe_mul_func_uint16_t_u_u(((g_75 |= g_1501[3].f1) <= (((**g_1833) > (**g_1833)) <= p_31)), ((((*g_1922) = (l_2079[0][0][2] || 0L)) & p_31) != p_31)))))));
            }
        }
        for (g_950 = 2; (g_950 >= 0); g_950 -= 1)
        { 
            uint16_t l_2116 = 7UL;
            int32_t l_2118 = 1L;
            uint64_t * const l_2163 = &l_2033;
            struct S0 ** const l_2199 = (void*)0;
            int32_t **l_2205[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t ***l_2204 = &l_2205[3];
            const int32_t l_2242 = (-1L);
            int16_t l_2243 = 0x00A0L;
            int32_t l_2246 = 0x0533C7EFL;
            int32_t l_2249 = (-1L);
            int32_t l_2252 = 0L;
            int32_t l_2253 = 0xFD7D7061L;
            int32_t l_2254[1];
            uint64_t l_2267 = 1UL;
            int32_t *l_2269 = &l_2253;
            int32_t l_2334[5][7] = {{1L,0L,0L,0L,1L,1L,0L},{0L,0x79AACC9FL,0L,0L,0L,0L,0x79AACC9FL},{0L,0x79AACC9FL,0L,0L,0x79AACC9FL,0L,1L},{0L,0L,0L,0L,1L,0L,0L},{0L,0L,0L,0x79AACC9FL,0L,0L,0L}};
            uint8_t l_2336[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_2254[i] = (-2L);
            for (i = 0; i < 1; i++)
                l_2336[i] = 1UL;
            if ((*g_1922))
            { 
                uint32_t l_2109 = 4294967287UL;
                int32_t *l_2119[2][4];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_2119[i][j] = &g_88;
                }
                (*g_2108) = l_2107;
                if (l_2109)
                    continue;
                if (((*g_1922) = (safe_mod_func_int8_t_s_s(((**g_1833) = (*g_1834)), (((**g_583) = (safe_rshift_func_int8_t_s_s(p_31, (l_2118 = ((safe_sub_func_uint64_t_u_u(l_2116, ((+l_2116) && (((*l_1918) = ((*l_2107) | (*l_2107))) | 6UL)))) > 0xF6C9L))))) , p_30)))))
                { 
                    return l_2119[0][0];
                }
                else
                { 
                    (*l_2107) ^= (-8L);
                }
            }
            else
            { 
                int32_t l_2121 = 9L;
                int i;
                (**g_1414) = (*g_955);
                for (g_67 = 0; (g_67 <= 1); g_67 += 1)
                { 
                    int i, j;
                    (*g_955) = g_2120[1];
                    (*g_1922) ^= ((***g_1264) | l_2121);
                    return p_29;
                }
            }
            if (l_2118)
                continue;
            if ((safe_div_func_int8_t_s_s(((**g_1833) = p_32), p_31)))
            { 
                uint8_t *l_2130[7];
                int32_t l_2146 = (-1L);
                int i;
                for (i = 0; i < 7; i++)
                    l_2130[i] = (void*)0;
                l_2148 |= ((safe_div_func_uint8_t_u_u((p_32 = (g_483 ^= (((**g_583) = (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(p_32, 9)), 4))) <= ((g_138 ^= 0x6DL) ^ (safe_add_func_uint32_t_u_u((*g_229), (l_2147[0] &= ((safe_div_func_int32_t_s_s(g_2135, ((safe_div_func_int32_t_s_s(p_31, ((((safe_sub_func_int16_t_s_s((((((safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((((((**g_1833) = p_31) , (g_2144[2][2][0] , 0L)) , l_2145[0][0]) != l_2145[0][0]) <= p_33) , l_2146), p_30)), g_67)) > p_31) >= 0xA7C1C735L) , p_32) && 0x540BL), 0x89ECL)) >= p_33) >= (*l_2107)) , l_2146))) & l_2118))) != l_2146)))))))), p_30)) < 0x87L);
                if ((*g_994))
                    break;
                if ((*g_926))
                { 
                    (*g_1922) = l_2116;
                }
                else
                { 
                    int32_t *l_2149 = (void*)0;
                    uint64_t *l_2153 = &g_1717;
                    l_2149 = p_29;
                    (*l_2107) |= (~p_30);
                    (*g_1922) = (safe_div_func_uint8_t_u_u(p_30, (((*l_2153)--) || 0xA2D0A057BED89B48LL)));
                }
            }
            else
            { 
                const uint64_t *l_2157 = &g_2158;
                const uint64_t **l_2156 = &l_2157;
                const uint64_t **l_2159 = (void*)0;
                const uint64_t **l_2160 = (void*)0;
                int32_t l_2174 = (-1L);
                int32_t l_2193 = 1L;
                if (((g_2161 = ((*l_2156) = &g_1717)) != l_2163))
                { 
                    int32_t l_2180[1][7] = {{0x0B6E6383L,0x0B6E6383L,0x0B6E6383L,0x0B6E6383L,0x0B6E6383L,0x0B6E6383L,0x0B6E6383L}};
                    uint8_t *l_2181 = (void*)0;
                    uint8_t *l_2182 = &g_172;
                    uint64_t l_2185 = 0UL;
                    int i, j;
                    l_2180[0][3] = ((*g_994) = (((**g_1833) = (safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(p_30, (((safe_mod_func_uint32_t_u_u((l_2118 , ((safe_sub_func_int16_t_s_s((+(safe_unary_minus_func_int32_t_s(((*l_2107) = l_2174)))), (((safe_mod_func_uint8_t_u_u(((p_33 | ((void*)0 == &g_782)) || (safe_unary_minus_func_int64_t_s((safe_div_func_uint8_t_u_u(((*l_2182) ^= l_2180[0][4]), p_32))))), l_2183)) , l_2184) , l_2180[0][0]))) == p_32)), 1L)) , 1UL) <= (*g_926)))), 0L))) >= l_2185));
                    if (g_2038.f1)
                        goto lbl_2186;
                    if ((*l_2107))
                        continue;
                }
                else
                { 
                    uint32_t l_2194 = 0UL;
                    volatile int32_t **l_2197 = (void*)0;
                    volatile int32_t **l_2198 = &g_1419;
                    if (g_138)
                        goto lbl_2039;
                    l_2194 = (safe_mod_func_int16_t_s_s(l_2116, ((**g_342) , (((safe_lshift_func_int16_t_s_u(0x535FL, (((*l_2107) ^= g_2191) || ((void*)0 != l_2192[0])))) , g_1054) , l_2193))));
                    if (l_2174)
                        continue;
                    (*l_2198) = (*g_1418);
                }
            }
            if ((((void*)0 != l_2199) && (p_33 || (safe_mul_func_int16_t_s_s(0L, ((void*)0 != l_2204))))))
            { 
                uint64_t l_2210[6][6][5] = {{{0x79E50D295939865CLL,0xB73DFDAE5E6DA144LL,0xCA21D270B965632ELL,0xCDF68A1C2368A525LL,0x3A05BC7D3999685ELL},{0xA4908C5F60F436BDLL,18446744073709551606UL,18446744073709551615UL,0xCDF68A1C2368A525LL,0xC05A1244F5741F66LL},{0xCA21D270B965632ELL,0xF1E4560A459E7026LL,0xBF9D6B5C086458B0LL,0x3A05BC7D3999685ELL,0x44CBA513D9431B28LL},{0xA4908C5F60F436BDLL,0xB73DFDAE5E6DA144LL,0xBF9D6B5C086458B0LL,0xC05A1244F5741F66LL,0x3A05BC7D3999685ELL},{0x79E50D295939865CLL,0x757C66E66DC7A78DLL,18446744073709551615UL,0x44CBA513D9431B28LL,0x44CBA513D9431B28LL},{0xCA21D270B965632ELL,0x757C66E66DC7A78DLL,0xCA21D270B965632ELL,0x3A05BC7D3999685ELL,0xC05A1244F5741F66LL}},{{0xCA0FBA80B2E258DELL,0xB73DFDAE5E6DA144LL,18446744073709551609UL,0x44CBA513D9431B28LL,0x3A05BC7D3999685ELL},{0xCA0FBA80B2E258DELL,0xF1E4560A459E7026LL,18446744073709551615UL,0xC05A1244F5741F66LL,0xCDF68A1C2368A525LL},{0xCA21D270B965632ELL,18446744073709551606UL,18446744073709551609UL,0x3A05BC7D3999685ELL,0xCDF68A1C2368A525LL},{0x79E50D295939865CLL,0xB73DFDAE5E6DA144LL,0xCA21D270B965632ELL,0xCDF68A1C2368A525LL,0x3A05BC7D3999685ELL},{0xA4908C5F60F436BDLL,18446744073709551606UL,18446744073709551615UL,0xCDF68A1C2368A525LL,0xC05A1244F5741F66LL},{0xCA21D270B965632ELL,0xF1E4560A459E7026LL,0xBF9D6B5C086458B0LL,0x3A05BC7D3999685ELL,0x44CBA513D9431B28LL}},{{0xA4908C5F60F436BDLL,0xB73DFDAE5E6DA144LL,0xBF9D6B5C086458B0LL,0xC05A1244F5741F66LL,0x3A05BC7D3999685ELL},{0x79E50D295939865CLL,0x757C66E66DC7A78DLL,18446744073709551615UL,0x44CBA513D9431B28LL,0x44CBA513D9431B28LL},{0xCA21D270B965632ELL,0x757C66E66DC7A78DLL,0xCA21D270B965632ELL,0x3A05BC7D3999685ELL,0xC05A1244F5741F66LL},{0xCA0FBA80B2E258DELL,0xB73DFDAE5E6DA144LL,18446744073709551609UL,0x44CBA513D9431B28LL,0x3A05BC7D3999685ELL},{0xCA0FBA80B2E258DELL,0xF1E4560A459E7026LL,18446744073709551615UL,0xC05A1244F5741F66LL,0xCDF68A1C2368A525LL},{0xCA21D270B965632ELL,18446744073709551606UL,18446744073709551609UL,0x3A05BC7D3999685ELL,0xCDF68A1C2368A525LL}},{{0x79E50D295939865CLL,0xB73DFDAE5E6DA144LL,0xCA21D270B965632ELL,0xCDF68A1C2368A525LL,0x3A05BC7D3999685ELL},{0xA4908C5F60F436BDLL,18446744073709551606UL,18446744073709551615UL,0xCDF68A1C2368A525LL,0xC05A1244F5741F66LL},{0xCA21D270B965632ELL,0xF1E4560A459E7026LL,0xBF9D6B5C086458B0LL,0x3A05BC7D3999685ELL,0x44CBA513D9431B28LL},{0xA4908C5F60F436BDLL,0xB73DFDAE5E6DA144LL,0xBF9D6B5C086458B0LL,0xC05A1244F5741F66LL,0x3A05BC7D3999685ELL},{0x79E50D295939865CLL,0x757C66E66DC7A78DLL,18446744073709551615UL,0x44CBA513D9431B28LL,0x44CBA513D9431B28LL},{0xCA21D270B965632ELL,0x757C66E66DC7A78DLL,0xCA21D270B965632ELL,0x3A05BC7D3999685ELL,0xC05A1244F5741F66LL}},{{0xCA0FBA80B2E258DELL,0xB73DFDAE5E6DA144LL,18446744073709551609UL,0x44CBA513D9431B28LL,0x3A05BC7D3999685ELL},{0xCA0FBA80B2E258DELL,0xF1E4560A459E7026LL,18446744073709551615UL,0xC05A1244F5741F66LL,0xCDF68A1C2368A525LL},{0xCA21D270B965632ELL,18446744073709551606UL,18446744073709551609UL,0x3A05BC7D3999685ELL,0xCDF68A1C2368A525LL},{0x79E50D295939865CLL,0xB73DFDAE5E6DA144LL,0xCA21D270B965632ELL,0xCDF68A1C2368A525LL,0x3A05BC7D3999685ELL},{0xA4908C5F60F436BDLL,18446744073709551606UL,18446744073709551615UL,0xCDF68A1C2368A525LL,0xC05A1244F5741F66LL},{0xCA21D270B965632ELL,0xF1E4560A459E7026LL,0xBF9D6B5C086458B0LL,0x3A05BC7D3999685ELL,0x44CBA513D9431B28LL}},{{0xA4908C5F60F436BDLL,0xB73DFDAE5E6DA144LL,0xBF9D6B5C086458B0LL,0xC05A1244F5741F66LL,0x3A05BC7D3999685ELL},{0x79E50D295939865CLL,0x757C66E66DC7A78DLL,18446744073709551615UL,0x44CBA513D9431B28LL,0x44CBA513D9431B28LL},{0xCA21D270B965632ELL,0x757C66E66DC7A78DLL,0xCA21D270B965632ELL,0x3A05BC7D3999685ELL,0xC05A1244F5741F66LL},{0xCA0FBA80B2E258DELL,0xB73DFDAE5E6DA144LL,18446744073709551609UL,0x44CBA513D9431B28LL,0UL},{0UL,0x455BDA06170D60FBLL,18446744073709551611UL,0xBF9D6B5C086458B0LL,18446744073709551609UL},{6UL,18446744073709551614UL,18446744073709551615UL,0UL,18446744073709551609UL}}};
                uint64_t l_2211 = 0x68763CD8DEA53E32LL;
                int i, j, k;
                for (g_2096 = 0; (g_2096 <= 2); g_2096 += 1)
                { 
                    int32_t l_2209 = 1L;
                    (*g_955) = g_2206;
                    l_2210[3][2][3] = ((safe_lshift_func_uint16_t_u_s(l_2209, 6)) , p_31);
                }
                l_2118 ^= ((*g_1922) = l_2211);
                l_2230 = ((((*g_1834) = ((*l_2107) = (safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((**g_583) = (((((p_33 != (safe_mod_func_uint8_t_u_u(p_31, ((safe_rshift_func_int16_t_s_s(((*g_785) &= (safe_lshift_func_int16_t_s_u(l_2118, 0))), 5)) , (safe_add_func_int16_t_s_s((-1L), ((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(l_2116, 0)) < (safe_lshift_func_uint16_t_u_u(4UL, (0xB77E60A7L < p_30)))), (**g_1833))) , p_30))))))) | p_30) > l_2210[4][0][1]) & l_2116) < p_31)), l_2210[3][2][3])), 0x55L)))) && 0xE8L) != l_2211);
                (*g_2244) = func_34((**g_1833), (((*g_2161) && (!((l_2243 = (g_1017 = (((*l_2107) >= (p_33 , (safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((+6UL), 1)), (safe_mul_func_int16_t_s_s(g_2241[0][0][0], 0xD879L)))), l_2242)))) <= (**g_2108)))) < p_31))) <= (*g_1922)), (**g_762), g_2014);
                (*l_2107) = 0xFB67A11BL;
            }
            else
            { 
                int32_t l_2245 = (-7L);
                int32_t l_2247 = 0x941F9DA3L;
                int32_t l_2248 = 0x3599655FL;
                int32_t l_2250 = (-1L);
                int32_t l_2251[2][6][7] = {{{0L,0xF633E30AL,0xC38006D5L,0x4798927DL,0x802B6045L,(-3L),2L},{0L,0x06B3DE0CL,0x3EF21546L,1L,1L,0xF633E30AL,0L},{0L,0x4798927DL,0x0174C6A9L,0x4F29FB61L,0L,0xB72EF4DCL,6L},{0x018C518FL,0x3CAF1BE3L,0xB72EF4DCL,0x3EF21546L,0x3EF21546L,0xB72EF4DCL,0x3CAF1BE3L},{0xC38006D5L,0L,6L,0x1CD4FB64L,(-1L),0xF633E30AL,0x3EF21546L},{0L,0x1CD4FB64L,0x4F29FB61L,0xC38006D5L,0xB1950FFBL,(-3L),0x018C518FL}},{{1L,6L,0L,0x1CD4FB64L,(-3L),0xF8AE8F5BL,(-1L)},{0xC62D6275L,0x018C518FL,3L,0x3EF21546L,(-4L),0L,(-4L)},{0x4F29FB61L,0x018C518FL,0x018C518FL,0x4F29FB61L,0x06B3DE0CL,0x23419B1AL,1L},{(-3L),6L,0x3CAF1BE3L,1L,0xC38006D5L,2L,0x0174C6A9L},{0x0174C6A9L,0x1CD4FB64L,0x06B3DE0CL,0x4798927DL,0xC62D6275L,0L,1L},{2L,0L,0xF8AE8F5BL,0xB1950FFBL,0x4798927DL,6L,(-4L)}}};
                uint64_t *l_2262[5][1];
                uint64_t **l_2261 = &l_2262[1][0];
                int32_t *l_2268 = &l_2255[0][0][3];
                int32_t **l_2273[3];
                uint16_t l_2278 = 0x04BBL;
                uint8_t *l_2282 = (void*)0;
                uint8_t *l_2283 = (void*)0;
                uint8_t *l_2284[4];
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_2262[i][j] = &g_75;
                }
                for (i = 0; i < 3; i++)
                    l_2273[i] = (void*)0;
                for (i = 0; i < 4; i++)
                    l_2284[i] = &g_527;
                l_2256--;
                l_2267 |= ((((-2L) <= (((*l_2261) = (void*)0) != &g_1717)) == p_31) , (safe_lshift_func_uint16_t_u_s((*l_2107), ((**g_784) = (l_2265[3][0][1] == (void*)0)))));
                l_2269 = l_2268;
                for (g_2058.f1 = 0; (g_2058.f1 <= 0); g_2058.f1 += 1)
                { 
                    int32_t ***l_2272 = (void*)0;
                    uint16_t *l_2276 = &g_2241[0][0][0];
                    uint16_t *l_2277[5][4][6] = {{{&g_2014,&l_2057,&g_2014,&g_301,&l_2116,&l_2116},{&g_301,&l_2057,&g_301,&g_301,&g_301,&g_301},{(void*)0,(void*)0,&l_2057,&g_2014,&l_2057,&g_301},{&l_2057,&l_2116,&g_2014,&l_2057,&l_2116,&l_2057}},{{&l_2057,&l_2057,&g_2014,&g_2014,(void*)0,&g_301},{&l_2116,&g_2014,&l_2057,&g_301,(void*)0,&g_301},{&g_301,(void*)0,&g_301,&l_2057,&g_2014,&l_2116},{&g_301,(void*)0,&g_2014,&g_2014,&l_2057,&l_2057}},{{&l_2057,&l_2116,&l_2057,&g_2014,&l_2116,&l_2057},{&g_301,&l_2057,&g_2014,&l_2057,(void*)0,(void*)0},{&g_301,&g_301,&g_301,&g_301,&l_2057,&g_301},{&l_2116,&l_2116,&g_301,&g_2014,&l_2057,&g_2014}},{{&l_2057,(void*)0,&l_2057,&l_2057,&l_2057,&g_2014},{&l_2057,&l_2116,&g_301,&g_2014,&l_2057,&l_2057},{(void*)0,&g_301,&g_301,&g_301,(void*)0,&l_2116},{&g_301,&l_2057,&l_2057,&g_301,&l_2116,&g_301}},{{&g_2014,&l_2057,&l_2057,&l_2116,&g_2014,&g_301},{&l_2057,&l_2057,(void*)0,&l_2116,&g_301,&g_2014},{&g_2014,(void*)0,(void*)0,(void*)0,(void*)0,&g_2014},{&g_2014,&g_301,&l_2116,(void*)0,&l_2057,&l_2057}}};
                    int32_t *l_2279 = &l_2251[1][2][0];
                    int32_t *l_2280 = &l_2148;
                    int i, j, k;
                    if ((*l_2269))
                        break;
                    (*l_2107) = ((((safe_sub_func_int64_t_s_s(((p_33 > ((l_2273[0] = (void*)0) != (void*)0)) || 0xB1L), ((safe_lshift_func_uint16_t_u_u((((*l_2269) = (p_32 , ((*l_2276) = ((&l_2245 == (void*)0) ^ 0x8FB27FCAL)))) < l_2254[0]), l_2278)) || (*g_1522)))) , (*l_2269)) , 0x8ABED081951CAB3DLL) >= 0x55F0129C5D2D4502LL);
                    return g_2281[3][0][0];
                }
                (*l_2107) = ((p_32++) == (p_33 = (g_2287 >= (((safe_add_func_int64_t_s_s(0x570BA01F7B8B9EB6LL, (safe_lshift_func_uint16_t_u_s(2UL, (*l_2107))))) ^ (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(p_31, 5)), (((((*l_2107) | (*l_2107)) >= 255UL) || 0x2BA443ADL) , 0x96FDL)))) != (*g_1922)))));
            }
            for (g_1458.f1 = 0; (g_1458.f1 <= 2); g_1458.f1 += 1)
            { 
                int8_t l_2312 = 1L;
                int32_t * const ***l_2317 = &l_2315[2];
                uint8_t *l_2331 = (void*)0;
                uint8_t *l_2332 = (void*)0;
                uint8_t *l_2333 = &g_172;
                int32_t l_2335 = 2L;
                l_2335 ^= (((safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((0xFDF035F8C7000F0DLL != (safe_mod_func_uint16_t_u_u((((((safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(((*l_2333) = (safe_mul_func_int16_t_s_s(0x1A1BL, ((safe_lshift_func_uint16_t_u_s(((p_30 & l_2312) | (safe_mod_func_uint32_t_u_u((((*l_2317) = l_2315[2]) == ((((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(g_2321)), (((((safe_mod_func_int32_t_s_s(((((*l_2269) = (safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_div_func_int32_t_s_s(0x44105FEEL, l_2330)), 0xAAL)), (**g_1521)))) <= (*l_2107)) >= p_30), 0x175571C7L)) <= (*g_1834)) && 0x67DD07D604880C11LL) > 5L) && p_30))) == (-1L)) || (*l_2107)) , &l_2205[3])), (-7L)))), (***g_783))) & 1UL)))), (*g_1834))) && 0x2DFE1195375311FALL), 250UL)) && (***g_783)), 3)) != l_2334[1][2]) < l_2312) <= p_31) || (***g_761)), p_33))), p_33)), 0x34684DBDAA540F61LL)) == p_33) == 249UL);
                ++l_2336[0];
                if (l_2312)
                    continue;
                for (g_682.f1 = 0; (g_682.f1 <= 2); g_682.f1 += 1)
                { 
                    if (l_2339)
                        break;
                    if ((*l_2269))
                        continue;
                    return p_29;
                }
            }
        }
        l_2255[1][0][2] &= (safe_sub_func_uint32_t_u_u(0xA351DA55L, ((p_32 = (((+((*l_1918) &= ((**g_784) = (0xDA8BL && (((((*g_1834) = (*g_1834)) , (safe_mul_func_int8_t_s_s((g_1582.f1 || g_2058.f0), ((safe_add_func_uint16_t_u_u(g_1822, (p_30 , p_31))) | g_19[1][1][1])))) & 0x6139L) ^ p_30))))) != (*l_2107)) == (*l_2107))) , 0x9271B03EL)));
    }
    else
    { 
        int8_t l_2395 = 0xBEL;
        int32_t *l_2397 = &g_19[1][1][0];
        int32_t l_2398 = 0xE22269B0L;
        int16_t ** const *l_2406[4];
        int16_t ** const **l_2405[4];
        int16_t ** const ***l_2404 = &l_2405[3];
        int32_t l_2457 = 0xF3B50082L;
        struct S0 *l_2468 = &g_1448;
        uint16_t l_2492 = 65535UL;
        uint32_t **l_2535 = &g_582[0][0];
        uint32_t l_2560 = 1UL;
        int32_t l_2566 = (-1L);
        int32_t l_2570 = 0xEA9ED103L;
        int32_t l_2571 = 0x1997BFC8L;
        int32_t l_2572 = (-4L);
        int32_t l_2576 = 0xF83FB655L;
        int32_t l_2577[6];
        int64_t l_2581[7] = {(-3L),(-3L),(-3L),(-3L),(-3L),(-3L),(-3L)};
        uint32_t l_2634 = 0xF467BDA0L;
        int32_t **l_2672 = &l_1786[0][0][0];
        int8_t **l_2684 = &g_1834;
        int32_t **l_2708 = &g_594;
        int8_t l_2727 = 1L;
        int32_t l_2728 = 0xD301A13CL;
        const uint64_t l_2747[2][6] = {{0UL,0UL,0x1DC124D96B137CA6LL,2UL,0x1DC124D96B137CA6LL,0UL},{0x1DC124D96B137CA6LL,7UL,2UL,2UL,7UL,0x1DC124D96B137CA6LL}};
        const int32_t l_2795[1] = {5L};
        uint16_t l_2830[5];
        int i, j;
        for (i = 0; i < 4; i++)
            l_2406[i] = &g_784;
        for (i = 0; i < 4; i++)
            l_2405[i] = &l_2406[1];
        for (i = 0; i < 6; i++)
            l_2577[i] = 5L;
        for (i = 0; i < 5; i++)
            l_2830[i] = 0x0C57L;
        for (g_1334.f1 = 0; (g_1334.f1 < 23); g_1334.f1++)
        { 
            int64_t l_2362 = 5L;
            struct S0 **l_2381 = (void*)0;
            int64_t l_2392 = 0x1FFE7E0AF78BCD7CLL;
            uint32_t l_2393 = 4294967295UL;
            int16_t ****l_2402 = (void*)0;
            int16_t *****l_2401 = &l_2402;
            int32_t *l_2449 = &g_114;
            int32_t *l_2450 = &l_2398;
            int32_t l_2454 = 0x6D7DF5BFL;
            int32_t *l_2458 = &g_88;
        }
    }
    return (*g_2108);
}



static int32_t * func_34(int8_t  p_35, uint32_t  p_36, int64_t  p_37, uint32_t  p_38)
{ 
    int32_t *l_1424 = &g_88;
    int32_t l_1427 = 5L;
    int32_t l_1428 = (-1L);
    int32_t l_1429 = 0xE75E9E20L;
    int32_t l_1430[4] = {0xD0261AE5L,0xD0261AE5L,0xD0261AE5L,0xD0261AE5L};
    struct S0 *l_1515 = &g_1516;
    int64_t ****l_1534 = &g_761;
    int64_t ***** const l_1533 = &l_1534;
    int64_t ****l_1578[4][4] = {{&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761}};
    const uint32_t **l_1635 = &g_229;
    const uint32_t ***l_1634[3];
    const uint32_t ****l_1633[7][2] = {{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]},{&l_1634[1],&l_1634[1]}};
    int32_t *l_1642 = &l_1428;
    int32_t *l_1671[5];
    int32_t l_1691 = 0x5C367614L;
    uint8_t l_1692 = 9UL;
    int32_t ***l_1713 = &g_340;
    int16_t **l_1722 = &g_785;
    int32_t **l_1726 = &l_1671[0];
    int64_t ***l_1734 = &g_762;
    int32_t *l_1758 = &l_1427;
    int32_t *l_1781 = (void*)0;
    int i, j;
    for (i = 0; i < 3; i++)
        l_1634[i] = &l_1635;
    for (i = 0; i < 5; i++)
        l_1671[i] = &l_1428;
    (*l_1424) = (((void*)0 == &g_762) && (g_1420 == (void*)0));
    if (((*l_1424) &= (-1L)))
    { 
        int8_t l_1425 = 6L;
        int32_t *l_1426[4][3] = {{(void*)0,(void*)0,(void*)0},{&g_19[1][0][1],&g_88,&g_19[1][0][1]},{(void*)0,(void*)0,(void*)0},{&g_19[1][0][1],&g_88,&g_19[1][0][1]}};
        int32_t l_1431 = 0L;
        uint16_t l_1432 = 4UL;
        int i, j;
        --l_1432;
    }
    else
    { 
        int32_t *l_1435 = (void*)0;
        l_1424 = l_1435;
    }
    for (l_1427 = 0; (l_1427 <= (-9)); --l_1427)
    { 
        int32_t l_1443 = 0x65E94359L;
        int32_t l_1476 = 8L;
        int32_t l_1477 = (-4L);
        int32_t l_1480 = 1L;
        int32_t l_1481 = 1L;
        int32_t l_1484[5][6] = {{0xED5AE3A3L,(-1L),0x04FA809FL,(-1L),(-1L),0x04FA809FL},{0xED5AE3A3L,0xED5AE3A3L,(-1L),0x30C8A942L,6L,0x30C8A942L},{(-1L),0xED5AE3A3L,(-1L),0x04FA809FL,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),0xED5AE3A3L,0x30C8A942L},{0x30C8A942L,(-1L),(-1L),(-1L),0x30C8A942L,0x04FA809FL}};
        int16_t l_1486 = 0L;
        int8_t l_1487[5][5][2] = {{{0x98L,8L},{0x83L,8L},{0x98L,0x83L},{0x79L,0x79L},{0x79L,0x83L}},{{0x98L,8L},{0x83L,8L},{0x98L,0x83L},{0x79L,0x79L},{0x79L,0x83L}},{{0x98L,8L},{0x83L,8L},{0x98L,0x83L},{0x79L,0x79L},{0x79L,0x83L}},{{0x98L,8L},{0x83L,8L},{0x98L,0x83L},{0x79L,0x79L},{0x79L,0x83L}},{{0x98L,8L},{0x83L,8L},{0x98L,0x83L},{0x79L,0x79L},{0x79L,0x83L}}};
        uint32_t l_1492 = 7UL;
        uint64_t l_1498 = 0UL;
        int8_t l_1502 = 0x8DL;
        volatile int32_t *l_1528[5][4] = {{&g_393[0][1],&g_393[0][1],(void*)0,&g_393[0][3]},{&g_393[0][1],&g_393[0][1],&g_393[0][2],&g_393[0][1]},{(void*)0,&g_393[0][3],(void*)0,&g_393[0][2]},{(void*)0,&g_393[0][3],(void*)0,&g_393[0][1]},{&g_393[0][3],&g_393[0][1],&g_393[0][1],&g_393[0][3]}};
        int32_t l_1579 = 0x5BF0AFD4L;
        uint32_t **l_1605 = &g_582[0][0];
        uint32_t ***l_1620 = &g_581[4][0][1];
        int i, j, k;
        for (g_274 = 0; (g_274 < 15); g_274++)
        { 
            int32_t *l_1442[4][7] = {{&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0]},{&l_1427,&l_1427,&l_1427,&l_1427,&l_1427,&l_1427,&l_1427},{&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0],&g_19[1][0][0]},{&l_1427,&l_1427,&l_1427,&l_1427,&l_1427,&l_1427,&l_1427}};
            int i, j;
            l_1443 = (~0x71L);
        }
        for (g_501 = 0; (g_501 >= 0); g_501 -= 1)
        { 
            int32_t *l_1444[4];
            int64_t l_1445 = 0x14FBDCFA2EF97FEELL;
            int i;
            for (i = 0; i < 4; i++)
                l_1444[i] = &g_88;
            l_1445 |= g_1344[(g_501 + 4)];
        }
    }
    (*l_1642) ^= (safe_lshift_func_uint8_t_u_s(((((((safe_add_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((l_1430[0] == ((((void*)0 == l_1633[2][0]) && ((((g_1636 != &g_1637) <= ((***g_783) >= ((safe_div_func_uint64_t_u_u(((safe_add_func_int32_t_s_s((-1L), 0x86E18140L)) , 18446744073709551615UL), l_1430[1])) < p_35))) , p_38) < 18446744073709551608UL)) , p_36)), g_257[0].f1)) > 0xE16D3A0AL), 65528UL)) < 254UL) >= p_35) , p_37) ^ (-3L)) == (**g_1521)), 3));
    for (g_14 = 8; (g_14 <= (-6)); g_14--)
    { 
        int32_t l_1653[3];
        int64_t l_1688 = (-10L);
        uint32_t l_1701 = 0x2695B6B3L;
        const int32_t ****l_1703 = (void*)0;
        const int32_t *****l_1702 = &l_1703;
        int32_t **l_1725 = &l_1671[0];
        int16_t **l_1737[5] = {&g_785,&g_785,&g_785,&g_785,&g_785};
        struct S0 **l_1747 = (void*)0;
        int i;
        for (i = 0; i < 3; i++)
            l_1653[i] = 0x8E496375L;
        for (g_613.f1 = 0; (g_613.f1 <= 0); g_613.f1 += 1)
        { 
            int64_t ***l_1651 = &g_762;
            int32_t l_1652 = 0L;
            int32_t l_1661 = 1L;
            int32_t l_1662[3][7][3] = {{{7L,0xEDF63201L,7L},{1L,0xCACFECA5L,0xCACFECA5L},{(-7L),0xEDF63201L,(-7L)},{1L,1L,0xCACFECA5L},{7L,0xEDF63201L,7L},{1L,0xCACFECA5L,0xCACFECA5L},{(-7L),0xEDF63201L,(-7L)}},{{1L,1L,0xCACFECA5L},{7L,0xEDF63201L,7L},{1L,0xCACFECA5L,0xCACFECA5L},{(-7L),0xEDF63201L,(-7L)},{1L,1L,0xCACFECA5L},{7L,0xEDF63201L,7L},{1L,0xCACFECA5L,0xCACFECA5L}},{{(-7L),0xEDF63201L,(-7L)},{1L,1L,0xCACFECA5L},{7L,0xEDF63201L,7L},{1L,0xCACFECA5L,0xCACFECA5L},{(-7L),0xEDF63201L,(-7L)},{1L,1L,0xCACFECA5L},{7L,0xEDF63201L,7L}}};
            uint64_t l_1666 = 1UL;
            int i, j, k;
            for (g_614 = 3; (g_614 >= 0); g_614 -= 1)
            { 
                int8_t *l_1656 = (void*)0;
                int32_t l_1663 = 0x26EA575BL;
                int16_t l_1664 = 0x0D75L;
                int32_t l_1665 = (-8L);
                int16_t l_1673 = 1L;
                int32_t l_1677 = 0x822505ECL;
                int32_t l_1678 = 0xF73983EFL;
                int32_t l_1680 = (-1L);
                int32_t l_1684 = 5L;
                int32_t l_1686 = (-8L);
                int32_t l_1689 = (-1L);
                int32_t l_1690[7][4] = {{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L}};
                const uint64_t *l_1700 = &l_1666;
                const int32_t *****l_1704 = &l_1703;
                int i, j, k;
                if ((safe_mul_func_uint8_t_u_u(((l_1652 = (safe_div_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((((((*l_1534) = &g_762) != l_1651) < g_448[g_614][(g_613.f1 + 2)][(g_613.f1 + 2)]) | (l_1652 >= l_1653[1])), (p_35 = (safe_add_func_int8_t_s_s(l_1652, g_14))))) | g_197.f1) >= 0L), p_36))) | l_1653[1]), l_1653[1])))
                { 
                    int32_t *l_1657 = &l_1653[1];
                    int32_t *l_1658 = &l_1652;
                    int32_t *l_1659 = &l_1430[2];
                    int32_t *l_1660[3][2] = {{&l_1653[1],&l_1653[1]},{&l_1429,&l_1653[1]},{&l_1653[1],&l_1429}};
                    const volatile int8_t * volatile * volatile **l_1670 = &g_1669;
                    int i, j;
                    l_1666--;
                    (*l_1670) = g_1669;
                    if (l_1666)
                        continue;
                }
                else
                { 
                    int32_t *l_1672 = &l_1427;
                    return &g_19[1][1][0];
                }
                if (l_1666)
                    continue;
                if (p_35)
                    continue;
                for (g_501 = 3; (g_501 >= 0); g_501 -= 1)
                { 
                    int32_t l_1674 = 6L;
                    int32_t l_1675 = 1L;
                    int32_t l_1676 = 0x885050B4L;
                    int32_t l_1679 = 0x2E59459AL;
                    int32_t l_1681 = 1L;
                    int32_t l_1682 = 0xBBE98D2DL;
                    int32_t l_1683 = 1L;
                    int32_t l_1685 = (-1L);
                    int32_t l_1687[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1687[i] = 6L;
                    l_1692++;
                    if (p_37)
                        continue;
                    if (l_1688)
                        continue;
                }
                for (l_1666 = 0; (l_1666 <= 3); l_1666 += 1)
                { 
                    int16_t l_1709 = 6L;
                    uint8_t *l_1710 = &g_527;
                    uint8_t *l_1711 = &l_1692;
                    l_1690[1][0] = ((!(safe_lshift_func_uint8_t_u_s(((*l_1711) = ((*l_1710) = (l_1653[1] == (safe_mul_func_uint16_t_u_u(6UL, (((void*)0 != l_1700) | ((((l_1701 & ((l_1704 = l_1702) == g_1705)) <= p_38) ^ l_1709) & l_1666))))))), p_37))) == 2L);
                    (*g_1519) = (void*)0;
                }
            }
            for (g_114 = 3; (g_114 >= 0); g_114 -= 1)
            { 
                uint32_t l_1712 = 0xFD0BDA92L;
                int32_t ****l_1714 = &l_1713;
                for (g_1458.f1 = 0; (g_1458.f1 <= 3); g_1458.f1 += 1)
                { 
                    if (l_1712)
                        break;
                }
                (*l_1714) = l_1713;
                if (p_37)
                    break;
            }
        }
        for (g_483 = 28; (g_483 == 31); g_483 = safe_add_func_uint64_t_u_u(g_483, 3))
        { 
            uint8_t *l_1731 = &g_527;
            int32_t l_1735[7][3];
            int32_t ** const l_1736 = &l_1424;
            uint8_t l_1742 = 1UL;
            uint64_t l_1762 = 8UL;
            int i, j;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1735[i][j] = 0xF8765587L;
            }
            (*l_1642) = g_1717;
            if (((0x9F3FL <= ((safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((((l_1722 == ((~(!((l_1726 = l_1725) != (((safe_div_func_int16_t_s_s((((safe_div_func_int8_t_s_s(p_35, ((*l_1731) ^= 253UL))) & ((safe_sub_func_uint8_t_u_u(((void*)0 != l_1734), 0xCEL)) & p_37)) && 0x07L), 65535UL)) & l_1735[0][1]) , l_1736)))) , l_1737[0])) , g_1738) == (void*)0), 0xB3DDL)), p_36)) , (**l_1725))) && 0xD2D5L))
            { 
                int32_t l_1739 = (-1L);
                int32_t l_1740[1][3];
                int64_t l_1741 = (-9L);
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1740[i][j] = 0L;
                }
                l_1742--;
            }
            else
            { 
                uint16_t *l_1754 = &g_301;
                int32_t *l_1757 = &l_1427;
                (**l_1725) = ((safe_mul_func_uint8_t_u_u(0x3FL, (((l_1747 != (void*)0) == ((*g_763) , (p_36 >= l_1742))) == (safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s((((*l_1754) = 0x990DL) ^ 0x4B76L), g_1448.f0)), p_38)), g_1344[2]))))) >= 0xB1FBC05B5C9EACC9LL);
                for (g_1334.f1 = 8; (g_1334.f1 == 50); ++g_1334.f1)
                { 
                    int32_t *l_1759[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1759[i] = &l_1653[0];
                    (*l_1642) |= 0L;
                    return &g_19[0][1][1];
                }
                (**g_1414) = (*g_213);
                for (g_527 = 0; (g_527 != 16); g_527 = safe_add_func_uint64_t_u_u(g_527, 8))
                { 
                    (*g_926) |= l_1762;
                    if ((**l_1725))
                        continue;
                }
            }
        }
        (*l_1642) = ((((safe_lshift_func_uint16_t_u_u((6L | (((((g_1767 ^ ((((void*)0 == l_1747) , p_36) > (8UL != (safe_mod_func_int64_t_s_s(p_36, p_35))))) || 0x4735829AL) > 0UL) , (void*)0) == &l_1515)), (*l_1642))) , (void*)0) == (*g_342)) ^ g_1208.f1);
        for (g_172 = 0; (g_172 >= 55); ++g_172)
        { 
            uint8_t l_1777 = 8UL;
            (*l_1515) = (*l_1515);
            for (g_1516.f1 = 0; (g_1516.f1 <= 0); g_1516.f1 += 1)
            { 
                struct S0 *l_1772 = (void*)0;
                uint64_t *l_1780 = &g_75;
                int i, j, k;
                (*g_672) = l_1772;
                g_19[g_1516.f1][g_1516.f1][(g_1516.f1 + 1)] = (g_19[g_1516.f1][(g_1516.f1 + 1)][g_1516.f1] ^ ((*g_349) , ((*l_1780) = ((safe_lshift_func_int16_t_s_s((l_1777 || (((-1L) >= 0x05BCL) < (safe_unary_minus_func_uint16_t_u((+0xB78DL))))), (**l_1725))) < 0x088001FFL))));
            }
            (*l_1725) = (*l_1726);
        }
    }
    return l_1781;
}



static uint8_t  func_44(int32_t  p_45)
{ 
    int32_t *l_52[7][1] = {{&g_19[0][0][0]},{&g_19[0][0][0]},{&g_19[0][1][0]},{&g_19[0][0][0]},{&g_19[0][0][0]},{&g_19[0][1][0]},{&g_19[0][0][0]}};
    int32_t l_1217 = 0x2FE19BE7L;
    uint64_t l_1222[7];
    uint32_t **l_1253 = &g_582[0][0];
    int32_t ***l_1262[6] = {&g_340,&g_340,&g_340,&g_340,&g_340,&g_340};
    int64_t l_1284 = 7L;
    int16_t l_1329[4] = {0xF3E4L,0xF3E4L,0xF3E4L,0xF3E4L};
    struct S0 *l_1354 = &g_197;
    int16_t ***l_1356[6];
    int8_t l_1364[3][5] = {{3L,1L,3L,3L,1L},{0x47L,5L,5L,0x47L,5L},{1L,1L,(-6L),1L,1L}};
    int16_t l_1371[2][1][7] = {{{7L,7L,7L,7L,7L,7L,7L}},{{0x4237L,0xE527L,0x4237L,0xE527L,0x4237L,0xE527L,0x4237L}}};
    int16_t l_1388 = 5L;
    uint32_t l_1406[4][6][1] = {{{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L}},{{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L}},{{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L}},{{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L},{0x67A153AEL},{0x21F6A1D1L}}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1222[i] = 0x0220EC11DFC83DD7LL;
    for (i = 0; i < 6; i++)
        l_1356[i] = &g_784;
    if (g_14)
    { 
        int32_t l_65[1];
        uint32_t *l_66 = &g_67;
        int32_t l_68 = (-8L);
        int32_t l_1209 = (-6L);
        int64_t l_1210 = 0xFE3E52DEB928B16BLL;
        int32_t l_1211[2][3][3] = {{{0xA6EC1A2EL,0x87A32347L,0x9C7B93FAL},{1L,0x87A32347L,0x87A32347L},{0xAC756461L,0x87A32347L,0x49481E87L}},{{0xA6EC1A2EL,0x87A32347L,0x9C7B93FAL},{1L,0x87A32347L,0x87A32347L},{0xAC756461L,0x87A32347L,0x49481E87L}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_65[i] = (-5L);
        l_1211[1][2][0] &= (l_1210 = (l_1209 = (func_48(l_52[0][0], (safe_div_func_uint16_t_u_u(0xD816L, ((0UL > g_14) && ((safe_sub_func_int64_t_s_s(((safe_unary_minus_func_uint16_t_u(((-1L) <= (((func_58((l_68 = (safe_mod_func_uint32_t_u_u(((*l_66) = (l_65[0] != p_45)), g_19[1][1][0]))), l_65[0], l_65[0], g_14) , (void*)0) != (void*)0) & 0x47F1023CFA5A01ABLL)))) <= g_84[1][0][3]), (-9L))) , 0x86L)))), g_341[5]) , (**g_503))));
        return l_1211[1][2][0];
    }
    else
    { 
        int8_t l_1212 = 9L;
        int32_t l_1213 = (-1L);
        int32_t l_1214 = 7L;
        int32_t l_1215 = 0x5E778598L;
        int32_t l_1216 = 1L;
        int32_t l_1218 = 0x1202E806L;
        int32_t l_1219 = (-1L);
        int32_t l_1220 = 8L;
        int32_t l_1221 = 0xDA3670D1L;
        uint32_t *l_1283 = &g_67;
        uint8_t l_1336[3][1][7] = {{{0x1BL,0x1BL,0xB1L,0xB1L,0x1BL,0x1BL,0xB1L}},{{0x0EL,7UL,0x0EL,7UL,0x0EL,7UL,0x0EL}},{{0x1BL,0xB1L,0xB1L,0x1BL,0x1BL,0xB1L,0xB1L}}};
        int i, j, k;
lbl_1301:
        --l_1222[0];
        (*g_340) = &l_1217;
        if ((safe_rshift_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(0x0197L, 13)), 6)) > 0xD7L) <= ((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((***g_783) = ((safe_mul_func_uint16_t_u_u(0xC000L, ((g_1237 , &g_447) != (void*)0))) > (safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(0x07477AD3DDA3A7CFLL, 1UL)), 0xF7L)))), p_45)), 0L)) | p_45)) >= p_45), l_1214)))
        { 
            uint32_t l_1267 = 4294967291UL;
            const volatile int32_t * volatile l_1268 = &g_393[0][1];
            for (l_1218 = 23; (l_1218 > 18); --l_1218)
            { 
                int16_t l_1252 = 0xE4AEL;
                int32_t ****l_1263 = &l_1262[2];
                l_1267 ^= ((safe_sub_func_uint64_t_u_u((((((safe_add_func_uint32_t_u_u(((safe_div_func_int64_t_s_s(((safe_div_func_uint32_t_u_u(p_45, (l_1252 = l_1212))) , (l_1253 != l_1253)), (((safe_rshift_func_int8_t_s_s(((((safe_div_func_uint64_t_u_u(0UL, (safe_sub_func_uint16_t_u_u((((*l_1263) = l_1262[3]) == g_1264), 1L)))) || (****l_1263)) || 0xC5F0L) , g_350.f1), 1)) > (*g_763)) ^ 0L))) ^ (**g_784)), p_45)) || p_45) , g_205[2].f1) < 0x90L) , g_114), g_172)) > p_45);
                l_1268 = (*g_1265);
                if (p_45)
                    continue;
            }
        }
        else
        { 
            uint64_t l_1269 = 0x25DA0F3E783A27CFLL;
            int32_t l_1274 = 9L;
            uint16_t *l_1287 = &g_301;
            uint16_t ** const l_1286 = &l_1287;
            l_1269++;
            for (g_14 = 3; (g_14 > (-18)); g_14 = safe_sub_func_int8_t_s_s(g_14, 9))
            { 
                const uint64_t l_1285 = 18446744073709551613UL;
                int32_t l_1300 = 9L;
                int16_t l_1302 = 0x7970L;
                if ((l_1274 = p_45))
                { 
                    uint8_t l_1278 = 251UL;
                    uint16_t **l_1289 = &l_1287;
                    uint16_t ***l_1288 = &l_1289;
                    int32_t l_1299 = (-6L);
                    (*g_340) = &l_1220;
                    (*g_389) = (safe_unary_minus_func_int64_t_s(((**g_762) = (safe_mod_func_uint8_t_u_u((((((((**g_583) = ((l_1278 = 1UL) & ((**g_340) &= (*g_1266)))) != (safe_mod_func_uint16_t_u_u((0x4CL == (((l_1274 != (safe_add_func_int32_t_s_s(((l_1283 == (void*)0) & (l_1284 ^ (**g_762))), l_1285))) < (**g_784)) ^ p_45)), (**g_784)))) != g_67) , 246UL) & 1L) , l_1278), l_1216)))));
                    (*l_1288) = l_1286;
                    l_1300 &= (((g_1290 , g_919) ^ (((l_1299 = (safe_add_func_int16_t_s_s(((((((safe_add_func_uint32_t_u_u((((**g_784) = (safe_add_func_int8_t_s_s(1L, l_1221))) <= p_45), (safe_lshift_func_uint16_t_u_s(l_1278, 7)))) , l_1274) , (-1L)) < (**g_340)) , 0x458EF263L) | p_45), 0x167FL))) != 4294967295UL) >= g_84[2][1][5])) , l_1269);
                    if (l_1269)
                        goto lbl_1301;
                }
                else
                { 
                    (*g_340) = &l_1300;
                    return l_1302;
                }
                if (g_88)
                    goto lbl_1301;
            }
            (*g_955) = (*g_955);
            for (g_614 = 2; (g_614 >= 0); g_614 -= 1)
            { 
                int64_t l_1308 = 0x5FB9A35708568DE7LL;
                int32_t *l_1327 = (void*)0;
                int32_t l_1330[5] = {0xB478D9EEL,0xB478D9EEL,0xB478D9EEL,0xB478D9EEL,0xB478D9EEL};
                uint16_t l_1331 = 65529UL;
                uint64_t l_1335 = 0x9838C493D800B833LL;
                int i;
                for (g_88 = 0; (g_88 <= 3); g_88 += 1)
                { 
                    const int16_t l_1303 = 0xDE81L;
                    const int32_t *l_1305 = &g_562;
                    const int32_t **l_1304 = &l_1305;
                    int8_t *l_1314[3];
                    int8_t **l_1313 = &l_1314[1];
                    int64_t *l_1315 = (void*)0;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1314[i] = &g_950;
                    g_205[g_614] = (l_1303 , g_205[g_614]);
                    (*g_1306) = ((*l_1304) = (*g_454));
                    (**g_340) = ((l_1308 <= (((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((((*l_1313) = (g_205[g_614] , (void*)0)) != (void*)0), ((*g_762) != l_1315))), ((safe_mod_func_int16_t_s_s((((-1L) > 4294967295UL) ^ p_45), l_1308)) ^ g_497[1][0][1]))) < (**l_1304)) || 1L)) > (**g_762));
                }
                if (((((0x1BL >= ((((p_45 && (((p_45 & (safe_div_func_int64_t_s_s(((***g_761) = l_1215), p_45))) == ((l_1274 != (safe_add_func_uint64_t_u_u(1UL, l_1274))) == p_45)) , l_1308)) ^ g_483) , 0x3A08C6EBL) & (**g_583))) | p_45) != l_1274) , l_1308))
                { 
                    return l_1214;
                }
                else
                { 
                    uint16_t l_1324 = 65535UL;
                    int32_t l_1328[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1328[i] = 3L;
                    l_1324--;
                    l_1327 = (*g_544);
                    ++l_1331;
                    g_205[g_614] = g_1334;
                }
                for (g_527 = 0; (g_527 <= 2); g_527 += 1)
                { 
                    int i;
                    if (l_1335)
                        break;
                    if (l_1336[0][0][3])
                        continue;
                    g_205[g_614] = (**g_342);
                }
            }
        }
    }
    for (g_14 = 2; (g_14 >= 0); g_14 -= 1)
    { 
        int8_t * const l_1343 = &g_1344[0];
        int8_t * const *l_1342[2][6][3] = {{{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343}},{{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343},{&l_1343,&l_1343,&l_1343}}};
        int8_t * const **l_1341 = &l_1342[0][0][1];
        int32_t l_1347[6][4] = {{0xD3D2251AL,0xEAB23B16L,0xD3D2251AL,8L},{0xD3D2251AL,8L,8L,0xD3D2251AL},{0x316042BBL,8L,0x143CBB0BL,8L},{8L,0xEAB23B16L,0x143CBB0BL,0x143CBB0BL},{0x316042BBL,0x316042BBL,8L,0x143CBB0BL},{0xD3D2251AL,0xEAB23B16L,0xD3D2251AL,8L}};
        struct S0 *l_1355[2];
        int16_t ****l_1357 = &l_1356[3];
        uint64_t *l_1365 = &l_1222[1];
        uint64_t *l_1366[4];
        int16_t ** const * const l_1368 = &g_784;
        int64_t **l_1369 = &g_763;
        int32_t l_1370 = 1L;
        int32_t *l_1372 = (void*)0;
        int32_t **l_1390 = (void*)0;
        uint32_t l_1403 = 1UL;
        volatile struct S0 * volatile *l_1416 = (void*)0;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1355[i] = &g_1334;
        for (i = 0; i < 4; i++)
            l_1366[i] = &g_274;
        l_1371[1][0][2] |= ((*g_389) = (l_1370 ^= (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((((((((*l_1341) = (void*)0) == (void*)0) > (((safe_div_func_uint64_t_u_u(((l_1347[5][3] || (safe_sub_func_uint16_t_u_u((((safe_add_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((*g_785) = ((((l_1354 != ((*g_672) = l_1355[0])) , ((*l_1357) = l_1356[3])) == ((safe_mul_func_uint16_t_u_u(((((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((g_75 = ((*l_1365) &= l_1364[0][2])) > g_1367[0]), (**g_784))), 0L)) & 65535UL) | (-1L)) , l_1347[0][2]), 8L)) , l_1368)) , (-9L))), 0x6159L)) && (***g_761)), p_45)) > p_45) || (-4L)), l_1347[0][1]))) , g_86), l_1347[3][1])) ^ p_45) < l_1347[3][2])) , l_1369) == (void*)0) && g_88), l_1347[5][3])), 1UL))));
        for (g_501 = 2; (g_501 >= 0); g_501 -= 1)
        { 
            uint16_t l_1386 = 0UL;
            int32_t l_1387 = 0xD60AF095L;
            int32_t **l_1389 = &g_341[1];
            int64_t ****l_1391[2][4] = {{&g_761,&g_761,&g_761,&g_761},{&g_761,&g_761,&g_761,&g_761}};
            const int64_t * const *l_1402 = (void*)0;
            const int64_t * const **l_1401 = &l_1402;
            int8_t l_1408 = (-4L);
            volatile struct S0 * volatile **l_1415[3][7][3] = {{{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414}},{{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414}},{{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414},{&g_1414,&g_1414,&g_1414}}};
            int i, j, k;
            l_1372 = &l_1370;
            for (g_75 = 0; (g_75 <= 2); g_75 += 1)
            { 
                int64_t *****l_1392 = &l_1391[1][1];
                int32_t l_1399 = 0xE81D018AL;
                int64_t ***l_1405[4] = {&l_1369,&l_1369,&l_1369,&l_1369};
                int32_t l_1407 = 0x19EA3C76L;
                int32_t l_1409 = 1L;
                uint16_t l_1410 = 1UL;
                int i;
                l_1390 = (l_1389 = (g_340 = (((*l_1372) && 18446744073709551615UL) , ((safe_rshift_func_uint16_t_u_u((g_301 = (((((((safe_mod_func_uint16_t_u_u(((l_1386 |= (~(safe_lshift_func_uint16_t_u_s(p_45, ((***g_783) = (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u((0x9D45L > g_72.f0), (safe_div_func_int8_t_s_s(3L, g_19[1][1][0])))) == p_45), (*l_1372)))))))) , p_45), l_1387)) > l_1387) <= g_919) & 0xF5EEL) ^ 65535UL) == 0xC7L) & l_1388)), p_45)) , l_1389))));
                l_1347[4][1] &= ((((((*l_1392) = l_1391[1][1]) == &g_761) <= (safe_add_func_int8_t_s_s(((*l_1343) = ((safe_add_func_uint16_t_u_u(p_45, (safe_sub_func_int16_t_s_s(l_1399, (safe_unary_minus_func_int32_t_s(((*l_1372) ^= (l_1401 == (l_1403 , (g_1404 , l_1405[0])))))))))) == l_1406[2][1][0])), p_45))) | (***g_783)) ^ g_950);
                ++l_1410;
                return p_45;
            }
            (*l_1372) ^= (-3L);
            l_1416 = &g_349;
            for (g_114 = 0; (g_114 <= 0); g_114 += 1)
            { 
                int i, j;
                (*g_1418) = &g_393[g_114][g_14];
            }
        }
    }
    return p_45;
}



static int16_t  func_48(int32_t * p_49, int32_t  p_50, int32_t * p_51)
{ 
    volatile struct S0 *l_351 = &g_206;
    uint32_t *l_355 = &g_116;
    uint32_t **l_354[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t *l_356[5] = {&g_138,&g_138,&g_138,&g_138,&g_138};
    int32_t l_357 = 0x97C760F1L;
    int32_t l_358 = 1L;
    uint32_t **l_361 = &l_355;
    int64_t l_395 = 1L;
    int32_t l_396 = 0L;
    int32_t l_397 = 0xB6B4B191L;
    int32_t l_398[1];
    uint16_t l_399 = 65535UL;
    int32_t *l_453[3];
    int16_t *l_500 = &g_501;
    int32_t ****l_519 = &g_220;
    uint8_t l_530 = 0xBEL;
    uint64_t l_565 = 5UL;
    int32_t *l_592 = &g_114;
    int16_t l_731 = 0x2601L;
    int64_t ***l_772 = &g_762;
    uint16_t l_792 = 0UL;
    int16_t l_827 = 0x2FB1L;
    uint32_t l_897 = 6UL;
    int32_t l_935 = 1L;
    int32_t *l_957 = &l_398[0];
    int16_t l_992 = 0xDAF4L;
    int16_t l_993[1][3][6] = {{{0xD2DAL,0xD2DAL,0x14BFL,0x11DBL,1L,0x11DBL},{0xCDB8L,0xD2DAL,0xCDB8L,0xB5BCL,0x14BFL,0x14BFL},{3L,0xCDB8L,0xCDB8L,3L,0xD2DAL,0x11DBL}}};
    int16_t ***l_1006 = (void*)0;
    int16_t ****l_1066 = &l_1006;
    int16_t *****l_1065 = &l_1066;
    uint32_t l_1086 = 4294967287UL;
    int32_t l_1089[7][2] = {{0L,(-7L)},{0L,0L},{0x293B2E98L,0x293B2E98L},{0x293B2E98L,0L},{0L,(-7L)},{0L,(-7L)},{0L,0L}};
    uint8_t l_1090 = 0x27L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_398[i] = 0x602D1C6BL;
    for (i = 0; i < 3; i++)
        l_453[i] = (void*)0;
    (*l_351) = g_350;
    return p_50;
}



static uint8_t  func_58(uint32_t  p_59, uint32_t  p_60, int64_t  p_61, uint16_t  p_62)
{ 
    uint64_t l_69[5][3][7] = {{{0x0BC5DE30EA3BBE75LL,18446744073709551611UL,0x0BC5DE30EA3BBE75LL,18446744073709551610UL,18446744073709551615UL,0xA1FBCDA4F1DFBA30LL,0x91DE2FC23FAAB93BLL},{0UL,1UL,0x3231A2955E3164C1LL,0xFBF73ECB6AEF2D6ALL,0xC330C202EAB385FALL,18446744073709551609UL,0xE1C21029358DB2EDLL},{18446744073709551606UL,18446744073709551607UL,0xC330C202EAB385FALL,1UL,1UL,0xA1FBCDA4F1DFBA30LL,0x6A9523668F781BE2LL}},{{0x91DE2FC23FAAB93BLL,18446744073709551614UL,1UL,0xFDCBC3393A39D8E7LL,1UL,0UL,18446744073709551615UL},{0xD5B94995FB43C621LL,18446744073709551609UL,0x6A9523668F781BE2LL,0xC330C202EAB385FALL,0x720603003393D3B2LL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,0UL,18446744073709551611UL,0UL,18446744073709551615UL,1UL,0x6A9523668F781BE2LL}},{{18446744073709551615UL,1UL,18446744073709551614UL,18446744073709551615UL,18446744073709551611UL,0xD7EBC4D5916FF7DDLL,0xE1C21029358DB2EDLL},{1UL,0xECE519C81B934971LL,18446744073709551615UL,18446744073709551606UL,0UL,18446744073709551610UL,0x91DE2FC23FAAB93BLL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL,1UL,18446744073709551614UL,18446744073709551614UL,18446744073709551615UL}},{{18446744073709551615UL,0xBC0BA889B05F6732LL,18446744073709551606UL,0UL,1UL,0UL,0UL},{0xD5B94995FB43C621LL,0xBC0BA889B05F6732LL,0xD7EBC4D5916FF7DDLL,0x3231A2955E3164C1LL,0xD7EBC4D5916FF7DDLL,0xBC0BA889B05F6732LL,0xD5B94995FB43C621LL},{0x91DE2FC23FAAB93BLL,18446744073709551615UL,0xD94904418F7F2F1ELL,18446744073709551611UL,18446744073709551614UL,18446744073709551607UL,1UL}},{{18446744073709551606UL,0xECE519C81B934971LL,0x91DE2FC23FAAB93BLL,0x0BC5DE30EA3BBE75LL,0xA1FBCDA4F1DFBA30LL,0xC330C202EAB385FALL,0xBC0BA889B05F6732LL},{0UL,1UL,0xD94904418F7F2F1ELL,0xECE519C81B934971LL,18446744073709551615UL,18446744073709551611UL,0xD7EBC4D5916FF7DDLL},{0x0BC5DE30EA3BBE75LL,0UL,0xD7EBC4D5916FF7DDLL,0x6A9523668F781BE2LL,0xD94904418F7F2F1ELL,0x91DE2FC23FAAB93BLL,0xFBF73ECB6AEF2D6ALL}}};
    uint32_t *l_83[2];
    int64_t **l_135 = (void*)0;
    int32_t l_151 = 0xC4FF355CL;
    int32_t l_154 = 0x7566D79CL;
    int32_t l_157 = 0x6B0253E6L;
    int32_t l_158[3];
    uint8_t l_269 = 0xF9L;
    int32_t *l_338 = &l_154;
    int32_t **l_337 = &l_338;
    int32_t *l_348 = &l_151;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_83[i] = &g_84[1][0][5];
    for (i = 0; i < 3; i++)
        l_158[i] = 1L;
    if (l_69[0][1][6])
    { 
        int32_t *l_74 = &g_19[1][1][0];
        int32_t **l_73 = &l_74;
        uint32_t *l_78 = &g_67;
        int32_t *l_85 = (void*)0;
        int32_t *l_87 = &g_88;
        (*l_87) |= (safe_sub_func_uint8_t_u_u((g_75 = (&g_19[1][0][1] == ((*l_73) = (g_72 , &g_19[1][1][0])))), (safe_rshift_func_int16_t_s_s((((*l_78) = g_19[1][1][0]) & (g_86 = ((1L || ((safe_add_func_uint16_t_u_u((l_78 == l_83[0]), g_84[2][1][3])) <= g_84[1][0][5])) , 1L))), 8))));
    }
    else
    { 
        int32_t l_118 = 8L;
        int32_t l_139 = (-1L);
        int32_t l_148 = 0L;
        int32_t l_149 = 0x72D929A3L;
        int32_t l_150[4];
        uint32_t l_160 = 9UL;
        const int32_t l_168 = 0x33ADEF64L;
        int8_t l_200 = 0x41L;
        int16_t l_207[7][1][2] = {{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}},{{0x9C88L,0x9C88L}}};
        uint64_t l_210 = 0UL;
        int8_t l_268 = 0xD2L;
        int32_t ****l_315 = &g_220;
        int16_t *l_333 = (void*)0;
        int16_t *l_334 = (void*)0;
        int16_t *l_335 = &g_167[1];
        int32_t *l_336[2][3] = {{&l_139,&l_139,&l_139},{&l_139,&l_139,&l_139}};
        int32_t ***l_339[7] = {&l_337,&l_337,&l_337,&l_337,&l_337,&l_337,&l_337};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_150[i] = 0x6814E7D6L;
        for (g_88 = 0; (g_88 != (-29)); g_88--)
        { 
            int32_t **l_96 = (void*)0;
            int32_t ***l_97 = &l_96;
            uint64_t l_108[4];
            int32_t *l_113 = &g_114;
            int64_t *l_115 = (void*)0;
            int32_t *l_117[1][4][2] = {{{&g_88,&g_88},{&g_88,&g_88},{&g_88,&g_88},{&g_88,&g_88}}};
            uint8_t *l_196 = &g_172;
            int32_t l_199 = (-1L);
            uint8_t l_202 = 246UL;
            uint16_t *l_299 = (void*)0;
            uint16_t *l_300 = &g_301;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_108[i] = 6UL;
            if ((safe_mod_func_int64_t_s_s(p_60, ((safe_add_func_uint32_t_u_u(((g_95 != ((*l_97) = l_96)) && (g_72.f1 ^ ((safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((((l_118 &= ((safe_lshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((l_69[4][2][0] != (g_116 |= (l_108[3] || ((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((*l_113) &= p_62) , 0x8CC9215A14429F1CLL), p_59)), l_69[1][2][1])) < (-6L))))), (-7L))), 7)) != g_75)) != g_67) && l_69[0][0][0]) , &p_59) == (void*)0), g_19[1][1][0])), g_14)) >= g_84[1][0][5]))), 0x8DE78A8BL)) , 0x9426B2C3BF42E135LL))))
            { 
                int64_t **l_121 = &l_115;
                int32_t l_136 = 0xC1FAE94CL;
                uint8_t *l_137 = &g_138;
                int32_t l_152 = 0x1890E32AL;
                int32_t l_153[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_153[i] = 1L;
                if ((l_139 |= (safe_sub_func_uint8_t_u_u((((*l_121) = (void*)0) != g_122[0][2][0]), ((((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_s((p_62 || (safe_lshift_func_uint8_t_u_s(((*l_137) &= ((safe_mod_func_int16_t_s_s((((+(g_84[1][0][5] <= (safe_div_func_uint32_t_u_u((l_135 != (void*)0), (g_19[1][1][0] = 0xC9C96BA6L))))) , l_136) >= g_67), 0xFC58L)) ^ g_84[1][0][5])), 7))), 10)) != l_136), 10)) != p_61) >= 0UL) == g_67)))))
                { 
                    uint64_t *l_144 = &l_108[2];
                    int32_t l_145 = 0x341C8C05L;
                    volatile struct S0 *l_147 = &g_72;
                    volatile struct S0 **l_146 = &l_147;
                    int32_t l_155 = 0x8CC65BC0L;
                    int32_t l_156[3][6][3] = {{{0x26FDC01DL,(-1L),0x26FDC01DL},{0xA8EA3A56L,5L,0xA8EA3A56L},{0x26FDC01DL,(-1L),0x26FDC01DL},{0xA8EA3A56L,5L,0x3A27DCF5L},{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L}},{{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L},{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L},{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L}},{{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L},{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L},{0x40E48530L,0x26FDC01DL,0x40E48530L},{0x3A27DCF5L,0xA8EA3A56L,0x3A27DCF5L}}};
                    int32_t l_159 = 0L;
                    int i, j, k;
                    if (p_60)
                        break;
                    (*l_146) = ((safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((p_62 && (l_136 && ((((((*l_144) = g_116) , p_59) ^ ((&g_75 == &g_75) & (l_145 && l_139))) & 0xA4L) , g_114))), l_69[0][1][6])) , l_69[4][2][3]), 0x39EDL)) , &g_72);
                    l_160++;
                }
                else
                { 
                    int16_t *l_166[6][5][6];
                    int32_t l_171 = (-1L);
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_166[i][j][k] = &g_167[1];
                        }
                    }
                    g_172 = (g_19[1][1][0] = (+(((((g_167[0] ^= (((void*)0 != &g_72) == ((g_75 & g_72.f0) ^ 0UL))) & l_168) != ((safe_sub_func_int32_t_s_s(((p_62 || p_59) , (-1L)), 5L)) >= g_14)) & g_84[3][1][4]) , l_171)));
                }
                for (p_61 = 0; (p_61 < (-24)); --p_61)
                { 
                    int32_t l_198 = 0L;
                    int32_t l_201[7] = {1L,1L,1L,1L,1L,1L,1L};
                    int i;
                    l_150[1] |= (l_201[5] &= ((((safe_unary_minus_func_int64_t_s(0L)) >= ((safe_mul_func_int16_t_s_s(g_123, (safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((!g_116), (l_200 = (safe_div_func_int32_t_s_s(l_151, (safe_div_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((((((safe_mod_func_uint8_t_u_u(((*l_137) ^= (+(safe_sub_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((l_137 != l_196), (g_197 , l_198))) != 0x8A23592079443480LL), g_197.f1)))), g_86)) & 1UL) & l_199) && 0x28L) < g_172) > 0xABD20069F1A1A9ECLL), l_157)) , l_149) & l_198), l_153[0]))))))), g_114)))) & 0xE205D0AC4E5A0070LL)) & g_84[1][0][5]) || l_139));
                }
                l_202--;
                g_206 = g_205[2];
            }
            else
            { 
                int16_t l_208 = 1L;
                int32_t l_209 = 0x09F48C37L;
                int32_t ***l_218 = &l_96;
                int32_t ****l_219[4][5][7] = {{{&l_218,&l_97,&l_218,&l_218,(void*)0,&l_218,&l_97},{&l_97,&l_97,&l_218,&l_97,&l_218,&l_97,&l_218},{&l_97,&l_218,(void*)0,&l_218,(void*)0,&l_218,&l_218},{(void*)0,&l_218,(void*)0,&l_97,&l_218,&l_218,(void*)0},{&l_218,&l_218,&l_218,&l_97,&l_97,&l_97,&l_218}},{{&l_97,&l_97,&l_218,&l_218,&l_97,&l_97,&l_218},{&l_218,&l_97,(void*)0,(void*)0,&l_97,&l_218,&l_218},{&l_218,&l_218,&l_97,&l_218,&l_218,&l_218,&l_97},{&l_97,&l_218,&l_97,(void*)0,&l_97,&l_97,&l_97},{&l_97,(void*)0,(void*)0,&l_97,&l_218,&l_218,&l_97}},{{&l_97,(void*)0,&l_97,&l_218,&l_218,&l_218,&l_218},{&l_218,(void*)0,(void*)0,&l_97,&l_97,&l_97,(void*)0},{&l_218,(void*)0,&l_218,&l_97,(void*)0,&l_218,&l_218},{&l_97,&l_97,&l_218,&l_97,&l_218,(void*)0,&l_97},{&l_218,&l_218,(void*)0,&l_97,(void*)0,&l_97,(void*)0}},{{(void*)0,(void*)0,&l_97,(void*)0,&l_218,&l_218,(void*)0},{&l_97,&l_97,(void*)0,&l_218,&l_218,&l_218,(void*)0},{&l_97,&l_218,&l_97,&l_97,&l_218,&l_97,&l_97},{&l_218,&l_97,&l_97,(void*)0,(void*)0,(void*)0,&l_218},{&l_97,(void*)0,(void*)0,&l_218,&l_218,(void*)0,&l_97}}};
                int i, j, k;
                l_210--;
                (*g_213) = g_205[1];
                g_19[1][1][0] = ((l_139 < ((safe_lshift_func_int8_t_s_u(((p_59 |= (l_150[1] && (-1L))) > p_62), ((safe_add_func_int64_t_s_s(((l_218 != (g_220 = l_218)) , 1L), p_61)) != 255UL))) < g_19[1][1][0])) && 0xD6BD1B4FL);
            }
            if (p_61)
            { 
                const uint32_t **l_230 = &g_229;
                int32_t l_251[1][7][2] = {{{1L,1L},{1L,0x5F9AAEEBL},{1L,1L},{0x5F9AAEEBL,1L},{1L,0x5F9AAEEBL},{1L,1L},{0x5F9AAEEBL,1L}}};
                int32_t l_252 = 0x03202B1DL;
                int64_t *l_262[3][3][4] = {{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123}},{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123}},{{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123},{&g_123,&g_123,&g_123,&g_123}}};
                int i, j, k;
                g_19[1][0][0] |= (safe_mul_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((0x2FD1AF3A4FACB9EALL & 0x6C5124790C7EED4ELL), (g_138 &= ((((safe_sub_func_int64_t_s_s((-10L), (l_158[0] == (p_62 <= (safe_lshift_func_uint8_t_u_u(((&p_59 == ((*l_230) = g_229)) || l_168), p_59)))))) == 0x19L) ^ p_60) || g_197.f0)))) == 0x16L), l_154));
                l_252 &= (l_157 = ((safe_mod_func_int16_t_s_s((1L & (safe_lshift_func_int8_t_s_s(g_197.f1, (safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(g_67, 3)), (safe_mul_func_uint8_t_u_u(0x1FL, (((p_59 && ((safe_div_func_int8_t_s_s(p_60, ((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(p_62, 1)), g_205[2].f0)), p_60)) && 0x527F07D8B7E896B9LL))) , p_61)) ^ 1UL) != l_251[0][1][1]))))), 6))))), l_69[2][2][2])) , 0xD857F71BL));
                if (p_61)
                    continue;
                for (l_160 = (-14); (l_160 < 23); l_160++)
                { 
                    g_19[0][1][0] ^= (safe_add_func_uint32_t_u_u(((((((g_257[0] , (safe_mul_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s((0xDBL && ((l_262[1][2][1] != &g_123) ^ ((*g_213) , ((((safe_mod_func_uint8_t_u_u(((*l_196) = ((p_61 | (+(safe_lshift_func_int16_t_s_s(4L, 15)))) & g_197.f0)), 0x19L)) | p_62) >= g_14) | l_168)))), 8)) && l_268) & p_60), 0x36A4L))) , l_252) , 0xB4DC1F5DL) , l_252) ^ p_62) && 0UL), 0x35867767L));
                    return p_61;
                }
                --l_269;
            }
            else
            { 
                uint32_t l_277[1][2][1];
                int32_t l_285[5];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_277[i][j][k] = 0x20BAB50FL;
                    }
                }
                for (i = 0; i < 5; i++)
                    l_285[i] = (-6L);
                g_274 |= (g_19[0][1][1] = (safe_rshift_func_uint16_t_u_u(65531UL, 15)));
                for (g_274 = (-19); (g_274 != 58); g_274++)
                { 
                    l_148 = ((*g_229) & ((&l_115 == l_135) && p_59));
                    l_285[0] &= (((l_277[0][1][0] != (p_60 , ((safe_rshift_func_uint8_t_u_u(g_197.f1, ((*l_196) = ((safe_rshift_func_int16_t_s_u(g_138, l_139)) ^ (+p_62))))) ^ ((safe_mod_func_uint8_t_u_u(p_59, p_59)) , 0xFF0C87CBL)))) && 9L) , p_60);
                    l_285[1] &= (safe_sub_func_int16_t_s_s(g_19[0][1][0], ((0UL == (&g_213 == (void*)0)) < ((void*)0 != &l_139))));
                }
            }
            l_139 |= (g_86 , (((safe_add_func_int64_t_s_s((0x5384E1B4L < ((safe_rshift_func_uint8_t_u_s(((safe_unary_minus_func_int8_t_s(((&g_167[1] == ((safe_mul_func_uint16_t_u_u(p_62, (((*l_300) &= (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(0xE68DL, 4)), ((l_210 > (1UL < l_149)) >= 0x96272A1CL)))) == 0x634EL))) , &l_207[6][0][1])) ^ 8L))) , 0xF0L), g_172)) | p_61)), p_62)) , 4294967294UL) <= (*g_229)));
            for (l_210 = (-13); (l_210 == 15); l_210++)
            { 
                int16_t *l_310 = &l_207[3][0][0];
                int32_t l_311[4];
                int32_t l_312 = 0xDD4222DEL;
                int64_t *l_323 = &g_123;
                int64_t *l_324[6] = {&g_325,&g_325,&g_325,&g_325,&g_325,&g_325};
                int32_t *l_327 = &l_154;
                uint32_t l_328 = 0x77B2A896L;
                int i;
                for (i = 0; i < 4; i++)
                    l_311[i] = (-7L);
                l_158[1] = (l_312 |= (l_311[3] |= (g_206.f1 , (((((*g_229) || (((g_14 < p_61) < p_60) != (p_59 = (p_62 != ((((*l_310) ^= (safe_sub_func_uint8_t_u_u(((*l_196) = (safe_add_func_int32_t_s_s((((safe_sub_func_int16_t_s_s(p_60, 1L)) != p_62) < g_116), 1L))), g_257[0].f1))) > p_61) , p_59))))) , p_61) , (*g_229)) && g_138))));
                if (((safe_lshift_func_int16_t_s_s((((l_312 = ((*l_323) = (((void*)0 == l_315) <= (safe_div_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s((l_312 != ((g_167[0] = ((*l_310) |= (-1L))) , (l_158[1] = p_62))))), (safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(g_67, g_257[0].f1)) | g_84[1][1][4]), 0x47L))))))) ^ 0x9E232B54BC8717C1LL) || 1UL), 9)) != p_61))
                { 
                    int32_t *l_326 = &l_151;
                    l_327 = l_326;
                    (*l_327) |= (&g_220 != l_315);
                    ++l_328;
                    if (g_197.f1)
                        continue;
                }
                else
                { 
                    return p_60;
                }
            }
        }
        g_19[1][1][0] &= (safe_rshift_func_int16_t_s_u(((*l_335) = 0x37B8L), 5));
        g_340 = l_337;
    }
    (*g_342) = &g_257[0];
    (*l_348) = (safe_add_func_uint32_t_u_u(((p_62 <= (g_72.f0 | 0L)) , p_61), ((**l_337) = (safe_lshift_func_uint16_t_u_u(g_325, (((0x2FDA651FL | (p_60 && g_274)) , 0x446AF94CL) , 0xBD30L))))));
    (*g_349) = (**g_342);
    return g_116;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_19[i][j][k], "g_19[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_84[i][j][k], "g_84[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_167[i], "g_167[i]", print_hash_value);

    }
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    transparent_crc(g_197.f1, "g_197.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_205[i].f0, "g_205[i].f0", print_hash_value);
        transparent_crc(g_205[i].f1, "g_205[i].f1", print_hash_value);

    }
    transparent_crc(g_206.f0, "g_206.f0", print_hash_value);
    transparent_crc(g_206.f1, "g_206.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_257[i].f0, "g_257[i].f0", print_hash_value);
        transparent_crc(g_257[i].f1, "g_257[i].f1", print_hash_value);

    }
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_301, "g_301", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_350.f0, "g_350.f0", print_hash_value);
    transparent_crc(g_350.f1, "g_350.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_393[i][j], "g_393[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_448[i][j][k], "g_448[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_483, "g_483", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_497[i][j][k], "g_497[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_501, "g_501", print_hash_value);
    transparent_crc(g_527, "g_527", print_hash_value);
    transparent_crc(g_529.f0, "g_529.f0", print_hash_value);
    transparent_crc(g_529.f1, "g_529.f1", print_hash_value);
    transparent_crc(g_562, "g_562", print_hash_value);
    transparent_crc(g_613.f0, "g_613.f0", print_hash_value);
    transparent_crc(g_613.f1, "g_613.f1", print_hash_value);
    transparent_crc(g_614, "g_614", print_hash_value);
    transparent_crc(g_621.f0, "g_621.f0", print_hash_value);
    transparent_crc(g_621.f1, "g_621.f1", print_hash_value);
    transparent_crc(g_682.f0, "g_682.f0", print_hash_value);
    transparent_crc(g_682.f1, "g_682.f1", print_hash_value);
    transparent_crc(g_722.f0, "g_722.f0", print_hash_value);
    transparent_crc(g_722.f1, "g_722.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_753[i][j][k].f0, "g_753[i][j][k].f0", print_hash_value);
                transparent_crc(g_753[i][j][k].f1, "g_753[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_757[i][j][k].f0, "g_757[i][j][k].f0", print_hash_value);
                transparent_crc(g_757[i][j][k].f1, "g_757[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_776.f0, "g_776.f0", print_hash_value);
    transparent_crc(g_776.f1, "g_776.f1", print_hash_value);
    transparent_crc(g_786.f0, "g_786.f0", print_hash_value);
    transparent_crc(g_786.f1, "g_786.f1", print_hash_value);
    transparent_crc(g_858, "g_858", print_hash_value);
    transparent_crc(g_919, "g_919", print_hash_value);
    transparent_crc(g_950, "g_950", print_hash_value);
    transparent_crc(g_1017, "g_1017", print_hash_value);
    transparent_crc(g_1054, "g_1054", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1146[i][j].f0, "g_1146[i][j].f0", print_hash_value);
            transparent_crc(g_1146[i][j].f1, "g_1146[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1208.f0, "g_1208.f0", print_hash_value);
    transparent_crc(g_1208.f1, "g_1208.f1", print_hash_value);
    transparent_crc(g_1237.f0, "g_1237.f0", print_hash_value);
    transparent_crc(g_1237.f1, "g_1237.f1", print_hash_value);
    transparent_crc(g_1290.f0, "g_1290.f0", print_hash_value);
    transparent_crc(g_1290.f1, "g_1290.f1", print_hash_value);
    transparent_crc(g_1334.f0, "g_1334.f0", print_hash_value);
    transparent_crc(g_1334.f1, "g_1334.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1344[i], "g_1344[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1367[i], "g_1367[i]", print_hash_value);

    }
    transparent_crc(g_1404.f0, "g_1404.f0", print_hash_value);
    transparent_crc(g_1404.f1, "g_1404.f1", print_hash_value);
    transparent_crc(g_1448.f0, "g_1448.f0", print_hash_value);
    transparent_crc(g_1448.f1, "g_1448.f1", print_hash_value);
    transparent_crc(g_1458.f0, "g_1458.f0", print_hash_value);
    transparent_crc(g_1458.f1, "g_1458.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1501[i].f0, "g_1501[i].f0", print_hash_value);
        transparent_crc(g_1501[i].f1, "g_1501[i].f1", print_hash_value);

    }
    transparent_crc(g_1503.f0, "g_1503.f0", print_hash_value);
    transparent_crc(g_1503.f1, "g_1503.f1", print_hash_value);
    transparent_crc(g_1516.f0, "g_1516.f0", print_hash_value);
    transparent_crc(g_1516.f1, "g_1516.f1", print_hash_value);
    transparent_crc(g_1582.f0, "g_1582.f0", print_hash_value);
    transparent_crc(g_1582.f1, "g_1582.f1", print_hash_value);
    transparent_crc(g_1607.f0, "g_1607.f0", print_hash_value);
    transparent_crc(g_1607.f1, "g_1607.f1", print_hash_value);
    transparent_crc(g_1616.f0, "g_1616.f0", print_hash_value);
    transparent_crc(g_1616.f1, "g_1616.f1", print_hash_value);
    transparent_crc(g_1717, "g_1717", print_hash_value);
    transparent_crc(g_1767, "g_1767", print_hash_value);
    transparent_crc(g_1822, "g_1822", print_hash_value);
    transparent_crc(g_1854, "g_1854", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1935[i][j].f0, "g_1935[i][j].f0", print_hash_value);
            transparent_crc(g_1935[i][j].f1, "g_1935[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1955[i].f0, "g_1955[i].f0", print_hash_value);
        transparent_crc(g_1955[i].f1, "g_1955[i].f1", print_hash_value);

    }
    transparent_crc(g_1986, "g_1986", print_hash_value);
    transparent_crc(g_2007.f0, "g_2007.f0", print_hash_value);
    transparent_crc(g_2007.f1, "g_2007.f1", print_hash_value);
    transparent_crc(g_2008.f0, "g_2008.f0", print_hash_value);
    transparent_crc(g_2008.f1, "g_2008.f1", print_hash_value);
    transparent_crc(g_2009.f0, "g_2009.f0", print_hash_value);
    transparent_crc(g_2009.f1, "g_2009.f1", print_hash_value);
    transparent_crc(g_2010.f0, "g_2010.f0", print_hash_value);
    transparent_crc(g_2010.f1, "g_2010.f1", print_hash_value);
    transparent_crc(g_2014, "g_2014", print_hash_value);
    transparent_crc(g_2038.f0, "g_2038.f0", print_hash_value);
    transparent_crc(g_2038.f1, "g_2038.f1", print_hash_value);
    transparent_crc(g_2058.f0, "g_2058.f0", print_hash_value);
    transparent_crc(g_2058.f1, "g_2058.f1", print_hash_value);
    transparent_crc(g_2096, "g_2096", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2120[i].f0, "g_2120[i].f0", print_hash_value);
        transparent_crc(g_2120[i].f1, "g_2120[i].f1", print_hash_value);

    }
    transparent_crc(g_2135, "g_2135", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2144[i][j][k].f0, "g_2144[i][j][k].f0", print_hash_value);
                transparent_crc(g_2144[i][j][k].f1, "g_2144[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_2158, "g_2158", print_hash_value);
    transparent_crc(g_2162, "g_2162", print_hash_value);
    transparent_crc(g_2191, "g_2191", print_hash_value);
    transparent_crc(g_2206.f0, "g_2206.f0", print_hash_value);
    transparent_crc(g_2206.f1, "g_2206.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2241[i][j][k], "g_2241[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2287, "g_2287", print_hash_value);
    transparent_crc(g_2321, "g_2321", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2391[i], "g_2391[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2403[i][j].f0, "g_2403[i][j].f0", print_hash_value);
            transparent_crc(g_2403[i][j].f1, "g_2403[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2437.f0, "g_2437.f0", print_hash_value);
    transparent_crc(g_2437.f1, "g_2437.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2540[i][j].f0, "g_2540[i][j].f0", print_hash_value);
            transparent_crc(g_2540[i][j].f1, "g_2540[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2558, "g_2558", print_hash_value);
    transparent_crc(g_2587, "g_2587", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2605[i], "g_2605[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_2621[i][j], "g_2621[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2674.f0, "g_2674.f0", print_hash_value);
    transparent_crc(g_2674.f1, "g_2674.f1", print_hash_value);
    transparent_crc(g_2712.f0, "g_2712.f0", print_hash_value);
    transparent_crc(g_2712.f1, "g_2712.f1", print_hash_value);
    transparent_crc(g_2731.f0, "g_2731.f0", print_hash_value);
    transparent_crc(g_2731.f1, "g_2731.f1", print_hash_value);
    transparent_crc(g_2767.f0, "g_2767.f0", print_hash_value);
    transparent_crc(g_2767.f1, "g_2767.f1", print_hash_value);
    transparent_crc(g_2791.f0, "g_2791.f0", print_hash_value);
    transparent_crc(g_2791.f1, "g_2791.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_2802[i][j], "g_2802[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2818[i].f0, "g_2818[i].f0", print_hash_value);
        transparent_crc(g_2818[i].f1, "g_2818[i].f1", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2831[i].f0, "g_2831[i].f0", print_hash_value);
        transparent_crc(g_2831[i].f1, "g_2831[i].f1", print_hash_value);

    }
    transparent_crc(g_2843.f0, "g_2843.f0", print_hash_value);
    transparent_crc(g_2843.f1, "g_2843.f1", print_hash_value);
    transparent_crc(g_2852, "g_2852", print_hash_value);
    transparent_crc(g_2928.f0, "g_2928.f0", print_hash_value);
    transparent_crc(g_2928.f1, "g_2928.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2938[i], "g_2938[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2948[i].f0, "g_2948[i].f0", print_hash_value);
        transparent_crc(g_2948[i].f1, "g_2948[i].f1", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2949[i].f0, "g_2949[i].f0", print_hash_value);
        transparent_crc(g_2949[i].f1, "g_2949[i].f1", print_hash_value);

    }
    transparent_crc(g_2969, "g_2969", print_hash_value);
    transparent_crc(g_2986, "g_2986", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2994[i], "g_2994[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_3009[i][j][k], "g_3009[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_3010[i][j], "g_3010[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3044, "g_3044", print_hash_value);
    transparent_crc(g_3118.f0, "g_3118.f0", print_hash_value);
    transparent_crc(g_3118.f1, "g_3118.f1", print_hash_value);
    transparent_crc(g_3119.f0, "g_3119.f0", print_hash_value);
    transparent_crc(g_3119.f1, "g_3119.f1", print_hash_value);
    transparent_crc(g_3134, "g_3134", print_hash_value);
    transparent_crc(g_3159.f0, "g_3159.f0", print_hash_value);
    transparent_crc(g_3159.f1, "g_3159.f1", print_hash_value);
    transparent_crc(g_3214.f0, "g_3214.f0", print_hash_value);
    transparent_crc(g_3214.f1, "g_3214.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_3240[i][j], "g_3240[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3252.f0, "g_3252.f0", print_hash_value);
    transparent_crc(g_3252.f1, "g_3252.f1", print_hash_value);
    transparent_crc(g_3257.f0, "g_3257.f0", print_hash_value);
    transparent_crc(g_3257.f1, "g_3257.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_3279[i][j].f0, "g_3279[i][j].f0", print_hash_value);
            transparent_crc(g_3279[i][j].f1, "g_3279[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_3280.f0, "g_3280.f0", print_hash_value);
    transparent_crc(g_3280.f1, "g_3280.f1", print_hash_value);
    transparent_crc(g_3293, "g_3293", print_hash_value);
    transparent_crc(g_3295, "g_3295", print_hash_value);
    transparent_crc(g_3305.f0, "g_3305.f0", print_hash_value);
    transparent_crc(g_3305.f1, "g_3305.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3369[i].f0, "g_3369[i].f0", print_hash_value);
        transparent_crc(g_3369[i].f1, "g_3369[i].f1", print_hash_value);

    }
    transparent_crc(g_3408.f0, "g_3408.f0", print_hash_value);
    transparent_crc(g_3408.f1, "g_3408.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_3481[i][j][k].f0, "g_3481[i][j][k].f0", print_hash_value);
                transparent_crc(g_3481[i][j][k].f1, "g_3481[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_3499[i][j][k].f0, "g_3499[i][j][k].f0", print_hash_value);
                transparent_crc(g_3499[i][j][k].f1, "g_3499[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_3507.f0, "g_3507.f0", print_hash_value);
    transparent_crc(g_3507.f1, "g_3507.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3508[i].f0, "g_3508[i].f0", print_hash_value);
        transparent_crc(g_3508[i].f1, "g_3508[i].f1", print_hash_value);

    }
    transparent_crc(g_3511.f0, "g_3511.f0", print_hash_value);
    transparent_crc(g_3511.f1, "g_3511.f1", print_hash_value);
    transparent_crc(g_3546, "g_3546", print_hash_value);
    transparent_crc(g_3604, "g_3604", print_hash_value);
    transparent_crc(g_3616.f0, "g_3616.f0", print_hash_value);
    transparent_crc(g_3616.f1, "g_3616.f1", print_hash_value);
    transparent_crc(g_3658.f0, "g_3658.f0", print_hash_value);
    transparent_crc(g_3658.f1, "g_3658.f1", print_hash_value);
    transparent_crc(g_3678, "g_3678", print_hash_value);
    transparent_crc(g_3683, "g_3683", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3698[i], "g_3698[i]", print_hash_value);

    }
    transparent_crc(g_3706.f0, "g_3706.f0", print_hash_value);
    transparent_crc(g_3706.f1, "g_3706.f1", print_hash_value);
    transparent_crc(g_3759, "g_3759", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_3825[i].f0, "g_3825[i].f0", print_hash_value);
        transparent_crc(g_3825[i].f1, "g_3825[i].f1", print_hash_value);

    }
    transparent_crc(g_3839, "g_3839", print_hash_value);
    transparent_crc(g_3852.f0, "g_3852.f0", print_hash_value);
    transparent_crc(g_3852.f1, "g_3852.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3941[i], "g_3941[i]", print_hash_value);

    }
    transparent_crc(g_3988.f0, "g_3988.f0", print_hash_value);
    transparent_crc(g_3988.f1, "g_3988.f1", print_hash_value);
    transparent_crc(g_4015.f0, "g_4015.f0", print_hash_value);
    transparent_crc(g_4015.f1, "g_4015.f1", print_hash_value);
    transparent_crc(g_4017, "g_4017", print_hash_value);
    transparent_crc(g_4058, "g_4058", print_hash_value);
    transparent_crc(g_4218, "g_4218", print_hash_value);
    transparent_crc(g_4273, "g_4273", print_hash_value);
    transparent_crc(g_4279.f0, "g_4279.f0", print_hash_value);
    transparent_crc(g_4279.f1, "g_4279.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_4289[i][j], "g_4289[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_4307, "g_4307", print_hash_value);
    transparent_crc(g_4312, "g_4312", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
