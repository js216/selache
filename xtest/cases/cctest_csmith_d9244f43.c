// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d9244f43.c --- cctest case csmith_d9244f43 (csmith seed 3643035459)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbaf64b61 */
/* @exp_ticks 0x19a7 */
/* @sim_err 6.94 */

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

// Options:   -s 3643035459 -o /tmp/csmith_gen_pauop3ab/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int16_t g_2 = 1L;
static int32_t g_4 = 0L;
static int32_t * volatile g_3 = &g_4;
static int32_t *g_47[7][4] = {{(void*)0,&g_4,&g_4,&g_4},{(void*)0,(void*)0,(void*)0,&g_4},{&g_4,&g_4,&g_4,(void*)0},{&g_4,(void*)0,(void*)0,&g_4},{(void*)0,(void*)0,&g_4,(void*)0},{(void*)0,&g_4,&g_4,&g_4},{(void*)0,(void*)0,(void*)0,&g_4}};
static int32_t **g_46 = &g_47[5][2];
static int32_t g_56 = 0x46D23205L;
static int16_t g_91 = 0x5EB2L;
static int32_t g_99 = 0xA47CC04BL;
static int16_t *g_110[2] = {&g_2,&g_2};
static int16_t **g_109 = &g_110[1];
static int16_t *** const  volatile g_108 = &g_109;
static volatile uint16_t g_168[5] = {0xEE63L,0xEE63L,0xEE63L,0xEE63L,0xEE63L};
static uint8_t g_176 = 1UL;
static int8_t g_186 = 0x43L;
static uint32_t g_194 = 4294967290UL;
static const int32_t g_267[5][4] = {{0xD61BFA22L,0xE21759F2L,0xC941AE33L,0xC941AE33L},{0x5149B1DFL,0x5149B1DFL,0xD61BFA22L,0xC941AE33L},{0xCD6EA40EL,0xE21759F2L,0xCD6EA40EL,0xCD6EA40EL},{0xC941AE33L,0xCD6EA40EL,0xCD6EA40EL,0xC941AE33L},{0xD61BFA22L,0xCD6EA40EL,0xE21759F2L,0xCD6EA40EL}};
static uint16_t g_290 = 0x84B2L;
static int8_t g_321 = (-4L);
static uint64_t g_323 = 18446744073709551615UL;
static int32_t * volatile g_334 = &g_4;
static int32_t * volatile g_337 = &g_99;
static uint8_t g_350 = 255UL;
static volatile uint32_t ** const g_382 = (void*)0;
static volatile uint32_t ** const *g_385 = (void*)0;
static volatile uint32_t ** const ** volatile g_384 = &g_385;
static int64_t g_407 = 7L;
static uint64_t *g_477 = &g_323;
static int8_t g_483 = 7L;
static int8_t * const g_486 = &g_483;
static int8_t * const *g_485 = &g_486;
static int8_t * const ** volatile g_484 = &g_485;
static uint32_t g_548 = 0x4266B1C5L;
static volatile uint8_t g_566 = 1UL;
static volatile int16_t g_628 = 0xF176L;
static uint32_t ***g_675 = (void*)0;
static uint8_t *g_702 = &g_350;
static const int16_t g_703 = 0xA6BBL;
static int32_t *g_722 = (void*)0;
static int32_t ** volatile g_721 = &g_722;
static int16_t ***g_782 = &g_109;
static int16_t ****g_781[1] = {&g_782};
static int16_t ***** const  volatile g_780[2] = {&g_781[0],&g_781[0]};
static int8_t *g_792 = &g_321;
static int8_t **g_791 = &g_792;
static int8_t ***g_790 = &g_791;
static int32_t ** volatile * volatile g_829 = &g_721;
static int32_t ** volatile * volatile *g_828[6][1][3] = {{{&g_829,&g_829,&g_829}},{{&g_829,&g_829,&g_829}},{{&g_829,&g_829,&g_829}},{{&g_829,&g_829,&g_829}},{{&g_829,&g_829,&g_829}},{{&g_829,&g_829,&g_829}}};
static int32_t ** volatile * volatile **g_827 = &g_828[0][0][1];
static int16_t g_868 = 0x320CL;
static uint8_t **g_879 = &g_702;
static uint8_t ***g_878 = &g_879;
static uint32_t g_944 = 18446744073709551614UL;
static const int32_t *g_985 = (void*)0;
static const int32_t ** volatile g_984 = &g_985;
static uint16_t *g_1057 = &g_290;
static uint32_t g_1105 = 4UL;
static uint32_t *g_1113 = &g_194;
static uint32_t **g_1112 = &g_1113;
static uint32_t ***g_1111 = &g_1112;
static int8_t ** volatile * volatile g_1132 = (void*)0;
static int8_t ** volatile * volatile *g_1131 = &g_1132;
static int8_t ** volatile * volatile * volatile *g_1130[1] = {&g_1131};
static int8_t g_1133[1][6][7] = {{{1L,0L,0L,1L,0L,0L,1L},{0L,1L,0L,0L,1L,0L,0L},{1L,1L,0xCFL,1L,1L,0xCFL,1L},{1L,0L,0L,1L,0L,0L,1L},{0L,1L,0L,0L,1L,0L,0L},{1L,1L,0xCFL,1L,1L,0xCFL,1L}}};
static const int32_t ** volatile g_1148 = &g_985;
static int32_t * volatile g_1174 = &g_4;
static int64_t *g_1236 = (void*)0;
static int64_t **g_1235 = &g_1236;
static volatile int32_t g_1248 = (-1L);
static volatile int16_t g_1256 = 0x47E3L;
static int32_t * volatile g_1337 = (void*)0;
static int32_t g_1339 = 1L;
static int32_t * volatile g_1338 = &g_1339;
static int32_t *** const **g_1346 = (void*)0;
static uint64_t **g_1368 = (void*)0;
static uint64_t *** volatile g_1367[1] = {&g_1368};
static uint64_t g_1408 = 1UL;
static int64_t g_1442[1] = {(-5L)};
static volatile int16_t g_1474 = 0xFCB5L;
static int32_t g_1509 = 1L;
static const int8_t g_1522 = 0x9DL;
static const int64_t g_1531 = 0xF761986DC94AFD2CLL;
static volatile uint32_t g_1537 = 0x03460C27L;
static volatile uint32_t *g_1536 = &g_1537;
static uint8_t g_1542 = 0UL;
static const volatile int64_t *g_1555 = (void*)0;
static int16_t g_1579 = 0L;
static volatile uint8_t g_1638 = 0xCDL;
static int32_t g_1669 = (-4L);
static volatile uint16_t g_1673[2] = {65535UL,65535UL};
static int16_t g_1705 = 0xD20AL;
static int32_t ***g_1778 = &g_46;
static int32_t ****g_1777 = &g_1778;
static uint32_t g_1834 = 4294967293UL;
static volatile int32_t *g_1906 = (void*)0;
static volatile int32_t ** volatile g_1907[5][6] = {{&g_1906,&g_1906,(void*)0,&g_1906,&g_1906,&g_1906},{&g_1906,(void*)0,&g_1906,&g_1906,&g_1906,&g_1906},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_1906},{&g_1906,&g_1906,&g_1906,&g_1906,&g_1906,&g_1906},{(void*)0,&g_1906,(void*)0,&g_1906,&g_1906,&g_1906}};
static volatile uint32_t g_1920 = 4294967295UL;
static uint32_t g_1925 = 0xC5036CEDL;
static int32_t * volatile g_1945 = &g_99;
static uint8_t g_1953 = 0x69L;
static int16_t * const *g_1958[6] = {&g_110[0],&g_110[0],&g_110[0],&g_110[0],&g_110[0],&g_110[0]};
static int16_t * const **g_1957 = &g_1958[3];
static int16_t * const ***g_1956 = &g_1957;
static int64_t g_1968 = 0x783633C25CB18FF1LL;
static int64_t * volatile * volatile g_2068 = &g_1236;
static int64_t * volatile * volatile * volatile g_2067 = &g_2068;
static int64_t * volatile * volatile * volatile * volatile g_2066[4] = {&g_2067,&g_2067,&g_2067,&g_2067};
static volatile uint32_t g_2129 = 5UL;
static uint64_t ***g_2239 = (void*)0;
static uint64_t ****g_2238 = &g_2239;
static uint64_t g_2271 = 0x23A266D210EC3203LL;
static uint64_t * const g_2270 = &g_2271;
static uint64_t * const *g_2269 = &g_2270;
static uint32_t ****g_2322[1][3][4] = {{{&g_675,&g_675,&g_675,&g_675},{&g_675,&g_675,&g_675,&g_675},{&g_675,&g_675,&g_675,&g_675}}};
static uint32_t ***** volatile g_2321 = &g_2322[0][0][0];
static uint64_t g_2356[2][3][4] = {{{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL},{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL},{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL}},{{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL},{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL},{0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL,0xE95A862B89924172LL}}};
static volatile uint16_t g_2366 = 65530UL;
static uint16_t ***g_2382 = (void*)0;
static uint16_t **g_2384 = &g_1057;
static uint16_t ***g_2383[2] = {&g_2384,&g_2384};
static int16_t g_2466 = 0x4B98L;
static int32_t ** volatile g_2634 = &g_47[5][0];
static const int32_t ** volatile g_2636 = &g_985;
static uint32_t **** volatile g_2716 = (void*)0;
static uint32_t **** volatile g_2717 = &g_1111;
static volatile uint32_t ** volatile g_2722 = (void*)0;
static volatile uint32_t ** volatile * volatile g_2721 = &g_2722;
static const uint64_t *g_2747 = (void*)0;
static int32_t g_2804[4][3] = {{1L,0xBB5BF995L,1L},{6L,(-1L),6L},{1L,0xBB5BF995L,1L},{6L,(-1L),6L}};
static int64_t ***g_2814 = &g_1235;
static int32_t g_2830 = (-7L);
static int32_t * volatile g_2831[1] = {&g_56};
static int32_t ** volatile g_2855 = (void*)0;
static int32_t ** volatile g_2858 = &g_47[5][2];
static uint8_t ****g_2878 = &g_878;
static uint8_t *****g_2898 = &g_2878;
static uint8_t *** const *g_2900 = &g_878;
static uint8_t *** const **g_2899 = &g_2900;
static int16_t g_2903[3] = {0x3087L,0x3087L,0x3087L};
static int8_t g_2915[2] = {(-1L),(-1L)};
static int32_t * volatile g_3096 = (void*)0;
static int32_t * volatile g_3097 = &g_1669;
static int8_t ***** volatile g_3106 = (void*)0;
static int8_t ****g_3108 = (void*)0;
static int8_t ***** volatile g_3107 = &g_3108;
static int32_t * volatile g_3121[1] = {&g_56};
static volatile uint16_t g_3169[4] = {0x6408L,0x6408L,0x6408L,0x6408L};
static volatile uint16_t *g_3168[4] = {&g_3169[0],&g_3169[0],&g_3169[0],&g_3169[0]};
static volatile uint16_t * volatile *g_3167 = &g_3168[0];
static const int8_t ****g_3176 = (void*)0;
static const int8_t ***** volatile g_3175 = &g_3176;
static volatile int32_t g_3278 = 0L;
static int32_t **g_3342 = &g_47[5][2];
static int32_t g_3412 = 1L;
static const int32_t g_3435 = (-6L);
static int16_t ** const *g_3445 = &g_109;
static int16_t ** const **g_3444 = &g_3445;
static int16_t ** const *** volatile g_3443 = &g_3444;
static int32_t *g_3457 = &g_56;
static uint64_t g_3462 = 0x5A340B509C83CB72LL;



static int8_t  func_1(void);
static int8_t  func_17(int32_t  p_18, int32_t * p_19, int32_t  p_20, int8_t  p_21);
static int32_t  func_22(uint64_t  p_23, int16_t  p_24);
static int32_t * const * const  func_25(int64_t  p_26, const uint32_t  p_27, uint32_t  p_28, int8_t  p_29);
static int64_t  func_30(const int32_t * p_31, int64_t  p_32, const uint64_t  p_33, uint32_t  p_34, int8_t  p_35);
static const int32_t * func_36(int16_t  p_37, const int8_t  p_38, int32_t  p_39, uint32_t  p_40, uint32_t  p_41);
static uint8_t  func_44(int32_t ** p_45);
static uint32_t  func_51(uint32_t  p_52, int32_t * p_53, int32_t * p_54);




static int8_t  func_1(void)
{ 
    uint32_t l_7 = 1UL;
    int32_t *l_12 = &g_4;
    uint32_t l_1372[7][7] = {{0x3AE5A873L,0x53956483L,1UL,0xBCD10279L,0x713851A2L,0x89235627L,0x5E0CD511L},{1UL,4294967288UL,4294967295UL,1UL,1UL,1UL,4294967295UL},{1UL,1UL,0x713851A2L,0x5B8C62EAL,4294967288UL,1UL,0x5E0CD511L},{0xBE7807C4L,0x713851A2L,0x5E0CD511L,4294967290UL,1UL,4294967288UL,0xBCD10279L},{1UL,0x89235627L,4294967288UL,0x5E0CD511L,4294967288UL,0x89235627L,1UL},{0x004EFE84L,1UL,4294967295UL,0x5E0CD511L,1UL,0xBCD10279L,4294967290UL},{0x3AE5A873L,3UL,4294967292UL,4294967290UL,0x004EFE84L,1UL,1UL}};
    uint64_t l_2080 = 0UL;
    uint32_t l_2092 = 1UL;
    uint32_t ***l_2114 = (void*)0;
    const int32_t l_2140 = 0xAB513030L;
    uint32_t l_2171 = 0x4CD7F316L;
    int8_t * const **l_2185 = &g_485;
    int8_t * const ***l_2184 = &l_2185;
    int64_t l_2227[1][7][4] = {{{0xF0E07192BD5AE836LL,0x67A3C6E97FBAF475LL,0x67A3C6E97FBAF475LL,0xF0E07192BD5AE836LL},{1L,0x67A3C6E97FBAF475LL,4L,0x67A3C6E97FBAF475LL},{0x67A3C6E97FBAF475LL,(-1L),4L,4L},{1L,1L,0x67A3C6E97FBAF475LL,4L},{0xF0E07192BD5AE836LL,(-1L),0xF0E07192BD5AE836LL,0x67A3C6E97FBAF475LL},{0xF0E07192BD5AE836LL,0x67A3C6E97FBAF475LL,0x67A3C6E97FBAF475LL,0xF0E07192BD5AE836LL},{1L,0x67A3C6E97FBAF475LL,4L,0x67A3C6E97FBAF475LL}}};
    const uint32_t l_2228 = 8UL;
    uint8_t l_2260 = 255UL;
    uint64_t * const *l_2265 = &g_477;
    int32_t l_2278 = (-7L);
    int32_t l_2279 = 0xFF05C8A2L;
    int32_t l_2323[5];
    const uint16_t l_2336 = 0x9C6BL;
    uint16_t **l_2349 = (void*)0;
    int8_t l_2350 = 0x05L;
    uint16_t ***l_2385[5][4][4] = {{{&g_2384,(void*)0,(void*)0,&g_2384},{(void*)0,&g_2384,(void*)0,(void*)0},{&g_2384,&g_2384,&l_2349,&g_2384},{&g_2384,(void*)0,(void*)0,&g_2384}},{{(void*)0,&g_2384,(void*)0,(void*)0},{&g_2384,&g_2384,&l_2349,&g_2384},{&g_2384,(void*)0,(void*)0,&g_2384},{(void*)0,&g_2384,(void*)0,(void*)0}},{{&g_2384,&g_2384,&l_2349,&g_2384},{&g_2384,(void*)0,(void*)0,&g_2384},{(void*)0,&g_2384,(void*)0,(void*)0},{&g_2384,&g_2384,&l_2349,&g_2384}},{{&g_2384,(void*)0,(void*)0,&g_2384},{(void*)0,&g_2384,(void*)0,(void*)0},{&g_2384,&g_2384,&l_2349,&g_2384},{&g_2384,(void*)0,(void*)0,&g_2384}},{{(void*)0,&g_2384,(void*)0,(void*)0},{&g_2384,&g_2384,&l_2349,&g_2384},{&g_2384,(void*)0,(void*)0,&g_2384},{(void*)0,&g_2384,(void*)0,(void*)0}}};
    uint32_t l_2403 = 0UL;
    int8_t ****l_2407 = (void*)0;
    int64_t l_2434 = 0L;
    int16_t **l_2448 = (void*)0;
    int32_t l_2519 = (-5L);
    int16_t l_2522 = 0x811AL;
    uint32_t l_2576 = 4294967294UL;
    int64_t **l_2593 = &g_1236;
    const uint32_t l_2621 = 0xD905F723L;
    uint32_t l_2692 = 0xC50CA029L;
    uint32_t ***l_2723 = &g_1112;
    const uint64_t ***l_2742 = (void*)0;
    const uint64_t ****l_2741 = &l_2742;
    int64_t l_2763 = 0x1D92DE4FB7707C6ELL;
    int16_t *****l_2810 = &g_781[0];
    uint8_t *** const * const l_2879 = &g_878;
    int32_t l_2880 = 0L;
    uint8_t *** const **l_2901 = &g_2900;
    int8_t *l_2916 = (void*)0;
    uint8_t l_2967 = 0x1EL;
    uint64_t l_2972 = 0xED054A292B6B5E66LL;
    uint8_t l_2994 = 251UL;
    uint64_t l_2996[2][3] = {{0x5914C005D04E5450LL,0x5914C005D04E5450LL,18446744073709551610UL},{0x5914C005D04E5450LL,0x5914C005D04E5450LL,18446744073709551610UL}};
    uint8_t l_3019 = 0x52L;
    int32_t l_3037 = 0L;
    const int8_t l_3049 = (-1L);
    uint64_t l_3076 = 0xF4FC734645ECC4EELL;
    int32_t l_3091 = (-1L);
    int8_t l_3093 = 0xEEL;
    uint16_t l_3115 = 0UL;
    int32_t l_3216 = 7L;
    uint8_t l_3222 = 0xFAL;
    uint64_t **l_3237 = &g_477;
    int64_t l_3240[5];
    int64_t l_3243 = (-1L);
    int32_t l_3279 = 0xD7D58B57L;
    const uint16_t l_3293 = 65535UL;
    uint64_t l_3306 = 0xE979727A0662E682LL;
    int32_t l_3315 = (-5L);
    int32_t l_3319[5];
    uint16_t l_3331 = 0xDE80L;
    int32_t *****l_3373 = &g_1777;
    int16_t l_3393[5][4][7] = {{{0x6DC7L,2L,0L,2L,0x6DC7L,(-6L),0x48FEL},{0xD57AL,0x1B7BL,0x647BL,0x9CACL,0x37D6L,0xB424L,0x5A07L},{2L,4L,0x96CBL,0xFB5BL,0L,0L,0xFB5BL},{0xD57AL,0x9CACL,0xD57AL,0L,0xDE04L,0xABF8L,5L}},{{0x6DC7L,(-1L),0xD156L,(-6L),0xFB5BL,0x48FEL,0xB56BL},{(-3L),0x5A07L,0xC050L,0x647BL,0x647BL,0xC050L,0x5A07L},{(-1L),0x6D22L,0xA577L,0L,(-1L),0x48FEL,0L},{0xABF8L,0x1B7BL,0x8DC0L,0x9312L,0xB424L,0x9CACL,0xADB8L}},{{0x96CBL,0xFB5BL,0L,0L,0xFB5BL,0x96CBL,4L},{0x8DC0L,0xADB8L,0L,0x647BL,0xD57AL,0x0264L,5L},{0L,0xD156L,0x6D22L,0x96CBL,0x01E8L,0xFB5BL,0x01E8L},{0xD57AL,0xADB8L,0xADB8L,0xD57AL,0x1B7BL,0x647BL,0x9CACL}},{{0x48FEL,0xFB5BL,(-6L),0xD156L,(-1L),0x6DC7L,0L},{0x0264L,0x1B7BL,0x9CACL,0xABF8L,0x8DC0L,0xABF8L,0x9CACL},{0x6D22L,0x6D22L,0xB56BL,0x88D5L,0x6DC7L,4L,0x01E8L},{0x37D6L,0x5A07L,(-3L),0xADB8L,0x0264L,0x9312L,5L}},{{4L,(-1L),0x6DC7L,0x01E8L,0x6DC7L,(-1L),4L},{0xEDBCL,0xABF8L,0xD57AL,(-3L),0x8DC0L,5L,0xADB8L},{0L,(-6L),2L,0xA577L,(-1L),0L,0L},{0x1B7BL,0xB36BL,0xD57AL,0xB36BL,0x1B7BL,0x37D6L,0x5A07L}}};
    const uint32_t l_3433 = 18446744073709551615UL;
    uint64_t l_3438 = 0xD8A3C861D189691FLL;
    int64_t l_3446 = 0x08432FB0A24D5BFALL;
    uint32_t l_3459 = 0xBA181D43L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_2323[i] = 0x1F1F5868L;
    for (i = 0; i < 5; i++)
        l_3240[i] = 0x172C167DA02CB273LL;
    for (i = 0; i < 5; i++)
        l_3319[i] = 6L;
    (*g_3) ^= g_2;
    return g_3462;
}



static int8_t  func_17(int32_t  p_18, int32_t * p_19, int32_t  p_20, int8_t  p_21)
{ 
    uint16_t **l_1374[3];
    int32_t l_1378[5];
    uint32_t l_1379 = 1UL;
    int16_t *** const *l_1382 = &g_782;
    int16_t *** const **l_1381 = &l_1382;
    uint16_t l_1405 = 0xF02DL;
    int64_t ***l_1478 = &g_1235;
    int8_t *l_1523 = &g_186;
    const int64_t *l_1530 = &g_1531;
    const int64_t **l_1529 = &l_1530;
    const int64_t ***l_1528 = &l_1529;
    int16_t l_1538 = (-1L);
    int16_t l_1539 = 0x4A01L;
    uint8_t * const *l_1550 = (void*)0;
    uint8_t * const **l_1549 = &l_1550;
    uint8_t l_1561 = 0UL;
    const uint32_t l_1563[2][7][5] = {{{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL,18446744073709551606UL,18446744073709551611UL},{0xEF196831L,0UL,0xB205A0A8L,0xC4D78BB5L,18446744073709551606UL},{0xA23B824FL,0xBFB529B1L,18446744073709551611UL,0xBFB529B1L,0xA23B824FL},{0UL,0UL,1UL,0xC4D78BB5L,0x6D00AC81L},{0x5E866D33L,0x4892684CL,18446744073709551606UL,18446744073709551606UL,0x4892684CL},{18446744073709551612UL,0xB205A0A8L,0xEF196831L,0UL,0x6D00AC81L},{0xBFB529B1L,18446744073709551606UL,0xA23B824FL,1UL,0xA23B824FL}},{{0x6D00AC81L,0x6D00AC81L,0UL,18446744073709551612UL,18446744073709551606UL},{0xBFB529B1L,18446744073709551610UL,0x5E866D33L,18446744073709551611UL,18446744073709551611UL},{18446744073709551612UL,0x6B945C6DL,18446744073709551612UL,18446744073709551615UL,0xC4D78BB5L},{0x5E866D33L,18446744073709551610UL,0xBFB529B1L,0x4892684CL,18446744073709551615UL},{0UL,0x6D00AC81L,0x6D00AC81L,0UL,18446744073709551612UL},{0xA23B824FL,18446744073709551606UL,0xBFB529B1L,18446744073709551615UL,18446744073709551610UL},{0xEF196831L,0xB205A0A8L,18446744073709551612UL,0xB205A0A8L,0xEF196831L}}};
    uint32_t l_1580 = 0UL;
    int64_t l_1583[5][1] = {{0L},{0L},{0L},{0L},{0L}};
    const int16_t **l_1590 = (void*)0;
    const int16_t ** const *l_1589 = &l_1590;
    const int16_t ** const **l_1588 = &l_1589;
    int32_t l_1599[2];
    int32_t l_1616 = 0xB3034CF5L;
    uint64_t ***l_1728 = &g_1368;
    uint32_t **l_1759 = (void*)0;
    int64_t l_1805 = 0x27D84612E5B67150LL;
    int16_t *****l_1836 = &g_781[0];
    int8_t ***l_1838 = &g_791;
    uint64_t ***l_1847 = &g_1368;
    uint16_t l_1850 = 1UL;
    int64_t l_1856 = 0x224E925468439C49LL;
    const uint32_t l_1872 = 18446744073709551615UL;
    int32_t *l_1912 = &g_1669;
    int32_t ****l_1944 = &g_1778;
    uint32_t l_1974 = 0x36C2C0B8L;
    int32_t l_1977 = 1L;
    uint64_t l_2033 = 18446744073709551612UL;
    uint64_t l_2072 = 1UL;
    uint32_t l_2075 = 1UL;
    int8_t ****l_2079 = (void*)0;
    int8_t ***** const l_2078 = &l_2079;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1374[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_1378[i] = 9L;
    for (i = 0; i < 2; i++)
        l_1599[i] = (-5L);
    return (*l_1912);
}



static int32_t  func_22(uint64_t  p_23, int16_t  p_24)
{ 
    uint32_t ****l_543 = (void*)0;
    uint32_t *l_547 = &g_548;
    uint32_t **l_546 = &l_547;
    uint32_t ***l_545 = &l_546;
    uint32_t ****l_544 = &l_545;
    int32_t l_549 = 0x86B4E086L;
    const int32_t l_550[1] = {(-10L)};
    int32_t * const *l_1158 = &g_47[4][3];
    int32_t * volatile l_1175 = &g_4;
    uint32_t l_1217 = 0x819B7965L;
    int64_t l_1239 = 0xE7A343EA34E3841ALL;
    int32_t l_1243 = 0xA1D2849AL;
    int32_t l_1245 = 0xD62322F3L;
    int32_t l_1246 = 0x6FBFE158L;
    int32_t l_1247 = (-1L);
    int32_t l_1249 = 1L;
    int32_t l_1250[3][7] = {{9L,1L,0x3327334BL,0x0034AFABL,0x0034AFABL,0x3327334BL,1L},{9L,(-10L),0xE0B5F09BL,9L,0xFEB811D9L,0xFEB811D9L,(-8L)},{0x80374E27L,(-10L),0x80374E27L,0xFEB811D9L,(-10L),0x3327334BL,0x3327334BL}};
    int32_t ***l_1345 = &g_46;
    int32_t *** const *l_1344[2];
    int32_t *** const **l_1343 = &l_1344[1];
    int i, j;
    for (i = 0; i < 2; i++)
        l_1344[i] = &l_1345;
    l_1158 = func_25(func_30(func_36(((safe_mul_func_uint8_t_u_u(func_44(g_46), (l_549 = ((**g_485) |= (safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s((252UL >= (((safe_mod_func_int32_t_s_s((safe_div_func_uint64_t_u_u((((p_23 , l_543) != (l_544 = l_543)) , p_24), p_24)), g_290)) || (-7L)) ^ 65527UL)), 0)) > 4L) , l_549), 7L)))))) , p_23), l_550[0], p_24, p_23, g_321), p_24, p_23, p_23, p_24), p_23, g_267[2][2], l_550[0]);
    for (g_99 = 0; (g_99 < 4); g_99++)
    { 
        int8_t l_1163 = (-8L);
        int8_t **l_1170 = &g_792;
        int32_t *l_1173 = &g_56;
        int32_t l_1190 = (-2L);
        int16_t *****l_1207 = &g_781[0];
        uint16_t ** const l_1212 = &g_1057;
        int32_t l_1214[2];
        uint32_t l_1257 = 0x6BBA0EFAL;
        int8_t ****l_1263[2];
        int8_t *****l_1262 = &l_1263[1];
        int16_t ****l_1319 = &g_782;
        int64_t l_1336 = 0xD22B113DB79919E0LL;
        const uint8_t **l_1364 = (void*)0;
        const uint8_t ***l_1363 = &l_1364;
        int i;
        for (i = 0; i < 2; i++)
            l_1214[i] = 1L;
        for (i = 0; i < 2; i++)
            l_1263[i] = &g_790;
        (*l_1173) &= (safe_add_func_uint8_t_u_u(((((**g_109) = p_23) || l_1163) & ((safe_mod_func_int16_t_s_s((((l_1163 , ((((((safe_add_func_uint16_t_u_u((++(*g_1057)), ((((*g_334) , (void*)0) != l_1170) & (((safe_add_func_int8_t_s_s((*g_792), 0xEDL)) <= p_23) , (***g_1111))))) && p_23) == l_1163) & 0x68L) == p_23) , 0x94E6L)) , 0xF8A681E1L) >= l_1163), p_23)) & p_23)), p_23));
        if (p_23)
        { 
            uint8_t l_1202[7][4] = {{0xBAL,255UL,0xBAL,0UL},{0xBAL,0UL,0UL,0xBAL},{0x47L,0UL,0x9CL,0UL},{0UL,255UL,0x9CL,0x9CL},{0x47L,0x47L,0UL,0x9CL},{0xBAL,255UL,0xBAL,0UL},{0xBAL,0UL,0UL,0xBAL}};
            int8_t **l_1215 = &g_792;
            int8_t ** const l_1216 = &g_792;
            uint32_t *l_1230 = (void*)0;
            int32_t l_1231 = 0x1F7681EAL;
            int64_t *l_1234 = &g_407;
            int64_t **l_1233[1][1];
            int64_t ***l_1232[7][6][3] = {{{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]}},{{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]}},{{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]}},{{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]}},{{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0}},{{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]}},{{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{(void*)0,&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],(void*)0,&l_1233[0][0]},{(void*)0,(void*)0,(void*)0},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]},{&l_1233[0][0],&l_1233[0][0],&l_1233[0][0]}}};
            uint64_t l_1237[3];
            int32_t *l_1238 = &g_4;
            int32_t l_1244 = 0x4473E2F1L;
            int32_t l_1251 = 0xAE056242L;
            int32_t l_1252 = 0x8EE4CF17L;
            int32_t l_1253 = 8L;
            int32_t l_1254 = 0x51C74409L;
            int32_t l_1255[3][6][2] = {{{0x14803AA5L,(-4L)},{0x0DDA306AL,0L},{0xB3CECC3CL,9L},{(-3L),3L},{3L,9L},{0x779ED87AL,(-3L)}},{{0x5A0D8279L,(-1L)},{9L,(-1L)},{0x5A0D8279L,(-3L)},{0x779ED87AL,9L},{3L,3L},{(-3L),9L}},{{0xB3CECC3CL,0L},{0x0DDA306AL,3L},{0x0DDA306AL,0x6A0509ABL},{9L,(-4L)},{9L,0x6A0509ABL},{0x0DDA306AL,3L}}};
            int8_t l_1275 = 1L;
            const int64_t *l_1294[7] = {&l_1239,&l_1239,&l_1239,&l_1239,&l_1239,&l_1239,&l_1239};
            const int64_t **l_1293 = &l_1294[2];
            const int64_t ***l_1292 = &l_1293;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1233[i][j] = &l_1234;
            }
            for (i = 0; i < 3; i++)
                l_1237[i] = 18446744073709551611UL;
            l_1175 = g_1174;
            for (g_4 = 4; (g_4 >= 0); g_4 -= 1)
            { 
                uint16_t l_1178 = 0xA52EL;
                uint8_t l_1203 = 3UL;
                int32_t l_1213 = 0xAF61EF78L;
                for (g_56 = 0; (g_56 <= 0); g_56 += 1)
                { 
                    int32_t l_1176 = (-1L);
                    int32_t *l_1177[3];
                    int64_t *l_1189 = &g_407;
                    int32_t l_1191[2][5];
                    int32_t **l_1192 = (void*)0;
                    int32_t **l_1193 = &l_1173;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1177[i] = &l_1176;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1191[i][j] = 0x4EEA4F82L;
                    }
                    --l_1178;
                    l_1191[0][4] |= (safe_mod_func_uint32_t_u_u(((**g_1112) = (safe_div_func_uint16_t_u_u(((g_1133[g_56][(g_56 + 1)][(g_56 + 6)] >= (0L & p_24)) < (safe_rshift_func_int8_t_s_s((p_24 & p_24), ((((*l_1189) &= (*l_1175)) && ((l_1190 &= (0xE221L > 0UL)) == 5L)) | g_267[2][0])))), 0xAD9EL))), 8L));
                    (*g_46) = (((&l_1176 != ((*l_1193) = &l_1191[0][4])) , (safe_sub_func_uint16_t_u_u(0xE53BL, (safe_sub_func_uint16_t_u_u((0xFEL && (safe_rshift_func_int16_t_s_s(((0xAAD0L <= (safe_lshift_func_int8_t_s_s(8L, 0))) == l_1202[6][1]), 0))), 0x426BL))))) , (void*)0);
                    (**l_1193) = p_23;
                }
                l_1214[1] = ((((p_23 = l_1203) || 18446744073709551615UL) , (~((l_1213 |= ((safe_add_func_uint16_t_u_u(((p_23 >= p_23) > (l_1207 != (void*)0)), (((safe_div_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((((4294967295UL && (-2L)) , l_1178) , 0UL), p_23)), p_24)) , (void*)0) == l_1212))) == (***g_108))) != l_1178))) | p_24);
            }
            l_1217 = (l_1215 == l_1216);
            if ((l_1214[1] = (safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u((+0xF656E8ACL), (safe_add_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int64_t_s(p_24)), (safe_sub_func_uint64_t_u_u(((***g_484) | (((l_1231 = 0xB90A71F6L) , (g_1235 = (void*)0)) != (((*l_1238) = ((p_23 , l_1202[2][2]) ^ l_1237[1])) , &g_1236))), p_24)))), (*g_477))))), l_1239))))
            { 
                int16_t l_1240 = 9L;
                int32_t l_1241 = 0x1594065FL;
                int32_t *l_1242[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1242[i] = &l_1214[0];
                l_1257++;
                if (p_23)
                    continue;
            }
            else
            { 
                uint8_t *l_1272 = &l_1202[1][0];
                int32_t l_1295 = 0x7B619527L;
                (*g_878) = (((((((*l_1238) <= ((safe_lshift_func_int8_t_s_u((((void*)0 != (*l_1170)) , 0xE3L), (&g_1131 != l_1262))) , (safe_div_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((*l_1272) = ((((safe_lshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(0UL, 0xD17CL)), (**g_109))) ^ 0x0C45ACA0L) | l_1214[0]) , p_24)), (*l_1238))), p_23)))) > p_24) < (**g_1112)) && (*g_1057)) , p_23) , &l_1272);
                if ((safe_mod_func_uint32_t_u_u(p_23, 0x1DE0E666L)))
                { 
                    if (p_23)
                        break;
                    if (p_24)
                        continue;
                }
                else
                { 
                    uint64_t l_1296 = 0UL;
                    (*g_1174) |= 0xFF20B26CL;
                    if (l_1275)
                        continue;
                    (*g_46) = &l_1254;
                    (*l_1238) = (l_1296 ^= (safe_add_func_int32_t_s_s(((((0x75FB3AD5L >= ((255UL && ((**g_485) |= (safe_sub_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((7L && p_24), ((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((0x8A0CL ^ ((***g_782) = ((0L != (safe_div_func_uint32_t_u_u((((l_1292 == (void*)0) >= p_23) , 0x602AF6C4L), p_23))) , p_24))) < g_267[4][3]) <= p_23), 0x32CC937B9592BCBCLL)), (*g_1057))) && l_1295))) != (***g_878)) ^ p_23), 9)), p_23)), 0x17F278F2L)))) != 0x2C0F7DD7L)) <= (*l_1238)) & p_24) , 0L), (*g_334))));
                    (*l_1175) &= p_23;
                }
            }
            if ((*l_1175))
                break;
        }
        else
        { 
            int64_t l_1309 = 0x11AFA5AA3B17A0F7LL;
            int16_t ****l_1317 = &g_782;
            uint64_t **l_1369 = &g_477;
            for (g_483 = 1; (g_483 >= 0); g_483 -= 1)
            { 
                int64_t l_1300 = 0x62AAB63DB820B254LL;
                int16_t *****l_1318 = &g_781[0];
                int i;
                l_1214[g_483] = ((safe_lshift_func_uint16_t_u_u(((safe_unary_minus_func_int32_t_s((((((l_1300 , (*l_1173)) > (((&g_1236 != (void*)0) ^ 0xD650L) & (l_1309 = (safe_div_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((((-1L) ^ (*l_1173)) && 0x6953L), p_24)), 0x4190B04DF5AE0727LL)), l_1300)), (*l_1173)))))) > 0xC68AL) && 0L) >= (*g_1057)))) >= p_23), 15)) , l_1309);
                (*g_1338) = ((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_u((+((l_1319 = l_1317) == (void*)0)), (l_1214[g_483] ^= (p_24 | (((l_1212 != (void*)0) != ((0x4064L != ((((*l_1173) |= ((*l_1175) = (((safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(l_1300, l_1309)), p_24)), 1L)), p_24)), 1UL)), p_23)), 7)) , 0x40979CE9L) , p_24))) , 0UL) || l_1336)) && p_24)) > p_23))))) != 65535UL) > p_24), (***g_1111))) ^ 0x4C20L), p_23)) <= p_24);
                (****g_827) = ((0xBCL ^ p_23) , &l_1249);
                for (g_56 = 0; (g_56 >= 0); g_56 -= 1)
                { 
                    int32_t l_1365 = (-4L);
                    int32_t l_1366 = 0xD2B53C28L;
                    l_1366 |= (safe_rshift_func_int16_t_s_u((!((g_1346 = l_1343) == (((safe_rshift_func_int8_t_s_u((((safe_mod_func_int16_t_s_s(((((safe_mod_func_uint16_t_u_u(p_24, (safe_sub_func_int16_t_s_s((**g_109), (safe_div_func_uint16_t_u_u((l_1214[g_483] > ((safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s(p_24, (((((void*)0 == l_1363) != l_1365) >= (***g_108)) & 0xB800C499F6B51216LL))) > 2L), p_23)) || 0UL)), p_23)))))) <= 0x81C1565DL) , (*g_1057)) > 0x1A98L), 0xF046L)) , 0x71L) & l_1365), 0)) , (***g_782)) , (void*)0))), 2));
                }
            }
            if (p_23)
                continue;
            l_1369 = (p_23 , &g_477);
            (**l_1345) = (void*)0;
        }
        return p_23;
    }
    (*l_1175) = ((safe_mod_func_uint16_t_u_u(0x5179L, ((*l_1175) & p_23))) ^ (***g_782));
    return p_23;
}



static int32_t * const * const  func_25(int64_t  p_26, const uint32_t  p_27, uint32_t  p_28, int8_t  p_29)
{ 
    int32_t l_950 = 0L;
    int8_t ****l_955[5];
    int8_t ****l_968[6] = {&g_790,&g_790,&g_790,&g_790,&g_790,&g_790};
    int8_t *****l_967 = &l_968[2];
    uint8_t l_980 = 0x53L;
    int32_t ***l_1006[3];
    int16_t l_1029 = 1L;
    uint8_t ***l_1052 = &g_879;
    const int8_t *l_1087 = &g_186;
    const int8_t ** const l_1086 = &l_1087;
    uint32_t l_1095 = 0xC0034134L;
    const uint32_t l_1104 = 18446744073709551606UL;
    uint32_t l_1155 = 4294967295UL;
    int i;
    for (i = 0; i < 5; i++)
        l_955[i] = &g_790;
    for (i = 0; i < 3; i++)
        l_1006[i] = &g_46;
    if (l_950)
    { 
        int8_t *****l_956 = &l_955[0];
        const int32_t l_963 = 0x2D613F58L;
        uint16_t *l_969 = &g_290;
        int32_t l_970 = 0x26D3BBF3L;
        int32_t *l_971 = &g_99;
        int32_t *l_976 = (void*)0;
        int32_t l_981 = 0xA78D150BL;
        int32_t l_1008 = 0x2BA4D795L;
        int32_t l_1028 = 0x26D4036BL;
        int64_t l_1062 = 0L;
        int8_t **l_1088 = &g_792;
        uint32_t l_1101 = 1UL;
        uint32_t ****l_1110 = &g_675;
        int64_t *l_1129 = &g_407;
        if (((*l_971) = (safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((((*g_477) |= (((*l_956) = l_955[3]) != &g_484)) != (((void*)0 == &g_828[2][0][2]) , (((safe_mod_func_uint8_t_u_u((l_970 ^= (safe_mod_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(l_963, (safe_unary_minus_func_uint64_t_u((safe_mul_func_uint16_t_u_u(((*l_969) = (l_956 != l_967)), 0xAF3EL)))))), (*g_486)))), 6UL)) & 1UL) , l_950))), g_868)), 0))))
        { 
            for (g_194 = 0; (g_194 <= 49); g_194 = safe_add_func_int8_t_s_s(g_194, 1))
            { 
                int8_t l_979 = 1L;
                for (l_950 = 6; (l_950 == 0); --l_950)
                { 
                    uint32_t l_982 = 18446744073709551612UL;
                    const int32_t * const l_983 = &l_963;
                    (*g_46) = l_976;
                    l_982 &= (l_981 = (((g_944 && (safe_sub_func_uint64_t_u_u((*g_477), (l_979 |= 1UL)))) , (-5L)) == l_980));
                    (*g_984) = l_983;
                }
            }
        }
        else
        { 
            int16_t l_1005 = 0L;
            const uint16_t l_1007 = 0x8F8EL;
            int32_t l_1009 = 0x4F259A33L;
            uint32_t l_1013 = 2UL;
            int8_t *** const l_1022[5][4] = {{&g_791,&g_791,&g_791,&g_791},{&g_791,&g_791,&g_791,&g_791},{&g_791,&g_791,&g_791,&g_791},{&g_791,&g_791,&g_791,&g_791},{&g_791,&g_791,&g_791,&g_791}};
            uint8_t * const *l_1051[6][1];
            uint8_t * const **l_1050 = &l_1051[4][0];
            uint16_t *l_1092[4];
            uint16_t **l_1093 = &l_969;
            int16_t *l_1094[6][6] = {{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0},{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0},{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0},{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0},{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0},{&g_91,(void*)0,(void*)0,&g_91,(void*)0,(void*)0}};
            int32_t l_1096 = 0L;
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1051[i][j] = (void*)0;
            }
            for (i = 0; i < 4; i++)
                l_1092[i] = &g_290;
            for (g_350 = 0; (g_350 <= 3); g_350 += 1)
            { 
                int32_t **l_1010 = &l_976;
                uint16_t l_1036 = 0xF541L;
                uint32_t *l_1037 = &g_194;
                if ((((safe_mul_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((((!(safe_div_func_int64_t_s_s((safe_div_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((~(l_1008 = (~(((safe_lshift_func_uint8_t_u_u(0x95L, 0)) & 5L) , (((safe_div_func_uint16_t_u_u((((l_1005 , ((**g_827) == l_1006[0])) | ((((l_1007 < (**g_109)) & (*g_486)) >= g_483) > (*g_477))) == p_27), 0x06ABL)) != (*g_477)) && 7L))))) || 2UL), (-9L))) | 0x1366L) >= g_290), 0x54L)), (*g_477)))) < (**g_109)) >= (*l_971)) , 2L), l_1005)), p_28)) ^ p_28) , l_1009), p_28)) , l_1010) == (void*)0))
                { 
                    (*l_971) = (safe_sub_func_uint64_t_u_u(((*g_477) &= 7UL), ((*g_3) < (g_483 && l_1013))));
                    if (l_1013)
                        continue;
                }
                else
                { 
                    uint8_t *l_1023 = &l_980;
                    int32_t l_1027 = 1L;
                    (*g_3) = (safe_mod_func_uint8_t_u_u(((p_26 && (*g_477)) & (((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((**g_485), (safe_div_func_uint8_t_u_u(1UL, ((*l_1023) &= ((void*)0 == l_1022[1][0])))))), (~(safe_div_func_uint16_t_u_u(l_1027, p_26))))) ^ 1L) == l_1028)), (*l_971)));
                    l_1027 |= ((*l_971) = p_28);
                    if (l_1029)
                        break;
                }
                (*l_971) ^= ((**g_109) >= (safe_lshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(((*l_1037) &= (p_29 <= l_1036)), (safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(p_28, (safe_div_func_uint32_t_u_u((g_548 = ((*g_477) , ((((safe_div_func_uint32_t_u_u(4294967295UL, (safe_div_func_int8_t_s_s(((((0L ^ p_29) , p_29) || 0x4441B5A8L) ^ (**g_791)), p_27)))) && 0UL) , l_1050) != l_1052))), 0xF061F26AL)))), g_168[4])))), g_323)) , p_26) && p_28), 1)));
                for (g_944 = 0; (g_944 <= 3); g_944 += 1)
                { 
                    int64_t l_1053 = 0xD4D23F3152AF4FCELL;
                    uint16_t **l_1056[7] = {&l_969,&l_969,&l_969,&l_969,&l_969,&l_969,&l_969};
                    int i;
                    l_1062 = (1UL <= (((*l_969) = (l_1053 | (safe_rshift_func_int8_t_s_s(((*g_792) = ((&l_1007 != (g_1057 = &g_290)) , 0x69L)), (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(0x25L, ((*l_971) >= 65528UL))), 0x8EL)))))) , (*g_792)));
                }
            }
            l_970 &= (((((safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s((l_1096 = (safe_div_func_uint16_t_u_u((!(safe_mul_func_int8_t_s_s(((((safe_div_func_int64_t_s_s((((((0xDFA0L <= ((*l_971) = ((***g_782) = ((safe_add_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((((l_1013 >= (safe_sub_func_int64_t_s_s(((***g_108) >= (1L != ((safe_lshift_func_uint16_t_u_s((((l_1086 == (l_1088 = &g_792)) , (l_1009 = (!(safe_mul_func_int16_t_s_s(((((*l_1093) = l_1092[3]) == &g_290) <= (-7L)), (*g_1057)))))) >= (***g_782)), 13)) && 0xA1L))), p_27))) | p_26) >= p_29), (*g_1057))), (*l_971))), 0xADL)) , l_1009), p_26)) , l_1013)))) || p_28) >= l_1095) <= 18446744073709551612UL) , p_28), g_56)) , (*g_477)) <= 0xDDCA89B7348E00DCLL) ^ p_27), 246UL))), p_26))), 65526UL)), 0x4AL)) != p_29) ^ 1L) ^ l_1007) != l_1005);
        }
        l_970 ^= (((***g_782) >= p_26) && ((*l_971) = ((safe_mul_func_uint16_t_u_u(((g_194 ^= ((((**g_109) = (safe_mod_func_uint32_t_u_u(l_1101, (*l_971)))) > ((*l_969) = (*g_1057))) ^ (safe_rshift_func_int16_t_s_u((*l_971), (l_1104 == p_29))))) & p_29), 0xC10BL)) , p_27)));
        g_1105 ^= (*l_971);
        l_970 = (((*g_337) = (safe_mod_func_int32_t_s_s((l_981 &= ((safe_add_func_uint8_t_u_u(p_29, (((*l_1110) = g_675) != (g_1111 = g_1111)))) || ((p_26 & (((*g_477) = (((((((safe_lshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((*l_1129) = (safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(6L, 7)), (safe_unary_minus_func_int8_t_s(((((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((p_26 == (safe_mul_func_int8_t_s_s(((****g_827) == (void*)0), (*l_971)))), p_28)), g_868)) | (**g_791)) && (*g_1057)) , 0xB1L)))))), p_28)), 2)) , g_1130[0]) == &l_968[2]) || g_1133[0][5][5]) > p_29) | p_26) | p_27)) , (*g_1057))) >= p_28))), p_26))) , p_28);
    }
    else
    { 
        int16_t l_1136 = 0xE72BL;
        int16_t *l_1145 = (void*)0;
        int16_t *l_1146 = &g_868;
        const int32_t *l_1147[4][3][1] = {{{&g_99},{(void*)0},{&g_99}},{{(void*)0},{&g_99},{(void*)0}},{{&g_99},{(void*)0},{&g_99}},{{(void*)0},{&g_99},{(void*)0}}};
        int32_t l_1149 = 0xE171D370L;
        int32_t l_1154 = 0xE6F4907BL;
        int i, j, k;
        (*g_1148) = l_1147[2][0][0];
        (****g_827) = &l_1154;
        ++l_1155;
    }
    return &g_47[3][0];
}



static int64_t  func_30(const int32_t * p_31, int64_t  p_32, const uint64_t  p_33, uint32_t  p_34, int8_t  p_35)
{ 
    uint16_t l_904 = 0UL;
    int32_t l_909 = 0x672CE12DL;
    int16_t ****l_917[6][4] = {{&g_782,&g_782,&g_782,&g_782},{&g_782,&g_782,&g_782,&g_782},{&g_782,&g_782,&g_782,&g_782},{&g_782,&g_782,&g_782,&g_782},{&g_782,&g_782,&g_782,&g_782},{&g_782,&g_782,&g_782,&g_782}};
    int32_t l_923 = 1L;
    uint16_t l_927 = 0xA5A9L;
    uint32_t *l_928 = &g_194;
    int32_t l_939 = 0x97B96C3CL;
    int32_t l_940 = 0L;
    int32_t l_941 = (-3L);
    int32_t l_943 = 4L;
    int8_t ***l_947 = &g_791;
    int8_t ****l_948[4][5];
    uint8_t l_949 = 255UL;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
            l_948[i][j] = &g_790;
    }
    --l_904;
    for (g_548 = (-22); (g_548 < 30); ++g_548)
    { 
        if (p_33)
            break;
        for (g_194 = 0; (g_194 <= 1); g_194 += 1)
        { 
            int16_t *** const *l_916 = &g_782;
            int32_t l_924 = 7L;
            if ((l_909 = l_904))
            { 
                return p_34;
            }
            else
            { 
                uint32_t l_910 = 0x5BF3AC17L;
                uint16_t *l_911[2][1][7] = {{{&g_290,&l_904,&g_290,&g_290,&l_904,&g_290,&l_904}},{{&l_904,&g_290,&g_290,&l_904,&l_904,&l_904,&g_290}}};
                int16_t *****l_918 = &g_781[0];
                int16_t *****l_919 = &g_781[0];
                int16_t *****l_920 = &l_917[3][3];
                int i, j, k;
                if (((g_290 = l_910) < (l_923 ^= ((safe_rshift_func_int8_t_s_u(((((safe_mod_func_uint64_t_u_u((((l_916 == ((*l_920) = l_917[0][3])) < (***g_782)) > ((g_4 , (safe_add_func_uint32_t_u_u((0x7FL < l_910), 4294967295UL))) , l_904)), (-5L))) != 0UL) , p_32) && 18446744073709551607UL), p_32)) , 0x085CL))))
                { 
                    return l_924;
                }
                else
                { 
                    if ((*g_3))
                        break;
                    return p_35;
                }
            }
        }
    }
    for (g_99 = 0; (g_99 >= 5); g_99 = safe_add_func_int8_t_s_s(g_99, 1))
    { 
        uint32_t l_931 = 0xD27DB716L;
        int32_t l_932 = (-1L);
        int32_t l_942 = 0xF826ABADL;
        if (l_927)
        { 
            uint32_t *l_929 = &g_548;
            uint32_t **l_930 = &l_929;
            l_932 ^= ((l_928 != ((*l_930) = l_929)) || l_931);
        }
        else
        { 
            int32_t *l_935 = &g_4;
            for (l_927 = (-28); (l_927 <= 46); l_927 = safe_add_func_int32_t_s_s(l_927, 1))
            { 
                (**g_829) = l_935;
                (****g_827) = (****g_827);
            }
        }
        for (g_56 = 0; (g_56 != 6); g_56++)
        { 
            int32_t *l_938[6];
            int i;
            for (i = 0; i < 6; i++)
                l_938[i] = &l_932;
            --g_944;
        }
        l_943 |= l_904;
    }
    g_790 = l_947;
    return l_949;
}



static const int32_t * func_36(int16_t  p_37, const int8_t  p_38, int32_t  p_39, uint32_t  p_40, uint32_t  p_41)
{ 
    uint32_t l_556 = 0x7137E89CL;
    int32_t l_570 = (-1L);
    int32_t l_571 = 0x8F230A7CL;
    uint8_t l_608 = 0UL;
    const int64_t *l_614[5];
    int32_t l_621 = (-4L);
    int32_t l_624[7];
    int32_t l_625 = 0L;
    int32_t l_626 = (-5L);
    int32_t l_627[2][7] = {{0L,(-10L),(-10L),0L,(-10L),(-10L),0L},{(-10L),0L,(-10L),(-10L),0L,(-10L),(-10L)}};
    int16_t **l_645[4] = {&g_110[1],&g_110[1],&g_110[1],&g_110[1]};
    int16_t l_648 = (-1L);
    int32_t *l_653 = (void*)0;
    uint16_t * const l_660 = &g_290;
    int8_t **l_789 = (void*)0;
    int8_t ***l_788 = &l_789;
    const uint32_t ** const l_812 = (void*)0;
    const uint32_t ** const *l_811 = &l_812;
    const uint32_t ** const **l_810[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t ****l_826 = (void*)0;
    int32_t *****l_825 = &l_826;
    int16_t l_841 = 0xC021L;
    uint16_t l_843[5][3][1] = {{{0UL},{0x84BDL},{0UL}},{{0x84BDL},{0UL},{0x84BDL}},{{0UL},{0x84BDL},{0UL}},{{0x84BDL},{0UL},{0x84BDL}},{{0UL},{0x84BDL},{0UL}}};
    uint8_t l_872 = 0x97L;
    int32_t *l_877 = &l_570;
    uint8_t ****l_880 = &g_878;
    int16_t * const **l_881 = (void*)0;
    const uint32_t l_882[2][2] = {{0x4C6048F7L,0x4C6048F7L},{0x4C6048F7L,0x4C6048F7L}};
    int8_t l_883[4][3];
    int32_t *l_884 = &l_621;
    int32_t *l_885 = &g_56;
    int32_t *l_886 = &l_625;
    int32_t *l_887 = &l_627[1][6];
    int32_t *l_888 = &l_627[0][0];
    int32_t *l_889 = &g_4;
    int32_t *l_890 = &l_571;
    int32_t *l_891 = &l_570;
    int64_t l_892 = 0xEFB882AB7FDDAB2DLL;
    int32_t *l_893 = &l_571;
    int32_t *l_894 = (void*)0;
    int32_t *l_895 = (void*)0;
    int32_t *l_896 = &l_571;
    int32_t *l_897 = &l_571;
    int32_t *l_898[4];
    int64_t l_899[4][7] = {{(-1L),(-1L),0xB74CB40A25CDA2FCLL,(-1L),(-1L),0xB74CB40A25CDA2FCLL,(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),0xB74CB40A25CDA2FCLL,0xB74CB40A25CDA2FCLL,(-1L),0xB74CB40A25CDA2FCLL,0xB74CB40A25CDA2FCLL},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
    int16_t l_900 = 0xC1B3L;
    uint16_t l_901 = 65535UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_614[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_624[i] = 0xFF0C4BC8L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_883[i][j] = 1L;
    }
    for (i = 0; i < 4; i++)
        l_898[i] = &g_4;
    for (g_548 = (-17); (g_548 <= 19); g_548 = safe_add_func_int64_t_s_s(g_548, 1))
    { 
        int32_t *l_559 = &g_99;
        uint32_t l_572 = 4294967295UL;
        uint64_t l_592[5] = {0xFD63874FA96B15F8LL,0xFD63874FA96B15F8LL,0xFD63874FA96B15F8LL,0xFD63874FA96B15F8LL,0xFD63874FA96B15F8LL};
        int32_t l_596 = 0xF213926FL;
        int32_t l_597[1];
        int64_t l_605 = 0L;
        uint16_t l_629 = 0x2D14L;
        uint64_t l_647 = 0xF5C99129A6F356A8LL;
        const uint8_t *l_677 = &g_176;
        int32_t l_687 = 5L;
        int64_t *l_697[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint8_t *l_700 = (void*)0;
        uint8_t **l_701[3];
        uint32_t l_734 = 0UL;
        int32_t ***l_745 = &g_46;
        int32_t ****l_744 = &l_745;
        int16_t *l_771 = &l_648;
        int16_t ***l_779 = &l_645[3];
        int16_t **** const l_778[7][4] = {{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779},{&l_779,&l_779,&l_779,&l_779}};
        int32_t l_870 = (-4L);
        int i, j;
        for (i = 0; i < 1; i++)
            l_597[i] = 5L;
        for (i = 0; i < 3; i++)
            l_701[i] = (void*)0;
        for (g_194 = (-21); (g_194 <= 29); g_194 = safe_add_func_int64_t_s_s(g_194, 1))
        { 
            int32_t *l_555 = &g_99;
            int32_t **l_560[1];
            int32_t l_593 = (-1L);
            int16_t l_595 = 0xA23DL;
            const int64_t **l_615 = (void*)0;
            const int64_t **l_616 = &l_614[0];
            uint32_t **l_642 = (void*)0;
            uint32_t ***l_641 = &l_642;
            uint32_t ****l_640 = &l_641;
            int i;
            for (i = 0; i < 1; i++)
                l_560[i] = &l_559;
            l_556--;
            g_3 = ((*g_46) = l_559);
            for (g_99 = (-10); (g_99 > 3); g_99 = safe_add_func_int64_t_s_s(g_99, 4))
            { 
                int8_t *l_563 = &g_321;
                int32_t l_568 = 1L;
                int32_t l_591 = 0x904AD240L;
                int32_t l_598 = 0x392FCE48L;
                int32_t l_599 = 0x1A15FE2EL;
                uint32_t l_600 = 0x360B4F4DL;
                if ((((*l_563) &= (**g_485)) != (safe_rshift_func_int16_t_s_s(g_566, 6))))
                { 
                    int64_t l_567 = 1L;
                    int32_t l_569 = (-1L);
                    const int32_t *l_581 = &l_571;
                    const int32_t **l_580 = &l_581;
                    const int32_t ***l_579 = &l_580;
                    const int32_t ****l_578 = &l_579;
                    const int32_t *****l_577 = &l_578;
                    int32_t l_594 = 1L;
                    if (l_567)
                        break;
                    ++l_572;
                    (*g_46) = &l_571;
                    l_570 |= (l_593 = ((((safe_rshift_func_uint8_t_u_u(p_38, (l_577 != &l_578))) ^ (safe_mod_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u(((l_591 |= (safe_sub_func_uint16_t_u_u(g_99, (((safe_lshift_func_int8_t_s_s((((g_290 , (p_37 & (safe_sub_func_uint64_t_u_u((*g_477), p_40)))) , p_38) > 0x91L), 1)) , 0xAEB6BF86L) != l_568)))) >= 0xA3357A42L))) , (-1L)), 6L))) == 0xDA90E02FL) < l_592[2]));
                    l_600++;
                }
                else
                { 
                    uint32_t *l_607 = &g_548;
                    uint32_t **l_606 = &l_607;
                    uint8_t *l_609 = &g_176;
                    const int32_t l_612 = 0xB96F2AABL;
                    int32_t l_613 = (-1L);
                    l_605 = (safe_rshift_func_int8_t_s_s(l_571, (**g_485)));
                    l_597[0] &= ((0xD320L ^ (((*l_606) = &p_40) != (void*)0)) != (l_608 >= g_548));
                    (*g_334) &= (l_599 |= ((((0L == ((*l_609) = 0xCFL)) , 0x73L) & 0xBDL) | ((((safe_rshift_func_uint8_t_u_u((((-4L) | (p_41 >= 0L)) , 0UL), (*l_559))) | l_612) ^ 8UL) > 0x03L)));
                    l_570 |= (l_598 = p_37);
                    l_613 = l_612;
                }
            }
            if ((((*l_616) = l_614[0]) == &l_605))
            { 
                uint8_t l_622 = 0x16L;
                int32_t l_623[6][7][3] = {{{0L,0xF78D6E15L,0L},{(-7L),1L,0x497E9307L},{0L,3L,9L},{0x820CF77AL,(-1L),0x54C11D3AL},{6L,2L,0xEE5B0BABL},{0x820CF77AL,0x820CF77AL,(-1L)},{0L,0L,1L}},{{(-7L),0x497E9307L,(-1L)},{0L,2L,5L},{1L,(-7L),(-1L)},{0xA4AB00C5L,3L,1L},{(-10L),0x116C236EL,(-1L)},{5L,0xF78D6E15L,0xEE5B0BABL},{1L,(-10L),0x54C11D3AL}},{{9L,0xF78D6E15L,9L},{(-7L),0x116C236EL,0x497E9307L},{1L,3L,0L},{0x820CF77AL,(-7L),0x54C11D3AL},{(-1L),2L,0xEC969EE3L},{0x820CF77AL,0x497E9307L,(-1L)},{1L,0L,9L}},{{(-7L),0x820CF77AL,(-1L)},{9L,2L,0xA4AB00C5L},{1L,(-1L),(-1L)},{5L,3L,9L},{(-10L),1L,(-1L)},{0xA4AB00C5L,0xF78D6E15L,0xEC969EE3L},{1L,0x2056F3D1L,0x54C11D3AL}},{{0L,0xF78D6E15L,0L},{(-7L),1L,0x497E9307L},{0L,3L,9L},{0x820CF77AL,(-1L),0x54C11D3AL},{6L,2L,0xEE5B0BABL},{0x820CF77AL,0x820CF77AL,(-1L)},{0L,0L,1L}},{{(-7L),0x497E9307L,(-1L)},{0L,2L,5L},{1L,(-7L),(-1L)},{0xA4AB00C5L,3L,1L},{(-10L),0x116C236EL,(-1L)},{5L,0xF78D6E15L,0xEE5B0BABL},{1L,(-10L),0x54C11D3AL}}};
                int i, j, k;
                for (g_186 = 0; (g_186 > (-18)); g_186--)
                { 
                    l_622 = (safe_lshift_func_uint8_t_u_u(l_621, 4));
                }
                l_621 &= (*g_337);
                l_629++;
                for (l_625 = 10; (l_625 > 16); ++l_625)
                { 
                    uint16_t l_634 = 0UL;
                    --l_634;
                }
            }
            else
            { 
                uint32_t **l_639[4];
                uint32_t ***l_638 = &l_639[1];
                uint32_t ****l_637[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int32_t *l_652 = &g_56;
                uint8_t *l_662 = &l_608;
                uint8_t **l_661 = &l_662;
                uint32_t *l_664 = &l_572;
                uint32_t **l_663 = &l_664;
                int i;
                for (i = 0; i < 4; i++)
                    l_639[i] = (void*)0;
                if ((((l_640 = l_637[0]) == (void*)0) >= ((safe_sub_func_int16_t_s_s(((void*)0 != l_645[3]), ((((p_39 != ((*l_559) = (p_37 || ((!0xCB5D4690C37AF569LL) | p_38)))) == g_194) && p_41) >= l_647))) > (*g_486))))
                { 
                    uint64_t l_649 = 0x19E9F229C42BBE1ELL;
                    (*l_559) = (-10L);
                    l_649--;
                    l_653 = l_652;
                    return l_652;
                }
                else
                { 
                    l_597[0] = ((*l_559) = (((**g_109) = (-8L)) && p_40));
                    if ((*g_3))
                        continue;
                }
                if ((0x738BB294L || (((*l_660) ^= (safe_lshift_func_int8_t_s_s(((*g_486) = ((safe_sub_func_uint16_t_u_u((p_40 < (g_194 , ((safe_rshift_func_uint8_t_u_s(((*l_559) && ((((*g_337) , &g_168[3]) == l_660) , (*l_555))), 2)) >= p_37))), p_38)) == 0xAFL)), 0))) | (-7L))))
                { 
                    uint8_t *l_665 = &g_176;
                    const int32_t *l_666 = &g_4;
                    (*l_652) &= ((void*)0 == l_661);
                    (*l_652) &= (0UL ^ ((*l_665) ^= ((*l_662) &= ((p_41 == (0x5DBE8E404731B649LL >= 0x4BFF042FDFE51734LL)) < (((**g_109) ^= ((*l_559) <= (l_663 != (void*)0))) , p_37)))));
                    return l_666;
                }
                else
                { 
                    (*l_559) &= ((***g_484) > ((--p_41) == (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_321, g_194)), (p_39 , ((g_675 = g_675) == (((safe_unary_minus_func_int16_t_s(((void*)0 != l_677))) & (**g_485)) , &g_382)))))));
                }
                (*g_46) = &g_99;
            }
            l_625 |= ((safe_div_func_uint64_t_u_u((((((*l_559) <= (p_37 , ((((!(((*g_477) = (((*g_334) = (((l_627[1][6] = (p_38 , ((*g_334) , (safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((**g_109) = (safe_mul_func_int8_t_s_s((((g_2 , (*g_384)) != (void*)0) , (*l_559)), 0xA4L))), 11)), g_548))))) > g_321) >= g_483)) ^ (*l_559))) >= 0xC03452C62A5A1AE9LL)) , (*g_108)) == l_645[2]) , g_91))) == 65535UL) == g_483) | (*l_559)), l_687)) <= 0x7AD6L);
        }
        if (((*l_559) = ((g_168[3] & (*l_559)) ^ (safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_uint8_t_u(((safe_lshift_func_int8_t_s_s((((safe_sub_func_int16_t_s_s(((**g_109) &= ((l_626 = (safe_rshift_func_int8_t_s_u(l_626, 5))) ^ (safe_add_func_int16_t_s_s((p_38 && (p_41 && ((g_702 = l_700) != (void*)0))), p_39)))), g_703)) , (void*)0) == (void*)0), 2)) , (*l_559)))), p_39)))))
        { 
            const int16_t l_720 = 1L;
            int32_t l_731 = 1L;
            int32_t l_732 = 8L;
            int32_t l_733 = 5L;
            int32_t *l_739 = (void*)0;
            const int32_t ****l_748 = (void*)0;
            int64_t *l_756 = &l_605;
            uint32_t l_759 = 0xD44A0EE4L;
            int32_t l_821 = 0x4E35ACDEL;
            int8_t **l_840[5][3][1] = {{{&g_792},{&g_792},{&g_792}},{{&g_792},{&g_792},{&g_792}},{{&g_792},{&g_792},{&g_792}},{{&g_792},{&g_792},{&g_792}},{{&g_792},{&g_792},{&g_792}}};
            int8_t l_842 = 5L;
            int16_t l_869 = 0L;
            int i, j, k;
            if (((safe_add_func_uint16_t_u_u(((*l_660) = (!(~(safe_div_func_int64_t_s_s(g_703, (safe_rshift_func_uint8_t_u_s(((safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((*l_559) != (((safe_div_func_uint32_t_u_u(((((((safe_rshift_func_int8_t_s_s(0x90L, 5)) , &g_46) != (void*)0) || 4UL) > 4294967295UL) > (*g_477)), p_38)) , l_720) , 9UL)), l_720)), p_39)) != p_39), 1))))))), 1UL)) || 18446744073709551614UL))
            { 
                int16_t l_729[2];
                int32_t l_730 = 0L;
                int8_t *l_753 = (void*)0;
                int8_t **l_752 = &l_753;
                int8_t ***l_751 = &l_752;
                int i;
                for (i = 0; i < 2; i++)
                    l_729[i] = (-4L);
                (*g_721) = ((*g_46) = (void*)0);
                for (l_629 = 0; (l_629 == 20); ++l_629)
                { 
                    int32_t *l_725 = (void*)0;
                    int32_t *l_726 = &l_596;
                    int32_t *l_727 = &l_570;
                    int32_t *l_728[7][7] = {{&g_4,&g_4,&g_4,&g_4,&g_4,&g_4,&g_4},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_4,&g_4,&g_4,&g_4,&g_4,&g_4,&g_4},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_4,&g_4,&g_4,&g_4,&g_4,&g_4,&g_4},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_4,&g_4,&g_4,&g_4,&g_4,&g_4,&g_4}};
                    int32_t *****l_746 = (void*)0;
                    int32_t *****l_747 = &l_744;
                    int i, j;
                    --l_734;
                    (*l_559) &= (safe_mul_func_int16_t_s_s(0x9CFAL, (((&l_596 == l_739) , ((safe_mod_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(l_624[4], (l_729[0] && (((*l_747) = l_744) != l_748)))), 0x6828L)) || 0x20L)) & 65528UL)));
                }
                for (g_321 = 25; (g_321 == (-24)); g_321--)
                { 
                    return (*g_721);
                }
                for (p_37 = 0; (p_37 <= 2); p_37 += 1)
                { 
                    uint8_t l_754 = 1UL;
                    (***l_744) = &l_626;
                    l_730 &= (l_754 = ((void*)0 == l_751));
                    (*l_559) &= 0x0DB7D448L;
                    (**l_745) = (*g_721);
                }
            }
            else
            { 
                uint32_t l_755 = 9UL;
                (*l_559) = l_755;
            }
            if ((l_756 != ((**g_109) , l_614[0])))
            { 
                uint8_t l_784 = 0x61L;
                int8_t *l_787 = &g_186;
                int8_t **l_786 = &l_787;
                int8_t ***l_785[6] = {&l_786,(void*)0,&l_786,&l_786,(void*)0,&l_786};
                int32_t *l_813 = &l_571;
                int32_t *l_814 = &l_625;
                int32_t *l_815 = &l_733;
                int32_t *l_816 = &l_732;
                int32_t *l_817 = (void*)0;
                int32_t *l_818 = &l_597[0];
                int32_t *l_819 = &l_733;
                int32_t *l_820[2];
                uint64_t l_822 = 0xACD32DDFB4B0CC74LL;
                int i;
                for (i = 0; i < 2; i++)
                    l_820[i] = &l_625;
                (*l_559) = ((safe_lshift_func_int16_t_s_s(l_759, l_626)) , ((((*l_660) |= (safe_div_func_int64_t_s_s((((((safe_mul_func_uint16_t_u_u(g_168[3], (safe_rshift_func_uint8_t_u_u((((**g_109) ^= ((safe_rshift_func_int8_t_s_s((-3L), (safe_add_func_uint16_t_u_u(((+p_39) != (((((*g_109) != (l_771 = (*g_109))) > p_38) , p_38) >= p_37)), 0x0FADL)))) | (-1L))) || g_99), 3)))) , p_37) ^ 3L) != 2UL) , g_91), p_38))) == p_38) < 0x1D075E59L));
                for (g_194 = 0; (g_194 >= 14); ++g_194)
                { 
                    int16_t *****l_783 = &g_781[0];
                    if (p_37)
                        break;
                    (*l_559) &= (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((((***g_108) <= ((*l_660) = (((p_41 >= (0x7A1CC3B7L != ((0x3228L > (**g_109)) ^ (0x4A1AL | g_186)))) , &g_385) == (void*)0))) && p_39), p_38)) & g_407), 0));
                    (*l_783) = l_778[4][2];
                }
                for (p_37 = 4; (p_37 >= 0); p_37 -= 1)
                { 
                    return (*g_721);
                }
                if (l_784)
                { 
                    (*g_3) |= (l_785[3] != (g_790 = l_788));
                    return (*g_721);
                }
                else
                { 
                    uint32_t l_807[7][6][4] = {{{1UL,4294967290UL,0x3BCA632FL,0x6CB9291FL},{0x42AE447CL,0xB905D109L,1UL,0x01AC14D9L},{2UL,0UL,0x31AD1159L,4294967294UL},{3UL,0xB8EFDDC1L,0x6815580AL,0xB8EFDDC1L},{0UL,0x0818C15AL,0x6CB9291FL,0x6815580AL},{4294967295UL,1UL,0x3BCA632FL,0x202B8591L}},{{0xFA4EB8B1L,0UL,2UL,0x4070AB5CL},{0xFA4EB8B1L,0UL,0x3BCA632FL,1UL},{4294967295UL,0x4070AB5CL,0x6CB9291FL,0x01AC14D9L},{0UL,1UL,0x6815580AL,0xC7E71A04L},{3UL,4294967295UL,0x31AD1159L,0x202B8591L},{2UL,0x0818C15AL,1UL,0x31AD1159L}},{{0x42AE447CL,0x3BCA632FL,0x3BCA632FL,0x42AE447CL},{1UL,0xB8EFDDC1L,0x894889E6L,0x4070AB5CL},{0x3BCA632FL,1UL,0x77B59B9AL,0x6CB9291FL},{4294967295UL,3UL,0x01AC14D9L,0x6CB9291FL},{2UL,1UL,0x678EA26DL,0x4070AB5CL},{4294967294UL,0xB8EFDDC1L,0x31AD1159L,0x42AE447CL}},{{4294967290UL,0x3BCA632FL,0x6CB9291FL,0x31AD1159L},{0xB8EFDDC1L,0x0818C15AL,0x77B59B9AL,0x202B8591L},{1UL,4294967295UL,0UL,0xC7E71A04L},{0xFA4EB8B1L,1UL,0xFA4EB8B1L,0x01AC14D9L},{0x42AE447CL,0x4070AB5CL,0x01AC14D9L,1UL},{4294967290UL,0UL,0x6815580AL,0x4070AB5CL}},{{0x4070AB5CL,0UL,0x6815580AL,0x202B8591L},{4294967290UL,1UL,0x01AC14D9L,0x6815580AL},{0x42AE447CL,0x0818C15AL,0xFA4EB8B1L,0xB8EFDDC1L},{0xFA4EB8B1L,0xB8EFDDC1L,0UL,4294967294UL},{1UL,0UL,0x77B59B9AL,0x01AC14D9L},{0xB8EFDDC1L,0xB905D109L,0x6CB9291FL,0x6CB9291FL}},{{4294967290UL,4294967290UL,0x31AD1159L,0xC7E71A04L},{4294967294UL,0UL,0x678EA26DL,0xFA4EB8B1L},{7UL,4294967294UL,0x678EA26DL,0x894889E6L},{0x3BCA632FL,4294967294UL,0xB905D109L,0xFA4EB8B1L},{4294967294UL,1UL,4294967295UL,0xC47885DEL},{0x4070AB5CL,0x491F2C4EL,4294967294UL,0UL}},{{0x77B59B9AL,4294967291UL,0x6815580AL,0x678EA26DL},{7UL,4294967289UL,2UL,0x6CB9291FL},{0x01AC14D9L,0xFA4EB8B1L,1UL,0xFA4EB8B1L},{4294967289UL,3UL,0UL,1UL},{0x3BCA632FL,0x4070AB5CL,4294967294UL,0x0818C15AL},{0xC7E71A04L,1UL,7UL,1UL}}};
                    uint16_t l_808 = 65529UL;
                    uint8_t l_809[1][5][1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_809[i][j][k] = 1UL;
                        }
                    }
                    if (p_37)
                        break;
                    (*g_337) ^= 0x0032A9EEL;
                    (*l_559) = (safe_div_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((((((g_176++) <= ((**g_485) ^= ((***g_790) = (p_40 || p_41)))) ^ (((g_56 | (((safe_sub_func_uint16_t_u_u((((p_39 == ((safe_rshift_func_int16_t_s_s(1L, (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((((((p_38 <= (((0L && 0x7C26L) , l_807[4][0][1]) || p_39)) == p_41) <= 0x9D6A4CD3E744250CLL) > g_168[3]) >= p_39), p_37)) == 0x4410L), 5)))) != 0x13FA5D168A6DC318LL)) && l_784) , 0xAA18L), 0UL)) == l_807[4][0][1]) , 0UL)) != l_808) <= p_39)) & l_809[0][2][0]) > l_809[0][2][0]), p_37)) , l_810[0]) == &g_385), 255UL));
                    (*l_559) = 0xFFC4EA9AL;
                }
                ++l_822;
            }
            else
            { 
                int32_t *l_846 = &l_597[0];
                l_843[1][2][0] &= (0x8F7DEA4FL <= (((((l_825 == (p_37 , g_827)) , ((*l_559) , ((safe_add_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_int16_t_s_s(p_41, (((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((l_621 = ((*g_790) == l_840[4][1][0])) >= (*g_334)), p_37)), p_40)) < (*g_477)) == p_38))), (-9L))), g_267[2][0])) , l_841))) , 0x0A87L) || (*l_559)) > l_842));
                for (l_647 = 20; (l_647 == 45); l_647 = safe_add_func_uint16_t_u_u(l_647, 5))
                { 
                    uint32_t *l_866 = &l_556;
                    uint32_t **l_865 = &l_866;
                    int32_t l_867[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_867[i] = 0xB1F3FF5AL;
                    (*g_46) = l_846;
                    l_870 ^= (((((safe_rshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((((safe_rshift_func_int16_t_s_u(((((4294967292UL ^ (((((***g_790) &= (safe_lshift_func_uint8_t_u_u(g_186, 0))) , (safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((p_38 ^ 0xB524L) , (((0xEE01C036B5D191C7LL <= (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(((((*l_865) = &l_556) != (void*)0) || g_267[3][0]), 4)), 0xFDE1667E46850BF4LL))) || (*g_477)) < 0x9FF4L)), (*g_334))), 0xCF2BL))) , 0x591AA000L) || 7L)) && 1UL) && l_867[2]) , p_41), g_350)) <= g_868) | (*l_846)), 9L)), (*l_846))), g_323)) & 0xC767L) < l_869) & l_867[2]) ^ l_867[3]);
                }
            }
        }
        else
        { 
            uint64_t l_871 = 0UL;
            const int32_t *l_873 = &g_267[0][0];
            (*l_559) |= l_871;
            if (l_872)
                continue;
            return l_873;
        }
    }
    (*l_877) |= (+((((safe_mod_func_uint8_t_u_u(((p_39 , l_877) != (((p_38 ^ (((*l_880) = g_878) != ((l_881 != (void*)0) , &g_879))) != 0xEEL) , (*g_721))), 5L)) & l_882[0][0]) & p_37) | l_883[0][1]));
    l_901++;
    return (*g_721);
}



static uint8_t  func_44(int32_t ** p_45)
{ 
    uint32_t l_210 = 1UL;
    int16_t ***l_212 = (void*)0;
    int32_t l_235 = (-4L);
    int32_t l_236 = (-1L);
    int32_t l_238 = (-10L);
    int32_t l_239 = (-1L);
    int32_t l_241 = 1L;
    int8_t *l_259 = &g_186;
    int8_t l_288 = 7L;
    uint32_t *l_315 = &g_194;
    uint16_t l_373 = 0x6FD0L;
    int8_t l_374 = 0x53L;
    int8_t l_377 = 0xA9L;
    int16_t **l_383 = &g_110[0];
    int32_t l_412 = 0xF9DED98AL;
    int32_t l_416 = 0x4461D6DCL;
    int32_t l_418 = 0x023C49BBL;
    int32_t l_419 = 0x17ECAB1AL;
    int32_t l_420 = 0xCC50D73CL;
    int32_t l_421 = 0x220E580FL;
    int32_t l_424 = 8L;
    int32_t l_427 = (-1L);
    int32_t l_428 = 7L;
    int32_t l_468 = 0L;
    int32_t l_469 = (-8L);
    int32_t l_470 = 0x8E22D4D0L;
    uint8_t **l_487 = (void*)0;
    int32_t *l_495 = &g_4;
    uint64_t l_530 = 0xF686495BEDBA6118LL;
    int64_t *l_534 = &g_407;
    int64_t **l_533[5][7] = {{&l_534,&l_534,&l_534,&l_534,&l_534,&l_534,&l_534},{&l_534,&l_534,&l_534,&l_534,&l_534,&l_534,&l_534},{&l_534,&l_534,(void*)0,&l_534,&l_534,&l_534,&l_534},{(void*)0,&l_534,&l_534,&l_534,(void*)0,&l_534,&l_534},{&l_534,&l_534,&l_534,&l_534,(void*)0,&l_534,&l_534}};
    int i, j;
lbl_329:
    for (g_2 = 10; (g_2 != (-14)); g_2 = safe_sub_func_int16_t_s_s(g_2, 6))
    { 
        int32_t l_50[3][4] = {{(-1L),0x4B082B00L,(-1L),0x4B082B00L},{(-1L),0x4B082B00L,(-1L),0x4B082B00L},{(-1L),0x4B082B00L,(-1L),0x4B082B00L}};
        int32_t l_214 = 0x38D96ED3L;
        int32_t l_225 = 0xE74E6FDFL;
        int32_t l_234 = 0L;
        int32_t l_237[4];
        int32_t *l_252[5];
        uint32_t *l_314 = &l_210;
        uint32_t **l_313 = &l_314;
        int8_t *l_320 = &g_321;
        uint64_t *l_322 = &g_323;
        uint32_t l_324 = 0x838CCD62L;
        int i, j;
        for (i = 0; i < 4; i++)
            l_237[i] = (-9L);
        for (i = 0; i < 5; i++)
            l_252[i] = &l_241;
    }
    for (g_56 = 4; (g_56 >= 0); g_56 -= 1)
    { 
        int16_t l_351 = 0x175DL;
        int32_t ***l_358 = &g_46;
        int32_t ****l_357 = &l_358;
        int32_t l_364 = 0xEC04A0FEL;
        uint64_t l_378 = 0xEE6BF5FC1C788502LL;
        int32_t l_410 = 1L;
        int32_t l_411 = 0xDADCEC21L;
        int32_t l_413 = 0x79FA2718L;
        int32_t l_414 = 3L;
        int32_t l_417 = (-7L);
        int32_t l_422 = 0x3344FD73L;
        int32_t l_423 = 0xD48C436AL;
        int32_t l_425 = 8L;
        int32_t l_426 = 3L;
        int32_t *l_432 = &l_419;
        const int32_t l_450 = 0xA496851FL;
        int32_t l_463 = 0x71BD6345L;
        uint32_t l_471 = 0x446E5308L;
        for (g_194 = 0; (g_194 <= 4); g_194 += 1)
        { 
            int32_t *l_327 = (void*)0;
            int32_t * const l_328 = &g_4;
            (*p_45) = &l_235;
            l_241 ^= (safe_lshift_func_int8_t_s_u((-4L), 2));
            (*p_45) = l_328;
            if (g_56)
                goto lbl_329;
        }
        for (l_238 = 0; (l_238 <= 1); l_238 += 1)
        { 
            int8_t l_330[5][5][5];
            const int16_t l_342 = 4L;
            uint32_t l_352 = 0x64914CADL;
            int32_t *l_354 = (void*)0;
            int32_t ****l_355 = (void*)0;
            int32_t l_359 = 0L;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_330[i][j][k] = (-6L);
                }
            }
            (*p_45) = (*p_45);
            if (g_168[g_56])
                continue;
            if (g_168[(l_238 + 2)])
                continue;
            for (g_176 = 0; (g_176 <= 1); g_176 += 1)
            { 
                uint16_t l_333[1];
                int32_t l_353 = 0xDEE7216FL;
                int32_t *****l_356[3];
                int i;
                for (i = 0; i < 1; i++)
                    l_333[i] = 0UL;
                for (i = 0; i < 3; i++)
                    l_356[i] = &l_355;
                if (l_330[0][4][1])
                { 
                    uint64_t *l_331 = (void*)0;
                    uint64_t *l_332 = &g_323;
                    int32_t l_335 = 0x54EABB47L;
                    int32_t *l_336 = (void*)0;
                    if (g_194)
                        goto lbl_329;
                    (*p_45) = (((*l_332) ^= 0xE7C9B5BF3A690F25LL) , (*p_45));
                    (*g_334) &= l_333[0];
                    (*g_337) = l_335;
                    return l_333[0];
                }
                else
                { 
                    int32_t l_338 = 0x0827C41BL;
                    uint8_t *l_349 = &g_350;
                    int i;
                    l_338 = 0x054026ABL;
                    l_353 = ((((~((safe_add_func_int16_t_s_s(l_342, (l_351 = (((safe_add_func_int16_t_s_s(((**g_109) = (l_338 || 0L)), (((((safe_add_func_int32_t_s_s((*g_3), (safe_mul_func_int16_t_s_s((l_333[0] , (((*l_349) = 246UL) , ((&g_194 == &g_194) != l_338))), l_330[0][4][1])))) | l_342) || l_338) , l_239) < l_236))) > g_91) < 0xDAB85CC2FB1ECF0ELL)))) , l_352)) | l_235) , g_168[(l_238 + 2)]) || g_91);
                }
                (*g_46) = l_354;
                l_357 = l_355;
                (**l_358) = &l_239;
                l_359 |= l_351;
            }
        }
        for (l_238 = 1; (l_238 >= 0); l_238 -= 1)
        { 
            int32_t *l_360[3][5][4] = {{{&l_239,&g_4,&l_241,&l_235},{&l_241,&l_235,&l_241,&g_4},{&l_239,&l_235,(void*)0,&l_235},{&l_239,&g_4,&l_241,&l_235},{&l_241,&l_235,&l_241,&g_4}},{{&l_239,&l_235,(void*)0,&l_235},{&l_239,&g_4,&l_241,&l_235},{&l_241,&l_235,&l_241,&g_4},{&l_239,&l_235,(void*)0,&l_235},{&l_239,&g_4,&l_241,&l_235}},{{&l_241,&l_235,&l_241,&g_4},{&l_239,&l_235,(void*)0,&l_235},{&l_239,&g_4,&l_241,&l_235},{&l_241,&l_235,&l_241,&g_4},{&l_239,&l_235,(void*)0,&l_235}}};
            uint16_t l_363 = 1UL;
            int8_t *l_397 = &l_288;
            int8_t l_405[5][4] = {{1L,(-2L),1L,(-2L)},{1L,(-2L),1L,(-2L)},{1L,(-2L),1L,(-2L)},{1L,(-2L),1L,(-2L)},{1L,(-2L),1L,(-2L)}};
            const int64_t *l_447 = &g_407;
            int32_t l_451[1];
            uint64_t *l_476 = &g_323;
            uint64_t l_490 = 0x3979BA6BFD07CF2CLL;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_451[i] = 0L;
        }
        if ((*g_337))
            continue;
    }
    l_495 = (*g_46);
    for (g_350 = (-2); (g_350 == 58); g_350 = safe_add_func_int64_t_s_s(g_350, 9))
    { 
        uint8_t *l_504 = &g_176;
        int32_t l_522 = (-6L);
        int64_t l_531 = 0x23B3553FBADB7441LL;
        int64_t *l_532 = &g_407;
        (*g_46) = ((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((((((safe_lshift_func_uint8_t_u_s(((*l_504) = g_321), 6)) == 0x2F36D3126210FBB0LL) > (safe_mul_func_int8_t_s_s((((!(safe_sub_func_uint32_t_u_u(0xD0213EF5L, ((safe_mod_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(0xD1L, (((safe_sub_func_int64_t_s_s(((l_522 || 4L) <= ((safe_div_func_uint16_t_u_u((((*l_532) = ((safe_mul_func_int8_t_s_s((((+(((((((safe_mod_func_uint16_t_u_u(0xA971L, (***g_108))) <= l_522) < l_530) <= g_91) , l_235) < 4294967295UL) == l_522)) , l_531) == (*g_477)), 0L)) && l_522)) , g_2), l_522)) , l_420)), g_267[4][3])) , l_533[1][1]) != &l_532))), l_522)), 0xABB81B7FL)), l_522)) >= l_522), 0x5409L)) , (*g_3))))) >= g_290) ^ 0xDD70BF3AL), g_267[2][0]))) >= l_416) ^ (-1L)), 65535UL)), g_4)) , (void*)0);
    }
    return g_168[3];
}



static uint32_t  func_51(uint32_t  p_52, int32_t * p_53, int32_t * p_54)
{ 
    int32_t *l_55 = &g_56;
    int32_t *l_57[7][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_56,&g_56,&g_56,&g_56,&g_56},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_56,&g_56,&g_4,&g_56,&g_56},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_56,&g_4,&g_4,&g_56,&g_4},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint16_t l_58 = 65534UL;
    int64_t l_118[5] = {0x7CDA3DCFAEA6509DLL,0x7CDA3DCFAEA6509DLL,0x7CDA3DCFAEA6509DLL,0x7CDA3DCFAEA6509DLL,0x7CDA3DCFAEA6509DLL};
    uint16_t l_119 = 0x9568L;
    const int32_t *l_125[6][3];
    const int32_t **l_124 = &l_125[1][1];
    int32_t **l_130 = &l_57[5][0];
    uint64_t l_132[7] = {18446744073709551609UL,18446744073709551609UL,18446744073709551609UL,18446744073709551609UL,18446744073709551609UL,18446744073709551609UL,18446744073709551609UL};
    const int16_t l_188 = 0x0602L;
    int i, j;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
            l_125[i][j] = &g_56;
    }
    (*l_55) |= (*g_3);
    l_58++;
    for (g_4 = 0; (g_4 >= (-3)); g_4 = safe_sub_func_uint64_t_u_u(g_4, 1))
    { 
        uint16_t l_63[7][4] = {{65528UL,0x4908L,65528UL,65528UL},{0x4908L,0x4908L,65526UL,0x4908L},{0x4908L,65528UL,65528UL,0x4908L},{65528UL,0x4908L,65528UL,65528UL},{0x4908L,0x4908L,65526UL,0x4908L},{0x4908L,65528UL,65528UL,0x4908L},{65528UL,0x4908L,65528UL,65528UL}};
        int32_t l_93 = 2L;
        int32_t l_115 = 0x5C4EC065L;
        int32_t l_116 = 0xF6034A10L;
        int32_t l_117 = 0x0368A9B8L;
        int32_t **l_128 = &l_57[4][3];
        uint32_t *l_193 = &g_194;
        int16_t **l_201 = &g_110[1];
        uint8_t *l_202 = (void*)0;
        uint8_t *l_203 = &g_176;
        int16_t l_204 = 1L;
        int i, j;
        for (l_58 = 1; (l_58 <= 4); l_58 += 1)
        { 
            int32_t l_94[4] = {0xF9CC38D2L,0xF9CC38D2L,0xF9CC38D2L,0xF9CC38D2L};
            const int32_t ***l_126 = (void*)0;
            const int32_t ***l_127 = &l_124;
            int32_t ***l_129[5][4][6] = {{{&l_128,&l_128,&l_128,&l_128,&l_128,&g_46},{&l_128,(void*)0,&g_46,&g_46,&g_46,(void*)0},{(void*)0,&g_46,&l_128,(void*)0,&l_128,(void*)0},{&g_46,&l_128,&l_128,&l_128,(void*)0,&l_128}},{{&l_128,&l_128,&g_46,&l_128,&l_128,&g_46},{&g_46,&g_46,&l_128,&g_46,&g_46,&l_128},{(void*)0,(void*)0,(void*)0,&l_128,&l_128,&g_46},{(void*)0,&l_128,&l_128,&l_128,&l_128,(void*)0}},{{&l_128,(void*)0,&l_128,&g_46,(void*)0,&g_46},{&g_46,&g_46,(void*)0,&l_128,&g_46,&l_128},{&l_128,&g_46,&l_128,(void*)0,&g_46,&g_46},{&g_46,(void*)0,&g_46,&l_128,(void*)0,&l_128}},{{(void*)0,&l_128,&l_128,&l_128,&l_128,(void*)0},{&g_46,&l_128,&l_128,(void*)0,(void*)0,(void*)0},{&l_128,&g_46,&g_46,&l_128,&g_46,&g_46},{&g_46,&l_128,&l_128,&g_46,&l_128,&l_128}},{{&l_128,(void*)0,&l_128,&l_128,&l_128,&g_46},{(void*)0,&l_128,(void*)0,&l_128,&g_46,(void*)0},{(void*)0,&g_46,&g_46,&g_46,(void*)0,&l_128},{&g_46,&l_128,&l_128,&l_128,&l_128,&l_128}}};
            int i, j, k;
            if (l_63[6][3])
            { 
                uint8_t l_72 = 5UL;
                uint64_t l_97 = 0x88B1902DE648FB31LL;
                int16_t *l_100[1];
                int32_t **l_105[3][1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_100[i] = &g_91;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_105[i][j] = &l_55;
                }
                for (g_56 = (-12); (g_56 <= (-25)); g_56 = safe_sub_func_uint8_t_u_u(g_56, 9))
                { 
                    uint16_t *l_89 = &l_63[6][3];
                    int16_t *l_90 = &g_91;
                    int32_t l_92[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_92[i] = 0xC4E24635L;
                    l_94[1] = (safe_rshift_func_int16_t_s_u(g_2, (g_2 & ((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u(l_72, (safe_sub_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((-5L) ^ ((*l_90) = ((*l_55) < ((*l_89) = (0UL != (safe_div_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((*g_3) > l_63[0][0]), p_52)), (*l_55))), 0x5638L)), 0x848AL))))))), l_92[1])) , p_52), l_93)), p_52)))), p_52)) ^ g_2))));
                }
                l_97 = (!(!1UL));
                if (l_93)
                    break;
                (*l_55) &= l_93;
                (*l_55) = ((+(l_93 = ((g_99 = 0x0BD880D9L) == 3L))) , ((safe_add_func_int32_t_s_s((((safe_lshift_func_uint8_t_u_u(g_2, 7)) == (&g_47[5][2] == (l_105[2][0] = &p_54))) && p_52), l_63[6][3])) , (*g_3)));
            }
            else
            { 
                int16_t *l_107 = &g_91;
                int16_t **l_106 = &l_107;
                int32_t l_111 = 0x4C8D1EA5L;
                if ((*g_3))
                    break;
                for (p_52 = 0; (p_52 <= 4); p_52 += 1)
                { 
                    int i, j;
                    (*g_108) = l_106;
                    if ((*g_3))
                        continue;
                    (*l_55) = (-3L);
                    (*g_46) = p_53;
                }
                if (l_111)
                    break;
                for (g_99 = 0; g_99 < 4; g_99 += 1)
                {
                    l_94[g_99] = (-1L);
                }
                for (g_99 = 0; (g_99 <= 1); g_99 += 1)
                { 
                    uint16_t l_112[1][4][5] = {{{1UL,8UL,8UL,1UL,8UL},{1UL,1UL,0x6C7CL,1UL,1UL},{8UL,1UL,8UL,8UL,8UL},{8UL,0x6C7CL,0x6C7CL,8UL,0x6C7CL}}};
                    int i, j, k;
                    --l_112[0][2][2];
                }
            }
            --l_119;
            if ((safe_rshift_func_int16_t_s_u((((((*l_127) = l_124) == (l_130 = l_128)) != ((((+(((1L == 0L) & (&p_53 != &p_53)) && 0xA01854AEL)) , p_52) == 0xCEFEB397L) && g_99)) | p_52), l_117)))
            { 
                const uint16_t l_135[2][3][7] = {{{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L},{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L},{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L}},{{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L},{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L},{0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L,0x7577L}}};
                int32_t l_136 = 0xF6BAD65AL;
                int i, j, k;
                l_132[2] ^= ((0xD1A5L >= 0x0E80L) && 0x516E1AE6350AEA43LL);
                if ((***l_127))
                    break;
                l_136 = (safe_lshift_func_int16_t_s_s(p_52, l_135[0][2][6]));
            }
            else
            { 
                uint16_t l_137 = 7UL;
                uint64_t *l_144 = &l_132[5];
                uint16_t *l_163 = (void*)0;
                uint16_t *l_164 = &l_63[0][0];
                int32_t l_165 = (-3L);
                uint8_t *l_175 = &g_176;
                int16_t ***l_184 = &g_109;
                int8_t *l_185 = &g_186;
                int16_t *l_187[7][5] = {{&g_2,&g_2,&g_91,&g_2,&g_2},{&g_91,&g_2,&g_91,&g_91,&g_2},{&g_2,&g_91,&g_91,&g_2,&g_91},{&g_2,&g_2,&g_91,&g_2,&g_2},{&g_91,&g_2,&g_91,&g_91,&g_2},{&g_2,&g_91,&g_91,&g_2,&g_91},{&g_2,&g_2,&g_91,&g_2,&g_2}};
                int i, j;
                l_137--;
                l_165 = (safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((*l_144) |= g_91), g_99)), ((((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(p_52, ((*l_164) = ((safe_add_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((((safe_sub_func_uint16_t_u_u(g_2, (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((((*g_46) = (*g_46)) != p_53) & p_52), p_52)), 0x093782F4L)) < g_56), l_137)))) , 0x84F9L) != 65535UL), 4294967292UL)) , g_99), 0UL)) && l_137) ^ g_2), p_52)) , g_56)))) || p_52), g_56)) < (*l_55)) || l_137) , g_4)));
                for (l_93 = 0; (l_93 < (-2)); l_93 = safe_sub_func_uint32_t_u_u(l_93, 3))
                { 
                    (*l_55) = (l_115 ^= (*g_3));
                    (*l_55) = l_117;
                    --g_168[3];
                    (*l_130) = p_54;
                }
                (*l_55) &= ((g_168[4] , (safe_rshift_func_int16_t_s_u((l_165 = (((((((*l_175) &= (g_2 > ((*l_128) == (void*)0))) != ((~(g_4 && (+(safe_div_func_uint64_t_u_u(((+((*l_185) ^= (((((safe_mul_func_int16_t_s_s((p_52 & ((void*)0 == l_184)), 0xF890L)) & l_165) == p_52) != 0x57C8D395282E9A6DLL) ^ g_168[0]))) , 0x7D2374D607CDC40BLL), 3L))))) == 0xA6L)) || 0L) && g_176) , g_186) & g_4)), 15))) | g_4);
            }
        }
        l_115 = (g_168[3] < l_188);
        l_93 ^= (p_52 == (((((((safe_lshift_func_int8_t_s_s((((g_168[3] , (((*l_193)++) < ((safe_div_func_uint64_t_u_u(((p_52 > (l_201 == (void*)0)) == ((((*l_203) &= (((((p_52 , &p_53) == l_128) && 4294967295UL) == p_52) && p_52)) >= 0xB9L) != g_99)), 18446744073709551615UL)) , p_52))) | 246UL) | p_52), 5)) , l_204) == 1L) & p_52) | p_52) < g_56) < g_91));
    }
    return p_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_168[i], "g_168[i]", print_hash_value);

    }
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_267[i][j], "g_267[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_321, "g_321", print_hash_value);
    transparent_crc(g_323, "g_323", print_hash_value);
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_407, "g_407", print_hash_value);
    transparent_crc(g_483, "g_483", print_hash_value);
    transparent_crc(g_548, "g_548", print_hash_value);
    transparent_crc(g_566, "g_566", print_hash_value);
    transparent_crc(g_628, "g_628", print_hash_value);
    transparent_crc(g_703, "g_703", print_hash_value);
    transparent_crc(g_868, "g_868", print_hash_value);
    transparent_crc(g_944, "g_944", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1133[i][j][k], "g_1133[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1248, "g_1248", print_hash_value);
    transparent_crc(g_1256, "g_1256", print_hash_value);
    transparent_crc(g_1339, "g_1339", print_hash_value);
    transparent_crc(g_1408, "g_1408", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1442[i], "g_1442[i]", print_hash_value);

    }
    transparent_crc(g_1474, "g_1474", print_hash_value);
    transparent_crc(g_1509, "g_1509", print_hash_value);
    transparent_crc(g_1522, "g_1522", print_hash_value);
    transparent_crc(g_1531, "g_1531", print_hash_value);
    transparent_crc(g_1537, "g_1537", print_hash_value);
    transparent_crc(g_1542, "g_1542", print_hash_value);
    transparent_crc(g_1579, "g_1579", print_hash_value);
    transparent_crc(g_1638, "g_1638", print_hash_value);
    transparent_crc(g_1669, "g_1669", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1673[i], "g_1673[i]", print_hash_value);

    }
    transparent_crc(g_1705, "g_1705", print_hash_value);
    transparent_crc(g_1834, "g_1834", print_hash_value);
    transparent_crc(g_1920, "g_1920", print_hash_value);
    transparent_crc(g_1925, "g_1925", print_hash_value);
    transparent_crc(g_1953, "g_1953", print_hash_value);
    transparent_crc(g_1968, "g_1968", print_hash_value);
    transparent_crc(g_2129, "g_2129", print_hash_value);
    transparent_crc(g_2271, "g_2271", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2356[i][j][k], "g_2356[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2366, "g_2366", print_hash_value);
    transparent_crc(g_2466, "g_2466", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2804[i][j], "g_2804[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2830, "g_2830", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2903[i], "g_2903[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2915[i], "g_2915[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3169[i], "g_3169[i]", print_hash_value);

    }
    transparent_crc(g_3278, "g_3278", print_hash_value);
    transparent_crc(g_3412, "g_3412", print_hash_value);
    transparent_crc(g_3435, "g_3435", print_hash_value);
    transparent_crc(g_3462, "g_3462", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
