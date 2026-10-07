// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0afdf156.c --- cctest case csmith_0afdf156 (csmith seed 184414550)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe51f5059 */
/* @exp_ticks 0xfd4 */
/* @sim_err 2933 */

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

// Options:   -s 184414550 -o /tmp/csmith_gen_41uc_sho/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   uint16_t  f1;
   int8_t  f2;
   uint8_t  f3;
   int64_t  f4;
   uint32_t  f5;
};

union U2 {
   const uint8_t  f0;
};


static union U2 g_4 = {0xFAL};
static int16_t g_6 = 0x3037L;
static int32_t g_7[3] = {0xE665969AL,0xE665969AL,0xE665969AL};
static struct S0 g_8 = {0x38E486AEBA4D3EC9LL,2UL,-2L,0x92L,0x78D8EF068CD54673LL,8UL};
static int64_t g_29[2][5][5] = {{{0x73DD60280E44E384LL,0L,0L,7L,0x08F52837B75AE7BELL},{0x82C65315FA727FAALL,0xF2D060950C43CAE2LL,1L,0xF2D060950C43CAE2LL,0x82C65315FA727FAALL},{0x82C65315FA727FAALL,0x73DD60280E44E384LL,0L,0xB7DE7E8591F28F68LL,0xF2D060950C43CAE2LL},{0x73DD60280E44E384LL,0L,0xD8DA569FAA33FE68LL,0L,1L},{0L,0xD8DA569FAA33FE68LL,0L,0x73DD60280E44E384LL,0xF2D060950C43CAE2LL}},{{0xB7DE7E8591F28F68LL,0L,0x73DD60280E44E384LL,0x82C65315FA727FAALL,0x82C65315FA727FAALL},{0xF2D060950C43CAE2LL,1L,0xF2D060950C43CAE2LL,0x82C65315FA727FAALL,0x08F52837B75AE7BELL},{7L,0L,0L,0x73DD60280E44E384LL,0xB7DE7E8591F28F68LL},{1L,0x08F52837B75AE7BELL,0x89F16C484D54FCFBLL,0x82C65315FA727FAALL,0x6A0F30BDA1A75C26LL},{0xA6866C5D8998D42FLL,0xD8DA569FAA33FE68LL,0L,0L,1L}}};
static uint32_t g_30 = 4294967287UL;
static int32_t g_118 = 3L;



static const int32_t  func_1(void);
static struct S0  func_2(union U2  p_3);
static uint64_t  func_10(uint64_t  p_11, uint16_t  p_12, union U2  p_13);
static const struct S0  func_14(int32_t  p_15, uint16_t  p_16, struct S0  p_17);




static const int32_t  func_1(void)
{ 
    int32_t l_135 = 1L;
    g_8 = func_2(g_4);
    for (g_8.f2 = 0; (g_8.f2 <= 2); g_8.f2 += 1)
    { 
        int i;
        g_7[g_8.f2] = g_7[g_8.f2];
        for (g_8.f1 = 0; (g_8.f1 <= 1); g_8.f1 += 1)
        { 
            int32_t l_136[3][3] = {{0x518F3EDAL,0L,0L},{0x518F3EDAL,0L,0L},{0x518F3EDAL,0L,0L}};
            int i, j;
            g_7[g_8.f2] ^= (l_136[0][1] &= (safe_sub_func_uint32_t_u_u(l_135, 4L)));
            for (g_30 = 0; (g_30 <= 1); g_30 += 1)
            { 
                uint32_t l_139 = 18446744073709551615UL;
                int i, j, k;
                l_135 &= (safe_div_func_int32_t_s_s(((g_4 , (((g_29[g_8.f1][(g_8.f2 + 1)][g_30] | l_139) > 1UL) , g_29[g_8.f1][(g_8.f2 + 1)][g_30])) | g_7[2]), g_8.f1));
            }
        }
    }
    return l_135;
}



static struct S0  func_2(union U2  p_3)
{ 
    int32_t l_5[5] = {0x91DF82D8L,0x91DF82D8L,0x91DF82D8L,0x91DF82D8L,0x91DF82D8L};
    uint32_t l_28 = 0xF8A133A5L;
    struct S0 l_39 = {0UL,0UL,0xE2L,0xE4L,0xE4714FE20FE05587LL,0xDFE8548DL};
    uint16_t l_113 = 0UL;
    int i;
    if (((l_5[4] = p_3.f0) || ((l_5[2] = g_4.f0) < g_4.f0)))
    { 
        int16_t l_21 = 0x14C7L;
        union U2 l_31 = {247UL};
        struct S0 l_38 = {18446744073709551615UL,0x6F38L,-3L,0x5BL,3L,0x8FC8FA0DL};
        g_6 = g_4.f0;
        for (g_6 = 4; (g_6 >= 0); g_6 -= 1)
        { 
            struct S0 l_9[2][4][2] = {{{{0UL,65535UL,0x12L,250UL,-1L,18446744073709551610UL},{0x29342BB1E5DE2CAELL,0xBA4AL,0xC6L,255UL,0xF947F9F41ADF890BLL,1UL}},{{0x31C0A9C5A74D4B4BLL,0x6D8FL,0xC3L,255UL,0x9EC6EA3D88101AEDLL,18446744073709551615UL},{0x29342BB1E5DE2CAELL,0xBA4AL,0xC6L,255UL,0xF947F9F41ADF890BLL,1UL}},{{0UL,65535UL,0x12L,250UL,-1L,18446744073709551610UL},{8UL,65535UL,-7L,0UL,-6L,0x5708880DL}},{{8UL,65535UL,-7L,0UL,-6L,0x5708880DL},{0UL,65535UL,0x12L,250UL,-1L,18446744073709551610UL}}},{{{0x29342BB1E5DE2CAELL,0xBA4AL,0xC6L,255UL,0xF947F9F41ADF890BLL,1UL},{0x31C0A9C5A74D4B4BLL,0x6D8FL,0xC3L,255UL,0x9EC6EA3D88101AEDLL,18446744073709551615UL}},{{0x29342BB1E5DE2CAELL,0xBA4AL,0xC6L,255UL,0xF947F9F41ADF890BLL,1UL},{0UL,65535UL,0x12L,250UL,-1L,18446744073709551610UL}},{{8UL,65535UL,-7L,0UL,-6L,0x5708880DL},{8UL,65535UL,-7L,0UL,-6L,0x5708880DL}},{{0UL,65535UL,0x12L,250UL,-1L,18446744073709551610UL},{0x29342BB1E5DE2CAELL,0xBA4AL,0xC6L,255UL,0xF947F9F41ADF890BLL,1UL}}}};
            int32_t l_43[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_43[i] = 0L;
            for (g_7[1] = 1; (g_7[1] <= 4); g_7[1] += 1)
            { 
                int i;
                l_9[0][2][1] = g_8;
                l_5[g_6] = ((func_10((func_14(l_5[g_6], ((safe_lshift_func_int16_t_s_u((!l_21), g_6)) , (safe_unary_minus_func_int16_t_s((((g_29[1][2][1] = (safe_mod_func_uint64_t_u_u((~((((safe_div_func_int16_t_s_s(((((((l_21 ^ g_7[1]) & g_8.f2) && 8L) | (-2L)) | l_28) && l_5[g_6]), 0xBDA2L)) < (-1L)) == g_6) && l_9[0][2][1].f2)), p_3.f0))) > g_6) >= 1UL)))), l_9[0][3][0]) , 0UL), g_8.f3, l_31) | g_7[1]) != 0xC6B4L);
                return l_38;
            }
            l_39 = l_9[0][2][1];
            for (g_8.f5 = 0; (g_8.f5 <= 4); g_8.f5 += 1)
            { 
                uint8_t l_68 = 0x99L;
                int32_t l_69 = 0xDBF9D0A1L;
                int i;
                l_43[0] |= (l_5[g_8.f5] , (((!(safe_lshift_func_uint8_t_u_s(p_3.f0, p_3.f0))) == 254UL) < 0xCBL));
                l_69 = (((((((p_3.f0 == ((safe_rshift_func_int8_t_s_u(((~(safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((((safe_rshift_func_uint16_t_u_s((((safe_rshift_func_uint16_t_u_s(((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((0xDE0ECAC02D6B031ELL > ((((safe_unary_minus_func_uint16_t_u((l_5[1] = ((0x894E1783L | (safe_add_func_uint64_t_u_u((p_3.f0 | 4UL), p_3.f0))) & p_3.f0)))) == 1L) ^ l_39.f3) || g_29[0][4][4])), l_38.f3)), g_8.f3)), l_39.f1)), (-1L))) | 5L), g_7[1])) == 0xAAB454ECL), 9)) >= p_3.f0) || p_3.f0), 8)) & 6UL) <= (-1L)) <= l_39.f3), 11)), l_39.f0))) < l_68), 6)) , 0x4DE48EC7F2D8A91DLL)) | l_68) & l_39.f5) & p_3.f0) ^ (-2L)) || l_31.f0) , l_9[0][2][1].f2);
                l_43[0] ^= (p_3.f0 > l_9[0][2][1].f4);
            }
        }
    }
    else
    { 
        uint64_t l_78 = 18446744073709551615UL;
        int32_t l_107 = 0x536633CCL;
        if ((l_5[4] = l_39.f4))
        { 
            return l_39;
        }
        else
        { 
            uint16_t l_81 = 1UL;
            uint16_t l_82 = 65532UL;
            uint8_t l_97 = 255UL;
            int32_t l_117 = 0x78B0CAD1L;
            if (((safe_sub_func_int8_t_s_s(g_29[1][2][1], (safe_div_func_int16_t_s_s((p_3.f0 | ((safe_rshift_func_int16_t_s_s((l_81 = ((safe_div_func_uint16_t_u_u((l_78 = p_3.f0), (safe_lshift_func_int8_t_s_u((g_8.f4 >= 0xCBA86939548CC8C4LL), p_3.f0)))) && p_3.f0)), p_3.f0)) , g_7[1])), l_82)))) , g_7[0]))
            { 
                const struct S0 l_83 = {0x639DC62CBA5F0EDFLL,65535UL,-7L,0x70L,0x30796FF316C32C6DLL,1UL};
                int32_t l_106 = 0xE8780870L;
                l_39 = l_83;
                g_7[1] = ((g_6 ^ ((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u((((+l_97) == ((safe_mul_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(9UL, l_83.f3)), p_3.f0)) || p_3.f0), g_6)), p_3.f0)) != p_3.f0)) == l_83.f5), p_3.f0)) , p_3.f0) , 0xE757AF5BL), (-10L))), g_4.f0)), g_8.f4)) ^ 0xF9BFL) && l_97), p_3.f0)), p_3.f0)) | 0xF72B2449L)) < g_8.f3);
                l_106 = l_83.f2;
            }
            else
            { 
                uint32_t l_108 = 1UL;
                int32_t l_119[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_119[i] = 0x9C9A99D2L;
                l_108--;
                g_7[1] = (g_7[1] == (((safe_add_func_uint16_t_u_u(l_113, (+(safe_lshift_func_uint8_t_u_s((++g_8.f3), p_3.f0))))) && (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(l_39.f5, 7)) > g_29[1][2][1]), 65528UL))) ^ 0UL));
                l_5[3] = 1L;
            }
            for (g_30 = (-3); (g_30 > 44); g_30 = safe_add_func_int16_t_s_s(g_30, 1))
            { 
                int64_t l_128 = 8L;
                l_117 ^= l_128;
            }
            g_7[1] = ((((safe_rshift_func_uint8_t_u_s((g_4 , l_39.f2), 4)) > (((safe_rshift_func_int16_t_s_u((g_7[1] == (func_14(l_39.f2, g_8.f0, l_39) , 0xF313L)), 3)) | p_3.f0) , p_3.f0)) <= g_29[1][0][4]) , l_117);
        }
    }
    return l_39;
}



static uint64_t  func_10(uint64_t  p_11, uint16_t  p_12, union U2  p_13)
{ 
    uint8_t l_36 = 3UL;
    int32_t l_37 = 0xB04C643AL;
    l_37 = (p_12 <= (safe_div_func_int32_t_s_s((((p_11 && (safe_lshift_func_uint8_t_u_u(0x9AL, 0))) == l_36) , l_36), p_11)));
    l_37 = g_8.f2;
    return l_37;
}



static const struct S0  func_14(int32_t  p_15, uint16_t  p_16, struct S0  p_17)
{ 
    g_30 ^= g_8.f5;
    return p_17;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4.f0, "g_4.f0", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_8.f0, "g_8.f0", print_hash_value);
    transparent_crc(g_8.f1, "g_8.f1", print_hash_value);
    transparent_crc(g_8.f2, "g_8.f2", print_hash_value);
    transparent_crc(g_8.f3, "g_8.f3", print_hash_value);
    transparent_crc(g_8.f4, "g_8.f4", print_hash_value);
    transparent_crc(g_8.f5, "g_8.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
