// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bd672409.c --- cctest case csmith_bd672409 (csmith seed 3177653257)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x63ef2580 */
/* @exp_ticks 0x1b42 */
/* @sim_err 2.69 */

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

// Options:   -s 3177653257 -o /tmp/csmith_gen_yoczkxvi/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   const uint32_t  f1;
   const int32_t  f2;
};

union U1 {
   uint32_t  f0;
};

union U2 {
   uint16_t  f0;
   uint16_t  f1;
   const uint16_t  f2;
   const uint64_t  f3;
   int32_t  f4;
};


static int32_t g_19[3] = {7L,7L,7L};
static uint16_t g_21 = 0xD627L;
static int32_t g_24[4][2][3] = {{{1L,0xE5EC3521L,1L},{0x8ABF8B24L,4L,0x8ABF8B24L}},{{1L,0xE5EC3521L,1L},{0x8ABF8B24L,4L,0x8ABF8B24L}},{{1L,0xE5EC3521L,1L},{0x8ABF8B24L,4L,0x8ABF8B24L}},{{1L,0xE5EC3521L,1L},{0x8ABF8B24L,4L,0x8ABF8B24L}}};
static int16_t g_59[6][5][2] = {{{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)}},{{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)}},{{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)}},{{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)}},{{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)}},{{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)},{0x3483L,(-3L)},{0xB92AL,(-3L)}}};
static union U1 g_64 = {0UL};
static union U1 g_65 = {4294967295UL};
static int32_t g_85 = 0x61C72179L;
static uint16_t **g_100 = (void*)0;
static uint32_t *g_128[4][3] = {{&g_64.f0,&g_65.f0,&g_64.f0},{&g_65.f0,&g_65.f0,&g_65.f0},{&g_64.f0,&g_65.f0,&g_64.f0},{&g_65.f0,&g_65.f0,&g_65.f0}};
static int64_t g_172[3] = {1L,1L,1L};
static int32_t **g_179 = (void*)0;
static uint8_t g_232 = 0xE6L;
static uint8_t g_236 = 0xFEL;
static union U0 g_245[7] = {{1UL},{0xCB2F0D34L},{1UL},{1UL},{0xCB2F0D34L},{1UL},{1UL}};
static const int32_t g_301 = 0xBD541151L;
static uint16_t g_303 = 0UL;
static int32_t g_319 = (-1L);
static int16_t g_402 = 0x7AB1L;
static int8_t g_404[7] = {9L,9L,2L,9L,9L,2L,9L};
static uint32_t g_405 = 1UL;
static uint32_t g_424 = 0UL;
static uint16_t g_502 = 5UL;
static int32_t g_535[3] = {(-1L),(-1L),(-1L)};
static int32_t g_558 = (-10L);
static union U1 *g_560 = &g_64;
static int8_t *g_620 = &g_404[6];
static int8_t **g_619 = &g_620;
static const union U0 g_630 = {0x811E0EE7L};
static const union U0 *g_629[2] = {&g_630,&g_630};
static uint64_t g_783 = 0x41F21F7FEBE89C33LL;
static int32_t *g_811 = &g_19[2];
static union U0 g_874[3] = {{0x7A4A6D5CL},{0x7A4A6D5CL},{0x7A4A6D5CL}};
static uint32_t g_914 = 4294967286UL;
static int8_t g_924 = 0x80L;
static uint32_t g_939 = 0x835B703CL;
static uint64_t g_943 = 18446744073709551614UL;
static union U0 ****g_954 = (void*)0;
static union U0 *****g_953 = &g_954;
static union U2 g_965 = {0xA12BL};
static const union U2 *g_964 = &g_965;
static uint8_t g_972 = 0x14L;
static union U1 ****g_1051 = (void*)0;
static union U1 ***** const g_1050 = &g_1051;
static int16_t g_1097[4] = {0L,0L,0L,0L};
static int16_t g_1098 = 0x5BF2L;
static uint32_t g_1131 = 0xE4DDECFAL;
static union U1 *****g_1263 = &g_1051;
static uint32_t g_1264 = 0UL;
static union U0 *****g_1288 = &g_954;
static const int32_t *g_1321 = (void*)0;
static uint16_t *g_1361 = (void*)0;
static uint16_t **g_1360 = &g_1361;
static const union U0 g_1390 = {0x6F74A4D5L};
static int64_t g_1401[1][6] = {{0x671962C2D646338ALL,0x671962C2D646338ALL,0x671962C2D646338ALL,0x671962C2D646338ALL,0x671962C2D646338ALL,0x671962C2D646338ALL}};
static int64_t g_1545 = (-3L);
static uint64_t *g_1625[2][6][1] = {{{(void*)0},{&g_783},{(void*)0},{&g_943},{&g_943},{(void*)0}},{{&g_783},{(void*)0},{&g_943},{&g_943},{(void*)0},{&g_783}}};
static uint64_t **g_1624[6][2][2] = {{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}},{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}},{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}},{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}},{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}},{{(void*)0,(void*)0},{(void*)0,&g_1625[0][1][0]}}};
static int16_t *g_1680 = &g_59[4][0][1];
static int16_t **g_1679 = &g_1680;
static int16_t ***g_1678 = &g_1679;
static int8_t g_1708[6] = {1L,(-4L),(-4L),1L,(-4L),(-4L)};
static uint64_t g_1717 = 0xBBB80F19C3E825EELL;
static int32_t **g_1731 = (void*)0;
static int32_t *g_1735[6][5] = {{&g_319,&g_319,&g_319,&g_319,&g_319},{&g_319,&g_319,&g_319,&g_319,&g_319},{&g_319,&g_319,&g_319,&g_319,&g_319},{&g_319,&g_319,&g_319,&g_319,&g_319},{&g_319,&g_319,&g_319,&g_319,&g_319},{&g_319,&g_319,&g_319,&g_319,&g_319}};
static int32_t **g_1734 = &g_1735[0][2];
static int32_t ***g_1733[7] = {&g_1734,&g_1734,&g_1734,&g_1734,&g_1734,&g_1734,&g_1734};



static union U0  func_1(void);
static union U1  func_5(int32_t  p_6, int64_t  p_7, int32_t  p_8, int32_t  p_9, uint8_t  p_10);
static int64_t  func_16(const uint16_t  p_17);
static uint16_t ** func_27(uint16_t * p_28, int32_t * p_29, uint8_t  p_30);
static int32_t * func_31(int32_t * const  p_32);
static union U0 * func_34(int32_t * p_35, union U2  p_36, union U0 * p_37, int8_t  p_38);
static int32_t * func_39(int32_t  p_40, union U1  p_41, const int16_t  p_42, int32_t  p_43);
static union U1  func_44(int32_t * p_45, union U2  p_46, uint32_t  p_47);




static union U0  func_1(void)
{ 
    int32_t l_4 = 0L;
    int32_t *l_18 = &g_19[0];
    uint16_t *l_20 = &g_21;
    int16_t *l_1582[6] = {&g_59[4][0][0],&g_59[4][0][0],&g_59[4][0][0],&g_59[4][0][0],&g_59[4][0][0],&g_59[4][0][0]};
    uint32_t l_1583 = 2UL;
    uint64_t l_1746[5][1] = {{0xC63DE02706FFA87ELL},{0x03D35E46C45D673CLL},{0xC63DE02706FFA87ELL},{0x03D35E46C45D673CLL},{0xC63DE02706FFA87ELL}};
    int32_t l_1770 = 0xD6A51B76L;
    int32_t l_1772 = 0x3148D5BCL;
    int32_t l_1773 = 0xD6E2AAFFL;
    int32_t l_1775 = 9L;
    int32_t l_1776 = 0x7D64F75CL;
    int32_t l_1777 = (-1L);
    int16_t l_1778[1][4][7] = {{{(-6L),5L,5L,(-6L),5L,5L,(-6L)},{0L,1L,0L,0L,1L,0L,1L},{5L,5L,(-6L),5L,5L,(-6L),5L},{0L,1L,1L,0L,1L,1L,0L}}};
    int32_t l_1779 = 0L;
    int32_t l_1780 = 0xD4162441L;
    int32_t l_1781 = 0L;
    int32_t l_1782 = 0x55E56D1DL;
    uint32_t l_1783 = 0x837DBC73L;
    union U0 l_1788 = {0x9F586B07L};
    int i, j, k;
    (*l_18) = (safe_add_func_int8_t_s_s(l_4, ((func_5((safe_div_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((*l_18) = (+(func_16(((*l_20) = ((((*l_18) &= 0L) && (*l_18)) , ((((0x79A7L ^ 0x45ACL) , ((*l_18) , g_19[2])) <= 0xEAL) < g_19[1])))) , (*l_18)))), 0xF2A2L)) | l_4), 4UL)), l_1583, l_1583, l_1583, l_1583) , (*l_18)) > l_1746[4][0])));
    for (g_972 = 13; (g_972 < 3); --g_972)
    { 
        int64_t l_1750 = 0x07564C24AF51D968LL;
        union U2 *l_1754 = &g_965;
        union U1 l_1762 = {0x87C1A12BL};
        int32_t l_1763 = 0x694FF519L;
        int32_t *l_1764 = &g_19[0];
        int32_t *l_1765 = (void*)0;
        int32_t l_1766 = 0xA968291EL;
        int32_t *l_1767 = &g_535[2];
        int32_t *l_1768 = &g_19[0];
        int32_t *l_1769[6][4] = {{&l_1763,&g_24[0][0][0],&g_24[0][0][0],&l_1763},{&g_19[2],&g_24[0][0][0],&g_24[3][1][2],&g_24[0][0][0]},{&g_24[0][0][0],&g_535[0],&g_24[3][1][2],&g_24[3][1][2]},{&g_19[2],&g_19[2],&g_24[0][0][0],&g_24[3][1][2]},{&l_1763,&g_535[0],&l_1763,&g_24[0][0][0]},{&l_1763,&g_24[0][0][0],&g_24[0][0][0],&l_1763}};
        int64_t l_1771 = 0x8F5071985A3A3DA4LL;
        int64_t l_1774 = 0x0E25463284C99165LL;
        int i, j;
        (*l_18) = ((safe_unary_minus_func_int32_t_s((l_1750 <= (+(safe_add_func_int32_t_s_s(((-1L) > (&g_965 == l_1754)), ((((safe_sub_func_int64_t_s_s(g_24[0][0][1], l_1750)) && ((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((+(l_1762 , 0UL)), (***g_1678))), 0x9EEC8606L)) , l_1763)) , l_1750) == (**g_619)))))))) == (*l_18));
        l_1783++;
        (*l_1768) |= (safe_lshift_func_uint16_t_u_s(0x9CB4L, 12));
    }
    return l_1788;
}



static union U1  func_5(int32_t  p_6, int64_t  p_7, int32_t  p_8, int32_t  p_9, uint8_t  p_10)
{ 
    int16_t l_1588 = 0L;
    uint32_t l_1604 = 6UL;
    union U0 **l_1627 = (void*)0;
    int32_t l_1645 = 0x67F61116L;
    int32_t l_1648[3];
    int32_t l_1649[2];
    int32_t l_1651 = 0x80709F5EL;
    int32_t * const l_1665 = &g_319;
    int32_t * const *l_1664 = &l_1665;
    uint8_t l_1677 = 1UL;
    union U1 **l_1691 = &g_560;
    union U1 ***l_1690 = &l_1691;
    union U1 ****l_1689 = &l_1690;
    uint32_t l_1724 = 0x477CFE39L;
    int32_t ***l_1732 = &g_1731;
    uint64_t *l_1738[5][6] = {{&g_943,&g_1717,&g_783,&g_1717,&g_943,&g_943},{(void*)0,&g_1717,&g_1717,(void*)0,&g_1717,(void*)0},{(void*)0,&g_1717,(void*)0,&g_1717,&g_1717,(void*)0},{&g_943,&g_943,&g_1717,&g_783,&g_1717,&g_943},{&g_1717,&g_1717,&g_783,&g_783,&g_1717,&g_1717}};
    int32_t l_1743 = 0x38498AFAL;
    int32_t *l_1744 = (void*)0;
    union U1 l_1745[4][7] = {{{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L}},{{0xF768636DL},{0xBF60BC0EL},{0xF768636DL},{0xBF60BC0EL},{0xF768636DL},{0xBF60BC0EL},{0xF768636DL}},{{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L},{0xFD340E40L}},{{0xF768636DL},{0xBF60BC0EL},{0xF768636DL},{0xBF60BC0EL},{0xF768636DL},{0xBF60BC0EL},{0xF768636DL}}};
    int i, j;
    for (i = 0; i < 3; i++)
        l_1648[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_1649[i] = 0L;
    for (g_502 = (-22); (g_502 <= 35); ++g_502)
    { 
        union U2 *l_1589 = &g_965;
        int32_t l_1594 = (-3L);
        int8_t *l_1599 = &g_924;
        uint32_t ***l_1603 = (void*)0;
        uint32_t ****l_1602 = &l_1603;
        uint32_t *****l_1601 = &l_1602;
        int32_t *l_1626 = &g_535[0];
        const union U0 **l_1628 = (void*)0;
        int32_t l_1644 = 0xCACDF2D9L;
        int32_t l_1646 = 1L;
        int32_t l_1647[2][2] = {{5L,5L},{5L,5L}};
        uint32_t l_1652 = 0x65AF8B77L;
        int16_t ** const *l_1681[7][3] = {{(void*)0,&g_1679,(void*)0},{&g_1679,(void*)0,&g_1679},{&g_1679,&g_1679,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_1679,&g_1679},{(void*)0,&g_1679,(void*)0},{&g_1679,(void*)0,&g_1679}};
        const union U1 *l_1709 = (void*)0;
        uint32_t l_1714[2][6][5] = {{{0xEC73728EL,0UL,0UL,0xEC73728EL,0UL},{18446744073709551614UL,18446744073709551614UL,0UL,18446744073709551614UL,18446744073709551614UL},{0UL,0xEC73728EL,0UL,0UL,0xEC73728EL},{18446744073709551614UL,0xF51BC459L,0xF51BC459L,18446744073709551614UL,0xF51BC459L},{0xEC73728EL,0xEC73728EL,0UL,0xEC73728EL,0xEC73728EL},{0xF51BC459L,18446744073709551614UL,0xF51BC459L,0xF51BC459L,18446744073709551614UL}},{{0xEC73728EL,0UL,0UL,0xEC73728EL,0UL},{18446744073709551614UL,18446744073709551614UL,0UL,18446744073709551614UL,18446744073709551614UL},{0UL,0xEC73728EL,0UL,0UL,0xEC73728EL},{18446744073709551614UL,0xF51BC459L,0xF51BC459L,18446744073709551614UL,0xF51BC459L},{0xEC73728EL,0xEC73728EL,0UL,0xEC73728EL,0xEC73728EL},{0xF51BC459L,18446744073709551614UL,0xF51BC459L,0xF51BC459L,18446744073709551614UL}}};
        int32_t *l_1720 = (void*)0;
        int32_t *l_1721[6];
        int64_t l_1722[3][2][3] = {{{4L,0x578CCFE74E6E630DLL,4L},{4L,4L,4L}},{{4L,0x578CCFE74E6E630DLL,4L},{4L,4L,4L}},{{4L,0x578CCFE74E6E630DLL,4L},{4L,4L,4L}}};
        int32_t l_1723 = 1L;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1721[i] = (void*)0;
        for (g_558 = 0; (g_558 > 0); g_558 = safe_add_func_uint64_t_u_u(g_558, 4))
        { 
            uint32_t l_1600 = 5UL;
            uint32_t * const l_1608 = &g_424;
            int32_t l_1609[7] = {(-6L),1L,1L,(-6L),1L,1L,(-6L)};
            int64_t l_1643 = 0x7235B1FDC48C2163LL;
            union U1 *l_1655 = &g_65;
            int32_t * const l_1662 = &l_1651;
            int32_t * const *l_1661[4];
            int32_t * const **l_1663 = &l_1661[1];
            int32_t **l_1666 = &l_1626;
            union U1 ***l_1688[5];
            union U1 **** const l_1687 = &l_1688[3];
            int i;
            for (i = 0; i < 4; i++)
                l_1661[i] = &l_1662;
            for (i = 0; i < 5; i++)
                l_1688[i] = (void*)0;
        }
        ++l_1724;
    }
    g_19[0] = (+(~(l_1743 &= ((safe_sub_func_uint8_t_u_u((((*l_1732) = g_1731) != (((((g_1733[1] == &g_1734) <= ((l_1648[0] = (l_1645 = l_1677)) <= ((safe_lshift_func_uint16_t_u_u(0x3719L, 15)) <= (((safe_add_func_int16_t_s_s(l_1588, (((&l_1588 == (void*)0) , 0x52D3280FL) && p_9))) < 0UL) , l_1677)))) >= (-6L)) && 255UL) , (void*)0)), l_1677)) == 0x4F69B22EL))));
    return l_1745[2][5];
}



static int64_t  func_16(const uint16_t  p_17)
{ 
    union U0 *****l_1287[3];
    uint32_t l_1294 = 18446744073709551614UL;
    uint8_t l_1315 = 0xE3L;
    int32_t l_1318 = 0x889098B9L;
    uint64_t *l_1320 = &g_783;
    int32_t l_1334[4] = {1L,1L,1L,1L};
    int16_t *l_1348 = (void*)0;
    union U2 *l_1382 = &g_965;
    union U1 **l_1424 = &g_560;
    union U1 ***l_1423 = &l_1424;
    union U1 ***l_1425[4][4][7] = {{{&l_1424,&l_1424,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424},{(void*)0,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424},{&l_1424,&l_1424,(void*)0,&l_1424,&l_1424,(void*)0,(void*)0},{&l_1424,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424}},{{&l_1424,&l_1424,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424},{&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,(void*)0,&l_1424},{&l_1424,&l_1424,&l_1424,(void*)0,&l_1424,(void*)0,&l_1424},{(void*)0,(void*)0,(void*)0,&l_1424,&l_1424,&l_1424,(void*)0}},{{&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424},{&l_1424,&l_1424,&l_1424,(void*)0,&l_1424,(void*)0,&l_1424},{&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424},{&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424}},{{&l_1424,&l_1424,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424},{(void*)0,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424,&l_1424},{&l_1424,&l_1424,(void*)0,&l_1424,(void*)0,&l_1424,&l_1424},{&l_1424,&l_1424,(void*)0,&l_1424,&l_1424,&l_1424,&l_1424}}};
    int8_t *** const l_1457 = &g_619;
    uint16_t l_1465 = 0UL;
    uint64_t l_1503[7][2][6] = {{{0xAD5FD3AE41E8A4EFLL,1UL,0x4FEB1EA01EC73655LL,0x4FEB1EA01EC73655LL,1UL,0xAD5FD3AE41E8A4EFLL},{8UL,0x854F9147E3A12BE5LL,18446744073709551611UL,18446744073709551615UL,0xAD5FD3AE41E8A4EFLL,0xE714AC0D57A837B5LL}},{{1UL,18446744073709551613UL,18446744073709551607UL,0xAD5FD3AE41E8A4EFLL,18446744073709551607UL,18446744073709551613UL},{1UL,0xE714AC0D57A837B5LL,0xAD5FD3AE41E8A4EFLL,18446744073709551615UL,18446744073709551611UL,0x854F9147E3A12BE5LL}},{{8UL,0xAD5FD3AE41E8A4EFLL,1UL,0x4FEB1EA01EC73655LL,0x4FEB1EA01EC73655LL,1UL},{0xAD5FD3AE41E8A4EFLL,0xAD5FD3AE41E8A4EFLL,0x54AC3657864ECA4ELL,8UL,18446744073709551611UL,0x4FEB1EA01EC73655LL}},{{18446744073709551613UL,0xE714AC0D57A837B5LL,18446744073709551615UL,0x54AC3657864ECA4ELL,18446744073709551607UL,0x54AC3657864ECA4ELL},{18446744073709551615UL,18446744073709551613UL,18446744073709551615UL,0x854F9147E3A12BE5LL,0xAD5FD3AE41E8A4EFLL,0x4FEB1EA01EC73655LL}},{{0xA0E6B8B9C0F7DEE8LL,0x854F9147E3A12BE5LL,0x54AC3657864ECA4ELL,0xCA5D07D6FEC57B08LL,1UL,1UL},{0xCA5D07D6FEC57B08LL,1UL,1UL,0xCA5D07D6FEC57B08LL,18446744073709551613UL,0xE714AC0D57A837B5LL}},{{18446744073709551615UL,1UL,0x54AC3657864ECA4ELL,0xE714AC0D57A837B5LL,0x4FEB1EA01EC73655LL,8UL},{0x4FEB1EA01EC73655LL,18446744073709551613UL,0xA0E6B8B9C0F7DEE8LL,18446744073709551613UL,0x4FEB1EA01EC73655LL,18446744073709551611UL}},{{8UL,1UL,18446744073709551607UL,0x854F9147E3A12BE5LL,18446744073709551613UL,0x54AC3657864ECA4ELL},{0x54AC3657864ECA4ELL,0xCA5D07D6FEC57B08LL,1UL,1UL,0xCA5D07D6FEC57B08LL,0x54AC3657864ECA4ELL}}};
    uint32_t **l_1506 = &g_128[0][2];
    int32_t l_1534[4][7] = {{6L,6L,(-1L),0L,(-1L),6L,6L},{6L,(-1L),0L,(-1L),6L,6L,(-1L)},{0x25B7D49DL,0xDB78A235L,0x25B7D49DL,(-1L),(-1L),0x25B7D49DL,0xDB78A235L},{(-1L),0xDB78A235L,0L,0L,0xDB78A235L,(-1L),0xDB78A235L}};
    int32_t *l_1573 = &g_19[0];
    int32_t *l_1574 = &g_85;
    int32_t *l_1575 = &g_535[0];
    int32_t *l_1576 = &l_1334[0];
    int32_t *l_1577 = &l_1334[2];
    int32_t *l_1578[2];
    uint32_t l_1579 = 0x47B5BBFBL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1287[i] = &g_954;
    for (i = 0; i < 2; i++)
        l_1578[i] = (void*)0;
    for (g_21 = (-14); (g_21 == 44); g_21 = safe_add_func_int8_t_s_s(g_21, 5))
    { 
        int32_t * const l_33[4] = {&g_19[0],&g_19[0],&g_19[0],&g_19[0]};
        int64_t *l_1279[7][2] = {{&g_172[0],&g_172[0]},{(void*)0,&g_172[0]},{&g_172[0],(void*)0},{&g_172[0],&g_172[0]},{(void*)0,&g_172[0]},{&g_172[0],(void*)0},{&g_172[0],&g_172[0]}};
        union U0 ** const ***l_1286 = (void*)0;
        union U0 *l_1293 = &g_874[0];
        union U0 **l_1292 = &l_1293;
        union U0 *** const l_1291 = &l_1292;
        union U0 *** const *l_1290 = &l_1291;
        union U0 *** const **l_1289 = &l_1290;
        uint64_t *l_1295 = &g_943;
        uint8_t *l_1300 = &g_236;
        uint32_t l_1383 = 18446744073709551607UL;
        int8_t l_1384 = 0L;
        uint16_t l_1443 = 1UL;
        union U1 ***** const l_1452 = &g_1051;
        uint32_t l_1491 = 0UL;
        int32_t *l_1495 = &l_1334[2];
        int16_t l_1533 = 0xBBF5L;
        uint8_t l_1549 = 251UL;
        int32_t **l_1572 = &g_811;
        int i, j;
        for (g_24[3][1][2] = 0; (g_24[3][1][2] < 2); g_24[3][1][2] = safe_add_func_uint32_t_u_u(g_24[3][1][2], 2))
        { 
            int32_t **l_988 = &g_811;
            uint16_t ***l_1276 = &g_100;
        }
        if ((safe_sub_func_int64_t_s_s((g_172[0] ^= 0x7D9A8A608E241596LL), (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s((l_1286 == (g_1288 = (g_953 = l_1287[1]))), ((((*l_1289) = g_954) == g_954) >= ((*l_1300) = (l_1294 , ((++(*l_1295)) == ((safe_sub_func_int32_t_s_s(8L, (-9L))) >= (**g_619)))))))), 6)), p_17)))))
        { 
            union U1 l_1303 = {5UL};
            int32_t l_1316 = (-1L);
            int16_t *l_1317 = &g_59[4][0][0];
            uint64_t *l_1319 = &g_783;
            int32_t l_1333 = 0x0D262919L;
            union U2 l_1347 = {0xD57BL};
            uint32_t l_1385 = 0x4576BDB2L;
            int32_t l_1398 = 0x23AB39E0L;
            int32_t l_1400 = 0x052E9D15L;
            uint32_t l_1402 = 0x1F89A0BDL;
            uint16_t ***l_1406 = &g_1360;
            const int64_t l_1410[7] = {0x917CB2669A8251CELL,0L,0x917CB2669A8251CELL,0x917CB2669A8251CELL,0L,0x917CB2669A8251CELL,0x917CB2669A8251CELL};
            int i;
            l_1318 ^= (((((*l_1317) = (safe_mul_func_int8_t_s_s((l_1303 , ((safe_rshift_func_uint8_t_u_u((g_972--), (safe_mul_func_int16_t_s_s((((-9L) | l_1303.f0) | ((l_1316 = (((((safe_sub_func_int8_t_s_s((((+(((*l_1300) = l_1303.f0) , (-10L))) , ((g_64.f0 ^ (safe_sub_func_uint32_t_u_u(((0xA19A51D5B499F199LL != 0x633651F90C112FFDLL) != l_1315), l_1303.f0))) >= (*g_811))) , (-1L)), g_402)) < l_1303.f0) <= (*g_620)) , &g_558) != l_33[3])) >= (*g_811))), p_17)))) & g_535[0])), 255UL))) & g_245[0].f1) , (void*)0) == (void*)0);
            if (((*l_1293) , (l_1294 == (l_1319 == l_1320))))
            { 
                int32_t **l_1322 = &g_811;
                uint16_t *l_1332[2][3] = {{(void*)0,(void*)0,&g_303},{(void*)0,(void*)0,&g_303}};
                int64_t l_1335 = 0xAFB41042CBD6AD79LL;
                union U0 *l_1336 = &g_874[1];
                union U0 l_1346 = {0xA0B10367L};
                int32_t l_1349 = 0L;
                int i, j;
                g_1321 = (void*)0;
                (*l_1322) = l_33[0];
                if ((p_17 == (((p_17 , ((*g_620) = ((l_1334[2] = ((*l_1300) = (p_17 <= (l_1333 = ((**l_1322) = (l_1318 = (safe_div_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((l_1316 &= ((((safe_rshift_func_int8_t_s_u((+(g_1131 || (g_236 & ((((safe_mod_func_uint8_t_u_u((p_17 < 0xD0L), (**g_619))) , l_1303) , l_1318) | p_17)))), p_17)) != 0xDA5FL) | 4294967295UL) > (*g_620))), (-8L))) | l_1315), 4294967286UL)))))))) <= (*g_620)))) == p_17) >= g_965.f2)))
                { 
                    int8_t l_1337[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1337[i] = 4L;
                    if (l_1335)
                        break;
                    (**l_1322) = (l_1337[2] |= ((func_44(&l_1334[1], (*g_964), p_17) , (*g_964)) , ((l_1336 != (void*)0) && 0x43A9L)));
                    (**l_1322) = ((g_24[3][1][2] && ((*g_964) , (safe_add_func_uint64_t_u_u((((0L >= (safe_mul_func_int8_t_s_s((*g_620), (safe_sub_func_int8_t_s_s((l_1333 = (((&g_965 == (void*)0) | (((((safe_add_func_uint16_t_u_u(p_17, 0x30D2L)) != p_17) | p_17) , 1UL) < p_17)) > p_17)), g_59[4][0][0]))))) ^ p_17) , g_24[2][0][0]), p_17)))) == 18446744073709551615UL);
                }
                else
                { 
                    uint16_t l_1350 = 65535UL;
                    (*l_1322) = (void*)0;
                    l_1318 |= ((l_1346 , &g_59[1][2][0]) == (l_1347 , l_1348));
                    l_1350--;
                }
            }
            else
            { 
                return p_17;
            }
            for (l_1347.f1 = 18; (l_1347.f1 > 52); ++l_1347.f1)
            { 
                uint16_t *l_1358 = &g_965.f1;
                uint16_t **l_1357 = &l_1358;
                uint32_t l_1372 = 0xF91B4628L;
                for (g_402 = 0; (g_402 < 25); ++g_402)
                { 
                    uint16_t ***l_1359 = &g_100;
                    uint16_t ***l_1362 = &g_1360;
                    uint16_t *l_1371 = &g_303;
                    l_1372 = (g_245[0].f0 || ((((*l_1359) = (l_1357 = g_100)) != ((*l_1362) = g_1360)) | (safe_rshift_func_uint16_t_u_s(((*l_1371) = (p_17 | (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u(g_19[0], (p_17 & ((*l_1358) &= (p_17 & g_319))))), p_17)), (*g_620))))), p_17))));
                }
            }
            if (((((*g_620) &= (0x9BD42D2AL == 4294967294UL)) <= (((safe_unary_minus_func_int8_t_s((safe_mul_func_int16_t_s_s(g_783, (((((safe_lshift_func_uint16_t_u_s(l_1318, (safe_div_func_uint32_t_u_u(((p_17 == (g_874[1].f1 & (safe_lshift_func_int8_t_s_s(((void*)0 == l_1382), p_17)))) == g_630.f2), 0xAFA67087L)))) != 0x43L) , g_21) || 0x80L) && l_1383))))) & g_64.f0) && l_1294)) , l_1384))
            { 
                union U0 *** const **l_1386[2][3][2] = {{{(void*)0,(void*)0},{&l_1290,(void*)0},{(void*)0,&l_1290}},{{&l_1290,&l_1290},{&l_1290,&l_1290},{(void*)0,(void*)0}}};
                const union U0 *l_1389 = &g_1390;
                int32_t l_1392 = 0L;
                int32_t l_1399[4][7] = {{(-5L),0x453F7D16L,0L,0L,0x453F7D16L,(-5L),0x453F7D16L},{(-1L),0x5A43507AL,0x5A43507AL,(-1L),0x9F1693A2L,(-1L),0x5A43507AL},{0xBC8D910CL,0xBC8D910CL,(-5L),0L,(-5L),0xBC8D910CL,0xBC8D910CL},{8L,0x5A43507AL,0xF5B85C66L,0x5A43507AL,8L,8L,0x5A43507AL}};
                int32_t **l_1411 = &g_811;
                int i, j, k;
                if ((p_17 , l_1385))
                { 
                    const union U0 *l_1387 = (void*)0;
                    const union U0 **l_1388[4];
                    int32_t l_1391 = 0xE7500959L;
                    int32_t l_1393 = 8L;
                    int32_t l_1394 = 2L;
                    int32_t l_1395 = 5L;
                    int32_t l_1396 = (-8L);
                    int32_t l_1397[3][1][4] = {{{(-9L),0x5B5AAD92L,(-9L),0x5B5AAD92L}},{{(-9L),0x5B5AAD92L,(-9L),0x5B5AAD92L}},{{(-9L),0x5B5AAD92L,(-9L),0x5B5AAD92L}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1388[i] = &l_1387;
                    l_1386[0][1][0] = l_1386[1][2][0];
                    if (p_17)
                        break;
                    l_1389 = l_1387;
                    l_1402++;
                }
                else
                { 
                    uint16_t l_1405 = 7UL;
                    l_1399[3][2] ^= ((((((0x3815C197L && l_1405) , ((void*)0 != l_1406)) <= g_404[6]) | g_59[2][4][0]) < 2L) , p_17);
                    return p_17;
                }
                l_1398 &= ((safe_add_func_int64_t_s_s((g_236 != p_17), (((-4L) > (safe_unary_minus_func_int16_t_s((1L != l_1410[2])))) || p_17))) <= (((*l_1317) ^= 0x9C37L) <= 0xA9A3L));
                (*l_1411) = &l_1398;
            }
            else
            { 
                return p_17;
            }
            for (l_1384 = (-18); (l_1384 > 16); ++l_1384)
            { 
                uint16_t l_1415 = 1UL;
                union U2 *l_1416 = &g_965;
                union U2 **l_1417 = &l_1382;
                l_1318 = (safe_unary_minus_func_int32_t_s((p_17 >= ((*g_811) = (*g_811)))));
                l_1316 &= ((*g_811) = l_1415);
                (*l_1417) = l_1416;
            }
        }
        else
        { 
            int32_t l_1418 = 5L;
            (*g_811) = (((l_1418 < (((*l_1295) = ((*g_620) < (0xD8L > (((safe_sub_func_int32_t_s_s(l_1418, (safe_lshift_func_uint8_t_u_s(g_19[0], 4)))) <= (l_1423 != ((**g_619) , l_1425[3][1][0]))) , (-8L))))) , (*g_811))) > p_17) & 0x59L);
        }
        for (g_502 = 25; (g_502 > 7); g_502--)
        { 
            int32_t *l_1428 = &g_965.f4;
            int32_t l_1434 = 5L;
            int32_t l_1437 = 0xC5AF266EL;
            int32_t l_1438 = (-4L);
            int32_t *l_1473 = &g_24[3][0][1];
            uint64_t **l_1476[3];
            int16_t l_1489[7][1][5] = {{{0x1DD9L,(-1L),(-4L),0xD71AL,(-1L)}},{{0x1DD9L,0x5D05L,0x39F4L,0xD71AL,0x5D05L}},{{0x1E95L,0x5D05L,(-4L),(-4L),0x5D05L}},{{0x1DD9L,(-1L),(-4L),0xD71AL,(-1L)}},{{0x1DD9L,0x5D05L,0x39F4L,0xD71AL,0x5D05L}},{{0x1E95L,0x5D05L,(-4L),(-4L),0x5D05L}},{{0x1DD9L,(-1L),(-4L),0xD71AL,(-1L)}}};
            uint32_t **l_1504[1];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1476[i] = &l_1320;
            for (i = 0; i < 1; i++)
                l_1504[i] = &g_128[0][0];
            for (g_924 = 0; g_924 < 4; g_924 += 1)
            {
                l_1334[g_924] = (-1L);
            }
            l_1428 = (void*)0;
            if ((&l_1423 != (*g_1050)))
            { 
                union U0 *l_1429 = (void*)0;
                int32_t l_1432 = 0x93FE6FEDL;
                int32_t l_1433 = (-2L);
                int32_t l_1435 = (-4L);
                int32_t l_1436 = 1L;
                int32_t l_1439 = 0xB954B4DAL;
                uint8_t *l_1458 = &l_1315;
                (**l_1291) = l_1429;
                for (g_914 = 0; (g_914 >= 10); g_914 = safe_add_func_int8_t_s_s(g_914, 7))
                { 
                    uint8_t l_1440 = 0x90L;
                    l_1440++;
                    if (p_17)
                        break;
                    l_1334[3] = p_17;
                }
                --l_1443;
                for (g_783 = (-5); (g_783 <= 5); g_783 = safe_add_func_uint16_t_u_u(g_783, 1))
                { 
                    l_1334[2] ^= (((void*)0 != &p_17) | (safe_mod_func_uint32_t_u_u(p_17, (safe_mul_func_int16_t_s_s((((-1L) <= ((l_1452 != ((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((void*)0 == l_1457), 0xE63AL)), g_24[3][1][2])) , &g_1051)) >= p_17)) & l_1294), g_245[0].f0)))));
                    if (l_1334[2])
                        continue;
                }
                g_535[0] |= ((l_1300 == (((*l_1300) = 1UL) , l_1458)) || ((l_1435 = (l_1432 = (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((1UL & ((func_44(&l_1438, (*g_964), p_17) , l_1294) < g_914)), p_17)), l_1318)))) <= 1L));
            }
            else
            { 
                int16_t l_1472 = (-4L);
                int32_t l_1494 = 0x167A8A76L;
                if (p_17)
                { 
                    union U0 l_1471[4][4] = {{{4294967286UL},{4294967286UL},{4294967289UL},{4294967286UL}},{{4294967286UL},{0xA6B1FFE4L},{0xA6B1FFE4L},{4294967286UL}},{{0xA6B1FFE4L},{4294967286UL},{0xA6B1FFE4L},{0xA6B1FFE4L}},{{4294967286UL},{4294967286UL},{4294967289UL},{4294967286UL}}};
                    int i, j;
                    if (p_17)
                        break;
                    l_1318 = ((((((l_1465 < (safe_add_func_uint32_t_u_u(l_1434, ((safe_rshift_func_int8_t_s_s((!(l_1471[3][3] , ((-4L) & (((void*)0 != (**l_1423)) & (l_1472 | p_17))))), (**g_619))) >= l_1471[3][3].f2)))) , p_17) != 0UL) ^ 0L) , g_1401[0][0]) < 7UL);
                }
                else
                { 
                    int32_t **l_1474 = &l_1428;
                    uint64_t **l_1475 = &l_1295;
                    int32_t **l_1490 = &g_811;
                    (*l_1474) = l_1473;
                    l_1476[0] = l_1475;
                    (*l_1490) = ((*l_1474) = func_39(((*l_1428) ^= (((*l_1475) = &g_943) == (void*)0)), (*g_560), l_1472, ((safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((~((g_1401[0][5] = ((((safe_mod_func_int64_t_s_s((~((((*l_1300) ^= l_1472) > l_1318) ^ ((((safe_sub_func_uint8_t_u_u(((((void*)0 == (*g_1360)) < 0x09676EA00D757619LL) ^ g_21), g_1401[0][0])) && 0x33L) == 0xB41BL) == p_17))), p_17)) , p_17) , 0xD78EL) != g_402)) != l_1489[0][0][1])) == 0x6FB4L), g_59[4][0][0])), l_1472)) , (-1L))));
                }
                (*l_1473) = l_1491;
                (*l_1473) &= (safe_mod_func_int64_t_s_s((l_1494 = 0xAD1E61D47761F990LL), 18446744073709551611UL));
                if (l_1318)
                    continue;
            }
            l_1495 = (void*)0;
            for (g_1098 = 0; (g_1098 <= (-1)); g_1098--)
            { 
                union U1 ****l_1502 = &l_1425[0][2][4];
                uint32_t ***l_1505[7] = {&l_1504[0],&l_1504[0],&l_1504[0],&l_1504[0],&l_1504[0],&l_1504[0],&l_1504[0]};
                int i;
                l_1506 = (((g_319 && ((safe_lshift_func_int8_t_s_s(((&g_939 != (void*)0) >= (safe_sub_func_int16_t_s_s((p_17 <= p_17), ((void*)0 == l_1502)))), l_1503[0][0][3])) | 0UL)) <= 6UL) , l_1504[0]);
                return p_17;
            }
        }
        for (l_1315 = 0; (l_1315 <= 6); l_1315 += 1)
        { 
            const int32_t *l_1509 = (void*)0;
            int32_t *l_1510 = &g_19[2];
            uint16_t *l_1511 = &l_1465;
            union U0 l_1524 = {0x2606AF50L};
            int32_t l_1551 = 0x76AE1B96L;
            int32_t l_1552 = 0x71BD7EB7L;
            int i;
            l_1318 |= (safe_sub_func_uint16_t_u_u((l_1509 == (l_1510 = &l_1318)), ((*l_1511) = g_404[l_1315])));
            l_1334[2] = ((*l_1510) |= g_404[l_1315]);
            for (l_1318 = 0; (l_1318 <= 6); l_1318 += 1)
            { 
                uint16_t ***l_1531 = &g_1360;
                int32_t l_1532 = 0x1D88ECB4L;
                const uint32_t *l_1538 = &l_1524.f0;
                const uint32_t **l_1537 = &l_1538;
                const uint32_t ** const *l_1536 = &l_1537;
                const uint32_t ** const **l_1535[4] = {&l_1536,&l_1536,&l_1536,&l_1536};
                int32_t l_1548 = (-8L);
                int i;
                if ((safe_div_func_int8_t_s_s((p_17 < ((((safe_mul_func_uint8_t_u_u(((*l_1300) = (safe_div_func_uint32_t_u_u((+1L), (((safe_unary_minus_func_uint64_t_u(g_19[0])) , (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(((l_1524 , (safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((*l_1510), ((((((void*)0 == l_1531) , g_1390.f1) != p_17) ^ 8L) != g_402))), p_17)), 0))) | l_1532), l_1294)), (-4L)))) & p_17)))), p_17)) > p_17) , l_1532) <= 0x4363B79AL)), 254UL)))
                { 
                    l_1533 ^= p_17;
                    l_1534[2][5] &= (l_1334[2] = 0L);
                }
                else
                { 
                    const uint32_t ** const ***l_1539 = &l_1535[3];
                    (*l_1539) = l_1535[3];
                    l_1534[2][5] &= (g_19[0] |= p_17);
                    if (p_17)
                        break;
                    l_1549 = (((safe_rshift_func_uint8_t_u_s(((~((-1L) >= l_1532)) , p_17), 0)) >= l_1503[6][0][5]) >= ((l_1548 |= ((((((safe_rshift_func_uint16_t_u_s(g_1545, 1)) & (g_19[2] = l_1532)) && (safe_mul_func_int8_t_s_s(((*l_1510) , p_17), 248UL))) | 0x6C02L) || g_630.f0) ^ p_17)) < p_17));
                }
            }
            if (p_17)
                break;
            for (l_1443 = 0; (l_1443 <= 1); l_1443 += 1)
            { 
                uint16_t l_1553 = 2UL;
                union U0 l_1568 = {5UL};
                if (p_17)
                    break;
                for (l_1465 = 0; (l_1465 <= 3); l_1465 += 1)
                { 
                    int32_t l_1550 = 0xDCC0AAD1L;
                    uint16_t *l_1569[1][5];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1569[i][j] = &l_1553;
                    }
                    ++l_1553;
                    (*l_1510) |= (safe_sub_func_uint16_t_u_u((l_1550 ^= (safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((g_404[(l_1443 + 3)] = ((safe_lshift_func_uint8_t_u_s(0xFFL, (safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(l_1334[l_1465], ((l_1568 , g_1097[2]) == (g_303 = p_17)))), l_1334[0])))) > ((safe_mod_func_uint8_t_u_u(g_64.f0, 0xDEL)) & p_17))), l_1294)), p_17))), 0xB9ADL));
                }
            }
        }
        (*l_1572) = &l_1334[1];
    }
    ++l_1579;
    return g_914;
}



static uint16_t ** func_27(uint16_t * p_28, int32_t * p_29, uint8_t  p_30)
{ 
    int32_t **l_989 = (void*)0;
    int32_t **l_990[6][4] = {{&g_811,&g_811,&g_811,&g_811},{&g_811,&g_811,&g_811,&g_811},{&g_811,&g_811,&g_811,&g_811},{&g_811,&g_811,&g_811,&g_811},{&g_811,&g_811,&g_811,&g_811},{&g_811,&g_811,&g_811,&g_811}};
    uint32_t *l_1009 = &g_939;
    int8_t *l_1010[7] = {&g_404[6],&g_404[6],&g_404[6],&g_404[6],&g_404[6],&g_404[6],&g_404[6]};
    uint32_t l_1011 = 0x2636FBEBL;
    uint16_t *l_1021 = &g_965.f1;
    union U0 *l_1024 = &g_874[1];
    union U0 **l_1023[7] = {&l_1024,&l_1024,&l_1024,&l_1024,&l_1024,&l_1024,&l_1024};
    union U0 ***l_1022 = &l_1023[0];
    const union U0 **l_1038[4][6] = {{(void*)0,(void*)0,(void*)0,&g_629[1],(void*)0,&g_629[1]},{(void*)0,&g_629[0],&g_629[1],&g_629[1],&g_629[0],(void*)0},{(void*)0,&g_629[1],&g_629[1],&g_629[1],&g_629[1],&g_629[1]},{(void*)0,(void*)0,(void*)0,&g_629[1],(void*)0,&g_629[1]}};
    const union U0 ***l_1037 = &l_1038[0][4];
    int16_t l_1105 = 0xD58CL;
    uint32_t l_1113 = 0x53351383L;
    uint32_t l_1116 = 0x1F05B3C3L;
    union U2 l_1196[7][2][6] = {{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}},{{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}},{{0xA14EL},{65535UL},{0xA14EL},{0x232AL},{1UL},{0x232AL}}}};
    int64_t l_1211[5][3][5] = {{{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L}},{{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L}},{{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L}},{{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L}},{{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L}}};
    int32_t l_1241 = (-1L);
    union U1 * const ** const l_1261 = (void*)0;
    union U1 * const ** const *l_1260 = &l_1261;
    union U1 * const ** const **l_1259 = &l_1260;
    uint32_t l_1273 = 8UL;
    int i, j, k;
lbl_1114:
    p_29 = p_29;
lbl_1218:
    g_535[0] |= (safe_lshift_func_uint16_t_u_s((((safe_mod_func_uint64_t_u_u((safe_div_func_int64_t_s_s((((*p_29) <= p_30) > (*p_28)), (p_30 , (safe_mul_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u(g_319, (safe_div_func_uint8_t_u_u((safe_div_func_int64_t_s_s((((((safe_add_func_int32_t_s_s((g_24[1][0][2] != ((((*l_1009) = (safe_sub_func_int32_t_s_s((*g_811), (*p_29)))) , l_1010[6]) != l_1010[6])), p_30)) , 0x7879D6B08412B064LL) , 0x6FCECE1EL) && (*g_811)) , 0xB091EFD39888A41ALL), g_59[0][3][0])), p_30)))) & 0x3072555FL) & g_236), p_30))))), p_30)) ^ 4294967295UL) == p_30), 10));
    ++l_1011;
    if (((((safe_add_func_int32_t_s_s((0x18L ^ (g_972 , (g_19[2] | ((p_30 , g_914) | ((*g_620) && ((safe_add_func_uint64_t_u_u((g_783 = (safe_mul_func_int16_t_s_s((p_30 | 0x62L), (*p_28)))), p_30)) > g_535[0])))))), (*p_29))) && (*p_29)) > 0xC9L) != p_30))
    { 
        int32_t l_1035[4];
        int32_t l_1036 = 0x49C4AAACL;
        int32_t l_1039 = 0xDAAB9A00L;
        int32_t l_1054[3];
        int64_t *l_1057[4];
        int16_t *l_1060 = (void*)0;
        int16_t *l_1061 = &g_402;
        union U1 l_1062 = {7UL};
        int32_t *l_1063[3][2] = {{&l_1039,&l_1039},{&l_1039,&l_1039},{&l_1039,&l_1039}};
        uint16_t l_1066[5][4] = {{0UL,0UL,0xABE7L,0UL},{65535UL,1UL,65535UL,0xABE7L},{65535UL,0xABE7L,0xABE7L,65535UL},{0UL,0xABE7L,0UL,0xABE7L},{0xABE7L,1UL,0UL,0UL}};
        int64_t l_1074 = (-1L);
        int16_t l_1078 = 6L;
        uint16_t l_1083 = 0xFDD7L;
        int16_t l_1096 = 0L;
        uint16_t l_1099[5] = {0x13B3L,0x13B3L,0x13B3L,0x13B3L,0x13B3L};
        int i, j;
        for (i = 0; i < 4; i++)
            l_1035[i] = 0L;
        for (i = 0; i < 3; i++)
            l_1054[i] = 0xE987525BL;
        for (i = 0; i < 4; i++)
            l_1057[i] = &g_172[0];
lbl_1086:
        l_1039 &= (((+(((*g_560) , l_1021) != p_28)) , l_1022) == ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((((g_630.f0 > (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u(l_1035[1], (l_1036 ^= ((*g_811) = (*g_811))))) == g_24[2][0][1]), l_1035[1])), 4L))) , l_1035[1]) == g_965.f2) | (*g_620)), l_1035[1])), 7)) , l_1037));
        l_1063[1][0] = func_39((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((g_59[2][0][0] | ((*l_1061) = (safe_lshift_func_int8_t_s_u(((((safe_add_func_int32_t_s_s((l_1054[0] = ((*p_29) = (safe_div_func_uint32_t_u_u(((void*)0 != g_1050), (safe_rshift_func_uint8_t_u_s(g_24[2][1][2], p_30)))))), (safe_rshift_func_uint8_t_u_u((((((g_172[0] = g_232) ^ (((((safe_mod_func_uint16_t_u_u(g_502, g_24[3][0][1])) && g_405) , g_535[0]) == 0x4ED8L) < g_24[3][1][2])) != g_303) != (*p_28)) >= 4294967287UL), l_1036)))) ^ l_1036) < 0x6AL) > l_1035[0]), 5)))), g_965.f2)), (-7L))), l_1062, p_30, p_30);
        for (g_924 = 0; (g_924 < (-22)); g_924--)
        { 
            int32_t l_1076 = 0x42FD6BE0L;
            int32_t l_1077 = 0xA3210883L;
            int16_t l_1088 = 1L;
            int32_t l_1089 = 3L;
            int32_t l_1090 = (-3L);
            int32_t l_1093 = 1L;
            int32_t l_1094[7] = {1L,1L,0x36CBE88EL,1L,1L,0x36CBE88EL,1L};
            int i;
            l_1066[3][1]++;
            for (g_424 = 0; (g_424 < 9); g_424++)
            { 
                int32_t l_1073 = (-4L);
                int32_t l_1075 = 0x33714F48L;
                int32_t l_1080[7][5][1] = {{{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L}},{{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL}},{{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L}},{{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL}},{{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L}},{{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL}},{{1L},{0xF8B0ABCAL},{1L},{0xF8B0ABCAL},{1L}}};
                int8_t l_1091 = 0x48L;
                int8_t l_1092 = 0xC2L;
                int32_t l_1095 = 0L;
                int32_t *l_1102 = &l_1054[2];
                uint64_t *l_1106 = &g_783;
                union U0 **l_1112 = &l_1024;
                union U0 *** const l_1111 = &l_1112;
                union U0 *** const *l_1110[1];
                union U0 *** const **l_1109 = &l_1110[0];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1110[i] = &l_1111;
                for (l_1036 = (-29); (l_1036 > (-26)); ++l_1036)
                { 
                    int16_t l_1079 = 0x4C58L;
                    int32_t l_1081 = 0xF27946B7L;
                    int32_t l_1082 = 0x14E9440FL;
                    uint16_t **l_1087[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1087[i] = &l_1021;
                    l_1083--;
                    if (g_972)
                        goto lbl_1086;
                    return g_100;
                }
                l_1099[0]--;
            }
        }
    }
    else
    { 
        int32_t l_1115[7] = {0xA4622018L,0xA4622018L,0x2CE11028L,0xA4622018L,0xA4622018L,0x2CE11028L,0xA4622018L};
        union U1 l_1184[3] = {{0xBCF2872EL},{0xBCF2872EL},{0xBCF2872EL}};
        uint8_t l_1207 = 5UL;
        int8_t l_1212 = 0xB0L;
        const union U2 *l_1216 = &l_1196[3][1][3];
        int32_t **l_1266 = &g_811;
        uint16_t **l_1268 = &l_1021;
        int i;
        if (g_85)
            goto lbl_1114;
        l_1116++;
        for (g_319 = 0; (g_319 <= 3); g_319 += 1)
        { 
            uint64_t l_1132[6];
            union U1 l_1143[1][7] = {{{1UL},{1UL},{1UL},{1UL},{1UL},{1UL},{1UL}}};
            int32_t l_1148 = 0xEA8995BEL;
            union U0 l_1149 = {0x39B08400L};
            const union U0 * const *l_1183 = &g_629[1];
            union U2 l_1185 = {0xF799L};
            int32_t l_1210[4][1] = {{5L},{(-10L)},{5L},{(-10L)}};
            uint32_t l_1213 = 18446744073709551615UL;
            const union U2 **l_1217 = &g_964;
            int32_t ***l_1258 = &g_179;
            int i, j;
            for (i = 0; i < 6; i++)
                l_1132[i] = 0x05F0452530E44308LL;
            for (l_1011 = 0; (l_1011 <= 3); l_1011 += 1)
            { 
                int64_t l_1144 = (-7L);
                int32_t l_1145 = 0x7386D07FL;
                uint64_t *l_1167 = &l_1132[1];
                uint8_t *l_1168 = &g_236;
                uint32_t l_1169 = 0x6B5ABDEEL;
                int i, j;
                for (g_424 = 0; (g_424 <= 6); g_424 += 1)
                { 
                    uint64_t *l_1135[6][2][7] = {{{(void*)0,&g_783,&l_1132[4],&g_943,&g_943,&l_1132[4],&g_783},{&g_783,(void*)0,&g_783,&g_943,&l_1132[4],&l_1132[1],&l_1132[1]}},{{&g_783,(void*)0,&g_943,(void*)0,&g_783,(void*)0,&l_1132[4]},{&l_1132[4],&g_943,(void*)0,&g_943,&g_783,&g_943,(void*)0}},{{&l_1132[4],&l_1132[4],&g_943,&g_943,&g_783,&l_1132[4],&l_1132[4]},{&l_1132[4],&g_943,&g_783,&g_783,&g_943,&l_1132[4],&g_783}},{{&g_783,&g_943,(void*)0,&l_1132[1],&g_783,&g_783,&l_1132[1]},{&g_783,(void*)0,&g_783,&l_1132[1],&g_783,&g_783,&l_1132[4]}},{{(void*)0,&g_943,&l_1132[4],(void*)0,&l_1132[4],&l_1132[4],&g_943},{&l_1132[4],&g_783,&g_783,&g_943,&l_1132[1],&l_1132[4],&l_1132[1]}},{{&l_1132[4],&l_1132[4],&l_1132[4],&l_1132[4],(void*)0,&g_783,(void*)0},{(void*)0,&g_783,&g_783,&g_943,&g_943,&g_783,&g_783}}};
                    uint8_t *l_1146 = (void*)0;
                    uint8_t *l_1147 = &g_236;
                    int i, j, k;
                    l_1148 ^= (safe_div_func_uint8_t_u_u((g_404[(g_319 + 2)] & (((*l_1147) &= (((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((**g_619), 6)), 0)), (safe_mod_func_int64_t_s_s(((safe_div_func_uint8_t_u_u(g_1131, l_1132[4])) || (l_1144 = (((((p_30 || (safe_sub_func_uint64_t_u_u((++g_943), ((!((*p_29) > ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((l_1143[0][6] , l_1115[3]) && p_30), p_30)), (-1L))) || p_30))) == l_1115[6])))) , 6UL) , l_1132[4]) > g_319) < 0x06L))), l_1145)))) != l_1115[2]) , g_1097[3])) != 0xFBL)), 0x94L));
                    (*p_29) = (-7L);
                    g_535[1] ^= ((*g_811) = (*p_29));
                    (*p_29) = (1L <= p_30);
                }
                if (g_404[l_1011])
                    break;
                l_1148 = 0xA479485AL;
                (*p_29) = (((l_1149 , 3UL) || (safe_add_func_uint8_t_u_u((p_30 >= (safe_rshift_func_uint8_t_u_u(((*l_1168) |= (safe_lshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((**g_619), (safe_div_func_int32_t_s_s(((~((*l_1167) = (safe_lshift_func_uint8_t_u_s(((l_1143[0][1] , l_1149.f2) > (((safe_mul_func_int8_t_s_s((l_1149 , l_1115[2]), 249UL)) <= g_874[1].f2) != (*p_28))), 4)))) > p_30), p_30)))) != 0x64062436L), (**g_619))) , (*p_28)), 14))), l_1169))), (*g_620)))) | g_303);
                for (g_558 = 0; (g_558 <= 6); g_558 += 1)
                { 
                    uint32_t l_1170 = 2UL;
                    int16_t *l_1179 = &g_1098;
                    union U0 ** const l_1182 = (void*)0;
                    (*g_811) = ((*g_619) != (void*)0);
                    (*g_811) = l_1170;
                    g_811 = func_39((((l_1115[2] > ((((((safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((((((*l_1179) = (safe_mod_func_uint32_t_u_u(l_1149.f2, (p_30 , (safe_sub_func_int64_t_s_s((l_1115[2] , g_965.f2), g_21)))))) < (((safe_rshift_func_int8_t_s_u((4UL > p_30), 2)) || l_1149.f1) | 246UL)) , l_1182) == l_1183) | g_232), 0x0BC0L)), g_783)) < l_1115[3]) , p_30) <= p_30) , p_30) < (*g_811))) != p_30) > g_965.f0), l_1184[0], p_30, l_1184[0].f0);
                    return g_100;
                }
            }
            if ((l_1185 , ((*p_29) = (-4L))))
            { 
                return g_100;
            }
            else
            { 
                int64_t l_1206[5][5][2] = {{{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)}},{{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)}},{{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL}},{{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)}},{{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)},{0xB0C33E14CD65DE35LL,(-1L)},{(-1L),0xB0C33E14CD65DE35LL},{(-1L),(-1L)}}};
                int16_t *l_1208[4][4][3] = {{{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402},{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402}},{{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402},{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402}},{{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402},{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402}},{{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402},{(void*)0,(void*)0,(void*)0},{&g_402,&g_402,&g_402}}};
                int32_t l_1209[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_1209[i] = 0x40D4BCCCL;
                l_1148 &= ((*p_28) <= (safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((g_402 |= ((safe_div_func_int64_t_s_s(((p_30 , l_1149.f2) != ((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint64_t_u_u(0x202C49981142E448LL, ((l_1196[6][1][2] , ((g_85 |= ((((safe_sub_func_uint16_t_u_u(((*l_1021) |= ((safe_mod_func_int16_t_s_s((safe_add_func_uint16_t_u_u((*p_28), (safe_unary_minus_func_uint8_t_u((((*g_811) ^= (safe_rshift_func_uint16_t_u_s(((0L <= l_1132[4]) < 0UL), 4))) != l_1206[1][0][0]))))), l_1184[0].f0)) | 247UL)), 0x7710L)) >= 0x73A5F22599DF66DDLL) , p_30) || 0x278EL)) || (*g_811))) | 0x8EC0357CL))) , 1UL), p_30)) , l_1207)), l_1184[0].f0)) > l_1207)) != (-1L)), g_65.f0)), (*p_28))));
                l_1213--;
            }
            (*l_1217) = l_1216;
            if (l_1213)
                goto lbl_1218;
            for (l_1116 = 0; (l_1116 <= 3); l_1116 += 1)
            { 
                int32_t l_1234[4] = {0xF1F359DBL,0xF1F359DBL,0xF1F359DBL,0xF1F359DBL};
                uint16_t **l_1267[7][7] = {{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021},{&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021,&l_1021}};
                int i, j;
                l_1234[1] |= ((+((((safe_div_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(((*g_964) , ((safe_sub_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((g_245[0].f0 && (0x398E6635L == ((((safe_lshift_func_uint8_t_u_u((((*p_29) < p_30) != (6UL ^ 65535UL)), 4)) || l_1207) || 4294967292UL) > 1UL))), (*g_620))), l_1115[2])) < l_1115[2]), l_1212)) & g_65.f0)), 0x88L)) >= (*g_620)), g_914)) && 4UL) , g_943) < g_172[0])) <= l_1115[3]);
                for (l_1148 = 1; (l_1148 >= 0); l_1148 -= 1)
                { 
                    int64_t *l_1239[5][6][4] = {{{&l_1211[0][0][1],&l_1211[0][2][0],&g_172[0],&l_1211[0][0][1]},{&g_172[0],(void*)0,&g_172[0],&g_172[0]},{&g_172[0],(void*)0,&g_172[0],&l_1211[0][0][1]},{(void*)0,&l_1211[0][2][0],&g_172[2],&l_1211[1][0][4]},{&l_1211[0][0][1],&g_172[0],&l_1211[2][2][2],&l_1211[0][0][1]},{&g_172[2],&l_1211[0][0][1],&l_1211[0][0][1],&l_1211[2][2][2]}},{{(void*)0,&l_1211[0][0][1],&g_172[1],&g_172[0]},{&l_1211[0][0][1],&g_172[0],&l_1211[0][0][1],(void*)0},{&g_172[2],&g_172[0],&g_172[1],&g_172[2]},{(void*)0,&g_172[2],&g_172[2],&g_172[0]},{&g_172[1],&g_172[0],&g_172[1],&l_1211[0][0][1]},{&l_1211[0][0][1],&l_1211[2][2][2],&g_172[0],&l_1211[3][0][1]}},{{&g_172[0],(void*)0,(void*)0,&g_172[0]},{&g_172[1],&g_172[0],&g_172[1],&g_172[2]},{&g_172[0],&g_172[0],&g_172[1],&g_172[0]},{&l_1211[3][0][1],&g_172[1],&g_172[0],&g_172[0]},{&l_1211[0][0][1],&g_172[0],&g_172[0],&g_172[0]},{&l_1211[3][0][1],&l_1211[0][0][1],&g_172[1],(void*)0}},{{&g_172[0],(void*)0,&g_172[1],&l_1211[1][0][4]},{&g_172[1],&l_1211[1][0][4],(void*)0,&g_172[2]},{&g_172[0],&l_1211[0][2][0],&g_172[0],(void*)0},{&l_1211[0][0][1],&g_172[1],&g_172[1],&g_172[0]},{&g_172[1],&l_1211[1][0][4],&g_172[2],&l_1211[0][0][1]},{(void*)0,&g_172[0],&g_172[1],(void*)0}},{{&g_172[2],&l_1211[0][0][1],&l_1211[0][0][1],&l_1211[2][2][2]},{&l_1211[0][0][1],&g_172[0],&g_172[1],&l_1211[2][2][2]},{(void*)0,&g_172[0],&l_1211[0][0][1],&g_172[0]},{&g_172[2],&l_1211[2][2][2],&l_1211[2][2][2],&g_172[2]},{&l_1211[0][0][1],&g_172[0],&g_172[2],&g_172[0]},{&l_1211[0][2][0],&g_172[0],&l_1211[0][0][1],&l_1211[3][0][1]}}};
                    int32_t l_1240 = 0x68DE4CAFL;
                    uint64_t *l_1242 = &l_1132[4];
                    int16_t *l_1257 = &g_1097[0];
                    union U1 *****l_1262[4];
                    int8_t l_1265 = 1L;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1262[i] = (void*)0;
                    (*p_29) = (safe_mod_func_uint16_t_u_u(((*g_811) <= (((g_630.f1 & (safe_sub_func_uint8_t_u_u(((l_1240 = (-1L)) | (0x964882EC7D19D025LL & (++(*l_1242)))), (safe_lshift_func_int8_t_s_s((l_1115[2] = ((g_19[0] || (0x09BA0100L >= (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((*l_1257) = (((((safe_sub_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((p_30 ^ 0xDA5CA688L) >= 0x7FC4L), l_1212)), 0x14L)) && p_30), 0x87DEL)) >= p_30) > 0x22L) , (*g_811)) , (-1L))), (*p_28))), (*p_28))))) , 1L)), p_30))))) , (void*)0) == l_1258)), (*p_28)));
                    (*g_811) = ((*g_953) == ((l_1259 != (g_1263 = l_1262[2])) , (*g_953)));
                    l_1265 |= (((g_874[1].f0 && ((((*l_1216) , p_30) , ((0xD8A1L & ((*l_1021) = (*p_28))) , l_1183)) != (void*)0)) > g_1264) | p_30);
                    (**l_1266) = (l_1266 != ((*l_1258) = &g_811));
                }
                (*l_1266) = func_31(p_29);
                return g_100;
            }
        }
        for (g_1098 = (-8); (g_1098 <= 4); g_1098 = safe_add_func_uint16_t_u_u(g_1098, 8))
        { 
            int8_t l_1271 = 0xD4L;
            int32_t l_1272 = 0x234E799FL;
            (*p_29) = (*p_29);
            (*p_29) |= 0x56CF23E9L;
            --l_1273;
        }
    }
    g_811 = (void*)0;
    return g_100;
}



static int32_t * func_31(int32_t * const  p_32)
{ 
    int32_t *l_48 = &g_19[0];
    union U2 l_49[4][4] = {{{0x67DBL},{0x3BECL},{0x3BECL},{0x67DBL}},{{0x00B8L},{0x3BECL},{0UL},{0x3BECL}},{{0x3BECL},{0xD6C8L},{0UL},{0UL}},{{0x00B8L},{0x00B8L},{0x3BECL},{0UL}}};
    uint64_t l_57 = 0xE864ADB5D2300B63LL;
    int16_t *l_58 = &g_59[4][0][0];
    union U1 *l_63[3];
    const uint32_t l_66 = 2UL;
    union U0 *l_981[3];
    union U0 **l_980[4];
    const int16_t *l_985 = &g_59[4][4][0];
    const int16_t **l_984 = &l_985;
    const int16_t ***l_986 = &l_984;
    union U0 l_987[4][5][4] = {{{{0xC38DA857L},{0x0E055826L},{0xC38DA857L},{3UL}},{{0xC38DA857L},{3UL},{3UL},{0xC38DA857L}},{{4294967295UL},{3UL},{0x34B51A3EL},{3UL}},{{3UL},{0x0E055826L},{0x34B51A3EL},{0x34B51A3EL}},{{4294967295UL},{4294967295UL},{3UL},{0x34B51A3EL}}},{{{0xC38DA857L},{0x0E055826L},{0xC38DA857L},{3UL}},{{0xC38DA857L},{3UL},{3UL},{0xC38DA857L}},{{4294967295UL},{3UL},{0x34B51A3EL},{3UL}},{{3UL},{0x0E055826L},{0x34B51A3EL},{0x34B51A3EL}},{{4294967295UL},{4294967295UL},{3UL},{0x34B51A3EL}}},{{{0xC38DA857L},{0x0E055826L},{0xC38DA857L},{3UL}},{{0xC38DA857L},{3UL},{3UL},{0xC38DA857L}},{{4294967295UL},{3UL},{0x34B51A3EL},{3UL}},{{3UL},{0x0E055826L},{0x34B51A3EL},{0x34B51A3EL}},{{4294967295UL},{4294967295UL},{3UL},{0x34B51A3EL}}},{{{0xC38DA857L},{0x0E055826L},{0xC38DA857L},{3UL}},{{0xC38DA857L},{3UL},{3UL},{0xC38DA857L}},{{4294967295UL},{0xC38DA857L},{0x0E055826L},{0xC38DA857L}},{{0xC38DA857L},{4294967295UL},{0x0E055826L},{0x0E055826L}},{{3UL},{3UL},{0xC38DA857L},{0x0E055826L}}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_63[i] = &g_64;
    for (i = 0; i < 3; i++)
        l_981[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_980[i] = &l_981[1];
    g_629[1] = func_34(func_39((*p_32), (g_65 = ((g_64 = func_44(l_48, l_49[3][1], ((safe_mod_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u(0xCB4FL, 0xDFDAL)) == (((safe_unary_minus_func_int64_t_s((*l_48))) || (((*l_58) |= (safe_sub_func_int16_t_s_s(((l_57 | 0L) <= 18446744073709551615UL), (*l_48)))) > 1L)) > g_19[1])), 8UL)) >= g_24[0][0][0]))) , g_64)), l_66, (*l_48)), l_49[0][3], &g_245[0], (**g_619));
    (*g_811) = (safe_add_func_int16_t_s_s(((((*l_986) = l_984) == &l_58) ^ 7UL), (*l_48)));
    (*p_32) = ((l_987[3][4][0] , ((*g_620) = (*g_620))) & 0xBDL);
    return l_48;
}



static union U0 * func_34(int32_t * p_35, union U2  p_36, union U0 * p_37, int8_t  p_38)
{ 
    union U1 ** const **l_711 = (void*)0;
    int32_t l_721 = 0x32580C4CL;
    int32_t l_722 = (-1L);
    int32_t l_723 = 0L;
    int32_t l_724 = 0x95083864L;
    int32_t l_725 = 6L;
    int32_t l_726 = 0x730535F2L;
    int32_t l_727 = 0x55BADEE9L;
    int32_t l_728 = 0L;
    int32_t l_729 = 0x37F64782L;
    int32_t l_730 = (-1L);
    int32_t l_731 = 0x394351BAL;
    int32_t l_732 = 0L;
    int32_t l_733 = 0x55CC61A1L;
    int32_t l_734 = 0x144A7798L;
    int32_t l_735 = 6L;
    int32_t l_736 = 0x00DF5B52L;
    int32_t *l_748 = &l_731;
    union U0 *l_770 = &g_245[0];
    union U0 **l_769 = &l_770;
    union U1 l_810 = {9UL};
    uint16_t *l_892 = &g_502;
    int32_t l_938 = 0xD9DA3AEFL;
    union U0 ***l_950 = &l_769;
    union U0 ****l_949 = &l_950;
    union U0 *****l_948 = &l_949;
    int32_t l_973[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_973[i][j] = 0L;
    }
    for (g_85 = 0; (g_85 > 17); g_85++)
    { 
        union U1 ** const ***l_712[1];
        int32_t *l_713 = &g_19[0];
        int32_t *l_714 = &g_535[0];
        int32_t *l_715 = &g_19[1];
        int32_t l_716 = 0L;
        int32_t *l_717 = &g_19[0];
        int32_t *l_718 = &g_535[0];
        int32_t *l_719 = &g_535[0];
        int32_t *l_720[3];
        uint16_t l_737 = 2UL;
        int i;
        for (i = 0; i < 1; i++)
            l_712[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_720[i] = (void*)0;
        l_711 = l_711;
        --l_737;
        if ((*l_714))
            break;
    }
    for (g_558 = 0; (g_558 != (-9)); g_558 = safe_sub_func_uint16_t_u_u(g_558, 3))
    { 
        int32_t *l_746 = &g_85;
        union U0 *l_749 = &g_245[3];
        int32_t l_785 = 0xBB02E1A4L;
        int32_t l_787 = 0x6AB86625L;
        int32_t l_788 = (-1L);
        int32_t l_789 = (-7L);
        int32_t l_790[6][3] = {{0xA00CAC53L,0L,0L},{0xA00CAC53L,0L,0L},{0xA00CAC53L,0L,0L},{0xA00CAC53L,0L,0L},{0xA00CAC53L,0L,0L},{0xA00CAC53L,0L,0L}};
        int32_t *l_827 = (void*)0;
        union U1 *l_864 = &l_810;
        union U2 l_896[1][4] = {{{0x165AL},{0x165AL},{0x165AL},{0x165AL}}};
        int16_t l_903 = 0xCA6CL;
        union U1 *l_976 = &l_810;
        int i, j;
    }
    return p_37;
}



static int32_t * func_39(int32_t  p_40, union U1  p_41, const int16_t  p_42, int32_t  p_43)
{ 
    int8_t l_67[3][4] = {{(-4L),0x7FL,(-4L),(-4L)},{0x7FL,0x7FL,(-1L),0x7FL},{0x7FL,(-4L),(-4L),0x7FL}};
    int32_t l_104[3][6] = {{5L,0L,0L,5L,0x82110C12L,5L},{5L,0x82110C12L,5L,0L,0L,5L},{(-5L),(-5L),0L,0x8FA66077L,0L,(-5L)}};
    uint64_t l_165 = 0x44ED3489FCF5468DLL;
    uint8_t *l_196 = (void*)0;
    int32_t *l_243 = &g_85;
    int32_t **l_242 = &l_243;
    int8_t l_271 = 0x76L;
    uint32_t l_272 = 1UL;
    int32_t *l_275 = (void*)0;
    uint32_t l_299 = 0xAA346981L;
    union U1 *l_434 = &g_65;
    int32_t l_488 = 1L;
    uint8_t l_516 = 0x08L;
    int32_t *l_544[7] = {&g_19[2],&g_24[3][1][2],&g_19[2],&g_19[2],&g_24[3][1][2],&g_19[2],&g_19[2]};
    int32_t *l_618 = &l_104[2][1];
    union U0 *l_639 = &g_245[0];
    union U0 **l_638 = &l_639;
    union U0 ***l_637 = &l_638;
    int16_t l_640 = 0L;
    uint32_t l_691 = 0x33B659FAL;
    int i, j;
    if (l_67[1][3])
    { 
        uint32_t *l_77 = &g_64.f0;
        int32_t l_80 = 0x96B3C833L;
        int8_t l_81 = 0x50L;
        uint16_t *l_83 = &g_21;
        uint16_t ** const l_82 = &l_83;
        int32_t *l_84 = &g_85;
        const union U2 l_90 = {0xBFBCL};
        uint16_t **l_101 = (void*)0;
        const int16_t l_155 = 0xEFADL;
        int32_t l_162 = 1L;
        int32_t l_163 = 0L;
        int16_t l_164 = 0x2221L;
        int32_t *l_182 = &g_19[2];
        (*l_84) |= ((safe_lshift_func_int8_t_s_s((!((safe_mul_func_int16_t_s_s(0x933BL, ((l_67[2][2] ^ (safe_add_func_int8_t_s_s(((((((((l_81 = (((safe_mod_func_uint64_t_u_u((((*l_77) = g_19[0]) | 0L), g_59[4][0][0])) < 0x6AA7L) | (safe_add_func_uint8_t_u_u(((l_67[1][0] == l_80) >= g_59[4][0][0]), 4L)))) ^ 0xA9L) != 0xF4458B99485C884ELL) | 0L) , (-1L)) & 0UL) , l_82) != &l_83), p_41.f0))) < l_80))) && (-1L))), 4)) <= 0xCE2A3F7B2C8398D9LL);
        for (g_64.f0 = 22; (g_64.f0 >= 50); g_64.f0 = safe_add_func_int64_t_s_s(g_64.f0, 8))
        { 
            uint16_t ** const l_102[3][2][7] = {{{&l_83,(void*)0,&l_83,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_83,&l_83,&l_83,(void*)0,&l_83,&l_83}},{{(void*)0,(void*)0,&l_83,&l_83,(void*)0,(void*)0,(void*)0},{&l_83,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&l_83,(void*)0,&l_83,(void*)0,(void*)0,&l_83},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
            int8_t *l_103 = &l_67[0][0];
            int32_t l_105[7] = {(-1L),(-1L),0L,(-1L),(-1L),0L,(-1L)};
            int32_t l_151 = 1L;
            int64_t *l_171 = &g_172[0];
            int i, j, k;
            if ((safe_mul_func_uint8_t_u_u((p_41.f0 && p_40), (l_90 , (safe_sub_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((!(safe_sub_func_uint16_t_u_u(((((((safe_lshift_func_int16_t_s_s(0x4AAFL, ((g_19[0] > (((*l_103) = (((l_101 = g_100) != (p_41 , l_102[2][1][0])) != 5UL)) | l_104[2][1])) , (-1L)))) <= p_41.f0) , p_43) , (void*)0) != (void*)0) > l_105[2]), g_19[0]))), 0x4A690E31L)) ^ 0x79C5DFBCL), l_104[2][1]))))))
            { 
                int32_t **l_106 = &l_84;
                int16_t l_110 = 7L;
                uint8_t l_115 = 0UL;
                (*l_106) = &g_24[0][0][0];
                (*l_106) = &g_19[0];
                if (g_19[1])
                { 
                    uint32_t *l_148[1][7] = {{&g_64.f0,&g_64.f0,&g_64.f0,&g_64.f0,&g_64.f0,&g_64.f0,&g_64.f0}};
                    uint8_t *l_152 = (void*)0;
                    uint8_t *l_153 = (void*)0;
                    uint8_t *l_154 = &l_115;
                    int i, j;
                    (*l_106) = &l_80;
                    (**l_106) = (+(((g_24[3][1][2] != (safe_add_func_uint32_t_u_u(l_110, (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((++l_115), 2)), (l_105[2] = (safe_mod_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u((((((safe_lshift_func_uint8_t_u_s(255UL, 6)) == (((*l_84) , (safe_div_func_int16_t_s_s((*l_84), g_19[0]))) , (g_128[0][0] != g_128[0][0]))) || p_43) && (-2L)) <= l_104[2][1]), (**l_106))) >= 0x5C24141E32E665D2LL), p_40)))))))) ^ g_24[3][1][2]) && p_43));
                    g_85 &= ((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(((!(safe_lshift_func_uint8_t_u_s((((*l_154) ^= (safe_mod_func_int64_t_s_s(((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((((p_40 > (safe_mod_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s(((--p_41.f0) <= p_42), p_43)) < (p_43 > 0x6875C0BCL)) >= ((l_105[5] ^ (l_151 = 65535UL)) == p_43)), l_105[2]))) || 0x01391692L) , g_24[3][1][2]) & l_105[6]), 0xE7EEL)), g_65.f0)) , g_24[0][1][1]), g_59[2][1][0]))) | g_24[3][1][2]), g_19[0]))) != (**l_106)), 0UL)) ^ l_155), g_24[1][1][1])), 0x0E13958EL)) | 0x99L);
                    if (g_85)
                        break;
                }
                else
                { 
                    return &g_24[3][1][0];
                }
                (**l_106) = l_67[1][3];
                if (g_19[2])
                    continue;
            }
            else
            { 
                int32_t *l_156 = &l_151;
                int32_t *l_157 = &l_151;
                int32_t l_158 = (-10L);
                int32_t *l_159 = &l_158;
                int32_t *l_160[3][1];
                int32_t l_161 = 1L;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_160[i][j] = (void*)0;
                }
                l_165++;
            }
            (*l_84) |= (safe_add_func_int32_t_s_s(l_105[1], (6L != (((*l_171) = (0x1D27L != (~(1UL <= 0xA1D4D89940A8543ELL)))) < p_41.f0))));
        }
        (*l_182) = (safe_lshift_func_int8_t_s_s(((l_104[2][1] = ((safe_mod_func_uint16_t_u_u(((*l_84) = (&l_104[2][1] != (((~(0xB3ECL >= g_19[2])) , (+(g_179 == ((safe_mod_func_int16_t_s_s((g_172[0] > (&l_84 == &l_84)), 0xB7FBL)) , g_179)))) , &l_162))), l_104[0][2])) <= p_40)) > g_172[2]), p_42));
    }
    else
    { 
        int8_t l_186 = 0L;
        int16_t *l_187 = &g_59[3][3][0];
        int32_t l_200 = 0x989E6024L;
        int8_t * const l_203 = (void*)0;
        int32_t l_221 = 1L;
        int32_t l_261[2][7][6] = {{{1L,0xBD74A8A9L,1L,3L,3L,1L},{0xB0FE699EL,0xB0FE699EL,3L,0x0F109C7DL,3L,0xB0FE699EL},{3L,0xBD74A8A9L,0x0F109C7DL,0x0F109C7DL,0xBD74A8A9L,3L},{0xB0FE699EL,3L,0x0F109C7DL,3L,0xB0FE699EL,0xB0FE699EL},{1L,3L,3L,1L,0xBD74A8A9L,1L},{1L,0xBD74A8A9L,1L,3L,3L,1L},{0xB0FE699EL,0xB0FE699EL,3L,0x0F109C7DL,3L,0xB0FE699EL}},{{3L,0xBD74A8A9L,0x0F109C7DL,0x0F109C7DL,0xBD74A8A9L,3L},{0xB0FE699EL,3L,0x0F109C7DL,3L,0xB0FE699EL,0xB0FE699EL},{1L,3L,3L,1L,0xBD74A8A9L,1L},{1L,0xBD74A8A9L,1L,3L,1L,0x0F109C7DL},{3L,3L,1L,0xBD74A8A9L,1L,3L},{1L,0xB0FE699EL,0xBD74A8A9L,0xBD74A8A9L,0xB0FE699EL,1L},{3L,1L,0xBD74A8A9L,1L,3L,3L}}};
        int i, j, k;
        if ((safe_unary_minus_func_uint16_t_u((0x52L & (safe_div_func_int32_t_s_s(1L, (l_104[2][1] = l_186)))))))
        { 
            p_40 &= 0xBDD7E790L;
        }
        else
        { 
            int8_t *l_201 = &l_186;
            int32_t l_202 = 0xE159BBAFL;
            int32_t l_220 = 0x7609B5FEL;
            uint32_t l_223 = 0x1F154393L;
            int32_t l_260 = 0xDAEFF782L;
            int32_t l_264 = 0x7DAC2C7BL;
            int32_t l_265 = (-1L);
            int32_t l_266 = 0L;
            int32_t l_267[5][7] = {{0x5459EB2AL,0x75D4EAA7L,0x75D4EAA7L,0x5459EB2AL,0xD6A78B01L,0x5459EB2AL,0x75D4EAA7L},{1L,1L,0x75D4EAA7L,0xDBF5C2DFL,0x75D4EAA7L,1L,1L},{1L,0x75D4EAA7L,0xDBF5C2DFL,0x75D4EAA7L,1L,1L,0x75D4EAA7L},{0x5459EB2AL,0xD6A78B01L,0x5459EB2AL,0x75D4EAA7L,0x75D4EAA7L,0x5459EB2AL,0xD6A78B01L},{0x75D4EAA7L,0xD6A78B01L,0xDBF5C2DFL,0xDBF5C2DFL,0xD6A78B01L,0x75D4EAA7L,0xD6A78B01L}};
            int i, j;
            if (((((l_187 != (void*)0) == ((((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u(((*l_201) = ((p_43 > (l_186 & 0x11L)) || (l_200 = (safe_lshift_func_uint8_t_u_s((l_196 == ((safe_unary_minus_func_int32_t_s((safe_mod_func_uint16_t_u_u((((void*)0 != &p_41) < p_40), l_67[1][1])))) , l_196)), l_186))))), p_42)), p_40)), p_43)) < 0x8483FBC1L) | l_202) , 0xE5B2E24D0F4EB8E8LL)) , &l_67[0][3]) == l_203))
            { 
                uint32_t l_205 = 0x4574A808L;
                for (g_65.f0 = 0; (g_65.f0 <= 2); g_65.f0 += 1)
                { 
                    int32_t *l_204 = &g_19[2];
                    --l_205;
                }
            }
            else
            { 
                int32_t *l_208 = &l_104[2][2];
                int32_t *l_209 = (void*)0;
                l_208 = &p_40;
                return l_209;
            }
            for (g_65.f0 = (-17); (g_65.f0 <= 12); g_65.f0 = safe_add_func_int8_t_s_s(g_65.f0, 4))
            { 
                int32_t *l_212 = &g_85;
                int32_t *l_213 = &l_202;
                int32_t *l_214 = &l_202;
                int32_t *l_215 = &l_104[2][1];
                int32_t *l_216 = &l_104[2][5];
                int32_t *l_217 = &l_200;
                int32_t *l_218 = (void*)0;
                int32_t *l_219[6];
                int16_t l_222[6][6][6] = {{{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L}},{{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L}},{{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L}},{{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L}},{{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L}},{{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L},{8L,0x4AD5L,8L,5L,8L,0x4AD5L},{0x7355L,0x4AD5L,0xA037L,0x4AD5L,0x7355L,0x4AD5L},{8L,5L,8L,0x4AD5L,8L,5L},{0x7355L,5L,0xA037L,5L,0x7355L,5L}}};
                uint8_t *l_231 = &g_232;
                uint8_t *l_235[5][2][1] = {{{&g_236},{&g_236}},{{&g_236},{&g_236}},{{&g_236},{&g_236}},{{&g_236},{&g_236}},{{&g_236},{&g_236}}};
                int32_t l_256[7][4] = {{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)},{0L,(-6L),0L,(-6L)}};
                uint8_t l_268 = 0xCCL;
                int i, j, k;
                for (i = 0; i < 6; i++)
                    l_219[i] = &l_104[2][5];
                --l_223;
                (*l_214) ^= (*l_215);
                (*l_215) ^= ((safe_sub_func_int8_t_s_s((!((safe_rshift_func_uint8_t_u_s((g_236 |= ((--(*l_231)) | 7UL)), 6)) > (g_59[3][3][0] >= (!g_59[4][0][0])))), ((void*)0 != &l_186))) ^ 0xA66A1571C5A3C14FLL);
                if ((p_40 = (((safe_rshift_func_uint8_t_u_s((((g_64 , ((-1L) || 1UL)) , (g_172[0] <= (((p_42 & l_67[0][1]) == ((void*)0 == l_242)) || 0UL))) , 0xA8L), g_172[1])) >= (-6L)) == 0xD5396BCCL)))
                { 
                    int8_t **l_244 = &l_201;
                    int32_t l_250 = (-1L);
                    (*l_216) = (l_235[4][0][0] == ((*l_244) = l_201));
                    if (p_43)
                        continue;
                    (*l_214) = ((g_245[0] , (void*)0) != (((safe_sub_func_uint16_t_u_u((((l_223 >= (safe_add_func_uint32_t_u_u((l_250 != (safe_div_func_int32_t_s_s(p_43, p_43))), 0xE64B6092L))) <= p_42) & p_40), 1L)) != p_41.f0) , (void*)0));
                }
                else
                { 
                    int32_t l_255 = 1L;
                    int32_t l_257 = 0x4AA5344EL;
                    int32_t l_258 = 0x02DEBEABL;
                    int32_t l_259 = 0x46B1492FL;
                    int32_t l_262[4][3] = {{(-1L),(-1L),0x8E640C1DL},{(-1L),(-1L),0x8E640C1DL},{(-1L),(-1L),0x8E640C1DL},{(-1L),(-1L),0x8E640C1DL}};
                    int8_t l_263 = 0xA0L;
                    int i, j;
                    (*l_216) ^= (safe_sub_func_int8_t_s_s(4L, 0x1BL));
                    l_268++;
                }
                l_272++;
            }
            return l_275;
        }
    }
    return &g_85;
}



static union U1  func_44(int32_t * p_45, union U2  p_46, uint32_t  p_47)
{ 
    int32_t *l_61[3][5][6] = {{{&g_24[2][1][1],&g_24[3][1][2],&g_24[2][1][1],&g_24[3][1][2],&g_24[1][1][0],&g_19[2]},{&g_19[1],&g_24[0][1][2],&g_24[1][1][0],(void*)0,&g_24[1][1][0],&g_24[0][1][2]},{&g_24[1][1][0],&g_24[3][1][2],&g_19[0],(void*)0,&g_24[1][0][1],&g_24[3][1][2]},{&g_19[1],&g_24[3][1][2],&g_19[0],&g_24[3][1][2],&g_19[1],&g_24[0][1][2]},{&g_24[2][1][1],&g_24[3][1][2],&g_24[1][1][0],&g_19[2],&g_24[1][0][1],&g_19[2]}},{{&g_24[2][1][1],&g_24[3][1][2],&g_24[2][1][1],&g_24[3][1][2],&g_24[1][1][0],&g_19[2]},{&g_19[1],&g_24[0][1][2],&g_24[1][1][0],(void*)0,&g_24[1][1][0],&g_24[0][1][2]},{&g_24[1][1][0],&g_24[3][1][2],&g_19[0],(void*)0,&g_24[1][0][1],&g_24[3][1][2]},{&g_19[1],&g_24[3][1][2],&g_19[0],&g_24[3][1][2],&g_19[1],&g_24[0][1][2]},{&g_24[2][1][1],&g_24[3][1][2],&g_24[1][1][0],&g_19[2],&g_24[1][0][1],&g_19[2]}},{{&g_24[2][1][1],&g_24[0][1][2],&g_19[0],&g_19[2],&g_24[2][1][1],(void*)0},{&g_24[1][1][0],&g_24[3][1][2],&g_24[2][1][1],&g_24[3][1][2],&g_24[2][1][1],&g_24[3][1][2]},{&g_24[2][1][1],&g_24[0][1][2],&g_24[1][0][1],&g_24[3][1][2],&g_19[1],&g_19[2]},{&g_24[1][1][0],&g_19[2],&g_24[1][0][1],&g_19[2],&g_24[1][1][0],&g_24[3][1][2]},{&g_19[0],&g_19[2],&g_24[2][1][1],(void*)0,&g_19[1],(void*)0}}};
    int32_t **l_60[5] = {&l_61[1][4][0],&l_61[1][4][0],&l_61[1][4][0],&l_61[1][4][0],&l_61[1][4][0]};
    union U1 l_62 = {0xE0027488L};
    int i, j, k;
    p_45 = &g_24[3][1][2];
    return l_62;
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
        transparent_crc(g_19[i], "g_19[i]", print_hash_value);

    }
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_24[i][j][k], "g_24[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_59[i][j][k], "g_59[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_172[i], "g_172[i]", print_hash_value);

    }
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_245[i].f0, "g_245[i].f0", print_hash_value);
        transparent_crc(g_245[i].f1, "g_245[i].f1", print_hash_value);
        transparent_crc(g_245[i].f2, "g_245[i].f2", print_hash_value);

    }
    transparent_crc(g_301, "g_301", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_402, "g_402", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_404[i], "g_404[i]", print_hash_value);

    }
    transparent_crc(g_405, "g_405", print_hash_value);
    transparent_crc(g_424, "g_424", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_535[i], "g_535[i]", print_hash_value);

    }
    transparent_crc(g_558, "g_558", print_hash_value);
    transparent_crc(g_630.f0, "g_630.f0", print_hash_value);
    transparent_crc(g_630.f1, "g_630.f1", print_hash_value);
    transparent_crc(g_630.f2, "g_630.f2", print_hash_value);
    transparent_crc(g_783, "g_783", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_874[i].f0, "g_874[i].f0", print_hash_value);
        transparent_crc(g_874[i].f1, "g_874[i].f1", print_hash_value);
        transparent_crc(g_874[i].f2, "g_874[i].f2", print_hash_value);

    }
    transparent_crc(g_914, "g_914", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    transparent_crc(g_939, "g_939", print_hash_value);
    transparent_crc(g_943, "g_943", print_hash_value);
    transparent_crc(g_965.f0, "g_965.f0", print_hash_value);
    transparent_crc(g_965.f1, "g_965.f1", print_hash_value);
    transparent_crc(g_965.f2, "g_965.f2", print_hash_value);
    transparent_crc(g_972, "g_972", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1097[i], "g_1097[i]", print_hash_value);

    }
    transparent_crc(g_1098, "g_1098", print_hash_value);
    transparent_crc(g_1131, "g_1131", print_hash_value);
    transparent_crc(g_1264, "g_1264", print_hash_value);
    transparent_crc(g_1390.f0, "g_1390.f0", print_hash_value);
    transparent_crc(g_1390.f1, "g_1390.f1", print_hash_value);
    transparent_crc(g_1390.f2, "g_1390.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1401[i][j], "g_1401[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1545, "g_1545", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1708[i], "g_1708[i]", print_hash_value);

    }
    transparent_crc(g_1717, "g_1717", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
