// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_189da810.c --- cctest case csmith_189da810 (csmith seed 412985360)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8dda9a51 */
/* @exp_ticks 0x119b */
/* @sim_err 3122 */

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

// Options:   -s 412985360 -o /tmp/csmith_gen_73hr0jrv/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint16_t  f1;
   uint8_t  f2;
   int32_t  f3;
   int64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   uint64_t  f1;
   uint16_t  f2;
   int64_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   uint8_t  f1;
   int8_t  f2;
};


static int32_t g_2 = 0x263126FFL;
static uint8_t g_38[2] = {3UL,3UL};
static uint32_t g_58[2] = {0x4914D865L,0x4914D865L};
static int32_t g_110 = 0xFD71B997L;
static int8_t g_125 = 0L;
static int32_t g_149[5] = {5L,5L,5L,5L,5L};
static uint32_t g_153 = 4UL;
static struct S1 g_154 = {0x92L,0x6A1EBD87E6F67040LL,0x2447L,0x691350E2895D01DBLL,0x879D1BA2L};
static struct S0 g_155 = {-1L,0x9CE8L,255UL,0xDA5373E3L,0L};



static uint64_t  func_1(void);
static struct S0  func_8(union U2  p_9, const int32_t  p_10, union U2  p_11, int32_t  p_12, int8_t  p_13);
static const int32_t  func_15(const int32_t  p_16, uint8_t  p_17, int32_t  p_18);
static int64_t  func_19(int32_t  p_20, int16_t  p_21, uint32_t  p_22, union U2  p_23, struct S0  p_24);




static uint64_t  func_1(void)
{ 
    struct S1 l_5 = {7UL,18446744073709551615UL,8UL,-4L,-1L};
    union U2 l_14 = {0xC587C7ABL};
    union U2 l_28 = {9L};
    uint64_t l_187 = 0x3B6AC625639F120ELL;
    uint64_t l_188 = 18446744073709551611UL;
    uint8_t l_221 = 1UL;
    for (g_2 = 0; (g_2 >= (-15)); g_2--)
    { 
        const uint64_t l_27 = 1UL;
        struct S0 l_29[2] = {{0xE2718B96L,0x8EAFL,0x08L,0xF4E55B65L,0xB4D258D0336D0658LL},{0xE2718B96L,0x8EAFL,0x08L,0xF4E55B65L,0xB4D258D0336D0658LL}};
        uint64_t l_186 = 0xEAC1AD123397FCBDLL;
        int16_t l_189[5];
        int32_t l_209 = 0L;
        uint16_t l_229 = 65535UL;
        int i;
        for (i = 0; i < 5; i++)
            l_189[i] = 0xA2F4L;
        l_5 = l_5;
        for (l_5.f1 = 0; (l_5.f1 == 40); l_5.f1 = safe_add_func_int8_t_s_s(l_5.f1, 2))
        { 
            g_155 = func_8(l_14, func_15((func_19(((safe_add_func_int64_t_s_s(0L, l_27)) | g_2), g_2, g_2, l_28, l_29[1]) | 1UL), g_58[1], g_58[1]), l_28, l_29[1].f3, g_58[1]);
        }
        if ((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((l_14.f0 |= (safe_lshift_func_uint8_t_u_s(((0xFD925828L == (safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((l_5 , ((safe_div_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u((((((((safe_add_func_uint16_t_u_u(g_58[1], (l_186 || 4294967295UL))) > g_155.f0) , g_110) == l_187) < l_5.f2) == l_186) == l_5.f2), g_155.f4)) > g_58[1]) , l_188), 4294967288UL)) || l_189[3])), 15)), 15)) && g_154.f2), g_58[1]))) , l_28.f0), g_149[1]))) , l_28.f2) & 0L), 0x97599690L)), l_29[1].f2)), 5)))
        { 
            int32_t l_202 = 0x18762AE1L;
            int32_t l_230 = 0xE2737E1BL;
            uint32_t l_231[2];
            int i;
            for (i = 0; i < 2; i++)
                l_231[i] = 0x369FCEB6L;
            for (g_125 = 1; (g_125 >= 0); g_125 -= 1)
            { 
                if (g_38[0])
                    break;
            }
            l_14.f0 = (safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((((((((safe_div_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u((l_202 && ((g_149[2] ^ ((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((0xB260FA43L == (g_154.f3 , g_155.f1)), g_154.f4)), 15)) , g_38[0]), 5)) , g_149[1])) < 18446744073709551615UL)), g_58[1])) < l_27), g_154.f4)), 1)) , g_110), 0x70BE373B64E57383LL)) >= g_153) > 0L) < (-1L)) ^ 0xF4D1L) | g_154.f2) & 0x95595372L) <= l_209), g_154.f4)), 0x68L));
            l_209 = (+(safe_mod_func_int8_t_s_s(((g_155.f2 = (((((0xAFE77FC215280082LL == (safe_mul_func_uint16_t_u_u((g_155.f1 &= ((safe_mul_func_int8_t_s_s(((l_14.f0 = (safe_sub_func_uint64_t_u_u((((safe_lshift_func_int8_t_s_u((l_221 |= g_58[1]), (safe_mod_func_int32_t_s_s(0x040BD136L, (+((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(l_186, 9)), l_229)) <= (-1L))))))) & 0xDC8FD093CF0600BELL) & g_154.f0), g_154.f1))) & 1UL), l_229)) != l_230)), 0xBAC6L))) & g_154.f2) < l_231[1]) | g_154.f3) | g_38[0])) || g_155.f0), g_2)));
        }
        else
        { 
            for (l_14.f0 = 0; (l_14.f0 <= 1); l_14.f0 += 1)
            { 
                int i;
                g_149[1] &= (g_58[l_14.f0] || ((safe_mod_func_int16_t_s_s(l_28.f1, (safe_lshift_func_uint8_t_u_u(g_38[0], 0)))) < g_110));
                if (g_155.f0)
                    break;
            }
        }
    }
    return g_38[0];
}



static struct S0  func_8(union U2  p_9, const int32_t  p_10, union U2  p_11, int32_t  p_12, int8_t  p_13)
{ 
    uint64_t l_109 = 0x01CF63C109E68FEELL;
    int32_t l_123 = 1L;
    uint16_t l_124[5] = {65534UL,65534UL,65534UL,65534UL,65534UL};
    struct S0 l_142[2][1][2] = {{{{5L,0x6552L,251UL,-6L,0xA2A823BF6274B569LL},{5L,0x6552L,251UL,-6L,0xA2A823BF6274B569LL}}},{{{5L,0x6552L,251UL,-6L,0xA2A823BF6274B569LL},{5L,0x6552L,251UL,-6L,0xA2A823BF6274B569LL}}}};
    struct S0 l_165 = {0xCA82F664L,0x8892L,0x3DL,0x9AB640BFL,0xEC7EDD3F16023438LL};
    int i, j, k;
    for (p_11.f1 = 14; (p_11.f1 <= 11); p_11.f1--)
    { 
        struct S0 l_122 = {0xD72739EBL,0xB9EEL,255UL,1L,-1L};
        int32_t l_128 = 1L;
        int32_t l_151 = 1L;
        if (((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(g_38[0], (safe_mul_func_uint16_t_u_u((g_110 = l_109), (+((((safe_div_func_uint32_t_u_u(((safe_unary_minus_func_uint64_t_u(((safe_div_func_uint16_t_u_u(((((+((~(safe_rshift_func_int8_t_s_s((!((1UL || ((l_123 = ((l_122 , 0xFFB93C35L) < l_109)) , p_13)) , l_109)), p_11.f1))) , 0L)) || g_58[1]) < 65528UL) != l_124[0]), 0x9205L)) <= g_38[0]))) != g_38[1]), g_38[1])) < g_38[0]) || 0xE4L) >= 0xC6319732EC2C21BELL)))))), 3)), g_58[1])) != p_13))
        { 
            uint16_t l_129 = 0xC2C3L;
            g_125 = p_9.f2;
            for (g_125 = 7; (g_125 > (-18)); g_125 = safe_sub_func_uint8_t_u_u(g_125, 5))
            { 
                l_129--;
                if (g_58[1])
                    continue;
                p_9.f0 = (p_9.f2 >= (safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((g_38[0] != (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((((safe_mod_func_uint32_t_u_u(((7L < (((18446744073709551614UL == p_9.f1) & g_58[1]) , l_122.f3)) , 0x63721355L), g_2)) | g_125) ^ g_58[1]), 0xDBL)), 0xF3L))), 9UL)), p_9.f0)));
            }
            return l_142[1][0][1];
        }
        else
        { 
            const uint32_t l_152 = 18446744073709551613UL;
            if ((l_128 = (-1L)))
            { 
                int16_t l_150 = 0x75D7L;
                g_153 = ((0xD1L && (g_125 = (((((safe_mul_func_uint16_t_u_u(((l_151 |= ((safe_rshift_func_int16_t_s_s((l_150 = (g_149[1] = (safe_add_func_int8_t_s_s(((-3L) | g_110), 0UL)))), 0)) < l_128)) != l_152), l_122.f0)) | 9UL) <= 0x4515CB47L) | p_11.f1) , l_150))) , g_149[1]);
                g_154 = g_154;
            }
            else
            { 
                return g_155;
            }
            if (p_13)
                continue;
        }
        if (p_11.f1)
            continue;
        g_149[4] = (safe_add_func_uint8_t_u_u(((g_154.f0 == (safe_mul_func_int8_t_s_s(((p_9.f2 | (+0x7A342696941D4D58LL)) & ((safe_div_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((g_155.f1 = ((g_154.f0 , g_155.f3) < 4UL)), (-1L))), 0x698EL)) , g_155.f0)), p_9.f1))) != p_9.f2), g_153));
    }
    return l_165;
}



static const int32_t  func_15(const int32_t  p_16, uint8_t  p_17, int32_t  p_18)
{ 
    const uint64_t l_98[3] = {0UL,0UL,0UL};
    int i;
    for (p_18 = 0; p_18 < 2; p_18 += 1)
    {
        g_38[p_18] = 248UL;
    }
    return l_98[0];
}



static int64_t  func_19(int32_t  p_20, int16_t  p_21, uint32_t  p_22, union U2  p_23, struct S0  p_24)
{ 
    int32_t l_56 = 0L;
    int32_t l_59 = (-1L);
    int32_t l_94[2][4] = {{0x1313FE16L,0x1313FE16L,0x1313FE16L,0x1313FE16L},{0x1313FE16L,0x1313FE16L,0x1313FE16L,0x1313FE16L}};
    int i, j;
    for (p_24.f1 = 0; (p_24.f1 >= 5); ++p_24.f1)
    { 
        int16_t l_33 = 0xD1D9L;
        int32_t l_34 = 0x00D29640L;
        struct S1 l_66 = {0x7AL,0x2536DE7EBAC3F408LL,65531UL,-2L,1L};
    }
    l_59 ^= (safe_div_func_int32_t_s_s(p_23.f0, 0x0BD6DA29L));
    return p_23.f1;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_38[i], "g_38[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_154.f1, "g_154.f1", print_hash_value);
    transparent_crc(g_154.f2, "g_154.f2", print_hash_value);
    transparent_crc(g_154.f3, "g_154.f3", print_hash_value);
    transparent_crc(g_154.f4, "g_154.f4", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_155.f1, "g_155.f1", print_hash_value);
    transparent_crc(g_155.f2, "g_155.f2", print_hash_value);
    transparent_crc(g_155.f3, "g_155.f3", print_hash_value);
    transparent_crc(g_155.f4, "g_155.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
