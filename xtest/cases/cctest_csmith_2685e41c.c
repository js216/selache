// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2685e41c.c --- cctest case csmith_2685e41c (csmith seed 646308892)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd759999d */
/* @exp_ticks 0xe79 */
/* @sim_err 9.31 */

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

// Options:   -s 646308892 -o /tmp/csmith_gen_55x09mrc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   int32_t  f1;
   int8_t  f2;
   const int64_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   uint32_t  f1;
   const int16_t  f2;
};
#pragma pack(pop)

union U2 {
   int16_t  f0;
   uint8_t  f1;
   uint64_t  f2;
};

union U3 {
   struct S1  f0;
};


static const int16_t g_4 = 0xEEA2L;
static union U2 g_23 = {0x617CL};
static uint32_t g_25[1] = {0xCFEBDAB6L};
static uint32_t g_36 = 0UL;
static uint16_t g_37 = 65532UL;
static int64_t g_62 = (-1L);
static uint32_t g_63[4][1][5] = {{{4294967286UL,0UL,1UL,0UL,4294967286UL}},{{0x9F80B5C3L,1UL,4294967295UL,1UL,0x9F80B5C3L}},{{4294967286UL,0UL,1UL,0UL,4294967286UL}},{{0x9F80B5C3L,1UL,4294967295UL,1UL,0x9F80B5C3L}}};
static uint32_t g_76 = 0x6083B6D9L;
static uint64_t g_83 = 0x75A216BAB3D6DB51LL;
static int16_t g_84 = 0xF98DL;
static uint32_t g_106[5] = {0UL,0UL,0UL,0UL,0UL};
static int64_t g_108 = 0x88A72D5F9F679CEDLL;
static int8_t g_109 = 7L;
static int64_t g_148 = 0x7D8BC617F6069AB3LL;
static uint32_t g_165 = 6UL;
static int16_t g_166 = (-6L);
static const union U3 g_173 = {{{0x4F05L,-2L,0xF9L,1L,0xA0L},0x8DC4A0E6L,0x0F13L}};
static uint32_t g_187 = 18446744073709551613UL;
static uint32_t g_207 = 0xA345BD6EL;
static int16_t g_211 = 0x7302L;
static int64_t g_212 = (-1L);
static int32_t g_213 = 0L;
static int32_t g_217 = 0x1E80D83CL;
static uint32_t g_218 = 0UL;
static int16_t g_224 = (-3L);
static uint16_t g_226 = 1UL;



static uint32_t  func_1(void);
static int32_t  func_7(union U2  p_8, uint32_t  p_9);
static union U2  func_10(uint64_t  p_11, union U3  p_12, const int32_t  p_13, uint32_t  p_14, union U3  p_15);
static union U2  func_17(union U2  p_18, const uint32_t  p_19, struct S1  p_20, const union U2  p_21, int64_t  p_22);




static uint32_t  func_1(void)
{ 
    uint8_t l_6 = 6UL;
    struct S1 l_24 = {{65535UL,-1L,-1L,0L,0xEBL},7UL,0x3EC3L};
    union U3 l_42 = {{{0x1C6CL,0xECDCC21DL,0xCFL,7L,248UL},0x6D6A6C34L,0x09E9L}};
    int32_t l_210 = (-2L);
    int32_t l_214 = 0xCE67C050L;
    int32_t l_216 = (-1L);
    if ((safe_add_func_int8_t_s_s((g_4 | ((((+g_4) , ((g_4 && (((g_4 > g_4) >= g_4) > l_6)) & 1UL)) , 0xC975L) && g_4)), g_4)))
    { 
        int32_t l_16 = 0x6B5B3847L;
        union U3 l_43 = {{{1UL,-10L,0L,0xA0FEFE6B3E962DA7LL,0xDFL},0x008693C2L,0x4F4DL}};
        int8_t l_206 = 0x38L;
        if (func_7(func_10((l_16 >= 0x28D5FEAF86F25DB2LL), (func_17(g_23, l_6, l_24, g_23, g_23.f1) , l_42), l_42.f0.f2, g_4, l_43), g_4))
        { 
            int16_t l_147 = 1L;
            int32_t l_155 = 0L;
            g_148 = (((safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(0L, (g_36 <= (safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u((((((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(g_106[3], 2)), (l_16 = (((-1L) && 4L) || 65532UL)))) , 0x3ACD4B1B73CF6326LL) ^ 8UL) | 0xE961C82CL) < g_63[3][0][3]), g_4)), 65535UL))))) && g_84) == 0xDBL), g_63[3][0][3])) < l_147), 0x58418D44L)) , g_25[0]) != l_147);
            if (((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(4UL, 0)), 2UL)) != (l_155 &= (0xE7B1BE5FB79008C5LL || (--g_83)))))
            { 
                return g_25[0];
            }
            else
            { 
                const uint64_t l_164 = 8UL;
                g_166 = (g_165 &= ((safe_mul_func_int8_t_s_s(((l_42.f0.f0.f2 , (g_108 < l_43.f0.f0.f0)) , (safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((l_164 , 18446744073709551615UL), 0xAEEB66546BCCE899LL)) >= 5UL) || g_23.f1), 6)) && l_155), l_147))), g_63[3][0][3])) > 1L));
                g_187 = ((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((g_173 , (safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((g_148 ^ (-4L)), ((((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((+(safe_div_func_uint16_t_u_u(l_164, g_62))), 11)), 0x1CL)) && g_23.f1) , l_164) , l_164))), l_164)) , (-1L)), l_164))), l_43.f0.f1)), 5)), l_164)) > l_164);
            }
        }
        else
        { 
            uint16_t l_205[1][2][5];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_205[i][j][k] = 1UL;
                }
            }
            if (((safe_sub_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_s(g_37, 8)) | g_173.f0.f2) && ((1UL != (safe_sub_func_int32_t_s_s(l_42.f0.f2, l_42.f0.f2))) && g_148)), g_37)), 0x1F55A1BD8FF2045DLL)), g_173.f0.f0.f2)) || l_43.f0.f0.f4))
            { 
                uint8_t l_204 = 255UL;
                int32_t l_208 = 1L;
                l_208 = (g_207 = ((g_109 = (safe_div_func_uint16_t_u_u((((((((l_206 = (((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((65535UL == ((((l_204 = ((l_43.f0.f2 < 0xDAL) ^ ((0xD3F7C766L && g_109) & g_23.f1))) >= l_24.f1) < l_43.f0.f0.f0) > g_63[3][0][1])), g_173.f0.f0.f0)), l_205[0][1][1])) , 0xD5L) != 0xD9L)) > 0x9ADF89C9L) != 65535UL) , g_109) != l_205[0][1][4]) , 1UL) , l_204), g_106[1]))) < g_23.f1));
                return g_63[3][0][3];
            }
            else
            { 
                return l_43.f0.f0.f4;
            }
        }
    }
    else
    { 
        int64_t l_209 = 0xBC1F67979257A5ACLL;
        int32_t l_215 = (-1L);
        ++g_218;
    }
    for (l_216 = 1; (l_216 <= 4); l_216 += 1)
    { 
        struct S1 l_223 = {{0xAAA2L,0x9D617F3BL,0xB1L,0L,246UL},0xC1FC836EL,0x3BA5L};
        int32_t l_233[5][4] = {{3L,0x4A3AFCE4L,2L,0x4A3AFCE4L},{0x4A3AFCE4L,0L,2L,2L},{3L,3L,0x4A3AFCE4L,2L},{0x5D3D94BFL,0L,0x5D3D94BFL,0x4A3AFCE4L},{0x5D3D94BFL,0x4A3AFCE4L,0x4A3AFCE4L,0x5D3D94BFL}};
        int i, j;
        for (l_42.f0.f0.f2 = 4; (l_42.f0.f0.f2 >= 1); l_42.f0.f0.f2 -= 1)
        { 
            int i;
            g_224 = ((((safe_rshift_func_uint16_t_u_u(((l_223 , (g_106[l_216] & (l_210 |= g_106[l_42.f0.f0.f2]))) & g_106[1]), l_223.f1)) , g_4) == l_223.f0.f4) , l_223.f0.f3);
            g_226 = (!(g_173.f0 , l_210));
            l_233[1][0] = (safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(l_223.f2, 6)), g_173.f0.f0.f2)), 1));
        }
    }
    return g_173.f0.f0.f2;
}



static int32_t  func_7(union U2  p_8, uint32_t  p_9)
{ 
    int8_t l_114[2];
    int32_t l_115[1][2][3] = {{{0xFF73A4BFL,0xFF73A4BFL,(-1L)},{0xFF73A4BFL,0xFF73A4BFL,(-1L)}}};
    int32_t l_132 = 0xA963199CL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_114[i] = 0xEBL;
    g_109 &= g_25[0];
    l_132 = ((l_115[0][0][2] ^= (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(l_114[0], 7)), 3))) , (safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(g_62, ((safe_rshift_func_int16_t_s_u(g_23.f1, (safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((((((safe_div_func_int16_t_s_s(g_25[0], l_114[0])) <= 0x4C902CECL) | g_106[0]) == g_106[1]) & 0xE5L) > (-1L)), p_9)), (-5L))), 0x1B3EL)), p_9)))) && 0x9B1B028DL))), 0xBBL)));
    return g_76;
}



static union U2  func_10(uint64_t  p_11, union U3  p_12, const int32_t  p_13, uint32_t  p_14, union U3  p_15)
{ 
    uint16_t l_55[2][4][5] = {{{65535UL,65535UL,65535UL,65535UL,65535UL},{0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L}},{{65535UL,65535UL,65535UL,65535UL,65535UL},{0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L},{65535UL,65535UL,65535UL,65535UL,65535UL},{0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L,0xA9A7L}}};
    int32_t l_88 = 0xE2C01BB2L;
    union U2 l_89 = {0x1924L};
    int i, j, k;
    for (g_36 = 0; (g_36 <= 0); g_36 += 1)
    { 
        uint32_t l_53 = 0xE77332E7L;
        union U3 l_56 = {{{0x4F91L,0x2C0253A1L,0x71L,0xCCBB7A7919EE4848LL,0xADL},0UL,0xB9A7L}};
        int8_t l_59 = (-1L);
        union U2 l_90 = {0L};
        int32_t l_101 = (-2L);
        if (p_15.f0.f0.f4)
            break;
        if ((~(((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u(((-1L) != (safe_div_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((l_53 <= g_23.f1) <= (((((((safe_unary_minus_func_int16_t_s(0x4029L)) >= p_12.f0.f0.f4) != p_15.f0.f0.f2) < 65530UL) <= 0xD160806AF73E8932LL) | l_55[0][1][4]) && g_36)), g_37)), 1L))), p_15.f0.f0.f2)), 0xC99F15FCL)) ^ l_53) < l_53)))
        { 
            g_62 = (l_56 , ((safe_rshift_func_uint16_t_u_u((g_37 = 1UL), l_59)) <= (safe_rshift_func_uint16_t_u_u(0x18E4L, 10))));
            if (p_12.f0.f0.f4)
                continue;
            return g_23;
        }
        else
        { 
            g_63[3][0][3]++;
            for (g_62 = 0; (g_62 >= 0); g_62 -= 1)
            { 
                if (l_55[1][0][2])
                    break;
            }
            if (l_56.f0.f2)
                continue;
        }
        if ((safe_sub_func_int16_t_s_s(g_62, 0xBDA1L)))
        { 
            for (l_59 = 0; (l_59 >= 0); l_59 -= 1)
            { 
                int i;
                g_76 = (safe_mul_func_uint16_t_u_u((g_37 = (safe_sub_func_int32_t_s_s(g_25[g_36], (((((safe_rshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s(g_4, g_25[g_36])) <= g_23.f1), 4)) != l_56.f0.f1) , 9UL) > 1L) <= 0x03B47FC81C9D718ALL)))), 65535UL));
            }
        }
        else
        { 
            if ((!(((~(g_23.f0 &= ((p_15.f0.f0.f2 ^ (g_84 = (0x3F15L < (safe_div_func_uint16_t_u_u(((g_62 <= (safe_add_func_int64_t_s_s((g_83 = 0x18499145A4F9042CLL), l_55[0][0][1]))) , g_76), l_59))))) , 6L))) >= p_14) , 0x31L)))
            { 
                l_88 = (!(p_12.f0.f0.f2 = (safe_lshift_func_int8_t_s_s((0x5DL <= p_11), 4))));
                return l_89;
            }
            else
            { 
                return l_90;
            }
        }
        for (g_37 = 0; (g_37 <= 0); g_37 += 1)
        { 
            int8_t l_91 = 0L;
            int32_t l_107 = 0x8FD8E19EL;
            l_91 = l_88;
            if (l_89.f0)
                break;
            for (l_90.f0 = 0; (l_90.f0 >= 0); l_90.f0 -= 1)
            { 
                const int16_t l_92 = 2L;
                uint16_t l_100[4] = {0xA1ECL,0xA1ECL,0xA1ECL,0xA1ECL};
                int i;
                l_101 |= ((((p_12.f0 , g_25[0]) | (l_92 < ((safe_div_func_uint8_t_u_u(((~((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s(p_12.f0.f2, p_12.f0.f0.f0)), g_63[1][0][4])) , l_92)) | l_90.f1), l_100[0])) || l_89.f0))) ^ 0x4BB3L) != p_13);
                g_108 = (4UL != (0UL ^ (0UL | (safe_mod_func_int16_t_s_s(((((l_107 = (g_106[1] ^= (safe_lshift_func_uint16_t_u_u((0x8E5CL > 0x5762L), g_63[1][0][1])))) , l_59) , p_12.f0.f2) > l_100[0]), l_56.f0.f0.f0)))));
            }
        }
    }
    return l_89;
}



static union U2  func_17(union U2  p_18, const uint32_t  p_19, struct S1  p_20, const union U2  p_21, int64_t  p_22)
{ 
    const uint8_t l_31 = 0x34L;
    int32_t l_38[5][3][1] = {{{0xDC9A81FFL},{0L},{0xDC9A81FFL}},{{0L},{0xDC9A81FFL},{0L}},{{0xDC9A81FFL},{0L},{0xDC9A81FFL}},{{0L},{0xDC9A81FFL},{0L}},{{0xDC9A81FFL},{0L},{0xDC9A81FFL}}};
    int32_t l_39[5][1][5] = {{{6L,1L,0x97FB6F8AL,0x97FB6F8AL,1L}},{{0xAF80453DL,0xE13A3A1BL,(-2L),1L,0xDCF28D0DL}},{{0xE13A3A1BL,0x97FB6F8AL,(-2L),0L,(-2L)}},{{0xDCF28D0DL,0xDCF28D0DL,0x97FB6F8AL,0xAF80453DL,0xE61FA7BBL}},{{0xE13A3A1BL,0xE61FA7BBL,6L,0xAF80453DL,0xAF80453DL}}};
    int i, j, k;
    --g_25[0];
    l_39[1][0][2] |= (~((safe_div_func_int8_t_s_s(l_31, 0x47L)) == (l_38[4][1][0] = ((g_36 = (safe_mod_func_int32_t_s_s(0L, (safe_rshift_func_int8_t_s_s((-2L), g_25[0]))))) || g_37))));
    l_38[0][0][0] &= (1L & (0xE3L > (safe_mod_func_uint32_t_u_u(p_18.f0, g_25[0]))));
    return p_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_25[i], "g_25[i]", print_hash_value);

    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_173.f0.f0.f0, "g_173.f0.f0.f0", print_hash_value);
    transparent_crc(g_173.f0.f0.f1, "g_173.f0.f0.f1", print_hash_value);
    transparent_crc(g_173.f0.f0.f2, "g_173.f0.f0.f2", print_hash_value);
    transparent_crc(g_173.f0.f0.f3, "g_173.f0.f0.f3", print_hash_value);
    transparent_crc(g_173.f0.f0.f4, "g_173.f0.f0.f4", print_hash_value);
    transparent_crc(g_173.f0.f1, "g_173.f0.f1", print_hash_value);
    transparent_crc(g_173.f0.f2, "g_173.f0.f2", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
