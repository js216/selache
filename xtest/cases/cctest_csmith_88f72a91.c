// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_88f72a91.c --- cctest case csmith_88f72a91 (csmith seed 2297899665)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe7a16220 */
/* @exp_ticks 0xcfe */
/* @sim_err 9.74 */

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

// Options:   -s 2297899665 -o /tmp/csmith_gen_y7jpgupz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int64_t  f3;
};

struct S1 {
   struct S0  f0;
   const uint32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

struct S3 {
   struct S1  f0;
   uint32_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

union U4 {
   int8_t  f0;
   const uint64_t  f1;
};

union U5 {
   int8_t  f0;
};

union U6 {
   int64_t  f0;
   uint8_t  f1;
   struct S2  f2;
};

union U7 {
   int32_t  f0;
};


static int32_t g_3[3] = {0x1BA028EAL,0x1BA028EAL,0x1BA028EAL};
static uint8_t g_7 = 0x5BL;
static int32_t g_11 = 0xA6B719D8L;
static int32_t g_12 = 0xA6D0811FL;
static uint16_t g_13 = 0xB1B0L;
static struct S2 g_38 = {3L,18446744073709551607UL};
static struct S1 g_41 = {{0x20BAB1F3L,0x6DL,0xDE360ABEL,0x9978317D239F94ADLL},4294967295UL};
static struct S0 g_60 = {2L,0x92L,0x769E88CDL,0xF70C77B72BA733A7LL};
static int32_t g_86[1][1][4] = {{{0xCAC47384L,0xCAC47384L,0xCAC47384L,0xCAC47384L}}};
static uint32_t g_129 = 0UL;
static uint32_t g_135 = 1UL;
static uint32_t g_138[3] = {5UL,5UL,5UL};
static union U4 g_139[1] = {{0x83L}};
static union U6 g_157 = {3L};
static int32_t g_158 = 0xF6121F12L;
static union U5 g_192[3][4] = {{{7L},{7L},{7L},{7L}},{{7L},{7L},{7L},{7L}},{{7L},{7L},{7L},{7L}}};
static int8_t g_263[2][1] = {{(-1L)},{(-1L)}};
static int16_t g_278 = 0xF3DCL;



static union U6  func_1(void);
static uint8_t  func_22(union U7  p_23, int32_t  p_24, int16_t  p_25, uint16_t  p_26, union U4  p_27);
static union U7  func_28(uint64_t  p_29, const uint32_t  p_30);
static int8_t  func_33(struct S2  p_34, union U4  p_35, union U6  p_36, struct S1  p_37);




static union U6  func_1(void)
{ 
    uint32_t l_2[5][2] = {{0x3E95AAD8L,0x6173948BL},{18446744073709551613UL,0x3E95AAD8L},{1UL,1UL},{1UL,0x3E95AAD8L},{18446744073709551613UL,0x6173948BL}};
    int32_t l_5 = 0L;
    int32_t l_6[2];
    uint16_t l_226 = 0xF346L;
    uint32_t l_244 = 0UL;
    int16_t l_255 = 0xB349L;
    uint32_t l_256 = 0UL;
    uint64_t l_275 = 0x53F2718EB8ACBB8FLL;
    int32_t l_279 = 4L;
    uint32_t l_280 = 0x581A5730L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_6[i] = (-1L);
    for (g_3[2] = 1; (g_3[2] >= 0); g_3[2] -= 1)
    { 
        int32_t l_4 = 6L;
        union U6 l_40 = {1L};
        union U5 l_239 = {0x24L};
        uint32_t l_254 = 0xDEF38617L;
        int32_t l_267 = 1L;
    }
    for (g_12 = 0; g_12 < 3; g_12 += 1)
    {
        for (g_60.f1 = 0; g_60.f1 < 4; g_60.f1 += 1)
        {
            union U5 tmp = {0xBAL};
            g_192[g_12][g_60.f1] = tmp;
        }
    }
    l_280++;
    return g_157;
}



static uint8_t  func_22(union U7  p_23, int32_t  p_24, int16_t  p_25, uint16_t  p_26, union U4  p_27)
{ 
    int32_t l_142 = 0xC57D8A79L;
    const struct S2 l_181 = {6L,0x6804FA82L};
    int32_t l_198[4];
    int64_t l_202[5][2] = {{0x79C2D32F8C4533D2LL,0x4C2C580385B491DCLL},{0x79C2D32F8C4533D2LL,0x4C2C580385B491DCLL},{0x79C2D32F8C4533D2LL,0x4C2C580385B491DCLL},{0x79C2D32F8C4533D2LL,0x4C2C580385B491DCLL},{0x79C2D32F8C4533D2LL,0x4C2C580385B491DCLL}};
    struct S0 l_216[4] = {{0x44B8D86CL,9UL,-5L,-7L},{0x44B8D86CL,9UL,-5L,-7L},{0x44B8D86CL,9UL,-5L,-7L},{0x44B8D86CL,9UL,-5L,-7L}};
    struct S0 l_217 = {0L,1UL,0x0803106AL,0L};
    int i, j;
    for (i = 0; i < 4; i++)
        l_198[i] = 0x28E98AEBL;
    for (g_38.f1 = (-11); (g_38.f1 >= 55); g_38.f1++)
    { 
        struct S2 l_159 = {-1L,0x8CD90F72L};
        int32_t l_172 = 0L;
        struct S0 l_194[3][2][2] = {{{{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL},{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL}},{{-3L,5UL,7L,0xCD6D889F70B1BDB0LL},{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL}}},{{{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL},{-3L,5UL,7L,0xCD6D889F70B1BDB0LL}},{{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL},{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL}}},{{{-3L,5UL,7L,0xCD6D889F70B1BDB0LL},{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL}},{{-1L,0UL,0x686F9EF0L,0xFD1E8302DEFC65C1LL},{-3L,5UL,7L,0xCD6D889F70B1BDB0LL}}}};
        int32_t l_203 = 0x509E7058L;
        int32_t l_204 = (-1L);
        int32_t l_206 = 1L;
        int32_t l_207 = 0L;
        int32_t l_208 = 0x68E1CF2DL;
        int32_t l_211 = 0x2DC4D5CEL;
        int32_t l_212[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_212[i] = (-10L);
        if (l_142)
        { 
            uint64_t l_145 = 0UL;
            union U6 l_156 = {0xBF4F606E3EF0F463LL};
            if ((safe_rshift_func_uint8_t_u_u(l_145, (p_23.f0 != (g_158 |= (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_27.f0 = (safe_lshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((0xAEL & (((g_157 = l_156) , 0x84ECL) == g_60.f0)) > p_27.f0) != 247UL), g_135)), p_24))), g_41.f1)), g_60.f0)))))))
            { 
                l_159 = g_157.f2;
                g_60.f0 |= (((((safe_lshift_func_uint16_t_u_u(((g_3[2] == g_12) , (safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(p_24, ((safe_div_func_int8_t_s_s(0xB1L, l_159.f0)) & p_23.f0))), l_156.f1))), p_27.f0)) == (-6L)) < g_86[0][0][2]) || 0x620F8F325711A968LL) | 0x4F9EL);
                if (g_41.f0.f0)
                    continue;
            }
            else
            { 
                l_172 = (safe_add_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((3L >= 0x77L), (((g_12 | 7L) != p_25) && l_142))), 0x20L));
            }
            if ((((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((0xA24A68E6L == (g_86[0][0][2] = ((0x6FL <= (g_139[0].f0 = (safe_rshift_func_uint8_t_u_s(l_156.f2.f1, ((((l_181 , 0UL) ^ g_3[2]) ^ p_23.f0) > g_157.f0))))) == p_24))), l_156.f0)), p_24)) == p_27.f0) , 0x78A259DFL))
            { 
                uint8_t l_182 = 0UL;
                return l_182;
            }
            else
            { 
                if (p_26)
                    break;
            }
            if ((g_86[0][0][2] = (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(65535UL, l_142)), (g_139[0] , 6UL)))))
            { 
                uint8_t l_193 = 0UL;
                g_86[0][0][1] ^= (!((safe_rshift_func_int8_t_s_u(((p_26 <= p_25) < (1L > ((g_192[1][3].f0 = (g_192[1][3] , g_38.f1)) > 253UL))), l_193)) , 0xE0B4A55CD8020B3ELL));
            }
            else
            { 
                if (l_156.f1)
                    break;
                l_194[2][0][1] = g_41.f0;
            }
        }
        else
        { 
            if (l_194[2][0][1].f2)
                break;
        }
        if ((safe_unary_minus_func_uint64_t_u(18446744073709551615UL)))
        { 
            int32_t l_196 = 0L;
            int32_t l_197 = 0xE9B08E47L;
            int32_t l_199 = (-1L);
            int32_t l_200 = 0xB5AAFE14L;
            int32_t l_201 = 0x10621FF5L;
            int32_t l_205 = 0x7F024243L;
            int32_t l_209 = 3L;
            int32_t l_210[1];
            uint8_t l_213 = 255UL;
            int i;
            for (i = 0; i < 1; i++)
                l_210[i] = 0L;
            --l_213;
            l_217 = (l_216[2] = l_216[2]);
        }
        else
        { 
            uint32_t l_218 = 1UL;
            l_218++;
        }
    }
    return l_202[4][0];
}



static union U7  func_28(uint64_t  p_29, const uint32_t  p_30)
{ 
    const int32_t l_53 = (-5L);
    struct S3 l_55 = {{{0xA312446BL,250UL,0x9B9878FFL,0xF6F594A39B7B3FA8LL},0UL},0UL,0x26F5D9AEL,0x8EFB6675L};
    int16_t l_58[1][2];
    union U7 l_63[3][1] = {{{0L}},{{0L}},{{0L}}};
    uint8_t l_75 = 0x8EL;
    int32_t l_90 = (-7L);
    int32_t l_93 = 3L;
    int32_t l_94 = 0L;
    int32_t l_95 = 0x1F3BD026L;
    int32_t l_96[5];
    int32_t l_98[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_58[i][j] = 0xA9A6L;
    }
    for (i = 0; i < 5; i++)
        l_96[i] = 1L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_98[i][j] = 0x2762AA91L;
    }
lbl_120:
    for (g_41.f0.f3 = 6; (g_41.f0.f3 == (-24)); g_41.f0.f3 = safe_sub_func_int8_t_s_s(g_41.f0.f3, 1))
    { 
        struct S0 l_50 = {0x0978C764L,9UL,0x1B23FE29L,0x319B20E9505C00D4LL};
        uint32_t l_54 = 3UL;
        if ((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(g_41.f0.f2, (l_50 , 0x651EL))), (safe_mul_func_uint8_t_u_u((1L & l_53), g_13)))))
        { 
            l_50.f0 = (l_54 != ((l_55 , 0xAAD19DDA5C12BBF3LL) ^ (safe_div_func_uint16_t_u_u(0UL, 65532UL))));
        }
        else
        { 
            struct S0 l_59[4][1][1] = {{{{0L,6UL,-1L,1L}}},{{{-8L,0xB4L,0x66FC9E27L,-1L}}},{{{0L,6UL,-1L,1L}}},{{{-8L,0xB4L,0x66FC9E27L,-1L}}}};
            int i, j, k;
            for (l_55.f2 = 0; (l_55.f2 <= 0); l_55.f2 += 1)
            { 
                int i, j;
                g_60 = (l_59[0][0][0] = g_41.f0);
                g_12 = ((((l_58[l_55.f2][l_55.f2] < ((g_60.f2 < (-6L)) , ((safe_mul_func_int8_t_s_s(3L, l_50.f1)) & l_55.f3))) | 0x73L) >= g_3[2]) | 65528UL);
            }
        }
        return l_63[0][0];
    }
    for (g_60.f1 = 27; (g_60.f1 == 33); ++g_60.f1)
    { 
        union U7 l_68[4] = {{0L},{0L},{0L},{0L}};
        int i;
        for (l_55.f0.f0.f2 = 0; (l_55.f0.f0.f2 <= (-22)); l_55.f0.f0.f2--)
        { 
            return l_68[0];
        }
    }
    if ((g_41.f1 <= (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint32_t_u_u(l_55.f0.f0.f3, (l_63[0][0].f0 = ((2L || (safe_rshift_func_int8_t_s_s((-10L), l_75))) <= 0x6BL)))) == g_41.f0.f1), 12))))
    { 
        int64_t l_83[4] = {8L,8L,8L,8L};
        int32_t l_84[4] = {0xB3BAA24DL,0xB3BAA24DL,0xB3BAA24DL,0xB3BAA24DL};
        int64_t l_101 = 0x9B8142826EC4865ELL;
        int32_t l_104 = 0L;
        int8_t l_109 = 0x53L;
        uint8_t l_110 = 253UL;
        uint64_t l_113 = 6UL;
        int i;
lbl_119:
        for (g_60.f3 = 0; (g_60.f3 >= 0); g_60.f3 -= 1)
        { 
            uint16_t l_80 = 0xBB00L;
            int32_t l_82 = 0x751BA34BL;
            int32_t l_87 = 0L;
            int32_t l_89 = 0x6850E27EL;
            int32_t l_91 = 0L;
            int32_t l_92 = 0x4F296794L;
            int32_t l_97 = 1L;
            int32_t l_99 = 0xA98BAAD8L;
            int32_t l_100 = (-1L);
            int32_t l_102 = 0x7750E480L;
            int32_t l_103 = (-6L);
            int32_t l_105 = (-1L);
            int32_t l_106 = 0x647ED555L;
            int32_t l_107[5][1];
            int8_t l_108 = 1L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_107[i][j] = 0L;
            }
            l_80 = ((g_41.f0.f3 = ((g_38.f0 != ((safe_mul_func_int16_t_s_s((((safe_div_func_int32_t_s_s((l_55.f0.f0.f0 = (g_60 , 0xB463C3EAL)), 0x65540566L)) && p_29) != g_12), 0xF801L)) ^ p_29)) & g_3[2])) > p_29);
            for (g_41.f0.f1 = 0; (g_41.f0.f1 <= 0); g_41.f0.f1 += 1)
            { 
                int8_t l_81[3];
                int32_t l_85 = 0x193220CCL;
                int32_t l_88[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_81[i] = 0x2FL;
                for (i = 0; i < 3; i++)
                    l_88[i] = 1L;
                l_110++;
                if (l_87)
                    continue;
                if (g_38.f0)
                    goto lbl_119;
                ++l_113;
            }
            for (p_29 = 0; (p_29 <= 0); p_29 += 1)
            { 
                uint64_t l_116 = 18446744073709551615UL;
                int i, j;
                --l_116;
                return l_63[(g_60.f3 + 1)][g_60.f3];
            }
        }
        if (p_29)
            goto lbl_120;
    }
    else
    { 
        int64_t l_131[1];
        int32_t l_132 = 0xA9E6D616L;
        int32_t l_133 = (-3L);
        int32_t l_134[1][2][5] = {{{0L,0L,(-2L),(-2L),0L},{0L,0L,(-2L),(-2L),0L}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_131[i] = (-9L);
        if ((l_94 > 65528UL))
        { 
            g_41.f0.f0 = 0x3FB5FCD5L;
        }
        else
        { 
            int32_t l_130 = 0x085447BDL;
            for (g_41.f0.f2 = 0; (g_41.f0.f2 >= 0); g_41.f0.f2 -= 1)
            { 
                uint32_t l_128[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_128[i] = 18446744073709551612UL;
                g_86[0][0][1] = ((safe_lshift_func_uint16_t_u_s(((-1L) < (g_13 != ((0UL ^ (g_129 |= ((((~(l_55 , l_128[0])) > l_128[0]) ^ p_29) != g_41.f0.f2))) >= 1UL))), l_130)) > 0x98L);
            }
        }
        ++g_135;
    }
    return l_63[0][0];
}



static int8_t  func_33(struct S2  p_34, union U4  p_35, union U6  p_36, struct S1  p_37)
{ 
    int32_t l_42 = (-1L);
    int32_t l_43 = 5L;
    l_43 = (g_41.f0.f0 <= (l_42 = 0L));
    return p_36.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_38.f1, "g_38.f1", print_hash_value);
    transparent_crc(g_41.f0.f0, "g_41.f0.f0", print_hash_value);
    transparent_crc(g_41.f0.f1, "g_41.f0.f1", print_hash_value);
    transparent_crc(g_41.f0.f2, "g_41.f0.f2", print_hash_value);
    transparent_crc(g_41.f0.f3, "g_41.f0.f3", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_60.f3, "g_60.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_86[i][j][k], "g_86[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_138[i], "g_138[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_139[i].f0, "g_139[i].f0", print_hash_value);

    }
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    transparent_crc(g_157.f2.f0, "g_157.f2.f0", print_hash_value);
    transparent_crc(g_157.f2.f1, "g_157.f2.f1", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_192[i][j].f0, "g_192[i][j].f0", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_263[i][j], "g_263[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_278, "g_278", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
