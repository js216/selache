// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d15a9058.c --- cctest case csmith_d15a9058 (csmith seed 3512373336)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5d93257f */
/* @exp_ticks 0x1aef */
/* @sim_err 5162 */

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

// Options:   -s 3512373336 -o /tmp/csmith_gen_4hbnd9pb/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t * f0;
};


static uint32_t g_5 = 0x08974B66L;
static int8_t g_18 = 3L;
static int8_t * const g_17 = &g_18;
static int32_t g_26 = 0xDC99CDF9L;
static int32_t *g_25 = &g_26;
static uint32_t g_48 = 4294967291UL;
static volatile uint8_t g_55 = 0x1DL;
static uint16_t g_103 = 1UL;
static uint8_t g_105 = 5UL;
static uint8_t g_107 = 0x55L;
static int32_t g_116 = 0x79DB4E21L;
static int32_t * volatile g_115[4][6] = {{&g_116,&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116,&g_116}};
static int16_t g_122 = 0x0606L;
static uint16_t *g_126 = (void*)0;
static int32_t g_128 = (-1L);
static int32_t * volatile g_127 = &g_128;
static uint64_t * volatile g_136 = (void*)0;
static uint64_t g_138 = 0xCA7B65799C725F56LL;
static int16_t g_145 = 0xE0B1L;
static int32_t * volatile g_147 = &g_128;
static union U0 g_148 = {0};
static int32_t * volatile g_149 = &g_128;
static uint8_t * volatile g_171[5][7] = {{&g_107,&g_107,&g_107,&g_107,(void*)0,&g_107,&g_107},{(void*)0,(void*)0,&g_107,&g_107,&g_107,&g_105,&g_107},{&g_107,(void*)0,(void*)0,&g_105,&g_105,(void*)0,(void*)0},{(void*)0,&g_107,&g_107,&g_105,(void*)0,&g_107,&g_107},{&g_107,&g_107,&g_107,&g_107,&g_107,&g_107,&g_107}};
static uint8_t * volatile *g_170 = &g_171[2][2];
static uint8_t * volatile **g_169 = &g_170;
static int32_t ** volatile g_202[2][2] = {{&g_25,&g_25},{&g_25,&g_25}};
static int32_t ** volatile g_203 = (void*)0;
static int32_t ** volatile g_204 = (void*)0;
static uint64_t g_210 = 0xD2D33707CAD87FAELL;
static uint32_t g_304 = 5UL;
static uint64_t *g_354 = &g_138;
static uint64_t **g_353[4] = {&g_354,&g_354,&g_354,&g_354};
static uint64_t *** volatile g_352 = &g_353[2];
static uint32_t g_377 = 0x782E1A86L;
static uint8_t *g_419 = &g_107;
static uint8_t **g_418[7][2] = {{&g_419,&g_419},{&g_419,&g_419},{&g_419,&g_419},{&g_419,&g_419},{&g_419,&g_419},{&g_419,&g_419},{&g_419,&g_419}};
static uint8_t ***g_460[3] = {&g_418[1][0],&g_418[1][0],&g_418[1][0]};
static uint8_t ****g_459[6] = {&g_460[2],&g_460[2],&g_460[2],&g_460[2],&g_460[2],&g_460[2]};
static uint32_t g_479 = 4294967295UL;
static int32_t * volatile g_480[3][3] = {{(void*)0,(void*)0,(void*)0},{&g_116,&g_128,&g_116},{(void*)0,(void*)0,(void*)0}};
static int64_t g_526 = (-1L);
static union U0 *g_542[2] = {&g_148,&g_148};
static union U0 * volatile * volatile g_541[7][2][4] = {{{(void*)0,(void*)0,&g_542[0],(void*)0},{&g_542[0],&g_542[0],&g_542[0],&g_542[0]}},{{(void*)0,(void*)0,&g_542[0],&g_542[0]},{&g_542[0],&g_542[0],&g_542[0],(void*)0}},{{&g_542[0],(void*)0,&g_542[0],(void*)0},{(void*)0,(void*)0,&g_542[0],(void*)0}},{{&g_542[0],&g_542[0],&g_542[0],&g_542[0]},{(void*)0,(void*)0,&g_542[0],&g_542[0]}},{{&g_542[0],&g_542[0],&g_542[0],(void*)0},{&g_542[0],(void*)0,&g_542[0],(void*)0}},{{(void*)0,(void*)0,&g_542[0],(void*)0},{&g_542[0],&g_542[0],&g_542[0],&g_542[0]}},{{(void*)0,(void*)0,&g_542[0],&g_542[0]},{&g_542[0],&g_542[0],&g_542[0],(void*)0}}};
static int32_t ** volatile g_576 = &g_25;
static int32_t ** volatile g_606 = &g_25;
static int32_t ** volatile g_609 = &g_25;
static int32_t ** const  volatile g_633 = &g_25;
static uint32_t g_644 = 9UL;
static uint32_t *g_690 = &g_479;
static const volatile int16_t g_698 = 1L;
static uint8_t ** const **g_795 = (void*)0;
static uint8_t ** const ***g_794 = &g_795;
static volatile int32_t g_811 = (-5L);
static int32_t ** volatile g_818 = (void*)0;
static const uint64_t *g_826 = &g_210;
static const uint64_t **g_825 = &g_826;
static const uint64_t ***g_824[7][1][5] = {{{&g_825,(void*)0,&g_825,&g_825,&g_825}},{{(void*)0,&g_825,(void*)0,&g_825,&g_825}},{{(void*)0,&g_825,&g_825,&g_825,(void*)0}},{{(void*)0,&g_825,&g_825,(void*)0,&g_825}},{{&g_825,&g_825,&g_825,(void*)0,(void*)0}},{{&g_825,(void*)0,(void*)0,&g_825,&g_825}},{{&g_825,(void*)0,&g_825,&g_825,(void*)0}}};
static const uint64_t ***g_828 = &g_825;
static int32_t ** volatile g_860 = &g_25;
static uint64_t ***** volatile g_885 = (void*)0;
static volatile uint64_t g_909 = 18446744073709551610UL;
static int32_t * volatile g_943 = (void*)0;
static const int32_t *g_961 = &g_116;
static const int32_t ** volatile g_960 = &g_961;
static int64_t * volatile * volatile * volatile g_968[3][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static int64_t **g_970 = (void*)0;
static int64_t ***g_969 = &g_970;
static uint16_t g_980[7] = {0x8DEEL,0x8DEEL,0x8DEEL,0x8DEEL,0x8DEEL,0x8DEEL,0x8DEEL};
static int8_t g_1177 = 0L;
static volatile int32_t g_1181 = 0x24CC34C0L;
static const uint64_t ****g_1187[3] = {&g_824[4][0][4],&g_824[4][0][4],&g_824[4][0][4]};
static const uint64_t ***** volatile g_1186[1][6] = {{&g_1187[2],&g_1187[2],&g_1187[2],&g_1187[2],&g_1187[2],&g_1187[2]}};
static volatile int16_t g_1223 = 3L;
static uint8_t g_1227 = 1UL;
static volatile uint32_t g_1232[1][1][1] = {{{0xC16DF7B7L}}};
static int32_t g_1256 = 0x98072293L;
static int32_t g_1316 = 0x7C53D991L;
static volatile int32_t g_1341 = 0x82827102L;
static int32_t * volatile g_1362 = &g_116;
static volatile int16_t *g_1364 = &g_1223;
static volatile int16_t * volatile *g_1363 = &g_1364;
static int32_t * volatile g_1377 = &g_128;
static int32_t ** const  volatile g_1410[2][4][2] = {{{&g_25,&g_25},{&g_25,&g_25},{&g_25,&g_25},{&g_25,&g_25}},{{&g_25,&g_25},{&g_25,&g_25},{&g_25,&g_25},{&g_25,&g_25}}};
static volatile uint8_t g_1461 = 255UL;
static uint32_t g_1491 = 0xD3906F6CL;
static volatile union U0 ***g_1517[2] = {(void*)0,(void*)0};
static volatile union U0 *** volatile * volatile g_1516[1] = {&g_1517[0]};



static int8_t  func_1(void);
static int32_t * func_6(int16_t  p_7, int8_t * p_8, uint32_t  p_9);
static int16_t  func_12(int8_t * const  p_13, int8_t * p_14, int16_t  p_15, const int32_t  p_16);
static int8_t * func_20(int8_t * p_21, uint32_t  p_22, int32_t * p_23);
static int32_t * func_35(int8_t  p_36, int16_t  p_37, uint8_t  p_38);
static uint8_t  func_41(int64_t  p_42, uint64_t  p_43);
static uint32_t  func_69(int32_t  p_70, int16_t  p_71, const uint64_t  p_72, uint64_t  p_73);
static union U0  func_76(uint32_t  p_77, int32_t ** p_78, uint32_t  p_79);




static int8_t  func_1(void)
{ 
    int16_t l_2 = (-1L);
    uint64_t ***l_1280[4][4] = {{&g_353[1],(void*)0,&g_353[1],&g_353[0]},{&g_353[1],&g_353[1],(void*)0,&g_353[1]},{&g_353[1],&g_353[0],&g_353[0],&g_353[1]},{&g_353[0],&g_353[1],&g_353[0],&g_353[0]}};
    uint32_t l_1284 = 0x8831BC44L;
    uint32_t l_1297 = 0UL;
    union U0 l_1303 = {0};
    int32_t l_1329 = 0xC17A4E9EL;
    uint32_t l_1330 = 0x5F844D56L;
    int32_t l_1331[6][2][3] = {{{0x713A5F4CL,(-3L),0x1CDBCB71L},{0xA3503FC1L,0xD0084437L,0xA3503FC1L}},{{0x713A5F4CL,0x1CDBCB71L,0xA4E6575AL},{0xA149142DL,0xD0084437L,0xFE7D7CE3L}},{{(-3L),(-3L),0xA4E6575AL},{0xA3503FC1L,9L,0xA3503FC1L}},{{(-3L),0x1CDBCB71L,0x1CDBCB71L},{0xA149142DL,9L,0xFE7D7CE3L}},{{0x713A5F4CL,(-3L),0x1CDBCB71L},{0xA3503FC1L,0xD0084437L,0xA3503FC1L}},{{0x713A5F4CL,0x1CDBCB71L,0xA4E6575AL},{0xA149142DL,0xD0084437L,0xFE7D7CE3L}}};
    union U0 **l_1337 = &g_542[0];
    int32_t *l_1409 = &l_1331[0][0][1];
    int16_t l_1415[3][2] = {{0x0C69L,0x0C69L},{0x0C0AL,0x0C69L},{0x0C69L,0x0C0AL}};
    int32_t l_1440[1][6][3] = {{{0x31D872B8L,5L,0x17CB9199L},{5L,0x31D872B8L,0x17CB9199L},{0x188F1D3FL,0x188F1D3FL,0x17CB9199L},{0x31D872B8L,5L,0x17CB9199L},{5L,0x31D872B8L,0x17CB9199L},{0x188F1D3FL,0x188F1D3FL,0x17CB9199L}}};
    int32_t l_1490 = 0x0A920283L;
    uint8_t ***l_1511[3][1];
    int64_t l_1512[3][2];
    int16_t *l_1543 = (void*)0;
    int16_t **l_1542 = &l_1543;
    int16_t ***l_1541[2][4][7] = {{{&l_1542,(void*)0,&l_1542,&l_1542,(void*)0,&l_1542,(void*)0},{(void*)0,(void*)0,&l_1542,&l_1542,&l_1542,&l_1542,&l_1542},{(void*)0,(void*)0,&l_1542,&l_1542,&l_1542,(void*)0,(void*)0},{&l_1542,(void*)0,&l_1542,(void*)0,&l_1542,(void*)0,&l_1542}},{{&l_1542,(void*)0,&l_1542,&l_1542,&l_1542,&l_1542,(void*)0},{&l_1542,&l_1542,&l_1542,(void*)0,&l_1542,(void*)0,&l_1542},{&l_1542,&l_1542,&l_1542,&l_1542,(void*)0,&l_1542,&l_1542},{&l_1542,(void*)0,&l_1542,(void*)0,&l_1542,(void*)0,&l_1542}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1511[i][j] = &g_418[1][0];
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1512[i][j] = (-1L);
    }
    if ((l_2 < (safe_mul_func_uint16_t_u_u(0UL, g_5))))
    { 
        int8_t *l_19 = &g_18;
        int8_t *l_24 = (void*)0;
        int16_t *l_932 = (void*)0;
        int16_t *l_933 = (void*)0;
        int32_t **l_1237 = &g_25;
        int8_t l_1254 = 0xFFL;
        uint8_t l_1317 = 1UL;
        int16_t l_1361 = 0L;
        volatile int16_t * volatile **l_1365 = &g_1363;
        int32_t l_1381 = 0L;
        int32_t l_1382 = 0x5B4C72EAL;
        int32_t l_1383[5];
        uint32_t l_1384 = 0xDE7EC2E0L;
        int i;
        for (i = 0; i < 5; i++)
            l_1383[i] = 0xD1B3CD02L;
        (*l_1237) = func_6(((safe_sub_func_uint64_t_u_u(1UL, ((((func_12((l_19 = g_17), func_20(l_24, g_5, g_25), (g_122 = (safe_lshift_func_int8_t_s_u(0L, 6))), l_2) , g_5) < 0x7C1EL) < g_107) , g_122))) , (-1L)), l_24, g_304);
        if (g_48)
            goto lbl_1258;
lbl_1258:
        for (g_116 = 0; (g_116 == (-26)); g_116 = safe_sub_func_int64_t_s_s(g_116, 3))
        { 
            const uint32_t l_1242 = 0x2E932630L;
            int32_t *l_1243 = &g_26;
            int32_t *l_1255 = &g_1256;
            int32_t l_1257 = 0L;
            (**l_1237) |= 0x45228773L;
            l_1257 ^= ((*l_1255) ^= (safe_rshift_func_int16_t_s_s((((g_122 |= (**l_1237)) , l_1242) || (*g_17)), ((((*l_1243) &= 1L) != ((*g_690) = (safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((*g_354) = ((safe_div_func_int8_t_s_s((*g_17), (safe_div_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((**l_1237), ((*g_690) ^ 0xFAA7DAC7L))), 4294967295UL)))) & l_2)), l_1254)), (*g_419))))) == l_2))));
        }
        if (((*g_25) = (**g_576)))
        { 
            uint8_t l_1266 = 1UL;
            int8_t *l_1267 = &l_1254;
            int8_t **l_1268 = &l_1267;
            uint8_t l_1281 = 255UL;
            int32_t **l_1282[6] = {&g_25,&g_25,&g_25,&g_25,&g_25,&g_25};
            int64_t l_1283 = (-1L);
            int i;
            l_1284 = (safe_div_func_int32_t_s_s((safe_div_func_uint32_t_u_u((+(65529UL >= ((safe_sub_func_int64_t_s_s((l_1266 < l_1266), (((0xE90465CCL < (l_2 , (((*g_419) = (((*l_1268) = l_1267) == ((((safe_div_func_uint16_t_u_u(((((func_76((safe_lshift_func_int8_t_s_u((((safe_mod_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_u(((!((*g_354)--)) <= ((((l_1280[0][1] == l_1280[1][3]) <= g_526) > (*g_826)) == (**l_1237))), 4)) <= 65531UL) && (**l_1237)), l_1281)) < 1L) , l_2), 5)), l_1282[3], l_2) , (void*)0) == (void*)0) || (*g_826)) < 0x15CEL), l_1254)) & l_2) && 0x414A07E854E7480CLL) , (void*)0))) || l_2))) <= 0x577E8075L) <= g_1227))) , l_2))), 0xA421C1E9L)), l_1283));
        }
        else
        { 
            int16_t l_1287 = (-1L);
            int16_t l_1288 = 0x7E32L;
            int64_t *l_1298 = &g_526;
            union U0 *l_1304 = &g_148;
            uint16_t *l_1307 = &g_980[1];
            uint16_t *l_1315 = &g_103;
            int32_t l_1318[2];
            int8_t *l_1319 = (void*)0;
            int16_t *l_1323 = &l_2;
            uint32_t *l_1327 = (void*)0;
            uint32_t *l_1328 = &l_1297;
            uint64_t l_1332 = 0x07397E8911F421EALL;
            uint32_t **l_1350 = &g_690;
            int64_t ****l_1353 = &g_969;
            int i;
            for (i = 0; i < 2; i++)
                l_1318[i] = 0xDB5BC8D8L;
            (*g_25) ^= ((safe_mod_func_int32_t_s_s(l_1287, l_1288)) ^ l_1284);
            (*l_1237) = func_6((l_1318[0] |= (((safe_sub_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((**l_1237), ((safe_div_func_int32_t_s_s(((((((safe_add_func_int64_t_s_s(((*l_1298) &= l_1297), (safe_sub_func_int64_t_s_s(((((l_1297 && ((safe_mul_func_uint16_t_u_u((((*l_1304) = l_1303) , (l_1284 && (safe_div_func_uint16_t_u_u(((*l_1307) = 0xEFD0L), ((g_1316 = (safe_mul_func_uint16_t_u_u(((((*l_1315) = (safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((~(l_1287 && l_1284)), (**l_1237))), 15))) == g_479) <= 0xCC70L), l_2))) ^ (**l_1237)))))), l_1297)) != (**l_1237))) , g_1181) , g_5) && l_1317), 0UL)))) || (*g_17)) , 0x2B2FL) && 0xE624L) == (*g_690)) , l_1287), 4294967286UL)) , l_1284))), (**l_1237))) & g_18) == l_1284)), l_1319, g_48);
            if (((((l_1284 ^ (safe_mul_func_int16_t_s_s(((**l_1237) = ((*l_1323) = (!((*g_354) = l_1288)))), (safe_mul_func_int16_t_s_s((l_1331[0][0][1] = ((~(l_1318[1] &= (l_1297 , (((0xBFF9L >= (l_1330 = ((l_1329 = ((((void*)0 == &l_1297) && (((*l_1328) |= (((*g_419) == 8UL) < (*g_17))) , l_1297)) | (-1L))) ^ (*g_690)))) >= l_1287) ^ l_1254)))) != 5L)), 0L))))) & l_1332) > (*g_419)) , 0xF95D4B89L))
            { 
                int64_t l_1336 = (-8L);
                for (g_5 = 0; (g_5 <= 0); g_5 += 1)
                { 
                    uint32_t l_1335 = 0x90FF7A10L;
                    int32_t *l_1340 = &l_1318[0];
                    l_1340 = func_35((((safe_lshift_func_int16_t_s_u((((l_1335 ^ l_1336) , (l_1337 != &g_542[1])) && ((*l_19) = ((safe_mod_func_int32_t_s_s((*g_147), (*g_25))) <= ((*g_354) || (**l_1237))))), l_1329)) & (-6L)) < l_1318[0]), g_116, l_1331[1][1][2]);
                    if (g_1341)
                        break;
                    (**l_1237) &= l_1297;
                    (**l_1237) |= (safe_lshift_func_uint16_t_u_s(((*l_1307)--), 11));
                }
                return l_1336;
            }
            else
            { 
                uint16_t l_1354 = 0x9180L;
                for (g_48 = (-3); (g_48 > 18); g_48 = safe_add_func_uint16_t_u_u(g_48, 3))
                { 
                    uint32_t *l_1355 = &g_377;
                    int32_t l_1356 = 0x50D92CF0L;
                }
            }
        }
        (*l_1365) = g_1363;
        for (g_116 = (-12); (g_116 >= 27); g_116 = safe_add_func_int8_t_s_s(g_116, 3))
        { 
            int32_t l_1370 = (-8L);
            int32_t *l_1378 = &g_1256;
            int32_t *l_1379 = &g_128;
            int32_t *l_1380[1][7][7] = {{{&g_128,&g_116,&g_128,&l_1329,&g_128,&g_26,&l_1329},{(void*)0,&g_116,(void*)0,(void*)0,&g_128,&g_1256,(void*)0},{(void*)0,&l_1331[0][0][1],&g_128,(void*)0,&g_26,&g_26,(void*)0},{&g_128,&g_116,&g_128,&l_1329,&g_128,&g_26,&l_1329},{(void*)0,&g_116,(void*)0,(void*)0,&g_128,&g_1256,(void*)0},{(void*)0,&l_1331[0][0][1],&g_128,(void*)0,&g_26,&g_26,(void*)0},{&g_128,&g_116,&g_128,&l_1329,&g_128,&g_26,&l_1329}}};
            int i, j, k;
            (*g_1377) = ((*g_690) , ((**g_1363) , (l_1370 <= (l_1370 == ((safe_mod_func_int8_t_s_s(1L, ((((*g_17) || ((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(0xF8L, (*g_17))) , l_1370), l_1329)) <= 0x7A40FC4E74212CD1LL)) , l_1297) || l_1370))) < (*g_17))))));
            l_1384++;
        }
    }
    else
    { 
        uint32_t l_1387[6];
        int32_t *l_1392 = &l_1329;
        union U0 l_1460[6][6] = {{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}};
        int8_t *l_1464 = &g_18;
        int8_t **l_1463[7][2] = {{&l_1464,(void*)0},{&l_1464,(void*)0},{&l_1464,(void*)0},{&l_1464,(void*)0},{&l_1464,(void*)0},{&l_1464,(void*)0},{&l_1464,(void*)0}};
        const int8_t l_1465 = 0x92L;
        int32_t l_1486 = 0x295BAABFL;
        uint16_t l_1499 = 0x4EEAL;
        int32_t l_1549 = 1L;
        int i, j;
        for (i = 0; i < 6; i++)
            l_1387[i] = 4UL;
        if ((((**g_1363) , l_1387[0]) != (safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((l_1392 != &g_128), ((*l_1392) < ((*g_354) = (((safe_div_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(g_644, (safe_lshift_func_uint8_t_u_s((!0xA1L), l_1284)))), (*g_17))) ^ (*g_25)) < (*l_1392)))))), 3UL))))
        { 
            int32_t l_1404[7] = {0xB95E812AL,1L,0xB95E812AL,0xB95E812AL,1L,0xB95E812AL,0xB95E812AL};
            uint32_t l_1421 = 1UL;
            uint16_t ** const l_1437 = (void*)0;
            int32_t l_1472 = (-10L);
            int64_t l_1480 = 9L;
            int32_t l_1487[6][6] = {{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL},{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL},{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL},{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL},{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL},{0xACF85303L,0xACF85303L,0x3D465B6CL,0xACF85303L,0xACF85303L,0x3D465B6CL}};
            uint8_t ***l_1510 = (void*)0;
            const int32_t l_1552 = 0L;
            uint32_t l_1553 = 0UL;
            int i, j;
lbl_1554:
            for (g_122 = 3; (g_122 >= 0); g_122 -= 1)
            { 
                uint32_t l_1405 = 0xE257AB6AL;
                int32_t *l_1408[5] = {&l_1331[4][0][2],&l_1331[4][0][2],&l_1331[4][0][2],&l_1331[4][0][2],&l_1331[4][0][2]};
                uint8_t *****l_1462 = &g_459[2];
                int16_t l_1466 = (-10L);
                int i;
                for (g_103 = 0; (g_103 <= 1); g_103 += 1)
                { 
                    int32_t *l_1400 = &g_26;
                    int32_t *l_1401 = (void*)0;
                    int32_t *l_1402 = &l_1331[5][1][0];
                    int32_t *l_1403[5][1][5] = {{{&g_128,&g_1256,&g_128,&g_128,&g_1256}},{{&g_1256,&g_128,&g_128,&g_1256,&g_128}},{{&g_1256,&g_1256,&g_128,&g_1256,&g_1256}},{{&g_128,&g_1256,&g_128,&g_128,&g_1256}},{{&g_1256,&g_128,&g_128,&g_1256,&g_128}}};
                    int32_t **l_1411 = (void*)0;
                    int32_t **l_1412 = &l_1403[2][0][2];
                    int16_t *l_1418 = &g_145;
                    int64_t *l_1438[3];
                    int16_t l_1439[2];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1438[i] = &g_526;
                    for (i = 0; i < 2; i++)
                        l_1439[i] = 0x346AL;
                    l_1405--;
                    (*l_1412) = (l_1409 = l_1408[0]);
                }
                for (g_128 = 0; (g_128 <= 3); g_128 += 1)
                { 
                    int32_t *l_1467[5][1][4] = {{{&l_1404[4],&l_1404[4],&g_1316,&l_1404[4]}},{{&l_1404[4],&l_1404[2],&l_1404[2],&l_1404[4]}},{{&l_1404[2],&l_1404[4],&l_1404[2],&l_1404[2]}},{{&l_1404[4],&l_1404[4],&g_1316,&l_1404[4]}},{{&l_1404[4],&l_1404[2],&l_1404[2],&l_1404[4]}}};
                    int16_t *l_1468 = (void*)0;
                    int16_t *l_1469 = (void*)0;
                    int16_t *l_1470 = (void*)0;
                    int16_t *l_1471 = &l_1415[0][1];
                    int i, j, k;
                    l_1472 ^= (safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s(((((safe_add_func_int16_t_s_s(((*l_1471) = (((*l_1409) = ((g_1316 = (safe_sub_func_uint16_t_u_u((*l_1392), (+((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((((((((((((safe_div_func_int32_t_s_s((((l_1404[5] && ((&g_795 != ((g_1227 , (((**g_825) | (safe_div_func_int8_t_s_s((((((((0xAF00L || ((safe_rshift_func_uint16_t_u_s(((((*g_354) |= ((l_1460[3][3] , 0x5231CB85A3395538LL) && l_1421)) != 6L) , (*l_1392)), 10)) || (*g_690))) , (*l_1409)) & (*g_17)) > 0xF8L) , (void*)0) == (*g_969)) , 0xB4L), (*l_1392)))) != g_1461)) , l_1462)) , (*l_1392))) < 0xEFL) & 255UL), (*l_1409))) , (void*)0) == l_1463[4][1]) != (*g_690)) >= l_1404[4]) == g_105) | l_1465) & 0x7DL) < 0x1D8CL) <= l_1466) || 7L), 6)), 1L)) | (*g_17)))))) , 0x85FA5D4EF44A8C77LL)) != (***g_828))), g_107)) , (*l_1409)) != g_103) && 18446744073709551606UL), (-5L))), 0x23L));
                }
                for (g_304 = 0; (g_304 <= 3); g_304 += 1)
                { 
                    uint16_t l_1473[4];
                    int32_t l_1485 = (-1L);
                    int32_t l_1488 = (-8L);
                    int32_t l_1489 = 0x644AF8A5L;
                    uint16_t *l_1501 = (void*)0;
                    uint16_t *l_1502 = (void*)0;
                    uint16_t *l_1503 = &l_1473[3];
                    union U0 ***l_1515[6][2][7] = {{{(void*)0,&l_1337,&l_1337,(void*)0,&l_1337,&l_1337,&l_1337},{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337}},{{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337},{&l_1337,&l_1337,(void*)0,&l_1337,&l_1337,&l_1337,&l_1337}},{{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337},{&l_1337,&l_1337,(void*)0,&l_1337,&l_1337,&l_1337,&l_1337}},{{&l_1337,&l_1337,(void*)0,(void*)0,&l_1337,&l_1337,&l_1337},{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337}},{{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,(void*)0},{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337}},{{&l_1337,(void*)0,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337},{&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337,&l_1337}}};
                    union U0 ****l_1514 = &l_1515[0][0][5];
                    union U0 *****l_1513[5][5][5] = {{{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514},{(void*)0,&l_1514,&l_1514,(void*)0,&l_1514},{(void*)0,&l_1514,&l_1514,(void*)0,&l_1514},{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514},{(void*)0,(void*)0,(void*)0,&l_1514,&l_1514}},{{(void*)0,&l_1514,(void*)0,&l_1514,&l_1514},{(void*)0,&l_1514,&l_1514,&l_1514,(void*)0},{&l_1514,(void*)0,(void*)0,&l_1514,&l_1514},{(void*)0,&l_1514,&l_1514,(void*)0,&l_1514},{(void*)0,&l_1514,&l_1514,(void*)0,&l_1514}},{{&l_1514,&l_1514,(void*)0,&l_1514,&l_1514},{&l_1514,&l_1514,(void*)0,&l_1514,&l_1514},{&l_1514,&l_1514,(void*)0,&l_1514,(void*)0},{&l_1514,&l_1514,&l_1514,(void*)0,&l_1514},{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514}},{{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514},{&l_1514,(void*)0,&l_1514,(void*)0,&l_1514},{&l_1514,&l_1514,&l_1514,(void*)0,&l_1514},{&l_1514,&l_1514,(void*)0,(void*)0,&l_1514},{&l_1514,(void*)0,&l_1514,&l_1514,&l_1514}},{{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514},{&l_1514,&l_1514,&l_1514,(void*)0,&l_1514},{&l_1514,&l_1514,(void*)0,&l_1514,(void*)0},{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514},{&l_1514,&l_1514,&l_1514,&l_1514,&l_1514}}};
                    uint8_t l_1518 = 1UL;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1473[i] = 3UL;
                    (*l_1392) = ((*l_1409) & (l_1473[3] >= (safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s((((((*g_419) = 255UL) > (l_1472 = ((safe_mod_func_int64_t_s_s(l_1480, (--(*g_354)))) > (*g_17)))) || 9UL) ^ (safe_lshift_func_int16_t_s_u((**g_1363), 1))), l_1404[1])), 0x762DC78E4B5AF6CELL))));
                    g_1491++;
                    g_1516[0] = ((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((((((~l_1499) > (+(((++(*l_1503)) , ((((*g_17) ^ ((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((g_1341 , 1L), (((*g_690) ^= ((((l_1488 ^ ((((*l_1409) , ((((((((l_1511[0][0] = l_1510) != (void*)0) > l_1404[4]) , 0x86B3L) | (-10L)) != 0xC0613D9AL) | 0xEC29602BBBBB9739LL) & (*l_1392))) > (*g_961)) == g_377)) || g_1256) & 0xC10C7BA9L) || 0x62L)) && (*g_25)))), (*g_961))) >= 0xD7B6953268E5387DLL)) ^ g_1177) & (*l_1409))) , l_1512[1][0]))) < 8L) != (*g_17)) | g_377) || 0xFB30F4ECL), g_980[3])) == 1L), (*g_17))) , (void*)0);
                    l_1518--;
                }
            }
            for (l_1480 = 0; (l_1480 == 11); ++l_1480)
            { 
                int8_t l_1534 = 0L;
                int64_t *l_1535[6] = {&l_1480,(void*)0,(void*)0,&l_1480,(void*)0,(void*)0};
                int16_t ****l_1544 = &l_1541[1][0][5];
                int i;
                (*l_1409) = ((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u(0x19L)), 65535UL)) && (l_1472 = (((safe_sub_func_int32_t_s_s((-6L), ((*l_1409) | ((*g_25) = ((((*g_690) > (((((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(4294967287UL, (l_1404[4] | l_1480))) != l_1534), l_1534)), l_1534)) ^ (*g_1364)) == (*l_1409)) > 0x08L) & (*l_1409))) >= l_1487[2][5]) > 0xA4L))))) | l_1534) >= g_526)));
                (*l_1409) = (g_1232[0][0][0] , (safe_sub_func_int32_t_s_s((+((l_1534 & ((*l_1409) == (*l_1392))) || (safe_div_func_uint64_t_u_u((((*l_1544) = l_1541[1][0][5]) != ((safe_sub_func_uint64_t_u_u((safe_add_func_int8_t_s_s((l_1549 , ((safe_mod_func_int16_t_s_s((((&l_1549 != &l_1472) < l_1552) < (*l_1409)), (*l_1392))) | (*l_1409))), (*l_1392))), l_1553)) , (void*)0)), (*g_826))))), (*g_690))));
                return (*g_17);
            }
            if (l_1549)
                goto lbl_1554;
            (*g_25) |= ((-1L) & (*l_1409));
        }
        else
        { 
            uint64_t l_1555 = 9UL;
            return l_1555;
        }
    }
    (*l_1409) = (*g_1362);
    return (*g_17);
}



static int32_t * func_6(int16_t  p_7, int8_t * p_8, uint32_t  p_9)
{ 
    int32_t l_951 = 0xC3DE46A6L;
    int32_t l_952 = 0x65377C53L;
    int32_t l_953 = 0x00D09C18L;
    int32_t l_954[6][1] = {{(-1L)},{0xA6B3B13FL},{(-1L)},{(-1L)},{0xA6B3B13FL},{(-1L)}};
    uint8_t l_955 = 0xF6L;
    const int64_t l_978 = 0x77AB9605D252FECCLL;
    union U0 *l_1008 = &g_148;
    uint8_t *****l_1079 = &g_459[0];
    int64_t ***l_1109[7];
    int32_t l_1156 = 1L;
    uint64_t l_1168[6] = {8UL,8UL,8UL,8UL,8UL,8UL};
    int32_t *l_1236 = &g_128;
    int i, j;
    for (i = 0; i < 7; i++)
        l_1109[i] = &g_970;
    for (g_116 = 0; (g_116 >= 0); g_116 -= 1)
    { 
        uint8_t **l_945 = &g_419;
        int32_t l_946 = (-8L);
        int32_t *l_947 = &l_946;
        int32_t *l_948 = &g_128;
        int32_t *l_949 = (void*)0;
        int32_t *l_950[1];
        const int32_t *l_959 = (void*)0;
        const int32_t **l_958 = &l_959;
        int64_t *l_964 = &g_526;
        uint64_t l_975 = 0x5074FBEEA0EEC36CLL;
        int64_t l_977[3][3][6] = {{{0xDC490A530B50C172LL,1L,2L,0x1E6F3824917C87F0LL,2L,1L},{0xCB88480507E1AE3ELL,1L,(-10L),0x1E6F3824917C87F0LL,(-10L),1L},{0xDC490A530B50C172LL,1L,2L,0x1E6F3824917C87F0LL,2L,1L}},{{(-10L),(-1L),0x8C17919CAF1DF02FLL,1L,0x8C17919CAF1DF02FLL,(-1L)},{2L,(-1L),0L,1L,0L,(-1L)},{(-10L),(-1L),0x8C17919CAF1DF02FLL,1L,0x8C17919CAF1DF02FLL,(-1L)}},{{2L,(-1L),0L,1L,0L,(-1L)},{(-10L),(-1L),0x8C17919CAF1DF02FLL,1L,0x8C17919CAF1DF02FLL,(-1L)},{2L,(-1L),0L,1L,0L,(-1L)}}};
        uint32_t **l_999[1][7][1] = {{{&g_690},{&g_690},{&g_690},{&g_690},{&g_690},{&g_690},{&g_690}}};
        uint8_t l_1004 = 0x49L;
        uint64_t ***l_1020 = &g_353[2];
        uint64_t ****l_1019 = &l_1020;
        uint64_t *****l_1018 = &l_1019;
        uint16_t l_1033 = 65535UL;
        union U0 l_1071 = {0};
        uint8_t *** const **l_1074 = (void*)0;
        uint8_t *****l_1080 = &g_459[2];
        int32_t l_1092 = 0x0E39A510L;
        int64_t ****l_1135 = &l_1109[5];
        int32_t l_1145 = 6L;
        uint8_t * const *l_1212[2];
        uint8_t * const **l_1211 = &l_1212[1];
        uint8_t * const ***l_1210 = &l_1211;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_950[i] = &l_946;
        for (i = 0; i < 2; i++)
            l_1212[i] = &g_419;
        l_946 &= (l_945 != (void*)0);
        l_955++;
        (*g_960) = ((*l_958) = (void*)0);
        for (g_103 = 0; (g_103 <= 0); g_103 += 1)
        { 
            int64_t l_976 = 0x7A1C0D4EA13F1C81LL;
            uint16_t *l_979 = &g_980[3];
            int32_t l_1006 = 0x4FB74B8EL;
            union U0 *l_1010 = &g_148;
            int32_t l_1025 = 0L;
            int32_t l_1027 = (-1L);
            int32_t l_1028 = 0x9C3938D2L;
            int32_t l_1029 = 0xF115BFDEL;
            int32_t l_1030 = 3L;
            int32_t l_1031[3][4][5] = {{{0x9D156B16L,0xD5784D40L,(-1L),(-1L),0xD5784D40L},{0xDCC05D92L,0xD571297DL,0x77EAF19AL,0xDCC05D92L,1L},{0x8761F740L,0xD5784D40L,0L,0xD5784D40L,0x8761F740L},{0x77EAF19AL,(-1L),0xD571297DL,1L,(-1L)}},{{0x8761F740L,0L,0L,0x8761F740L,(-1L)},{0xDCC05D92L,(-1L),(-1L),(-1L),(-1L)},{0x9D156B16L,0x8761F740L,0x9D156B16L,(-1L),0x8761F740L},{(-1L),0xD571297DL,1L,(-1L),1L}},{{(-6L),(-6L),0L,0x8761F740L,0xD5784D40L},{0x77EAF19AL,0xDCC05D92L,1L,1L,0xDCC05D92L},{0xD5784D40L,0L,0x9D156B16L,0xD5784D40L,(-1L)},{(-1L),0xDCC05D92L,(-1L),0xDCC05D92L,(-1L)}}};
            int8_t l_1032 = (-4L);
            const uint8_t *l_1078[1];
            const uint8_t **l_1077 = &l_1078[0];
            const uint8_t ***l_1076 = &l_1077;
            const uint8_t ****l_1075 = &l_1076;
            const uint32_t *l_1082 = &g_377;
            const uint32_t ** const l_1081 = &l_1082;
            const int16_t l_1099 = 0L;
            int64_t ** const *l_1110 = (void*)0;
            const int32_t *l_1131[2][2][7] = {{{&l_1006,&l_953,&l_1006,&l_1006,&l_953,&l_1006,&l_1006},{&l_1029,&l_1029,&g_128,&l_1029,&l_1029,&g_128,&l_1029}},{{&l_953,&l_1006,&l_1006,&l_953,&l_1006,&l_1006,&l_953},{&l_1092,&l_1029,&l_1092,&l_1092,&l_1029,&l_1092,&l_1092}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1078[i] = (void*)0;
            if (((safe_lshift_func_uint16_t_u_u(((*l_979) = (((l_964 = l_964) == (void*)0) > ((g_26 < (!(((g_968[2][0] == g_969) , ((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((*g_17) = (((l_975 = 0xD10C9DA043739C43LL) & ((((*l_948) = ((*l_947) = (p_7 > l_976))) ^ p_9) == l_977[2][1][2])) , p_7)), g_145)), 4L)) < 0xA87A6728L)) , (*l_947)))) , l_978))), 13)) | p_7))
            { 
                uint32_t **l_997[3][1][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_690,&g_690,&g_690,&g_690,&g_690}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
                uint32_t ***l_998 = &l_997[2][0][2];
                int32_t l_1005 = 0L;
                const uint8_t l_1007[6][1] = {{0UL},{0UL},{8UL},{0UL},{0UL},{8UL}};
                uint8_t ** const l_1017[5] = {&g_419,&g_419,&g_419,&g_419,&g_419};
                int32_t l_1023 = 0x3041CE2EL;
                int32_t l_1024 = 4L;
                int32_t l_1026[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
                int i, j, k;
                (*l_947) = ((safe_lshift_func_int16_t_s_u((safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((0xB85A3D7CL >= ((p_9 < (safe_div_func_int8_t_s_s((((safe_add_func_uint64_t_u_u(p_9, ((safe_lshift_func_uint8_t_u_s(l_953, 5)) != ((((((*l_998) = l_997[2][0][2]) == l_999[0][1][0]) != (safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((((l_1006 &= ((((((p_7 , l_978) || l_976) && l_1004) , l_976) <= l_1005) != 0x09F0D42D0FD9BE81LL)) | 0xD0L) < l_1007[4][0]), p_7)) == 1UL), g_138))) ^ 0xF6L) == p_7)))) != g_26) , (-1L)), (*g_17)))) >= p_9)), (*g_690))), 14)), l_1005)), p_9)) <= l_953);
                for (g_210 = 0; (g_210 <= 0); g_210 += 1)
                { 
                    union U0 **l_1009 = &g_542[1];
                    (*l_1009) = l_1008;
                    (*l_1009) = l_1010;
                    if (p_7)
                        continue;
                    l_954[0][0] = (0xA581D525L <= 0UL);
                }
                l_1023 &= (safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s((1L || ((void*)0 == l_1017[2])), (l_1018 != ((*l_1008) , g_885)))), (safe_add_func_uint16_t_u_u((((l_1005 = l_1006) < g_48) ^ l_951), l_1007[4][0]))));
                l_1033++;
            }
            else
            { 
                uint64_t l_1036 = 0UL;
                uint32_t l_1052[5][3][5] = {{{0x8D1643ACL,4294967295UL,0x8D1643ACL,4294967295UL,0x8D1643ACL},{1UL,0xB96C12A9L,0xB96C12A9L,1UL,1UL},{0xAE84FBAAL,4294967295UL,0xAE84FBAAL,4294967295UL,0xAE84FBAAL}},{{1UL,1UL,0xB96C12A9L,0xB96C12A9L,1UL},{0x8D1643ACL,4294967295UL,0x8D1643ACL,4294967295UL,0x8D1643ACL},{1UL,0xB96C12A9L,0xB96C12A9L,1UL,1UL}},{{0xAE84FBAAL,4294967295UL,0xAE84FBAAL,4294967295UL,0xAE84FBAAL},{1UL,1UL,0xB96C12A9L,0xB96C12A9L,1UL},{0x8D1643ACL,4294967295UL,0x8D1643ACL,4294967295UL,0x8D1643ACL}},{{1UL,0xB96C12A9L,0xB96C12A9L,1UL,1UL},{0xAE84FBAAL,4294967295UL,0xAE84FBAAL,4294967295UL,0xAE84FBAAL},{1UL,1UL,0xB96C12A9L,0xB96C12A9L,1UL}},{{0x8D1643ACL,4294967295UL,0x8D1643ACL,4294967295UL,0x8D1643ACL},{1UL,0xB96C12A9L,0xB96C12A9L,1UL,1UL},{0xAE84FBAAL,4294967295UL,0xAE84FBAAL,4294967295UL,0xAE84FBAAL}}};
                int32_t l_1059[2];
                uint8_t *** const *l_1073 = (void*)0;
                uint8_t *** const **l_1072 = &l_1073;
                uint64_t *****l_1111 = &l_1019;
                int64_t **l_1112[7] = {&l_964,&l_964,&l_964,&l_964,&l_964,&l_964,&l_964};
                int8_t l_1113 = 0L;
                int32_t **l_1128 = (void*)0;
                int32_t **l_1129 = (void*)0;
                int32_t **l_1130 = &l_949;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1059[i] = 0L;
                --l_1036;
                for (g_107 = 0; (g_107 <= 0); g_107 += 1)
                { 
                    uint32_t l_1040[3][5][5] = {{{0x80A44D81L,1UL,0xEEB9E4A1L,4294967295UL,0x20E791D7L},{8UL,0x57962160L,8UL,0xE0C08CBCL,0xF7A5DB7DL},{7UL,0x004C4B24L,0x20E791D7L,0x004C4B24L,7UL},{8UL,0UL,0x57962160L,1UL,0x57962160L},{0x80A44D81L,0x38DDB433L,0x20E791D7L,0xE38D9C4AL,0x368F7CAEL}},{{0UL,8UL,8UL,0UL,0x57962160L},{0xD87C5A06L,0xE38D9C4AL,0xEEB9E4A1L,0x8BE57EC1L,7UL},{0x57962160L,8UL,0xE0C08CBCL,0xF7A5DB7DL,0xF7A5DB7DL},{0x3291B44AL,0x38DDB433L,0x3291B44AL,0x8BE57EC1L,0x20E791D7L},{1UL,0UL,0xF7A5DB7DL,0UL,1UL}},{{0x3291B44AL,0x004C4B24L,0x80A44D81L,0xE38D9C4AL,0x80A44D81L},{0x57962160L,0x57962160L,0xF7A5DB7DL,1UL,4294967288UL},{0xD87C5A06L,1UL,0x3291B44AL,0x004C4B24L,0x80A44D81L},{0UL,1UL,0xE0C08CBCL,0xE0C08CBCL,1UL},{0x80A44D81L,1UL,0xEEB9E4A1L,4294967295UL,0x20E791D7L}}};
                    uint16_t *l_1047 = &l_1033;
                    int32_t l_1050 = 0x5524DF1CL;
                    int32_t l_1051 = 0L;
                    int i, j, k;
                    (*l_958) = func_35((((((!(l_1040[1][2][1] = 0x44L)) && (((((l_954[0][0] = (((void*)0 == &g_824[(g_116 + 5)][g_103][(g_103 + 1)]) & (safe_rshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u(((*l_1047) &= ((*l_979)--)), 0x461EL)) || 0x1EF8L), 14)))) == (safe_lshift_func_uint8_t_u_s((((l_952 < p_9) < g_811) || 0L), l_1006))) , (*l_1008)) , p_7) , 6UL)) & p_9) | p_9) != l_1031[2][3][4]), l_951, (*g_419));
                    l_1052[0][2][4]++;
                    (*l_958) = func_35((*g_17), (((((*g_690) || ((safe_mod_func_int16_t_s_s(((((l_1059[0] = g_644) > p_7) >= ((*g_690) = (*g_690))) <= ((safe_rshift_func_int8_t_s_u(l_954[1][0], 6)) > (l_1031[2][3][1] = (*g_17)))), p_9)) & g_128)) , 0x8AL) == 0xC8L) != p_7), p_9);
                    (*l_958) = (void*)0;
                }
                l_1031[2][0][1] &= ((safe_div_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(0xBE8EC5D78CAC7EE3LL, ((((p_9 >= (((safe_rshift_func_int16_t_s_s(((0xFD9929AFF6E522A3LL == (((safe_lshift_func_uint16_t_u_s(((!(((l_1071 , g_5) , ((l_1074 = l_1072) != (l_1080 = (((l_1071 , l_1075) != (void*)0) , l_1079)))) || l_1036)) <= (-7L)), 10)) | p_7) ^ (-1L))) != l_1028), g_138)) , l_1059[0]) & 0xDF36E1F90A4A91C9LL)) && 0x67DCAE02L) , l_1081) == (void*)0))) , (*g_17)), 0xFCL)) , (*l_948));
                if ((safe_div_func_uint16_t_u_u((((((*l_979) |= ((safe_add_func_uint32_t_u_u(1UL, (p_7 != (safe_add_func_int32_t_s_s(((*l_948) = (safe_div_func_uint64_t_u_u(((((+0xC87BD2B9L) != p_9) && (l_1092 | (8L && (((*l_947) ^= p_7) | (-1L))))) , p_7), l_1031[0][1][2]))), p_7))))) | (*g_17))) >= l_1032) , (void*)0) != (*l_1074)), 0xF934L)))
                { 
                    uint64_t l_1104[4];
                    int64_t ***l_1107 = &g_970;
                    int64_t ****l_1108[5] = {&l_1107,&l_1107,&l_1107,&l_1107,&l_1107};
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1104[i] = 0xC2A93833D904C9C6LL;
                    (*l_948) &= ((safe_mod_func_uint64_t_u_u(p_7, (safe_mod_func_int32_t_s_s(l_1025, ((*g_690) = (safe_div_func_int64_t_s_s(l_1099, (*g_354)))))))) & ((safe_lshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s(l_1104[0], ((safe_sub_func_int32_t_s_s((2L == (((((l_1109[5] = l_1107) != l_1110) , p_7) , g_885) != l_1111)), p_7)) > 0x17826E36D399545DLL))), 1)) < l_1030));
                    (*l_948) = ((((((*l_947) || (*g_17)) , ((**l_1111) == (void*)0)) > (l_1104[3] | 0x28L)) ^ ((((l_1112[1] == (*g_969)) , (-3L)) > l_1113) , 0UL)) , (-10L));
                }
                else
                { 
                    union U0 l_1122 = {0};
                    int64_t * volatile * volatile * volatile *l_1124 = &g_968[2][0];
                    int64_t * volatile * volatile * volatile **l_1123 = &l_1124;
                    (*l_947) = ((safe_add_func_uint16_t_u_u(l_955, ((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(p_7, 65535UL)), 1)) , l_1113))) ^ ((((safe_mul_func_uint8_t_u_u((l_1122 , ((((0x527D56E357511F27LL > p_9) , 1L) && l_1031[1][1][3]) , p_7)), 0L)) , 0x1C18FB594B912FE8LL) == (*l_948)) | 0L));
                    (*l_1123) = &g_968[2][0];
                }
                (*g_633) = ((*l_1130) = func_35((((*g_17) = p_7) , ((0x68FFL < 8UL) <= ((!((*l_1008) , (*l_947))) && 5L))), (((l_953 = (((*g_690)--) <= 0x7D945E27L)) >= 0x2F22F3ABAE613642LL) > p_9), p_7));
            }
            for (g_107 = 0; (g_107 <= 0); g_107 += 1)
            { 
                int64_t ****l_1137 = &g_969;
                int64_t *****l_1136 = &l_1137;
                int64_t l_1142 = 1L;
                int32_t l_1143 = (-1L);
                int32_t l_1144[6][6] = {{8L,0x2775B66EL,0x68B56D17L,0x2775B66EL,8L,0x1A104D4DL},{0x2775B66EL,8L,0x1A104D4DL,0x1A104D4DL,8L,0x2775B66EL},{(-1L),0x2775B66EL,3L,8L,3L,0x2775B66EL},{3L,(-1L),0x1A104D4DL,0x68B56D17L,0x68B56D17L,0x1A104D4DL},{3L,3L,0x68B56D17L,8L,(-3L),8L},{(-1L),3L,(-1L),0x1A104D4DL,0x68B56D17L,0x68B56D17L}};
                uint32_t l_1146 = 0xF216B85EL;
                int i, j;
                l_1131[1][0][2] = (*g_960);
                (*l_958) = func_35(p_7, p_9, ((safe_lshift_func_uint8_t_u_u(((void*)0 != &g_479), 4)) , (safe_unary_minus_func_int64_t_s((((*l_979) |= (l_1135 == ((*l_1136) = (void*)0))) ^ ((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_9, 7)), l_1142)) , g_145))))));
                ++l_1146;
                if ((*l_947))
                    break;
            }
        }
        for (l_1092 = 0; (l_1092 >= 0); l_1092 -= 1)
        { 
            const uint16_t l_1151 = 65531UL;
            union U0 l_1165 = {0};
            int32_t l_1166 = 0xBB7FF10EL;
            int64_t *l_1175 = &g_526;
            const uint64_t ****l_1188 = (void*)0;
            int64_t *** const l_1195 = &g_970;
            int32_t l_1196 = 0L;
            uint32_t l_1214 = 0x35AD0346L;
            int32_t l_1225 = 8L;
            int32_t l_1226[2][5];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1226[i][j] = 0x9EAF6723L;
            }
            for (l_955 = 0; (l_955 <= 0); l_955 += 1)
            { 
                uint16_t l_1157 = 0x9EFCL;
                int64_t **l_1163 = &l_964;
                uint32_t *l_1164[3];
                uint16_t l_1167 = 1UL;
                int32_t l_1179 = 4L;
                int32_t l_1180 = 0x3BE1EFDDL;
                int32_t l_1182[4] = {3L,3L,3L,3L};
                uint8_t l_1183 = 0x75L;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1164[i] = &g_5;
                if (((-8L) != ((safe_add_func_uint16_t_u_u(l_1151, (safe_mul_func_int16_t_s_s(((((safe_mod_func_int64_t_s_s(l_1156, ((((l_1157 > (safe_add_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((l_1166 = (safe_sub_func_int64_t_s_s((l_1163 == (l_1165 , l_1163)), p_7))))), l_1167))) == p_7) , l_1157) && p_9))) , 0x5EL) , 0x6CL) || l_1166), p_7)))) || l_1168[1])))
                { 
                    int64_t *l_1174 = (void*)0;
                    int8_t *l_1176 = &g_1177;
                    int32_t **l_1178 = &g_25;
                    (*l_958) = ((*l_1178) = (((65530UL & ((safe_rshift_func_uint16_t_u_s((l_1157 < ((((&l_1163 == &g_970) | (l_1167 && (safe_unary_minus_func_int64_t_s((((*g_690) , (((*l_1176) = ((*g_17) &= ((l_1174 != l_1175) || 18446744073709551610UL))) & p_7)) | 1L))))) , (*g_690)) > (*g_690))), 15)) , 1L)) || 0x17D1L) , l_1164[1]));
                    ++l_1183;
                    if ((**l_1178))
                        break;
                    l_1188 = &g_824[0][0][2];
                    (*l_958) = (func_76((**l_1178), l_1178, ((*l_1008) , (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u(l_1156, p_9)) , (2L < (safe_sub_func_uint16_t_u_u(0x16C2L, p_7)))), 3)))) , (void*)0);
                }
                else
                { 
                    l_1196 = ((*l_948) ^= (((*l_1135) = &g_970) == l_1195));
                }
                (*l_948) = ((safe_mod_func_uint32_t_u_u(((void*)0 != (*l_1135)), p_9)) <= ((*l_947) ^ ((p_7 ^ ((g_377 , (4294967295UL || p_9)) ^ 0x3B4EL)) != 0x89D0L)));
                for (l_975 = 0; (l_975 <= 0); l_975 += 1)
                { 
                    uint8_t ****l_1209 = &g_460[2];
                    uint8_t * const ****l_1213 = &l_1210;
                    int32_t l_1215 = 0L;
                    l_1196 ^= ((*l_947) = (l_1215 = (((void*)0 != &l_1033) , (l_1214 = (!(~((safe_mul_func_int16_t_s_s(((p_9 <= 0x1134L) >= (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((*l_947), (safe_rshift_func_uint16_t_u_s((g_980[3] = (((*l_1079) = l_1209) != ((*l_1213) = l_1210))), 8)))), l_954[0][0]))), 1L)) , p_9)))))));
                    (*l_958) = &l_1182[2];
                }
            }
            (*l_958) = func_35(l_953, (((((*l_964) |= (safe_div_func_uint64_t_u_u(18446744073709551615UL, (g_304 , (safe_mul_func_uint16_t_u_u(p_7, l_1166)))))) & ((l_952 = (++(*****l_1080))) , p_7)) , func_35((p_7 && p_7), g_304, l_1151)) != &l_1196), l_1196);
            for (g_107 = 0; (g_107 <= 0); g_107 += 1)
            { 
                int64_t l_1222 = 1L;
                int32_t l_1224 = 0xE686B839L;
                --g_1227;
                (*g_576) = &l_1224;
                (*l_948) &= (l_954[0][0] &= ((-6L) != (safe_lshift_func_uint16_t_u_s((((g_1232[0][0][0] == (((safe_mul_func_int8_t_s_s(l_1168[1], p_7)) == (((+((*g_25) == l_951)) >= 6UL) <= p_7)) <= (*g_25))) > l_953) && 1UL), 6))));
            }
        }
    }
    return l_1236;
}



static int16_t  func_12(int8_t * const  p_13, int8_t * p_14, int16_t  p_15, const int32_t  p_16)
{ 
    uint32_t l_939 = 0xB5CDD034L;
    int32_t l_942 = 0xD5F24854L;
    int32_t *l_944[4][7] = {{&g_26,&g_26,&g_26,&g_26,(void*)0,&g_26,&g_116},{&g_116,&g_26,(void*)0,&g_26,&g_26,&g_26,&g_26},{&g_26,(void*)0,&g_26,&g_128,(void*)0,&g_26,&g_26},{&g_128,&g_26,(void*)0,(void*)0,&g_116,(void*)0,(void*)0}};
    int i, j;
    for (g_122 = 0; (g_122 == 27); g_122 = safe_add_func_int8_t_s_s(g_122, 5))
    { 
        uint8_t l_936 = 0UL;
        int32_t *l_937 = &g_128;
        int32_t *l_938 = &g_128;
        if (l_936)
            break;
        for (g_26 = 0; g_26 < 6; g_26 += 1)
        {
            g_459[g_26] = &g_460[1];
        }
        --l_939;
    }
    (*g_127) = (l_942 = p_15);
    return g_138;
}



static int8_t * func_20(int8_t * p_21, uint32_t  p_22, int32_t * p_23)
{ 
    int8_t l_27[6] = {1L,1L,1L,1L,1L,1L};
    int32_t l_28 = 0x01EB64D0L;
    int32_t l_44 = 0xDC4505AFL;
    int32_t *l_262 = (void*)0;
    uint8_t *l_269[4];
    uint8_t **l_268 = &l_269[2];
    uint8_t ***l_267 = &l_268;
    int32_t l_324 = 6L;
    int32_t l_326 = 0xCD418067L;
    int32_t l_327 = 1L;
    int8_t l_329 = 0x4AL;
    int32_t l_331 = 0xC9240290L;
    int32_t l_333 = (-1L);
    int32_t l_334 = 0x8B644DA4L;
    int32_t l_335 = 1L;
    int32_t l_338 = 3L;
    uint64_t *l_350 = (void*)0;
    uint64_t **l_349 = &l_350;
    int16_t l_430 = 0x9D35L;
    int32_t l_451 = 0x88BBBB06L;
    uint8_t l_487 = 0x6DL;
    int8_t l_516 = 1L;
    const uint16_t l_673 = 65532UL;
    int8_t l_702[3][5];
    int64_t l_757 = 0x799E7A77398B35ABLL;
    int16_t l_759 = 0x420DL;
    int32_t *l_768 = &g_116;
    int64_t *l_770 = &g_526;
    int64_t **l_769 = &l_770;
    union U0 l_784 = {0};
    int64_t l_853 = 0xA2A0A986CEE91561LL;
    uint64_t l_880 = 18446744073709551615UL;
    int i, j;
    for (i = 0; i < 4; i++)
        l_269[i] = &g_105;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
            l_702[i][j] = 0xFBL;
    }
    for (p_22 = 0; (p_22 <= 5); p_22 += 1)
    { 
        int64_t l_31 = 0L;
        uint32_t l_32[7][7][5] = {{{18446744073709551615UL,0x38D03D8EL,18446744073709551614UL,0x4DDBB7A2L,0x2E882408L},{0xA4C63829L,0xA8A7E8B7L,18446744073709551610UL,18446744073709551615UL,0x98071081L},{0xBEC151D1L,9UL,0x0486D4D4L,1UL,0x52F093D7L},{0xA7412631L,0x199ED189L,0x939EFD91L,18446744073709551615UL,18446744073709551615UL},{4UL,1UL,0x255BB5FBL,1UL,1UL},{0x14A9C79EL,1UL,1UL,0x57B17B4DL,0xA7412631L},{0xD3351F4AL,18446744073709551615UL,18446744073709551615UL,0x9B1000BAL,0xE2CCF58DL}},{{0x2FF5FF74L,1UL,1UL,0x11ACA8B1L,18446744073709551606UL},{0x11ACA8B1L,0xFC71010FL,0xA84B505DL,1UL,0x320525C7L},{0x264A3A20L,1UL,8UL,0x285F402BL,4UL},{0x264A3A20L,0x98071081L,0x80095520L,0x78CD908FL,4UL},{0x11ACA8B1L,18446744073709551615UL,0x2E882408L,0x255BB5FBL,0x54824FF2L},{0x2FF5FF74L,0xD3351F4AL,18446744073709551615UL,9UL,1UL},{0xD3351F4AL,18446744073709551614UL,18446744073709551615UL,0x5F036206L,18446744073709551613UL}},{{0x14A9C79EL,6UL,0xA7412631L,1UL,0x5F036206L},{4UL,2UL,8UL,0xE2CCF58DL,6UL},{0xA7412631L,5UL,1UL,18446744073709551615UL,1UL},{0xBEC151D1L,0UL,1UL,0UL,0xBEC151D1L},{0xA4C63829L,1UL,0xBEC151D1L,0xD1456014L,0xA8A7E8B7L},{18446744073709551615UL,0x6C79A83AL,0x54824FF2L,8UL,18446744073709551606UL},{18446744073709551615UL,0xDDC4EA3CL,0x7338D581L,1UL,0xA8A7E8B7L}},{{5UL,8UL,18446744073709551613UL,0xC298C245L,0xBEC151D1L},{0xA8A7E8B7L,18446744073709551610UL,18446744073709551615UL,0x98071081L,1UL},{0xA5493A50L,18446744073709551615UL,0x98071081L,0xA8A7E8B7L,6UL},{18446744073709551615UL,0xBEC151D1L,0x7867A7BFL,0x499C77E2L,0x5F036206L},{0x7867A7BFL,18446744073709551615UL,18446744073709551606UL,0x9A5C1B09L,18446744073709551613UL},{18446744073709551615UL,0x4DDBB7A2L,0x5F036206L,0x08A84A00L,1UL},{0xF3A6950EL,0x5BCD5918L,0x38D03D8EL,0UL,0x54824FF2L}},{{0UL,18446744073709551615UL,0x88DFEF28L,0x54824FF2L,4UL},{1UL,0x2E3979D7L,0x11ACA8B1L,1UL,4UL},{9UL,0xC298C245L,0x6BB64548L,1UL,0x320525C7L},{0x38D03D8EL,1UL,0x199ED189L,0x54824FF2L,18446744073709551606UL},{8UL,0xF997EC53L,0x9B1000BAL,0UL,0xE2CCF58DL},{0x6C79A83AL,0xA4C63829L,0UL,0x08A84A00L,0xA7412631L},{1UL,0x29EFCF39L,0x14A9C79EL,0x9A5C1B09L,18446744073709551606UL}},{{0x54824FF2L,18446744073709551615UL,18446744073709551606UL,0x2E3979D7L,0xC298C245L},{0x199ED189L,0x80095520L,0x6BB64548L,0x7867A7BFL,0x54824FF2L},{0xB1EC6C04L,0x52F093D7L,0x5F036206L,0x9B1000BAL,0x9B1000BAL},{0xA4C63829L,0x2FF5FF74L,0xA4C63829L,0UL,1UL},{0xFC71010FL,1UL,0UL,0x78CD908FL,0x48BBE26BL},{0xE27DFDEEL,18446744073709551610UL,6UL,18446744073709551615UL,0xA9286DF4L},{1UL,1UL,0UL,0x48BBE26BL,0x11ACA8B1L}},{{18446744073709551615UL,0x88DFEF28L,0xA4C63829L,1UL,18446744073709551615UL},{0UL,0x5BCD5918L,0x5F036206L,1UL,8UL},{0x29EFCF39L,18446744073709551615UL,0x6BB64548L,2UL,0xD1456014L},{0xF997EC53L,18446744073709551615UL,18446744073709551606UL,0xCA6696B4L,18446744073709551615UL},{0x5F036206L,1UL,0x2E882408L,9UL,0x499C77E2L},{0x9B1000BAL,6UL,0x939EFD91L,0x60DEEA39L,0x57B17B4DL},{0x48BBE26BL,0xA9286DF4L,5UL,0x88DFEF28L,0x38D03D8EL}}};
        int32_t *l_47 = &l_44;
        int32_t l_150 = (-5L);
        int32_t l_289 = 0xA6240548L;
        int32_t l_291 = 0x75412C39L;
        int8_t l_299[6][6][4] = {{{0xC1L,4L,1L,0L},{0xDDL,0xD9L,0xBAL,(-10L)},{0xCFL,0x08L,0xC1L,0xE4L},{5L,0xBAL,0x08L,0x08L},{0x31L,0x31L,0x13L,0xDDL},{(-2L),0xA9L,0xC1L,0xBAL}},{{1L,0x87L,0x75L,0xC1L},{0xDDL,0x87L,1L,0xBAL},{0x87L,0xA9L,5L,0xDDL},{0x08L,0x31L,(-1L),0x08L},{4L,0xBAL,0xBDL,0xE4L},{0x87L,0x08L,1L,(-10L)}},{{0x75L,0xD9L,0x75L,0L},{0xCFL,4L,0x29L,0xE4L},{(-2L),6L,0x08L,4L},{(-1L),0x31L,0x08L,0x75L},{(-2L),0x4DL,0x29L,0xBAL},{0xCFL,0xC1L,0x75L,0x87L}},{{0x75L,0x87L,1L,6L},{0x87L,0x4DL,0xBDL,0xDDL},{4L,(-1L),(-1L),4L},{0x08L,0xBAL,5L,0x67L},{0x87L,4L,1L,(-10L)},{0xDDL,0L,0x75L,(-10L)}},{{1L,4L,0xC1L,0x67L},{(-2L),0xBAL,0x13L,4L},{0x31L,(-1L),0x08L,0xDDL},{5L,0x4DL,0xC1L,6L},{0xCFL,0x87L,0xBAL,0x87L},{0xDDL,0xC1L,1L,0xBAL}},{{0x4DL,1L,0xBAL,0L},{(-1L),0L,(-10L),(-1L)},{(-1L),0x13L,0xBAL,0xA9L},{0x4DL,(-1L),0xBDL,0x29L},{6L,0x67L,0xBAL,0xC1L},{5L,0L,0x4DL,0xA9L}}};
        int32_t l_303 = (-1L);
        int32_t l_320 = 0xC78C1057L;
        int32_t l_321 = 0xF7FBA5C3L;
        int32_t l_322 = 3L;
        int32_t l_323 = 0x91A50DC0L;
        int32_t l_325 = 1L;
        int32_t l_328 = (-2L);
        int32_t l_330 = 0x79ECDA79L;
        int32_t l_332 = 0xA4D006B9L;
        int32_t l_336 = 0x4A519DD2L;
        int32_t l_337[7][1];
        uint16_t l_361 = 6UL;
        uint32_t *l_376 = &g_377;
        int16_t *l_383 = &g_145;
        uint8_t **l_410 = &l_269[3];
        uint8_t *** const l_409 = &l_410;
        uint8_t *** const *l_408 = &l_409;
        uint16_t l_438 = 3UL;
        int32_t l_489 = 0L;
        int32_t l_518[3][2];
        uint64_t *l_610 = &g_210;
        uint32_t l_614 = 0x25237769L;
        uint8_t *l_652 = &l_487;
        union U0 *l_659 = &g_148;
        uint16_t l_719 = 65529UL;
        int32_t l_752 = 0L;
        int32_t *l_791 = &l_321;
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 1; j++)
                l_337[i][j] = (-3L);
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_518[i][j] = 0x826B7294L;
        }
        for (g_26 = 5; (g_26 >= 0); g_26 -= 1)
        { 
            int32_t l_30 = (-7L);
            for (g_5 = 0; (g_5 <= 5); g_5 += 1)
            { 
                int32_t *l_29[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_29[i] = (void*)0;
                l_32[1][6][1]--;
            }
        }
    }
    for (l_516 = 1; (l_516 >= 0); l_516 -= 1)
    { 
        return &g_18;
    }
    for (l_333 = 0; (l_333 < (-9)); l_333--)
    { 
        int32_t l_801[7] = {0L,0L,0L,0L,0L,0L,0L};
        int32_t l_802[5][1];
        int16_t l_804 = 0xC9BEL;
        int8_t *l_813 = &l_516;
        int32_t l_848 = 0x7D2B5CF9L;
        uint32_t l_857 = 0x73199422L;
        int32_t **l_873 = &l_262;
        uint64_t ***l_884 = &l_349;
        uint64_t ****l_883[6];
        int32_t l_928[3][6] = {{0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL},{0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL},{0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL,0xD98B74C5L,0x692B646BL}};
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_802[i][j] = (-1L);
        }
        for (i = 0; i < 6; i++)
            l_883[i] = &l_884;
        if ((((g_794 = g_794) == (void*)0) && ((void*)0 == &g_353[1])))
        { 
            uint16_t l_805 = 0UL;
            uint32_t l_809 = 0xFECE996CL;
            int32_t l_831 = 0x2897FD8CL;
            int32_t l_833 = (-7L);
            int32_t l_839 = (-1L);
            int32_t l_840 = (-2L);
            int32_t l_849 = 0x53B3993AL;
            int32_t l_850 = (-9L);
            int32_t l_851 = 0xDA1F29BAL;
            int32_t l_852 = 0x257D5903L;
            int32_t l_854 = 0L;
            int32_t l_855 = 0x74D23959L;
            int32_t l_856[1];
            int i;
            for (i = 0; i < 1; i++)
                l_856[i] = 0x2F258BDBL;
            for (g_103 = 25; (g_103 <= 39); g_103++)
            { 
                int32_t **l_798[2];
                int16_t l_803 = 0xE00DL;
                int64_t l_808 = 0xA551E885265154DFLL;
                uint8_t **l_810[1][1];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_798[i] = &l_262;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_810[i][j] = (void*)0;
                }
                p_23 = p_23;
                for (l_338 = 0; (l_338 < (-13)); l_338 = safe_sub_func_uint64_t_u_u(l_338, 7))
                { 
                    ++l_805;
                }
                if ((**g_576))
                    continue;
                if ((7UL & (((l_809 &= (l_808 != ((*l_770) = (l_802[2][0] &= ((*l_768) = g_145))))) , g_644) != ((void*)0 == l_810[0][0]))))
                { 
                    volatile uint16_t l_812[4] = {65526UL,65526UL,65526UL,65526UL};
                    int i;
                    l_812[0] = g_811;
                    if (l_812[0])
                        continue;
                    return p_21;
                }
                else
                { 
                    (*g_633) = &l_802[0][0];
                }
                return &g_18;
            }
            for (l_759 = 13; (l_759 < 4); --l_759)
            { 
                uint8_t l_821 = 0xCEL;
                int32_t l_836 = 0x1DA05545L;
                int32_t l_838 = 1L;
                int32_t l_841 = 0L;
                uint32_t l_842 = 1UL;
                int32_t *l_845 = &l_327;
                int32_t *l_846 = (void*)0;
                int32_t *l_847[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_847[i] = &l_338;
                for (g_377 = 0; (g_377 != 56); g_377 = safe_add_func_int16_t_s_s(g_377, 4))
                { 
                    int32_t **l_819 = (void*)0;
                    int32_t **l_820 = &l_262;
                    const uint64_t ****l_827 = &g_824[4][0][2];
                    int32_t l_832 = 5L;
                    int32_t *l_834 = (void*)0;
                    int32_t *l_835[5][1];
                    int16_t l_837 = 0x8D20L;
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_835[i][j] = &l_833;
                    }
                    p_23 = p_23;
                    (*l_820) = (void*)0;
                    if (l_821)
                        break;
                    (*g_25) &= (safe_sub_func_int8_t_s_s((*l_768), ((g_828 = ((*l_827) = g_824[0][0][2])) != (((*g_690)--) , &g_353[2]))));
                    --l_842;
                }
                l_857++;
                (*g_860) = (*g_606);
            }
        }
        else
        { 
            int16_t l_864[1][2];
            int32_t l_881 = (-10L);
            int16_t *l_888 = &l_430;
            uint64_t l_904[5][5] = {{2UL,0x72F0A542B4A5BF34LL,0x72F0A542B4A5BF34LL,2UL,0x72F0A542B4A5BF34LL},{0x5845710F206D5C84LL,0x5845710F206D5C84LL,1UL,0x5845710F206D5C84LL,0x5845710F206D5C84LL},{0x72F0A542B4A5BF34LL,2UL,0x72F0A542B4A5BF34LL,0x72F0A542B4A5BF34LL,2UL},{0x5845710F206D5C84LL,0xF44712C01416C448LL,0xF44712C01416C448LL,0x5845710F206D5C84LL,0xF44712C01416C448LL},{2UL,2UL,0x8E614A898782757ALL,2UL,2UL}};
            uint32_t l_905 = 0UL;
            uint16_t *l_906[4] = {&g_103,&g_103,&g_103,&g_103};
            union U0 l_907 = {0};
            int32_t *l_908[4][5][2];
            uint16_t l_920 = 9UL;
            uint8_t l_927 = 0UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_864[i][j] = 0x6D75L;
            }
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_908[i][j][k] = &l_802[0][0];
                }
            }
            if (((~(safe_add_func_uint8_t_u_u((((**l_769) ^= (*l_768)) != (*g_826)), l_864[0][1]))) , (safe_add_func_int64_t_s_s(g_377, 7UL))))
            { 
                if ((*p_23))
                    break;
            }
            else
            { 
                union U0 * const *l_879[2][4][3] = {{{(void*)0,(void*)0,&g_542[0]},{(void*)0,&g_542[0],&g_542[0]},{&g_542[0],&g_542[1],&g_542[1]},{(void*)0,&g_542[0],(void*)0}},{{(void*)0,&g_542[0],&g_542[1]},{&g_542[0],&g_542[0],&g_542[0]},{&g_542[0],&g_542[0],&g_542[0]},{&g_542[0],&g_542[0],&g_542[1]}}};
                uint64_t *l_882 = &g_210;
                uint64_t *****l_886 = (void*)0;
                uint64_t *****l_887 = &l_883[3];
                int i, j, k;
                (*l_768) = ((safe_sub_func_int64_t_s_s((*l_768), ((*l_882) = ((g_526 = (p_22 | (p_22 <= ((safe_sub_func_uint8_t_u_u((((safe_mod_func_int16_t_s_s((((((*g_354) = (((void*)0 != l_873) , (p_22 | (+(((safe_add_func_uint32_t_u_u(((*g_690)++), ((*p_23) |= ((((void*)0 != l_879[1][1][2]) , p_22) ^ 1L)))) < l_880) < l_881))))) < p_22) & p_22) , p_22), 5UL)) , p_22) > 1UL), p_22)) , p_22)))) != 0xC254D86C64E0E0C0LL)))) | (*l_768));
                (*l_887) = l_883[0];
                if ((*p_23))
                    continue;
            }
            (*g_25) = ((((*l_888) &= g_811) > (1UL >= ((((safe_mod_func_int16_t_s_s((+(&g_479 != p_23)), (l_802[0][0] |= (((safe_lshift_func_int16_t_s_u(0xB18BL, ((safe_lshift_func_int8_t_s_u((-1L), 2)) && ((((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s(0x36L, l_904[0][4])), p_22)), l_905)), 0x611CL)) || l_864[0][1]) , (void*)0) == (void*)0)))) < (*g_17)) ^ l_881)))) , 0x8C03B446L) , l_907) , p_22))) ^ (*g_690));
            g_909--;
            l_928[1][3] &= (((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(p_22, ((*l_813) = ((*g_17) = (*g_17))))), ((*p_23) && (safe_mod_func_int8_t_s_s((l_920 != (safe_lshift_func_uint16_t_u_u(((*l_768) = p_22), 11))), p_22))))), 7)) < (safe_mod_func_int32_t_s_s((l_802[0][0] = (safe_lshift_func_uint8_t_u_s(0xC5L, p_22))), 2L))) & l_927);
        }
        (*p_23) |= (((*g_690) = (&l_349 == &g_825)) , (+p_22));
        return p_21;
    }
    return &g_18;
}



static int32_t * func_35(int8_t  p_36, int16_t  p_37, uint8_t  p_38)
{ 
    int32_t *l_45 = (void*)0;
    return l_45;
}



static uint8_t  func_41(int64_t  p_42, uint64_t  p_43)
{ 
    return p_43;
}



static uint32_t  func_69(int32_t  p_70, int16_t  p_71, const uint64_t  p_72, uint64_t  p_73)
{ 
    uint8_t l_84 = 0UL;
    int32_t **l_87 = &g_25;
    for (g_5 = 26; (g_5 != 37); g_5 = safe_add_func_uint16_t_u_u(g_5, 1))
    { 
        int32_t l_83 = 0L;
        uint64_t *l_85 = (void*)0;
        int32_t l_86 = (-4L);
        (*g_149) = ((func_76(((((safe_unary_minus_func_uint32_t_u((safe_lshift_func_uint8_t_u_s((((l_83 , ((l_84 && p_70) , p_70)) > (((((*g_25) | p_71) == (l_86 = (l_84 && p_73))) ^ p_72) < p_73)) <= p_73), p_72)))) , p_72) ^ p_71) , 0xEB90776CL), l_87, g_26) , &g_128) == &g_26);
        (*l_87) = &p_70;
    }
    return p_72;
}



static union U0  func_76(uint32_t  p_77, int32_t ** p_78, uint32_t  p_79)
{ 
    uint8_t l_88[6][2] = {{0x7CL,0x7CL},{0x7CL,0x7CL},{0x7CL,0x7CL},{0x7CL,0x7CL},{0x7CL,0x7CL},{0x7CL,0x7CL}};
    int32_t l_101 = (-9L);
    uint64_t *l_137 = &g_138;
    int16_t *l_142 = (void*)0;
    int16_t *l_143 = &g_122;
    int16_t *l_144[1][7] = {{&g_145,&g_145,(void*)0,&g_145,&g_145,(void*)0,&g_145}};
    int32_t l_146 = 0L;
    int i, j;
    for (p_79 = 0; (p_79 <= 1); p_79 += 1)
    { 
        uint8_t *l_97 = &l_88[1][0];
        uint16_t *l_102 = &g_103;
        uint8_t *l_104 = &g_105;
        uint8_t *l_106 = &g_107;
        int32_t l_113 = (-5L);
    }
    (*p_78) = func_35(p_77, (l_146 &= (safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((g_136 == l_137), (l_101 > (*g_25)))), 3)), (((l_88[0][1] ^ ((*l_143) = (!(((safe_rshift_func_int8_t_s_s(((*g_17) = 0x1EL), 2)) <= 4294967295UL) | 0UL)))) , &g_103) != l_143)))), g_145);
    (*g_147) |= (254UL < p_79);
    return g_148;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_377, "g_377", print_hash_value);
    transparent_crc(g_479, "g_479", print_hash_value);
    transparent_crc(g_526, "g_526", print_hash_value);
    transparent_crc(g_644, "g_644", print_hash_value);
    transparent_crc(g_698, "g_698", print_hash_value);
    transparent_crc(g_811, "g_811", print_hash_value);
    transparent_crc(g_909, "g_909", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_980[i], "g_980[i]", print_hash_value);

    }
    transparent_crc(g_1177, "g_1177", print_hash_value);
    transparent_crc(g_1181, "g_1181", print_hash_value);
    transparent_crc(g_1223, "g_1223", print_hash_value);
    transparent_crc(g_1227, "g_1227", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1232[i][j][k], "g_1232[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1256, "g_1256", print_hash_value);
    transparent_crc(g_1316, "g_1316", print_hash_value);
    transparent_crc(g_1341, "g_1341", print_hash_value);
    transparent_crc(g_1461, "g_1461", print_hash_value);
    transparent_crc(g_1491, "g_1491", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
