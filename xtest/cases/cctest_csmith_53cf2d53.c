// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_53cf2d53.c --- cctest case csmith_53cf2d53 (csmith seed 1406086483)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x90b69f82 */
/* @exp_ticks 0xe3d */
/* @sim_err 9.24 */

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

// Options:   -s 1406086483 -o /tmp/csmith_gen_vtzlo9t9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
};

union U1 {
   volatile int16_t  f0;
   volatile int16_t  f1;
   const uint8_t  f2;
};

union U2 {
   uint32_t  f0;
   volatile int64_t  f1;
};


static int16_t g_2 = (-1L);
static int16_t g_4 = 0L;
static int32_t g_5 = 0xA11015AAL;
static int16_t g_9[4][5] = {{0x96CEL,0x96CEL,0x96CEL,0x96CEL,0x96CEL},{(-5L),(-5L),(-5L),(-5L),(-5L)},{0x96CEL,0x96CEL,0x96CEL,0x96CEL,0x96CEL},{(-5L),(-5L),(-5L),(-5L),(-5L)}};
static int32_t g_37 = 1L;
static uint64_t g_38 = 0x18A0A82B5DFEB077LL;
static int64_t g_51 = 0x64E9414028B0229BLL;
static volatile union U2 g_111[1][4] = {{{0x5A27E8BCL},{0x5A27E8BCL},{0x5A27E8BCL},{0x5A27E8BCL}}};
static union U1 g_116 = {0x8312L};
static volatile uint32_t g_119 = 0x89170B2BL;
static volatile struct S0 g_140 = {0x3A84B1F90EDD5446LL};
static union U2 g_143 = {18446744073709551615UL};
static int32_t g_166[4] = {0x68102DB9L,0x68102DB9L,0x68102DB9L,0x68102DB9L};
static uint32_t g_168 = 3UL;
static uint8_t g_185 = 0x2BL;
static uint8_t g_224[2][2] = {{1UL,1UL},{1UL,1UL}};
static int32_t g_225 = 0x3D6B9C23L;
static volatile union U1 g_248 = {-1L};
static uint64_t g_292 = 1UL;
static uint16_t g_319 = 0x4C61L;
static int16_t g_351 = 0xD67EL;
static int64_t g_353 = (-3L);
static volatile union U2 g_398 = {0UL};
static uint32_t g_425 = 0x8DC8AE23L;



static struct S0  func_1(void);
static uint64_t  func_10(const uint16_t  p_11, const uint64_t  p_12, int32_t  p_13, int32_t  p_14);
static const struct S0  func_47(uint32_t  p_48, int16_t  p_49, uint16_t  p_50);
static const uint32_t  func_59(uint32_t  p_60, int8_t  p_61, int64_t  p_62, uint32_t  p_63, uint64_t  p_64);




static struct S0  func_1(void)
{ 
    uint32_t l_3[4] = {0x1AB6EC79L,0x1AB6EC79L,0x1AB6EC79L,0x1AB6EC79L};
    int32_t l_6 = (-1L);
    struct S0 l_330 = {7UL};
    int64_t l_349 = 1L;
    uint32_t l_426 = 0UL;
    int i;
    l_3[3] = g_2;
    g_9[0][4] |= (((g_5 = (g_4 = l_3[0])) , l_3[1]) && ((l_6 = 0xB01DL) , (safe_mod_func_uint64_t_u_u(0x4DF6F97812A3CC92LL, 1L))));
    if (((func_10(l_3[3], g_9[0][0], g_2, g_2) != 0x9C0D287709C18003LL) , l_6))
    { 
        int16_t l_53 = 0L;
        for (g_2 = 0; (g_2 > 19); g_2 = safe_add_func_uint32_t_u_u(g_2, 1))
        { 
            uint32_t l_57 = 0xE49D2A59L;
            l_330 = func_47(((g_51 = g_5) | (+l_53)), ((((safe_lshift_func_uint16_t_u_u((!l_53), g_37)) <= l_53) ^ g_2) , l_57), l_53);
            for (g_319 = 0; (g_319 <= 3); g_319 += 1)
            { 
                return g_140;
            }
        }
    }
    else
    { 
        uint32_t l_350[2][5] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{0x62646C3EL,0x62646C3EL,0x62646C3EL,0x62646C3EL,0x62646C3EL}};
        int32_t l_352 = (-1L);
        uint8_t l_376 = 0x03L;
        volatile struct S0 l_384[2] = {{18446744073709551615UL},{18446744073709551615UL}};
        int i, j;
        if ((safe_mul_func_uint16_t_u_u(l_3[3], (safe_rshift_func_int16_t_s_u((!g_143.f0), (((safe_add_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u(65533UL)), (safe_lshift_func_uint16_t_u_u(((g_353 = (safe_lshift_func_int16_t_s_u(((l_350[1][2] ^= ((--g_292) , (safe_div_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(g_5, 0x184FL)) , 0x91L), l_349)))) || g_351), l_352))) , l_350[1][2]), l_352)))) != l_330.f0) >= 1UL))))))
        { 
            for (g_51 = 0; (g_51 <= 0); g_51 += 1)
            { 
                return g_140;
            }
        }
        else
        { 
            uint8_t l_366 = 1UL;
            for (g_5 = 0; (g_5 <= 11); g_5 = safe_add_func_int32_t_s_s(g_5, 7))
            { 
                const int64_t l_374 = 6L;
                int32_t l_375[1][3][2];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_375[i][j][k] = 0x9EFDDE4EL;
                    }
                }
                l_376 ^= ((2UL && (safe_div_func_int16_t_s_s((l_375[0][1][0] = ((safe_sub_func_uint8_t_u_u(0UL, ((safe_lshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u(l_366, (((+(safe_div_func_uint32_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((((((18446744073709551615UL || g_225) && g_351) & 5L) >= l_374) >= g_351), (-1L))), 0xC3A442242B9E43D9LL)), l_374))) <= g_116.f2) ^ 1L))), l_349)), g_5)) == g_224[0][0]))) , g_116.f0)), l_3[3]))) > 0xA8B34035F71A27B3LL);
            }
            g_225 = g_319;
            l_6 ^= (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(1UL, ((((0x92L == ((safe_mul_func_int16_t_s_s(l_350[0][4], ((18446744073709551615UL | g_5) , g_166[3]))) < l_3[1])) ^ g_116.f0) < 0xF663L) || 1UL))), 5));
        }
        if ((l_6 = l_352))
        { 
            int16_t l_383 = 1L;
            g_225 = ((g_224[0][0] && (l_383 , g_166[3])) , (l_6 = (((((g_292 & (-10L)) ^ 4294967288UL) != 0xED8A42E7L) , l_376) && 0x53A5L)));
            l_384[1] = g_140;
        }
        else
        { 
            uint32_t l_385 = 0xAB79A35BL;
            int32_t l_397 = 0L;
            int32_t l_427 = 9L;
            g_5 |= (((l_385 = (0xC0L >= 0UL)) | (safe_sub_func_uint32_t_u_u(((((0xA421AB37L & (safe_mul_func_int8_t_s_s(((l_397 = (safe_sub_func_int32_t_s_s(((safe_mod_func_int16_t_s_s((safe_sub_func_int8_t_s_s((!g_224[1][0]), 0x91L)), 65535UL)) | l_3[3]), 4294967295UL))) <= g_116.f2), 0x50L))) != g_168) || g_9[3][0]) != g_224[0][0]), g_38))) , 1L);
            g_5 = (l_350[1][3] , (l_376 != (((g_38 &= (g_398 , (safe_mod_func_int8_t_s_s(((g_51 = (safe_mul_func_uint16_t_u_u(0x8904L, l_352))) < 2UL), (-1L))))) & l_385) >= 9L)));
            l_427 = (safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((g_111[0][1].f0 != (safe_sub_func_uint64_t_u_u((((g_225 = (safe_mod_func_int8_t_s_s((l_397 = ((safe_div_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(0x64L, (g_425 ^= (safe_mul_func_int8_t_s_s(g_116.f2, (safe_mod_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u((0x8790AEB775F87FC9LL | (-1L)), 0x3FL)) && l_350[1][2]) < 0L), g_351))))))) != g_116.f2), l_426)) != 1UL)), l_350[1][4]))) < 0xA4D0D3DEL) >= l_376), 18446744073709551615UL))), g_224[0][0])), l_385)), g_5));
        }
    }
    return l_330;
}



static uint64_t  func_10(const uint16_t  p_11, const uint64_t  p_12, int32_t  p_13, int32_t  p_14)
{ 
    int16_t l_15 = 0x4E40L;
    int32_t l_16 = (-1L);
    int32_t l_21 = 0x63F6D1D8L;
    int32_t l_22 = 1L;
lbl_44:
    l_16 ^= (p_14 != (((l_15 < p_12) < l_15) <= l_15));
    l_22 |= (p_12 & (safe_lshift_func_uint16_t_u_s((249UL < (l_16 = (safe_mul_func_uint16_t_u_u((l_16 & (l_21 = p_11)), 7UL)))), p_14)));
    if ((safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(g_2, (safe_mul_func_uint8_t_u_u((((((0xF9L | (safe_mod_func_uint64_t_u_u(5UL, (safe_add_func_uint32_t_u_u((++g_38), ((l_16 = ((p_14 = 0x3E1FE01AL) & g_5)) >= 5L)))))) == g_4) || 0x8EL) != p_11) || p_13), 0x0CL)))) ^ p_12), g_37)), 8UL)), 2)))
    { 
        for (l_16 = 0; (l_16 <= 3); l_16 += 1)
        { 
            uint16_t l_41 = 65535UL;
            if (p_11)
                break;
            for (l_22 = 0; (l_22 <= 3); l_22 += 1)
            { 
                int i, j;
                if (g_9[l_22][(l_22 + 1)])
                    break;
                if (l_41)
                    break;
            }
            for (l_22 = 3; (l_22 >= 0); l_22 -= 1)
            { 
                return l_15;
            }
        }
    }
    else
    { 
        for (g_2 = 0; (g_2 == (-6)); g_2 = safe_sub_func_uint64_t_u_u(g_2, 3))
        { 
            if (g_37)
                goto lbl_44;
        }
    }
    return p_13;
}



static const struct S0  func_47(uint32_t  p_48, int16_t  p_49, uint16_t  p_50)
{ 
    int32_t l_58 = 1L;
    uint16_t l_71 = 0x3DA7L;
    uint16_t l_95 = 0x163AL;
    int32_t l_122 = 1L;
    int32_t l_123 = 8L;
    int32_t l_124 = (-7L);
    struct S0 l_129 = {18446744073709551606UL};
    int64_t l_210 = (-1L);
    const int16_t l_249 = 0L;
    int16_t l_276 = 0L;
    int32_t l_277 = 1L;
    uint64_t l_324 = 18446744073709551615UL;
    int64_t l_327 = 7L;
    if ((l_58 , ((g_38 & func_59(g_5, (safe_add_func_int32_t_s_s((((!(((safe_rshift_func_uint16_t_u_u(p_48, 8)) | g_9[0][4]) && g_9[2][4])) , g_37) || g_37), 0x59639808L)), p_49, g_37, p_50)) || l_71)))
    { 
        int16_t l_93 = (-1L);
        int32_t l_94[3][5][5] = {{{0L,(-1L),0x1172E912L,(-2L),2L},{0x912EB575L,(-2L),(-1L),2L,(-1L)},{(-8L),(-8L),0x7028AD0AL,2L,(-1L)},{(-2L),0x912EB575L,0x846C4059L,(-2L),(-8L)},{(-1L),0L,3L,0xB0E7D4E8L,0L}},{{(-8L),0x912EB575L,0x95F2429BL,0x11D6B667L,0x11D6B667L},{0x846C4059L,(-8L),0x846C4059L,3L,0x11D6B667L},{2L,(-2L),0x1172E912L,(-1L),0L},{0x912EB575L,(-1L),0x058F739CL,2L,(-8L)},{(-1L),(-8L),0x1172E912L,0L,(-1L)}},{{(-1L),0x846C4059L,0x846C4059L,(-1L),(-1L)},{(-1L),2L,0x95F2429BL,0xB0E7D4E8L,2L},{(-1L),0x912EB575L,3L,0x1172E912L,0x11D6B667L},{0x912EB575L,(-1L),0x846C4059L,0xB0E7D4E8L,0x1172E912L},{2L,(-1L),0x7028AD0AL,(-1L),2L}}};
        int32_t l_117[2][3][5] = {{{1L,1L,1L,(-6L),(-1L)},{0xD5A1B73FL,1L,(-6L),0x0D6D5556L,8L},{(-3L),1L,1L,(-3L),0x0D6D5556L}},{{0xD5A1B73FL,0L,(-1L),0xF505669BL,0x0D6D5556L},{1L,0xD5A1B73FL,8L,1L,8L},{1L,1L,0x0D6D5556L,0xF505669BL,(-1L)}}};
        uint32_t l_181 = 0x05C5DA96L;
        uint16_t l_194 = 7UL;
        int8_t l_226 = (-1L);
        int i, j, k;
        if ((safe_add_func_uint64_t_u_u((safe_add_func_int8_t_s_s((l_94[0][1][0] ^= (safe_mod_func_uint16_t_u_u(((((((g_5 && ((safe_mul_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((((-3L) <= (0x96D9C50E9BCC685ALL && (safe_add_func_uint32_t_u_u(((+((!((~(safe_sub_func_int8_t_s_s((((safe_mod_func_int8_t_s_s((safe_div_func_int8_t_s_s((p_48 , 0L), g_51)), 0x50L)) == 0xC5L) , l_58), l_71))) > 0x9E812ED6L)) , l_58)) == g_9[0][4]), g_9[0][4])))) & g_37), p_50)) >= l_93) != 65535UL), l_58)) , p_48)) | 0x7A12B0ECC8E5C8A6LL) < 2UL) || g_9[3][2]) & g_4) >= p_48), 0x3860L))), 6UL)), p_48)))
        { 
            uint32_t l_102[1];
            int32_t l_118[1];
            struct S0 l_128 = {0xE08EF4738C5593A3LL};
            int i;
            for (i = 0; i < 1; i++)
                l_102[i] = 0x24908F88L;
            for (i = 0; i < 1; i++)
                l_118[i] = 0x94E1185EL;
            if ((p_50 & l_95))
            { 
                int16_t l_112 = 0x1492L;
                int32_t l_113 = 0x58142351L;
                l_102[0] = ((safe_add_func_uint16_t_u_u((p_49 ^ g_5), (((((safe_mod_func_uint32_t_u_u((((safe_lshift_func_uint16_t_u_s((g_9[0][4] >= p_49), 4)) > p_48) || 0L), 1L)) >= 0UL) && 0x5461L) > 8UL) ^ p_48))) < 0L);
                l_113 |= (safe_lshift_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s((0xE2B3C890F2B86D1BLL == ((l_94[0][1][0] & ((p_49 <= ((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((g_111[0][1] , l_112), l_93)), p_49)) != 0xA4L)) , p_49)) <= 0x76681864L)), 65527UL)) > l_102[0]), 14));
                l_117[0][0][4] = (safe_add_func_int8_t_s_s(((g_116 , ((l_94[1][1][4] = 1L) < (g_116.f2 && p_50))) > 65531UL), l_102[0]));
            }
            else
            { 
                uint32_t l_125 = 18446744073709551611UL;
                ++g_119;
                l_125++;
                l_129 = l_128;
            }
            for (l_95 = 0; (l_95 <= 2); l_95 += 1)
            { 
                l_122 = (((safe_mod_func_uint16_t_u_u((safe_div_func_int64_t_s_s((((safe_add_func_int64_t_s_s(g_116.f2, ((safe_lshift_func_int16_t_s_u((g_9[2][3] = (l_117[0][0][4] = p_48)), (safe_sub_func_int64_t_s_s((g_140 , (safe_add_func_uint32_t_u_u((g_143 , g_2), 0xD97AB8FBL))), 0x690506A2FBD8CA61LL)))) >= 0x58370268L))) > p_50) != g_4), 0xD2D4BDACD6EFC415LL)), l_118[0])) , g_2) ^ p_49);
            }
        }
        else
        { 
            volatile int8_t l_146 = 0x77L;
            int32_t l_157 = 0x865C7AE3L;
            if ((g_5 = (0UL | (safe_div_func_int64_t_s_s(l_117[0][0][4], ((l_117[1][2][0] | (p_50 | g_9[0][4])) | p_50))))))
            { 
                l_146 = g_116.f1;
            }
            else
            { 
                uint32_t l_158 = 18446744073709551607UL;
                int32_t l_167 = (-1L);
                g_5 = (p_49 , (safe_mul_func_uint8_t_u_u((l_158 = (safe_sub_func_uint64_t_u_u((p_49 ^ ((((safe_sub_func_int8_t_s_s((l_123 ^= p_49), (safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(8L, 0x8C6BL)), g_116.f0)))) < l_157) < g_143.f0) > 3L)), g_9[0][4]))), 252UL)));
                l_124 ^= (safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((l_181 = (!((((p_50--) >= (--g_168)) , (-8L)) && (safe_sub_func_int32_t_s_s((((l_122 = g_116.f0) <= (((((safe_add_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((l_167 = (safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((8UL ^ ((l_158 , p_48) <= 0UL)), p_50)), p_48))), 10)) <= 0x6E3E16445C7599A1LL), l_129.f0)) | p_49) | l_157) , p_50) < g_143.f0)) ^ g_116.f2), p_48))))), g_5)), 0x9AL));
            }
lbl_198:
            for (g_38 = 0; (g_38 <= 3); g_38 += 1)
            { 
                uint16_t l_183[1];
                int32_t l_184 = 9L;
                int i;
                for (i = 0; i < 1; i++)
                    l_183[i] = 0x6678L;
                l_184 ^= (l_117[1][2][3] = (((~g_4) | ((p_48 , p_50) != (l_157 = (g_111[0][1].f0 ^ l_183[0])))) < p_50));
                l_157 = (g_51 < (((g_185++) > (!(g_4 ^ (~(9UL < 0x3757L))))) , g_2));
                l_122 = (safe_add_func_int8_t_s_s((p_49 ^ 7L), (0xACCCL | (((l_184 = (l_194 , p_49)) ^ l_183[0]) < l_183[0]))));
            }
            for (p_48 = 0; (p_48 <= 0); p_48 += 1)
            { 
                uint8_t l_195 = 0xCAL;
                int32_t l_199[3][2][4] = {{{0x39FD19F0L,3L,0x39FD19F0L,0L},{0x39FD19F0L,0L,0L,0x39FD19F0L}},{{1L,0L,0xF40C7B23L,0L},{0L,3L,0xF40C7B23L,0xF40C7B23L}},{{1L,1L,0L,0xF40C7B23L},{0x39FD19F0L,3L,0x39FD19F0L,0L}}};
                int i, j, k;
                l_195--;
                if (l_71)
                    goto lbl_198;
                l_199[2][1][0] = l_195;
            }
        }
        l_94[1][0][4] = (safe_div_func_int16_t_s_s((g_140.f0 != (safe_lshift_func_uint8_t_u_s((g_9[0][4] , ((safe_add_func_uint16_t_u_u(((g_185 &= ((((l_117[0][0][4] = ((((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(0xA0A612E5C0E3A3C0LL, 5L)), l_194)) ^ l_123) , l_210) >= l_181)) > p_49) , 0L) == (-1L))) >= p_49), 0UL)) & 0x0E97L)), p_49))), l_95));
        for (g_5 = 21; (g_5 < (-9)); g_5 = safe_sub_func_int16_t_s_s(g_5, 7))
        { 
            int32_t l_223 = 0x2393D1FBL;
            int32_t l_233 = 0x28A79E91L;
            l_123 = (g_225 &= ((safe_div_func_int64_t_s_s((safe_add_func_uint16_t_u_u((g_224[0][0] = (((l_117[0][2][4] = (safe_sub_func_uint16_t_u_u(p_50, 2UL))) > g_119) || ((safe_add_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(l_223, l_58)) || 0x6459L), 0UL)) , 0x8C579BCBL))), g_166[1])), l_223)) != g_5));
            g_225 = (l_226 != (safe_rshift_func_int8_t_s_u(((safe_div_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u(0x4DCB8F5414D47E20LL, ((((l_94[0][1][0] = 0L) & (g_185--)) | (safe_unary_minus_func_uint8_t_u(((+(((safe_div_func_int32_t_s_s((((safe_div_func_uint32_t_u_u(((((safe_sub_func_int8_t_s_s(((((safe_div_func_uint16_t_u_u((((g_9[2][2] = (g_248 , 0x5AE1L)) | g_2) < 0L), p_49)) < l_233) ^ p_49) && g_119), (-5L))) , p_50) && l_123) > g_38), l_95)) && 0x1FL) , p_49), l_181)) ^ p_49) , g_38)) < p_50)))) , 5UL))), g_4)) != l_249), p_49)));
            if (l_223)
                break;
        }
    }
    else
    { 
        uint8_t l_262[3][1][2] = {{{251UL,253UL}},{{253UL,251UL}},{{253UL,253UL}}};
        uint64_t l_275 = 1UL;
        int32_t l_278 = 0x60A85502L;
        int64_t l_323 = 0x881ADB401B76CC97LL;
        int i, j, k;
lbl_322:
        if ((0xF4L == (l_278 = (safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((g_51 |= (safe_lshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s((l_58 = (safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(l_262[2][0][0], ((((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((l_276 = (safe_add_func_int32_t_s_s(((p_49 = (((safe_mul_func_int16_t_s_s((-4L), (safe_lshift_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((0xCCC4747A784966DFLL <= l_262[2][0][0]), 13)) , g_166[2]) | g_5), g_5)))) | l_275) != g_166[1])) >= l_249), 0UL))), l_262[2][0][0])) != l_277), l_249)) , l_129) , g_116.f0) == g_2))), l_262[2][0][0]))), 0x4D9B1F63CB30F97FLL)), 12))) && l_262[2][0][0]) || p_48), g_38)), g_168)))))
        { 
            uint32_t l_283 = 4294967292UL;
            int32_t l_284 = (-1L);
            volatile struct S0 l_285 = {18446744073709551608UL};
            for (l_275 = 0; (l_275 > 21); l_275 = safe_add_func_int8_t_s_s(l_275, 1))
            { 
                l_284 = (((4L >= 5L) < (1UL != p_49)) >= l_283);
                if (g_168)
                    break;
                l_285 = g_140;
            }
        }
        else
        { 
            const int64_t l_291[5] = {0xCD99BF919A26C709LL,0xCD99BF919A26C709LL,0xCD99BF919A26C709LL,0xCD99BF919A26C709LL,0xCD99BF919A26C709LL};
            int64_t l_293 = 0xE7B6CD3ABC804565LL;
            int i;
            if ((safe_lshift_func_int16_t_s_u(((g_292 = (!((l_278 && ((safe_sub_func_uint8_t_u_u(l_291[3], (((l_124 = p_48) == g_140.f0) != p_50))) < g_225)) | 18446744073709551609UL))) != g_51), l_293)))
            { 
                const struct S0 l_294 = {0UL};
                return l_294;
            }
            else
            { 
                g_225 = ((0xEABFEF35L ^ (g_143.f0 > g_51)) , (g_166[1] == l_291[0]));
            }
            g_225 = (l_293 < (safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((~(0xA5L < (safe_mul_func_uint8_t_u_u((g_168 == (p_48 & p_48)), g_9[2][2])))), 14)), l_262[1][0][1])));
        }
        for (p_48 = 0; (p_48 <= 1); p_48 += 1)
        { 
            int8_t l_320 = 0xC8L;
            int32_t l_321 = (-1L);
            l_321 = (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((l_320 = (safe_sub_func_uint8_t_u_u((((+(safe_mod_func_uint64_t_u_u(((-1L) && ((safe_sub_func_uint32_t_u_u(0x08F457AEL, (safe_mod_func_int8_t_s_s((g_38 == (((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((g_5 != g_111[0][1].f0) || 0UL), g_9[0][4])), g_4)) < g_319) , 0x4CF5CFD321A80C49LL)), g_116.f2)))) > p_50)), g_224[0][1]))) || 0x2FL) <= p_49), p_49))), g_37)), l_262[1][0][1]));
            if (l_320)
                break;
            for (p_50 = 0; (p_50 <= 0); p_50 += 1)
            { 
                if (l_249)
                    goto lbl_322;
                --l_324;
            }
            for (g_168 = 0; (g_168 <= 3); g_168 += 1)
            { 
                int i, j;
                l_278 |= 0xA2322850L;
                l_327 = (l_321 = 0L);
                g_225 |= (safe_rshift_func_uint8_t_u_s(g_224[p_48][p_48], 5));
            }
        }
    }
    return g_140;
}



static const uint32_t  func_59(uint32_t  p_60, int8_t  p_61, int64_t  p_62, uint32_t  p_63, uint64_t  p_64)
{ 
    int16_t l_70 = 3L;
    l_70 = p_62;
    return p_63;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_9[i][j], "g_9[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_111[i][j].f0, "g_111[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_116.f0, "g_116.f0", print_hash_value);
    transparent_crc(g_116.f1, "g_116.f1", print_hash_value);
    transparent_crc(g_116.f2, "g_116.f2", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_140.f0, "g_140.f0", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_166[i], "g_166[i]", print_hash_value);

    }
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_224[i][j], "g_224[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_248.f0, "g_248.f0", print_hash_value);
    transparent_crc(g_248.f1, "g_248.f1", print_hash_value);
    transparent_crc(g_248.f2, "g_248.f2", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_398.f0, "g_398.f0", print_hash_value);
    transparent_crc(g_425, "g_425", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
