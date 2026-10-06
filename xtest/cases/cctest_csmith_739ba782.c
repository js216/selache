// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_739ba782.c --- cctest case csmith_739ba782 (csmith seed 1939580802)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7e99f32f */
/* @exp_ticks 0xdf3 */
/* @sim_err 9.42 */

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

// Options:   -s 1939580802 -o /tmp/csmith_gen_nxiys5ji/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int64_t  f1;
};

union U1 {
   volatile uint32_t  f0;
};


static const int32_t g_32 = (-10L);
static uint16_t g_34 = 65526UL;
static int32_t g_35 = 1L;
static uint64_t g_40 = 18446744073709551615UL;
static volatile struct S0 g_49 = {0UL,8L};
static volatile uint64_t g_54 = 1UL;
static uint64_t g_65 = 18446744073709551615UL;
static volatile uint32_t g_84[5] = {1UL,1UL,1UL,1UL,1UL};
static union U1 g_121[2] = {{0UL},{0UL}};
static int32_t g_123 = (-1L);
static int16_t g_126 = 0x5CECL;
static volatile uint32_t g_130[1][5][3] = {{{5UL,5UL,4294967295UL},{0x5C0CD63DL,0x5C0CD63DL,0xCC85B7F5L},{5UL,5UL,4294967295UL},{0x5C0CD63DL,0x5C0CD63DL,0xCC85B7F5L},{5UL,5UL,4294967295UL}}};
static volatile uint32_t g_139 = 0xD69A8167L;
static int64_t g_154 = 0x3139573E0F90C5DDLL;
static volatile union U1 g_168 = {0x3B47AC3CL};
static volatile union U1 g_170[5][1][1] = {{{{0x5629ED7CL}}},{{{0x5629ED7CL}}},{{{0x5629ED7CL}}},{{{0x5629ED7CL}}},{{{0x5629ED7CL}}}};
static volatile uint16_t g_187 = 0x6429L;
static volatile union U1 g_204 = {0x50707C83L};
static uint64_t g_205 = 0x2C6485764B534227LL;
static uint64_t g_206 = 0x38D6BD404E85F7CELL;
static uint32_t g_226 = 0x7823F575L;
static uint32_t g_311 = 1UL;
static volatile uint32_t g_313 = 1UL;
static uint32_t g_318 = 7UL;
static uint16_t g_324 = 5UL;
static uint8_t g_328 = 252UL;
static uint32_t g_329 = 0x9FE7AD20L;
static uint64_t g_330 = 0xF3346647A815BEFCLL;
static uint16_t g_357 = 0UL;
static uint64_t g_371 = 0x422CCC34450B9633LL;
static int32_t g_372 = 0xB9C7F448L;



static uint32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, uint32_t  p_4, const uint64_t  p_5, int64_t  p_6, int64_t  p_7);
static int8_t  func_23(uint64_t  p_24, int32_t  p_25, uint16_t  p_26, int16_t  p_27, uint32_t  p_28);
static uint16_t  func_63(struct S0  p_64);




static uint32_t  func_1(void)
{ 
    uint64_t l_10[1][3];
    int8_t l_29 = 0xCDL;
    uint8_t l_33 = 0x2CL;
    int32_t l_36 = (-2L);
    int32_t l_53 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_10[i][j] = 0xFD11D962EE6D058ALL;
    }
    l_53 &= func_2((g_35 = ((g_34 = (safe_lshift_func_uint8_t_u_s(l_10[0][0], (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(0xCDE9L, ((safe_div_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(func_23(l_10[0][0], l_29, l_29, l_29, l_10[0][1]), g_32)) ^ 0x15L), l_10[0][0])) , l_10[0][0]))), g_32)), 7)) == l_33), (-1L)))))) , 1UL)), g_32, g_32, l_33, l_36);
    for (l_29 = 0; (l_29 >= 0); l_29 -= 1)
    { 
        uint8_t l_336 = 1UL;
        int32_t l_355 = 0x06B825B6L;
        g_54--;
        if ((safe_sub_func_int16_t_s_s(g_32, g_35)))
        { 
            int32_t l_327 = 0xF19A7204L;
            volatile struct S0 l_337 = {0x497BL,-1L};
            g_330 ^= (g_329 &= ((g_328 &= (safe_sub_func_int8_t_s_s(0xA9L, ((safe_sub_func_int32_t_s_s((0x1DL || ((func_63(g_49) >= g_32) >= 0xE9L)), g_32)) >= l_327)))) && 0x24AE8CD262044E5FLL));
            for (g_34 = 0; (g_34 <= 0); g_34 += 1)
            { 
                uint64_t l_333[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_333[i] = 0x005B6435A71976BELL;
                g_123 = (safe_mul_func_uint16_t_u_u(l_10[0][2], l_333[0]));
                if (l_327)
                    continue;
                l_336 = (((g_126 & (safe_sub_func_uint64_t_u_u(((l_33 & (l_327 < (g_187 <= g_311))) , l_327), 1L))) , l_10[0][1]) == 2L);
            }
            l_337 = g_49;
        }
        else
        { 
            return l_10[0][0];
        }
        for (g_154 = 0; (g_154 <= 0); g_154 += 1)
        { 
            uint32_t l_340[2][2][2];
            uint64_t l_353 = 0UL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_340[i][j][k] = 0x9E8C40D4L;
                }
            }
            for (g_126 = 0; (g_126 >= 0); g_126 -= 1)
            { 
                uint64_t l_342 = 0xE7F2809EB3430D3CLL;
                const uint32_t l_354 = 0x5B78067AL;
                l_355 = ((safe_sub_func_int8_t_s_s(l_340[0][1][0], (!(((l_342 ^ ((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((g_34 = ((g_126 != (((~(~(((safe_add_func_uint32_t_u_u(g_40, 0x63B41C2AL)) ^ (-5L)) & 0xE3L))) ^ l_342) ^ l_336)) & g_324)), l_336)) , g_318), 0x9DFCL)) || l_342), l_336)) , g_205)) | l_353) | 9UL)))) != l_354);
                l_53 = (safe_unary_minus_func_int16_t_s(((g_357 |= (l_53 == l_353)) || 65529UL)));
                l_355 ^= ((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(65529UL, ((g_372 = (((safe_lshift_func_uint16_t_u_s(l_340[0][1][0], 10)) < (g_123 = (((!(-2L)) < (safe_mul_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((g_371 ^= l_354), g_130[0][3][0])) < 0x82ED9C985195A814LL), l_354))) ^ g_154))) , l_10[0][0])) , 1L))), l_36)), 5)) || l_336);
            }
        }
    }
    return l_33;
}



static int32_t  func_2(uint32_t  p_3, uint32_t  p_4, const uint64_t  p_5, int64_t  p_6, int64_t  p_7)
{ 
    uint16_t l_39 = 0xF7CFL;
    int32_t l_50 = 0x06DE21E5L;
    uint32_t l_51 = 1UL;
    int32_t l_52 = 0x35555D5DL;
    l_52 &= (p_7 <= (safe_lshift_func_int8_t_s_u((g_40 = l_39), (safe_sub_func_uint8_t_u_u((l_50 = (safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(func_23(p_5, ((((safe_add_func_int64_t_s_s(p_6, l_39)) , 65535UL) , g_49) , l_39), p_4, g_32, g_35), g_34)), l_50))), l_51)))));
    return g_40;
}



static int8_t  func_23(uint64_t  p_24, int32_t  p_25, uint16_t  p_26, int16_t  p_27, uint32_t  p_28)
{ 
    int16_t l_30 = 0L;
    uint8_t l_31 = 252UL;
    l_31 = (p_27 ^ (l_30 = (-1L)));
    return p_25;
}



static uint16_t  func_63(struct S0  p_64)
{ 
    const int32_t l_70 = (-1L);
    uint32_t l_75 = 0x98B9DB5DL;
    int32_t l_78[5][3][3] = {{{8L,0x60668021L,8L},{8L,0x96AAE11EL,0L},{8L,0xD95C7885L,0x3C758019L}},{{8L,0x60668021L,8L},{8L,0x96AAE11EL,0L},{8L,0xD95C7885L,0x3C758019L}},{{8L,0L,1L},{1L,8L,0x46375426L},{1L,0x3C758019L,0x3632CBEBL}},{{1L,0L,1L},{1L,8L,0x46375426L},{1L,0x3C758019L,0x3632CBEBL}},{{1L,0L,1L},{1L,8L,0x46375426L},{1L,0x3C758019L,0x3632CBEBL}}};
    int64_t l_106 = 3L;
    int32_t l_107 = 0x92EDFCA5L;
    struct S0 l_120 = {0x59E9L,0xC621C653C2AD413ELL};
    uint32_t l_122 = 0UL;
    int32_t l_241 = 0x3776B1AFL;
    int i, j, k;
lbl_185:
    if (((g_65 &= p_64.f1) ^ (safe_mul_func_uint16_t_u_u((p_64.f0 &= (safe_sub_func_uint32_t_u_u(l_70, ((((safe_add_func_int32_t_s_s((safe_sub_func_int16_t_s_s(g_32, g_32)), g_40)) < 0UL) != g_32) >= 0x08456A9EL)))), l_75))))
    { 
        int16_t l_76 = 8L;
        int32_t l_77 = 0x464EB7F0L;
        int32_t l_79 = 1L;
        int32_t l_80 = (-5L);
        int32_t l_81 = (-10L);
        int32_t l_82 = (-1L);
        int32_t l_83 = 0x1FB7192EL;
        ++g_84[2];
        if ((safe_rshift_func_int16_t_s_s(9L, ((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((p_64.f1 != ((safe_rshift_func_uint16_t_u_u((!(((l_107 ^= (safe_sub_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(((g_49.f0 <= (safe_lshift_func_int8_t_s_s(0xDCL, l_80))) , p_64.f1), 0x54DBC71B5959469FLL)) & g_34), l_106)), p_64.f1)) != l_78[3][2][2]), p_64.f1))) < p_64.f1) , l_70)), 10)) , p_64.f1)), l_81)), 14)) >= 0x1B5E352544EE7962LL))))
        { 
            for (l_80 = 0; (l_80 <= 26); ++l_80)
            { 
                return p_64.f1;
            }
        }
        else
        { 
            int64_t l_124 = 0xA5E7C9E84290833CLL;
            int32_t l_125 = 0L;
            int32_t l_136 = 4L;
            g_126 ^= (safe_lshift_func_uint16_t_u_s((((l_125 = (0x1B313CF3L & (safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((l_120 , (l_78[4][0][0] = (p_64.f1 == ((g_123 &= ((((g_121[0] , p_64.f0) >= 65529UL) > l_122) | (-10L))) || g_54)))), l_124)), g_35)), 11)), g_35)))) & g_32) , l_76), g_34));
            for (l_75 = (-5); (l_75 > 17); l_75 = safe_add_func_int16_t_s_s(l_75, 7))
            { 
                int16_t l_129 = 0x7A6AL;
                if (g_34)
                    break;
                ++g_130[0][2][0];
            }
            for (g_123 = 15; (g_123 != 24); g_123 = safe_add_func_int16_t_s_s(g_123, 9))
            { 
                int32_t l_135 = 2L;
                int32_t l_137 = 0x3FCDF6E6L;
                int32_t l_138[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_138[i] = (-9L);
                l_78[3][2][2] = p_64.f1;
                g_139--;
                if (l_138[0])
                    continue;
            }
        }
        return g_32;
    }
    else
    { 
        uint8_t l_142 = 255UL;
        int8_t l_145 = (-1L);
        --l_142;
        l_78[3][2][2] = l_145;
    }
    if (((safe_mul_func_int16_t_s_s((-10L), (l_120 , 1L))) <= g_49.f0))
    { 
        int32_t l_157 = 0x12D857C4L;
        int32_t l_158 = 1L;
        uint32_t l_191 = 1UL;
        int16_t l_199 = 0xA4FFL;
        int32_t l_219 = 0L;
        int32_t l_225 = 0xEAB87D12L;
        struct S0 l_255 = {65535UL,0xE5B4F79F911611CALL};
lbl_163:
        for (p_64.f1 = (-19); (p_64.f1 != (-4)); p_64.f1 = safe_add_func_int64_t_s_s(p_64.f1, 1))
        { 
            uint16_t l_152[1];
            int32_t l_153[2][1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_152[i] = 0UL;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_153[i][j] = 0L;
            }
            if (g_32)
                break;
            for (g_34 = (-18); (g_34 <= 23); g_34 = safe_add_func_uint16_t_u_u(g_34, 6))
            { 
                l_153[0][0] = l_152[0];
                if (p_64.f0)
                    break;
                l_78[3][2][2] = ((l_158 = ((l_153[1][0] ^ p_64.f0) & (((g_154 = g_130[0][2][0]) , ((safe_lshift_func_uint8_t_u_u((l_75 , l_157), 4)) , p_64.f1)) , 0xF56540EC616C39CFLL))) && 1UL);
            }
            for (g_34 = 0; (g_34 < 49); ++g_34)
            { 
                l_153[0][0] = (p_64.f0 , ((g_123 = 0x9A07EF06L) && (safe_add_func_uint32_t_u_u(p_64.f1, l_153[0][0]))));
                if (l_70)
                    goto lbl_163;
            }
        }
        for (g_126 = 0; (g_126 >= (-21)); --g_126)
        { 
            int8_t l_175 = (-1L);
            int32_t l_183 = (-2L);
            int32_t l_190 = 0xBFB30C42L;
            l_158 = (safe_lshift_func_int16_t_s_s((g_168 , (((l_78[4][1][0] = p_64.f1) > ((~(g_170[1][0][0] , (1UL ^ 0x5D5BL))) || l_120.f0)) >= g_126)), g_32));
            if (((safe_div_func_uint32_t_u_u((l_175 = (((1L || (0x0D117829FC7FA6F0LL & (safe_div_func_int64_t_s_s(((((g_130[0][4][0] < (l_78[3][2][2] , l_157)) != g_154) >= l_157) && g_54), l_157)))) <= 0x318A4EB99B8081AELL) & 0x9762EA743E715EE1LL)), p_64.f0)) || l_157))
            { 
                uint16_t l_176 = 1UL;
                uint32_t l_184 = 0x3796EE1CL;
                l_183 = ((++l_176) & (safe_div_func_int64_t_s_s((((3UL >= (l_78[2][1][2] |= g_40)) < (safe_sub_func_int16_t_s_s(p_64.f1, (g_34 ^= (g_170[1][0][0].f0 > g_126))))) & l_175), 4L)));
                l_184 |= 0x5B1C4912L;
                if (g_34)
                    goto lbl_185;
            }
            else
            { 
                int8_t l_186[5][5][1] = {{{0x50L},{0x7CL},{0xBBL},{0xAFL},{0xBBL}},{{0x7CL},{0x50L},{0x7CL},{0xBBL},{0xAFL}},{{0xBBL},{0x7CL},{0x50L},{0x7CL},{0xBBL}},{{0xAFL},{0xBBL},{0x7CL},{0x50L},{0x7CL}},{{0xBBL},{0xAFL},{0xBBL},{0x7CL},{0x50L}}};
                int i, j, k;
                g_187++;
                --l_191;
            }
            if (g_84[1])
                break;
        }
        if (((((0xDDB6F6008F057B95LL >= ((l_78[2][2][2] = (l_158 = 0x56E8D107L)) != (+((!g_84[1]) >= (((l_191 & p_64.f1) > l_75) & 0xC933L))))) == 7L) || l_78[1][0][1]) == l_122))
        { 
            int8_t l_198 = 0xA7L;
            struct S0 l_207 = {0x9BA2L,0x61173E69D149D964LL};
            int32_t l_218 = (-3L);
            l_199 &= (safe_rshift_func_uint16_t_u_u(l_198, 11));
            if ((l_198 , (g_187 < (g_126 <= 0x5171A10681B76BFBLL))))
            { 
                g_123 |= (-2L);
                g_35 = 1L;
            }
            else
            { 
                uint32_t l_217 = 0x10C340CAL;
                p_64 = ((g_206 = (safe_div_func_uint8_t_u_u((g_205 &= (safe_add_func_int32_t_s_s(0xB8501E2EL, (((p_64.f1 || l_106) <= ((g_204 , 1UL) , 0xAC0BL)) , 0xBB5997E5L)))), 9L))) , l_207);
                l_78[4][2][0] ^= (0x3BFB3928L ^ (safe_add_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u((+(((safe_lshift_func_int8_t_s_s(p_64.f0, (((p_64 , ((safe_sub_func_uint8_t_u_u((l_217 = 0xF6L), g_206)) ^ (-2L))) || l_191) , 1L))) < g_49.f0) || g_35)), l_198)) || l_218) & l_106), p_64.f1)));
            }
        }
        else
        { 
            int32_t l_223 = (-1L);
            int32_t l_224[3];
            int i;
            for (i = 0; i < 3; i++)
                l_224[i] = 0x295318BEL;
            for (g_40 = 0; (g_40 <= 0); g_40 += 1)
            { 
                uint16_t l_220 = 0x5F7CL;
                --l_220;
                g_226--;
            }
            for (l_122 = 0; (l_122 <= 48); l_122 = safe_add_func_uint8_t_u_u(l_122, 9))
            { 
                uint16_t l_242 = 65535UL;
                int32_t l_243 = 0xBAA9240DL;
                l_243 = ((safe_mul_func_int8_t_s_s(l_223, p_64.f0)) ^ ((safe_rshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_div_func_uint8_t_u_u(p_64.f0, (safe_sub_func_uint8_t_u_u(((g_84[3] < 0x4452DAF4L) > g_226), 0x28L)))), l_241)), l_242)) || 0UL));
                if (p_64.f0)
                    goto lbl_185;
            }
            if (((safe_mul_func_uint8_t_u_u(0x51L, p_64.f1)) == ((((l_106 < ((safe_mod_func_int8_t_s_s(p_64.f0, 1L)) ^ 0xC10FD6D6A5165AACLL)) , g_121[0]) , p_64.f0) < g_32)))
            { 
                l_107 = (safe_rshift_func_int16_t_s_u(((l_107 == g_154) != g_226), 0));
            }
            else
            { 
                int8_t l_250 = 0xABL;
                int32_t l_251 = 0L;
                uint8_t l_252 = 0UL;
                l_252--;
                g_49 = l_255;
            }
        }
    }
    else
    { 
        int16_t l_258 = 1L;
        int32_t l_291[4];
        int i;
        for (i = 0; i < 4; i++)
            l_291[i] = 0x2888F7B4L;
        if (((((g_204 , l_120.f0) != (p_64.f0 < l_258)) < 0UL) && p_64.f0))
        { 
            int32_t l_275 = 1L;
            int32_t l_276 = 0xF5671728L;
            int32_t l_277 = 0x16A57D19L;
            if (p_64.f1)
            { 
                int32_t l_274 = 0x76C7899EL;
                g_123 = (0L || (((((((safe_mul_func_uint8_t_u_u(((l_275 = (~((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((g_130[0][2][0] , ((safe_sub_func_int64_t_s_s((l_274 = (-10L)), 0xD96AF810B9F66EA2LL)) != g_49.f0)), 0)), g_123)), l_107)), p_64.f1)), g_35)) | 0xD568A418L) , 0xD6F6EEB393109E43LL) && 0x7B9CB57D1AC8189CLL))) < (-5L)), g_226)) > 0x71772FEA18C07E26LL) > l_276) | (-1L)) != 0x89L) | l_277) ^ l_276));
            }
            else
            { 
                l_276 = ((g_154 = (~(safe_lshift_func_uint16_t_u_u(((((l_291[1] &= ((safe_mul_func_int16_t_s_s((p_64.f1 < ((safe_div_func_int32_t_s_s((l_78[4][0][2] = ((safe_lshift_func_uint8_t_u_u(g_40, 2)) | 0x1E57F89FL)), (safe_rshift_func_uint8_t_u_u((18446744073709551615UL == p_64.f0), p_64.f0)))) == p_64.f1)), 1UL)) || p_64.f1)) <= g_40) || 3UL) >= 18446744073709551615UL), 4)))) < p_64.f0);
            }
            g_35 = ((safe_mul_func_int8_t_s_s((l_291[2] = ((l_291[1] > ((g_34 = ((safe_div_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u(g_49.f1, 4)), l_258)) , (safe_div_func_int32_t_s_s((p_64 , p_64.f1), g_49.f1)))) != p_64.f1)) || g_34)), p_64.f1)) == p_64.f0);
        }
        else
        { 
            g_35 = g_84[2];
        }
        for (l_120.f1 = 1; (l_120.f1 > (-26)); --l_120.f1)
        { 
            uint64_t l_304 = 18446744073709551615UL;
            int32_t l_312 = 0xE12ED5EDL;
            g_35 ^= ((p_64.f0 != 0xAAL) & g_154);
            l_78[0][2][1] = ((safe_mul_func_uint8_t_u_u(l_304, (safe_sub_func_uint32_t_u_u(((l_312 = (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((g_170[1][0][0].f0 & (g_311 = (g_35 >= (((((((((g_123 || 0UL) <= 9L) , p_64.f0) >= l_304) > l_304) & p_64.f0) | (-1L)) | p_64.f0) | g_32)))), g_123)) || 1L), l_258)) > g_32) == 9L)) != p_64.f1), g_40)))) | 0x8E4A0112709D279ELL);
            g_313--;
        }
        g_49 = l_120;
    }
    for (l_241 = 0; (l_241 != (-20)); l_241--)
    { 
        int16_t l_321 = 0x3F20L;
        int32_t l_322 = (-1L);
        int32_t l_323 = 0x9B84EC6AL;
        ++g_318;
        --g_324;
    }
    return g_49.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_121[i].f0, "g_121[i].f0", print_hash_value);

    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_130[i][j][k], "g_130[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_168.f0, "g_168.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_170[i][j][k].f0, "g_170[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    transparent_crc(g_324, "g_324", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_329, "g_329", print_hash_value);
    transparent_crc(g_330, "g_330", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_371, "g_371", print_hash_value);
    transparent_crc(g_372, "g_372", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
