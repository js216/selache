// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6dc88c04.c --- cctest case csmith_6dc88c04 (csmith seed 1841859588)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3a3423f */
/* @exp_ticks 0x15c5 */
/* @sim_err 7.62 */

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

// Options:   -s 1841859588 -o /tmp/csmith_gen_q828knaq/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   const uint8_t  f1;
   int64_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U6 {
   uint32_t  f0;
   uint8_t  f1;
};

union U7 {
   const int32_t  f0;
   struct S1  f1;
   uint16_t  f2;
};

union U9 {
   struct S4  f0;
   uint8_t  f1;
};


static int8_t g_3 = 7L;
static uint32_t g_4 = 0xDFA831EBL;
static int64_t g_12[4][5] = {{0L,(-1L),(-1L),0L,0L},{0x4D2B5F7919ADB821LL,(-5L),0x4D2B5F7919ADB821LL,(-5L),0x4D2B5F7919ADB821LL},{0L,0L,(-1L),(-1L),0L},{(-5L),(-5L),(-5L),(-5L),(-5L)}};
static const union U7 g_20 = {0x1EE67B38L};
static uint64_t g_23 = 18446744073709551611UL;
static union U9 g_33 = {{0x359A7032L,4UL}};
static int32_t g_56 = 0x9A7B2E0AL;
static struct S1 g_65[2][3][3] = {{{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}},{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}},{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}}},{{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}},{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}},{{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L},{0xDA61EB613644CAD7LL,0UL,0L}}}};
static union U6 g_73 = {0xF0846D72L};
static int32_t g_74 = 3L;
static uint32_t g_83 = 0xB9154811L;
static uint16_t g_128 = 0x64BDL;
static int32_t g_146 = 0x5B4EA815L;
static int16_t g_147 = 1L;
static uint8_t g_156 = 0x6EL;



static const int8_t  func_1(void);
static struct S0  func_18(const union U7  p_19);
static uint16_t  func_29(union U7  p_30);
static union U6  func_31(union U9  p_32);




static const int8_t  func_1(void)
{ 
    int32_t l_2 = (-1L);
    int32_t l_11 = 3L;
    int64_t l_148 = 0xEE3FE4262ADE66CDLL;
    uint32_t l_155 = 0xADDFB177L;
    int32_t l_182 = 0xAE7EE4ACL;
    ++g_4;
    for (g_4 = 0; (g_4 < 16); g_4 = safe_add_func_uint32_t_u_u(g_4, 5))
    { 
        uint8_t l_13 = 253UL;
        int32_t l_143 = (-1L);
        union U6 l_154 = {18446744073709551615UL};
        struct S4 l_184 = {0x919FE58DL,18446744073709551615UL};
        const uint64_t l_189 = 0x122A3D401970B702LL;
        if ((safe_div_func_uint64_t_u_u(g_3, (l_13++))))
        { 
            int32_t l_142 = 1L;
            g_33.f0.f0 = (safe_mod_func_int8_t_s_s((func_18(g_20) , l_13), (+(l_143 |= (safe_mod_func_int32_t_s_s(0x83F4F48EL, l_142))))));
            for (g_83 = 24; (g_83 >= 17); g_83 = safe_sub_func_uint16_t_u_u(g_83, 3))
            { 
                uint32_t l_149[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_149[i] = 4294967293UL;
                ++l_149[0];
                if (g_20.f0)
                    continue;
                if (g_73.f1)
                    break;
            }
        }
        else
        { 
            uint8_t l_157[1];
            int i;
            for (i = 0; i < 1; i++)
                l_157[i] = 252UL;
            l_11 = ((((safe_mod_func_uint64_t_u_u((((g_156 = ((l_154 = (g_73 = func_31(g_33))) , l_155)) != 0x1F273F2FL) >= 3L), g_23)) != g_128) , l_148) > l_157[0]);
        }
        for (g_23 = 0; (g_23 >= 9); g_23 = safe_add_func_int16_t_s_s(g_23, 1))
        { 
            int32_t l_173 = (-6L);
            g_33.f0.f0 = (safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u(((g_146 <= (safe_mul_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u(g_73.f1, (safe_add_func_int8_t_s_s((((+(safe_div_func_uint8_t_u_u(g_74, ((g_4 <= 0x5644E610L) && 0x75L)))) != g_12[0][4]) , 1L), 0xD0L)))) , 0x051B88579843EB03LL) , l_154.f1), l_173))) ^ l_173), 4294967295UL)), l_11));
            if (l_173)
                break;
            for (g_73.f0 = 0; (g_73.f0 <= 3); g_73.f0 += 1)
            { 
                uint64_t l_183 = 18446744073709551610UL;
                int i, j;
                g_33.f0.f0 &= (g_12[g_73.f0][g_73.f0] > (safe_div_func_int8_t_s_s((((safe_div_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(255UL, (safe_rshift_func_uint16_t_u_u(((g_146 , ((0UL >= g_12[g_73.f0][g_73.f0]) <= l_182)) && l_182), 14)))), l_183)) , g_156) , 9L), 0x44L)));
                g_33.f0 = l_184;
                g_33.f0.f0 |= l_182;
            }
        }
        for (l_154.f0 = 0; (l_154.f0 <= 3); l_154.f0 += 1)
        { 
            int8_t l_188 = 1L;
            for (l_11 = 0; (l_11 <= 3); l_11 += 1)
            { 
                int i, j;
                g_74 ^= g_12[l_11][l_11];
            }
            g_33.f0.f0 |= (l_188 = (!(--g_128)));
            if (l_189)
                break;
        }
    }
    return g_128;
}



static struct S0  func_18(const union U7  p_19)
{ 
    int8_t l_21 = 0x4DL;
    int32_t l_22[2][4] = {{0xA61940C9L,0xA61940C9L,0xA61940C9L,0xA61940C9L},{0xA61940C9L,0xA61940C9L,0xA61940C9L,0xA61940C9L}};
    int32_t l_137 = 4L;
    struct S0 l_138[2][3][2] = {{{{0x02054360E268291DLL},{0x5F7258353C78930FLL}},{{1L},{-1L}},{{0x5F7258353C78930FLL},{-1L}}},{{{1L},{0x5F7258353C78930FLL}},{{0x02054360E268291DLL},{0x02054360E268291DLL}},{{0x02054360E268291DLL},{0x5F7258353C78930FLL}}}};
    int i, j, k;
    l_22[1][0] &= l_21;
    g_23++;
    for (l_21 = 3; (l_21 >= 0); l_21 -= 1)
    { 
        uint8_t l_28 = 4UL;
        uint32_t l_120 = 0x5F0DE8C2L;
        int32_t l_124 = 0xD5089D57L;
        int32_t l_126 = (-2L);
        if (p_19.f2)
            break;
    }
    return l_138[1][0][0];
}



static uint16_t  func_29(union U7  p_30)
{ 
    uint16_t l_118[2];
    int32_t l_119 = (-1L);
    int i;
    for (i = 0; i < 2; i++)
        l_118[i] = 0x8064L;
    for (g_73.f1 = 0; (g_73.f1 <= 36); ++g_73.f1)
    { 
        for (g_33.f0.f1 = 0; (g_33.f0.f1 <= 3); g_33.f0.f1 += 1)
        { 
            int32_t l_117 = 0L;
            int i, j;
            l_118[1] &= (l_117 &= g_12[g_33.f0.f1][(g_33.f0.f1 + 1)]);
        }
        for (g_74 = 0; (g_74 <= 1); g_74 += 1)
        { 
            for (g_33.f0.f1 = 0; (g_33.f0.f1 <= 1); g_33.f0.f1 += 1)
            { 
                int i;
                return l_118[g_33.f0.f1];
            }
        }
    }
    l_119 = g_12[1][0];
    return l_118[1];
}



static union U6  func_31(union U9  p_32)
{ 
    struct S4 l_41 = {0xE05AF849L,0xB95C1F4AL};
    int16_t l_75[1][4][5] = {{{0x6CD8L,0x6CD8L,0L,0x6CD8L,0x6CD8L},{0x1BE6L,0x6CD8L,0x1BE6L,0x1BE6L,0x6CD8L},{0x6CD8L,0x1BE6L,0x1BE6L,0x6CD8L,0x1BE6L},{0x6CD8L,0x6CD8L,0L,0x6CD8L,0x6CD8L}}};
    struct S4 l_77 = {0x55A4044AL,18446744073709551610UL};
    int16_t l_103 = (-1L);
    int i, j, k;
lbl_86:
    g_56 ^= (safe_div_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((~(safe_sub_func_int64_t_s_s(((p_32.f0.f1 > (((l_41 , p_32.f0.f0) == (safe_lshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(g_23, p_32.f1)), g_3)), 1)), 0x8DL)), 0x9DB3FA3CL)), p_32.f0.f1)), 13))) , p_32.f0.f1)) | 9UL), (-2L)))), 4294967295UL)) < g_33.f0.f1), g_3));
    for (p_32.f0.f0 = 4; (p_32.f0.f0 == 22); ++p_32.f0.f0)
    { 
        uint32_t l_70[2][2][3] = {{{18446744073709551615UL,0x0A5FF0F9L,18446744073709551615UL},{0UL,18446744073709551611UL,0UL}},{{18446744073709551615UL,0x0A5FF0F9L,18446744073709551615UL},{0UL,18446744073709551611UL,0UL}}};
        int32_t l_78 = (-10L);
        int32_t l_79 = (-1L);
        int32_t l_81 = 0xE7FB9BE9L;
        uint8_t l_110 = 1UL;
        int i, j, k;
        if ((0xAEL != (safe_mod_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s(((g_65[0][2][1] , (((safe_lshift_func_uint8_t_u_s((((safe_lshift_func_uint16_t_u_u(((l_70[0][1][2] , (safe_mod_func_uint16_t_u_u((g_74 = ((g_73 , 3L) , 0x4680L)), 0x4AE3L))) || 0x2CL), 7)) , 0x19L) , 0x17L), p_32.f0.f0)) , 0UL) && l_70[0][1][2])) >= g_20.f2), 0)) && (-8L)), (-7L))), l_75[0][2][1]))))
        { 
            int64_t l_76[3];
            int32_t l_80 = 0x490A06BCL;
            int i;
            for (i = 0; i < 3; i++)
                l_76[i] = (-1L);
            if (((g_33.f0.f0 & ((0xB8L & ((l_76[1] ^= 0x0FF6CFD11E6AC9C4LL) && p_32.f0.f0)) == 0xDBACL)) != 1UL))
            { 
                int64_t l_82 = 0x2B275DCB43529ADFLL;
                g_33.f0 = l_77;
                ++g_83;
            }
            else
            { 
                if (g_3)
                    goto lbl_86;
            }
        }
        else
        { 
            struct S4 l_104 = {0xDC1765D4L,7UL};
            struct S4 l_105 = {0xE908AE34L,0xBB5AF479L};
            g_74 |= (safe_lshift_func_uint16_t_u_s((l_77.f0 |= 0x8827L), (safe_sub_func_int8_t_s_s(g_23, (0xABL && (((g_65[1][1][2] , p_32.f0.f1) > g_65[0][2][1].f2) == g_83))))));
            for (g_3 = 0; (g_3 < 1); ++g_3)
            { 
                l_41.f0 &= (safe_sub_func_uint32_t_u_u(0xF9108986L, (g_20.f0 ^ (safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(g_3, g_12[1][0])), p_32.f1)) != l_103), g_65[0][2][1].f2)) && l_77.f0), g_4)))));
                l_105 = (l_104 = l_41);
                if (g_73.f1)
                    goto lbl_86;
            }
        }
        g_74 = ((safe_mul_func_int16_t_s_s(l_81, g_73.f1)) > (safe_add_func_int16_t_s_s((((l_77.f0 = 0xBE98DEB2300A9085LL) >= (l_110 = (p_32.f0.f0 >= l_70[1][1][0]))) | 0xC520L), (-1L))));
    }
    return g_73;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_33.f0.f0, "g_33.f0.f0", print_hash_value);
    transparent_crc(g_33.f0.f1, "g_33.f0.f1", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_65[i][j][k].f0, "g_65[i][j][k].f0", print_hash_value);
                transparent_crc(g_65[i][j][k].f1, "g_65[i][j][k].f1", print_hash_value);
                transparent_crc(g_65[i][j][k].f2, "g_65[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_73.f1, "g_73.f1", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
