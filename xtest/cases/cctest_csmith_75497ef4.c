// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_75497ef4.c --- cctest case csmith_75497ef4 (csmith seed 1967750900)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9f5eaa3 */
/* @exp_ticks 0xdec */
/* @sim_err 4.94 */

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

// Options:   -s 1967750900 -o /tmp/csmith_gen_y9b_kvo3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
};

union U2 {
   int16_t  f0;
};


static int32_t g_4 = (-2L);
static union U1 g_5 = {{0xD3C891C5L}};
static uint32_t g_25 = 0UL;
static struct S0 g_30 = {4UL};
static uint8_t g_32 = 0x66L;
static uint8_t g_33[2][1] = {{0xB9L},{0xB9L}};
static union U2 g_38 = {0x3771L};
static int64_t g_41 = 0x28F0FC5A51F3E63DLL;
static uint16_t g_47[5][1][2] = {{{0xD4EDL,0xD4EDL}},{{0xD4EDL,0xD4EDL}},{{0xD4EDL,0xD4EDL}},{{0xD4EDL,0xD4EDL}},{{0xD4EDL,0xD4EDL}}};
static int8_t g_48 = 0x6EL;
static int32_t g_49[2][2] = {{0L,0L},{0L,0L}};
static uint64_t g_84[3] = {18446744073709551609UL,18446744073709551609UL,18446744073709551609UL};
static int32_t g_107[5][3][1] = {{{(-9L)},{(-9L)},{5L}},{{(-9L)},{(-9L)},{5L}},{{(-9L)},{(-9L)},{5L}},{{(-9L)},{(-9L)},{5L}},{{(-9L)},{(-9L)},{5L}}};
static uint16_t g_110 = 1UL;



static uint32_t  func_1(void);
static uint8_t  func_6(int64_t  p_7, uint32_t  p_8);
static uint8_t  func_10(uint32_t  p_11, const uint8_t  p_12);
static int32_t  func_13(union U1  p_14, const int8_t  p_15, uint32_t  p_16);




static uint32_t  func_1(void)
{ 
    int32_t l_9 = 0L;
    uint64_t l_50 = 0x8BAB22BEB855BD1BLL;
    l_9 = (safe_rshift_func_int16_t_s_s(g_4, ((g_5 , func_6(l_9, (func_10((l_9 >= 1UL), g_5.f0.f0) , l_50))) < 0xF1L)));
    return l_9;
}



static uint8_t  func_6(int64_t  p_7, uint32_t  p_8)
{ 
    struct S0 l_51[1] = {{4294967295UL}};
    int32_t l_60 = (-7L);
    int32_t l_61 = 1L;
    union U1 l_73 = {{0x8F5970FBL}};
    const uint32_t l_116[2] = {18446744073709551615UL,18446744073709551615UL};
    int i;
    g_49[1][1] = 1L;
    l_61 &= (l_51[0] , ((((safe_sub_func_int8_t_s_s(0x88L, ((((--g_47[1][0][1]) >= ((((safe_mod_func_uint32_t_u_u(l_51[0].f0, (((((safe_mul_func_int8_t_s_s(((l_60 = p_7) , l_60), 0x00L)) >= 0x7BL) | 0xA95EL) == g_33[0][0]) | g_48))) ^ p_7) , p_7) , p_7)) & g_41) & 0x386FL))) ^ l_51[0].f0) <= 0x10L) < 0x96D0L));
    for (g_48 = 0; (g_48 <= 0); g_48 += 1)
    { 
        int16_t l_71 = 0x9136L;
        int32_t l_72[2][3] = {{(-1L),(-1L),2L},{(-1L),(-1L),2L}};
        uint16_t l_117 = 65533UL;
        int i, j;
        l_72[0][0] &= ((p_7 = (safe_sub_func_int64_t_s_s((p_8 || (!(safe_add_func_int32_t_s_s(l_51[0].f0, (g_5.f0.f0 , ((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_s(255UL, 1)) , 7UL), l_71)) || 0L)))))), g_30.f0))) < g_33[0][0]);
        if ((((l_73 , ((0x86FCCF6B01AB1936LL < g_49[1][0]) ^ ((((g_49[0][1] > g_5.f0.f0) >= (-1L)) <= g_30.f0) && 1UL))) && l_72[1][1]) & p_7))
        { 
            if (l_60)
                break;
        }
        else
        { 
            uint64_t l_81 = 0x9EEE8C1B3C7CD66DLL;
            int32_t l_109 = 0xB997ADCAL;
            if ((l_73 , 0L))
            { 
                int8_t l_78 = 0x57L;
                g_49[1][0] = (l_61 = ((safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(p_7, ((((l_78 != (l_51[0].f0 != (safe_sub_func_uint64_t_u_u((g_41 >= g_47[1][0][1]), g_33[0][0])))) > 0L) || g_25) , g_5.f0.f0))), p_8)) ^ 252UL));
            }
            else
            { 
                int16_t l_108 = 0x5D68L;
                l_109 = ((((((++l_81) | (g_84[2] , (safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(((((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s(((safe_add_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((((-2L) | ((((++g_33[0][0]) | g_84[2]) , ((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((l_51[0].f0 , 0x015DFAB5L), g_47[3][0][0])), p_8)), g_33[1][0])) < g_107[0][1][0])) || l_72[1][1])) , 0L), 65535UL)) > 0xC6BEL), (-1L))) | 0x6CA1BE135CA447F7LL), p_8)), 0xBB08L)) ^ l_61) && 0xED54L) == l_61), 5)) <= g_49[0][1]) <= p_8), 0xD3L)), l_72[1][0])))) && l_108) >= g_41) <= 65535UL) && 0L);
            }
        }
        for (g_38.f0 = 0; (g_38.f0 <= 0); g_38.f0 += 1)
        { 
            int32_t l_113 = 0L;
            struct S0 l_114 = {0xB4F01B87L};
            uint16_t l_115 = 0x7B20L;
            l_72[0][0] = (((g_110 = 6L) > (safe_lshift_func_int16_t_s_s(l_113, 7))) < ((l_114 , (((((l_113 & g_49[1][0]) && 0xAC551041L) , g_38.f0) | l_114.f0) && l_115)) <= l_116[0]));
            l_117 = l_71;
            for (p_8 = 0; (p_8 <= 0); p_8 += 1)
            { 
                int32_t l_134 = 0xF1EAABBEL;
                int i, j, k;
                l_134 = ((safe_unary_minus_func_int64_t_s((0L | (!g_47[(g_38.f0 + 1)][g_48][(g_38.f0 + 1)])))) , (safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((l_61 = g_47[(g_38.f0 + 1)][g_48][(g_38.f0 + 1)]), ((safe_rshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(p_7, l_72[0][0])), p_7)), 5)) && 0x4B621E9FL))), 4)), l_115)));
                return g_107[2][1][0];
            }
        }
    }
    return g_5.f0.f0;
}



static uint8_t  func_10(uint32_t  p_11, const uint8_t  p_12)
{ 
    int32_t l_17 = 0x9598AAF0L;
    int32_t l_22[1];
    int32_t l_26 = 0x7D6C5051L;
    int32_t l_27 = 1L;
    int32_t l_28 = 0x620A3418L;
    int i;
    for (i = 0; i < 1; i++)
        l_22[i] = 0xE7C14AB6L;
    g_49[1][0] = func_13(g_5, (((l_17 ^= p_12) >= (((((safe_div_func_int32_t_s_s((((l_27 = ((safe_mod_func_uint16_t_u_u((l_22[0] = 0UL), (safe_sub_func_uint16_t_u_u(((((((l_26 ^= ((g_25 ^= 65532UL) & p_11)) <= p_11) & g_5.f0.f0) || g_25) , 18446744073709551607UL) , 0UL), 1L)))) > p_11)) < g_5.f0.f0) <= 0x7C91L), g_4)) >= 8L) | p_12) <= 0x0E352601C8D535DDLL) <= p_12)) == l_28), g_4);
    return g_49[1][0];
}



static int32_t  func_13(union U1  p_14, const int8_t  p_15, uint32_t  p_16)
{ 
    struct S0 l_29 = {0xD12F8BA7L};
    int16_t l_31[1][3][2];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
                l_31[i][j][k] = 1L;
        }
    }
    l_29 = g_5.f0;
    g_30 = p_14.f0;
    for (p_16 = 0; (p_16 <= 0); p_16 += 1)
    { 
        int32_t l_46[1][3][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_46[i][j][k] = (-1L);
            }
        }
        for (g_30.f0 = 0; (g_30.f0 <= 0); g_30.f0 += 1)
        { 
            uint16_t l_36 = 0x2DB6L;
            g_32 |= (0xD497C242EA6AE202LL <= g_25);
            --g_33[0][0];
            if (l_36)
                continue;
            for (l_29.f0 = 0; (l_29.f0 <= 0); l_29.f0 += 1)
            { 
                struct S0 l_37 = {0xBE49C906L};
                int i, j, k;
                l_37 = g_30;
                g_41 = ((g_38 , (p_14 , (0xB224L <= (safe_div_func_uint64_t_u_u(0x76FEF6F1AC28C4F4LL, 0xA6825D8284A8988ELL))))) > l_31[p_16][g_30.f0][g_30.f0]);
                return l_31[p_16][(p_16 + 1)][(p_16 + 1)];
            }
        }
        for (g_30.f0 = 0; (g_30.f0 <= 0); g_30.f0 += 1)
        { 
            int64_t l_44 = 8L;
            int32_t l_45 = 0x5F075F97L;
            l_45 = (0L >= (((safe_div_func_int8_t_s_s(g_38.f0, p_15)) == (((l_44 < p_15) | g_25) , 255UL)) <= l_29.f0));
            return g_41;
        }
        for (g_32 = 0; (g_32 <= 0); g_32 += 1)
        { 
            g_47[1][0][1] = (0x1F882D77L >= l_46[0][0][0]);
            for (g_25 = 0; (g_25 <= 0); g_25 += 1)
            { 
                int i, j, k;
                g_48 ^= (l_31[g_25][(p_16 + 1)][p_16] & p_14.f0.f0);
            }
        }
    }
    return p_15;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5.f0.f0, "g_5.f0.f0", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_33[i][j], "g_33[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_47[i][j][k], "g_47[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_49[i][j], "g_49[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_107[i][j][k], "g_107[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
