// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_45efa159.c --- cctest case csmith_45efa159 (csmith seed 1173332313)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9403f7fb */
/* @exp_ticks 0x3aae */
/* @sim_err 1.08 */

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

// Options:   -s 1173332313 -o /tmp/csmith_gen_4qt2eij7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   const int64_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
};
#pragma pack(pop)

struct S2 {
   uint16_t  f0;
   struct S0  f1;
   uint32_t  f2;
   struct S1  f3;
   struct S1  f4;
};

union U3 {
   struct S0  f0;
};


static int32_t g_3 = 0x72D9EE1CL;
static int64_t g_4 = 9L;
static uint32_t g_7[1][3] = {{0xFD43DDCAL,0xFD43DDCAL,0xFD43DDCAL}};
static uint32_t g_10 = 4294967294UL;
static uint16_t g_15 = 65526UL;
static uint64_t g_38 = 2UL;
static struct S1 g_40 = {0x14858521L};
static uint64_t g_56[3][4] = {{0x8CD5F09706B0045BLL,0x1FC11418CD0E530ELL,0x8CD5F09706B0045BLL,0x8CD5F09706B0045BLL},{0x1FC11418CD0E530ELL,0x1FC11418CD0E530ELL,0xFA13A89CE68EBBCFLL,0x1FC11418CD0E530ELL},{0x1FC11418CD0E530ELL,0x8CD5F09706B0045BLL,0x8CD5F09706B0045BLL,0x1FC11418CD0E530ELL}};
static int32_t g_66 = 0xA352C753L;
static struct S1 g_71 = {4L};
static int32_t g_112 = 0x5AB319EDL;
static uint32_t g_113 = 18446744073709551609UL;
static struct S0 g_119 = {0xAAA90A817FA558ABLL,1UL,0UL,-10L};
static int32_t g_139[2][1][5] = {{{0xBAFFBA64L,(-1L),0xBAFFBA64L,0xBAFFBA64L,(-1L)}},{{(-1L),0xBAFFBA64L,0xBAFFBA64L,(-1L),0xBAFFBA64L}}};
static uint32_t g_140 = 6UL;
static int64_t g_170 = 0x47B0E098B48D21F1LL;
static int32_t g_171 = 0x4A4FE813L;
static uint8_t g_172 = 0x88L;
static struct S2 g_226[3][3][2] = {{{{0xA3A6L,{0x7CB4783B3876E116LL,0xE072L,0xCE56L,0x5FC2021FB11325A5LL},0x96155687L,{0L},{0xF5D32A84L}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0x32AAL,{-3L,1UL,0x1AEEL,0L},0UL,{0L},{0xF512955AL}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0xA3A6L,{0x7CB4783B3876E116LL,0xE072L,0xCE56L,0x5FC2021FB11325A5LL},0x96155687L,{0L},{0xF5D32A84L}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}}},{{{0x32AAL,{-3L,1UL,0x1AEEL,0L},0UL,{0L},{0xF512955AL}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0xA3A6L,{0x7CB4783B3876E116LL,0xE072L,0xCE56L,0x5FC2021FB11325A5LL},0x96155687L,{0L},{0xF5D32A84L}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0x32AAL,{-3L,1UL,0x1AEEL,0L},0UL,{0L},{0xF512955AL}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}}},{{{0xA3A6L,{0x7CB4783B3876E116LL,0xE072L,0xCE56L,0x5FC2021FB11325A5LL},0x96155687L,{0L},{0xF5D32A84L}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0x32AAL,{-3L,1UL,0x1AEEL,0L},0UL,{0L},{0xF512955AL}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}},{{0xA3A6L,{0x7CB4783B3876E116LL,0xE072L,0xCE56L,0x5FC2021FB11325A5LL},0x96155687L,{0L},{0xF5D32A84L}},{0x8A56L,{0x6236462B7744F475LL,0x10F0L,65531UL,0x75CE39C1A7F16BB9LL},0UL,{0x7EE49142L},{-1L}}}}};
static uint8_t g_279 = 2UL;
static int32_t g_301 = 1L;
static uint64_t g_322 = 0x6BE0B242C87262FDLL;
static int16_t g_347 = 0x896BL;
static int32_t g_351 = 0xC0FA9E00L;



static struct S0  func_1(void);
static int32_t  func_16(int32_t  p_17, struct S0  p_18);
static struct S2  func_19(struct S2  p_20, uint32_t  p_21, uint64_t  p_22, uint8_t  p_23);
static struct S2  func_24(uint8_t  p_25, int16_t  p_26, struct S0  p_27, const int32_t  p_28, uint8_t  p_29);




static struct S0  func_1(void)
{ 
    uint32_t l_2[4] = {0UL,0UL,0UL,0UL};
    int32_t l_289 = 0x06D691EEL;
    int8_t l_320 = 0x23L;
    int32_t l_343 = 4L;
    int8_t l_346 = 0xF0L;
    struct S1 l_353 = {0L};
    int i;
    for (g_3 = 0; (g_3 <= 3); g_3 += 1)
    { 
        int32_t l_6 = 0xCCB97252L;
        int i;
        if ((g_4 |= l_2[g_3]))
        { 
            struct S0 l_116 = {0L,65528UL,0x7F40L,0xC7566D79C76D5E06LL};
            int i;
            for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
            { 
                struct S1 l_5 = {-3L};
                int i;
                l_5 = l_5;
                l_6 = l_2[g_3];
                ++g_7[0][2];
            }
            for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
            { 
                struct S0 l_30 = {5L,0xCE51L,0xC81BL,0x3497140DA8F9E1C2LL};
                int32_t l_287 = (-6L);
                int i;
                g_10 = l_2[g_4];
                g_15 = (safe_add_func_int16_t_s_s((l_2[g_3] <= l_6), ((safe_rshift_func_int16_t_s_s(l_6, 10)) < g_4)));
                l_287 = (func_16(((((g_7[0][2] , ((((func_19(func_24(g_7[0][2], l_2[g_3], ((((l_6 = (((g_10 , g_10) && l_2[g_3]) , l_2[g_3])) , 0L) >= 0x9CE3L) , l_30), g_7[0][2], l_2[g_3]), l_2[g_3], l_2[g_3], l_2[g_3]) , l_30.f3) , g_40.f0) && 0xB6A97F434AC2647FLL) , g_113)) > (-1L)) != l_30.f0) , l_2[1]), l_116) , g_226[0][0][0].f1.f1);
            }
            if (l_2[g_3])
                continue;
        }
        else
        { 
            int i;
            for (g_15 = 0; (g_15 <= 3); g_15 += 1)
            { 
                struct S0 l_288 = {1L,1UL,0UL,-5L};
                return l_288;
            }
            l_289 = (l_2[g_3] >= g_226[0][0][0].f1.f2);
            g_226[0][0][0].f3.f0 = (g_226[0][0][0] , (safe_mul_func_uint16_t_u_u(l_2[1], (g_226[0][0][0].f0 ^= (safe_rshift_func_int16_t_s_u((g_4 < 2L), 11))))));
        }
        return g_119;
    }
    for (g_119.f1 = 0; (g_119.f1 <= 2); g_119.f1 += 1)
    { 
        uint16_t l_317 = 0x2F68L;
        int32_t l_318[2];
        struct S2 l_319 = {4UL,{0xFBD4BA8CB6C84F80LL,65532UL,0x1153L,1L},0x050B02B7L,{1L},{0xE991AB5BL}};
        int i;
        for (i = 0; i < 2; i++)
            l_318[i] = 0xF6929DEEL;
        for (g_71.f0 = 0; (g_71.f0 <= 0); g_71.f0 += 1)
        { 
            int i, j;
            g_112 = ((g_7[0][2] = (g_7[g_71.f0][g_119.f1] | ((safe_rshift_func_uint16_t_u_s((4294967295UL | 0x355B61EBL), g_56[g_119.f1][(g_71.f0 + 3)])) < g_56[(g_71.f0 + 1)][(g_119.f1 + 1)]))) && g_139[1][0][1]);
            g_301 ^= ((+g_7[0][2]) ^ (g_56[g_119.f1][(g_71.f0 + 3)] | ((safe_rshift_func_int16_t_s_s(((g_15 < ((((safe_sub_func_int64_t_s_s(((g_226[0][0][0].f1.f2 > l_2[0]) < 0x12L), l_289)) && 65535UL) != 0x4792D4B6FAAA504CLL) == g_113)) > g_226[0][0][0].f1.f2), g_56[(g_71.f0 + 1)][(g_119.f1 + 1)])) > l_2[2])));
        }
        if ((safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s((l_289 = (g_301 = g_112)), 0x38C1A0C5L)), (((l_2[1] & ((g_226[0][0][0].f4.f0 = (-2L)) , g_56[2][1])) && g_40.f0) || g_10))))
        { 
            const int8_t l_321 = 0xB5L;
            int32_t l_323 = 6L;
            l_323 |= (g_226[0][0][0].f3.f0 = (g_71 , (g_226[0][0][0].f4.f0 | ((((g_322 = ((safe_sub_func_int64_t_s_s((((safe_div_func_uint8_t_u_u((l_289 = g_226[0][0][0].f4.f0), (safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((l_319.f4.f0 = (((((+(((safe_div_func_uint64_t_u_u((l_318[0] |= l_317), g_226[0][0][0].f0)) && 0xE0C032D9L) || g_170)) , g_119.f2) != g_56[2][2]) , l_319) , l_320)), l_317)), l_321)))) ^ g_56[1][3]) , l_318[1]), 0xC00E36DE2C526185LL)) != 1L)) != 0L) == l_319.f1.f2) && 0xC7EEL))));
        }
        else
        { 
            const int16_t l_342[3][4][2] = {{{1L,8L},{1L,1L},{0x3B1DL,1L},{1L,8L}},{{1L,1L},{0x3B1DL,1L},{1L,8L},{1L,1L}},{{0x3B1DL,1L},{1L,8L},{1L,1L},{0x3B1DL,1L}}};
            int32_t l_350 = 0x9AAEEBD2L;
            struct S0 l_352 = {-3L,65534UL,9UL,0xD93F8C166A06F390LL};
            int i, j, k;
            l_343 |= (safe_lshift_func_int16_t_s_s(((((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((g_40.f0 &= (safe_unary_minus_func_int8_t_s((safe_lshift_func_int8_t_s_s((l_319.f4.f0 != (g_4 &= g_7[0][2])), 5))))), ((safe_lshift_func_uint16_t_u_u(((l_289 = (safe_unary_minus_func_uint32_t_u((0x7EL == (safe_add_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(l_2[2], 8)) | g_139[1][0][1]) < g_172), l_342[0][0][0])))))) || g_226[0][0][0].f1.f1), l_342[0][3][0])) == l_342[0][0][0]))), l_320)), 0x50L)) , (-1L)) , g_226[0][0][0].f1.f3) == 0x252E3E84L), 14));
            if (((g_140 || (g_351 |= ((((((l_289 , (safe_mul_func_int16_t_s_s((g_347 = l_346), (((l_350 = (safe_add_func_uint8_t_u_u(250UL, g_66))) , l_319.f4.f0) < g_15)))) , g_171) ^ g_119.f3) != g_7[0][1]) , 0x04651591L) == l_342[0][0][0]))) , (-3L)))
            { 
                g_226[0][0][0].f4 = g_71;
                if (l_342[0][0][0])
                    continue;
            }
            else
            { 
                return l_352;
            }
            for (g_279 = 0; (g_279 <= 0); g_279 += 1)
            { 
                l_353 = l_353;
            }
        }
    }
    return g_119;
}



static int32_t  func_16(int32_t  p_17, struct S0  p_18)
{ 
    uint8_t l_120 = 255UL;
    int32_t l_121 = 0x2B95AF38L;
    int32_t l_141[5][2][2];
    int8_t l_166[5][1][4] = {{{4L,(-9L),(-9L),4L}},{{(-1L),0x54L,(-9L),(-1L)}},{{4L,5L,0x94L,5L}},{{5L,(-9L),(-1L),5L}},{{(-1L),5L,(-1L),(-1L)}}};
    struct S1 l_187[1][5][3] = {{{{0L},{0L},{-1L}},{{0x1B0985F9L},{0x1B0985F9L},{-1L}},{{0L},{0L},{-1L}},{{0x1B0985F9L},{0x1B0985F9L},{-1L}},{{0L},{0L},{-1L}}}};
    const uint8_t l_227 = 255UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_141[i][j][k] = (-9L);
        }
    }
    g_71.f0 = ((l_121 = (safe_mul_func_uint8_t_u_u((g_119 , l_120), p_18.f2))) , (+((g_10 , p_18.f2) || 0x3BE2858DL)));
    if ((p_17 = (0x6B0E93CEEE54AD39LL ^ ((safe_sub_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s((!((((l_141[0][1][0] = (safe_unary_minus_func_uint8_t_u((1L && (p_18.f0 != (((((((func_24(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((g_140 ^= (l_121 ^= (g_139[1][0][1] = p_18.f3))), p_18.f3)), l_120)), 2)), g_7[0][0])) , 0x22L), l_120, g_119, g_40.f0, l_120) , p_18.f2) != g_112) < g_3) >= 0UL) && l_121) < g_71.f0) , 0UL)))))) , (-9L)) == 0x15693BE22E702532LL) && p_18.f3)), g_113)), p_18.f1)), 1UL)) == 7UL))))
    { 
        int64_t l_144[1][2];
        int32_t l_149 = 0xACDD564CL;
        const struct S1 l_185 = {0xF459CB87L};
        struct S1 l_186 = {-8L};
        const union U3 l_193[4] = {{{0x098F6E7954691793LL,0x0F36L,0x6A42L,0x7DE4DC80609C47C9LL}},{{0x098F6E7954691793LL,0x0F36L,0x6A42L,0x7DE4DC80609C47C9LL}},{{0x098F6E7954691793LL,0x0F36L,0x6A42L,0x7DE4DC80609C47C9LL}},{{0x098F6E7954691793LL,0x0F36L,0x6A42L,0x7DE4DC80609C47C9LL}}};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_144[i][j] = 1L;
        }
        l_141[0][1][0] &= (safe_rshift_func_int16_t_s_u(l_144[0][1], (g_119.f2 = p_17)));
        for (g_10 = 0; (g_10 >= 37); g_10 = safe_add_func_uint32_t_u_u(g_10, 9))
        { 
            uint64_t l_156 = 4UL;
            int32_t l_168 = 0xE9901C46L;
            for (l_121 = 18; (l_121 == (-26)); l_121 = safe_sub_func_uint64_t_u_u(l_121, 8))
            { 
                l_149 = g_56[1][1];
                p_17 = (safe_sub_func_uint16_t_u_u((l_120 & (safe_rshift_func_uint16_t_u_u((g_10 ^ ((safe_sub_func_uint64_t_u_u(l_156, ((safe_rshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(0xE79BL, 0x538DL)), g_140)), 1)) || p_18.f0))) , p_18.f2)), 3))), g_140));
                p_17 = g_40.f0;
            }
            for (p_18.f2 = 11; (p_18.f2 > 47); p_18.f2++)
            { 
                int32_t l_165[4][1];
                int32_t l_167 = 0L;
                int32_t l_169 = 0x752563AEL;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_165[i][j] = 1L;
                }
                g_172++;
            }
        }
        if (((((safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(0xB66FL, 0xBACAL)), ((safe_div_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u(p_18.f3, g_10)) <= g_7[0][2]), l_144[0][1])) > 250UL), p_17)) , g_71.f0))) ^ p_17) <= g_171) || p_18.f0))
        { 
            l_186 = l_185;
        }
        else
        { 
            const int32_t l_190 = 3L;
            g_71.f0 = ((l_187[0][4][1] , (~(+l_190))) ^ ((safe_rshift_func_int16_t_s_s((l_193[2] , l_190), 13)) & l_190));
            g_40.f0 |= (safe_lshift_func_uint8_t_u_s(p_17, 4));
        }
    }
    else
    { 
        uint32_t l_212 = 0x8969514CL;
        for (g_10 = 0; (g_10 > 16); ++g_10)
        { 
            for (g_66 = 0; (g_66 >= (-19)); g_66--)
            { 
                int32_t l_211 = 6L;
                int32_t l_220 = 0x90603C69L;
                int32_t l_225 = 0xCF56564CL;
                l_212 = ((((p_17 = (safe_mod_func_uint32_t_u_u(l_141[0][1][0], l_187[0][4][1].f0))) && ((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s((safe_add_func_int32_t_s_s((0x62001A86L == (((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_s((6L <= g_119.f2), g_40.f0)) ^ 0xC95DA5780539E8B6LL), 2)) < 0x256EL) > 7UL)), l_211)))), l_211)) > l_211)) , g_7[0][2]) || g_139[0][0][2]);
                g_171 |= (((safe_add_func_uint64_t_u_u(((~g_4) || (safe_sub_func_uint64_t_u_u((l_220 |= (safe_lshift_func_uint8_t_u_s(l_141[4][1][0], 2))), g_66))), (l_225 |= (safe_rshift_func_int16_t_s_u(((((safe_add_func_uint64_t_u_u(7UL, l_212)) && g_15) != 3L) ^ g_4), 15))))) && g_3) <= 0x54C7A393618BF3F6LL);
            }
        }
    }
    if (((g_226[0][0][0] , l_227) && ((((((((g_226[0][0][0].f1 , g_226[0][0][0]) , l_121) , p_18.f1) != p_18.f3) || p_18.f2) , p_18.f1) > g_7[0][0]) > g_226[0][0][0].f1.f0)))
    { 
        const int64_t l_232 = 0x3101816B8A6985C5LL;
        int32_t l_233 = (-6L);
        int32_t l_262 = (-1L);
        if ((safe_add_func_int64_t_s_s((((l_233 = (((safe_rshift_func_int8_t_s_s(((((l_227 , (g_226[2][2][0] , 1UL)) > (p_18.f0 != 0UL)) || 0x2E3CL) , p_17), 6)) , l_232) <= 0x46L)) || 2L) | l_232), 0x02FF4225F3463579LL)))
        { 
            uint16_t l_240[4][2] = {{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}};
            int32_t l_252[5][4][1] = {{{0L},{(-3L)},{0L},{(-1L)}},{{(-1L)},{0L},{(-3L)},{0L}},{{(-3L)},{0L},{(-1L)},{(-1L)}},{{0L},{(-3L)},{0L},{(-3L)}},{{0L},{(-1L)},{(-1L)},{0L}}};
            int32_t l_253 = 0xEA4464BCL;
            int i, j, k;
            if ((g_40 , (-1L)))
            { 
                uint16_t l_251 = 0xE205L;
                int32_t l_261 = 0x9F852C06L;
                g_171 = (((l_233 | ((((l_253 = (safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-1L), (l_252[0][1][0] ^= (safe_add_func_int8_t_s_s(((l_240[2][1]--) , (safe_mul_func_int16_t_s_s((((((safe_div_func_int8_t_s_s(l_233, (g_172 = (safe_sub_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((l_251 && 0xAC4E5A007060064FLL), p_18.f3)), p_17))))) == 0xCEF9L) > p_18.f3) | p_18.f1) >= g_119.f0), g_71.f0))), 0x3AL))))), 0x17A0L))) != g_113) >= 8UL) , 0xBB87L)) , 65535UL) >= 0L);
                g_112 = (safe_mod_func_uint16_t_u_u(l_252[2][2][0], (~((((((safe_sub_func_uint8_t_u_u((g_40 , ((safe_add_func_uint8_t_u_u((1L >= l_261), p_17)) , 0x56L)), 0UL)) >= l_261) && (-1L)) >= 7L) & g_15) ^ l_251))));
                return l_187[0][4][1].f0;
            }
            else
            { 
                p_17 = (l_233 = l_262);
                p_17 = p_18.f2;
            }
        }
        else
        { 
            for (g_15 = (-20); (g_15 >= 22); ++g_15)
            { 
                return p_18.f3;
            }
            for (g_10 = 0; (g_10 > 39); g_10++)
            { 
                int16_t l_273[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_273[i] = 0x7D2CL;
                p_17 = ((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((((safe_mod_func_int32_t_s_s(l_273[0], 1L)) <= p_18.f1) != (safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s(((!p_18.f1) >= 0x55EDL), 6)) < g_119.f1), p_17))), 3)), 65526UL)) | g_279);
            }
        }
    }
    else
    { 
        uint8_t l_286 = 249UL;
        g_40.f0 &= (g_71.f0 = (g_226[0][0][0].f1.f2 <= (p_17 <= ((safe_add_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(0x0B9372C3EF3CD140LL, (((safe_mul_func_uint8_t_u_u(p_18.f3, (-5L))) < g_226[0][0][0].f1.f3) >= g_139[1][0][1]))), 0x6AL)) ^ 1L))));
        l_286 ^= g_38;
    }
    return l_227;
}



static struct S2  func_19(struct S2  p_20, uint32_t  p_21, uint64_t  p_22, uint8_t  p_23)
{ 
    uint64_t l_73 = 0xC3DAD0BAEE16EA25LL;
    int32_t l_110 = 0xC5185D9AL;
    for (p_20.f1.f0 = 0; (p_20.f1.f0 <= 2); p_20.f1.f0 += 1)
    { 
        uint16_t l_76 = 65535UL;
        uint32_t l_77 = 1UL;
        union U3 l_93 = {{0xBA41957E0FD48341LL,0x410CL,0xDFD3L,-9L}};
        uint32_t l_101 = 4294967294UL;
        int32_t l_102[1][1];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_102[i][j] = 0x69B1D063L;
        }
        --l_73;
        p_20.f3 = (l_76 , p_20.f3);
        ++l_77;
        for (g_15 = 0; (g_15 <= 2); g_15 += 1)
        { 
            int8_t l_86 = 1L;
            int32_t l_89 = (-1L);
            int16_t l_90 = 0x4D79L;
            union U3 l_100 = {{0L,0xD2E7L,5UL,0x005B716F66F7480ELL}};
            for (p_20.f0 = 0; (p_20.f0 <= 2); p_20.f0 += 1)
            { 
                uint8_t l_85[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_85[i] = 252UL;
                p_20.f4.f0 = (safe_mod_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(0xF4EE93D3DD4AC9C9LL, ((((~(l_85[1] != ((p_23 = (l_90 ^= (l_86 < (l_89 ^= ((safe_mod_func_int64_t_s_s((-8L), 0x1F3C7B641BAC1F96LL)) , g_66))))) ^ 0x7FL))) && g_40.f0) || 0xD0F62250L) , 0x846250C50EEEE7CDLL))), l_85[1]));
            }
            l_102[0][0] = (safe_lshift_func_uint8_t_u_s(((l_93 , (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(p_20.f1.f0, (7L | (((l_100 , p_20.f2) & p_20.f1.f3) != g_10)))), g_56[1][0])) != g_7[0][1]), l_101))) && 0xF0L), l_73));
        }
    }
    for (l_73 = (-26); (l_73 < 36); l_73++)
    { 
        struct S2 l_107[2][1] = {{{0x4CF6L,{0x4FF355CDA5772CECLL,0x9C0CL,0UL,-1L},0x70C8CA25L,{0L},{3L}}},{{0x4CF6L,{0x4FF355CDA5772CECLL,0x9C0CL,0UL,-1L},0x70C8CA25L,{0L},{3L}}}};
        int64_t l_111 = 0xE5BA9D02FAEDEB9ELL;
        int i, j;
        for (p_20.f4.f0 = 0; (p_20.f4.f0 == 14); p_20.f4.f0 = safe_add_func_uint32_t_u_u(p_20.f4.f0, 2))
        { 
            return l_107[0][0];
        }
        p_20.f4.f0 |= (safe_rshift_func_uint8_t_u_u((++g_113), 7));
    }
    return p_20;
}



static struct S2  func_24(uint8_t  p_25, int16_t  p_26, struct S0  p_27, const int32_t  p_28, uint8_t  p_29)
{ 
    struct S1 l_47 = {9L};
    int32_t l_65 = 0x16079B8BL;
    int32_t l_69 = 0x5564AC20L;
    struct S2 l_72 = {65531UL,{0xD142722C044B22B5LL,0x7664L,0x0F4CL,0L},18446744073709551612UL,{-1L},{0xC83560E5L}};
    for (g_10 = (-27); (g_10 == 49); g_10 = safe_add_func_uint64_t_u_u(g_10, 1))
    { 
        uint32_t l_33[5][4][4] = {{{1UL,7UL,1UL,0xFEDEA8F4L},{0x5FB43C62L,0xDFBF73ECL,0UL,0xFEDEA8F4L},{1UL,7UL,0x7EEBEAAFL,1UL},{1UL,0UL,0UL,1UL}},{{0x5FB43C62L,0UL,1UL,1UL},{1UL,7UL,1UL,0xFEDEA8F4L},{0x5FB43C62L,0xDFBF73ECL,0UL,0xFEDEA8F4L},{1UL,7UL,0x7EEBEAAFL,1UL}},{{1UL,0UL,0UL,1UL},{0x5FB43C62L,0UL,1UL,1UL},{1UL,7UL,1UL,0xFEDEA8F4L},{0x5FB43C62L,0xDFBF73ECL,0UL,0xFEDEA8F4L}},{{1UL,7UL,0x7EEBEAAFL,1UL},{1UL,0UL,0UL,1UL},{0x5FB43C62L,0UL,1UL,1UL},{1UL,7UL,1UL,0xFEDEA8F4L}},{{0x5FB43C62L,0xDFBF73ECL,0UL,0xFEDEA8F4L},{1UL,7UL,0x7EEBEAAFL,1UL},{1UL,0UL,0UL,1UL},{0x5FB43C62L,0UL,1UL,1UL}}};
        struct S1 l_34 = {0x4A2FBAA6L};
        const uint64_t l_67 = 18446744073709551607UL;
        int i, j, k;
        if (l_33[2][3][3])
        { 
            int64_t l_37[3][4] = {{(-1L),(-2L),(-1L),(-1L)},{(-3L),(-3L),(-1L),(-1L)},{(-1L),(-2L),(-1L),(-1L)}};
            int32_t l_64 = 0xDCCEB005L;
            int32_t l_68 = 0x429F1C2FL;
            int i, j;
            l_34 = l_34;
            for (p_25 = 20; (p_25 == 24); ++p_25)
            { 
                struct S1 l_39 = {0L};
                g_38 = l_37[2][1];
                g_40 = l_39;
                l_69 = (+(l_68 = ((((!(g_66 ^= (safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s((l_47 , (safe_sub_func_uint32_t_u_u((l_65 ^= (((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((l_64 = ((g_56[1][0] ^= (l_47.f0 = (g_38--))) | ((safe_mod_func_int32_t_s_s((safe_unary_minus_func_uint32_t_u((safe_div_func_int64_t_s_s(l_39.f0, (safe_mul_func_int16_t_s_s(g_3, (g_10 != 1UL))))))), 1L)) >= l_39.f0))), 7)), l_37[2][1])) ^ g_40.f0) | g_7[0][2])), 1L))), 10)) <= 65532UL), g_4)))) > l_67) < g_40.f0) >= 0xCC92L)));
            }
        }
        else
        { 
            int64_t l_70 = 3L;
            l_65 = l_70;
        }
        l_34 = l_34;
        l_34 = g_71;
    }
    return l_72;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_7[i][j], "g_7[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_119.f0, "g_119.f0", print_hash_value);
    transparent_crc(g_119.f1, "g_119.f1", print_hash_value);
    transparent_crc(g_119.f2, "g_119.f2", print_hash_value);
    transparent_crc(g_119.f3, "g_119.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_139[i][j][k], "g_139[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_226[i][j][k].f0, "g_226[i][j][k].f0", print_hash_value);
                transparent_crc(g_226[i][j][k].f1.f0, "g_226[i][j][k].f1.f0", print_hash_value);
                transparent_crc(g_226[i][j][k].f1.f1, "g_226[i][j][k].f1.f1", print_hash_value);
                transparent_crc(g_226[i][j][k].f1.f2, "g_226[i][j][k].f1.f2", print_hash_value);
                transparent_crc(g_226[i][j][k].f1.f3, "g_226[i][j][k].f1.f3", print_hash_value);
                transparent_crc(g_226[i][j][k].f2, "g_226[i][j][k].f2", print_hash_value);
                transparent_crc(g_226[i][j][k].f3.f0, "g_226[i][j][k].f3.f0", print_hash_value);
                transparent_crc(g_226[i][j][k].f4.f0, "g_226[i][j][k].f4.f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_301, "g_301", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
