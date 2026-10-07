// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ab335538.c --- cctest case csmith_ab335538 (csmith seed 2872268088)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc90ebf52 */
/* @exp_ticks 0xd13 */
/* @sim_err 2637 */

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

// Options:   -s 2872268088 -o /tmp/csmith_gen_8bwt0z0y/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   int16_t  f1;
   const struct S0  f2;
};


static int32_t g_2 = 0x398070ADL;
static int32_t g_5 = 1L;
static int32_t g_8 = 0x24C00011L;
static int32_t g_15 = 0x35C0DE45L;
static int16_t g_31 = 1L;
static uint32_t g_42 = 0UL;
static uint32_t g_61 = 18446744073709551615UL;
static union U1 g_66 = {{0xF7L,0xFBD26DA6L,0x25F89738L}};
static int32_t g_101 = 0x825D0D30L;
static int32_t g_118 = 0x9DFF4590L;
static struct S0 g_165[2] = {{0UL,4294967295UL,1L},{0UL,4294967295UL,1L}};
static uint8_t g_186 = 8UL;
static uint16_t g_223 = 0x32AFL;



static union U1  func_1(void);
static int32_t  func_16(uint32_t  p_17);
static int32_t  func_19(int32_t  p_20, uint32_t  p_21);
static int8_t  func_22(const uint16_t  p_23, uint8_t  p_24, uint8_t  p_25, int16_t  p_26);




static union U1  func_1(void)
{ 
    int64_t l_18[2];
    int32_t l_60[2];
    int64_t l_164 = 0xFD3A0BC11C586F40LL;
    struct S0 l_166 = {246UL,0xB94EFEA9L,0L};
    const struct S0 l_169 = {0x4CL,0x57B7439DL,0xF5B91466L};
    uint32_t l_211[2][4][1] = {{{1UL},{1UL},{1UL},{1UL}},{{1UL},{1UL},{1UL},{1UL}}};
    int64_t l_212 = 0L;
    union U1 l_244 = {{0x46L,0xBE125798L,0x243ED317L}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_18[i] = 0L;
    for (i = 0; i < 2; i++)
        l_60[i] = (-2L);
lbl_127:
    for (g_2 = (-24); (g_2 == 11); ++g_2)
    { 
        uint64_t l_14 = 18446744073709551612UL;
        for (g_5 = 0; (g_5 != (-4)); g_5--)
        { 
            for (g_8 = 0; (g_8 <= (-1)); g_8 = safe_sub_func_int16_t_s_s(g_8, 5))
            { 
                g_15 = (l_14 = ((g_8 , ((((((g_2 , (safe_unary_minus_func_uint32_t_u((safe_sub_func_int8_t_s_s(g_8, (1L <= g_5)))))) || g_8) | 0xBEFCL) & g_5) < 1UL) == g_2)) < 0x856DL));
            }
        }
    }
    if ((func_16(l_18[0]) | (++g_61)))
    { 
        const struct S0 l_77 = {1UL,0UL,0xE0D3BD28L};
        int32_t l_139 = 0xB4E21E3DL;
        uint16_t l_163 = 65535UL;
        for (g_2 = 8; (g_2 <= (-11)); --g_2)
        { 
            return g_66;
        }
        if (l_18[0])
        { 
            int32_t l_80 = 0xA3D91D69L;
            int32_t l_102 = (-2L);
            struct S0 l_113 = {249UL,0x4BFF0AA6L,1L};
            uint32_t l_119 = 18446744073709551615UL;
lbl_103:
            if ((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u((0x2E2EE0BD24A17051LL && ((safe_lshift_func_uint8_t_u_s((!(~((safe_mul_func_int8_t_s_s((l_77 , (((safe_div_func_int32_t_s_s(l_77.f1, (g_66.f0.f1 ^= l_80))) & g_8) < 0xDBC33063L)), 0x6CL)) == 0x9DA0115B503A71B0LL))), l_60[0])) >= g_15)), 9)) & g_15), g_31)))
            { 
                return g_66;
            }
            else
            { 
                const uint8_t l_100 = 254UL;
                g_8 = (safe_add_func_uint32_t_u_u((l_102 &= (safe_div_func_int64_t_s_s((g_101 |= (safe_mod_func_int64_t_s_s(((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_66.f0 , (safe_rshift_func_uint16_t_u_s(g_66.f2.f0, 14))), ((+((((((safe_mod_func_uint64_t_u_u((safe_add_func_int8_t_s_s((g_66.f2 , 0x1AL), l_100)), g_5)) < 0xB282L) == (-1L)) && g_66.f0.f2) < 0x39L) > 0x5FBEL)) >= 9UL))), 7)), g_15)) , 0xA016E9852BC53350LL), l_80))), 0x418113439BF9AB2FLL))), l_80));
                if (g_66.f2.f0)
                    goto lbl_103;
            }
            for (g_66.f0.f2 = 0; (g_66.f0.f2 <= (-30)); g_66.f0.f2 = safe_sub_func_int16_t_s_s(g_66.f0.f2, 2))
            { 
                uint8_t l_106 = 1UL;
                --l_106;
                l_119 = (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(0x6F96L, 11)), ((0L & (l_113 , (g_118 |= (safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((g_66.f0.f1 , g_66.f2) , 0x7054L), g_66.f2.f0)), 1L))))) , 65528UL)));
                g_118 &= (((~(safe_lshift_func_int16_t_s_u((l_106 <= (safe_lshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((-1L), 1UL)), 6))), 14))) || (l_60[0] , 0x56L)) < 1L);
            }
            if (l_80)
                goto lbl_127;
        }
        else
        { 
            uint16_t l_133 = 0x5A79L;
            for (g_66.f1 = 0; (g_66.f1 <= 8); ++g_66.f1)
            { 
                union U1 l_130 = {{0x5BL,4294967288UL,0x37417BD2L}};
                l_60[1] ^= (((l_130 , (safe_mod_func_int16_t_s_s(0x217FL, g_101))) || g_42) == 65535UL);
            }
            if (g_15)
                goto lbl_136;
lbl_136:
            l_133++;
            for (g_15 = 3; (g_15 < (-28)); g_15--)
            { 
                uint16_t l_140 = 65532UL;
                int32_t l_149 = (-10L);
                int32_t l_150 = 0xE6111D55L;
                --l_140;
                l_150 &= ((g_5 | (safe_rshift_func_uint16_t_u_u(8UL, (safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s(((l_60[1] > (l_149 = ((l_139 = g_118) & l_77.f0))) <= l_18[0]), l_133)), g_2))))) | l_77.f0);
                g_8 = (safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(4294967289UL, (safe_mod_func_int16_t_s_s(((!(safe_unary_minus_func_int32_t_s((0x7991L < (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(l_163, 11)), l_164)))))) == g_66.f1), g_2)))), g_61));
            }
        }
        g_66.f0 = g_165[1];
    }
    else
    { 
        int16_t l_187 = 0x786AL;
        int8_t l_227 = 0x62L;
        int8_t l_230 = 0x58L;
        l_166 = l_166;
        if (g_8)
        { 
            uint32_t l_179 = 0x4F81135CL;
            for (l_164 = 0; (l_164 < (-26)); l_164 = safe_sub_func_int16_t_s_s(l_164, 5))
            { 
                uint64_t l_178 = 0x1B04C5D88C539415LL;
                l_166 = l_169;
                g_118 ^= (safe_div_func_uint32_t_u_u(((0x80L < (0x642DL > (((((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(((((safe_add_func_uint8_t_u_u(((g_66.f0.f0 , (l_178 > 0x3FL)) & l_18[0]), g_66.f0.f0)) != 9UL) || 255UL) | g_165[1].f0), 7)), g_66.f2.f2)) == g_66.f0.f1) >= l_179) && g_101) > 0xF1L))) <= l_179), 0x688B2AD5L));
                if (g_165[1].f0)
                    break;
            }
        }
        else
        { 
            int32_t l_188 = (-9L);
            int32_t l_189 = 0x61988898L;
            uint32_t l_190[1];
            int i;
            for (i = 0; i < 1; i++)
                l_190[i] = 0x8A0DB83AL;
lbl_236:
            l_60[0] &= (safe_lshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((l_166.f1 && (g_66.f0.f0 ^= ((0xE7F41821A72EEF0ELL <= (safe_add_func_int8_t_s_s((g_186 = g_2), ((g_165[1].f2 ^= (g_31 >= 251UL)) == 0xD052D8D8L)))) < 0L))), g_61)), g_8));
            --l_190[0];
            if ((safe_lshift_func_uint8_t_u_u((l_166.f0 , (safe_mod_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((g_186 = (safe_add_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((!((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u(0x1735A46787CD55F7LL, (((+g_15) ^ ((-3L) <= l_169.f2)) == l_211[0][2][0]))), l_212)) ^ 1UL)), g_66.f0.f0)) < 0x6C77L), l_189)), (-1L)))), g_8)), g_165[1].f0))), l_211[0][2][0])))
            { 
                const uint64_t l_224 = 0xDF83237CEF4F5830LL;
                const int8_t l_235 = 0x53L;
                l_60[1] = (safe_add_func_uint64_t_u_u(((g_118 ^= g_42) < (((g_165[1].f1--) ^ (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((((safe_rshift_func_int8_t_s_u((g_223 = g_101), 4)) >= l_224) >= (safe_div_func_int16_t_s_s((g_42 ^ l_227), l_224))) & 0xE6L) ^ 0xA0L), 3)), g_101))) <= g_165[1].f2)), 0x6FC68CCC043B8F34LL));
                g_2 = (g_118 &= (g_8 |= (l_166.f2 |= (((safe_div_func_uint8_t_u_u(((l_230 & 254UL) > (safe_mod_func_uint16_t_u_u(((-5L) && (safe_rshift_func_uint16_t_u_u(g_66.f2.f2, l_166.f1))), l_188))), 0x3AL)) , l_235) || 4294967295UL))));
            }
            else
            { 
                if (g_66.f0.f1)
                    goto lbl_236;
                g_118 ^= l_189;
            }
        }
        g_5 ^= (l_169.f1 ^ (safe_mod_func_int16_t_s_s((g_31 ^= (((safe_unary_minus_func_int8_t_s((safe_mul_func_uint8_t_u_u((l_60[1] = g_61), (((safe_mod_func_uint32_t_u_u(g_165[1].f2, (g_66.f0.f2 |= (g_2 <= l_187)))) != g_186) == g_223))))) | 0xA44DA636L) && l_187)), l_230)));
    }
    return l_244;
}



static int32_t  func_16(uint32_t  p_17)
{ 
    uint32_t l_41 = 0xF997EC53L;
    int32_t l_43[4][5][4] = {{{0x192FE2CCL,0x192FE2CCL,0x58D911ACL,0x460DEEA3L},{0x192FE2CCL,1L,0x493A50EBL,0x192FE2CCL},{0x4499C77EL,0x460DEEA3L,0x4499C77EL,0x493A50EBL},{0L,0x460DEEA3L,0x58D911ACL,0x192FE2CCL},{0x460DEEA3L,1L,1L,0x460DEEA3L}},{{0x4499C77EL,0x192FE2CCL,1L,0x493A50EBL},{0x460DEEA3L,0L,0x58D911ACL,0L},{0L,1L,0x4499C77EL,0L},{0x4499C77EL,0L,0x493A50EBL,0x493A50EBL},{0x4499C77EL,0x4499C77EL,0x192FE2CCL,1L}},{{0x4499C77EL,0x58D911ACL,1L,0x4499C77EL},{0xB27067D5L,1L,0xB27067D5L,1L},{0x493A50EBL,1L,0x192FE2CCL,0x4499C77EL},{1L,0x58D911ACL,0x58D911ACL,1L},{0xB27067D5L,0x4499C77EL,0x58D911ACL,1L}},{{1L,0x493A50EBL,0x192FE2CCL,0x493A50EBL},{0x493A50EBL,0x58D911ACL,0xB27067D5L,0x493A50EBL},{0xB27067D5L,0x493A50EBL,1L,1L},{0x4499C77EL,0x4499C77EL,0x192FE2CCL,1L},{0x4499C77EL,0x58D911ACL,1L,0x4499C77EL}}};
    uint16_t l_44 = 1UL;
    int32_t l_59[5];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_59[i] = 0L;
    l_59[4] |= func_19(((g_5 &= (func_22((l_43[2][4][2] = (safe_div_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((((-1L) == (g_31 = 2UL)) , (((safe_mul_func_uint8_t_u_u(((p_17 && ((g_42 = (safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((!((safe_sub_func_int16_t_s_s(((p_17 | p_17) > l_41), g_8)) , l_41)) > p_17), 13)), 0xEC151D1A932DA3BBLL))) && g_31)) >= g_31), 1UL)) >= l_41) > p_17)) < p_17), p_17)), p_17))), l_41, l_44, l_41) == 251UL)) , g_15), l_41);
    return l_44;
}



static int32_t  func_19(int32_t  p_20, uint32_t  p_21)
{ 
    struct S0 l_46[2][2] = {{{0UL,0x264A3A20L,-2L},{0UL,0x264A3A20L,-2L}},{{0UL,0x264A3A20L,-2L},{0UL,0x264A3A20L,-2L}}};
    union U1 l_51 = {{255UL,3UL,7L}};
    uint16_t l_52 = 1UL;
    int32_t l_53 = 0xDB59FB14L;
    int16_t l_54 = (-1L);
    int32_t l_55 = (-8L);
    uint64_t l_56 = 18446744073709551615UL;
    int i, j;
    g_5 = p_21;
    l_53 &= ((l_46[0][0] , ((((safe_mul_func_int8_t_s_s(((l_46[0][0].f2 & ((safe_add_func_uint64_t_u_u((l_51 , 0x6DF497A847E08A84LL), 0x00286F3A6950E6E2LL)) <= (-1L))) ^ p_21), l_52)) || l_51.f2.f1) || g_5) < g_2)) , (-7L));
    l_56--;
    return l_55;
}



static int8_t  func_22(const uint16_t  p_23, uint8_t  p_24, uint8_t  p_25, int16_t  p_26)
{ 
    uint8_t l_45 = 0x24L;
    g_2 = g_15;
    return l_45;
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
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_66.f0.f0, "g_66.f0.f0", print_hash_value);
    transparent_crc(g_66.f0.f1, "g_66.f0.f1", print_hash_value);
    transparent_crc(g_66.f0.f2, "g_66.f0.f2", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2.f0, "g_66.f2.f0", print_hash_value);
    transparent_crc(g_66.f2.f1, "g_66.f2.f1", print_hash_value);
    transparent_crc(g_66.f2.f2, "g_66.f2.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_165[i].f0, "g_165[i].f0", print_hash_value);
        transparent_crc(g_165[i].f1, "g_165[i].f1", print_hash_value);
        transparent_crc(g_165[i].f2, "g_165[i].f2", print_hash_value);

    }
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
