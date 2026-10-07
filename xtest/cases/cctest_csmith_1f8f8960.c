// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1f8f8960.c --- cctest case csmith_1f8f8960 (csmith seed 529500512)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd6cbd815 */
/* @exp_ticks 0x67aa */
/* @sim_err 11464 */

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

// Options:   -s 529500512 -o /tmp/csmith_gen_8ypzrft9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const uint8_t  f1;
   uint64_t  f2;
   const int32_t  f3;
   uint32_t  f4;
};

struct S1 {
   int32_t  f0;
   int16_t  f1;
};

union U2 {
   int8_t  f0;
   struct S0  f1;
   uint16_t  f2;
   int32_t  f3;
};

union U3 {
   int32_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};

union U4 {
   int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

union U6 {
   int16_t  f0;
   uint64_t  f1;
};

union U7 {
   int64_t  f0;
   struct S0  f1;
};

union U8 {
   int32_t  f0;
   int32_t  f1;
   int8_t  f2;
};


static int32_t g_2 = 0x33582F80L;
static union U7 g_12 = {0xD013D0BB94D0F4F2LL};
static union U8 g_17 = {0L};
static union U4 g_18[4][5][5] = {{{{-1L},{0x92764969L},{4L},{0L},{0x2059515EL}},{{0x2097E65FL},{1L},{0x1606DC06L},{0xD4C3F121L},{0xAA9634D7L}},{{-1L},{0L},{-1L},{-1L},{0L}},{{0x2097E65FL},{0xAA9634D7L},{0xD4C3F121L},{0x1606DC06L},{1L}},{{-1L},{0x2059515EL},{0L},{4L},{0x92764969L}}},{{{0x2097E65FL},{0xCC7C44D9L},{0L},{0x2F23D37FL},{-5L}},{{-1L},{0xA1D2DAFFL},{0x1EE4CFF1L},{0x27E80A7CL},{-2L}},{{0x2097E65FL},{0xF8DE905FL},{0L},{0L},{0xF8DE905FL}},{{-1L},{-2L},{0x27E80A7CL},{0x1EE4CFF1L},{0xA1D2DAFFL}},{{0x2097E65FL},{0x761E7FF5L},{1L},{0xAA9634D7L},{0xB2811FFBL}}},{{{-1L},{-2L},{-2L},{0xA1D2DAFFL},{3L}},{{0xF9031EA0L},{7L},{0xCC7C44D9L},{-5L},{-3L}},{{-1L},{0xD0C653DDL},{0L},{0L},{0xD0C653DDL}},{{0xF9031EA0L},{-3L},{-5L},{0xCC7C44D9L},{7L}},{{-1L},{3L},{0xA1D2DAFFL},{-2L},{-2L}}},{{{0xF9031EA0L},{0xB2811FFBL},{0xAA9634D7L},{1L},{0x761E7FF5L}},{{-1L},{0x452FA814L},{0x92764969L},{0x2059515EL},{0xB36C9384L}},{{0xF9031EA0L},{-3L},{0xF8DE905FL},{0xF8DE905FL},{-3L}},{{-1L},{0xB36C9384L},{0x2059515EL},{0x92764969L},{0x452FA814L}},{{0xF9031EA0L},{0x761E7FF5L},{1L},{0xAA9634D7L},{0xB2811FFBL}}}};
static union U2 g_19 = {-1L};
static struct S1 g_38 = {1L,3L};
static uint64_t g_65 = 0xA51E29AFBAE3B8AELL;
static uint64_t g_89 = 0xD168C87B4EC1833BLL;
static union U6 g_154[1] = {{0x85C6L}};
static int64_t g_170 = 0L;
static int32_t g_171 = 0x0889BAE7L;
static int64_t g_172 = 0x24557DD34D88E7D8LL;
static uint16_t g_173 = 1UL;
static int16_t g_177 = (-1L);
static int8_t g_196 = (-1L);
static int32_t g_254[2] = {0xD71B0492L,0xD71B0492L};



static int16_t  func_1(void);
static const union U4  func_6(union U7  p_7, union U8  p_8, union U4  p_9, const uint16_t  p_10, union U2  p_11);
static union U8  func_13(uint8_t  p_14);
static uint8_t  func_20(uint32_t  p_21, uint16_t  p_22, int32_t  p_23);




static int16_t  func_1(void)
{ 
    int16_t l_176 = 0x5562L;
    union U4 l_181 = {0x6E3802CFL};
    int8_t l_190 = (-8L);
    int64_t l_210 = (-4L);
    int32_t l_225 = 0x4133E7D4L;
    int32_t l_246 = 5L;
    int32_t l_248 = 0xFFC3B98CL;
    union U7 l_261 = {0xAD0F761038082337LL};
    for (g_2 = 0; (g_2 < 17); g_2++)
    { 
        uint64_t l_178 = 4UL;
        struct S1 l_192 = {0L,0L};
        int32_t l_226 = 9L;
        uint32_t l_256 = 0UL;
        if (((+(g_177 ^= ((func_6(g_12, func_13(g_12.f0), g_18[1][0][2], g_17.f2, g_19) , l_176) > g_171))) ^ g_18[1][0][2].f2))
        { 
            uint16_t l_191 = 2UL;
            --l_178;
            if (((l_181 , 0xFFF1L) < (safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s(((((0xC57E4F70L || l_190) & 6L) && g_18[1][0][2].f0) >= g_18[1][0][2].f2), (-3L))), l_191)), l_176)), l_181.f0))))
            { 
                if (g_17.f1)
                    break;
                g_38 = l_192;
                return g_12.f0;
            }
            else
            { 
                int16_t l_195 = 0x6F62L;
                int32_t l_197 = 0xFB3EC6DFL;
                l_197 = ((l_181.f0 ^ (g_196 &= (((((safe_lshift_func_int8_t_s_u(l_195, (((l_192.f0 = ((((((g_12.f0 ^= ((0L != (((((g_17.f2 && l_195) || g_172) || 0L) >= 65534UL) && g_18[1][0][2].f0)) , g_17.f0)) > (-5L)) < g_17.f1) == g_177) & 0xAE872CB338217DE8LL) != g_19.f0)) ^ l_181.f2) | g_38.f0))) >= 1L) != g_171) <= g_2) != 0L))) <= l_191);
            }
        }
        else
        { 
            union U2 l_208[3] = {{1L},{1L},{1L}};
            int64_t l_209 = 0x53010FE33B61AE5FLL;
            int i;
            g_17.f0 = (((((safe_rshift_func_uint8_t_u_u((((g_173 != (((((safe_unary_minus_func_uint32_t_u((safe_sub_func_int64_t_s_s(g_18[1][0][2].f1, ((safe_sub_func_int32_t_s_s(((~((((l_209 ^= (safe_mod_func_int32_t_s_s((l_208[1] , g_12.f0), l_181.f0))) <= g_38.f0) < l_178) | g_89)) == 1L), l_192.f0)) > 0x59BE378BC908AECDLL))))) != 3L) & l_181.f2) >= 0x661D1CEF0AC7219ELL) > l_181.f2)) ^ g_89) & l_208[1].f0), l_210)) ^ g_173) < l_181.f2) != l_192.f1) == g_38.f0);
            for (g_89 = 0; (g_89 <= 0); g_89 += 1)
            { 
                uint8_t l_211 = 0x63L;
                l_211--;
                g_19.f3 = (l_226 &= (!((((((safe_div_func_int8_t_s_s((((safe_mod_func_int8_t_s_s((((l_192.f0 ^ (safe_sub_func_uint16_t_u_u(((l_225 = (l_211 || ((safe_mul_func_int8_t_s_s(l_181.f1, (safe_lshift_func_int8_t_s_s((65531UL == l_211), l_211)))) && g_17.f1))) != 0xAEAED0E2EEFEA89CLL), 0UL))) || (-7L)) , l_211), g_38.f0)) != g_65) >= g_154[0].f0), g_12.f0)) , g_154[0].f0) , g_18[1][0][2].f0) && g_65) , l_190) && 0x7C6D6B7AL)));
            }
        }
        if (((safe_lshift_func_int16_t_s_u(((l_226 &= 0x6125L) ^ ((g_12.f0 | 0x6AC741E8L) > (safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((l_192.f0 &= (-1L)) != (-1L)), g_18[1][0][2].f0)), (-6L))))), l_178)) < g_38.f1))
        { 
            return g_2;
        }
        else
        { 
            uint32_t l_233 = 0x3FD36FC4L;
            int32_t l_247 = 0xAE7CB9A9L;
            int32_t l_249[2][4] = {{0xE3EF1A15L,0xE3EF1A15L,0xE3EF1A15L,0xE3EF1A15L},{0xE3EF1A15L,0xE3EF1A15L,0xE3EF1A15L,0xE3EF1A15L}};
            union U8 l_271 = {0xEDF79517L};
            int i, j;
            if (l_233)
            { 
                l_246 ^= (((safe_mul_func_uint16_t_u_u(g_65, l_226)) & ((((safe_lshift_func_int16_t_s_u((l_225 = (safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((g_196 = 0L) ^ ((safe_lshift_func_uint16_t_u_s((((((safe_lshift_func_int16_t_s_s(l_190, 5)) && (-1L)) < 0x6112L) , 0x8E89D45BL) < g_65), 0)) | 0x575A53CB9E1FED79LL)), 7)), l_233))), 5)) ^ l_233) && 0x42FEDE26L) > l_181.f1)) | g_38.f1);
            }
            else
            { 
                uint32_t l_250 = 0x78139510L;
                int32_t l_253 = 0xA17B01C2L;
                int32_t l_255 = 0xFE76519DL;
                l_250++;
                if (l_192.f0)
                    continue;
                ++l_256;
            }
            l_246 &= l_249[1][3];
            g_38 = ((safe_rshift_func_uint16_t_u_s((l_261 , ((safe_sub_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((((0x3AD1F110L > ((+((18446744073709551611UL < (safe_rshift_func_int8_t_s_u((((l_246 |= (safe_add_func_int16_t_s_s((l_248 = ((l_271 , 0x1D58L) > g_38.f0)), 6L))) <= (-4L)) == 0xAAA9L), 2))) && l_181.f0)) ^ l_192.f1)) || g_65) >= l_271.f1), l_247)), l_271.f0)) != l_192.f1)), g_172)) , g_38);
        }
        l_226 ^= ((g_18[1][0][2].f0 != (safe_rshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u((7L || (safe_lshift_func_int16_t_s_u((((safe_rshift_func_int8_t_s_s((-9L), 1)) > ((g_12 , g_154[0]) , 1L)) != l_192.f0), l_181.f2))), l_192.f1)) , g_89), 11))) < g_12.f0);
    }
    l_248 |= g_89;
    l_225 = (safe_unary_minus_func_uint16_t_u(((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(8UL, ((~g_89) >= (safe_add_func_uint8_t_u_u(l_248, (g_171 | (-5L))))))), l_176)) ^ 1UL)));
    return l_246;
}



static const union U4  func_6(union U7  p_7, union U8  p_8, union U4  p_9, const uint16_t  p_10, union U2  p_11)
{ 
    uint32_t l_36 = 0x458230B5L;
    int32_t l_39 = 2L;
    int32_t l_40[1][3];
    uint8_t l_46 = 0UL;
    int64_t l_47 = (-1L);
    uint64_t l_50 = 0xB7C80BFD7802F47DLL;
    struct S0 l_108 = {-4L,0x6DL,18446744073709551612UL,0xB3CABD61L,0x34F691D6L};
    int16_t l_109 = 0x27A2L;
    const union U3 l_110 = {0xEE2B33A3L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_40[i][j] = 0x2AA0BDECL;
    }
    if ((l_40[0][2] |= (l_39 &= (func_20(g_17.f0, (safe_mul_func_int8_t_s_s((-1L), (safe_div_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(p_10, (safe_mod_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u(255UL, 2)) <= g_18[1][0][2].f1), l_36)) == p_8.f0), 0x7B11082EL)))) && 0x215CD4DCD7820EAALL), (-1L))))), l_36) , l_36))))
    { 
        int8_t l_48 = 0x1FL;
        int32_t l_49 = 0x8F29ADBEL;
        l_49 = (safe_sub_func_int32_t_s_s((p_7.f0 , (safe_unary_minus_func_uint16_t_u((((safe_add_func_int8_t_s_s(0x44L, (l_46 > (((l_50--) || (~(0x72C6L & g_19.f0))) | 0xA841158A35CCC4EFLL)))) > 0xA5L) || p_10)))), p_8.f0));
        for (p_7.f0 = 17; (p_7.f0 < (-17)); p_7.f0--)
        { 
            uint64_t l_59 = 0UL;
            int8_t l_62 = 0x93L;
            int32_t l_63 = 0x168E5B49L;
            int32_t l_64[2][4][1] = {{{0x221BDB03L},{(-3L)},{(-3L)},{0x221BDB03L}},{{(-3L)},{(-3L)},{0x221BDB03L},{(-3L)}}};
            int i, j, k;
            for (p_9.f0 = 26; (p_9.f0 < 7); --p_9.f0)
            { 
                int32_t l_58 = (-1L);
                ++l_59;
                g_65--;
            }
        }
    }
    else
    { 
        union U7 l_80 = {0x270D6E0D24876030LL};
        uint64_t l_84 = 18446744073709551615UL;
        int32_t l_85 = 0xB769E501L;
        uint64_t l_86 = 18446744073709551615UL;
        union U8 l_87[5][4] = {{{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L}}};
        const union U4 l_92 = {0xBC8947EBL};
        int i, j;
lbl_88:
        l_85 = ((((!((((((+255UL) != (safe_unary_minus_func_int16_t_s((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((!(l_80 , ((safe_sub_func_int32_t_s_s((g_17.f0 ^= l_80.f0), ((+((7UL == l_80.f0) | l_80.f0)) != 0x392DL))) || p_9.f1))) & p_8.f2), 3)), 4)), 0xB7A8L)) || l_40[0][0]), l_84))))) > 7L) >= g_19.f0) , l_40[0][1]) ^ l_36)) && p_10) || p_8.f0) >= l_84);
        l_87[2][0].f1 = ((l_86 & (l_85 = g_65)) || ((l_85 = g_65) > ((p_9 , l_87[2][0]) , p_10)));
        for (g_19.f1.f4 = 0; (g_19.f1.f4 <= 3); g_19.f1.f4 += 1)
        { 
            if (p_9.f0)
                goto lbl_88;
            if (l_86)
                continue;
            for (p_7.f0 = 3; (p_7.f0 >= 0); p_7.f0 -= 1)
            { 
                if (g_18[1][0][2].f1)
                    break;
                --g_89;
                return l_92;
            }
        }
    }
    if ((g_17.f0 &= (((l_39 = ((((((safe_mod_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((((!((g_18[1][0][2].f0 , (g_12.f0 = (safe_add_func_int64_t_s_s(((l_40[0][0] ^= ((((p_10 >= (safe_div_func_uint16_t_u_u((g_19.f2 = (safe_add_func_uint16_t_u_u((18446744073709551608UL | ((safe_sub_func_int16_t_s_s(((l_108 , 0xDEDA819422B6A996LL) ^ 0xBDBD1F82652714D0LL), l_50)) == g_12.f0)), l_108.f1))), 0x6FBBL))) > 1L) | l_109) != l_47)) || p_9.f1), 18446744073709551615UL)))) || 0x64A4A936FBAC331ALL)) , g_2) || g_65), 5)), 0x1C05FA5AF98DCA0FLL)) >= 0x1BA02A55L) , 65526UL), l_108.f1)) , l_110) , l_36) | 0UL) ^ 0x032B9FEB662F6D3ELL) || l_36)) >= l_110.f0) && l_108.f4)))
    { 
        uint32_t l_117 = 0x574B05BBL;
        g_38.f0 = p_9.f0;
        for (l_39 = 0; (l_39 < (-23)); l_39 = safe_sub_func_int64_t_s_s(l_39, 3))
        { 
            for (g_17.f2 = (-6); (g_17.f2 < (-9)); g_17.f2 = safe_sub_func_uint8_t_u_u(g_17.f2, 1))
            { 
                if (p_9.f1)
                    break;
                g_38.f0 = ((((safe_sub_func_int16_t_s_s(0x0EBFL, 0xBDD0L)) >= g_65) == 1L) < g_18[1][0][2].f1);
                l_117++;
            }
        }
        for (g_17.f1 = (-26); (g_17.f1 < 10); g_17.f1 = safe_add_func_int16_t_s_s(g_17.f1, 7))
        { 
            g_38.f0 = (safe_mul_func_uint8_t_u_u(0x37L, p_7.f0));
        }
    }
    else
    { 
        uint32_t l_139[4][2][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_139[i][j][k] = 1UL;
            }
        }
        for (p_9.f1 = 0; (p_9.f1 <= 3); p_9.f1 += 1)
        { 
            int64_t l_138[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i;
            g_19.f3 = (0x35580C9BL ^ ((((safe_mul_func_uint8_t_u_u(0UL, ((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(246UL, (safe_div_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u(l_138[1], p_9.f1)) ^ l_138[2]), 3)), l_139[0][1][0])) || (-3L)), l_139[0][1][0])))), 12)) > g_17.f2))) > p_9.f1) == 4294967293UL) >= p_9.f0));
            g_17.f1 = ((safe_mul_func_int8_t_s_s((g_17.f0 && (((safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s(g_2, ((((safe_rshift_func_uint8_t_u_u(1UL, (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint16_t_u_u((((g_154[0] , p_10) , l_139[0][1][0]) , p_11.f0), p_10)) , 0x1F803E92686379E6LL) <= p_8.f1), g_19.f2)), p_9.f1)))) ^ g_18[1][0][2].f0) != l_50) <= g_154[0].f0))), g_38.f0)) == p_9.f1) == (-4L))), 1UL)) , g_65);
            for (g_38.f1 = 3; (g_38.f1 >= 0); g_38.f1 -= 1)
            { 
                uint64_t l_169[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_169[i] = 0x493F27325EF7775CLL;
                g_17.f0 ^= (p_8.f0 = (safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((0xD8L <= 0x2EL) != (safe_mod_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u((p_9.f0 < (safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(0xA7L, l_138[4])), 0xB6L))), 15)) , l_139[0][1][0]), p_8.f0))), p_8.f1)), 4)), l_169[0])));
            }
        }
    }
    ++g_173;
    return g_18[1][0][2];
}



static union U8  func_13(uint8_t  p_14)
{ 
    for (p_14 = 11; (p_14 < 35); p_14++)
    { 
        if (p_14)
            break;
    }
    return g_17;
}



static uint8_t  func_20(uint32_t  p_21, uint16_t  p_22, int32_t  p_23)
{ 
    const struct S1 l_37[2] = {{0L,1L},{0L,1L}};
    int i;
    g_38 = l_37[0];
    return p_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_12.f0, "g_12.f0", print_hash_value);
    transparent_crc(g_17.f0, "g_17.f0", print_hash_value);
    transparent_crc(g_17.f1, "g_17.f1", print_hash_value);
    transparent_crc(g_17.f2, "g_17.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_18[i][j][k].f0, "g_18[i][j][k].f0", print_hash_value);
                transparent_crc(g_18[i][j][k].f1, "g_18[i][j][k].f1", print_hash_value);
                transparent_crc(g_18[i][j][k].f2, "g_18[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_38.f1, "g_38.f1", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_154[i].f0, "g_154[i].f0", print_hash_value);

    }
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_254[i], "g_254[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
