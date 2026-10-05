// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e245453c.c --- cctest case csmith_e245453c (csmith seed 3796190524)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff3ee7a5 */
/* @exp_ticks 0x2584 */
/* @sim_err 1.71 */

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

// Options:   -s 3796190524 -o /tmp/csmith_gen_297t43gh/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 1L;
static int32_t g_6 = 1L;
static uint8_t g_37 = 255UL;
static int32_t g_39 = 0xB56411D7L;
static int32_t g_58 = 0x9B398EF5L;
static int16_t g_62 = 9L;
static volatile uint32_t g_63 = 0xE13A3A1BL;
static uint8_t *g_74 = &g_37;
static uint8_t *g_75 = &g_37;
static int32_t *g_82[7] = {(void*)0,&g_58,(void*)0,(void*)0,&g_58,(void*)0,(void*)0};
static uint32_t g_91 = 0x4FCBE7CAL;
static uint16_t g_114 = 0UL;
static const int16_t g_149[4][6][4] = {{{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)}},{{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)}},{{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)}},{{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)},{5L,0x6D3BL,(-1L),0x6D3BL},{5L,(-3L),(-1L),(-3L)}}};
static int64_t g_152 = 0x0969725A790BE2FELL;
static uint32_t g_153 = 0xB6624628L;
static int16_t * const g_165[3][3] = {{&g_62,&g_62,&g_62},{&g_62,&g_62,&g_62},{&g_62,&g_62,&g_62}};
static int16_t * const *g_164 = &g_165[1][2];
static int32_t g_167 = 0x3CE67C05L;
static int8_t g_178 = 2L;
static int8_t g_193[4][5][3] = {{{1L,0xD3L,0x12L},{1L,0L,0x12L},{0xD8L,(-5L),0x5BL},{0L,0L,0x12L},{0L,1L,0x12L}},{{1L,1L,0x5BL},{0x03L,1L,0x12L},{0xD3L,0x03L,0x12L},{(-5L),0xD8L,0x5BL},{1L,0xD3L,0x12L}},{{1L,0L,0x12L},{0xD8L,(-5L),0x5BL},{0L,0L,0x12L},{0L,1L,0x12L},{1L,1L,0x5BL}},{{0x03L,1L,0x12L},{0xD3L,0x03L,0x12L},{(-5L),0xD8L,0x5BL},{1L,0xD3L,0x12L},{1L,0L,0x12L}}};
static int32_t ** volatile g_195[1][7] = {{&g_82[2],&g_82[2],&g_82[2],&g_82[2],&g_82[2],&g_82[2],&g_82[2]}};
static int32_t ** volatile g_196 = (void*)0;
static int32_t ** volatile g_197 = &g_82[2];
static int8_t g_207 = 0xFBL;
static uint8_t **g_223[3] = {&g_74,&g_74,&g_74};
static uint64_t g_229 = 0xEF4691A34F9124F8LL;
static volatile uint64_t * volatile *g_293 = (void*)0;
static volatile uint64_t * volatile ** volatile g_292[1] = {&g_293};
static volatile uint64_t * volatile ** volatile * const  volatile g_294 = &g_292[0];
static int32_t ** volatile g_329 = (void*)0;
static int32_t ** volatile g_330 = &g_82[2];
static const int32_t g_332[6] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
static const int32_t *g_331 = &g_332[3];
static const int32_t *g_334 = &g_2;
static const int32_t ** const  volatile g_333 = &g_334;
static const int32_t g_336 = 5L;
static const int32_t ** volatile g_337 = &g_331;
static uint16_t g_385 = 0x3949L;
static uint16_t g_390[6] = {0x3415L,0x3415L,0x3415L,0x3415L,0x3415L,0x3415L};
static volatile uint8_t g_395 = 248UL;
static volatile uint32_t g_401 = 0x3B2AD67EL;
static volatile int64_t g_446 = 0L;
static int32_t ** const  volatile g_450 = &g_82[2];
static int8_t * volatile g_560 = (void*)0;
static int8_t * volatile *g_559 = &g_560;
static volatile int16_t ***g_585 = (void*)0;
static volatile int16_t **** volatile g_584 = &g_585;
static volatile int16_t **** volatile * volatile g_586 = &g_584;
static const int32_t ** volatile g_594[5][2][2] = {{{&g_331,(void*)0},{&g_334,&g_331}},{{&g_331,&g_331},{&g_331,&g_331}},{{&g_334,(void*)0},{&g_331,(void*)0}},{{&g_334,&g_331},{&g_331,&g_331}},{{&g_331,&g_331},{&g_334,(void*)0}}};
static const int32_t ** volatile g_595 = &g_331;
static int16_t **g_604 = (void*)0;
static int16_t *** const g_603 = &g_604;
static int16_t *** const *g_602 = &g_603;
static int16_t *** const **g_601[7] = {&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602};
static int32_t g_669 = 0L;
static const int32_t g_711 = 0xB5719EB1L;
static int32_t ** volatile g_764 = &g_82[2];
static uint64_t *g_814[1] = {&g_229};
static uint64_t **g_813 = &g_814[0];
static volatile int32_t g_876 = 0x7417713CL;
static int8_t g_934 = 0x20L;
static const uint64_t ****g_937[7][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static volatile uint16_t g_995 = 0xBA6DL;
static volatile uint16_t *g_994 = &g_995;
static volatile uint16_t ** volatile g_993 = &g_994;
static int8_t **g_1006 = (void*)0;
static volatile uint32_t g_1008[2] = {0x906FD5A8L,0x906FD5A8L};
static volatile uint16_t g_1046 = 1UL;
static const int64_t g_1083[3][1][7] = {{{0x09408CF43522BB53LL,1L,0x09408CF43522BB53LL,0xAA9C43593668E4C6LL,8L,8L,0xAA9C43593668E4C6LL}},{{0x09408CF43522BB53LL,1L,0x09408CF43522BB53LL,0xAA9C43593668E4C6LL,8L,8L,0xAA9C43593668E4C6LL}},{{0x09408CF43522BB53LL,1L,0x09408CF43522BB53LL,0xAA9C43593668E4C6LL,8L,8L,0xAA9C43593668E4C6LL}}};
static const int64_t g_1085 = 6L;
static const int64_t *g_1084 = &g_1085;
static int32_t ** volatile g_1115 = &g_82[2];
static uint8_t g_1134 = 255UL;
static int32_t ** volatile g_1159 = &g_82[2];
static uint32_t g_1203 = 0UL;
static uint8_t g_1207 = 0xC6L;
static int32_t ** volatile g_1258 = &g_82[4];
static const uint32_t g_1348 = 18446744073709551614UL;
static const uint32_t *g_1347 = &g_1348;
static const uint32_t **g_1346 = &g_1347;
static const uint32_t ***g_1345 = &g_1346;
static uint16_t *g_1354 = (void*)0;
static uint16_t **g_1353 = &g_1354;
static uint16_t ***g_1352 = &g_1353;
static int32_t ** volatile g_1365 = (void*)0;
static int32_t ** const  volatile g_1366 = &g_82[2];
static int32_t ** volatile g_1385 = &g_82[0];
static const uint32_t g_1400 = 0UL;
static int32_t ** volatile g_1402 = &g_82[2];
static volatile uint8_t g_1436 = 255UL;
static const int32_t g_1475 = 0L;
static const int32_t g_1485 = 0x43A9318CL;
static const int32_t ** volatile g_1553 = &g_331;
static int64_t g_1561 = 2L;
static int64_t *g_1560 = &g_1561;
static int64_t *g_1562 = &g_1561;
static uint8_t g_1628[1][5][3] = {{{255UL,255UL,255UL},{0xBDL,0x96L,0xBDL},{255UL,255UL,255UL},{0xBDL,0x96L,0xBDL},{255UL,255UL,255UL}}};
static uint16_t ***** volatile g_1684 = (void*)0;
static uint8_t g_1757 = 0xDCL;
static volatile int32_t ** volatile g_1760[3] = {(void*)0,(void*)0,(void*)0};
static int32_t * const  volatile g_1773 = &g_669;
static int32_t * volatile g_1829 = &g_58;
static int32_t * volatile g_1851[7] = {&g_58,&g_669,&g_669,&g_58,&g_669,&g_669,&g_58};
static int32_t * const  volatile g_1852[6][3][2] = {{{&g_669,(void*)0},{&g_6,&g_2},{(void*)0,&g_58}},{{&g_58,&g_58},{(void*)0,&g_2},{&g_6,(void*)0}},{{&g_669,(void*)0},{&g_39,&g_669},{&g_6,&g_2}},{{&g_6,&g_669},{&g_39,(void*)0},{&g_669,(void*)0}},{{&g_6,&g_2},{(void*)0,&g_58},{&g_58,&g_58}},{{(void*)0,&g_2},{&g_6,(void*)0},{&g_669,(void*)0}}};
static int32_t g_1922[1] = {9L};
static int32_t g_1971 = 0xC319695BL;
static uint32_t **g_2027 = (void*)0;
static int16_t *** const ** volatile g_2031 = &g_602;
static int16_t g_2041 = 7L;
static int32_t ** volatile g_2105 = &g_82[2];
static int32_t ** volatile g_2108[1][6][7] = {{{&g_82[3],&g_82[2],&g_82[5],&g_82[2],&g_82[3],&g_82[5],(void*)0},{(void*)0,&g_82[5],&g_82[2],(void*)0,&g_82[2],&g_82[5],(void*)0},{&g_82[1],(void*)0,&g_82[5],&g_82[2],(void*)0,&g_82[2],&g_82[5]},{(void*)0,(void*)0,&g_82[5],&g_82[3],&g_82[2],&g_82[5],&g_82[2]},{&g_82[3],&g_82[5],&g_82[5],&g_82[3],&g_82[2],&g_82[1],&g_82[3]},{&g_82[1],&g_82[2],&g_82[2],&g_82[2],&g_82[2],&g_82[1],&g_82[5]}}};
static int32_t ** volatile g_2109[2] = {&g_82[1],&g_82[1]};
static uint8_t ***g_2154[3] = {&g_223[2],&g_223[2],&g_223[2]};
static uint8_t **** volatile g_2153 = &g_2154[1];
static int32_t **g_2167 = &g_82[1];
static int32_t ***g_2166 = &g_2167;
static uint8_t g_2210 = 251UL;
static int16_t ***g_2215[4] = {&g_604,&g_604,&g_604,&g_604};
static int32_t * const *** volatile * volatile g_2292 = (void*)0;
static int16_t * const **g_2304 = &g_164;
static uint32_t *g_2421 = &g_153;
static uint32_t **g_2420 = &g_2421;
static uint32_t ***g_2419 = &g_2420;
static uint32_t **** volatile g_2418 = &g_2419;
static int64_t g_2494 = (-5L);
static int8_t ***g_2553 = &g_1006;
static int8_t ****g_2552 = &g_2553;
static volatile uint32_t * const  volatile *g_2698[5][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
static int64_t * const **g_2823 = (void*)0;
static uint32_t ** const *g_2890 = &g_2027;
static uint32_t ** const **g_2889 = &g_2890;
static uint32_t ** const **g_2894 = &g_2890;
static volatile uint64_t g_2905[2][1][7] = {{{0x640CEBCFC4B32BC4LL,8UL,8UL,0x640CEBCFC4B32BC4LL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}},{{0x640CEBCFC4B32BC4LL,8UL,8UL,0x640CEBCFC4B32BC4LL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}}};
static uint32_t g_2912 = 0xA75008B6L;
static int32_t g_2942 = 0xE4577FE7L;
static uint32_t ** const g_3000 = (void*)0;
static uint32_t ** const * const g_2999 = &g_3000;
static uint32_t ** const * const *g_2998 = &g_2999;
static uint64_t *** const g_3021 = &g_813;
static uint64_t *** const *g_3020 = &g_3021;
static uint64_t *** const **g_3019[2] = {&g_3020,&g_3020};
static volatile uint32_t g_3034[7] = {6UL,6UL,0xD9A91BBAL,6UL,6UL,0xD9A91BBAL,6UL};
static uint32_t *g_3113 = &g_1203;
static uint32_t **g_3112 = &g_3113;
static const volatile uint32_t g_3132 = 18446744073709551607UL;
static uint32_t g_3139[1] = {18446744073709551611UL};
static int32_t g_3149 = 0xBAA1D832L;
static uint16_t g_3150 = 0xA3EDL;
static volatile int32_t g_3169[3] = {8L,8L,8L};
static uint64_t ***g_3220[2] = {&g_813,&g_813};
static uint64_t ****g_3219 = &g_3220[0];
static uint64_t ***** volatile g_3218 = &g_3219;
static int32_t ** volatile g_3316 = &g_82[5];
static uint8_t **** volatile g_3317[6][5] = {{&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2]},{&g_2154[1],&g_2154[1],(void*)0,&g_2154[1],&g_2154[1]},{&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2]},{&g_2154[1],&g_2154[1],&g_2154[1],&g_2154[1],&g_2154[1]},{&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2],&g_2154[2]},{(void*)0,&g_2154[1],(void*)0,(void*)0,&g_2154[1]}};
static int8_t g_3329 = 9L;
static const uint64_t g_3332 = 18446744073709551615UL;
static const uint64_t g_3334 = 18446744073709551607UL;
static volatile int32_t g_3403 = 0xA12898C0L;



static uint64_t  func_1(void);
static int32_t  func_7(int16_t  p_8, const int16_t  p_9, int32_t  p_10);
static uint32_t  func_17(int8_t  p_18, int32_t * p_19, int16_t  p_20);
static const uint64_t  func_23(const int32_t * const  p_24, uint64_t  p_25);
static const int32_t * const  func_26(uint16_t  p_27, int32_t * const  p_28, int8_t  p_29, int32_t * p_30);
static uint8_t  func_42(int32_t  p_43);
static uint16_t  func_48(uint32_t  p_49, uint8_t * p_50, int32_t * p_51, uint8_t * p_52);
static int32_t * func_53(int16_t  p_54);




static uint64_t  func_1(void)
{ 
    const int16_t l_13 = (-6L);
    int32_t *l_31 = &g_6;
    int32_t l_1973[5][3] = {{1L,7L,7L},{1L,7L,7L},{1L,7L,7L},{1L,7L,7L},{1L,7L,7L}};
    uint16_t l_2878[2];
    uint8_t *l_2879 = &g_1757;
    uint8_t *l_2880 = &g_1628[0][1][1];
    int32_t *l_2881 = &l_1973[1][2];
    int32_t l_2904 = 1L;
    int16_t l_2911 = (-1L);
    const int64_t l_2933 = 0xEDA2F214EE4CCD9BLL;
    int32_t l_2941 = 1L;
    uint8_t l_2955 = 252UL;
    uint8_t l_2966 = 0x27L;
    uint16_t l_3110 = 6UL;
    uint8_t l_3143 = 251UL;
    int8_t l_3170 = 8L;
    uint64_t l_3188 = 0x1EB8015C27296FC4LL;
    int8_t ****l_3212 = &g_2553;
    uint32_t ****l_3213 = (void*)0;
    uint64_t ***l_3217[1];
    uint64_t ****l_3216 = &l_3217[0];
    uint64_t l_3234 = 0x97E60EFFFDDCD4BBLL;
    int32_t l_3250 = 0xF6873659L;
    uint64_t l_3252 = 0xFC36E221019E3CD6LL;
    int8_t l_3273[3];
    uint8_t **l_3307 = (void*)0;
    uint8_t ***l_3318 = (void*)0;
    int32_t l_3324 = (-7L);
    const uint64_t *l_3333 = &g_3334;
    uint16_t ***l_3348 = &g_1353;
    int i, j;
    for (i = 0; i < 2; i++)
        l_2878[i] = 0x7A6DL;
    for (i = 0; i < 1; i++)
        l_3217[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_3273[i] = 6L;
    for (g_2 = (-28); (g_2 > 18); g_2 = safe_add_func_uint8_t_u_u(g_2, 3))
    { 
        int32_t *l_5 = &g_6;
        int32_t *l_1968 = (void*)0;
        int32_t *l_1969 = (void*)0;
        int32_t *l_1970[4][6][4] = {{{&g_1971,&g_1971,(void*)0,&g_1971},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_1971,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971},{(void*)0,&g_1971,(void*)0,&g_1971},{&g_1971,&g_1971,&g_1971,&g_1971}},{{&g_1971,(void*)0,(void*)0,&g_1971},{(void*)0,&g_1971,(void*)0,&g_1971},{&g_1971,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971},{(void*)0,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,&g_1971,&g_1971}},{{(void*)0,(void*)0,(void*)0,&g_1971},{(void*)0,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971},{&g_1971,&g_1971,(void*)0,(void*)0},{&g_1971,(void*)0,(void*)0,&g_1971}},{{&g_1971,&g_1971,(void*)0,(void*)0},{&g_1971,&g_1971,(void*)0,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971},{&g_1971,(void*)0,&g_1971,(void*)0},{(void*)0,&g_1971,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1971,&g_1971}}};
        int32_t l_1972 = 0xE295C05DL;
        int32_t l_2863[7] = {(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)};
        int i, j, k;
        (*l_5) = 0x1EC2DB22L;
    }
    if (((*l_2881) |= (safe_add_func_uint8_t_u_u(((*g_1560) & (*l_31)), (safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(65535UL, 11)), (safe_lshift_func_uint16_t_u_s(((*l_31) , (safe_sub_func_uint8_t_u_u((++(*g_75)), ((safe_rshift_func_uint8_t_u_u(((*l_2880) = ((*l_2879) = l_2878[0])), 1)) == ((*l_31) ^ (*l_31)))))), 8))))))))
    { 
        uint8_t l_2886 = 249UL;
        uint32_t ** const ***l_2891 = &g_2889;
        uint32_t ** const **l_2893 = &g_2890;
        uint32_t ** const ***l_2892 = &l_2893;
        int32_t l_2903 = (-1L);
        int8_t *l_2906[4];
        int32_t l_2907 = 0L;
        int32_t *l_2908 = &g_1922[0];
        int32_t *l_2909 = &l_1973[4][0];
        int32_t *l_2910[1];
        uint8_t ****l_2915[2];
        int64_t l_2920 = 0x5269914928709540LL;
        int i;
        for (i = 0; i < 4; i++)
            l_2906[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_2910[i] = &g_1922[0];
        for (i = 0; i < 2; i++)
            l_2915[i] = &g_2154[2];
        (**g_2166) = func_53(((safe_add_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((g_207 |= (l_2886 >= ((safe_lshift_func_int16_t_s_s(((**g_164) = (l_2886 | ((&g_1345 == (g_2894 = ((*l_2892) = ((*l_2891) = g_2889)))) > (l_2886 >= (safe_mod_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(l_2886, (l_2904 &= (((***g_2419) = (safe_rshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s(l_2903, (*g_74))), 2))) , 1UL)))), 7UL)))))), g_2905[1][0][3])) ^ 0x67F707F6L))), (*l_2881))), 65529UL)) , 0xC49FL));
        ++g_2912;
        l_2915[0] = &g_2154[2];
        (*l_31) ^= (((((*l_2908) >= (safe_sub_func_int8_t_s_s((-1L), (safe_mul_func_int16_t_s_s(l_2920, 0x200CL))))) != (safe_mod_func_uint64_t_u_u((~((*l_2879) ^= 0xD7L)), (safe_div_func_int32_t_s_s(((*l_2881) < (*g_2421)), (**g_2420)))))) | (****g_2418)) == g_149[0][3][0]);
        return (*l_31);
    }
    else
    { 
        uint16_t l_2928[1];
        int32_t l_2943 = 0x0897EA1DL;
        int32_t ***l_2948 = (void*)0;
        uint8_t l_2964[5];
        uint32_t l_2970 = 0x3AD7C5E2L;
        int32_t l_2983 = 0x83FF36CCL;
        const uint32_t l_3047 = 0UL;
        uint16_t l_3077[7];
        uint32_t l_3078 = 0xB5F275EFL;
        int32_t l_3097 = 0L;
        int32_t l_3116[3];
        uint16_t l_3117 = 0UL;
        uint16_t l_3133 = 0x84ABL;
        uint16_t ***l_3167[3];
        uint64_t l_3189[6][3] = {{18446744073709551612UL,18446744073709551611UL,18446744073709551612UL},{0xDE8473C66A19F54CLL,0x1F69067B43EFAA3DLL,0xDE8473C66A19F54CLL},{18446744073709551612UL,18446744073709551611UL,18446744073709551612UL},{0xDE8473C66A19F54CLL,0x1F69067B43EFAA3DLL,0xDE8473C66A19F54CLL},{18446744073709551612UL,18446744073709551611UL,18446744073709551612UL},{0xDE8473C66A19F54CLL,0x1F69067B43EFAA3DLL,0xDE8473C66A19F54CLL}};
        uint32_t l_3251 = 4294967290UL;
        int32_t l_3277[4] = {0L,0L,0L,0L};
        uint16_t l_3290 = 65529UL;
        uint8_t **l_3305 = &l_2880;
        int32_t * const l_3315 = &g_1922[0];
        const uint64_t *l_3331 = &g_3332;
        const uint64_t **l_3330[4][5][4] = {{{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,(void*)0,&l_3331},{&l_3331,&l_3331,(void*)0,&l_3331}},{{&l_3331,&l_3331,(void*)0,&l_3331},{&l_3331,&l_3331,(void*)0,&l_3331},{&l_3331,(void*)0,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331}},{{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,(void*)0,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,(void*)0,&l_3331,&l_3331}},{{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,(void*)0,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,&l_3331},{&l_3331,&l_3331,&l_3331,(void*)0},{&l_3331,&l_3331,&l_3331,(void*)0}}};
        int8_t *l_3335 = &l_3273[2];
        int8_t *l_3336 = (void*)0;
        int32_t ****l_3338 = &g_2166;
        int32_t *****l_3337[3];
        int64_t l_3343 = 1L;
        int32_t l_3349 = 7L;
        uint32_t l_3354 = 4294967292UL;
        uint32_t l_3364 = 0x00664EB2L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2928[i] = 3UL;
        for (i = 0; i < 5; i++)
            l_2964[i] = 0x25L;
        for (i = 0; i < 7; i++)
            l_3077[i] = 6UL;
        for (i = 0; i < 3; i++)
            l_3116[i] = 0x705810FEL;
        for (i = 0; i < 3; i++)
            l_3167[i] = &g_1353;
        for (i = 0; i < 3; i++)
            l_3337[i] = &l_3338;
lbl_2982:
        (*l_2881) = 0xED2F0585L;
        if ((safe_sub_func_int32_t_s_s((l_2928[0] , (l_2943 = ((safe_div_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(0UL, l_2933)) & ((safe_div_func_uint32_t_u_u((***g_2419), (g_2942 = (safe_unary_minus_func_int32_t_s(((safe_add_func_uint8_t_u_u((((*l_31) &= ((*l_2881) = ((**g_813) != l_2928[0]))) >= ((safe_mul_func_int8_t_s_s(0x80L, (-8L))) < l_2928[0])), l_2941)) != 0xB9L)))))) > 0UL)), 0x2BL)) >= (*g_2421)))), 0x2CBC95D0L)))
        { 
            int32_t *** const l_2949[1] = {(void*)0};
            int32_t l_2981[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int32_t l_2992 = 1L;
            int i;
            (*l_31) = l_2943;
            for (g_62 = 0; (g_62 >= 0); g_62 -= 1)
            { 
                int8_t *l_2965[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int16_t *l_2967 = (void*)0;
                int16_t *l_2968 = &g_2041;
                int32_t l_2969 = (-1L);
                uint64_t l_2975 = 0x61FC00C7DBB01A1ELL;
                int i;
                l_2941 |= (l_2970 &= (safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(((*l_2968) ^= (((0xC9L == (l_2948 != l_2949[0])) != (~((safe_sub_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((****g_2418), l_2955)), (safe_add_func_uint8_t_u_u((*l_2881), ((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((l_2966 = (((safe_lshift_func_int16_t_s_u(0x77A5L, l_2964[0])) != (*l_2881)) | 1UL)), 6)), 0x7F8A6D3A2F3E26E2LL)) < 1UL))))) <= 0xEC57L))) <= (*l_31))), l_2969)) ^ l_2969), (*l_2881))));
                (*l_31) |= (*g_1829);
                (*l_2881) = ((safe_div_func_uint8_t_u_u(2UL, 0xA9L)) , ((*g_2421) , (safe_div_func_int32_t_s_s((l_2975 >= (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((*l_2881), ((*l_31) = (0xFAL & ((((((safe_unary_minus_func_int32_t_s(((((*g_74) = 255UL) & 0x60L) && l_2981[0]))) != (****g_2418)) <= (-1L)) != l_2969) , (*l_2881)) , 1L))))) || l_2964[0]), l_2943))), 1UL))));
                for (g_1134 = 0; (g_1134 <= 0); g_1134 += 1)
                { 
                    uint8_t l_2991 = 0x22L;
                    if (l_2970)
                        goto lbl_2982;
                    (*g_2167) = (void*)0;
                    (*l_2881) &= ((((void*)0 == (*g_1346)) ^ (l_2992 = (((*l_2880) = ((*g_74) &= ((l_2983 == 0x141EL) ^ ((safe_div_func_int64_t_s_s(((+(((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((void*)0 == &g_292[0]), l_2991)), 0x1E64L)) & 0x2DL) < l_2969)) && 0x146B7E03EB7CF0EFLL), (-1L))) && (*l_31))))) == l_2975))) > l_2991);
                }
            }
        }
        else
        { 
            uint16_t l_2993 = 0xC5A3L;
            const int32_t *l_2994 = &g_2;
            uint32_t ***l_3002 = &g_2027;
            uint32_t ****l_3001 = &l_3002;
            int32_t l_3011 = 0xDD8FE94FL;
            uint64_t * const *l_3018 = &g_814[0];
            uint64_t * const **l_3017 = &l_3018;
            uint64_t * const ***l_3016[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            uint64_t * const ****l_3015 = &l_3016[3];
            uint32_t l_3089[5];
            uint64_t l_3101 = 0UL;
            int32_t *l_3115[2][7][2] = {{{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2}},{{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2},{&g_2,&g_2}}};
            int32_t l_3121 = 4L;
            uint16_t **l_3141 = (void*)0;
            const int64_t l_3235[6][1][6] = {{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}},{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}},{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}},{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}},{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}},{{0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L,0xEA97337C9CAB4D21LL,0xEA97337C9CAB4D21LL,6L}}};
            int8_t *l_3249 = &l_3170;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_3089[i] = 1UL;
            if (l_2993)
            { 
                uint32_t ** const * const l_2997 = (void*)0;
                uint32_t ** const * const *l_2996 = &l_2997;
                uint32_t ** const * const **l_2995[4][3][7] = {{{&l_2996,(void*)0,&l_2996,&l_2996,&l_2996,(void*)0,&l_2996},{&l_2996,&l_2996,&l_2996,&l_2996,(void*)0,(void*)0,&l_2996},{&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996}},{{&l_2996,&l_2996,&l_2996,&l_2996,(void*)0,&l_2996,&l_2996},{&l_2996,&l_2996,&l_2996,(void*)0,(void*)0,&l_2996,&l_2996},{&l_2996,(void*)0,&l_2996,&l_2996,&l_2996,(void*)0,&l_2996}},{{&l_2996,&l_2996,&l_2996,&l_2996,(void*)0,(void*)0,&l_2996},{&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996},{&l_2996,&l_2996,&l_2996,&l_2996,(void*)0,&l_2996,&l_2996}},{{&l_2996,&l_2996,&l_2996,(void*)0,(void*)0,&l_2996,&l_2996},{&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996,&l_2996},{&l_2996,&l_2996,&l_2996,(void*)0,&l_2996,&l_2996,(void*)0}}};
                int32_t l_3004 = 0L;
                int i, j, k;
                (*g_1553) = l_2994;
                if ((((g_2998 = &g_2890) == l_3001) & (*g_1084)))
                { 
                    uint64_t ***l_3003[4][7][6] = {{{&g_813,(void*)0,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,(void*)0,&g_813,&g_813,&g_813,(void*)0},{&g_813,&g_813,&g_813,(void*)0,&g_813,(void*)0},{&g_813,&g_813,&g_813,&g_813,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813}},{{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,(void*)0,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,(void*)0,&g_813}},{{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,(void*)0,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,(void*)0,&g_813,&g_813,&g_813,(void*)0},{&g_813,&g_813,&g_813,(void*)0,&g_813,(void*)0}},{{&g_813,&g_813,&g_813,&g_813,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,(void*)0,(void*)0,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813},{&g_813,&g_813,&g_813,&g_813,&g_813,&g_813}}};
                    int16_t l_3005[5][7][5] = {{{(-1L),0x6346L,1L,1L,(-1L)},{0xAC5EL,(-1L),(-1L),0x83F8L,(-1L)},{1L,(-7L),(-7L),1L,5L},{1L,(-1L),(-1L),(-1L),(-1L)},{5L,0x83F8L,1L,1L,0xAC5EL},{0x83F8L,5L,(-7L),(-1L),1L},{(-1L),1L,(-1L),1L,(-1L)}},{{(-7L),1L,5L,0x1C81L,0L},{0L,5L,1L,(-1L),0xDA64L},{1L,0x83F8L,1L,1L,0L},{0x506EL,(-1L),1L,1L,(-1L)},{0L,(-7L),1L,0xAC5EL,1L},{0x83F8L,0L,1L,(-1L),0xAC5EL},{0x1C81L,1L,1L,0x506EL,(-1L)}},{{0x83F8L,0x506EL,5L,(-1L),5L},{0L,0L,(-1L),(-1L),(-1L)},{0x506EL,0x83F8L,(-7L),0x506EL,0L},{1L,0x1C81L,1L,(-1L),0x1C81L},{0L,0x83F8L,(-1L),0xAC5EL,0xAC5EL},{(-7L),0L,(-7L),1L,0xAC5EL},{(-1L),0x506EL,1L,1L,0x1C81L}},{{0x83F8L,1L,1L,(-1L),0L},{5L,0L,1L,0x1C81L,(-1L)},{1L,(-7L),(-7L),1L,5L},{1L,(-1L),(-1L),(-1L),(-1L)},{5L,0x83F8L,1L,1L,0xAC5EL},{0x83F8L,5L,(-7L),(-1L),1L},{(-1L),1L,(-1L),1L,(-1L)}},{{(-7L),1L,5L,0x1C81L,0L},{0L,5L,1L,(-1L),0xDA64L},{1L,0x83F8L,1L,1L,0L},{0x506EL,(-1L),1L,1L,(-1L)},{0L,(-7L),1L,0xAC5EL,1L},{0x83F8L,0L,1L,(-1L),0xAC5EL},{0x1C81L,1L,1L,0x506EL,(-1L)}}};
                    int32_t l_3006 = 0xCB68E917L;
                    uint64_t l_3010 = 0UL;
                    const int32_t **l_3012 = (void*)0;
                    int i, j, k;
                    (*l_31) = (((((*l_31) || ((g_813 = &g_814[0]) == (void*)0)) , 0xB04BL) <= (l_3006 &= (l_3005[0][0][4] = (l_3004 , 0x7C95L)))) , ((*l_2881) ^= ((~((safe_rshift_func_int16_t_s_s((l_3010 >= (*g_1562)), (*l_31))) && (-1L))) > l_3011)));
                    l_2994 = (*g_595);
                }
                else
                { 
                    return l_3004;
                }
            }
            else
            { 
                uint64_t *** const **l_3022 = &g_3020;
                int32_t l_3035[4];
                int32_t l_3046 = 0x6C1A781EL;
                int32_t *l_3050 = &g_58;
                int8_t l_3085 = 1L;
                uint16_t ****l_3106 = &g_1352;
                int i;
                for (i = 0; i < 4; i++)
                    l_3035[i] = (-4L);
                (*l_2881) = ((safe_rshift_func_uint8_t_u_s((((***g_2304) & (-1L)) == (l_3015 == (l_3022 = g_3019[0]))), (safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((!(-1L)), ((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u(((*l_2880) = 3UL), g_3034[6])), l_3035[3])), (*l_2994))) ^ (*l_2994)))), (-8L))))) , 0L);
                (*l_31) = ((**g_813) | (((*l_31) > (safe_unary_minus_func_uint16_t_u((((safe_mul_func_int16_t_s_s((((***g_3021) , ((0xEE77L == (safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((*g_2421), (l_3035[2] = (((*g_75) & ((!((65532UL && 0x36CDL) , (*l_2994))) > (**g_337))) | (*g_1562))))), 0x7C4AL))) >= 4294967287UL)) | l_3046), (*l_2881))) == l_3047) > 1UL)))) >= (*g_334)));
                for (g_669 = 0; (g_669 >= 18); g_669++)
                { 
                    uint32_t l_3079 = 0xF55BD0DEL;
                    l_3050 = (*g_1115);
                    (*l_31) = (((safe_sub_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((safe_div_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((*l_2994), (safe_div_func_int64_t_s_s(((safe_sub_func_int16_t_s_s((*l_31), (((*****l_3022) = (0x7B238CE6CAAD49A6LL ^ (**g_813))) == 0x588BFA49124EC93ALL))) != (safe_mod_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((l_3035[3] = 0x5A2FEBEAL) , ((((safe_lshift_func_int8_t_s_s(l_3077[4], 5)) , (-9L)) | 0x76E0343EL) || 255UL)), (*l_2994))), l_3046)) | l_3078) != (*l_31)), (***g_2304)))), (*g_1562))))), 8)) | (*g_2421)) && (***g_2419)), 2UL)), (*l_2994))) && 0x9F638370L), (*l_31))), 252UL)), l_3079)) == 0x1EL) < 0xE8L);
                    (*l_2881) = (safe_mul_func_uint16_t_u_u(0x0051L, 0UL));
                    if (l_3079)
                        continue;
                }
                for (g_178 = 0; (g_178 >= (-24)); --g_178)
                { 
                    int64_t l_3084 = 1L;
                    (*g_2167) = (void*)0;
                    if (l_3084)
                        continue;
                    return l_3084;
                }
                if ((l_3085 ^ (((+0xB6L) ^ ((***g_2304) = 0x6703L)) == (safe_div_func_int16_t_s_s(l_3035[3], 65527UL)))))
                { 
                    uint64_t l_3094 = 0xB536EC91C71FBDEBLL;
                    (*l_31) = ((l_3089[1] == (((safe_unary_minus_func_int32_t_s((((*g_1562) = (safe_div_func_uint64_t_u_u((+1UL), (*g_1560)))) ^ (((*l_2880) &= l_3094) >= 249UL)))) && ((safe_add_func_int64_t_s_s(((*g_1562) = (0xABL > 1UL)), (*l_2881))) , 1L)) != (-3L))) , l_3094);
                    return l_3097;
                }
                else
                { 
                    int32_t *l_3098 = &g_1922[0];
                    int32_t *l_3099 = &l_3035[1];
                    int32_t *l_3100 = (void*)0;
                    uint16_t *****l_3107 = &l_3106;
                    uint32_t ***l_3114 = &g_3112;
                    (*l_2881) ^= (*l_31);
                    ++l_3101;
                    (*l_3098) = (safe_rshift_func_int16_t_s_s(((&g_1352 == ((*l_3107) = l_3106)) , ((*l_31) , (safe_add_func_uint8_t_u_u(255UL, ((*l_2879) = ((l_3110 , ((((+(((*l_3002) = g_2027) != ((*l_3114) = ((l_2943 & (*l_31)) , g_3112)))) < (**g_993)) ^ (*l_2994)) >= (*g_74))) == (*l_3098))))))), 12));
                }
            }
            l_3117--;
            if (((void*)0 == (*g_2552)))
            { 
                int8_t *l_3134 = &g_178;
                int32_t l_3140 = 0xDAA821B4L;
                uint16_t *l_3142 = &l_3110;
                uint8_t l_3144[6] = {0x05L,0xF8L,0xF8L,0x05L,0xF8L,0xF8L};
                uint64_t l_3145 = 1UL;
                const uint32_t l_3168[3] = {0xDA3C444BL,0xDA3C444BL,0xDA3C444BL};
                uint32_t *l_3171 = (void*)0;
                uint32_t *l_3172 = &l_2970;
                int i;
                (*l_31) = (safe_unary_minus_func_int8_t_s(((l_3121 >= (safe_mod_func_int16_t_s_s((l_3145 = ((safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_3132 , ((((((*l_3142) |= (((((**g_164) &= 8L) , (((((*l_3134) = l_3133) | (((safe_mod_func_int16_t_s_s(((0x8319L >= (((safe_rshift_func_uint16_t_u_s(0xF54BL, 7)) == ((*l_2879) ^= ((0xB184L && g_3139[0]) & 0UL))) , (*l_2881))) & l_3140), (*l_2881))) || (*l_31)) , (*l_31))) | (*g_1084)) , l_3141)) == (*g_1352)) , 0x03E9L)) <= (*l_2881)) ^ (*g_1562)) <= l_3143) < l_3140)), (*l_2881))), 0x9204L)), l_3144[4])), (*g_2421))) | 2UL)), 65526UL))) , 0x0AL)));
                for (l_3110 = 0; (l_3110 <= 0); l_3110 += 1)
                { 
                    uint32_t l_3148 = 0x68D73D9FL;
                    g_3149 &= ((*l_2881) ^= (safe_add_func_int64_t_s_s(l_3148, (*l_31))));
                    return g_3150;
                }
                l_2941 |= (((**g_2420) && l_3140) ^ ((*g_74) ^= (((*g_1084) && (safe_lshift_func_uint8_t_u_u((l_3144[4] , (*l_31)), (~(((*l_3172) = ((((safe_sub_func_int32_t_s_s((safe_unary_minus_func_int32_t_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(((((safe_rshift_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((l_3167[1] == (void*)0), l_3140)) <= l_3168[0]) != 0xB1L), g_3169[2])) != l_3168[2]) , l_3144[0]) , (*l_2994)), l_3144[4])), l_3144[4])), l_3170)))), (*l_2994))) != 65526UL) | (**g_164)) == (**g_2420))) > (*l_2881)))))) != 1L)));
                (**g_2166) = &l_3116[0];
                for (l_3101 = 0; (l_3101 <= 26); l_3101++)
                { 
                    uint32_t l_3175[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_3175[i] = 1UL;
                    ++l_3175[1];
                    return (**g_813);
                }
            }
            else
            { 
                int32_t l_3182 = 0x8BC10C90L;
                int32_t l_3185 = 6L;
                int32_t l_3186 = 0x5866A3D0L;
                int32_t l_3187 = 1L;
                if (((*g_2553) == (((1UL == (safe_rshift_func_int16_t_s_u((*l_2881), (((safe_mul_func_uint16_t_u_u(((l_3182 > (((((((safe_add_func_int64_t_s_s(((((l_3186 = (l_3185 &= (&l_3115[0][5][1] != (void*)0))) , l_3187) > l_3187) && l_3188), (***g_3021))) , (*g_3113)) , (-1L)) < l_3182) , l_3182) || l_3187) ^ l_3182)) || 0xCC5126EFL), l_3187)) ^ 0L) , (*l_31))))) < 0x5FL) , (void*)0)))
                { 
                    int16_t *l_3198 = &g_2041;
                    uint16_t ****l_3200 = &g_1352;
                    int32_t l_3201[2];
                    const uint32_t l_3202 = 0xCE9B18BCL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_3201[i] = 0x66AA1F04L;
                    (*l_2881) |= (l_3189[3][0] > ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((((((***g_2304) = (&l_2911 == l_3198)) == (safe_unary_minus_func_int64_t_s(((((g_390[1] = (((***g_3021) > 0xEC3015C58AA869B5LL) && (((**g_2420) = ((((((void*)0 != l_3200) != (*g_1560)) <= 0UL) >= (*l_31)) ^ (*l_2994))) || 1L))) != 0xAC6CL) , (-4L)) , (*g_1084))))) && 8UL) | l_3201[0]) | 0x73424F27090C6925LL), 255UL)), (*l_31))), (*g_75))), l_3202)) , 0x44L));
                    return l_3187;
                }
                else
                { 
                    (*l_2881) = ((*g_1084) & ((*l_2881) <= (-6L)));
                }
                (*l_2881) = ((*l_2881) <= (!(((**g_993) < ((safe_lshift_func_uint16_t_u_s(((*l_2881) >= ((safe_sub_func_uint16_t_u_u((((*g_2421) &= (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(g_1971, 5)) < 0xF4L), (-8L))) , &g_2553) == (void*)0)) , 65535UL), l_3186)) || l_2970)), l_3187)) != 18446744073709551615UL)) , l_3186)));
                (*l_31) = l_3187;
                (*l_2881) = ((((void*)0 == l_3212) & (&g_2999 == l_3213)) < 255UL);
                for (g_39 = 0; (g_39 >= (-3)); g_39--)
                { 
                    int32_t l_3221[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
                    int32_t l_3232 = 5L;
                    int i;
                    (*g_3218) = l_3216;
                    if ((*l_2881))
                        continue;
                    if ((*g_334))
                        break;
                    if (l_3221[4])
                        continue;
                    (*l_31) = ((*l_2881) = (+((safe_add_func_uint64_t_u_u(((***g_3021) ^= (~(l_3182 ^= (safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((*l_2881), l_3232)), ((&l_3141 == ((safe_unary_minus_func_uint32_t_u(1UL)) , l_3167[0])) | (l_3186 | 3UL)))), l_3234))))), l_3235[2][0][2])) < 0x5A39L)));
                }
            }
            if ((((*g_2421) &= ((*l_2881) > (safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((*l_2881), ((((-1L) >= (((*g_74) &= ((((safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((((*l_2994) ^ (~((*l_31) = (safe_sub_func_int8_t_s_s((((*l_3249) = ((-7L) > (1L == (*g_1562)))) , 0x6AL), 0x29L))))) >= (-9L)), (*l_2881))), (*l_2881))), (*l_2881))) , 0xA430AAD5A7995D5ELL) , 0x41CBL) | l_3250)) , (*l_2994))) <= (**g_993)) || l_3047))), l_3251)))) < (*l_2881)))
            { 
                (*l_31) |= (l_3252 >= (*l_2881));
                (*l_31) = (0xD63969B9L && (*g_2421));
            }
            else
            { 
                int32_t l_3257 = 1L;
                uint16_t * const l_3264 = &l_3133;
                uint32_t **l_3275 = &g_2421;
                const uint32_t l_3299[1] = {0x1AEC328BL};
                uint32_t l_3313 = 0x664C4E12L;
                int i;
lbl_3319:
                if (((safe_div_func_int8_t_s_s(((l_3257 , 0L) && ((safe_lshift_func_uint8_t_u_s(l_3251, 6)) <= (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(((void*)0 == l_3264), 14)) ^ (l_3257 >= (safe_rshift_func_uint16_t_u_s((*l_2881), (***g_2304))))), (*l_2881))))), (*g_74))) <= (*l_2881)))
                { 
                    int32_t l_3274[7];
                    int32_t l_3276 = 7L;
                    uint8_t ***l_3304 = &g_223[1];
                    uint8_t ***l_3306[2][3][4] = {{{&l_3305,&l_3305,&l_3305,&l_3305},{&l_3305,&l_3305,&l_3305,&l_3305},{&l_3305,&l_3305,&l_3305,&l_3305}},{{&l_3305,&l_3305,&l_3305,&l_3305},{&l_3305,&l_3305,&l_3305,&l_3305},{&l_3305,&l_3305,&l_3305,&l_3305}}};
                    int64_t l_3312[1];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_3274[i] = 0xBE258DC7L;
                    for (i = 0; i < 1; i++)
                        l_3312[i] = 0xB46BB734A2EC2C38LL;
                    (*g_2167) = &l_3274[4];
                    (*l_31) = (safe_lshift_func_uint8_t_u_u((((((void*)0 != (*l_3015)) , (safe_rshift_func_uint16_t_u_s(((*l_2994) && (safe_unary_minus_func_uint8_t_u(l_3257))), 12))) < (~((safe_sub_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u(0x52060D20L, (safe_add_func_uint16_t_u_u(l_3290, (safe_add_func_uint8_t_u_u((((((*l_31) , (*l_31)) | 0L) & (*g_1562)) <= (*l_2994)), l_3257)))))) != l_3276), (-1L))) >= l_3276))) <= l_3274[1]), (*g_74)));
                    if (l_2943)
                        goto lbl_3314;
lbl_3314:
                    (*l_2881) |= (safe_add_func_uint64_t_u_u(((((safe_sub_func_int16_t_s_s(1L, ((safe_lshift_func_int16_t_s_u(l_3299[0], 5)) || ((**g_993) == ((((***g_3021)--) <= ((*g_1560) = (((((*l_31) & ((safe_add_func_int8_t_s_s((((((((*l_3304) = &l_2879) == (l_3307 = l_3305)) == ((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u((l_3257 >= (-10L)), l_3312[0])) != (**g_2420)), 0x1727L)) != 0UL)) < (-1L)) ^ (*g_2421)) , l_3312[0]), l_3313)) <= (*g_74))) <= 0xA9AB1CD94B0C6953LL) != 0x69L) >= l_2964[1]))) & 0x3A37108C2FCDEA90LL))))) >= l_3313) & 0xE6L) > 1UL), l_3257));
                    (*g_3316) = l_3315;
                    l_3318 = (*g_2153);
                }
                else
                { 
                    (*l_31) = (l_3257 < l_3299[0]);
                    if (l_2933)
                        goto lbl_3319;
                }
                (*l_31) = 1L;
            }
        }
        if (((*l_3315) | ((((safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(l_3324, (((safe_lshift_func_int8_t_s_s((g_207 ^= ((*l_3335) = (((((*l_31) &= (((safe_mul_func_int8_t_s_s((8UL || (((((**g_813) = 7UL) < (((((g_3329 != ((l_3333 = (*g_813)) != (void*)0)) >= (*l_3315)) ^ (*l_2881)) > (**g_1553)) , 0x968C4B434DB56B2DLL)) ^ (*l_2881)) >= (*l_3315))), (*l_2881))) != (*l_3315)) > (*l_2881))) && (*l_3315)) > (***g_2419)) == (*l_3315)))), 5)) >= (-1L)) != g_3329))), (*l_3315))) , (void*)0) != &g_223[2]) & (**g_164))))
        { 
            uint8_t l_3350[6];
            int32_t l_3352 = (-1L);
            int32_t l_3353[2];
            int i;
            for (i = 0; i < 6; i++)
                l_3350[i] = 248UL;
            for (i = 0; i < 2; i++)
                l_3353[i] = 0L;
            l_2941 |= ((((((l_3337[2] != (void*)0) >= (((safe_div_func_int8_t_s_s((((((**g_993) <= (3L <= l_3343)) <= ((safe_lshift_func_int16_t_s_u((((-6L) < ((safe_div_func_int32_t_s_s(((*l_31) = (&g_1353 != l_3348)), 6L)) == 0x7B8E2E3B025E4959LL)) >= (*l_2881)), (*l_2881))) & 0L)) < 0L) && l_3349), (*l_3315))) >= (**g_2420)) ^ (*l_3315))) , &g_2890) == (void*)0) , (*g_2421)) && (*g_331));
            for (l_3133 = 2; (l_3133 <= 6); l_3133 += 1)
            { 
                int32_t l_3351[4] = {0x4B2B2DF2L,0x4B2B2DF2L,0x4B2B2DF2L,0x4B2B2DF2L};
                int32_t * const l_3359 = &l_1973[0][0];
                int i;
                (*l_31) &= l_3350[1];
                --l_3354;
                for (g_1561 = (-19); (g_1561 <= (-18)); g_1561 = safe_add_func_uint64_t_u_u(g_1561, 2))
                { 
                    uint32_t l_3360 = 0x06B1102FL;
                    int32_t *l_3363 = &l_1973[0][0];
                    (***l_3338) = &l_2941;
                    l_3364++;
                    (*l_3363) = (**g_333);
                }
            }
        }
        else
        { 
            int32_t l_3386 = 1L;
            int32_t l_3387 = (-5L);
            int32_t l_3395 = (-1L);
            int32_t l_3398 = (-1L);
            uint32_t l_3399 = 4294967286UL;
            int32_t *l_3402[7][6] = {{&g_2,(void*)0,&g_2,(void*)0,&g_2,(void*)0},{&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{&g_2,(void*)0,&g_2,(void*)0,&g_2,(void*)0},{&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{&g_2,(void*)0,&g_2,(void*)0,&g_2,(void*)0},{&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{&g_2,(void*)0,&g_2,(void*)0,&g_2,(void*)0}};
            int i, j;
            if (((*l_3315) |= (**g_337)))
            { 
                int64_t l_3374 = 4L;
                int16_t l_3388 = 4L;
                int32_t l_3391 = 0xA50ADD20L;
                int32_t l_3393 = 0x55536029L;
                int32_t l_3396[5] = {1L,1L,1L,1L,1L};
                int i;
                for (g_385 = (-21); (g_385 < 55); g_385++)
                { 
                    int8_t l_3369[3][5][3];
                    uint16_t ***l_3379 = &g_1353;
                    uint16_t ***l_3380 = (void*)0;
                    int8_t *l_3385 = &g_207;
                    int32_t l_3389 = 0L;
                    int32_t l_3390 = 1L;
                    int64_t l_3392 = 0L;
                    int32_t l_3394 = 0x7DFF2847L;
                    int32_t l_3397[5][7] = {{1L,0x16520573L,0x69AA94E9L,1L,0x69AA94E9L,0x16520573L,1L},{3L,1L,0x16520573L,0x69AA94E9L,1L,0x69AA94E9L,0x16520573L},{1L,1L,0x5564456FL,(-1L),0xA3C4E5C5L,0x5564456FL,0xA3C4E5C5L},{(-1L),0x16520573L,0x16520573L,(-1L),0x69AA94E9L,3L,(-1L)},{3L,0xA3C4E5C5L,0x69AA94E9L,0x69AA94E9L,0xA3C4E5C5L,3L,0x16520573L}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_3369[i][j][k] = 0L;
                        }
                    }
                    (*l_31) |= (l_3369[2][1][2] & ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(l_3374, ((safe_add_func_uint16_t_u_u(((((0x75AA659F79DC95E2LL > 0x925041B3C70DD7BBLL) , (l_3387 = ((((safe_add_func_int8_t_s_s(((*l_3335) = (l_3379 != (l_3380 = &g_1353))), ((safe_mod_func_int8_t_s_s(((*l_3385) = (safe_div_func_uint32_t_u_u((&l_3343 != &l_2933), (***g_2419)))), 1UL)) >= l_3386))) && (*g_1084)) | 0x6CL) != l_3374))) >= (*l_2881)) != 0x98281550L), l_3388)) != l_3374))), l_3374)) != 9L));
                    l_3399++;
                }
                l_3402[5][0] = &l_3396[2];
                (*l_31) &= g_3403;
            }
            else
            { 
                uint64_t l_3404 = 18446744073709551615UL;
                return l_3404;
            }
        }
    }
    return (****g_3020);
}



static int32_t  func_7(int16_t  p_8, const int16_t  p_9, int32_t  p_10)
{ 
    int64_t l_1974 = (-10L);
    int32_t *l_1975 = (void*)0;
    int32_t l_1976[2][3] = {{0x4C6C25CEL,0x4C6C25CEL,0x4C6C25CEL},{(-1L),(-1L),(-1L)}};
    int32_t *l_1977 = &l_1976[0][0];
    int32_t *l_1978 = (void*)0;
    int32_t *l_1979 = &g_39;
    int32_t *l_1980 = (void*)0;
    int32_t *l_1981 = (void*)0;
    int32_t *l_1982 = (void*)0;
    int32_t *l_1983[6] = {(void*)0,(void*)0,&g_1922[0],(void*)0,(void*)0,&g_1922[0]};
    uint16_t l_1984 = 2UL;
    int8_t *l_2005 = &g_178;
    int8_t **l_2004 = &l_2005;
    const int8_t **l_2007 = (void*)0;
    uint32_t l_2050 = 4294967295UL;
    uint64_t l_2079 = 18446744073709551611UL;
    const int32_t ***l_2125 = (void*)0;
    int64_t l_2134 = (-1L);
    uint32_t **l_2177 = (void*)0;
    int64_t l_2209 = 9L;
    int16_t ***l_2213 = (void*)0;
    int16_t ***l_2214 = &g_604;
    const int16_t *l_2232 = &g_2041;
    const int16_t **l_2231[5] = {&l_2232,&l_2232,&l_2232,&l_2232,&l_2232};
    const int16_t ***l_2230 = &l_2231[2];
    uint16_t l_2295 = 65535UL;
    uint16_t **l_2388 = &g_1354;
    int32_t l_2405 = 0x8CFC6DFEL;
    uint32_t **l_2417[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t ***l_2416 = &l_2417[0];
    uint64_t l_2423 = 0x24A62A7E9EC6A0A6LL;
    uint16_t l_2428 = 0xE079L;
    int32_t l_2442[2];
    int32_t ***l_2449[3];
    int16_t ****l_2468[5];
    int16_t *****l_2467 = &l_2468[0];
    uint32_t l_2495 = 0x7F3E76E5L;
    int16_t l_2523 = 0xD293L;
    uint8_t l_2546 = 253UL;
    uint32_t l_2580 = 0x2C140705L;
    int16_t l_2596 = 1L;
    const int32_t l_2622 = 0xA169EDE8L;
    int64_t **l_2657 = (void*)0;
    int32_t l_2658 = (-5L);
    int8_t ****l_2681 = (void*)0;
    uint64_t l_2699 = 9UL;
    int64_t l_2709 = (-1L);
    int8_t *l_2726 = &g_193[3][3][1];
    int32_t l_2741 = 0x2D4A1152L;
    uint64_t ***l_2764 = &g_813;
    uint64_t ****l_2763 = &l_2764;
    uint64_t *****l_2762 = &l_2763;
    uint32_t l_2769 = 0xD5245263L;
    uint32_t l_2786 = 18446744073709551615UL;
    int32_t l_2810[7][1][1];
    uint16_t l_2833 = 0xE0D0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2442[i] = 0x84D9F4C0L;
    for (i = 0; i < 3; i++)
        l_2449[i] = &g_2167;
    for (i = 0; i < 5; i++)
        l_2468[i] = &g_2215[3];
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_2810[i][j][k] = 0x2326D035L;
        }
    }
lbl_2106:
    l_1984++;
    for (g_62 = 1; (g_62 >= 0); g_62 -= 1)
    { 
        const uint8_t *l_1995 = &g_1207;
        const uint8_t **l_1994 = &l_1995;
        int32_t l_1996 = 0xE539483DL;
        int32_t l_1997 = 0xEA02C032L;
        uint64_t **l_2036 = &g_814[0];
        uint32_t l_2051 = 0x23CEF75BL;
        int64_t l_2078 = (-8L);
        int16_t *l_2137 = &g_62;
        int16_t **l_2136 = &l_2137;
        int32_t ***l_2165 = (void*)0;
        int16_t ***l_2191 = &g_604;
        int16_t ****l_2190 = &l_2191;
        int16_t *****l_2189 = &l_2190;
        int32_t l_2223 = (-9L);
        int32_t l_2248 = 0xDABC7E9FL;
        int32_t l_2250 = 5L;
        int i;
        if ((safe_mod_func_uint8_t_u_u(((*g_74) = (g_1008[g_62] , (!(*g_1562)))), ((((safe_add_func_int64_t_s_s((&g_1346 != (void*)0), ((l_1997 &= (safe_lshift_func_int16_t_s_u((((((((void*)0 != l_1994) || 1UL) | p_9) , p_10) || g_332[3]) & p_8), l_1996))) , (**g_813)))) & 65535UL) > l_1996) , 0x9FL))))
        { 
            int32_t l_1998[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1998[i] = 1L;
            return l_1998[0];
        }
        else
        { 
            uint8_t l_1999 = 0x58L;
            int8_t ***l_2006 = &g_1006;
            const int8_t ***l_2008 = &l_2007;
            int32_t l_2009 = (-1L);
            int32_t l_2016 = 0xCCD6CB40L;
            int16_t *l_2020 = &g_62;
            int16_t **l_2019 = &l_2020;
            int8_t l_2023 = 0x56L;
            uint32_t ***l_2028 = &g_2027;
            l_1999--;
            if ((p_10 , (l_1997 < ((l_2009 = (safe_lshift_func_int16_t_s_s((0xA656L && (l_1996 , (((p_8 = ((((*l_2006) = ((*g_1347) , l_2004)) != ((*l_2008) = l_2007)) , p_10)) & p_10) , p_10))), 4))) , 6UL))))
            { 
                if (p_9)
                { 
                    return p_10;
                }
                else
                { 
                    uint16_t l_2010 = 0x2D62L;
                    return l_2010;
                }
            }
            else
            { 
                uint16_t ****l_2015 = (void*)0;
                uint32_t *l_2024 = &g_153;
                (*l_1979) = ((p_9 > 0x9F5176A45FFD0BB3LL) != ((((safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((l_2016 = ((void*)0 == l_2015)), 0)), (((l_2019 != &l_2020) >= ((((((l_1996 = (safe_mul_func_uint8_t_u_u((0UL | 0x28L), p_8))) ^ l_1997) & l_1997) == (**g_164)) , l_2009) == p_9)) == p_10))) , p_10) | (**g_993)) && p_9));
                (*l_1977) |= (((l_2023 <= l_1996) <= ((*l_2024) = (p_8 & (-9L)))) <= ((void*)0 != l_2020));
                (*g_1773) = (*g_1773);
            }
            (*l_1979) = (*g_334);
            if ((safe_sub_func_int16_t_s_s(l_2016, ((0x736E247418728E1CLL >= (((*l_2028) = g_2027) != &g_1347)) >= p_9))))
            { 
                int16_t *** const *l_2029 = (void*)0;
                int16_t *** const **l_2030 = (void*)0;
                (*g_2031) = l_2029;
            }
            else
            { 
                uint16_t ***l_2037 = &g_1353;
                int32_t l_2038 = 4L;
                int32_t l_2039 = 5L;
                int16_t *l_2040[5];
                uint32_t l_2076 = 0x3C04C9A4L;
                int i;
                for (i = 0; i < 5; i++)
                    l_2040[i] = &g_2041;
                for (l_2009 = 0; (l_2009 <= 1); l_2009 += 1)
                { 
                    int32_t **l_2032 = (void*)0;
                    int32_t **l_2033[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2033[i] = &l_1983[0];
                    (*g_595) = (void*)0;
                    l_2016 = ((((p_10 < ((*l_2005) = (safe_rshift_func_uint8_t_u_s((((void*)0 == l_2036) && (*l_1979)), (l_2037 != (void*)0))))) < (l_1997 , l_2038)) >= (*g_1562)) <= p_10);
                    l_1983[5] = &l_1976[1][1];
                }
                (*l_1979) = ((l_2038 = ((*g_1562) = 0xD161A6AAE02A9491LL)) | ((l_2009 = l_2039) | ((~(((((safe_unary_minus_func_int16_t_s((safe_lshift_func_uint8_t_u_s(((*g_74) = ((safe_div_func_int32_t_s_s(((l_1999 == (((p_10 , l_2039) > (safe_add_func_uint64_t_u_u((g_876 , (((p_8 , 0x96L) || l_1999) , p_10)), p_10))) || (-1L))) == l_2039), l_2050)) ^ l_1999)), l_1999)))) ^ 0x2DFDL) <= p_9) | 0x54B54F94D2DA4E0ALL) >= 0xA233C08565B67239LL)) > l_2051)));
                (*l_1977) = ((((safe_mul_func_uint16_t_u_u(1UL, (safe_unary_minus_func_int16_t_s(g_1008[g_62])))) < 0xB1L) != 1UL) , (l_1997 > (p_8 = ((safe_div_func_int64_t_s_s((5L > p_9), 18446744073709551612UL)) <= (*g_1562)))));
                for (g_152 = 0; (g_152 <= 5); g_152 += 1)
                { 
                    int32_t l_2077 = 0x47F9DBB8L;
                    int i;
                    l_2077 = (safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(0x371DL, (safe_div_func_int8_t_s_s((l_2076 &= (((safe_div_func_uint8_t_u_u((~((((*l_2005) = ((((&l_1999 == (void*)0) & (g_390[g_152] | g_390[(g_62 + 3)])) , 0L) <= ((((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((g_390[g_152] , 0xDD31L) , &g_764) != (void*)0), 255UL)), p_10)), p_8)), 0x32L)), 0)) ^ p_9) || p_9) <= 0UL))) || (-1L)) == (*g_1562))), l_2038)) >= l_2023) | p_9)), p_10)))), p_9));
                }
            }
            l_2079++;
        }
        for (g_6 = 0; (g_6 <= 1); g_6 += 1)
        { 
            int8_t l_2095 = 0x55L;
            int32_t l_2099 = 0x531F958EL;
            uint16_t l_2102 = 65529UL;
            int32_t l_2103 = 0x3346E7BAL;
            int32_t l_2119 = 5L;
            uint8_t *l_2132 = (void*)0;
            uint8_t *l_2133 = &g_1757;
            int32_t l_2135 = 0x95E58B2AL;
            int32_t ***l_2170 = (void*)0;
            const int16_t *l_2199 = &g_149[1][1][0];
            const int16_t * const *l_2198[7];
            int i;
            for (i = 0; i < 7; i++)
                l_2198[i] = &l_2199;
            for (l_1997 = 5; (l_1997 >= 0); l_1997 -= 1)
            { 
                uint32_t *l_2086 = &g_153;
                int8_t *l_2100[5][2] = {{&g_207,&g_207},{&g_207,&g_207},{&g_207,&g_207},{&g_207,&g_207},{&g_207,&g_207}};
                int32_t l_2101 = (-1L);
                uint16_t l_2104 = 1UL;
                int i, j;
                (*l_1979) &= (0xED94L == g_390[l_1997]);
                (*g_2105) = func_53(((safe_lshift_func_uint8_t_u_s(g_1008[g_62], ((((((safe_lshift_func_uint8_t_u_u(((l_2103 ^= (((*l_2086) = 0UL) & (((**g_164) && (safe_sub_func_int8_t_s_s((g_390[l_1997] , (l_2101 = (safe_sub_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u(((l_2095 = p_10) > ((*l_2005) = (l_1997 < ((+((*g_1562) = ((safe_add_func_int8_t_s_s(g_390[l_1997], (-7L))) >= (*g_74)))) , g_1485)))), 6L)) & 0UL), l_2099)))), p_9))) && l_2102))) < l_2104), 4)) , g_1475) & 0xE100E784L) , p_9) >= 251UL) || g_390[l_1997]))) , l_2101));
                if (g_2)
                    goto lbl_2106;
            }
            for (l_2050 = 0; (l_2050 <= 1); l_2050 += 1)
            { 
                uint16_t ****l_2111 = &g_1352;
                int32_t l_2112 = 0x4B677856L;
                if (l_2103)
                    break;
                for (l_2095 = 0; (l_2095 >= 0); l_2095 -= 1)
                { 
                    int16_t l_2107 = 0xF181L;
                    int32_t **l_2110 = (void*)0;
                    (*g_1366) = func_53(l_2107);
                }
                l_2112 = (l_2111 != (void*)0);
            }
            if (((((((((safe_mod_func_uint8_t_u_u(0UL, (safe_add_func_int64_t_s_s((((safe_lshift_func_uint8_t_u_u(((*g_74) = l_2119), 2)) >= (safe_mul_func_uint8_t_u_u((((((p_9 && (safe_lshift_func_int16_t_s_s(l_2102, (+(l_2125 != ((safe_lshift_func_int16_t_s_u((p_10 || (safe_add_func_uint8_t_u_u(((*l_2133) = ((safe_sub_func_int8_t_s_s((((*g_1562) = l_2102) > p_8), p_10)) > p_8)), 0x52L))), 11)) , &g_329)))))) > 1L) , 0UL) <= l_2134) , p_9), p_10))) && l_2135), 0xE88FEE3FCFEFC1D6LL)))) , (void*)0) == l_2136) >= g_876) && 1UL) >= p_9) && (*g_1773)) & l_2102))
            { 
                uint32_t l_2138 = 0x63DC21B1L;
                --l_2138;
                for (l_2103 = 1; (l_2103 >= 0); l_2103 -= 1)
                { 
                    int64_t l_2155 = 2L;
                    int i;
                    l_2135 = ((~(!g_1008[g_62])) < ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((*g_74), ((safe_mul_func_int16_t_s_s(p_9, (safe_sub_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((0xB124L <= l_2099), 4294967295UL)), ((((*l_2133) = (0x44L >= 0x5CL)) , l_2095) >= l_2102))))) | p_8))), 1L)) || 0L));
                    (*g_2153) = &g_223[0];
                    (*l_1979) ^= l_2155;
                }
            }
            else
            { 
                int64_t l_2160 = 0L;
                int32_t ****l_2168 = (void*)0;
                int32_t ****l_2169[4];
                uint16_t *l_2172 = &l_2102;
                int i;
                for (i = 0; i < 4; i++)
                    l_2169[i] = &l_2165;
                l_2103 ^= ((safe_add_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((l_2160 != (((((l_2135 = (safe_div_func_uint32_t_u_u((l_2160 , (safe_rshift_func_uint16_t_u_s(((l_2170 = (g_2166 = l_2165)) != (void*)0), 15))), p_8))) , ((*l_2172) |= (safe_unary_minus_func_uint64_t_u(p_10)))) && (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((p_8 | (*g_994)), (*l_1977))), (*l_1977)))) , l_2177) != &g_1347)), (*g_74))), (-1L))) , l_1996);
            }
            for (l_2134 = 0; (l_2134 <= 1); l_2134 += 1)
            { 
                uint32_t l_2186 = 0xD3C9447CL;
                if ((0x6AFF24D5L < ((((safe_mul_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(p_9, ((safe_mul_func_int16_t_s_s((**g_164), p_8)) | (p_10 && (((((p_9 && (safe_sub_func_uint32_t_u_u(p_8, 0x39022A76L))) >= p_8) , l_2186) & p_8) | p_10))))), p_9)) , p_9) ^ (-5L)) <= p_10)))
                { 
                    l_2135 = (((safe_div_func_int64_t_s_s(((l_2189 == &g_602) && (safe_rshift_func_uint16_t_u_u(0x9BC2L, 9))), (**g_813))) == (safe_sub_func_int16_t_s_s((0x4BAFFED408C1EA89LL || ((safe_div_func_int16_t_s_s((l_2198[2] != ((0x75D51BC5F19F6B2DLL != p_8) , (***l_2189))), l_2186)) , 0x4BC6228DC5E1AC95LL)), p_10))) >= 2UL);
                }
                else
                { 
                    return p_9;
                }
                return p_10;
            }
        }
        g_2210 = ((((safe_div_func_uint64_t_u_u(((p_10 == g_1046) | p_9), (safe_lshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((+((((*l_1979) , p_8) != 0x65L) > ((safe_div_func_int32_t_s_s(((((*g_1562) || (*g_1562)) , p_9) , l_2209), p_10)) != p_8))), l_2051)), 5)))) | g_1475) , p_10) , p_8);
        if (p_9)
            continue;
        for (l_2050 = 0; (l_2050 <= 1); l_2050 += 1)
        { 
            const int16_t ****l_2233 = &l_2230;
            int32_t l_2234[2];
            uint32_t *l_2239[6][2][3] = {{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}},{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}},{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}},{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}},{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}},{{&g_153,&g_153,&g_153},{&l_2050,&g_153,&g_153}}};
            uint32_t **l_2240 = &l_2239[0][0][2];
            int64_t **l_2275[6] = {&g_1560,&g_1562,&g_1562,&g_1560,&g_1562,&g_1562};
            uint64_t ***l_2290 = &g_813;
            uint64_t ****l_2289[2][1][2];
            const int32_t *l_2293 = &l_1976[0][1];
            int64_t l_2294 = 0L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_2234[i] = (-1L);
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2289[i][j][k] = &l_2290;
                }
            }
            (*l_1977) = (((((**l_2189) = l_2213) != (g_2215[3] = (l_2214 = &g_604))) , (((((safe_unary_minus_func_int16_t_s((safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(8UL, l_2223)), ((((safe_sub_func_uint64_t_u_u(((((safe_rshift_func_uint8_t_u_s(246UL, (p_9 <= (safe_rshift_func_int8_t_s_u((((*l_2233) = l_2230) != &l_2231[3]), 5))))) , p_9) , 1L) <= 0xF23AL), l_2234[1])) > p_9) , l_2234[1]) , l_2234[0]))), 0x11D5L)))) , p_9) < g_63) && p_9) <= 0x1A63L)) > 0L);
            if ((safe_sub_func_int64_t_s_s((*g_1562), (safe_add_func_uint32_t_u_u(g_395, (&g_1400 != ((*l_2240) = l_2239[0][0][2])))))))
            { 
                uint32_t l_2243 = 0x124F5281L;
                uint16_t *l_2244 = &g_390[5];
                int32_t l_2246 = 0xC89250A7L;
                int32_t l_2247 = 1L;
                int32_t l_2249 = 0xBCDD30B6L;
                int32_t l_2251 = 0x11D1A3EBL;
                int32_t l_2252 = 0x822A52BDL;
                uint64_t l_2253 = 18446744073709551612UL;
                int32_t *l_2277 = (void*)0;
                uint64_t ****l_2291[6] = {&l_2290,&l_2290,&l_2290,&l_2290,&l_2290,&l_2290};
                int i;
                if ((safe_sub_func_int8_t_s_s(0x3CL, ((l_2243 , p_9) < (((p_10 , (-8L)) , ((*g_1562) > ((((*l_2244) |= l_2243) , &g_559) == (void*)0))) == p_10)))))
                { 
                    return p_10;
                }
                else
                { 
                    int32_t *l_2245 = &l_1996;
                    l_2245 = func_53(p_8);
                    l_2245 = func_53(l_2234[1]);
                    l_2253--;
                    (*l_1977) = (safe_mod_func_uint64_t_u_u((*l_2245), (p_8 && p_10)));
                }
                for (g_1134 = 0; (g_1134 <= 1); g_1134 += 1)
                { 
                    uint8_t l_2258 = 253UL;
                    return l_2258;
                }
                for (g_58 = 1; (g_58 >= 0); g_58 -= 1)
                { 
                    int32_t l_2259[2][4] = {{0x394E33A3L,0x394E33A3L,0x394E33A3L,0x394E33A3L},{0x394E33A3L,0x394E33A3L,0x394E33A3L,0x394E33A3L}};
                    int16_t *l_2276 = &g_2041;
                    int i, j;
                    l_2259[0][1] = ((*l_1977) = 0x7C666E00L);
                    l_2252 ^= (0x4466L ^ ((((safe_div_func_uint64_t_u_u(((**l_2036) = (+((safe_mul_func_uint8_t_u_u(((((((safe_mod_func_int64_t_s_s(((safe_add_func_int16_t_s_s(((*l_2276) = ((p_10 , ((safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s(0xBB64L, (p_8 = (p_8 >= (&g_1084 != ((((0x9AC679BAAAA7DC74LL >= l_2259[0][1]) || p_9) > 0x001E7DFBL) , l_2275[0])))))), 0xF6L)) && 0x4D2DFEB3F7305B62LL)) == 0xF0635FE842089D2ELL)), p_10)) <= p_10), l_2234[0])) , p_9) && p_8) > p_10) <= (-9L)) != l_2247), 8L)) <= p_9))), l_2247)) > p_9) | 0xE5B3L) > 0x85784FFDBEBD66ABLL));
                    l_2277 = func_53(l_2259[0][1]);
                }
                (*l_1977) = ((safe_rshift_func_int16_t_s_s((((safe_add_func_uint32_t_u_u(1UL, (safe_sub_func_int32_t_s_s(l_2249, ((l_2247 | (safe_mul_func_int16_t_s_s(((((safe_rshift_func_int8_t_s_s((+p_10), 4)) != (g_1760[1] != (void*)0)) | (l_2289[0][0][1] == l_2291[3])) >= l_2234[1]), p_8))) , p_8))))) , l_2253) < 0x7A48L), p_8)) == p_8);
            }
            else
            { 
                for (l_2051 = 0; (l_2051 <= 1); l_2051 += 1)
                { 
                    g_2292 = g_2292;
                }
                return p_10;
            }
            (*g_595) = l_2293;
            --l_2295;
        }
    }
    for (g_58 = 5; (g_58 <= 10); g_58 = safe_add_func_int32_t_s_s(g_58, 9))
    { 
        int16_t * const **l_2302 = &g_164;
        int16_t * const ***l_2303[5][4][7] = {{{&l_2302,&l_2302,&l_2302,&l_2302,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2302,&l_2302,&l_2302,(void*)0,&l_2302},{(void*)0,&l_2302,(void*)0,&l_2302,(void*)0,&l_2302,(void*)0},{&l_2302,&l_2302,&l_2302,&l_2302,(void*)0,&l_2302,(void*)0}},{{(void*)0,&l_2302,&l_2302,(void*)0,&l_2302,&l_2302,(void*)0},{&l_2302,&l_2302,&l_2302,(void*)0,(void*)0,(void*)0,&l_2302},{&l_2302,&l_2302,(void*)0,&l_2302,(void*)0,&l_2302,(void*)0},{(void*)0,&l_2302,&l_2302,&l_2302,&l_2302,(void*)0,&l_2302}},{{&l_2302,(void*)0,(void*)0,&l_2302,&l_2302,&l_2302,(void*)0},{(void*)0,(void*)0,&l_2302,&l_2302,&l_2302,&l_2302,&l_2302},{(void*)0,(void*)0,&l_2302,(void*)0,&l_2302,&l_2302,&l_2302},{&l_2302,&l_2302,(void*)0,(void*)0,&l_2302,(void*)0,(void*)0}},{{&l_2302,&l_2302,(void*)0,&l_2302,&l_2302,(void*)0,&l_2302},{&l_2302,&l_2302,(void*)0,&l_2302,&l_2302,&l_2302,(void*)0},{&l_2302,&l_2302,(void*)0,&l_2302,&l_2302,(void*)0,&l_2302},{&l_2302,&l_2302,&l_2302,&l_2302,&l_2302,(void*)0,(void*)0}},{{&l_2302,&l_2302,&l_2302,(void*)0,(void*)0,&l_2302,(void*)0},{&l_2302,(void*)0,(void*)0,&l_2302,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2302,&l_2302,&l_2302,(void*)0,&l_2302},{(void*)0,&l_2302,(void*)0,&l_2302,(void*)0,&l_2302,(void*)0}}};
        const int32_t l_2314 = (-4L);
        int32_t l_2315 = 6L;
        int32_t ***l_2332 = (void*)0;
        int16_t l_2406[6] = {0xBA74L,0x91FAL,0xBA74L,0xBA74L,0x91FAL,0xBA74L};
        int32_t l_2469 = 0x156606A6L;
        int32_t *l_2500 = (void*)0;
        const int32_t ****l_2509[3][3] = {{&l_2125,&l_2125,&l_2125},{(void*)0,&l_2125,(void*)0},{&l_2125,&l_2125,&l_2125}};
        const int32_t *****l_2508 = &l_2509[1][2];
        int64_t l_2510[4][7][7] = {{{0L,0xE1BF9D45AA775BEBLL,0x63028EC7DFFC5A25LL,0L,0x69D98E87BB6ABD35LL,0xAA3E85184BF4D80ALL,0x35FA7DC0717824FFLL},{0x3A67D625C2A3DA79LL,0x58E5840947845337LL,0x97DE2E510B2D4AD4LL,0x7019510DDF4F35DDLL,0L,0x79DE568C3B083FFBLL,(-1L)},{3L,0x35FA7DC0717824FFLL,0x63028EC7DFFC5A25LL,3L,0x62B0969E0CD1AD70LL,0xC5BCCBF785B8EEB3LL,0x64A48C55279C83BDLL},{0x73301997FBCB15E7LL,1L,(-1L),(-1L),1L,0x73301997FBCB15E7LL,(-1L)},{0x1F9F6D65DBDCDB7ALL,0xBA99949389D0E131LL,0x15C87E177106CF36LL,0x69D98E87BB6ABD35LL,0xE1BF9D45AA775BEBLL,0x15C87E177106CF36LL,3L},{1L,(-1L),0L,0L,(-3L),4L,(-1L)},{(-1L),1L,0L,0L,0x63028EC7DFFC5A25LL,0x4373C94681C37F5ELL,0x4373C94681C37F5ELL}},{{0x2D2A5DBDFDDCA65DLL,0x072F25996FD0FE1FLL,0x3A67D625C2A3DA79LL,0x072F25996FD0FE1FLL,0x2D2A5DBDFDDCA65DLL,0x58E5840947845337LL,0x73301997FBCB15E7LL},{0L,0x4373C94681C37F5ELL,0L,0xC5BCCBF785B8EEB3LL,0L,0x15C87E177106CF36LL,0L},{5L,0L,0x79DE568C3B083FFBLL,(-3L),0x73301997FBCB15E7LL,0x9F4AEC701401CEA0LL,0xB13E27C2130BEC3ALL},{0L,0xC5BCCBF785B8EEB3LL,(-3L),0x63028EC7DFFC5A25LL,0xAA3E85184BF4D80ALL,0xE1BF9D45AA775BEBLL,0xAA3E85184BF4D80ALL},{0x2D2A5DBDFDDCA65DLL,0xB13E27C2130BEC3ALL,0xB13E27C2130BEC3ALL,0x2D2A5DBDFDDCA65DLL,0x9F4AEC701401CEA0LL,5L,(-1L)},{(-1L),0L,1L,0L,0L,2L,0x15C87E177106CF36LL},{0x072F25996FD0FE1FLL,0x75309757A8360E56LL,0x3A67D625C2A3DA79LL,0x73301997FBCB15E7LL,0L,0x3A67D625C2A3DA79LL,(-1L)}},{{0x62B0969E0CD1AD70LL,0x15C87E177106CF36LL,(-1L),0xAA3E85184BF4D80ALL,0L,0L,0xAA3E85184BF4D80ALL},{0xF2B6367AFFF16CE6LL,0x2D2A5DBDFDDCA65DLL,0xF2B6367AFFF16CE6LL,0x9F4AEC701401CEA0LL,0x75309757A8360E56LL,0x97DE2E510B2D4AD4LL,0xB13E27C2130BEC3ALL},{0x35FA7DC0717824FFLL,0x62B0969E0CD1AD70LL,0xE1BF9D45AA775BEBLL,0L,1L,(-3L),0L},{0x73301997FBCB15E7LL,0xB13E27C2130BEC3ALL,4L,0L,(-3L),0x97DE2E510B2D4AD4LL,0x73301997FBCB15E7LL},{0L,0x79096A9CBDE6B786LL,0x4373C94681C37F5ELL,0L,0L,0L,0x4373C94681C37F5ELL},{0L,0L,0x58E5840947845337LL,0x75309757A8360E56LL,1L,0x3A67D625C2A3DA79LL,(-1L)},{1L,0x4373C94681C37F5ELL,0x15C87E177106CF36LL,1L,0L,2L,0x35FA7DC0717824FFLL}},{{0xF2B6367AFFF16CE6LL,1L,0x9F4AEC701401CEA0LL,(-3L),1L,5L,0x79DE568C3B083FFBLL},{0L,0x63028EC7DFFC5A25LL,0xE1BF9D45AA775BEBLL,0L,0L,0xE1BF9D45AA775BEBLL,0x63028EC7DFFC5A25LL},{(-1L),0x79DE568C3B083FFBLL,5L,1L,(-3L),0x9F4AEC701401CEA0LL,1L},{(-1L),0x35FA7DC0717824FFLL,2L,0L,1L,0x15C87E177106CF36LL,0x4373C94681C37F5ELL},{(-1L),(-1L),0x3A67D625C2A3DA79LL,1L,0x75309757A8360E56LL,0x58E5840947845337LL,0L},{0x79096A9CBDE6B786LL,0x4373C94681C37F5ELL,0L,0L,0L,0x4373C94681C37F5ELL,0x79096A9CBDE6B786LL},{5L,0x73301997FBCB15E7LL,0x97DE2E510B2D4AD4LL,(-3L),0L,4L,0xB13E27C2130BEC3ALL}}};
        int8_t ***l_2551 = &g_1006;
        int8_t ****l_2550[4][2] = {{&l_2551,(void*)0},{&l_2551,(void*)0},{&l_2551,(void*)0},{&l_2551,(void*)0}};
        uint64_t ***l_2588 = &g_813;
        int32_t l_2633 = 0x720318DEL;
        volatile int16_t **** volatile *l_2637 = &g_584;
        const int8_t *l_2704[4][7][5] = {{{&g_207,&g_207,&g_193[3][3][1],&g_934,&g_934},{&g_178,&g_178,&g_193[3][3][1],&g_193[2][0][0],&g_193[3][3][1]},{&g_178,&g_193[3][3][1],&g_193[3][3][1],(void*)0,(void*)0},{&g_934,&g_178,&g_178,&g_934,&g_193[3][3][1]},{&g_193[0][4][2],&g_207,(void*)0,&g_934,&g_934},{&g_934,&g_193[3][3][1],&g_193[2][0][0],&g_934,&g_207},{(void*)0,(void*)0,&g_193[3][3][1],&g_193[3][3][1],(void*)0}},{{&g_934,&g_934,&g_207,&g_193[3][3][1],&g_178},{&g_934,&g_207,&g_178,&g_193[3][3][1],&g_193[3][3][1]},{&g_934,&g_934,&g_193[0][4][0],&g_193[3][3][1],&g_193[3][3][1]},{&g_934,(void*)0,&g_934,&g_193[0][4][2],&g_193[3][3][1]},{&g_934,&g_207,&g_934,&g_934,&g_178},{(void*)0,&g_193[3][3][1],&g_934,&g_178,&g_934},{&g_934,&g_178,&g_934,&g_178,&g_934}},{{(void*)0,&g_178,&g_934,&g_207,&g_178},{&g_193[3][3][1],&g_178,&g_193[0][4][0],&g_178,&g_193[2][0][0]},{&g_934,&g_934,&g_178,&g_178,&g_178},{&g_178,&g_178,&g_207,&g_193[0][4][0],&g_934},{&g_178,&g_193[3][3][1],&g_193[3][3][1],&g_934,&g_934},{&g_934,&g_178,&g_193[2][0][0],&g_934,&g_178},{(void*)0,&g_193[3][3][1],&g_193[3][3][1],(void*)0,&g_193[3][3][1]}},{{&g_178,&g_178,&g_207,&g_934,&g_193[3][3][1]},{&g_193[3][3][1],&g_934,&g_934,&g_934,&g_193[3][3][1]},{&g_178,&g_178,&g_934,&g_934,&g_178},{&g_934,&g_178,(void*)0,(void*)0,(void*)0},{&g_193[3][3][1],&g_178,&g_178,&g_934,&g_207},{&g_178,&g_193[3][3][1],&g_193[0][4][2],&g_934,&g_934},{&g_193[3][3][1],&g_207,&g_193[3][3][1],&g_193[0][4][0],&g_178}}};
        const int8_t * const *l_2703[4][5] = {{&l_2704[2][0][4],&l_2704[1][2][3],&l_2704[2][0][4],&l_2704[0][4][1],&l_2704[1][2][0]},{&l_2704[2][0][4],&l_2704[2][1][1],&l_2704[1][2][0],&l_2704[2][1][1],&l_2704[2][0][4]},{&l_2704[2][0][4],&l_2704[2][1][1],&l_2704[1][2][3],&l_2704[2][0][4],&l_2704[1][2][3]},{&l_2704[1][2][3],&l_2704[1][2][3],&l_2704[1][2][0],&l_2704[2][0][4],(void*)0}};
        const int8_t * const **l_2702 = &l_2703[3][1];
        int32_t *l_2715 = &g_669;
        int32_t l_2740[7][4] = {{0x7C01F560L,0xF2A4D9E2L,0xF2A4D9E2L,0x7C01F560L},{0xE8F5704DL,0xF2A4D9E2L,9L,0xF2A4D9E2L},{0xF2A4D9E2L,0x89A63BA8L,9L,9L},{0xE8F5704DL,0xE8F5704DL,0xF2A4D9E2L,9L},{0x7C01F560L,0x89A63BA8L,0x7C01F560L,0xF2A4D9E2L},{0x7C01F560L,0xF2A4D9E2L,0xF2A4D9E2L,0x7C01F560L},{0xE8F5704DL,0xF2A4D9E2L,9L,0xF2A4D9E2L}};
        uint32_t l_2742 = 18446744073709551615UL;
        int8_t l_2751 = 0x11L;
        uint16_t *l_2752 = (void*)0;
        uint16_t *l_2753 = &l_2428;
        uint8_t ***l_2801 = &g_223[2];
        int32_t *l_2845 = (void*)0;
        uint32_t ****l_2859[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2859[i] = &l_2416;
    }
    return p_9;
}



static uint32_t  func_17(int8_t  p_18, int32_t * p_19, int16_t  p_20)
{ 
    int32_t l_1778[4][6];
    int32_t l_1800 = (-1L);
    uint8_t *l_1817 = &g_1628[0][2][1];
    int16_t l_1827 = 0L;
    uint64_t **l_1869 = &g_814[0];
    uint32_t l_1883[5];
    uint32_t l_1884 = 1UL;
    uint16_t * const l_1885 = &g_390[1];
    int32_t *l_1924 = &g_39;
    uint32_t *l_1950 = &l_1883[4];
    uint32_t **l_1949 = &l_1950;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
            l_1778[i][j] = (-1L);
    }
    for (i = 0; i < 5; i++)
        l_1883[i] = 3UL;
    for (g_178 = (-27); (g_178 < 19); g_178 = safe_add_func_uint32_t_u_u(g_178, 1))
    { 
        uint8_t l_1805 = 255UL;
        int8_t ***l_1842[1];
        int8_t * const l_1845 = &g_934;
        int8_t * const *l_1844 = &l_1845;
        int8_t * const **l_1843[6][6] = {{&l_1844,(void*)0,(void*)0,&l_1844,&l_1844,&l_1844},{&l_1844,&l_1844,&l_1844,&l_1844,&l_1844,(void*)0},{&l_1844,&l_1844,(void*)0,(void*)0,&l_1844,&l_1844},{(void*)0,&l_1844,&l_1844,&l_1844,&l_1844,&l_1844},{&l_1844,(void*)0,(void*)0,&l_1844,&l_1844,&l_1844},{&l_1844,&l_1844,&l_1844,(void*)0,&l_1844,(void*)0}};
        int32_t l_1849 = 0L;
        uint8_t l_1860 = 251UL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_1842[i] = &g_1006;
        for (g_1561 = (-4); (g_1561 <= (-24)); --g_1561)
        { 
            uint8_t l_1767 = 0xA1L;
            uint64_t **l_1793 = &g_814[0];
            uint32_t *l_1802[4];
            int32_t l_1861 = 0x8CAA93ACL;
            int32_t **l_1862 = &g_82[6];
            int32_t *l_1864 = &g_39;
            int32_t **l_1863 = &l_1864;
            int i;
            for (i = 0; i < 4; i++)
                l_1802[i] = &g_91;
            if (l_1767)
                break;
            for (g_207 = 0; (g_207 < 9); g_207++)
            { 
                int32_t l_1772 = 0xD0460DBBL;
                uint32_t l_1801 = 18446744073709551612UL;
                int32_t **l_1810 = &g_82[2];
                uint16_t *l_1826[4] = {&g_114,&g_114,&g_114,&g_114};
                int32_t *l_1828 = (void*)0;
                int i;
                for (g_1757 = 0; (g_1757 <= 0); g_1757 += 1)
                { 
                    uint32_t *l_1804[3];
                    uint32_t **l_1803 = &l_1804[0];
                    int8_t *l_1806 = &g_934;
                    uint32_t *l_1807 = &g_153;
                    int32_t **l_1808[4] = {&g_82[2],&g_82[2],&g_82[2],&g_82[2]};
                    int32_t l_1809 = 0xD4576B2CL;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1804[i] = &g_153;
                    (*g_1773) = (safe_add_func_uint64_t_u_u(p_20, l_1772));
                    p_19 = func_53((0x60BEL && (((*l_1807) = (safe_div_func_uint64_t_u_u(((**g_813) = (safe_mod_func_int32_t_s_s(l_1778[2][0], ((safe_lshift_func_uint16_t_u_s((((((safe_lshift_func_int8_t_s_u((((*l_1806) &= ((((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(18446744073709551607UL, (safe_rshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((l_1793 != (void*)0), 15)), (p_20 , (safe_sub_func_uint8_t_u_u(((((*l_1803) = (l_1802[1] = func_53((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((l_1800 = l_1767) , p_20), l_1778[3][1])), l_1801))))) == (void*)0) || l_1805), p_18))))), p_20)))), p_20)) , l_1772) <= 0x73229907655AC32DLL) <= p_20)) ^ p_20), 2)) , (void*)0) != g_559) , p_18) , l_1772), l_1767)) ^ (*p_19))))), (-8L)))) , 0xF9BAL)));
                    (*g_337) = (void*)0;
                    l_1809 ^= ((*p_19) = (-1L));
                }
                (*l_1810) = &l_1778[2][0];
                (*g_1829) |= (safe_div_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(((l_1767 >= (l_1817 == (void*)0)) ^ (safe_lshift_func_uint16_t_u_u(p_18, ((((safe_div_func_int16_t_s_s(((**g_164) = (0xE45EF0A2EA043B5BLL | (((safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s(l_1767, 0xDEL)), 1L)) , l_1826[2]) == (void*)0))), l_1827)) > p_20) , p_20) != p_18)))), 0x4257L)) < l_1827) && p_18), 255UL));
                for (g_1757 = 0; g_1757 < 2; g_1757 += 1)
                {
                    g_1008[g_1757] = 0xA1A9AF8AL;
                }
            }
            for (l_1767 = 0; (l_1767 <= 0); l_1767 += 1)
            { 
                uint16_t l_1837 = 1UL;
                int32_t **l_1850 = &g_82[2];
                int32_t *l_1853 = &g_58;
                int32_t *l_1857[5][7][1] = {{{&g_167},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_167},{(void*)0}},{{&g_167},{&g_167},{&g_167},{&g_167},{(void*)0},{&g_167},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{&g_167},{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{&g_167},{(void*)0},{&g_167},{&g_167},{&g_167},{&g_167}},{{(void*)0},{&g_167},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_167}}};
                int32_t **l_1856 = &l_1857[2][2][0];
                int i, j, k;
                for (g_62 = 0; (g_62 <= 0); g_62 += 1)
                { 
                    int32_t *l_1830[2];
                    int8_t * const ***l_1846 = &l_1843[5][1];
                    int8_t * const **l_1848 = &l_1844;
                    int8_t * const ***l_1847 = &l_1848;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1830[i] = &l_1800;
                    (*g_1773) = (*p_19);
                    l_1849 &= (((safe_add_func_uint16_t_u_u((g_153 & 0x66809E5BL), (safe_lshift_func_int8_t_s_s(p_18, 2)))) <= ((g_91 = l_1800) < (l_1837 = (safe_rshift_func_int8_t_s_u(0L, 4))))) == (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((l_1842[0] == ((*l_1847) = ((*l_1846) = l_1843[5][1]))), 0)), l_1800)));
                }
                if (l_1778[2][0])
                    break;
                (*l_1850) = (void*)0;
                (*l_1853) = (*p_19);
                l_1861 &= ((safe_add_func_uint64_t_u_u((l_1778[2][0] < p_20), ((p_20 | (((*l_1856) = p_19) != p_19)) , ((safe_mul_func_int16_t_s_s((0xB5E88DA5L | (*p_19)), l_1860)) && 1UL)))) >= (*l_1853));
            }
            (*l_1863) = ((*l_1862) = (void*)0);
        }
    }
    if (((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((*l_1885) = ((l_1869 != ((((+((((*g_1562) = (((((safe_lshift_func_int16_t_s_s(((((*g_74) , ((safe_lshift_func_int16_t_s_u(0xD74AL, 7)) > (safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s((((((*p_19) > ((safe_mul_func_uint8_t_u_u((((l_1778[0][4] == ((safe_div_func_uint8_t_u_u(p_18, l_1827)) , l_1778[2][0])) >= 0x7410L) && 1UL), p_20)) <= g_1008[0])) && 0xBFD615FB9FEEE6A3LL) == l_1800) && l_1800), l_1883[4])), l_1884)))) , (*g_74)) || l_1778[2][0]), p_20)) == p_20) >= (*p_19)) , l_1885) == (*g_1353))) & 0UL) >= p_18)) & 0UL) , (-1L)) , l_1869)) == p_20)), 0UL)), (-5L))) && p_20))
    { 
        int16_t l_1886 = 0x578CL;
        int32_t *l_1887 = &g_58;
        int32_t *l_1888 = &l_1778[2][0];
        int32_t *l_1889[5][6] = {{&g_58,&g_58,&g_669,(void*)0,&g_669,&g_58},{&g_669,&g_58,(void*)0,(void*)0,&g_58,&g_669},{&g_58,&g_669,(void*)0,&g_669,&g_58,&g_58},{&g_39,&g_669,&g_669,&g_39,&g_58,&g_39},{&g_39,&g_58,&g_39,&g_669,&g_669,&g_39}};
        uint32_t l_1890 = 4294967288UL;
        int i, j;
        --l_1890;
    }
    else
    { 
        int32_t *l_1893 = &l_1778[1][0];
        int32_t *l_1894 = &g_39;
        int32_t *l_1895 = &l_1778[0][4];
        int32_t *l_1896 = &g_669;
        int32_t *l_1897 = &g_58;
        int32_t *l_1898 = &l_1778[1][3];
        int32_t *l_1899 = &g_58;
        int32_t *l_1900 = &l_1800;
        int32_t *l_1901 = &g_58;
        int32_t l_1902 = 0x9DD6C95EL;
        int32_t *l_1903 = &l_1778[3][3];
        int32_t *l_1904 = &l_1902;
        int32_t *l_1905 = (void*)0;
        int32_t *l_1906 = (void*)0;
        int32_t *l_1907 = &g_669;
        int32_t *l_1908 = (void*)0;
        int32_t *l_1909[6];
        uint32_t l_1910 = 0UL;
        uint16_t **l_1920 = &g_1354;
        int32_t **l_1923[4];
        uint32_t *l_1948 = &l_1910;
        uint32_t **l_1947 = &l_1948;
        int8_t *l_1955 = &g_193[0][1][2];
        int8_t *l_1956[5] = {&g_207,&g_207,&g_207,&g_207,&g_207};
        uint16_t ****l_1961 = (void*)0;
        uint16_t ***** volatile l_1960 = &l_1961;
        uint32_t *l_1967 = (void*)0;
        uint32_t * const *l_1966 = &l_1967;
        int i;
        for (i = 0; i < 6; i++)
            l_1909[i] = &l_1778[0][0];
        for (i = 0; i < 4; i++)
            l_1923[i] = &l_1901;
        ++l_1910;
        l_1924 = p_19;
        if ((safe_lshift_func_int8_t_s_u((g_178 &= (safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((+((safe_unary_minus_func_uint32_t_u((safe_lshift_func_int8_t_s_u((p_18 |= (safe_sub_func_int16_t_s_s(((*p_19) , 1L), 0UL))), 4)))) <= (((((~(safe_add_func_int32_t_s_s((~(safe_lshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((--(**l_1869)), (l_1947 != l_1949))) | (*l_1924)), ((*l_1955) = (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(p_20, (*l_1924))), 10)))))), g_37))) ^ p_20) < p_20) , 255UL) < p_20))) & (*p_19)), 4)) || p_20), p_20))), p_20)))
        { 
            uint8_t l_1957 = 0x9DL;
            l_1957++;
            (*l_1898) ^= (-9L);
            l_1960 = g_1684;
        }
        else
        { 
            (*l_1899) |= ((*l_1895) = (0x0D44A316L != ((((*l_1900) ^ (-1L)) != (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((p_18 == (-1L)), (((void*)0 == l_1966) | (*g_74)))), p_18))) >= p_20)));
        }
    }
    return (*l_1924);
}



static const uint64_t  func_23(const int32_t * const  p_24, uint64_t  p_25)
{ 
    int64_t l_1515 = (-1L);
    int8_t l_1532 = 0x2CL;
    int32_t l_1533 = 0L;
    uint16_t *l_1536 = &g_390[4];
    int16_t ***l_1550 = &g_604;
    int16_t ****l_1549 = &l_1550;
    int16_t ***l_1551 = (void*)0;
    const int32_t **l_1552[6] = {&g_331,&g_331,&g_331,&g_331,&g_331,&g_331};
    uint32_t **l_1601 = (void*)0;
    int32_t l_1634 = 1L;
    int32_t l_1635[5] = {5L,5L,5L,5L,5L};
    uint8_t **l_1644 = &g_75;
    uint32_t l_1675[7][1] = {{6UL},{6UL},{6UL},{6UL},{6UL},{6UL},{6UL}};
    uint64_t l_1676 = 0x283D5EB7D079A72BLL;
    uint32_t l_1678 = 1UL;
    int32_t *l_1682[3][2][3] = {{{&g_58,&g_39,&g_39},{(void*)0,&l_1634,&l_1634}},{{&g_58,&g_39,&g_39},{(void*)0,&l_1634,&l_1634}},{{&g_58,&g_39,&g_39},{(void*)0,&l_1634,&l_1634}}};
    int32_t l_1683 = 0xD9BAE5C0L;
    uint16_t l_1753 = 0x0904L;
    const uint64_t l_1762 = 18446744073709551606UL;
    int i, j, k;
lbl_1659:
    l_1533 = (l_1515 || (safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((((g_995 , l_1515) , p_25) , (safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((safe_div_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(l_1515, p_25)), p_25)) != p_25), l_1532)), l_1515)) && 65530UL), 0UL))) > l_1515), 15)), p_25)), p_25)));
lbl_1696:
    (*g_1553) = ((safe_add_func_int16_t_s_s(((l_1536 = (**g_1352)) != (*g_1353)), (safe_div_func_int16_t_s_s((l_1533 = ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((**g_164) = l_1515), p_25)) & ((safe_mul_func_uint8_t_u_u((((*l_1549) = &g_604) == l_1551), (((l_1515 | 0xCC0F2B0C192ED2E2LL) >= l_1533) || p_25))) < 1L)), (*g_994))), 6)) > (*g_74))), 0xEA8EL)))) , p_24);
    for (g_152 = 0; (g_152 >= (-9)); g_152 = safe_sub_func_int8_t_s_s(g_152, 7))
    { 
        int64_t *l_1559 = &l_1515;
        int64_t **l_1558[2][2][7] = {{{&l_1559,(void*)0,&l_1559,(void*)0,(void*)0,(void*)0,(void*)0},{&l_1559,(void*)0,(void*)0,&l_1559,&l_1559,(void*)0,&l_1559}},{{&l_1559,(void*)0,&l_1559,&l_1559,&l_1559,&l_1559,(void*)0},{&l_1559,&l_1559,(void*)0,(void*)0,(void*)0,&l_1559,&l_1559}}};
        int32_t l_1571 = 0L;
        uint32_t ***l_1573[2];
        uint32_t ****l_1572[1];
        int32_t *l_1574 = (void*)0;
        int32_t *l_1575[3];
        const int32_t *l_1581 = &g_39;
        uint16_t ** const l_1593 = (void*)0;
        const uint32_t l_1595 = 1UL;
        int8_t *l_1600 = (void*)0;
        int64_t l_1607 = 0x305B599210076E99LL;
        uint16_t *l_1674[1];
        int64_t l_1677[6] = {8L,0x0146E2CE5D832ED1LL,8L,8L,0x0146E2CE5D832ED1LL,8L};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1573[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_1572[i] = &l_1573[0];
        for (i = 0; i < 3; i++)
            l_1575[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_1674[i] = &g_390[1];
        if (((((0xFB3EL > ((safe_add_func_uint32_t_u_u((g_1436 == ((g_1560 = &l_1515) == (g_1562 = &g_1561))), (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((g_390[3] || (l_1533 = ((safe_lshift_func_uint8_t_u_u(l_1571, 3)) ^ ((l_1571 , l_1572[0]) != &l_1573[0])))), 0x4F33L)), g_390[1])), p_25)))) || p_25)) < p_25) == 0UL) ^ g_1207))
        { 
            uint8_t l_1576 = 250UL;
            int8_t l_1588 = 1L;
            int8_t *l_1594 = &l_1588;
            uint16_t l_1596 = 0xB10EL;
            int32_t l_1605 = 0x6F4D2278L;
            uint64_t l_1626[2];
            int32_t l_1632 = 0xB0FF6015L;
            int32_t l_1633[5] = {0x5BABD5D9L,0x5BABD5D9L,0x5BABD5D9L,0x5BABD5D9L,0x5BABD5D9L};
            uint8_t l_1636 = 255UL;
            uint32_t *l_1655 = (void*)0;
            uint32_t *l_1656 = &g_91;
            int i;
            for (i = 0; i < 2; i++)
                l_1626[i] = 0xBCD3E8C500AE0AACLL;
            if (l_1576)
                break;
            for (g_114 = 0; (g_114 >= 12); g_114++)
            { 
                l_1581 = (((**g_813)--) , (*g_333));
                return l_1576;
            }
            if (((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((p_25 = (safe_mod_func_uint32_t_u_u(p_25, p_25))) , ((*l_1594) = ((l_1588 >= (safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(l_1576, 5)), ((p_25 | 65531UL) , (((void*)0 != l_1593) <= 6UL))))) , g_876))), l_1595)), l_1596)) ^ 251UL))
            { 
                uint32_t l_1604 = 4294967292UL;
                int32_t l_1606 = 0x9E83566CL;
                uint32_t *l_1608 = &l_1604;
                l_1606 |= ((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_int16_t_s((((void*)0 == l_1600) ^ ((0x3E7A303CL > ((((((((l_1601 != &g_1347) != (((-6L) && ((*l_1594) = ((safe_mod_func_int16_t_s_s((l_1605 &= l_1604), p_25)) == p_25))) , (-4L))) == 18446744073709551607UL) , (-2L)) & (-1L)) , 0xD0CFD99DL) , l_1604) , 0xE99BA0EDL)) <= (-1L))))), p_25)) < p_25);
                if (l_1607)
                    break;
                l_1533 ^= ((((*l_1608) |= (0xE345L <= (*g_994))) & (~(((*g_1562) == ((l_1596 , (*g_1346)) == p_24)) > ((p_25 ^ p_25) & p_25)))) < p_25);
            }
            else
            { 
                if ((safe_add_func_uint32_t_u_u(((((safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((((void*)0 == &l_1601) != (*l_1581)), ((((((safe_div_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((p_25 != ((*g_74) = (*g_74))) != l_1576) != ((safe_add_func_int32_t_s_s(p_25, 0x45C5CA9DL)) | 0x8644E02271D77245LL)), p_25)), p_25)) | 0L), p_25)) || 0x8F55E254L) > l_1626[0]) , l_1574) == p_24) == l_1626[1]))) >= 0xF4DEL), p_25)) && l_1596) > 0x2668A3091833E05FLL) != 0L), p_25)))
                { 
                    uint16_t l_1627 = 0UL;
                    l_1627 = p_25;
                    g_1628[0][2][1] = l_1576;
                    return p_25;
                }
                else
                { 
                    uint64_t l_1629 = 0x29ABB21CAF883A8ALL;
                    ++l_1629;
                    return p_25;
                }
            }
            ++l_1636;
            l_1533 = (safe_sub_func_int16_t_s_s(((!(safe_mod_func_int64_t_s_s(l_1626[0], (((l_1644 == &g_74) < ((safe_add_func_int16_t_s_s((*l_1581), (*l_1581))) , ((*l_1656) = ((safe_div_func_uint32_t_u_u(((((((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((*l_1581), p_25)), p_25)) , p_25), 6)) || 0x0F29L) != 1UL) , (*g_1560)) , 4294967290UL) != p_25), p_25)) == g_332[3])))) || p_25)))) != p_25), p_25));
        }
        else
        { 
            uint16_t l_1661 = 65528UL;
            int32_t l_1665[5][7] = {{0xE0B05F43L,(-6L),(-6L),0xE0B05F43L,(-6L),(-6L),0xE0B05F43L},{(-8L),0xA73CC08AL,(-8L),0L,(-1L),0L,(-8L)},{0xE0B05F43L,0xE0B05F43L,0x9497C712L,0xE0B05F43L,0xE0B05F43L,0x9497C712L,0xE0B05F43L},{(-1L),0L,(-8L),0xA73CC08AL,(-8L),0L,(-1L)},{(-6L),0xE0B05F43L,0x9497C712L,0x9497C712L,(-6L),0x9497C712L,0x9497C712L}};
            int i, j;
            for (g_37 = 0; (g_37 > 23); g_37 = safe_add_func_int8_t_s_s(g_37, 3))
            { 
                uint32_t l_1664 = 0UL;
                if (l_1533)
                    goto lbl_1659;
                for (p_25 = 0; (p_25 <= 0); p_25 += 1)
                { 
                    int64_t l_1660 = 0x2B0192688DEB5371LL;
                    l_1661++;
                    l_1533 ^= l_1664;
                }
                if (p_25)
                { 
                    l_1665[2][2] |= p_25;
                    if (p_25)
                        continue;
                    if (g_39)
                        goto lbl_1659;
                }
                else
                { 
                    if (p_25)
                        break;
                }
            }
        }
        l_1635[4] |= (safe_mul_func_int16_t_s_s((((safe_mod_func_int64_t_s_s(((*l_1581) <= (((void*)0 == &g_75) ^ (safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(p_25, (l_1675[4][0] ^= 0x02E7L))), (l_1634 &= (g_63 > ((((p_25 | 65532UL) ^ (*g_74)) >= p_25) > l_1676))))))), p_25)) | p_25) < p_25), p_25));
        l_1678++;
        for (g_1134 = 0; (g_1134 <= 0); g_1134 += 1)
        { 
            int64_t l_1681 = 0xCBF83EE15EE484E3LL;
            l_1635[2] &= l_1681;
            return p_25;
        }
    }
lbl_1687:
    l_1683 = (*g_334);
    for (g_39 = 0; (g_39 <= 1); g_39 += 1)
    { 
        uint16_t ****l_1686 = (void*)0;
        uint16_t *****l_1685 = &l_1686;
        int32_t l_1694 = 1L;
        int32_t l_1721 = 0xD1FE143EL;
        int16_t *l_1738 = &g_62;
        int32_t l_1750 = (-4L);
        int32_t l_1751 = 0xEF411ABEL;
        (*l_1685) = &g_1352;
        if (l_1515)
            goto lbl_1687;
        if ((((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(0x04L, (safe_div_func_int32_t_s_s((((((****l_1685) == (void*)0) < (1UL || (&p_24 == (void*)0))) && p_25) | p_25), l_1694)))), l_1694)) || p_25) , (**g_333)))
        { 
            const uint32_t l_1695[3][3] = {{0x993B17FCL,0x993B17FCL,0x993B17FCL},{0xFF0F5F19L,0xFF0F5F19L,0xFF0F5F19L},{0x993B17FCL,0x993B17FCL,0x993B17FCL}};
            int16_t *l_1739 = &g_62;
            int32_t l_1746 = 0x02D106D2L;
            int32_t l_1748 = 0xE3C832E7L;
            int32_t l_1756 = (-6L);
            volatile int32_t ** volatile l_1761 = (void*)0;
            int i, j;
            if (l_1695[1][2])
                break;
            if (l_1695[1][2])
                break;
            if (g_2)
                goto lbl_1696;
            if (l_1695[1][2])
            { 
                int32_t *l_1697 = &l_1635[0];
                int32_t **l_1698 = (void*)0;
                int32_t **l_1699 = &l_1697;
                uint32_t *l_1705 = &g_91;
                (*g_450) = ((*l_1699) = l_1697);
                l_1721 |= (safe_sub_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((*l_1705) = (!0xE6C9F36288E0B422LL)), p_25)), (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((+(l_1694 = (((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(4294967295UL, ((((safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((*g_1562) == p_25), (0x22EC09CF155C537DLL ^ 0xAC24E64D013BB642LL))), 0x5083L)) , 0xA2E1478821F3834DLL) <= (*l_1697)) & 0x4C71L))) >= l_1694), 0x5D57L)) >= p_25) , 0x079EA0F72B57DDF9LL))), (*l_1697))) != 0UL) <= 8UL), p_25)), p_25))));
            }
            else
            { 
                uint8_t l_1722 = 252UL;
                int32_t l_1743 = (-1L);
                int32_t l_1744 = (-4L);
                if (l_1695[0][2])
                    break;
                for (g_114 = 0; (g_114 <= 0); g_114 += 1)
                { 
                    uint32_t l_1731 = 0xC8A333DBL;
                    uint16_t *l_1740 = (void*)0;
                    uint16_t *l_1741 = &g_385;
                    uint16_t *l_1742 = &g_390[4];
                    int32_t l_1745 = 0xCC19DDDAL;
                    int32_t l_1747 = 1L;
                    int32_t l_1749 = 0x47FEBCDCL;
                    int32_t l_1752 = 0xF0F968EBL;
                    int i, j;
                    l_1722++;
                    l_1744 ^= (safe_sub_func_uint64_t_u_u(0UL, (l_1743 = ((((*l_1742) &= ((((safe_mod_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u(l_1731, 0xE5L)) || ((safe_sub_func_int64_t_s_s(((l_1694 && (-2L)) < 0x1BA3A13588E024B8LL), (safe_lshift_func_uint8_t_u_u(((((((safe_mul_func_uint16_t_u_u(((*l_1741) = (l_1738 == l_1739)), p_25)) && 0x81C0L) | l_1731) != 0x41L) <= p_25) == p_25), 5)))) , l_1731)) >= p_25), l_1721)) || p_25) , (*g_74)) < p_25)) ^ 65535UL) , l_1695[2][1]))));
                    --l_1753;
                    return p_25;
                }
                g_1757--;
                l_1761 = g_1760[2];
            }
        }
        else
        { 
            return l_1762;
        }
    }
    return p_25;
}



static const int32_t * const  func_26(uint16_t  p_27, int32_t * const  p_28, int8_t  p_29, int32_t * p_30)
{ 
    int64_t l_34 = 0xEAF86F25DB2B058ELL;
    uint8_t *l_35 = (void*)0;
    uint8_t *l_36 = &g_37;
    int32_t *l_38[6] = {&g_39,&g_39,&g_39,&g_39,&g_39,&g_39};
    uint16_t *l_113 = &g_114;
    int8_t l_998 = (-1L);
    int8_t *l_1004 = (void*)0;
    int8_t **l_1003 = &l_1004;
    int8_t ***l_1005 = &l_1003;
    int8_t **l_1007 = &l_1004;
    uint16_t l_1077[1][4] = {{65535UL,65535UL,65535UL,65535UL}};
    const uint32_t l_1158 = 18446744073709551611UL;
    uint64_t l_1229[2][5] = {{6UL,0xE8056CFAB8CB0927LL,6UL,3UL,3UL},{6UL,0xE8056CFAB8CB0927LL,6UL,3UL,3UL}};
    uint16_t **l_1250 = &l_113;
    uint8_t l_1287 = 255UL;
    uint32_t l_1330[2][1];
    uint8_t *l_1335 = &l_1287;
    int64_t * const l_1504 = &l_34;
    int64_t * const *l_1503 = &l_1504;
    const int32_t * const l_1509 = &g_39;
    uint8_t l_1512[1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1330[i][j] = 0x849C7025L;
    }
    for (i = 0; i < 1; i++)
        l_1512[i] = 8UL;
lbl_1386:
    g_39 = (safe_rshift_func_uint8_t_u_u(((*l_36) = l_34), 3));
    l_998 = (safe_sub_func_uint32_t_u_u(((func_42((((safe_add_func_uint8_t_u_u(255UL, (65535UL ^ 0x0D58L))) , (((*l_113) ^= (safe_rshift_func_uint16_t_u_u(0UL, func_48(p_27, l_35, func_53(g_6), l_35)))) , p_27)) >= g_2)) <= p_27) < (-4L)), (-10L)));
    if (((safe_mod_func_int16_t_s_s(p_29, ((safe_lshift_func_uint16_t_u_s((((*l_1005) = l_1003) != (l_1007 = g_1006)), ((p_29 , ((g_1008[0] >= (safe_sub_func_uint32_t_u_u(g_58, (((void*)0 == &l_35) > g_193[2][2][0])))) != (*p_30))) != g_37))) , 9UL))) || 4294967289UL))
    { 
        int16_t l_1015 = (-1L);
        int8_t l_1017 = (-1L);
        int32_t l_1020 = 0x6F014D27L;
        int32_t l_1022 = (-1L);
        int32_t *l_1026 = &l_1022;
        int32_t l_1028 = 0x9AA96443L;
        int32_t l_1030 = 0x30EC33D6L;
        int32_t l_1034 = 0x25B6ECBBL;
        int32_t l_1036 = 0xBE52FE6BL;
        int32_t l_1068 = 7L;
        int32_t l_1147[2][5][6] = {{{0xC38C3511L,0x0E19AA2CL,0xC38C3511L,0x5A30618FL,0x5A30618FL,0xC38C3511L},{0x00D63110L,0x00D63110L,0x5A30618FL,0xDE2FFC49L,0x5A30618FL,0x00D63110L},{0x5A30618FL,0x0E19AA2CL,0xDE2FFC49L,0xDE2FFC49L,0x0E19AA2CL,0x5A30618FL},{0x00D63110L,0x5A30618FL,0xDE2FFC49L,0x5A30618FL,0x00D63110L,0x00D63110L},{0xC38C3511L,0x5A30618FL,0x5A30618FL,0xC38C3511L,0x0E19AA2CL,0xC38C3511L}},{{0xC38C3511L,0x0E19AA2CL,0xC38C3511L,0x5A30618FL,0x5A30618FL,0xC38C3511L},{0x00D63110L,0x00D63110L,0x5A30618FL,0xDE2FFC49L,0x5A30618FL,0x00D63110L},{0x5A30618FL,0x0E19AA2CL,0xDE2FFC49L,0xDE2FFC49L,0x0E19AA2CL,0x5A30618FL},{0x00D63110L,0x5A30618FL,0xDE2FFC49L,0x5A30618FL,0x00D63110L,0x00D63110L},{0xC38C3511L,0x5A30618FL,0x5A30618FL,0xC38C3511L,0x0E19AA2CL,0xC38C3511L}}};
        int8_t l_1244 = (-4L);
        uint8_t l_1245 = 0xF1L;
        int i, j, k;
        if ((safe_sub_func_int64_t_s_s(g_193[1][0][1], (safe_rshift_func_uint8_t_u_s((p_27 && (-1L)), 4)))))
        { 
            int32_t *l_1016 = &g_167;
            int16_t *** const **l_1021 = &g_602;
            int64_t *l_1023 = &g_152;
            int32_t l_1029 = (-1L);
            int32_t l_1033 = 0L;
            int32_t l_1078 = 0xBBF7CB34L;
            int32_t l_1149 = (-1L);
            l_1022 = (((l_1017 = ((*l_1016) = l_1015)) , (safe_lshift_func_int8_t_s_u(((l_1020 ^= 0x9BF04021L) | (*g_331)), 6))) , (l_1020 ^= (l_1021 != (void*)0)));
            if (((l_1015 && ((*l_1023) = g_178)) || (safe_add_func_int8_t_s_s((p_29 = p_29), 9L))))
            { 
                l_1026 = func_53(p_27);
            }
            else
            { 
                int64_t l_1031[4];
                int32_t l_1032 = 1L;
                int32_t l_1035 = 0L;
                int32_t l_1037 = 0x0BC2C831L;
                int32_t l_1038[7];
                uint64_t l_1039 = 0x5BB18B8DA7A13775LL;
                uint32_t *l_1051[4][3] = {{(void*)0,&g_153,(void*)0},{&g_91,&g_91,&g_91},{(void*)0,&g_153,(void*)0},{&g_91,&g_91,&g_91}};
                int8_t *l_1067 = &g_934;
                uint32_t l_1112 = 1UL;
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1031[i] = (-10L);
                for (i = 0; i < 7; i++)
                    l_1038[i] = 4L;
                for (l_1022 = 0; (l_1022 >= 0); l_1022 -= 1)
                { 
                    int32_t l_1027[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1027[i] = 2L;
                    l_1039--;
                    l_1027[1] = (*l_1026);
                }
                if (((((safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((*p_28) , (((((g_1046 != (safe_sub_func_int8_t_s_s((p_29 = (safe_mul_func_int8_t_s_s(((((*l_1067) &= (((g_91 = 4294967288UL) && (l_1038[4] , (safe_add_func_int64_t_s_s((safe_add_func_int8_t_s_s((((safe_sub_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(g_193[3][3][1], (((!(++(**g_813))) < (l_1032 = ((safe_mod_func_int8_t_s_s(l_1029, (safe_mul_func_uint8_t_u_u(((((*l_1026) || l_1033) , l_1023) != (void*)0), p_27)))) , 7UL))) > l_1037))) > (-4L)), 2L)) >= p_27) > p_27), l_1031[0])), g_390[1])))) && 6UL)) , &l_1067) == (void*)0), p_29))), (*l_1026)))) >= (*l_1026)) >= (*p_30)) < l_1033) == p_27)), l_1068)), g_193[3][2][0])) < (*l_1026)) < p_27) > 0L))
                { 
                    (*l_1026) ^= (p_27 != p_29);
                }
                else
                { 
                    return (*g_595);
                }
                l_1078 ^= ((safe_mod_func_int32_t_s_s(((p_27 == p_29) | (((((p_29 != (safe_sub_func_uint32_t_u_u((0x319D2D17DF4B026FLL && (-5L)), (safe_lshift_func_int16_t_s_s((0x3FL & (((*l_1026) = ((safe_mul_func_uint8_t_u_u(((*g_74) = l_1035), l_1031[2])) , (*g_74))) | p_29)), 4))))) , &g_331) == &p_28) ^ l_1077[0][2]) ^ 0L)), (*p_28))) && (*g_334));
                for (g_58 = (-2); (g_58 > 12); g_58++)
                { 
                    const int64_t *l_1082 = &g_1083[2][0][1];
                    const int64_t **l_1081[7][1] = {{&l_1082},{&l_1082},{&l_1082},{&l_1082},{&l_1082},{&l_1082},{&l_1082}};
                    const int8_t **l_1108 = (void*)0;
                    const int8_t *** const l_1107[5][3][7] = {{{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108},{(void*)0,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108},{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108}},{{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108},{&l_1108,&l_1108,(void*)0,&l_1108,&l_1108,&l_1108,&l_1108},{&l_1108,&l_1108,(void*)0,&l_1108,(void*)0,&l_1108,&l_1108}},{{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,(void*)0},{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,&l_1108},{&l_1108,&l_1108,(void*)0,&l_1108,&l_1108,&l_1108,&l_1108}},{{(void*)0,&l_1108,(void*)0,&l_1108,&l_1108,&l_1108,&l_1108},{(void*)0,&l_1108,&l_1108,&l_1108,&l_1108,(void*)0,&l_1108},{&l_1108,&l_1108,&l_1108,&l_1108,&l_1108,(void*)0,&l_1108}},{{&l_1108,&l_1108,(void*)0,&l_1108,&l_1108,&l_1108,(void*)0},{&l_1108,&l_1108,&l_1108,(void*)0,&l_1108,&l_1108,&l_1108},{&l_1108,&l_1108,&l_1108,&l_1108,(void*)0,&l_1108,&l_1108}}};
                    int32_t l_1111 = 0x935D51A8L;
                    int32_t l_1113[6][6][5] = {{{0x2C0CDF35L,0xE62B0455L,0x5BA6C7C2L,0x8ECF88AFL,0x49D75D95L},{1L,(-8L),0xE6D1C6D7L,0xE6D1C6D7L,(-8L)},{(-1L),(-1L),0x5BA6C7C2L,0x49D75D95L,1L},{0x863A10D4L,0x2F748BD5L,1L,0x7CA9C7D2L,0xDC5E4C4AL},{0L,(-1L),(-1L),0L,(-1L)},{0x863A10D4L,0xE6D1C6D7L,1L,0xE66F3A3BL,0x7CA9C7D2L}},{{(-1L),0x35E75AE4L,(-2L),0x5BA6C7C2L,(-2L)},{1L,1L,0x7CA9C7D2L,0xE66F3A3BL,1L},{0x2C0CDF35L,0x8ECF88AFL,(-1L),0L,(-1L)},{1L,0x7CA9C7D2L,0xDC5E4C4AL,0x7CA9C7D2L,1L},{0x15E1DED3L,0x8ECF88AFL,1L,0x49D75D95L,0x5BA6C7C2L},{0xE66F3A3BL,1L,(-8L),0xE6D1C6D7L,0xE6D1C6D7L}},{{0x49D75D95L,0x35E75AE4L,0x49D75D95L,0x8ECF88AFL,0x5BA6C7C2L},{(-4L),0xE6D1C6D7L,1L,(-1L),1L},{0x5BA6C7C2L,(-1L),0xE62B0455L,0xE62B0455L,(-1L)},{(-8L),0x2F748BD5L,1L,1L,1L},{0x35E75AE4L,(-1L),0x49D75D95L,(-1L),(-2L)},{(-1L),(-8L),(-8L),(-1L),0x7CA9C7D2L}},{{0x35E75AE4L,0xE62B0455L,1L,0x15E1DED3L,(-1L)},{(-8L),0x863A10D4L,0xDC5E4C4AL,1L,0xDC5E4C4AL},{0x5BA6C7C2L,0x5BA6C7C2L,(-1L),0x15E1DED3L,1L},{(-4L),(-1L),0x7CA9C7D2L,(-1L),(-8L)},{0x49D75D95L,(-1L),(-2L),(-1L),0x49D75D95L},{0xE66F3A3BL,(-1L),1L,1L,1L}},{{0x15E1DED3L,0x5BA6C7C2L,(-1L),0xE62B0455L,0xE62B0455L},{1L,0x863A10D4L,1L,(-1L),1L},{0x2C0CDF35L,0xE62B0455L,0x5BA6C7C2L,0x8ECF88AFL,0x49D75D95L},{1L,(-8L),0xE6D1C6D7L,0xE6D1C6D7L,(-8L)},{(-1L),(-1L),0x5BA6C7C2L,0x49D75D95L,1L},{0x863A10D4L,0x2F748BD5L,1L,0x7CA9C7D2L,0xDC5E4C4AL}},{{0L,(-1L),(-1L),0L,(-1L)},{0x863A10D4L,0xE6D1C6D7L,1L,0xE66F3A3BL,0x7CA9C7D2L},{(-1L),0x35E75AE4L,(-2L),(-1L),0x2C0CDF35L},{0x7CA9C7D2L,0x7CA9C7D2L,0x863A10D4L,(-1L),0xDC5E4C4AL},{0x49D75D95L,(-1L),0x35E75AE4L,0x5BA6C7C2L,0L},{0xE6D1C6D7L,0x863A10D4L,(-4L),0x863A10D4L,0xE6D1C6D7L}}};
                    const int32_t l_1114 = 0xD9A8B4ADL;
                    int i, j, k;
                    l_1038[5] &= ((p_29 | ((*l_1067) ^= (((p_27 , &g_446) != (g_1084 = (void*)0)) , (g_1085 > 0x9684F484L)))) , (!0x32L));
                    (*l_1026) = (*p_28);
                    (*l_1026) ^= (safe_mod_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(((*l_1023) = (-1L)), (safe_rshift_func_uint16_t_u_s((**g_993), 12)))) , ((safe_lshift_func_uint16_t_u_u(((l_1113[4][0][0] |= (safe_sub_func_int16_t_s_s(((l_1037 = (safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s(((p_29 != (+(((*l_113) = (((~(safe_rshift_func_uint8_t_u_s(p_27, 3))) ^ ((safe_div_func_int32_t_s_s(((((void*)0 != l_1107[0][2][3]) , ((safe_add_func_uint32_t_u_u(((**g_813) | l_1031[3]), g_153)) >= p_29)) <= g_934), l_1032)) != p_29)) >= 0UL)) > l_1111))) <= l_1112), p_29)) | (**g_813)), p_29))) > p_27), (-4L)))) | l_1114), 9)) , l_1078)), 0xFEL));
                    (*g_1115) = &l_1037;
                }
            }
            for (g_62 = 0; (g_62 > (-3)); g_62 = safe_sub_func_uint16_t_u_u(g_62, 9))
            { 
                uint64_t l_1131[4][3] = {{18446744073709551606UL,18446744073709551606UL,0xDD6F7BCC1D41C941LL},{18446744073709551606UL,18446744073709551606UL,0xDD6F7BCC1D41C941LL},{18446744073709551606UL,18446744073709551606UL,0xDD6F7BCC1D41C941LL},{18446744073709551606UL,18446744073709551606UL,0xDD6F7BCC1D41C941LL}};
                int32_t l_1145 = 0x9D6E8F31L;
                int32_t l_1146 = (-10L);
                int32_t l_1148 = 1L;
                int i, j;
                for (g_152 = 1; (g_152 >= (-29)); g_152--)
                { 
                    uint32_t l_1132 = 0x3D321E82L;
                    int64_t *l_1133 = &l_34;
                    int32_t **l_1141 = (void*)0;
                    volatile uint16_t ** volatile *l_1143 = (void*)0;
                    volatile uint16_t ** volatile **l_1142[2];
                    volatile uint16_t ** volatile *l_1144 = &g_993;
                    int32_t l_1150 = 0xE74A6C14L;
                    uint64_t l_1151 = 0x1605883D788B4A7DLL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1142[i] = &l_1143;
                    l_1020 |= ((safe_add_func_int16_t_s_s(((((safe_div_func_uint64_t_u_u(((((~(p_29 = (((safe_mod_func_int64_t_s_s(((*l_1133) = ((((((***l_1021) == (void*)0) >= (l_1029 = ((g_336 || (((-9L) >= p_27) ^ ((safe_mul_func_uint16_t_u_u(l_1033, (((safe_lshift_func_int16_t_s_u(((*g_994) & g_711), l_1029)) >= l_1131[0][1]) > l_1033))) == l_1131[2][2]))) ^ g_2))) || l_1132) != l_1132) ^ 0xB601L)), 1L)) > p_29) ^ p_27))) | 7L) , 0x0DEB992EL) && 0L), g_1134)) == p_27) >= p_27) && p_27), p_27)) == (*l_1026));
                    p_30 = func_53((safe_rshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((*l_36) = (g_178 <= (safe_add_func_uint64_t_u_u(0x90D63DE45A7ACF31LL, p_27)))), (p_30 == &g_167))), 3)));
                    l_1144 = &g_993;
                    --l_1151;
                }
                (*g_1159) = func_53((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(l_1158, 0x15F17E8EL)), 7)));
            }
        }
        else
        { 
            int16_t l_1162 = 0x5770L;
            int64_t *l_1163[5];
            uint64_t ***l_1195 = &g_813;
            uint64_t ****l_1194 = &l_1195;
            uint64_t *****l_1193 = &l_1194;
            int16_t l_1208[5][6];
            int32_t l_1217 = 1L;
            int32_t l_1218 = (-7L);
            int32_t l_1221 = 0x49C17728L;
            int32_t l_1224 = 0xC3A74C45L;
            int32_t l_1228 = 0x5CA08408L;
            const uint32_t *l_1241 = (void*)0;
            const uint32_t **l_1240 = &l_1241;
            int8_t *l_1242[7] = {&g_193[3][3][1],&g_193[3][3][1],&g_193[3][3][1],&g_193[3][3][1],&g_193[3][3][1],&g_193[3][3][1],&g_193[3][3][1]};
            int32_t *l_1243 = &l_1147[0][2][2];
            int i, j;
            for (i = 0; i < 5; i++)
                l_1163[i] = &l_34;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1208[i][j] = (-6L);
            }
            if ((((safe_rshift_func_int8_t_s_s(l_1162, 2)) > p_29) != ((*l_1026) |= 0xBDCC509B8B3107C3LL)))
            { 
                uint8_t l_1167[4] = {1UL,1UL,1UL,1UL};
                uint32_t *l_1168 = (void*)0;
                int i;
                l_1020 ^= ((*g_1084) < (((0x168EDD9695A735A4LL > (+(-1L))) ^ ((*l_1026) = ((safe_lshift_func_uint8_t_u_u((l_1162 == 5L), (0x3DAF31D8L | (*p_28)))) && l_1167[3]))) == 0x3A552ED9L));
            }
            else
            { 
                int8_t *l_1175 = &g_178;
                int32_t l_1176 = 8L;
                uint32_t *l_1177 = &g_153;
                int32_t **l_1178 = &l_38[5];
                int32_t l_1216 = (-1L);
                int32_t l_1222 = 0x24561D83L;
                int32_t l_1223 = (-1L);
                int32_t l_1225 = 0x3154DA85L;
                int32_t l_1226 = (-8L);
                int32_t l_1227 = 0x9F99C936L;
                (*l_1178) = ((!((safe_rshift_func_int16_t_s_s((((*g_994) && (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(8L)), (*l_1026)))) || (((((*l_1026) || (((*l_1175) = p_27) | 7L)) || ((l_1176 , &g_153) == l_1177)) > p_29) != l_1162)), 1)) > p_27)) , p_30);
                for (g_1134 = 12; (g_1134 < 40); ++g_1134)
                { 
                    uint32_t *l_1202[3][5] = {{&g_1203,&g_1203,&g_1203,&g_1203,&g_1203},{&g_1203,&g_1203,&g_1203,&g_1203,&g_1203},{&g_1203,&g_1203,&g_1203,&g_1203,&g_1203}};
                    int32_t l_1204 = 0x763381D6L;
                    int32_t l_1205 = 0x4397330CL;
                    uint8_t *l_1206 = &g_1207;
                    int i, j;
                    (*l_1026) = (safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u((p_27 || (p_27 >= (safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((*l_1206) |= (l_1205 = (safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((+((void*)0 == l_1193)) | ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((l_1204 = (((safe_mul_func_uint8_t_u_u(((*l_36) = p_27), 0x5EL)) < (((((g_669 , 249UL) > (-1L)) | (**g_993)) , (*l_1026)) | 0x4B95L)) , 0xB66093C8L)) , p_27), 0x59L)), l_1205)) , 0xFF7AFA6BL)), p_29)), (-1L))))), g_167)) , l_1208[4][0]), 0x72L)))))), p_29));
                    return l_38[0];
                }
                for (g_153 = 0; (g_153 <= 2); g_153 += 1)
                { 
                    int8_t l_1211 = 0xBCL;
                    int32_t *l_1212 = (void*)0;
                    l_1176 = ((safe_mul_func_int16_t_s_s(p_27, p_29)) & l_1211);
                    (*l_1178) = l_1212;
                }
                for (l_1028 = 0; (l_1028 >= (-22)); l_1028--)
                { 
                    int32_t l_1215[5][4] = {{6L,6L,6L,6L},{6L,6L,6L,6L},{6L,6L,6L,6L},{6L,6L,6L,6L},{6L,6L,6L,6L}};
                    int32_t l_1219 = 0xCC03E9C9L;
                    int32_t l_1220[6][3] = {{0x0CD7C765L,0xC7916AD7L,0xC7916AD7L},{1L,(-10L),(-10L)},{0x0CD7C765L,0xC7916AD7L,0xC7916AD7L},{1L,(-10L),(-10L)},{0x0CD7C765L,0xC7916AD7L,0xC7916AD7L},{1L,(-10L),(-10L)}};
                    int i, j;
                    (*l_1178) = (*g_764);
                    l_1229[0][4]--;
                }
            }
            l_1030 = ((*l_1026) = 0L);
            (*l_1026) = ((safe_add_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((((p_29 = (safe_mod_func_int8_t_s_s((l_1240 == (void*)0), ((&l_1158 == p_30) , (*g_74))))) & (((l_1217 = 0xFFL) == (((*l_1243) = g_395) , l_1244)) == (*l_1026))) >= l_1245), 0xC3L)), p_27)) >= (*p_28)), g_58)) == 0xC6C721D5L);
        }
        return p_30;
    }
    else
    { 
        int32_t l_1248[1][6] = {{0x595E624BL,0x595E624BL,0x595E624BL,0x595E624BL,0x595E624BL,0x595E624BL}};
        uint16_t **l_1249[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int i, j;
        l_1248[0][2] = ((l_1250 = (((safe_lshift_func_uint16_t_u_u(l_1248[0][1], 4)) ^ 0x1FL) , l_1249[4])) == l_1249[4]);
    }
    for (g_385 = 0; (g_385 >= 56); ++g_385)
    { 
        int32_t *l_1253 = (void*)0;
        int32_t *l_1254 = (void*)0;
        int32_t *l_1255 = &g_167;
        int32_t l_1284 = (-1L);
        uint32_t *l_1285 = &g_91;
        int8_t *l_1286 = &l_998;
        int32_t l_1288 = 0xBFF89FBCL;
        int8_t * const *l_1294 = (void*)0;
        int8_t * const **l_1293 = &l_1294;
        int8_t * const ***l_1295 = &l_1293;
        int32_t l_1309 = 0xEA26E896L;
        int32_t **l_1310[6][2] = {{&g_82[2],&g_82[4]},{&g_82[0],&g_82[2]},{(void*)0,(void*)0},{(void*)0,&g_82[2]},{&g_82[0],&g_82[4]},{&g_82[2],&g_82[4]}};
        int32_t **l_1311 = &g_82[3];
        int i, j;
        (*g_1258) = func_53((((*l_1255) = p_27) , (safe_lshift_func_uint16_t_u_s(0x4DD5L, 10))));
        l_1288 ^= (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((++(**g_813)), ((((*p_30) > (((*l_1286) = (safe_mul_func_uint16_t_u_u((**g_993), ((safe_rshift_func_int8_t_s_s((g_669 >= ((((*g_1084) & (safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((((*l_1285) |= (safe_mul_func_uint16_t_u_u(((((((safe_sub_func_int8_t_s_s(p_29, p_27)) | (safe_mod_func_int64_t_s_s((((((+p_29) && 0x308F36DBL) < l_1284) != (*p_28)) & p_29), p_29))) > g_207) | 2UL) , g_385) < 255UL), g_207))) , 0UL) <= (*p_28)), (*g_334))), 0x91E7L)), l_1284))) | g_58) == (*p_30))), p_29)) , 0x5E91L)))) >= l_1284)) >= l_1287) , p_27))), p_29)), p_29));
        l_1288 = ((l_1309 ^= (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((((*l_1295) = l_1293) == &l_1294), (--(*l_113)))) <= (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s(1L, (safe_unary_minus_func_int64_t_s(0xE905CED238281914LL)))), (safe_mod_func_int16_t_s_s((-1L), ((p_27 && (safe_div_func_int64_t_s_s((safe_div_func_int32_t_s_s(l_1288, (*p_30))), 1UL))) && (**g_993))))))), l_1284))) == l_1288);
        (*l_1311) = p_28;
    }
    if (((safe_add_func_uint8_t_u_u(p_29, (safe_rshift_func_int8_t_s_u((((++(*l_113)) & (*g_994)) , (safe_add_func_int32_t_s_s((*p_28), ((p_27 && ((*l_36) = p_29)) & (safe_mod_func_uint8_t_u_u(((*l_1335) = (safe_sub_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(((l_1330[1][0] != (((safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((253UL ^ p_27) , 2L), p_29)), 0xFA75D031L)) > (*p_28)) & (**g_993))) , (**g_993)), 6)), 6)), g_229)) | 0xF5L), 0x4314643434D3BBFDLL))), p_29)))))), 6)))) < g_229))
    { 
        uint16_t l_1338 = 0xBDA7L;
        const uint32_t *l_1343 = &l_1158;
        const uint32_t **l_1342 = &l_1343;
        const uint32_t ***l_1341[4] = {&l_1342,&l_1342,&l_1342,&l_1342};
        const uint32_t ****l_1344[4];
        int32_t l_1349 = 7L;
        int32_t l_1350 = 0x687F5C4FL;
        int32_t l_1351 = 0xB63785CDL;
        uint16_t ****l_1355[5][2] = {{&g_1352,&g_1352},{&g_1352,&g_1352},{&g_1352,&g_1352},{&g_1352,&g_1352},{&g_1352,&g_1352}};
        int32_t l_1356 = 0x9DF20FACL;
        int32_t l_1357[3][1];
        uint64_t l_1367 = 1UL;
        int16_t *l_1470[5];
        const int32_t *l_1474[7];
        int64_t **l_1505 = (void*)0;
        int64_t l_1511 = 0x23641568B8AB63CFLL;
        int i, j;
        for (i = 0; i < 4; i++)
            l_1344[i] = &l_1341[1];
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1357[i][j] = 0x78D2477FL;
        }
        for (i = 0; i < 5; i++)
            l_1470[i] = &g_62;
        for (i = 0; i < 7; i++)
            l_1474[i] = &g_1475;
        l_1351 = (1UL >= (safe_add_func_uint16_t_u_u((((((p_27 >= ((&g_1258 == (((65535UL <= ((*l_1005) == (((l_1350 = (l_1338 & (safe_add_func_int64_t_s_s(((l_1349 ^= ((g_1345 = l_1341[1]) == (void*)0)) == 0x6E4EL), 0x911F4DF2A4742A43LL)))) , 0x17L) , (void*)0))) == 0x1305L) , &g_450)) == (-1L))) > 1UL) != p_27) & 0x3448L) , 0xE9E7L), (*g_994))));
lbl_1510:
        if ((l_1349 = (&g_993 != (g_1352 = g_1352))))
        { 
            uint16_t l_1358 = 0xB7AAL;
            int32_t l_1371 = 0xC06EC9A4L;
            int32_t **l_1384[7] = {&l_38[5],&l_38[5],&l_38[5],&l_38[5],&l_38[5],&l_38[5],&l_38[5]};
            int i;
            l_1358--;
            for (l_1350 = (-24); (l_1350 <= (-1)); l_1350 = safe_add_func_uint32_t_u_u(l_1350, 6))
            { 
                int16_t l_1370 = 1L;
                int32_t l_1372 = 0L;
                int32_t l_1373 = 0x425C4322L;
                int32_t l_1374 = (-1L);
                int32_t l_1375 = 0x827FB49BL;
                int32_t l_1376 = 0x222D7499L;
                for (g_1207 = 21; (g_1207 > 12); g_1207 = safe_sub_func_int32_t_s_s(g_1207, 4))
                { 
                    (*g_1366) = (*g_1258);
                    if (l_1367)
                        break;
                    if (p_27)
                        goto lbl_1510;
                    if ((*p_30))
                        break;
                }
                for (g_1134 = 0; (g_1134 <= 16); g_1134 = safe_add_func_int32_t_s_s(g_1134, 8))
                { 
                    uint32_t l_1377 = 4294967293UL;
                    --l_1377;
                    if (l_1356)
                        continue;
                }
                for (l_1356 = (-23); (l_1356 <= (-9)); l_1356 = safe_add_func_uint32_t_u_u(l_1356, 5))
                { 
                    return (*g_450);
                }
            }
            l_38[2] = func_53((((**g_813)++) < p_27));
        }
        else
        { 
            uint32_t *l_1425 = (void*)0;
            uint32_t * const *l_1424 = &l_1425;
            uint32_t * const **l_1423 = &l_1424;
            uint32_t l_1427 = 0UL;
            int32_t l_1428 = 0L;
            uint32_t l_1457[3];
            uint16_t **l_1462 = &g_1354;
            int32_t l_1469 = 0xF4A633A6L;
            uint8_t l_1507 = 1UL;
            int i;
            for (i = 0; i < 3; i++)
                l_1457[i] = 1UL;
            (*g_1385) = func_53(p_29);
lbl_1508:
            for (g_153 = 0; (g_153 <= 1); g_153 += 1)
            { 
                int64_t l_1401[6] = {0x8C381FC5CD9EEB4DLL,0xD3DA0150F37ACDFALL,0xD3DA0150F37ACDFALL,0x8C381FC5CD9EEB4DLL,0xD3DA0150F37ACDFALL,0xD3DA0150F37ACDFALL};
                uint32_t *l_1429 = &g_1203;
                int8_t *l_1461 = &l_998;
                const int32_t *l_1476 = (void*)0;
                int32_t l_1486 = (-1L);
                int i;
                for (g_669 = 0; (g_669 <= 1); g_669 += 1)
                { 
                    uint8_t l_1399[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1399[i] = 0UL;
                    if (l_1338)
                        goto lbl_1386;
                    (*g_1402) = func_53((safe_mul_func_uint16_t_u_u((((safe_add_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((((void*)0 == (*g_164)) | (safe_lshift_func_int8_t_s_u(0xB3L, 6))), ((*l_36) = p_29))) > ((safe_div_func_uint16_t_u_u((((safe_div_func_uint16_t_u_u(((&p_27 != (void*)0) , ((((-1L) > p_29) != l_1399[0]) != (*g_1084))), p_27)) < 0xB7D72821CE3163D8LL) != (*p_28)), p_27)) , 0x501C8A2498D3DFECLL)) != l_1356), g_1400)) ^ 0x040CA95049C287B6LL) == l_1401[4]), 1L)));
                }
                for (g_114 = 0; (g_114 <= 1); g_114 += 1)
                { 
                    uint32_t l_1426 = 18446744073709551614UL;
                    const uint32_t l_1455[7] = {0xA491816BL,0xA491816BL,0xA491816BL,0xA491816BL,0xA491816BL,0xA491816BL,0xA491816BL};
                    int32_t l_1456 = 0x93725AC5L;
                    uint32_t **l_1458 = &l_1425;
                    int i;
                    l_1428 |= (safe_add_func_uint16_t_u_u(0xDDC3L, ((safe_div_func_int16_t_s_s(((l_1401[5] <= (safe_mul_func_uint16_t_u_u((*g_994), (!1L)))) == (*p_28)), (safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(((*l_1335) &= ((safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u((!(safe_sub_func_int16_t_s_s((l_1401[4] ^ ((((void*)0 != l_1423) & g_37) <= p_27)), 0x2FEDL))), l_1426)), l_1427)) < p_27)), p_27)) || l_1338), (*g_74))))) , p_27)));
                    l_1357[0][0] = (0xB6L == (l_1429 != ((*l_1458) = func_53((safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(g_1436, (safe_sub_func_uint16_t_u_u(((p_27 > ((safe_mod_func_uint16_t_u_u((((((((safe_div_func_uint16_t_u_u((((l_1401[4] , (safe_rshift_func_uint8_t_u_u(((*g_74) = (safe_add_func_uint32_t_u_u(l_1427, (l_1457[1] = (safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((l_1456 = ((safe_add_func_uint8_t_u_u(0xA8L, 0x00L)) >= l_1455[2])) | (*p_30)), 0x498DL)), 6)), 8)))))), p_29))) | 0x02L) == 0x831926F853A546BELL), 1L)) <= 0xE8L) == p_27) , (void*)0) != l_113) && 65535UL) | l_1356), p_29)) & p_27)) , l_1455[2]), 0L)))) | g_332[3]) , l_1401[1]) < 255UL), p_27)), p_29))))));
                    return (*g_337);
                }
                l_1469 &= (((((safe_sub_func_int8_t_s_s(((&g_75 == (void*)0) , ((*l_1461) = 0L)), (l_1462 == (((safe_add_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(p_29, ((0xC08AL >= ((*l_113) &= 0UL)) >= 0xE4EAL))), 1)), 0x06CB3A60A63AA62ELL)) && 0x7FFDFF4DL) , (void*)0)))) ^ l_1457[1]) & l_1428) == 1L) != (*p_28));
                for (p_27 = 0; (p_27 <= 1); p_27 += 1)
                { 
                    const int32_t **l_1473[7][4][2] = {{{&g_334,&g_334},{(void*)0,&g_334},{&g_334,&g_334},{&g_331,&g_334}},{{&g_334,&g_331},{&g_334,&g_334},{&g_334,(void*)0},{&g_334,&g_334}},{{(void*)0,&g_334},{&g_334,&g_334},{(void*)0,&g_334},{&g_334,(void*)0}},{{&g_334,&g_334},{&g_334,&g_331},{&g_334,&g_334},{&g_331,&g_334}},{{&g_334,&g_334},{(void*)0,&g_334},{&g_334,(void*)0},{&g_334,&g_334}},{{&g_331,&g_334},{&g_334,&g_331},{&g_334,&g_331},{&g_331,&g_331}},{{&g_331,&g_331},{&g_331,&g_331},{&g_331,&g_331},{&g_331,&g_334}}};
                    int i, j, k;
                    l_1486 |= ((l_113 != l_1470[2]) , ((((safe_mul_func_int8_t_s_s(((*l_1461) = ((l_1476 = (l_1474[2] = l_38[1])) != (*g_337))), (safe_sub_func_int16_t_s_s(l_1401[g_153], (+(safe_lshift_func_int8_t_s_s((((*l_36) ^= ((+(safe_add_func_int16_t_s_s(l_1401[4], g_1485))) >= 1L)) ^ 3L), 1))))))) == p_29) > 0xFDL) || p_29));
                    if ((*l_1476))
                        break;
                }
                if ((*p_28))
                    continue;
                for (l_1367 = 0; (l_1367 <= 1); l_1367 += 1)
                { 
                    int32_t l_1506[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1506[i][j] = 1L;
                    }
                    l_1507 = (l_1506[0][0] = (safe_mod_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((safe_add_func_int16_t_s_s(p_27, ((**g_164) = (((safe_rshift_func_int16_t_s_u(0x517BL, 3)) ^ (safe_sub_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s((0x166DFA62L || (l_1462 == (*g_1352))), p_29)), (l_1503 != l_1505))), l_1469))) || 1L)))), (**g_337))) , l_1469), p_29)));
                    if (g_711)
                        goto lbl_1508;
                }
            }
            return l_1509;
        }
        l_1512[0]++;
        l_1356 ^= (((*g_74) >= p_29) > p_29);
    }
    else
    { 
        return p_30;
    }
    return (*g_333);
}



static uint8_t  func_42(int32_t  p_43)
{ 
    int32_t *l_115 = &g_58;
    int32_t *l_116 = &g_58;
    int32_t *l_117[5][2] = {{&g_58,(void*)0},{&g_58,&g_58},{(void*)0,&g_58},{&g_58,(void*)0},{&g_58,&g_58}};
    uint64_t l_118 = 6UL;
    int64_t *l_150 = (void*)0;
    int64_t *l_151 = &g_152;
    uint32_t l_154 = 0x632E42D4L;
    uint8_t l_159 = 8UL;
    uint8_t **l_160 = &g_74;
    const int32_t l_198 = 0x617E3CEDL;
    int32_t l_256 = 0xB8C973A8L;
    uint64_t *l_268 = &l_118;
    const uint64_t *l_304[2][7] = {{(void*)0,&g_229,(void*)0,(void*)0,&g_229,(void*)0,(void*)0},{&g_229,&g_229,&g_229,&g_229,&g_229,&g_229,&g_229}};
    const uint64_t **l_303 = &l_304[0][4];
    const uint64_t ** const *l_302 = &l_303;
    uint32_t l_321 = 0x7C45ABC6L;
    int8_t *l_328 = (void*)0;
    int8_t **l_327[3][2];
    const int32_t *l_335 = &g_336;
    int64_t l_375 = (-1L);
    int64_t l_405 = (-8L);
    int16_t l_481 = (-1L);
    int32_t l_482[1][2][1];
    uint16_t l_483 = 9UL;
    int8_t **l_537 = &l_328;
    int32_t l_546 = (-1L);
    int16_t *** const *l_599 = (void*)0;
    int16_t *** const **l_598 = &l_599;
    int64_t l_612 = 1L;
    int32_t l_637 = 0x0DBFD2B2L;
    int32_t l_640 = 1L;
    int32_t l_654 = (-9L);
    int32_t l_689 = 0xED0BC723L;
    uint32_t *l_730 = (void*)0;
    uint32_t **l_729[1][7] = {{&l_730,&l_730,&l_730,&l_730,&l_730,&l_730,&l_730}};
    const int32_t **l_831 = &g_334;
    const int32_t ***l_830 = &l_831;
    int8_t l_917 = 6L;
    uint64_t l_920[1][5][7] = {{{0x75F809CC349E36DELL,0xDDE3F7C671BE9BDALL,0x96930F1A19B475DELL,0x96930F1A19B475DELL,0xDDE3F7C671BE9BDALL,0x75F809CC349E36DELL,1UL},{18446744073709551615UL,3UL,0xD048126423E129EFLL,0xD048126423E129EFLL,3UL,18446744073709551615UL,18446744073709551615UL},{0x75F809CC349E36DELL,0xDDE3F7C671BE9BDALL,0x96930F1A19B475DELL,0x96930F1A19B475DELL,0xDDE3F7C671BE9BDALL,0x75F809CC349E36DELL,1UL},{18446744073709551615UL,3UL,0xD048126423E129EFLL,0xD048126423E129EFLL,3UL,18446744073709551615UL,18446744073709551615UL},{0x75F809CC349E36DELL,0xDDE3F7C671BE9BDALL,0x96930F1A19B475DELL,0x96930F1A19B475DELL,0xDDE3F7C671BE9BDALL,0x75F809CC349E36DELL,1UL}}};
    int16_t ** const *l_997 = &g_604;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_327[i][j] = &l_328;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_482[i][j][k] = 0xC38F3F42L;
        }
    }
    ++l_118;
    return (*g_74);
}



static uint16_t  func_48(uint32_t  p_49, uint8_t * p_50, int32_t * p_51, uint8_t * p_52)
{ 
    const int32_t l_67[5][2] = {{0xF668CDE3L,0xF668CDE3L},{0xF668CDE3L,0xF668CDE3L},{0xF668CDE3L,0xF668CDE3L},{0xF668CDE3L,0xF668CDE3L},{0xF668CDE3L,0xF668CDE3L}};
    int32_t *l_71[7][7] = {{&g_2,&g_6,&g_39,&g_39,(void*)0,&g_2,(void*)0},{&g_2,&g_6,&g_6,&g_2,&g_2,&g_2,(void*)0},{&g_39,&g_39,&g_6,&g_2,&g_2,&g_39,(void*)0},{&g_2,&g_39,(void*)0,&g_2,(void*)0,&g_39,(void*)0},{(void*)0,&g_6,(void*)0,(void*)0,&g_6,(void*)0,(void*)0},{(void*)0,&g_2,&g_39,&g_39,&g_58,(void*)0,&g_39},{&g_2,(void*)0,&g_39,&g_6,&g_39,&g_6,&g_58}};
    int16_t *l_108 = &g_62;
    uint64_t l_110 = 0x46BCCE8995D89284LL;
    int i, j;
    if (l_67[2][1])
    { 
        uint32_t l_68[7][5] = {{0UL,0UL,0UL,0xC691C6C8L,18446744073709551608UL},{18446744073709551615UL,0xD2CF1A50L,0x06C08385L,0xD2CF1A50L,18446744073709551615UL},{0UL,18446744073709551609UL,0UL,1UL,0UL},{0xD6A6C343L,0xD6A6C343L,0x06C08385L,18446744073709551615UL,0UL},{18446744073709551609UL,0UL,0UL,18446744073709551609UL,0UL},{0xD2CF1A50L,18446744073709551615UL,0x5372A718L,0x5372A718L,18446744073709551615UL},{0UL,0UL,0xC691C6C8L,18446744073709551608UL,18446744073709551608UL}};
        int32_t *l_70 = (void*)0;
        int32_t l_83 = 0x16D9CD53L;
        int32_t l_84 = 9L;
        int i, j;
        for (p_49 = 0; (p_49 <= 4); p_49 += 1)
        { 
            uint8_t **l_72 = (void*)0;
            uint8_t **l_73[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t **l_81[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int i;
            g_82[2] = func_53((+(((l_70 != l_71[2][0]) == ((g_74 = &g_37) != (g_75 = p_50))) ^ (((safe_div_func_int32_t_s_s((g_63 , (safe_add_func_uint64_t_u_u(g_39, ((!(((void*)0 != &g_37) , g_39)) == 4L)))), 1UL)) , g_37) ^ 0UL))));
            for (g_39 = 4; (g_39 >= 1); g_39 -= 1)
            { 
                uint64_t l_85[6][4] = {{0x9BDA14E7E319870FLL,0xDD42852A3B4A04ECLL,0xEE9F729FA49BFE1ALL,0x0DE344E30A6D4616LL},{18446744073709551615UL,0xDD42852A3B4A04ECLL,18446744073709551615UL,0x49B7D65D205C6C27LL},{0xEE9F729FA49BFE1ALL,0xDD42852A3B4A04ECLL,0x9BDA14E7E319870FLL,0xDD42852A3B4A04ECLL},{0xEE9F729FA49BFE1ALL,0x49B7D65D205C6C27LL,18446744073709551615UL,0xDD42852A3B4A04ECLL},{18446744073709551615UL,0xDD42852A3B4A04ECLL,18446744073709551615UL,0x49B7D65D205C6C27LL},{0xEE9F729FA49BFE1ALL,0xDD42852A3B4A04ECLL,0x9BDA14E7E319870FLL,0xDD42852A3B4A04ECLL}};
                uint8_t **l_100 = &g_75;
                int16_t *l_101 = &g_62;
                int i, j;
                --l_85[4][3];
                for (g_37 = 1; (g_37 <= 4); g_37 += 1)
                { 
                    uint32_t *l_90[2][7][4] = {{{(void*)0,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,(void*)0,&g_91}},{{(void*)0,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,(void*)0,(void*)0},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,&g_91,&g_91},{&g_91,&g_91,(void*)0,&g_91}}};
                    int i, j, k;
                    (*p_51) = ((((l_68[(p_49 + 2)][g_37] || l_68[(g_37 + 2)][g_39]) , (safe_sub_func_uint16_t_u_u((p_51 == (void*)0), ((l_68[(g_39 + 2)][p_49] == (g_91 |= (0x3F15L < g_39))) == g_37)))) ^ g_37) == g_39);
                    return p_49;
                }
                (*p_51) = (safe_add_func_uint16_t_u_u(l_68[(g_39 + 2)][g_39], ((-1L) != (((*l_101) = (((l_84 = ((((safe_unary_minus_func_int16_t_s((g_63 <= ((l_100 = ((p_49 , ((((((--(*g_74)) , (+0xCFL)) >= (safe_rshift_func_uint8_t_u_s(250UL, 2))) != 0x0D965893L) < p_49) >= p_49)) , &p_50)) == (void*)0)))) & p_49) & (*p_51)) != 0xAFD6L)) <= p_49) && (*p_51))) > 0UL))));
                return g_91;
            }
            for (g_58 = 4; (g_58 >= 0); g_58 -= 1)
            { 
                uint8_t l_102 = 1UL;
                l_102 ^= 9L;
            }
        }
    }
    else
    { 
        uint16_t l_109 = 0UL;
        for (g_91 = 0; (g_91 == 22); g_91 = safe_add_func_int16_t_s_s(g_91, 9))
        { 
            uint8_t l_107[3][2][6] = {{{249UL,0UL,249UL,248UL,248UL,249UL},{0xCEL,0xCEL,248UL,255UL,248UL,0xCEL}},{{248UL,0UL,255UL,255UL,0UL,248UL},{0xCEL,248UL,255UL,248UL,0xCEL,0xCEL}},{{249UL,248UL,248UL,249UL,0UL,249UL},{249UL,0UL,249UL,248UL,248UL,249UL}}};
            int i, j, k;
            l_109 = ((safe_lshift_func_uint16_t_u_s((l_107[1][1][1] && (l_108 == (void*)0)), g_6)) , 1L);
        }
    }
    l_110++;
    return p_49;
}



static int32_t * func_53(int16_t  p_54)
{ 
    int32_t *l_66 = &g_58;
    for (g_39 = 0; (g_39 == (-18)); g_39 = safe_sub_func_int64_t_s_s(g_39, 5))
    { 
        int32_t *l_57 = &g_58;
        int32_t *l_59 = (void*)0;
        int32_t *l_60[1][6][5] = {{{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58}}};
        int16_t l_61 = 0xA53EL;
        int i, j, k;
        ++g_63;
    }
    return l_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_149[i][j][k], "g_149[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_193[i][j][k], "g_193[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_332[i], "g_332[i]", print_hash_value);

    }
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_385, "g_385", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_390[i], "g_390[i]", print_hash_value);

    }
    transparent_crc(g_395, "g_395", print_hash_value);
    transparent_crc(g_401, "g_401", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_669, "g_669", print_hash_value);
    transparent_crc(g_711, "g_711", print_hash_value);
    transparent_crc(g_876, "g_876", print_hash_value);
    transparent_crc(g_934, "g_934", print_hash_value);
    transparent_crc(g_995, "g_995", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1008[i], "g_1008[i]", print_hash_value);

    }
    transparent_crc(g_1046, "g_1046", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1083[i][j][k], "g_1083[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1085, "g_1085", print_hash_value);
    transparent_crc(g_1134, "g_1134", print_hash_value);
    transparent_crc(g_1203, "g_1203", print_hash_value);
    transparent_crc(g_1207, "g_1207", print_hash_value);
    transparent_crc(g_1348, "g_1348", print_hash_value);
    transparent_crc(g_1400, "g_1400", print_hash_value);
    transparent_crc(g_1436, "g_1436", print_hash_value);
    transparent_crc(g_1475, "g_1475", print_hash_value);
    transparent_crc(g_1485, "g_1485", print_hash_value);
    transparent_crc(g_1561, "g_1561", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1628[i][j][k], "g_1628[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1757, "g_1757", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1922[i], "g_1922[i]", print_hash_value);

    }
    transparent_crc(g_1971, "g_1971", print_hash_value);
    transparent_crc(g_2041, "g_2041", print_hash_value);
    transparent_crc(g_2210, "g_2210", print_hash_value);
    transparent_crc(g_2494, "g_2494", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2905[i][j][k], "g_2905[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2912, "g_2912", print_hash_value);
    transparent_crc(g_2942, "g_2942", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_3034[i], "g_3034[i]", print_hash_value);

    }
    transparent_crc(g_3132, "g_3132", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_3139[i], "g_3139[i]", print_hash_value);

    }
    transparent_crc(g_3149, "g_3149", print_hash_value);
    transparent_crc(g_3150, "g_3150", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3169[i], "g_3169[i]", print_hash_value);

    }
    transparent_crc(g_3329, "g_3329", print_hash_value);
    transparent_crc(g_3332, "g_3332", print_hash_value);
    transparent_crc(g_3334, "g_3334", print_hash_value);
    transparent_crc(g_3403, "g_3403", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
