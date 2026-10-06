// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_40fa31ff.c --- cctest case csmith_40fa31ff (csmith seed 1090138623)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ce78e58 */
/* @exp_ticks 0x11fb */
/* @sim_err 8.45 */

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

// Options:   -s 1090138623 -o /tmp/csmith_gen_lf5x1omk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

struct S1 {
   int8_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const int32_t  f0;
   int8_t  f1;
};
#pragma pack(pop)

struct S3 {
   struct S2  f0;
   int16_t  f1;
   struct S2  f2;
   uint64_t  f3;
};

union U4 {
   int64_t  f0;
   uint32_t  f1;
   const uint8_t  f2;
   int64_t  f3;
};

union U5 {
   uint64_t  f0;
   const int64_t  f1;
   struct S3  f2;
   const int32_t  f3;
};


static int32_t g_2 = (-1L);
static struct S0 g_28 = {0UL};
static int32_t g_36 = 0xAA9C4AD1L;
static int32_t g_38 = 0x59C3CBAAL;
static int32_t g_39 = 0x832CB818L;
static uint32_t g_41 = 1UL;
static uint8_t g_44[3][1] = {{0x50L},{0x50L},{0x50L}};
static int16_t g_51[1] = {5L};
static uint64_t g_60 = 0xA0702DD0685B90C3LL;
static union U4 g_62 = {0xEF3AE864EA5F7267LL};
static uint32_t g_100 = 0xAF6298A0L;
static struct S1 g_104 = {0x21L};
static struct S2 g_107 = {2L,0xFCL};
static int32_t g_128 = 0L;
static int64_t g_134[1][1][2] = {{{0L,0L}}};
static int8_t g_138 = 0xBBL;
static uint64_t g_154[1][3] = {{0x841242F1DAB3D175LL,0x841242F1DAB3D175LL,0x841242F1DAB3D175LL}};
static int64_t g_178 = 0xED27A39A48B500B8LL;
static int16_t g_181[3][4][5] = {{{0x5779L,0xC9C7L,0x5779L,0x3F70L,0xC9C7L},{0xBCEFL,1L,(-6L),0xBCEFL,(-6L)},{0x711EL,0x711EL,0L,0xC9C7L,0xDACFL},{4L,0xCF90L,(-6L),(-6L),0xCF90L}},{{0xDACFL,0x28DAL,0x5779L,0xDACFL,0x3F70L},{0xE552L,0xCF90L,3L,0xCF90L,0xE552L},{0x5779L,0x711EL,0x28DAL,0x3F70L,0x711EL},{0xE552L,1L,3L,1L,0xA2BAL}},{{0x3F70L,0x28DAL,0x711EL,0x5779L,0x5779L},{0xCC7AL,1L,0xCC7AL,0xA2BAL,1L},{0x5779L,0L,0x92CFL,0x5779L,0x92CFL},{4L,4L,0xBCEFL,1L,(-6L)}}};
static int16_t g_183 = 0x45A5L;
static uint32_t g_185[1] = {0xFFEBABB0L};
static int64_t g_258 = 0xDA6B179F2A66D061LL;
static uint64_t g_259 = 0x6D19666DB78D8231LL;
static int32_t g_266 = 0xF87C3527L;
static uint32_t g_267 = 0xA01BD5C1L;
static struct S3 g_287 = {{0x77215B51L,0xE0L},-1L,{0x7E3C66B9L,0L},0UL};



static int16_t  func_1(void);
static int32_t  func_5(int32_t  p_6, int16_t  p_7, const int8_t  p_8, uint32_t  p_9, const struct S3  p_10);
static const uint32_t  func_18(uint32_t  p_19, int16_t  p_20, const int64_t  p_21, union U4  p_22);
static const int16_t  func_25(struct S0  p_26, union U5  p_27);




static int16_t  func_1(void)
{ 
    int64_t l_61 = 0x52C88D56716659E0LL;
    struct S1 l_195 = {5L};
    const uint32_t l_205 = 4294967295UL;
    const int32_t l_206[4] = {0x10D07BE3L,0x10D07BE3L,0x10D07BE3L,0x10D07BE3L};
    union U5 l_236 = {18446744073709551612UL};
    int32_t l_242[3][2];
    int16_t l_257 = (-4L);
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_242[i][j] = 0x93A2B08FL;
    }
    for (g_2 = 0; (g_2 != 0); g_2 = safe_add_func_int32_t_s_s(g_2, 2))
    { 
        int32_t l_17 = 0xC257A10DL;
        union U5 l_29 = {0xD66E5DC64F6B903CLL};
        const struct S3 l_139[5] = {{{0L,0xDFL},0xA5E6L,{4L,1L},0xB1E5577DD4330F15LL},{{0L,0xDFL},0xA5E6L,{4L,1L},0xB1E5577DD4330F15LL},{{0L,0xDFL},0xA5E6L,{4L,1L},0xB1E5577DD4330F15LL},{{0L,0xDFL},0xA5E6L,{4L,1L},0xB1E5577DD4330F15LL},{{0L,0xDFL},0xA5E6L,{4L,1L},0xB1E5577DD4330F15LL}};
        int i;
    }
    l_242[0][0] = ((((~g_138) & (((-8L) || (safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_236.f3 || g_28.f0), g_178)), l_61)), g_154[0][1]))) > 0x345AL)) , g_44[0][0]) || g_39);
    for (g_183 = (-11); (g_183 > 16); g_183 = safe_add_func_uint8_t_u_u(g_183, 1))
    { 
        int32_t l_270 = 0x9EBC7C8AL;
        if (((safe_lshift_func_int8_t_s_u(1L, 1)) >= (safe_lshift_func_uint16_t_u_s(g_38, 12))))
        { 
            int32_t l_256 = (-2L);
            int32_t l_271[2][4][5] = {{{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL}},{{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL},{(-4L),(-4L),0xE9C4D85BL,(-1L),0xE9C4D85BL}}};
            int i, j, k;
            ++g_259;
            l_271[1][0][2] = (((safe_mul_func_uint16_t_u_u(((-8L) < l_256), 1UL)) , (safe_mul_func_uint16_t_u_u((--g_267), 9L))) == l_270);
        }
        else
        { 
            uint8_t l_284[3];
            int32_t l_288 = (-3L);
            int i;
            for (i = 0; i < 3; i++)
                l_284[i] = 0UL;
            g_266 = (safe_add_func_int64_t_s_s((safe_add_func_uint32_t_u_u((g_41 = (safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(g_104.f0, (((safe_lshift_func_uint16_t_u_s(l_284[1], 4)) < (safe_rshift_func_int8_t_s_s((g_287 , 0L), l_288))) , l_270))), 2))), 0x17E8D057L)), 18446744073709551608UL));
        }
        for (g_104.f0 = 0; (g_104.f0 <= 2); g_104.f0 += 1)
        { 
            int32_t l_291 = 0L;
            int32_t l_296 = 7L;
            l_296 = ((l_291 &= (safe_div_func_uint8_t_u_u(l_257, g_107.f1))) != ((safe_sub_func_int8_t_s_s((safe_div_func_uint16_t_u_u((l_270 < ((-1L) < 0x9F4DL)), l_296)), 0L)) & g_287.f0.f0));
            for (l_236.f0 = 0; (l_236.f0 <= 0); l_236.f0 += 1)
            { 
                int i, j, k;
                if (g_181[l_236.f0][(l_236.f0 + 1)][(l_236.f0 + 4)])
                    break;
                g_2 = (0x52L || g_154[l_236.f0][l_236.f0]);
            }
        }
    }
    return l_242[1][1];
}



static int32_t  func_5(int32_t  p_6, int16_t  p_7, const int8_t  p_8, uint32_t  p_9, const struct S3  p_10)
{ 
    union U5 l_140[3][4][5] = {{{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}},{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}}},{{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}},{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}}},{{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}},{{0xE4E0DE4AF1C1BF41LL},{0xE4E0DE4AF1C1BF41LL},{0x5DEB8F547C474B76LL},{18446744073709551615UL},{0x5DEB8F547C474B76LL}},{{0xF3C664DA59623B79LL},{0xF3C664DA59623B79LL},{1UL},{0xDF7396B2AA013516LL},{1UL}}}};
    union U4 l_141 = {0x75174B960D8FF0D0LL};
    int32_t l_148 = 0xB69560C6L;
    int16_t l_167 = 0L;
    int32_t l_179[3][3] = {{0xC901BE33L,0x5F070AD0L,0x5F070AD0L},{0xC901BE33L,0x5F070AD0L,0x5F070AD0L},{0xC901BE33L,0x5F070AD0L,0x5F070AD0L}};
    int32_t l_184[4];
    uint32_t l_188 = 0UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_184[i] = 0x611E92AAL;
    if (((g_44[0][0] = ((l_140[1][0][3] , ((2UL >= (l_141 , ((safe_lshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((0xA2C9E81EBBB35188LL ^ 0x7C8C7C792515ED50LL), g_51[0])), 2)) , l_141.f3))) && l_141.f3)) > g_36)) && p_10.f0.f1))
    { 
        for (g_60 = 0; (g_60 > 13); g_60++)
        { 
            uint32_t l_149 = 18446744073709551610UL;
            int32_t l_152 = 0xB0A344D2L;
            int32_t l_153 = 0L;
            ++l_149;
            ++g_154[0][2];
        }
    }
    else
    { 
        int16_t l_165 = 0x6E5CL;
        int32_t l_175 = (-3L);
        int32_t l_180 = 0L;
        p_6 ^= ((g_134[0][0][1] && 4294967287UL) >= (((((safe_mod_func_int8_t_s_s((l_148 != (safe_rshift_func_uint8_t_u_s(((g_44[0][0] &= (safe_sub_func_int8_t_s_s(((((safe_mul_func_int8_t_s_s((l_165 = g_51[0]), g_2)) , g_138) >= g_38) || l_141.f3), l_141.f2))) < l_148), p_8))), p_10.f2.f0)) && p_10.f1) >= g_62.f1) ^ g_154[0][2]) == l_140[1][0][3].f3));
        g_36 &= (+(l_167 && l_167));
        for (l_141.f1 = 0; (l_141.f1 == 10); l_141.f1 = safe_add_func_int16_t_s_s(l_141.f1, 1))
        { 
            int8_t l_174 = 9L;
            int32_t l_176 = 0x8194CA43L;
            int32_t l_177 = (-1L);
            int32_t l_182 = 2L;
            for (p_7 = 0; (p_7 <= 18); ++p_7)
            { 
                l_175 = (l_174 = (safe_rshift_func_int8_t_s_u(0xE8L, p_6)));
            }
            g_185[0]++;
        }
    }
    p_6 = l_140[1][0][3].f1;
    l_188++;
    return g_36;
}



static const uint32_t  func_18(uint32_t  p_19, int16_t  p_20, const int64_t  p_21, union U4  p_22)
{ 
    int32_t l_81 = (-1L);
    const struct S0 l_91 = {0xEE2DE598L};
    struct S1 l_115 = {0x6BL};
    struct S0 l_117 = {5UL};
    int32_t l_131[3][3][1];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_131[i][j][k] = 0xD34BCD69L;
        }
    }
    for (g_62.f1 = 0; (g_62.f1 <= 50); g_62.f1 = safe_add_func_int8_t_s_s(g_62.f1, 6))
    { 
        uint16_t l_75 = 65535UL;
        struct S0 l_82 = {0UL};
        int32_t l_99 = 3L;
        for (g_39 = 14; (g_39 >= (-7)); g_39--)
        { 
            for (g_28.f0 = (-20); (g_28.f0 == 21); g_28.f0 = safe_add_func_int64_t_s_s(g_28.f0, 5))
            { 
                uint32_t l_80 = 4294967292UL;
                l_81 = (safe_mul_func_uint8_t_u_u(g_44[0][0], (l_80 |= (g_36 ^ (safe_mul_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((l_75 || (safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(0x40L, l_75)), p_22.f3))), g_36)) <= 1UL), p_19))))));
                l_82 = g_28;
            }
        }
        if ((safe_sub_func_uint8_t_u_u((--g_44[2][0]), (safe_add_func_int32_t_s_s((((g_36 = l_75) <= (safe_mod_func_uint16_t_u_u(g_41, p_22.f3))) == (l_91 , 0xF38F68CBL)), (-1L))))))
        { 
            int32_t l_95 = 0L;
            const int64_t l_96 = (-9L);
            for (g_60 = 5; (g_60 <= 17); g_60 = safe_add_func_uint16_t_u_u(g_60, 4))
            { 
                struct S0 l_94[3] = {{0UL},{0UL},{0UL}};
                int i;
                l_94[1] = l_91;
                l_95 &= 7L;
                return l_96;
            }
        }
        else
        { 
            struct S1 l_103 = {0x82L};
            for (g_36 = (-17); (g_36 <= 2); ++g_36)
            { 
                ++g_100;
                if (l_75)
                    continue;
                g_104 = l_103;
            }
            if (g_44[0][0])
                continue;
        }
        for (p_22.f3 = 0; p_22.f3 < 3; p_22.f3 += 1)
        {
            for (g_28.f0 = 0; g_28.f0 < 1; g_28.f0 += 1)
            {
                g_44[p_22.f3][g_28.f0] = 255UL;
            }
        }
    }
    for (g_41 = 0; (g_41 <= 0); g_41 += 1)
    { 
        int32_t l_113 = 0xB6559726L;
        struct S1 l_114 = {7L};
        struct S0 l_116 = {18446744073709551612UL};
        int32_t l_126 = 0xD8114BAAL;
        for (g_104.f0 = 0; (g_104.f0 <= 0); g_104.f0 += 1)
        { 
            int32_t l_112 = 0L;
            int i, j;
            g_36 ^= (safe_mul_func_int16_t_s_s(((g_107 , (safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((((l_112 = (g_44[g_104.f0][g_41] == ((0x21E46D4517DE860BLL == 8UL) != 1UL))) || l_113) & 0UL), p_22.f3)), l_113))) | 0x0A67L), 0xB2CDL));
        }
        l_115 = l_114;
        l_116 = (l_117 = l_116);
        for (g_62.f1 = 0; (g_62.f1 <= 0); g_62.f1 += 1)
        { 
            int64_t l_132 = 0x58B2590F8A910FBCLL;
            int32_t l_133 = (-7L);
            if (((((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((((((safe_add_func_uint16_t_u_u(g_36, (((l_126 = 18446744073709551610UL) && ((~0xE8C2BAF6L) != g_41)) & 1L))) != 253UL) > g_60) > g_107.f1) > g_44[2][0]), g_128)), g_36)) == p_22.f1) != l_81) == 0xB4ACL))
            { 
                int i, j;
                l_114 = g_104;
                if (p_22.f3)
                    break;
                l_131[2][1][0] = (safe_rshift_func_uint8_t_u_s((g_44[(g_41 + 2)][g_62.f1] = 0UL), 6));
            }
            else
            { 
                uint32_t l_135[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_135[i] = 0UL;
                l_135[0]--;
            }
        }
    }
    return l_115.f0;
}



static const int16_t  func_25(struct S0  p_26, union U5  p_27)
{ 
    int16_t l_30 = (-10L);
    int32_t l_32 = 0x43F36FC7L;
    int32_t l_33 = 1L;
    int32_t l_34 = 0x1704D9FAL;
    int32_t l_35 = 1L;
    int32_t l_37[1];
    int32_t l_40[1];
    uint16_t l_52 = 0x8167L;
    int64_t l_59 = 3L;
    int i;
    for (i = 0; i < 1; i++)
        l_37[i] = 0x9ACB085BL;
    for (i = 0; i < 1; i++)
        l_40[i] = (-1L);
    l_37[0] = ((l_30 & (((+(g_41--)) ^ (g_44[0][0]++)) , (((safe_add_func_uint64_t_u_u((g_60 = ((5UL ^ l_30) <= (safe_div_func_uint16_t_u_u((l_52--), ((((safe_div_func_uint32_t_u_u(((l_33 = (((l_34 = (safe_mod_func_uint8_t_u_u(((((g_51[0] ^= g_36) , l_32) > 0x5032L) , l_40[0]), p_26.f0))) , l_59) < p_27.f1)) > l_40[0]), 0x72E30E5DL)) , l_35) > g_36) , (-1L)))))), p_26.f0)) > l_32) < 1UL))) > p_27.f3);
    return l_37[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_44[i][j], "g_44[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_51[i], "g_51[i]", print_hash_value);

    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_62.f1, "g_62.f1", print_hash_value);
    transparent_crc(g_62.f2, "g_62.f2", print_hash_value);
    transparent_crc(g_62.f3, "g_62.f3", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_134[i][j][k], "g_134[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_154[i][j], "g_154[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_178, "g_178", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_181[i][j][k], "g_181[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_183, "g_183", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_267, "g_267", print_hash_value);
    transparent_crc(g_287.f0.f0, "g_287.f0.f0", print_hash_value);
    transparent_crc(g_287.f0.f1, "g_287.f0.f1", print_hash_value);
    transparent_crc(g_287.f1, "g_287.f1", print_hash_value);
    transparent_crc(g_287.f2.f0, "g_287.f2.f0", print_hash_value);
    transparent_crc(g_287.f2.f1, "g_287.f2.f1", print_hash_value);
    transparent_crc(g_287.f3, "g_287.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
