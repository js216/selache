// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3611c466.c --- cctest case csmith_3611c466 (csmith seed 907134054)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x74640d65 */
/* @exp_ticks 0x1e9b */
/* @sim_err 4255 */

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

// Options:   -s 907134054 -o /tmp/csmith_gen_j0sjgdh9/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static const uint8_t g_6[1] = {0UL};
static int32_t g_47 = 0x2B500989L;
static uint64_t g_49 = 0x211E9A9D0127420ELL;
static uint32_t g_60[7][1][6] = {{{0x7E8F8848L,0x0BF09457L,18446744073709551612UL,0x0BF09457L,0x7E8F8848L,0xC19AC4E6L}},{{9UL,0x0BF09457L,1UL,0x27F44FB6L,0x6DF80008L,0x27F44FB6L}},{{9UL,1UL,9UL,0x0BF09457L,1UL,0x27F44FB6L}},{{0x7E8F8848L,0xC19AC4E6L,1UL,0x76A5D0C9L,1UL,0xC19AC4E6L}},{{1UL,1UL,18446744073709551612UL,0x76A5D0C9L,0x6DF80008L,0x0BF09457L}},{{0x7E8F8848L,0x0BF09457L,18446744073709551612UL,0x0BF09457L,0x7E8F8848L,0xC19AC4E6L}},{{9UL,0x0BF09457L,1UL,0x27F44FB6L,0x6DF80008L,0x27F44FB6L}}};
static int16_t g_66 = 4L;
static uint32_t g_94[4][5][1] = {{{2UL},{0xFD4AE77DL},{2UL},{0xFD4AE77DL},{2UL}},{{0xFD4AE77DL},{2UL},{0xFD4AE77DL},{2UL},{0xFD4AE77DL}},{{2UL},{0xFD4AE77DL},{2UL},{0xFD4AE77DL},{2UL}},{{0xFD4AE77DL},{2UL},{0xFD4AE77DL},{2UL},{0xFD4AE77DL}}};
static const uint32_t g_104 = 1UL;
static const uint32_t *g_105 = (void*)0;
static uint32_t g_108 = 0x38C4ECB2L;
static uint16_t g_111 = 0xEF05L;
static uint64_t g_151 = 1UL;
static uint64_t g_153[4] = {3UL,3UL,3UL,3UL};
static int32_t g_154 = (-1L);
static int8_t g_156 = (-1L);
static uint32_t *g_166 = (void*)0;
static uint32_t **g_165 = &g_166;
static uint8_t g_171 = 1UL;
static int32_t g_178 = 0L;
static int64_t g_214 = 0xFDC46FE8B5CC303BLL;
static int32_t *g_219 = (void*)0;
static int32_t ***g_221[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint16_t *g_350 = &g_111;
static uint16_t **g_349[3] = {&g_350,&g_350,&g_350};
static int16_t *g_424 = &g_66;
static uint8_t g_484 = 0x9BL;
static uint32_t *g_515 = &g_60[6][0][3];
static uint32_t **g_514 = &g_515;
static uint32_t *** const g_513 = &g_514;
static int32_t g_611 = (-1L);
static uint8_t g_616 = 0x3AL;
static int32_t g_645 = (-1L);
static uint16_t g_646 = 65526UL;
static int64_t g_703 = 0x6C3D4B3BCAA65A78LL;
static uint8_t g_717 = 1UL;
static int16_t g_818 = 0L;
static const uint64_t **g_859 = (void*)0;
static uint16_t ***g_863[4][2] = {{&g_349[2],&g_349[2]},{&g_349[2],&g_349[2]},{&g_349[2],&g_349[2]},{&g_349[2],&g_349[2]}};
static uint16_t ****g_862 = &g_863[1][0];
static int8_t g_918 = 1L;
static int8_t g_982 = (-4L);
static uint32_t ****g_1040 = (void*)0;
static uint32_t *****g_1039 = &g_1040;
static int32_t g_1044[6][3][4] = {{{0xE94FB796L,(-8L),0x0AB2DEF0L,1L},{8L,0xE2034975L,1L,8L},{1L,8L,0x75889B88L,8L}},{{0x39556657L,0xE2034975L,1L,1L},{0x5E93E02DL,(-8L),8L,0L},{1L,0x39556657L,0xB38A5280L,0xB38A5280L}},{{1L,1L,8L,0xE94FB796L},{0x5E93E02DL,0xB38A5280L,1L,(-8L)},{0x39556657L,8L,0x75889B88L,1L}},{{1L,8L,1L,(-8L)},{8L,0xB38A5280L,0x0AB2DEF0L,0xE94FB796L},{0xE94FB796L,1L,0x39556657L,0xB38A5280L}},{{0L,0x39556657L,0x39556657L,0L},{0xE94FB796L,(-8L),0x0AB2DEF0L,1L},{8L,0xE2034975L,1L,8L}},{{1L,8L,0x75889B88L,8L},{0x39556657L,0xE2034975L,1L,1L},{0x5E93E02DL,(-8L),8L,0L}}};
static uint8_t *g_1079 = (void*)0;
static uint8_t **g_1078 = &g_1079;
static int32_t **g_1104 = &g_219;
static int32_t ***g_1103 = &g_1104;
static uint16_t *****g_1263 = &g_862;
static const int32_t *g_1279 = (void*)0;
static uint32_t g_1299 = 0x9B131DD8L;
static uint16_t g_1403[2] = {0x9661L,0x9661L};
static uint64_t **g_1429 = (void*)0;
static uint64_t ***g_1428 = &g_1429;
static uint64_t ****g_1427 = &g_1428;
static const int32_t *g_1530 = &g_178;
static uint64_t g_1543[7][4] = {{0UL,0x65A201FCE19F734BLL,0x65A201FCE19F734BLL,0UL},{18446744073709551615UL,1UL,0xFC237E841B0BE904LL,0x353785F2C83B9BB4LL},{0xD2E41A3BB7E9EF8CLL,0x27093157A336C738LL,0x353785F2C83B9BB4LL,1UL},{0x353785F2C83B9BB4LL,1UL,0x7484F32567EA9E23LL,1UL},{0x65A201FCE19F734BLL,0x27093157A336C738LL,0x8253032A4F380087LL,0x353785F2C83B9BB4LL},{2UL,1UL,1UL,0UL},{0x8253032A4F380087LL,0x65A201FCE19F734BLL,0UL,0UL}};
static uint64_t g_1544 = 0xBA938E9941E962CDLL;
static uint64_t * const g_1542[6] = {&g_1544,&g_1544,&g_1544,&g_1544,&g_1544,&g_1544};
static uint64_t * const *g_1541 = &g_1542[5];
static uint64_t * const **g_1540[6] = {&g_1541,&g_1541,&g_1541,&g_1541,&g_1541,&g_1541};
static uint64_t * const ***g_1539 = &g_1540[0];
static int32_t g_1551 = 3L;
static uint16_t *g_1598 = &g_1403[0];
static uint8_t g_1602 = 0UL;
static int64_t g_1636 = 0x85876C3103EDD506LL;
static uint8_t g_1727 = 0x75L;
static uint16_t g_1807[1][6][5] = {{{8UL,0x1FD9L,8UL,0x1FD9L,8UL},{1UL,0x0D2EL,0x0D2EL,1UL,1UL},{1UL,0x1FD9L,1UL,0x1FD9L,1UL},{1UL,1UL,0x0D2EL,0x0D2EL,1UL},{8UL,0x1FD9L,8UL,0x1FD9L,8UL},{1UL,0x0D2EL,0x0D2EL,1UL,1UL}}};
static uint32_t g_1834 = 0xB088248CL;
static int32_t ** const g_1850[1] = {(void*)0};
static int32_t ** const *g_1849[5] = {&g_1850[0],&g_1850[0],&g_1850[0],&g_1850[0],&g_1850[0]};
static int32_t ** const **g_1848 = &g_1849[0];
static uint64_t * const * const g_1961 = (void*)0;
static uint64_t * const * const *g_1960 = &g_1961;
static uint64_t * const g_1964 = (void*)0;
static uint64_t * const * const g_1963 = &g_1964;
static uint64_t * const * const *g_1962 = &g_1963;



static uint8_t  func_1(void);
static int16_t  func_8(uint64_t  p_9, uint32_t  p_10, uint16_t  p_11);
static uint64_t  func_20(int32_t  p_21, int32_t  p_22, int32_t  p_23, uint8_t  p_24, int32_t  p_25);
static uint32_t  func_26(uint16_t  p_27, uint32_t  p_28);
static int8_t  func_32(int32_t  p_33, int32_t  p_34, uint32_t  p_35, uint16_t  p_36, uint8_t  p_37);
static uint32_t  func_38(uint16_t  p_39, int8_t  p_40, uint32_t  p_41, uint32_t  p_42);
static uint16_t  func_43(uint32_t  p_44, uint32_t  p_45, const uint32_t  p_46);
static int8_t  func_53(uint64_t  p_54);




static uint8_t  func_1(void)
{ 
    int16_t l_7 = 1L;
    int16_t l_1314 = 1L;
    int32_t l_1315 = 0xAC2A8AE4L;
    int32_t *l_1337 = &g_154;
    int32_t l_1338 = 0xC60B52D7L;
    int32_t l_1339 = (-10L);
    int32_t * const *l_1355 = &g_219;
    uint32_t l_1356 = 1UL;
    int8_t l_1357[3][4][3] = {{{0xD0L,0xC6L,0xC6L},{(-9L),0xF8L,(-9L)},{0xD0L,0xE5L,0xC6L},{0xD0L,0xD0L,0xE5L}},{{(-9L),0xE5L,0xE5L},{0xE5L,0xF8L,0xC6L},{(-9L),0xF8L,(-9L)},{0xD0L,0xE5L,0xC6L}},{{0xD0L,0xD0L,0xE5L},{(-9L),0xE5L,0xE5L},{0xE5L,0xF8L,0xC6L},{(-9L),0xF8L,(-9L)}}};
    uint64_t l_1378[1][7];
    int32_t l_1450 = (-2L);
    int16_t l_1452[7] = {(-1L),(-1L),1L,(-1L),(-1L),1L,(-1L)};
    int32_t l_1453 = 0x646B2EF4L;
    int32_t l_1454 = 0x21BA541EL;
    int8_t l_1471 = 0xD1L;
    int32_t * const ***l_1515[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t l_1546 = 0x0C0CF3B8EB7815F9LL;
    int8_t l_1554 = (-1L);
    const uint64_t l_1563 = 18446744073709551615UL;
    uint32_t l_1570 = 0xB476F2FBL;
    uint64_t l_1606 = 18446744073709551615UL;
    int8_t l_1621 = 0L;
    int8_t l_1627 = 0L;
    uint64_t ****l_1648 = &g_1428;
    int8_t *l_1658 = &g_918;
    int8_t **l_1657 = &l_1658;
    int8_t ** const *l_1656 = &l_1657;
    uint32_t **l_1694 = (void*)0;
    int32_t l_1707 = (-6L);
    uint32_t *****l_1739 = &g_1040;
    uint32_t *****l_1740 = &g_1040;
    uint8_t ***l_1747 = &g_1078;
    int16_t l_1794 = 1L;
    uint32_t *l_1841 = (void*)0;
    int32_t l_1862 = 0x0A71E9D4L;
    int32_t l_1871[5];
    int32_t l_1897 = 0xC5E1C357L;
    int32_t *l_1898 = (void*)0;
    uint16_t l_1919 = 0UL;
    int32_t l_1937 = 0x0B6C3B45L;
    uint64_t l_2006 = 0UL;
    uint64_t l_2012 = 0x77CCB1613764A471LL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_1378[i][j] = 1UL;
    }
    for (i = 0; i < 5; i++)
        l_1871[i] = 0x4088330BL;
    return g_1044[0][0][0];
}



static int16_t  func_8(uint64_t  p_9, uint32_t  p_10, uint16_t  p_11)
{ 
    uint16_t l_1176 = 0xC36FL;
    uint32_t ** const *l_1241[3];
    uint32_t ** const * const *l_1240 = &l_1241[1];
    uint32_t ** const * const **l_1239 = &l_1240;
    int32_t *l_1300 = &g_178;
    int32_t *l_1305 = &g_178;
    int32_t *l_1306 = &g_1044[4][1][1];
    int32_t *l_1307 = &g_1044[0][2][1];
    int32_t l_1308 = (-1L);
    int32_t *l_1309[1];
    int16_t l_1310 = (-6L);
    uint8_t l_1311 = 252UL;
    int i;
    for (i = 0; i < 3; i++)
        l_1241[i] = &g_514;
    for (i = 0; i < 1; i++)
        l_1309[i] = (void*)0;
    for (g_646 = 0; (g_646 != 20); g_646 = safe_add_func_int16_t_s_s(g_646, 4))
    { 
        uint16_t l_1173 = 0xADD4L;
        const int8_t *l_1194 = &g_982;
        const int8_t **l_1193 = &l_1194;
        uint16_t ***l_1223 = (void*)0;
        const uint32_t *l_1229 = &g_60[5][0][2];
        const uint32_t **l_1228 = &l_1229;
        const uint32_t ***l_1227 = &l_1228;
        uint64_t l_1265 = 0UL;
        if (l_1173)
        { 
            uint8_t l_1186 = 0UL;
            int8_t **l_1192 = (void*)0;
            uint16_t * const *l_1253 = &g_350;
            uint16_t * const **l_1252[3][3][3] = {{{&l_1253,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253},{(void*)0,&l_1253,&l_1253}},{{&l_1253,&l_1253,&l_1253},{&l_1253,(void*)0,&l_1253},{&l_1253,&l_1253,&l_1253}},{{(void*)0,&l_1253,&l_1253},{&l_1253,&l_1253,&l_1253},{&l_1253,(void*)0,&l_1253}}};
            int32_t l_1262[4] = {0xCD3971F9L,0xCD3971F9L,0xCD3971F9L,0xCD3971F9L};
            uint16_t *****l_1264 = &g_862;
            int32_t l_1298 = 0x932CD01FL;
            int i, j, k;
            for (l_1173 = 0; (l_1173 >= 50); ++l_1173)
            { 
                l_1176++;
            }
            for (g_703 = (-9); (g_703 == 2); g_703 = safe_add_func_int64_t_s_s(g_703, 9))
            { 
                uint32_t l_1181 = 18446744073709551613UL;
                int32_t l_1200 = (-4L);
                int32_t l_1222 = 0L;
                uint16_t ***l_1254 = &g_349[0];
                int32_t *l_1268 = &g_1044[1][0][0];
                ++l_1181;
                for (g_982 = (-30); (g_982 > (-15)); g_982 = safe_add_func_uint64_t_u_u(g_982, 1))
                { 
                    int8_t l_1187 = 1L;
                    const int8_t ***l_1195 = &l_1193;
                    int32_t *l_1224 = &g_1044[0][2][1];
                    uint32_t ***l_1226 = &g_514;
                    const uint32_t ****l_1230 = &l_1227;
                    int32_t *l_1242[7][4][5] = {{{&g_1044[1][0][3],(void*)0,&l_1200,&g_1044[0][2][1],(void*)0},{&l_1200,&g_1044[0][1][1],&g_178,&g_178,&l_1200},{&l_1200,(void*)0,&l_1200,(void*)0,&g_178},{&g_178,&l_1200,&g_1044[0][2][1],&l_1200,&g_1044[0][2][1]}},{{&l_1200,&g_1044[0][2][1],&g_178,(void*)0,&g_178},{&l_1200,(void*)0,(void*)0,&l_1200,&g_1044[0][1][1]},{&g_178,&g_178,&g_1044[1][0][3],&l_1200,&g_1044[5][1][3]},{&l_1200,&l_1200,&l_1200,&l_1200,&l_1200}},{{&l_1200,&g_1044[2][1][2],&l_1200,&l_1200,&g_178},{&g_1044[1][0][3],&g_1044[0][2][1],&l_1200,&l_1200,&g_1044[0][2][1]},{&g_1044[0][2][1],&l_1200,&g_1044[0][2][1],(void*)0,&g_178},{(void*)0,&l_1200,&g_178,&l_1200,(void*)0}},{{&g_1044[5][1][3],&g_1044[0][2][1],&g_1044[0][2][1],(void*)0,&g_1044[4][1][2]},{&g_1044[0][2][1],&g_1044[2][1][2],(void*)0,&g_178,(void*)0},{&l_1200,&l_1200,&g_1044[0][1][1],&g_1044[0][2][1],&g_1044[4][1][2]},{&g_1044[2][1][1],&g_178,(void*)0,(void*)0,(void*)0}},{{&g_1044[4][1][2],(void*)0,&l_1200,(void*)0,&g_178},{&g_178,&g_1044[0][2][1],&l_1200,&l_1200,&g_1044[0][2][1]},{&l_1200,&l_1200,(void*)0,&l_1200,&g_178},{&l_1200,(void*)0,&g_1044[0][1][1],&g_178,&l_1200}},{{&g_1044[0][2][1],&g_1044[0][1][1],(void*)0,&g_1044[0][2][1],&g_1044[5][1][3]},{&l_1200,(void*)0,&g_1044[0][2][1],&l_1200,&g_1044[0][1][1]},{&l_1200,&g_1044[1][0][3],&g_178,(void*)0,&l_1200},{&l_1200,&l_1200,&g_1044[5][1][3],(void*)0,&g_1044[5][1][3]}},{{(void*)0,(void*)0,&g_1044[4][1][2],&g_1044[2][1][1],(void*)0},{&l_1200,&g_178,&l_1200,(void*)0,(void*)0},{&g_1044[4][1][2],(void*)0,(void*)0,&l_1200,&g_178},{(void*)0,&g_178,&l_1200,&g_178,&l_1200}}};
                    int i, j, k;
                    l_1187 |= l_1186;
                    l_1200 ^= ((l_1187 & ((l_1173 || (((*g_515)--) , (safe_sub_func_uint32_t_u_u(1UL, ((((l_1192 != ((*l_1195) = l_1193)) ^ ((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(p_11, ((*g_350) ^= 0x5D72L))), l_1176)) , p_11)) , l_1186) >= p_11))))) == 0xFDC6E0A9991C3613LL)) == 0xB312A25586DD4ED7LL);
                    (*l_1224) ^= (((*g_862) = (((safe_mul_func_uint16_t_u_u((((((((**g_514) , (safe_rshift_func_int16_t_s_u(((*g_424) &= p_9), ((g_178 , (safe_mod_func_uint32_t_u_u((+(((((((safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_1176, (((safe_mod_func_int32_t_s_s(((l_1176 || 0L) >= ((safe_sub_func_uint64_t_u_u((((safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((****g_862), p_10)), l_1187)) , p_11) <= l_1176), 0x9C0AA5A3D62E0647LL)) ^ 0x3BF4L)), l_1186)) <= p_10) || 0x2EL))), l_1187)) >= p_9), p_10)) , l_1222) , l_1176) != p_11) , 0xE1BDL) & 0x155FL) >= p_10)), p_9))) && p_11)))) <= g_918) && l_1176) , 0xBCD4611BL) , 0x89649681L) , l_1222), p_11)) ^ 1L) , (*g_862))) == l_1223);
                    if (l_1173)
                        break;
                    l_1200 |= (((~((((p_11 | l_1176) != ((((l_1226 != ((*l_1230) = l_1227)) == (safe_div_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((p_9 | (safe_div_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((*g_424), ((l_1239 == (void*)0) == l_1173))) | g_153[0]), l_1181))), (*l_1224))), g_60[2][0][1]))) || p_11) , 1L)) | 0x1D179072L) || 0x962ED83B70B9DC7ALL)) < (*l_1224)) == p_9);
                }
                for (g_214 = 2; (g_214 >= 0); g_214 -= 1)
                { 
                    int32_t l_1247 = 0x59EA0C9CL;
                    int8_t *l_1261 = &g_982;
                    l_1262[2] ^= (safe_lshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(((18446744073709551611UL ^ 0x232B67B3862C5BC2LL) && l_1247), ((((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((l_1252[1][2][0] != l_1254), 7)), 14)) | ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((p_11 ^ (safe_mul_func_int8_t_s_s(((*l_1261) ^= g_645), l_1247))), 7)), 13)) >= p_11)) > p_10) & p_9))) && p_9), 7));
                    l_1264 = (g_1263 = (void*)0);
                }
                ++l_1265;
                (*l_1268) = l_1265;
            }
            for (g_982 = 0; (g_982 >= (-16)); g_982 = safe_sub_func_uint8_t_u_u(g_982, 4))
            { 
                uint32_t l_1276 = 4294967287UL;
                int32_t *l_1280 = &l_1262[1];
                if (l_1176)
                { 
                    int64_t l_1271 = 0L;
                    int32_t l_1272[1];
                    uint64_t l_1273 = 9UL;
                    const int32_t *l_1278 = (void*)0;
                    const int32_t **l_1277[6][7] = {{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278},{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278},{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278},{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278},{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278},{&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278,&l_1278}};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1272[i] = 0x6F1BBCDAL;
                    if (l_1271)
                        break;
                    l_1272[0] = p_9;
                    --l_1273;
                    l_1276 = p_10;
                    g_1279 = l_1229;
                }
                else
                { 
                    int32_t *l_1281[5][3][1] = {{{&g_178},{&g_1044[0][2][1]},{&g_1044[0][2][1]}},{{&g_178},{(void*)0},{&g_178}},{{&g_1044[0][2][1]},{&g_1044[0][2][1]},{&g_178}},{{(void*)0},{&g_178},{&g_1044[0][2][1]}},{{&g_1044[0][2][1]},{&g_178},{(void*)0}}};
                    int i, j, k;
                    l_1281[0][2][0] = l_1280;
                    return l_1176;
                }
                for (p_11 = (-7); (p_11 >= 43); ++p_11)
                { 
                    int64_t *l_1290 = &g_703;
                    uint64_t *l_1295[4][5][7] = {{{(void*)0,(void*)0,&g_49,&l_1265,&g_49,&g_151,&g_49},{&g_49,&g_49,(void*)0,&g_153[1],(void*)0,&g_153[0],&g_153[0]},{&g_153[0],&g_153[0],&g_151,&g_153[0],&g_153[0],&g_153[0],&g_153[0]},{&g_151,&g_153[0],&g_151,&g_49,&g_151,&g_151,&g_153[1]},{&g_151,&g_151,(void*)0,&g_153[0],&g_153[0],&g_151,&g_153[3]}},{{&g_151,&g_49,(void*)0,(void*)0,&g_153[2],&l_1265,&g_153[2]},{&g_153[0],&g_151,&g_151,(void*)0,(void*)0,(void*)0,&l_1265},{&g_49,&l_1265,(void*)0,&l_1265,&g_153[0],(void*)0,&g_151},{(void*)0,&g_151,&g_151,&g_153[0],&l_1265,(void*)0,(void*)0},{&l_1265,&g_153[0],&g_151,(void*)0,(void*)0,(void*)0,&g_49}},{{&g_153[0],&g_153[0],&l_1265,&g_153[0],&g_153[0],&l_1265,&g_153[0]},{&g_153[0],&g_153[0],&g_151,&g_151,(void*)0,&g_151,&g_49},{(void*)0,&l_1265,&l_1265,&g_151,(void*)0,&g_151,&l_1265},{&g_153[0],&g_151,&g_153[0],&g_151,(void*)0,&g_153[0],&g_153[0]},{&g_151,&l_1265,&g_151,&g_153[0],&g_49,&g_153[0],&g_151}},{{&g_153[0],&g_49,&g_153[1],&g_151,&g_153[0],&g_153[0],&g_151},{&g_153[0],&g_151,(void*)0,&g_151,(void*)0,&g_153[2],(void*)0},{&g_153[0],&g_151,&g_49,(void*)0,&g_153[0],&g_153[0],&g_153[3]},{&g_49,&g_151,&g_151,&g_49,&l_1265,(void*)0,&l_1265},{&g_151,&l_1265,&l_1265,&g_151,&g_49,&g_153[0],&g_151}}};
                    int32_t l_1297 = 0x981ECF10L;
                    int i, j, k;
                    (*l_1280) = (safe_add_func_int32_t_s_s(((((safe_mul_func_uint16_t_u_u(0xFD83L, (safe_add_func_int64_t_s_s(((*l_1290) = l_1262[2]), ((((*l_1280) >= (****g_862)) & ((l_1298 = (((safe_add_func_int8_t_s_s((((p_9 = g_982) | 0x80D927B8A136253CLL) != (!p_10)), 0x9AL)) ^ 0xC22A0FE8L) , l_1297)) >= l_1176)) >= 0UL))))) ^ 0x36L) && 0x5715L) >= 0x72FAF51FL), g_1299));
                    return p_11;
                }
            }
            (*g_1104) = (void*)0;
            (*g_1104) = l_1300;
        }
        else
        { 
            return (*g_424);
        }
        (*g_219) = (65535UL && (safe_mod_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((*l_1300), (*l_1300))) , p_9), 0xFA7AL)));
    }
    --l_1311;
    return (*g_424);
}



static uint64_t  func_20(int32_t  p_21, int32_t  p_22, int32_t  p_23, uint8_t  p_24, int32_t  p_25)
{ 
    int8_t l_29 = (-1L);
    uint32_t *l_48 = (void*)0;
    uint32_t l_52 = 0xD56A4262L;
    uint32_t *l_57 = (void*)0;
    int32_t l_58 = 0xEEB4983CL;
    uint32_t *l_59 = &g_60[6][0][1];
    int16_t *l_65 = &g_66;
    const int16_t l_1129 = 0x4B28L;
    int32_t *l_1144 = &g_178;
    uint64_t **l_1166 = (void*)0;
    uint64_t *** const l_1165 = &l_1166;
    (*l_1144) = (func_26((l_29 || (safe_div_func_int8_t_s_s(func_32(g_6[0], g_6[0], func_38(func_43((--g_49), l_52, (func_53((((*l_65) = (safe_sub_func_int8_t_s_s((((--(*l_59)) , p_24) , ((((((((safe_lshift_func_int8_t_s_u(l_29, 0)) & g_47) || 0xD33F116E8CFB9963LL) , l_52) & 0L) <= p_23) || l_52) , l_58)), p_21))) , l_52)) , 5UL)), l_29, l_52, g_717), p_24, p_25), l_1129))), l_1129) == 0x12CA2A55L);
    for (g_484 = 0; (g_484 < 39); g_484 = safe_add_func_uint16_t_u_u(g_484, 1))
    { 
        uint64_t l_1156 = 0xC819F7BC571C8CBCLL;
        int32_t l_1167 = 0xD358B9D9L;
        uint16_t *l_1168[1];
        int32_t l_1169 = (-3L);
        int32_t *l_1170 = &l_58;
        int i;
        for (i = 0; i < 1; i++)
            l_1168[i] = &g_646;
        for (g_611 = (-5); (g_611 < 27); g_611 = safe_add_func_uint32_t_u_u(g_611, 7))
        { 
            return p_22;
        }
        (*l_1170) ^= (safe_lshift_func_uint8_t_u_u(((p_25 > 0xC27A7EB4L) > (((l_1169 ^= (safe_mod_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_uint8_t_u((p_25 < 1L))), 7)) & (l_1156 >= (((safe_rshift_func_uint16_t_u_u((l_1167 ^= (safe_sub_func_uint16_t_u_u((((--(*g_515)) , l_1156) <= ((safe_sub_func_int32_t_s_s(((((g_818 , &g_859) != l_1165) == g_178) & l_1156), 0xBD195887L)) , p_21)), (*g_350)))), 6)) , l_1167) | 0x81L))) , 0x6FL) ^ p_25), (*l_1144)))) ^ 0xDA87L) | (*l_1144))), g_6[0]));
    }
    (*g_1104) = &l_58;
    return (*l_1144);
}



static uint32_t  func_26(uint16_t  p_27, uint32_t  p_28)
{ 
    int32_t *l_1130 = &g_178;
    int32_t *l_1131 = &g_1044[0][2][1];
    int32_t *l_1132 = (void*)0;
    int32_t *l_1133 = (void*)0;
    int32_t l_1134 = 0L;
    int32_t *l_1135 = &g_1044[1][0][2];
    int32_t *l_1136 = &g_1044[0][2][1];
    int32_t l_1137 = (-4L);
    int32_t *l_1138 = &g_1044[0][2][1];
    int32_t *l_1139 = &g_178;
    int32_t *l_1140[3][5][6] = {{{&g_178,&g_178,&g_1044[2][0][2],&g_178,&g_1044[3][2][3],&g_1044[0][2][1]},{&g_1044[0][2][1],&g_178,&g_178,&g_178,&g_178,(void*)0},{&g_178,&g_178,(void*)0,(void*)0,&g_178,&g_178},{&g_1044[2][0][2],&g_178,&g_1044[4][2][1],&g_1044[0][2][1],&g_1044[3][2][3],&g_178},{&g_1044[4][2][1],&g_178,(void*)0,&g_178,&g_1044[0][2][1],(void*)0}},{{&g_1044[4][2][1],&g_1044[3][2][3],&g_178,&g_1044[0][2][1],&g_1044[5][1][1],&g_1044[0][2][1]},{&g_1044[2][0][2],&g_1044[3][2][3],&g_1044[2][0][2],(void*)0,&g_1044[0][2][1],&g_178},{&g_178,&g_178,&g_1044[2][0][2],&g_178,&g_1044[3][2][3],&g_1044[0][2][1]},{&g_1044[0][2][1],&g_178,&g_178,&g_178,&g_178,(void*)0},{&g_178,&g_178,(void*)0,(void*)0,&g_178,&g_178}},{{&g_1044[2][0][2],&g_178,&g_1044[4][2][1],&g_1044[0][2][1],&g_1044[3][2][3],&g_178},{&g_1044[4][2][1],&g_178,(void*)0,&g_178,&g_1044[0][2][1],(void*)0},{&g_1044[4][2][1],&g_1044[3][2][3],&g_178,&g_1044[0][2][1],&g_1044[5][1][1],&g_1044[0][2][1]},{&g_1044[2][0][2],&g_1044[3][2][3],&g_1044[2][0][2],(void*)0,&g_1044[0][2][1],&g_178},{&g_178,&g_178,&g_1044[2][0][2],&g_178,&g_1044[3][2][3],&g_1044[0][2][1]}}};
    uint64_t l_1141 = 0xFA0191EC1470E95CLL;
    int i, j, k;
    ++l_1141;
    return p_28;
}



static int8_t  func_32(int32_t  p_33, int32_t  p_34, uint32_t  p_35, uint16_t  p_36, uint8_t  p_37)
{ 
    int64_t l_1105 = 0L;
    uint32_t ***l_1118 = &g_514;
    uint32_t ***l_1119[4] = {&g_514,&g_514,&g_514,&g_514};
    int32_t l_1121 = 0x6518E41DL;
    int32_t **l_1122 = &g_219;
    int i;
    for (g_151 = 12; (g_151 < 31); g_151 = safe_add_func_int8_t_s_s(g_151, 5))
    { 
        int32_t *l_1083[5] = {&g_1044[0][2][1],&g_1044[0][2][1],&g_1044[0][2][1],&g_1044[0][2][1],&g_1044[0][2][1]};
        int32_t ***l_1101 = (void*)0;
        int32_t ****l_1102 = &g_221[0];
        uint32_t *l_1106 = &g_108;
        uint32_t ***l_1116 = &g_514;
        uint32_t ****l_1117[1][3];
        uint64_t l_1120 = 0x6CA6BCFA92C26E24LL;
        uint8_t *l_1123 = &g_171;
        uint16_t l_1124 = 0xE424L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1117[i][j] = &l_1116;
        }
        p_33 = p_36;
        if (((0x8BL && (((((((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((*l_1123) = (safe_lshift_func_uint16_t_u_u((((l_1121 ^= (safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((((((safe_rshift_func_int16_t_s_s((((safe_sub_func_int32_t_s_s((+((safe_lshift_func_uint16_t_u_u((1UL == (((*l_1106) &= (((g_1103 = l_1101) == &g_1104) != l_1105)) >= (!(safe_mod_func_int32_t_s_s((p_37 >= (safe_mod_func_int64_t_s_s(((((p_33 ^= ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((((((l_1118 = l_1116) != l_1119[2]) | 0x7CL) , g_717) , 0x9212L), p_37)), p_37)) >= l_1105)) ^ l_1120) == 3UL) ^ 0x3836L), g_94[2][2][0]))), l_1105))))), 11)) && 8UL)), (-1L))) , g_646) , l_1105), 14)) > 6UL) | 1UL) && 0L) , 3UL) && p_37), p_36)), 1UL))) , (void*)0) == l_1122), 8))), 0)), 0x93L)) , l_1124) , 0x50L) || p_36) || p_36) , p_37) > p_37)) <= p_34))
        { 
            return g_156;
        }
        else
        { 
            uint64_t l_1125 = 0x8EAFC86CB1075EFDLL;
            uint32_t ***l_1128 = &g_514;
            --l_1125;
            l_1119[2] = l_1128;
        }
        if (p_36)
            break;
    }
    return p_35;
}



static uint32_t  func_38(uint16_t  p_39, int8_t  p_40, uint32_t  p_41, uint32_t  p_42)
{ 
    int8_t l_718 = 0xF5L;
    int32_t l_731 = 1L;
    int32_t l_732[7][1] = {{1L},{0x0A1C29F6L},{1L},{0x0A1C29F6L},{1L},{0x0A1C29F6L},{1L}};
    int64_t l_738 = 0xA84B9379751ABB69LL;
    uint64_t l_742 = 0x80FE4BEA779115C3LL;
    int32_t l_844[5] = {0xCF7ED9E4L,0xCF7ED9E4L,0xCF7ED9E4L,0xCF7ED9E4L,0xCF7ED9E4L};
    int32_t **l_850 = (void*)0;
    int64_t l_871 = 0xD5A4BF572905DC04LL;
    int32_t *l_873 = (void*)0;
    uint64_t *l_902 = (void*)0;
    uint64_t **l_901 = &l_902;
    uint16_t **l_911 = &g_350;
    uint32_t ** const l_919 = &g_515;
    int8_t l_989 = 0xC8L;
    int8_t l_1029 = (-1L);
    uint32_t l_1034 = 0xA846C31BL;
    uint64_t l_1045 = 0x0B725F246A7020D1LL;
    int64_t l_1056 = 0x10E26D546D547A8DLL;
    int32_t *l_1074 = &l_732[6][0];
    uint8_t ***l_1080 = &g_1078;
    int i, j;
lbl_1077:
    if (l_718)
    { 
        int32_t *l_719 = &g_178;
        int32_t *l_720 = &g_178;
        int32_t *l_721 = &g_178;
        int32_t *l_722 = (void*)0;
        int32_t *l_723 = (void*)0;
        int32_t *l_724 = &g_178;
        int32_t l_725[2];
        int32_t *l_726 = &l_725[0];
        int32_t *l_727 = (void*)0;
        int32_t *l_728 = &l_725[1];
        int32_t *l_729 = &l_725[0];
        int32_t *l_730 = &l_725[1];
        int32_t *l_733 = &l_732[3][0];
        int32_t *l_734 = &l_732[2][0];
        int32_t *l_735 = &g_178;
        int32_t *l_736 = &l_732[1][0];
        int32_t *l_737[5] = {&g_178,&g_178,&g_178,&g_178,&g_178};
        uint32_t l_739 = 0x6CF80DFFL;
        int32_t **l_745 = &l_720;
        uint64_t l_746 = 18446744073709551611UL;
        uint16_t *l_760 = &g_646;
        int64_t *l_761 = &g_703;
        int16_t l_762 = 0x3835L;
        int i;
        for (i = 0; i < 2; i++)
            l_725[i] = 0xFF116AD3L;
        --l_739;
        --l_742;
        (*l_745) = &l_732[4][0];
        l_746++;
        (*l_736) = (((safe_rshift_func_int16_t_s_s(((*g_424) = ((((((0xECFCL == ((((((*l_721) = (*l_734)) > (0L < (((safe_sub_func_int8_t_s_s(l_732[6][0], (safe_unary_minus_func_uint64_t_u(((((safe_rshift_func_uint8_t_u_s(0xCDL, ((safe_unary_minus_func_uint16_t_u((g_94[0][1][0] | (((*l_761) = ((+(((*l_760) ^= (*g_350)) & p_41)) , 0xE7077C2036DF940BLL)) , 0x971DC3DF47AFD68ELL)))) || p_42))) , p_40) , g_156) != g_171))))) ^ l_718) || (*l_730)))) , (*l_730)) > p_42) <= 0UL)) , (*l_734)) & (-1L)) & 0xB2L) < g_6[0]) < p_39)), l_762)) > p_40) && 0x08L);
    }
    else
    { 
        uint16_t ***l_763 = &g_349[2];
        uint16_t ****l_764 = &l_763;
        uint16_t ****l_765 = (void*)0;
        uint16_t ***l_767 = &g_349[1];
        uint16_t ****l_766 = &l_767;
        int32_t *l_768 = &l_732[6][0];
        int8_t l_773 = 1L;
        int32_t l_774 = (-1L);
        int32_t l_795 = 0x6CE78ED1L;
        int32_t l_797 = 0xD7161B79L;
        int32_t l_798[5][6][2] = {{{0L,(-6L)},{0x03381690L,(-6L)},{0L,0L},{0L,0L},{(-6L),0x03381690L},{(-6L),0L}},{{0L,0L},{0L,(-6L)},{0x03381690L,(-6L)},{0L,0L},{0L,0L},{(-6L),0x03381690L}},{{(-6L),0L},{0L,0L},{0L,(-6L)},{0x03381690L,(-6L)},{0L,0L},{0L,0L}},{{(-6L),0x03381690L},{(-6L),0L},{0L,0L},{0x03381690L,0L},{8L,0L},{0x03381690L,0xFA16A3CDL}},{{0xFA16A3CDL,0x03381690L},{0L,8L},{0L,0x03381690L},{0xFA16A3CDL,0xFA16A3CDL},{0x03381690L,0L},{8L,0L}}};
        int8_t l_800 = (-9L);
        int8_t l_807 = 0xA0L;
        const uint64_t l_853 = 18446744073709551615UL;
        uint32_t * const *l_890 = &g_515;
        uint32_t * const **l_889 = &l_890;
        uint32_t * const ***l_888 = &l_889;
        uint32_t l_907 = 0x30FCD2E5L;
        int32_t *l_955 = &l_795;
        int32_t *l_956 = &l_795;
        int32_t *l_957[5] = {&l_774,&l_774,&l_774,&l_774,&l_774};
        int8_t l_958 = 0x80L;
        uint16_t l_959[5] = {0x992BL,0x992BL,0x992BL,0x992BL,0x992BL};
        uint64_t l_962 = 18446744073709551615UL;
        uint32_t l_1009 = 0xDF20A0E1L;
        int16_t l_1014 = 0xF24CL;
        uint64_t *l_1049 = (void*)0;
        uint32_t ***l_1058 = &g_165;
        uint32_t ***l_1068 = (void*)0;
        int i, j, k;
lbl_829:
        (*l_768) = ((((*l_766) = ((*l_764) = l_763)) != (void*)0) <= l_742);
lbl_965:
        for (g_156 = 10; (g_156 <= 11); ++g_156)
        { 
            int64_t l_771 = 0xACD286B329247B06LL;
            int32_t l_799 = 1L;
            int32_t l_801 = (-3L);
            int32_t l_802 = (-10L);
            int32_t l_803 = 0xA21FE289L;
            int32_t l_804 = (-9L);
            int32_t l_805[4][2][5] = {{{0x04851AF7L,9L,0x04851AF7L,0xCB06EA7AL,0x04851AF7L},{9L,(-4L),0x2424D60AL,0x2424D60AL,(-4L)}},{{0L,0xCB06EA7AL,(-4L),0xCB06EA7AL,0L},{(-4L),0x2424D60AL,0x2424D60AL,(-4L),9L}},{{0x04851AF7L,0xCB06EA7AL,0x04851AF7L,9L,0x04851AF7L},{(-4L),(-4L),0xFFCD88B4L,0x2424D60AL,9L}},{{0L,9L,(-4L),9L,0L},{9L,0x2424D60AL,0xFFCD88B4L,(-4L),(-4L)}}};
            int64_t l_816 = 0x3EBBCFF2B95B0EF4LL;
            int64_t l_848 = 0xDABDC300CD444907LL;
            const int32_t l_852[3][5] = {{0L,0L,5L,0L,0L},{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}};
            uint64_t **l_858 = (void*)0;
            uint32_t ***l_869 = &g_514;
            uint32_t ****l_868 = &l_869;
            int32_t **l_872[7][1][3] = {{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}},{{&l_768,&l_768,&g_219}}};
            uint64_t *l_891 = &g_153[2];
            int8_t *l_893 = &l_807;
            int8_t ** const l_892 = &l_893;
            int i, j, k;
            if (p_42)
            { 
                uint64_t l_775 = 0UL;
                int32_t l_779 = (-6L);
                int32_t l_783 = 0xBBF4B3D9L;
                int32_t l_785 = 0x5BE0B592L;
                int32_t l_794 = 0xAFC2234EL;
                int32_t l_796[5][7][4] = {{{0xA7D31326L,0x80B6A807L,0xFB86CF9EL,(-4L)},{(-5L),0L,(-1L),0x32A04DE1L},{0L,(-6L),0L,0L},{0x9B3385A7L,(-10L),0L,1L},{0L,(-5L),0L,6L},{0x0FAFD04AL,0x9B3385A7L,(-5L),(-1L)},{9L,(-1L),0L,0x9B3385A7L}},{{(-4L),6L,0L,9L},{9L,0x5D1F5386L,(-5L),1L},{0x0FAFD04AL,0xA7D31326L,0L,(-9L)},{0L,(-9L),0L,0x5D1F5386L},{0x9B3385A7L,(-4L),0L,0L},{0L,0L,(-1L),0xA7D31326L},{(-5L),6L,0xFB86CF9EL,0L}},{{0xA7D31326L,1L,0x32A04DE1L,0xFB86CF9EL},{(-1L),1L,6L,0L},{1L,6L,(-4L),0xA7D31326L},{0xDD41EDF5L,0L,(-6L),0L},{0x32A04DE1L,(-4L),1L,0x5D1F5386L},{(-6L),(-9L),0x0FAFD04AL,(-9L)},{0xFB86CF9EL,0xA7D31326L,0x5D1F5386L,1L}},{{(-1L),0x5D1F5386L,(-10L),(-4L)},{(-4L),(-5L),0xA7D31326L,(-9L)},{(-4L),6L,1L,0L},{(-1L),(-9L),0x4D4C971EL,6L},{(-2L),0x32A04DE1L,(-10L),0L},{0x80B6A807L,1L,0L,0L},{(-6L),0x80B6A807L,0x80B6A807L,(-6L)}},{{0x5D1F5386L,0xDD41EDF5L,0L,0x9B3385A7L},{1L,0x0FAFD04AL,(-5L),0xFB86CF9EL},{0L,0L,(-6L),0xFB86CF9EL},{(-1L),0x0FAFD04AL,(-2L),0x9B3385A7L},{0x32A04DE1L,0xDD41EDF5L,0L,(-6L)},{0L,0x80B6A807L,0L,0L},{(-9L),1L,0xDD41EDF5L,0L}}};
                int8_t l_806[4];
                int32_t **l_811[5][4] = {{&g_219,(void*)0,&l_768,&l_768},{&g_219,(void*)0,(void*)0,&g_219},{(void*)0,&g_219,&g_219,&g_219},{(void*)0,&g_219,(void*)0,&l_768},{&g_219,&g_219,&l_768,&l_768}};
                int16_t *l_817 = &g_818;
                uint64_t *l_819 = &g_49;
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_806[i] = 0x3EL;
                for (p_41 = 0; (p_41 <= 0); p_41 += 1)
                { 
                    int32_t *l_772[7][7] = {{&g_178,&l_731,&g_178,&g_178,&l_732[3][0],&l_732[3][0],&l_732[3][0]},{&l_732[6][0],&l_732[5][0],&l_732[6][0],&l_732[5][0],&l_732[6][0],(void*)0,&l_732[6][0]},{&l_732[3][0],&l_731,&l_731,&g_178,&l_731,&g_178,&l_731},{&l_732[6][0],&l_732[6][0],&l_732[6][0],&l_732[6][0],&l_732[1][0],&l_731,&g_178},{&l_732[3][0],&g_178,&l_732[6][0],&l_732[6][0],&g_178,&l_732[3][0],&l_731},{&l_732[6][0],&l_732[6][0],&l_732[5][0],(void*)0,&l_732[1][0],&l_732[1][0],(void*)0},{&g_178,&l_732[6][0],&g_178,&l_732[3][0],&l_731,&g_178,&l_732[3][0]}};
                    int i, j;
                    if (l_771)
                        break;
                    l_775++;
                }
                for (g_47 = 0; (g_47 >= 0); g_47 -= 1)
                { 
                    int32_t *l_778 = &g_178;
                    int32_t *l_780 = (void*)0;
                    int32_t *l_781 = (void*)0;
                    int32_t *l_782 = &l_774;
                    int32_t l_784 = 0x78B1BE91L;
                    int32_t *l_786 = &l_732[3][0];
                    int32_t *l_787 = &l_779;
                    int32_t *l_788 = &l_732[6][0];
                    int32_t *l_789 = &l_732[6][0];
                    int32_t *l_790 = &l_779;
                    int32_t *l_791 = &l_783;
                    int32_t *l_792 = &l_779;
                    int32_t *l_793[5];
                    uint16_t l_808 = 0xF5ECL;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_793[i] = &l_774;
                    l_808++;
                }
                l_768 = &l_798[0][2][0];
                if ((safe_sub_func_int8_t_s_s(g_156, ((safe_lshift_func_uint16_t_u_s(l_816, ((*l_817) = ((*g_424) = 0L)))) == ((++(*l_819)) != (~65528UL))))))
                { 
                    int8_t l_827 = 5L;
                    int64_t *l_828 = &l_771;
                    uint32_t l_847 = 4294967289UL;
                    int32_t **l_849 = &g_219;
                    int32_t ***l_851 = &l_811[2][3];
                    (*l_768) |= (safe_div_func_int8_t_s_s(0xF7L, (l_805[3][0][4] ^ (((void*)0 != &l_819) <= ((*l_828) = (safe_add_func_uint16_t_u_u(l_827, 0UL)))))));
                    if (p_42)
                        goto lbl_829;
                    if (p_40)
                        continue;
                    (*l_768) = (0x15ADE6FDF1FB5AF6LL & ((+(safe_sub_func_int16_t_s_s(((*l_817) |= (*g_424)), (((safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s(((~(safe_add_func_int64_t_s_s(((0x1751983CL > (((safe_lshift_func_uint16_t_u_u((*g_350), 8)) <= l_844[4]) == (l_844[4] <= (safe_div_func_uint8_t_u_u((0xED39L <= 0x1816L), l_847))))) > l_805[3][0][4]), (-10L)))) != 0x06E0C900L), 0x19L)), p_41)) > p_41) == p_41)))) > l_848));
                    l_844[0] = ((l_850 = l_849) == ((*l_851) = l_849));
                }
                else
                { 
                    int8_t l_854 = (-1L);
                    (*l_768) |= (255UL && p_39);
                    if (l_852[2][4])
                        continue;
                    if (l_853)
                        continue;
                    if (l_854)
                        continue;
                    (*l_768) |= 0xD131D101L;
                }
                l_732[5][0] &= ((+(*g_424)) || ((l_805[3][1][0] = (g_94[0][1][0] |= (((((safe_add_func_uint8_t_u_u(((l_858 == (g_859 = (void*)0)) != (18446744073709551615UL && (g_153[0] = ((*l_768) = (g_862 != (void*)0))))), (safe_add_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((p_39 = ((****l_766) |= ((p_40 | p_40) > g_156))), (*g_424))), 0x46AAL)))) , &g_513) == l_868) > p_41) || l_801))) , p_39));
            }
            else
            { 
                int32_t **l_870 = &g_219;
                (*l_870) = &l_799;
                return l_871;
            }
            l_873 = &l_801;
            (*l_768) |= (safe_div_func_int8_t_s_s(p_42, (0x05L & ((p_39 == 0xD8A4L) , (!(((*l_873) != ((safe_lshift_func_uint16_t_u_u(p_39, 1)) > (p_39 < g_154))) >= 1UL))))));
            if ((safe_div_func_int16_t_s_s(((((safe_lshift_func_uint16_t_u_u(((+(safe_mod_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((p_40 > ((*l_891) = (0L && ((*g_424) = (&g_513 != l_888))))), 0xC1CDL)), g_818))) | (l_892 != (void*)0)), 15)) , l_768) == (void*)0) && 0xD9L), (*l_768))))
            { 
                uint64_t * const *l_900 = (void*)0;
                uint64_t ***l_903 = &l_901;
                int32_t *l_906[4][3][1] = {{{&l_799},{&l_803},{&l_803}},{{&l_799},{&l_803},{&l_803}},{{&l_799},{&l_803},{&l_803}},{{&l_799},{&l_803},{&l_803}}};
                int i, j, k;
                if ((((safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(253UL, p_41)), (safe_div_func_uint8_t_u_u(g_94[3][0][0], ((l_900 == ((*l_903) = l_901)) && ((****g_862)++)))))) , (*l_873)) != 0xAE5BL))
                { 
                    l_906[3][0][0] = &l_774;
                    if (p_42)
                        goto lbl_1077;
                    return l_907;
                }
                else
                { 
                    uint16_t l_908[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_908[i] = 0xACC6L;
                    if ((*l_768))
                        break;
                    if (g_154)
                        goto lbl_829;
                    --l_908[1];
                }
                (*l_768) = (l_911 == (**l_766));
            }
            else
            { 
                int8_t l_932[3];
                int32_t l_933 = 0xBF1E5C64L;
                int32_t l_934 = 0xC756B6A5L;
                int32_t l_935 = 1L;
                int32_t l_938 = (-1L);
                int32_t l_939 = 0x8269EA02L;
                int32_t l_941 = 0x568A91DAL;
                int8_t l_942[7][3] = {{0x62L,1L,0x62L},{0x64L,(-10L),0x64L},{0x62L,1L,0x62L},{0x64L,(-10L),0x64L},{0x62L,1L,0x62L},{0x64L,(-10L),0x64L},{0x62L,1L,0x62L}};
                int32_t l_943[6][1];
                uint16_t l_948 = 0xA28EL;
                int32_t *l_954 = (void*)0;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_932[i] = (-1L);
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_943[i][j] = 7L;
                }
                for (g_154 = (-21); (g_154 != 28); g_154++)
                { 
                    uint64_t l_930 = 0xD1187A720DD06BBALL;
                    int32_t l_931 = 0x86BED9E5L;
                    int32_t l_936 = 1L;
                    int32_t l_937 = 2L;
                    int32_t l_940 = 0x68DE5A34L;
                    int32_t l_944 = 0xB74A89C4L;
                    int32_t l_945 = 0x6880ADE6L;
                    int32_t l_946 = (-1L);
                    int32_t l_947 = (-8L);
                    (*l_768) = (((*l_873) = ((-1L) | ((*l_891) = p_41))) < (((safe_add_func_int16_t_s_s((g_918 , ((void*)0 == l_919)), (-1L))) && (p_39 > p_41)) == g_108));
                    l_930 |= ((*l_873) = ((safe_unary_minus_func_int64_t_s((safe_sub_func_uint64_t_u_u((((((((*l_893) = ((((+(safe_lshift_func_uint16_t_u_u(p_40, 5))) | ((*g_424) &= p_40)) | ((-6L) <= ((((*l_768) = (p_40 >= (safe_lshift_func_int8_t_s_u(9L, g_6[0])))) , (g_6[0] < g_178)) < 0L))) || 0x59C769DA8F803C4DLL)) == g_818) , p_41) == p_42) | 0x9025BA5FL) || 7L), 3L)))) <= 0x85L));
                    (*l_768) = p_40;
                    l_948++;
                }
                for (g_611 = 0; (g_611 <= (-29)); g_611 = safe_sub_func_int8_t_s_s(g_611, 9))
                { 
                    int32_t *l_953[3][1][5];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 5; k++)
                                l_953[i][j][k] = &l_943[2][0];
                        }
                    }
                    if (g_646)
                        goto lbl_829;
                    l_953[2][0][1] = l_953[0][0][0];
                    (*l_768) = 1L;
                }
                (*l_768) = p_39;
                l_954 = (void*)0;
            }
            return p_41;
        }
        l_959[2]--;
        if (((*l_956) ^= l_962))
        { 
            const int32_t l_1004 = 2L;
            int32_t l_1005 = (-4L);
            int32_t l_1008 = 1L;
lbl_983:
            for (g_156 = 0; (g_156 > 27); g_156 = safe_add_func_uint16_t_u_u(g_156, 9))
            { 
                (*l_955) = p_40;
                if (l_742)
                    goto lbl_965;
                for (g_49 = 0; (g_49 >= 43); g_49 = safe_add_func_uint32_t_u_u(g_49, 8))
                { 
                    int8_t l_968[7][5][3] = {{{0xEFL,1L,1L},{1L,0L,1L},{8L,0x98L,1L},{0L,1L,0xD0L},{0x64L,0x98L,0xEFL}},{{0xD0L,0L,0x86L},{0x64L,1L,0x64L},{0L,1L,0x86L},{8L,0xB0L,0xEFL},{1L,1L,0xD0L}},{{0xEFL,1L,1L},{1L,0L,0x1EL},{0L,0x64L,1L},{0x06L,0xD0L,(-8L)},{(-5L),0x64L,0x2EL}},{{(-8L),0L,0xE4L},{(-5L),8L,(-5L)},{0x06L,1L,0xE4L},{0L,0xEFL,0x2EL},{0x1EL,1L,(-8L)}},{{0x2EL,8L,1L},{0x1EL,0L,0x1EL},{0L,0x64L,1L},{0x06L,0xD0L,(-8L)},{(-5L),0x64L,0x2EL}},{{(-8L),0L,0xE4L},{(-5L),8L,(-5L)},{0x06L,1L,0xE4L},{0L,0xEFL,0x2EL},{0x1EL,1L,(-8L)}},{{0x2EL,8L,1L},{0x1EL,0L,0x1EL},{0L,0x64L,1L},{0x06L,0xD0L,(-8L)},{(-5L),0x64L,0x2EL}}};
                    uint32_t ***l_979 = &g_165;
                    int i, j, k;
                    (*l_956) = ((l_968[5][3][2] , (safe_mul_func_int8_t_s_s(g_49, (safe_lshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((0x0AL != ((((safe_div_func_uint64_t_u_u(p_39, 0x7C4D9A9C2DF08F1DLL)) , &g_166) == ((*l_979) = &g_166)) >= p_39)) >= 0x0BL), 0x368AL)), 0x0944L)), 3))))) > p_41);
                }
                (*l_956) = (safe_sub_func_int32_t_s_s((*l_955), (*l_955)));
                if (g_982)
                    break;
                if (l_795)
                    goto lbl_983;
            }
            if ((g_171 & (safe_sub_func_int16_t_s_s(((*l_956) >= g_153[3]), 6L))))
            { 
                int32_t *l_991 = &l_798[3][1][1];
                for (g_646 = 0; (g_646 < 48); g_646 = safe_add_func_int32_t_s_s(g_646, 8))
                { 
                    int32_t *l_988 = &l_774;
                    int32_t **l_990 = (void*)0;
                    l_988 = l_988;
                    (*l_955) &= l_989;
                    l_956 = (void*)0;
                    l_991 = (l_988 = l_988);
                }
            }
            else
            { 
                uint64_t l_1003[4][4] = {{0x127F0DB71505E2C2LL,18446744073709551611UL,18446744073709551611UL,0x127F0DB71505E2C2LL},{18446744073709551611UL,0x127F0DB71505E2C2LL,18446744073709551611UL,0x993BD8F71133B107LL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,0x3468E95179232C12LL},{0x127F0DB71505E2C2LL,0x993BD8F71133B107LL,0x3468E95179232C12LL,0x3468E95179232C12LL}};
                int32_t l_1006 = 0L;
                int32_t l_1007[5] = {0x98765A93L,0x98765A93L,0x98765A93L,0x98765A93L,0x98765A93L};
                int i, j;
                for (p_41 = 0; (p_41 <= 3); p_41 += 1)
                { 
                    (*l_956) = (p_41 != p_42);
                    l_1006 ^= (safe_div_func_int16_t_s_s(((~p_41) , ((*l_956) == (((void*)0 == g_859) != (safe_div_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(0xE9L, ((((*l_768) |= 0x40361176L) > (l_1005 = ((safe_div_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u(p_40, l_1003[3][2])) || g_104), l_1003[3][2])) == l_1004))) ^ p_40))) >= 0x75L), (*g_424)))))), 1UL));
                }
                --l_1009;
                return p_41;
            }
            return p_42;
        }
        else
        { 
            uint64_t l_1020 = 9UL;
            int8_t *l_1025 = &l_718;
            uint32_t **l_1028[2];
            int32_t l_1030 = 0x0A160E64L;
            int64_t l_1031 = 7L;
            int64_t *l_1032 = &l_871;
            int32_t l_1033[1][1][7] = {{{0x12291AB5L,0x12291AB5L,0x12291AB5L,0x12291AB5L,0x12291AB5L,0x12291AB5L,0x12291AB5L}}};
            const uint32_t *** const l_1055 = (void*)0;
            int32_t *l_1061 = &l_1033[0][0][5];
            int16_t **l_1075 = &g_424;
            const int16_t *l_1076 = (void*)0;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1028[i] = &g_166;
            (*l_768) = (safe_add_func_int32_t_s_s(0x79A55400L, (((l_1014 < (+6L)) >= (safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((l_1020 ^ (l_1033[0][0][5] = ((safe_sub_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((*l_1032) = ((l_1030 &= (((*l_1025) &= p_40) , ((safe_mod_func_uint8_t_u_u((((g_918 &= (&g_166 == l_1028[0])) , g_111) , 0xB1L), p_41)) < l_1029))) <= l_1031)) != p_42), 65531UL)), g_703)) ^ 0x3135L))) , p_39) , (-1L)), l_1031)), l_1034))) , l_1031)));
            if (((0xD52AL <= 0x7116L) && (*g_424)))
            { 
                const int64_t *l_1041 = (void*)0;
                int32_t l_1046 = 0xDB7247D6L;
                uint64_t l_1057 = 1UL;
                uint32_t ***l_1070 = &g_514;
                if ((safe_div_func_uint64_t_u_u((0x4772L && (*l_956)), (safe_lshift_func_uint16_t_u_u((g_1039 != &g_1040), 12)))))
                { 
                    (*l_955) = ((l_1041 != ((safe_sub_func_int8_t_s_s(((g_1044[0][2][1] <= ((l_1045 > (((((*l_768) = 0xAC07A82DL) == (g_108 |= 0xE1E0F82CL)) , &g_1040) != (void*)0)) , 8UL)) == (****g_862)), 2UL)) , &g_214)) , p_41);
                    (*l_768) = (65535UL && (l_1046 = l_1020));
                    return l_1020;
                }
                else
                { 
                    int32_t *l_1059 = (void*)0;
                    int32_t **l_1060[2][1];
                    uint32_t ****l_1069 = &l_1068;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1060[i][j] = (void*)0;
                    }
                    (*l_768) |= (safe_add_func_int16_t_s_s((&g_153[3] == l_1049), (p_41 , ((safe_add_func_uint8_t_u_u(((p_39 = (((safe_mod_func_int64_t_s_s(((~((l_1020 != ((****l_766) &= ((void*)0 != l_1055))) > g_108)) > l_1056), l_1057)) , l_1058) == (void*)0)) ^ (*g_424)), g_171)) & 0x5286DCA343B9B4CDLL))));
                    l_1061 = l_1059;
                    (*l_768) |= (safe_mul_func_uint8_t_u_u(p_41, (safe_mul_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(l_1057, (((*l_1069) = l_1068) == l_1070))) , (p_42 >= 0x4276L)), (g_918 |= ((!p_39) > 0x6694BFEBL))))));
                }
            }
            else
            { 
                int32_t *l_1072 = (void*)0;
                for (g_484 = 0; (g_484 <= 2); g_484 += 1)
                { 
                    int32_t **l_1073 = &l_957[4];
                    (*l_1073) = l_1072;
                    if (p_41)
                        continue;
                    (*l_1073) = l_1074;
                    (*l_1073) = (void*)0;
                    return p_41;
                }
                (*l_1074) = p_40;
                l_768 = &l_795;
            }
            l_1033[0][0][5] &= (((*l_1075) = &g_66) == l_1076);
        }
    }
    (*l_1080) = g_1078;
    return p_40;
}



static uint16_t  func_43(uint32_t  p_44, uint32_t  p_45, const uint32_t  p_46)
{ 
    uint16_t **l_479 = (void*)0;
    int32_t l_480 = (-1L);
    int32_t *l_490 = (void*)0;
    uint32_t **l_511 = (void*)0;
    uint32_t ***l_510 = &l_511;
    int32_t l_550 = 0x15B81EB2L;
    uint64_t l_593 = 0x1605E5CB598455E5LL;
    int32_t l_610 = 8L;
    int32_t l_701[7][5][3] = {{{0xFEAF855BL,0x7D44E342L,0xFEAF855BL},{0x0A241160L,(-1L),0xEDA10516L},{1L,8L,(-1L)},{(-1L),0x37188999L,0L},{0x37188999L,0x4A203EE0L,2L}},{{(-1L),7L,0xFEAF855BL},{1L,0L,0xB909BB94L},{0x0A241160L,8L,0x14133CB6L},{0xFEAF855BL,0x14133CB6L,0x14133CB6L},{0x37188999L,0xD25B76F8L,0xB909BB94L}},{{1L,(-1L),0xFEAF855BL},{(-1L),0x0C2043F2L,2L},{8L,8L,0L},{2L,0x0C2043F2L,(-1L)},{0x37188999L,(-1L),0xEDA10516L}},{{0x84236053L,0xD25B76F8L,0xFEAF855BL},{8L,0x14133CB6L,(-1L)},{8L,8L,0x37188999L},{0x84236053L,0L,0x0C2043F2L},{0x37188999L,7L,0xBD2A8BF4L}},{{2L,0x4A203EE0L,0xFEAF855BL},{8L,0x37188999L,0xBD2A8BF4L},{(-1L),8L,0x0C2043F2L},{1L,(-1L),0x37188999L},{0x37188999L,0x7D44E342L,(-1L)}},{{0xFEAF855BL,0x7D44E342L,0xFEAF855BL},{0x0A241160L,(-1L),0xEDA10516L},{1L,8L,(-1L)},{(-1L),0x37188999L,0L},{0x37188999L,0x4A203EE0L,2L}},{{(-1L),7L,0xFEAF855BL},{0x14133CB6L,1L,7L},{(-1L),0x37188999L,0xFEAF855BL},{2L,0xFEAF855BL,0xFEAF855BL},{2L,0x0A241160L,7L}}};
    int32_t l_713 = (-9L);
    uint16_t l_714[2][5] = {{65530UL,0xC3ECL,65530UL,65535UL,65535UL},{65530UL,0xC3ECL,65530UL,65535UL,65535UL}};
    int i, j, k;
    if ((((l_479 != (l_480 , &g_350)) <= l_480) != p_46))
    { 
        uint32_t l_481 = 0x8DDB5E0FL;
        int32_t **l_489 = &g_219;
        int32_t *l_491 = &g_178;
        int32_t *l_492[5];
        uint32_t l_495[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
        int i;
        for (i = 0; i < 5; i++)
            l_492[i] = &g_178;
        l_495[4] = (l_481 ^ (((*g_350) = (p_45 | (safe_rshift_func_int8_t_s_s(0L, (g_484 | (safe_div_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((((((((l_490 = &l_480) == (l_492[1] = l_491)) >= (((safe_div_func_int32_t_s_s(((p_46 || p_45) | 0xBEL), 6UL)) || 0xD78BL) && 0x5CD7L)) , g_66) && (*l_491)) & (*l_491)) >= (*g_424)) || g_171), 7)) > 0UL), g_66))))))) != (*l_491)));
    }
    else
    { 
        uint8_t l_501 = 0x34L;
        int32_t * const l_521 = (void*)0;
        uint64_t l_547 = 18446744073709551615UL;
        int32_t l_612 = 0x8FFCB251L;
        int32_t **l_656 = &l_490;
        int32_t ***l_655 = &l_656;
        uint16_t l_670 = 0x1FEFL;
        uint32_t ** const l_686 = &g_515;
        int32_t l_694 = 0L;
        int32_t l_695 = 0x11498A4AL;
        int32_t l_696 = 4L;
        int32_t l_697 = (-1L);
        int32_t l_698 = 0xC689F353L;
        int32_t l_699 = 0x9D9321D2L;
        int32_t l_702[6];
        int32_t *l_707 = &g_178;
        int32_t *l_708 = &l_702[4];
        int32_t *l_709 = &l_612;
        int32_t *l_710 = (void*)0;
        int32_t *l_711 = (void*)0;
        int32_t *l_712[5][5][2] = {{{(void*)0,(void*)0},{(void*)0,&l_702[0]},{&l_702[3],&l_702[0]},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{&l_702[0],&l_702[3]},{&l_702[0],(void*)0},{(void*)0,(void*)0},{(void*)0,&l_702[0]},{&l_702[3],&l_702[0]}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{&l_702[0],&l_702[3]},{&l_702[0],(void*)0},{(void*)0,(void*)0}},{{(void*)0,&l_702[0]},{&l_702[3],&l_702[0]},{(void*)0,(void*)0},{(void*)0,(void*)0},{&l_702[0],&l_702[3]}},{{&l_702[0],(void*)0},{(void*)0,(void*)0},{(void*)0,&l_702[0]},{&l_702[3],&l_702[0]},{(void*)0,(void*)0}}};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_702[i] = 0x5F21AB42L;
        if (l_480)
        { 
lbl_650:
            for (g_178 = 2; (g_178 >= 0); g_178 -= 1)
            { 
                uint16_t ***l_496 = &g_349[2];
                int i;
                (*l_496) = g_349[g_178];
            }
        }
        else
        { 
            int32_t *l_500[7] = {&g_178,&g_178,&g_178,&g_178,&g_178,&g_178,&g_178};
            int32_t **l_522 = (void*)0;
            int32_t **l_523 = &l_490;
            int8_t *l_528[7] = {&g_156,&g_156,&g_156,&g_156,&g_156,&g_156,&g_156};
            int32_t l_529 = 2L;
            int64_t l_601[3][6][2] = {{{0x7396FE5B10794784LL,(-4L)},{0L,(-4L)},{0x7396FE5B10794784LL,0L},{(-7L),(-7L)},{(-7L),0L},{0x7396FE5B10794784LL,(-4L)}},{{0L,(-4L)},{0x7396FE5B10794784LL,0L},{(-7L),(-7L)},{(-7L),0L},{0x7396FE5B10794784LL,(-4L)},{0L,(-4L)}},{{0x7396FE5B10794784LL,0L},{(-7L),(-7L)},{(-7L),0L},{0x7396FE5B10794784LL,(-4L)},{0L,(-4L)},{0x7396FE5B10794784LL,0L}}};
            int i, j, k;
            for (g_171 = 0; (g_171 != 12); g_171++)
            { 
                int32_t *l_499[1];
                const int32_t l_518[3] = {0x13BDC996L,0x13BDC996L,0x13BDC996L};
                int i;
                for (i = 0; i < 1; i++)
                    l_499[i] = &l_480;
                l_500[6] = l_499[0];
                for (g_111 = 0; (g_111 <= 0); g_111 += 1)
                { 
                    int32_t **l_502 = &g_219;
                    uint8_t *l_505 = &l_501;
                    uint32_t ****l_512 = &l_510;
                    l_501 ^= p_45;
                    (*l_502) = &l_480;
                    (**l_502) = ((((*l_505) &= (safe_lshift_func_uint16_t_u_u((0x06A9L & p_46), (*g_350)))) , (safe_add_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(((*l_505) = ((((((*l_512) = l_510) == g_513) >= p_45) , ((safe_sub_func_int32_t_s_s(((**l_502) < p_46), p_45)) , l_518[0])) && 1UL)), g_153[0])), p_45))) || 0x1FL);
                }
            }
            if ((l_480 = (safe_mod_func_uint32_t_u_u(((p_45 != 0UL) , ((l_480 >= (l_521 == ((*l_523) = (p_46 , &l_480)))) && ((l_529 = (safe_div_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(18446744073709551614UL, (-1L))), p_46))) , p_45))), 1UL))))
            { 
                const uint32_t l_549 = 0xE18FC390L;
                int32_t l_571 = (-1L);
                for (g_484 = 0; (g_484 >= 33); g_484 = safe_add_func_int32_t_s_s(g_484, 3))
                { 
                    uint32_t ****l_536 = &l_510;
                    uint32_t *****l_537 = &l_536;
                    int32_t l_542 = 0L;
                    uint8_t *l_548 = &g_171;
                    uint32_t l_551 = 0x39A8504BL;
                    int32_t *l_558 = &g_154;
                    l_551 &= ((*l_490) = (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((0x0EL < (&l_510 != ((*l_537) = l_536))), (g_156 &= (l_542 = (safe_sub_func_uint64_t_u_u((((void*)0 == &g_165) ^ ((safe_sub_func_uint64_t_u_u((((l_542 && (((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(((*l_548) &= ((l_521 != l_490) > l_547)), l_549)) , g_94[2][1][0]), p_44)) , p_45) , g_49)) ^ p_46) > 0L), l_550)) , (**l_523))), p_46)))))), g_111)));
                    (*l_490) ^= (safe_div_func_uint8_t_u_u((9L > (((safe_add_func_int32_t_s_s(((safe_div_func_uint64_t_u_u(((((*l_558) |= g_49) , ((g_6[0] >= ((safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(((--(*g_350)) >= 65529UL), ((((void*)0 == &l_490) & ((safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(g_60[3][0][2], 0x16DECFF41DE32367LL)), (*g_424))) >= g_47), 12)) , g_60[3][0][5])) , g_47))) == p_46), p_45)) ^ 0L)) & l_549)) <= 9UL), p_46)) == p_45), p_44)) | p_45) != p_46)), 250UL));
                    if (l_551)
                        break;
                    if (p_45)
                        continue;
                    l_571 ^= (**l_523);
                }
            }
            else
            { 
                uint8_t l_577 = 0x68L;
                int32_t l_590 = 1L;
                if (p_44)
                { 
                    int32_t l_572 = 0x4CE9CE2CL;
                    l_572 = 0xE53D1285L;
                    return p_46;
                }
                else
                { 
                    uint8_t *l_585 = &g_484;
                    uint64_t *l_586 = (void*)0;
                    uint64_t *l_587 = &l_547;
                    uint64_t *l_591 = (void*)0;
                    uint64_t *l_592 = &g_49;
                    const int32_t l_598 = (-1L);
                    (*l_490) = ((safe_rshift_func_uint8_t_u_s((safe_add_func_int64_t_s_s(l_577, ((g_153[2]--) == ((*l_592) &= (((safe_div_func_int64_t_s_s(((((safe_lshift_func_uint8_t_u_u(((!g_60[2][0][4]) , (((((*l_585) = p_44) || (l_590 = (((*l_587) = 0x84D61302B3071D63LL) && (p_44 > (0x7EL == (safe_lshift_func_uint8_t_u_u(p_46, 6))))))) ^ g_94[3][4][0]) || p_46)), g_60[5][0][5])) , p_44) != 0x517E2926L) , (-1L)), p_45)) < (*g_350)) , 1UL))))), 0)) | g_66);
                    l_612 |= ((l_593 , (safe_sub_func_int64_t_s_s(((0x97L & (((**l_523) = (safe_rshift_func_uint8_t_u_u(l_598, 4))) > (safe_add_func_uint16_t_u_u(((l_601[0][3][0] , (((*g_350) && (!((safe_unary_minus_func_int8_t_s(((safe_mod_func_int16_t_s_s(l_598, ((*g_350)--))) <= (safe_sub_func_int8_t_s_s(l_598, 0xF2L))))) >= l_577))) , l_610)) | g_153[0]), l_598)))) & g_611), (-10L)))) > g_151);
                    g_616 = (((safe_rshift_func_int16_t_s_s((*g_424), 7)) > ((&l_550 != ((*l_523) = &l_590)) , 1UL)) , ((!l_598) ^ (((p_44 < (p_45 && l_598)) , 0UL) , g_178)));
                    l_550 &= ((((*l_587) = p_45) | (**l_523)) , (safe_add_func_int8_t_s_s(0x50L, (g_156 |= 2L))));
                    return p_44;
                }
            }
        }
        for (g_47 = 15; (g_47 > 11); g_47--)
        { 
            uint8_t *l_626 = &g_484;
            int32_t l_629[5][4] = {{0x2FA29A35L,0x198B583EL,0x2FA29A35L,(-3L)},{0x97DB0CC6L,0x198B583EL,6L,6L},{0x198B583EL,0x9CD06A84L,0x9CD06A84L,0x198B583EL},{0x2FA29A35L,6L,0x9CD06A84L,(-3L)},{0x198B583EL,0x97DB0CC6L,6L,0x97DB0CC6L}};
            int64_t *l_640[4][7][5] = {{{&g_214,&g_214,(void*)0,&g_214,&g_214},{(void*)0,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,(void*)0,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,(void*)0,&g_214}},{{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{(void*)0,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,(void*)0},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,(void*)0,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214}},{{(void*)0,&g_214,(void*)0,(void*)0,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,(void*)0,&g_214,(void*)0},{(void*)0,(void*)0,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{(void*)0,(void*)0,(void*)0,&g_214,&g_214}},{{&g_214,&g_214,&g_214,(void*)0,&g_214},{&g_214,&g_214,&g_214,(void*)0,&g_214},{&g_214,(void*)0,&g_214,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214},{(void*)0,&g_214,&g_214,&g_214,&g_214},{&g_214,&g_214,(void*)0,&g_214,&g_214},{&g_214,&g_214,&g_214,&g_214,&g_214}}};
            int8_t *l_647 = (void*)0;
            int8_t *l_648 = &g_156;
            int32_t *l_649 = &g_178;
            int32_t * const *l_658 = &l_649;
            int32_t * const **l_657 = &l_658;
            int32_t * const ***l_659 = &l_657;
            uint32_t *l_660 = &g_94[2][3][0];
            int8_t l_668 = 0x51L;
            uint64_t *l_669[3];
            uint32_t **l_681[2][2][5];
            uint32_t l_704 = 0x05FF53C0L;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_669[i] = (void*)0;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_681[i][j][k] = &g_515;
                }
            }
            if (p_44)
                break;
            (*l_649) ^= ((!(safe_sub_func_uint32_t_u_u((l_629[3][3] = ((g_616--) & (++(*l_626)))), (safe_div_func_uint8_t_u_u(((0x7EL <= g_154) & ((*l_648) = ((0x97DFL != ((safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u(((((((g_214 |= p_44) < ((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s((0UL <= g_104), g_645)), 0xFAL)) == 0L)) && (*g_350)) , 0x5A0F6E1B43BD7CD7LL) ^ 18446744073709551613UL) != 0x688BD7B9L), (*g_424))), p_44)), 0xF6EEE67FL)) && p_44)) > g_646))), g_104))))) , l_629[3][3]);
            if (g_111)
                goto lbl_650;
            if ((safe_lshift_func_int8_t_s_u((-7L), (safe_sub_func_uint32_t_u_u(((*l_660) = (l_655 != ((*l_659) = l_657))), (safe_mod_func_int8_t_s_s((((*g_350) |= 0UL) | ((safe_mul_func_int16_t_s_s((*g_424), ((*l_649) = (((safe_div_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(0UL)), ((g_153[3] = (g_154 || l_668)) | p_45))) | (-5L)) || g_214)))) >= l_670)), (-4L))))))))
            { 
                uint32_t l_671 = 0x7361511FL;
                return l_671;
            }
            else
            { 
                uint32_t **l_680[6] = {&g_515,&g_515,&g_515,&g_515,&g_515,&g_515};
                uint32_t **l_685 = &g_515;
                int32_t l_687 = 0L;
                int32_t l_688 = 0x63F33591L;
                int32_t *l_689 = (void*)0;
                int32_t *l_690 = (void*)0;
                int32_t *l_691 = &l_688;
                int32_t *l_692[4][6];
                int32_t l_693 = 0x5F825DA7L;
                int8_t l_700 = 1L;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_692[i][j] = &l_688;
                }
                if ((((((*l_648) &= g_178) != 0xDBL) , p_45) < 0x6671C8656DC5C98FLL))
                { 
                    return (*g_350);
                }
                else
                { 
                    if (l_501)
                        goto lbl_650;
                }
                for (l_593 = 0; (l_593 != 3); l_593++)
                { 
                    int32_t **l_674 = &l_490;
                    (*l_674) = (**l_657);
                    if (p_46)
                        break;
                    (*l_656) = (*l_674);
                    (**l_656) = (safe_div_func_uint16_t_u_u((!(safe_div_func_int8_t_s_s(p_44, (p_46 ^ (((l_680[1] = (*g_513)) != l_681[1][1][1]) && (+(((safe_mod_func_uint32_t_u_u((((*g_513) = l_685) != l_686), (0x43CDF57EL & p_44))) , g_646) >= (*l_490)))))))), (-1L)));
                }
                if (l_687)
                    continue;
                l_704--;
            }
        }
        l_714[1][3]++;
    }
    l_701[5][4][1] = p_46;
    return (*g_350);
}



static int8_t  func_53(uint64_t  p_54)
{ 
    int32_t l_69 = 0L;
    int32_t l_86[7] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
    const uint32_t *l_103 = &g_104;
    const int32_t *l_115 = &l_69;
    uint32_t *l_170[2][1];
    int32_t *l_220 = &l_86[6];
    int8_t *l_239 = &g_156;
    int8_t l_247 = 0xB1L;
    int32_t *l_292[6] = {&l_69,&l_86[6],&l_86[6],&l_69,&l_86[6],&l_86[6]};
    int8_t l_293 = 1L;
    uint64_t l_294 = 0x901C74AD158495D6LL;
    uint64_t l_301 = 18446744073709551610UL;
    int32_t ****l_319 = (void*)0;
    uint32_t l_371 = 0x27D1308AL;
    uint32_t *l_425 = &g_94[1][3][0];
    uint32_t **l_450 = &l_170[0][0];
    uint32_t ***l_449 = &l_450;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_170[i][j] = &g_60[0][0][3];
    }
    for (p_54 = 5; (p_54 > 51); p_54++)
    { 
        const int32_t l_88 = 0L;
        int16_t *l_91 = &g_66;
        int32_t l_92 = (-9L);
        int32_t l_109[1][2];
        int64_t l_149 = (-1L);
        int32_t l_155 = 0xD52E2DA1L;
        uint32_t *l_174[5][3] = {{&g_94[1][1][0],&g_108,&g_108},{&g_94[0][1][0],(void*)0,(void*)0},{&g_94[1][1][0],&g_108,&g_108},{&g_94[0][1][0],(void*)0,(void*)0},{&g_94[1][1][0],&g_108,&g_108}};
        const int32_t l_213 = 0x18EDF5E4L;
        int32_t **l_224 = (void*)0;
        int32_t ***l_223[3];
        int64_t l_246 = (-5L);
        uint16_t *l_256[6];
        uint64_t l_282[1];
        int32_t *l_287 = &g_154;
        int64_t l_288 = (-8L);
        uint8_t *l_289 = &g_171;
        int8_t l_290 = 1L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_109[i][j] = 0x35E7B049L;
        }
        for (i = 0; i < 3; i++)
            l_223[i] = &l_224;
        for (i = 0; i < 6; i++)
            l_256[i] = &g_111;
        for (i = 0; i < 1; i++)
            l_282[i] = 0x065F32281006DC1CLL;
        if (l_69)
            break;
        if ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((~(!(safe_mul_func_uint8_t_u_u(8UL, 1L)))), (0x0C30F141L || ((safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(0x8D11A6C9L, (l_86[6] < (~l_88)))) & ((((safe_div_func_uint32_t_u_u(0x22BB76E0L, l_88)) , &g_66) == l_91) , (-3L))), 0xDB9DL)), g_66)) & 1L)))), 18446744073709551615UL)), l_92)))
        { 
            const int32_t l_122 = 0L;
            int32_t *l_130 = &l_69;
            int16_t l_182 = 8L;
            int8_t l_211 = 0x9CL;
            int8_t *l_238 = &g_156;
            for (g_47 = 0; (g_47 <= 6); g_47 += 1)
            { 
                uint32_t *l_93 = &g_94[0][1][0];
                int32_t l_100 = 0x0B9F0A6CL;
                uint32_t *l_107 = &g_108;
                uint32_t **l_106 = &l_107;
                uint16_t *l_110 = &g_111;
                uint32_t ***l_167 = &g_165;
                int i;
                if ((l_86[g_47] = ((2UL && (((*l_93) = p_54) & ((((safe_add_func_int16_t_s_s((safe_unary_minus_func_int8_t_s((((safe_rshift_func_uint16_t_u_u(((*l_110) = ((l_100 > (l_109[0][0] = (8L == (p_54 , ((safe_sub_func_int8_t_s_s((((((g_105 = l_103) != ((*l_106) = l_93)) ^ 0x65B0L) & 1L) > g_108), p_54)) | p_54))))) < l_69)), g_108)) > l_86[6]) != 4294967295UL))), 0x8F18L)) <= 0xA6AEL) | p_54) , g_108))) >= g_108)))
                { 
                    const int32_t **l_112 = (void*)0;
                    const int32_t *l_114 = &l_86[g_47];
                    const int32_t **l_113[4][7][3] = {{{&l_114,&l_114,(void*)0},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{(void*)0,(void*)0,(void*)0},{&l_114,(void*)0,&l_114},{&l_114,&l_114,&l_114}},{{(void*)0,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,(void*)0,&l_114},{&l_114,(void*)0,&l_114},{&l_114,&l_114,&l_114}},{{(void*)0,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{&l_114,&l_114,(void*)0},{&l_114,&l_114,&l_114},{&l_114,&l_114,&l_114},{(void*)0,&l_114,&l_114}},{{&l_114,&l_114,&l_114},{&l_114,(void*)0,&l_114},{&l_114,&l_114,(void*)0},{&l_114,(void*)0,&l_114},{(void*)0,&l_114,&l_114},{&l_114,(void*)0,&l_114},{&l_114,&l_114,&l_114}}};
                    int32_t *l_129 = &l_86[6];
                    uint64_t *l_133 = (void*)0;
                    uint64_t **l_146 = &l_133;
                    uint64_t *l_150 = &g_151;
                    uint64_t *l_152[1][5];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_152[i][j] = &g_153[0];
                    }
                    l_115 = g_105;
                    (*l_129) &= (safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(((**l_106) = ((l_122 >= ((void*)0 == g_105)) >= ((((safe_sub_func_uint16_t_u_u(((p_54 , (g_94[0][1][0] & ((safe_div_func_int8_t_s_s(((((--(*l_110)) , (((p_54 <= (0xADL && 0UL)) != g_6[0]) | p_54)) > 0xD3BBE6313C76A600LL) ^ l_122), p_54)) ^ l_100))) >= l_109[0][0]), g_6[0])) , &g_111) == l_91) , g_104))), p_54)), p_54)), p_54));
                    l_130 = &l_100;
                    (*l_129) = (safe_mul_func_uint16_t_u_u(((((l_109[0][0] = (*l_129)) == (l_155 &= ((((g_154 ^= (+(l_92 = ((safe_lshift_func_int8_t_s_u(l_92, 7)) , ((*l_150) = ((((safe_mul_func_int16_t_s_s(g_47, (safe_unary_minus_func_int32_t_s(((safe_rshift_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u((((*l_146) = &p_54) == (((safe_sub_func_uint32_t_u_u((p_54 < g_6[0]), 7L)) ^ 0x5829L) , (void*)0)), (*l_130))) , p_54), 1UL)) >= g_111), 2)) || 2UL))))) && p_54) , 0xE2L) != l_149)))))) ^ 0x3CF1L) > g_6[0]) | 0x45953564L))) || p_54) & p_54), g_60[2][0][3]));
                    g_156 = (-1L);
                }
                else
                { 
                    const int32_t **l_157 = &l_115;
                    (*l_157) = g_105;
                    (*l_157) = g_105;
                    return p_54;
                }
                g_171 |= (safe_sub_func_int32_t_s_s(((((-1L) || (l_86[g_47] &= (((g_66 , ((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((*l_130), ((!(((*l_167) = g_165) != (((safe_lshift_func_uint8_t_u_s(g_154, (((((void*)0 != l_170[0][0]) ^ l_155) & p_54) , l_100))) < l_100) , &g_166))) <= 4294967287UL))), g_151)) || p_54)) > g_108) && g_94[0][1][0]))) , (-1L)) < 0xC4A5L), 0x0F9C02EFL));
                for (g_156 = 8; (g_156 <= (-10)); g_156 = safe_sub_func_int64_t_s_s(g_156, 6))
                { 
                    uint8_t l_177 = 0x32L;
                    int32_t *l_179 = (void*)0;
                    int32_t *l_180 = (void*)0;
                    int32_t *l_181[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_181[i] = &l_86[0];
                    if (g_108)
                        break;
                    l_182 &= (p_54 , ((g_178 = (((((((((void*)0 == l_174[3][1]) || (safe_lshift_func_uint16_t_u_s(((l_177 ^ g_153[2]) >= 1UL), 7))) , l_91) == &g_111) ^ l_155) >= (*l_130)) == g_108) < g_60[6][0][1])) && 0xD2L));
                    return p_54;
                }
            }
            for (l_69 = 0; (l_69 <= 3); l_69 += 1)
            { 
                int32_t *l_183 = &l_92;
                int64_t *l_209 = (void*)0;
                int64_t *l_210 = (void*)0;
                int16_t l_212 = 0xE243L;
                int32_t *l_215 = (void*)0;
                int32_t *l_216 = (void*)0;
                int32_t *l_217 = &g_178;
                int32_t ****l_222[5][6][6] = {{{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]}},{{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]}},{{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]}},{{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]}},{{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[4],&g_221[4],&g_221[6],(void*)0,&g_221[4]},{&g_221[6],(void*)0,&g_221[4],&g_221[5],(void*)0,(void*)0},{&g_221[6],&g_221[0],&g_221[0],(void*)0,&g_221[0],&g_221[0]},{(void*)0,&g_221[0],&g_221[0],&g_221[4],&g_221[0],&g_221[0]},{(void*)0,&g_221[0],&g_221[0],(void*)0,&g_221[0],&g_221[0]}}};
                int i, j, k;
                (*l_217) ^= (((*l_183) |= (-5L)) , (((l_86[6] = ((safe_add_func_uint64_t_u_u((~(safe_lshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((((safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s((g_153[l_69] > (l_211 = (safe_sub_func_int16_t_s_s((safe_mod_func_int16_t_s_s((g_151 , p_54), g_111)), (l_92 && l_149))))), 10)) == 0x27L), 5UL)), l_212)), 0xCAA1AAD41626AC7ALL)) , p_54) != p_54) | l_109[0][0]), 7)), g_66)), 249UL)), p_54)) != l_213), 9))), p_54)) | g_214)) & g_66) != g_156));
                for (l_155 = 3; (l_155 >= 0); l_155 -= 1)
                { 
                    int32_t **l_218[2][7] = {{&l_183,(void*)0,&l_130,&l_130,&l_130,&l_130,(void*)0},{&l_183,(void*)0,&l_130,&l_130,&l_130,&l_130,(void*)0}};
                    int i, j;
                    g_219 = &l_86[(l_69 + 2)];
                    l_220 = &l_86[(l_69 + 1)];
                    (*l_183) &= (*g_219);
                }
                l_223[2] = g_221[0];
            }
            l_69 |= ((~(((*l_220) = ((safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(p_54, 0)), ((safe_lshift_func_uint8_t_u_s(0x55L, (safe_add_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(255UL, (((void*)0 != &p_54) || ((safe_sub_func_int8_t_s_s((0xAF39L > ((((*l_238) ^= g_94[2][4][0]) , (*l_220)) , g_108)), 0UL)) , g_108)))) , 0x8BL), 0L)))) , p_54))) ^ 0L)) || p_54)) < g_171);
            l_220 = &l_86[1];
            return g_94[2][2][0];
        }
        else
        { 
            if (p_54)
                break;
        }
        (*l_220) |= ((((((((void*)0 != &g_221[0]) , g_153[0]) == 0xC7L) == ((void*)0 == l_239)) <= (((((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(p_54, (*l_115))), 3UL)), g_6[0])) >= 7UL) , &l_69) == (void*)0) , 0x84D38300L)) , &l_86[5]) == (void*)0);
        (*l_220) = ((&l_224 == g_221[1]) || (((((l_247 = l_246) < (safe_add_func_uint8_t_u_u(g_151, ((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(p_54, ((++g_111) , (safe_add_func_int16_t_s_s(((*l_115) >= (1L || g_178)), g_6[0]))))) , 4294967295UL), (*l_115))), p_54)) > g_60[2][0][4])))) == 0xC7L) >= g_66) == (*l_115)));
        if (((safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((~3UL), (((safe_unary_minus_func_uint8_t_u((((*l_91) ^= ((safe_mod_func_uint32_t_u_u((*l_220), (safe_mod_func_uint8_t_u_u((+((*l_289) = ((&l_223[2] == &l_223[2]) || ((safe_add_func_int16_t_s_s(((*l_115) < ((safe_lshift_func_int8_t_s_u(((l_282[0]--) < (safe_sub_func_int8_t_s_s(((((*l_287) = (((p_54 && ((g_108 = p_54) <= p_54)) , &g_105) == &l_103)) , p_54) != l_288), g_94[2][2][0]))), g_111)) > 1UL)), 0x15AFL)) <= p_54)))), l_290)))) != 9L)) != 0UL))) , g_171) != 1UL))), g_153[2])), (-1L))), p_54)) < (-9L)))
        { 
            uint32_t l_291 = 4294967286UL;
            l_291 = 0x1012672EL;
        }
        else
        { 
            for (g_214 = 3; (g_214 >= 0); g_214 -= 1)
            { 
                for (g_178 = 0; g_178 < 7; g_178 += 1)
                {
                    g_221[g_178] = &l_224;
                }
            }
            return p_54;
        }
    }
    ++l_294;
    for (l_69 = 1; (l_69 == 23); l_69 = safe_add_func_uint16_t_u_u(l_69, 4))
    { 
        int8_t l_299 = (-4L);
        int32_t l_300[3][7][2] = {{{7L,0xF79B3D01L},{0x1F272451L,0x0020281DL},{0x1F272451L,0xF79B3D01L},{7L,7L},{0xF79B3D01L,0x1F272451L},{0x0020281DL,0x1F272451L},{0xF79B3D01L,7L}},{{7L,0xF79B3D01L},{0x1F272451L,0x0020281DL},{0x1F272451L,0xF79B3D01L},{7L,7L},{0xF79B3D01L,0x1F272451L},{0x0020281DL,0x1F272451L},{0xF79B3D01L,7L}},{{7L,0xF79B3D01L},{0x1F272451L,0x0020281DL},{0x1F272451L,0xF79B3D01L},{7L,7L},{0xF79B3D01L,0x1F272451L},{0x0020281DL,0x1F272451L},{0xF79B3D01L,7L}}};
        uint16_t *l_305 = (void*)0;
        uint16_t **l_304 = &l_305;
        uint16_t *l_307[5] = {&g_111,&g_111,&g_111,&g_111,&g_111};
        uint16_t **l_306 = &l_307[4];
        int32_t l_413 = 0x598AD08AL;
        int32_t l_415 = 1L;
        int32_t l_418 = 0x6B1A0AE1L;
        int32_t l_464 = 0x106C3EFAL;
        int i, j, k;
        for (g_156 = 4; (g_156 >= 1); g_156 -= 1)
        { 
            int i;
            return l_86[(g_156 + 1)];
        }
        l_301--;
        for (g_214 = 2; (g_214 <= 6); g_214 += 1)
        { 
            int i;
            if (l_86[g_214])
                break;
        }
        if ((((*l_306) = ((*l_304) = &g_111)) != &g_111))
        { 
            uint8_t *l_314 = &g_171;
            int16_t *l_317 = &g_66;
            int8_t **l_318 = &l_239;
            int8_t *l_320 = &g_156;
            uint16_t l_353 = 6UL;
            uint32_t **l_356 = &l_170[0][0];
            uint32_t **l_359[6] = {&l_170[0][0],&l_170[1][0],&l_170[0][0],&l_170[0][0],&l_170[1][0],&l_170[0][0]};
            int32_t l_363 = 0xFF6255CBL;
            int32_t l_364 = 1L;
            int32_t l_366 = 9L;
            int32_t l_367 = 5L;
            int8_t l_368 = 0x02L;
            int32_t l_369 = 0xC04D749CL;
            int32_t l_370[1][6][2] = {{{0x0A29E181L,0xA3CEE7E9L},{1L,1L},{1L,0xA3CEE7E9L},{0x0A29E181L,0x11AE2821L},{0xA3CEE7E9L,0x11AE2821L},{0x0A29E181L,0xA3CEE7E9L}}};
            int i, j, k;
            if ((safe_lshift_func_int16_t_s_u(((safe_lshift_func_int16_t_s_u(((p_54 || ((*l_320) = (safe_mul_func_uint8_t_u_u(((*l_314) &= (0x1D4E9A3BL || 4294967293UL)), (((safe_add_func_int16_t_s_s((((*l_317) = p_54) ^ ((((l_300[0][3][0] , ((*l_318) = &g_156)) == ((((*l_220) < g_156) <= 7UL) , &g_156)) , (void*)0) != l_319)), 0x0E20L)) , p_54) <= 0xE3644452L))))) < 0xB4L), g_111)) != l_299), g_178)))
            { 
                uint8_t l_325 = 0x1CL;
                int32_t l_331 = 0xCC66954FL;
                int64_t *l_332 = &g_214;
                uint16_t **l_342 = &l_307[0];
                (*l_220) = ((g_171 |= (+((((safe_unary_minus_func_int8_t_s(g_178)) && 0x777EL) ^ g_156) & 0xDBB700DC5EC50204LL))) && ((((((0UL != (safe_mul_func_uint8_t_u_u(((l_325 = p_54) >= (safe_rshift_func_int16_t_s_u(((((*l_332) &= (~(((safe_add_func_uint64_t_u_u((p_54 != p_54), 4L)) & l_331) & 65535UL))) , (void*)0) != &g_151), 4))), p_54))) < 7UL) && (*l_220)) || p_54) , l_325) > g_60[6][0][1]));
                if ((+(((l_299 && ((safe_lshift_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((p_54 && (safe_rshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s(((l_342 == ((safe_lshift_func_int16_t_s_u((((((safe_lshift_func_uint8_t_u_s(g_60[2][0][0], 2)) == (((safe_div_func_int8_t_s_s(((*l_239) = g_171), (g_108 || ((p_54 > (-2L)) >= l_300[2][1][1])))) , p_54) & l_300[1][3][1])) >= p_54) , l_325) < p_54), 15)) , g_349[2])) <= p_54), 0L)), p_54))), 2)) , 0x5D5551144C929BB9LL) | 0x60BA665CAF6B08F5LL), 7)) , 1UL)) < 0UL) <= 250UL)))
                { 
                    int32_t **l_351 = (void*)0;
                    int32_t **l_352 = &g_219;
                    uint32_t ***l_357 = (void*)0;
                    uint32_t ***l_358 = &l_356;
                    (*l_352) = &l_300[2][1][1];
                    if (p_54)
                        break;
                    (*l_352) = (((l_300[2][6][0] = 4UL) , 65533UL) , &l_300[2][4][0]);
                    l_353--;
                    l_359[5] = ((*l_358) = l_356);
                }
                else
                { 
                    (*l_220) = p_54;
                    (*l_220) |= (safe_add_func_uint32_t_u_u(0x9795CE85L, 0UL));
                }
            }
            else
            { 
                int32_t l_362[4][2][5] = {{{(-1L),9L,1L,0x2A27FE94L,0x62A58C58L},{0xA8D5574EL,0x2A27FE94L,1L,0x731E5027L,0x731E5027L}},{{(-1L),7L,(-1L),1L,(-1L)},{0xF03C69E9L,7L,0x64428E23L,0xA8D5574EL,9L}},{{0x1C18D602L,0x2A27FE94L,0x731E5027L,1L,0xF03C69E9L},{0L,9L,0x64428E23L,9L,0L}},{{0xFADFD0A0L,0xA8D5574EL,(-1L),9L,1L},{0xF40617E7L,0xFADFD0A0L,1L,1L,0xC29AFADBL}}};
                int32_t l_365[6][1] = {{0x13B508CCL},{0xDE3CCF88L},{0x13B508CCL},{0xDE3CCF88L},{0x13B508CCL},{0xDE3CCF88L}};
                int i, j, k;
                --l_371;
                for (l_293 = 0; (l_293 == (-20)); --l_293)
                { 
                    int16_t l_384 = 0x0F8AL;
                    l_365[0][0] = (((((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((((((safe_rshift_func_int8_t_s_s(g_6[0], 5)) , ((safe_sub_func_uint16_t_u_u((l_384 <= l_370[0][3][0]), ((safe_mul_func_uint8_t_u_u(((*l_314) = ((((*g_350) = l_362[0][1][2]) == ((void*)0 == &l_103)) && 0x9CL)), 0xE4L)) < 0x9CL))) < 0x545ED4EA07C80940LL)) , p_54) == l_384) > p_54), 15)), g_108)) , &l_365[4][0]) != &l_300[2][5][1]) , p_54) , l_365[2][0]);
                    if (p_54)
                        break;
                    l_300[2][1][1] ^= p_54;
                    return g_6[0];
                }
                return p_54;
            }
        }
        else
        { 
            int32_t *l_387 = &l_300[2][1][1];
            int32_t **l_388 = &l_220;
            const int8_t l_393 = 0x29L;
            uint32_t *l_412[2];
            uint64_t *l_414 = &l_301;
            uint8_t *l_416 = (void*)0;
            uint8_t *l_417 = &g_171;
            int16_t *l_423 = &g_66;
            int64_t *l_426 = &g_214;
            uint32_t l_432[5][5] = {{18446744073709551609UL,18446744073709551613UL,0x29037137L,18446744073709551613UL,18446744073709551609UL},{0x0124DE15L,18446744073709551606UL,0x0124DE15L,0x0124DE15L,18446744073709551606UL},{18446744073709551609UL,18446744073709551607UL,0x026D4807L,18446744073709551613UL,0x026D4807L},{18446744073709551606UL,18446744073709551606UL,0UL,18446744073709551606UL,18446744073709551606UL},{0x026D4807L,18446744073709551613UL,0x026D4807L,18446744073709551607UL,18446744073709551609UL}};
            int32_t l_453[4];
            int16_t l_461 = 0x3CDDL;
            uint16_t l_467 = 1UL;
            int i, j;
            for (i = 0; i < 2; i++)
                l_412[i] = &g_108;
            for (i = 0; i < 4; i++)
                l_453[i] = (-1L);
            (*l_388) = l_387;
            l_418 ^= (safe_lshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(p_54, l_393)) , (safe_mod_func_uint8_t_u_u(((*l_417) = ((l_415 |= (safe_mul_func_uint8_t_u_u(255UL, (safe_mod_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u(((*l_414) = ((safe_mul_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((l_413 = ((safe_rshift_func_uint8_t_u_u((~((*l_387) = (!p_54))), 5)) | (9L && (p_54 || ((**l_304) = 0x9D8DL))))), 0xA23E7EDBL)) > 1UL), p_54)) , 5UL)), p_54)), p_54)) , (*l_387)) , g_47), p_54))))) > 0xB7DB1FACL)), 0x83L))), p_54));
            if ((safe_div_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((((0xA4D49AD8L != ((((g_424 = l_423) != l_423) | ((*l_426) = (((*l_417) = 0x21L) && ((l_292[4] != ((*g_165) = (l_425 = l_292[1]))) , g_156)))) >= l_418)) > p_54) < l_418), p_54)), p_54)))
            { 
                int32_t *l_431 = &l_415;
                uint32_t **l_448 = &l_170[0][0];
                uint32_t ***l_447 = &l_448;
                int32_t l_451 = 0xCD631A58L;
                int32_t l_454[4][5] = {{0L,0x60B70825L,0x60B70825L,0L,0x60B70825L},{0L,0L,0x7B46B6E0L,0L,0L},{0x60B70825L,0L,0x60B70825L,0x60B70825L,0L},{0L,0x60B70825L,0x60B70825L,0L,0x60B70825L}};
                int i, j;
                for (l_293 = 0; (l_293 != 16); l_293 = safe_add_func_uint16_t_u_u(l_293, 8))
                { 
                    int32_t *l_433 = &l_413;
                    (*l_388) = (((*l_220) != (safe_lshift_func_uint8_t_u_s(g_6[0], 3))) , l_431);
                    if (p_54)
                        continue;
                    if (l_432[0][4])
                        continue;
                    (*l_431) = ((void*)0 == &l_413);
                    l_433 = &l_300[2][1][1];
                }
                if ((*l_431))
                    break;
                (*l_220) &= p_54;
                if ((l_413 ^= ((*l_220) = (((1UL == (safe_lshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((5UL == 0xB9FEL), g_6[0])), 7))) , (safe_unary_minus_func_uint32_t_u((safe_mod_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((((l_447 = (void*)0) != l_449) == 0x7B2767ECL), l_418)) > (*l_115)), g_47)), 1UL)), (*l_431)))))) , p_54))))
                { 
                    return g_104;
                }
                else
                { 
                    int32_t l_452 = 1L;
                    int32_t l_455 = 0x27C3F0ADL;
                    int32_t l_456 = 8L;
                    int32_t l_457 = 0x797D93D1L;
                    int32_t l_458 = 1L;
                    int32_t l_459 = 7L;
                    int32_t l_460 = 2L;
                    int32_t l_462 = 4L;
                    int32_t l_463 = (-1L);
                    int32_t l_465 = (-7L);
                    int32_t l_466[5][7] = {{4L,4L,(-1L),4L,(-2L),4L,(-2L)},{9L,0xA288B95FL,0xA288B95FL,9L,0xA288B95FL,0xA288B95FL,9L},{(-1L),(-2L),(-1L),(-1L),(-2L),(-1L),(-1L)},{9L,9L,(-5L),9L,9L,(-5L),9L},{(-2L),(-1L),(-1L),(-2L),(-1L),(-1L),(-2L)}};
                    int i, j;
                    --l_467;
                    return p_54;
                }
            }
            else
            { 
                uint8_t l_478 = 4UL;
                (*l_387) = (1UL >= (safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u((l_299 ^ 0x1749L), (((*l_417)++) & (((void*)0 != &g_350) <= 1UL)))) || (*l_220)) || g_154), l_478)) == p_54), l_299)));
                return l_478;
            }
        }
    }
    return p_54;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_60[i][j][k], "g_60[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_94[i][j][k], "g_94[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_153[i], "g_153[i]", print_hash_value);

    }
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_484, "g_484", print_hash_value);
    transparent_crc(g_611, "g_611", print_hash_value);
    transparent_crc(g_616, "g_616", print_hash_value);
    transparent_crc(g_645, "g_645", print_hash_value);
    transparent_crc(g_646, "g_646", print_hash_value);
    transparent_crc(g_703, "g_703", print_hash_value);
    transparent_crc(g_717, "g_717", print_hash_value);
    transparent_crc(g_818, "g_818", print_hash_value);
    transparent_crc(g_918, "g_918", print_hash_value);
    transparent_crc(g_982, "g_982", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1044[i][j][k], "g_1044[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1299, "g_1299", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1403[i], "g_1403[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1543[i][j], "g_1543[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1544, "g_1544", print_hash_value);
    transparent_crc(g_1551, "g_1551", print_hash_value);
    transparent_crc(g_1602, "g_1602", print_hash_value);
    transparent_crc(g_1636, "g_1636", print_hash_value);
    transparent_crc(g_1727, "g_1727", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1807[i][j][k], "g_1807[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1834, "g_1834", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
