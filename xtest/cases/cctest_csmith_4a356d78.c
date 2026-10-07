// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4a356d78.c --- cctest case csmith_4a356d78 (csmith seed 1245015416)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x390ff407 */
/* @exp_ticks 0x1072 */
/* @sim_err 3172 */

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

// Options:   -s 1245015416 -o /tmp/csmith_gen_o2ica9f4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint16_t  f0;
   const uint8_t  f1;
   int32_t  f2;
   uint32_t  f3;
   int16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint32_t  f0;
   uint8_t  f1;
   const int16_t  f2;
   uint16_t  f3;
   uint32_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
   int16_t  f1;
   struct S0  f2;
};

union U3 {
   uint64_t  f0;
};


static int8_t g_19 = 0xF9L;
static union U2 g_29 = {0x81L};
static int16_t g_44 = 0xCCF5L;
static int64_t g_45 = 0xE8824086237DDC4ELL;
static uint16_t g_92 = 65535UL;
static union U2 g_94 = {7L};
static uint8_t g_109 = 0xABL;
static int32_t g_130 = 0xD133FD70L;
static int8_t g_133 = 5L;
static union U3 g_159 = {1UL};
static int32_t g_167 = 0xD2B34E31L;
static struct S0 g_170 = {2UL,0x91L,0x51F1CBD1L,4294967295UL,0x6233L};



static uint8_t  func_1(void);
static uint64_t  func_6(uint16_t  p_7);
static const uint8_t  func_8(uint32_t  p_9, int32_t  p_10, const uint64_t  p_11, union U2  p_12, int32_t  p_13);
static uint8_t  func_14(uint32_t  p_15, const int8_t  p_16, int16_t  p_17, struct S1  p_18);




static uint8_t  func_1(void)
{ 
    struct S1 l_20 = {7UL,1UL,4L,0xE856L,0xFC9B996AL,0x3086L};
    uint64_t l_95[5][5];
    int32_t l_134[2][3][5] = {{{8L,0x099EBF92L,0L,0L,0x099EBF92L},{1L,0x2B768FFDL,0L,0xB54986CBL,0x2B768FFDL},{1L,0x099EBF92L,3L,0xB54986CBL,0x099EBF92L}},{{8L,0x099EBF92L,0L,0L,0x099EBF92L},{1L,0x2B768FFDL,0L,0xB54986CBL,0x2B768FFDL},{1L,0x099EBF92L,3L,0xB54986CBL,0x099EBF92L}}};
    union U2 l_151[3][1] = {{{0xDAL}},{{0xDAL}},{{0xDAL}}};
    uint32_t l_181 = 0xF7BBE786L;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            l_95[i][j] = 1UL;
    }
lbl_185:
    l_134[1][1][2] = ((0x11L != (safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(func_6((func_8((0x4DL <= func_14(g_19, (g_19 && g_19), g_19, l_20)), l_20.f3, g_19, g_94, l_95[4][4]) | g_94.f0)), g_133)), l_95[4][4]))) | l_20.f4);
    if ((safe_lshift_func_uint8_t_u_s((g_44 || (safe_div_func_uint32_t_u_u(l_20.f2, (safe_rshift_func_int8_t_s_s((((l_134[1][1][2] = (safe_div_func_int64_t_s_s((l_20.f1 <= (~((!(safe_lshift_func_uint16_t_u_u(((((((safe_div_func_uint8_t_u_u((l_151[2][0] , g_94.f0), g_19)) < 0x72L) & 0L) ^ l_20.f4) <= g_109) && l_20.f0), 7))) > g_94.f0))), g_133))) || 4UL) ^ l_20.f0), l_20.f1))))), g_45)))
    { 
        uint8_t l_175 = 1UL;
        for (g_94.f2.f4 = 0; (g_94.f2.f4 <= 1); g_94.f2.f4 += 1)
        { 
            int8_t l_166 = 1L;
            g_167 |= (l_151[2][0].f2.f2 = (safe_sub_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u(g_92, (safe_unary_minus_func_int8_t_s(((safe_mul_func_int8_t_s_s(((g_29.f1 = (g_159 , (g_109 || (safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((0UL ^ 0L) >= g_109), g_19)), g_44)), l_166))))) <= g_133), l_95[4][4])) , 0xB6L))))) | g_159.f0), g_45)));
            if (g_159.f0)
                break;
            for (l_20.f3 = 0; (l_20.f3 <= 1); l_20.f3 += 1)
            { 
                int16_t l_176 = (-1L);
                g_167 = (g_170.f2 = (l_166 != (g_19 = (safe_div_func_int8_t_s_s((g_170 , (safe_lshift_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(l_175, (l_166 , l_176))) == g_29.f0), l_166))), g_109)))));
            }
        }
    }
    else
    { 
        uint16_t l_182 = 7UL;
        struct S1 l_196[2][1] = {{{4294967295UL,254UL,6L,7UL,0xDC0AA95CL,1UL}},{{4294967295UL,254UL,6L,7UL,0xDC0AA95CL,1UL}}};
        int i, j;
        for (l_20.f3 = 0; (l_20.f3 >= 37); ++l_20.f3)
        { 
            int32_t l_202 = 0x87FAE0A6L;
            for (g_44 = 0; (g_44 < 1); g_44 = safe_add_func_uint64_t_u_u(g_44, 4))
            { 
                l_182 = l_181;
                if (g_94.f0)
                    break;
            }
            for (g_29.f2.f3 = 0; (g_29.f2.f3 != 25); g_29.f2.f3 = safe_add_func_int16_t_s_s(g_29.f2.f3, 1))
            { 
                l_134[1][1][2] = g_130;
                if (g_133)
                    goto lbl_185;
                g_170.f2 |= ((((g_29.f0 | (safe_rshift_func_uint8_t_u_u(((0xC57C8980L && (g_159.f0 , (((safe_lshift_func_uint8_t_u_s(g_44, 3)) & l_20.f1) < g_170.f1))) != g_170.f3), 5))) >= 65534UL) > g_170.f0) || 0x331872FAL);
            }
            g_167 = (safe_sub_func_uint64_t_u_u(((+l_182) > (+((safe_div_func_uint8_t_u_u(((g_94.f0 || (g_94.f2.f4 = (((l_196[0][0] , (safe_unary_minus_func_uint8_t_u(((safe_lshift_func_int16_t_s_u((safe_add_func_int16_t_s_s(g_167, g_130)), l_202)) , 250UL)))) <= 0x2AF4CE8BB6BBBDF8LL) , 0x7CEFL))) & (-1L)), g_29.f0)) | g_19))), 2UL));
        }
    }
    return g_130;
}



static uint64_t  func_6(uint16_t  p_7)
{ 
    uint16_t l_107 = 65535UL;
    int32_t l_108[1][5][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_108[i][j][k] = (-1L);
        }
    }
    for (g_29.f2.f2 = 0; (g_29.f2.f2 > 5); ++g_29.f2.f2)
    { 
        const struct S1 l_104 = {4294967295UL,7UL,0x439BL,0x9AB2L,1UL,0x4768L};
        if ((((safe_mul_func_int16_t_s_s(((((!(l_107 |= (safe_lshift_func_uint8_t_u_u((p_7 <= (l_104 , g_19)), (safe_mul_func_uint8_t_u_u(g_19, g_94.f0)))))) || l_107) == 4294967292UL) | l_108[0][3][0]), g_109)) <= p_7) >= p_7))
        { 
            for (g_94.f2.f4 = 0; (g_94.f2.f4 == 1); ++g_94.f2.f4)
            { 
                uint32_t l_112 = 0x4358B784L;
                int64_t l_126 = 1L;
                int32_t l_129 = 0xDBF0B25DL;
                l_112--;
                g_130 = (l_129 = ((((safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(p_7, 12)), ((safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u(((p_7 != ((safe_mod_func_uint16_t_u_u((g_92 ^= (+(l_126 | ((safe_rshift_func_int8_t_s_s((g_45 <= 0xC229L), p_7)) > 1UL)))), p_7)) , p_7)) , 0x1954321B6B7D2F2FLL), g_109)), p_7)) != g_109))) ^ p_7) | p_7) == g_94.f0));
            }
            if (l_108[0][3][0])
                break;
        }
        else
        { 
            if (g_94.f0)
                break;
            for (g_94.f2.f3 = 15; (g_94.f2.f3 != 34); g_94.f2.f3 = safe_add_func_uint32_t_u_u(g_94.f2.f3, 1))
            { 
                l_108[0][2][0] = p_7;
            }
        }
        for (g_94.f2.f3 = 0; (g_94.f2.f3 <= 0); g_94.f2.f3 += 1)
        { 
            for (p_7 = 0; (p_7 <= 0); p_7 += 1)
            { 
                int i, j, k;
                return l_107;
            }
        }
        if (l_104.f0)
            continue;
    }
    return g_19;
}



static const uint8_t  func_8(uint32_t  p_9, int32_t  p_10, const uint64_t  p_11, union U2  p_12, int32_t  p_13)
{ 
    uint32_t l_96[2];
    int i;
    for (i = 0; i < 2; i++)
        l_96[i] = 0UL;
    for (p_12.f0 = 0; (p_12.f0 <= 1); p_12.f0 += 1)
    { 
        int i;
        if (l_96[p_12.f0])
            break;
    }
    return l_96[1];
}



static uint8_t  func_14(uint32_t  p_15, const int8_t  p_16, int16_t  p_17, struct S1  p_18)
{ 
    uint32_t l_30 = 0xF57B17B4L;
    int32_t l_31[5] = {0x5C7E4DDBL,0x5C7E4DDBL,0x5C7E4DDBL,0x5C7E4DDBL,0x5C7E4DDBL};
    int32_t l_32 = 0x9C821F99L;
    int32_t l_74 = (-9L);
    int i;
    if ((l_32 &= (safe_mul_func_uint8_t_u_u(250UL, ((((g_19 == (l_30 = ((safe_div_func_int8_t_s_s(g_19, (safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((g_29 , 0x4A9C79EBEF9F3B06LL) != (-6L)) || p_18.f5), 4UL)), p_18.f4)))) && 249UL))) < l_31[0]) >= 0xB5L) > 8UL)))))
    { 
        return p_18.f1;
    }
    else
    { 
        uint32_t l_35[2];
        int i;
        for (i = 0; i < 2; i++)
            l_35[i] = 18446744073709551615UL;
        for (g_29.f1 = 0; (g_29.f1 >= 13); g_29.f1 = safe_add_func_int16_t_s_s(g_29.f1, 2))
        { 
            l_35[0]--;
        }
    }
    for (g_29.f2.f4 = 6; (g_29.f2.f4 >= (-30)); --g_29.f2.f4)
    { 
        union U2 l_40 = {-9L};
        if ((l_40 , 0L))
        { 
            l_32 = g_19;
        }
        else
        { 
            uint16_t l_52 = 65527UL;
            int32_t l_81 = 0xEDF5A291L;
            uint32_t l_82 = 0xBCA7AF0CL;
            g_45 = (((safe_mul_func_uint16_t_u_u((g_44 = (safe_unary_minus_func_uint64_t_u(0UL))), 0x911AL)) >= (((l_40.f2.f2 = (g_19 & p_18.f5)) , p_16) | p_18.f0)) ^ (-7L));
            for (p_15 = 0; (p_15 >= 6); p_15 = safe_add_func_int16_t_s_s(p_15, 7))
            { 
                uint32_t l_72[2];
                int32_t l_73 = 0x7384C7B9L;
                int i;
                for (i = 0; i < 2; i++)
                    l_72[i] = 0x0E6E27DFL;
                l_74 &= (((((safe_sub_func_int32_t_s_s(l_52, (g_45 , (safe_rshift_func_uint8_t_u_s((~(safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s((l_73 = (safe_sub_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((18446744073709551615UL ^ ((safe_sub_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s(p_17, l_72[0])), p_18.f2)) == p_18.f3) , 0xBAL), g_19)) == l_40.f0)), l_40.f0)) == 0x2ACF1929L), 0xB59FB14BE5697A12LL))), p_17)), l_52))), 3))))) != 0UL) & l_32) < g_29.f1) & p_18.f3);
            }
            if ((l_74 = (((safe_rshift_func_int16_t_s_s(g_29.f0, ((-9L) >= ((0xAF75L | (safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((l_31[2] != l_81), p_18.f1)) && 65528UL), g_29.f1))) , g_19)))) <= p_18.f4) || l_40.f0)))
            { 
                l_82 = l_30;
            }
            else
            { 
                uint32_t l_83 = 0xD3BD28F7L;
                l_83++;
                l_74 = (safe_sub_func_uint64_t_u_u(p_16, (((g_19 && (p_18.f3 > (0x4BF0L >= 0x0632L))) & 0x0D6CD47B9DA0115BLL) <= l_83)));
                l_74 = (safe_add_func_int16_t_s_s((safe_mod_func_int16_t_s_s((g_44 |= (((4294967289UL | (g_92 &= p_17)) < ((safe_unary_minus_func_int32_t_s(l_40.f0)) & p_18.f3)) ^ l_32)), l_30)), l_83));
            }
        }
    }
    return l_32;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_170.f0, "g_170.f0", print_hash_value);
    transparent_crc(g_170.f1, "g_170.f1", print_hash_value);
    transparent_crc(g_170.f2, "g_170.f2", print_hash_value);
    transparent_crc(g_170.f3, "g_170.f3", print_hash_value);
    transparent_crc(g_170.f4, "g_170.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
