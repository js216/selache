// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d31ee96d.c --- cctest case csmith_d31ee96d (csmith seed 3542018413)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x24b04084 */
/* @exp_ticks 0x11f7a */
/* @sim_err 40682 */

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

// Options:   -s 3542018413 -o /tmp/csmith_gen_dq08eb2w/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint32_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

struct S2 {
   volatile int64_t  f0;
   volatile uint8_t  f1;
   uint32_t  f2;
   int32_t  f3;
   const int8_t  f4;
};

struct S3 {
   volatile uint16_t  f0;
};

union U4 {
   volatile uint16_t  f0;
   volatile struct S0  f1;
   int8_t  f2;
   const int32_t  f3;
};


static volatile int32_t g_3 = (-1L);
static int32_t g_4[4][5][4] = {{{(-1L),0x597A61EEL,(-10L),(-10L)},{0xE85A7B05L,0xE85A7B05L,(-1L),0x4F4E7975L},{0x4896E6A3L,0x8047D203L,0xF3E76E5BL,0xD29729CFL},{0xF3E76E5BL,0xD29729CFL,(-1L),0xF3E76E5BL},{0xE85A7B05L,0xD29729CFL,0x35B263D1L,0xD29729CFL}},{{0xD29729CFL,0x8047D203L,(-10L),0x4F4E7975L},{(-10L),0xE85A7B05L,(-1L),(-10L)},{0x4896E6A3L,0x597A61EEL,0x16B471DFL,0xD29729CFL},{0x4896E6A3L,(-1L),(-1L),0x4896E6A3L},{(-10L),0xD29729CFL,(-10L),(-1L)}},{{0xD29729CFL,0x597A61EEL,0x35B263D1L,0x4F4E7975L},{0xE85A7B05L,(-10L),0x16B471DFL,0x8047D203L},{0x35B263D1L,(-10L),0x35B263D1L,0x16B471DFL},{(-10L),0xF3E76E5BL,0x4896E6A3L,(-10L)},{(-1L),0x16B471DFL,0x589FE57FL,0xF3E76E5BL}},{{0x16B471DFL,(-10L),0x589FE57FL,0x589FE57FL},{(-1L),(-1L),0x4896E6A3L,0x8047D203L},{(-10L),0xB6F65E79L,0x35B263D1L,0xF3E76E5BL},{0x35B263D1L,0xF3E76E5BL,0x16B471DFL,0x35B263D1L},{(-1L),0xF3E76E5BL,0x597A61EEL,0xF3E76E5BL}}};
static int32_t g_8 = 0xC556123DL;
static volatile int32_t g_9 = 0L;
static volatile int32_t g_10[4] = {(-8L),(-8L),(-8L),(-8L)};
static int32_t g_11[1][5][4] = {{{0x3CA4D9A5L,0x6E6C8CACL,0x3CA4D9A5L,0x3CA4D9A5L},{0x6E6C8CACL,0x6E6C8CACL,0x1F1E283DL,0x6E6C8CACL},{0x6E6C8CACL,0x3CA4D9A5L,0x3CA4D9A5L,0x6E6C8CACL},{0x3CA4D9A5L,0x6E6C8CACL,0x3CA4D9A5L,0x3CA4D9A5L},{0x6E6C8CACL,0x6E6C8CACL,0x1F1E283DL,0x6E6C8CACL}}};
static uint32_t g_14 = 0x1459F451L;
static const int8_t g_35 = 6L;
static volatile union U4 g_59 = {65535UL};
static volatile struct S2 g_99 = {0xFC7B43BFD2720855LL,0x5DL,4294967295UL,7L,-2L};
static int32_t g_103[4][5] = {{1L,1L,(-1L),(-7L),(-1L)},{0x20E956D3L,0x20E956D3L,(-1L),0x86FB9873L,(-1L)},{1L,1L,(-1L),(-7L),(-1L)},{0x20E956D3L,0x20E956D3L,(-1L),0x86FB9873L,(-1L)}};
static uint8_t g_105 = 0xADL;
static struct S3 g_122 = {6UL};
static struct S3 g_123 = {65535UL};
static struct S3 g_130[3][1] = {{{5UL}},{{5UL}},{{5UL}}};



static uint16_t  func_1(void);
static int32_t  func_19(uint64_t  p_20, int8_t  p_21);
static uint8_t  func_24(struct S1  p_25, uint32_t  p_26);
static struct S1  func_27(uint8_t  p_28, int32_t  p_29, uint8_t  p_30, int64_t  p_31, uint16_t  p_32);




static uint16_t  func_1(void)
{ 
    int32_t l_2[2];
    int32_t l_144 = 2L;
    int32_t l_145 = (-6L);
    int32_t l_146[5];
    int16_t l_147 = 0L;
    uint64_t l_151[1];
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = (-4L);
    for (i = 0; i < 5; i++)
        l_146[i] = (-10L);
    for (i = 0; i < 1; i++)
        l_151[i] = 0xF89A5045441F61FBLL;
    for (g_4[1][4][2] = 0; (g_4[1][4][2] <= 1); g_4[1][4][2] += 1)
    { 
        uint8_t l_5[1];
        int i;
        for (i = 0; i < 1; i++)
            l_5[i] = 0xECL;
        --l_5[0];
        if (l_2[g_4[1][4][2]])
            break;
        for (g_8 = 0; (g_8 <= 1); g_8 += 1)
        { 
            for (g_11[0][3][0] = 1; (g_11[0][3][0] >= 0); g_11[0][3][0] -= 1)
            { 
                int8_t l_12 = 0x68L;
                int32_t l_13[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_13[i] = 0x3E469209L;
                ++g_14;
            }
        }
    }
    for (g_8 = 17; (g_8 != (-21)); g_8--)
    { 
        int32_t l_34 = 0x0760B96BL;
        uint32_t l_129 = 0UL;
        int32_t l_143[2];
        uint16_t l_148 = 65531UL;
        int i;
        for (i = 0; i < 2; i++)
            l_143[i] = 0x1093DF31L;
        for (g_14 = 0; (g_14 <= 0); g_14 += 1)
        { 
            uint8_t l_33 = 0xD1L;
            if (g_14)
                break;
            g_4[1][4][2] = func_19((l_2[0] , (l_2[0] , ((safe_add_func_uint8_t_u_u(func_24(func_27(((l_33 , l_34) < g_35), l_2[0], l_2[0], g_9, g_8), l_33), l_34)) , 0x4617BB4FD8ED9CDELL))), g_4[0][0][2]);
            for (l_34 = 0; (l_34 <= 0); l_34 += 1)
            { 
                int i, j, k;
                if (g_11[l_34][(g_14 + 3)][g_14])
                    break;
                g_11[g_14][(g_14 + 3)][g_14] = (l_34 & (safe_mod_func_uint32_t_u_u((((safe_mod_func_uint8_t_u_u(l_129, (g_130[1][0] , (--g_105)))) | (safe_rshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(g_103[3][3], l_2[1])), l_33)), 6)), 0x6332L)), 6))) | g_4[1][4][2]), g_103[1][3])));
                if (g_59.f2)
                    break;
            }
        }
        g_4[1][4][2] = (l_143[1] = (l_2[1] || g_11[0][4][3]));
        ++l_148;
    }
    ++l_151[0];
    return g_8;
}



static int32_t  func_19(uint64_t  p_20, int8_t  p_21)
{ 
    int8_t l_67 = (-1L);
    int32_t l_72 = 0xD214902AL;
    int32_t l_104 = 0L;
    if ((((l_67 > (safe_div_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(l_67, ((func_27(l_67, p_21, g_10[2], l_72, g_8) , l_67) <= 0L))), l_72))) || 0UL) && 1UL))
    { 
        uint64_t l_83 = 18446744073709551611UL;
        int32_t l_84 = 1L;
        int32_t l_85[3];
        int i;
        for (i = 0; i < 3; i++)
            l_85[i] = (-4L);
        if ((safe_sub_func_int16_t_s_s((2UL && ((l_84 |= (((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(((g_8 && (safe_mod_func_int64_t_s_s(((((l_72 && g_35) > l_72) && g_4[0][0][2]) <= 7UL), g_10[2]))) , l_67), l_83)), 7)), g_11[0][3][0])) & l_72) >= 0xA9C08A91624B3AEBLL)) ^ l_85[2])), 0xE6CBL)))
        { 
            int32_t l_86 = 0xD37901A9L;
            int32_t l_91 = 0L;
            if ((0x7064EC29L == 0x9755A17AL))
            { 
                uint32_t l_87 = 0x68DAB47FL;
                l_87--;
            }
            else
            { 
                uint64_t l_90 = 18446744073709551615UL;
                l_91 |= l_90;
            }
        }
        else
        { 
            int32_t l_102 = 9L;
            uint16_t l_113[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_113[i][j] = 0UL;
            }
            for (p_21 = (-21); (p_21 > 2); ++p_21)
            { 
                uint32_t l_110 = 0x25F9EFA0L;
                int32_t l_111 = 0x6958E35CL;
                int8_t l_112[5][1];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_112[i][j] = 1L;
                }
                l_102 ^= ((safe_rshift_func_int8_t_s_s((!(safe_mod_func_uint32_t_u_u(((g_4[0][1][0] = p_20) && (g_99 , (l_111 &= ((safe_div_func_uint32_t_u_u(((((g_105--) , (l_104 = ((((g_105++) == g_99.f0) , ((l_110 = ((g_11[0][3][3] == p_20) & 0x8BEEL)) == 0x2EL)) == p_21))) & l_67) , l_104), p_20)) == 4UL)))), l_72))), 7)) | p_21);
                l_113[0][1]--;
                return g_59.f0;
            }
            l_104 = (safe_add_func_uint8_t_u_u(((((g_59.f0 < g_11[0][3][0]) != p_20) | ((safe_lshift_func_uint8_t_u_s((((safe_add_func_int64_t_s_s((255UL && 250UL), g_8)) & l_84) == p_20), 2)) & l_102)) < l_113[0][1]), l_85[2]));
        }
        g_4[1][4][2] = (-1L);
        g_9 = 0x011B9A2AL;
    }
    else
    { 
        int64_t l_124 = 0xF92870E6F0126CECLL;
        g_123 = g_122;
        l_124 |= 0xB6D64A7FL;
    }
    return l_104;
}



static uint8_t  func_24(struct S1  p_25, uint32_t  p_26)
{ 
    uint16_t l_40[5][4][5] = {{{0xD98EL,65535UL,65535UL,0x7DC0L,65535UL},{0x435FL,0x130BL,1UL,1UL,1UL},{65535UL,65535UL,6UL,0xD98EL,0x50C1L},{0x435FL,0UL,0x5EB1L,0UL,0UL}},{{0xD98EL,0xE27CL,0xD98EL,0x9994L,1UL},{0x5EB1L,0UL,0x435FL,0xA992L,0x7BB6L},{6UL,65535UL,65535UL,6UL,0xD98EL},{1UL,0x130BL,0x435FL,0x7BB6L,0UL}},{{65535UL,65535UL,0xD98EL,65535UL,65535UL},{0x130BL,0xA992L,0x5EB1L,0x7BB6L,0x131AL},{1UL,0x7DC0L,6UL,6UL,0x7DC0L},{0UL,0x435FL,1UL,0xA992L,0x131AL}},{{65535UL,6UL,65535UL,0x9994L,65535UL},{0x131AL,0x131AL,0x130BL,0UL,0UL},{65535UL,0x50C1L,1UL,0xD98EL,0xD98EL},{0UL,0xA3E8L,0UL,1UL,0x7BB6L}},{{1UL,0x50C1L,65535UL,0x7DC0L,1UL},{0x130BL,0x131AL,0x131AL,0x130BL,0UL},{65535UL,6UL,65535UL,1UL,0x50C1L},{1UL,0x435FL,0UL,0x435FL,1UL}}};
    int32_t l_62 = 0xFDB42E27L;
    int32_t l_63 = (-9L);
    int8_t l_64 = 1L;
    int i, j, k;
    l_40[0][1][3]++;
    g_3 = (safe_mul_func_int8_t_s_s(((((p_25.f0 = (safe_sub_func_uint32_t_u_u((((l_63 |= (((safe_div_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(0x65D2L, (safe_mul_func_int16_t_s_s(g_4[1][4][2], (safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_62 = (g_59 , (((safe_mod_func_int64_t_s_s(((0x70L | l_40[1][1][4]) , 0x7BAF68603386B476LL), l_40[0][1][3])) >= g_14) & l_40[0][1][3]))), 0x50L)), 0xCC0FL)), 0x61339852L)))))) <= p_25.f2.f1), 0xDEECL)) <= g_11[0][4][2]) | l_40[2][1][0])) >= 0x99L) | 0x5161L), l_40[4][2][4]))) | p_26) || l_62) >= 0x556AD51589059105LL), l_64));
    for (l_63 = 0; l_63 < 5; l_63 += 1)
    {
        for (g_59.f1.f1 = 0; g_59.f1.f1 < 4; g_59.f1.f1 += 1)
        {
            for (p_25.f0 = 0; p_25.f0 < 5; p_25.f0 += 1)
            {
                l_40[l_63][g_59.f1.f1][p_25.f0] = 65535UL;
            }
        }
    }
    return p_25.f0;
}



static struct S1  func_27(uint8_t  p_28, int32_t  p_29, uint8_t  p_30, int64_t  p_31, uint16_t  p_32)
{ 
    uint32_t l_36 = 0x01904383L;
    struct S1 l_39 = {0x4C92L,4294967288UL,{-3L,1L}};
    ++l_36;
    return l_39;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_4[i][j][k], "g_4[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_11[i][j][k], "g_11[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_99.f3, "g_99.f3", print_hash_value);
    transparent_crc(g_99.f4, "g_99.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_103[i][j], "g_103[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_122.f0, "g_122.f0", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_130[i][j].f0, "g_130[i][j].f0", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
