// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b6b69b22.c --- cctest case csmith_b6b69b22 (csmith seed 3065420578)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b41117f */
/* @exp_ticks 0x14a5 */
/* @sim_err 3411 */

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

// Options:   -s 3065420578 -o /tmp/csmith_gen_vw7qjtvc/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const int32_t  f1;
   uint32_t  f2;
   const int16_t  f3;
   uint32_t  f4;
   uint8_t  f5;
};

union U1 {
   struct S0  f0;
   const uint16_t  f1;
   int64_t  f2;
   int8_t  f3;
};


static int16_t g_3 = 0x748AL;
static uint8_t g_4 = 1UL;
static uint64_t g_38[5][2][2] = {{{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL},{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL}},{{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL},{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL}},{{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL},{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL}},{{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL},{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL}},{{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL},{0x8D2321210CBEDFA9LL,0x8D2321210CBEDFA9LL}}};
static uint16_t g_44 = 0UL;
static uint16_t g_46 = 0xF776L;
static uint16_t g_76[3][1][4] = {{{65534UL,65534UL,65534UL,65534UL}},{{65534UL,65534UL,65534UL,65534UL}},{{65534UL,65534UL,65534UL,65534UL}}};
static struct S0 g_83 = {0xF083L,0x481FF7B5L,18446744073709551609UL,1L,8UL,249UL};
static int8_t g_96 = 0x79L;
static uint8_t g_104 = 0x1AL;
static uint64_t g_105 = 18446744073709551615UL;
static struct S0 g_119[3] = {{0xB709L,0L,18446744073709551612UL,0L,4294967291UL,255UL},{0xB709L,0L,18446744073709551612UL,0L,4294967291UL,255UL},{0xB709L,0L,18446744073709551612UL,0L,4294967291UL,255UL}};
static int64_t g_128[2][4][3] = {{{0xCF3F9EAB44AF1E80LL,5L,5L},{(-4L),5L,0xD20401CC62712D85LL},{(-10L),5L,2L},{0xCF3F9EAB44AF1E80LL,5L,0x4A4BCBF56540EC61LL}},{{2L,0x4A4BCBF56540EC61LL,0xDD00C07DD843F4C8LL},{0xD20401CC62712D85LL,0x4A4BCBF56540EC61LL,(-1L)},{5L,0x4A4BCBF56540EC61LL,0x4A4BCBF56540EC61LL},{2L,0x4A4BCBF56540EC61LL,0xDD00C07DD843F4C8LL}}};
static uint32_t g_133 = 0x2D794290L;
static uint32_t g_138[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static int32_t g_153[5] = {0x6BE185DEL,0x6BE185DEL,0x6BE185DEL,0x6BE185DEL,0x6BE185DEL};
static int8_t g_154 = 1L;
static uint64_t g_233 = 0UL;



static int32_t  func_1(void);
static const int16_t  func_5(int16_t  p_6, int64_t  p_7);
static const int16_t  func_10(uint64_t  p_11, int32_t  p_12, const uint32_t  p_13);
static uint8_t  func_41(uint64_t  p_42, uint32_t  p_43);




static int32_t  func_1(void)
{ 
    uint16_t l_2 = 65533UL;
    uint16_t l_18 = 0x9642L;
    int32_t l_19 = 4L;
    uint16_t l_20 = 65529UL;
    const uint32_t l_21 = 18446744073709551615UL;
    int32_t l_257 = 0x84316CF6L;
    uint8_t l_259 = 1UL;
    const int32_t l_270[4][3][5] = {{{0x77241C6DL,0x823A494EL,0x77241C6DL,(-1L),0x72FFF60DL},{(-4L),0x541012F7L,0x541012F7L,(-4L),0x541012F7L},{0x72FFF60DL,0x823A494EL,0xE55EC79DL,0x823A494EL,0x72FFF60DL}},{{0x541012F7L,(-4L),0x541012F7L,0x541012F7L,(-4L)},{0x72FFF60DL,(-1L),0x77241C6DL,0x823A494EL,0x77241C6DL},{(-4L),(-4L),(-1L),(-4L),(-4L)}},{{0x77241C6DL,0x823A494EL,0x77241C6DL,(-1L),0x72FFF60DL},{(-4L),0x541012F7L,0x541012F7L,(-4L),0x541012F7L},{0x72FFF60DL,0x823A494EL,0xE55EC79DL,0x823A494EL,0x72FFF60DL}},{{0x541012F7L,(-4L),0x541012F7L,0x541012F7L,(-4L)},{0x72FFF60DL,(-1L),0x77241C6DL,0x823A494EL,0x77241C6DL},{(-4L),(-4L),(-1L),(-4L),(-4L)}}};
    int32_t l_271 = 0x72B5BDE4L;
    int i, j, k;
    g_4 = (g_3 |= l_2);
    if ((((-1L) < func_5((safe_mul_func_int16_t_s_s(((func_10((safe_mul_func_uint16_t_u_u((g_4 | ((1L > (l_19 = (safe_rshift_func_int16_t_s_u(g_3, l_18)))) & l_18)), l_20)), l_18, l_21) != 0xD877L) , l_21), l_21)), g_119[0].f3)) || l_21))
    { 
        int64_t l_255 = 0xC21E7AE008CDADA2LL;
        int32_t l_256 = 0xE526CEEDL;
        int32_t l_258 = 0xEB146457L;
        g_153[4] |= (safe_mod_func_int16_t_s_s((((((-5L) | (0x6EL < ((((l_257 = (safe_add_func_int8_t_s_s((((l_19 &= (safe_lshift_func_uint8_t_u_s(255UL, (safe_add_func_uint64_t_u_u(((((l_21 ^ l_255) , g_83.f0) , 0xDFL) & l_21), l_255))))) != 0x5C5E7D68A634A9BDLL) | l_256), g_154))) < l_258) | l_18) , l_2))) >= l_256) || g_233) || l_256), l_259));
    }
    else
    { 
        uint8_t l_272 = 1UL;
        l_272 = (safe_sub_func_int16_t_s_s(l_21, (l_271 = ((safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((0xE7AB014FL && (safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(((0xADE1094DL < (0UL | l_259)) | l_270[3][1][2]), 7)) & l_257), g_119[0].f0))), 0xE86CL)) < 0x2DB857E7L), 12)) != g_119[0].f5))));
    }
    return l_259;
}



static const int16_t  func_5(int16_t  p_6, int64_t  p_7)
{ 
    uint32_t l_226 = 0UL;
    int32_t l_231 = 0x9B1D4343L;
    const uint64_t l_246 = 0xF56717282AEC8503LL;
    for (p_7 = (-23); (p_7 < 12); ++p_7)
    { 
        uint8_t l_222 = 0x76L;
        int32_t l_232 = (-1L);
        if (l_222)
            break;
        g_153[0] = (((safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u(l_226, l_226)))) == p_7) , l_222);
        if (((safe_div_func_int64_t_s_s(g_83.f0, l_226)) == ((l_232 = (p_6 = ((safe_div_func_int32_t_s_s(l_222, (l_231 = ((g_138[3] != g_83.f2) ^ 0x914EL)))) , l_222))) ^ l_222)))
        { 
            return g_119[0].f4;
        }
        else
        { 
            int8_t l_244[1][5];
            int32_t l_245 = 0xD1AC8189L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_244[i][j] = (-1L);
            }
            g_233++;
            g_153[2] |= (safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((l_244[0][1] = (safe_rshift_func_uint8_t_u_s(p_6, 4))), (((((((l_222 , g_76[2][0][1]) & l_245) <= p_7) & l_245) , l_245) , 1UL) < 2UL))) || l_246) < l_245), p_6)), 1));
        }
    }
    return l_231;
}



static const int16_t  func_10(uint64_t  p_11, int32_t  p_12, const uint32_t  p_13)
{ 
    int16_t l_24 = 0x1462L;
    int32_t l_25[2];
    int32_t l_170 = (-4L);
    struct S0 l_181 = {65527UL,1L,18446744073709551615UL,0x7DBDL,0x090396A4L,1UL};
    uint16_t l_197 = 7UL;
    union U1 l_213 = {{0x76E8L,0x1F4452DAL,0x4E41D60EL,0x0428L,0xFF64A250L,9UL}};
    int i;
    for (i = 0; i < 2; i++)
        l_25[i] = 6L;
    if ((safe_mod_func_int8_t_s_s(l_24, (l_25[1] = 2L))))
    { 
        const uint32_t l_155 = 0xFC003BC5L;
        l_25[0] = (safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((((safe_add_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((safe_add_func_int32_t_s_s((g_38[4][0][1] = 0x47D17017L), (safe_rshift_func_int8_t_s_u((p_12 ^ 0UL), func_41((g_44 = g_3), p_12))))) , l_24), l_155)) , p_12), p_12)) , p_11) , l_25[1]), g_83.f1)) || l_155), p_13)), l_155));
        for (g_83.f2 = 4; (g_83.f2 < 5); g_83.f2 = safe_add_func_int8_t_s_s(g_83.f2, 3))
        { 
            uint16_t l_158[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_158[i][j] = 0x9B80L;
            }
            --l_158[0][0];
        }
    }
    else
    { 
        int32_t l_161 = (-3L);
        int32_t l_169 = 0xDD48EE82L;
        union U1 l_177 = {{0x431DL,-7L,18446744073709551610UL,0x9335L,1UL,0xA2L}};
        l_161 = (g_153[2] ^= (-4L));
        l_170 ^= (((safe_sub_func_int8_t_s_s(0L, (p_13 != 1L))) >= (safe_unary_minus_func_uint16_t_u((l_169 = ((((safe_rshift_func_uint16_t_u_s(l_161, 13)) == 246UL) < l_25[1]) || p_12))))) < 0L);
        l_170 = (l_25[1] = ((safe_add_func_int64_t_s_s((((0x78L && ((g_105++) || ((safe_sub_func_uint64_t_u_u(((l_177 , (l_177.f0.f1 <= (((safe_unary_minus_func_uint16_t_u(((safe_mul_func_uint8_t_u_u((l_169 = ((18446744073709551615UL ^ 0xF6008F057B95470CLL) ^ 0xDF7BA1556E8D107ELL)), l_177.f0.f3)) | 1UL))) == p_13) || 0x6AL))) , g_83.f4), g_3)) < p_11))) < p_13) == p_12), l_177.f0.f4)) >= p_13));
    }
    for (l_170 = 0; (l_170 <= 4); l_170 += 1)
    { 
        uint64_t l_186 = 0x28E72FC3D5CCC3D4LL;
        int32_t l_195[3][4][3] = {{{3L,0x957CE5D3L,0L},{3L,5L,0x7892DAB1L},{3L,1L,3L},{3L,0x957CE5D3L,0L}},{{3L,5L,0x7892DAB1L},{3L,1L,3L},{3L,0x957CE5D3L,0L},{3L,5L,0x7892DAB1L}},{{3L,1L,3L},{3L,0x957CE5D3L,0L},{3L,5L,0x7892DAB1L},{3L,1L,3L}}};
        union U1 l_205 = {{65533UL,7L,18446744073709551615UL,0x318BL,0UL,0xE4L}};
        int32_t l_214 = 0x06DC5B99L;
        int i, j, k;
        if ((l_181 , (p_11 , ((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((-1L) == l_186), 2)), g_38[4][0][1])) && g_83.f0))))
        { 
            int32_t l_196[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_196[i][j] = 8L;
            }
            g_153[l_170] = (safe_rshift_func_int16_t_s_s(((!(l_195[0][0][2] = (g_154 = (g_96 ^= ((safe_mod_func_uint32_t_u_u(((p_12 ^ ((((safe_unary_minus_func_uint32_t_u((g_83.f4 = (l_25[0] &= (g_138[2] == (safe_sub_func_int32_t_s_s(0L, l_181.f1))))))) , p_12) > p_11) && g_119[0].f2)) > p_13), p_12)) <= l_181.f4))))) <= 255UL), g_38[0][1][0]));
            ++l_197;
        }
        else
        { 
            uint32_t l_200 = 1UL;
            for (g_46 = 0; (g_46 <= 1); g_46 += 1)
            { 
                --l_200;
            }
        }
        for (g_83.f5 = 0; (g_83.f5 <= 1); g_83.f5 += 1)
        { 
            int32_t l_212 = 0x440BDA7EL;
            int32_t l_218 = 4L;
            if ((safe_add_func_int16_t_s_s((g_3 = g_128[0][3][0]), (l_205 , (safe_sub_func_int8_t_s_s(((g_83.f1 ^ (safe_mul_func_int16_t_s_s(0x5E19L, p_11))) , p_11), 247UL))))))
            { 
                l_25[0] = ((safe_mul_func_int8_t_s_s(l_212, 0xF3L)) > ((g_83.f2 < (l_213 , p_12)) ^ p_11));
                if (l_214)
                    continue;
            }
            else
            { 
                union U1 l_217 = {{65533UL,0L,0x516F70F2L,0x2EEFL,0xD9A01408L,0x7FL}};
                int32_t l_219 = 0x1F4F5D26L;
                l_219 = (l_212 ^ (safe_add_func_uint8_t_u_u(255UL, (l_217 , (((l_218 &= ((((((((g_3 < g_83.f2) != 1UL) , p_11) | g_96) >= p_12) > l_217.f0.f1) >= 4L) <= l_212)) >= g_154) , g_46)))));
                return l_217.f0.f3;
            }
            for (l_205.f0.f4 = 0; (l_205.f0.f4 <= 1); l_205.f0.f4 += 1)
            { 
                int i, j, k;
                if (g_128[g_83.f5][(g_83.f5 + 2)][l_205.f0.f4])
                    break;
                return g_119[0].f0;
            }
        }
    }
    return l_181.f0;
}



static uint8_t  func_41(uint64_t  p_42, uint32_t  p_43)
{ 
    int32_t l_60 = 0x6DE21E52L;
    union U1 l_61 = {{1UL,-1L,18446744073709551615UL,-1L,4294967287UL,255UL}};
    int32_t l_64 = 0L;
    int32_t l_79 = 0xF6804519L;
    uint32_t l_88[3][4] = {{0x927B9231L,0UL,0x927B9231L,0UL},{0x927B9231L,0UL,0x927B9231L,0UL},{0x927B9231L,0UL,0x927B9231L,0UL}};
    const int8_t l_89 = 0xEAL;
    uint32_t l_90[1][2][3] = {{{1UL,7UL,1UL},{1UL,7UL,1UL}}};
    int32_t l_127 = (-1L);
    int i, j, k;
    g_46 |= (~0xDFDAF0B56FE18BD2LL);
    if ((safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((safe_unary_minus_func_int32_t_s((-1L))), (safe_mod_func_uint16_t_u_u((!(+(safe_mod_func_uint16_t_u_u(l_60, ((l_61 , (l_64 &= ((safe_mul_func_int8_t_s_s(((l_61.f0.f5 , 0x270BL) <= g_44), l_60)) & p_43))) || 0x20B2DE47L))))), p_43)))), 5)) || g_44), l_61.f0.f5)))
    { 
        return g_44;
    }
    else
    { 
        uint32_t l_75[5][5] = {{0xEE42AC96L,0x5C78859BL,0xEE42AC96L,0xA1BF3346L,18446744073709551610UL},{18446744073709551615UL,0UL,0UL,18446744073709551615UL,0UL},{18446744073709551610UL,0x5C78859BL,8UL,0x5C78859BL,18446744073709551610UL},{0UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL},{18446744073709551610UL,0xA1BF3346L,0xEE42AC96L,0x5C78859BL,0xEE42AC96L}};
        int64_t l_77 = 0x81FB7192EEDB0E1DLL;
        int32_t l_78 = 0L;
        int i, j;
        l_79 &= ((l_60 = ((((!(l_78 = (l_64 = (((((safe_div_func_int64_t_s_s(g_4, ((((safe_div_func_int32_t_s_s(((g_4 >= ((safe_add_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((+(g_76[2][0][1] |= (g_44 != (((g_46 = l_75[3][3]) == g_4) < p_43)))) ^ p_43) == p_43), l_61.f0.f2)) < l_77), l_77)) | g_44)) , 9L), p_42)) != p_43) || 3L) , l_61.f0.f5))) <= l_61.f0.f3) ^ g_44) | l_77) != l_77)))) ^ g_3) == 0x9D7FF731L) != l_75[4][2])) | l_75[3][3]);
    }
    if (((l_90[0][0][0] = (safe_unary_minus_func_int16_t_s(((safe_sub_func_int16_t_s_s(((0xD68CABD0L && (g_83 , l_61.f0.f5)) && (safe_add_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((((g_83.f2 <= 0x61AC8BEBL) , g_3) < l_88[1][0]), p_42)) , l_89), l_61.f0.f0))), 1UL)) != l_61.f0.f4)))) , g_4))
    { 
        int16_t l_93 = 0xCC8EL;
        g_104 = (safe_mul_func_int8_t_s_s((((l_93 != (((safe_add_func_int64_t_s_s((g_96 = l_61.f0.f4), (((safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u((l_61.f0.f3 || (safe_unary_minus_func_int64_t_s(((safe_mul_func_int8_t_s_s(1L, g_76[2][0][1])) != p_42)))), p_42)), p_43)) , l_64) , 0x75790E36F363BB6ALL))) ^ 0x8258L) || g_83.f5)) , 0x801FL) & 0x8E54L), 0L));
        g_105++;
    }
    else
    { 
        int16_t l_115 = 0L;
        int32_t l_116 = 0x6BCCD07CL;
        for (l_61.f0.f2 = 0; (l_61.f0.f2 >= 41); l_61.f0.f2++)
        { 
            int64_t l_114 = 2L;
            l_116 &= (safe_rshift_func_uint8_t_u_s(((l_60 = (safe_mul_func_uint16_t_u_u(l_114, (-1L)))) && (g_83.f1 ^ ((((0x96L < 0x22L) && p_43) , l_115) && p_43))), 1));
        }
        g_128[0][3][0] = (safe_sub_func_uint32_t_u_u((g_83.f4 &= ((-6L) && g_76[1][0][2])), ((g_119[0] , (safe_mul_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((!p_42) & 0xC1F7L), l_127)) < l_115), 0UL)) , l_115) & 0xB077L), p_42))) < g_119[0].f5)));
        for (l_60 = 13; (l_60 > (-20)); l_60 = safe_sub_func_uint64_t_u_u(l_60, 6))
        { 
            int32_t l_136 = (-8L);
            int32_t l_137 = 1L;
            for (l_79 = 0; (l_79 == 13); ++l_79)
            { 
                uint32_t l_150 = 18446744073709551607UL;
                ++g_133;
                g_138[3]++;
                g_154 = ((~(safe_add_func_int64_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_uint32_t_u_u(l_116, 7L)), ((safe_rshift_func_int8_t_s_s((l_150 = (-8L)), ((((g_153[2] = (g_3 = (g_76[2][0][1] | g_83.f2))) && 0UL) < l_136) && p_43))) | l_115))), 2UL))) < g_4);
            }
        }
    }
    return p_42;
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
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_38[i][j][k], "g_38[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_76[i][j][k], "g_76[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_83.f3, "g_83.f3", print_hash_value);
    transparent_crc(g_83.f4, "g_83.f4", print_hash_value);
    transparent_crc(g_83.f5, "g_83.f5", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_119[i].f0, "g_119[i].f0", print_hash_value);
        transparent_crc(g_119[i].f1, "g_119[i].f1", print_hash_value);
        transparent_crc(g_119[i].f2, "g_119[i].f2", print_hash_value);
        transparent_crc(g_119[i].f3, "g_119[i].f3", print_hash_value);
        transparent_crc(g_119[i].f4, "g_119[i].f4", print_hash_value);
        transparent_crc(g_119[i].f5, "g_119[i].f5", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_128[i][j][k], "g_128[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_133, "g_133", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_138[i], "g_138[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_153[i], "g_153[i]", print_hash_value);

    }
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
