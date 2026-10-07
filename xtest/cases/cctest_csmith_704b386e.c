// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_704b386e.c --- cctest case csmith_704b386e (csmith seed 1883977838)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9deee2e2 */
/* @exp_ticks 0x2589 */
/* @sim_err 5104 */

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

// Options:   -s 1883977838 -o /tmp/csmith_gen_e1q6mjjj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const volatile uint64_t  f0;
   volatile uint64_t  f1;
   int8_t  f2;
   const uint8_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};

union U1 {
   struct S0  f0;
};


static volatile uint8_t g_2 = 247UL;
static int64_t g_12[3][4] = {{0L,(-4L),(-8L),(-8L)},{5L,5L,0L,(-8L)},{0xF4A8FE24307A329ELL,(-4L),0xF4A8FE24307A329ELL,0L}};
static union U1 g_18 = {{4UL,0x39D5B611FB8EB5EALL,-2L,249UL,8UL,0x324015FBL}};
static uint32_t g_83 = 4294967290UL;
static uint8_t g_84[3] = {0xEAL,0xEAL,0xEAL};
static volatile int8_t g_86[4] = {0x50L,0x50L,0x50L,0x50L};
static uint8_t g_87 = 0x15L;
static union U1 g_90[4] = {{{0x34167AD2503B3C44LL,18446744073709551611UL,0L,0xDEL,0x2B755D73L,0x7D9658AAL}},{{0x34167AD2503B3C44LL,18446744073709551611UL,0L,0xDEL,0x2B755D73L,0x7D9658AAL}},{{0x34167AD2503B3C44LL,18446744073709551611UL,0L,0xDEL,0x2B755D73L,0x7D9658AAL}},{{0x34167AD2503B3C44LL,18446744073709551611UL,0L,0xDEL,0x2B755D73L,0x7D9658AAL}}};
static uint32_t g_121 = 1UL;
static uint32_t g_182[1] = {0x05393467L};
static union U1 g_183[2][2][5] = {{{{{18446744073709551611UL,0UL,0x21L,0x2DL,8UL,0x4DB16BE7L}},{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}},{{0UL,8UL,5L,0x45L,1UL,18446744073709551615UL}},{{0UL,8UL,5L,0x45L,1UL,18446744073709551615UL}},{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}}},{{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}},{{0UL,0x39280DD1ACC9075FLL,0x96L,255UL,0xAEACE355L,0UL}},{{18446744073709551611UL,0UL,0x21L,0x2DL,8UL,0x4DB16BE7L}},{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}},{{0UL,8UL,5L,0x45L,1UL,18446744073709551615UL}}}},{{{{0x3108A32CF900747FLL,18446744073709551606UL,1L,1UL,0xF4AD5260L,0xC497654CL}},{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}},{{0x482E1C061D4BFA96LL,0UL,0xF7L,0xCBL,0x80DBD024L,5UL}},{{0xDD51201156ABEB0FLL,18446744073709551611UL,0xCFL,0x58L,0x45BBFDF0L,0x64EF15C9L}},{{0x3108A32CF900747FLL,18446744073709551606UL,1L,1UL,0xF4AD5260L,0xC497654CL}}},{{{18446744073709551611UL,0UL,0x21L,0x2DL,8UL,0x4DB16BE7L}},{{0x8CA683B8F37F1D82LL,0x687B70EE5EE185A6LL,1L,0xEDL,0xDAE182EBL,8UL}},{{0UL,0x39280DD1ACC9075FLL,0x96L,255UL,0xAEACE355L,0UL}},{{0UL,8UL,5L,0x45L,1UL,18446744073709551615UL}},{{0x8CA683B8F37F1D82LL,0x687B70EE5EE185A6LL,1L,0xEDL,0xDAE182EBL,8UL}}}}};
static int16_t g_194[5][5][4] = {{{1L,(-10L),5L,1L},{1L,(-1L),(-1L),(-1L)},{8L,8L,0x3B97L,0xC2F5L},{0x3B97L,0xC2F5L,(-2L),(-10L)},{(-10L),1L,8L,(-2L)}},{{0xE77BL,1L,(-9L),(-10L)},{1L,0xC2F5L,(-1L),0xC2F5L},{0xCE08L,8L,(-2L),(-1L)},{(-1L),(-1L),(-6L),1L},{(-1L),(-6L),1L,(-2L)}},{{(-1L),0x3B97L,(-6L),(-3L)},{(-1L),(-2L),(-2L),(-1L)},{0xCE08L,(-10L),(-1L),5L},{1L,(-3L),(-9L),1L},{0xE77BL,1L,8L,1L}},{{(-10L),(-3L),(-2L),5L},{0x3B97L,(-10L),0x3B97L,(-1L)},{8L,(-2L),(-1L),(-3L)},{1L,0x3B97L,5L,(-2L)},{0xC2F5L,(-6L),5L,1L}},{{1L,(-1L),(-1L),(-1L)},{8L,8L,0x3B97L,0xC2F5L},{0x3B97L,0xC2F5L,(-2L),(-10L)},{(-10L),1L,8L,(-2L)},{0xE77BL,1L,(-9L),(-10L)}}};
static uint16_t g_210 = 0x081FL;
static uint16_t g_234 = 0x459BL;
static union U1 g_237 = {{0UL,0UL,-7L,0x9EL,1UL,0x6C4A1A27L}};



static union U1  func_1(void);
static uint8_t  func_19(uint32_t  p_20, uint16_t  p_21, uint64_t  p_22, int8_t  p_23);
static uint64_t  func_26(int32_t  p_27);
static union U1  func_28(int8_t  p_29, int16_t  p_30, uint32_t  p_31, int32_t  p_32, uint32_t  p_33);




static union U1  func_1(void)
{ 
    int32_t l_11 = 0x278FA8F9L;
    int32_t l_13 = 0x0E5E5349L;
    g_2 = 0xB6318D58L;
    l_11 = ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((((safe_add_func_int8_t_s_s(((g_2 && (safe_rshift_func_int8_t_s_u(g_2, l_11))) <= 2UL), l_11)) == 0x3F23E93DL) , 0x486B6FEBL) , l_11), g_12[1][0])), l_13)) ^ l_11);
    for (l_13 = 0; (l_13 <= 9); l_13++)
    { 
        int8_t l_34 = 0L;
        for (l_11 = 0; (l_11 != (-20)); l_11 = safe_sub_func_int8_t_s_s(l_11, 5))
        { 
            return g_18;
        }
        g_234 = (func_19(l_11, g_18.f0.f4, ((safe_div_func_uint16_t_u_u((g_18.f0.f5 <= func_26((func_28((g_2 == l_34), g_12[1][0], g_18.f0.f2, g_18.f0.f5, l_11) , g_2))), g_18.f0.f2)) , 4UL), g_183[1][1][2].f0.f3) , 0L);
        for (g_87 = 0; (g_87 < 33); ++g_87)
        { 
            return g_237;
        }
    }
    return g_90[0];
}



static uint8_t  func_19(uint32_t  p_20, uint16_t  p_21, uint64_t  p_22, int8_t  p_23)
{ 
    int64_t l_193 = (-9L);
    int32_t l_208 = 5L;
    int32_t l_225 = 0xEDFD8EE7L;
    int32_t l_226 = 0L;
    for (g_18.f0.f2 = 21; (g_18.f0.f2 == (-4)); g_18.f0.f2--)
    { 
        g_194[0][3][3] ^= ((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((p_21 && p_20) || ((safe_rshift_func_int16_t_s_s((l_193 | l_193), 2)) == p_23)) == l_193), p_23)), g_183[1][1][2].f0.f5)) , (-1L));
        for (p_20 = 5; (p_20 < 58); p_20++)
        { 
            uint32_t l_207[5] = {0UL,0UL,0UL,0UL,0UL};
            int i;
            if (p_23)
                break;
            for (g_83 = 0; (g_83 <= 3); g_83 += 1)
            { 
                int16_t l_209 = 1L;
                l_208 |= ((safe_rshift_func_uint8_t_u_s(g_183[1][1][2].f0.f4, 4)) == ((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int8_t_s(((safe_add_func_uint64_t_u_u((p_23 && 0x0449L), (!(safe_lshift_func_uint8_t_u_u((l_207[0] | g_18.f0.f0), g_90[0].f0.f3))))) <= g_90[0].f0.f4))), 6)) <= p_22));
                l_209 ^= g_183[1][1][2].f0.f1;
            }
            g_210++;
        }
        return g_86[0];
    }
    for (l_208 = (-28); (l_208 <= (-29)); l_208 = safe_sub_func_int16_t_s_s(l_208, 1))
    { 
        int64_t l_232 = 1L;
        int32_t l_233 = 0x8C93FC3FL;
        l_226 = (g_121 , (safe_mod_func_int16_t_s_s((p_22 || ((safe_lshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(0xA9C682F6L, (l_225 = (safe_sub_func_int64_t_s_s(l_208, l_208))))), g_86[2])) != 255UL)), 0xEEAFL)));
        l_233 = (((safe_mul_func_int16_t_s_s(((~0xD17DL) < (-6L)), p_21)) == (safe_div_func_uint8_t_u_u((((((l_232 = g_84[2]) , l_232) == 18446744073709551612UL) && 0x6714CD73731C8D9CLL) < 65535UL), 0x44L))) < p_20);
    }
    return l_226;
}



static uint64_t  func_26(int32_t  p_27)
{ 
    uint32_t l_184[2][3];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_184[i][j] = 18446744073709551607UL;
    }
    return l_184[0][0];
}



static union U1  func_28(int8_t  p_29, int16_t  p_30, uint32_t  p_31, int32_t  p_32, uint32_t  p_33)
{ 
    int64_t l_42 = 0L;
    int32_t l_53[5][3] = {{0L,0L,0L},{(-4L),(-4L),(-4L)},{0L,0L,0L},{(-4L),(-4L),(-4L)},{0L,0L,0L}};
    uint8_t l_150 = 0x80L;
    int32_t l_170[2];
    int32_t l_181 = 1L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_170[i] = (-4L);
    if (((~((safe_add_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((l_42 = g_18.f0.f4), 5)), (safe_sub_func_uint32_t_u_u((g_12[1][0] <= ((((((safe_rshift_func_int8_t_s_s(p_31, 5)) , (((safe_add_func_int32_t_s_s(((safe_div_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((0xAEL & 0x40L), g_18.f0.f1)) != 0xCC8C9F13L), l_53[1][1])) | 0xDB22C08F497C3167LL), p_32)) , g_18.f0.f0) > l_53[1][1])) == l_53[1][1]) < l_53[4][1]) > p_30) ^ g_18.f0.f4)), l_53[1][1])))), g_12[2][0])) <= g_12[1][1])) ^ l_53[0][0]))
    { 
        uint32_t l_63 = 1UL;
        int32_t l_149[4][2][2] = {{{0x1DFD2E61L,0x1DFD2E61L},{0x1DFD2E61L,(-10L)}},{{(-1L),0x54C8FCCFL},{(-10L),0x54C8FCCFL}},{{(-1L),(-10L)},{0x1DFD2E61L,0x1DFD2E61L}},{{0x1DFD2E61L,(-10L)},{(-1L),0x54C8FCCFL}}};
        int i, j, k;
        if ((safe_unary_minus_func_int32_t_s((((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u(((((g_18.f0.f1 || ((safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_18.f0.f1, (((0x46L && (g_12[1][0] || g_18.f0.f2)) <= l_53[4][1]) && 0xD0A06037L))), 0xE4CAL)) , p_30)) <= l_63) ^ (-5L)) & 0x64C66072L), l_63)), 2)) < g_18.f0.f4) >= g_18.f0.f2))))
        { 
            uint16_t l_82 = 0x8D66L;
            int32_t l_85[5][1];
            int32_t l_119 = 1L;
            int32_t l_120 = 0x83BE9465L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_85[i][j] = 0x4B6C92F0L;
            }
lbl_104:
            if ((safe_mul_func_int8_t_s_s(p_30, ((safe_rshift_func_int16_t_s_u((0xE4L ^ (((safe_sub_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(((((((g_84[2] ^= (safe_rshift_func_uint8_t_u_u((((((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(((l_53[1][1] = (((((g_18.f0.f5 , (l_82 = (safe_mul_func_int16_t_s_s((g_18.f0.f5 == p_30), g_18.f0.f0)))) <= g_18.f0.f3) >= 0UL) == 1L) ^ p_33)) & 65535UL), p_32)), 4294967295UL)) <= (-1L)) >= 0x0820F6120E7A9F47LL) < g_18.f0.f2) | p_31), g_83))) & p_32) < l_85[4][0]) , l_53[1][1]) ^ 0L) < p_30), l_42)), 1L)), p_29)) || g_18.f0.f0) , g_2)), 13)) <= 0xAECBAC114349BA41LL))))
            { 
                ++g_87;
            }
            else
            { 
                return g_90[0];
            }
            if (p_31)
            { 
                uint8_t l_102[1];
                int32_t l_103 = 1L;
                int i;
                for (i = 0; i < 1; i++)
                    l_102[i] = 0x89L;
                l_103 = (l_102[0] = (((safe_mul_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u(((1UL == 0xB5FE41CDL) || (((+(p_32 &= ((g_84[2] = (safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(0x59L, (safe_add_func_int32_t_s_s(((((p_33 >= 18446744073709551615UL) | 8UL) > p_30) & 1UL), 0x17FF2A75L)))) == p_33), p_33))) < p_31))) , g_12[1][0]) , l_53[1][1])), p_33)) >= l_85[3][0]) , 65533UL) && 0UL), 0x5444L)) <= 7L) & p_30));
                if (g_18.f0.f3)
                    goto lbl_104;
            }
            else
            { 
                p_32 = 0L;
            }
            p_32 ^= (safe_add_func_uint8_t_u_u(1UL, ((l_120 ^= (safe_rshift_func_int16_t_s_u((g_87 >= (!(safe_lshift_func_uint16_t_u_u(p_33, 8)))), (safe_lshift_func_uint16_t_u_s((l_119 ^= (((safe_mod_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((!p_29), l_53[0][2])) , l_53[2][0]), 5L)) , 0xC4AEL) != l_85[3][0])), 0))))) | p_30)));
        }
        else
        { 
            g_121--;
            l_149[1][1][0] = (((((p_30 > ((safe_div_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(((safe_unary_minus_func_uint8_t_u((0x1FA51574812A85F4LL != (((safe_mod_func_uint16_t_u_u((((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s(((safe_add_func_int16_t_s_s(1L, (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(65535UL, p_29)) , 0xC8L) > l_53[3][1]), g_90[0].f0.f1)), 4)) , 0x16L), g_87)))) , l_63), 0xE8761BCA9B0E0A5FLL)), g_18.f0.f5)), p_30)), p_32)) == g_18.f0.f2) | g_90[0].f0.f3), p_31)) , g_18.f0.f0) , p_30)))) <= 0UL), 12)) >= l_63) || g_18.f0.f4), p_31)) ^ 0x5A8A01F1L)) , g_84[2]) , g_18.f0.f3) && 0x2EDBCE3F75E0FD25LL) < p_29);
        }
        l_150 = (p_32 |= g_12[1][0]);
    }
    else
    { 
        uint32_t l_164 = 0UL;
        int32_t l_165 = 0x14B3E7E0L;
        l_53[1][0] = (((p_30 = (+(safe_rshift_func_int16_t_s_u(((p_32 >= (g_86[1] < p_33)) == (((safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s(((safe_div_func_int64_t_s_s((l_164 = p_29), l_165)) != 0UL), p_29)) , 0x0F3BL), g_90[0].f0.f4)), g_12[2][2])), p_32)) & g_18.f0.f4) <= p_32)), 13)))) > p_33) ^ 1L);
    }
    g_182[0] = (safe_div_func_uint8_t_u_u((l_181 |= ((0x1CDEL ^ ((l_53[0][0] ^ ((safe_mul_func_int8_t_s_s((l_170[1] = l_53[3][1]), (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(((l_53[4][0] , g_90[0].f0) , 0x642DL), l_42)) ^ 0L) > p_33), l_53[3][2])), l_150)), p_30)), 1)))) | p_31)) && 6UL)) & g_90[0].f0.f5)), p_30));
    return g_183[1][1][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_18.f0.f0, "g_18.f0.f0", print_hash_value);
    transparent_crc(g_18.f0.f1, "g_18.f0.f1", print_hash_value);
    transparent_crc(g_18.f0.f2, "g_18.f0.f2", print_hash_value);
    transparent_crc(g_18.f0.f3, "g_18.f0.f3", print_hash_value);
    transparent_crc(g_18.f0.f4, "g_18.f0.f4", print_hash_value);
    transparent_crc(g_18.f0.f5, "g_18.f0.f5", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    transparent_crc(g_87, "g_87", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_90[i].f0.f0, "g_90[i].f0.f0", print_hash_value);
        transparent_crc(g_90[i].f0.f1, "g_90[i].f0.f1", print_hash_value);
        transparent_crc(g_90[i].f0.f2, "g_90[i].f0.f2", print_hash_value);
        transparent_crc(g_90[i].f0.f3, "g_90[i].f0.f3", print_hash_value);
        transparent_crc(g_90[i].f0.f4, "g_90[i].f0.f4", print_hash_value);
        transparent_crc(g_90[i].f0.f5, "g_90[i].f0.f5", print_hash_value);

    }
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_182[i], "g_182[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_183[i][j][k].f0.f0, "g_183[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_183[i][j][k].f0.f1, "g_183[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_183[i][j][k].f0.f2, "g_183[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_183[i][j][k].f0.f3, "g_183[i][j][k].f0.f3", print_hash_value);
                transparent_crc(g_183[i][j][k].f0.f4, "g_183[i][j][k].f0.f4", print_hash_value);
                transparent_crc(g_183[i][j][k].f0.f5, "g_183[i][j][k].f0.f5", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_194[i][j][k], "g_194[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_237.f0.f0, "g_237.f0.f0", print_hash_value);
    transparent_crc(g_237.f0.f1, "g_237.f0.f1", print_hash_value);
    transparent_crc(g_237.f0.f2, "g_237.f0.f2", print_hash_value);
    transparent_crc(g_237.f0.f3, "g_237.f0.f3", print_hash_value);
    transparent_crc(g_237.f0.f4, "g_237.f0.f4", print_hash_value);
    transparent_crc(g_237.f0.f5, "g_237.f0.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
