// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_183f5191.c --- cctest case csmith_183f5191 (csmith seed 406802833)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdcd2cccc */
/* @exp_ticks 0x29bd */
/* @sim_err 5.65 */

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

// Options:   -s 406802833 -o /tmp/csmith_gen_j3kyterm/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile uint8_t  f0;
   int8_t  f1;
};

union U1 {
   volatile uint32_t  f0;
   int16_t  f1;
   uint32_t  f2;
};

union U2 {
   uint16_t  f0;
   int32_t  f1;
};

union U3 {
   uint8_t  f0;
   uint8_t  f1;
   int8_t  f2;
};


static volatile int32_t g_2 = 0x4438BEA1L;
static volatile int32_t g_3 = 0L;
static volatile int32_t g_4 = 0L;
static int32_t g_5 = 0xA0B8EE41L;
static int8_t g_14 = 0xD0L;
static uint64_t g_19 = 18446744073709551607UL;
static volatile struct S0 g_41 = {247UL,-5L};
static volatile struct S0 g_42 = {255UL,-10L};
static int16_t g_48 = 0xEBDAL;
static volatile uint32_t g_52 = 0xFCA6F77AL;
static struct S0 g_56 = {1UL,0L};
static volatile uint64_t g_59[3] = {0xFCCFF5F9F7E48FFCLL,0xFCCFF5F9F7E48FFCLL,0xFCCFF5F9F7E48FFCLL};
static union U2 g_67[5][5][4] = {{{{0UL},{0xC982L},{0UL},{0UL}},{{0xC982L},{0xC982L},{0x1E1DL},{0xC982L}},{{0xC982L},{0UL},{0UL},{0xC982L}},{{0UL},{0xC982L},{0UL},{0UL}},{{0xC982L},{0xC982L},{0x1E1DL},{0xC982L}}},{{{0xC982L},{0UL},{0UL},{0xC982L}},{{0UL},{0xC982L},{0UL},{0UL}},{{0xC982L},{0xC982L},{0x1E1DL},{0xC982L}},{{0xC982L},{0UL},{0UL},{0xC982L}},{{0UL},{0xC982L},{0UL},{0UL}}},{{{0xC982L},{0xC982L},{0x1E1DL},{0UL}},{{0UL},{0x1E1DL},{0x1E1DL},{0UL}},{{0x1E1DL},{0UL},{0x1E1DL},{0x1E1DL}},{{0UL},{0UL},{0xC982L},{0UL}},{{0UL},{0x1E1DL},{0x1E1DL},{0UL}}},{{{0x1E1DL},{0UL},{0x1E1DL},{0x1E1DL}},{{0UL},{0UL},{0xC982L},{0UL}},{{0UL},{0x1E1DL},{0x1E1DL},{0UL}},{{0x1E1DL},{0UL},{0x1E1DL},{0x1E1DL}},{{0UL},{0UL},{0xC982L},{0UL}}},{{{0UL},{0x1E1DL},{0x1E1DL},{0UL}},{{0x1E1DL},{0UL},{0x1E1DL},{0x1E1DL}},{{0UL},{0UL},{0xC982L},{0UL}},{{0UL},{0x1E1DL},{0x1E1DL},{0UL}},{{0x1E1DL},{0UL},{0x1E1DL},{0x1E1DL}}}};
static volatile int64_t g_77 = 0L;
static volatile struct S0 g_84 = {0xCDL,-5L};
static struct S0 g_88 = {0x8AL,-1L};
static struct S0 g_131 = {0x74L,-9L};
static int32_t g_139[5] = {0L,0L,0L,0L,0L};
static struct S0 g_163 = {0x04L,0x49L};
static const volatile union U1 g_196 = {0UL};
static int32_t g_198 = 0x610A40B4L;
static volatile int32_t g_201 = 0L;
static struct S0 g_215[3] = {{0xF6L,0x2AL},{0xF6L,0x2AL},{0xF6L,0x2AL}};
static struct S0 g_216 = {0xACL,9L};
static volatile uint64_t g_217 = 0x0BA4DF932BF64459LL;
static uint16_t g_241[2] = {0xF250L,0xF250L};
static struct S0 g_252[4][1] = {{{0xDAL,0x00L}},{{0xDAL,0x00L}},{{0xDAL,0x00L}},{{0xDAL,0x00L}}};
static struct S0 g_253 = {0x02L,0xC8L};
static int32_t g_285 = 0xFD85D12BL;
static volatile struct S0 g_318 = {0UL,-1L};
static volatile struct S0 g_319 = {0x2EL,0x43L};
static int64_t g_333 = 0L;
static int16_t g_334 = 0L;
static uint32_t g_347 = 0x1E10E5CEL;
static struct S0 g_356[3][2][3] = {{{{9UL,9L},{255UL,0x43L},{0x58L,5L}},{{3UL,-2L},{0x00L,1L},{3UL,-2L}}},{{{3UL,-2L},{9UL,9L},{0x00L,1L}},{{9UL,9L},{3UL,-2L},{3UL,-2L}}},{{{0x00L,1L},{3UL,-2L},{0x58L,5L}},{{255UL,0x43L},{9UL,9L},{2UL,0xFCL}}}};
static struct S0 g_357 = {0x41L,0xFEL};
static struct S0 g_377[4][3] = {{{0xB6L,0x90L},{255UL,-1L},{0xB6L,0x90L}},{{0xE8L,0xE9L},{0xE8L,0xE9L},{0xE8L,0xE9L}},{{0xB6L,0x90L},{255UL,-1L},{0xB6L,0x90L}},{{0xE8L,0xE9L},{0xE8L,0xE9L},{0xE8L,0xE9L}}};
static volatile struct S0 g_406 = {0x20L,-8L};
static uint8_t g_424 = 0xE2L;
static union U3 g_429[1][5][5] = {{{{0x03L},{0x03L},{0x03L},{0x03L},{0x03L}},{{247UL},{247UL},{247UL},{247UL},{247UL}},{{0x03L},{0x03L},{0x03L},{0x03L},{0x03L}},{{247UL},{247UL},{247UL},{247UL},{247UL}},{{0x03L},{0x03L},{0x03L},{0x03L},{0x03L}}}};
static struct S0 g_437 = {0xA9L,0L};
static const volatile struct S0 g_444 = {0x52L,0x5EL};
static volatile struct S0 g_445 = {5UL,0xEDL};



static const int32_t  func_1(void);
static int32_t  func_8(uint16_t  p_9, uint64_t  p_10);
static const uint32_t  func_24(int8_t  p_25);
static struct S0  func_27(const uint8_t  p_28);




static const int32_t  func_1(void)
{ 
    uint8_t l_13[2];
    uint32_t l_26 = 0x7263B0A6L;
    int32_t l_128 = 0L;
    int32_t l_411 = 0x2840B4C9L;
    int32_t l_450[5];
    const int32_t l_459 = 0x046F2C73L;
    int i;
    for (i = 0; i < 2; i++)
        l_13[i] = 0x74L;
    for (i = 0; i < 5; i++)
        l_450[i] = 1L;
    for (g_5 = 0; (g_5 < 24); g_5 = safe_add_func_uint32_t_u_u(g_5, 4))
    { 
        return g_4;
    }
    if (func_8(((safe_lshift_func_int8_t_s_u(((g_14 = (8UL & l_13[1])) && l_13[1]), 3)) && (safe_sub_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u((--g_19), (((safe_div_func_uint32_t_u_u((func_24(l_26) , 1UL), l_13[1])) && 3UL) ^ (-4L)))) == l_13[1]), g_67[1][4][2].f0))), l_128))
    { 
        uint32_t l_399 = 0xB778DDEEL;
        uint32_t l_412[5];
        int32_t l_434[1];
        const int8_t l_436 = 0xBAL;
        int i;
        for (i = 0; i < 5; i++)
            l_412[i] = 0x176CBD41L;
        for (i = 0; i < 1; i++)
            l_434[i] = 0x782DB21EL;
        for (g_88.f1 = (-17); (g_88.f1 == (-19)); g_88.f1 = safe_sub_func_uint64_t_u_u(g_88.f1, 7))
        { 
            uint64_t l_407[3];
            int32_t l_410 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_407[i] = 0x8E4B76B4536F9A5CLL;
            l_399--;
            l_411 ^= (l_410 = (safe_lshift_func_int16_t_s_s(((((++g_19) >= (g_406 , (l_407[0] , (safe_rshift_func_uint8_t_u_u(7UL, 0))))) | (((l_399 & l_407[0]) < 0x8CFEL) > l_13[1])) > g_198), g_48)));
            if (l_13[1])
            { 
                l_412[1]--;
                if (l_13[1])
                    break;
            }
            else
            { 
                int32_t l_435 = 0x78F15A80L;
                g_215[2] = func_27((((safe_mod_func_int16_t_s_s(((((g_42.f1 == ((safe_sub_func_int32_t_s_s(((+((((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((++g_424), (((safe_mod_func_uint64_t_u_u(((g_429[0][0][2] , (l_434[0] = (safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s((g_67[1][0][0] , 0xF0CAL), g_357.f1)), l_411)))) > l_412[1]), g_333)) < l_399) >= (-1L)))), 5)) , 255UL) , l_410) <= l_435)) , g_241[0]), g_216.f1)) == g_163.f1)) , 249UL) != g_429[0][0][2].f2) < 8UL), g_131.f1)) | g_139[2]) == l_436));
            }
        }
        l_411 = (g_163.f1 & l_434[0]);
    }
    else
    { 
        int64_t l_438 = (-7L);
        int32_t l_443 = 1L;
        int32_t l_453 = 0x53A74ED6L;
        g_445 = (g_437 , ((g_318.f1 <= ((l_443 = ((l_438 , (safe_mod_func_int16_t_s_s((safe_div_func_uint16_t_u_u(0xE8BCL, 0xCAE7L)), l_438))) <= 0x95E9L)) < 0L)) , g_444));
        for (l_443 = 3; (l_443 >= 0); l_443 -= 1)
        { 
            int8_t l_446 = (-5L);
            int32_t l_447 = 0x01201C82L;
            int32_t l_449 = 0x98774782L;
            int32_t l_451 = 1L;
            int32_t l_452[1];
            uint16_t l_454 = 0UL;
            int i;
            for (i = 0; i < 1; i++)
                l_452[i] = 0x891E6BF1L;
            l_447 |= l_446;
            for (g_347 = 0; (g_347 <= 2); g_347 += 1)
            { 
                int32_t l_448 = 0xE7D9DBFAL;
                int i;
                l_454--;
                l_450[3] |= (g_59[g_347] | ((safe_div_func_int32_t_s_s((g_5 &= ((0L ^ g_285) > g_437.f1)), 4294967293UL)) , l_453));
            }
        }
    }
    return l_459;
}



static int32_t  func_8(uint16_t  p_9, uint64_t  p_10)
{ 
    uint16_t l_132[4][5] = {{1UL,0UL,0UL,1UL,0UL},{1UL,0UL,0UL,1UL,0UL},{1UL,0UL,0UL,1UL,0UL},{1UL,0UL,0UL,1UL,0UL}};
    int32_t l_135 = 0x61EAE6C6L;
    int32_t l_138 = 0L;
    int32_t l_147 = 0L;
    int32_t l_153 = 0xC8BF5EF5L;
    int32_t l_154[5] = {4L,4L,4L,4L,4L};
    uint8_t l_158 = 0x97L;
    uint32_t l_268 = 0xF1AFC666L;
    uint32_t l_371 = 0x7EAFF6CAL;
    int i, j;
    for (p_9 = 0; (p_9 <= 3); p_9 += 1)
    { 
        uint64_t l_130 = 0x43BD426427E379CBLL;
        int32_t l_140 = 0xC173D2B2L;
        int32_t l_142 = 0x09C4FFD0L;
        int32_t l_143 = 7L;
        int32_t l_144 = 0x128892B4L;
        int32_t l_149 = 0x3C20DDCAL;
        int32_t l_150 = 0xFB4F1CBCL;
        int32_t l_155 = 0x5AB66AEAL;
        int32_t l_156 = 0L;
        int32_t l_157[3];
        int32_t l_181 = 0x5C64D3B6L;
        union U3 l_187 = {0UL};
        int i;
        for (i = 0; i < 3; i++)
            l_157[i] = 0x73AEC32AL;
        if (g_56.f1)
        { 
            uint64_t l_129 = 18446744073709551615UL;
            for (p_10 = 0; (p_10 <= 2); p_10 += 1)
            { 
                g_4 = (l_129 ^= (-3L));
            }
            if (((l_130 = g_42.f0) & (p_9 && l_129)))
            { 
                return l_130;
            }
            else
            { 
                g_131 = func_27(l_129);
                if (l_129)
                    break;
            }
            l_132[0][3]--;
        }
        else
        { 
            int8_t l_145 = (-6L);
            int32_t l_146 = 8L;
            int32_t l_148 = 0x0E113701L;
            int32_t l_151 = 0L;
            int32_t l_152[3][2] = {{1L,1L},{1L,1L},{1L,1L}};
            int i, j;
            for (g_14 = 3; (g_14 >= 0); g_14 -= 1)
            { 
                int32_t l_136 = 0x203E263AL;
                int32_t l_137 = 4L;
                int32_t l_141[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_141[i] = 0xA522227AL;
                ++l_158;
                g_163 = ((safe_add_func_uint8_t_u_u(0UL, 0UL)) , g_88);
            }
        }
        for (l_130 = 0; (l_130 <= 3); l_130 += 1)
        { 
            uint32_t l_164 = 8UL;
            int32_t l_182 = 0x7D748821L;
            int32_t l_202 = 0L;
            int32_t l_203 = 0xA38379FBL;
            int32_t l_204 = 0x5DCD2A46L;
            int32_t l_205 = 0x7F148B74L;
            int32_t l_207 = 0xC680C6B3L;
            int32_t l_208 = 0x9C2A3573L;
            int32_t l_209 = 0x8EEBD4AFL;
            int32_t l_210 = (-10L);
            int32_t l_211 = 0x9A87665DL;
            uint16_t l_212 = 0x741FL;
            for (l_158 = 0; (l_158 <= 3); l_158 += 1)
            { 
                int8_t l_165 = (-10L);
                l_138 ^= ((l_144 = (g_48 = l_164)) && g_163.f0);
                if (l_165)
                    continue;
            }
            l_182 = (g_5 |= ((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((-6L), l_158)), ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((p_9 , (~(safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((g_67[1][4][2] = g_67[1][4][2]) , g_84.f1), g_56.f1)), l_158)) ^ p_10), l_157[0])))), 15)), (-1L))) ^ 0L))) < l_181));
            for (l_144 = 3; (l_144 >= 0); l_144 -= 1)
            { 
                int32_t l_197 = 1L;
                int16_t l_199 = 0x96E7L;
                int32_t l_200[3][5][4] = {{{1L,(-10L),1L,0x7500B1CAL},{0x7500B1CAL,8L,1L,(-10L)},{0x5625565FL,1L,1L,0x5625565FL},{0x7500B1CAL,1L,1L,0L},{1L,0x6768D720L,0L,0x04CBFAB0L}},{{0L,0x04CBFAB0L,0xAB4F1E68L,0x04CBFAB0L},{1L,0x6768D720L,8L,0L},{(-1L),1L,0x04CBFAB0L,0x5625565FL},{8L,1L,1L,1L},{0x04CBFAB0L,0x04CBFAB0L,1L,1L}},{{0L,1L,0x04CBFAB0L,0x6768D720L},{0x5625565FL,0x7500B1CAL,(-1L),0x04CBFAB0L},{(-10L),0x7500B1CAL,(-10L),0x6768D720L},{0x7500B1CAL,1L,0xAB4F1E68L,1L},{1L,0x04CBFAB0L,0x5625565FL,1L}}};
                int32_t l_206 = 0x9F626814L;
                int i, j, k;
                l_157[1] = (g_5 = (((safe_add_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((((g_139[2] = l_135) | (l_187 , (l_154[4] = ((l_182 = l_187.f0) <= (g_198 = ((safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s(((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((((g_196 , 0x13L) < g_131.f1) ^ p_9) | p_10), 10)), 5)) < p_9) & l_197) || g_196.f2), g_88.f1)), p_10)) & 1L)))))) && p_9), g_56.f1)) , 0xA900L), 0xF891L)) <= 0x6CE155F76BB7620FLL) < 1L));
                ++l_212;
            }
        }
        for (l_187.f1 = 0; (l_187.f1 <= 3); l_187.f1 += 1)
        { 
            uint32_t l_229[3];
            int32_t l_240[3];
            int i;
            for (i = 0; i < 3; i++)
                l_229[i] = 0x23DB1C6AL;
            for (i = 0; i < 3; i++)
                l_240[i] = 0x797E1D41L;
            g_216 = g_215[2];
            g_217--;
            g_139[2] = (safe_mul_func_int8_t_s_s(((((~((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((safe_mod_func_int8_t_s_s(l_229[0], (safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_add_func_int16_t_s_s(0L, (((safe_rshift_func_uint8_t_u_u((g_241[1] &= ((l_240[2] ^= (p_9 | (p_10 || l_153))) , l_240[0])), 7)) != 0UL) > 9L))) & l_135), g_41.f0)), g_67[1][4][2].f0)))) >= p_10) <= g_163.f1), p_10)), p_9)) & 0x54L)) , 0UL) <= 18446744073709551613UL) >= p_9), 0x0EL));
            for (p_10 = 0; (p_10 <= 2); p_10 += 1)
            { 
                g_2 &= (safe_unary_minus_func_uint16_t_u((!((l_240[2] = (safe_mod_func_int16_t_s_s(((!(((0x763AL > (0UL < ((safe_rshift_func_int8_t_s_s(0x26L, (safe_rshift_func_uint16_t_u_s(l_240[2], 1)))) == 1UL))) , 0xDE58L) == 65535UL)) || p_9), 0xCECCL))) , l_138))));
                l_240[2] = l_143;
            }
        }
    }
    if ((!g_139[1]))
    { 
        const uint32_t l_269 = 0xF825CBD8L;
        int32_t l_284 = 0x64668531L;
        g_253 = g_252[0][0];
        if ((safe_mod_func_uint16_t_u_u(g_5, ((safe_mul_func_uint16_t_u_u(g_56.f0, (((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u((safe_add_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_s(((l_138 & (safe_rshift_func_uint8_t_u_u((l_268 , 253UL), 4))) == g_241[1]), 14)) || l_269) || 8UL), p_10)), l_138)) > 0L), 0x25L)) >= 2L) && p_10))) && g_131.f0))))
        { 
            for (p_9 = 0; (p_9 != 38); p_9 = safe_add_func_int16_t_s_s(p_9, 1))
            { 
                return p_10;
            }
        }
        else
        { 
            g_5 ^= g_4;
        }
        for (l_147 = 0; (l_147 < (-2)); l_147 = safe_sub_func_int64_t_s_s(l_147, 7))
        { 
            uint16_t l_283 = 0x62ABL;
            l_153 = (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(g_216.f0, 10)), (g_56.f1 , (g_285 = (l_284 = (safe_div_func_int32_t_s_s((safe_unary_minus_func_int8_t_s(((l_154[1] &= 8UL) == (((g_163.f1 | p_9) <= l_283) || l_158)))), g_139[2]))))))), g_252[0][0].f1));
            if (g_67[1][4][2].f0)
                continue;
        }
    }
    else
    { 
        int16_t l_289 = 0x34F7L;
        int32_t l_290 = 0xAC3E58A1L;
        int32_t l_291 = 0xCEDB7DDFL;
        uint64_t l_292 = 0x0AC8E96B0C78BBDBLL;
        for (g_253.f1 = 0; (g_253.f1 <= 4); g_253.f1 += 1)
        { 
            int32_t l_286 = (-1L);
            int32_t l_288[3];
            int i;
            for (i = 0; i < 3; i++)
                l_288[i] = 0x2DA65966L;
            for (l_147 = 2; (l_147 >= 0); l_147 -= 1)
            { 
                int16_t l_287[3];
                int32_t l_305 = 0x832A488DL;
                int i;
                for (i = 0; i < 3; i++)
                    l_287[i] = 7L;
                ++l_292;
                l_290 = ((safe_add_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(0x2AL, g_139[g_253.f1])), (safe_lshift_func_int8_t_s_u((l_305 = g_59[l_147]), (safe_div_func_uint32_t_u_u(p_9, g_139[0])))))), p_10)) != p_9), g_252[0][0].f1)) && g_131.f1);
            }
            if (g_139[g_253.f1])
                break;
            for (g_198 = 0; (g_198 == 27); g_198++)
            { 
                l_154[4] &= ((safe_add_func_uint32_t_u_u((((g_42.f0 == (safe_mul_func_uint8_t_u_u((g_67[1][4][2].f0 == p_9), ((l_291 = (safe_lshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(0UL, (-3L))) | p_9), 0))) && 0UL)))) < g_241[1]) > 5UL), l_158)) , g_84.f0);
                return g_41.f1;
            }
        }
        g_319 = g_318;
    }
    for (g_5 = (-30); (g_5 == 22); ++g_5)
    { 
        int64_t l_335[5];
        int32_t l_358 = 2L;
        int32_t l_360 = 0xAA3C2180L;
        int32_t l_363 = (-4L);
        int32_t l_364 = 0x5AD9687AL;
        int32_t l_366[2];
        int32_t l_374[3][1];
        int8_t l_392 = 0x35L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_335[i] = 0L;
        for (i = 0; i < 2; i++)
            l_366[i] = 0x293A444AL;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_374[i][j] = 6L;
        }
        for (p_10 = 0; (p_10 <= 2); p_10 += 1)
        { 
            int32_t l_336 = 0L;
            int32_t l_368 = 2L;
            int32_t l_369 = 0xB7B0E11AL;
            int32_t l_370 = 0x36104D24L;
            int i;
            if ((l_336 = ((g_59[p_10] , (l_153 = (l_154[4] &= (((g_19 |= (((safe_add_func_uint64_t_u_u((~((((g_334 ^= ((((l_138 ^ (g_5 , (((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((g_333 = ((safe_sub_func_uint8_t_u_u((p_9 & p_10), 0x0AL)) > g_59[p_10])) || 0x81L), p_10)), 0x8AB5L)), 0x62L)) || l_158) | 0L))) , p_9) != 0x886CC78ED14C3474LL) , g_59[0])) , p_10) ^ g_131.f1) | 0xD8EDE5B9BBD23511LL)), 0x690B895AD1BCB1F4LL)) , p_10) & 0xFA6F946EL)) > 0xCC2ADA193FA8DC89LL) < l_153)))) & l_335[2])))
            { 
                g_2 = p_10;
                g_139[2] &= ((g_347 = (safe_lshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s(l_335[2], p_9)), ((safe_rshift_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((l_336 = ((g_196 , l_132[3][0]) & 4294967289UL)), l_158)) != p_10), 6)) ^ g_88.f1))) , g_253.f0), l_335[2]))) <= l_153);
            }
            else
            { 
                uint8_t l_354 = 0x3AL;
                int32_t l_355 = 1L;
                int32_t l_359 = 0x18BE8490L;
                int32_t l_361 = 2L;
                int32_t l_362 = 0x640485EDL;
                int32_t l_365 = 0x15F671C7L;
                int32_t l_367[4][3][4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_367[i][j][k] = 0x9BB61F35L;
                    }
                }
                l_154[4] = ((safe_rshift_func_uint8_t_u_u(((l_355 = (safe_sub_func_int64_t_s_s((g_333 = (safe_rshift_func_int8_t_s_u(l_354, 3))), g_347))) || g_14), (p_9 , p_9))) || g_347);
                g_357 = g_356[0][1][1];
                l_371--;
            }
            l_374[2][0] = (l_368 <= (g_347--));
            for (l_370 = 2; (l_370 >= 0); l_370 -= 1)
            { 
                g_253 = g_377[1][2];
            }
        }
        for (l_135 = 12; (l_135 <= 12); l_135 = safe_add_func_uint32_t_u_u(l_135, 1))
        { 
            uint32_t l_381 = 0x1DFF2476L;
            int32_t l_388 = 0x4C9ECF58L;
            int32_t l_391[5] = {0L,0L,0L,0L,0L};
            int32_t l_393 = (-3L);
            uint8_t l_394 = 255UL;
            int i;
            if ((g_139[0] = p_10))
            { 
                l_374[2][0] &= (-2L);
            }
            else
            { 
                int16_t l_380 = 0x7EFEL;
                l_381++;
                g_2 = (((--g_347) > ((g_319.f0 >= g_5) | (l_381 < ((((safe_mul_func_int8_t_s_s(((g_131.f1 , p_10) == p_9), 1L)) && l_388) ^ p_9) == p_10)))) , g_88.f1);
                g_3 = (((g_42.f0 , (((safe_add_func_uint64_t_u_u((0xA7D141F14162AAECLL == g_14), p_10)) && g_14) || l_153)) < p_9) <= l_380);
            }
            l_394++;
        }
    }
    return p_9;
}



static const uint32_t  func_24(int8_t  p_25)
{ 
    int32_t l_39 = (-1L);
    int8_t l_40[5] = {0x36L,0x36L,0x36L,0x36L,0x36L};
    int32_t l_109 = 0L;
    int32_t l_124 = 7L;
    uint8_t l_125 = 0x52L;
    int i;
    g_88 = func_27((((l_39 = (0x6CL != ((((((safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((((safe_div_func_int64_t_s_s((6L != ((safe_mul_func_int8_t_s_s((0UL <= (0UL || l_39)), 0L)) > 3L)), p_25)) >= l_39) <= 0x0D97L), l_39)) == p_25), g_4)), l_39)) ^ l_40[2]) == g_14) | g_14) || l_39) < l_40[2]))) > g_5) && 1UL));
    if (((safe_div_func_int16_t_s_s(g_59[0], (l_39 = l_40[4]))) & (0x7FL < 0xA7L)))
    { 
        uint64_t l_93 = 18446744073709551615UL;
        l_109 = ((l_93 > (+p_25)) == ((safe_sub_func_uint8_t_u_u((((((safe_rshift_func_uint16_t_u_s((((safe_sub_func_int32_t_s_s((l_39 &= ((safe_mod_func_uint64_t_u_u((((safe_add_func_uint32_t_u_u((p_25 != ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(l_93, 5)), 6)) | p_25)), g_59[1])) | p_25) & p_25), l_93)) , g_77)), 4L)) > 0xBD09L) <= p_25), 14)) || 0x491D0AB3L) >= 0L) < 0x0E3EL) ^ g_67[1][4][2].f0), l_40[2])) == l_40[1]));
    }
    else
    { 
        uint16_t l_110 = 65529UL;
        int32_t l_119 = 7L;
        int32_t l_120 = (-3L);
        int32_t l_121 = 0x8DFD1F3BL;
        int32_t l_122 = 8L;
        int32_t l_123[1][1];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_123[i][j] = 0xE8BD095EL;
        }
        ++l_110;
        l_119 &= (g_5 = (((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s(g_4, 1)), 10)) != (((g_56.f1 ^ (~(0xED0B757FL > (((~0xF22AE80F8EF8B48FLL) && p_25) == l_40[2])))) > l_109) , g_14)) != 0x6794L));
        l_125--;
    }
    l_109 &= l_124;
    return g_56.f0;
}



static struct S0  func_27(const uint8_t  p_28)
{ 
    uint32_t l_43[1];
    int i;
    for (i = 0; i < 1; i++)
        l_43[i] = 0UL;
lbl_60:
    g_42 = g_41;
    for (g_5 = 0; (g_5 <= 0); g_5 += 1)
    { 
        uint64_t l_51 = 0x8F83F3A8A1D584D7LL;
        union U2 l_76 = {1UL};
        int32_t l_79 = 0x31781FA8L;
        int32_t l_87[2][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L}};
        int i, j;
        for (g_14 = 0; (g_14 >= 0); g_14 -= 1)
        { 
            int32_t l_53 = (-1L);
            int i;
            l_53 = ((-3L) && ((safe_div_func_int8_t_s_s((l_43[g_5] < ((safe_rshift_func_uint16_t_u_s((g_48 = g_4), ((safe_rshift_func_uint8_t_u_u(((0L >= l_51) , l_43[g_5]), g_14)) ^ g_14))) != l_43[0])), p_28)) || g_52));
            for (g_48 = (-1); (g_48 != (-14)); g_48--)
            { 
                return g_56;
            }
        }
        for (g_56.f1 = 27; (g_56.f1 >= (-25)); g_56.f1--)
        { 
            uint32_t l_78 = 0xCDAF70C7L;
            int32_t l_80 = 0x3BF60C7DL;
            if (g_59[0])
            { 
                if (g_5)
                    goto lbl_60;
                g_2 = ((safe_mod_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((((safe_sub_func_int64_t_s_s(((g_67[1][4][2] , (safe_rshift_func_int8_t_s_u(l_51, ((((((safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((((l_76 , p_28) < g_77) & p_28) && l_51), l_78)), p_28)), 0UL)) > l_43[0]) && p_28) != g_5) >= p_28) ^ p_28)))) != l_43[0]), 1UL)) < 6UL) > p_28) && 1UL), (-1L))), 1UL)) <= 18446744073709551615UL);
            }
            else
            { 
                uint8_t l_81 = 255UL;
                l_81++;
            }
            g_84 = g_84;
        }
        for (l_79 = 5; (l_79 != 18); l_79++)
        { 
            l_87[1][3] &= 8L;
        }
    }
    return g_56;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_41.f0, "g_41.f0", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_56.f1, "g_56.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_67[i][j][k].f0, "g_67[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_139[i], "g_139[i]", print_hash_value);

    }
    transparent_crc(g_163.f0, "g_163.f0", print_hash_value);
    transparent_crc(g_163.f1, "g_163.f1", print_hash_value);
    transparent_crc(g_196.f0, "g_196.f0", print_hash_value);
    transparent_crc(g_196.f1, "g_196.f1", print_hash_value);
    transparent_crc(g_196.f2, "g_196.f2", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_215[i].f0, "g_215[i].f0", print_hash_value);
        transparent_crc(g_215[i].f1, "g_215[i].f1", print_hash_value);

    }
    transparent_crc(g_216.f0, "g_216.f0", print_hash_value);
    transparent_crc(g_216.f1, "g_216.f1", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_241[i], "g_241[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_252[i][j].f0, "g_252[i][j].f0", print_hash_value);
            transparent_crc(g_252[i][j].f1, "g_252[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_253.f0, "g_253.f0", print_hash_value);
    transparent_crc(g_253.f1, "g_253.f1", print_hash_value);
    transparent_crc(g_285, "g_285", print_hash_value);
    transparent_crc(g_318.f0, "g_318.f0", print_hash_value);
    transparent_crc(g_318.f1, "g_318.f1", print_hash_value);
    transparent_crc(g_319.f0, "g_319.f0", print_hash_value);
    transparent_crc(g_319.f1, "g_319.f1", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_356[i][j][k].f0, "g_356[i][j][k].f0", print_hash_value);
                transparent_crc(g_356[i][j][k].f1, "g_356[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_357.f0, "g_357.f0", print_hash_value);
    transparent_crc(g_357.f1, "g_357.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_377[i][j].f0, "g_377[i][j].f0", print_hash_value);
            transparent_crc(g_377[i][j].f1, "g_377[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_406.f0, "g_406.f0", print_hash_value);
    transparent_crc(g_406.f1, "g_406.f1", print_hash_value);
    transparent_crc(g_424, "g_424", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_429[i][j][k].f0, "g_429[i][j][k].f0", print_hash_value);
                transparent_crc(g_429[i][j][k].f1, "g_429[i][j][k].f1", print_hash_value);
                transparent_crc(g_429[i][j][k].f2, "g_429[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_437.f0, "g_437.f0", print_hash_value);
    transparent_crc(g_437.f1, "g_437.f1", print_hash_value);
    transparent_crc(g_444.f0, "g_444.f0", print_hash_value);
    transparent_crc(g_444.f1, "g_444.f1", print_hash_value);
    transparent_crc(g_445.f0, "g_445.f0", print_hash_value);
    transparent_crc(g_445.f1, "g_445.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
