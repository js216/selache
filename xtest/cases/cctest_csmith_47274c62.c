// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_47274c62.c --- cctest case csmith_47274c62 (csmith seed 1193757794)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x414fe1df */
/* @exp_ticks 0x5c13 */
/* @sim_err 10371 */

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

// Options:   -s 1193757794 -o /tmp/csmith_gen_tbabceop/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint8_t  f1;
   uint8_t  f2;
   volatile uint32_t  f3;
   const int64_t  f4;
   int16_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
   uint16_t  f1;
   uint32_t  f2;
   volatile int64_t  f3;
   int8_t  f4;
};

union U2 {
   int32_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   const uint32_t  f3;
};


static uint64_t g_10[4] = {0xEA964A90C6D21CD4LL,0xEA964A90C6D21CD4LL,0xEA964A90C6D21CD4LL,0xEA964A90C6D21CD4LL};
static uint16_t g_12 = 0x4EA3L;
static uint32_t g_13 = 3UL;
static union U2 g_30 = {-1L};
static struct S1 g_33 = {0x5555D5DF5B04CE9DLL,65527UL,1UL,0x49B8AE0512ED4033LL,9L};
static int32_t g_51[4][5] = {{1L,0L,0L,1L,1L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{1L,1L,0L,0L,1L},{(-2L),(-1L),(-2L),(-1L),(-2L)}};
static int32_t g_53 = 0L;
static volatile struct S1 g_54 = {0UL,1UL,0x26BEC160L,6L,0x21L};
static volatile struct S1 g_55 = {18446744073709551606UL,0x1FB7L,1UL,-1L,4L};
static struct S1 g_59[4] = {{0x36AA128409D7FF73LL,0UL,1UL,-1L,-3L},{0x36AA128409D7FF73LL,0UL,1UL,-1L,-3L},{0x36AA128409D7FF73LL,0UL,1UL,-1L,-3L},{0x36AA128409D7FF73LL,0UL,1UL,-1L,-3L}};
static struct S1 g_60 = {18446744073709551615UL,0UL,4294967292UL,0L,0xE8L};
static int32_t g_93 = 0x80D5298BL;
static int32_t g_104[1] = {8L};
static uint32_t g_124 = 0x0612D794L;
static int32_t g_134 = 0x8E9996A1L;
static int32_t g_156[5][1] = {{0L},{0x12ACC334L},{0L},{0x12ACC334L},{0L}};
static int64_t g_157 = 0xDAB041782160F6B9LL;
static const struct S0 g_160[3] = {{0x037CFC11L,0x43L,0UL,0x32642933L,0L,0xDA2CL},{0x037CFC11L,0x43L,0UL,0x32642933L,0L,0xDA2CL},{0x037CFC11L,0x43L,0UL,0x32642933L,0L,0xDA2CL}};
static uint32_t g_175 = 0x72E0867DL;
static int16_t g_185 = (-5L);
static int8_t g_186 = 0L;
static volatile uint32_t g_210 = 0x452DAF4EL;



static int32_t  func_1(void);
static int32_t  func_2(uint64_t  p_3);
static int16_t  func_14(uint8_t  p_15, union U2  p_16);
static uint32_t  func_25(uint32_t  p_26, union U2  p_27);




static int32_t  func_1(void)
{ 
    int16_t l_4 = 0x23E8L;
    int32_t l_5 = 0xC6EFF3DEL;
    int32_t l_6 = 0L;
    uint16_t l_7[3][3][5] = {{{0xBDFAL,0xBDFAL,0xA9BAL,0xE843L,6UL},{0xACC4L,65531UL,65531UL,0xACC4L,0xD1C5L},{65529UL,65535UL,0xA9BAL,0xA9BAL,65535UL}},{{0xD1C5L,1UL,0xF628L,0xF8D1L,0xF8D1L},{0xE843L,6UL,0xE843L,0xA9BAL,0xBDFAL},{4UL,65531UL,0xF8D1L,65531UL,4UL}},{{0xE843L,65529UL,6UL,65535UL,6UL},{0xD1C5L,0xD1C5L,0xF8D1L,4UL,0xACC4L},{65529UL,0xE843L,0xE843L,65529UL,6UL}}};
    int64_t l_201 = (-9L);
    int i, j, k;
    g_157 = func_2(((l_7[0][2][1]++) == g_10[2]));
    for (g_30.f1 = (-21); (g_30.f1 != 16); ++g_30.f1)
    { 
        int16_t l_172 = 0x8CC8L;
        int32_t l_173 = 0xDBD60903L;
        int64_t l_174 = (-5L);
        if ((g_160[1] , (g_175 = ((safe_rshift_func_uint16_t_u_s(((g_33.f4 = (((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s((g_30 , (((safe_lshift_func_int8_t_s_u(((l_172 |= l_7[1][1][3]) > (((l_5 = g_30.f1) & 0x261D9612L) >= l_173)), 2)) != g_160[1].f5) , 0xB70C50529A07FE9BLL)))) , l_174), l_174)), g_54.f2)) <= g_51[0][0]) && (-1L))) ^ g_134), l_173)) , 0L))))
        { 
            uint32_t l_182 = 0x48D3402EL;
            g_186 = (safe_rshift_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(((l_182 , 0x0BL) ^ (0x38CBL >= (g_185 = (safe_lshift_func_int16_t_s_s(g_54.f4, 4))))), l_174)) < 65533UL) > g_124), 11));
        }
        else
        { 
            int16_t l_202 = 0x11D9L;
            for (g_33.f1 = 0; (g_33.f1 < 23); g_33.f1 = safe_add_func_int16_t_s_s(g_33.f1, 3))
            { 
                uint8_t l_209 = 0xB6L;
                l_6 = (((safe_add_func_int8_t_s_s(g_55.f4, (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(((((0xF70AL ^ g_104[0]) <= (safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((g_33.f4 = ((0xE0EB5F68L ^ 4294967287UL) | l_201)), l_201)) >= 1L), 0)), 1))) == 0UL) <= (-6L)), g_186)), g_104[0])) , 0x6CBFL) || g_93))) ^ l_202) == l_6);
                g_210 = ((safe_lshift_func_uint16_t_u_u((((((safe_mod_func_uint16_t_u_u((((safe_div_func_int8_t_s_s((((0x5F10L & 0x823FL) && (g_33.f4 ^= (g_60.f4 = g_160[1].f0))) || 1UL), l_201)) ^ 0UL) == g_60.f0), l_209)) && l_202) & g_55.f4) != l_7[1][0][4]) , 65527UL), g_134)) , 0xE3015E87L);
            }
        }
        if (g_54.f0)
            break;
    }
    return g_160[1].f2;
}



static int32_t  func_2(uint64_t  p_3)
{ 
    uint32_t l_11 = 0xB28787D6L;
    int32_t l_17 = 0x4ADC6F79L;
    union U2 l_18 = {0x8FAB8D23L};
    int32_t l_52 = 0x42724202L;
    uint16_t l_110 = 0xC1F7L;
    int8_t l_135 = 0x42L;
    g_12 = l_11;
    if (((g_53 |= (((g_13 = l_11) && 4294967287UL) != ((l_52 = (g_10[3] || (func_14(((l_17 = l_11) > 0UL), l_18) || g_33.f4))) ^ 255UL))) < p_3))
    { 
        int32_t l_58 = 0x693878D3L;
        int64_t l_77 = 0xA4CEBEE4CBE064ECLL;
        g_55 = g_54;
        for (g_53 = 0; (g_53 == 8); g_53 = safe_add_func_int64_t_s_s(g_53, 4))
        { 
            uint32_t l_72 = 0xD7628F8CL;
            int32_t l_76[4][3][3] = {{{0xC8E035E3L,0x67AC4CB5L,1L},{0x4DDB7621L,1L,0x4DDB7621L},{0x4DDB7621L,0xC8E035E3L,1L}},{{0xC8E035E3L,0x4DDB7621L,0x4DDB7621L},{1L,0x4DDB7621L,1L},{0x67AC4CB5L,0xC8E035E3L,(-1L)}},{{1L,1L,(-1L)},{0xC8E035E3L,0x67AC4CB5L,1L},{0x4DDB7621L,1L,0x4DDB7621L}},{{0x4DDB7621L,0xC8E035E3L,1L},{0xC8E035E3L,0x4DDB7621L,0x4DDB7621L},{1L,0x4DDB7621L,1L}}};
            int32_t l_78[4][5][1] = {{{0x381FEC7FL},{0L},{1L},{0xA641CECCL},{0xA641CECCL}},{{1L},{0L},{0x381FEC7FL},{0L},{1L}},{{0xA641CECCL},{0xA641CECCL},{1L},{0L},{0x381FEC7FL}},{{0L},{1L},{0xA641CECCL},{0xA641CECCL},{1L}}};
            int i, j, k;
            if (l_58)
            { 
                g_60 = g_59[3];
                return l_18.f2;
            }
            else
            { 
                int16_t l_69[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_69[i][j] = 0x1C7DL;
                }
                l_78[2][0][0] &= (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(p_3, (((safe_sub_func_uint64_t_u_u(l_69[0][2], (l_76[2][1][1] = ((safe_rshift_func_uint8_t_u_s((l_72 < (+(safe_sub_func_int8_t_s_s(0x5CL, 0L)))), 3)) <= l_72)))) || 4294967287UL) , 0xC459L))), l_77)), 15));
            }
            for (g_33.f4 = 0; (g_33.f4 <= 3); g_33.f4 += 1)
            { 
                l_76[3][0][1] |= 0L;
            }
            for (l_77 = 0; (l_77 == 20); l_77 = safe_add_func_int16_t_s_s(l_77, 5))
            { 
                uint32_t l_103 = 0xF70EA76FL;
                int32_t l_105 = 0L;
                g_93 = (safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((p_3 , (safe_lshift_func_uint16_t_u_s((g_12 |= ((~p_3) < (g_30.f1 = (safe_unary_minus_func_int64_t_s(g_54.f2))))), 8))), (safe_lshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s(l_78[2][0][0], p_3)), 4)))), l_72));
                l_105 = (p_3 || ((((+0xDAAD4FDBL) || (safe_mul_func_uint8_t_u_u((g_104[0] = (safe_div_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((g_51[0][0] = (0x1677L == ((safe_lshift_func_int8_t_s_u(g_59[3].f1, p_3)) | g_33.f4))) , l_103), 2UL)), g_55.f1))), 0xC7L))) != (-1L)) , p_3));
                l_78[2][1][0] |= ((safe_sub_func_int32_t_s_s(l_18.f1, (safe_rshift_func_uint8_t_u_s((l_76[0][2][2] = 1UL), p_3)))) , l_52);
            }
        }
        g_124 ^= (l_110 , ((safe_add_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((((g_55.f4 , l_110) || (safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((++p_3))), (l_52 = (((safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(l_18.f0, 4)), 5UL)) < l_17) > 0x3FL))))) < l_77), 0x6083B57DL)) ^ 0xE37E41B8L), 1UL)) || 255UL));
    }
    else
    { 
        uint16_t l_133 = 0x3CA6L;
        int32_t l_141 = 0x15EE1BD5L;
        int8_t l_153 = 4L;
        uint8_t l_155 = 247UL;
        if (((safe_mod_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(g_124, ((g_134 &= (safe_sub_func_int8_t_s_s(g_54.f3, (((safe_mod_func_int8_t_s_s(l_133, p_3)) | p_3) ^ l_133)))) , g_13))), 18446744073709551613UL)) ^ l_135))
        { 
            int32_t l_138 = 0x27CABE74L;
            for (g_33.f0 = 0; (g_33.f0 >= 20); g_33.f0++)
            { 
                if (g_59[3].f2)
                    break;
                l_138 = ((l_135 <= g_54.f2) || p_3);
                if (g_30.f0)
                    goto lbl_142;
            }
        }
        else
        { 
lbl_142:
            l_141 = (((((((((g_30.f3 <= (safe_mul_func_uint16_t_u_u(g_59[3].f2, 0UL))) < (p_3 == g_33.f1)) > g_60.f0) > p_3) && p_3) & p_3) , g_104[0]) >= 0x081AEEC9L) || 1UL);
            g_156[1][0] |= (safe_mul_func_uint16_t_u_u(g_55.f3, (safe_rshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((l_17 = (safe_add_func_uint32_t_u_u((l_141 = l_153), (safe_unary_minus_func_uint8_t_u((l_110 && (l_155 = p_3))))))) | l_133), p_3)), 5)) && p_3), 5))));
        }
    }
    return g_60.f1;
}



static int16_t  func_14(uint8_t  p_15, union U2  p_16)
{ 
    const int64_t l_41 = 0xA0D3D7FBA349A2DDLL;
    int32_t l_42 = 0x1BB57CF3L;
    int32_t l_46 = 0xAD92EDCDL;
    int32_t l_47 = 0x29BFBD42L;
    uint32_t l_48 = 4294967286UL;
lbl_45:
    if (((((safe_add_func_uint32_t_u_u((p_16.f3 && ((!(safe_mod_func_int16_t_s_s((((!g_10[2]) || func_25((++p_16.f1), g_30)) != 0UL), 0xA72CL))) <= 4294967295UL)), g_10[2])) , p_16.f3) | 0xD0L) > 0x1E525036FFE61709LL))
    { 
        g_33 = g_33;
        if (g_33.f1)
            goto lbl_45;
    }
    else
    { 
        uint16_t l_43 = 0x1DECL;
        int32_t l_44 = 1L;
        l_42 &= (safe_unary_minus_func_int8_t_s(((g_10[3] , (g_12 && (safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((-5L), (-1L))), 6)) || 0x9F7CL), p_16.f2)))) , l_41)));
        l_44 ^= (g_30.f0 , (p_16 , (l_43 = 4L)));
    }
    ++l_48;
    g_51[0][0] = l_47;
    return l_41;
}



static uint32_t  func_25(uint32_t  p_26, union U2  p_27)
{ 
    for (g_30.f0 = 0; (g_30.f0 >= (-12)); g_30.f0 = safe_sub_func_uint8_t_u_u(g_30.f0, 1))
    { 
        return p_27.f2;
    }
    return p_27.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f1, "g_30.f1", print_hash_value);
    transparent_crc(g_30.f2, "g_30.f2", print_hash_value);
    transparent_crc(g_30.f3, "g_30.f3", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_33.f2, "g_33.f2", print_hash_value);
    transparent_crc(g_33.f3, "g_33.f3", print_hash_value);
    transparent_crc(g_33.f4, "g_33.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_51[i][j], "g_51[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_54.f0, "g_54.f0", print_hash_value);
    transparent_crc(g_54.f1, "g_54.f1", print_hash_value);
    transparent_crc(g_54.f2, "g_54.f2", print_hash_value);
    transparent_crc(g_54.f3, "g_54.f3", print_hash_value);
    transparent_crc(g_54.f4, "g_54.f4", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f1, "g_55.f1", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    transparent_crc(g_55.f3, "g_55.f3", print_hash_value);
    transparent_crc(g_55.f4, "g_55.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_59[i].f0, "g_59[i].f0", print_hash_value);
        transparent_crc(g_59[i].f1, "g_59[i].f1", print_hash_value);
        transparent_crc(g_59[i].f2, "g_59[i].f2", print_hash_value);
        transparent_crc(g_59[i].f3, "g_59[i].f3", print_hash_value);
        transparent_crc(g_59[i].f4, "g_59[i].f4", print_hash_value);

    }
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_60.f3, "g_60.f3", print_hash_value);
    transparent_crc(g_60.f4, "g_60.f4", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_156[i][j], "g_156[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_160[i].f0, "g_160[i].f0", print_hash_value);
        transparent_crc(g_160[i].f1, "g_160[i].f1", print_hash_value);
        transparent_crc(g_160[i].f2, "g_160[i].f2", print_hash_value);
        transparent_crc(g_160[i].f3, "g_160[i].f3", print_hash_value);
        transparent_crc(g_160[i].f4, "g_160[i].f4", print_hash_value);
        transparent_crc(g_160[i].f5, "g_160[i].f5", print_hash_value);

    }
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
