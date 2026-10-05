// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c95c2e8a.c --- cctest case csmith_c95c2e8a (csmith seed 3378261642)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x29695154 */
/* @exp_ticks 0xc60 */
/* @sim_err 5.45 */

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

// Options:   -s 3378261642 -o /tmp/csmith_gen_tygpgp1e/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint16_t  f1;
   const int32_t  f2;
   int8_t  f3;
   uint32_t  f4;
   int16_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
   struct S0  f1;
   const uint64_t  f2;
   int8_t  f3;
   uint8_t  f4;
};

union U2 {
   uint8_t  f0;
   uint32_t  f1;
};


static uint32_t g_5[1][3][2] = {{{0x658EDFE0L,0x47ADF1ADL},{0x47ADF1ADL,0x658EDFE0L},{0x47ADF1ADL,0x47ADF1ADL}}};
static uint8_t g_7 = 0x28L;
static uint64_t g_10 = 0xA82E77E815F84255LL;
static struct S1 g_19 = {0x5DB0FF846C8C5CECLL,{0xE005AB13L,0x1131L,-2L,0x9AL,4294967295UL,1L},0x2C80F3BBA684A08DLL,-4L,2UL};
static int64_t g_77 = 0x3E2E3E2A50B6C34CLL;
static int8_t g_86[2] = {0xDEL,0xDEL};
static uint8_t g_89[2][4] = {{0x4BL,0x4BL,0x4BL,0x4BL},{0x4BL,0x4BL,0x4BL,0x4BL}};
static uint8_t g_100 = 0UL;
static int64_t g_120 = 0x668A2AEEF2259874LL;
static int32_t g_121 = 0x7F025D12L;
static uint64_t g_123[2] = {0UL,0UL};
static uint32_t g_125 = 0x5B72AD15L;
static int32_t g_146 = 0L;
static uint8_t g_175 = 0xBAL;
static uint32_t g_198 = 0x24C425AEL;
static int32_t g_209[1] = {(-1L)};
static uint64_t g_216 = 1UL;
static uint16_t g_320 = 0x13B8L;



static const uint32_t  func_1(void);
static int32_t  func_13(struct S0  p_14, int32_t  p_15, int8_t  p_16);
static struct S0  func_17(struct S1  p_18);
static struct S1  func_22(int64_t  p_23, int32_t  p_24, struct S0  p_25, uint16_t  p_26);




static const uint32_t  func_1(void)
{ 
    uint32_t l_6 = 1UL;
    int32_t l_173 = 0x56279D21L;
    int32_t l_210[3][4] = {{0x1E6ECA0AL,0x1E6ECA0AL,0x82438154L,0x1E6ECA0AL},{0x1E6ECA0AL,0x7919D2B6L,0x7919D2B6L,0x1E6ECA0AL},{0x7919D2B6L,0x1E6ECA0AL,0x7919D2B6L,0x7919D2B6L}};
    uint32_t l_288 = 0x3A1A5540L;
    int16_t l_291 = 0x7F85L;
    int i, j;
lbl_309:
    if ((g_7 = ((((safe_add_func_uint32_t_u_u((safe_unary_minus_func_uint32_t_u(((-1L) || g_5[0][2][1]))), (((l_6 > g_5[0][0][0]) > 0xB0L) <= l_6))) == g_5[0][2][0]) <= 6L) == g_5[0][0][1])))
    { 
        const int32_t l_174[4][4] = {{1L,0L,1L,0L},{1L,0L,1L,0L},{1L,0L,1L,0L},{1L,0L,1L,0L}};
        int i, j;
        for (g_7 = 0; (g_7 == 6); g_7 = safe_add_func_uint8_t_u_u(g_7, 5))
        { 
            int32_t l_141[4][3][1] = {{{(-5L)},{9L},{(-5L)}},{{(-5L)},{9L},{(-5L)}},{{(-5L)},{9L},{(-5L)}},{{(-5L)},{9L},{(-5L)}}};
            uint8_t l_159 = 0x89L;
            int i, j, k;
            --g_10;
            if (func_13(func_17(g_19), l_141[3][2][0], g_5[0][2][1]))
            { 
                int8_t l_158 = 0L;
                int32_t l_160 = 0xE05431A1L;
                l_160 = (safe_add_func_int16_t_s_s((g_120 != (safe_lshift_func_uint8_t_u_u(255UL, (((safe_mod_func_int8_t_s_s(1L, (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u(g_125, g_77)) & g_10), 8)))) == l_158) || l_159)))), (-1L)));
            }
            else
            { 
                int32_t l_171[2];
                uint8_t l_172 = 255UL;
                int i;
                for (i = 0; i < 2; i++)
                    l_171[i] = 0x045D4433L;
                g_175 ^= (g_146 = (safe_lshift_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u(l_6, (g_7 && ((l_173 &= (((l_141[3][1][0] = (safe_add_func_int8_t_s_s((9L > ((g_123[0] || 0x50E5D44BBE2DA87BLL) == 7L)), l_171[0]))) < l_172) | l_171[0])) != l_159)))), g_19.f0)) & l_174[0][1]) & g_89[0][0]), 4L)) || g_5[0][2][1]), g_10)));
                l_141[3][2][0] = g_123[0];
            }
        }
    }
    else
    { 
        uint16_t l_197[2][4] = {{65533UL,1UL,1UL,65533UL},{1UL,65533UL,1UL,1UL}};
        int32_t l_213 = 0x98E71E22L;
        int32_t l_214 = (-2L);
        uint8_t l_254 = 1UL;
        int i, j;
        if ((!(((safe_mul_func_uint16_t_u_u(2UL, 1L)) , g_86[1]) ^ (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(l_173, 9)), g_19.f0)))))
        { 
            int32_t l_205 = (-1L);
            int32_t l_211 = 1L;
            int32_t l_212 = 1L;
            int32_t l_215 = (-3L);
lbl_208:
            g_198 ^= (((+(safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((g_175 ^ ((-9L) || (0x08L <= ((safe_div_func_int8_t_s_s((safe_div_func_int16_t_s_s((g_19.f1.f5 = (safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((!(g_19.f1 , l_173)), 0UL)), l_197[0][0]))), g_77)), g_175)) && l_173)))), l_173)), g_146))) & 0UL) < g_123[0]);
            for (g_146 = (-17); (g_146 == 27); g_146++)
            { 
                l_173 = (((l_197[0][0] | 0x30B3DA9CE404BDA2LL) < ((((((safe_mul_func_uint8_t_u_u((g_7 = ((l_205 <= ((safe_mul_func_int8_t_s_s((l_6 , 0x86L), 1UL)) != l_205)) && 0x01E1E6FD7EBAF8E3LL)), 0x6CL)) , g_19.f1.f4) && g_19.f1.f1) ^ g_10) >= 5UL) >= g_123[0])) & 18446744073709551615UL);
                if (g_175)
                    goto lbl_208;
            }
            g_216--;
        }
        else
        { 
            uint32_t l_219 = 0x51396696L;
            uint32_t l_228 = 0xF5B41CB9L;
            int32_t l_231 = 0x30E36697L;
            for (g_216 = 0; (g_216 <= 0); g_216 += 1)
            { 
                int i;
                ++l_219;
                l_231 = (((safe_rshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((g_209[g_216] , ((safe_add_func_uint32_t_u_u(0x16B741F6L, (l_228 = l_219))) , (safe_mod_func_int16_t_s_s((g_19.f1.f2 ^ 1UL), 0x3F61L)))), g_209[g_216])), 4)) , l_228) != g_77);
            }
            for (g_120 = (-25); (g_120 <= (-3)); g_120 = safe_add_func_uint32_t_u_u(g_120, 1))
            { 
                return g_198;
            }
            for (g_100 = 10; (g_100 > 22); g_100 = safe_add_func_uint64_t_u_u(g_100, 4))
            { 
                g_146 |= (safe_unary_minus_func_uint8_t_u(g_19.f1.f4));
                g_146 = (-5L);
            }
        }
        for (g_125 = 0; (g_125 <= 1); g_125 += 1)
        { 
            for (g_216 = 0; (g_216 <= 1); g_216 += 1)
            { 
                int i, j;
                g_209[0] = ((safe_rshift_func_uint16_t_u_s(0xCAB2L, 15)) | (safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s(l_197[g_216][(g_216 + 1)])), (g_19.f1 , (safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((l_173 = 0x83A5L), l_254)), 5UL)), 0x96L)), g_77)), l_6))))), g_19.f3)));
            }
        }
        for (l_214 = (-20); (l_214 < (-12)); l_214 = safe_add_func_uint8_t_u_u(l_214, 3))
        { 
            int64_t l_266[1][1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_266[i][j] = 0x93DDFA3CC0CA2B1CLL;
            }
            for (g_77 = 0; (g_77 <= 1); g_77 += 1)
            { 
                int i, j;
                l_173 ^= (l_210[g_77][(g_77 + 2)] &= ((safe_mul_func_int8_t_s_s((g_19.f1 , ((safe_mul_func_int8_t_s_s(4L, (((safe_rshift_func_int16_t_s_s(l_197[g_77][g_77], (safe_lshift_func_int8_t_s_s(((((((+(g_121 < 0x7765BBCBL)) > g_77) == 0UL) == l_213) & l_6) < l_197[g_77][g_77]), 1)))) & l_266[0][0]) | l_197[0][0]))) > g_19.f1.f0)), g_19.f4)) >= g_19.f1.f2));
                g_146 = ((g_198 | (g_5[0][2][1] = 0x694A0AEEL)) <= g_86[0]);
            }
        }
    }
    for (g_19.f1.f3 = (-14); (g_19.f1.f3 == (-30)); g_19.f1.f3 = safe_sub_func_uint64_t_u_u(g_19.f1.f3, 4))
    { 
        uint32_t l_269 = 0UL;
        for (l_173 = 0; (l_173 <= 0); l_173 += 1)
        { 
            int i;
            l_269--;
        }
    }
    for (g_19.f1.f1 = 0; (g_19.f1.f1 < 11); g_19.f1.f1++)
    { 
        int32_t l_285[1];
        uint8_t l_292[3];
        int i;
        for (i = 0; i < 1; i++)
            l_285[i] = 0xEE72222AL;
        for (i = 0; i < 3; i++)
            l_292[i] = 0x5DL;
        if (((~(l_292[2] = (((g_5[0][2][1] &= (safe_add_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(253UL, (safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(l_285[0], (safe_mod_func_uint64_t_u_u((((l_288 != (safe_lshift_func_uint8_t_u_u(l_285[0], 2))) >= l_285[0]) < g_209[0]), l_285[0])))), l_291)))) | g_89[1][0]), 0x4277L)) && g_209[0]), l_285[0]))) | g_123[1]) != g_19.f2))) <= l_285[0]))
        { 
            uint8_t l_296 = 1UL;
            int32_t l_307 = 0L;
            for (g_19.f1.f5 = 0; (g_19.f1.f5 == 23); ++g_19.f1.f5)
            { 
                uint8_t l_295[5][4] = {{1UL,1UL,0x67L,1UL},{1UL,255UL,255UL,1UL},{255UL,1UL,255UL,255UL},{1UL,1UL,0x67L,1UL},{1UL,255UL,255UL,1UL}};
                int i, j;
                g_209[0] = (l_296 |= l_295[4][2]);
                g_209[0] = ((safe_rshift_func_int8_t_s_s((g_19.f3 = 0L), ((l_295[4][0] || ((safe_rshift_func_int16_t_s_u(((((safe_lshift_func_int8_t_s_s((l_296 != 0x6CL), 3)) == l_295[0][1]) != l_295[4][2]) == (-1L)), 1)) | g_19.f1.f1)) || 4L))) || l_296);
            }
            l_307 |= ((safe_lshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(g_89[1][1], l_296)), 13)) && l_210[2][3]);
            g_209[0] = g_89[1][0];
        }
        else
        { 
            uint32_t l_308 = 18446744073709551615UL;
            if ((l_308 < 0xDC95L))
            { 
                int64_t l_310 = 0x388C12765BEE3EABLL;
                if (g_19.f1.f1)
                    goto lbl_309;
                l_310 = l_292[2];
            }
            else
            { 
                l_210[0][3] = (0x43L >= ((g_146 , (safe_div_func_uint16_t_u_u((g_320 = (0x6D09L >= (((((safe_mod_func_uint32_t_u_u((+(safe_sub_func_int8_t_s_s(0x05L, (-6L)))), g_86[1])) > 0L) >= 0xDBB2E2C5L) < g_5[0][2][0]) != g_77))), 65535UL))) >= 1UL));
            }
        }
    }
    return g_19.f1.f1;
}



static int32_t  func_13(struct S0  p_14, int32_t  p_15, int8_t  p_16)
{ 
    union U2 l_142 = {253UL};
    uint32_t l_143[2][1][4] = {{{0x030A4445L,0x030A4445L,0x030A4445L,0x030A4445L}},{{0x030A4445L,0x030A4445L,0x030A4445L,0x030A4445L}}};
    int32_t l_144[1];
    int32_t l_145 = 0x1537E41DL;
    uint8_t l_147 = 9UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_144[i] = (-6L);
    g_146 = ((l_142 , 1L) >= ((l_144[0] = l_143[0][0][0]) ^ (l_145 = (0x64L == p_14.f2))));
    return l_147;
}



static struct S0  func_17(struct S1  p_18)
{ 
    int32_t l_36 = 0x484A8630L;
    for (g_10 = (-24); (g_10 >= 56); g_10 = safe_add_func_int64_t_s_s(g_10, 9))
    { 
        uint16_t l_28 = 0xE367L;
        int32_t l_35 = 0x863D476FL;
        l_36 = (g_125 = (func_22((((0UL & (~(l_35 = ((l_28 | (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(p_18.f3, 2)), (safe_sub_func_uint8_t_u_u((g_19.f4 = p_18.f0), 0x01L))))) > 65532UL)))) >= l_36) , 0x9AED293E35F2012CLL), l_28, g_19.f1, l_28) , l_35));
        for (p_18.f1.f1 = 21; (p_18.f1.f1 == 55); p_18.f1.f1 = safe_add_func_int64_t_s_s(p_18.f1.f1, 7))
        { 
            const uint16_t l_134[2][3][5] = {{{0xD3BAL,0x1FCDL,0x93ACL,0x93ACL,0x1FCDL},{0UL,0xBCD1L,6UL,6UL,0xBCD1L},{0xD3BAL,0x1FCDL,0x93ACL,0x93ACL,0x1FCDL}},{{0UL,0xBCD1L,6UL,6UL,0xBCD1L},{0xD3BAL,0x1FCDL,0x93ACL,0x93ACL,0x1FCDL},{0UL,0xBCD1L,6UL,6UL,0xBCD1L}}};
            int32_t l_135 = 1L;
            uint32_t l_140[4] = {0x94D58820L,0x94D58820L,0x94D58820L,0x94D58820L};
            int i, j, k;
            l_36 = (safe_rshift_func_int16_t_s_u(l_36, (((0x9AL | (l_135 |= ((safe_sub_func_int8_t_s_s((0x6630L != (safe_add_func_int32_t_s_s(l_28, p_18.f1.f4))), l_134[0][1][3])) >= 0xC76DL))) || (-4L)) && 3L)));
            if (g_89[0][0])
                continue;
            l_35 &= ((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(l_140[2], (0L && (g_121 , p_18.f1.f1)))), 0x50L)) , g_120);
        }
    }
    return p_18.f1;
}



static struct S1  func_22(int64_t  p_23, int32_t  p_24, struct S0  p_25, uint16_t  p_26)
{ 
    int32_t l_50[2];
    uint8_t l_63 = 0x32L;
    int32_t l_65 = 0x9EA85020L;
    uint32_t l_74 = 0xC62CF0DAL;
    int64_t l_85[4][3][2] = {{{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)}},{{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)}},{{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)}},{{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)},{0xEF88E352C4D3C6A4LL,(-3L)}}};
    struct S1 l_124 = {0x719000718B624CABLL,{0xFC945262L,0xC699L,0xD955F368L,0L,7UL,0x4CBCL},0UL,0x04L,0UL};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_50[i] = 0x10273394L;
    if ((safe_sub_func_int64_t_s_s((((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((0x78A4L ^ (safe_mod_func_uint16_t_u_u((!(p_25.f0 < (0xC4L < ((safe_div_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(l_50[0], g_7)), 0x46L)) > l_50[0])))), g_7))), p_25.f2)), 4294967295UL)) == p_26) ^ p_25.f4), l_50[0])))
    { 
        struct S1 l_62[3] = {{18446744073709551615UL,{0x5BB1E24EL,0UL,0xFAD62130L,0x9DL,0UL,0x37C2L},4UL,0xA1L,0x41L},{18446744073709551615UL,{0x5BB1E24EL,0UL,0xFAD62130L,0x9DL,0UL,0x37C2L},4UL,0xA1L,0x41L},{18446744073709551615UL,{0x5BB1E24EL,0UL,0xFAD62130L,0x9DL,0UL,0x37C2L},4UL,0xA1L,0x41L}};
        int32_t l_64[2];
        int i;
        for (i = 0; i < 2; i++)
            l_64[i] = 0x2B0D2C86L;
        if ((l_65 &= (safe_mul_func_uint8_t_u_u(((((((((p_24 = (((p_26 | (0x75CAB9BE056EFF52LL ^ ((g_19.f1.f3 == (safe_mod_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(((g_19.f0--) , (+(l_62[2] , 0xF62F62330F0864F5LL))), 65530UL)) == g_19.f3) > l_50[1]), 0x4792L)) < g_19.f1.f5), 0xCFB0L))) != 4294967294UL))) != p_26) , g_10)) < 0x3E802F22L) ^ l_63) != l_64[1]) >= p_25.f2) < p_25.f3) > g_19.f1.f5) != g_10), l_50[0]))))
        { 
            int8_t l_73 = 0xCAL;
            p_24 = ((l_65 |= (p_23 , ((((safe_add_func_int32_t_s_s((((safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((+(l_73 != g_19.f1.f3)), ((((((g_19.f4 && p_25.f0) , p_25.f3) == 0x4FL) | l_74) , g_19) , 249UL))) > p_26), 0x451AL)) && l_73) & p_25.f5), p_25.f4)) || 0xFFL) < p_25.f5) , l_74))) == l_50[1]);
            for (l_73 = 28; (l_73 >= (-28)); l_73--)
            { 
                g_77 = p_25.f5;
            }
        }
        else
        { 
            uint32_t l_84 = 0x04B11C87L;
            g_86[1] = (((((safe_add_func_uint64_t_u_u((g_77 && (((safe_lshift_func_uint16_t_u_u((l_62[2].f1.f2 != (0UL && ((safe_add_func_int64_t_s_s(((p_25.f2 , 65532UL) && p_23), g_10)) != 0x57D9L))), l_84)) , 0x0C216484500A6B56LL) , g_19.f1.f3)), l_85[0][2][1])) || 0xC8L) <= g_19.f1.f1) != g_19.f1.f4) | 0L);
            p_24 = 0xD86D4A0BL;
        }
    }
    else
    { 
        struct S1 l_109 = {18446744073709551615UL,{0xDE199855L,0xAA69L,-1L,0x10L,0xFDB434E9L,0xA99CL},0xC6EB25118C22C6A0LL,7L,0xE5L};
        if ((safe_mul_func_uint16_t_u_u(g_19.f1.f2, ((((1L || (g_89[0][0] |= g_77)) & g_19.f2) | 0UL) == p_23))))
        { 
            int16_t l_99 = 0x54ECL;
            for (g_19.f1.f1 = 17; (g_19.f1.f1 > 28); ++g_19.f1.f1)
            { 
                int8_t l_98 = (-1L);
                if (g_7)
                    break;
                g_100 = (0x7DB13CF297919FD8LL <= (safe_rshift_func_int16_t_s_u((((safe_sub_func_uint32_t_u_u(g_86[0], ((((l_99 = (p_25.f3 && ((safe_div_func_uint32_t_u_u(4294967289UL, l_98)) > g_19.f1.f0))) && 1UL) && 0xA2DFL) > l_98))) | 0x2ED19200L) < (-4L)), 8)));
                p_24 = (safe_div_func_uint8_t_u_u(((p_25.f3 || (safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((l_99 | (0x49L && 0x04L)), l_99)), p_25.f4)), 0L))) || g_89[1][2]), p_25.f3));
            }
            return l_109;
        }
        else
        { 
            int16_t l_115 = (-10L);
            int32_t l_122 = 0x95B5E54AL;
            for (p_25.f3 = 0; (p_25.f3 >= (-2)); --p_25.f3)
            { 
                g_121 |= (g_120 ^= (~(safe_div_func_uint8_t_u_u(p_26, ((l_115 , (safe_mod_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u((g_19.f1.f1 | (0x4C349BFD98B40E02LL == l_109.f2)), l_115)) <= p_25.f2) | p_25.f4), p_26))) & g_10)))));
            }
            g_123[0] = ((g_86[1] = ((((p_24 = 4L) & (-1L)) && ((l_122 |= (0x4D47DAE833BBF8E7LL & (p_24 || (-1L)))) | 0UL)) || g_89[1][1])) , (-7L));
        }
    }
    return l_124;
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
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1.f0, "g_19.f1.f0", print_hash_value);
    transparent_crc(g_19.f1.f1, "g_19.f1.f1", print_hash_value);
    transparent_crc(g_19.f1.f2, "g_19.f1.f2", print_hash_value);
    transparent_crc(g_19.f1.f3, "g_19.f1.f3", print_hash_value);
    transparent_crc(g_19.f1.f4, "g_19.f1.f4", print_hash_value);
    transparent_crc(g_19.f1.f5, "g_19.f1.f5", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_19.f3, "g_19.f3", print_hash_value);
    transparent_crc(g_19.f4, "g_19.f4", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_123[i], "g_123[i]", print_hash_value);

    }
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_209[i], "g_209[i]", print_hash_value);

    }
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
