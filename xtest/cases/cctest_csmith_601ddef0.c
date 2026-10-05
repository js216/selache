// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_601ddef0.c --- cctest case csmith_601ddef0 (csmith seed 1612570352)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8c46fec0 */
/* @exp_ticks 0xdeb */
/* @sim_err 4.93 */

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

// Options:   -s 1612570352 -o /tmp/csmith_gen_ul6c7hwh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
   int32_t  f1;
   uint8_t  f2;
   uint32_t  f3;
   const int16_t  f4;
};
#pragma pack(pop)

struct S3 {
   uint8_t  f0;
};

union U4 {
   const int32_t  f0;
   uint8_t  f1;
};


static int32_t g_2 = 6L;
static union U4 g_19[3][5][1] = {{{{-6L}},{{3L}},{{0x18C9A01CL}},{{0L}},{{0x18C9A01CL}}},{{{3L}},{{-6L}},{{3L}},{{0x18C9A01CL}},{{0L}}},{{{0x18C9A01CL}},{{3L}},{{-6L}},{{3L}},{{0x18C9A01CL}}}};
static int64_t g_38 = 0x38CF49CF94A22835LL;
static uint32_t g_39 = 0x865E429BL;
static int32_t g_56 = 1L;
static int16_t g_65[5][2] = {{0xBD99L,0xBD99L},{0xBD99L,0xBD99L},{0xBD99L,0xBD99L},{0xBD99L,0xBD99L},{0xBD99L,0xBD99L}};
static uint16_t g_66 = 0x0311L;
static struct S3 g_71 = {0xEAL};
static struct S1 g_85 = {18446744073709551613UL};
static int32_t g_118 = (-7L);
static uint32_t g_121 = 0xC91578ADL;
static int32_t g_135 = 1L;
static struct S1 g_176 = {0UL};
static uint8_t g_192[3] = {1UL,1UL,1UL};
static int16_t g_228 = 0L;
static uint32_t g_233 = 0x5F61C7C2L;



static const struct S1  func_1(void);
static int32_t  func_6(const int8_t  p_7, const union U4  p_8, int8_t  p_9, uint32_t  p_10, struct S1  p_11);
static union U4  func_13(int64_t  p_14, union U4  p_15);
static struct S3  func_25(int16_t  p_26, int8_t  p_27, int32_t  p_28);




static const struct S1  func_1(void)
{ 
    const uint16_t l_12 = 0xF29AL;
    int32_t l_18 = 0L;
    struct S1 l_22[5][2][3] = {{{{0x295A527720104353LL},{18446744073709551615UL},{18446744073709551611UL}},{{1UL},{0x0336D065835A7AB5LL},{18446744073709551615UL}}},{{{1UL},{6UL},{0x1E183A0997736EAELL}},{{0x295A527720104353LL},{0x3709E8E548E01AFELL},{0x295A527720104353LL}}},{{{0x1E183A0997736EAELL},{6UL},{1UL}},{{18446744073709551615UL},{0x0336D065835A7AB5LL},{1UL}}},{{{1UL},{0x3709E8E548E01AFELL},{6UL}},{{0UL},{0UL},{0x1B0CE7AEBB1BB30BLL}}},{{{1UL},{0x1B0CE7AEBB1BB30BLL},{0x3709E8E548E01AFELL}},{{0x3709E8E548E01AFELL},{0x1B0CE7AEBB1BB30BLL},{1UL}}}};
    int32_t l_180 = (-1L);
    uint32_t l_238 = 1UL;
    int i, j, k;
    for (g_2 = 0; (g_2 == (-6)); g_2 = safe_sub_func_int8_t_s_s(g_2, 3))
    { 
        int32_t l_5 = (-1L);
        int32_t l_194 = 0xDA46FE84L;
        struct S3 l_195[1] = {{7UL}};
        int64_t l_217 = 0x625BB58BC3C5A20ALL;
        uint32_t l_218 = 18446744073709551615UL;
        struct S3 l_224 = {0UL};
        int i;
        if (l_5)
        { 
            uint8_t l_181[4][1];
            int32_t l_187 = 0x29F115A3L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_181[i][j] = 254UL;
            }
            l_180 = func_6(l_12, func_13(((l_18 = ((((safe_mul_func_int16_t_s_s(g_2, g_2)) ^ (-2L)) == 0xB89BDD7770B168F9LL) < 0L)) == 1UL), g_19[0][4][0]), g_19[0][4][0].f1, g_19[0][4][0].f0, l_22[0][1][2]);
            if (((l_181[0][0] | ((g_135 &= (safe_add_func_int32_t_s_s(((0UL != 0x2BF4545E75F00DBDLL) >= ((g_65[4][1] >= g_2) == l_181[1][0])), l_5))) , 0x44EFL)) || l_18))
            { 
                uint64_t l_186 = 9UL;
                int32_t l_193 = 0xAD88BDD4L;
                l_187 = (g_118 |= (l_186 = g_2));
                g_118 &= g_135;
                l_195[0] = func_25((l_5 = (l_186 != (l_193 = (safe_add_func_uint16_t_u_u((g_192[2] &= (((func_25(l_186, g_71.f0, (safe_add_func_uint64_t_u_u(0xA1794BD295D964B4LL, g_66))) , l_187) && g_176.f0) & 0x4CL)), 0xCDDAL))))), g_19[0][4][0].f1, l_194);
            }
            else
            { 
                uint16_t l_216[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_216[i] = 1UL;
                l_216[1] &= ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(252UL, (safe_mul_func_int16_t_s_s((g_65[4][0] = (safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u((safe_div_func_uint32_t_u_u((((((g_65[1][0] & (((safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u((0x1A2FFDF3L | ((l_194 = (g_19[0][4][0].f1 > 0x63CD058DED1CDC8FLL)) , l_187)), g_38)), 0x89L)) <= g_56) && l_18)) , 0xF60FL) != l_187) | 0x27A7L) && 0x2737E1BAL), l_12)))), g_135)) <= (-1L)), 1)), g_192[1]))), g_176.f0)))) || 0x898BL), 2)))) != l_22[0][1][2].f0);
                l_187 = g_118;
                l_218 = (l_181[0][0] >= l_217);
            }
        }
        else
        { 
            int32_t l_227 = 0xBF1E5758L;
            g_228 = (g_118 = (safe_lshift_func_uint16_t_u_u((0x2DL >= ((safe_lshift_func_uint16_t_u_u(((!((((l_224 = g_71) , g_39) , (l_18 = (l_194 |= ((((safe_sub_func_int16_t_s_s(0L, 0x7F93L)) != 0xDE07D20D79F787DALL) != l_227) , g_56)))) || g_39)) , l_180), 15)) >= g_65[3][1])), 13)));
        }
        for (g_71.f0 = 0; (g_71.f0 <= 0); g_71.f0 += 1)
        { 
            int16_t l_232 = 0x75D8L;
            for (g_38 = 0; (g_38 <= 1); g_38 += 1)
            { 
                int32_t l_231 = 5L;
                int i, j;
                l_231 |= (0xDD4E24FCL ^ (g_65[(g_71.f0 + 2)][g_38] >= (safe_mod_func_int8_t_s_s(g_192[0], 1UL))));
                --g_233;
                g_118 = l_194;
            }
            if (g_85.f0)
                continue;
        }
    }
    l_18 = ((((((g_2 && (safe_lshift_func_int8_t_s_s(((l_180 = (l_18 > l_238)) && g_56), 2))) && l_18) < g_19[0][4][0].f0) < l_18) >= l_18) < 0x9F18L);
    return g_85;
}



static int32_t  func_6(const int8_t  p_7, const union U4  p_8, int8_t  p_9, uint32_t  p_10, struct S1  p_11)
{ 
    int64_t l_30[5][2][3];
    int32_t l_109 = 0x0CC679C7L;
    int32_t l_110[4];
    uint8_t l_134[5][1] = {{3UL},{4UL},{3UL},{4UL},{3UL}};
    struct S0 l_149 = {0xA9L,0xB640BF3EL,0L};
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_30[i][j][k] = 0xAA6F576105F61CA7LL;
        }
    }
    for (i = 0; i < 4; i++)
        l_110[i] = (-5L);
    if (((safe_div_func_uint32_t_u_u((((p_7 > ((func_25(g_19[0][4][0].f1, (g_19[1][2][0] , (((!((((0x55833AED5EBAE88BLL > g_19[0][4][0].f0) & l_30[3][0][2]) == p_8.f0) < 0x12L)) >= l_30[1][0][1]) | 0L)), p_8.f1) , l_30[3][0][2]) > 2L)) == 1L) >= g_2), 8L)) , p_11.f0))
    { 
        uint16_t l_108 = 0xA317L;
        int32_t l_119 = 0x175D022AL;
        int32_t l_120 = 0L;
        struct S0 l_150 = {-10L,0x8CA29FBBL,-1L};
        const struct S3 l_167 = {0x69L};
        if ((((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((p_9 = (safe_unary_minus_func_uint8_t_u((l_110[2] = (safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(0x7324L, p_11.f0)), ((g_56 && ((((safe_lshift_func_int16_t_s_s((l_109 &= ((safe_mul_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s(l_108, 0x7DBBC662L)) | 2UL) > 0xD83A0D72L), p_9)) , g_85.f0)), g_85.f0)) > g_39) < 6L) >= l_108)) ^ p_8.f0))))))), 1)), 0x3E1B125E79E523DBLL)) & 18446744073709551615UL) > g_19[0][4][0].f1))
        { 
            int16_t l_115 = 0x4E95L;
            int32_t l_116 = (-1L);
            int32_t l_117 = 9L;
            g_118 = (((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(1L, ((l_110[2] = (g_121++)) & g_19[0][4][0].f0))), g_19[0][4][0].f1)) <= (p_9 = ((g_66 == g_19[0][4][0].f1) && (-4L)))) || l_117);
            if (p_7)
                goto lbl_126;
lbl_126:
            for (l_120 = (-5); (l_120 <= (-4)); ++l_120)
            { 
                l_110[1] &= (-2L);
            }
            l_119 = g_66;
        }
        else
        { 
            int64_t l_145 = 0xD39519D29D4CF236LL;
            union U4 l_148[1] = {{0x7174225EL}};
            int i;
            l_120 = ((safe_add_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s((((safe_add_func_int8_t_s_s(0x0CL, 1L)) || (~(9UL | 255UL))) ^ g_121), 2)) > l_134[2][0]), 18446744073709551610UL)) , g_135);
            l_150 = ((((safe_lshift_func_int16_t_s_s((func_13((safe_mul_func_uint16_t_u_u(0xCD5FL, ((safe_lshift_func_uint16_t_u_u((((+(l_109 = (safe_rshift_func_uint8_t_u_s((g_71.f0 &= (g_38 == ((((l_145 <= (safe_rshift_func_int16_t_s_s((l_30[1][0][2] && l_145), 4))) | p_9) | g_118) ^ p_9))), p_11.f0)))) != p_8.f1) != 0x974F6019L), l_145)) & 0x505FA698E65B9684LL))), l_148[0]) , p_9), g_121)) == g_2) != 8L) , l_149);
        }
        if (p_11.f0)
        { 
            const int64_t l_157 = 0xF8001326FF569DE8LL;
            for (l_108 = (-13); (l_108 >= 56); l_108 = safe_add_func_uint64_t_u_u(l_108, 4))
            { 
                l_150.f2 = ((p_11.f0 < 1L) == ((safe_mod_func_int16_t_s_s((func_25(((safe_div_func_uint32_t_u_u(g_135, g_65[1][0])) != g_38), p_8.f0, g_66) , p_8.f1), l_157)) | 0x9DE1E5EAL));
            }
        }
        else
        { 
            return g_39;
        }
        g_85 = ((!(safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s((g_66 = ((safe_lshift_func_int8_t_s_s(9L, 2)) , ((safe_mul_func_uint16_t_u_u(g_65[1][0], (((l_149.f1 = (l_167 , ((-1L) < l_149.f2))) && g_56) | l_119))) == g_85.f0))), p_8.f1)), g_2))) , g_85);
    }
    else
    { 
        uint8_t l_168 = 0xA2L;
        int32_t l_173 = (-1L);
        --l_168;
        for (p_10 = (-18); (p_10 != 24); p_10++)
        { 
            int64_t l_179 = 0xBE805C0E4766B9EELL;
            l_149.f1 |= l_110[2];
            l_173 = (-1L);
            for (g_85.f0 = (-18); (g_85.f0 == 35); g_85.f0 = safe_add_func_uint64_t_u_u(g_85.f0, 6))
            { 
                g_176 = p_11;
                l_110[2] |= ((func_13(g_2, g_19[0][4][0]) , (safe_mod_func_uint8_t_u_u(4UL, 0x1BL))) < l_179);
            }
        }
        return p_10;
    }
    l_110[3] = 0x3946F77FL;
    return p_9;
}



static union U4  func_13(int64_t  p_14, union U4  p_15)
{ 
    struct S3 l_20[2] = {{0xBFL},{0xBFL}};
    int32_t l_21 = (-6L);
    int i;
    for (p_15.f1 = 0; (p_15.f1 <= 1); p_15.f1 += 1)
    { 
        l_21 = p_15.f1;
    }
    return g_19[1][4][0];
}



static struct S3  func_25(int16_t  p_26, int8_t  p_27, int32_t  p_28)
{ 
    int8_t l_64 = 0x73L;
    int32_t l_83 = 0x02B52C7FL;
    struct S3 l_92 = {0xACL};
    for (p_28 = 0; (p_28 == 2); ++p_28)
    { 
        uint32_t l_37 = 0xE4A9FF1DL;
        struct S3 l_45 = {0x53L};
        int32_t l_55[2][1][4] = {{{0L,0L,0xAC9F79E4L,0L}},{{0L,(-1L),(-1L),0L}}};
        int32_t l_87 = 0x1667F30DL;
        uint64_t l_88 = 18446744073709551607UL;
        int i, j, k;
        if ((((g_38 = ((safe_div_func_uint8_t_u_u(((((g_19[0][4][0].f0 ^ 0xC287L) , (safe_rshift_func_int16_t_s_s((l_37 = g_19[0][4][0].f0), 0))) != p_28) <= p_28), p_28)) == p_27)) > p_27) , 0xF7713567L))
        { 
            ++g_39;
            for (p_27 = 8; (p_27 < 14); ++p_27)
            { 
                int64_t l_44 = 0xB35ED357DCCC76BFLL;
                l_44 = (-4L);
            }
            return l_45;
        }
        else
        { 
            int32_t l_48 = (-1L);
            int32_t l_49[3];
            int i;
            for (i = 0; i < 3; i++)
                l_49[i] = 0xB4BC0730L;
            if ((safe_div_func_int8_t_s_s(((((l_49[0] = ((l_37 == 0x5F08A7CF5EE2CBD0LL) && l_48)) && (safe_div_func_uint64_t_u_u((((0xBBL | 0x79L) >= g_39) < 0xC16B31B79E2962DELL), 0x53F477944D42BE3CLL))) ^ l_48) > p_28), p_27)))
            { 
                int32_t l_52 = 0xEAAC79E0L;
                l_52 ^= (-1L);
            }
            else
            { 
                if (l_37)
                    break;
            }
        }
        if (((g_19[0][4][0].f1 == (0x7BL | ((safe_mul_func_int8_t_s_s((l_55[1][0][2] |= 0L), ((g_56 ^= p_27) || p_28))) && g_39))) & g_19[0][4][0].f1))
        { 
            int64_t l_59 = 1L;
            g_66 = (g_65[1][0] &= (safe_div_func_int16_t_s_s(l_59, (safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((p_28 && (((g_39 |= (p_28 >= l_64)) , g_19[0][4][0].f0) | 0x68EB2A14L)), p_28)), p_26)))));
        }
        else
        { 
            int64_t l_67 = 0x55FA7FFF357798EDLL;
            struct S2 l_68 = {0x1A55L,0x116ABE3FL,0x32L,0x5A173F20L,0x748AL};
            l_67 = p_27;
            l_55[1][0][2] |= ((l_68 , (safe_mod_func_int16_t_s_s(g_38, (p_26 = (g_71 , 0xA2B6L))))) , g_2);
            return l_45;
        }
        if (((((safe_lshift_func_uint16_t_u_u(((((l_37 && ((safe_div_func_uint8_t_u_u((l_55[0][0][0] = (p_28 || (safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((((((l_83 |= l_45.f0) && 0x12L) || g_19[0][4][0].f1) , p_27) & g_66), 2)), l_37)))), p_27)))), l_45.f0)) || l_64)) || p_27) <= 6UL) || g_65[1][0]), l_37)) , 0L) <= 4294967295UL) >= p_28))
        { 
            int8_t l_86 = (-1L);
            for (g_71.f0 = 0; g_71.f0 < 5; g_71.f0 += 1)
            {
                for (g_66 = 0; g_66 < 2; g_66 += 1)
                {
                    g_65[g_71.f0][g_66] = 0x38FAL;
                }
            }
            l_88 |= (l_87 = ((!p_27) && ((((((l_55[0][0][1] = g_65[1][0]) , g_85) , ((l_86 && 1L) > l_83)) ^ g_85.f0) && g_2) >= (-7L))));
        }
        else
        { 
            const struct S0 l_89 = {0xC7L,-5L,0L};
            struct S1 l_90[3] = {{0UL},{0UL},{0UL}};
            struct S3 l_91 = {1UL};
            int i;
            g_85 = (l_89 , l_90[0]);
            return l_91;
        }
    }
    return l_92;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_19[i][j][k].f0, "g_19[i][j][k].f0", print_hash_value);
                transparent_crc(g_19[i][j][k].f1, "g_19[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_65[i][j], "g_65[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_192[i], "g_192[i]", print_hash_value);

    }
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
