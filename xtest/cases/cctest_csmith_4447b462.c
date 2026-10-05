// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4447b462.c --- cctest case csmith_4447b462 (csmith seed 1145549922)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c117ffb */
/* @exp_ticks 0x127e */
/* @sim_err 3.82 */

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

// Options:   -s 1145549922 -o /tmp/csmith_gen_cgh34eh8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint8_t  f1;
};

union U1 {
   int32_t  f0;
};


static struct S0 g_9[1][2] = {{{0xC7008B15E314A5EALL,0x64L},{0xC7008B15E314A5EALL,0x64L}}};
static int64_t g_29[4] = {(-1L),(-1L),(-1L),(-1L)};
static uint16_t g_36[5][3] = {{0x1DCEL,0x1DCEL,0x1DCEL},{65527UL,65527UL,65527UL},{0x1DCEL,0x1DCEL,0x1DCEL},{65527UL,65527UL,65527UL},{0x1DCEL,0x1DCEL,0x1DCEL}};
static int16_t g_45 = 0L;
static int16_t g_49 = 0xDE87L;
static uint32_t g_50 = 0x388B32A1L;
static int64_t g_56[5][3][3] = {{{6L,0x17358D0DD081FB71LL,(-1L)},{6L,(-1L),0xD056B0C4F586FD74LL},{2L,0xC6C42336F7EBA052LL,(-1L)}},{{0xD056B0C4F586FD74LL,9L,5L},{9L,0xC6C42336F7EBA052LL,1L},{0L,(-1L),0L}},{{0xC6C42336F7EBA052LL,0x17358D0DD081FB71LL,0L},{(-8L),(-2L),1L},{1L,1L,(-1L)}},{{2L,9L,0xC6C42336F7EBA052LL},{0L,(-8L),0x17358D0DD081FB71LL},{0xD056B0C4F586FD74LL,0xD056B0C4F586FD74LL,0L}},{{(-2L),0xD056B0C4F586FD74LL,5L},{1L,(-8L),0xD056B0C4F586FD74LL},{1L,9L,1L}}};
static int32_t g_61 = 0L;
static uint32_t g_65 = 0UL;
static uint16_t g_72 = 65530UL;
static const uint64_t g_81 = 0x2EB2EFFCBC420B16LL;
static int32_t g_85 = (-1L);
static uint32_t g_101 = 0x5ABFD0B7L;
static int32_t g_123 = 0x2533209CL;
static int32_t g_135 = 0x7DB42F05L;
static int32_t g_146[4][2][2] = {{{1L,1L},{1L,0xFAF8F730L}},{{1L,1L},{1L,0xFAF8F730L}},{{1L,1L},{1L,0xFAF8F730L}},{{1L,1L},{1L,0xFAF8F730L}}};
static int32_t g_149[1] = {0L};



static struct S0  func_1(void);
static int64_t  func_6(struct S0  p_7, union U1  p_8);
static union U1  func_10(int32_t  p_11, uint64_t  p_12, int32_t  p_13);
static uint8_t  func_16(int32_t  p_17);




static struct S0  func_1(void)
{ 
    int8_t l_2 = 1L;
    int32_t l_3[4] = {1L,1L,1L,1L};
    uint32_t l_110 = 0x25503607L;
    uint32_t l_111 = 18446744073709551615UL;
    int32_t l_122 = 0xE74A42B1L;
    int32_t l_153 = 0L;
    int32_t l_158 = (-1L);
    uint16_t l_159 = 0x59A0L;
    int i;
lbl_141:
    l_2 |= 0xFAB8C3ADL;
    for (l_2 = 0; (l_2 <= 3); l_2 += 1)
    { 
        int32_t l_114 = 0xAF1E809FL;
        const struct S0 l_115 = {0x4C7584E37E41B8B0LL,250UL};
        const uint32_t l_121 = 18446744073709551606UL;
        int32_t l_151 = 7L;
        int32_t l_152 = 0xFF77B4A3L;
        int32_t l_156[3][2] = {{0L,0L},{0L,0L},{0L,0L}};
        int i, j;
        if (((((safe_mul_func_uint16_t_u_u(((l_3[l_2] ^ ((func_6(g_9[0][1], func_10((safe_rshift_func_uint8_t_u_s(func_16(g_9[0][1].f0), g_9[0][1].f0)), l_2, l_3[1])) || l_110) <= g_9[0][1].f0)) | l_111), 0x2CA4L)) && l_3[l_2]) , l_3[2]) <= l_3[l_2]))
        { 
            int32_t l_113 = 3L;
            int32_t l_134 = 0xE715EE1BL;
            for (g_72 = 0; (g_72 <= 3); g_72 += 1)
            { 
                struct S0 l_112[4][1] = {{{0L,0xF4L}},{{0L,0xF4L}},{{0L,0xF4L}},{{0L,0xF4L}}};
                int i, j;
                return l_112[0][0];
            }
            l_113 = 0x4BCBF565L;
            if (l_114)
            { 
                int64_t l_116 = 1L;
                g_9[0][1] = l_115;
                if (l_116)
                    continue;
                if (g_61)
                    continue;
            }
            else
            { 
                int32_t l_120 = 0xB78397DFL;
                g_9[0][1] = g_9[0][1];
                g_123 = (l_122 = (((g_81 >= (~(((safe_lshift_func_uint8_t_u_s(((0UL || l_120) < g_81), l_113)) >= l_120) != l_121))) != l_110) != 0x46L));
                g_135 = (safe_div_func_uint64_t_u_u(l_111, (safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(0x003BL, 5)), (safe_rshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((g_49 ^= (0x0EA9D5ECC4D8AA34LL < (0x8A4EB99B8081AEECLL <= l_134))), l_113)) || g_81), g_61))))));
            }
        }
        else
        { 
            uint32_t l_140 = 0x55411A66L;
            int32_t l_150 = 1L;
            int32_t l_154 = 0xD5171A10L;
            int32_t l_157 = 1L;
            if ((safe_lshift_func_int8_t_s_u((g_29[1] & (safe_lshift_func_int8_t_s_s(l_140, 5))), 1)))
            { 
                if (l_2)
                    goto lbl_141;
                l_122 = ((((safe_mul_func_uint16_t_u_u(l_3[l_2], l_140)) , l_121) >= g_123) ^ 0x5B1C4912L);
            }
            else
            { 
                int16_t l_144[3][5][5] = {{{0L,0xB30CL,0xAB04L,0xED1DL,0x3264L},{0x23CDL,0x52AEL,0L,0xED1DL,1L},{0x7821L,0L,0xB30CL,0xED1DL,1L},{0xED1DL,0x2ECAL,0x2ECAL,0xED1DL,0x70E5L},{1L,0xAB04L,0x52AEL,0xED1DL,0x165EL}},{{0L,0xB30CL,0xAB04L,0xED1DL,0x3264L},{0x23CDL,0x52AEL,0L,0xED1DL,1L},{0x7821L,0L,0xB30CL,0xED1DL,1L},{0xED1DL,0x2ECAL,0x2ECAL,0xED1DL,0x70E5L},{1L,0xAB04L,0x52AEL,0xED1DL,0x165EL}},{{0L,0xB30CL,0xAB04L,0xED1DL,0x3264L},{0x23CDL,0x52AEL,0L,0xED1DL,1L},{0x7821L,0L,0xB30CL,0xED1DL,1L},{0xED1DL,0x2ECAL,0x2ECAL,0xED1DL,0x70E5L},{1L,0xAB04L,0x52AEL,0xED1DL,0x165EL}}};
                int32_t l_145 = 1L;
                int32_t l_147 = 1L;
                int32_t l_148 = 0xA3A1295EL;
                int32_t l_155 = 1L;
                int i, j, k;
                l_159--;
                g_9[0][1] = g_9[0][0];
            }
        }
    }
    for (g_65 = 0; g_65 < 4; g_65 += 1)
    {
        g_29[g_65] = 0xED9C38CBB5997E5FLL;
    }
    return g_9[0][1];
}



static int64_t  func_6(struct S0  p_7, union U1  p_8)
{ 
    uint8_t l_90 = 0x8FL;
    int8_t l_100 = (-2L);
    p_7 = g_9[0][1];
    for (p_8.f0 = 0; (p_8.f0 == 7); ++p_8.f0)
    { 
        int16_t l_99 = 0x5B7FL;
        int32_t l_108 = 0x2C8C6773L;
        for (g_65 = 0; (g_65 <= 3); g_65 += 1)
        { 
            int32_t l_84 = 0x681D0925L;
            int32_t l_109 = 0x11AEEC80L;
            int i;
            if (((((safe_mod_func_uint8_t_u_u(g_29[g_65], g_81)) < (safe_mod_func_uint16_t_u_u(((p_7.f0 <= ((g_9[0][1].f0 && g_61) & 0UL)) == 0x79DD1F38L), 0xE4CBL))) != g_56[2][0][1]) != g_56[2][0][1]))
            { 
                p_7 = p_7;
            }
            else
            { 
                if (p_7.f0)
                    break;
                g_85 = (l_84 = 0xFEC7F1FFL);
            }
            l_84 &= ((p_8.f0 <= (safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s(0L, (++l_90))), 8))) , 0xF5D8E54FL);
            if ((safe_add_func_uint32_t_u_u(g_29[1], (safe_lshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(((-1L) == l_90), l_99)), p_7.f1)))))
            { 
                g_101++;
                return g_29[g_65];
            }
            else
            { 
                l_109 = ((l_84 = (((safe_add_func_uint32_t_u_u((4294967295UL >= ((((safe_sub_func_uint64_t_u_u(l_100, (((l_108 = (p_7.f0 < 0xB709D1F70EA76F41LL)) != g_29[g_65]) < 18446744073709551615UL))) != p_7.f1) >= p_7.f0) == 0x3CL)), p_7.f0)) , l_84) < 0xC1L)) , l_99);
                return l_99;
            }
        }
    }
    return l_90;
}



static union U1  func_10(int32_t  p_11, uint64_t  p_12, int32_t  p_13)
{ 
    struct S0 l_35 = {0x8A3D35555D5DF5B0LL,0UL};
    int32_t l_53 = 0x06680214L;
    int32_t l_57 = 2L;
    int32_t l_58 = 0x53B18A50L;
    int32_t l_59 = 0x6AA12840L;
    int32_t l_63[5][3][2] = {{{7L,0xF7B51EF1L},{0xF0833481L,(-4L)},{(-4L),0L}},{{7L,(-4L)},{0L,(-4L)},{7L,0L}},{{(-4L),(-4L)},{0xF0833481L,0xF7B51EF1L},{7L,(-5L)}},{{0xF7B51EF1L,(-4L)},{0L,0xF7B51EF1L},{(-4L),0xF0833481L}},{{(-4L),0xF7B51EF1L},{0L,(-4L)},{0xF7B51EF1L,(-5L)}}};
    int64_t l_71 = 0xBEBE4505C2614AC9LL;
    union U1 l_76 = {0xF365AED0L};
    int i, j, k;
    g_45 = (safe_mul_func_uint16_t_u_u(((l_35 , (g_36[0][0] = g_9[0][1].f0)) , ((safe_mod_func_uint64_t_u_u(l_35.f1, (safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((-2L) || g_29[3]), l_35.f1)) <= 0x59F7C1AEL), 0xD2L)), 5L)))) , g_36[0][0])), 0xDD31L));
lbl_75:
    if ((safe_sub_func_int16_t_s_s(0x410FL, 0x350DL)))
    { 
        for (p_13 = 2; (p_13 >= 0); p_13 -= 1)
        { 
            int32_t l_48 = 2L;
            int32_t l_51 = 1L;
            l_51 |= (p_13 && (g_50 |= ((g_9[0][1].f1 | (g_49 = (0UL == (l_48 | g_45)))) > g_9[0][1].f1)));
            for (l_35.f0 = 0; (l_35.f0 <= 2); l_35.f0 += 1)
            { 
                int i, j;
                l_53 = (g_36[(l_35.f0 + 2)][l_35.f0] | (!(1UL & g_36[p_13][l_35.f0])));
                if (g_50)
                    continue;
                if (p_13)
                    break;
            }
        }
    }
    else
    { 
        int16_t l_60 = 0x1867L;
        int32_t l_62 = 0x5F680451L;
        int32_t l_64 = 0x3DF38E6AL;
        for (l_35.f1 = 9; (l_35.f1 == 34); l_35.f1++)
        { 
            if (l_53)
                break;
            if (p_12)
                continue;
        }
        ++g_65;
    }
    for (l_58 = 22; (l_58 < 19); l_58 = safe_sub_func_int32_t_s_s(l_58, 7))
    { 
        int32_t l_70 = 0xA103C289L;
        g_72++;
        if (g_65)
            goto lbl_75;
    }
    return l_76;
}



static uint8_t  func_16(int32_t  p_17)
{ 
    uint64_t l_26 = 0x550E8F7CF8FB6F85LL;
    int32_t l_27 = 0xF1A0197CL;
    uint64_t l_28 = 18446744073709551615UL;
    int32_t l_30 = 3L;
    int32_t l_31 = 0xD14CA72CL;
    int32_t l_32 = 0L;
    l_32 &= (l_31 &= (p_17 = ((((safe_rshift_func_uint16_t_u_u(((g_29[0] = (safe_lshift_func_int16_t_s_s(((l_28 &= ((safe_sub_func_uint32_t_u_u((l_27 &= (l_26 = (safe_mul_func_int8_t_s_s((g_9[0][1].f0 , (1UL != (g_9[0][1].f1 < (g_9[0][1].f1 ^ 0x874ACC01L)))), (-8L))))), p_17)) | 252UL)) , g_9[0][1].f1), 6))) != l_30), 7)) ^ l_30) == 0x62CFL) | 0xBFL)));
    return l_26;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_9[i][j].f0, "g_9[i][j].f0", print_hash_value);
            transparent_crc(g_9[i][j].f1, "g_9[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_36[i][j], "g_36[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_56[i][j][k], "g_56[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_146[i][j][k], "g_146[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
