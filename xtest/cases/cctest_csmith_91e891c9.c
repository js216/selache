// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_91e891c9.c --- cctest case csmith_91e891c9 (csmith seed 2447937993)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaa8351d1 */
/* @exp_ticks 0xab7 */
/* @sim_err 10.69 */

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

// Options:   -s 2447937993 -o /tmp/csmith_gen_v8m239w0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   int16_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const int16_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   const struct S1  f3;
};
#pragma pack(pop)

struct S3 {
   int16_t  f0;
   const struct S2  f1;
   int16_t  f2;
   struct S2  f3;
   const uint64_t  f4;
};

union U4 {
   uint8_t  f0;
};


static int32_t g_2 = 0x651328F6L;
static int16_t g_5 = 4L;
static struct S1 g_32[2] = {{-10L,0x967CL},{-10L,0x967CL}};
static struct S2 g_34 = {0x4BB1L,5UL,0x506F5737L,{8L,0L}};
static const union U4 g_56 = {5UL};
static uint8_t g_101 = 2UL;
static uint16_t g_133[4] = {0x3A3EL,0x3A3EL,0x3A3EL,0x3A3EL};
static int32_t g_134 = 3L;
static uint32_t g_154 = 0x772FB52AL;



static uint32_t  func_1(void);
static uint64_t  func_6(struct S2  p_7, const union U4  p_8, struct S1  p_9, uint64_t  p_10, uint16_t  p_11);
static struct S2  func_12(int32_t  p_13, int16_t  p_14, uint16_t  p_15, int64_t  p_16);
static int64_t  func_25(uint16_t  p_26, struct S1  p_27, struct S3  p_28, struct S2  p_29);




static uint32_t  func_1(void)
{ 
    int32_t l_17 = 0xD7C869B7L;
    int32_t l_113 = 0x59CCC80AL;
    uint32_t l_135 = 0x5E0E5596L;
    struct S1 l_148 = {-1L,0x24C0L};
    const struct S0 l_161 = {0x7CCE38ADL,0x6E0624A2L,65530UL,0L};
    for (g_2 = 0; (g_2 > 29); g_2 = safe_add_func_int32_t_s_s(g_2, 8))
    { 
        g_5 = 0x166941FCL;
        return g_5;
    }
    if (g_5)
    { 
        int8_t l_20 = 0x42L;
        struct S3 l_33 = {0xAF53L,{0x8CBFL,0x98BA832AL,0x9E864ADBL,{0xD2300B63L,7L}},4L,{-7L,0x2969FBC0L,0xE2278150L,{-1L,0L}},0xD5FCA44BAB92A1DDLL};
        uint32_t l_132 = 3UL;
        l_113 = ((func_6(func_12((l_17 & (safe_lshift_func_int16_t_s_u(l_20, 2))), ((safe_rshift_func_uint8_t_u_s(4UL, 3)) & (safe_div_func_int64_t_s_s(func_25((safe_mul_func_int8_t_s_s(l_20, 1UL)), g_32[0], l_33, l_33.f1), l_33.f1.f2))), g_32[0].f1, l_17), g_56, g_34.f3, l_33.f2, g_34.f1) , 0x55579FD6L) | l_33.f1.f2);
        if (((((safe_unary_minus_func_uint64_t_u(((~(((((l_135 = (g_134 ^= (g_133[0] = ((safe_mod_func_uint32_t_u_u(((safe_div_func_int32_t_s_s(((l_17 && (safe_lshift_func_int16_t_s_s((((((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((!(65530UL || g_34.f3.f1)) , (safe_mod_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u(((((((safe_add_func_uint8_t_u_u((((0xF03DL == l_17) == l_17) > 0xE53AA939E12E8AAELL), l_17)) , g_32[0].f0) < g_34.f3.f1) < (-1L)) ^ g_5) != 0x8A6424E84822C410LL))), l_33.f1.f3.f0))), l_33.f1.f3.f0)), l_33.f0)) , g_34) , g_56.f0) & l_17) ^ l_33.f3.f1), 10))) >= g_34.f2), g_101)) ^ l_132), l_17)) & l_113)))) && g_133[1]) & l_17) || l_33.f1.f2) ^ 0x8EL)) >= g_34.f1))) & 0x1D3EL) && (-1L)) || 0x48L))
        { 
            int8_t l_136 = 0x46L;
            return l_136;
        }
        else
        { 
            uint16_t l_146 = 0x5BA9L;
            g_134 = (l_113 = l_113);
            for (g_134 = 0; (g_134 <= 3); g_134 += 1)
            { 
                uint8_t l_147 = 255UL;
                int i;
                l_147 = (safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s(((l_146 = ((g_133[g_134] && ((0x7B0BL ^ (!0xCB02F554A1D4D899LL)) == g_34.f2)) == 0UL)) < 0x66L), 5)) & l_33.f1.f0), 0)), l_135));
                return l_146;
            }
            for (g_2 = 1; (g_2 >= 0); g_2 -= 1)
            { 
                int i;
                l_148 = (g_32[0] = g_32[g_2]);
            }
        }
        g_134 = ((((safe_div_func_int64_t_s_s(l_20, 0x62DC60C70B845898LL)) >= ((((safe_sub_func_int16_t_s_s((g_133[1] <= ((g_154 &= (g_34.f1 = (safe_unary_minus_func_uint16_t_u(8UL)))) >= g_133[0])), l_33.f3.f3.f0)) | g_32[0].f0) , 0xDDL) ^ 0x05L)) <= 0UL) == 0x970C754180338EFFLL);
    }
    else
    { 
        for (g_2 = 3; (g_2 >= 0); g_2 -= 1)
        { 
            int i;
            return g_133[g_2];
        }
    }
    l_113 ^= (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(g_2, (safe_mod_func_uint32_t_u_u((l_161 , (safe_mod_func_int32_t_s_s(0xA8259F37L, l_161.f2))), 0xD6588789L)))), l_17));
    return g_34.f3.f0;
}



static uint64_t  func_6(struct S2  p_7, const union U4  p_8, struct S1  p_9, uint64_t  p_10, uint16_t  p_11)
{ 
    int8_t l_61 = 0xC7L;
    int32_t l_81 = 0x09A55A05L;
    for (p_7.f1 = (-25); (p_7.f1 < 56); p_7.f1++)
    { 
        int64_t l_66 = 9L;
        struct S1 l_82 = {0xFEEC887CL,0x24A8L};
        int32_t l_90 = 0xE32E665DL;
        int32_t l_112 = 0x9DC580BBL;
        if (((((safe_sub_func_uint16_t_u_u(p_10, ((l_61 = (-3L)) ^ (safe_lshift_func_uint8_t_u_u(g_32[0].f0, (safe_mul_func_int8_t_s_s(p_7.f2, 0x54L))))))) <= g_32[0].f1) == g_34.f2) <= l_66))
        { 
            uint32_t l_72 = 4294967289UL;
            if (l_66)
                break;
            for (g_34.f1 = (-12); (g_34.f1 > 31); g_34.f1 = safe_add_func_int8_t_s_s(g_34.f1, 8))
            { 
                int8_t l_69 = (-1L);
                l_72 |= ((l_69 , ((g_56.f0 != p_7.f2) >= (safe_mod_func_uint64_t_u_u(g_34.f3.f1, 0x6077482110C122BDLL)))) != 2UL);
            }
            if (((safe_mod_func_uint8_t_u_u(g_2, 255UL)) | (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_u((g_34.f3.f1 , (safe_sub_func_int16_t_s_s(p_7.f1, (-2L)))), 2)) | g_32[0].f0), g_5))))
            { 
                l_81 = g_34.f3.f1;
            }
            else
            { 
                if (l_72)
                    break;
                g_32[0] = p_7.f3;
            }
        }
        else
        { 
            struct S0 l_100[2] = {{0x4971ED8DL,0UL,0x39C2L,0L},{0x4971ED8DL,0UL,0x39C2L,0L}};
            int i;
            l_82 = p_7.f3;
            for (p_10 = 0; (p_10 <= 1); p_10 += 1)
            { 
                int32_t l_91 = 0x3ECD6362L;
                l_91 ^= ((l_90 ^= (+(safe_add_func_uint16_t_u_u((((((0x2ABCF54F23DFB538LL <= (((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((4294967286UL != 1L) , ((((g_34.f3.f1 <= 0L) , g_34.f2) && g_34.f0) , g_34.f3.f1)), p_7.f0)), 1UL)) == p_7.f3.f1) != 0L)) , g_34.f3.f0) || 0x406A83B75A479C51LL) , g_34.f2) ^ g_56.f0), 2L)))) >= g_2);
                if (p_10)
                    break;
            }
            for (l_61 = (-20); (l_61 >= 20); ++l_61)
            { 
                l_90 &= (safe_mul_func_uint8_t_u_u((g_101 = (7UL != (((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((l_100[0] , l_100[0].f2), g_34.f1)), 0xF452L)) | 0x11L) < g_56.f0))), l_100[0].f1));
            }
        }
        l_112 = (1L ^ ((((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((--p_11), (safe_lshift_func_int8_t_s_u(((p_7.f2 != (safe_sub_func_int16_t_s_s((-10L), 0L))) , p_10), g_34.f3.f1)))) ^ p_7.f2) < p_7.f1), g_56.f0)) && p_7.f3.f1) & g_101) & 0xEE36L));
    }
    return l_81;
}



static struct S2  func_12(int32_t  p_13, int16_t  p_14, uint16_t  p_15, int64_t  p_16)
{ 
    struct S1 l_35 = {-1L,0L};
    uint32_t l_46 = 0x6636227FL;
    int32_t l_50 = 0xF6366113L;
    if (g_32[0].f1)
    { 
        return g_34;
    }
    else
    { 
        const uint16_t l_49 = 0x2054L;
        l_35 = g_32[0];
        l_50 = ((p_15 = (((safe_div_func_int64_t_s_s(p_16, (((((g_34 , (safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((l_46 &= 0x15B75D39L) || (safe_sub_func_int16_t_s_s(p_14, l_46))), 13)), p_16)) && l_35.f1), l_35.f1)), g_34.f2))) , l_35.f1) || l_35.f0) && 0x6AA7D8725687F7F2LL) || l_49))) == l_35.f0) , p_13)) == p_14);
    }
    l_50 = ((((safe_mod_func_int16_t_s_s(0x52CFL, (g_32[0].f1 ^= (safe_mod_func_uint64_t_u_u((((+(p_14 > (0x54C1L == 65528UL))) || g_34.f1) | p_15), g_2))))) & 0x0DL) < p_13) == 0xEBB8FA76L);
    return g_34;
}



static int64_t  func_25(uint16_t  p_26, struct S1  p_27, struct S3  p_28, struct S2  p_29)
{ 
    g_2 |= g_32[0].f1;
    return g_32[0].f0;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_32[i].f0, "g_32[i].f0", print_hash_value);
        transparent_crc(g_32[i].f1, "g_32[i].f1", print_hash_value);

    }
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_34.f3.f0, "g_34.f3.f0", print_hash_value);
    transparent_crc(g_34.f3.f1, "g_34.f3.f1", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
