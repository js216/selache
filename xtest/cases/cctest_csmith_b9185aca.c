// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b9185aca.c --- cctest case csmith_b9185aca (csmith seed 3105381066)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x533d3394 */
/* @exp_ticks 0x110c5 */
/* @sim_err 46813 */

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

// Options:   -s 3105381066 -o /tmp/csmith_gen_2cdc_iaa/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int8_t g_8 = 0x67L;
static uint64_t g_9 = 0UL;
static volatile int16_t g_25 = 0xA973L;
static volatile int16_t * const  volatile g_24 = &g_25;
static int8_t g_38[5][2][5] = {{{(-9L),0xC8L,0xC8L,(-9L),(-9L)},{0x78L,4L,0x78L,4L,0x78L}},{{(-9L),(-9L),0xC8L,0xC8L,(-9L)},{0x3EL,4L,0x3EL,4L,0x3EL}},{{(-9L),0xC8L,0xC8L,(-9L),(-9L)},{0x78L,4L,0x78L,4L,0x78L}},{{(-9L),(-9L),0xC8L,0xC8L,(-9L)},{0x3EL,4L,0x3EL,4L,0x3EL}},{{(-9L),0xC8L,0xC8L,(-9L),(-9L)},{0x78L,4L,0x78L,4L,0x78L}}};
static int32_t g_40[2] = {(-7L),(-7L)};
static int16_t g_43[7][5] = {{(-8L),0x19FAL,1L,0xA684L,0x4F9AL},{(-8L),1L,0x0F3BL,1L,(-8L)},{0x19FAL,1L,(-5L),0xA684L,0x08DEL},{(-5L),1L,0x19FAL,0x19FAL,1L},{0x0F3BL,1L,(-8L),1L,0x08DEL},{1L,0x19FAL,(-8L),0x162CL,(-8L)},{0x08DEL,0x08DEL,0x19FAL,0x0F3BL,0x4F9AL}};
static int16_t *g_42[6] = {&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]};
static uint64_t g_109 = 1UL;
static uint16_t g_120 = 0xA6C3L;
static uint8_t g_129 = 0x80L;
static uint16_t g_149 = 0x1240L;
static int32_t g_154 = 1L;
static uint16_t g_160 = 4UL;
static int32_t *g_164 = &g_40[0];
static uint8_t *g_175 = &g_129;
static uint16_t *g_211 = (void*)0;
static uint64_t g_259[6] = {0x8788541AD1FF961ALL,0x8788541AD1FF961ALL,0x8788541AD1FF961ALL,0x8788541AD1FF961ALL,0x8788541AD1FF961ALL,0x8788541AD1FF961ALL};
static uint32_t g_301 = 0x13966968L;
static uint32_t *g_300 = &g_301;
static int64_t g_308[2][3][5] = {{{0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL},{0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL},{0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL}},{{0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL},{0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL,0L,0x155A2B3F61FC9B2BLL},{0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL,0xC591C3BF266B89E3LL}}};
static int8_t g_371 = (-9L);
static volatile uint16_t * const * volatile g_374[1] = {(void*)0};
static volatile uint16_t * const * volatile *g_373 = &g_374[0];
static uint32_t **g_417[7][6] = {{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300},{&g_300,&g_300,&g_300,&g_300,&g_300,&g_300}};
static int32_t g_432[2] = {0L,0L};
static volatile int32_t * volatile *g_493 = (void*)0;
static volatile int32_t * volatile **g_492 = &g_493;
static int64_t g_511[6][7][6] = {{{8L,(-3L),(-5L),0x22C100141ED1AC72LL,0L,0x06E60C67030E3BC6LL},{1L,1L,0xFCF190EE6359CC08LL,0L,0xD4ACA55B8ACACFB8LL,0xF7E080BFE1B017B5LL},{0L,1L,2L,0xFCF190EE6359CC08LL,5L,0L},{(-1L),8L,0xFCCF397084429E8BLL,0x7BEDB9D98AC883CALL,(-3L),0xFCF190EE6359CC08LL},{0x5A85A11AED37A764LL,0x241B77E60A7B765CLL,1L,1L,0L,5L},{1L,0xFCCF397084429E8BLL,(-1L),0xFCCF397084429E8BLL,1L,0x78AA49B41CF9AAEALL},{(-3L),6L,0L,0L,0x770184F10F68CB76LL,0xD4ACA55B8ACACFB8LL}},{{0L,0x20A1A03075554415LL,8L,6L,1L,0xD4ACA55B8ACACFB8LL},{(-1L),(-3L),0L,0x1DE8588229333FC2LL,(-1L),0x78AA49B41CF9AAEALL},{1L,0x5A85A11AED37A764LL,(-1L),0x62F081EF1B7FFEE6LL,0x78AA49B41CF9AAEALL,5L},{2L,0x707567DA4C627817LL,1L,6L,0xFCF190EE6359CC08LL,0x78AA49B41CF9AAEALL},{0x241B77E60A7B765CLL,0xFCCF397084429E8BLL,(-5L),0x954FF1F9397BDFBDLL,1L,(-3L)},{0L,(-1L),1L,1L,(-1L),0L},{0x20A1A03075554415LL,0x770184F10F68CB76LL,0x78AA49B41CF9AAEALL,(-3L),0L,0x7BEDB9D98AC883CALL}},{{1L,0x707567DA4C627817LL,(-1L),0xF7E080BFE1B017B5LL,0x241B77E60A7B765CLL,6L},{1L,(-3L),0xF7E080BFE1B017B5LL,(-3L),0x77010FAD6F11BEB1LL,8L},{0x20A1A03075554415LL,0L,5L,1L,0x78AA49B41CF9AAEALL,0L},{0L,(-3L),(-1L),0x954FF1F9397BDFBDLL,0xAC6C3F52E7747F3BLL,1L},{0x241B77E60A7B765CLL,(-1L),2L,6L,0x25EA8C49183AA28ALL,0xAC6C3F52E7747F3BLL},{1L,3L,0x707567DA4C627817LL,0xFCF190EE6359CC08LL,0x707567DA4C627817LL,3L},{2L,0x77010FAD6F11BEB1LL,5L,(-1L),0x22C100141ED1AC72LL,0xD4ACA55B8ACACFB8LL}},{{0x77010FAD6F11BEB1LL,1L,0x1DE8588229333FC2LL,0xAC6C3F52E7747F3BLL,0L,1L},{(-1L),1L,8L,0L,0x22C100141ED1AC72LL,(-1L)},{0xD4ACA55B8ACACFB8LL,0x77010FAD6F11BEB1LL,(-10L),(-5L),0x707567DA4C627817LL,5L},{0L,3L,0x770184F10F68CB76LL,2L,0x25EA8C49183AA28ALL,(-7L)},{(-7L),(-1L),0x7BEDB9D98AC883CALL,0x62F081EF1B7FFEE6LL,0xAC6C3F52E7747F3BLL,(-3L)},{3L,(-3L),0x241B77E60A7B765CLL,0x78AA49B41CF9AAEALL,0x78AA49B41CF9AAEALL,0x241B77E60A7B765CLL},{0L,0L,0x62F081EF1B7FFEE6LL,(-1L),0x77010FAD6F11BEB1LL,(-1L)}},{{0x707567DA4C627817LL,(-3L),0L,1L,0x241B77E60A7B765CLL,0x62F081EF1B7FFEE6LL},{0x2E1C9E0359825BB4LL,0x707567DA4C627817LL,0L,0x770184F10F68CB76LL,0L,(-1L)},{0x954FF1F9397BDFBDLL,0x770184F10F68CB76LL,0x62F081EF1B7FFEE6LL,1L,(-1L),0x241B77E60A7B765CLL},{1L,(-1L),0x241B77E60A7B765CLL,0L,1L,(-3L)},{8L,0xFCCF397084429E8BLL,0x7BEDB9D98AC883CALL,(-3L),0xFCF190EE6359CC08LL,(-7L)},{0xFCF190EE6359CC08LL,1L,0x770184F10F68CB76LL,5L,0xFCCF397084429E8BLL,5L},{(-10L),(-7L),(-10L),0xD4ACA55B8ACACFB8LL,3L,(-1L)}},{{5L,0x22C100141ED1AC72LL,8L,0L,2L,1L},{6L,5L,0x1DE8588229333FC2LL,0L,0xF7E080BFE1B017B5LL,0xD4ACA55B8ACACFB8LL},{5L,0xAC6C3F52E7747F3BLL,5L,0xD4ACA55B8ACACFB8LL,0L,3L},{(-10L),(-5L),0x707567DA4C627817LL,5L,0L,0xAC6C3F52E7747F3BLL},{0xFCF190EE6359CC08LL,0x20A1A03075554415LL,2L,(-3L),0xD4ACA55B8ACACFB8LL,1L},{8L,0x2E1C9E0359825BB4LL,(-1L),0L,0L,0L},{1L,5L,5L,1L,0x1DE8588229333FC2LL,8L}}};
static uint32_t g_525 = 0xB5BE6EF7L;
static uint16_t **g_539 = &g_211;
static uint16_t ***g_538 = &g_539;
static uint16_t ****g_537 = &g_538;
static uint16_t g_571 = 0x3DBEL;
static uint16_t g_628[5] = {65533UL,65533UL,65533UL,65533UL,65533UL};
static uint64_t g_749 = 1UL;
static const uint16_t *g_883 = &g_628[1];
static const uint16_t **g_882 = &g_883;
static uint16_t *****g_996 = &g_537;
static int32_t * volatile * const *g_1059 = (void*)0;
static int32_t * volatile * const **g_1058[5][5] = {{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,&g_1059,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,&g_1059,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059}};
static int32_t * volatile * const ** volatile *g_1057 = &g_1058[3][1];
static int16_t g_1063[2] = {(-1L),(-1L)};
static uint8_t * volatile *g_1105 = &g_175;
static uint8_t * volatile **g_1104[4][4][7] = {{{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,(void*)0,&g_1105,(void*)0,&g_1105,(void*)0}},{{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,(void*)0,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,(void*)0,(void*)0,(void*)0,&g_1105,&g_1105}},{{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,(void*)0,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{(void*)0,&g_1105,(void*)0,&g_1105,(void*)0,&g_1105,&g_1105}},{{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105,&g_1105},{(void*)0,&g_1105,(void*)0,&g_1105,&g_1105,&g_1105,&g_1105}}};
static int8_t *g_1287 = &g_371;
static uint32_t *g_1377 = &g_525;
static int32_t g_1396 = (-1L);
static int8_t g_1431 = 1L;
static int16_t g_1474 = 2L;
static uint32_t g_1477 = 0x136F5384L;
static int32_t g_1551[2][1][4] = {{{0xB0B0319EL,6L,0xB0B0319EL,0xB0B0319EL}},{{6L,6L,0xC39BB1DBL,6L}}};
static uint16_t g_1599 = 4UL;
static int32_t g_1600 = 0xF5197FEFL;
static uint16_t g_1693 = 0x2319L;
static int64_t g_1788 = (-1L);
static const int8_t g_1809 = 0x00L;
static const int8_t *g_1808 = &g_1809;
static volatile int8_t g_1824 = 0L;
static uint16_t g_1830[6][6] = {{0x23E4L,0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L},{0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L,0xEEA1L},{0x23E4L,0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L},{0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L,0xEEA1L},{0x23E4L,0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L},{0x23E4L,0xEEA1L,0xEEA1L,0x23E4L,0x23E4L,0xEEA1L}};
static uint32_t g_1835 = 18446744073709551615UL;
static int8_t **g_1848 = &g_1287;
static int8_t **g_1849 = &g_1287;
static volatile int8_t *g_1856 = (void*)0;
static volatile int8_t * const *g_1855 = &g_1856;
static volatile int8_t * const * volatile *g_1854 = &g_1855;
static int8_t **g_1858 = &g_1287;
static int8_t ***g_1857 = &g_1858;
static uint32_t g_1890 = 0x8E8AB68BL;
static volatile int16_t g_2048[2][5][3] = {{{0L,0L,0L},{0L,0L,0L},{0L,0L,0xDE33L},{0x01B9L,0L,0x01B9L},{0L,0L,0xDE33L}},{{0L,0L,0L},{0x01B9L,0L,0L},{0L,0L,0xDE33L},{0x01B9L,0L,0x01B9L},{0L,0L,0xDE33L}}};
static uint16_t g_2061 = 0x82CEL;
static uint32_t g_2242 = 1UL;
static volatile int16_t g_2288[6] = {0x7BBDL,0x7BBDL,0x7BBDL,0x7BBDL,0x7BBDL,0x7BBDL};
static int32_t **g_2353 = &g_164;
static int32_t ***g_2352 = &g_2353;



static uint8_t  func_1(void);
static int8_t * func_10(const int8_t  p_11, int32_t  p_12, const uint32_t  p_13);
static int16_t * func_26(int8_t * p_27, int8_t * const  p_28, int8_t * p_29, int64_t  p_30);
static int8_t * func_31(int8_t * p_32, int32_t  p_33, int16_t * p_34, int16_t * p_35, int64_t  p_36);
static int32_t * func_47(uint16_t  p_48, uint8_t  p_49, int8_t * p_50, uint16_t  p_51, int32_t  p_52);
static int64_t  func_65(int8_t * p_66, int32_t * p_67, int32_t * p_68, int16_t * p_69);
static int8_t * func_70(int32_t * p_71, int8_t  p_72, uint32_t  p_73);
static int32_t  func_86(int32_t  p_87, uint32_t  p_88, int16_t * p_89);




static uint8_t  func_1(void)
{ 
    int64_t l_4 = 8L;
    int8_t *l_7 = &g_8;
    int32_t *l_1810 = (void*)0;
    int32_t *l_1811[6][5] = {{(void*)0,&g_40[1],&g_40[0],&g_40[0],&g_40[1]},{&g_432[1],&g_1396,&g_1396,&g_1396,&g_1396},{(void*)0,&g_40[1],&g_40[0],&g_40[0],&g_40[1]},{&g_432[1],&g_1396,&g_1396,&g_1396,&g_1396},{(void*)0,&g_40[1],&g_40[0],&g_40[0],&g_40[1]},{&g_432[1],&g_1396,&g_1396,&g_1396,&g_1396}};
    uint16_t l_1812[5] = {0UL,0UL,0UL,0UL,0UL};
    int16_t l_1813 = (-4L);
    int32_t l_1814[4];
    uint64_t l_1827 = 0UL;
    int16_t *l_1828 = &l_1813;
    int16_t *l_1829[1][7] = {{&g_43[6][1],&g_43[6][1],&g_43[6][1],&g_43[6][1],&g_43[6][1],&g_43[6][1],&g_43[6][1]}};
    int16_t l_1831[6];
    int32_t l_1832[1];
    int32_t l_1833 = 0x22910437L;
    int16_t l_1834[3];
    int32_t l_1845 = 3L;
    int8_t **l_1847 = (void*)0;
    int8_t ***l_1846[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t ***l_1859[5][1][1];
    int8_t ****l_1860 = &l_1846[3];
    int16_t l_1861[6][1][2] = {{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}},{{1L,1L}}};
    int8_t l_1862[4][6][6] = {{{(-9L),(-1L),1L,0x87L,7L,0x32L},{(-9L),9L,0xC2L,0x48L,0x6AL,(-4L)},{6L,(-4L),(-1L),(-4L),6L,1L},{0x30L,(-7L),0xAEL,(-1L),1L,0x2CL},{8L,0x33L,0L,(-7L),0x4AL,0x2CL},{2L,0x87L,0xAEL,0x90L,0x33L,1L}},{{0x4AL,8L,(-1L),0x4AL,2L,(-4L)},{0x90L,7L,0xC2L,2L,0x48L,0x32L},{(-7L),1L,1L,8L,0x48L,8L},{(-1L),7L,(-1L),0x30L,2L,0x0AL},{(-4L),8L,(-1L),6L,0x33L,0xCEL},{0x48L,0x87L,0x32L,(-9L),0x4AL,0xAEL}},{{0x87L,0x33L,0xF6L,(-9L),1L,(-9L)},{0x48L,(-7L),0xB3L,6L,6L,0xB3L},{(-4L),(-4L),0xC8L,0x30L,0x6AL,0xC2L},{(-1L),9L,0xDAL,8L,7L,0xC8L},{(-7L),(-1L),0xDAL,2L,(-1L),7L},{6L,(-1L),1L,0x1AL,(-1L),8L}},{{0x1AL,(-1L),8L,6L,9L,0x87L},{(-1L),0x1BL,0x48L,1L,0x18L,0x33L},{0x18L,0x1BL,(-1L),(-6L),9L,(-7L)},{(-1L),(-1L),0L,(-1L),(-1L),(-4L)},{0x53L,(-1L),6L,0x87L,(-1L),9L},{0x8CL,(-6L),0x38L,(-8L),0x52L,(-1L)}}};
    int64_t *l_1863[2][4][2] = {{{&g_308[0][1][4],&g_308[0][1][4]},{(void*)0,&g_308[0][1][4]},{&g_308[0][1][4],(void*)0},{&g_308[0][1][4],&g_308[0][1][4]}},{{(void*)0,&g_308[0][1][4]},{&g_308[0][1][4],(void*)0},{&g_308[0][1][4],&g_308[0][1][4]},{(void*)0,&g_308[0][1][4]}}};
    uint8_t l_1864 = 0x1EL;
    uint16_t l_1873[7][6] = {{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL},{0x8A9CL,5UL,0x74F8L,0xB574L,0x74F8L,5UL}};
    int8_t l_1979 = 0x26L;
    int64_t l_1981 = 0L;
    int64_t l_1983 = 1L;
    uint8_t l_1984 = 255UL;
    int32_t l_1990 = 0L;
    uint32_t l_1993 = 0xBABF1125L;
    uint8_t ***l_2013 = (void*)0;
    uint16_t *l_2014[6][5][3] = {{{&l_1873[2][5],&l_1873[6][1],&g_628[4]},{&g_1830[4][4],&g_1693,(void*)0},{&l_1812[2],&l_1873[6][1],&l_1873[6][1]},{&g_149,&g_1693,&l_1812[3]},{&l_1812[1],&l_1873[6][1],&l_1873[6][1]}},{{(void*)0,&g_1693,&g_1693},{&l_1873[2][5],&l_1873[6][1],&g_628[4]},{&g_1830[4][4],&g_1693,(void*)0},{&l_1812[2],&l_1873[6][1],&l_1873[6][1]},{&g_149,&g_1693,&l_1812[3]}},{{&l_1812[1],&l_1873[6][1],&l_1873[6][1]},{(void*)0,&g_1693,&g_1693},{&l_1873[2][5],&l_1873[6][1],&g_628[4]},{&g_1830[4][4],&g_1693,(void*)0},{&l_1812[2],&l_1873[6][1],&l_1873[6][1]}},{{&g_149,&g_1693,&l_1812[3]},{&l_1812[1],&l_1873[6][1],&l_1873[6][1]},{(void*)0,&g_1693,&g_1693},{&l_1873[2][5],&l_1873[6][1],&g_628[4]},{&g_1830[4][4],&g_1693,(void*)0}},{{&l_1812[2],&l_1873[6][1],&l_1873[6][1]},{&g_149,&g_1693,&l_1812[3]},{&l_1812[1],&l_1873[6][1],&l_1873[6][1]},{(void*)0,&g_1693,&g_1693},{&l_1873[2][5],&l_1873[6][1],&g_628[4]}},{{&g_1830[4][4],&g_1693,(void*)0},{&l_1812[2],&l_1873[6][1],&l_1873[6][1]},{&g_149,&g_1693,&l_1812[3]},{&l_1812[1],&l_1873[6][1],&l_1873[6][1]},{(void*)0,&g_1693,&g_628[4]}}};
    const uint32_t l_2030 = 0x7D39A692L;
    const int64_t l_2033[6] = {9L,9L,9L,9L,9L,9L};
    int8_t l_2125 = 0x3FL;
    uint64_t l_2149 = 1UL;
    uint16_t **l_2216 = (void*)0;
    uint8_t l_2221 = 246UL;
    int32_t **l_2303 = (void*)0;
    int32_t ***l_2302 = &l_2303;
    uint32_t l_2333 = 0x8C3681C1L;
    int8_t l_2334 = 0xFFL;
    int8_t *l_2337 = &l_1862[2][5][0];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1814[i] = 1L;
    for (i = 0; i < 6; i++)
        l_1831[i] = 0x59AFL;
    for (i = 0; i < 1; i++)
        l_1832[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1834[i] = 7L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1859[i][j][k] = &l_1847;
        }
    }
    l_1814[0] = ((safe_mod_func_int32_t_s_s((l_1812[2] = ((((l_4 , ((safe_add_func_int8_t_s_s(((*l_7) &= (0x622AL && l_4)), g_9)) | 0x33L)) <= ((((g_1808 = func_10(l_4, g_9, g_9)) == l_7) , l_4) , 1L)) ^ 0L) , l_4)), 1UL)) && l_1813);
    g_1835 ^= ((((*g_300) = (safe_sub_func_int64_t_s_s((((*g_1808) >= 0x2BL) && (((((safe_mod_func_int16_t_s_s((~(safe_mul_func_int8_t_s_s((*g_1808), (((safe_rshift_func_int8_t_s_s(((*g_883) == g_1824), ((*g_1287) = (*g_1808)))) & (safe_lshift_func_int16_t_s_s((g_1830[4][4] ^= ((*l_1828) = (((((**g_882) > (*g_883)) , l_1827) && (*g_1808)) < 0xC4L))), l_1831[4]))) > (**g_882))))), l_1832[0])) == 0x4CL) <= 65534UL) , (*g_300)) >= (*g_164))), 0xDE8E14A1EA5F1C9FLL))) | l_1833) ^ l_1834[1]);
    l_1864 &= (safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((*g_883), 4)) & ((safe_mul_func_uint16_t_u_u(((g_308[1][0][4] ^= (((((+(l_1845 != ((g_1848 = &l_7) != (g_1849 = &g_1287)))) >= ((safe_mod_func_int8_t_s_s(((((safe_rshift_func_int8_t_s_u(((g_1854 == ((*l_1860) = (l_1859[4][0][0] = g_1857))) > ((void*)0 != &l_1833)), l_1861[4][0][1])) >= (*g_164)) , (*g_175)) || l_1862[2][5][0]), (**g_1105))) | g_1599)) | (**g_1105)) > (*g_1808)) <= (*g_300))) >= g_432[1]), 0xE3BBL)) , (**g_882))) , (-10L)), (**g_1105))), 5));
    for (g_129 = 0; (g_129 != 34); ++g_129)
    { 
        int32_t l_1885[4] = {8L,8L,8L,8L};
        int16_t l_1886[4];
        uint64_t l_1888 = 0UL;
        int32_t l_1891 = 0x7BD354AFL;
        const uint8_t *l_1930 = &g_129;
        const uint8_t **l_1929 = &l_1930;
        const uint8_t ***l_1928 = &l_1929;
        int32_t l_1974 = (-7L);
        int32_t l_1976 = 0x9AF8C850L;
        int32_t l_1977 = 0L;
        int32_t l_1978 = 0xD960E6FCL;
        int32_t l_1980[7];
        int8_t l_1982 = 0xBCL;
        int i;
        for (i = 0; i < 4; i++)
            l_1886[i] = 8L;
        for (i = 0; i < 7; i++)
            l_1980[i] = 0x0D5FDA86L;
        for (g_371 = 5; (g_371 == 16); g_371++)
        { 
            uint16_t l_1884[3];
            uint64_t *l_1887[2][5] = {{&g_259[2],&g_259[1],&g_259[2],&g_259[1],&g_259[2]},{&g_259[2],&g_259[2],&g_259[2],&g_259[2],&g_259[2]}};
            uint32_t *l_1889 = &g_1890;
            const uint16_t ***l_1950 = &g_882;
            int32_t l_1962 = (-1L);
            uint16_t l_1964 = 0x85AEL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_1884[i] = 0x0482L;
        }
        ++l_1984;
    }
    if ((((*g_24) , (18446744073709551615UL || ((((((**g_1858) != (safe_div_func_int8_t_s_s(((((!l_1990) != ((safe_sub_func_int8_t_s_s((((*g_164) ^ (((void*)0 == (**g_1857)) & (*g_24))) , (*g_1808)), 0x9AL)) > 0x8D3AFD1582E8FCABLL)) <= l_1993) != 0x2A7D4E6BL), (**g_1848)))) , (*g_24)) , (void*)0) != (*g_1858)) , g_43[6][1]))) , 0x49A1DEACL))
    { 
        uint8_t l_2010[3][1];
        uint16_t *l_2015 = &g_120;
        int8_t l_2017[5][2] = {{1L,0xABL},{1L,0xABL},{1L,0xABL},{1L,0xABL},{1L,0xABL}};
        int32_t l_2024 = 0x7D06C57BL;
        int32_t l_2032 = 0x09AF72DCL;
        int32_t ** const l_2046 = &l_1811[4][3];
        int32_t ** const *l_2045 = &l_2046;
        int32_t ** const **l_2044 = &l_2045;
        int32_t l_2096 = 0x9ED29633L;
        uint8_t l_2126 = 0x9AL;
        uint16_t *** const *l_2129 = &g_538;
        uint16_t *** const **l_2128[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t l_2136[2];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_2010[i][j] = 1UL;
        }
        for (i = 0; i < 2; i++)
            l_2136[i] = 0x7E130D17L;
        for (g_160 = 0; (g_160 < 33); g_160++)
        { 
            uint64_t l_2002 = 0x8996300BBAE8A3D9LL;
            int32_t *l_2005 = (void*)0;
            uint64_t *l_2007 = &g_749;
            int64_t l_2016 = 0x6EA96ADFCE713F02LL;
            int32_t **l_2029 = &l_1811[1][2];
            int32_t ***l_2028[5][6] = {{&l_2029,&l_2029,&l_2029,(void*)0,(void*)0,&l_2029},{(void*)0,(void*)0,&l_2029,(void*)0,(void*)0,&l_2029},{(void*)0,(void*)0,&l_2029,&l_2029,&l_2029,&l_2029},{&l_2029,&l_2029,&l_2029,(void*)0,(void*)0,&l_2029},{(void*)0,(void*)0,&l_2029,(void*)0,(void*)0,&l_2029}};
            int32_t l_2052 = (-1L);
            int32_t l_2076 = 0x39266A18L;
            int32_t l_2131 = 1L;
            const uint32_t l_2144 = 1UL;
            uint8_t l_2153 = 0x0CL;
            int i, j;
            if (((safe_rshift_func_uint8_t_u_s(((*g_175) = (0x53D84196L == (((*l_2015) = (safe_lshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s((l_2002 ^ ((safe_mod_func_int16_t_s_s(((l_2014[1][2][0] = func_26((**g_1857), (*g_1858), (*g_1849), g_25)) != l_2015), l_2016)) , (**g_882))), 8UL)) , (***g_1857)) , 0x907FL), l_2010[1][0]))) >= l_2010[2][0]))), 5)) , l_2017[1][0]))
            { 
                int32_t l_2027 = 0x3F4E7543L;
                int8_t * const l_2047 = (void*)0;
                for (g_8 = 0; (g_8 <= 0); g_8 += 1)
                { 
                    int32_t l_2031 = 0x33DB615DL;
                    int i;
                    if (l_1814[(g_8 + 1)])
                        break;
                    l_2032 &= (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((((((*l_2007) |= ((safe_mul_func_uint16_t_u_u((l_2024 = (**g_882)), (safe_sub_func_int32_t_s_s((l_1814[(g_8 + 3)] = l_2027), ((l_2017[1][0] > l_2027) == (g_129 != ((void*)0 != l_2028[3][5]))))))) <= 9UL)) || l_2017[0][0]) & l_2030) && (-1L)), (***g_1857))), l_2031));
                    l_1814[(g_8 + 3)] &= 0L;
                    if ((*g_164))
                        continue;
                    if (l_2033[0])
                        break;
                }
                if ((*g_164))
                    continue;
                (*g_164) = ((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((**g_1858) , (safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((**g_1105), (safe_mod_func_uint64_t_u_u((l_2032 ^ (((void*)0 != l_2044) >= ((l_2027 < (((*g_1849) = (*g_1849)) == l_2047)) && l_2027))), g_25)))), l_2027))), (**g_1848))), 1UL)) != (**g_1105));
            }
            else
            { 
                if (g_2048[1][0][2])
                    break;
                l_1810 = &l_1833;
                (*g_164) = (~((**g_1105) = 0xEFL));
            }
            if ((~((safe_unary_minus_func_int16_t_s(l_2052)) , (safe_mod_func_int16_t_s_s((safe_add_func_int32_t_s_s(((g_1431 , ((safe_mod_func_int16_t_s_s(g_2061, (*g_883))) != (safe_mod_func_int64_t_s_s(0L, (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((-1L) == ((safe_add_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_mod_func_int32_t_s_s((-10L), (*g_300))), 0x54CC8A76L)), 0xDA6D1B39L)), 0L)) , 0x9A0AL)), (*g_24))), 0)))))) , 0x6CCE5766L), (-1L))), l_2076)))))
            { 
                uint32_t *l_2077[5][6] = {{&g_1890,&g_1890,&g_1890,&g_1890,&g_1890,&g_1890},{&g_1890,&g_1890,&g_1890,&g_1890,&g_1890,&g_1890},{&g_1890,&g_1890,&g_1890,&g_1890,&g_1890,&g_1890},{&g_1890,&g_1890,&g_1890,&g_1890,&g_1890,&g_1890},{&g_1890,&g_1890,&g_1890,&g_1890,&g_1890,&g_1890}};
                int32_t l_2078[3];
                uint8_t l_2110 = 0x47L;
                uint32_t l_2124 = 0x9E2CB83EL;
                uint16_t *** const **l_2130 = (void*)0;
                uint32_t l_2133 = 0x2213DE99L;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_2078[i] = 0L;
                if ((((l_2078[0] &= (*g_300)) | 0x4AB8E8A3L) , (safe_mod_func_int16_t_s_s(1L, (safe_mod_func_int16_t_s_s(0xDA82L, (*g_24)))))))
                { 
                    const uint16_t l_2111 = 65530UL;
                    int32_t l_2112 = 9L;
                    int32_t l_2113 = 0x750BF031L;
                    int32_t l_2114 = 0x203CE474L;
                    uint32_t *l_2119 = &g_1477;
                    l_2114 &= (l_2113 = ((l_2112 = (&l_2078[0] == ((safe_lshift_func_uint8_t_u_u(0UL, (((safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((l_2096 , (((safe_div_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_uint64_t_u_u(l_2078[0], (((*g_24) , (safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(((+0x83D955C1L) , l_2110), 6)), g_2048[0][1][1])), g_1830[2][2]))) == (*g_300)))), (**g_1105))), (**g_1848))) != g_1477) && 0L)), g_1835)), g_154)), l_2111)) ^ (*g_175)))) , (*g_24)), l_2078[1])), (**g_1105))) , g_1063[0]) | 0UL))) , &l_1814[3]))) || g_1830[4][4]));
                    l_2126 = (safe_sub_func_uint8_t_u_u((l_2113 != ((&g_1835 != &g_1835) >= ((((safe_lshift_func_int8_t_s_s(((***g_1857) = ((**g_1848) = ((void*)0 == l_2119))), 1)) & (l_2114 = 2L)) & ((*l_1828) = (((safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((*g_175) & l_2078[0]), l_2112)), l_2124)) , 0x5DF0L) && l_2125))) >= (*g_300)))), 0xAEL));
                }
                else
                { 
                    int32_t *l_2127 = &l_2032;
                    int32_t l_2132 = (-1L);
                    (*l_2046) = l_2127;
                    l_2130 = l_2128[4];
                    l_2131 = (&l_2096 != &l_2076);
                    l_2133++;
                }
                l_2136[0]++;
                (*g_164) &= ((((safe_add_func_int64_t_s_s(l_2078[0], ((safe_div_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u(l_2144)), ((*g_1377) , (*g_300)))) != (safe_rshift_func_uint8_t_u_u((**g_1105), 0))))) , (safe_lshift_func_int8_t_s_u(l_2149, 5))) , (5L != 0x9C19L)) > (*g_300));
                for (l_2076 = (-18); (l_2076 >= 20); l_2076 = safe_add_func_int8_t_s_s(l_2076, 3))
                { 
                    if ((*g_164))
                        break;
                }
            }
            else
            { 
                uint16_t l_2152 = 65527UL;
                return l_2152;
            }
            if (l_2153)
                break;
            (*g_164) = (*g_164);
        }
    }
    else
    { 
        uint32_t l_2159 = 4294967294UL;
        int32_t l_2180 = 0x03EC21B7L;
        int32_t l_2181 = (-8L);
        int32_t l_2182 = 0L;
        int32_t l_2183 = 3L;
        uint8_t ****l_2197 = &l_2013;
        int32_t *l_2207[5];
        uint64_t *l_2224 = &g_749;
        uint32_t l_2225 = 0UL;
        int16_t l_2277[1];
        int32_t l_2280 = 0L;
        uint32_t l_2289 = 0x6CEBD2D5L;
        uint32_t l_2296 = 0x3510A1EBL;
        int8_t * const *l_2309 = &l_7;
        int8_t * const **l_2308[1][1];
        int8_t * const ***l_2307[7][1][4] = {{{&l_2308[0][0],&l_2308[0][0],&l_2308[0][0],&l_2308[0][0]}},{{&l_2308[0][0],&l_2308[0][0],&l_2308[0][0],&l_2308[0][0]}},{{&l_2308[0][0],&l_2308[0][0],&l_2308[0][0],&l_2308[0][0]}},{{(void*)0,(void*)0,&l_2308[0][0],&l_2308[0][0]}},{{(void*)0,&l_2308[0][0],&l_2308[0][0],(void*)0}},{{&l_2308[0][0],&l_2308[0][0],&l_2308[0][0],&l_2308[0][0]}},{{&l_2308[0][0],&l_2308[0][0],&l_2308[0][0],(void*)0}}};
        int16_t l_2363 = 0x976EL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_2207[i] = &l_2182;
        for (i = 0; i < 1; i++)
            l_2277[i] = 0x10B7L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_2308[i][j] = &l_2309;
        }
lbl_2348:
        for (g_571 = 0; (g_571 == 48); ++g_571)
        { 
            int16_t l_2178 = 0x0CF5L;
            uint32_t l_2179 = 0x6E8111CEL;
            uint8_t ****l_2196[1];
            int8_t *l_2203 = &l_2125;
            int32_t *l_2205 = &l_2183;
            int32_t l_2211 = 0x835357F4L;
            uint64_t l_2212[2];
            uint32_t ***l_2215 = &g_417[3][5];
            int i;
            for (i = 0; i < 1; i++)
                l_2196[i] = &l_2013;
            for (i = 0; i < 2; i++)
                l_2212[i] = 0x5240CA70051EFDB7LL;
            for (l_1864 = 6; (l_1864 < 28); ++l_1864)
            { 
                uint32_t l_2158 = 0UL;
                int32_t l_2184 = (-7L);
                uint64_t l_2185 = 3UL;
                uint8_t *** const *l_2195 = &l_2013;
                int32_t **l_2206[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_2206[i] = &l_1811[4][3];
                l_2180 |= (l_2158 , ((*g_164) = (((((l_2159++) , (safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(l_2159, (safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((*g_175), 5)), (((safe_rshift_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((l_2159 , (safe_add_func_int16_t_s_s(((((*g_24) > l_2178) > l_2178) , (*g_24)), (-5L)))) > (-4L)), 0x0EL)) , l_2179), 0x7EL)) , l_2158), 4)) != (*g_1287)) >= (*g_164)))))) , (-1L)), l_2158))) == (*g_164)) , (*g_1287)) ^ (**g_1105))));
                --l_2185;
                for (l_1827 = 7; (l_1827 <= 5); --l_1827)
                { 
                    int32_t **l_2204 = &g_164;
                    (*l_2204) = func_47(l_2178, ((((safe_add_func_uint8_t_u_u(((**g_1105) = l_2178), (((safe_sub_func_uint16_t_u_u(((-1L) && ((~(l_2195 == (l_2197 = l_2196[0]))) | l_2183)), ((safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s((+(&g_1058[3][1] == &g_1058[3][1])), (-1L))), l_2158)) | 0x77L))) <= 0x3A36L) || g_1477))) , l_2181) <= l_2179) , l_2179), l_2203, (**g_882), l_2182);
                    (*l_2204) = &l_1990;
                }
                l_2207[0] = l_2205;
                for (g_1693 = 0; (g_1693 <= 25); g_1693++)
                { 
                    int8_t l_2210 = 0xEEL;
                    --l_2212[1];
                    return (*g_175);
                }
            }
            (*l_2215) = &g_300;
            if ((*l_2205))
                break;
        }
        for (l_1845 = 0; (l_1845 <= 0); l_1845 += 1)
        { 
            int i;
            return g_259[(l_1845 + 2)];
        }
        if ((l_2216 == (((safe_sub_func_int64_t_s_s(1L, ((safe_lshift_func_int16_t_s_s(l_2221, ((**g_1105) < (g_1063[0] == ((*l_2224) = (g_149 & (((safe_mul_func_int16_t_s_s(0x3A15L, 0xB5A2L)) & (*g_300)) & 0x73L))))))) , g_1063[0]))) >= (*g_883)) , (*g_538))))
        { 
            int8_t ***l_2232 = &g_1848;
            int32_t l_2244 = 0x4D67785DL;
            int32_t l_2260[4];
            uint32_t **l_2271[7][3][5] = {{{&g_1377,&g_1377,&g_1377,(void*)0,(void*)0},{(void*)0,&g_1377,(void*)0,&g_1377,&g_1377},{&g_1377,(void*)0,&g_1377,&g_1377,&g_1377}},{{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377},{(void*)0,&g_1377,&g_1377,&g_1377,&g_1377},{&g_1377,&g_1377,&g_1377,&g_1377,(void*)0}},{{(void*)0,&g_1377,&g_1377,&g_1377,&g_1377},{&g_1377,&g_1377,&g_1377,(void*)0,&g_1377},{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377}},{{&g_1377,&g_1377,(void*)0,&g_1377,&g_1377},{(void*)0,&g_1377,&g_1377,(void*)0,(void*)0},{&g_1377,&g_1377,(void*)0,&g_1377,&g_1377}},{{(void*)0,&g_1377,&g_1377,&g_1377,&g_1377},{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377},{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377}},{{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377},{(void*)0,&g_1377,&g_1377,&g_1377,&g_1377},{(void*)0,&g_1377,&g_1377,&g_1377,(void*)0}},{{(void*)0,&g_1377,&g_1377,&g_1377,(void*)0},{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377},{&g_1377,&g_1377,&g_1377,&g_1377,&g_1377}}};
            uint8_t **l_2282 = &g_175;
            int8_t l_2285 = 1L;
            int8_t l_2287 = 0xACL;
            uint32_t l_2295 = 0x6662E9EBL;
            int64_t l_2336 = (-1L);
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_2260[i] = 3L;
            ++l_2225;
            for (l_2181 = (-27); (l_2181 >= (-4)); l_2181++)
            { 
                const int8_t l_2241 = (-5L);
                int32_t l_2243 = (-9L);
                uint32_t l_2276[2][3][1];
                uint8_t **l_2281 = (void*)0;
                int32_t l_2286[4][3][6] = {{{3L,0x1C6A60F3L,(-1L),0x1739D61DL,0L,(-1L)},{0xCA4C161DL,0L,0x53B5FD39L,0L,0x53B5FD39L,0L},{0xCA4C161DL,(-1L),0L,0x1739D61DL,(-1L),0x1C6A60F3L}},{{3L,0L,0xCA4C161DL,0x67237AF6L,0x67237AF6L,0xCA4C161DL},{0L,0L,1L,3L,(-1L),0x67237AF6L},{0L,(-1L),0x1739D61DL,1L,0x53B5FD39L,1L}},{{0x1739D61DL,0L,0x1739D61DL,0x1C6A60F3L,0L,0x67237AF6L},{0xEDB4BB63L,0x1C6A60F3L,1L,0xC97383CBL,0xCA4C161DL,0xCA4C161DL},{0xC97383CBL,0xCA4C161DL,0xCA4C161DL,0xC97383CBL,1L,0x1C6A60F3L}},{{0xEDB4BB63L,0x67237AF6L,0L,0x1C6A60F3L,0x1739D61DL,0L},{0x1739D61DL,1L,0x53B5FD39L,1L,0x1739D61DL,(-1L)},{0L,0x67237AF6L,(-1L),3L,1L,0L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_2276[i][j][k] = 4294967291UL;
                    }
                }
                if ((l_2243 |= ((&l_1831[4] == ((((safe_mod_func_int32_t_s_s(0xB4D05C44L, ((*g_300) = (((0xD5E714ABL != (&g_1848 == l_2232)) , (((((((safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u((+8UL), ((((safe_lshift_func_uint16_t_u_s((+(*g_1808)), l_2241)) <= 0xD16E9DE4L) | (**g_1105)) , 0xF4046227A4C96F5CLL))), (**g_1848))) , 0x80505B3EA3FEE22ELL) < g_1396) , l_2241) ^ (***g_1857)) , 0x26F1L) <= l_2241)) , (*g_300))))) & (*g_175)) < 0x4EL) , (void*)0)) , g_2242)))
                { 
                    l_2244 = (*g_164);
                }
                else
                { 
                    int32_t l_2245[4][2] = {{1L,0xC767D996L},{1L,0xC767D996L},{1L,0xC767D996L},{1L,0xC767D996L}};
                    uint64_t **l_2259 = &l_2224;
                    int i, j;
                    l_2260[2] ^= (l_2245[0][0] >= ((safe_lshift_func_int16_t_s_s(l_2245[3][0], ((((*g_24) || (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u((((*g_1377) = (((g_628[2] = (g_2061 = l_2245[0][0])) <= (safe_add_func_int8_t_s_s((0x13C8L > ((((*l_2259) = ((safe_sub_func_int16_t_s_s(l_2244, ((((((+8UL) ^ (-1L)) != (-1L)) != l_2243) || 0x09L) > l_2244))) , &l_1827)) != (void*)0) , 1L)), l_2241))) == (**g_1105))) , l_2244), 0xABED9368L)), 13)), (*g_175)))) ^ l_2244) | 0xEE854D9BL))) > (*g_300)));
                }
                for (g_525 = 0; (g_525 != 9); g_525 = safe_add_func_int8_t_s_s(g_525, 3))
                { 
                    uint32_t * const * const l_2267 = &g_1377;
                    int32_t l_2268 = (-1L);
                    (*g_164) = (9L == (safe_add_func_uint8_t_u_u((l_2241 ^ ((safe_lshift_func_int16_t_s_u((l_2267 != ((l_2241 != ((--(*g_175)) == (**g_1849))) , l_2271[6][0][3])), (safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((7L | g_43[0][1]), l_2268)), g_1890)))) <= l_2244)), (**g_1849))));
                    if ((*g_164))
                        continue;
                    l_2243 &= l_2276[0][2][0];
                    l_2243 = (l_2277[0] < (((l_2280 = (safe_sub_func_int64_t_s_s((g_308[1][1][3] = 1L), g_628[4]))) & (l_2281 == ((&g_1849 != &g_1848) , l_2282))) & 0xB3D53BA1L));
                }
                for (g_1431 = 0; (g_1431 <= 3); g_1431 += 1)
                { 
                    int32_t l_2283[3][7] = {{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{0x4E3CA85FL,0x4E3CA85FL,0x4E3CA85FL,0x4E3CA85FL,0x4E3CA85FL,0x4E3CA85FL,0x4E3CA85FL},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)}};
                    int32_t l_2284[2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_2284[i] = 7L;
                    --l_2289;
                }
                for (l_2244 = 0; (l_2244 == (-17)); l_2244 = safe_sub_func_uint16_t_u_u(l_2244, 1))
                { 
                    uint8_t l_2294 = 250UL;
                    (*g_164) ^= ((l_2294 = 65529UL) || ((*l_1828) = l_2285));
                    if (l_2295)
                        continue;
                    if ((*g_164))
                        continue;
                }
                return (**g_1105);
            }
lbl_2354:
            l_2296++;
            if ((((safe_unary_minus_func_uint8_t_u(((&g_42[5] != &l_1829[0][4]) <= l_2295))) , (safe_rshift_func_uint8_t_u_s(l_2285, (l_2302 != (void*)0)))) != (l_2260[2] = ((safe_rshift_func_int8_t_s_u(l_2260[2], 3)) , (*g_300)))))
            { 
                int8_t *****l_2306 = &l_1860;
                int32_t l_2310 = (-3L);
                (*g_164) = (((((*l_2306) = &g_1857) != l_2307[6][0][0]) , l_2310) >= 4294967290UL);
            }
            else
            { 
                int64_t l_2313 = 0xEDDFC615CB0287E1LL;
                int8_t * const l_2330 = &g_38[1][0][4];
                uint32_t l_2331 = 0UL;
                int32_t l_2332 = 0xA6DD1231L;
                uint32_t l_2335 = 0UL;
                int32_t **l_2338 = &l_1810;
                l_2207[0] = ((*l_2338) = func_47((safe_mul_func_uint8_t_u_u((((l_2313 >= ((safe_rshift_func_uint16_t_u_s(((((((safe_div_func_int64_t_s_s((l_2334 = (((((l_2313 ^ ((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((l_2332 = (g_1063[0] >= (((**g_1105) & (0x0F743DB380C51898LL | ((((*l_1828) = (l_2285 , (((safe_mul_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((((void*)0 == l_2330) && 0L), (*g_175))) > l_2313) || (**g_1105)), l_2331)) | l_2295) | 2L))) , 0x6F0190DC860907BELL) , 8UL))) | 0L))) <= (-3L)) ^ 0xDDF3L), 0L)), l_2287)), 9L)) > l_2333)) <= (**g_882)) > g_432[1]) == 0x31390052L) , g_40[0])), l_2313)) != g_1551[1][0][2]) , l_2332) , l_2335) , l_2313) >= l_2260[1]), (*g_24))) || 0x357AB1EFAC64C0F7LL)) < 0xEC724389C0F3DC88LL) & (*g_300)), l_2313)), l_2336, l_2337, l_2331, l_2260[1]));
                for (l_2180 = (-10); (l_2180 == 20); l_2180++)
                { 
                    int8_t **l_2347 = &g_1287;
                    (*l_2338) = (g_154 , func_47((((g_259[3] = (safe_add_func_uint16_t_u_u(((void*)0 == &g_300), 0xC964L))) & (safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(0L, (((((*g_1857) = l_2347) != (g_1431 , (*g_1854))) > (*g_300)) && 0x03L))), (**l_2338)))) , (**g_882)), l_2244, (*g_1849), (*g_883), g_371));
                }
                for (l_1827 = 0; (l_1827 <= 2); l_1827 += 1)
                { 
                    int32_t ****l_2349 = &l_2302;
                    int32_t ***l_2351 = &l_2303;
                    int32_t ****l_2350[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2350[i] = &l_2351;
                    if (g_525)
                        goto lbl_2348;
                    g_2352 = ((*l_2349) = &l_2303);
                    if ((**l_2338))
                        continue;
                    if ((*g_164))
                        break;
                    return l_2336;
                }
            }
            if (l_1990)
                goto lbl_2354;
        }
        else
        { 
            int8_t l_2364 = 0x6EL;
            int32_t l_2368 = 0L;
            l_2368 = ((safe_add_func_uint16_t_u_u((g_160 = 9UL), (0xB0L || (safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(l_2363, 3)), ((l_2364 < (safe_add_func_uint8_t_u_u((*g_175), (safe_unary_minus_func_uint32_t_u((((*l_2224) = (&g_300 != (void*)0)) < g_154)))))) != 0x50C58BAD85B91FC2LL))), (*g_300)))))) == l_2364);
        }
    }
    return (*g_175);
}



static int8_t * func_10(const int8_t  p_11, int32_t  p_12, const uint32_t  p_13)
{ 
    int16_t *l_19[4];
    int32_t l_20 = 9L;
    int8_t *l_37 = &g_38[1][0][4];
    int32_t *l_39[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t l_41 = 0x36L;
    int16_t **l_1785[1][3];
    uint16_t *l_1786[3];
    int64_t *l_1787[1][5] = {{&g_1788,&g_1788,&g_1788,&g_1788,&g_1788}};
    uint64_t l_1789[1];
    uint64_t l_1805 = 1UL;
    uint32_t l_1807 = 0xCAF01714L;
    int i, j;
    for (i = 0; i < 4; i++)
        l_19[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_1785[i][j] = (void*)0;
    }
    for (i = 0; i < 3; i++)
        l_1786[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_1789[i] = 0UL;
    p_12 &= (((safe_unary_minus_func_uint8_t_u((safe_add_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(65535UL, (l_20 ^= 0L))), (l_1789[0] ^= ((-1L) >= (g_571 &= (safe_rshift_func_uint16_t_u_s((((~(g_24 == (g_42[1] = func_26(func_31(l_37, (l_41 |= g_38[3][0][3]), g_42[1], l_19[1], g_9), l_37, l_37, g_432[1])))) , 1L) , 0x4A1BL), 14))))))))) != p_11) >= 0UL);
    for (g_109 = (-20); (g_109 <= 23); g_109++)
    { 
        uint32_t l_1804 = 0UL;
        uint8_t * const l_1806 = &l_41;
        if ((*g_164))
            break;
        (*g_164) |= (safe_add_func_uint8_t_u_u((*g_175), (safe_div_func_int32_t_s_s((((safe_lshift_func_int16_t_s_s(((0L == (*g_1287)) == (p_11 & ((safe_lshift_func_int8_t_s_u((&l_19[1] != (((safe_add_func_int8_t_s_s((*g_1287), ((safe_lshift_func_uint8_t_u_u(0xEBL, 4)) >= 0x4A4E8D92L))) ^ 0xA4L) , (void*)0)), l_1804)) != 0UL))), l_1805)) , (void*)0) != l_1806), l_1807))));
    }
    return l_37;
}



static int16_t * func_26(int8_t * p_27, int8_t * const  p_28, int8_t * p_29, int64_t  p_30)
{ 
    int64_t l_1487 = 0xBCCFB12B84103FA2LL;
    uint32_t l_1491 = 4294967288UL;
    uint64_t l_1492[7][4][5] = {{{0x1CF3367DA1E04D50LL,0xA45EF9EFAF75A311LL,0xE74674F44D12FC9ALL,18446744073709551608UL,0x498CC1D2856D4DD4LL},{0x71BE653E23670FE8LL,18446744073709551607UL,1UL,0x285596C88F7E8E7ALL,0x8549D1252A992A24LL},{0UL,18446744073709551615UL,0UL,0x285596C88F7E8E7ALL,1UL},{0UL,0xF92ADE63BBBD00F7LL,0x0E697FD5E9BD7E52LL,18446744073709551608UL,0x4729A72464260655LL}},{{0xDE45FFE36B1E3948LL,0UL,0x83A6418684B6CE4BLL,0xF0ED68DC4C11BE52LL,0xF0ED68DC4C11BE52LL},{0xF92ADE63BBBD00F7LL,0x143D7F5AEF67F28ALL,0xF92ADE63BBBD00F7LL,0x1CF3367DA1E04D50LL,0x71D9A9DB94D84EBBLL},{0x4729A72464260655LL,0x83A6418684B6CE4BLL,0xC838A34EB0F43395LL,0x8549D1252A992A24LL,0UL},{0x83A6418684B6CE4BLL,18446744073709551610UL,0x1CF3367DA1E04D50LL,0x71BE653E23670FE8LL,0UL}},{{0x285596C88F7E8E7ALL,18446744073709551615UL,0UL,18446744073709551606UL,0xE74674F44D12FC9ALL},{18446744073709551610UL,0UL,0x4729A72464260655LL,1UL,18446744073709551615UL},{3UL,0xC838A34EB0F43395LL,1UL,0x80F2A29F4A9344EBLL,18446744073709551611UL},{0x71BE653E23670FE8LL,18446744073709551610UL,1UL,0x1CF3367DA1E04D50LL,18446744073709551615UL}},{{18446744073709551606UL,18446744073709551611UL,0x1CF3367DA1E04D50LL,1UL,1UL},{0xF0ED68DC4C11BE52LL,18446744073709551611UL,0x71D9A9DB94D84EBBLL,18446744073709551615UL,0x80F2A29F4A9344EBLL},{0UL,18446744073709551610UL,18446744073709551615UL,0xB68B182219C8C4CCLL,0xA45EF9EFAF75A311LL},{0xDE45FFE36B1E3948LL,0xC838A34EB0F43395LL,0UL,0UL,0xC838A34EB0F43395LL}},{{0xF508ED8BBA919719LL,0UL,5UL,0x88CF7304354BDC55LL,18446744073709551615UL},{0x143D7F5AEF67F28ALL,0x470A8E1393C7215BLL,18446744073709551615UL,1UL,0x0E01C36569CF05B4LL},{18446744073709551615UL,0UL,18446744073709551608UL,0x143D7F5AEF67F28ALL,0x71BE653E23670FE8LL},{0x143D7F5AEF67F28ALL,1UL,0xB68B182219C8C4CCLL,0xF92ADE63BBBD00F7LL,0x5EBA65929C50667BLL}},{{0xF508ED8BBA919719LL,0UL,0UL,18446744073709551615UL,0xF92ADE63BBBD00F7LL},{0xDE45FFE36B1E3948LL,0x88CF7304354BDC55LL,0xEE865FD0F5E09A87LL,0UL,0x1CF3367DA1E04D50LL},{0UL,0x4729A72464260655LL,0x285596C88F7E8E7ALL,0xEE865FD0F5E09A87LL,0UL},{0xF0ED68DC4C11BE52LL,0x498CC1D2856D4DD4LL,1UL,0xC838A34EB0F43395LL,0UL}},{{18446744073709551606UL,18446744073709551615UL,0x498CC1D2856D4DD4LL,18446744073709551615UL,0x1CF3367DA1E04D50LL},{0x71BE653E23670FE8LL,18446744073709551615UL,0x4279116706B284D0LL,0UL,0xF92ADE63BBBD00F7LL},{3UL,0x71BE653E23670FE8LL,0x71BE653E23670FE8LL,3UL,0x5EBA65929C50667BLL},{18446744073709551610UL,18446744073709551607UL,0xF92ADE63BBBD00F7LL,0UL,0x71BE653E23670FE8LL}}};
    int32_t l_1498 = 0xC794B55EL;
    int32_t l_1539 = 0x406647C0L;
    int32_t l_1540[6][6][5] = {{{0L,0L,1L,0x536263FCL,(-2L)},{3L,1L,1L,5L,5L},{1L,0xF5987D35L,1L,0L,(-1L)},{(-1L),0xB2ECD615L,0x336AF220L,0x91900FE9L,0x85A86989L},{1L,0x78E3253FL,8L,1L,(-1L)},{0xEF146966L,0x62EB7079L,0x336AF220L,0x85A86989L,0x16DFD2E1L}},{{7L,0L,1L,0x5A7A1D27L,0L},{0x8EC7B9BCL,0x336AF220L,1L,0x03293971L,0x7CFB63C7L},{0L,(-1L),1L,1L,0L},{0x91900FE9L,3L,0xE8D3B261L,3L,0x91900FE9L},{8L,5L,0xE3F82F87L,0xF5987D35L,0x112611EFL},{0L,3L,0x91900FE9L,9L,0L}},{{0x87B67B6FL,0L,1L,5L,0x112611EFL},{(-2L),9L,0x16DFD2E1L,0xEA505DAEL,0x91900FE9L},{0x112611EFL,0x60B16FBAL,0L,0xC07C5E8BL,0L},{0x16DFD2E1L,0x4F0FF582L,0xF6B25183L,2L,0x7CFB63C7L},{(-1L),0xEBE3A837L,0L,1L,0L},{1L,1L,0x4F0FF582L,0L,0x16DFD2E1L}},{{0x5B8E456FL,0L,0x536263FCL,(-1L),0xE3F82F87L},{0x85A86989L,0x4F0FF582L,(-1L),0x03293971L,5L},{0L,0L,0x5B8E456FL,1L,0x5A7A1D27L},{0x62EB7079L,0xE8D3B261L,1L,0x8EC7B9BCL,(-2L)},{1L,0x60B16FBAL,(-1L),0L,0xC07C5E8BL},{0x8EC7B9BCL,0xA0B791BDL,0x16DFD2E1L,(-5L),0x686ECBDCL}},{{(-4L),0x112611EFL,0x112611EFL,(-4L),0x78E3253FL},{0xB2ECD615L,0x686ECBDCL,(-2L),1L,0x85A86989L},{0L,0L,0x87B67B6FL,0L,1L},{0x16DFD2E1L,2L,0L,1L,0x4F0FF582L},{0x5A7A1D27L,1L,8L,(-4L),0L},{0x686ECBDCL,0xF6B25183L,0x91900FE9L,(-5L),(-1L)}},{{0x536263FCL,0x5A7A1D27L,0L,0L,(-1L)},{9L,7L,0x8EC7B9BCL,0x8EC7B9BCL,7L},{0xE3F82F87L,(-7L),7L,1L,(-4L)},{1L,3L,0xEF146966L,0x03293971L,0L},{0xD402E24AL,1L,1L,(-1L),0xF5987D35L},{1L,1L,(-1L),0x7CFB63C7L,0L}}};
    int64_t l_1541 = (-1L);
    uint16_t *****l_1547 = &g_537;
    int32_t **l_1577 = &g_164;
    int8_t *l_1578 = &g_38[1][0][4];
    uint8_t l_1598[3][2][5] = {{{0x28L,0xE3L,2UL,0xD8L,1UL},{2UL,0x28L,0x03L,0x61L,0x03L}},{{0x61L,0x61L,1UL,0xD8L,2UL},{0x30L,0UL,1UL,0xDAL,2UL}},{{0x33L,1UL,0x03L,1UL,0x33L},{0xD8L,0UL,2UL,0x33L,0x61L}}};
    int32_t l_1601 = 1L;
    int16_t *l_1602[4];
    int16_t l_1630 = 8L;
    int64_t l_1639[5][2][4] = {{{0xBC6E8DFB27CB126ELL,0xA77EFDE31357A359LL,0xFDDFDF8378ED162ELL,0xFDDFDF8378ED162ELL},{0x2CB91F5B7AAB9F83LL,0x2CB91F5B7AAB9F83LL,2L,0x5BF03D45A2F1947ELL}},{{0x2CB91F5B7AAB9F83LL,0x3C84C90D30252D0DLL,0xFDDFDF8378ED162ELL,0x2CB91F5B7AAB9F83LL},{0xBC6E8DFB27CB126ELL,0x5BF03D45A2F1947ELL,0xBC6E8DFB27CB126ELL,0xFDDFDF8378ED162ELL}},{{0xA77EFDE31357A359LL,0x5BF03D45A2F1947ELL,2L,0x2CB91F5B7AAB9F83LL},{0x5BF03D45A2F1947ELL,0x3C84C90D30252D0DLL,0x3C84C90D30252D0DLL,0x5BF03D45A2F1947ELL}},{{0xBC6E8DFB27CB126ELL,0x2CB91F5B7AAB9F83LL,0x3C84C90D30252D0DLL,0xFDDFDF8378ED162ELL},{0x5BF03D45A2F1947ELL,0xA77EFDE31357A359LL,2L,0xA77EFDE31357A359LL}},{{0xA77EFDE31357A359LL,0x3C84C90D30252D0DLL,0xBC6E8DFB27CB126ELL,0xA77EFDE31357A359LL},{0xBC6E8DFB27CB126ELL,0xA77EFDE31357A359LL,0xFDDFDF8378ED162ELL,0xFDDFDF8378ED162ELL}}};
    int16_t *l_1678 = &g_1063[0];
    uint64_t l_1709 = 4UL;
    uint32_t l_1746 = 0x58617AA2L;
    int8_t l_1760[5] = {0x91L,0x91L,0x91L,0x91L,0x91L};
    uint8_t **l_1782[4][5] = {{&g_175,&g_175,&g_175,&g_175,&g_175},{(void*)0,&g_175,(void*)0,&g_175,(void*)0},{&g_175,&g_175,&g_175,&g_175,&g_175},{(void*)0,&g_175,(void*)0,&g_175,(void*)0}};
    uint8_t ***l_1781 = &l_1782[1][3];
    uint8_t ****l_1780[1][7];
    uint8_t *****l_1783 = &l_1780[0][4];
    int16_t *l_1784[1][5][1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1602[i] = &g_43[3][1];
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_1780[i][j] = &l_1781;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_1784[i][j][k] = &g_43[6][1];
        }
    }
lbl_1769:
    if ((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((((l_1487 >= ((~p_30) <= p_30)) == ((safe_div_func_int32_t_s_s(l_1491, l_1491)) , (((l_1492[2][1][4] , (+(safe_mod_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((l_1498 = (-5L)), p_30)), 3L)))) ^ 2UL) & (*p_29)))) && l_1498), (-1L))) == (*p_29)), 15)) == p_30), l_1491)))
    { 
        int32_t **l_1499 = &g_164;
        uint16_t ** const *l_1505 = &g_539;
        uint16_t ** const **l_1504 = &l_1505;
        uint8_t **l_1517 = &g_175;
        int16_t *l_1524 = &g_43[6][1];
        uint64_t *l_1525[6] = {&g_259[2],&g_259[2],&g_259[2],&g_259[2],&g_259[2],&g_259[2]};
        int32_t *l_1526 = &g_154;
        uint8_t ***l_1527 = &l_1517;
        uint8_t ** const l_1528 = &g_175;
        int16_t *l_1529 = &g_1063[0];
        int32_t l_1530 = 0x7790BE40L;
        int i;
        (*l_1499) = &g_432[0];
        l_1530 = (((safe_sub_func_int16_t_s_s(((*l_1529) &= (((*l_1527) = ((safe_div_func_uint16_t_u_u(((l_1504 != (void*)0) > ((*l_1526) = ((safe_rshift_func_uint16_t_u_u((((+(~(safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((((*g_300) , ((**l_1499) = (safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s(((void*)0 == l_1517))) < ((safe_lshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((*l_1524) = ((8L > (**l_1499)) || p_30)), 9)), 0x03CBL)), l_1492[0][1][3])) , 65535UL)), (*p_27))))) , p_30) ^ 0xEBCE98B1A1CFA3DCLL), p_30)), l_1492[3][1][4])))) , p_30) , (**l_1499)), l_1491)) <= 1L))), p_30)) , l_1517)) == l_1528)), p_30)) && (**l_1499)) <= l_1491);
        (**l_1499) ^= ((*l_1526) ^= (safe_mul_func_uint8_t_u_u((*g_175), (p_30 | l_1491))));
        (*g_164) ^= (+0xF356L);
        (*l_1499) = &l_1498;
    }
    else
    { 
        int16_t l_1534 = (-9L);
        int32_t *l_1535 = &g_1396;
        int32_t *l_1536 = (void*)0;
        int32_t *l_1537 = &g_154;
        int32_t *l_1538[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t l_1542[1];
        uint64_t l_1555 = 0x1C8B74F35EA988F0LL;
        uint8_t l_1558 = 0x63L;
        int i;
        for (i = 0; i < 1; i++)
            l_1542[i] = 1UL;
        ++l_1542[0];
        for (l_1491 = 0; (l_1491 < 13); l_1491 = safe_add_func_uint64_t_u_u(l_1491, 8))
        { 
            int32_t *l_1550[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1552 = 0x504DD97FL;
            uint64_t *l_1553 = &g_749;
            int32_t l_1554[7] = {0x85481E31L,0x85481E31L,0xE7CF9662L,0x85481E31L,0x85481E31L,0xE7CF9662L,0x85481E31L};
            int i;
            if (l_1541)
                break;
            (*l_1537) = (((void*)0 == l_1547) ^ ((safe_sub_func_uint64_t_u_u(((*l_1553) = (((g_1377 != l_1550[3]) && (0UL < 0x0931590EL)) ^ l_1552)), l_1540[4][0][0])) && l_1540[2][1][0]));
            --l_1555;
        }
        --l_1558;
    }
    (*l_1577) = func_47(p_30, (((safe_sub_func_int16_t_s_s(((***l_1547) == (void*)0), ((safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(p_30, 1)) ^ ((g_1551[0][0][2] , ((safe_rshift_func_int8_t_s_u((*p_29), 4)) == (((safe_add_func_uint32_t_u_u((++(*g_300)), (safe_lshift_func_int8_t_s_s((((*l_1577) = &g_40[0]) != (void*)0), (*p_28))))) , (void*)0) != p_29))) ^ p_30)), (*g_1287))), l_1491)) && (**l_1577)))) == 0L) == 0xD6E5593DL), l_1578, p_30, g_511[1][2][2]);
    if ((safe_div_func_uint64_t_u_u(0xD0A3B85E16F7753BLL, (g_511[1][2][2] = (safe_add_func_uint64_t_u_u((((safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((((**l_1577) = ((((((*g_175) = ((((*g_1287) ^ (safe_lshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s((((((*g_1287) , (18446744073709551615UL || (safe_rshift_func_int16_t_s_u(0xE1DAL, 2)))) >= (safe_sub_func_int32_t_s_s((0x9AL == ((safe_unary_minus_func_uint32_t_u((safe_mul_func_int16_t_s_s(((((255UL & l_1598[0][0][1]) , g_1599) == (**l_1577)) , (-1L)), 0x1345L)))) , (*g_1287))), p_30))) , (*g_175)) , g_38[3][0][0]), g_1600)) > l_1601), 0))) , &l_1491) != (void*)0)) == p_30) , (**l_1577)) == p_30) || g_308[0][1][0])) < p_30), (*p_29))), 4)) >= (-1L)) <= p_30), g_628[4]))))))
    { 
        int8_t **l_1611[2];
        int32_t l_1612 = 0xDB285957L;
        int i;
        for (i = 0; i < 2; i++)
            l_1611[i] = &g_1287;
        for (g_149 = (-21); (g_149 < 27); g_149 = safe_add_func_uint32_t_u_u(g_149, 6))
        { 
            uint32_t l_1607 = 3UL;
            for (l_1487 = 0; (l_1487 == (-6)); l_1487--)
            { 
                l_1607++;
                if (p_30)
                    break;
                if (p_30)
                    continue;
            }
        }
        (*l_1577) = func_47(p_30, (!p_30), (g_1287 = &g_1431), l_1612, p_30);
    }
    else
    { 
        uint16_t l_1613 = 0x4848L;
        int32_t ***l_1617 = &l_1577;
        int32_t ****l_1616 = &l_1617;
        int32_t l_1628 = 1L;
        int32_t l_1634 = (-1L);
        int32_t l_1635 = (-1L);
        int32_t l_1638[2][4] = {{0x3C2E4A6DL,(-10L),0x3C2E4A6DL,(-10L)},{0x3C2E4A6DL,(-10L),0x3C2E4A6DL,(-10L)}};
        uint32_t l_1640[1][1][6] = {{{0xCAE42BF0L,0xCAE42BF0L,0xCF796B78L,0xCAE42BF0L,0xCAE42BF0L,0xCF796B78L}}};
        int32_t l_1692 = 1L;
        int32_t l_1758 = 0x9C681234L;
        int i, j, k;
        for (g_149 = 0; (g_149 <= 4); g_149 += 1)
        { 
            int32_t l_1623[1][1][3];
            int32_t *l_1629 = &l_1539;
            int32_t l_1631 = 0x99AA18A1L;
            int32_t l_1632 = 3L;
            int32_t l_1633 = 0xF856BCA0L;
            int32_t l_1636 = (-2L);
            int32_t l_1637[3][5][6] = {{{(-10L),(-1L),0xA009E3B2L,(-8L),0x1B19CA80L,1L},{1L,0L,0L,0L,1L,(-1L)},{1L,(-10L),0L,(-8L),0x42DF4F0EL,0x42DF4F0EL},{(-10L),0x1B19CA80L,0x1B19CA80L,(-10L),0L,0x42DF4F0EL},{0xA009E3B2L,0x42DF4F0EL,0L,(-1L),(-8L),(-1L)}},{{0L,0L,0L,8L,(-8L),1L},{0L,0x42DF4F0EL,0xA009E3B2L,0L,0L,0xA009E3B2L},{0x1B19CA80L,0x1B19CA80L,(-10L),0L,0x42DF4F0EL,8L},{0L,(-10L),1L,8L,1L,(-10L)},{0L,0L,1L,(-1L),0x1B19CA80L,8L}},{{0xA009E3B2L,(-1L),(-10L),(-10L),(-1L),0xA009E3B2L},{(-10L),(-1L),0xA009E3B2L,(-8L),0x1B19CA80L,1L},{1L,0L,0L,0L,1L,(-1L)},{1L,(-10L),0L,(-8L),0x42DF4F0EL,0x42DF4F0EL},{(-10L),0x1B19CA80L,0x1B19CA80L,(-10L),0L,0x42DF4F0EL}}};
            uint8_t *l_1669 = (void*)0;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_1623[i][j][k] = (-2L);
                }
            }
            l_1613++;
            for (g_1599 = 0; (g_1599 <= 4); g_1599 += 1)
            { 
                int32_t *****l_1618 = &l_1616;
                int32_t *l_1627[7][7][5] = {{{&g_40[0],&l_1498,&l_1540[2][1][0],&l_1498,&g_40[0]},{&l_1540[5][4][4],&l_1539,&l_1498,(void*)0,&l_1539},{&g_40[0],&l_1540[2][1][0],(void*)0,&g_40[0],(void*)0},{&g_1396,&l_1540[2][1][0],&l_1498,&l_1539,&l_1539},{&g_40[0],&g_40[0],&g_40[0],&g_1396,&g_40[0]},{&l_1539,&l_1498,(void*)0,&l_1539,(void*)0},{&l_1540[1][3][4],&l_1539,&l_1540[2][1][0],&g_40[0],&g_1396}},{{&l_1540[5][4][4],&g_1396,(void*)0,(void*)0,&g_1396},{&g_1396,&l_1540[2][1][0],&g_40[0],&l_1498,(void*)0},{&l_1540[2][1][0],&g_1396,&l_1498,&g_1396,&l_1540[2][1][0]},{&g_40[0],&l_1539,(void*)0,&g_1396,&l_1540[1][3][4]},{&l_1540[2][1][0],&l_1498,&l_1498,&l_1540[2][1][0],(void*)0},{&g_1396,&g_40[0],&l_1540[2][1][0],&l_1539,&l_1540[1][3][4]},{&l_1540[5][4][4],&l_1540[2][1][0],&l_1540[5][4][4],(void*)0,&l_1540[2][1][0]}},{{&l_1540[1][3][4],&l_1540[2][1][0],(void*)0,&l_1539,(void*)0},{&l_1540[5][4][4],&l_1540[5][4][4],&l_1539,&l_1498,(void*)0},{(void*)0,&g_1396,(void*)0,&l_1540[2][1][0],(void*)0},{(void*)0,&l_1498,&g_1396,(void*)0,&l_1498},{(void*)0,&g_1396,&l_1540[1][3][4],&g_1396,(void*)0},{&g_1396,&l_1540[5][4][4],&l_1498,&l_1498,&l_1540[5][4][4]},{(void*)0,&l_1540[2][1][0],&l_1540[2][1][0],&l_1540[2][1][0],(void*)0}},{{(void*)0,&l_1498,&l_1539,&l_1540[5][4][4],&l_1540[5][4][4]},{(void*)0,&l_1540[2][1][0],(void*)0,&l_1540[2][1][0],(void*)0},{&l_1540[5][4][4],&l_1498,&l_1498,&l_1540[5][4][4],&l_1498},{&g_40[0],&l_1601,&l_1540[1][3][4],&l_1540[2][1][0],(void*)0},{&g_1396,(void*)0,&l_1498,&l_1498,(void*)0},{(void*)0,&l_1540[2][1][0],(void*)0,&g_1396,(void*)0},{&l_1498,(void*)0,&l_1539,(void*)0,&l_1498}},{{(void*)0,&l_1601,&l_1540[2][1][0],&l_1540[2][1][0],&g_40[0]},{&l_1498,&l_1498,&l_1498,&l_1498,&l_1498},{(void*)0,&l_1540[2][1][0],&l_1540[1][3][4],&l_1601,&g_40[0]},{&g_1396,&l_1498,&g_1396,&l_1498,&l_1498},{&g_40[0],&l_1540[2][1][0],(void*)0,&l_1601,(void*)0},{&l_1540[5][4][4],&l_1540[5][4][4],&l_1539,&l_1498,(void*)0},{(void*)0,&g_1396,(void*)0,&l_1540[2][1][0],(void*)0}},{{(void*)0,&l_1498,&g_1396,(void*)0,&l_1498},{(void*)0,&g_1396,&l_1540[1][3][4],&g_1396,(void*)0},{&g_1396,&l_1540[5][4][4],&l_1498,&l_1498,&l_1540[5][4][4]},{(void*)0,&l_1540[2][1][0],&l_1540[2][1][0],&l_1540[2][1][0],(void*)0},{(void*)0,&l_1498,&l_1539,&l_1540[5][4][4],&l_1540[5][4][4]},{(void*)0,&l_1540[2][1][0],(void*)0,&l_1540[2][1][0],(void*)0},{&l_1540[5][4][4],&l_1498,&l_1498,&l_1540[5][4][4],&l_1498}},{{&g_40[0],&l_1601,&l_1540[1][3][4],&l_1540[2][1][0],(void*)0},{&g_1396,(void*)0,&l_1498,&l_1498,(void*)0},{(void*)0,&l_1540[2][1][0],(void*)0,&g_1396,(void*)0},{&l_1498,(void*)0,&l_1539,(void*)0,&l_1498},{(void*)0,&l_1601,&l_1540[2][1][0],&l_1540[2][1][0],&g_40[0]},{&l_1498,&l_1498,&l_1498,&l_1498,&l_1498},{(void*)0,&l_1540[2][1][0],&l_1540[1][3][4],&l_1601,&g_40[0]}}};
                const uint8_t ** const *l_1665 = (void*)0;
                uint32_t * const l_1677 = (void*)0;
                uint32_t * const *l_1676 = &l_1677;
                uint32_t * const **l_1675 = &l_1676;
                int i, j, k;
                (**l_1577) = (&g_492 == ((*l_1618) = l_1616));
                l_1629 = func_47(((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(((*****l_1618) = ((void*)0 == &g_1059)), (g_43[(g_149 + 1)][g_1599] < l_1623[0][0][2]))) || (safe_add_func_int16_t_s_s(p_30, (**l_1577)))), 2)) & (l_1628 = (safe_unary_minus_func_uint32_t_u(((*g_1287) != p_30))))), (**g_1105), &g_38[1][0][4], l_1623[0][0][0], p_30);
                --l_1640[0][0][2];
                for (g_1431 = 0; (g_1431 <= 4); g_1431 += 1)
                { 
                    int16_t *l_1657[1][5][2] = {{{&g_43[(g_149 + 1)][g_1599],&g_43[(g_149 + 1)][g_1599]},{&g_43[(g_149 + 1)][g_1599],&g_43[(g_149 + 1)][g_1599]},{&g_43[(g_149 + 1)][g_1599],&g_43[(g_149 + 1)][g_1599]},{&g_43[(g_149 + 1)][g_1599],&g_43[(g_149 + 1)][g_1599]},{&g_43[(g_149 + 1)][g_1599],&g_43[(g_149 + 1)][g_1599]}}};
                    uint16_t *l_1664 = &g_628[1];
                    uint8_t ***l_1666 = (void*)0;
                    int i, j, k;
                    l_1540[g_149][g_1431][g_1431] = (((safe_lshift_func_uint8_t_u_u(l_1540[(g_1599 + 1)][(g_1599 + 1)][g_149], (safe_sub_func_uint64_t_u_u(((****l_1616) = (safe_lshift_func_uint16_t_u_s(((safe_add_func_uint64_t_u_u(l_1540[(g_1599 + 1)][(g_1599 + 1)][g_1431], ((safe_sub_func_uint16_t_u_u(((g_1600 <= (safe_lshift_func_uint16_t_u_u(((((0x18FDL >= ((*l_1664) = (safe_lshift_func_int8_t_s_u((l_1657[0][0][0] == &g_43[4][2]), (safe_lshift_func_int16_t_s_s(((((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u(p_30, 10)) < p_30), p_30)) | 0x2EB4L) , (*l_1629)) != p_30), p_30)))))) , l_1665) == l_1666) , 65535UL), 0))) && p_30), p_30)) || 3UL))) & 65526UL), 7))), 9UL)))) & g_38[1][0][4]) , 0x936A9790L);
                    if ((***l_1617))
                        continue;
                    l_1540[(g_1431 + 1)][(g_149 + 1)][g_1431] &= 1L;
                    (**l_1577) = p_30;
                }
                if (((0x0F014640L && ((safe_rshift_func_uint8_t_u_u(((void*)0 == &l_1617), 2)) > (((p_30 , (l_1669 == &g_129)) == ((*g_300) = ((safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_int8_t_s((safe_div_func_uint16_t_u_u((((*l_1675) = (void*)0) != &g_300), p_30)))) && (**l_1577)), 9)) || p_30))) ^ 0x4CL))) || g_40[0]))
                { 
                    return l_1678;
                }
                else
                { 
                    l_1540[0][2][3] ^= (((*l_1629) = ((*l_1629) <= (**l_1577))) == (g_129 < (+(((safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((void*)0 != &g_537) , (p_30 > (p_30 , p_30))), 9UL)), p_30)), p_30)) == p_30) != p_30))));
                }
            }
        }
lbl_1745:
        for (g_109 = 0; (g_109 <= 1); g_109 += 1)
        { 
            int64_t *l_1688 = &g_511[3][3][4];
            int32_t l_1689 = 0xA110A837L;
            int32_t ***l_1691[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1691[i] = (void*)0;
            (*l_1577) = func_47(g_432[g_109], g_432[g_109], &g_38[1][0][4], g_432[g_109], ((safe_sub_func_int8_t_s_s((l_1689 = (0x69F9F74F1AA543F8LL | ((*l_1688) = 0x80A05A7E0F3B905DLL))), (+(((*l_1616) = &l_1577) == l_1691[0])))) , g_109));
            g_1693--;
            for (g_149 = 0; (g_149 <= 3); g_149 += 1)
            { 
                int32_t *l_1696 = (void*)0;
                int32_t l_1708[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1708[i][j] = 0x8D802E2DL;
                }
                l_1696 = &g_1396;
                for (g_749 = 0; (g_749 <= 3); g_749 += 1)
                { 
                    uint32_t ***l_1703 = &g_417[3][0];
                    uint64_t *l_1704 = &g_259[2];
                    uint16_t **l_1705 = &g_211;
                    uint16_t l_1706 = 1UL;
                    int32_t l_1707 = 0x066E16B2L;
                    int i;
                    l_1707 &= ((((safe_add_func_uint32_t_u_u((((*l_1704) = (safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(0x4489L, ((void*)0 == l_1703))), 6))) != (p_30 < 0xE80E26C6A1FE584FLL)), (((***g_996) = (***g_996)) == (p_30 , l_1705)))) <= l_1706) || (**l_1577)) | p_30);
                    ++l_1709;
                    l_1638[0][0] |= (***l_1617);
                    l_1540[5][0][1] |= (safe_mod_func_uint16_t_u_u((6UL < ((safe_div_func_uint32_t_u_u((((255UL == ((safe_rshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((g_1063[0] <= ((*l_1704) |= (safe_rshift_func_uint8_t_u_s(((~0x551C9F76L) <= ((*g_300)++)), ((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((0x08DDL || (safe_sub_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((g_1599 > ((((**g_882) < p_30) & g_1431) <= l_1706)), p_30)) || g_38[1][0][1]), g_1431)) , 0x96F4A2283FE659C4LL), p_30)), 0xE2L)), p_30))), (*l_1696))), 0)) != p_30))))), (**l_1577))) == (**g_882)), 3)) == (**l_1577))) & p_30) , p_30), 0xB1C5DCB1L)) != l_1707)), p_30));
                }
            }
        }
        for (g_1477 = (-6); (g_1477 == 44); ++g_1477)
        { 
            int32_t *l_1741[5];
            uint16_t l_1742 = 0x78F4L;
            int i;
            for (i = 0; i < 5; i++)
                l_1741[i] = (void*)0;
            l_1742++;
            if (g_1600)
                goto lbl_1745;
            --l_1746;
            if ((*g_164))
            { 
                int16_t l_1757 = 0x62A0L;
                int64_t *l_1759 = &g_308[0][1][0];
                int32_t l_1761 = 5L;
                int32_t l_1762 = 0xD0DA4D03L;
                int16_t l_1764 = 7L;
                int32_t l_1765[1];
                uint32_t l_1766[3][1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1765[i] = 1L;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1766[i][j] = 1UL;
                }
                if ((*g_164))
                    break;
                if (((p_30 >= (safe_mul_func_int16_t_s_s((((*l_1759) = (4294967295UL || (p_30 & (65532UL || (safe_lshift_func_int16_t_s_s((((l_1758 = (((255UL >= (safe_mul_func_uint8_t_u_u(((p_30 | ((safe_div_func_uint8_t_u_u(((((((2UL >= g_749) >= 18446744073709551614UL) ^ p_30) != (***l_1617)) != p_30) | (***l_1617)), (*p_27))) != 0x41C1L)) | (*g_1287)), p_30))) , 4294967289UL) & l_1757)) == (***l_1617)) != (*p_28)), 10)))))) > 0L), p_30))) , l_1760[0]))
                { 
                    int32_t l_1763 = 0xBAFE06BAL;
                    --l_1766[0][0];
                }
                else
                { 
                    if (l_1491)
                        goto lbl_1769;
                }
            }
            else
            { 
                int32_t l_1777 = 1L;
                if ((****l_1616))
                    break;
                for (g_1693 = (-5); (g_1693 > 12); ++g_1693)
                { 
                    int32_t l_1778 = 0xC731177CL;
                    int32_t *l_1779 = &g_1396;
                    (****l_1616) = ((p_30 == 1UL) && ((safe_sub_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((p_30 < ((*g_300) = (&g_308[0][1][0] != (void*)0))), (~p_30))) , (g_160 <= l_1777)), g_628[4])) > p_30));
                    (*g_164) = p_30;
                    if (l_1778)
                        break;
                    (**l_1617) = l_1779;
                    if (p_30)
                        continue;
                }
            }
        }
    }
    (*l_1783) = l_1780[0][3];
    return l_1784[0][1][0];
}



static int8_t * func_31(int8_t * p_32, int32_t  p_33, int16_t * p_34, int16_t * p_35, int64_t  p_36)
{ 
    int8_t l_158[4];
    int64_t * const l_962 = (void*)0;
    int8_t *l_963 = &g_371;
    uint8_t **l_981 = &g_175;
    int32_t l_1004 = 0x9304A6A3L;
    int32_t *l_1008 = &g_40[1];
    int32_t l_1079 = 1L;
    int32_t l_1080 = 0x19BB7352L;
    int32_t l_1082 = 0x7C307E17L;
    int32_t l_1083[2][2][5] = {{{0xFBBD5CB9L,0x7CE051AEL,0L,0x7CE051AEL,0xFBBD5CB9L},{0x036C8F82L,0x7CE051AEL,0x6A5A7147L,0xFBBD5CB9L,0x6A5A7147L}},{{0x2E171269L,0x2E171269L,0x6A5A7147L,5L,0x7CE051AEL},{0x036C8F82L,0xFBBD5CB9L,0xFBBD5CB9L,0x036C8F82L,0x2E171269L}}};
    uint32_t l_1219 = 0xE450A4F6L;
    const uint8_t l_1233 = 1UL;
    uint32_t l_1244[5][2] = {{18446744073709551615UL,1UL},{1UL,18446744073709551615UL},{1UL,1UL},{18446744073709551615UL,1UL},{1UL,18446744073709551615UL}};
    uint64_t l_1345 = 0x4EFAD47E47B874ABLL;
    int32_t * const l_1395 = &g_1396;
    int32_t * const *l_1394 = &l_1395;
    uint16_t *l_1429 = (void*)0;
    int32_t l_1450 = 0L;
    int32_t l_1460 = 1L;
    int32_t l_1475 = 0xB11FA73EL;
    int8_t *l_1480 = &g_371;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_158[i] = (-2L);
    for (p_33 = 8; (p_33 != 3); p_33 = safe_sub_func_int16_t_s_s(p_33, 5))
    { 
        uint64_t l_46 = 18446744073709551606UL;
        int32_t *l_153 = &g_154;
        uint16_t *l_159 = &g_160;
        (*l_153) = ((g_43[6][1] , (l_46 , func_47(g_38[3][0][1], (safe_rshift_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((*l_159) |= (((safe_add_func_uint64_t_u_u((((safe_rshift_func_uint8_t_u_s((p_33 < ((safe_div_func_uint64_t_u_u((func_65(func_70(&g_40[0], (((safe_rshift_func_int8_t_s_s(l_46, 3)) && (-8L)) ^ (-7L)), l_46), l_153, &g_154, p_34) == p_36), p_33)) < p_36)), 6)) <= l_158[3]) , 0x508D56E007783C7BLL), 0L)) || 0x44L) , g_149)) != g_43[6][1]), (*l_153))), 8UL)) , g_129), (*p_32))), p_32, p_36, (*l_153)))) == l_153);
    }
    return l_1480;
}



static int32_t * func_47(uint16_t  p_48, uint8_t  p_49, int8_t * p_50, uint16_t  p_51, int32_t  p_52)
{ 
    uint32_t l_182 = 0xC178462EL;
    int32_t *l_187 = &g_40[1];
    uint16_t **l_220[7];
    uint16_t ***l_219 = &l_220[5];
    uint16_t **l_222 = (void*)0;
    uint16_t ***l_221 = &l_222;
    uint16_t *l_240 = &g_160;
    int32_t l_315 = 0x68896DFCL;
    int32_t l_346[4] = {0x6A9968E2L,0x6A9968E2L,0x6A9968E2L,0x6A9968E2L};
    int32_t **l_369 = &g_164;
    uint8_t l_383[3];
    uint32_t **l_416 = &g_300;
    uint64_t l_466[1][1];
    uint32_t l_570 = 18446744073709551609UL;
    uint8_t l_679 = 0x51L;
    int32_t l_750 = 0x045AE811L;
    uint32_t l_826 = 1UL;
    const int32_t *l_832 = &l_346[1];
    uint8_t **l_868 = &g_175;
    int32_t l_959[7][5][7] = {{{0xC12EAF34L,1L,(-10L),1L,0x5F27F467L,0L,0x2F3E5B39L},{1L,0L,0x5297F093L,(-1L),0x3C9944B2L,(-8L),(-1L)},{0x7EE70FB9L,0x5145E887L,(-1L),1L,0x2A56C1D9L,0x3C9944B2L,5L},{(-1L),(-1L),1L,0xA603F929L,1L,0x509F7C35L,1L},{1L,(-9L),0x54C11246L,0xF72E805BL,0x4F57508BL,0x1F6396F9L,0xD2338556L}},{{(-1L),0x76707F39L,0x2011D158L,0x78DDC303L,(-1L),0x4CED1C58L,1L},{0x76707F39L,(-8L),3L,0xAD155986L,0x7D801A53L,(-1L),0xF72E805BL},{1L,0xAD155986L,0x78DDC303L,1L,0x196983A6L,1L,3L},{0x5297F093L,(-1L),0xA20768F8L,8L,1L,3L,0x81F717DFL},{0x7D801A53L,1L,1L,0x4CED1C58L,1L,3L,(-5L)}},{{0xDA0BF6ADL,(-1L),1L,0x23E189CDL,(-1L),1L,0x76707F39L},{(-8L),0x36736888L,1L,0x2D5EE799L,0x68155A1CL,(-1L),0x4F57508BL},{0x81F717DFL,(-2L),0x76707F39L,0xDA0BF6ADL,0xC3E0E9BAL,0x4CED1C58L,0x7EE70FB9L},{0x8E1EE941L,(-8L),0x1EA6C6C0L,(-5L),8L,0x1F6396F9L,0xAD155986L},{0x23E189CDL,9L,0xD2338556L,0x1EA6C6C0L,(-1L),0x509F7C35L,0x509F7C35L}},{{(-2L),0xA7C3DE9FL,0x899F2A73L,0xA7C3DE9FL,(-2L),0x3C9944B2L,8L},{4L,(-6L),(-1L),0x156D0327L,1L,(-8L),0xB618BAF3L},{0x1F6396F9L,(-1L),0xB618BAF3L,0xD2338556L,0xDA0BF6ADL,0L,(-9L)},{4L,0x156D0327L,0x7EE70FB9L,0x91A72C9AL,(-10L),0x2A56C1D9L,0x970E222BL},{(-2L),0x2504412EL,1L,0L,0x35FB5879L,(-1L),0L}},{{0x23E189CDL,(-1L),0x2504412EL,0xC12EAF34L,0x36736888L,5L,0x0494F971L},{0x8E1EE941L,1L,8L,4L,0xB717A035L,0x50DED05FL,0x4E58180FL},{0x81F717DFL,1L,1L,(-8L),(-4L),0x78DDC303L,0x35FB5879L},{(-8L),1L,8L,0x5F27F467L,0L,0x899F2A73L,(-8L)},{0x90CA3E33L,0xB618BAF3L,0x2F3E5B39L,1L,1L,0x5F27F467L,0x509F7C35L}},{{1L,(-1L),0x2F3E5B39L,(-8L),1L,(-1L),3L},{0x899F2A73L,1L,0x3DAF33EBL,1L,0L,(-8L),0x5145E887L},{0x016C4A8CL,1L,0xB717A035L,(-4L),0xA603F929L,0xE4E4D09AL,(-1L)},{(-1L),0x4F57508BL,1L,8L,0L,0x7EE70FB9L,1L},{0x23E189CDL,0x0DD44122L,(-1L),0L,0x81F717DFL,0x68155A1CL,0L}},{{0L,1L,0xE4E4D09AL,3L,(-10L),3L,0xE4E4D09AL},{0x5145E887L,0x5145E887L,(-1L),(-1L),(-10L),0x0DD44122L,1L},{(-1L),0x2D5EE799L,1L,1L,0x8E1EE941L,0x2A56C1D9L,0x156D0327L},{0x76707F39L,0L,1L,0xB717A035L,(-10L),0x23E189CDL,0x4E4EF024L},{0L,0x36736888L,0x4E58180FL,0x509F7C35L,(-10L),(-6L),0x2011D158L}}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_220[i] = &g_211;
    for (i = 0; i < 3; i++)
        l_383[i] = 249UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_466[i][j] = 0UL;
    }
    for (p_52 = 7; (p_52 != 6); --p_52)
    { 
        int32_t l_176 = (-9L);
        int32_t l_177 = (-1L);
    }
    (*l_221) = ((*l_219) = &g_211);
    for (l_182 = 0; (l_182 <= 6); l_182 += 1)
    { 
        int16_t *l_233 = &g_43[6][0];
        int32_t l_239 = (-5L);
        const uint8_t l_299 = 0UL;
        int32_t l_345 = 0x5DEB6486L;
        int32_t l_350 = 0L;
        int32_t l_351[7] = {(-1L),(-1L),3L,(-1L),(-1L),3L,(-1L)};
        uint8_t l_372[2];
        const int32_t **l_491 = (void*)0;
        const int32_t ***l_490 = &l_491;
        uint32_t *l_495 = &l_182;
        uint16_t ****l_535 = &l_219;
        uint64_t *l_687[4] = {&g_259[0],&g_259[0],&g_259[0],&g_259[0]};
        int8_t *l_708 = (void*)0;
        int i;
        for (i = 0; i < 2; i++)
            l_372[i] = 0xE0L;
    }
    if (((((safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u(p_49, (*g_164))) , p_49) || p_49), (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((p_48++), ((safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u(0x498A66508A08634DLL, ((~(p_52 <= (safe_mul_func_uint16_t_u_u((((g_749 , g_43[6][1]) ^ p_52) , l_750), (*l_187))))) & 0xB77DL))), (**l_369))) <= 1L))), 2)))), p_52)) || (*l_187)) >= p_52) != (*l_187)))
    { 
        int32_t ***l_756 = &l_369;
        uint64_t *l_761 = &g_259[2];
        const uint16_t *l_766 = &g_628[4];
        const uint16_t **l_765 = &l_766;
        const uint16_t ***l_764 = &l_765;
        const uint16_t **** const l_763 = &l_764;
        uint32_t *l_767 = (void*)0;
        uint32_t *l_768 = &l_570;
        int8_t *l_771 = &g_38[1][0][4];
        const uint32_t *l_788 = (void*)0;
        const uint32_t ** const l_787 = &l_788;
        uint8_t l_796 = 1UL;
        int32_t l_819[6] = {0L,0L,0L,0L,0L,0L};
        int8_t l_822[5][4][2] = {{{0x2AL,0x39L},{0x39L,0x2AL},{0x39L,0x39L},{0x2AL,0x39L}},{{0x39L,0x2AL},{0x39L,0x39L},{0x2AL,0x39L},{0x39L,0x2AL}},{{0x39L,0x39L},{0x2AL,0x39L},{0x39L,0x2AL},{0x39L,0x39L}},{{0x2AL,0x39L},{0x39L,0x2AL},{0x39L,0x39L},{0x2AL,0x39L}},{{0x39L,0x2AL},{0x39L,0x39L},{0x2AL,0x39L},{0x39L,0x2AL}}};
        int8_t l_825 = 0xC0L;
        uint8_t ** const l_879 = &g_175;
        int i, j, k;
    }
    else
    { 
        int32_t **l_960 = &g_164;
        int32_t l_961[3][3][4] = {{{0xD966C7F7L,0x0B6F3889L,4L,0xDE245D8CL},{0x0B6F3889L,0x3F5B8902L,(-1L),0xD966C7F7L},{0L,0xDAD30777L,0xDAD30777L,0L}},{{0L,0xDE245D8CL,(-1L),(-1L)},{0x0B6F3889L,0L,4L,0x150021FAL},{0xD966C7F7L,0xB472E01EL,0xD966C7F7L,0x150021FAL}},{{4L,0L,0x0B6F3889L,(-1L)},{(-1L),0xDE245D8CL,0L,0L},{0xDAD30777L,0xDAD30777L,0L,0xD966C7F7L}}};
        int i, j, k;
        l_961[1][0][0] = ((l_959[2][0][3] , (l_960 = &g_164)) != (*g_492));
        for (p_49 = 0; (p_49 <= 4); p_49 += 1)
        { 
            return &g_154;
        }
        (*l_369) = (p_52 , (void*)0);
    }
    (*l_369) = &g_432[0];
    return (*l_369);
}



static int64_t  func_65(int8_t * p_66, int32_t * p_67, int32_t * p_68, int16_t * p_69)
{ 
    int32_t * const l_155[6][6][6] = {{{&g_40[1],&g_40[0],&g_40[0],&g_154,&g_154,&g_40[0]},{&g_154,&g_154,&g_40[0],&g_40[0],&g_40[1],&g_40[0]},{&g_40[0],&g_40[1],&g_40[0],&g_154,&g_40[0],&g_40[0]},{&g_40[1],&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_154,&g_154,(void*)0,&g_154,&g_154}},{{(void*)0,&g_154,&g_154,&g_40[1],&g_40[0],&g_154},{&g_40[0],&g_40[1],&g_154,&g_154,(void*)0,&g_154},{&g_154,(void*)0,&g_154,&g_154,&g_154,&g_154},{(void*)0,&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_154,&g_154,(void*)0,&g_154,&g_154}},{{(void*)0,&g_154,&g_154,&g_40[1],&g_40[0],&g_154},{&g_40[0],&g_40[1],&g_154,&g_154,(void*)0,&g_154},{&g_154,(void*)0,&g_154,&g_154,&g_154,&g_154},{(void*)0,&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_154,&g_154,(void*)0,&g_154,&g_154}},{{(void*)0,&g_154,&g_154,&g_40[1],&g_40[0],&g_154},{&g_40[0],&g_40[1],&g_154,&g_154,(void*)0,&g_154},{&g_154,(void*)0,&g_154,&g_154,&g_154,&g_154},{(void*)0,&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_154,&g_154,(void*)0,&g_154,&g_154}},{{(void*)0,&g_154,&g_154,&g_40[1],&g_40[0],&g_154},{&g_40[0],&g_40[1],&g_154,&g_154,(void*)0,&g_154},{&g_154,(void*)0,&g_154,&g_154,&g_154,&g_154},{(void*)0,&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_154,&g_154,(void*)0,&g_154,&g_154}},{{(void*)0,&g_154,&g_154,&g_40[1],&g_40[0],&g_154},{&g_40[0],&g_40[1],&g_154,&g_154,(void*)0,&g_154},{&g_154,(void*)0,&g_154,&g_154,&g_154,&g_154},{(void*)0,&g_154,&g_154,&g_40[0],&g_40[0],&g_154},{&g_40[0],&g_40[0],&g_154,&g_154,(void*)0,&g_154},{&g_40[0],&g_154,&g_40[1],(void*)0,&g_40[0],&g_40[1]}}};
    int32_t *l_157[7];
    int32_t **l_156 = &l_157[5];
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_157[i] = (void*)0;
    (*l_156) = l_155[0][4][5];
    return g_38[1][0][4];
}



static int8_t * func_70(int32_t * p_71, int8_t  p_72, uint32_t  p_73)
{ 
    int64_t l_105 = (-6L);
    uint8_t *l_140 = (void*)0;
    int32_t l_142 = 0x3C15F2FBL;
    int32_t l_143 = 0xE2E3E2A5L;
    int32_t l_144 = 0x70AB7136L;
    int32_t l_145 = 0xC4E49CAFL;
    int32_t l_146 = (-1L);
    int32_t l_147 = 0x80C21648L;
    int32_t l_148[2];
    uint64_t l_152 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 2; i++)
        l_148[i] = 0L;
    for (p_72 = 0; (p_72 < (-17)); --p_72)
    { 
        uint32_t l_81[2][4] = {{9UL,9UL,0UL,9UL},{9UL,0x86B68646L,0x86B68646L,9UL}};
        int i, j;
        for (p_73 = 0; (p_73 <= 1); p_73 += 1)
        { 
            int32_t *l_78 = (void*)0;
            int32_t *l_79 = &g_40[p_73];
            int32_t *l_80[5][2] = {{&g_40[0],&g_40[0]},{&g_40[0],&g_40[0]},{&g_40[0],&g_40[0]},{&g_40[0],&g_40[0]},{&g_40[0],&g_40[0]}};
            int i, j;
            l_81[1][1]++;
        }
    }
    if ((0x86L == p_73))
    { 
        uint32_t l_99[4];
        int32_t *l_102[6] = {&g_40[0],&g_40[0],&g_40[0],&g_40[0],&g_40[0],&g_40[0]};
        int32_t **l_101 = &l_102[4];
        int i;
        for (i = 0; i < 4; i++)
            l_99[i] = 0x56EFF523L;
        (*p_71) = (g_43[6][1] , (safe_mod_func_int32_t_s_s(((void*)0 != &p_72), func_86((((safe_mul_func_int8_t_s_s(0x46L, (p_73 , ((p_72 > 0x1D17L) & 0xC6L)))) ^ 0x40L) > 0x6626L), p_73, &g_43[6][1]))));
        if (p_73)
            goto lbl_100;
lbl_100:
        (*p_71) |= (safe_mul_func_int8_t_s_s((~p_72), (safe_div_func_int64_t_s_s(0L, l_99[1]))));
        (*l_101) = p_71;
        for (p_73 = 0; (p_73 <= 5); p_73 += 1)
        { 
            uint32_t l_103[3];
            int32_t *l_104[1];
            int i;
            for (i = 0; i < 3; i++)
                l_103[i] = 0x4C778C53L;
            for (i = 0; i < 1; i++)
                l_104[i] = &g_40[1];
            for (p_72 = 0; (p_72 <= 5); p_72 += 1)
            { 
                uint64_t *l_108 = &g_109;
                if (l_103[0])
                    break;
                (*l_101) = l_104[0];
                (*p_71) |= ((l_105 || l_105) >= (safe_sub_func_uint64_t_u_u((++(*l_108)), ((g_38[1][0][4] <= (&g_40[1] == ((*l_101) = &g_40[0]))) & p_72))));
                (*l_101) = &g_40[0];
            }
        }
    }
    else
    { 
        int32_t l_118 = 2L;
        uint16_t *l_119 = &g_120;
        uint8_t *l_127 = (void*)0;
        uint8_t *l_128 = &g_129;
        int32_t *l_141[1][2][6] = {{{&g_40[0],&g_40[0],(void*)0,&g_40[0],&g_40[0],(void*)0},{&g_40[0],&g_40[0],(void*)0,&g_40[0],&g_40[0],(void*)0}}};
        int i, j, k;
        (*p_71) = (((safe_sub_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((4L >= ((*l_119) = l_118)) != 18446744073709551615UL), p_73)) , l_118), (safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((++(*l_128)), g_38[4][1][4])), (((safe_rshift_func_uint16_t_u_s((l_105 != g_40[0]), l_118)) , 18446744073709551615UL) <= g_40[1]))), g_43[6][1])))) <= g_109) > g_40[0]);
        g_40[1] = (((&g_38[1][0][4] != &g_38[1][1][4]) >= p_73) , (g_120 || ((safe_sub_func_int8_t_s_s(6L, ((safe_lshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((((p_72 , (void*)0) == l_140) >= g_38[4][0][1]), 0xE7E4L)), 15)) <= g_129))) , l_118)));
        --g_149;
    }
    (*p_71) &= l_152;
    (*p_71) &= (-2L);
    return l_140;
}



static int32_t  func_86(int32_t  p_87, uint32_t  p_88, int16_t * p_89)
{ 
    int32_t *l_92 = &g_40[1];
    int32_t l_93[2][3] = {{(-10L),(-10L),0x95AD7CBCL},{(-10L),(-10L),0x95AD7CBCL}};
    int i, j;
    (*l_92) = p_87;
    return l_93[0][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_38[i][j][k], "g_38[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_40[i], "g_40[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_43[i][j], "g_43[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_259[i], "g_259[i]", print_hash_value);

    }
    transparent_crc(g_301, "g_301", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_308[i][j][k], "g_308[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_371, "g_371", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_432[i], "g_432[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_511[i][j][k], "g_511[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_525, "g_525", print_hash_value);
    transparent_crc(g_571, "g_571", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_628[i], "g_628[i]", print_hash_value);

    }
    transparent_crc(g_749, "g_749", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1063[i], "g_1063[i]", print_hash_value);

    }
    transparent_crc(g_1396, "g_1396", print_hash_value);
    transparent_crc(g_1431, "g_1431", print_hash_value);
    transparent_crc(g_1474, "g_1474", print_hash_value);
    transparent_crc(g_1477, "g_1477", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1551[i][j][k], "g_1551[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1599, "g_1599", print_hash_value);
    transparent_crc(g_1600, "g_1600", print_hash_value);
    transparent_crc(g_1693, "g_1693", print_hash_value);
    transparent_crc(g_1788, "g_1788", print_hash_value);
    transparent_crc(g_1809, "g_1809", print_hash_value);
    transparent_crc(g_1824, "g_1824", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1830[i][j], "g_1830[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1835, "g_1835", print_hash_value);
    transparent_crc(g_1890, "g_1890", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_2048[i][j][k], "g_2048[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2061, "g_2061", print_hash_value);
    transparent_crc(g_2242, "g_2242", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2288[i], "g_2288[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
