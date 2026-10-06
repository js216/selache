// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1266cbf8.c --- cctest case csmith_1266cbf8 (csmith seed 308726776)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xae63c14b */
/* @exp_ticks 0x2c33 */
/* @sim_err 6.19 */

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

// Options:   -s 308726776 -o /tmp/csmith_gen_lguvwem6/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 0x77862FD4L;
static int32_t g_5[5][7][3] = {{{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL}},{{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL},{0x974B666AL,1L,0x974B666AL}},{{0x974B666AL,1L,0x974B666AL},{0x974B666AL,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L}},{{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L}},{{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L},{0xFA5C62E0L,0x974B666AL,0xFA5C62E0L}}};
static int32_t g_11 = 0xC8F0D071L;
static uint64_t g_12 = 18446744073709551606UL;
static uint32_t g_17[4][6] = {{0UL,4UL,0UL,4UL,0UL,4UL},{4294967293UL,4UL,4294967293UL,4UL,4294967293UL,4UL},{0UL,4UL,0UL,4UL,0UL,4UL},{4294967293UL,4UL,4294967293UL,4UL,4294967293UL,4UL}};
static uint32_t g_20[4] = {0x7DDBF4DFL,0x7DDBF4DFL,0x7DDBF4DFL,0x7DDBF4DFL};
static uint16_t g_63 = 0x934EL;
static uint16_t g_81 = 0x79B1L;
static const uint16_t *g_80 = &g_81;
static int32_t *g_110 = (void*)0;
static int32_t **g_109 = &g_110;
static uint8_t g_114[2][4] = {{255UL,255UL,255UL,255UL},{255UL,255UL,255UL,255UL}};
static uint32_t g_116 = 18446744073709551609UL;
static int32_t g_120 = 7L;
static int16_t g_147 = 1L;
static uint16_t g_148[3][1][7] = {{{65535UL,65535UL,65535UL,65535UL,65535UL,65535UL,65535UL}},{{65535UL,65535UL,65535UL,65535UL,65535UL,65535UL,65535UL}},{{65535UL,65535UL,65535UL,65535UL,65535UL,65535UL,65535UL}}};
static int8_t g_168 = 0x2BL;
static int8_t *g_167[7][6][5] = {{{&g_168,&g_168,&g_168,(void*)0,&g_168},{&g_168,(void*)0,&g_168,(void*)0,(void*)0},{&g_168,(void*)0,&g_168,&g_168,&g_168},{(void*)0,&g_168,(void*)0,&g_168,&g_168},{&g_168,(void*)0,&g_168,&g_168,(void*)0},{&g_168,&g_168,(void*)0,&g_168,&g_168}},{{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{(void*)0,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,(void*)0},{(void*)0,&g_168,&g_168,(void*)0,&g_168}},{{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,(void*)0},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,(void*)0,(void*)0,&g_168},{&g_168,&g_168,(void*)0,&g_168,&g_168}},{{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,(void*)0,&g_168,&g_168,&g_168},{&g_168,(void*)0,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,(void*)0,&g_168,&g_168,(void*)0}},{{(void*)0,&g_168,&g_168,&g_168,&g_168},{&g_168,(void*)0,(void*)0,(void*)0,(void*)0},{&g_168,&g_168,(void*)0,&g_168,&g_168},{(void*)0,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{(void*)0,&g_168,&g_168,&g_168,&g_168}},{{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,(void*)0,(void*)0,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,(void*)0,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168}},{{&g_168,(void*)0,&g_168,&g_168,(void*)0},{&g_168,(void*)0,&g_168,(void*)0,(void*)0},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{&g_168,&g_168,&g_168,&g_168,&g_168},{(void*)0,&g_168,&g_168,&g_168,(void*)0}}};
static int8_t *g_169 = &g_168;
static int8_t *g_170 = &g_168;
static uint16_t *g_188 = &g_148[0][0][1];
static uint8_t g_216 = 1UL;
static uint16_t g_219[3] = {0x56EDL,0x56EDL,0x56EDL};
static uint64_t g_236 = 18446744073709551612UL;
static uint8_t g_274[4][5] = {{0xECL,0UL,0xECL,0UL,0xECL},{0UL,248UL,248UL,0UL,0UL},{1UL,0UL,1UL,0UL,1UL},{0UL,0UL,248UL,248UL,0UL}};
static uint32_t *g_299[1] = {&g_17[3][1]};
static uint32_t ** const g_298 = &g_299[0];
static int32_t g_353 = (-7L);
static uint32_t g_361 = 18446744073709551615UL;
static uint32_t g_375[5][1][3] = {{{2UL,0x39953229L,0UL}},{{0x39953229L,2UL,2UL}},{{0UL,2UL,4294967295UL}},{{1UL,0x39953229L,1UL}},{{0UL,0UL,1UL}}};
static uint16_t **g_409 = &g_188;
static uint16_t ***g_408 = &g_409;
static int64_t g_423[5] = {0xADCC200F242D7324LL,0xADCC200F242D7324LL,0xADCC200F242D7324LL,0xADCC200F242D7324LL,0xADCC200F242D7324LL};
static int64_t g_467[3][6] = {{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)}};
static int32_t g_468 = 0x4BCA566DL;
static uint16_t g_471 = 8UL;
static int32_t g_477[7] = {0L,0L,0L,0L,0L,0L,0L};
static uint32_t g_479 = 0x39B6406CL;
static uint32_t ***g_568 = (void*)0;
static int8_t **g_601 = &g_167[5][2][1];
static int8_t ***g_600 = &g_601;
static int8_t g_640 = (-1L);
static int32_t g_642 = 0x47DD143FL;
static int16_t g_643[6][2] = {{0x6FB7L,0xCFC5L},{0x64F4L,0x7EDBL},{0xCFC5L,0x7EDBL},{0x64F4L,0xCFC5L},{0x6FB7L,0x6FB7L},{0x6FB7L,0xCFC5L}};
static int32_t g_646 = (-1L);
static uint8_t g_647[5][1] = {{246UL},{2UL},{246UL},{2UL},{246UL}};
static uint32_t g_688 = 1UL;
static uint32_t g_714[2][3][5] = {{{0xC13A8EB4L,0x931B656EL,0x931B656EL,0xC13A8EB4L,0x931B656EL},{0xBEE12144L,0UL,0UL,0UL,0xBEE12144L},{0x931B656EL,0xC13A8EB4L,0x931B656EL,0x931B656EL,0xC13A8EB4L}},{{0xBEE12144L,0x70FC52A6L,0x7FA6A8F5L,0UL,0x7FA6A8F5L},{0xC13A8EB4L,0xC13A8EB4L,0xAA014E2CL,0xC13A8EB4L,0xC13A8EB4L},{0x7FA6A8F5L,0UL,0x7FA6A8F5L,0x70FC52A6L,0xBEE12144L}}};
static uint64_t g_718 = 0UL;
static int32_t g_743[4][2][2] = {{{0x24F8F3C0L,0x6DD1B38BL},{0x24F8F3C0L,0x24F8F3C0L}},{{0x6DD1B38BL,0x24F8F3C0L},{0x24F8F3C0L,0x6DD1B38BL}},{{0x24F8F3C0L,0x24F8F3C0L},{0x6DD1B38BL,0x24F8F3C0L}},{{0x24F8F3C0L,0x6DD1B38BL},{0x24F8F3C0L,0x24F8F3C0L}}};
static int32_t g_747 = 0x11CAF3F5L;
static uint32_t g_781 = 0x5D490096L;
static const int32_t *g_808 = &g_743[1][1][0];
static uint64_t *g_853[4][1][2] = {{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}}};
static uint64_t ** const g_852 = &g_853[1][0][0];
static int16_t g_1025 = (-3L);
static const uint32_t g_1035 = 0xE135E612L;
static const uint32_t *g_1040 = &g_375[0][0][0];
static const uint32_t **g_1039 = &g_1040;
static const uint32_t ** const *g_1038 = &g_1039;
static int32_t **g_1080 = &g_110;
static int32_t ** const *g_1148[1] = {&g_1080};
static int32_t ** const ** const g_1147[7] = {&g_1148[0],&g_1148[0],&g_1148[0],&g_1148[0],&g_1148[0],&g_1148[0],&g_1148[0]};
static int32_t ** const ** const *g_1146 = &g_1147[3];
static uint8_t *g_1154 = &g_647[3][0];
static uint8_t **g_1153[1][3][6] = {{{&g_1154,&g_1154,&g_1154,&g_1154,&g_1154,&g_1154},{&g_1154,&g_1154,&g_1154,&g_1154,&g_1154,&g_1154},{&g_1154,&g_1154,&g_1154,&g_1154,&g_1154,&g_1154}}};
static uint32_t g_1166 = 18446744073709551611UL;
static uint8_t ***g_1204[2][4][2] = {{{(void*)0,&g_1153[0][1][3]},{&g_1153[0][1][3],&g_1153[0][1][3]},{&g_1153[0][1][3],&g_1153[0][1][3]},{&g_1153[0][1][3],(void*)0}},{{&g_1153[0][1][3],&g_1153[0][1][3]},{&g_1153[0][1][3],&g_1153[0][1][3]},{&g_1153[0][1][3],&g_1153[0][1][3]},{(void*)0,&g_1153[0][1][3]}}};
static int16_t g_1206 = (-9L);
static int16_t g_1207 = (-1L);
static int64_t g_1219 = 0L;
static uint16_t ****g_1290 = &g_408;
static uint16_t *****g_1289 = &g_1290;
static uint16_t g_1334[1][1][3] = {{{65531UL,65531UL,65531UL}}};
static const uint8_t g_1352[2][1] = {{0x41L},{0x41L}};
static int64_t *g_1566[2][5][2] = {{{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219}},{{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219},{&g_467[0][5],&g_1219}}};
static int64_t * const *g_1565[6][6] = {{&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0]},{&g_1566[1][2][0],&g_1566[0][4][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[0][4][0],&g_1566[1][2][0]},{&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0]},{&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0]},{&g_1566[1][2][0],&g_1566[0][4][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[0][4][0],&g_1566[1][2][0]},{&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0],&g_1566[1][2][0]}};
static int32_t *g_1630[1] = {&g_353};
static int8_t g_1666 = 1L;
static int8_t ***g_1726[5][5][2] = {{{&g_601,&g_601},{(void*)0,(void*)0},{&g_601,&g_601},{&g_601,&g_601},{&g_601,(void*)0}},{{(void*)0,&g_601},{&g_601,&g_601},{&g_601,&g_601},{(void*)0,(void*)0},{&g_601,&g_601}},{{&g_601,&g_601},{&g_601,(void*)0},{(void*)0,&g_601},{&g_601,&g_601},{&g_601,&g_601}},{{(void*)0,(void*)0},{&g_601,&g_601},{&g_601,&g_601},{&g_601,(void*)0},{(void*)0,&g_601}},{{&g_601,&g_601},{&g_601,&g_601},{(void*)0,(void*)0},{&g_601,&g_601},{&g_601,&g_601}}};
static int8_t * const g_1797 = (void*)0;
static int8_t * const *g_1796[2] = {&g_1797,&g_1797};
static const uint32_t g_1811 = 4294967295UL;
static int16_t g_1873 = 0x59B6L;
static uint32_t ***g_1886 = (void*)0;
static uint32_t g_1894[5] = {7UL,7UL,7UL,7UL,7UL};
static int32_t g_1927 = 0x03902CDEL;
static uint32_t g_1993 = 1UL;
static uint16_t g_2027 = 0xCCE3L;
static uint8_t g_2030 = 0xF3L;
static int32_t g_2065 = (-2L);
static uint16_t g_2093[2] = {0x1A5AL,0x1A5AL};
static uint8_t g_2118 = 255UL;
static uint16_t g_2143 = 0x4439L;
static int32_t g_2221 = 1L;
static uint32_t *g_2271[5][4] = {{&g_20[1],&g_20[1],&g_20[1],&g_20[1]},{&g_20[1],&g_20[1],&g_20[1],&g_20[1]},{&g_20[1],&g_20[1],&g_20[1],&g_20[1]},{&g_20[1],&g_20[1],&g_20[1],&g_20[1]},{&g_20[1],&g_20[1],&g_20[1],&g_20[1]}};
static uint64_t ***g_2333 = (void*)0;
static uint64_t ****g_2332 = &g_2333;
static int16_t g_2347 = 0xC580L;
static int32_t g_2357 = (-3L);
static int64_t g_2483 = 0L;
static int16_t *g_2547 = &g_1025;
static int16_t **g_2546[6] = {&g_2547,&g_2547,&g_2547,&g_2547,&g_2547,&g_2547};
static uint32_t g_2613 = 0UL;
static int8_t g_2651 = 0L;
static uint8_t **g_2670 = &g_1154;
static int32_t g_2744 = 1L;
static uint32_t g_2803 = 0x051F0BEAL;
static uint32_t g_2834 = 1UL;
static int8_t ****g_2848 = (void*)0;
static int8_t ****g_2849 = &g_600;
static uint16_t g_2935 = 0x1FD7L;
static int64_t ***g_2941 = (void*)0;
static const int32_t **g_2952 = &g_808;
static const int32_t ***g_2951 = &g_2952;
static int32_t ***g_3010 = &g_109;
static int32_t ****g_3009 = &g_3010;
static const int8_t ** const *g_3067 = (void*)0;
static int16_t g_3137 = 0x3901L;
static uint32_t g_3174 = 1UL;
static uint16_t g_3211 = 0xB75DL;



static uint8_t  func_1(void);
static int32_t  func_26(uint16_t  p_27, const int32_t * const  p_28, uint16_t  p_29, int32_t * p_30, int32_t * p_31);
static uint32_t  func_34(uint64_t  p_35, const uint32_t  p_36);
static int8_t  func_39(const uint64_t  p_40, int32_t * p_41, int32_t * p_42, uint32_t  p_43);
static int32_t * func_47(int32_t * p_48, uint32_t  p_49, int32_t * p_50, int32_t * p_51);
static int32_t * func_52(int32_t  p_53, int32_t * p_54, uint32_t  p_55, int16_t  p_56);
static int8_t  func_66(uint32_t  p_67, const int32_t * p_68);
static uint32_t  func_77(const uint16_t * p_78, const int32_t  p_79);




static uint8_t  func_1(void)
{ 
    int8_t l_8[3][7] = {{0x09L,0x09L,0x09L,0x09L,0x09L,0x09L,0x09L},{0xC3L,0xC3L,0xC3L,0xC3L,0xC3L,0xC3L,0xC3L},{0x09L,0x09L,0x09L,0x09L,0x09L,0x09L,0x09L}};
    int32_t l_1937 = 0xADACD7D3L;
    int32_t *l_1948 = (void*)0;
    int32_t l_1953 = 5L;
    int32_t l_1954 = (-6L);
    int32_t l_1955 = 0L;
    int32_t l_1959 = 0xEA99669DL;
    int32_t l_1964 = 0x8B54DF11L;
    int32_t l_1966 = 2L;
    int32_t l_1967[7];
    int64_t *l_2022 = &g_1219;
    int64_t l_2029 = (-4L);
    int8_t **l_2031 = &g_169;
    uint32_t l_2032[7] = {7UL,7UL,7UL,7UL,7UL,7UL,7UL};
    const int32_t l_2084[7] = {0x919A834AL,0x919A834AL,0x919A834AL,0x919A834AL,0x919A834AL,0x919A834AL,0x919A834AL};
    uint8_t l_2104 = 7UL;
    int64_t l_2119 = 0xD4EA40F44213E9DELL;
    uint16_t l_2127 = 65535UL;
    const uint64_t * const *l_2131 = (void*)0;
    const uint64_t * const **l_2130[4][6] = {{&l_2131,&l_2131,&l_2131,&l_2131,&l_2131,&l_2131},{&l_2131,&l_2131,&l_2131,&l_2131,&l_2131,&l_2131},{&l_2131,&l_2131,&l_2131,&l_2131,&l_2131,&l_2131},{&l_2131,&l_2131,&l_2131,&l_2131,&l_2131,&l_2131}};
    uint8_t **l_2137[5] = {&g_1154,&g_1154,&g_1154,&g_1154,&g_1154};
    uint8_t l_2146 = 0xC9L;
    uint8_t l_2182 = 246UL;
    uint8_t **l_2214[6][2] = {{&g_1154,(void*)0},{&g_1154,&g_1154},{&g_1154,&g_1154},{&g_1154,&g_1154},{&g_1154,(void*)0},{&g_1154,(void*)0}};
    int16_t l_2223 = 0x28B8L;
    uint8_t l_2317 = 0xBEL;
    int32_t l_2361 = 0x81D241AFL;
    int16_t l_2369 = 0xF798L;
    uint8_t l_2370 = 251UL;
    uint32_t l_2382[3];
    uint32_t ****l_2423 = (void*)0;
    int32_t l_2442 = 0x20E4127CL;
    uint32_t l_2473 = 0xCC32580CL;
    int32_t ***l_2475 = (void*)0;
    int32_t l_2478 = 0xC1B50AFEL;
    uint16_t l_2495 = 65535UL;
    int8_t * const **l_2514 = (void*)0;
    int8_t * const *** const l_2513 = &l_2514;
    uint16_t l_2530 = 0x162EL;
    uint32_t **l_2553[5][1];
    uint32_t **l_2557 = &g_299[0];
    uint64_t **l_2568 = (void*)0;
    uint64_t l_2650 = 18446744073709551611UL;
    uint32_t l_2758[2][7] = {{1UL,3UL,1UL,1UL,3UL,1UL,1UL},{0x1CCC0930L,0x1CCC0930L,0x579CB8CDL,0x1CCC0930L,0x1CCC0930L,0x579CB8CDL,0x1CCC0930L}};
    uint32_t l_2761 = 0xEB13CAB7L;
    const uint32_t **l_2764 = (void*)0;
    uint16_t *****l_2769[2];
    const uint16_t l_2770 = 1UL;
    int32_t l_2771 = 0x30EC1D96L;
    int32_t *l_2773 = (void*)0;
    int32_t **l_2772[3][4][7] = {{{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_2773},{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773},{&l_2773,&l_2773,&l_2773,(void*)0,&l_2773,(void*)0,&l_2773}},{{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,(void*)0,&l_2773},{(void*)0,&l_2773,(void*)0,&l_2773,&l_2773,&l_2773,&l_2773},{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773},{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,(void*)0,&l_2773}},{{&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773},{&l_2773,&l_2773,&l_2773,(void*)0,&l_2773,(void*)0,&l_2773},{&l_2773,(void*)0,&l_2773,&l_2773,&l_2773,&l_2773,&l_2773},{(void*)0,&l_2773,&l_2773,(void*)0,&l_2773,&l_2773,&l_2773}}};
    int16_t l_2789 = 0x0DBBL;
    uint16_t l_2794 = 0x26ECL;
    int32_t l_2805 = 0L;
    uint16_t l_2861 = 0xDF77L;
    int64_t l_2889 = (-1L);
    int16_t **l_2921 = &g_2547;
    int32_t ***l_2937 = &g_109;
    int64_t ***l_2942 = (void*)0;
    const int8_t l_2954 = 7L;
    int32_t *l_2965 = &g_747;
    uint64_t l_2982[6];
    uint16_t l_2986 = 65526UL;
    int32_t * const l_2990 = &l_1937;
    int32_t *l_3103 = &g_743[0][0][0];
    int64_t l_3160[6][6] = {{(-4L),0x8B44A7C4C8ED4174LL,1L,(-4L),(-7L),(-7L)},{0x463A6DEC2E1A9959LL,0x8B44A7C4C8ED4174LL,0x8B44A7C4C8ED4174LL,0x463A6DEC2E1A9959LL,(-7L),1L},{(-8L),0x8B44A7C4C8ED4174LL,(-7L),(-8L),(-7L),0x8B44A7C4C8ED4174LL},{(-4L),0x8B44A7C4C8ED4174LL,1L,(-4L),(-7L),(-7L)},{0x463A6DEC2E1A9959LL,0x8B44A7C4C8ED4174LL,0x8B44A7C4C8ED4174LL,0x463A6DEC2E1A9959LL,(-7L),1L},{(-8L),0x8B44A7C4C8ED4174LL,(-7L),(-8L),(-7L),0x8B44A7C4C8ED4174LL}};
    int32_t *l_3194[5];
    int64_t **l_3241 = (void*)0;
    int64_t ***l_3240 = &l_3241;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1967[i] = 0x9D29CCA1L;
    for (i = 0; i < 3; i++)
        l_2382[i] = 0x81C6324CL;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_2553[i][j] = &g_299[0];
    }
    for (i = 0; i < 2; i++)
        l_2769[i] = &g_1290;
    for (i = 0; i < 6; i++)
        l_2982[i] = 0xDD74A701E565F01FLL;
    for (i = 0; i < 5; i++)
        l_3194[i] = &g_5[3][3][0];
    for (g_2 = (-20); (g_2 != (-2)); g_2 = safe_add_func_int32_t_s_s(g_2, 2))
    { 
        int32_t l_10 = 0L;
        int32_t l_25[3];
        int32_t *l_1947 = &g_1927;
        uint32_t l_1980 = 0x10199018L;
        uint16_t l_1981 = 5UL;
        int64_t * const l_2023 = &g_423[2];
        int32_t l_2095 = 0x98787B1EL;
        uint16_t l_2141 = 0xBC08L;
        int8_t l_2180 = (-1L);
        int64_t l_2181 = 0x7896ADE0BD541151LL;
        uint32_t l_2185[1];
        uint8_t **** const l_2205 = (void*)0;
        int16_t l_2222 = (-1L);
        int8_t l_2239 = 0x1EL;
        uint32_t l_2240[6];
        int8_t l_2318[2][6] = {{1L,0L,0xBEL,0L,1L,1L},{(-3L),0L,0L,(-3L),4L,(-3L)}};
        uint64_t ****l_2330[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int i, j;
        for (i = 0; i < 3; i++)
            l_25[i] = (-7L);
        for (i = 0; i < 1; i++)
            l_2185[i] = 0x99AA9D4DL;
        for (i = 0; i < 6; i++)
            l_2240[i] = 2UL;
        if (g_2)
        { 
            uint16_t l_46 = 0x1B78L;
            int32_t l_1956 = 0L;
            int32_t l_1957 = (-1L);
            int32_t l_1958 = (-6L);
            int32_t l_1960 = 0L;
            int64_t l_1963 = (-1L);
            int32_t l_1965 = 0x96E02F5FL;
            int32_t l_1968[5][7][7] = {{{(-1L),5L,0x5E9BC940L,0x0BC95C98L,0x69BD5AD9L,(-1L),0x54F23DFBL},{1L,0x47C661B5L,(-1L),0x5F6D39C2L,0L,0x5F6D39C2L,(-1L)},{0x1C4191E1L,0x1C4191E1L,(-8L),0x9CB37970L,(-1L),0x0CF28406L,(-1L)},{0xA5172254L,1L,0x86D3611AL,0x6F020312L,0x59D86306L,1L,0xB9137EFEL},{1L,4L,0x803F40BDL,0x7EAAD8A3L,(-1L),7L,0L},{(-6L),0x76694972L,0x5F6D39C2L,0x3AA3D5FEL,0L,1L,0xF83FA7B1L},{0x55C24141L,0x9CB37970L,0x8BFC0376L,0xA6A2825BL,0x69BD5AD9L,0x574D0E4EL,0x1CAE3A4BL}},{{0L,0x4B525832L,0x20CEAD84L,(-8L),1L,1L,(-10L)},{0x69BD5AD9L,(-1L),0x38347E9BL,(-1L),0x1CAE3A4BL,0x5E9BC940L,0x90E20E3AL},{0x33B0C632L,(-2L),0xB9137EFEL,0xB9137EFEL,(-2L),0x33B0C632L,0x1FA983ECL},{0x5086CD17L,(-1L),0x9CB37970L,0x7EAAD8A3L,(-1L),(-1L),1L},{1L,1L,(-8L),0x20CEAD84L,0x4B525832L,0L,0x0590676BL},{0xCAFAA48CL,0xC897B4F3L,0xC51A53AFL,0x0CF28406L,(-1L),0xA6A2825BL,6L},{0x62AD52EBL,0xA5172254L,0xC67F766EL,(-1L),0x1FA983ECL,0x76694972L,8L}},{{0x54F23DFBL,0x1CAE3A4BL,1L,0x574D0E4EL,0xCAFAA48CL,(-8L),(-1L)},{8L,0x62AD52EBL,0x86D3611AL,0x3AA3D5FEL,(-2L),(-6L),(-2L)},{(-10L),(-1L),0x574D0E4EL,(-3L),5L,5L,(-3L)},{(-10L),(-6L),(-10L),0xE575B165L,1L,0x3AA3D5FEL,0x91DF6875L},{0xF8CFEE4EL,(-1L),0x5086CD17L,0L,0x0CF28406L,7L,1L},{0xC67F766EL,0xF83FA7B1L,(-1L),0xE6A4CB4AL,(-2L),0x3AA3D5FEL,(-1L)},{(-1L),0x574D0E4EL,(-1L),1L,0x5086CD17L,5L,3L}},{{0xE575B165L,(-8L),(-2L),0x6F020312L,1L,(-6L),0xC67F766EL},{0x86666F45L,0L,(-5L),5L,0x90E20E3AL,(-8L),(-10L)},{0x4B525832L,0x11D30D06L,(-1L),(-8L),0x91DF6875L,0x76694972L,1L},{0x0CF28406L,0xA6A2825BL,(-1L),4L,(-1L),0xA6A2825BL,0x0CF28406L},{0x11D30D06L,0x59D86306L,8L,0x4B525832L,0x3AA3D5FEL,0L,0x6F020312L},{0x1C4191E1L,1L,0x0CF28406L,0xC897B4F3L,0xC887C424L,(-1L),0x55C24141L},{0x76694972L,0xC67F766EL,8L,0xB6D6E77EL,0x5F6D39C2L,2L,0xBF79CE2CL}},{{0x1CAE3A4BL,(-1L),(-1L),0x54F23DFBL,0xA6A2825BL,(-10L),5L},{0xB9137EFEL,(-2L),(-1L),0x83B75A47L,1L,0xBF79CE2CL,1L},{0x9EA9C731L,(-8L),(-5L),0x38347E9BL,(-1L),4L,0L},{0x1C8ED9F2L,3L,(-2L),8L,0x47C661B5L,0x59D86306L,0x47C661B5L},{3L,(-1L),(-1L),3L,0xDC65F552L,0x90E20E3AL,0x63622965L},{(-6L),0x01391692L,(-1L),0x76694972L,(-2L),0x20CEAD84L,(-2L)},{1L,0xF8CFEE4EL,0x5086CD17L,0x5E9BC940L,0x574D0E4EL,0xC51A53AFL,0x63622965L}}};
            uint64_t l_1969 = 0x0A0E13958EBF8EC9LL;
            int32_t *l_2000 = &l_1957;
            uint8_t ** const *l_2060 = &g_1153[0][2][0];
            uint8_t ** const **l_2059 = &l_2060;
            uint64_t **l_2072 = (void*)0;
            uint64_t ***l_2071[5][4][3];
            int32_t l_2117 = 0x507D9A1DL;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_2071[i][j][k] = &l_2072;
                }
            }
            for (g_5[3][3][0] = 5; (g_5[3][3][0] > (-23)); g_5[3][3][0] = safe_sub_func_uint32_t_u_u(g_5[3][3][0], 9))
            { 
                int32_t *l_9[7];
                uint8_t l_1944[7] = {4UL,0UL,0UL,4UL,0UL,0UL,4UL};
                int i;
                for (i = 0; i < 7; i++)
                    l_9[i] = (void*)0;
                if (l_8[1][2])
                    break;
                g_12++;
                for (g_11 = 0; (g_11 == 13); ++g_11)
                { 
                    uint8_t l_24 = 247UL;
                    const int32_t * const l_1913 = &g_5[2][1][2];
                    g_17[2][5]--;
                    g_20[3] &= 0xC9B996A5L;
                    l_25[0] = (l_10 = (safe_div_func_int64_t_s_s(g_2, (+l_24))));
                    l_1937 ^= ((g_11 , l_24) , func_26((safe_rshift_func_int16_t_s_s(((l_24 != g_17[2][5]) || func_34(((g_20[3] , ((-10L) > (safe_lshift_func_int8_t_s_u(func_39((safe_rshift_func_int16_t_s_s((l_46 & g_20[3]), 13)), &g_5[3][3][0], &g_5[0][3][1], l_24), 5)))) < l_10), l_24)), g_781)), l_1913, l_25[0], l_9[2], &l_25[2]));
                }
                if (l_10)
                    break;
                l_1947 = (l_25[0] , ((*g_1080) = ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_1944[3], ((safe_mod_func_int32_t_s_s(((g_81 , 255UL) > (l_8[2][6] & (l_46 | (l_46 && (***g_408))))), (-9L))) < (*g_170)))), l_25[1])) & l_8[1][1]), 65530UL)) , l_9[4])));
            }
            for (g_353 = 0; (g_353 <= 2); g_353 += 1)
            { 
                uint8_t l_1949 = 0xB7L;
                int32_t l_1951 = (-8L);
                int32_t l_1952 = 0x501494D8L;
                int16_t l_1961 = 0xE546L;
                int32_t l_1962[7] = {0x44896B3CL,1L,0x44896B3CL,0x44896B3CL,1L,0x44896B3CL,0x44896B3CL};
                int i;
                (****g_1146) = l_1948;
                for (g_718 = 0; (g_718 <= 2); g_718 += 1)
                { 
                    int32_t *l_1950[7];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1950[i] = &g_642;
                    if (l_1949)
                        break;
                    l_1969--;
                }
            }
            for (l_10 = 0; (l_10 == 29); l_10 = safe_add_func_uint64_t_u_u(l_10, 3))
            { 
                int64_t *l_1982[7][2][7] = {{{&g_423[2],&g_423[2],&g_1219,&g_1219,&g_467[1][5],&g_423[2],(void*)0},{&g_423[1],&g_423[1],&g_467[0][5],&g_467[0][5],&g_467[0][5],&g_423[2],&l_1963}},{{&l_1963,&g_467[0][5],&g_467[0][5],&g_423[2],(void*)0,&l_1963,&l_1963},{&g_467[0][5],&g_467[0][5],(void*)0,&g_467[0][5],&g_467[0][5],&g_423[1],(void*)0}},{{(void*)0,&g_1219,&g_423[2],&g_423[2],&g_467[1][5],&g_467[0][5],&g_1219},{(void*)0,&g_1219,&g_467[0][5],(void*)0,(void*)0,&g_467[0][5],&g_1219}},{{(void*)0,&g_423[2],&g_1219,&l_1963,&g_467[0][5],&g_467[0][5],&g_423[2]},{&g_467[0][5],&g_423[2],&l_1963,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1963,&g_1219,&g_1219,&l_1963,&l_1963,&g_423[2],&g_423[2]},{&g_423[1],(void*)0,&g_467[0][5],(void*)0,(void*)0,&g_423[2],&g_467[0][5]}},{{&g_423[2],&l_1963,&g_423[2],&g_423[2],&g_423[2],&l_1963,&g_423[2]},{&g_467[1][4],(void*)0,&g_423[2],&g_467[0][5],&g_423[1],&g_1219,(void*)0}},{{&g_1219,&g_423[2],&g_467[0][5],&g_423[2],(void*)0,(void*)0,&g_423[2]},{&g_423[2],&g_467[0][5],&g_423[2],&g_467[0][5],&g_423[2],&g_467[0][5],&g_1219}}};
                uint64_t *l_1994 = (void*)0;
                uint64_t *l_1995[6][7] = {{(void*)0,&l_1969,(void*)0,&g_718,&g_236,&l_1969,&l_1969},{&l_1969,&g_12,&g_718,&g_718,&g_12,&l_1969,&g_236},{&g_12,(void*)0,&g_236,&g_718,&g_12,&g_236,(void*)0},{&l_1969,&l_1969,(void*)0,&g_718,&l_1969,&g_718,(void*)0},{(void*)0,(void*)0,&l_1969,&g_236,&g_718,(void*)0,(void*)0},{&g_236,&g_12,&g_236,(void*)0,(void*)0,(void*)0,(void*)0}};
                int32_t l_1996 = (-1L);
                int32_t l_1999 = 1L;
                int32_t *l_2001 = &g_353;
                uint64_t l_2004 = 0x2062B2DEDBDE7036LL;
                int32_t l_2037 = 0x0A445FDDL;
                uint8_t ****l_2058 = &g_1204[0][2][0];
                int8_t l_2066 = 0x6AL;
                int8_t ** const * const l_2092 = (void*)0;
                int i, j, k;
                l_1999 = (safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((((l_1980 , (((l_1965 = l_1981) && l_1963) != ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((0x05L >= (safe_add_func_int8_t_s_s((0x41003797L <= (safe_rshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_1996 &= g_1993), (safe_sub_func_int64_t_s_s((((l_10 == 0x2F7C884FDEE5F14FLL) || l_1968[4][6][0]) >= l_1953), 0x2912ABF0990B5A70LL)))), 1))), l_1964))), l_1999)), l_1999)) >= 1L))) > 0x76L) >= 0x05L) ^ 255UL), l_1953)), 3)), 0x0B2C2AFAL));
                l_2001 = l_2000;
                if ((4L != (--(**g_298))))
                { 
                    uint32_t l_2005 = 0xB3EC86C0L;
                    uint8_t *l_2026 = &g_114[1][3];
                    uint8_t l_2028 = 0x1BL;
                    int32_t *l_2033 = &g_353;
                    if (l_2004)
                        break;
                    l_2005 = (*l_2000);
                    (*l_2033) &= ((+((*l_2000) = ((((safe_lshift_func_int8_t_s_u((l_2005 | (*l_2000)), (safe_sub_func_int16_t_s_s((!(safe_mul_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((!(safe_mul_func_int8_t_s_s(((*g_170) |= (+((*l_2026) = ((*g_1154) = (safe_sub_func_uint32_t_u_u((((*l_2000) , l_2022) == l_2023), ((safe_add_func_int16_t_s_s((l_1955 == (-10L)), 0xEFF3L)) , 0xBDE5FC08L))))))), g_2027))), 0xB6L)) > l_2028), l_2029))), g_2030)))) , (void*)0) != l_2031) || (*l_2000)))) || l_2032[4]);
                }
                else
                { 
                    uint64_t l_2034 = 1UL;
                    l_2034--;
                    (*g_109) = (void*)0;
                    (*l_2000) = 3L;
                    return l_2037;
                }
                if (((*l_2001) ^= 0xA52F76F3L))
                { 
                    uint16_t l_2038 = 6UL;
                    int32_t *l_2043 = (void*)0;
                    int32_t *l_2044[5][5] = {{&l_1967[1],&l_1967[1],(void*)0,(void*)0,&l_1967[1]},{&l_1954,&l_10,&l_1954,&l_10,&l_1954},{&l_1967[1],(void*)0,(void*)0,&l_1967[1],&l_1967[1]},{&g_353,&l_10,&g_353,&l_10,&g_353},{&l_1967[1],&l_1967[1],(void*)0,(void*)0,&l_1967[1]}};
                    int i, j;
                    l_1966 &= (l_2037 = ((l_2038 | l_2038) , ((*l_2000) = ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((0x798AL == (*****g_1289)), (*l_2001))), (*g_170))) | (*g_80)))));
                    (*l_2000) = (safe_div_func_uint8_t_u_u((*g_1154), (safe_mul_func_uint16_t_u_u((*****g_1289), (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((((((*l_2001) , 0x810D7135L) , (safe_rshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s((!((((l_2058 == l_2059) != (safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(((**g_298) = (*l_2000)), 0x801FF9EDL)), 1))) & (*l_2000)) ^ (*g_169))), (*g_1154))) >= 0L), 8))) != g_2065) <= 0UL) || l_2066), 0x89L)), 0))))));
                }
                else
                { 
                    int8_t ***l_2091 = &g_601;
                    int32_t l_2094 = 0x0B9419DEL;
                    l_2095 = (safe_lshift_func_int16_t_s_u((((((safe_add_func_int16_t_s_s((l_2071[0][2][1] == &g_852), ((**g_409) = (0UL || (safe_add_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((!(((*l_2001) = (*l_2001)) <= (((l_1996 &= (l_25[0] = (safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((((l_2084[3] || (safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_2091 != l_2092), 4UL)), g_114[1][0])), 0L))) || (***g_1038)) ^ g_2093[0]), (**g_1039))) | 8UL), (****g_1290))), 0x53L)))) , (*g_169)) == 0x20L))), (*g_169))), 0UL)))))) < l_2094) > 0xC821L) | l_2094) < g_743[0][1][1]), 14));
                }
                for (g_11 = 0; (g_11 > 7); ++g_11)
                { 
                    int32_t *l_2114 = &l_1999;
                    int32_t *l_2115 = (void*)0;
                    int32_t *l_2116 = &g_743[0][1][1];
                    (*g_109) = (((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((((*l_2000) , l_2104) , (((~(*l_2001)) > (safe_mul_func_uint16_t_u_u(((((safe_lshift_func_uint8_t_u_s((*l_2001), ((((safe_lshift_func_int16_t_s_u(((*l_2001) && ((*l_2116) = ((*l_2114) = (safe_mod_func_int8_t_s_s((((*l_2000) | (*l_2000)) , (*g_169)), (*g_1154)))))), (*g_80))) , &g_1993) != l_2114) && l_2117))) >= (*g_1154)) | 0xBA78L) , (*l_2000)), (**g_409)))) != (-1L))), 5L)), 0x41A2L)), (*l_2000))) && g_2118) , (void*)0);
                    if ((*l_2114))
                        continue;
                }
            }
            for (l_1960 = 0; (l_1960 >= 0); l_1960 -= 1)
            { 
                return l_2119;
            }
        }
        else
        { 
            uint32_t l_2122 = 0xF42D3900L;
            const uint64_t * const ***l_2132 = &l_2130[2][5];
            int32_t l_2144 = 0L;
            uint64_t * const *l_2161 = &g_853[1][0][0];
            int16_t l_2163 = 0xE986L;
            int32_t l_2169 = 0x2A695A64L;
            int32_t l_2179[1][3];
            int32_t l_2198 = (-10L);
            int8_t *l_2229[3][6] = {{&l_2180,&l_2180,&l_8[1][2],&l_2180,&l_2180,&l_8[1][2]},{&l_2180,&l_2180,&l_8[1][2],&l_2180,&l_2180,&l_8[1][2]},{&l_2180,&l_2180,&l_8[1][2],&l_2180,&l_2180,&l_8[1][2]}};
            uint16_t l_2306 = 0x9DB8L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2179[i][j] = 0x1FB09149L;
            }
            for (g_646 = (-10); (g_646 < 21); g_646++)
            { 
                for (l_1953 = 0; (l_1953 >= 0); l_1953 -= 1)
                { 
                    int i;
                    ++l_2122;
                }
            }
            (*l_1947) &= (*g_808);
            for (l_1955 = 0; (l_1955 != (-16)); l_1955 = safe_sub_func_uint64_t_u_u(l_1955, 4))
            { 
                l_2127++;
                return (*l_1947);
            }
            if (((*g_188) || ((l_2122 , &g_852) != ((*l_2132) = l_2130[3][4]))))
            { 
                uint32_t l_2136 = 0xE18942EAL;
                int16_t *l_2142[3];
                int32_t l_2145 = 5L;
                int32_t *l_2149 = &g_747;
                uint64_t l_2170 = 0UL;
                int32_t *l_2199 = &g_5[3][3][0];
                int i;
                for (i = 0; i < 3; i++)
                    l_2142[i] = &g_1206;
                if (((((safe_lshift_func_int16_t_s_u((+l_2136), 11)) | (((l_2137[0] == (void*)0) == (l_2144 |= (g_2143 = ((((l_2136 | (!(*l_1947))) , l_2122) != (safe_mod_func_uint8_t_u_u(((*g_1154) |= (((****g_1290) == l_2136) && (*l_1947))), l_2141))) != 1UL)))) | 0L)) != (*l_1947)) | 65535UL))
                { 
                    uint8_t l_2150 = 249UL;
                    --l_2146;
                    (****g_1146) = l_2149;
                    ++l_2150;
                }
                else
                { 
                    uint64_t **l_2160 = &g_853[2][0][1];
                    uint64_t ***l_2159 = &l_2160;
                    uint64_t * const **l_2162 = &l_2161;
                    int32_t l_2165 = 0L;
                    l_2165 ^= (safe_rshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u(1UL, (safe_mul_func_uint16_t_u_u((*l_2149), (((*l_2159) = &g_853[1][0][0]) == ((*l_2162) = l_2161)))))) , l_2163), (!l_2144)));
                    if ((*g_808))
                        continue;
                }
                if (((void*)0 != l_1948))
                { 
                    uint32_t l_2166 = 0x8CC783C7L;
                    int32_t l_2167 = 1L;
                    int32_t *l_2168[4][7] = {{(void*)0,(void*)0,(void*)0,&l_2167,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2167,(void*)0,(void*)0,(void*)0,&l_2095},{&l_2167,(void*)0,&l_2167,&l_2095,&l_2095,&l_2167,(void*)0},{&l_2095,(void*)0,(void*)0,(void*)0,(void*)0,&l_2095,(void*)0}};
                    int i, j;
                    (*l_2149) ^= (*l_1947);
                    if (l_2166)
                        continue;
                    l_2170--;
                }
                else
                { 
                    uint8_t l_2173 = 255UL;
                    int32_t *l_2176 = &l_1955;
                    int32_t *l_2177 = (void*)0;
                    int32_t *l_2178[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_2178[i] = &l_1964;
                    --l_2173;
                    (*l_1947) &= (*l_2149);
                    l_2182--;
                }
                for (g_120 = 1; (g_120 <= 5); g_120 += 1)
                { 
                    (*l_2149) ^= l_2122;
                    return l_2185[0];
                }
                (*l_2199) |= (+((((**g_298) = (((*g_1154) |= (+(l_2122 | ((-6L) >= (safe_mod_func_uint32_t_u_u((*g_1040), (safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s((g_1025 = (((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((*l_1947) = (*l_1947)) & ((((*l_2149) = (*l_2149)) , (0x23D3L > ((((*g_600) == (void*)0) ^ (-1L)) >= l_2163))) > l_2145)), 15)), l_2179[0][0])) & 0xBAL) | l_2163)), 3UL)), l_2122)))))))) , l_2144)) >= l_2198) == (***g_408)));
            }
            else
            { 
                uint32_t l_2220 = 0x9A8F9557L;
                for (g_688 = 0; (g_688 < 21); g_688 = safe_add_func_int16_t_s_s(g_688, 1))
                { 
                    uint8_t **** const l_2204 = &g_1204[0][2][0];
                    int32_t l_2217 = 0xEAA1C201L;
                    (*l_1947) = (-8L);
                    (*l_1947) = (safe_div_func_int16_t_s_s((l_2204 == l_2205), (safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((void*)0 != l_2214[3][0]), (safe_add_func_uint32_t_u_u((l_2217 && ((safe_rshift_func_int8_t_s_u(((void*)0 != &g_1038), 4)) && 0xDA6BL)), l_2220)))), 9L)), g_2221)) == l_2222), l_2220))));
                    return l_2220;
                }
                if (l_2223)
                    continue;
            }
            for (l_2198 = 0; (l_2198 >= 11); l_2198 = safe_add_func_int16_t_s_s(l_2198, 1))
            { 
                int16_t *l_2230 = &g_643[3][0];
                int32_t l_2233 = 1L;
                int32_t l_2234 = 9L;
                uint8_t l_2264 = 246UL;
                uint16_t l_2280 = 65535UL;
                l_2233 |= ((~((((*l_2230) |= (l_2179[0][0] ^ (safe_lshift_func_uint16_t_u_s((l_2229[1][3] != (*g_601)), 12)))) & (0x51L == l_2198)) || ((*g_1154) = 0x18L))) && (safe_lshift_func_uint8_t_u_s(((*g_1154) = (l_2179[0][0] < l_2198)), 4)));
                for (g_168 = 0; (g_168 >= 0); g_168 -= 1)
                { 
                    return l_2233;
                }
                if (l_2234)
                    continue;
                if ((safe_sub_func_uint16_t_u_u((*****g_1289), ((l_2233 |= ((((((safe_mod_func_uint8_t_u_u(l_2239, l_2240[5])) , &l_2233) == (*g_1080)) & ((safe_sub_func_uint16_t_u_u((*g_80), 0x6549L)) > 18446744073709551615UL)) & (*l_1947)) & (-1L))) ^ (*g_808)))))
                { 
                    uint64_t **l_2267 = &g_853[1][0][0];
                    uint64_t ***l_2266 = &l_2267;
                    uint64_t ****l_2265 = &l_2266;
                    int32_t l_2268 = 0xB4A04C56L;
                    uint32_t *l_2270 = &g_116;
                    uint32_t **l_2269 = &l_2270;
                    int32_t l_2272[6][5] = {{0x2819EE93L,0xF25807F5L,1L,3L,0x765A4977L},{0xD4095460L,0xF25807F5L,3L,0x4AA7BB39L,7L},{0xA17A5905L,0x2819EE93L,0x2819EE93L,0xA17A5905L,0x4AA7BB39L},{0xD4095460L,0x8EF18585L,0x765A4977L,4L,0x4AA7BB39L},{0x2819EE93L,0xD4095460L,7L,1L,7L},{1L,1L,0x4AA7BB39L,4L,0x765A4977L}};
                    int8_t ***l_2273[1];
                    int8_t ****l_2274 = &g_1726[2][3][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_2273[i] = (void*)0;
                    l_2272[2][1] ^= (safe_div_func_int8_t_s_s(((*l_1947) = ((safe_mul_func_int8_t_s_s(((**l_2031) = l_2233), (*l_1947))) & (safe_sub_func_uint16_t_u_u((*g_188), (safe_mul_func_uint16_t_u_u(((((l_2268 = (((*l_1947) , (((g_2271[3][1] = ((*l_2269) = func_52((((l_2179[0][2] = (safe_sub_func_int32_t_s_s((safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u((((((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((((~(l_2264 = ((*l_1947) ^ (((((void*)0 == (**g_1289)) == l_2179[0][2]) , (*l_1947)) >= (-1L))))) < l_2163) == l_2179[0][0]) , g_781), (**g_409))), 0L)) , l_2144), l_2234)) & (*l_1947)) , l_2265) != (void*)0) != (-7L)), (-4L))), l_2234)), l_2268))) == l_2198) , l_2264), (****g_1146), g_423[1], g_646))) != l_1948) | l_2144)) , l_2163)) , 0xA8L) , &g_1025) == &g_1025), g_1666)))))), l_2198));
                    (*l_2274) = l_2273[0];
                }
                else
                { 
                    int64_t l_2275 = 0x635DDA8162FA79A0LL;
                    int32_t *l_2276 = (void*)0;
                    int32_t *l_2277 = (void*)0;
                    int32_t *l_2278 = &g_5[3][3][0];
                    int32_t *l_2279[6];
                    uint64_t *l_2310[2];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_2279[i] = &l_2233;
                    for (i = 0; i < 2; i++)
                        l_2310[i] = &g_236;
                    l_10 &= (*l_1947);
                    l_2280--;
                    (*l_1947) = (*l_1947);
                    l_2169 = (safe_lshift_func_int8_t_s_s((((((safe_add_func_uint64_t_u_u(0x1677A4AC4CB8571CLL, ((safe_mod_func_uint64_t_u_u((((*g_188)--) | (((safe_lshift_func_uint16_t_u_u((*g_80), (g_219[2] = (safe_rshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(0x591CL, 8)) & (((*g_1154) |= l_2198) , 2L)), ((((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint16_t_u_u((l_2179[0][0] = (((safe_mul_func_int16_t_s_s(((*l_2230) = (safe_mul_func_uint16_t_u_u((*l_1947), ((-8L) | 0xEFA55F2DL)))), 0x9E33L)) >= 0xBFB0L) , l_2122)), l_2234)))) & l_2306) , (*l_1947)) && 1UL))) , 0xEA3BL), g_20[3]))))) == 0xAA6AL) | (*l_2278))), (*l_1947))) | 0UL))) , 1L) & l_2280) >= 0xD1184224L) , l_2198), (*g_170)));
                    (*l_1947) = (!(safe_div_func_uint64_t_u_u(0xA01707049C35A51FLL, (l_1967[4] &= ((*****g_1289) & l_2029)))));
                }
            }
        }
        if ((safe_rshift_func_uint8_t_u_u(((((*g_1154) = ((safe_lshift_func_uint16_t_u_u((9UL || (0L < (***g_408))), l_1964)) >= ((l_2317 , (void*)0) == &g_298))) , (***g_1038)) , l_2318[1][1]), l_1953)))
        { 
            return (*g_1154);
        }
        else
        { 
            int64_t l_2322 = 0xB3598A36E0A9AFCFLL;
            int8_t *l_2324[3];
            int32_t l_2326[6][2][4] = {{{1L,0x41BEAE02L,1L,0x41BEAE02L},{0x0426F2A6L,0x691603D0L,(-3L),1L}},{{0x41BEAE02L,0x691603D0L,0x691603D0L,0x41BEAE02L},{0x691603D0L,0x41BEAE02L,0x0426F2A6L,1L}},{{0x691603D0L,0x0426F2A6L,0x691603D0L,(-3L)},{0x41BEAE02L,1L,(-3L),(-3L)}},{{0x0426F2A6L,0x0426F2A6L,1L,1L},{1L,0x41BEAE02L,1L,0x41BEAE02L}},{{0x0426F2A6L,0x691603D0L,(-3L),1L},{0x41BEAE02L,0x691603D0L,0x691603D0L,0x41BEAE02L}},{{0x691603D0L,0x41BEAE02L,0x0426F2A6L,1L},{0x691603D0L,0x0426F2A6L,0x691603D0L,(-3L)}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2324[i] = &l_2180;
            for (g_168 = 0; (g_168 <= 4); g_168 += 1)
            { 
                int8_t *l_2323 = (void*)0;
                int32_t l_2325 = 0x3F5BB88AL;
                uint64_t * const *l_2351 = (void*)0;
                uint64_t * const ** const l_2350 = &l_2351;
                uint64_t * const ** const *l_2349[2][7] = {{&l_2350,&l_2350,&l_2350,&l_2350,&l_2350,&l_2350,&l_2350},{(void*)0,&l_2350,(void*)0,(void*)0,&l_2350,(void*)0,(void*)0}};
                uint64_t * const ** const **l_2348 = &l_2349[1][0];
                int32_t *l_2362 = &g_747;
                int32_t *l_2366 = &l_1967[1];
                int32_t *l_2367 = &g_642;
                int32_t *l_2368[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_2368[i] = &l_1955;
            }
            return l_2326[3][0][3];
        }
    }
    for (l_1955 = 0; (l_1955 >= 0); l_1955 -= 1)
    { 
        uint16_t l_2374 = 65535UL;
        int32_t l_2388 = 7L;
        int32_t l_2390 = 0x21189228L;
        int32_t l_2393 = 1L;
        int32_t l_2398 = 0x3F39A5F2L;
        uint8_t *l_2419 = (void*)0;
        uint32_t *l_2426[2][6][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2382[2],&g_781,(void*)0},{&g_781,(void*)0,&g_781,&l_2382[2]},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2382[2],&g_781,(void*)0},{&g_781,(void*)0,&g_781,&l_2382[2]}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2382[2],&g_781,(void*)0},{&g_781,(void*)0,&g_781,&l_2382[2]},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2382[2],&g_781,(void*)0},{&g_781,(void*)0,&g_781,&l_2382[2]}}};
        uint64_t l_2454 = 18446744073709551611UL;
        int32_t *** const l_2468 = &g_109;
        int8_t ***l_2477 = &g_601;
        int32_t l_2509 = 0x3773F015L;
        int32_t *l_2515 = (void*)0;
        uint8_t l_2535 = 0x0FL;
        int32_t l_2551[1];
        uint32_t ***l_2577 = (void*)0;
        const int64_t l_2592 = 0x38A3698E89F0D04CLL;
        int64_t l_2594 = 1L;
        int32_t l_2596 = 0xE6A9FEF1L;
        int32_t *l_2642 = &l_2388;
        int16_t l_2646[6][1] = {{0L},{0L},{0x4367L},{0L},{0L},{0x4367L}};
        uint64_t l_2689 = 0xD8C4A88CF82A90C3LL;
        int16_t l_2698[2][2] = {{0x6136L,0x6136L},{0x6136L,0x6136L}};
        uint32_t l_2710 = 0x598243A6L;
        int8_t l_2714 = 0L;
        uint32_t l_2748 = 18446744073709551613UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2551[i] = 2L;
    }
    if (((((**l_2557) ^= (safe_sub_func_int8_t_s_s(((void*)0 == &l_2223), (l_2764 == l_2764)))) >= (((((((safe_div_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((*g_170), (l_2769[1] != l_2769[0]))) <= (*g_2547)) < l_2770), l_2771)) | (*g_2547)) | (*g_2547)) && (-2L)) == l_2223) , (void*)0) != l_2772[1][1][6])) == (**g_2670)))
    { 
        int8_t l_2783 = 0xF1L;
        uint64_t *l_2784 = &g_236;
        int32_t l_2785 = 2L;
        uint8_t **l_2788[2][6][6] = {{{(void*)0,&g_1154,&g_1154,(void*)0,&g_1154,(void*)0},{(void*)0,&g_1154,(void*)0,&g_1154,&g_1154,(void*)0},{(void*)0,(void*)0,&g_1154,&g_1154,&g_1154,(void*)0},{&g_1154,&g_1154,&g_1154,&g_1154,&g_1154,&g_1154},{(void*)0,(void*)0,&g_1154,(void*)0,&g_1154,&g_1154},{&g_1154,(void*)0,(void*)0,&g_1154,(void*)0,&g_1154}},{{&g_1154,(void*)0,&g_1154,(void*)0,(void*)0,&g_1154},{&g_1154,&g_1154,(void*)0,&g_1154,(void*)0,&g_1154},{(void*)0,(void*)0,&g_1154,&g_1154,(void*)0,(void*)0},{&g_1154,(void*)0,&g_1154,(void*)0,&g_1154,&g_1154},{&g_1154,(void*)0,(void*)0,&g_1154,(void*)0,&g_1154},{&g_1154,(void*)0,&g_1154,(void*)0,(void*)0,&g_1154}}};
        int32_t l_2790 = 0x40841D7EL;
        int32_t *l_2791[5][6] = {{&g_743[0][1][1],&g_743[0][1][1],&g_747,(void*)0,&g_5[3][3][0],(void*)0},{&l_1953,&g_743[0][1][1],&l_1953,&g_747,&g_747,&g_747},{&g_120,&l_1953,&l_1953,&g_120,&g_743[0][1][1],(void*)0},{(void*)0,&g_120,&g_747,&g_120,(void*)0,&g_747},{&g_120,(void*)0,&g_747,&g_747,(void*)0,&g_120}};
        uint64_t l_2800 = 0x633EB9EC7D21FDEFLL;
        uint32_t l_2804 = 0x4683178EL;
        uint64_t l_2837 = 0x31BF34D8B168D4D1LL;
        int8_t ****l_2847 = &g_1726[3][3][0];
        int32_t l_2867 = 1L;
        int64_t **l_2885 = &g_1566[0][1][1];
        int32_t **l_2899[6][4][1] = {{{(void*)0},{(void*)0},{&l_1948},{&l_2791[4][2]}},{{&l_2791[0][2]},{&l_2791[1][3]},{&g_110},{&l_2791[1][3]}},{{&l_2791[0][2]},{&l_2791[4][2]},{&l_1948},{(void*)0}},{{(void*)0},{&l_1948},{&l_2791[4][2]},{&l_2791[0][2]}},{{&l_2791[1][3]},{&g_110},{&l_2791[1][3]},{&l_2791[0][2]}},{{&l_2791[4][2]},{&l_1948},{(void*)0},{(void*)0}}};
        uint32_t l_2917[7][1][3] = {{{4UL,0x507EA1C9L,0x507EA1C9L}},{{0UL,0x507EA1C9L,0x16AAA34EL}},{{0x7386D07FL,4UL,1UL}},{{0UL,0UL,1UL}},{{4UL,0x7386D07FL,0x16AAA34EL}},{{0x507EA1C9L,0UL,0x507EA1C9L}},{{0x507EA1C9L,4UL,0UL}}};
        int64_t l_2926 = (-2L);
        int32_t l_2959 = 0xFE15FCEDL;
        int i, j, k;
        l_1953 = ((safe_div_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(((~(((((safe_add_func_uint64_t_u_u(((l_2785 &= (safe_mul_func_uint8_t_u_u((0x69B02A014165CD61LL && (((*l_2784) ^= l_2783) || l_2783)), (*g_1154)))) , (((**g_298) = ((0xCAL == (((((safe_mul_func_uint8_t_u_u(((((((*l_2784) = l_2785) , l_2137[1]) != l_2788[1][2][0]) != l_2783) ^ l_2785), 0xB0L)) & l_2785) && (*g_2547)) < l_2789) && l_2783)) && l_2783)) >= 0x0571B2F2L)), 0UL)) , (***g_1038)) <= 0xB7552985L) , (void*)0) == (***g_1290))) ^ (***g_1038)), (*****g_1289))), l_2783)) , l_2790);
        if (l_2119)
            goto lbl_2806;
lbl_2806:
        l_1966 ^= ((((*g_1154) = ((((safe_sub_func_uint16_t_u_u((l_2794 < 0xC1L), (*g_2547))) && (~(safe_lshift_func_uint16_t_u_u(((****g_1290) = (****g_1290)), 4)))) != (((safe_rshift_func_uint16_t_u_u(0xB0F7L, l_2800)) < (safe_lshift_func_uint8_t_u_s(((*g_808) >= 0xB3C4DA53L), 3))) & g_2803)) , (**g_2670))) | l_2804) , l_2805);
        for (l_1955 = (-25); (l_1955 > (-5)); l_1955 = safe_add_func_int32_t_s_s(l_1955, 9))
        { 
            int32_t l_2815 = 0x14626EE8L;
            int8_t ****l_2817 = &g_600;
            int8_t *****l_2816 = &l_2817;
            int32_t l_2820 = 0L;
            int32_t l_2846[5][7][4] = {{{0L,1L,1L,0L},{1L,0L,0x3A4F9F8FL,0x7707BDD6L},{1L,0x3BBB0D01L,0xA89584A8L,0L},{0L,0x7707BDD6L,(-6L),0L},{0x3A4F9F8FL,0x3BBB0D01L,0xCF303EA4L,0x7707BDD6L},{(-3L),0L,0xEEA57BF8L,0L},{0x3BBB0D01L,1L,(-6L),0L}},{{(-1L),1L,1L,(-1L)},{1L,0L,0x420C9948L,(-3L)},{1L,0x3A4F9F8FL,1L,0L},{(-1L),(-3L),(-6L),(-6L)},{0x3BBB0D01L,0x3BBB0D01L,0xEEA57BF8L,(-3L)},{(-3L),(-1L),0xCF303EA4L,0L},{0x3A4F9F8FL,1L,(-6L),0xCF303EA4L}},{{0L,1L,0xA89584A8L,0L},{1L,(-1L),0x3A4F9F8FL,(-3L)},{1L,0x3BBB0D01L,1L,(-6L)},{1L,(-6L),0L,0xCF303EA4L},{(-1L),0L,0x420C9948L,(-6L)},{0xB52EC043L,1L,0x420C9948L,0xA89584A8L},{(-1L),0x7707BDD6L,0L,0x3A4F9F8FL}},{{1L,8L,8L,1L},{8L,1L,0L,0xB52EC043L},{0x7707BDD6L,(-1L),(-3L),0xCF303EA4L},{1L,0xB52EC043L,0xEEA57BF8L,0xCF303EA4L},{0L,(-1L),0x420C9948L,0xB52EC043L},{(-6L),1L,0x3BBB0D01L,1L},{(-1L),8L,0xEEA57BF8L,0x3A4F9F8FL}},{{0xA89584A8L,0x7707BDD6L,8L,0xA89584A8L},{0x7707BDD6L,1L,0x38E98CF0L,(-6L)},{0x7707BDD6L,0L,8L,0xCF303EA4L},{0xA89584A8L,(-6L),0xEEA57BF8L,0xEEA57BF8L},{(-1L),(-1L),0x3BBB0D01L,(-6L)},{(-6L),0xA89584A8L,0x420C9948L,1L},{0L,0x7707BDD6L,0xEEA57BF8L,0x420C9948L}}};
            int32_t *l_2850 = &l_1967[0];
            uint32_t l_2864 = 0UL;
            uint32_t l_2884 = 1UL;
            int16_t l_2915[6][4][6] = {{{0x4DDEL,0x4DDEL,0L,(-10L),0x80A0L,0x4DDEL},{0x80A0L,7L,(-10L),(-1L),(-1L),0L},{0x4DDEL,0x80A0L,(-10L),0L,0x4DDEL,0x4DDEL},{0xE5C4L,0L,0L,0xE5C4L,(-1L),7L}},{{0xE5C4L,(-1L),7L,0L,0x80A0L,0xE5C4L},{0x4DDEL,6L,0L,(-1L),0x80A0L,6L},{0x80A0L,(-1L),(-10L),(-10L),(-1L),0x80A0L},{0x4DDEL,0L,(-10L),0x80A0L,0x4DDEL,6L}},{{0xE5C4L,0x80A0L,0L,7L,(-1L),0xE5C4L},{0xE5C4L,7L,7L,0x80A0L,0x80A0L,7L},{0x4DDEL,0x4DDEL,0L,(-10L),0x80A0L,0x4DDEL},{0x80A0L,7L,(-10L),(-1L),(-1L),0L}},{{0x4DDEL,0x80A0L,(-10L),0L,0x4DDEL,0x4DDEL},{0xE5C4L,0L,0L,0xE5C4L,(-1L),7L},{0xE5C4L,(-1L),7L,0L,0x80A0L,0xE5C4L},{0x4DDEL,6L,0L,(-1L),0x80A0L,6L}},{{0x80A0L,(-1L),(-10L),(-10L),(-1L),0x80A0L},{0x4DDEL,0L,(-10L),0x80A0L,0x4DDEL,6L},{0xE5C4L,0x80A0L,0L,7L,(-1L),0xE5C4L},{0xE5C4L,7L,7L,0x80A0L,0x80A0L,(-10L)}},{{0x80A0L,0x80A0L,7L,7L,0xE5C4L,0x80A0L},{0xE5C4L,6L,7L,(-1L),0x4DDEL,7L},{0x80A0L,0xE5C4L,7L,7L,0x80A0L,0x80A0L},{(-1L),7L,7L,(-1L),0x4DDEL,(-10L)}}};
            uint32_t l_2939 = 6UL;
            uint8_t ***l_2947[5];
            int64_t l_2948 = 0xD8969D48DAA67270LL;
            int64_t l_2956[4][1][7];
            int32_t l_2960 = 0x0EF35898L;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_2947[i] = &l_2137[2];
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 7; k++)
                        l_2956[i][j][k] = 0x0E52FBAC19B7B0CCLL;
                }
            }
        }
        l_2965 = ((**l_2937) = (void*)0);
    }
    else
    { 
        int32_t **l_2968 = &g_1630[0];
        int16_t ** const l_2973 = &g_2547;
        int16_t **l_2974 = &g_2547;
        int16_t ***l_2975[2][6] = {{&l_2921,&l_2921,&g_2546[5],&l_2921,&l_2921,&g_2546[5]},{&l_2921,&l_2921,&g_2546[5],&l_2921,&l_2921,&g_2546[5]}};
        int64_t *l_2983[4][4] = {{&g_467[0][5],&g_467[0][5],&g_467[0][5],&g_467[0][5]},{&g_467[0][5],&g_467[0][5],&g_467[0][5],&g_467[0][5]},{&g_467[0][5],&g_467[0][5],&g_467[0][5],&g_467[0][5]},{&g_467[0][5],&g_467[0][5],&g_467[0][5],&g_467[0][5]}};
        uint64_t *l_2984 = &l_2650;
        uint32_t l_2985 = 0x3671EED7L;
        int32_t l_2987[2][2][4] = {{{0L,1L,1L,1L},{1L,0xCEEF59B9L,1L,1L}},{{0L,0L,1L,1L},{0xAA3BF0FEL,0xCEEF59B9L,0xAA3BF0FEL,1L}}};
        int32_t *l_2988 = (void*)0;
        int32_t l_2989 = 1L;
        int8_t ****l_3031 = (void*)0;
        uint64_t ****l_3034 = (void*)0;
        uint8_t * const *l_3037 = &g_1154;
        uint32_t l_3087 = 0xE2B4E203L;
        uint32_t *l_3203 = &g_2613;
        int i, j, k;
        (**l_2968) |= (safe_add_func_int64_t_s_s((0x2DEA0F0527ACD57DLL != ((((*g_2332) = (*g_2332)) != (void*)0) & (-1L))), ((g_1080 = ((*l_2937) = l_2968)) == (*g_2951))));
        l_2989 |= ((*****g_1289) <= (((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(0xE428L, (**l_2968))), (l_2987[0][1][3] = ((((l_2973 == (g_2546[5] = l_2974)) >= ((safe_add_func_uint16_t_u_u((g_2143 = (**g_409)), ((l_2985 = (safe_sub_func_uint16_t_u_u((((*l_2984) ^= (safe_div_func_int64_t_s_s(((*l_2965) = ((*l_2022) = (l_2982[0] <= (**l_2968)))), (**l_2968)))) ^ (-6L)), (*g_2547)))) , l_2986))) <= (***l_2937))) >= (**l_2968)) & 1UL)))) && (**l_2968)) == (*g_1040)));
        (**g_2951) = (*g_109);
        for (l_2805 = 0; (l_2805 <= 1); l_2805 += 1)
        { 
            int32_t **l_2991 = &g_1630[0];
            uint32_t *** const l_3004 = &l_2553[1][0];
            int32_t l_3054 = 0x3387DEE9L;
            uint32_t l_3056[3][2][7] = {{{0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L},{0x2755A20BL,0x2755A20BL,0x62F8B650L,0x2755A20BL,0x2755A20BL,0x62F8B650L,0x2755A20BL}},{{0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL},{0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L}},{{0x2755A20BL,0x2755A20BL,0x62F8B650L,0x2755A20BL,0x2755A20BL,0x62F8B650L,0x2755A20BL},{0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL,0xE109BAF4L,0xE109BAF4L,0x2755A20BL}}};
            int64_t l_3110 = (-4L);
            const int32_t l_3136 = 0xDFE91BEFL;
            int64_t l_3173 = 8L;
            int32_t l_3178[2];
            uint32_t l_3189 = 0x2E964BC4L;
            uint32_t *l_3210 = &l_2985;
            uint16_t l_3225 = 0xBC15L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_3178[i] = 0x580A395BL;
            (*l_2991) = l_2990;
        }
        (**g_3010) = func_47((*g_1080), (((safe_lshift_func_uint16_t_u_s((*l_2965), (safe_add_func_int8_t_s_s((safe_div_func_int32_t_s_s(((*l_3103) |= (1UL != (safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(((*l_2965) < ((void*)0 == (***g_1146))), ((safe_mod_func_int16_t_s_s((***l_2937), 0x4B8BL)) & (***g_408)))), (**l_2968))))), (***l_2937))), (*g_170))))) >= (**l_2968)) | (*g_80)), (*l_2968), (**l_2937));
    }
    (*l_3240) = &l_2022;
    return (**g_2670);
}



static int32_t  func_26(uint16_t  p_27, const int32_t * const  p_28, uint16_t  p_29, int32_t * p_30, int32_t * p_31)
{ 
    uint32_t **l_1924 = &g_299[0];
    uint16_t *l_1925 = &g_148[0][0][4];
    int32_t l_1926[5];
    int32_t *l_1929 = (void*)0;
    int32_t *l_1930 = &g_353;
    int32_t *l_1931 = &l_1926[4];
    int32_t *l_1932 = &g_743[0][1][1];
    int32_t *l_1933[4][7] = {{&g_747,&g_747,&g_743[0][1][1],&g_747,&g_747,(void*)0,(void*)0},{(void*)0,&g_2,&g_5[3][5][0],&g_2,(void*)0,&l_1926[3],&l_1926[3]},{&g_747,&g_747,&g_743[0][1][1],&g_747,&g_747,(void*)0,(void*)0},{(void*)0,&g_2,&g_5[3][5][0],&g_2,(void*)0,&l_1926[3],&l_1926[3]}};
    uint16_t l_1934 = 0xD1B9L;
    int i, j;
    for (i = 0; i < 5; i++)
        l_1926[i] = 0xF306FC18L;
    for (g_468 = 0; (g_468 >= 10); g_468 = safe_add_func_int16_t_s_s(g_468, 1))
    { 
        uint64_t l_1920[2];
        uint32_t ** const l_1921 = &g_299[0];
        uint32_t **l_1922[5];
        uint32_t ***l_1923[1][1];
        int32_t *l_1928 = &g_743[2][0][0];
        int i, j;
        for (i = 0; i < 2; i++)
            l_1920[i] = 0x4778F21F87F992B7LL;
        for (i = 0; i < 5; i++)
            l_1922[i] = (void*)0;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1923[i][j] = &l_1922[4];
        }
        (*l_1928) &= (safe_mod_func_uint16_t_u_u(((((((*g_1154) &= (safe_rshift_func_uint16_t_u_u(((l_1920[0] , l_1921) != (l_1924 = l_1922[0])), 10))) , &p_27) != l_1925) || ((((((l_1920[1] , (((0xF23539E2L | 0x3F920810L) | p_27) > p_27)) != (-2L)) , 7L) , l_1926[3]) | p_29) , 0xFF65B3A56608FB79LL)) || (*p_31)), g_1927));
    }
    --l_1934;
    return (*p_28);
}



static uint32_t  func_34(uint64_t  p_35, const uint32_t  p_36)
{ 
    uint16_t *l_62 = &g_63;
    const int32_t *l_69[5][6] = {{&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[1][6][2],&g_5[1][6][2],&g_2},{&g_5[3][3][0],&g_5[3][3][0],&g_5[1][3][2],&g_5[3][3][0],&g_5[3][3][2],&g_5[1][6][2]},{&g_2,&g_2,&g_5[3][3][0],&g_5[1][3][2],(void*)0,&g_5[1][3][2]},{&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_5[3][3][0],&g_5[1][6][2]},{&g_5[2][4][1],&g_5[3][3][0],&g_5[1][3][2],(void*)0,&g_2,&g_2}};
    int64_t l_905 = 0x4CA10E000C033AC1LL;
    uint64_t *l_906 = &g_718;
    int32_t *l_907 = &g_120;
    int32_t ***l_1905[1][7] = {{&g_1080,&g_1080,&g_1080,&g_1080,&g_1080,&g_1080,&g_1080}};
    int32_t ****l_1904[7] = {&l_1905[0][0],&l_1905[0][5],&l_1905[0][5],&l_1905[0][0],&l_1905[0][5],&l_1905[0][5],&l_1905[0][0]};
    int32_t *****l_1903 = &l_1904[4];
    int32_t *l_1906 = &g_743[0][1][0];
    int32_t *l_1907 = (void*)0;
    int16_t l_1912 = 7L;
    int i, j;
    (*g_1080) = func_47(func_52(((safe_mul_func_int16_t_s_s((func_39(((p_35 = ((func_39(((*l_906) |= (~((safe_mod_func_uint32_t_u_u(((((*l_62) ^= p_36) & (safe_lshift_func_uint8_t_u_s(p_35, func_66(p_36, l_69[1][0])))) & 0x5889L), (safe_unary_minus_func_int64_t_s((safe_rshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_s(((l_905 < g_168) <= g_147), 0)) , p_36) , 0x0AL), 5)))))) , p_35))), &g_5[4][4][1], &g_120, p_35) || p_36) >= p_36)) , p_35), l_907, l_907, g_477[1]) == (*l_907)), p_36)) <= (-1L)), &g_120, (*l_907), g_781), g_219[0], l_907, l_907);
    (*l_907) |= (safe_lshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((((((*l_906) = (safe_add_func_uint8_t_u_u((((((((((void*)0 != l_1903) , 246UL) != ((((****g_1146) = (p_35 , (****l_1903))) != (l_1907 = l_1906)) || (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((((*g_169) = (-4L)) != 0x85L) ^ p_35), 0)), 0x18L)))) | p_36) < p_36) || 0x6FE4E700L) == p_36) == p_35), 1UL))) | 18446744073709551612UL) , p_35) != (**g_298)), 0x45155F20L)), p_36));
    return l_1912;
}



static int8_t  func_39(const uint64_t  p_40, int32_t * p_41, int32_t * p_42, uint32_t  p_43)
{ 
    return g_2;
}



static int32_t * func_47(int32_t * p_48, uint32_t  p_49, int32_t * p_50, int32_t * p_51)
{ 
    int32_t *l_1852 = &g_743[3][0][1];
    uint32_t * const *l_1864 = (void*)0;
    uint32_t **l_1867 = (void*)0;
    uint16_t ***l_1870 = (void*)0;
    uint16_t l_1872 = 0x6AD5L;
    int16_t l_1883 = 1L;
    int32_t l_1889 = 0x38F741BAL;
    for (p_49 = 0; (p_49 <= 3); p_49 += 1)
    { 
        uint16_t *l_1863 = &g_81;
        uint32_t *l_1866 = &g_361;
        uint32_t **l_1865 = &l_1866;
        uint64_t *l_1871 = &g_718;
        uint8_t **l_1876 = &g_1154;
        int32_t *l_1885 = &g_747;
        int32_t l_1891 = (-2L);
        int i;
        l_1852 = (void*)0;
        (*p_50) = ((safe_sub_func_uint16_t_u_u(g_20[p_49], ((safe_rshift_func_uint16_t_u_s((2L > ((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((l_1863 != (**g_408)) , (l_1864 == (l_1867 = l_1865))), ((safe_add_func_uint64_t_u_u(((*l_1871) &= ((void*)0 != l_1870)), p_49)) , l_1872))), l_1872)) <= p_49), 14)) > g_1873)), 4)) != p_49))) != g_20[p_49]);
        for (g_216 = 0; (g_216 <= 0); g_216 += 1)
        { 
            uint8_t **l_1875 = &g_1154;
            uint32_t ***l_1887 = &l_1867;
            int32_t l_1888 = (-1L);
            for (g_718 = 0; (g_718 <= 1); g_718 += 1)
            { 
                uint8_t **l_1874 = &g_1154;
                int16_t l_1884[4][7] = {{0xABA3L,(-1L),(-7L),(-1L),0xABA3L,0xABA3L,(-1L)},{0x5AD5L,0L,2L,0x5AD5L,0x5AD5L,2L,0L},{0xB32AL,0xABA3L,0L,0L,0xABA3L,0xB32AL,0xABA3L},{2L,0x5AD5L,0x5AD5L,2L,0L,2L,0x5AD5L}};
                int32_t *l_1890 = &l_1888;
                int32_t *l_1892 = &g_642;
                int32_t *l_1893 = &l_1889;
                int i, j, k;
                l_1885 = ((l_1874 != (l_1876 = l_1875)) , ((*g_109) = func_52((safe_sub_func_uint16_t_u_u(((g_743[(g_718 + 1)][g_718][g_718] < ((6L & g_1334[g_216][g_216][(g_216 + 1)]) >= ((-10L) >= (safe_add_func_int64_t_s_s(((safe_mod_func_int64_t_s_s((((((*g_169) &= g_20[p_49]) , p_49) == p_49) , g_20[p_49]), 1UL)) || (*p_50)), l_1883))))) == l_1884[0][0]), 0x9D96L)), l_1852, g_5[3][3][0], p_49)));
                l_1887 = g_1886;
                ++g_1894[2];
                (*l_1890) ^= (*p_50);
                if ((*p_51))
                    break;
            }
        }
    }
    return p_50;
}



static int32_t * func_52(int32_t  p_53, int32_t * p_54, uint32_t  p_55, int16_t  p_56)
{ 
    uint64_t l_910 = 0x357511F271515B09LL;
    int64_t l_914 = (-1L);
    uint16_t * const *l_916 = &g_188;
    uint16_t * const **l_915[7][3] = {{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916},{&l_916,&l_916,&l_916}};
    int32_t l_946 = 0xA18CB78CL;
    int32_t l_947 = 2L;
    int32_t l_950 = 0x6DDF3571L;
    int32_t l_956 = 0L;
    uint64_t l_988[6] = {18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,18446744073709551611UL,18446744073709551611UL,18446744073709551615UL};
    int32_t l_1002[6] = {0xB09286F5L,0xB09286F5L,(-1L),0xB09286F5L,0xB09286F5L,(-1L)};
    uint8_t l_1008 = 0xBCL;
    uint32_t ****l_1076[7] = {&g_568,&g_568,&g_568,&g_568,&g_568,&g_568,&g_568};
    uint16_t l_1106 = 4UL;
    int32_t * const *l_1113 = &g_110;
    uint8_t **l_1185 = &g_1154;
    int8_t ***l_1307 = &g_601;
    int8_t ***l_1309 = &g_601;
    int64_t l_1382 = 0x5F5CF7186C35F6F0LL;
    uint8_t l_1456 = 255UL;
    int32_t ***l_1470[1][5];
    int32_t ****l_1469 = &l_1470[0][4];
    int32_t *****l_1468 = &l_1469;
    int64_t l_1489 = 0xD0C3D0099F76F4A9LL;
    uint16_t l_1490 = 0x4257L;
    int8_t l_1498 = 0xD5L;
    int32_t l_1511 = 0xBAD83A7DL;
    uint64_t * const *l_1580 = &g_853[1][0][1];
    uint64_t * const **l_1579 = &l_1580;
    int32_t l_1593 = 0xAEB58A55L;
    uint32_t l_1612[5][3] = {{4294967288UL,4294967288UL,4294967288UL},{0x81E4642DL,0x81E4642DL,0x81E4642DL},{4294967288UL,4294967288UL,4294967288UL},{0x81E4642DL,0x81E4642DL,0x81E4642DL},{4294967288UL,4294967288UL,4294967288UL}};
    uint32_t l_1616 = 0xA47A1CF6L;
    uint8_t l_1619 = 0xF0L;
    int32_t *l_1631 = &l_1593;
    const int64_t *l_1642 = &l_1489;
    const int64_t **l_1641 = &l_1642;
    uint64_t **l_1651 = &g_853[1][0][0];
    int32_t l_1654[6] = {0x4B468B02L,0x4B468B02L,0x4B468B02L,0x4B468B02L,0x4B468B02L,0x4B468B02L};
    uint16_t ***l_1764 = &g_409;
    uint8_t l_1831 = 0x11L;
    const uint16_t **l_1850 = &g_80;
    const uint16_t ***l_1849[6] = {&l_1850,&l_1850,&l_1850,&l_1850,&l_1850,&l_1850};
    const uint16_t ****l_1848 = &l_1849[1];
    const uint16_t *****l_1847 = &l_1848;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_1470[i][j] = &g_109;
    }
    return (****g_1146);
}



static int8_t  func_66(uint32_t  p_67, const int32_t * p_68)
{ 
    uint32_t l_804 = 1UL;
    int32_t l_805 = (-1L);
    uint64_t *l_823 = &g_236;
    uint32_t **l_831 = &g_299[0];
    int16_t *l_842 = &g_643[2][0];
    uint16_t **l_898 = &g_188;
    for (p_67 = 0; (p_67 >= 1); p_67++)
    { 
        int32_t l_72 = 0xB8F5B6EFL;
        if (g_17[2][0])
            break;
        if (l_72)
            break;
    }
    l_805 = (g_20[0] != (safe_mod_func_int16_t_s_s(g_20[3], ((safe_mod_func_uint32_t_u_u(func_77(g_80, g_5[3][3][0]), ((**g_298) = p_67))) && (safe_sub_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((*g_188) = ((safe_rshift_func_uint16_t_u_u((**g_409), 9)) > g_147)), l_804)), 2UL)), (*g_80)))))));
    for (g_236 = 0; (g_236 > 41); g_236 = safe_add_func_uint16_t_u_u(g_236, 1))
    { 
        uint32_t l_830 = 0x65F259E5L;
        int32_t * const *l_869 = &g_110;
        int32_t * const **l_868 = &l_869;
        int32_t l_873 = 0x5BD29A73L;
        int32_t *l_877 = (void*)0;
        const uint16_t **l_893 = (void*)0;
        const uint16_t ***l_894 = &l_893;
        uint8_t *l_897 = &g_647[1][0];
        int32_t *l_899 = &g_353;
        g_808 = p_68;
        for (g_116 = 0; (g_116 <= 6); g_116 += 1)
        { 
            uint32_t l_810 = 0x28B92421L;
            int32_t l_825 = (-3L);
            uint8_t l_857 = 252UL;
            int32_t ***l_866 = &g_109;
            int32_t ****l_867 = &l_866;
            int16_t *l_870[2];
            int16_t l_871[2][6][1] = {{{0xBCEFL},{0x0DD5L},{0xBCEFL},{0x0DD5L},{0xBCEFL},{0x0DD5L}},{{0xBCEFL},{0x0DD5L},{0xBCEFL},{0x0DD5L},{0xBCEFL},{0x0DD5L}}};
            int32_t *l_872[2];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_870[i] = &g_147;
            for (i = 0; i < 2; i++)
                l_872[i] = &g_120;
            for (g_353 = 6; (g_353 >= 0); g_353 -= 1)
            { 
                int32_t l_828 = 8L;
                int32_t l_832[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_832[i] = 0x65B5AD33L;
                for (g_747 = 0; (g_747 <= 0); g_747 += 1)
                { 
                    int32_t *l_809[1][6][1] = {{{&l_805},{(void*)0},{&l_805},{(void*)0},{&l_805},{(void*)0}}};
                    uint64_t **l_824 = &l_823;
                    uint16_t * const *l_827 = (void*)0;
                    uint16_t * const **l_826 = &l_827;
                    int i, j, k;
                    l_810++;
                    l_828 = (&g_409 != (((+(g_647[(g_747 + 4)][g_747] & (((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((l_825 ^= (((safe_sub_func_int8_t_s_s(0x16L, p_67)) > ((safe_sub_func_uint8_t_u_u((((*l_824) = ((!(p_67 || (*g_170))) , l_823)) == (void*)0), p_67)) , 0x1E17L)) > p_67)), 0xA579L)), p_67)) >= g_477[3]) ^ 0xDFE1L))) , p_67) , l_826));
                    l_830 = (p_67 || (+l_810));
                    l_832[1] = (&g_299[g_747] != l_831);
                }
                for (g_688 = 0; (g_688 <= 0); g_688 += 1)
                { 
                    const int32_t **l_833 = &g_808;
                    (*l_833) = p_68;
                    return l_830;
                }
                for (p_67 = 0; (p_67 <= 0); p_67 += 1)
                { 
                    int32_t *l_834[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    g_642 |= l_810;
                    if (l_805)
                        continue;
                    return (*g_170);
                }
                for (g_646 = 6; (g_646 >= 2); g_646 -= 1)
                { 
                    int32_t **l_839 = &g_110;
                    l_832[1] &= ((~(g_467[1][5] ^= (((safe_sub_func_int16_t_s_s(((p_67 ^ 0xAB62EF84A09C70FCLL) > 0x3BL), ((((((0x2B2FFF08L & 0xB6226C29L) <= (!g_168)) , &p_68) == l_839) ^ p_67) && g_148[2][0][4]))) ^ p_67) >= 0x12A91BB8L))) > g_646);
                }
                for (l_828 = 6; (l_828 >= 0); l_828 -= 1)
                { 
                    uint64_t *l_848 = &g_12;
                    int32_t *l_849[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_849[i] = &g_743[0][1][1];
                    if (l_810)
                        break;
                    (*g_109) = (*g_109);
                    l_832[1] ^= (safe_mod_func_int16_t_s_s(((((void*)0 == l_842) > (0xAC1F38666353A9D5LL | (p_67 != (((1UL || (safe_mul_func_uint16_t_u_u((~((safe_rshift_func_uint8_t_u_s((0x87071A65L <= (-7L)), 5)) , p_67)), l_830))) , &g_12) == l_848)))) && 0UL), 0x5847L));
                    g_747 = (p_67 & ((safe_sub_func_uint64_t_u_u(((void*)0 != g_852), ((~g_743[3][1][1]) < p_67))) , ((safe_lshift_func_int16_t_s_u(((g_467[0][5] , 4294967295UL) > (**g_298)), (***g_408))) ^ (*g_170))));
                }
            }
            if (((g_12 | l_857) >= (l_873 &= (safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((p_68 == (((((*l_842) = ((+3L) >= l_830)) , (safe_unary_minus_func_int8_t_s(l_830))) || (l_805 |= (((safe_rshift_func_int8_t_s_u((((*l_867) = l_866) != l_868), g_643[1][1])) && p_67) < 0x87L))) , (void*)0)), l_871[0][5][0])), p_67)))))
            { 
                l_805 = (safe_sub_func_int8_t_s_s((*g_170), 1UL));
            }
            else
            { 
                return p_67;
            }
            for (l_804 = 1; (l_804 <= 6); l_804 += 1)
            { 
                int32_t *l_876 = &g_747;
                l_877 = l_876;
                for (l_805 = 0; (l_805 <= 0); l_805 += 1)
                { 
                    int32_t l_892[6] = {0x93833D90L,9L,9L,0x93833D90L,9L,9L};
                    int i;
                    l_892[3] |= (((*l_842) = (!0xA5103113L)) == (((safe_sub_func_uint8_t_u_u(g_20[3], (safe_div_func_int8_t_s_s(((((0xAB35L <= p_67) | ((**g_298) = (safe_sub_func_uint16_t_u_u(((0x46L && (*g_170)) <= (safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u(((**g_409)--), (!p_67))) | 0x4B2F934C25AAE40BLL), g_747))), p_67)))) | l_805) , p_67), 7L)))) | g_168) , p_67));
                    if ((*l_876))
                        break;
                }
            }
        }
        (*l_899) = (((((l_805 && ((**g_298) = l_804)) , ((*l_894) = ((p_67 >= p_67) , l_893))) == ((safe_add_func_uint8_t_u_u(((*l_897) |= ((0x13AE92E0L != l_804) & p_67)), p_67)) , l_898)) & 0xD399545DL) , p_67);
    }
    return l_805;
}



static uint32_t  func_77(const uint16_t * p_78, const int32_t  p_79)
{ 
    int32_t *l_84[6][4][7] = {{{&g_5[0][5][1],&g_5[3][3][0],(void*)0,&g_5[3][3][0],&g_5[0][5][1],&g_5[0][5][1],&g_5[3][3][0]},{&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0]},{&g_5[3][3][0],&g_5[3][3][0],(void*)0,(void*)0,&g_5[3][3][0],&g_5[3][3][0],&g_5[3][3][0]},{&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0]}},{{&g_5[0][5][1],&g_5[0][5][1],&g_5[3][3][0],(void*)0,&g_5[3][3][0],&g_5[0][5][1],&g_5[0][5][1]},{&g_5[0][5][1],&g_5[3][3][0],(void*)0,&g_5[3][3][0],&g_5[0][5][1],&g_5[0][5][1],&g_5[3][3][0]},{&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0]},{&g_5[3][3][0],&g_5[3][3][0],(void*)0,(void*)0,&g_5[3][3][0],&g_5[3][3][0],&g_5[3][3][0]}},{{&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0]},{&g_5[0][5][1],&g_5[0][5][1],&g_5[3][3][0],(void*)0,&g_5[3][3][0],&g_5[0][5][1],&g_5[0][5][1]},{&g_5[0][5][1],&g_5[3][3][0],(void*)0,&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2},{(void*)0,&g_5[0][5][1],(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1]}},{{&g_2,&g_5[0][5][1],&g_5[3][3][0],&g_5[3][3][0],&g_5[0][5][1],&g_2,&g_5[0][5][1]},{(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1],(void*)0,&g_2},{&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0]},{&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2}},{{(void*)0,&g_5[0][5][1],(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1]},{&g_2,&g_5[0][5][1],&g_5[3][3][0],&g_5[3][3][0],&g_5[0][5][1],&g_2,&g_5[0][5][1]},{(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1],(void*)0,&g_2},{&g_5[3][3][0],&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0]}},{{&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_2,&g_5[3][3][0],&g_5[3][3][0],&g_2},{(void*)0,&g_5[0][5][1],(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1]},{&g_2,&g_5[0][5][1],&g_5[3][3][0],&g_5[3][3][0],&g_5[0][5][1],&g_2,&g_5[0][5][1]},{(void*)0,&g_2,&g_2,(void*)0,&g_5[0][5][1],(void*)0,&g_2}}};
    int8_t l_112 = 0xDAL;
    int32_t l_217 = 0x24E14C23L;
    int8_t ***l_249 = (void*)0;
    uint32_t *l_268 = (void*)0;
    uint32_t **l_267 = &l_268;
    uint8_t *l_297[7][7][1] = {{{&g_216},{&g_114[1][1]},{&g_114[1][1]},{&g_114[1][0]},{&g_114[1][0]},{&g_274[3][0]},{&g_114[1][0]}},{{&g_114[1][0]},{&g_114[1][0]},{&g_274[3][0]},{&g_114[1][0]},{&g_114[1][0]},{&g_114[1][1]},{&g_114[1][1]}},{{&g_216},{&g_216},{&g_216},{&g_216},{&g_114[1][0]},{&g_216},{&g_216}},{{&g_216},{&g_216},{&g_114[1][1]},{&g_114[1][1]},{&g_114[1][0]},{&g_114[1][0]},{&g_274[3][0]}},{{&g_114[1][0]},{&g_114[1][0]},{&g_114[1][0]},{&g_274[3][0]},{&g_114[1][0]},{&g_114[1][0]},{&g_114[1][1]}},{{&g_114[1][1]},{&g_216},{&g_216},{&g_216},{&g_216},{&g_114[1][0]},{&g_216}},{{&g_216},{&g_216},{&g_216},{&g_114[1][1]},{&g_114[1][1]},{&g_114[1][0]},{&g_114[1][0]}}};
    uint32_t l_300 = 0x7B3AE037L;
    uint8_t l_303 = 0x92L;
    int64_t l_310[1][5] = {{0xAC4384E5074FC59CLL,0xAC4384E5074FC59CLL,0xAC4384E5074FC59CLL,0xAC4384E5074FC59CLL,0xAC4384E5074FC59CLL}};
    uint64_t l_369 = 0xAAE5C66E59A3CBAALL;
    int32_t *l_372[7];
    uint16_t l_563 = 0x3422L;
    int32_t l_565 = 0xD166B52DL;
    int16_t * const l_588 = (void*)0;
    int32_t ***l_608 = &g_109;
    int32_t ****l_609 = &l_608;
    int16_t l_615 = (-1L);
    int16_t l_683 = (-1L);
    int8_t l_692[3][7][3] = {{{0L,0x7CL,0L},{0xF0L,0x7CL,1L},{1L,0x50L,(-1L)},{0x7CL,(-1L),6L},{(-10L),(-1L),1L},{0x7CL,1L,0xDCL},{1L,0xC0L,0xC0L}},{{0xF0L,6L,0xC0L},{0L,(-10L),0xDCL},{0L,0L,1L},{7L,(-7L),6L},{(-1L),0L,(-1L)},{(-1L),(-10L),1L},{6L,6L,0L}},{{7L,6L,1L},{(-10L),0xDCL,0x7CL},{1L,0L,(-10L)},{1L,(-10L),0x7CL},{1L,(-7L),1L},{0xF0L,(-1L),0xF0L},{1L,(-1L),0L}}};
    uint64_t l_717[3];
    int32_t l_780 = 0xE5EA39E6L;
    uint32_t l_785[2][5] = {{0x7ECE69B9L,0UL,3UL,0UL,0x7ECE69B9L},{0x7ECE69B9L,0UL,3UL,0UL,0x7ECE69B9L}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_372[i] = &g_2;
    for (i = 0; i < 3; i++)
        l_717[i] = 18446744073709551612UL;
    for (g_81 = 6; (g_81 > 49); g_81 = safe_add_func_int16_t_s_s(g_81, 9))
    { 
        int32_t **l_85 = &l_84[3][2][2];
        int32_t *l_119 = &g_120;
        uint16_t *l_121 = &g_81;
        int32_t l_135[4] = {0x309E2023L,0x309E2023L,0x309E2023L,0x309E2023L};
        int8_t **l_248 = (void*)0;
        int8_t ***l_247 = &l_248;
        int i;
        (*l_85) = l_84[3][2][2];
        for (g_12 = 0; (g_12 > 55); g_12 = safe_add_func_uint64_t_u_u(g_12, 1))
        { 
            int32_t l_92 = 1L;
            uint32_t *l_97 = &g_17[2][5];
            int32_t l_111 = 0x8558EF10L;
            int32_t l_113 = 0xFACDC9FFL;
            uint32_t l_115 = 0x2AC9E043L;
            int8_t *l_142 = &l_112;
            int32_t l_146 = (-1L);
            uint16_t *l_187 = &g_148[2][0][4];
            int32_t **l_242 = &g_110;
            uint32_t l_252 = 0x99C2ED7BL;
            uint16_t l_271[2][6] = {{0xF788L,0xF788L,0xF788L,0xF788L,0xF788L,0xF788L},{0xF788L,0xF788L,0xF788L,0xF788L,0xF788L,0xF788L}};
            int i, j;
        }
    }
    return p_79;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_17[i][j], "g_17[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_114[i][j], "g_114[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_148[i][j][k], "g_148[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_219[i], "g_219[i]", print_hash_value);

    }
    transparent_crc(g_236, "g_236", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_274[i][j], "g_274[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_361, "g_361", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_375[i][j][k], "g_375[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_423[i], "g_423[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_467[i][j], "g_467[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_468, "g_468", print_hash_value);
    transparent_crc(g_471, "g_471", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_477[i], "g_477[i]", print_hash_value);

    }
    transparent_crc(g_479, "g_479", print_hash_value);
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_642, "g_642", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_643[i][j], "g_643[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_646, "g_646", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_647[i][j], "g_647[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_688, "g_688", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_714[i][j][k], "g_714[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_718, "g_718", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_743[i][j][k], "g_743[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_747, "g_747", print_hash_value);
    transparent_crc(g_781, "g_781", print_hash_value);
    transparent_crc(g_1025, "g_1025", print_hash_value);
    transparent_crc(g_1035, "g_1035", print_hash_value);
    transparent_crc(g_1166, "g_1166", print_hash_value);
    transparent_crc(g_1206, "g_1206", print_hash_value);
    transparent_crc(g_1207, "g_1207", print_hash_value);
    transparent_crc(g_1219, "g_1219", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1334[i][j][k], "g_1334[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1352[i][j], "g_1352[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1666, "g_1666", print_hash_value);
    transparent_crc(g_1811, "g_1811", print_hash_value);
    transparent_crc(g_1873, "g_1873", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1894[i], "g_1894[i]", print_hash_value);

    }
    transparent_crc(g_1927, "g_1927", print_hash_value);
    transparent_crc(g_1993, "g_1993", print_hash_value);
    transparent_crc(g_2027, "g_2027", print_hash_value);
    transparent_crc(g_2030, "g_2030", print_hash_value);
    transparent_crc(g_2065, "g_2065", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2093[i], "g_2093[i]", print_hash_value);

    }
    transparent_crc(g_2118, "g_2118", print_hash_value);
    transparent_crc(g_2143, "g_2143", print_hash_value);
    transparent_crc(g_2221, "g_2221", print_hash_value);
    transparent_crc(g_2347, "g_2347", print_hash_value);
    transparent_crc(g_2357, "g_2357", print_hash_value);
    transparent_crc(g_2483, "g_2483", print_hash_value);
    transparent_crc(g_2613, "g_2613", print_hash_value);
    transparent_crc(g_2651, "g_2651", print_hash_value);
    transparent_crc(g_2744, "g_2744", print_hash_value);
    transparent_crc(g_2803, "g_2803", print_hash_value);
    transparent_crc(g_2834, "g_2834", print_hash_value);
    transparent_crc(g_2935, "g_2935", print_hash_value);
    transparent_crc(g_3137, "g_3137", print_hash_value);
    transparent_crc(g_3174, "g_3174", print_hash_value);
    transparent_crc(g_3211, "g_3211", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
