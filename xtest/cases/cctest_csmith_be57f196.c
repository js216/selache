// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_be57f196.c --- cctest case csmith_be57f196 (csmith seed 3193434518)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6efe91f9 */
/* @exp_ticks 0x52bc */
/* @sim_err 8692 */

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

// Options:   -s 3193434518 -o /tmp/csmith_gen_553ewn6o/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
   uint32_t  f1;
   int16_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   struct S0  f1;
   const struct S0  f2;
   struct S0  f3;
};

union U2 {
   const int8_t  f0;
   uint64_t  f1;
   int32_t  f2;
};


static uint32_t g_19 = 4294967295UL;
static union U1 g_37 = {{0xE5L,1UL,0L,0xBA4A2C6EL}};
static uint64_t g_57 = 0UL;
static uint32_t g_63 = 0UL;
static union U1 g_92 = {{0x30L,0xF68C368FL,-2L,0xFE3D0790L}};
static uint64_t g_93[4][4][5] = {{{0x6C253094EEE57E67LL,1UL,0xD1E931266FB991B7LL,0x5904BE6A82D785ABLL,18446744073709551608UL},{5UL,0x5904BE6A82D785ABLL,0xB1DA9CEE8D80EE50LL,0xF69F9328501D8DD5LL,18446744073709551609UL},{0xF69F9328501D8DD5LL,1UL,0x237234FC06BE8E64LL,0x237234FC06BE8E64LL,1UL},{18446744073709551608UL,0xB1DA9CEE8D80EE50LL,18446744073709551607UL,0x237234FC06BE8E64LL,0UL}},{{0UL,0UL,0xF01E3026CBAAD562LL,0xF69F9328501D8DD5LL,0x5904BE6A82D785ABLL},{0x52390699391FD407LL,0xD1E931266FB991B7LL,18446744073709551609UL,0x5904BE6A82D785ABLL,0x6C253094EEE57E67LL},{0UL,0x52390699391FD407LL,0x6C253094EEE57E67LL,0x52390699391FD407LL,0UL},{18446744073709551608UL,0x55878DFE8548DC09LL,0x6C253094EEE57E67LL,18446744073709551609UL,0xB1DA9CEE8D80EE50LL}},{{0xF69F9328501D8DD5LL,0x8E0669094389381DLL,18446744073709551609UL,18446744073709551607UL,5UL},{5UL,0x52390699391FD407LL,0x55878DFE8548DC09LL,0xD1E931266FB991B7LL,5UL},{0x8E0669094389381DLL,0xB1DA9CEE8D80EE50LL,0xB1DA9CEE8D80EE50LL,0x8E0669094389381DLL,0x52390699391FD407LL},{5UL,0xB1DA9CEE8D80EE50LL,0x6C253094EEE57E67LL,18446744073709551608UL,0x8E0669094389381DLL}},{{0xD1E931266FB991B7LL,0x52390699391FD407LL,5UL,0UL,0xF01E3026CBAAD562LL},{0x6C253094EEE57E67LL,18446744073709551608UL,0xF69F9328501D8DD5LL,18446744073709551608UL,18446744073709551608UL},{18446744073709551608UL,0xD1E931266FB991B7LL,18446744073709551608UL,0x8E0669094389381DLL,0x5904BE6A82D785ABLL},{18446744073709551608UL,18446744073709551607UL,0UL,0xD1E931266FB991B7LL,0x237234FC06BE8E64LL}}};
static uint8_t g_127 = 252UL;
static uint8_t g_128 = 1UL;
static uint32_t g_148 = 1UL;
static int8_t g_154[2][1][1] = {{{0L}},{{0L}}};
static int32_t g_161 = 0x4C103C77L;
static uint8_t g_166 = 0x97L;
static uint16_t g_197 = 0x4FA8L;
static uint32_t g_198[2][4] = {{6UL,6UL,6UL,6UL},{6UL,6UL,6UL,6UL}};
static union U2 g_200 = {0xA3L};
static union U2 g_205 = {0xFCL};
static uint32_t g_303 = 0UL;
static uint16_t g_306[4][5] = {{0x3C9AL,0x3C9AL,0x3C9AL,0x3C9AL,0x3C9AL},{2UL,65535UL,2UL,65535UL,2UL},{0x3C9AL,0x3C9AL,0x3C9AL,0x3C9AL,0x3C9AL},{2UL,65535UL,2UL,65535UL,2UL}};
static int8_t g_357 = 1L;



static union U2  func_1(void);
static int32_t  func_5(uint32_t  p_6, uint8_t  p_7, uint8_t  p_8, int32_t  p_9, uint16_t  p_10);
static union U2  func_11(union U2  p_12, int16_t  p_13, union U1  p_14, struct S0  p_15);
static union U2  func_16(int64_t  p_17, uint64_t  p_18);




static union U2  func_1(void)
{ 
    uint32_t l_2[5];
    struct S0 l_199[5] = {{0L,0x6CA140F9L,-4L,18446744073709551614UL},{0L,0x6CA140F9L,-4L,18446744073709551614UL},{0L,0x6CA140F9L,-4L,18446744073709551614UL},{0L,0x6CA140F9L,-4L,18446744073709551614UL},{0L,0x6CA140F9L,-4L,18446744073709551614UL}};
    int32_t l_243 = (-7L);
    int32_t l_254 = 3L;
    int32_t l_270 = 0L;
    const int32_t l_291 = 0xC52B6956L;
    union U2 l_336[1] = {{0x8DL}};
    int16_t l_380 = 0xB3CFL;
    int i;
    for (i = 0; i < 5; i++)
        l_2[i] = 0x491E29EAL;
lbl_244:
    ++l_2[2];
    if ((g_198[1][0] = func_5((func_11(func_16(g_19, ((0xFAL < (((safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(((l_2[2] & (0x78D8L >= l_2[1])) <= 0UL), l_2[2])), l_2[1])), 0xFCL)), l_2[0])) & l_2[2]) && 65535UL)) && g_19)), l_2[0], g_92, g_92.f2) , g_92.f3.f1), g_92.f3.f0, l_2[3], l_2[1], g_92.f1.f2)))
    { 
        uint8_t l_203 = 0UL;
        uint64_t l_204[1];
        int32_t l_229 = 0x899A1C6CL;
        int8_t l_253 = (-1L);
        int8_t l_271 = 0xBDL;
        const int32_t l_276 = 0xC87C8608L;
        struct S0 l_292 = {-1L,4294967295UL,0L,0xBE090258L};
        int i;
        for (i = 0; i < 1; i++)
            l_204[i] = 18446744073709551615UL;
        g_161 = (((l_199[1] , g_200) , ((((safe_mod_func_uint8_t_u_u((l_199[3] , g_92.f3.f3), l_203)) , 0x1EFDL) >= 0x23E6L) || l_204[0])) != 1L);
        for (g_92.f1.f3 = 0; (g_92.f1.f3 <= 0); g_92.f1.f3 += 1)
        { 
            return g_205;
        }
        if (((g_197 = ((safe_sub_func_uint8_t_u_u(((g_154[1][0][0] &= (safe_div_func_int64_t_s_s((~(safe_sub_func_int16_t_s_s(l_199[1].f3, (safe_lshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(l_199[1].f0, (safe_add_func_uint32_t_u_u(g_92.f3.f0, g_166)))), g_92.f0.f0))))), g_198[1][0]))) == 1UL), l_204[0])) ^ 0xF0290027B1E6F47CLL)) != g_128))
        { 
            uint16_t l_234 = 1UL;
            union U1 l_237 = {{-1L,0x5227E044L,1L,18446744073709551607UL}};
            l_229 = (safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_u(((safe_mod_func_uint64_t_u_u((g_166 < (l_204[0] | ((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_229 ^ (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(0x4130L, g_37.f0.f1)), l_199[1].f3))), g_37.f3.f0)), g_92.f2.f2)) || 4294967289UL))), g_92.f1.f3)) < 0xB7L), l_234)), 0));
            if ((g_161 = ((safe_mul_func_int16_t_s_s((l_237 , (((safe_mod_func_uint8_t_u_u((!(safe_mul_func_int16_t_s_s(0x6977L, (g_37.f1.f2 >= g_37.f0.f3)))), l_2[2])) <= g_161) > g_200.f0)), 0x1023L)) ^ g_37.f0.f0)))
            { 
                l_243 &= 0x291ADAEAL;
                if (g_37.f1.f0)
                    goto lbl_244;
                return g_200;
            }
            else
            { 
                g_161 = ((safe_mul_func_uint8_t_u_u(((((g_92.f3.f3 & (safe_sub_func_uint8_t_u_u((g_128--), 0x9FL))) ^ ((safe_div_func_int64_t_s_s(l_204[0], ((((((l_253 = ((((((l_203 , g_92.f1.f2) , g_92.f2.f2) & g_37.f3.f0) > g_63) >= g_92.f0.f1) < 4L)) > 18446744073709551608UL) , g_92.f1.f1) < l_237.f1.f1) , l_254) && 0x5BL))) ^ g_92.f2.f1)) != g_92.f3.f0) ^ g_92.f0.f3), (-1L))) , g_92.f0.f1);
                if (g_37.f1.f1)
                    goto lbl_244;
            }
        }
        else
        { 
            int64_t l_275[5][3] = {{0xDEC96D48F99CA2A9LL,0x56A48319FEF01F0ALL,0L},{0x56A48319FEF01F0ALL,0xDEC96D48F99CA2A9LL,0xDEC96D48F99CA2A9LL},{0L,0xDEC96D48F99CA2A9LL,0x85C5DCDB8084EC38LL},{0x40A22E7C7CCD3549LL,0x56A48319FEF01F0ALL,0L},{0L,0L,0L}};
            int i, j;
            for (l_203 = 1; (l_203 == 33); l_203 = safe_add_func_uint32_t_u_u(l_203, 4))
            { 
                int32_t l_269 = 0x97334A1CL;
                g_161 ^= ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((((l_270 |= (safe_mod_func_int8_t_s_s(0xFAL, ((safe_mod_func_int32_t_s_s((0x791FL < (l_269 &= (safe_add_func_int32_t_s_s(0x2D10044AL, 0x8A106822L)))), g_92.f1.f3)) && l_203)))) >= l_271) <= l_204[0]) == g_57), g_57)), 6)), g_92.f2.f2)) , g_92.f0.f0);
                g_161 ^= ((+g_37.f0.f3) <= (safe_mod_func_int8_t_s_s((l_199[1].f1 , ((l_271 | g_93[0][3][1]) | l_275[3][0])), l_276)));
                if (g_92.f0.f3)
                    continue;
            }
            for (g_63 = (-16); (g_63 >= 47); g_63 = safe_add_func_uint16_t_u_u(g_63, 2))
            { 
                if (g_92.f2.f2)
                    break;
                g_161 = ((safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s(l_199[1].f0, (safe_mod_func_int16_t_s_s(((safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(l_275[3][2], (((l_275[3][0] != ((safe_mod_func_int8_t_s_s((l_291 < g_92.f0.f1), 0xE5L)) >= l_254)) && g_37.f1.f0) != l_204[0]))), g_197)) , g_19), g_37.f0.f2)))), l_2[2])) <= 0x97C4F4EFCB6989C7LL);
            }
            g_161 = (l_292 , (((g_92.f2.f2 == (safe_sub_func_uint32_t_u_u(((g_37.f1.f0 == g_37.f3.f2) | 0x96F2L), g_92.f3.f0))) | l_199[1].f2) & 0x8899DCF5L));
        }
    }
    else
    { 
        const uint8_t l_295 = 0xE4L;
        g_161 = (l_295 < g_37.f1.f0);
        for (g_37.f3.f3 = 0; (g_37.f3.f3 >= 52); g_37.f3.f3 = safe_add_func_uint16_t_u_u(g_37.f3.f3, 4))
        { 
            for (g_92.f0.f3 = (-3); (g_92.f0.f3 < 46); g_92.f0.f3 = safe_add_func_int8_t_s_s(g_92.f0.f3, 1))
            { 
                int32_t l_300 = 0L;
                int32_t l_301 = 0x0B48FF07L;
                int32_t l_302 = 8L;
                l_300 = g_92.f3.f0;
                if (l_295)
                    break;
                ++g_303;
            }
            if (g_306[1][4])
                continue;
        }
    }
    for (g_303 = 0; (g_303 < 39); g_303++)
    { 
        uint32_t l_313 = 1UL;
        uint8_t l_352 = 254UL;
        union U2 l_365 = {0L};
        int32_t l_368 = 0x5F6979F2L;
        int32_t l_382 = 3L;
        g_161 = ((g_92.f1.f0 == g_128) | (((safe_unary_minus_func_int64_t_s((((((((!(0x040B8976L & (safe_div_func_uint32_t_u_u(l_291, l_313)))) <= l_313) | 0L) >= g_37.f3.f1) , 1L) | g_37.f0.f2) , g_92.f0.f3))) > l_2[2]) < 1UL));
        if ((g_161 = (((safe_mod_func_int32_t_s_s((((safe_add_func_int32_t_s_s(0x797931A3L, (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((safe_unary_minus_func_int16_t_s((safe_mul_func_int8_t_s_s(((g_37.f0.f0 & 7L) < (((l_270 , 0x8E5FC133L) == 0UL) != g_92.f3.f1)), l_313)))) < g_37.f1.f0), 5)), 1UL)))) <= (-1L)) != g_92.f2.f3), 0x28897AFAL)) > l_313) != l_313)))
        { 
            struct S0 l_335 = {0x61L,0x63957BBCL,1L,0x24400383L};
            int32_t l_343 = 0x4CD08088L;
            int32_t l_344[3][2] = {{0xECCCDA30L,0xECCCDA30L},{0xECCCDA30L,0xECCCDA30L},{0xECCCDA30L,0xECCCDA30L}};
            int i, j;
            for (g_19 = 8; (g_19 >= 22); g_19 = safe_add_func_int8_t_s_s(g_19, 5))
            { 
                int32_t l_342 = 0xAFDE053CL;
                int32_t l_345[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_345[i] = 0x973B3B5CL;
                g_161 = (safe_sub_func_uint8_t_u_u((((l_344[1][1] = (safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((l_335 , l_336[0]) , (!((((g_37.f3.f0 , ((safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s(((l_343 = (g_93[1][1][4] > l_342)) > g_37.f1.f0), g_128)) || g_200.f0), 8UL)) , (-1L))) & 0x649860C9L) ^ 0xE402519024F5588DLL) || (-1L)))), l_342)), g_127)) != l_199[1].f2), 248UL))) | g_92.f0.f1) != 0xCAL), 253UL));
                l_345[0] = 0L;
            }
        }
        else
        { 
            int32_t l_358 = (-1L);
            union U2 l_383 = {0x98L};
            for (g_37.f1.f2 = 0; (g_37.f1.f2 != (-11)); --g_37.f1.f2)
            { 
                g_161 |= (safe_div_func_uint16_t_u_u((((((safe_rshift_func_int8_t_s_s((l_352 ^= l_313), 2)) ^ (((g_37.f0 , (safe_lshift_func_uint16_t_u_s((g_37.f3.f1 , (safe_mul_func_int8_t_s_s((-1L), g_357))), g_198[1][0]))) , 0UL) == 0xF6116239L)) , 0xEA1FA74CL) && l_352) <= l_358), g_92.f1.f1));
                g_161 &= ((safe_add_func_int16_t_s_s((((g_357 = (g_154[1][0][0] |= g_37.f2.f3)) < g_197) > (safe_rshift_func_int16_t_s_u(l_336[0].f0, 11))), (safe_rshift_func_int16_t_s_s(((g_37.f0.f0 , 0xF5521942L) >= (-8L)), g_37.f2.f3)))) >= g_92.f2.f2);
            }
            if ((l_365 , (!0UL)))
            { 
                return l_365;
            }
            else
            { 
                uint16_t l_381 = 0x4626L;
                if (g_37.f0.f0)
                    break;
                l_382 = ((safe_unary_minus_func_int64_t_s(l_368)) && (((0x8970L || (((((safe_div_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((((((safe_mod_func_uint8_t_u_u(((((!(g_357 || ((((((safe_sub_func_uint8_t_u_u(0xA1L, l_199[1].f0)) == l_358) < l_313) < l_380) <= g_37.f0.f1) == 3UL))) || 0xF6L) != g_37.f0.f1) , l_368), l_352)) <= g_148) , 18446744073709551614UL) , 0xA12A88CAL) , g_37.f0.f2), g_92.f2.f0)) & l_358), g_92.f0.f3)) && l_199[1].f0) ^ g_92.f2.f0), g_37.f1.f1)) >= 0L) < g_92.f0.f3) && l_381) ^ 5UL)) > 9L) || 1UL));
                return l_383;
            }
        }
    }
    return g_200;
}



static int32_t  func_5(uint32_t  p_6, uint8_t  p_7, uint8_t  p_8, int32_t  p_9, uint16_t  p_10)
{ 
    uint32_t l_174 = 4294967295UL;
    int32_t l_175 = (-7L);
    int32_t l_196 = 0x196A4908L;
    p_9 &= (-1L);
    g_161 &= ((((((!(safe_div_func_uint16_t_u_u(((l_175 = (p_9 & l_174)) < p_10), (((+(safe_div_func_uint32_t_u_u(g_37.f3.f0, g_92.f2.f0))) , 0x33L) ^ 0xB6L)))) == (-9L)) <= 0x6BD5CD4344FC8F34LL) || p_7) != 0x4C0330D54037B03CLL) , 1L);
    g_197 = ((safe_div_func_int32_t_s_s((g_161 ^= (safe_lshift_func_int8_t_s_u((l_196 = (safe_sub_func_int32_t_s_s((((!(l_175 = g_37.f0.f3)) , ((g_92.f3.f2 >= ((((safe_rshift_func_int8_t_s_u(((((safe_div_func_int32_t_s_s((g_154[0][0][0] ^ (safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u(0x8F3EDA6DL, g_92.f3.f0)) || g_92.f1.f3), g_57)), l_175))), 0xC4115E00L)) >= l_175) < p_6) >= p_6), 1)) && l_174) || l_174) > (-1L))) ^ g_92.f1.f1)) | p_10), p_10))), l_174))), p_7)) && 251UL);
    return g_37.f3.f3;
}



static union U2  func_11(union U2  p_12, int16_t  p_13, union U1  p_14, struct S0  p_15)
{ 
    const int32_t l_94 = 0L;
    int32_t l_95 = 0xF69DBBC9L;
    uint64_t l_125 = 0xDBF9D0A132677FA2LL;
    int32_t l_126 = 0x8C9B47AFL;
    union U2 l_170 = {0x43L};
    for (g_37.f3.f1 = 0; (g_37.f3.f1 <= 3); g_37.f3.f1 += 1)
    { 
        const int64_t l_109 = 0x91ECAE5D5D6CB7F0LL;
        int32_t l_110 = 0L;
        int32_t l_111 = 0xA4DE5681L;
        int64_t l_167 = 0x363A23D7F4DA6B92LL;
        if (l_94)
        { 
            l_95 = g_37.f3.f3;
            l_110 = (safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((((safe_div_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_s(((1L ^ ((safe_mul_func_int8_t_s_s(g_92.f2.f1, ((safe_lshift_func_int16_t_s_u((0x6BL || ((-6L) <= 0UL)), p_14.f0.f2)) >= l_95))) != 0xD8379A3785E6FA96LL)) , 0x89L), l_109)) > p_14.f3.f2), l_109)), 1L)) & g_37.f2.f3) != 0x4901L))), p_14.f1.f3));
            for (p_15.f3 = 0; (p_15.f3 <= 3); p_15.f3 += 1)
            { 
                uint32_t l_112 = 18446744073709551609UL;
                ++l_112;
            }
        }
        else
        { 
            g_128 = (p_15.f2 , (p_14.f1.f1 == ((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((g_127 ^= (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((p_14.f3.f3 ^ 0xF152L), 6L)) ^ l_125) > 0x1F7AE596L), l_126)), 6))), 0x653E959BL)), g_37.f1.f1)) , p_14.f0.f0)));
            if (g_92.f3.f1)
                break;
        }
        l_126 = (safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((g_92.f0.f3 | (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((-9L), (~(g_148 = (safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(g_57, (g_128++))), p_14.f3.f2)))))) || l_111), 0)), g_92.f3.f3))), g_92.f0.f1)), l_111)), 7L));
        g_154[1][0][0] &= (safe_lshift_func_int8_t_s_s((((p_14.f2.f0 , l_109) < p_15.f1) | (((safe_unary_minus_func_int8_t_s((safe_add_func_uint8_t_u_u(((l_110 |= (p_14.f2.f1 >= p_14.f0.f2)) ^ l_126), 0x62L)))) || g_37.f2.f0) ^ g_37.f1.f1)), p_14.f3.f3));
        for (p_15.f1 = 0; (p_15.f1 <= 3); p_15.f1 += 1)
        { 
            for (p_15.f2 = 0; (p_15.f2 <= 0); p_15.f2 += 1)
            { 
                int i, j, k;
                if (g_93[(p_15.f2 + 3)][p_15.f2][(p_15.f2 + 1)])
                    break;
            }
            for (l_111 = 3; (l_111 >= 0); l_111 -= 1)
            { 
                int i, j, k;
                l_126 = (safe_lshift_func_int8_t_s_s(((l_95 = ((g_93[p_15.f1][g_37.f3.f1][p_15.f1] , (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s((l_111 , ((g_166 = (((g_161 != ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(p_14.f2.f1, g_37.f2.f0)), 0xFEA80240E7FB8437LL)) >= l_126)) , g_127) == g_37.f3.f2)) || p_14.f0.f2)), 3)), 12))) > l_167)) == g_92.f0.f3), 2));
                l_126 = g_93[0][1][0];
            }
        }
    }
    for (p_14.f3.f3 = 0; (p_14.f3.f3 >= 18); p_14.f3.f3 = safe_add_func_uint64_t_u_u(p_14.f3.f3, 1))
    { 
        return p_12;
    }
    return l_170;
}



static union U2  func_16(int64_t  p_17, uint64_t  p_18)
{ 
    int64_t l_42[2][3] = {{0x7C7A501900312349LL,0x7C7A501900312349LL,0x7C7A501900312349LL},{0x1EAE883781CDFFA8LL,0x1EAE883781CDFFA8LL,0x1EAE883781CDFFA8LL}};
    int32_t l_89 = 4L;
    int32_t l_90 = 0x341D34D3L;
    union U2 l_91 = {1L};
    int i, j;
    for (g_19 = (-27); (g_19 >= 52); g_19 = safe_add_func_int16_t_s_s(g_19, 4))
    { 
        union U1 l_32 = {{0L,0x013CEF33L,0x2002L,0x9E56E623L}};
        int32_t l_38 = (-5L);
        uint32_t l_86 = 0xE46F67A2L;
        if ((l_32 , (g_19 && p_18)))
        { 
            uint32_t l_47 = 4294967295UL;
            if (((g_37.f3.f2 = (safe_mul_func_int8_t_s_s((l_38 = (safe_add_func_uint64_t_u_u((((0xF47F28A9L >= g_19) & (0UL > (g_37 , g_37.f1.f0))) <= 0L), g_37.f0.f1))), 0x3CL))) == g_19))
            { 
                uint32_t l_48[2];
                int32_t l_49[3];
                int i;
                for (i = 0; i < 2; i++)
                    l_48[i] = 4294967295UL;
                for (i = 0; i < 3; i++)
                    l_49[i] = 0x10F121ADL;
                l_49[2] = (~((p_17 = ((safe_div_func_uint8_t_u_u(l_42[1][0], (safe_rshift_func_int8_t_s_u(p_18, 7)))) >= ((-8L) | (safe_add_func_int64_t_s_s((l_47 <= l_48[1]), l_32.f0.f0))))) , 1UL));
            }
            else
            { 
                int32_t l_52 = 0x609E00C2L;
                l_52 ^= (safe_rshift_func_int8_t_s_s(1L, 0));
                if (g_37.f0.f0)
                    continue;
            }
        }
        else
        { 
            int64_t l_60[2][2];
            int32_t l_61 = (-1L);
            union U2 l_62 = {0x4BL};
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_60[i][j] = 6L;
            }
            g_57 = ((safe_sub_func_int8_t_s_s(g_37.f0.f0, (l_38 |= g_37.f2.f0))) <= (safe_sub_func_uint32_t_u_u((l_32.f2.f3 > ((p_18 == l_32.f1.f3) > g_37.f0.f0)), 0x002B50D2L)));
            for (g_37.f1.f1 = (-2); (g_37.f1.f1 == 24); g_37.f1.f1 = safe_add_func_int64_t_s_s(g_37.f1.f1, 1))
            { 
                l_61 = l_60[0][0];
                return l_62;
            }
        }
        ++g_63;
        for (g_57 = (-20); (g_57 != 50); g_57 = safe_add_func_int16_t_s_s(g_57, 5))
        { 
            int16_t l_87 = (-1L);
            int32_t l_88[4] = {0x819A8027L,0x819A8027L,0x819A8027L,0x819A8027L};
            int i;
            l_90 = ((((safe_div_func_uint32_t_u_u((((((((l_89 |= (((l_88[2] = (safe_lshift_func_uint8_t_u_u(((p_17 , ((safe_mod_func_uint64_t_u_u(((((safe_div_func_int8_t_s_s(((safe_div_func_int8_t_s_s(((g_37.f2.f2 ^ (safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(((((safe_add_func_int64_t_s_s(l_42[1][0], (((p_17 , 0UL) >= 0L) > l_32.f3.f3))) == g_37.f3.f3) != 3UL) > 0xC5L), g_57)), l_86))) , g_37.f2.f0), g_63)) >= l_32.f3.f3), g_37.f3.f0)) ^ 0UL) , g_57) <= 18446744073709551614UL), g_37.f0.f3)) || l_32.f1.f1)) ^ (-9L)), l_87))) || 0x7C7EL) , p_17)) | g_37.f0.f3) != 18446744073709551615UL) < p_17) < p_17) && 4UL) , 4294967295UL), l_32.f0.f3)) <= g_37.f2.f3) & p_18) && p_17);
        }
    }
    return l_91;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_37.f0.f0, "g_37.f0.f0", print_hash_value);
    transparent_crc(g_37.f0.f1, "g_37.f0.f1", print_hash_value);
    transparent_crc(g_37.f0.f2, "g_37.f0.f2", print_hash_value);
    transparent_crc(g_37.f0.f3, "g_37.f0.f3", print_hash_value);
    transparent_crc(g_37.f1.f0, "g_37.f1.f0", print_hash_value);
    transparent_crc(g_37.f1.f1, "g_37.f1.f1", print_hash_value);
    transparent_crc(g_37.f1.f2, "g_37.f1.f2", print_hash_value);
    transparent_crc(g_37.f1.f3, "g_37.f1.f3", print_hash_value);
    transparent_crc(g_37.f2.f0, "g_37.f2.f0", print_hash_value);
    transparent_crc(g_37.f2.f1, "g_37.f2.f1", print_hash_value);
    transparent_crc(g_37.f2.f2, "g_37.f2.f2", print_hash_value);
    transparent_crc(g_37.f2.f3, "g_37.f2.f3", print_hash_value);
    transparent_crc(g_37.f3.f0, "g_37.f3.f0", print_hash_value);
    transparent_crc(g_37.f3.f1, "g_37.f3.f1", print_hash_value);
    transparent_crc(g_37.f3.f2, "g_37.f3.f2", print_hash_value);
    transparent_crc(g_37.f3.f3, "g_37.f3.f3", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_92.f0.f0, "g_92.f0.f0", print_hash_value);
    transparent_crc(g_92.f0.f1, "g_92.f0.f1", print_hash_value);
    transparent_crc(g_92.f0.f2, "g_92.f0.f2", print_hash_value);
    transparent_crc(g_92.f0.f3, "g_92.f0.f3", print_hash_value);
    transparent_crc(g_92.f1.f0, "g_92.f1.f0", print_hash_value);
    transparent_crc(g_92.f1.f1, "g_92.f1.f1", print_hash_value);
    transparent_crc(g_92.f1.f2, "g_92.f1.f2", print_hash_value);
    transparent_crc(g_92.f1.f3, "g_92.f1.f3", print_hash_value);
    transparent_crc(g_92.f2.f0, "g_92.f2.f0", print_hash_value);
    transparent_crc(g_92.f2.f1, "g_92.f2.f1", print_hash_value);
    transparent_crc(g_92.f2.f2, "g_92.f2.f2", print_hash_value);
    transparent_crc(g_92.f2.f3, "g_92.f2.f3", print_hash_value);
    transparent_crc(g_92.f3.f0, "g_92.f3.f0", print_hash_value);
    transparent_crc(g_92.f3.f1, "g_92.f3.f1", print_hash_value);
    transparent_crc(g_92.f3.f2, "g_92.f3.f2", print_hash_value);
    transparent_crc(g_92.f3.f3, "g_92.f3.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_93[i][j][k], "g_93[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_154[i][j][k], "g_154[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_198[i][j], "g_198[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_205.f0, "g_205.f0", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_306[i][j], "g_306[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_357, "g_357", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
