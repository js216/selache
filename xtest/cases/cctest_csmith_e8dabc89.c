// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e8dabc89.c --- cctest case csmith_e8dabc89 (csmith seed 3906649225)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x13f581bb */
/* @exp_ticks 0x321b */
/* @sim_err 1.68 */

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

// Options:   -s 3906649225 -o /tmp/csmith_gen_62vo2pty/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int32_t  f1;
   int16_t  f2;
   const int64_t  f3;
   int32_t  f4;
   int64_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   int32_t  f1;
   int32_t  f2;
};

union U2 {
   const int32_t  f0;
};


static uint64_t g_10 = 0x81320F2D6273D594LL;
static int32_t g_59 = 1L;
static uint8_t g_77 = 249UL;
static uint32_t g_92 = 0UL;
static int16_t g_96 = 0xD8B1L;
static int8_t g_97 = 0x44L;
static int8_t g_98 = 3L;
static int8_t g_101 = 0xF5L;
static int64_t g_103 = 0L;
static int8_t g_105[3][3][5] = {{{0x49L,0L,0L,0L,0L},{0x30L,4L,0L,0x6AL,4L},{0x30L,0L,0L,0x6AL,0L}},{{0x49L,0L,0L,0L,0L},{0x30L,4L,0L,0x6AL,4L},{0x30L,0L,0L,0x6AL,0L}},{{0x49L,0L,0L,0L,0L},{0x30L,4L,0L,0x6AL,4L},{0x30L,0L,0L,0x6AL,0L}}};
static int64_t g_106[1][2] = {{0xAF947C661B5B55C2LL,0xAF947C661B5B55C2LL}};
static int32_t g_107 = 0x4B411FA9L;
static uint32_t g_108 = 0x497261C4L;
static int32_t g_112 = 1L;
static uint32_t g_116 = 0x6A3EEC5FL;
static int8_t g_139 = 1L;
static uint16_t g_140[4] = {0x1A12L,0x1A12L,0x1A12L,0x1A12L};
static union U1 g_151 = {{0x5DL,0xAA0F7998L,0x93F6L,0x8FE63917519F6627LL,0xCD878405L,0x810B6CD38516734CLL}};
static union U2 g_175 = {0x0C70B845L};
static int8_t g_176 = (-7L);
static struct S0 g_251[2][2] = {{{8UL,1L,-1L,0L,0xEDA3869AL,4L},{8UL,1L,-1L,0L,0xEDA3869AL,4L}},{{8UL,1L,-1L,0L,0xEDA3869AL,4L},{8UL,1L,-1L,0L,0xEDA3869AL,4L}}};
static union U1 g_328 = {{0x43L,9L,0x9A33L,0L,0x616235A8L,7L}};
static int32_t g_408 = 1L;
static uint8_t g_411 = 7UL;
static uint16_t g_557 = 65532UL;



static union U2  func_1(void);
static int16_t  func_2(uint16_t  p_3);
static int16_t  func_4(struct S0  p_5, uint16_t  p_6, int8_t  p_7);
static int32_t  func_13(uint8_t  p_14, int8_t  p_15, uint64_t  p_16);




static union U2  func_1(void)
{ 
    struct S0 l_8 = {247UL,-1L,0xBCD7L,0xCE4A6F44401D1B98LL,0L,-4L};
    uint32_t l_9[5] = {0x0EEC299EL,0x0EEC299EL,0x0EEC299EL,0x0EEC299EL,0x0EEC299EL};
    int8_t l_488[3][2][5] = {{{0xB7L,(-1L),0xB7L,0xB7L,(-1L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{(-1L),(-1L),0x67L,(-1L),(-1L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{(-1L),0xB7L,0xB7L,(-1L),0xB7L},{(-8L),(-8L),(-1L),(-8L),(-8L)}}};
    const uint16_t l_489 = 1UL;
    int32_t l_522 = 4L;
    int16_t l_537 = (-1L);
    int32_t l_553 = (-6L);
    int64_t l_554 = 0x5E2D1336D5E3203CLL;
    int32_t l_555 = 3L;
    int32_t l_556[5] = {0L,0L,0L,0L,0L};
    int i, j, k;
    if ((func_2((func_4(l_8, l_9[2], (g_10 = l_8.f4)) , 1UL)) != g_251[1][1].f3))
    { 
        const uint32_t l_470 = 0xC735FF4FL;
        const uint32_t l_490 = 0xD853BC90L;
        const int32_t l_491 = (-1L);
        int32_t l_492 = 2L;
        int32_t l_493 = (-1L);
        g_328.f0.f4 ^= l_470;
        l_493 = ((safe_lshift_func_uint8_t_u_s(((l_492 = (((safe_lshift_func_uint16_t_u_s(g_251[1][1].f4, (!0xCBL))) & (safe_unary_minus_func_uint64_t_u((!(safe_mul_func_int8_t_s_s((g_139 = ((safe_sub_func_uint8_t_u_u((+((safe_add_func_uint64_t_u_u((+(safe_sub_func_int32_t_s_s(l_488[1][0][2], l_489))), 0x70E87A685396C799LL)) >= 0x46790FA3L)), 248UL)) >= l_490)), l_491)))))) | g_140[2])) <= 2L), g_96)) == g_411);
        if ((safe_lshift_func_uint8_t_u_s(g_251[1][1].f1, 3)))
        { 
            uint32_t l_496 = 1UL;
            uint16_t l_508 = 0xC33BL;
            int32_t l_518 = (-1L);
            int32_t l_521 = 0xA7453C8CL;
            l_496--;
            if (((((safe_add_func_uint8_t_u_u(((g_151 , l_8.f1) & (l_496 == ((safe_sub_func_int32_t_s_s((g_251[1][1].f4 ^= (safe_add_func_int16_t_s_s(((!((g_108 = (safe_add_func_int8_t_s_s(l_508, g_107))) < l_8.f1)) && g_328.f0.f3), g_140[2]))), 0xCADEC8C4L)) != 0xD1E6L))), 0x64L)) , g_251[1][1].f3) <= g_328.f0.f1) != 8L))
            { 
                uint16_t l_511 = 65534UL;
                l_511 = (safe_mod_func_uint16_t_u_u(0x8505L, l_496));
                g_107 = (((safe_rshift_func_int16_t_s_s(((!0x6EAF4ADAL) > ((+(l_518 ^= g_251[1][1].f0)) <= (((g_106[0][1] & ((safe_rshift_func_int8_t_s_u(l_511, 0)) <= g_92)) & g_139) < l_8.f4))), l_492)) ^ 0x4AA7BB39L) >= g_103);
            }
            else
            { 
                uint32_t l_523 = 0xE70DB338L;
                uint32_t l_530 = 8UL;
                ++l_523;
                l_493 = ((((((~(((l_492 |= ((safe_sub_func_uint64_t_u_u((l_8.f4 = (((~g_140[0]) != (l_530 >= ((l_490 != ((safe_add_func_int32_t_s_s((safe_div_func_int64_t_s_s(0x97E93E1E05616825LL, 0x064B141677A4AC4CLL)), 0x571C0BE7L)) & 0L)) > g_176))) && 0xB770L)), 0xFEE7B1319029A491LL)) >= g_98)) ^ (-4L)) != (-4L))) | g_328.f1) >= 7UL) != g_77) , g_151.f1) >= 0xC5D0L);
            }
        }
        else
        { 
            if ((l_492 = ((((g_92 != (g_10 < g_408)) > (-2L)) == l_537) <= 7UL)))
            { 
                const int64_t l_540 = 2L;
                l_493 = (g_97 & (safe_mod_func_uint64_t_u_u(l_540, (safe_unary_minus_func_uint64_t_u((0L == l_492))))));
            }
            else
            { 
                g_151.f0.f4 = 0x35DC7E0BL;
            }
        }
    }
    else
    { 
        int16_t l_549 = 0xB483L;
        uint64_t l_551 = 0x2E9E734D5B6373B7LL;
        int32_t l_552 = 0x32A8323DL;
        for (g_98 = (-11); (g_98 != (-21)); g_98 = safe_sub_func_uint64_t_u_u(g_98, 5))
        { 
            uint16_t l_550 = 1UL;
            l_551 = (!(g_328.f2 | (0x71L < (((safe_rshift_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u(g_328.f0.f3, l_549)) & l_9[0]) & l_8.f2), 3)) || g_328.f0.f5) , l_550))));
            l_552 = l_550;
            if (g_328.f0.f3)
                continue;
        }
    }
    ++g_557;
    return g_175;
}



static int16_t  func_2(uint16_t  p_3)
{ 
    int16_t l_335[3];
    int32_t l_352 = 0xE050D9FCL;
    int32_t l_409 = 7L;
    int32_t l_414[5];
    int32_t l_421 = 0x16F8C118L;
    union U2 l_451 = {0x566F3951L};
    struct S0 l_460[4][3][5] = {{{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}}},{{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}}},{{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}}},{{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}},{{250UL,8L,0x7BD1L,0x24B61C2B21888E1FLL,0x30A92F45L,1L},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{1UL,0x28978212L,-9L,0x049ECD370320F738LL,0xF638A53DL,0x2F7C02BE83FFCD04LL},{0xA3L,-9L,-1L,1L,1L,0x5CA595E60EF876BFLL}}}};
    int16_t l_468 = 0xD0EFL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_335[i] = 0xDCA1L;
    for (i = 0; i < 5; i++)
        l_414[i] = 0x51F8BB19L;
    for (g_112 = 4; (g_112 <= 29); g_112++)
    { 
        uint16_t l_340[5];
        uint32_t l_342 = 6UL;
        uint16_t l_354 = 5UL;
        int16_t l_356 = 0x09E0L;
        union U1 l_390 = {{255UL,0x10D4928AL,0x87BAL,-1L,0xD56C0C75L,0xD642FCA3130C39D4LL}};
        int i;
        for (i = 0; i < 5; i++)
            l_340[i] = 0x2CCEL;
        if (((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((g_151 , l_335[2]) != ((6L || (safe_add_func_uint8_t_u_u(((safe_div_func_int64_t_s_s(l_340[1], g_59)) <= 0xBCL), l_335[2]))) == l_335[2])), g_105[0][2][4])), 65528UL)) <= (-1L)))
        { 
            return p_3;
        }
        else
        { 
            uint64_t l_351 = 4UL;
            int32_t l_353 = (-1L);
            if (l_340[0])
            { 
                uint64_t l_341[1][1][3];
                int32_t l_355 = (-1L);
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_341[i][j][k] = 0xD8614077CB0A0F08LL;
                    }
                }
                l_342 &= (l_341[0][0][1] = l_335[0]);
                l_355 = (((l_353 = ((l_352 = ((safe_sub_func_uint8_t_u_u(((((p_3 = ((safe_div_func_int64_t_s_s(((safe_add_func_int16_t_s_s(p_3, (p_3 , (((g_176 &= ((safe_add_func_uint8_t_u_u((g_151.f0.f0 = 0UL), g_251[1][1].f5)) | l_341[0][0][1])) == g_105[0][2][4]) & g_107)))) <= g_108), g_328.f0.f4)) <= l_351)) & g_140[3]) < 0xAAL) | l_335[1]), 0x9BL)) || l_341[0][0][1])) | l_335[2])) , l_354) || p_3);
            }
            else
            { 
                uint32_t l_357[3][4] = {{18446744073709551615UL,0xE34B0513L,0xE34B0513L,18446744073709551615UL},{0xE34B0513L,18446744073709551615UL,0xE34B0513L,0xE34B0513L},{18446744073709551615UL,18446744073709551615UL,18446744073709551606UL,18446744073709551615UL}};
                int i, j;
                --l_357[1][2];
                l_352 ^= (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s(g_105[0][1][1], 6)), 14));
                g_151.f2 = ((safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((((safe_add_func_uint32_t_u_u(((g_251[1][1].f4 |= l_352) > p_3), ((l_353 = (safe_lshift_func_int16_t_s_s((((safe_add_func_int8_t_s_s(g_105[0][2][4], ((safe_lshift_func_uint16_t_u_u(0xEEE1L, 1)) && l_353))) ^ l_357[1][2]) || 0xF8652C30L), g_251[1][1].f3))) && 1L))) && (-5L)) , g_112), l_351)), l_357[1][2])) , l_357[1][3]);
            }
            l_352 = (!0x5615L);
            for (l_342 = 0; (l_342 == 18); l_342++)
            { 
                int32_t l_387 = 0x92AB5C4EL;
                g_151.f2 = ((((safe_unary_minus_func_uint16_t_u((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(0x0EL, (l_353 = (safe_sub_func_uint16_t_u_u((l_387 = ((g_103 < p_3) && ((+((p_3 , p_3) ^ g_328.f1)) & p_3))), p_3))))), p_3)))) != p_3) , 5UL) > 2UL);
                if (l_340[4])
                    continue;
                l_390.f2 = ((safe_sub_func_uint64_t_u_u((l_390 , ((safe_add_func_int8_t_s_s(g_251[1][1].f5, (g_77 = ((((0x159AL && 5UL) , 0xDBL) ^ p_3) >= p_3)))) < l_335[1])), p_3)) <= 0x5239C997L);
            }
        }
        if (((safe_mul_func_uint8_t_u_u(((((g_97 && (g_328.f1 & (safe_div_func_uint32_t_u_u((p_3 < ((l_390.f2 &= ((l_352 &= ((safe_mul_func_int8_t_s_s(1L, l_340[1])) == p_3)) & g_176)) >= l_335[0])), 8UL)))) && l_352) , 0x383EBD59L) | g_328.f0.f0), g_112)) ^ p_3))
        { 
            uint32_t l_401 = 1UL;
            int32_t l_407 = 0x36D4CEE0L;
            int32_t l_410 = 0L;
            for (l_354 = (-15); (l_354 >= 7); l_354 = safe_add_func_int32_t_s_s(l_354, 2))
            { 
                l_401 &= p_3;
            }
            for (g_77 = 0; (g_77 > 43); ++g_77)
            { 
                int8_t l_404 = 0xE8L;
                int32_t l_405 = 0L;
                int32_t l_406[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_406[i] = 0xC57B8F58L;
                g_411++;
                l_414[0] ^= ((l_409 |= l_352) != 0x16L);
                if (g_108)
                    continue;
            }
            if (l_414[0])
                continue;
        }
        else
        { 
            if (l_390.f1)
                break;
        }
    }
    if ((safe_add_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u((((l_352 ^= ((l_414[0] = g_106[0][1]) && g_328.f0.f0)) & 0x90D6BEC9L) && (safe_mul_func_uint16_t_u_u(((p_3 | p_3) & l_421), g_116))), 0xBFC873EBF1A7ECD8LL)), 4UL)))
    { 
        uint32_t l_433 = 0x015EE2A7L;
        for (g_328.f0.f1 = (-4); (g_328.f0.f1 <= 25); g_328.f0.f1 = safe_add_func_uint64_t_u_u(g_328.f0.f1, 8))
        { 
            int32_t l_424[1][2][4] = {{{0x9ACF184FL,0x927B2C72L,0x9ACF184FL,0x927B2C72L},{0x9ACF184FL,0x927B2C72L,0x9ACF184FL,0x927B2C72L}}};
            int32_t l_450 = 0x82A47882L;
            int i, j, k;
            l_433 = (((((l_424[0][0][1] && (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((g_103 , (safe_rshift_func_int8_t_s_u((1UL >= ((g_251[1][1].f1 > g_251[1][1].f5) < l_335[2])), p_3))), 3)), 5))) != 4UL) != g_112) , p_3) , p_3);
            l_450 = (safe_rshift_func_uint8_t_u_s((((((safe_rshift_func_uint8_t_u_s(p_3, 7)) == (l_352 = (safe_div_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u(p_3, (safe_rshift_func_int16_t_s_s(((p_3 | (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_101, 0x1594L)), l_424[0][0][2])), p_3))) > p_3), l_424[0][1][0])))), p_3)))) & g_108) != 0x3392B9A8F9557A73LL) , l_424[0][0][1]), 3));
            g_408 = (l_451 , (safe_mul_func_uint8_t_u_u(p_3, l_433)));
        }
        return g_328.f1;
    }
    else
    { 
        uint16_t l_467[3];
        int32_t l_469 = 0x3D1E3544L;
        int i;
        for (i = 0; i < 3; i++)
            l_467[i] = 1UL;
        l_469 = ((safe_lshift_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_u((g_98 || ((((safe_div_func_int16_t_s_s((l_460[0][0][3] , (0xEFB1L <= (safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(l_467[2], p_3)), g_328.f0.f1)) || g_97), p_3)))), 0x97D5L)) ^ p_3) == 0xBDL) >= l_468)), p_3)) , p_3) <= p_3) != 0L), g_108)) , 0x15847E23L);
    }
    return g_251[1][1].f0;
}



static int16_t  func_4(struct S0  p_5, uint16_t  p_6, int8_t  p_7)
{ 
    int8_t l_17 = 0x44L;
    int32_t l_27 = 0x289AA508L;
    union U2 l_188 = {0xFF3EB3C1L};
    int32_t l_217[2];
    int i;
    for (i = 0; i < 2; i++)
        l_217[i] = 0xC2C7609BL;
    p_5.f4 = (g_176 &= (safe_add_func_int32_t_s_s(func_13(l_17, (l_27 |= (safe_rshift_func_uint8_t_u_s((!(0xEC35211521FAFBF2LL ^ (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((g_10 , 0x372585FAL), l_17)), g_10)), 3)))), l_17))), p_5.f3), g_96)));
    if ((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((!(((safe_mul_func_uint16_t_u_u((l_17 != ((safe_mul_func_int8_t_s_s(((l_27 = ((0x0CL != (l_188 , (0xC087B67CL > l_17))) & p_5.f4)) || 0xB36AL), 0xF8L)) & l_17)), g_140[1])) && 0xCE38ADB6L) != p_6)), g_59)), g_175.f0)))
    { 
        int64_t l_196 = 0x45B8245084BBD9A2LL;
        int32_t l_231[1][2][2];
        union U1 l_235 = {{255UL,1L,1L,9L,0x5D98822DL,-2L}};
        uint16_t l_275[5] = {0UL,0UL,0UL,0UL,0UL};
        uint16_t l_321 = 65535UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_231[i][j][k] = 0x3810D713L;
            }
        }
        if ((safe_lshift_func_int8_t_s_u((g_176 <= 7L), p_5.f5)))
        { 
            int16_t l_197[4];
            uint32_t l_234[2];
            int32_t l_240 = 0xA4EA3BCEL;
            uint8_t l_274 = 0x06L;
            int i;
            for (i = 0; i < 4; i++)
                l_197[i] = 1L;
            for (i = 0; i < 2; i++)
                l_234[i] = 1UL;
            if (((1UL & (0x4624L | ((safe_div_func_int64_t_s_s((~(l_197[1] |= (safe_rshift_func_int8_t_s_u(l_196, 0)))), (safe_sub_func_uint64_t_u_u(((l_196 >= p_5.f4) , l_196), p_5.f3)))) || 0x4EB8E824C827FE77LL))) | p_7))
            { 
                uint64_t l_216[5] = {0x7A7BC723BD2C5A23LL,0x7A7BC723BD2C5A23LL,0x7A7BC723BD2C5A23LL,0x7A7BC723BD2C5A23LL,0x7A7BC723BD2C5A23LL};
                int i;
                p_5.f4 = (255UL | (((((safe_lshift_func_uint8_t_u_s(((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u(0x3FL, 255UL)), (g_105[1][2][4] && l_216[4]))), l_216[0])), 0xDEB2L)), 14)), 0xB4L)) && g_151.f2), 2)) != (-7L)) != p_6) , l_27) == l_217[1]));
            }
            else
            { 
                uint64_t l_230 = 8UL;
                g_151.f0.f4 = ((safe_div_func_int64_t_s_s((((l_231[0][0][0] = ((g_96 , (l_27 = (0xABC4B9DAL ^ (safe_mul_func_uint8_t_u_u(3UL, (safe_div_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(((1L || g_106[0][1]) > 0x15L), g_101)) != g_97), l_230)), l_217[0])), l_197[3]))))))) , 0x1CL)) <= 0xF5L) , 0x5810A8C1EE95B8BELL), l_196)) < p_7);
                p_5.f4 &= (safe_div_func_int64_t_s_s(l_234[1], (l_235 , (g_175 , (safe_sub_func_int16_t_s_s((safe_div_func_uint32_t_u_u((g_108 |= (l_240 = (p_5.f5 == l_231[0][0][0]))), g_175.f0)), p_5.f5))))));
                g_107 = ((safe_rshift_func_uint8_t_u_s(g_176, 0)) | (safe_mul_func_uint16_t_u_u(g_151.f2, (safe_div_func_uint16_t_u_u(0x4F9FL, (safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((p_5.f4 |= (g_251[1][1] , g_251[1][1].f1)), 8UL)), g_106[0][1])))))));
            }
            if (g_251[1][1].f2)
            { 
                uint16_t l_254 = 0xB752L;
                g_151.f2 = 0x28BC1734L;
                l_240 = (((safe_rshift_func_uint16_t_u_s(65529UL, 7)) <= g_106[0][1]) & ((l_254 = (g_10 &= (0x5B171459L || (p_5.f2 <= g_251[1][1].f5)))) < g_105[0][2][4]));
            }
            else
            { 
                uint16_t l_264 = 0x9661L;
                l_235.f2 |= (safe_div_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((l_188 , p_5.f5), (+(safe_rshift_func_int16_t_s_s(l_264, 5))))), (safe_mul_func_uint16_t_u_u(65535UL, 0x968EL)))) < l_197[1]), g_98));
                l_240 |= ((!(safe_rshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((65527UL <= (p_6 |= (safe_rshift_func_uint8_t_u_u(l_274, (l_275[1] <= 0xB9L))))), 0xAC82L)), p_5.f5))) & p_7);
            }
            for (p_5.f4 = 0; (p_5.f4 <= 4); p_5.f4 += 1)
            { 
                uint32_t l_276[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_276[i] = 1UL;
                l_276[1] = 0x787B1EFDL;
                return l_275[p_5.f4];
            }
        }
        else
        { 
            int32_t l_285 = 0L;
            int32_t l_291 = 0xDAC2C7B4L;
            int16_t l_302 = 0x567EL;
            if (((safe_lshift_func_uint16_t_u_s(g_175.f0, ((g_251[1][1] , (g_251[1][1].f5 &= ((p_5.f0 <= (l_235.f0 , 0xE653981AL)) == g_105[0][2][4]))) >= (-10L)))) , 0L))
            { 
                int16_t l_290 = 0xA9C7L;
                p_5.f4 = (((((safe_mul_func_uint8_t_u_u((l_217[0] && (safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((--p_5.f0), (((l_285 &= p_5.f4) == (((l_188 , (safe_add_func_int8_t_s_s((g_106[0][1] <= (-9L)), (-8L)))) != p_7) | g_251[1][1].f2)) < l_290))), 3))), 0xE5L)) || p_6) >= 4294967293UL) < l_291) < g_151.f1);
            }
            else
            { 
                int16_t l_298 = 0L;
                int32_t l_299 = (-1L);
                p_5.f4 = (safe_mul_func_uint16_t_u_u(((((safe_mod_func_uint16_t_u_u((p_5.f0 & 0xFBA784E1L), p_5.f2)) & (((safe_lshift_func_int16_t_s_u((-3L), p_5.f1)) > p_5.f0) != p_6)) < 0x41A28E5AL) , l_298), g_251[1][1].f1));
                l_299 = (p_5.f4 = p_5.f2);
                l_302 ^= (safe_mod_func_int16_t_s_s(0xCDD9L, (g_96 ^= p_5.f3)));
            }
            for (g_77 = 0; (g_77 != 36); g_77 = safe_add_func_int8_t_s_s(g_77, 2))
            { 
                uint8_t l_305 = 0UL;
                l_305 = 0xC1BC387DL;
            }
            for (g_98 = 0; (g_98 >= 20); g_98 = safe_add_func_uint64_t_u_u(g_98, 7))
            { 
                uint32_t l_311 = 0UL;
                int32_t l_320 = 0x3C486F10L;
                l_217[0] = (!(safe_rshift_func_int8_t_s_u(g_97, (p_5.f0 = ((l_311 != ((safe_rshift_func_int16_t_s_u(((p_6 , (((safe_div_func_uint16_t_u_u((l_321 = (((p_6 = (safe_lshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_u(p_6, g_59)) && l_320), p_5.f1))) < 0xC694L) >= l_302)), g_175.f0)) && 4294967294UL) | 0xE302E10DL)) > g_251[1][1].f4), l_217[1])) == g_103)) != p_5.f5)))));
                p_5.f4 |= ((p_5.f2 <= ((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((((g_151.f2 >= ((((l_235.f2 = (g_328 , g_98)) != (-2L)) ^ 1UL) != p_5.f2)) || p_5.f3) || 0x23L) , p_5.f1), 5)) > p_5.f0), l_275[1])) , g_139) >= g_107), 0x5DL)) >= 7UL)) == g_77);
            }
        }
    }
    else
    { 
        p_5.f4 ^= l_17;
    }
    return l_217[0];
}



static int32_t  func_13(uint8_t  p_14, int8_t  p_15, uint64_t  p_16)
{ 
    const uint32_t l_31 = 0UL;
    uint32_t l_58 = 0xA5E2B195L;
    int64_t l_73 = 7L;
    int32_t l_88 = 0xFB341928L;
    int32_t l_95 = (-1L);
    int32_t l_104 = 1L;
    int32_t l_111 = 0L;
    int32_t l_113 = 1L;
    int32_t l_114 = 0x5F6D39C2L;
    int32_t l_115 = (-1L);
    if ((safe_unary_minus_func_uint32_t_u((((0xFF7673EDL <= (((safe_add_func_uint16_t_u_u(g_10, (((l_31 == (l_31 & l_31)) >= 7L) && p_14))) | 0xF3BEL) <= p_15)) || 8UL) & 0xF2C67A95L))))
    { 
        union U2 l_46 = {0x140AE776L};
        int32_t l_47 = 0xC717898AL;
        l_47 = (255UL | (safe_div_func_int16_t_s_s((safe_mod_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((((safe_mul_func_uint8_t_u_u(0xF5L, (safe_rshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((l_46 , ((0L > p_15) , 0x4BABL)), 0x1DD6L)), 0L)), 9)))) & p_14) <= l_46.f0) && l_46.f0), (-9L))) , 8L), 0x18CCL)), g_10)));
    }
    else
    { 
        uint8_t l_60 = 0x84L;
        int32_t l_89 = 1L;
        int32_t l_102[5][5] = {{0L,0x13B58279L,0L,0x13B58279L,0L},{0L,0L,1L,1L,0L},{1L,0x13B58279L,1L,0x13B58279L,1L},{0L,1L,1L,0L,0L},{0L,0x13B58279L,0L,0x13B58279L,0L}};
        union U1 l_129 = {{0UL,1L,0x6A28L,-1L,0xCC70ECFAL,0L}};
        int i, j;
        if (((p_14 >= (safe_rshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((g_59 = ((safe_mod_func_uint8_t_u_u((0x1BD0L >= (g_10 & ((safe_mod_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(p_15, 1UL)) > g_10), l_58)) || p_16))), 0xB3L)) ^ 0xA8E8L)), l_60)), 0))) && p_14))
        { 
            for (l_60 = 26; (l_60 >= 26); --l_60)
            { 
                l_73 = (safe_div_func_int16_t_s_s(((((((safe_add_func_int16_t_s_s((((g_59 | (safe_rshift_func_int16_t_s_s(((((((0x7FA2E55FL & 0xF91F6B07L) != (safe_div_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(l_60, 4)) | (-3L)), p_15))) == p_16) , g_10) && g_10) >= 6L), 15))) == p_14) | p_15), 0x6B3CL)) == 0xF6366113L) & 0xD0DAL) | p_15) || l_60) , p_16), g_59));
                if (p_15)
                    break;
            }
            for (p_15 = 8; (p_15 < 5); p_15 = safe_sub_func_int64_t_s_s(p_15, 9))
            { 
                g_77 = (l_60 || (+1L));
            }
            for (p_16 = (-9); (p_16 != 47); p_16 = safe_add_func_int16_t_s_s(p_16, 7))
            { 
                return g_59;
            }
        }
        else
        { 
            uint16_t l_87[4] = {65534UL,65534UL,65534UL,65534UL};
            int32_t l_90[2][2][2];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_90[i][j][k] = 0xA6607748L;
                }
            }
            if ((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((((((l_89 = ((~(safe_mul_func_uint8_t_u_u((l_31 , p_15), (l_87[3] <= ((0x639B44AAF27CECC5LL <= l_88) , 7L))))) && l_87[3])) || 0x179EF6EAEA544638LL) | g_77) != l_87[3]) >= (-1L)) <= l_60), g_59)), 1L)))
            { 
                l_90[1][0][0] = (-1L);
                if (l_58)
                    goto lbl_119;
            }
            else
            { 
                int32_t l_91[1][5];
                int32_t l_99 = 3L;
                int32_t l_100[5][3][4] = {{{3L,(-1L),0x59CAFAA4L,0L},{3L,(-8L),(-6L),8L},{8L,0L,(-9L),(-9L)}},{{0x3A4B37CAL,0x3A4B37CAL,(-1L),0L},{0L,8L,0xCC3AA3D5L,(-1L)},{(-8L),3L,(-9L),0x59CAFAA4L}},{{(-6L),0x79706C82L,0L,(-6L)},{0x79706C82L,0L,0x86803F40L,(-9L)},{1L,0x031241CAL,1L,(-1L)}},{{(-6L),(-9L),0x6D3611A5L,0xCC3AA3D5L},{0x031241CAL,0x86803F40L,0x59CAFAA4L,(-9L)},{0L,(-6L),0x59CAFAA4L,0L}},{{0x031241CAL,0x79706C82L,0x6D3611A5L,(-8L)},{(-6L),1L,1L,(-6L)},{1L,(-6L),0x86803F40L,0L}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_91[i][j] = 0xFF5FBB4CL;
                }
                g_92--;
                l_89 = p_15;
                g_108++;
            }
lbl_119:
            ++g_116;
            g_107 &= p_14;
        }
        l_89 = (safe_mod_func_int16_t_s_s(0x3620L, l_58));
        if (l_113)
        { 
            int32_t l_130 = 1L;
            uint32_t l_143 = 4UL;
            int32_t l_146 = 0L;
            for (g_92 = (-27); (g_92 != 3); g_92 = safe_add_func_uint16_t_u_u(g_92, 3))
            { 
                int32_t l_124 = 0x048DEE87L;
                l_124 = p_16;
            }
            if ((l_95 &= (safe_div_func_int8_t_s_s((((safe_sub_func_uint8_t_u_u(0UL, (p_15 , (p_14 = (l_129 , ((l_111 = (p_14 , p_14)) && l_130)))))) > l_60) , g_103), p_15))))
            { 
                uint32_t l_138 = 0x4CE78BFBL;
                g_107 = ((g_107 > (l_115 ^= (safe_rshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(l_130, (safe_mod_func_int64_t_s_s((!p_16), l_73)))), l_138)))) | l_130);
                if (g_107)
                    goto lbl_144;
                ++g_140[3];
            }
            else
            { 
lbl_144:
                l_143 = p_14;
                l_146 = (l_104 = (p_16 != (p_15 > (+(l_114 = g_140[3])))));
            }
            return p_14;
        }
        else
        { 
            int16_t l_154[2][1][3] = {{{0L,0L,(-3L)}},{{0L,0L,(-3L)}}};
            int32_t l_168 = 1L;
            int i, j, k;
            for (l_113 = 0; (l_113 <= (-17)); l_113 = safe_sub_func_int32_t_s_s(l_113, 5))
            { 
                g_107 &= (l_102[2][4] = (safe_mul_func_uint8_t_u_u((g_151 , (((4UL | g_151.f1) == (safe_add_func_uint32_t_u_u(((((((0x68A6L < 65532UL) ^ 0x410037973C544D90LL) < p_14) , g_151.f0.f5) != l_129.f0.f1) == 1UL), g_105[1][2][4]))) == l_154[1][0][2])), (-9L))));
                l_102[4][0] = ((safe_rshift_func_uint8_t_u_u((((g_140[3]--) , (safe_add_func_int16_t_s_s(((p_16 < ((safe_add_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((-9L), (((((safe_mod_func_uint8_t_u_u(((p_15 != (safe_unary_minus_func_int64_t_s((l_168 = g_97)))) <= 65535UL), p_14)) ^ 0UL) | g_96) <= g_151.f0.f5) | g_151.f0.f2))), 0L)) < p_14)) , g_116), 0x0D5CL))) != l_154[1][0][0]), 0)) != l_31);
                if (p_14)
                    break;
            }
            g_151.f2 = (p_15 > ((((safe_div_func_uint32_t_u_u((((g_10 |= (safe_sub_func_int64_t_s_s(((l_154[1][0][2] != 0x79FCL) && ((((p_15 <= (-8L)) , p_16) , 0xB3EC86C0L) & 0UL)), g_107))) && p_14) == g_151.f1), l_129.f2)) >= p_14) | 0xDAB2CCD0L) <= 0x5CL));
        }
    }
    g_151.f2 = (g_175 , l_73);
    return g_108;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_105[i][j][k], "g_105[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_140[i], "g_140[i]", print_hash_value);

    }
    transparent_crc(g_151.f1, "g_151.f1", print_hash_value);
    transparent_crc(g_151.f2, "g_151.f2", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_251[i][j].f0, "g_251[i][j].f0", print_hash_value);
            transparent_crc(g_251[i][j].f1, "g_251[i][j].f1", print_hash_value);
            transparent_crc(g_251[i][j].f2, "g_251[i][j].f2", print_hash_value);
            transparent_crc(g_251[i][j].f3, "g_251[i][j].f3", print_hash_value);
            transparent_crc(g_251[i][j].f4, "g_251[i][j].f4", print_hash_value);
            transparent_crc(g_251[i][j].f5, "g_251[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_328.f0.f0, "g_328.f0.f0", print_hash_value);
    transparent_crc(g_328.f0.f1, "g_328.f0.f1", print_hash_value);
    transparent_crc(g_328.f0.f2, "g_328.f0.f2", print_hash_value);
    transparent_crc(g_328.f0.f3, "g_328.f0.f3", print_hash_value);
    transparent_crc(g_328.f0.f4, "g_328.f0.f4", print_hash_value);
    transparent_crc(g_328.f0.f5, "g_328.f0.f5", print_hash_value);
    transparent_crc(g_328.f1, "g_328.f1", print_hash_value);
    transparent_crc(g_328.f2, "g_328.f2", print_hash_value);
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_411, "g_411", print_hash_value);
    transparent_crc(g_557, "g_557", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
