// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d472bdb9.c --- cctest case csmith_d472bdb9 (csmith seed 3564289465)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5cdbc3a9 */
/* @exp_ticks 0x276f */
/* @sim_err 5241 */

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

// Options:   -s 3564289465 -o /tmp/csmith_gen_p8irdos8/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int8_t g_4 = 0L;
static int32_t g_6 = 5L;
static int32_t g_7 = 9L;
static uint16_t g_38 = 0UL;
static int32_t *g_60 = &g_6;
static int32_t **g_59 = &g_60;
static int64_t g_82 = 7L;
static uint32_t g_88 = 0xF0820108L;
static const int32_t *g_104 = &g_6;
static const int32_t **g_103 = &g_104;
static const int32_t ***g_102[4][5] = {{&g_103,&g_103,&g_103,&g_103,&g_103},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_103,&g_103,&g_103,&g_103,&g_103},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static const int32_t ****g_101[3] = {&g_102[0][3],&g_102[0][3],&g_102[0][3]};
static uint16_t g_123[5][6][3] = {{{9UL,0UL,0xF390L},{0x150EL,1UL,0x150EL},{0xF390L,0UL,9UL},{0x6DABL,65535UL,65535UL},{0x6338L,0x2F39L,0xC23CL},{0UL,0UL,1UL}},{{0x6338L,0xF390L,0x2F39L},{0x6DABL,1UL,65535UL},{0UL,1UL,1UL},{0xB0BCL,1UL,65535UL},{0xC23CL,0x6338L,0x16EAL},{0x150EL,1UL,0UL}},{{0UL,0x8E47L,0UL},{0UL,1UL,0x150EL},{0x16EAL,0x6338L,0xC23CL},{65535UL,1UL,0xB0BCL},{1UL,1UL,0UL},{65535UL,0UL,1UL}},{{0x16EAL,0UL,9UL},{0UL,0xE2C4L,0xE2C4L},{0UL,0x16EAL,9UL},{0x150EL,0x3D0AL,1UL},{0xC23CL,0xF390L,0UL},{0xB0BCL,0x8C3DL,0xB0BCL}},{{0UL,0xF390L,0xC23CL},{1UL,0x3D0AL,0x150EL},{9UL,0x16EAL,0UL},{0xE2C4L,0xE2C4L,0UL},{9UL,0UL,0x16EAL},{1UL,0UL,65535UL}}};
static uint8_t g_128 = 255UL;
static uint32_t g_133[1] = {0x21999CB8L};
static uint32_t g_145 = 0x9704766CL;
static uint64_t g_147 = 1UL;
static int32_t g_157[5] = {(-3L),(-3L),(-3L),(-3L),(-3L)};
static uint8_t g_164 = 0xEEL;
static int32_t g_174[4][1] = {{0xC8EA54E8L},{0xD47EA3AFL},{0xC8EA54E8L},{0xD47EA3AFL}};
static uint64_t g_180[7][3][2] = {{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}},{{9UL,0xD4EF8352AC2D4355LL},{1UL,0x3C3769B55EDAC480LL},{1UL,0xD4EF8352AC2D4355LL}}};
static uint8_t g_202 = 0xC3L;
static uint16_t *g_272 = &g_38;
static int16_t g_284 = (-3L);
static uint32_t g_307 = 0xBBA51722L;
static uint16_t g_309 = 0xB43BL;
static int32_t *g_347[1][4] = {{&g_6,&g_6,&g_6,&g_6}};
static int8_t g_382 = 7L;
static int8_t g_409 = 0x2FL;
static int64_t g_413 = 1L;
static uint64_t **g_469 = (void*)0;
static int16_t g_473[1][7] = {{0x3DA1L,0x3DA1L,(-10L),0x3DA1L,0x3DA1L,(-10L),0x3DA1L}};
static uint64_t ***g_490[4] = {&g_469,&g_469,&g_469,&g_469};
static uint8_t g_547 = 1UL;
static uint8_t *g_579 = (void*)0;
static int32_t *g_585 = &g_157[2];
static int64_t *g_626 = &g_413;
static int64_t **g_625[1][3][4] = {{{&g_626,&g_626,&g_626,&g_626},{&g_626,&g_626,&g_626,&g_626},{&g_626,&g_626,&g_626,&g_626}}};
static const uint16_t g_662 = 0x97BCL;
static uint32_t *g_815[4] = {&g_133[0],&g_133[0],&g_133[0],&g_133[0]};
static int32_t ***g_986 = &g_59;
static int32_t ****g_985[6][7][2] = {{{&g_986,&g_986},{(void*)0,&g_986},{&g_986,&g_986},{(void*)0,&g_986},{&g_986,(void*)0},{&g_986,&g_986},{&g_986,(void*)0}},{{&g_986,&g_986},{&g_986,&g_986},{(void*)0,(void*)0},{(void*)0,&g_986},{(void*)0,(void*)0},{&g_986,&g_986},{&g_986,&g_986}},{{&g_986,(void*)0},{&g_986,&g_986},{&g_986,&g_986},{&g_986,(void*)0},{(void*)0,&g_986},{(void*)0,(void*)0},{(void*)0,&g_986}},{{&g_986,(void*)0},{(void*)0,(void*)0},{&g_986,(void*)0},{&g_986,&g_986},{&g_986,&g_986},{&g_986,&g_986},{(void*)0,&g_986}},{{&g_986,&g_986},{&g_986,&g_986},{&g_986,(void*)0},{&g_986,(void*)0},{(void*)0,(void*)0},{&g_986,&g_986},{&g_986,&g_986}},{{&g_986,&g_986},{&g_986,&g_986},{(void*)0,&g_986},{(void*)0,(void*)0},{&g_986,&g_986},{&g_986,(void*)0},{(void*)0,&g_986}}};
static int8_t *g_994 = &g_409;
static int8_t **g_993[4] = {&g_994,&g_994,&g_994,&g_994};
static int8_t **g_995[7] = {&g_994,&g_994,&g_994,&g_994,&g_994,&g_994,&g_994};
static const int32_t ** const **g_1005 = (void*)0;
static const int32_t ** const ***g_1004 = &g_1005;
static int32_t g_1091[4] = {8L,8L,8L,8L};
static int32_t g_1172 = 0x41A77C01L;
static uint32_t g_1234 = 0x476FD4C7L;
static uint8_t g_1267 = 1UL;
static int32_t * const *g_1290 = &g_60;
static int32_t * const **g_1289[7][3][1] = {{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}},{{&g_1290},{&g_1290},{&g_1290}}};
static int32_t * const ***g_1288 = &g_1289[5][1][0];
static uint8_t g_1316 = 0xE7L;
static uint32_t g_1405 = 0xE6935799L;
static int64_t ***g_1473 = (void*)0;
static int64_t ***g_1475[2] = {(void*)0,(void*)0};
static int32_t **** const *g_1480[2][7][6] = {{{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]}},{{&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],(void*)0,&g_985[5][4][0],&g_985[5][4][0],(void*)0,&g_985[5][4][0]},{&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0],&g_985[5][4][0]}}};
static int32_t *g_1517 = (void*)0;
static uint16_t g_1550[7][7][1] = {{{0xACA2L},{0x437DL},{3UL},{65533UL},{3UL},{0x437DL},{0xACA2L}},{{0x437DL},{3UL},{65533UL},{3UL},{0x437DL},{0xACA2L},{0x437DL}},{{3UL},{65533UL},{3UL},{0x437DL},{0xACA2L},{0x437DL},{3UL}},{{65533UL},{3UL},{0x437DL},{0xACA2L},{65533UL},{0xACA2L},{0x1442L}},{{0xACA2L},{65533UL},{0x0826L},{65533UL},{0xACA2L},{0x1442L},{0xACA2L}},{{65533UL},{0x0826L},{65533UL},{0xACA2L},{0x1442L},{0xACA2L},{65533UL}},{{0x0826L},{65533UL},{0xACA2L},{0x1442L},{0xACA2L},{65533UL},{0x0826L}}};
static int16_t **g_1587 = (void*)0;
static uint32_t *g_1744 = (void*)0;
static uint32_t **g_1743 = &g_1744;
static int32_t g_1748 = 0xFE8F7363L;
static uint16_t g_1749[1][2][1] = {{{0xD3F9L},{0xD3F9L}}};
static uint32_t g_1791 = 0x9A04C0F1L;
static int16_t g_1919 = (-1L);
static uint16_t g_1936 = 0x2690L;
static uint32_t *** const g_1973 = (void*)0;
static uint32_t *** const *g_1972[7] = {(void*)0,&g_1973,(void*)0,(void*)0,&g_1973,(void*)0,(void*)0};
static uint32_t *** const * const *g_1971 = &g_1972[0];
static int32_t g_1974 = 0L;
static int8_t g_2126 = 0x97L;
static uint32_t **g_2139[5][2][2] = {{{&g_815[2],&g_815[0]},{&g_815[2],&g_815[0]}},{{&g_815[0],&g_815[0]},{&g_815[0],&g_815[2]}},{{&g_815[0],&g_815[2]},{&g_815[0],&g_815[0]}},{{&g_815[0],&g_815[0]},{&g_815[2],&g_815[0]}},{{&g_815[2],&g_815[0]},{&g_815[0],&g_815[0]}}};
static uint32_t ***g_2138[6] = {&g_2139[3][0][1],&g_2139[3][0][1],&g_2139[3][0][1],&g_2139[3][0][1],&g_2139[3][0][1],&g_2139[3][0][1]};
static uint32_t ****g_2137 = &g_2138[0];
static uint32_t g_2208 = 3UL;
static uint8_t g_2234 = 0xE5L;
static int8_t * const *g_2306 = (void*)0;
static int8_t * const **g_2305 = &g_2306;
static int8_t * const ***g_2304 = &g_2305;
static uint8_t g_2370[3] = {1UL,1UL,1UL};
static int8_t g_2471 = 0xB4L;
static int64_t ****g_2475 = &g_1473;
static int64_t *****g_2474[6][3] = {{&g_2475,&g_2475,(void*)0},{&g_2475,(void*)0,&g_2475},{&g_2475,&g_2475,&g_2475},{&g_2475,&g_2475,(void*)0},{&g_2475,(void*)0,&g_2475},{&g_2475,&g_2475,&g_2475}};
static const uint8_t g_2580[3] = {253UL,253UL,253UL};
static uint32_t * const **g_2617 = (void*)0;
static uint64_t g_2661[7] = {0x76555E4C07492928LL,0x76555E4C07492928LL,0x76555E4C07492928LL,0x76555E4C07492928LL,0x76555E4C07492928LL,0x76555E4C07492928LL,0x76555E4C07492928LL};
static int8_t ***g_2694[1][3] = {{&g_993[2],&g_993[2],&g_993[2]}};
static int8_t ****g_2693 = &g_2694[0][0];
static int8_t *****g_2692 = &g_2693;
static int64_t **** const g_2721 = (void*)0;
static int64_t **** const *g_2720 = &g_2721;
static uint16_t g_2729 = 8UL;
static const int32_t g_2780 = 0L;
static int32_t g_2792 = 0xEDF0921FL;
static int32_t g_2824[4][5][1] = {{{(-2L)},{(-2L)},{1L},{(-2L)},{(-1L)}},{{1L},{(-1L)},{(-2L)},{1L},{(-2L)}},{{(-2L)},{1L},{(-2L)},{(-1L)},{1L}},{{(-1L)},{(-2L)},{1L},{(-2L)},{(-2L)}}};
static uint64_t g_2896 = 0xF9D395A16FC0F6A4LL;
static int32_t ** const *g_3066 = &g_59;
static int32_t ** const **g_3065 = &g_3066;
static int32_t ** const ***g_3064 = &g_3065;
static const uint32_t g_3075 = 18446744073709551615UL;



static int16_t  func_1(void);
static int32_t * func_8(int32_t * p_9);
static int32_t * func_10(int32_t * p_11, uint64_t  p_12, const int32_t  p_13, int32_t * p_14, int64_t  p_15);
static int64_t  func_17(uint32_t  p_18, uint64_t  p_19, int32_t * p_20, int32_t * p_21, const int32_t  p_22);
static int32_t  func_41(uint64_t  p_42, int16_t  p_43);
static int32_t * func_46(uint64_t  p_47, int32_t * p_48, int32_t * p_49, uint32_t  p_50);
static int32_t * func_51(int32_t * p_52, int32_t * p_53);
static int32_t * func_54(int32_t * p_55, int32_t * p_56, const int32_t * p_57);




static int16_t  func_1(void)
{ 
    int32_t *l_5 = &g_6;
    uint32_t l_1904 = 0xDA14AE40L;
    uint32_t l_1907 = 0xFB99B501L;
    const int16_t l_1937[6] = {0xFE2FL,0xFE2FL,0xFE2FL,0xFE2FL,0xFE2FL,0xFE2FL};
    uint32_t **l_1938[2][3][3] = {{{&g_1744,&g_1744,&g_1744},{&g_1744,&g_1744,&g_1744},{&g_1744,&g_1744,&g_1744}},{{&g_1744,&g_1744,&g_1744},{&g_1744,&g_1744,&g_1744},{&g_1744,&g_1744,&g_1744}}};
    uint8_t l_1957 = 0xB4L;
    uint32_t l_1963 = 0xFCB72A6BL;
    const uint32_t ****l_1970 = (void*)0;
    const uint32_t *****l_1969 = &l_1970;
    const uint16_t l_1985 = 0x332AL;
    const uint32_t ****l_2015 = (void*)0;
    int32_t l_2017 = 0xA05AF6A3L;
    uint64_t l_2037 = 0x4D316B829D9CE65CLL;
    int32_t ***l_2049 = &g_59;
    int64_t l_2103[6][5] = {{0xBD5726A33CC51435LL,0xBD5726A33CC51435LL,2L,0x4F474F971DC8FB5CLL,0x296DF18469046CB5LL},{2L,0x7BD3461A33D72567LL,2L,(-1L),0xDE18EAB89BF32A02LL},{0x8941329EF51B6B7BLL,2L,(-1L),2L,0x8941329EF51B6B7BLL},{0x4F474F971DC8FB5CLL,0x7BD3461A33D72567LL,0x296DF18469046CB5LL,0x8941329EF51B6B7BLL,0xBD5726A33CC51435LL},{0x4F474F971DC8FB5CLL,0xBD5726A33CC51435LL,0xDE18EAB89BF32A02LL,0x9F588FECEA595F34LL,0x9F588FECEA595F34LL},{0x8941329EF51B6B7BLL,(-1L),0x8941329EF51B6B7BLL,0x7BD3461A33D72567LL,0xBD5726A33CC51435LL}};
    uint64_t l_2127[7][3][3] = {{{0xA9CACFDD108844C7LL,0xDFF33F4C4CAAC7F8LL,0UL},{0x090178972636A40ELL,0x5B640DA0C5DBA1E7LL,0x090178972636A40ELL},{0xA9CACFDD108844C7LL,0x659D8B622248A20DLL,0UL}},{{0xEB2CD053C2CD1AFALL,0x5B640DA0C5DBA1E7LL,0xEB2CD053C2CD1AFALL},{0xA9CACFDD108844C7LL,0xDFF33F4C4CAAC7F8LL,0UL},{0x090178972636A40ELL,0x5B640DA0C5DBA1E7LL,0x090178972636A40ELL}},{{0xA9CACFDD108844C7LL,0x659D8B622248A20DLL,0UL},{0xEB2CD053C2CD1AFALL,0x5B640DA0C5DBA1E7LL,0xEB2CD053C2CD1AFALL},{0xC2263C0F791CC5CALL,0xA9CACFDD108844C7LL,1UL}},{{18446744073709551614UL,7UL,18446744073709551614UL},{0xC2263C0F791CC5CALL,0UL,1UL},{18446744073709551608UL,7UL,18446744073709551608UL}},{{0xC2263C0F791CC5CALL,0xA9CACFDD108844C7LL,1UL},{18446744073709551614UL,7UL,18446744073709551614UL},{0xC2263C0F791CC5CALL,0UL,1UL}},{{18446744073709551608UL,7UL,18446744073709551608UL},{0xC2263C0F791CC5CALL,0xA9CACFDD108844C7LL,1UL},{18446744073709551614UL,7UL,18446744073709551614UL}},{{0xC2263C0F791CC5CALL,0UL,1UL},{18446744073709551608UL,7UL,18446744073709551608UL},{0xC2263C0F791CC5CALL,0xA9CACFDD108844C7LL,1UL}}};
    int32_t l_2129 = 0x39952495L;
    int32_t l_2132 = 0x1BE42257L;
    int32_t l_2133[5][4][3] = {{{8L,0L,2L},{0x59C17633L,0x7F759609L,0x3622BA39L},{0xCE3E63E3L,0x643CDF98L,(-6L)},{0x7F759609L,(-6L),0x643CDF98L}},{{0xCE3E63E3L,0x3622BA39L,0x7F759609L},{0x59C17633L,2L,0L},{8L,0x75359AA0L,0x043DE85FL},{0x75359AA0L,0x75359AA0L,9L}},{{0x7692FAFEL,2L,1L},{0x643CDF98L,0x3622BA39L,0x79E672CAL},{0x043DE85FL,(-6L),(-3L)},{2L,0x643CDF98L,0x79E672CAL}},{{0L,0x7F759609L,1L},{0x0C93B4E1L,0L,9L},{0xDA622A14L,0x043DE85FL,0x043DE85FL},{0xDA622A14L,9L,0L}},{{0x0C93B4E1L,1L,0x7F759609L},{0L,0x79E672CAL,0x643CDF98L},{2L,(-3L),(-6L)},{0x043DE85FL,0x79E672CAL,0x3622BA39L}}};
    uint32_t l_2157 = 0x83CE7179L;
    int16_t *l_2196 = &g_473[0][4];
    int16_t ** const l_2195 = &l_2196;
    int16_t l_2200[7] = {(-6L),0L,(-6L),(-6L),0L,(-6L),(-6L)};
    int32_t l_2237 = 1L;
    int8_t l_2259 = 0L;
    int8_t l_2298[2][5][1] = {{{0x0DL},{0L},{0x0DL},{0L},{0x0DL}},{{0L},{0x0DL},{0L},{0x0DL},{0L}}};
    int8_t ***l_2299[4][3][5] = {{{&g_995[0],&g_995[0],(void*)0,&g_995[0],&g_995[0]},{&g_993[3],&g_995[0],(void*)0,&g_995[0],(void*)0},{(void*)0,(void*)0,(void*)0,&g_995[0],&g_995[0]}},{{&g_995[0],&g_993[3],&g_993[3],&g_995[0],(void*)0},{&g_995[0],&g_995[0],&g_993[3],&g_993[3],&g_995[0]},{(void*)0,&g_993[3],&g_993[3],(void*)0,(void*)0}},{{&g_993[3],(void*)0,&g_993[3],&g_993[3],(void*)0},{&g_995[0],&g_995[0],(void*)0,&g_995[0],&g_995[0]},{&g_993[3],&g_995[0],(void*)0,&g_995[0],(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_995[0],&g_995[0]},{&g_995[0],&g_993[3],&g_993[3],&g_995[0],(void*)0},{&g_995[0],&g_995[0],&g_993[3],&g_993[3],&g_995[0]}}};
    int64_t l_2313 = 0x69D97F4BBE486600LL;
    int32_t *****l_2322 = &g_985[5][2][1];
    uint64_t l_2367 = 0x398EA8F6F0768CA9LL;
    int64_t l_2423 = 0x763CD8DEA53E3237LL;
    const uint64_t l_2510 = 0x33540E1F32FC604DLL;
    uint32_t l_2512[1][5][3] = {{{0xDD9A3E2CL,0xDD9A3E2CL,0xDD9A3E2CL},{0UL,0UL,0UL},{0xDD9A3E2CL,0xDD9A3E2CL,0xDD9A3E2CL},{0UL,0UL,0UL},{0xDD9A3E2CL,0xDD9A3E2CL,0xDD9A3E2CL}}};
    int16_t l_2535 = 5L;
    int64_t l_2557 = 0L;
    uint8_t *l_2595 = (void*)0;
    uint16_t l_2598 = 5UL;
    uint8_t l_2608 = 0x80L;
    int64_t *** const *l_2627[4][2];
    int64_t *** const **l_2626 = &l_2627[3][0];
    uint8_t l_2662[1];
    uint16_t l_2670[5] = {1UL,1UL,1UL,1UL,1UL};
    int32_t l_2689 = 0xFE20F228L;
    int16_t l_2730 = 0x4A84L;
    uint8_t l_2775 = 0xDDL;
    int64_t ***l_2784 = &g_625[0][1][3];
    int8_t l_2813 = 0xDDL;
    int64_t l_2897 = (-1L);
    int32_t *l_2899 = &g_1974;
    int64_t l_2900 = (-1L);
    int32_t l_2958 = 1L;
    int64_t l_2959 = 0xE3B9276A9FEEA47BLL;
    uint64_t l_2978 = 0x9BE785DA02A83BE3LL;
    uint64_t l_2997 = 0xD9A6B4FE83F5D1A2LL;
    int8_t l_3013[7];
    int32_t l_3073 = 0xF47DE28EL;
    int16_t l_3114 = 0xB0D2L;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_2627[i][j] = &g_1475[0];
    }
    for (i = 0; i < 1; i++)
        l_2662[i] = 1UL;
    for (i = 0; i < 7; i++)
        l_3013[i] = 0x7AL;
    g_7 = ((*l_5) |= (safe_rshift_func_int16_t_s_u(g_4, 11)));
    return (***l_2049);
}



static int32_t * func_8(int32_t * p_9)
{ 
    int64_t l_16 = 0xD8CF4C59CDC345FELL;
    int64_t l_27 = 5L;
    int32_t l_28 = 0xA87A5EAFL;
    int32_t *l_29 = &g_6;
    int32_t *l_1879[1][1];
    int32_t *l_1880 = (void*)0;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1879[i][j] = &l_28;
    }
    (*g_59) = func_10(&g_6, l_16, l_16, p_9, func_17(l_16, (l_28 = (safe_div_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((0x3DDCA27289FFF12FLL ^ 0xCD2466E9F08664A1LL), 6)), l_27))), &g_6, l_29, (*l_29)));
    for (g_1748 = 0; (g_1748 <= 11); ++g_1748)
    { 
        int64_t l_1875 = 6L;
        for (g_307 = 0; (g_307 <= 32); g_307++)
        { 
            int32_t l_1867[2];
            int8_t ***l_1874 = &g_993[0];
            uint8_t *l_1876 = &g_547;
            int i;
            for (i = 0; i < 2; i++)
                l_1867[i] = 8L;
            l_28 &= ((l_29 != (*g_1743)) , (((safe_mod_func_uint16_t_u_u((*g_272), (safe_mod_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((*l_1876) = (safe_add_func_int32_t_s_s((((+(l_1867[0] >= (safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(((((((0x5B275774L | (safe_mul_func_uint16_t_u_u(((((*l_1874) = &g_994) != (void*)0) , 1UL), (*l_29)))) || l_1875) , (-1L)) ^ (*g_626)) > l_1875) , l_1867[0]), (*l_29))), 4)))) | 65529UL) != (*l_29)), l_1875))), l_1875)), 0x88A0L)))) & l_1875) == l_1875));
        }
    }
    (*g_585) ^= (safe_mul_func_int16_t_s_s((*l_29), (*l_29)));
    return l_1880;
}



static int32_t * func_10(int32_t * p_11, uint64_t  p_12, const int32_t  p_13, int32_t * p_14, int64_t  p_15)
{ 
    int64_t l_44 = 1L;
    int32_t *l_1515 = (void*)0;
    uint16_t **l_1548[2];
    int32_t l_1558[5][3][6] = {{{(-10L),(-10L),0L,0xAE7CEE97L,0x81405451L,(-1L)},{0xF41A5A4FL,(-10L),4L,0x7593B1F8L,0L,0L},{1L,0xF41A5A4FL,4L,1L,(-10L),(-1L)}},{{0xAE7CEE97L,1L,0L,1L,0xAE7CEE97L,0x87A0FFC0L},{1L,0xAE7CEE97L,0x87A0FFC0L,0x7593B1F8L,0xAE7CEE97L,1L},{0xF41A5A4FL,1L,2L,0xAE7CEE97L,(-10L),1L}},{{(-10L),0xF41A5A4FL,0x87A0FFC0L,0L,0L,0x87A0FFC0L},{(-10L),(-10L),0L,0xAE7CEE97L,0x81405451L,(-1L)},{0xF41A5A4FL,(-10L),4L,0x7593B1F8L,0L,0L}},{{1L,0xF41A5A4FL,4L,1L,(-10L),(-1L)},{0xAE7CEE97L,1L,0L,1L,0xAE7CEE97L,0x87A0FFC0L},{1L,0xAE7CEE97L,0x87A0FFC0L,0x7593B1F8L,0xAE7CEE97L,1L}},{{0xF41A5A4FL,1L,2L,0xAE7CEE97L,(-10L),1L},{(-10L),0xF41A5A4FL,0x87A0FFC0L,0L,0L,0x87A0FFC0L},{(-10L),(-10L),0L,0xAE7CEE97L,0x81405451L,(-1L)}}};
    uint32_t l_1566 = 4294967295UL;
    uint64_t *l_1574 = &g_180[1][2][0];
    uint64_t **l_1573[4];
    int16_t *l_1589 = &g_473[0][4];
    int16_t **l_1588 = &l_1589;
    uint8_t * const *l_1615 = &g_579;
    const int32_t l_1708 = 0xD87C8E99L;
    int64_t ****l_1730 = &g_1475[0];
    uint32_t l_1792 = 5UL;
    int32_t l_1810 = 1L;
    int8_t *l_1852 = &g_409;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1548[i] = &g_272;
    for (i = 0; i < 4; i++)
        l_1573[i] = &l_1574;
    return p_14;
}



static int64_t  func_17(uint32_t  p_18, uint64_t  p_19, int32_t * p_20, int32_t * p_21, const int32_t  p_22)
{ 
    int32_t *l_30 = &g_6;
    int32_t *l_31 = &g_6;
    int32_t *l_32 = &g_6;
    int32_t *l_33[1][4][2] = {{{&g_6,&g_6},{&g_6,&g_6},{&g_6,&g_6},{&g_6,&g_6}}};
    uint8_t l_34[1][1][5];
    int16_t l_37 = 0x7DB4L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
                l_34[i][j][k] = 0xAEL;
        }
    }
    (*p_21) = 0x0E13F5E3L;
    (*p_21) |= g_4;
    ++l_34[0][0][0];
    ++g_38;
    return (*l_30);
}



static int32_t  func_41(uint64_t  p_42, int16_t  p_43)
{ 
    int8_t l_45 = (-4L);
    int32_t *l_58 = &g_6;
    int32_t **l_1177 = &g_347[0][2];
    int32_t l_1201 = (-1L);
    int32_t l_1204 = 1L;
    int32_t l_1206[1];
    int32_t *** const *l_1220[7] = {&g_986,&g_986,&g_986,&g_986,&g_986,&g_986,&g_986};
    uint64_t l_1276 = 18446744073709551606UL;
    uint32_t **l_1329 = (void*)0;
    int16_t l_1364 = 7L;
    int32_t l_1378 = 0xF64FC38CL;
    int32_t *l_1403[2][4][2];
    uint64_t *l_1411 = &l_1276;
    uint64_t **l_1410 = &l_1411;
    uint64_t **l_1412 = &l_1411;
    uint64_t **l_1413 = &l_1411;
    int64_t ***l_1474 = (void*)0;
    int32_t **** const *l_1479 = &g_985[4][1][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1206[i] = (-6L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_1403[i][j][k] = &g_1091[0];
        }
    }
lbl_1185:
    (*l_58) ^= (*g_585);
    for (g_128 = 24; (g_128 == 55); g_128 = safe_add_func_int16_t_s_s(g_128, 7))
    { 
        return p_43;
    }
lbl_1317:
    for (g_82 = 6; (g_82 != 27); g_82 = safe_add_func_uint16_t_u_u(g_82, 3))
    { 
        uint32_t l_1184 = 0xFFDC1052L;
        int32_t l_1194 = 0x1BB77208L;
        int32_t l_1202 = (-6L);
        int32_t l_1208 = 0x752BA706L;
        int32_t l_1209[4][7][6] = {{{(-1L),0x72D38DD4L,0x4717EE3BL,1L,0L,0L},{0x4000CE77L,0x5B3C190CL,0x1F66495AL,0x5C8D25DEL,(-1L),0x4717EE3BL},{0L,(-5L),(-1L),(-2L),0xD253386FL,(-1L)},{0L,0xCEBB0204L,0x4717EE3BL,(-10L),0x43C49C83L,0x1F66495AL},{(-1L),0x286EDDE5L,0L,0x5B3C190CL,0xF2B6D520L,0x4717EE3BL},{0x48243EDEL,(-1L),0L,0x8B4E5733L,0xCEBB0204L,0x1F66495AL},{0x72D38DD4L,1L,0x4717EE3BL,(-5L),0x31AA5831L,(-1L)}},{{(-5L),0x31AA5831L,(-1L),0x48243EDEL,0L,0x4717EE3BL},{0x43C49C83L,0xF2B6D520L,0x1F66495AL,0xC53B1F11L,(-1L),0L},{1L,(-2L),0x4717EE3BL,0x4000CE77L,(-1L),0L},{0xF2B6D520L,0L,0x1F66495AL,0x286EDDE5L,(-1L),0x4717EE3BL},{0x5B3C190CL,0x8F11CD19L,(-1L),0x72D38DD4L,0x72D38DD4L,(-1L)},{0xC53B1F11L,0xC53B1F11L,0x4717EE3BL,(-1L),0x286EDDE5L,0x1F66495AL},{(-10L),0x5C8D25DEL,0L,(-1L),0xA1E833BDL,(-2L)}},{{0L,0xA6159D3DL,(-1L),0x9309ABA4L,0L,1L},{0x73014237L,0x9309ABA4L,(-2L),0xDF817527L,0x88775921L,0x8B4E5733L},{0xDF817527L,0x88775921L,0x8B4E5733L,0L,0x8D5DCA80L,(-2L)},{0x7012835CL,0xA1E833BDL,1L,(-1L),0x8B39F5F0L,(-1L)},{0x8B39F5F0L,0x73014237L,(-2L),(-10L),(-1L),(-1L)},{0x58D30AA3L,(-1L),1L,(-5L),0xA6159D3DL,(-2L)},{(-1L),0xDF817527L,0x8B4E5733L,0x73014237L,(-1L),0x8B4E5733L}},{{(-1L),0x7C9E4992L,(-2L),0xD97A570AL,0x7012835CL,1L},{0x46273902L,(-5L),(-1L),0xD946E36DL,0x58D30AA3L,(-2L)},{0xF4004102L,0xD97A570AL,(-1L),(-2L),0x7C9E4992L,1L},{(-1L),0x8B39F5F0L,(-2L),0xD236FBAAL,0xF4004102L,0x8B4E5733L},{0xD236FBAAL,0xF4004102L,0x8B4E5733L,0xF4004102L,0xD236FBAAL,(-2L)},{0xEE8E3803L,0x58D30AA3L,1L,0x7C9E4992L,(-2L),(-1L)},{0x9309ABA4L,(-8L),(-2L),0x58D30AA3L,0xD946E36DL,(-1L)}}};
        int32_t *** const *l_1222 = (void*)0;
        int32_t *l_1232[4][3][3] = {{{(void*)0,(void*)0,&l_1208},{(void*)0,(void*)0,(void*)0},{&l_1202,(void*)0,&l_1202}},{{&g_157[1],(void*)0,&l_1204},{&l_1201,&l_1202,&l_1202},{&l_1204,&g_157[1],(void*)0}},{{&g_157[2],&l_1201,&l_1208},{&l_1204,&l_1204,(void*)0},{&l_1201,&g_157[2],&l_1202}},{{&g_157[1],&l_1204,&g_157[1]},{&l_1202,&l_1201,(void*)0},{(void*)0,&g_157[1],&g_157[1]}}};
        uint16_t ** const l_1266 = (void*)0;
        int32_t * const **l_1297 = &g_1290;
        int i, j, k;
        for (p_43 = 26; (p_43 != 11); --p_43)
        { 
            uint16_t l_1190[5] = {0x59BEL,0x59BEL,0x59BEL,0x59BEL,0x59BEL};
            int32_t l_1203 = 0x9EE94F4BL;
            int32_t l_1205 = 0x9B835366L;
            int32_t l_1207[1];
            int32_t ** const *l_1249 = &g_59;
            int i;
            for (i = 0; i < 1; i++)
                l_1207[i] = 1L;
            (**g_59) = (p_42 ^ l_1184);
            for (g_6 = 0; (g_6 <= 1); g_6 += 1)
            { 
                int32_t l_1188[3];
                int64_t l_1189 = 0x37AB4FA85135CA5ALL;
                uint16_t l_1210 = 0UL;
                uint64_t l_1251 = 0UL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1188[i] = 0x989A6452L;
                if (g_180[(g_6 + 2)][(g_6 + 1)][g_6])
                { 
                    int32_t *l_1186 = &g_157[2];
                    int32_t *l_1187[3][7][3] = {{{(void*)0,&g_157[4],(void*)0},{&g_6,&g_157[2],&g_6},{&g_6,(void*)0,&g_6},{(void*)0,&g_157[2],&g_6},{&g_6,&g_157[4],&g_6},{(void*)0,&g_157[4],(void*)0},{&g_6,&g_157[2],&g_6}},{{&g_6,(void*)0,&g_6},{(void*)0,&g_157[2],&g_6},{&g_6,&g_157[4],&g_6},{(void*)0,&g_157[4],(void*)0},{&g_6,&g_157[2],&g_6},{&g_6,(void*)0,&g_6},{(void*)0,&g_157[2],&g_6}},{{&g_6,&g_157[4],&g_6},{(void*)0,&g_157[4],(void*)0},{&g_6,&g_157[2],&g_6},{&g_6,(void*)0,&g_6},{(void*)0,&g_157[2],&g_6},{&g_6,&g_157[4],&g_6},{(void*)0,&g_157[4],&g_157[2]}}};
                    int i, j, k;
                    if (p_42)
                        goto lbl_1185;
                    if (p_42)
                        continue;
                    if (p_43)
                        goto lbl_1185;
                    if ((**g_103))
                        break;
                    ++l_1190[2];
                }
                else
                { 
                    const uint32_t l_1193 = 18446744073709551610UL;
                    if (l_1193)
                        break;
                }
                if (p_42)
                    goto lbl_1317;
                (*g_585) = (*g_104);
                for (l_45 = 0; (l_45 <= 0); l_45 += 1)
                { 
                    int32_t *l_1195 = &g_157[2];
                    int32_t *l_1196 = &g_157[1];
                    int32_t l_1197[4][2];
                    int32_t *l_1198 = (void*)0;
                    int32_t *l_1199 = &l_1197[1][1];
                    int32_t *l_1200[6][1][6] = {{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}},{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}},{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}},{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}},{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}},{{&l_1188[0],(void*)0,&l_1188[0],(void*)0,&l_1188[0],(void*)0}}};
                    int32_t ****l_1218 = &g_986;
                    int32_t *****l_1219 = &l_1218;
                    int32_t *** const **l_1221[5][2] = {{&l_1220[2],&l_1220[2]},{&l_1220[2],&l_1220[2]},{&l_1220[2],&l_1220[2]},{&l_1220[2],&l_1220[2]},{&l_1220[2],&l_1220[2]}};
                    int8_t *l_1231 = &g_4;
                    int8_t l_1233 = 1L;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1197[i][j] = 0x91A36C72L;
                    }
                    l_1210++;
                    l_1232[3][0][0] = func_46(((safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((*g_272) = (g_174[(g_6 + 2)][l_45] , ((~(((((*l_1219) = l_1218) != (l_1222 = l_1220[2])) && (safe_sub_func_uint32_t_u_u(g_174[(g_6 + 1)][l_45], l_1203))) && (safe_mul_func_uint8_t_u_u(0x0EL, (safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s(((*l_1231) = ((*g_994) = (-1L))), l_1188[0])), 2UL)))))) == 0L))), p_42)) ^ p_42), 1L)) ^ 0x8B99L), (*l_1177), (*g_59), p_43);
                    g_1234++;
                }
                for (l_45 = 0; (l_45 >= 0); l_45 -= 1)
                { 
                    uint64_t *l_1260[5][5] = {{(void*)0,&g_180[3][2][1],(void*)0,&g_180[3][2][1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_180[3][2][1],(void*)0,&g_180[3][2][1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_180[3][2][1],(void*)0,&g_180[3][2][1],(void*)0}};
                    int32_t l_1265 = 0x054F2F7DL;
                    int i, j;
                    (*g_585) = (((safe_lshift_func_int8_t_s_s(((*g_994) = (0x6B3A374EL ^ 0xC2C30A41L)), 5)) ^ (safe_mod_func_int32_t_s_s((!(p_43 ^ (l_1251 ^= ((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0x58L, (safe_unary_minus_func_uint64_t_u(((safe_lshift_func_uint8_t_u_s(((((l_1249 != l_1249) , (safe_unary_minus_func_uint16_t_u((*g_272)))) | (***l_1249)) , p_42), 3)) < 0xB30FL))))), g_413)) > p_42)))), g_1234))) ^ p_43);
                    l_1265 = (safe_sub_func_uint64_t_u_u((((safe_add_func_int64_t_s_s(p_43, (((((((safe_lshift_func_uint16_t_u_s(((((((((safe_mul_func_uint8_t_u_u(247UL, ((p_42 = p_42) , (g_547 = (((void*)0 != &g_272) | (safe_mul_func_int8_t_s_s((~((+l_1265) , ((l_1266 == (void*)0) || g_1267))), 255UL))))))) && (-10L)) <= p_43) >= p_43) || 65535UL) < (***l_1249)) , 0x5DCF53465D2F621ELL) ^ p_43), p_43)) != l_1251) , p_42) >= 0xFE92802FL) != p_43) >= g_1172) <= (***l_1249)))) , l_1265) , (***l_1249)), 18446744073709551606UL));
                    l_1203 = ((*g_585) ^= (p_42 >= g_1091[0]));
                }
                for (l_45 = 0; (l_45 >= 0); l_45 -= 1)
                { 
                    int i, j;
                    return g_174[l_45][l_45];
                }
            }
        }
        if (g_413)
            goto lbl_1185;
        for (g_128 = 0; (g_128 < 18); g_128 = safe_add_func_int64_t_s_s(g_128, 1))
        { 
            int32_t l_1277 = 1L;
            int32_t * const ****l_1291 = &g_1288;
            uint64_t l_1292 = 7UL;
            uint64_t *l_1293 = &g_180[3][2][1];
            int32_t **l_1294[5];
            int16_t *l_1295 = (void*)0;
            int16_t *l_1296 = &g_473[0][4];
            int i;
            for (i = 0; i < 5; i++)
                l_1294[i] = &g_347[0][2];
            l_1297 = (((((*l_1296) = (((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((((((safe_rshift_func_uint8_t_u_s(l_1276, (((l_1277 < g_164) || (safe_div_func_uint16_t_u_u((((*l_1293) &= ((*g_626) > (safe_lshift_func_int8_t_s_u(((p_42 , ((((safe_div_func_uint32_t_u_u(1UL, (safe_rshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((((*l_1291) = g_1288) == (void*)0), (*l_58))), 1)))) && p_42) , (-1L)) & (-1L))) > 0L), l_1292)))) < 7L), 0xBFDFL))) != l_1277))) , (*****l_1291)) && (*l_58)) , (***l_1291)) != l_1294[0]), 1L)), p_43)) , (*****l_1291)) >= p_43)) & g_145) ^ p_42) , (**l_1291));
            for (l_1184 = 0; (l_1184 > 4); l_1184 = safe_add_func_uint8_t_u_u(l_1184, 7))
            { 
                (****g_1288) |= p_43;
            }
            for (p_43 = 0; (p_43 == (-12)); p_43 = safe_sub_func_int8_t_s_s(p_43, 5))
            { 
                return p_42;
            }
            for (g_547 = 14; (g_547 == 1); g_547 = safe_sub_func_uint64_t_u_u(g_547, 2))
            { 
                uint8_t **l_1310 = &g_579;
                uint8_t *l_1315 = &g_164;
                g_1316 = (((*l_1315) = (safe_rshift_func_int8_t_s_s((0xE7F1L > (safe_div_func_int32_t_s_s(((*g_585) = ((safe_add_func_uint64_t_u_u(p_42, 0UL)) == (((((*l_1310) = (void*)0) == (((**g_1290) |= (safe_add_func_int64_t_s_s((*g_626), (p_42 == (safe_lshift_func_uint16_t_u_u(3UL, 14)))))) , &g_164)) >= 0x64C23C5036A71608LL) , (***l_1297)))), g_307))), 7))) != 0x19L);
                return p_42;
            }
        }
    }
    for (l_1276 = 0; (l_1276 < 53); l_1276 = safe_add_func_uint8_t_u_u(l_1276, 9))
    { 
        int64_t l_1324 = (-1L);
        uint32_t **l_1330 = &g_815[0];
        int8_t *l_1331 = &g_409;
        int8_t l_1332 = 6L;
        int32_t *** const **l_1348 = &l_1220[2];
        int32_t l_1354 = 0x8F08F7F4L;
        int32_t l_1355 = 0x54025F4BL;
        int32_t l_1356[7][5] = {{(-1L),0xF74FE72CL,0xE4CBD33AL,0x59A0DC48L,0xC995F5F7L},{0L,4L,0xC3E876AEL,0x4150A7DEL,1L},{0xF74FE72CL,0x4150A7DEL,0x4C405734L,0x1DC9985BL,0x1DC9985BL},{0L,0xE4CBD33AL,0L,0x4C405734L,0x29824CADL},{(-1L),0xE4CBD33AL,(-6L),0xF74FE72CL,4L},{0x32344704L,0x4150A7DEL,0x1DC9985BL,0xC3E876AEL,(-1L)},{0xD7D449A2L,4L,(-6L),4L,0xD7D449A2L}};
        uint64_t *l_1408 = &g_180[3][2][1];
        uint64_t **l_1407 = &l_1408;
        uint32_t *l_1425 = (void*)0;
        int8_t l_1426 = 0xACL;
        int64_t ***l_1471 = &g_625[0][0][1];
        int8_t l_1476 = (-7L);
        uint32_t l_1493 = 0UL;
        int i, j;
        if ((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u(l_1324, ((safe_mod_func_int64_t_s_s(0x03DBCC46A90A25E4LL, (safe_sub_func_int32_t_s_s(((*l_58) = ((l_1329 == l_1330) | (p_42 , (p_42 || ((((((p_43 == l_1324) || p_43) == 0x1932D535L) , l_1331) == &l_45) , l_1324))))), 0x21BBAD4AL)))) && p_43))), l_1332)))
        { 
            uint64_t l_1341 = 0xD156E44ED1CDEEBFLL;
            uint64_t *l_1344 = &g_180[3][2][1];
            const int32_t l_1349[4] = {0xEA678011L,0xEA678011L,0xEA678011L,0xEA678011L};
            int32_t l_1350 = 0x508B65E7L;
            uint32_t *l_1351 = &g_145;
            int32_t l_1357[1];
            uint8_t *l_1379 = (void*)0;
            int i;
            for (i = 0; i < 1; i++)
                l_1357[i] = 4L;
            if ((((*l_1351) ^= (safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((p_43 < (((safe_sub_func_int32_t_s_s((l_1350 = (((*g_626) = (l_1341 = ((-4L) == 0x6AAC1BD0L))) & (safe_div_func_int8_t_s_s(((((*l_1344) = 0x28394047F4AA0162LL) & ((safe_div_func_int16_t_s_s(((~((l_1348 == &l_1220[3]) ^ (p_43 || l_1349[1]))) || g_88), (*****l_1348))) & p_42)) == 18446744073709551615UL), 5L)))), p_42)) , (*****l_1348)) ^ 8UL)), (*g_994))), l_1349[1])), l_1349[1]))) > p_43))
            { 
                if (g_164)
                    goto lbl_1317;
            }
            else
            { 
                int32_t l_1369 = 5L;
                int32_t l_1370 = (-7L);
                for (g_1316 = (-14); (g_1316 > 59); ++g_1316)
                { 
                    uint8_t l_1358 = 255UL;
                    int32_t *l_1361 = &l_1357[0];
                    l_1358++;
                    if (p_43)
                        break;
                    (*g_59) = func_46(p_43, l_1361, (*g_59), g_123[1][4][1]);
                    (**g_59) = (((l_1357[0] < g_1267) || (((*g_994) = l_1364) != ((0UL <= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((*g_272), ((void*)0 == &l_1220[0]))), 4))) <= p_43))) , 0L);
                    l_1370 ^= ((****g_1288) &= l_1369);
                }
                (**g_1290) = (!(-1L));
            }
            (*g_585) &= (safe_lshift_func_int8_t_s_u(((*g_994) = p_42), (g_547 = ((((0x273A42F8L && (((safe_mod_func_int8_t_s_s(0L, (0x1AB4L ^ 0UL))) < (safe_rshift_func_uint16_t_u_u((&g_626 == ((p_43 & (*l_58)) , &g_626)), 10))) && l_1378)) <= l_1349[0]) == 0x14B8L) == (*****l_1348)))));
            for (l_1201 = (-19); (l_1201 >= 23); ++l_1201)
            { 
                uint32_t l_1404 = 18446744073709551615UL;
                (**g_1290) = p_43;
                for (g_88 = 0; (g_88 != 56); g_88 = safe_add_func_uint16_t_u_u(g_88, 4))
                { 
                    int16_t *l_1406 = &g_284;
                    (****g_1288) = p_42;
                    (****g_1288) = ((safe_mul_func_int16_t_s_s((((*g_626) = (((safe_rshift_func_int8_t_s_s(p_43, 7)) & ((*l_1351)--)) <= ((safe_rshift_func_int16_t_s_u(((*l_1406) |= ((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(0xCCL, (((((safe_add_func_int8_t_s_s((l_1357[0] , (-1L)), (g_1172 && (+(&g_174[0][0] != (l_1403[1][0][0] = &g_174[0][0])))))) != (-1L)) || (-1L)) || l_1404) == 0x7EA38206B47EBC55LL))) > 0x01A81238L), g_1405)) , 1UL) & p_42), p_43)), l_1404)) == 0xAAB1D67AL)), (*g_272))) | p_42))) || p_42), p_43)) | p_43);
                }
            }
        }
        else
        { 
            uint64_t ***l_1409[2][7][6] = {{{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469}},{{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469},{(void*)0,&g_469,(void*)0,&g_469,(void*)0,&g_469},{&g_469,&g_469,&g_469,&g_469,&g_469,&g_469}}};
            int32_t l_1414[6];
            int32_t ***l_1415 = &g_59;
            int64_t ***l_1472[5][5] = {{(void*)0,&g_625[0][0][1],(void*)0,&g_625[0][0][1],(void*)0},{&g_625[0][1][0],&g_625[0][1][0],&g_625[0][0][1],&g_625[0][1][0],&g_625[0][1][0]},{(void*)0,&g_625[0][0][1],(void*)0,&g_625[0][0][1],(void*)0},{&g_625[0][1][0],(void*)0,(void*)0,&g_625[0][1][0],(void*)0},{(void*)0,&g_625[0][0][1],&g_625[0][0][1],&g_625[0][0][1],(void*)0}};
            uint32_t l_1477 = 0UL;
            int16_t *l_1492[3];
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_1414[i] = 2L;
            for (i = 0; i < 3; i++)
                l_1492[i] = &g_473[0][2];
            l_1414[0] |= ((*g_585) |= ((***g_986) &= ((((l_1412 = (l_1410 = l_1407)) == (l_1413 = (void*)0)) <= p_42) >= (*g_272))));
            if (p_42)
                continue;
            (**g_59) = ((**l_1348) == l_1415);
            for (g_88 = 0; (g_88 >= 54); g_88++)
            { 
                uint32_t l_1457 = 0x493D15E7L;
                uint32_t l_1459[7] = {7UL,7UL,7UL,7UL,7UL,7UL,7UL};
                int64_t ***l_1469 = &g_625[0][0][1];
                int16_t *l_1486 = &l_1364;
                int16_t **l_1485 = &l_1486;
                int16_t **l_1487 = (void*)0;
                int16_t *l_1489 = &g_284;
                int16_t **l_1488 = &l_1489;
                int16_t *l_1491 = &l_1364;
                int16_t **l_1490 = &l_1491;
                int32_t *l_1496 = &g_157[2];
                int8_t *l_1500 = &g_382;
                int i;
            }
        }
    }
    return p_43;
}



static int32_t * func_46(uint64_t  p_47, int32_t * p_48, int32_t * p_49, uint32_t  p_50)
{ 
    uint8_t l_1154 = 1UL;
    int32_t l_1171[5][7] = {{0L,(-3L),0L,(-3L),0L,(-3L),0L},{(-9L),0x1DDBC5F0L,0x1DDBC5F0L,(-9L),(-9L),0x1DDBC5F0L,0x1DDBC5F0L},{2L,(-3L),2L,(-3L),2L,(-3L),2L},{(-9L),(-9L),0x1DDBC5F0L,0x1DDBC5F0L,(-9L),(-9L),0x1DDBC5F0L},{0L,(-3L),0L,(-3L),0L,(-3L),0L}};
    int i, j;
    for (g_4 = 0; (g_4 <= 3); g_4 += 1)
    { 
        int8_t ***l_1151 = (void*)0;
        int32_t l_1153 = 0L;
        int32_t *l_1159 = (void*)0;
        int32_t *l_1160 = &g_6;
        int32_t *l_1161 = &g_6;
        int32_t *l_1162 = &g_157[0];
        int32_t *l_1163 = &l_1153;
        int32_t *l_1164 = &g_157[2];
        int32_t *l_1165 = &g_6;
        int32_t *l_1166 = &g_157[0];
        int32_t *l_1167 = (void*)0;
        int32_t *l_1168 = &g_157[2];
        int32_t *l_1169 = &l_1153;
        int32_t *l_1170[7];
        int32_t l_1173[3][6] = {{0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL},{0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL},{0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL,0x3F05A76DL}};
        uint32_t l_1174[2];
        int i, j;
        for (i = 0; i < 7; i++)
            l_1170[i] = &g_6;
        for (i = 0; i < 2; i++)
            l_1174[i] = 18446744073709551615UL;
        for (g_307 = 0; (g_307 <= 3); g_307 += 1)
        { 
            int64_t l_1152 = 0xD7055F95843147BFLL;
            uint32_t **l_1157 = &g_815[0];
            uint32_t ***l_1156 = &l_1157;
            uint32_t ****l_1155 = &l_1156;
            uint32_t *****l_1158 = &l_1155;
            int i;
            (*g_585) = ((safe_lshift_func_int16_t_s_u(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(65528UL, 5)), (safe_sub_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s(0L, (safe_rshift_func_uint8_t_u_s(p_47, 1)))) && ((void*)0 == g_815[g_307])) , (safe_mul_func_int16_t_s_s((((&g_993[g_4] == ((p_50 == p_50) , l_1151)) <= l_1152) < 0x5ED2L), 8L))), l_1153)))) , p_50), (*g_272))) , l_1154);
            (*l_1158) = l_1155;
            (*g_585) = l_1153;
        }
        l_1174[1]--;
        if (l_1171[3][6])
            continue;
    }
    return p_49;
}



static int32_t * func_51(int32_t * p_52, int32_t * p_53)
{ 
    uint64_t l_812 = 0x769EE7B7A98A79CALL;
    int32_t l_823 = 0xCF062921L;
    int32_t l_824 = 9L;
    uint16_t l_827 = 2UL;
    int32_t l_880 = 0xD80F4123L;
    int32_t l_882 = 0L;
    int32_t l_885 = 2L;
    int32_t l_886 = 9L;
    uint32_t l_910 = 0x88F51665L;
    uint8_t l_919 = 0x1BL;
    int64_t **l_924 = (void*)0;
    int8_t l_935 = (-1L);
    int16_t l_976 = 0x75F5L;
    const int32_t ** const *l_1003 = &g_103;
    const int32_t ** const **l_1002 = &l_1003;
    const int32_t ** const ***l_1001 = &l_1002;
    int16_t l_1038 = 0x89C0L;
    int16_t l_1127 = 0x1E53L;
    int32_t *l_1128 = &g_157[4];
    int32_t *l_1129 = &g_157[2];
    int32_t *l_1130 = &l_886;
    int32_t *l_1131 = &g_157[2];
    int32_t *l_1132[2][3][6] = {{{(void*)0,&g_157[2],&l_824,&l_824,&g_157[2],(void*)0},{&l_880,(void*)0,&l_824,(void*)0,&l_880,&l_880},{&g_157[2],(void*)0,(void*)0,&g_157[2],&g_157[2],&g_157[2]}},{{&g_157[2],&g_157[2],&g_157[2],(void*)0,(void*)0,&g_157[2]},{&l_880,&l_880,(void*)0,&l_824,(void*)0,&l_880},{(void*)0,&g_157[2],&l_824,&l_824,&g_157[2],(void*)0}}};
    int32_t l_1133 = 0xCE96ECC0L;
    uint32_t l_1134 = 0xD033E4B5L;
    int i, j, k;
    for (g_6 = 0; (g_6 == (-3)); g_6 = safe_sub_func_int64_t_s_s(g_6, 4))
    { 
        int16_t l_809 = 0x1257L;
        uint32_t *l_814 = &g_88;
        uint32_t **l_813[6][1] = {{&l_814},{&l_814},{&l_814},{&l_814},{&l_814},{&l_814}};
        int32_t l_822 = 0xD53DA648L;
        int32_t l_825 = 0xDD98D46FL;
        int32_t l_826 = 1L;
        int32_t *l_838 = &l_824;
        int32_t l_881[5];
        int32_t *l_957 = &l_881[2];
        int64_t **l_966 = &g_626;
        uint8_t *l_967[1];
        int8_t *l_989 = (void*)0;
        int8_t **l_988 = &l_989;
        uint64_t l_1047 = 0xE602851A004C49B9LL;
        int32_t *l_1053 = &g_6;
        uint32_t l_1108[6] = {0x5E7C3928L,0x4BD5255EL,0x5E7C3928L,0x5E7C3928L,0x4BD5255EL,0x5E7C3928L};
        int i, j;
        for (i = 0; i < 5; i++)
            l_881[i] = 0x82B1B0D5L;
        for (i = 0; i < 1; i++)
            l_967[i] = (void*)0;
        if ((l_809 & ((l_809 | (l_812 == (&g_133[0] != (g_815[0] = p_53)))) <= (l_812 , ((~(((safe_rshift_func_int16_t_s_s(((safe_div_func_int16_t_s_s(1L, l_812)) && 8UL), l_809)) , l_809) , 65531UL)) & 0x334201D0C20D7DB2LL)))))
        { 
            int32_t *l_821[4][1];
            int64_t *l_855 = &g_82;
            uint8_t l_891 = 255UL;
            uint64_t ****l_907 = (void*)0;
            uint32_t l_942[5];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_821[i][j] = &g_157[1];
            }
            for (i = 0; i < 5; i++)
                l_942[i] = 4294967290UL;
            l_827--;
            if (((((safe_mul_func_int8_t_s_s(l_812, ((safe_mul_func_uint8_t_u_u((((void*)0 == &g_145) | ((safe_mul_func_uint8_t_u_u(l_812, (0xBCCA2591F1338B03LL >= 0xF166112F27DE3E3ALL))) >= (safe_mul_func_uint8_t_u_u(l_809, (-1L))))), g_133[0])) && (-1L)))) > 3UL) < 0xD1L) == l_825))
            { 
                (*g_103) = l_838;
            }
            else
            { 
                uint8_t l_839 = 0UL;
                int32_t l_865 = 0x6B390369L;
                const int8_t l_870 = 2L;
                int32_t l_873 = 0x016BCFB1L;
                int32_t l_874 = (-10L);
                int32_t l_883 = 9L;
                int32_t l_884 = 0L;
                int32_t l_887 = (-1L);
                int32_t l_888 = 5L;
                int32_t l_889 = (-10L);
                int32_t l_890 = 0x5BDBC185L;
                if (l_839)
                { 
                    uint32_t *l_842 = &g_145;
                    int32_t l_853 = (-1L);
                    int64_t *l_854 = (void*)0;
                    (*p_53) &= (((*l_842) = (g_133[0] ^ (safe_div_func_int16_t_s_s(g_88, (*l_838))))) , ((safe_lshift_func_int8_t_s_u(0x43L, (safe_rshift_func_uint16_t_u_s(((safe_div_func_uint16_t_u_u((((((((*l_838) , (safe_div_func_int32_t_s_s((l_853 = (safe_rshift_func_uint16_t_u_s((*g_272), g_174[2][0]))), (*l_838)))) > 0xFD1E7834482F2A39LL) || 0x1C0194014F9C21AFLL) > l_839) , l_854) != l_855), (*g_272))) | l_839), 7)))) || g_180[4][0][0]));
                    (*g_585) = (+((1L < (l_824 == (*l_838))) && ((safe_mod_func_uint8_t_u_u((*l_838), l_827)) == (((safe_mod_func_int16_t_s_s((safe_div_func_uint64_t_u_u((l_865 |= (*l_838)), (safe_lshift_func_int16_t_s_u((((safe_add_func_int8_t_s_s(((l_853 && 0xDABC3308458150E1LL) > l_839), 0UL)) && l_824) < 0x196F66B4L), (*g_272))))), l_839)) , l_870) && (*g_272)))));
                }
                else
                { 
                    return p_52;
                }
                if (l_827)
                    break;
                (*g_585) |= l_827;
                for (l_824 = (-20); (l_824 <= 22); l_824 = safe_add_func_uint32_t_u_u(l_824, 2))
                { 
                    uint8_t l_875 = 255UL;
                    ++l_875;
                    if (l_875)
                        break;
                    (*g_585) = (safe_rshift_func_uint16_t_u_s(0x8EF5L, 1));
                }
                ++l_891;
            }
            for (g_202 = 0; (g_202 <= 0); g_202 += 1)
            { 
                uint8_t l_894 = 255UL;
                int32_t *l_911 = &l_825;
                for (l_824 = 0; (l_824 <= 0); l_824 += 1)
                { 
                    int i, j;
                    return g_347[l_824][g_202];
                }
                --l_894;
                if ((*p_52))
                { 
                    int64_t l_899 = 0L;
                    (*g_59) = &l_823;
                    (*g_585) |= (l_894 != (safe_lshift_func_int16_t_s_u(l_899, (((safe_div_func_int32_t_s_s((((((*l_855) |= ((((safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint16_t_u(l_899)), (safe_add_func_uint32_t_u_u(((((void*)0 != l_907) | ((safe_lshift_func_uint16_t_u_s((*l_838), 10)) && g_128)) , 1UL), (*p_52))))) | 0x4652L) < l_894) , 0xF80876584E462018LL)) >= (*l_838)) | 0x66L) > (-1L)), l_910)) >= 0xF272E2CEAA8900A7LL) ^ (-4L)))));
                    return p_52;
                }
                else
                { 
                    const int64_t l_914 = 0x873722D3F59DCD84LL;
                    (*l_838) = ((-1L) || (safe_mul_func_int16_t_s_s(l_914, ((safe_rshift_func_int8_t_s_s((*l_838), (safe_rshift_func_uint8_t_u_u(l_919, (safe_lshift_func_uint8_t_u_s(((l_914 < (((void*)0 != l_924) != g_547)) | g_88), (*l_911))))))) == (*l_911)))));
                    if ((*p_53))
                        continue;
                    (*g_59) = (*g_59);
                    return (*g_59);
                }
            }
            (*p_53) = (*p_52);
            for (g_164 = 0; (g_164 <= 3); g_164 += 1)
            { 
                uint16_t l_925 = 9UL;
                int32_t l_932 = 1L;
                uint16_t *l_938[5] = {&g_123[1][4][1],&g_123[1][4][1],&g_123[1][4][1],&g_123[1][4][1],&g_123[1][4][1]};
                uint32_t *l_955 = &l_942[2];
                int64_t *l_956[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_956[i] = (void*)0;
                l_925--;
                (*p_53) = ((((+(safe_add_func_uint64_t_u_u(((~(((void*)0 == &g_102[0][2]) || (l_932 |= g_157[g_164]))) > (((0x36C9L < (g_123[3][4][0] = (safe_rshift_func_int16_t_s_u(l_935, (((*l_855) = ((((safe_rshift_func_uint8_t_u_u(g_157[g_164], (*l_838))) > 255UL) <= l_925) != l_935)) > (*l_838)))))) != g_157[g_164]) && g_164)), 0x19E1DFC03052D177LL))) >= (*l_838)) || (-8L)) , 0x69FB0E58L);
                for (g_147 = 0; (g_147 <= 4); g_147 += 1)
                { 
                    int32_t l_939 = 2L;
                    int32_t l_940 = 3L;
                    int32_t l_941 = 0xAF3F5227L;
                    int i;
                    if ((*p_53))
                        break;
                    l_942[2]--;
                }
                (*p_53) &= ((l_886 = (l_812 ^ (safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(1UL, (-1L))) ^ 0xDDB87674C9B54A16LL), (safe_mod_func_uint64_t_u_u(((((safe_sub_func_int64_t_s_s((l_880 ^= ((*l_855) = ((safe_mod_func_int64_t_s_s(((-1L) < ((g_815[g_164] != (((*l_955) = 4294967295UL) , g_815[g_164])) & (*l_838))), (*g_626))) && l_886))), l_823)) && 0x1C66L) , (*g_626)) , 0UL), (*g_626))))))) <= (*g_272));
                if ((**g_59))
                    continue;
            }
        }
        else
        { 
            uint16_t l_968 = 65528UL;
            int32_t l_977 = 0x59106E20L;
            int32_t l_978 = 8L;
            int32_t l_979 = 9L;
            uint16_t *l_1006 = &l_827;
            uint32_t *l_1011 = &g_307;
            int32_t l_1046 = 4L;
            int64_t ***l_1115 = &l_966;
            int64_t ***l_1116 = &g_625[0][0][1];
            (*g_103) = l_957;
            if ((safe_mod_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((((((safe_mul_func_int16_t_s_s((*l_957), l_910)) ^ (((l_824 >= ((0x9A99BBC7L | (*p_53)) < (l_935 != (l_966 == &g_626)))) , l_882) != l_824)) , &l_919) == l_967[0]) & l_968), l_812)) >= 4294967295UL) <= (*g_272)), l_823)))
            { 
                for (g_547 = 0; (g_547 <= 2); g_547 += 1)
                { 
                    return (*g_59);
                }
                (*l_838) ^= (+((&g_272 == (void*)0) == g_307));
                if (l_919)
                    continue;
            }
            else
            { 
                uint32_t l_980 = 18446744073709551615UL;
                int32_t *****l_987 = &g_985[1][3][0];
                int8_t ***l_990 = &l_988;
                int8_t ***l_991 = (void*)0;
                int8_t ***l_992[2];
                uint32_t **l_1000 = (void*)0;
                int i;
                for (i = 0; i < 2; i++)
                    l_992[i] = (void*)0;
                for (g_82 = (-15); (g_82 <= 12); g_82 = safe_add_func_int16_t_s_s(g_82, 5))
                { 
                    int32_t l_972 = 0x194448D9L;
                    int32_t l_973 = 0x67548A45L;
                    int32_t *l_974 = &l_881[2];
                    int32_t *l_975[6][4][6] = {{{&l_880,(void*)0,&l_825,&l_824,&l_881[0],&l_822},{&l_824,(void*)0,&l_886,&l_823,(void*)0,&l_825},{&g_157[2],&l_822,&l_824,&g_6,&l_823,&l_886},{&l_823,&l_824,&l_881[0],&l_822,&g_6,(void*)0}},{{&l_823,&l_881[1],&l_880,&g_6,&l_886,&l_823},{&g_157[2],&l_823,&g_6,&l_823,(void*)0,&l_886},{&l_824,&l_886,(void*)0,&l_824,&l_886,&l_886},{&l_880,&g_6,&g_6,&l_880,&l_822,&l_823}},{{&l_881[4],(void*)0,&l_882,&l_880,&g_157[2],&l_882},{&l_822,&l_973,&l_882,&l_825,&g_157[2],&l_825},{&l_822,(void*)0,&l_885,(void*)0,&l_824,&l_973},{&l_880,&l_885,&l_825,&l_886,&g_157[1],&l_824}},{{&l_880,&l_825,(void*)0,&l_886,&l_882,(void*)0},{&l_880,(void*)0,(void*)0,(void*)0,&l_825,&l_885},{&l_822,&g_157[2],(void*)0,&l_825,&l_885,(void*)0},{&l_822,&l_885,(void*)0,&l_880,(void*)0,&l_885}},{{&l_825,(void*)0,(void*)0,&l_886,&g_157[3],(void*)0},{&l_886,&g_157[3],(void*)0,&l_880,&l_882,&l_824},{&l_881[1],&g_157[3],&l_825,&l_824,&g_157[3],&l_973},{&g_6,(void*)0,&l_885,&l_823,(void*)0,&l_825}},{{&l_824,&l_885,&l_882,&l_822,&l_885,&l_882},{&l_824,&g_157[2],&l_882,&l_823,&l_825,(void*)0},{&g_6,(void*)0,&l_885,&l_824,&l_882,&g_157[1]},{&l_881[1],&l_825,&l_882,&l_880,&g_157[1],&g_157[1]}}};
                    int i, j, k;
                    ++l_980;
                    return (*g_59);
                }
                (*l_957) = (safe_add_func_int16_t_s_s(l_977, (((*l_987) = g_985[5][4][0]) != (void*)0)));
                g_995[0] = (g_993[3] = ((*l_990) = l_988));
                for (g_147 = 0; (g_147 <= 3); g_147 += 1)
                { 
                    int32_t l_998 = 0x3BAC2877L;
                    uint32_t ***l_999 = (void*)0;
                    int i;
                    (*g_585) |= (g_815[g_147] != g_815[g_147]);
                    (*l_957) |= ((((*l_814)++) , g_38) > (l_998 || l_979));
                    l_1000 = &g_815[1];
                    g_1004 = l_1001;
                }
                if ((*p_53))
                    break;
            }
            if ((((*l_1006)--) <= (***l_1003)))
            { 
                int64_t l_1036 = 0x7728C0C777B282D4LL;
                const uint8_t *l_1037 = &g_547;
                int32_t l_1041 = (-6L);
                int32_t l_1042 = 0x21AB160EL;
                uint32_t *l_1051 = &g_145;
                uint32_t **l_1050[2][4] = {{&l_1051,&l_1051,&l_1051,&l_1051},{&l_1051,&l_1051,&l_1051,&l_1051}};
                uint64_t *** const *l_1058 = &g_490[3];
                int64_t ***l_1061 = &g_625[0][0][1];
                int i, j;
                (*l_957) = ((((*l_814)++) , ((l_1011 = &g_133[0]) != &g_133[0])) , 0xBE4C9719L);
                if ((((safe_sub_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((safe_div_func_uint64_t_u_u(18446744073709551606UL, (*g_626))) , (l_886 = (((safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s((*p_52), (((***l_1003) , (l_978 = ((*p_53) = (safe_lshift_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((((safe_mod_func_int64_t_s_s((((safe_add_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(((l_1036 , l_1037) == &g_128), l_977)) && 0UL), (*p_53))) <= 2UL) && 0xA551L), (*l_838))) > (*l_957)) , (void*)0) != (void*)0), l_968)), l_977)) ^ (*l_838)) > (****l_1002)), (*p_53))) & (*l_838)), 7))))) , 0xE34FCC6AL))), l_1038)) , g_309) && l_977))), (*l_957))), 4294967295UL)) == g_174[0][0]) , l_1036))
                { 
                    uint64_t ***l_1039 = (void*)0;
                    l_1039 = &g_469;
                }
                else
                { 
                    int32_t *l_1040[2][4] = {{&l_978,&l_978,&l_978,&l_978},{&l_978,&l_978,&l_978,&l_978}};
                    uint16_t l_1043[4][5][4] = {{{65535UL,0x9A0EL,65535UL,5UL},{65535UL,5UL,5UL,65535UL},{0x5B00L,5UL,0UL,5UL},{5UL,0x9A0EL,0UL,0UL},{0x5B00L,0x5B00L,5UL,0UL}},{{65535UL,0x9A0EL,65535UL,5UL},{65535UL,5UL,5UL,65535UL},{0x5B00L,5UL,0UL,5UL},{5UL,0x9A0EL,0UL,0UL},{0x5B00L,0x5B00L,5UL,0UL}},{{65535UL,0x9A0EL,65535UL,5UL},{65535UL,5UL,5UL,65535UL},{0x5B00L,5UL,0UL,5UL},{5UL,0x9A0EL,0UL,0UL},{0x5B00L,0x5B00L,5UL,0UL}},{{65535UL,0x9A0EL,65535UL,5UL},{65535UL,5UL,5UL,65535UL},{0x5B00L,5UL,0UL,5UL},{5UL,0x9A0EL,0UL,0UL},{0x5B00L,0x5B00L,5UL,0x9A0EL}}};
                    uint32_t **l_1052 = &l_1051;
                    int i, j, k;
                    l_1043[3][4][0]--;
                    ++l_1047;
                    l_1052 = l_1050[0][2];
                }
                for (g_309 = 0; (g_309 <= 3); g_309 += 1)
                { 
                    uint32_t ** const l_1054 = (void*)0;
                    uint32_t ***l_1055 = &l_813[2][0];
                    (**g_986) = l_1053;
                    (*l_1055) = l_1054;
                }
                if ((safe_div_func_int32_t_s_s((l_1058 != l_1058), ((*l_957) ^= ((*p_53) = (safe_add_func_int16_t_s_s(g_284, ((void*)0 == l_1061))))))))
                { 
                    uint64_t *l_1068 = &g_147;
                    int32_t l_1087 = (-4L);
                    int32_t l_1090 = 0xD53A4B91L;
                    (*l_957) = ((0UL != (safe_rshift_func_int16_t_s_s(g_38, 6))) || 0xF5L);
                    (*g_585) = (safe_sub_func_uint32_t_u_u((l_1041 || (((l_1042 , (((l_1041 = ((safe_lshift_func_int8_t_s_u((((--(*l_1068)) | l_978) != (l_978 & (safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((*l_1051)--), (safe_lshift_func_uint8_t_u_s((l_1090 &= ((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u(l_1087, 2)) & (safe_mod_func_int32_t_s_s(((((***l_1003) < (((*g_272) & l_977) >= (*****l_1001))) != (*l_957)) && g_473[0][4]), (*p_52)))), 6)) == 0x4BD1490D504F376FLL), 8UL)) != g_123[1][5][0])), 2)))), 0L)))), 2)) & g_38)) , (void*)0) != &g_164)) , g_473[0][5]) != g_1091[0])), 0xFB9CCE7EL));
                    return (**g_986);
                }
                else
                { 
                    int32_t *l_1092 = (void*)0;
                    return l_1092;
                }
            }
            else
            { 
                int32_t l_1095[1];
                int32_t *l_1096 = &l_822;
                int32_t *l_1097 = &l_825;
                int32_t *l_1098 = &l_826;
                int32_t *l_1099 = &l_824;
                int32_t *l_1100 = &g_157[2];
                int32_t *l_1101 = (void*)0;
                int32_t *l_1102 = (void*)0;
                int32_t *l_1103 = &l_880;
                int32_t *l_1104 = &l_979;
                int32_t *l_1105 = &l_1095[0];
                int32_t *l_1106 = &l_978;
                int32_t *l_1107[2];
                int i;
                for (i = 0; i < 1; i++)
                    l_1095[i] = 0x5791C334L;
                for (i = 0; i < 2; i++)
                    l_1107[i] = &l_823;
                (*p_53) = ((safe_rshift_func_uint16_t_u_u((0UL && l_1095[0]), 10)) , l_1095[0]);
                --l_1108[4];
                if ((*p_52))
                    break;
            }
            (*l_838) = (safe_rshift_func_uint16_t_u_s((*****l_1001), ((((safe_mod_func_int16_t_s_s((((*l_1115) = &g_626) != ((*l_1116) = &g_626)), (safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((((safe_mod_func_uint8_t_u_u((l_885 = (5L & ((((*g_626) == (safe_mod_func_uint32_t_u_u((*****l_1001), (safe_lshift_func_uint8_t_u_s(l_978, l_1046))))) != l_1046) && (*l_957)))), (***l_1003))) & (*g_626)) > (****l_1002)) < (*****l_1001)), l_978)) && l_1127), l_968)))) < (*l_838)) , 5L) ^ (*p_52))));
        }
    }
    l_1134++;
    return p_53;
}



static int32_t * func_54(int32_t * p_55, int32_t * p_56, const int32_t * p_57)
{ 
    int32_t ***l_65 = &g_59;
    int32_t l_68 = (-1L);
    int32_t l_81 = 0xA6DD7547L;
    int32_t l_83 = 0L;
    int32_t l_84 = 2L;
    int32_t l_85 = (-1L);
    int32_t l_86 = 0L;
    int32_t l_87 = 0xE375BC53L;
    uint32_t * const l_196 = &g_145;
    int32_t l_201[7][4] = {{1L,0x69514C47L,0x69514C47L,1L},{0x69514C47L,1L,0x69514C47L,0x69514C47L},{1L,1L,0x34E6FD65L,1L},{1L,0x69514C47L,0x69514C47L,1L},{0x69514C47L,1L,0x69514C47L,0x69514C47L},{1L,1L,0x34E6FD65L,1L},{1L,0x69514C47L,0x69514C47L,1L}};
    int32_t ***l_206 = &g_59;
    int16_t * const l_283 = &g_284;
    int8_t l_305 = 0L;
    int8_t l_320 = (-5L);
    int64_t l_321 = 0L;
    uint8_t l_322 = 0xA6L;
    uint64_t l_349 = 0UL;
    const int32_t *l_350 = (void*)0;
    int16_t l_410 = 0xC72FL;
    int32_t l_411 = 0x1790E74FL;
    uint16_t l_428[7][7][4] = {{{0x1160L,0x4D67L,0x446DL,0UL},{65532UL,1UL,5UL,1UL},{0UL,0x446DL,65531UL,0xDF95L},{0x446DL,0x4D67L,0x1160L,65531UL},{0UL,3UL,0x71AAL,0UL},{0UL,0UL,0x1160L,0UL},{0x446DL,0UL,65531UL,0UL}},{{0UL,8UL,5UL,65534UL},{65532UL,1UL,0x446DL,0UL},{0x1160L,0xDF95L,1UL,1UL},{3UL,3UL,1UL,0UL},{65530UL,1UL,0x446DL,0xDF95L},{65531UL,1UL,65531UL,0x446DL},{0UL,1UL,0x18D2L,0xDF95L}},{{1UL,1UL,0x1160L,0UL},{1UL,3UL,0x87FDL,1UL},{0UL,0xDF95L,65535UL,0UL},{1UL,1UL,65531UL,65534UL},{65531UL,8UL,65531UL,0UL},{65532UL,0UL,1UL,0UL},{65530UL,0UL,1UL,0UL}},{{0x87FDL,3UL,1UL,65531UL},{65530UL,0x4D67L,1UL,0xDF95L},{65532UL,0x446DL,65531UL,1UL},{65531UL,1UL,65531UL,0UL},{1UL,0x4D67L,65535UL,0UL},{0UL,0x87FDL,0x87FDL,0UL},{1UL,0xDF95L,0x1160L,0x8FC9L}},{{1UL,0UL,0x18D2L,65534UL},{0UL,0x52DFL,65531UL,65534UL},{65531UL,0UL,0x446DL,0x8FC9L},{65530UL,0xDF95L,1UL,0UL},{3UL,0x87FDL,1UL,0UL},{0x1160L,0x4D67L,0x446DL,0UL},{65532UL,1UL,5UL,1UL}},{{0UL,0x446DL,65531UL,0xDF95L},{0x446DL,0x4D67L,0x1160L,65531UL},{0UL,3UL,0x71AAL,0UL},{0UL,0UL,0x1160L,0UL},{0x446DL,0UL,65531UL,0UL},{0UL,8UL,0xDF95L,0x446DL},{0x1160L,0x71AAL,0xCE99L,1UL}},{{5UL,1UL,0x71AAL,0x71AAL},{0UL,0UL,3UL,0UL},{65531UL,0x18D2L,0xCE99L,1UL},{65535UL,0x52DFL,3UL,0xCE99L},{0UL,0x52DFL,65530UL,1UL},{0x52DFL,0x18D2L,5UL,0UL},{0x71AAL,0UL,65535UL,0x71AAL}}};
    const uint8_t l_445 = 3UL;
    uint64_t *l_472[1][6][7] = {{{&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1]},{&l_349,&l_349,&l_349,&l_349,&l_349,&l_349,&l_349},{&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1]},{&l_349,&l_349,&l_349,&l_349,&l_349,&l_349,&l_349},{&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1],&g_180[3][2][1]},{&l_349,&l_349,&l_349,&l_349,&l_349,&l_349,&l_349}}};
    uint64_t ** const l_471 = &l_472[0][4][2];
    uint64_t ***l_488 = &g_469;
    int8_t * const l_501[6][3][1] = {{{&g_409},{&g_382},{&g_382}},{{&g_4},{&g_4},{&g_382}},{{&g_382},{&g_409},{&g_382}},{{&g_382},{&g_4},{&g_4}},{{&g_382},{&g_382},{&g_409}},{{&g_382},{&g_382},{&g_4}}};
    int32_t l_506 = 0L;
    uint8_t *l_580 = &g_202;
    int8_t *l_619 = &l_305;
    int8_t **l_618 = &l_619;
    int8_t ***l_617 = &l_618;
    int64_t **l_622 = (void*)0;
    const uint16_t l_698[4][7][4] = {{{0UL,0UL,0UL,2UL},{0xE3CBL,0UL,6UL,1UL},{0UL,0x7E9EL,1UL,0xFADCL},{0xDBD2L,65535UL,0UL,65534UL},{65527UL,65534UL,65534UL,0UL},{0UL,0xED58L,0xAFD7L,0x1970L},{0UL,1UL,65533UL,1UL}},{{0xED58L,0xAE4FL,65534UL,65533UL},{0xE3CBL,0xDBD2L,0UL,0x12CAL},{0UL,0x7E9EL,0UL,1UL},{0UL,0xED58L,0UL,65534UL},{0xE3CBL,1UL,65534UL,0UL},{0xED58L,0x07C0L,65533UL,0xFADCL},{0UL,0xE3CBL,0xAFD7L,0x12CAL}},{{0UL,0xAE4FL,65534UL,0xAFD7L},{65527UL,0UL,0UL,65527UL},{0xDBD2L,1UL,1UL,1UL},{0UL,0x07C0L,6UL,65534UL},{0xE3CBL,0UL,0UL,65534UL},{0UL,0x07C0L,2UL,1UL},{0x1970L,1UL,0xAFD7L,65527UL}},{{65535UL,0UL,65534UL,0xAFD7L},{1UL,0xAE4FL,6UL,0x12CAL},{0xDBD2L,0xE3CBL,0xED58L,0xFADCL},{0UL,0x3109L,0xFADCL,2UL},{6UL,65534UL,2UL,65533UL},{0x5FB7L,65530UL,0x07C0L,65534UL},{65534UL,0xDBD2L,0x07C0L,0xAE4FL}}};
    int i, j, k;
    g_59 = g_59;
    for (g_4 = 0; (g_4 <= 19); g_4 = safe_add_func_uint32_t_u_u(g_4, 7))
    { 
        int32_t *l_67 = (void*)0;
        int32_t *l_69 = &l_68;
        int32_t *l_70 = &g_6;
        int32_t *l_71 = (void*)0;
        int32_t l_72[6] = {0x1B4C5108L,(-5L),(-5L),0x1B4C5108L,(-5L),(-5L)};
        int32_t *l_73 = &l_72[3];
        int32_t *l_74 = &l_72[3];
        int32_t *l_75 = &l_68;
        int32_t *l_76 = &l_72[1];
        int32_t *l_77 = (void*)0;
        int32_t *l_78 = (void*)0;
        int32_t *l_79 = &l_72[5];
        int32_t *l_80[5][3] = {{&l_72[5],(void*)0,(void*)0},{&l_72[5],(void*)0,(void*)0},{&l_72[5],(void*)0,(void*)0},{&l_72[5],(void*)0,(void*)0},{&l_72[5],(void*)0,(void*)0}};
        int i, j;
        for (g_6 = 1; (g_6 > 14); g_6 = safe_add_func_int64_t_s_s(g_6, 9))
        { 
            int32_t ****l_66 = &l_65;
            (*l_66) = l_65;
        }
        if ((*p_56))
            continue;
        --g_88;
    }
    return (*g_59);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_123[i][j][k], "g_123[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_157[i], "g_157[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_174[i][j], "g_174[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_180[i][j][k], "g_180[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_382, "g_382", print_hash_value);
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_413, "g_413", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_473[i][j], "g_473[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_547, "g_547", print_hash_value);
    transparent_crc(g_662, "g_662", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1091[i], "g_1091[i]", print_hash_value);

    }
    transparent_crc(g_1172, "g_1172", print_hash_value);
    transparent_crc(g_1234, "g_1234", print_hash_value);
    transparent_crc(g_1267, "g_1267", print_hash_value);
    transparent_crc(g_1316, "g_1316", print_hash_value);
    transparent_crc(g_1405, "g_1405", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1550[i][j][k], "g_1550[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1748, "g_1748", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1749[i][j][k], "g_1749[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1791, "g_1791", print_hash_value);
    transparent_crc(g_1919, "g_1919", print_hash_value);
    transparent_crc(g_1936, "g_1936", print_hash_value);
    transparent_crc(g_1974, "g_1974", print_hash_value);
    transparent_crc(g_2126, "g_2126", print_hash_value);
    transparent_crc(g_2208, "g_2208", print_hash_value);
    transparent_crc(g_2234, "g_2234", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2370[i], "g_2370[i]", print_hash_value);

    }
    transparent_crc(g_2471, "g_2471", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2580[i], "g_2580[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2661[i], "g_2661[i]", print_hash_value);

    }
    transparent_crc(g_2729, "g_2729", print_hash_value);
    transparent_crc(g_2780, "g_2780", print_hash_value);
    transparent_crc(g_2792, "g_2792", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2824[i][j][k], "g_2824[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2896, "g_2896", print_hash_value);
    transparent_crc(g_3075, "g_3075", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
