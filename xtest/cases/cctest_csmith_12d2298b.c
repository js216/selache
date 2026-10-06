// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_12d2298b.c --- cctest case csmith_12d2298b (csmith seed 315763083)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x641bb6b4 */
/* @exp_ticks 0xae5 */
/* @sim_err 10.93 */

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

// Options:   -s 315763083 -o /tmp/csmith_gen_q1sydemh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int8_t  f1;
   const uint32_t  f2;
   int32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U3 {
   int64_t  f0;
   int32_t  f1;
   int16_t  f2;
};


static uint32_t g_7 = 0UL;
static int32_t g_8[3] = {0L,0L,0L};
static uint32_t g_28 = 8UL;
static int32_t g_29 = 0L;
static uint8_t g_49 = 0x09L;
static union U3 g_52 = {0xEE57CEC448071C33LL};
static struct S1 g_53 = {-1L,1UL};
static struct S0 g_59 = {0xA7991AD4L,-1L,1UL,0x4BF7A6C6L,0x06A4789C297E1152LL};
static int8_t g_134 = 0L;



static int64_t  func_1(void);
static uint32_t  func_3(int32_t  p_4);
static uint32_t  func_10(struct S1  p_11, int64_t  p_12, int16_t  p_13, uint32_t  p_14);
static union U3  func_15(int8_t  p_16, uint32_t  p_17);




static int64_t  func_1(void)
{ 
    int64_t l_2[3][5] = {{0x81A7ECC2443AC46DLL,0xDFBD6C3F0BC5021CLL,0x81A7ECC2443AC46DLL,0x81A7ECC2443AC46DLL,0xDFBD6C3F0BC5021CLL},{0xDFBD6C3F0BC5021CLL,0x81A7ECC2443AC46DLL,0x81A7ECC2443AC46DLL,0xDFBD6C3F0BC5021CLL,0x81A7ECC2443AC46DLL},{0xDFBD6C3F0BC5021CLL,0xDFBD6C3F0BC5021CLL,(-9L),0xDFBD6C3F0BC5021CLL,0xDFBD6C3F0BC5021CLL}};
    int32_t l_9[4][3][4] = {{{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)}},{{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)}},{{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)}},{{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)},{(-1L),(-1L),(-5L),(-5L)}}};
    uint64_t l_133 = 18446744073709551615UL;
    int i, j, k;
    if ((l_2[1][4] > func_3(((safe_add_func_int32_t_s_s((g_7 &= 0x7B7F609BL), ((l_9[3][0][3] = g_8[0]) & func_10((func_15((safe_unary_minus_func_int64_t_s((g_28 = (safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s(g_8[1])), 0x65F5C9B8L)), l_2[2][0])), l_2[1][4])), g_8[0]))))), l_2[1][4]) , g_53), g_8[0], l_2[1][4], g_52.f2)))) >= g_52.f1))))
    { 
        uint16_t l_120 = 0x9152L;
        return l_120;
    }
    else
    { 
        uint32_t l_121[2];
        int32_t l_122 = 0L;
        int i;
        for (i = 0; i < 2; i++)
            l_121[i] = 0UL;
        g_8[1] = ((l_122 = (l_9[0][0][1] , ((-2L) & (g_53.f0 == l_121[0])))) & 5L);
        l_122 = (safe_sub_func_uint64_t_u_u((l_9[3][0][3] <= (safe_sub_func_int64_t_s_s((g_134 &= (g_59.f0 ^ (((safe_lshift_func_int8_t_s_u((g_53 , ((((safe_mod_func_int8_t_s_s(1L, l_133)) , g_59.f4) > l_121[1]) == 0x50L)), g_52.f1)) > l_121[0]) <= g_29))), l_2[0][2]))), l_121[1]));
    }
    return l_9[3][0][3];
}



static uint32_t  func_3(int32_t  p_4)
{ 
    int16_t l_58 = 0x792FL;
    int32_t l_77 = 0xEA925521L;
    uint16_t l_78[2];
    int32_t l_104 = 0xBB19D543L;
    int32_t l_105 = 0x216E3A47L;
    struct S1 l_119 = {0L,0x5DB32916L};
    int i;
    for (i = 0; i < 2; i++)
        l_78[i] = 65535UL;
    if (((g_53.f1 >= ((((safe_rshift_func_uint8_t_u_u((((g_52.f1 = l_58) < ((g_59 , 1UL) | 1UL)) < g_59.f3), 3)) || 6UL) ^ p_4) || g_8[2])) == 0x9127F4FEL))
    { 
        uint32_t l_68 = 0x9581CA57L;
        int32_t l_76 = 1L;
        g_29 = (safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u(((((g_59.f1 >= (safe_sub_func_int16_t_s_s((((l_68 && ((l_77 = ((safe_div_func_uint64_t_u_u(l_58, (safe_unary_minus_func_int8_t_s(((g_7 = (l_76 = (safe_sub_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_u((0x70L && 1UL), l_68)) && g_8[0]) , l_68), 255UL)))) , p_4))))) , 248UL)) || 0x81L)) || (-2L)) <= l_78[0]), g_49))) && g_8[0]) != l_58) <= g_59.f2), 6)), l_78[0])), g_28));
    }
    else
    { 
        uint64_t l_90 = 1UL;
        uint8_t l_94[1][2][4] = {{{0x74L,0x74L,0x74L,0x74L},{0x74L,0x74L,0x74L,0x74L}}};
        int32_t l_101[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_101[i] = 0x710A75E5L;
        for (p_4 = 0; (p_4 == 23); p_4 = safe_add_func_uint64_t_u_u(p_4, 4))
        { 
            const struct S1 l_89 = {-1L,9UL};
            for (g_53.f0 = (-17); (g_53.f0 <= 7); ++g_53.f0)
            { 
                if (p_4)
                    break;
                l_77 ^= (safe_mul_func_uint16_t_u_u(65535UL, (safe_mod_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((0UL >= (l_89 , g_8[0])), 0x95L)) > g_59.f0), 0xBE0EL))));
                l_90 = g_53.f0;
            }
        }
        for (g_59.f3 = 0; (g_59.f3 >= (-2)); g_59.f3 = safe_sub_func_uint32_t_u_u(g_59.f3, 2))
        { 
            l_101[0] = ((+p_4) > ((g_59.f4 = (l_94[0][1][1]--)) & (safe_mul_func_uint16_t_u_u(g_8[0], ((safe_rshift_func_int16_t_s_s((p_4 > 0x66L), 0)) && 0x5D3FL)))));
        }
        return l_58;
    }
    if (p_4)
    { 
        const uint16_t l_102 = 0x8547L;
        int32_t l_103[2];
        uint16_t l_106 = 65529UL;
        int i;
        for (i = 0; i < 2; i++)
            l_103[i] = 0L;
        g_8[0] = ((g_49 = ((((((g_59.f3 | (((l_102 != 0L) || 0x15L) && l_102)) , 18446744073709551615UL) != g_59.f4) , g_59.f2) , 0UL) > 0UL)) , l_78[1]);
        ++l_106;
        g_29 &= (l_103[1] &= (g_7 & g_59.f3));
    }
    else
    { 
        int16_t l_112 = 0L;
        for (g_59.f3 = 10; (g_59.f3 < (-9)); g_59.f3--)
        { 
            l_105 = g_7;
        }
        if ((safe_unary_minus_func_int32_t_s(l_112)))
        { 
            for (l_77 = 0; (l_77 == 26); l_77 = safe_add_func_uint8_t_u_u(l_77, 3))
            { 
                return p_4;
            }
            for (p_4 = 0; (p_4 != (-6)); p_4 = safe_sub_func_int32_t_s_s(p_4, 6))
            { 
                g_8[0] = p_4;
            }
            g_8[1] = l_112;
        }
        else
        { 
            for (g_52.f0 = 0; (g_52.f0 < 24); g_52.f0++)
            { 
                return p_4;
            }
        }
    }
    l_119 = g_53;
    return g_59.f2;
}



static uint32_t  func_10(struct S1  p_11, int64_t  p_12, int16_t  p_13, uint32_t  p_14)
{ 
    int8_t l_54 = (-1L);
    int8_t l_55 = 0x26L;
    l_55 = l_54;
    return g_8[1];
}



static union U3  func_15(int8_t  p_16, uint32_t  p_17)
{ 
    uint16_t l_40[2];
    int16_t l_50 = 0x961FL;
    int32_t l_51 = 0L;
    int i;
    for (i = 0; i < 2; i++)
        l_40[i] = 5UL;
    g_29 ^= (-1L);
    l_51 |= ((((((((((g_28 <= ((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((((safe_sub_func_int64_t_s_s(l_40[0], (((safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((g_49 ^= (safe_sub_func_int64_t_s_s(l_40[0], (safe_sub_func_uint8_t_u_u((((((g_29 ^ p_17) | p_16) && 0x7CL) & 0xE768L) == 0x0D22L), l_40[0]))))), 0x6EAF0AB59A67E99ELL)), p_17)) || g_8[0]) | p_17))) == g_29) & 4294967288UL), p_16)) != l_50), l_50)) == l_40[0]), g_29)), g_29)) < l_40[0])) ^ g_8[0]) != 4294967287UL) > g_28) , 1UL) && 0xB61F2865603B64E3LL) , l_40[0]) ^ g_8[1]) == l_50) , g_49);
    return g_52;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_52.f1, "g_52.f1", print_hash_value);
    transparent_crc(g_52.f2, "g_52.f2", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_59.f3, "g_59.f3", print_hash_value);
    transparent_crc(g_59.f4, "g_59.f4", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
