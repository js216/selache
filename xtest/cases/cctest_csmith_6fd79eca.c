// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6fd79eca.c --- cctest case csmith_6fd79eca (csmith seed 1876401866)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x68e65d6 */
/* @exp_ticks 0x1815 */
/* @sim_err 3664 */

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

// Options:   -s 1876401866 -o /tmp/csmith_gen_klhh9kug/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int64_t  f0;
   int32_t  f1;
};

union U1 {
   const int8_t  f0;
};

union U2 {
   volatile int32_t  f0;
   int64_t  f1;
};


static int8_t g_13[1][5] = {{0L,0L,0L,0L,0L}};
static uint64_t g_22 = 4UL;
static int64_t g_33 = 1L;
static uint64_t g_34 = 0UL;
static int16_t g_38 = (-1L);
static int64_t g_39 = 0xA603D2CF3E4C996ELL;
static volatile uint16_t g_40 = 1UL;
static uint32_t g_47 = 1UL;
static uint16_t g_68[3][3][3] = {{{0xE651L,8UL,65534UL},{0UL,8UL,8UL},{1UL,8UL,1UL}},{{0xE651L,8UL,65534UL},{0UL,8UL,8UL},{1UL,8UL,1UL}},{{0xE651L,8UL,65534UL},{0UL,8UL,8UL},{1UL,8UL,1UL}}};
static uint32_t g_76 = 0x9C14114CL;
static int64_t g_106 = 0x770407C5320B3533LL;
static int16_t g_109 = 0xD427L;
static uint32_t g_123 = 0xDCF8DE9EL;
static uint64_t g_126 = 18446744073709551611UL;
static uint16_t g_127 = 3UL;
static int64_t g_128 = 0x2A43FB2F251B451ALL;
static int16_t g_148 = 0x95B8L;
static uint32_t g_173 = 18446744073709551607UL;
static uint32_t g_176 = 0x10376A86L;
static union U1 g_181 = {-1L};
static int32_t g_223 = 1L;
static volatile union U2 g_247[1][1][3] = {{{{7L},{7L},{7L}}}};
static int32_t g_252 = 1L;
static uint64_t g_259[5][4][3] = {{{0x2221DAE3C54FD3AALL,18446744073709551615UL,18446744073709551615UL},{0x8C12B71802269A31LL,7UL,18446744073709551615UL},{0xD5CAA8788541AD1FLL,18446744073709551615UL,0xE466CC9BB9CBAC53LL},{0xDFB2AA1FC9FD4B6ALL,7UL,0x961AB1BAC27B40A8LL}},{{0xE466CC9BB9CBAC53LL,18446744073709551615UL,0xC433B515C9F24154LL},{18446744073709551615UL,0x961AB1BAC27B40A8LL,18446744073709551608UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551608UL,0x961AB1BAC27B40A8LL,0x51878783DA1C2317LL}},{{0x4DA9278B1CBCA9DBLL,18446744073709551615UL,18446744073709551611UL},{7UL,0x961AB1BAC27B40A8LL,0x961AB1BAC27B40A8LL},{0xE466CC9BB9CBAC53LL,18446744073709551615UL,0xC433B515C9F24154LL},{18446744073709551615UL,0x961AB1BAC27B40A8LL,18446744073709551608UL}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551608UL,0x961AB1BAC27B40A8LL,0x51878783DA1C2317LL},{0x4DA9278B1CBCA9DBLL,18446744073709551615UL,18446744073709551611UL},{7UL,0x961AB1BAC27B40A8LL,0x961AB1BAC27B40A8LL}},{{0xE466CC9BB9CBAC53LL,18446744073709551615UL,0xC433B515C9F24154LL},{18446744073709551615UL,0x961AB1BAC27B40A8LL,18446744073709551608UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551608UL,0x961AB1BAC27B40A8LL,0x51878783DA1C2317LL}}};



static int16_t  func_1(void);
static int32_t  func_3(int8_t  p_4, const uint64_t  p_5, int16_t  p_6);
static int64_t  func_14(int16_t  p_15, int16_t  p_16, const int32_t  p_17, int16_t  p_18, int32_t  p_19);
static int32_t  func_48(int16_t  p_49, struct S0  p_50, uint32_t  p_51);




static int16_t  func_1(void)
{ 
    int32_t l_2[2][5][1];
    uint16_t l_37 = 0x3BBAL;
    const int32_t l_147 = 0L;
    int32_t l_159 = 0x4B1A4155L;
    int16_t l_166 = 0x1920L;
    int8_t l_174 = 4L;
    int32_t l_175 = (-1L);
    int8_t l_188 = (-7L);
    const int32_t l_236 = (-8L);
    int32_t l_253 = (-1L);
    uint16_t l_254[5];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_2[i][j][k] = 0x17633EFCL;
        }
    }
    for (i = 0; i < 5; i++)
        l_254[i] = 0xF404L;
    if (l_2[1][1][0])
    { 
        const uint32_t l_20 = 0x758E92EDL;
        int32_t l_36 = 0x1131E34FL;
        if (func_3(((safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(5UL, (((g_13[0][0] ^= l_2[1][1][0]) , (func_14(g_13[0][1], (g_13[0][0] >= 18446744073709551610UL), l_20, g_13[0][3], g_13[0][0]) || 18446744073709551608UL)) > g_22))), g_22)), l_20)) , g_13[0][0]), l_2[1][1][0], g_22))
        { 
            uint16_t l_35 = 0x5DB0L;
            const uint8_t l_74 = 251UL;
            for (g_22 = 0; (g_22 < 18); g_22 = safe_add_func_uint16_t_u_u(g_22, 6))
            { 
                l_36 &= (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((safe_add_func_uint32_t_u_u((g_34 |= (g_33 |= 0x004DDC87L)), 0L)) & g_13[0][0]) && ((g_13[0][0] | 0xE00457A23A34071ELL) != l_2[1][1][0])), l_35)), l_2[1][1][0]));
                l_37 = g_22;
                --g_40;
            }
            for (g_33 = 0; g_33 < 1; g_33 += 1)
            {
                for (g_38 = 0; g_38 < 5; g_38 += 1)
                {
                    g_13[g_33][g_38] = 1L;
                }
            }
            for (l_36 = 0; (l_36 > (-12)); --l_36)
            { 
                int64_t l_73[3][5] = {{(-5L),0x4484A863074C89AELL,0x4484A863074C89AELL,(-5L),0x4484A863074C89AELL},{(-5L),(-5L),(-1L),(-5L),(-5L)},{0x4484A863074C89AELL,(-5L),0x4484A863074C89AELL,0x4484A863074C89AELL,(-5L)}};
                int32_t l_75 = 0L;
                struct S0 l_77 = {8L,0L};
                int i, j;
                g_47 = (safe_mul_func_int16_t_s_s((l_2[0][4][0] && l_36), g_13[0][0]));
                g_127 |= func_48((g_76 &= (safe_add_func_uint32_t_u_u((g_39 && (safe_mod_func_uint64_t_u_u(((l_75 = ((((g_38 = (safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(l_35, (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(((((--g_68[0][2][0]) >= (safe_lshift_func_int16_t_s_u(l_20, (l_73[2][2] ^ 0x2CB5L)))) && l_73[2][2]) <= g_34), 0x6E5F3778A82FB348LL)), l_73[1][4])), l_74)))), 0xB986L)), 1L))) | l_35) != 0xF470B9C4L) ^ g_13[0][3])) & g_13[0][0]), g_13[0][0]))), 0L))), l_77, g_13[0][0]);
                g_128 |= l_77.f0;
            }
        }
        else
        { 
            int32_t l_145[4][5][1] = {{{(-10L)},{0x9114404BL},{0xB6F065A9L},{0x7380C216L},{0x9E293F4BL}},{{0x60E86605L},{0x9E293F4BL},{0x7380C216L},{0xB6F065A9L},{0x9114404BL}},{{(-10L)},{0x9114404BL},{0xB6F065A9L},{0x7380C216L},{0x9E293F4BL}},{{0x60E86605L},{0x9E293F4BL},{0x7380C216L},{0xB6F065A9L},{0x9114404BL}}};
            int i, j, k;
            g_148 = ((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(g_33, ((l_36 = ((((((!(((((((!((0x05FCAF600D476A27LL & (((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(l_145[0][0][0], (!l_37))), 1)), g_38)) >= 9L) < 255UL)) , 6UL)) , g_106) > 0UL) <= l_36) | g_68[1][1][1]) < 0xA561BD86D4A0BDBFLL) | 0x6A661FA2L)) & l_36) >= g_106) || g_109) , 1L) || 0xB6L)) == g_33))) <= 0xAEF02C85L), l_145[2][0][0])), 18446744073709551613UL)) ^ l_145[0][0][0]), l_147)) >= 0UL);
            l_175 |= (+(((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u((((safe_rshift_func_uint8_t_u_s(((g_126++) == (safe_lshift_func_uint16_t_u_s((g_68[0][2][0] |= (g_127--)), 10))), (((safe_add_func_uint32_t_u_u(l_36, (l_145[0][0][0] = (((g_173 = (l_166 != ((g_34 = (1L | ((safe_add_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((((safe_add_func_uint16_t_u_u(l_20, l_36)) , 0xA13EL) | l_166), g_38)), g_13[0][0])) == 0x89L))) != 0x3A523A5B0B60EEEBLL))) & g_40) || l_20)))) ^ l_159) ^ 0x5AE51160292229A3LL))) , 0x4CB239F508D56E00LL) && 0xC7BDA2250544DF11LL))) && l_145[1][1][0]), l_20)) ^ l_37) >= l_174));
        }
        ++g_176;
    }
    else
    { 
        int64_t l_204 = 1L;
        int32_t l_209 = 0xBA8F9786L;
        int8_t l_237 = 0xEEL;
        int32_t l_238[1];
        int16_t l_251 = 0xA550L;
        int i;
        for (i = 0; i < 1; i++)
            l_238[i] = (-7L);
        if ((safe_lshift_func_uint8_t_u_s(((g_181 , ((safe_add_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(g_33, (safe_mod_func_uint64_t_u_u(l_188, (g_126 = g_13[0][4]))))) != 0xB40E0213BFE599A2LL), g_13[0][0])) < 65535UL)) , l_37), 5)))
        { 
            int64_t l_195 = (-10L);
            int32_t l_210 = 0x17EE8902L;
            struct S0 l_221[1][2] = {{{1L,0x932948FFL},{1L,0x932948FFL}}};
            int i, j;
            for (l_175 = 0; (l_175 < 14); ++l_175)
            { 
                uint16_t l_202[1];
                int32_t l_203 = 0xC9452628L;
                int i;
                for (i = 0; i < 1; i++)
                    l_202[i] = 0x0071L;
                l_203 &= ((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(l_2[1][0][0], 7)), (l_195 = 0x69E2L))) || (7L > (safe_div_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((((safe_div_func_uint8_t_u_u((g_76 >= 0xA3195B5EL), g_106)) && g_123) | 0UL), 0x1E9D71703F9351E3LL)), l_202[0]))));
                return l_204;
            }
            l_210 |= (g_39 && (((l_204 && (g_128 = ((g_22 = l_195) , (safe_sub_func_uint64_t_u_u(((l_209 |= g_34) > g_22), g_34))))) < l_204) != g_123));
            for (l_195 = (-12); (l_195 == (-25)); l_195--)
            { 
                uint64_t l_222[4] = {0x44E58EE9C46A301CLL,0x44E58EE9C46A301CLL,0x44E58EE9C46A301CLL,0x44E58EE9C46A301CLL};
                int i;
                g_223 = (safe_rshift_func_uint16_t_u_s((((((g_34 >= (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(65534UL, 11)), (((l_222[0] = (l_174 != (safe_rshift_func_int16_t_s_u((l_221[0][0] , (-8L)), 5)))) ^ g_22) == 0x35C0L)))) , l_210) && 0xA381L) == g_173) || l_37), 8));
                return l_221[0][0].f0;
            }
        }
        else
        { 
            int16_t l_242 = 1L;
            l_238[0] = (l_209 = (l_209 | (l_237 |= ((g_68[0][2][0] = (safe_mul_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s(0x55L, (l_204 , (safe_add_func_int64_t_s_s((((((safe_rshift_func_int8_t_s_s(((((safe_mod_func_uint32_t_u_u((l_147 & g_181.f0), g_176)) & g_123) || 0x62L) , g_22), 0)) > l_166) != g_68[0][2][0]) != 0x5388L) , g_106), 0x851A426486C133A8LL))))) ^ l_236), l_166)) > 4294967294UL), l_37))) < g_126))));
            if ((safe_unary_minus_func_uint8_t_u(((safe_lshift_func_int8_t_s_s((l_242 , ((safe_add_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((g_247[0][0][2] , l_242), (((safe_sub_func_uint16_t_u_u((((0UL ^ 0xE6A2B58DL) , g_38) < g_33), l_238[0])) || g_68[1][2][0]) | g_223))) == 0xA4L), 0xEA3EL)) , g_33)), 1)) , g_13[0][0]))))
            { 
                int64_t l_250 = (-7L);
                g_247[0][0][2].f0 = l_250;
            }
            else
            { 
                --l_254[4];
                g_252 &= 0x3723E231L;
            }
            g_247[0][0][2].f0 &= (safe_div_func_int64_t_s_s((18446744073709551615UL && ((++g_259[1][3][1]) >= (((safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s(l_238[0], g_22)), (safe_mod_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_u((((0xC13BAC8EL > l_242) < l_204) && g_22), l_238[0])) , 0x82L) , g_252), g_38)))) , 0x7324L) > g_34))), g_47));
        }
        g_247[0][0][2].f0 = ((safe_sub_func_int32_t_s_s(0x8F65C06CL, (l_209 |= (safe_rshift_func_int8_t_s_u(((+g_106) && (g_181.f0 >= (g_252 = (safe_add_func_uint64_t_u_u((l_237 < l_159), g_259[3][0][2]))))), 5))))) || 0x5AAAE065L);
    }
    return g_148;
}



static int32_t  func_3(int8_t  p_4, const uint64_t  p_5, int16_t  p_6)
{ 
    return g_22;
}



static int64_t  func_14(int16_t  p_15, int16_t  p_16, const int32_t  p_17, int16_t  p_18, int32_t  p_19)
{ 
    int32_t l_21 = 0L;
    return l_21;
}



static int32_t  func_48(int16_t  p_49, struct S0  p_50, uint32_t  p_51)
{ 
    uint8_t l_80[1];
    int32_t l_84 = 0x056EFF52L;
    int32_t l_113 = 3L;
    int8_t l_117 = 9L;
    int32_t l_120 = 0L;
    int32_t l_121 = 4L;
    int32_t l_122 = 2L;
    int i;
    for (i = 0; i < 1; i++)
        l_80[i] = 0x3BL;
    for (g_76 = 0; (g_76 >= 21); g_76++)
    { 
        uint32_t l_83 = 0x237AEE56L;
        int32_t l_92 = 7L;
        int32_t l_116 = 0xA390401AL;
        int32_t l_118[5];
        int i;
        for (i = 0; i < 5; i++)
            l_118[i] = 0x7CAE9FC7L;
        l_80[0] = 0x1529ABC0L;
        for (p_49 = 0; (p_49 > (-14)); p_49--)
        { 
            int64_t l_90 = 0x3634C778C533BF95LL;
            int32_t l_91 = 1L;
            int32_t l_105 = 8L;
            int32_t l_107 = 0xAC514D69L;
            int32_t l_108 = 0x6303C50BL;
            int32_t l_111 = 0x835A82D2L;
            int32_t l_112 = 8L;
            int32_t l_114 = 1L;
            int32_t l_115[4];
            int i;
            for (i = 0; i < 4; i++)
                l_115[i] = (-4L);
            if (((l_83 == (g_40 | (++g_22))) , (0x4B72L <= (((~(safe_lshift_func_uint16_t_u_u(((l_90 & g_13[0][3]) >= l_83), g_47))) <= 0x441EL) == g_76))))
            { 
                l_91 = p_49;
                l_92 |= 1L;
            }
            else
            { 
                int16_t l_103 = 7L;
                int32_t l_104 = 0x6DA35237L;
                int32_t l_110 = 0xFFAE9020L;
                int64_t l_119 = (-1L);
                l_84 ^= (0xA58EL || ((((safe_div_func_uint32_t_u_u(4294967293UL, ((((safe_mod_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(7UL, (l_91 &= p_51))), 0x9706E185721BA6C3LL)), g_47)) == l_90) , g_38) ^ l_90))) , 0x71L) & g_39) , g_13[0][2]));
                g_126 = ((p_50.f1 ^ (((safe_lshift_func_int16_t_s_s(0xA20CL, 11)) & (l_103 ^= 65534UL)) <= (((++g_123) & 255UL) & p_50.f0))) , p_49);
            }
        }
    }
    return g_13[0][2];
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
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_13[i][j], "g_13[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_68[i][j][k], "g_68[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_181.f0, "g_181.f0", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_247[i][j][k].f0, "g_247[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_252, "g_252", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_259[i][j][k], "g_259[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
