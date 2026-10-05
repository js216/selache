// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d870d20f.c --- cctest case csmith_d870d20f (csmith seed 3631272463)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31ccfa28 */
/* @exp_ticks 0xf76 */
/* @sim_err 4.56 */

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

// Options:   -s 3631272463 -o /tmp/csmith_gen_n907rv4b/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint8_t  f0;
   int32_t  f1;
   int16_t  f2;
   const uint16_t  f3;
};


static union U0 g_19 = {0xC8L};
static union U0 *g_18 = &g_19;
static int32_t g_31 = (-3L);
static int8_t g_72[6][4] = {{(-1L),(-7L),(-7L),(-1L)},{(-1L),(-7L),(-7L),(-1L)},{(-1L),(-7L),(-7L),(-1L)},{(-1L),(-7L),(-7L),(-1L)},{(-1L),(-7L),(-7L),(-1L)},{(-1L),(-7L),(-7L),(-1L)}};
static int32_t g_73 = (-6L);
static int32_t g_74 = 1L;
static int32_t g_76[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t *g_108[3][3] = {{&g_76[3],&g_76[3],&g_76[3]},{&g_74,&g_74,&g_74},{&g_76[3],&g_76[3],&g_76[3]}};
static int16_t g_130 = 0x326EL;
static const int32_t g_149 = 0x6504EB42L;
static uint64_t g_168 = 4UL;
static uint64_t *g_167 = &g_168;
static uint16_t g_190 = 0x0FBBL;
static union U0 g_225 = {0UL};
static int16_t g_243 = 0xBBC3L;
static uint16_t g_303[4] = {65535UL,65535UL,65535UL,65535UL};
static uint8_t *g_317 = (void*)0;
static int16_t *g_382[6] = {&g_243,&g_243,&g_243,&g_243,&g_243,&g_243};
static int16_t **g_381 = &g_382[5];
static union U0 * const *g_422 = &g_18;
static union U0 * const **g_421 = &g_422;
static union U0 * const ***g_420[4] = {&g_421,&g_421,&g_421,&g_421};
static const uint8_t g_477 = 0UL;
static const uint8_t g_479[3][7] = {{0x1BL,3UL,3UL,0x1BL,3UL,3UL,0x1BL},{3UL,0x1BL,3UL,3UL,0x1BL,3UL,3UL},{0x1BL,0x1BL,1UL,0x1BL,0x1BL,1UL,0x1BL}};
static const uint8_t *g_478[7] = {(void*)0,&g_477,&g_477,(void*)0,&g_477,&g_477,(void*)0};
static const uint8_t g_481 = 0UL;
static const uint8_t *g_480 = &g_481;
static int16_t ****g_592 = (void*)0;
static uint8_t g_640 = 0x83L;
static uint32_t g_653 = 0xAE8AB705L;
static uint32_t g_678 = 6UL;
static int8_t g_714 = 1L;
static uint16_t g_718 = 65528UL;
static uint8_t g_797 = 0UL;
static union U0 g_910 = {1UL};



static union U0  func_1(void);
static int32_t  func_23(int32_t * p_24);
static union U0 ** func_25(uint32_t  p_26);
static const int16_t  func_38(union U0 * p_39, union U0 ** p_40, int32_t * p_41, union U0 ** p_42);
static union U0 * func_43(int32_t * p_44, int32_t  p_45);
static int32_t * func_46(int16_t  p_47, const uint8_t  p_48);
static int64_t  func_61(union U0 ** p_62);
static int32_t  func_64(union U0 * p_65, uint16_t  p_66);




static union U0  func_1(void)
{ 
    int32_t *l_2 = (void*)0;
    int32_t l_3 = 0x7B1C2A2CL;
    int32_t *l_4 = &l_3;
    int32_t *l_5 = &l_3;
    int32_t *l_6 = &l_3;
    int32_t *l_7 = &l_3;
    int32_t *l_8 = &l_3;
    int32_t *l_9 = &l_3;
    int32_t *l_10[3];
    int16_t l_11 = 0x25F5L;
    uint64_t l_12 = 0x4247706695998AB5LL;
    union U0 l_17[2][5][6] = {{{{0UL},{0x6BL},{0UL},{0x47L},{0UL},{0x47L}},{{0x94L},{0x9DL},{0x94L},{0xCAL},{0x5EL},{0x6BL}},{{0x1DL},{255UL},{0x7CL},{0x1FL},{1UL},{0x5EL}},{{1UL},{0x47L},{0xCAL},{0x1FL},{0x1FL},{0xCAL}},{{0x1DL},{0x1DL},{0x9DL},{0xCAL},{0x7CL},{0x94L}}},{{{0x94L},{0UL},{0x1DL},{0x47L},{255UL},{0x9DL}},{{0UL},{0x94L},{0x1DL},{1UL},{0x1DL},{0x94L}},{{1UL},{1UL},{0x9DL},{0x17L},{0x9AL},{0xCAL}},{{0x17L},{0x9AL},{0xCAL},{0x1DL},{0UL},{0x5EL}},{{0x6BL},{0x9AL},{0x7CL},{0x7CL},{0x9AL},{0x6BL}}}};
    union U0 **l_20[5];
    int16_t *****l_906[2];
    union U0 * const l_909[3] = {&g_910,&g_910,&g_910};
    union U0 * const *l_908 = &l_909[2];
    union U0 * const **l_907 = &l_908;
    union U0 l_912 = {0x09L};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_10[i] = &l_3;
    for (i = 0; i < 5; i++)
        l_20[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_906[i] = &g_592;
    ++l_12;
    for (l_12 = 0; (l_12 > 9); l_12++)
    { 
        return l_17[1][2][5];
    }
    g_18 = g_18;
    (*l_9) = (safe_mul_func_uint8_t_u_u((func_23(((((*l_4) = 0xEB2DL) , ((((void*)0 == &g_19) , func_25(g_19.f0)) == ((*l_907) = (((void*)0 == l_906[1]) , (*g_421))))) , (void*)0)) , (*g_480)), g_714));
    return l_912;
}



static int32_t  func_23(int32_t * p_24)
{ 
    int32_t l_911[3][1][6] = {{{0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL}},{{0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL}},{{0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL,0xC9CFAF0EL}}};
    int i, j, k;
    return l_911[2][0][3];
}



static union U0 ** func_25(uint32_t  p_26)
{ 
    uint16_t l_757[5] = {2UL,2UL,2UL,2UL,2UL};
    int16_t l_768 = 0x6E90L;
    int32_t l_769 = (-1L);
    int32_t l_795 = 5L;
    int32_t l_819 = 0L;
    int32_t l_820 = (-5L);
    int32_t l_821 = 0x46492348L;
    int32_t l_822 = 0x121E2AD2L;
    int32_t l_823 = (-1L);
    int32_t l_824 = 0xE2023820L;
    int32_t l_825 = 0xADF7691DL;
    int32_t l_826 = (-1L);
    int32_t l_827 = (-4L);
    int8_t l_828 = (-1L);
    int32_t l_829[2];
    const uint64_t *l_869 = &g_168;
    const uint64_t **l_868 = &l_869;
    uint32_t l_877 = 18446744073709551608UL;
    int32_t *l_880 = (void*)0;
    int32_t *l_881 = &l_827;
    int32_t *l_882 = &g_74;
    int32_t *l_883 = &l_823;
    int32_t *l_884[2];
    int32_t l_885 = 1L;
    int64_t l_886 = 0x941D03A5E46A006FLL;
    int32_t l_887 = 1L;
    int32_t l_888 = 0xB1AF3E88L;
    uint64_t l_889 = 18446744073709551615UL;
    int32_t *l_892 = &l_822;
    int32_t **l_893 = (void*)0;
    int32_t **l_894 = &g_108[0][2];
    int i;
    for (i = 0; i < 2; i++)
        l_829[i] = 0x0F1D7BE2L;
    for (i = 0; i < 2; i++)
        l_884[i] = (void*)0;
    for (g_19.f0 = 21; (g_19.f0 > 25); g_19.f0++)
    { 
        union U0 **l_583 = (void*)0;
        int32_t l_749 = 0x45B48255L;
        const int32_t l_767 = 0xA8504C7CL;
        int64_t l_770 = 0xC78AE8B1277F2046LL;
        int32_t l_817[1];
        uint16_t l_832 = 0x65F1L;
        int16_t l_858 = 2L;
        int32_t *l_872 = &g_73;
        int32_t *l_873 = (void*)0;
        int32_t *l_874 = (void*)0;
        int32_t *l_875[1];
        int16_t l_876 = 0x4BDDL;
        int i;
        for (i = 0; i < 1; i++)
            l_817[i] = 0L;
        for (i = 0; i < 1; i++)
            l_875[i] = &l_825;
        if (p_26)
        { 
            int8_t l_752 = 0L;
            int8_t *l_771 = &g_72[2][0];
            int32_t *l_772 = &g_74;
            int32_t l_796 = (-1L);
            uint64_t l_809 = 0xB4E9AF7108302695LL;
            int32_t *l_810 = &l_769;
            int32_t *l_811 = &g_76[5];
            int32_t *l_812 = &l_796;
            int32_t *l_813 = &g_74;
            int32_t *l_814 = (void*)0;
            int32_t *l_815 = &l_769;
            int32_t *l_816[6][6] = {{&l_795,&g_73,&l_795,&g_73,&l_795,&g_73},{&g_76[0],&g_73,&g_76[0],&g_73,&g_76[0],&g_73},{&l_795,&g_73,&l_795,&g_73,&l_795,&g_73},{&g_76[0],&g_73,&g_76[0],&g_73,&g_76[0],&g_73},{&l_795,&g_73,&l_795,&g_73,&l_795,&g_73},{&g_76[0],&g_73,&g_76[0],&g_73,&g_76[0],&g_73}};
            int16_t l_818 = 1L;
            int64_t l_830 = 1L;
            int32_t l_831 = 0x6F8025B6L;
            int i, j;
            for (p_26 = 0; (p_26 > 51); p_26 = safe_add_func_int16_t_s_s(p_26, 1))
            { 
                const int32_t l_56[7] = {0L,0L,0L,0L,0L,0L,0L};
                union U0 **l_63[2][4] = {{&g_18,&g_18,&g_18,&g_18},{&g_18,&g_18,&g_18,&g_18}};
                int32_t l_754 = (-1L);
                int i, j;
                for (g_31 = 12; (g_31 < 9); g_31--)
                { 
                    const uint32_t l_35 = 0x9DBA5C12L;
                    int32_t *l_750 = &l_749;
                    union U0 **l_751 = (void*)0;
                    union U0 **l_753 = &g_18;
                    (*l_750) = (((~l_35) != ((safe_mul_func_uint8_t_u_u((func_38(func_43(func_46((((void*)0 != &g_19) != (safe_add_func_int8_t_s_s(0L, (((!((safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((l_56[2] || (safe_mod_func_int8_t_s_s((safe_sub_func_int32_t_s_s((func_61(l_63[0][0]) || p_26), g_31)), p_26))) && l_56[1]), g_31)), g_31)) ^ (-1L))) >= g_19.f0) != p_26)))), g_31), p_26), l_583, &g_73, &g_18) , l_56[2]), g_477)) > l_749)) , p_26);
                    l_63[1][3] = l_751;
                    if ((*l_750))
                        break;
                    l_752 = p_26;
                    (*l_753) = (*g_422);
                }
                l_754 = l_752;
            }
            if ((safe_mod_func_int32_t_s_s(((*l_772) ^= (((*l_771) = ((l_749 = l_757[4]) & (((((safe_mod_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((l_752 ^ ((safe_rshift_func_int16_t_s_u(0x7BE3L, 4)) ^ ((g_303[1] &= p_26) ^ ((**g_381) = ((0xA534L || (+((l_769 |= (safe_add_func_uint64_t_u_u((l_767 != l_768), 0xC8BB121E758343CELL))) ^ 0L))) & p_26))))) | (-1L)), 4L)), l_770)) | l_757[2]) & (*g_480)) >= (*g_167)) > (*g_167)))) <= 253UL)), 0x22489478L)))
            { 
                int32_t **l_773 = &l_772;
                (*l_773) = &g_76[5];
            }
            else
            { 
                int32_t *l_787 = &g_31;
                int32_t **l_788 = &g_108[0][2];
                int32_t *l_789 = (void*)0;
                int32_t *l_790 = &l_769;
                int32_t *l_791 = &g_74;
                int32_t *l_792 = &l_749;
                int32_t *l_793 = &g_31;
                int32_t *l_794[5];
                uint8_t l_806[1][5][4] = {{{0x9FL,0x9FL,0x9FL,0x9FL},{0x9FL,0x9FL,0x9FL,0x9FL},{0x9FL,0x9FL,0x9FL,0x9FL},{0x9FL,0x9FL,0x9FL,0x9FL},{0x9FL,0x9FL,0x9FL,0x9FL}}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_794[i] = &l_769;
                (*l_788) = (((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint16_t_u_u(((p_26 | (safe_lshift_func_uint16_t_u_s(g_73, (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u((l_769 &= (((safe_mod_func_uint64_t_u_u(p_26, 0x4D06FBD762F84413LL)) ^ (((*l_772) ^ ((void*)0 != &g_167)) || (*l_772))) || l_749)))), g_714)), 0))))) , 1UL), p_26)) , 1UL) > (*g_480)), g_477)) & 0xF9L) , l_787);
                if (l_757[4])
                    continue;
                ++g_797;
                (*l_772) = ((((*l_772) <= (safe_mod_func_int64_t_s_s((&l_769 != &g_76[4]), (safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((**g_381) &= 1L), ((*g_18) , 0x36ABL))), ((5UL ^ g_73) || p_26)))))) != (-1L)) <= l_806[0][4][0]);
                for (g_243 = 2; (g_243 < (-23)); g_243--)
                { 
                    if (l_809)
                        break;
                }
            }
            if (p_26)
                continue;
            l_832++;
        }
        else
        { 
            uint16_t l_859 = 0x8961L;
            int8_t *l_870[6][1] = {{&g_714},{&g_714},{(void*)0},{&g_714},{&g_714},{(void*)0}};
            int32_t l_871 = (-1L);
            int i, j;
            l_871 ^= ((safe_sub_func_int64_t_s_s(0x1813858DBB5784A6LL, (safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((((((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((!((safe_mod_func_int64_t_s_s(((safe_sub_func_int32_t_s_s((((((safe_mul_func_int8_t_s_s((((*g_167) , (safe_mod_func_int8_t_s_s((l_858 >= (((l_859 ^ (l_795 = l_757[2])) | (safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((g_72[3][1] = (safe_sub_func_int16_t_s_s(l_817[0], (safe_lshift_func_uint16_t_u_s(((l_749 = (l_822 = ((void*)0 == l_868))) ^ l_859), (**g_381)))))), 0)), l_858))) | (*g_167))), g_76[0]))) <= p_26), 255UL)) < l_826) && p_26) != 65535UL) < l_832), 0x92EF65F7L)) >= p_26), (*g_167))) & (*g_167))), l_817[0])), l_817[0])), (*g_167))) <= (*g_167)) != 0x35EE2D5012AD57AFLL), l_859)) != g_190) , 0xF3L) , g_225.f0) || p_26) == 0xEAL) == p_26), 0x0E5F0DB4L)), p_26)))) <= 65534UL);
        }
        ++l_877;
        return l_583;
    }
    l_889++;
    (*l_894) = (l_892 = (l_883 = &l_819));
    (*l_881) |= ((((+((((*l_883) , (safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(g_678, p_26)), (6UL > (safe_rshift_func_int16_t_s_s((*l_882), ((*l_883) &= ((p_26 ^ (safe_mod_func_uint8_t_u_u(((0x54B1A4C3AB7A972ALL >= g_243) > (-1L)), 0xBCL))) , p_26))))))), 4294967291UL))) , p_26) != 0x5BL)) , 1UL) != p_26) < p_26);
    return &g_18;
}



static const int16_t  func_38(union U0 * p_39, union U0 ** p_40, int32_t * p_41, union U0 ** p_42)
{ 
    uint64_t l_598 = 0x9631107D02898561LL;
    uint32_t l_607 = 1UL;
    int16_t **l_612 = (void*)0;
    int16_t * const *l_614 = (void*)0;
    int32_t *l_617 = &g_76[4];
    uint8_t **l_656 = &g_317;
    uint32_t *l_666 = &l_607;
    uint32_t **l_665 = &l_666;
    int32_t l_703[6] = {0x71954174L,0x71954174L,0x71954174L,0x71954174L,0x71954174L,0x71954174L};
    int16_t l_713 = 5L;
    int32_t l_717 = 0x48D7CD2AL;
    uint16_t *l_732 = (void*)0;
    uint16_t *l_733[4];
    int16_t ***l_740 = &g_381;
    int16_t ****l_739 = &l_740;
    int16_t *****l_738 = &l_739;
    int64_t l_741 = 0x6E639F20A366D519LL;
    uint8_t l_742[7] = {247UL,247UL,247UL,247UL,247UL,247UL,247UL};
    uint64_t l_743 = 0UL;
    int32_t *l_744 = &g_74;
    int64_t *l_746 = &l_741;
    int i;
    for (i = 0; i < 4; i++)
        l_733[i] = &g_303[1];
lbl_745:
    for (g_225.f0 = 0; (g_225.f0 >= 56); g_225.f0++)
    { 
        int32_t l_586 = 0x3D0ECF3CL;
        int8_t *l_593 = &g_72[5][0];
        uint64_t *l_599 = (void*)0;
        union U0 **l_631 = &g_18;
        union U0 ** const *l_630 = &l_631;
        union U0 ** const **l_629[5][4] = {{&l_630,&l_630,&l_630,&l_630},{&l_630,&l_630,&l_630,&l_630},{&l_630,&l_630,&l_630,&l_630},{&l_630,&l_630,&l_630,&l_630},{&l_630,&l_630,&l_630,&l_630}};
        int64_t l_635[2][2];
        uint32_t **l_667 = &l_666;
        const uint16_t l_681 = 65533UL;
        int32_t l_682 = (-9L);
        int32_t l_704 = (-1L);
        int32_t l_706[5] = {0x63CED771L,0x63CED771L,0x63CED771L,0x63CED771L,0x63CED771L};
        int32_t l_712 = (-1L);
        int32_t l_716 = 0L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_635[i][j] = 0x32F87B27F44E5A33LL;
        }
        if (l_586)
        { 
            const int32_t l_587 = (-3L);
            return l_587;
        }
        else
        { 
            int8_t *l_594[3];
            uint16_t *l_595 = (void*)0;
            uint16_t *l_596 = (void*)0;
            uint16_t *l_597 = &g_303[1];
            const uint64_t *l_600[5][1];
            int32_t l_616[7] = {(-9L),(-9L),(-9L),(-9L),(-9L),(-9L),(-9L)};
            union U0 **l_628 = &g_18;
            union U0 *** const l_627 = &l_628;
            union U0 *** const *l_626 = &l_627;
            int32_t **l_645 = &l_617;
            int8_t l_711[3];
            int32_t l_715 = 6L;
            int i, j;
            for (i = 0; i < 3; i++)
                l_594[i] = &g_72[5][2];
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_600[i][j] = &l_598;
            }
            for (i = 0; i < 3; i++)
                l_711[i] = (-1L);
            if (((safe_mod_func_uint16_t_u_u(((*l_597) = (safe_div_func_uint16_t_u_u((((g_592 != g_592) , l_593) != l_594[0]), 0xA7F3L))), l_598)) , ((((g_76[4] , l_599) == l_600[3][0]) , 1UL) < 1UL)))
            { 
                uint64_t l_601 = 1UL;
                int16_t ***l_613 = &g_381;
                int32_t **l_618 = &g_108[0][1];
                int32_t **l_619 = (void*)0;
                p_41 = ((*l_618) = l_617);
                for (l_598 = 9; (l_598 != 9); l_598 = safe_add_func_int64_t_s_s(l_598, 1))
                { 
                    uint32_t l_636 = 0x09669EDBL;
                    uint32_t *l_637 = &l_607;
                    uint8_t *l_638 = (void*)0;
                    uint8_t *l_639 = &g_640;
                    l_586 ^= ((((*l_639) ^= (l_616[5] ^ ((*l_637) ^= (safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((g_73 && (l_626 != l_629[3][1])) ^ ((l_616[5] == (*l_617)) & ((safe_mod_func_uint8_t_u_u((((+(l_616[0] >= 0x75C9481320A115ECLL)) != (-1L)) < l_635[0][0]), (-10L))) && l_636))), l_616[3])) <= l_636), l_635[0][0]))))) == (*l_617)) , (**l_618));
                }
            }
            else
            { 
                union U0 ** const *l_644 = &l_631;
                int32_t ***l_646 = (void*)0;
                int32_t **l_648 = &l_617;
                int32_t ***l_647 = &l_648;
                uint32_t *l_651 = (void*)0;
                uint32_t *l_652 = &g_653;
                uint8_t *l_659 = &g_640;
                int64_t *l_660 = &l_635[1][1];
                uint32_t ***l_668 = (void*)0;
                uint32_t ***l_669 = &l_667;
                int32_t l_695 = (-5L);
                int32_t l_699 = 0L;
                int32_t l_700 = 8L;
                int32_t l_701 = (-1L);
                int32_t l_702 = 0xB873E5CCL;
                int32_t l_705 = 1L;
                int32_t l_707 = 0x9B934DAEL;
                int32_t l_708 = (-5L);
                int32_t l_709 = 9L;
                int32_t l_710[7] = {0x5E1FD9C0L,0x5E1FD9C0L,0x5E1FD9C0L,0x5E1FD9C0L,0x5E1FD9C0L,0x5E1FD9C0L,0x5E1FD9C0L};
                int i;
                l_586 ^= ((safe_mul_func_uint8_t_u_u((((**l_645) |= (((~((void*)0 == l_644)) , l_645) != ((*l_647) = &p_41))) , (((safe_rshift_func_uint8_t_u_u(((((*l_652) = (0xA5L == (l_635[0][0] < ((void*)0 == l_600[3][0])))) , 0xAF76F159L) > (**l_648)), 7)) && (-3L)) > 0x8AAA5C1914085FD4LL)), 0xF8L)) | 247UL);
                (*l_648) = func_46((*l_617), ((safe_lshift_func_uint16_t_u_u(((((((**p_42) , &g_478[1]) == &g_317) , l_656) != &g_478[6]) <= ((*l_660) = (((((safe_mod_func_uint8_t_u_u(((*l_659) = l_586), 0x24L)) , l_586) , &p_40) != &p_40) , (-1L)))), g_303[1])) ^ (***l_647)));
                (*l_617) = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((l_665 != ((*l_669) = l_667)), ((g_130 > (4294967291UL && (((l_682 &= (safe_add_func_int32_t_s_s((0x73L > ((((safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((+(g_678 = (!(*p_41)))), (safe_lshift_func_uint8_t_u_s((*l_617), g_479[2][4])))), l_586)) > 0xC3BAA2F4F9DFEC3BLL) < l_681) , l_586)), (*p_41)))) ^ g_481) != g_640))) ^ 18446744073709551615UL))), 5));
                (*p_41) = l_681;
                for (g_74 = (-22); (g_74 > (-1)); g_74 = safe_add_func_int8_t_s_s(g_74, 1))
                { 
                    int32_t *l_685 = &g_73;
                    int32_t *l_686 = &l_682;
                    int32_t *l_687 = &l_616[5];
                    int32_t *l_688 = &g_76[4];
                    int32_t *l_689 = &l_616[6];
                    int32_t *l_690 = &l_616[5];
                    int32_t *l_691 = &l_616[5];
                    int32_t *l_692 = &l_682;
                    int32_t l_693 = 0xCF56F842L;
                    int32_t *l_694 = (void*)0;
                    int32_t *l_696 = &l_616[5];
                    int32_t *l_697 = (void*)0;
                    int32_t *l_698[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_698[i] = &g_76[2];
                    ++g_718;
                }
            }
        }
    }
    (*l_744) &= ((((*l_617) = (*l_617)) >= ((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(l_598, 15)) <= ((((g_653 != ((safe_unary_minus_func_int8_t_s((0xC136B1532A63C28FLL >= (safe_mul_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((1UL < ((++g_190) <= (safe_add_func_int32_t_s_s((g_592 == ((*l_738) = g_592)), 0xE3A17A46L)))), 4)) , 2L) >= l_703[2]), g_130))))) , l_741)) , 0x35CE6588L) ^ 0UL) | l_742[5])), 1L)) , l_607), g_481)) <= l_743)) , (-1L));
    if (g_718)
        goto lbl_745;
    g_108[0][2] = func_46((g_303[1] , (((((*l_744) = (*l_744)) < ((((*l_746) ^= ((*l_617) <= ((void*)0 != &g_714))) > (safe_div_func_int16_t_s_s(((*l_617) | (0xF5L <= (*l_617))), (*l_617)))) || g_168)) > (*g_167)) , (-1L))), (*g_480));
    return (*l_744);
}



static union U0 * func_43(int32_t * p_44, int32_t  p_45)
{ 
    int64_t l_538 = 0x763F45E046C84F7ALL;
    int32_t **l_539 = &g_108[2][0];
    const uint32_t *l_541 = (void*)0;
    const uint32_t **l_540 = &l_541;
    union U0 **l_546 = &g_18;
    const union U0 *l_548 = &g_19;
    const union U0 **l_547 = &l_548;
    const union U0 ***l_549 = &l_547;
    uint8_t *l_550 = &g_225.f0;
    const uint64_t *l_554 = &g_168;
    const uint64_t **l_553[7] = {&l_554,&l_554,&l_554,&l_554,&l_554,&l_554,&l_554};
    uint16_t *l_555[3][3];
    uint8_t l_558 = 0xB2L;
    int8_t l_568 = (-8L);
    int32_t l_582 = (-1L);
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_555[i][j] = &g_303[1];
    }
    if ((p_45 < ((safe_unary_minus_func_int16_t_s((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s(0x6AE9L, ((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((**g_381), ((((*l_540) = func_46(l_538, (l_539 != l_539))) != g_108[2][0]) <= 1L))) , (**l_539)), 15)) < g_168))) < (**l_539)) <= 0x05L), g_19.f0)), p_45)) ^ 0x64207A6A7579F20DLL), (**l_539))))) > 0x85282A67E978D2CALL)))
    { 
        int16_t ***l_543 = &g_381;
        int16_t ****l_542 = &l_543;
        (*l_542) = &g_381;
    }
    else
    { 
        uint32_t l_544 = 0x79F28288L;
        (*p_44) = l_544;
    }
    for (g_243 = 4; (g_243 >= 0); g_243 -= 1)
    { 
        union U0 *l_545 = &g_19;
        int i;
        if (g_76[(g_243 + 1)])
            break;
        (*l_539) = &g_76[2];
        return l_545;
    }
    (*l_539) = func_46((**l_539), ((*l_550) = (l_546 != ((*l_549) = l_547))));
    if (((safe_lshift_func_int16_t_s_u(p_45, (g_190 ^= (l_553[6] != &g_167)))) , (safe_div_func_uint16_t_u_u((l_558 < 0x615D26CD892765F2LL), (safe_lshift_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u((safe_mul_func_uint32_t_u_u((**l_539), ((safe_lshift_func_uint8_t_u_s((((safe_mul_func_int16_t_s_s(((-1L) > 0x2FB0BA6B05147956LL), 1UL)) ^ g_303[1]) <= g_168), l_568)) != p_45))))) == 0x824DL), (**l_539)))))))
    { 
        return &g_225;
    }
    else
    { 
        int8_t l_580 = (-9L);
        int16_t *l_581[1][6][4] = {{{&g_243,&g_243,&g_243,&g_243},{&g_243,&g_243,&g_243,&g_243},{&g_243,&g_243,&g_243,&g_243},{&g_243,&g_243,&g_243,&g_243},{&g_243,&g_243,&g_243,&g_243},{&g_243,&g_243,&g_243,&g_243}}};
        int i, j, k;
        l_582 &= ((((safe_lshift_func_uint8_t_u_u(((*l_550) ^= p_45), 1)) , (safe_div_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((p_45 == (**l_539)), (safe_mul_func_int16_t_s_s(0xAF07L, ((**g_381) &= ((safe_div_func_int64_t_s_s(((safe_unary_minus_func_int8_t_s(((l_580 = (**l_539)) <= (0xCEB68044EDE2C9B1LL > ((l_581[0][2][1] = l_555[0][0]) != (*g_381)))))) >= p_45), 0x21EA9CF86756D986LL)) | 0xD4C93839L)))))) && (**l_539)), g_130))) == (-1L)) ^ (-4L));
        return (*l_546);
    }
}



static int32_t * func_46(int16_t  p_47, const uint8_t  p_48)
{ 
    int64_t l_92[2];
    int32_t l_94 = 0xA9B06ECFL;
    int32_t l_96[2];
    int32_t l_97 = (-1L);
    uint16_t l_105 = 7UL;
    uint64_t l_121 = 0UL;
    int32_t l_281 = (-10L);
    int8_t l_283[2];
    int64_t l_292 = 0x4C870B711A4B42C5LL;
    int16_t * const l_293 = &g_130;
    int32_t **l_298[4][4] = {{&g_108[0][2],&g_108[0][2],&g_108[0][2],&g_108[0][2]},{&g_108[0][2],&g_108[0][2],&g_108[0][2],&g_108[0][2]},{&g_108[0][2],&g_108[0][2],&g_108[0][2],&g_108[0][2]},{&g_108[0][2],&g_108[0][2],&g_108[0][2],&g_108[0][2]}};
    union U0 l_299[3] = {{0x3AL},{0x3AL},{0x3AL}};
    uint32_t *l_328 = (void*)0;
    uint16_t l_353 = 2UL;
    uint64_t l_354[1];
    uint32_t l_373[2];
    int32_t l_487[7][3] = {{0x60E0A7ABL,0x60E0A7ABL,0x60E0A7ABL},{0x601E79EFL,0x60A3F17FL,0x601E79EFL},{0x60E0A7ABL,0x60E0A7ABL,0x60E0A7ABL},{0x601E79EFL,0x60A3F17FL,0x601E79EFL},{0x60E0A7ABL,0x60E0A7ABL,0x60E0A7ABL},{0x601E79EFL,0x60A3F17FL,0x601E79EFL},{0x60E0A7ABL,0x60E0A7ABL,0x60E0A7ABL}};
    uint64_t *l_506[5][7] = {{&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0]},{&l_121,&l_121,&l_354[0],&l_354[0],&l_354[0],&l_121,&l_121},{&l_121,&l_354[0],&l_354[0],&l_354[0],&l_121,&l_121,&l_354[0]},{&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0]},{&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0],&l_354[0]}};
    int32_t l_513 = 0x92659AD8L;
    int32_t l_522 = 0x11CA19B7L;
    uint64_t *l_523 = &l_121;
    int64_t l_524[7] = {0xAD07C9735651F974LL,(-3L),0xAD07C9735651F974LL,0xAD07C9735651F974LL,(-3L),0xAD07C9735651F974LL,0xAD07C9735651F974LL};
    int i, j;
    for (i = 0; i < 2; i++)
        l_92[i] = (-10L);
    for (i = 0; i < 2; i++)
        l_96[i] = 0xE66BFFE0L;
    for (i = 0; i < 2; i++)
        l_283[i] = 0x15L;
    for (i = 0; i < 1; i++)
        l_354[i] = 0x9F0F95343EE5DF6ELL;
    for (i = 0; i < 2; i++)
        l_373[i] = 0UL;
    for (p_47 = 4; (p_47 >= (-16)); p_47--)
    { 
        uint32_t l_79 = 4294967295UL;
        int32_t l_84 = 0x868B20CEL;
        int32_t l_93 = 0x7A3554F4L;
        int32_t l_95 = (-8L);
        int32_t l_98 = 1L;
        int32_t l_100 = 0x1A96CE5CL;
        int32_t l_101 = 0xEF6BE7A0L;
        union U0 **l_119 = &g_18;
        union U0 *l_223 = &g_19;
        int32_t l_267[3];
        int32_t l_280 = 0L;
        int32_t l_288 = 0x8F86669DL;
        uint8_t *l_300 = (void*)0;
        uint8_t *l_301 = (void*)0;
        uint8_t *l_302[3];
        int64_t *l_304 = &l_292;
        int32_t **l_315 = &g_108[1][1];
        uint8_t **l_316 = &l_302[2];
        int64_t l_334[4] = {0xBF6DC88F7FE99326LL,0xBF6DC88F7FE99326LL,0xBF6DC88F7FE99326LL,0xBF6DC88F7FE99326LL};
        union U0 *l_363 = (void*)0;
        int16_t **l_431 = &g_382[3];
        int8_t l_436[4][7] = {{1L,0x7DL,1L,0x7DL,1L,0x7DL,1L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)},{1L,0x7DL,1L,0x7DL,1L,0x7DL,1L},{(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)}};
        uint8_t l_490 = 0x79L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_267[i] = 2L;
        for (i = 0; i < 3; i++)
            l_302[i] = &g_225.f0;
    }
    l_524[1] &= ((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(p_47, 0xB9ABC711F1BAFF2BLL)), (**g_381))) && (safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((((g_481 & p_48) >= (l_522 = ((void*)0 != &l_373[0]))) , l_523) != &l_354[0]), 0x1CL)), p_47)));
    return &g_76[4];
}



static int64_t  func_61(union U0 ** p_62)
{ 
    union U0 *l_67 = &g_19;
    int64_t l_69 = 0xBAFC8D6799626DACLL;
    l_69 &= func_64(l_67, g_31);
    return g_19.f0;
}



static int32_t  func_64(union U0 * p_65, uint16_t  p_66)
{ 
    int32_t l_68[4][3][4] = {{{0xC72EA128L,0x665FEC6BL,0xD5889E59L,(-8L)},{0x665FEC6BL,0xA6B86D56L,0x42702077L,(-10L)},{(-9L),0xC72EA128L,(-8L),(-10L)}},{{8L,0xA6B86D56L,8L,(-8L)},{0x39440774L,0x665FEC6BL,0x3D039428L,0x39440774L},{(-9L),(-8L),0xD5889E59L,0x665FEC6BL}},{{(-8L),0xA6B86D56L,0xD5889E59L,0xD5889E59L},{(-9L),(-9L),0x3D039428L,(-10L)},{0x39440774L,(-7L),8L,0x665FEC6BL}},{{8L,0x665FEC6BL,(-8L),8L},{(-9L),0x665FEC6BL,0x42702077L,0x665FEC6BL},{0x665FEC6BL,(-7L),0xD5889E59L,(-10L)}}};
    int i, j, k;
    return l_68[1][0][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_72[i][j], "g_72[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_76[i], "g_76[i]", print_hash_value);

    }
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_243, "g_243", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_303[i], "g_303[i]", print_hash_value);

    }
    transparent_crc(g_477, "g_477", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_479[i][j], "g_479[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_481, "g_481", print_hash_value);
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_653, "g_653", print_hash_value);
    transparent_crc(g_678, "g_678", print_hash_value);
    transparent_crc(g_714, "g_714", print_hash_value);
    transparent_crc(g_718, "g_718", print_hash_value);
    transparent_crc(g_797, "g_797", print_hash_value);
    transparent_crc(g_910.f0, "g_910.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
