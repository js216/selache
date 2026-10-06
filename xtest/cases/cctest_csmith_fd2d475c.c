// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fd2d475c.c --- cctest case csmith_fd2d475c (csmith seed 4247603036)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x78529fa2 */
/* @exp_ticks 0xdab */
/* @sim_err 9.49 */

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

// Options:   -s 4247603036 -o /tmp/csmith_gen_wc6xls48/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
};

union U1 {
   int16_t  f0;
   const volatile int16_t  f1;
   const int16_t  f2;
};


static int16_t g_6 = 0xD080L;
static uint64_t g_16 = 0x3267E6AA16542076LL;
static uint64_t g_27 = 0xC0EC0DCEE05243B9LL;
static volatile int32_t g_32 = 0xB0D58E7EL;
static uint16_t g_33[4] = {65534UL,65534UL,65534UL,65534UL};
static int32_t g_53 = (-6L);
static volatile union U1 g_67 = {-1L};
static int32_t g_70 = 0xBD66052DL;
static uint8_t g_82 = 255UL;
static int8_t g_91[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
static int64_t g_92 = 0xCA9972037C870D18LL;
static volatile struct S0 g_96 = {0xB7CAL};
static int32_t g_97 = 0xBB2131A7L;
static volatile int64_t g_98[2][5] = {{(-1L),0xE344E30A6D4616B4LL,(-1L),(-6L),(-6L)},{(-1L),0xE344E30A6D4616B4LL,(-1L),(-6L),(-6L)}};
static volatile uint64_t g_100 = 0UL;
static volatile uint16_t g_140 = 65530UL;
static union U1 g_155 = {-1L};
static struct S0 g_159[4] = {{3UL},{3UL},{3UL},{3UL}};
static uint32_t g_204 = 0xAA79D859L;
static uint64_t g_235[4][5] = {{0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL,0x9A8471376D4884F0LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
static uint32_t g_248 = 6UL;



static int64_t  func_1(void);
static struct S0  func_2(uint32_t  p_3, uint8_t  p_4, uint8_t  p_5);
static int16_t  func_9(int64_t  p_10);
static struct S0  func_18(int32_t  p_19, int32_t  p_20, struct S0  p_21, int32_t  p_22, uint16_t  p_23);




static int64_t  func_1(void)
{ 
    uint16_t l_7 = 0xA2A3L;
    const uint8_t l_11 = 0x64L;
    int32_t l_224 = 0x1F12EC71L;
    struct S0 l_296 = {65535UL};
    uint16_t l_297 = 0x68F8L;
    l_296 = func_2(g_6, ((l_7 = g_6) || (~(l_224 |= func_9((l_11 & ((safe_lshift_func_uint16_t_u_s((safe_div_func_int64_t_s_s((g_16 = g_6), g_6)), l_7)) > l_11)))))), g_6);
    return l_297;
}



static struct S0  func_2(uint32_t  p_3, uint8_t  p_4, uint8_t  p_5)
{ 
    int32_t l_225 = (-2L);
    int32_t l_226 = 0xEAFE2984L;
    int32_t l_227 = 0x2CDD5523L;
    int32_t l_228 = 0x7838CDC0L;
    int32_t l_229 = (-1L);
    int32_t l_230 = (-1L);
    int32_t l_231 = 0xB4722CCFL;
    int32_t l_232 = 0xF82D50EBL;
    int32_t l_233 = 0x4DAAF50BL;
    int32_t l_234[3];
    uint32_t l_272 = 1UL;
    struct S0 l_295 = {1UL};
    int i;
    for (i = 0; i < 3; i++)
        l_234[i] = 0xDA3A345BL;
    ++g_235[1][1];
    if ((g_70 = (safe_unary_minus_func_int16_t_s((1UL < p_3)))))
    { 
        uint32_t l_239 = 18446744073709551610UL;
        l_239 ^= p_4;
    }
    else
    { 
        uint32_t l_250[4][4][4] = {{{1UL,4294967295UL,4294967295UL,1UL},{4294967295UL,1UL,4294967295UL,1UL},{1UL,0UL,4294967291UL,1UL},{0UL,4294967295UL,0xF14B02CDL,4294967291UL}},{{0x6ABB7C24L,4294967295UL,0x6D845AF4L,1UL},{0x6ABB7C24L,0xF14B02CDL,0xF14B02CDL,0x6ABB7C24L},{0UL,1UL,4294967291UL,0xF14B02CDL},{1UL,4294967295UL,4294967295UL,1UL}},{{4294967295UL,0UL,0xF14B02CDL,1UL},{0xEA1BE251L,4294967295UL,0xEA1BE251L,0xF14B02CDL},{0x6ABB7C24L,1UL,4294967295UL,0x6ABB7C24L},{4294967295UL,0xF14B02CDL,4294967291UL,1UL}},{{0xF14B02CDL,4294967295UL,4294967291UL,4294967291UL},{4294967295UL,4294967295UL,4294967295UL,1UL},{0x6ABB7C24L,0UL,0xEA1BE251L,1UL},{0xEA1BE251L,1UL,0xF14B02CDL,0xEA1BE251L}}};
        int32_t l_251 = 0x69DB7763L;
        int i, j, k;
        for (g_92 = 0; (g_92 > 14); g_92 = safe_add_func_uint64_t_u_u(g_92, 6))
        { 
            uint32_t l_249 = 0x10FD7A93L;
            struct S0 l_252 = {0x8215L};
            int32_t l_259 = 0xE50D722CL;
            if ((l_251 = (p_3 == (((safe_div_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s((((g_155.f0 ^= (l_249 &= (g_91[0][2] < (g_248 = p_3)))) > (l_229 = ((((0x89D617F3L >= 0x2B38FC1FL) < l_250[1][0][0]) , g_6) ^ g_92))) , p_4), l_227)) != p_3), g_204)) , g_27) > p_5))))
            { 
                return l_252;
            }
            else
            { 
                g_53 |= g_248;
            }
            if (((safe_lshift_func_int16_t_s_u(((safe_rshift_func_uint16_t_u_u((l_252.f0 == (safe_div_func_int32_t_s_s((l_259 |= ((l_251 = p_4) != (0x2D646E1CL != (g_97 = 0x7A130ACFL)))), 0x8C84C850L))), 6)) < g_33[3]), p_4)) , g_96.f0))
            { 
                int8_t l_273 = 2L;
                int32_t l_274[3][3][2] = {{{0x5C06FA97L,0x5C06FA97L},{1L,0x5C06FA97L},{0x5C06FA97L,1L}},{{0x5C06FA97L,0x5C06FA97L},{1L,0x5C06FA97L},{0x5C06FA97L,1L}},{{0x5C06FA97L,0x5C06FA97L},{1L,0x5C06FA97L},{0x5C06FA97L,1L}}};
                int i, j, k;
                l_274[1][2][1] = (((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((g_33[2] = ((l_273 = ((safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(g_67.f0, 0xECL)) && (1UL >= p_5)), l_272)), l_259)) < 0xC24BL)) && g_204)) , 0xB5B9D1BABB20226BLL) , l_273), 15)), l_229)) || l_251), 65535UL)) , 0L) || g_98[1][3]);
                g_97 |= (0L || ((g_33[2] = (l_233 = (safe_mod_func_int8_t_s_s(((0xF9CEL > (((p_3 || (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((p_4 >= p_5), p_3)), 8))) > g_91[0][0]) ^ g_32)) & 0UL), l_274[0][0][1])))) && p_5));
            }
            else
            { 
                int16_t l_292 = 0xFA4DL;
                int32_t l_293 = 0x879FE9B0L;
                int32_t l_294[1][3][4] = {{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}}};
                int i, j, k;
                l_294[0][0][0] = (g_53 ^= ((safe_mul_func_uint16_t_u_u(p_4, (((safe_div_func_int32_t_s_s((g_70 = (safe_mod_func_int32_t_s_s((!g_235[1][2]), (safe_div_func_uint16_t_u_u((p_5 >= (((((safe_mod_func_int16_t_s_s((l_293 ^= ((-5L) && l_292)), 1L)) , g_155) , 0x96EC3DBD0510458DLL) != 0x32417F5783FD7632LL) <= g_33[3])), 1UL))))), g_97)) , g_100) & p_4))) == g_91[0][3]));
            }
        }
        l_251 ^= 0xFC7D4BD7L;
    }
    return l_295;
}



static int16_t  func_9(int64_t  p_10)
{ 
    uint64_t l_17[3];
    int32_t l_24[2];
    struct S0 l_208 = {1UL};
    uint8_t l_223 = 6UL;
    int i;
    for (i = 0; i < 3; i++)
        l_17[i] = 0xDF6B3E713E19F23ELL;
    for (i = 0; i < 2; i++)
        l_24[i] = 0x0C6548AAL;
    for (g_16 = 0; (g_16 <= 2); g_16 += 1)
    { 
        struct S0 l_25 = {65535UL};
        for (p_10 = 2; (p_10 >= 0); p_10 -= 1)
        { 
            int i;
            if (l_17[p_10])
                break;
            l_208 = func_18((l_24[0] ^= 0L), g_16, l_25, l_25.f0, p_10);
        }
        l_24[0] = g_91[0][0];
        for (g_155.f0 = 2; (g_155.f0 >= 0); g_155.f0 -= 1)
        { 
            uint16_t l_211 = 3UL;
            int32_t l_216 = 0xA96C7A11L;
            if ((safe_lshift_func_int16_t_s_s((l_211 == ((l_216 = (safe_rshift_func_int8_t_s_s(((((safe_add_func_int8_t_s_s(l_24[1], p_10)) != (0x2EEB9F0DAF6FCE94LL < p_10)) ^ 0x2F0B7091F55A1BD8LL) >= l_24[1]), 7))) && 0xC0L)), 4)))
            { 
                return g_16;
            }
            else
            { 
                return p_10;
            }
        }
    }
    l_24[1] = (p_10 == ((((func_18(p_10, ((l_24[0] |= (safe_add_func_uint64_t_u_u(p_10, (g_27 = (((safe_rshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u(65535UL, g_155.f0)), 0)) == 7L) ^ 0xD6L))))) < l_17[0]), l_208, g_67.f1, p_10) , p_10) , p_10) , l_223) || 4294967293UL));
    return p_10;
}



static struct S0  func_18(int32_t  p_19, int32_t  p_20, struct S0  p_21, int32_t  p_22, uint16_t  p_23)
{ 
    uint64_t l_44 = 18446744073709551613UL;
    int64_t l_54[4];
    int32_t l_74 = 9L;
    int32_t l_75 = 1L;
    int32_t l_76 = (-1L);
    int32_t l_80 = 0xC79A39DAL;
    uint64_t l_90 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 4; i++)
        l_54[i] = 0xB8FBA323A35E06C0LL;
    if (g_6)
    { 
        uint8_t l_26 = 255UL;
        l_26 = p_22;
        p_21 = p_21;
    }
    else
    { 
        ++g_27;
    }
    if ((safe_mul_func_uint16_t_u_u(g_27, g_27)))
    { 
        int32_t l_43[1];
        int32_t l_52[2][5] = {{(-6L),(-6L),(-6L),(-6L),(-6L)},{1L,1L,1L,1L,1L}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_43[i] = 1L;
        p_22 &= p_20;
        --g_33[3];
        if ((safe_lshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u((((((g_53 = ((+((safe_add_func_int64_t_s_s(((l_43[0] <= (p_23 != l_44)) , (safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((((~(((l_43[0] || p_22) < p_23) > 1UL)) >= g_33[3]) >= l_43[0]), l_52[1][2])), l_43[0])), 0L))), l_44)) , 1L)) && 0x5C02L)) & l_54[1]) <= 1L) | 0x6CL) , p_21.f0), l_43[0])), 8)))
        { 
            uint32_t l_59 = 0x2DA72DF2L;
            int32_t l_73 = 8L;
            int32_t l_78 = 0xFB330CFEL;
            int32_t l_79[4] = {(-10L),(-10L),(-10L),(-10L)};
            uint16_t l_93 = 0xBF0BL;
            int i;
            for (g_27 = (-28); (g_27 <= 29); g_27 = safe_add_func_int64_t_s_s(g_27, 3))
            { 
                struct S0 l_66 = {1UL};
                int32_t l_77 = 0xED3A9A78L;
                int32_t l_81[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_81[i] = (-4L);
                p_21 = (((safe_div_func_int32_t_s_s(1L, l_59)) >= (safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(g_53, ((safe_sub_func_int32_t_s_s((0x871EB1C2610AA4AELL == p_22), l_54[1])) | g_16))), g_53))) , l_66);
                g_53 |= ((g_67 , ((safe_lshift_func_int16_t_s_s((g_92 = (((g_70 = l_43[0]) == (((safe_lshift_func_uint8_t_u_s((--g_82), p_23)) & (~(safe_add_func_int8_t_s_s((g_91[0][0] = (((safe_rshift_func_int8_t_s_s((-1L), 1)) | p_20) , l_90)), 0xA5L)))) != 8UL)) , g_67.f1)), l_54[1])) | g_27)) >= l_93);
            }
            for (p_19 = 0; (p_19 == 9); p_19++)
            { 
                int16_t l_99 = 0x6667L;
                p_21 = g_96;
                g_100++;
            }
            for (p_20 = 0; (p_20 <= 3); p_20 += 1)
            { 
                int i;
                p_22 &= ((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_s(((4294967295UL ^ ((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_int64_t_s_s(l_79[p_20], ((safe_mul_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u(l_79[p_20], (safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((-1L), p_21.f0)), g_27)))) | g_67.f1) > p_19), p_23)) > l_79[p_20]))) == l_43[0]), l_43[0])), 4L)), 7)) & l_74)) & 0x8AE57A5CL), 6)) || 0x0F7716B035E89B02LL), l_54[3])), 0xBB24D4651924C026LL)) < p_23);
            }
        }
        else
        { 
            struct S0 l_134 = {1UL};
            int32_t l_135 = 0xC1DD83CBL;
            int32_t l_136 = (-3L);
            int32_t l_137 = 0x1BC9A48EL;
            int32_t l_138 = 1L;
            int32_t l_139 = 1L;
            g_70 = (!g_32);
            for (g_82 = 11; (g_82 > 39); ++g_82)
            { 
                l_52[1][2] = (g_97 = ((-1L) ^ (((safe_mul_func_int8_t_s_s(((0xA0L != (safe_div_func_uint16_t_u_u((p_21.f0 == (safe_mul_func_uint8_t_u_u(((g_33[2] = l_75) ^ p_22), l_52[1][2]))), p_23))) != g_6), g_53)) == 18446744073709551609UL) && p_19)));
                p_21 = l_134;
            }
            ++g_140;
        }
    }
    else
    { 
        int32_t l_158[4];
        int i;
        for (i = 0; i < 4; i++)
            l_158[i] = 0x8E90175CL;
        for (g_97 = 0; (g_97 < 3); g_97 = safe_add_func_uint64_t_u_u(g_97, 3))
        { 
            g_53 ^= (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s(l_80, (0x1C45913EL >= ((((safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s((p_23 ^ p_19), g_6)), 0xB1L)) , 0L) & 0x2020L) == g_70)))), p_19)), p_21.f0));
        }
        l_158[0] = ((g_155 , 0xFFL) & ((p_23 <= (safe_rshift_func_int16_t_s_u(l_54[0], 5))) < p_19));
        p_21 = g_159[3];
    }
    for (l_76 = 0; (l_76 <= 3); l_76 += 1)
    { 
        const int8_t l_186 = 0x37L;
        int32_t l_201 = 6L;
        for (l_75 = 0; (l_75 <= 3); l_75 += 1)
        { 
            int i;
            p_20 = (!(safe_lshift_func_int8_t_s_u(g_33[l_75], (+3UL))));
        }
        for (g_92 = 0; (g_92 <= 3); g_92 += 1)
        { 
            const int32_t l_187 = (-6L);
            const int8_t l_188 = 8L;
            l_80 = (p_20 == ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((g_159[1] , ((safe_mod_func_int16_t_s_s(((~(safe_mul_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_u((18446744073709551608UL ^ (((safe_lshift_func_uint8_t_u_s(((!((l_186 || l_187) , 18446744073709551607UL)) > 0x45L), l_186)) || p_20) != 0UL)), 11)) <= 0L) > 0x2D627FB3L), g_91[0][0]))) , l_186), g_159[3].f0)) > 0x7032A699B7D3352ELL)), g_159[3].f0)), 255UL)) , p_22), p_23)) ^ p_19), g_6)) ^ l_44), g_92)), 0xBCL)) , 6L));
            for (p_20 = 0; (p_20 <= 3); p_20 += 1)
            { 
                int32_t l_202 = 0x2546FF5CL;
                if (l_188)
                    break;
                g_159[3] = (((safe_lshift_func_int16_t_s_u((g_155.f0 = (3L & ((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((((l_74 != (((((l_201 = ((safe_add_func_uint64_t_u_u(0x13540FA7CF2F2AFFLL, (safe_div_func_int64_t_s_s(0x322D81C2D92C0DBALL, p_22)))) , p_22)) < g_33[3]) || 0xB7L) && 0xC8BBL) & l_188)) , l_202) || g_92), l_74)) || l_188), 0xCC4B374F05488EF9LL)) != l_202))), 8)) | 0x0E6F0F13L) , p_21);
            }
            for (g_155.f0 = 3; (g_155.f0 >= 0); g_155.f0 -= 1)
            { 
                int16_t l_203 = 0L;
                ++g_204;
                return g_96;
            }
        }
        for (g_82 = 0; (g_82 <= 3); g_82 += 1)
        { 
            struct S0 l_207[5] = {{0xC8EEL},{0xC8EEL},{0xC8EEL},{0xC8EEL},{0xC8EEL}};
            int i;
            p_21 = g_96;
            return l_207[4];
        }
    }
    return p_21;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_33[i], "g_33[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_67.f2, "g_67.f2", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_91[i][j], "g_91[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_98[i][j], "g_98[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_155.f1, "g_155.f1", print_hash_value);
    transparent_crc(g_155.f2, "g_155.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_159[i].f0, "g_159[i].f0", print_hash_value);

    }
    transparent_crc(g_204, "g_204", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_235[i][j], "g_235[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_248, "g_248", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
