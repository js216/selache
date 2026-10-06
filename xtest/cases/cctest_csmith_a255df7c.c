// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a255df7c.c --- cctest case csmith_a255df7c (csmith seed 2723536764)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb338f55f */
/* @exp_ticks 0xd73 */
/* @sim_err 9.70 */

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

// Options:   -s 2723536764 -o /tmp/csmith_gen_qj8p62jf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
};

union U2 {
   uint64_t  f0;
};


static int64_t g_2 = (-2L);
static struct S0 g_34 = {6L};
static const union U2 g_38 = {8UL};
static int64_t g_41 = 3L;
static int64_t g_59 = 0x6C8ECDCC21D2CF1ALL;
static uint64_t g_61 = 18446744073709551615UL;
static int64_t g_83 = 0xAD3C07AF8E1F03B4LL;
static uint64_t g_93 = 0x3C549E5CE90A8693LL;
static uint32_t g_101 = 0x08B432A0L;
static int64_t g_119 = 0xF121BC9A48E5C974LL;
static int8_t g_120 = 0x91L;
static uint16_t g_122 = 65532UL;
static union U1 g_126 = {0L};
static uint8_t g_140 = 0xD0L;
static int32_t g_141 = 0L;
static uint32_t g_149 = 0x1B73CF63L;
static int8_t g_153[2][3] = {{(-6L),9L,(-6L)},{(-6L),9L,(-6L)}};
static int16_t g_156 = 0x6205L;
static uint32_t g_157 = 0x8BB19F01L;
static int64_t g_173[3][1][3] = {{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}}};
static int8_t g_187[3] = {0L,0L,0L};



static int64_t  func_1(void);
static int8_t  func_10(union U1  p_11);
static union U1  func_12(int16_t  p_13, struct S0  p_14);
static int32_t  func_16(int64_t  p_17, const struct S0  p_18, uint64_t  p_19, int32_t  p_20, int64_t  p_21);




static int64_t  func_1(void)
{ 
    uint8_t l_3 = 246UL;
    int16_t l_150[1];
    int32_t l_155 = 0xE5FB7900L;
    uint8_t l_172 = 0UL;
    struct S0 l_184 = {0xEDL};
    int i;
    for (i = 0; i < 1; i++)
        l_150[i] = 9L;
    if (g_2)
    { 
        struct S0 l_15 = {5L};
        uint8_t l_146 = 0UL;
        int32_t l_147 = 0x2289B710L;
        int32_t l_151 = 0x2A699B7DL;
        const uint16_t l_163 = 0xA2B2L;
        if (((l_3 < (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((1L || g_2), (safe_mod_func_uint8_t_u_u((func_10((g_126 = func_12(l_3, l_15))) > l_15.f0), l_3)))), l_15.f0))) & l_15.f0))
        { 
            uint16_t l_148 = 65529UL;
            g_149 = ((g_126.f0 |= (((safe_add_func_int8_t_s_s(g_101, (g_38.f0 | ((safe_mul_func_int8_t_s_s((g_34 , (((((l_3 > l_146) ^ l_15.f0) == (-2L)) , l_147) , l_3)), l_147)) < 0L)))) != l_148) < l_146)) != g_140);
            for (l_146 = 0; (l_146 <= 0); l_146 += 1)
            { 
                int i;
                return l_150[l_146];
            }
        }
        else
        { 
            int32_t l_152 = 1L;
            int32_t l_154[4][3][2] = {{{1L,0xB958418DL},{0xB958418DL,1L},{0xB958418DL,0xB958418DL}},{{1L,0xB958418DL},{0xB958418DL,1L},{0xB958418DL,0xB958418DL}},{{1L,0xB958418DL},{0xB958418DL,1L},{0xB958418DL,0xB958418DL}},{{1L,0xB958418DL},{0xB958418DL,1L},{0xB958418DL,0xB958418DL}}};
            union U2 l_162 = {0x00A2DC1931FA8CC7LL};
            int i, j, k;
            ++g_157;
            l_154[2][1][1] ^= (safe_add_func_uint16_t_u_u((((l_162 , l_15.f0) , (g_149 > (((g_126 , 0x7BL) == g_61) || 0L))) || g_149), 0xEB66L));
        }
        l_147 = (g_173[1][0][1] = (((l_151 ^= l_155) | l_163) , (safe_add_func_int64_t_s_s((((safe_mod_func_int8_t_s_s((((0x24L | (safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint64_t_u_u(l_172, 0x68DC4A0E6F0F138FLL)) , g_153[0][2]), l_146))) == 7L) >= (-3L)), l_151)) ^ l_155) & 0L), (-6L)))));
    }
    else
    { 
        uint8_t l_186 = 0xB9L;
        int32_t l_188[4][2];
        union U2 l_189[3][3] = {{{9UL},{9UL},{9UL}},{{1UL},{2UL},{1UL}},{{9UL},{9UL},{9UL}}};
        int32_t l_190 = 0x90BE2FE8L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_188[i][j] = 1L;
        }
lbl_205:
        for (g_157 = 13; (g_157 >= 24); g_157 = safe_add_func_int64_t_s_s(g_157, 5))
        { 
            int32_t l_185 = 0L;
            for (g_141 = 0; (g_141 < 10); g_141++)
            { 
                uint8_t l_191 = 0xFFL;
                l_190 = (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(0xE50127869117D6C0LL, (((l_184 , 0x0CL) | (((l_188[2][1] = (g_187[1] &= ((((l_185 = 6L) , g_141) < g_41) , l_186))) , l_189[1][1]) , g_83)) || g_41))), g_38.f0)), g_93));
                l_191 |= g_173[1][0][1];
            }
        }
        for (g_119 = 7; (g_119 > (-6)); --g_119)
        { 
            int16_t l_201 = (-4L);
            int32_t l_202[3];
            int i;
            for (i = 0; i < 3; i++)
                l_202[i] = 0L;
            l_202[0] = (safe_mod_func_uint32_t_u_u((~g_83), ((((safe_lshift_func_uint16_t_u_s((g_38 , ((safe_mul_func_int8_t_s_s((g_187[1] = (l_201 >= 1UL)), g_173[1][0][1])) != 7L)), 15)) | 0UL) <= 4294967295UL) , l_201)));
            for (g_59 = 6; (g_59 != (-25)); g_59 = safe_sub_func_int32_t_s_s(g_59, 1))
            { 
                if (g_38.f0)
                    goto lbl_205;
            }
        }
    }
    return l_3;
}



static int8_t  func_10(union U1  p_11)
{ 
    const int16_t l_129[3][2] = {{0xEBD0L,0x0DF6L},{0x0DF6L,0xEBD0L},{0x0DF6L,0x0DF6L}};
    int32_t l_139 = 1L;
    int i, j;
    g_140 = ((p_11.f0 <= (safe_add_func_int8_t_s_s(((l_129[2][0] != (safe_div_func_uint64_t_u_u(((+(safe_lshift_func_uint8_t_u_u((~((l_139 &= (+(l_129[0][0] == ((((safe_mul_func_int8_t_s_s((p_11.f0 | p_11.f0), p_11.f0)) , p_11.f0) , 0UL) >= l_129[2][0])))) == 0x79L)), g_93))) , 0x01E2AC5FADB94C90LL), l_129[1][0]))) , p_11.f0), l_129[2][0]))) , p_11.f0);
    g_141 = 0L;
    return g_119;
}



static union U1  func_12(int16_t  p_13, struct S0  p_14)
{ 
    const int8_t l_24 = 0xD8L;
    int32_t l_25 = 0xD228D5FEL;
    int32_t l_64 = 0L;
    int32_t l_90 = 4L;
    union U1 l_125 = {0L};
lbl_102:
    l_64 = func_16(p_14.f0, p_14, g_2, (l_25 = ((safe_mul_func_uint16_t_u_u((g_2 && 0xE71B35D56974EDF0LL), l_24)) > g_2)), p_13);
    if ((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((g_2 != (((g_61 == ((g_34.f0 || 0x10AA4AECL) || l_64)) != 0x37A0L) != g_41)) <= 0x08C9L), l_25)), g_59)))
    { 
        int32_t l_69[5][4][3] = {{{0L,6L,0x78915CEDL},{4L,(-4L),0x9375E773L},{0xDFB9DB65L,0x78915CEDL,7L},{4L,0L,0x1526695BL}},{{0L,0xA92ED160L,0xA92ED160L},{0x5F31FD02L,0x9375E773L,0xA92ED160L},{1L,0xDFB9DB65L,0x1526695BL},{0x66052DBCL,1L,7L}},{{0x0293E9FCL,0xF73E8932L,0x9375E773L},{0xF83943CDL,1L,0x78915CEDL},{(-4L),0xDFB9DB65L,0L},{0x9375E773L,0x9375E773L,1L}},{{0x9375E773L,0xA92ED160L,0xF83943CDL},{(-4L),0L,0x61BBCB56L},{0xF83943CDL,0x78915CEDL,(-4L)},{0x0293E9FCL,(-4L),0x61BBCB56L}},{{0x66052DBCL,6L,0xF83943CDL},{1L,4L,1L},{0x5F31FD02L,4L,0L},{0L,6L,0x78915CEDL}}};
        int i, j, k;
        for (g_41 = 0; (g_41 <= 2); g_41 += 1)
        { 
            const uint64_t l_81 = 0xBB849B7D65D205C6LL;
            int32_t l_82 = 0L;
            int32_t l_84 = 0L;
            g_83 = (((((safe_mod_func_int8_t_s_s(((l_82 = (((((!(((((safe_div_func_uint32_t_u_u(((-6L) > ((safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((0xBBL ^ l_64), (~(g_2 >= g_61)))) != l_81) <= p_14.f0) | p_14.f0), 2)))) & l_69[1][0][2])), 4294967295UL)) < (-3L)) || g_61) , 0x852A3B4AL) > p_14.f0)) || l_24) >= l_25) || p_13) <= l_64)) ^ l_81), g_2)) != l_69[4][2][1]) , g_41) <= p_14.f0) == g_59);
            if (p_13)
                continue;
            if (l_82)
                break;
            for (l_82 = 0; (l_82 <= 2); l_82 += 1)
            { 
                l_84 &= p_13;
            }
        }
    }
    else
    { 
        int32_t l_89 = 0xA3003AF4L;
        const struct S0 l_96[2] = {{0x9FL},{0x9FL}};
        int32_t l_121 = 0xEF991E51L;
        int i;
        for (g_59 = 0; (g_59 <= 2); g_59 = safe_add_func_uint32_t_u_u(g_59, 5))
        { 
            int64_t l_91[3];
            int32_t l_92 = 3L;
            int i;
            for (i = 0; i < 3; i++)
                l_91[i] = 0x45A4F9042C8AC772LL;
            if (((safe_mod_func_int16_t_s_s((((((g_93++) != (g_83 , g_41)) <= ((l_96[1] , ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_89 ^ g_59), 14)), p_14.f0)) ^ p_14.f0)) , g_2)) || 0xE7A549A7L) , l_91[2]), g_59)) , 0x91E7325CL))
            { 
                g_101 &= (-1L);
                if (g_93)
                    goto lbl_102;
                l_64 = (safe_lshift_func_int16_t_s_s(((((((-1L) & (safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((g_119 = (safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((l_89 = (safe_sub_func_int16_t_s_s((-1L), ((g_83 >= (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(p_14.f0, 5)) | p_14.f0), p_13))) | 6L)))) , p_14.f0), 13)), p_14.f0))), g_101)), (-10L)))) < 65534UL) != 3UL) , 0x63L) , 0x393FL), l_24));
            }
            else
            { 
                g_122++;
                if (p_13)
                    goto lbl_102;
                if (p_14.f0)
                    continue;
            }
        }
    }
    return l_125;
}



static int32_t  func_16(int64_t  p_17, const struct S0  p_18, uint64_t  p_19, int32_t  p_20, int64_t  p_21)
{ 
    int16_t l_26[2];
    int32_t l_60 = 1L;
    int i;
    for (i = 0; i < 2; i++)
        l_26[i] = 0x058EL;
    for (p_21 = 1; (p_21 >= 0); p_21 -= 1)
    { 
        uint16_t l_31 = 0x617CL;
        int32_t l_42 = (-1L);
        if ((+(!(0x5169FF4CL >= (safe_div_func_uint32_t_u_u((l_26[1] != 0xAE857B1A09495116LL), l_31))))))
        { 
            int64_t l_35 = 0L;
            int32_t l_36 = 0L;
            l_36 |= (safe_rshift_func_int16_t_s_u((((((g_34 , l_31) >= g_2) >= 0UL) > l_31) | l_35), 5));
        }
        else
        { 
            uint64_t l_51[5][4] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
            int32_t l_58 = 0x385637EAL;
            int i, j;
            l_42 = (g_41 = (~(g_38 , (safe_rshift_func_uint16_t_u_u(65535UL, 4)))));
            if (p_20)
                break;
            g_59 = ((((safe_lshift_func_int16_t_s_u((((safe_sub_func_uint64_t_u_u(p_20, (safe_lshift_func_int16_t_s_u(((((safe_mul_func_int8_t_s_s((l_51[3][0] = g_38.f0), (safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((p_20 != (safe_mod_func_int8_t_s_s(l_42, 246UL))), g_41)), g_34.f0)))) == g_34.f0) && g_41) != 0x3A1BBDB8L), g_2)))) & g_34.f0) | g_34.f0), 8)) , p_19) > p_21) <= l_58);
        }
    }
    --g_61;
    return p_21;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_153[i][j], "g_153[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_173[i][j][k], "g_173[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_187[i], "g_187[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
