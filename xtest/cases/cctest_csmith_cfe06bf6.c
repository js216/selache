// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cfe06bf6.c --- cctest case csmith_cfe06bf6 (csmith seed 3487591414)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcb0c54f */
/* @exp_ticks 0xcb9 */
/* @sim_err 10.08 */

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

// Options:   -s 3487591414 -o /tmp/csmith_gen_w0b_cekx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int32_t  f1;
   uint16_t  f2;
   int8_t  f3;
};

struct S1 {
   uint32_t  f0;
   uint8_t  f1;
   const uint32_t  f2;
   int32_t  f3;
   int8_t  f4;
};

union U2 {
   struct S0  f0;
   int32_t  f1;
   int32_t  f2;
   int16_t  f3;
};


static uint8_t g_4 = 0x9CL;
static struct S0 g_12 = {5UL,0x4F98CAFAL,0x2FD2L,0x1AL};
static int16_t g_41 = 0xC860L;
static uint32_t g_66 = 0xBE831782L;
static uint16_t g_89[2] = {0x0A97L,0x0A97L};
static uint8_t g_92 = 0x5BL;
static uint8_t g_94 = 0x31L;
static struct S0 g_102[2] = {{0x5A0DCE6BL,0x5C885B34L,65535UL,0x24L},{0x5A0DCE6BL,0x5C885B34L,65535UL,0x24L}};
static struct S1 g_127 = {0xAE0DA6F0L,254UL,0UL,-4L,0L};
static int64_t g_130[5][1] = {{(-1L)},{(-1L)},{(-1L)},{(-1L)},{(-1L)}};
static uint64_t g_132 = 0x0330D54037B03C32LL;
static int8_t g_135 = 0x55L;
static int32_t g_136[3][3] = {{0x31343A82L,0x43CA9903L,0x31343A82L},{0x31343A82L,0x43CA9903L,0x31343A82L},{0x31343A82L,0x43CA9903L,0x31343A82L}};



static int32_t  func_1(void);
static const int64_t  func_8(struct S0  p_9, int64_t  p_10, uint8_t  p_11);
static struct S0  func_14(uint64_t  p_15, int8_t  p_16);
static uint32_t  func_18(int32_t  p_19, uint16_t  p_20, uint16_t  p_21);




static int32_t  func_1(void)
{ 
    int32_t l_13[1][2];
    int32_t l_93 = (-1L);
    uint32_t l_97[1];
    int8_t l_100 = 9L;
    struct S0 l_103 = {0xCEB9145EL,0x307D3DBFL,65526UL,1L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_13[i][j] = (-6L);
    }
    for (i = 0; i < 1; i++)
        l_97[i] = 0x1E86021BL;
    g_94 &= (l_93 &= (safe_mul_func_uint32_t_u_u(g_4, ((0xFCL != (l_13[0][0] = (safe_mul_func_uint8_t_u_u(((~func_8(g_12, l_13[0][0], g_12.f1)) > 0x2277L), g_41)))) >= 255UL))));
    if (g_66)
    { 
        struct S0 l_101[3] = {{0x27EA9C8CL,-2L,65535UL,0x42L},{0x27EA9C8CL,-2L,65535UL,0x42L},{0x27EA9C8CL,-2L,65535UL,0x42L}};
        int i;
        l_13[0][0] = (safe_sub_func_int32_t_s_s(g_4, ((-1L) ^ g_12.f1)));
        for (g_92 = 0; (g_92 <= 1); g_92 += 1)
        { 
            for (g_12.f2 = 0; (g_12.f2 <= 1); g_12.f2 += 1)
            { 
                ++l_97[0];
                l_100 ^= 9L;
            }
        }
        l_101[0] = g_12;
    }
    else
    { 
        int32_t l_112 = 0x9DC62CBAL;
        int32_t l_113 = 0x14A04BA9L;
        int32_t l_131[1];
        int64_t l_137 = 2L;
        uint32_t l_138 = 4294967295UL;
        int i;
        for (i = 0; i < 1; i++)
            l_131[i] = 1L;
        l_103 = g_102[0];
        for (l_103.f0 = 0; (l_103.f0 <= 1); l_103.f0 += 1)
        { 
            int32_t l_118 = 0x997128C3L;
            const int32_t l_119[5] = {0x2CE05B3DL,0x2CE05B3DL,0x2CE05B3DL,0x2CE05B3DL,0x2CE05B3DL};
            int32_t l_121[1];
            int i;
            for (i = 0; i < 1; i++)
                l_121[i] = (-6L);
            if ((((((g_41 = (((safe_add_func_int64_t_s_s((0xFAE0D986L || ((g_92--) >= g_89[l_103.f0])), (((g_89[l_103.f0] < ((0x115DA6A529824781LL != 0x524E1215561C656CLL) <= 0x8EE5L)) < l_112) >= g_4))) <= 0x93270430L) | 0UL)) , 0x9A50L) >= g_102[0].f2) < l_103.f2) , 1L))
            { 
                l_113 = l_93;
            }
            else
            { 
                uint32_t l_120[1][3][5];
                int32_t l_122[4][2] = {{(-5L),0x2449837FL},{(-5L),(-5L)},{0x2449837FL,(-5L)},{(-5L),0x2449837FL}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_120[i][j][k] = 0x1031E146L;
                    }
                }
                l_122[2][0] ^= (l_121[0] = (safe_div_func_int32_t_s_s((((safe_mul_func_int16_t_s_s(((((g_41 = (g_94 | g_102[0].f0)) < (((l_118 = l_113) != l_119[3]) && l_112)) == g_89[0]) >= 0x7B79L), (-1L))) | 0x7987148AL) ^ 0xE492F91EA856C88DLL), l_120[0][1][2])));
                if (g_102[0].f0)
                    break;
            }
            g_12.f1 = (((g_89[l_103.f0] <= (safe_add_func_int32_t_s_s((((l_103.f1 && (safe_lshift_func_int16_t_s_u(g_102[0].f1, 12))) & ((g_102[0].f3 ^= (l_113 >= l_113)) > 0x36L)) > 0x7E95L), l_119[3]))) & 0x446CBE4C425155AELL) >= g_89[0]);
            l_118 &= (g_127 , g_12.f3);
            for (g_92 = 0; (g_92 <= 0); g_92 += 1)
            { 
                int32_t l_128 = 0xE8884C50L;
                int32_t l_129 = 0x833F8FB6L;
                int i, j;
                g_132++;
            }
        }
        ++l_138;
    }
    l_13[0][0] &= 0x76E65761L;
    return l_103.f0;
}



static const int64_t  func_8(struct S0  p_9, int64_t  p_10, uint8_t  p_11)
{ 
    uint64_t l_17[1][3][4] = {{{0x93876A47CDEDFC3ELL,0x93876A47CDEDFC3ELL,18446744073709551608UL,0x93876A47CDEDFC3ELL},{0x93876A47CDEDFC3ELL,0x92E6C0B333EE6768LL,0x92E6C0B333EE6768LL,0x93876A47CDEDFC3ELL},{0x92E6C0B333EE6768LL,0x93876A47CDEDFC3ELL,0x92E6C0B333EE6768LL,0x92E6C0B333EE6768LL}}};
    int i, j, k;
    p_9 = func_14(l_17[0][2][2], p_9.f3);
    return p_9.f1;
}



static struct S0  func_14(uint64_t  p_15, int8_t  p_16)
{ 
    int16_t l_22 = 0x4B4BL;
    int16_t l_90 = 0L;
    struct S0 l_91 = {0x1FEAE78DL,1L,0x1A95L,-1L};
    g_92 = ((((l_90 = (g_89[0] = (func_18(g_12.f2, l_22, l_22) | l_22))) != (-2L)) , l_91) , 0L);
    g_12.f1 = p_15;
    return l_91;
}



static uint32_t  func_18(int32_t  p_19, uint16_t  p_20, uint16_t  p_21)
{ 
    uint32_t l_25 = 7UL;
    int32_t l_33 = 0L;
    int32_t l_34[2][2][1] = {{{0x781CDFFAL},{0x7C7A5019L}},{{0x781CDFFAL},{0x7C7A5019L}}};
    union U2 l_46[2][4] = {{{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}}},{{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}},{{0UL,-1L,2UL,0x6FL}}}};
    int i, j, k;
    if ((safe_mod_func_uint32_t_u_u((18446744073709551607UL < g_4), l_25)))
    { 
        int8_t l_32 = 0x8CL;
        int32_t l_35 = 0x6E12CDFDL;
        uint64_t l_36 = 0x9752EE8B7203FCA5LL;
        g_12 = g_12;
        l_36 = (safe_lshift_func_int16_t_s_s((g_12.f1 <= (l_34[0][0][0] = (safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((l_32 = p_20) != (((l_33 = g_12.f2) == g_12.f0) , l_25)), g_12.f3)), 0x101EL)))), l_35));
        g_12.f1 |= l_25;
    }
    else
    { 
        uint32_t l_43[2][3][5] = {{{0xD571E957L,0xD571E957L,5UL,9UL,0x23A2CC37L},{1UL,0xAFDF115CL,0xAFDF115CL,1UL,1UL},{0UL,9UL,18446744073709551607UL,18446744073709551607UL,9UL}},{{1UL,0xAFDF115CL,0x84814C7CL,0xAB10E3A1L,0xAB10E3A1L},{0UL,0xD571E957L,0UL,18446744073709551607UL,5UL},{0UL,1UL,0xAB10E3A1L,1UL,0UL}}};
        int32_t l_55 = 1L;
        int32_t l_67[5][2];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_67[i][j] = 0x0CC90FA2L;
        }
        for (g_12.f1 = 0; (g_12.f1 >= 0); g_12.f1 -= 1)
        { 
            int16_t l_37 = 0x9DDAL;
            int32_t l_38 = 0x610F121AL;
            int32_t l_39 = (-8L);
            int32_t l_40 = (-6L);
            int32_t l_42 = (-3L);
            if (p_20)
                break;
            l_43[0][2][2]--;
            return p_21;
        }
        if ((l_46[1][2] , (safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(((l_43[0][1][1] <= (safe_mul_func_int8_t_s_s((g_12.f3 = (((g_12 , (safe_rshift_func_uint16_t_u_u(((p_20 = (l_46[1][2].f0.f0 >= 0xBFL)) ^ p_19), g_12.f3))) > 18446744073709551612UL) || g_12.f2)), g_12.f1))) || g_12.f1), 13)), l_46[1][2].f0.f1))))
        { 
            l_55 &= p_19;
            for (g_12.f0 = 0; (g_12.f0 > 23); g_12.f0 = safe_add_func_uint8_t_u_u(g_12.f0, 1))
            { 
                uint16_t l_60 = 0x0F81L;
                l_34[0][0][0] |= (safe_rshift_func_uint16_t_u_u((0xB159BBC08F52837BLL | 0xAE7BE98B872472F8LL), (l_60 ^= (g_4 <= g_12.f3))));
                if (p_20)
                    continue;
                l_67[3][0] = (safe_div_func_int32_t_s_s(p_21, (((safe_lshift_func_uint8_t_u_u(((((g_66 = (l_43[0][2][2] == ((safe_unary_minus_func_uint64_t_u(((g_12.f1 != (l_34[0][0][0] |= (l_55 = g_41))) & g_12.f3))) , g_12.f3))) , 0x8F98891CL) || 0xAB19957BL) < g_12.f3), 1)) | 0x9D4AD0BCL) || 0x16CFB31DL)));
            }
            return p_19;
        }
        else
        { 
            uint32_t l_81 = 1UL;
            int32_t l_83[4][1][2] = {{{0L,0L}},{{0L,0L}},{{0L,0L}},{{0L,0L}}};
            int i, j, k;
            for (p_21 = 0; (p_21 <= 1); p_21 += 1)
            { 
                int32_t l_82 = 0xD785ABE1L;
                g_12.f1 &= 0xA5642BEDL;
                l_83[1][0][0] = (!((safe_mul_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(4294967293UL, (safe_mod_func_uint32_t_u_u((safe_add_func_int16_t_s_s((((((l_81 = (safe_sub_func_uint8_t_u_u(0x3DL, p_21))) || (((((l_81 ^ g_41) == p_19) < l_82) != 0UL) <= p_21)) & l_82) >= l_43[1][2][3]) ^ g_66), 0L)), (-9L))))) <= 0L), p_20)) || g_41));
                l_83[1][0][0] = l_46[1][2].f0.f3;
            }
        }
        return l_46[1][2].f0.f0;
    }
    for (g_12.f0 = 13; (g_12.f0 <= 35); g_12.f0++)
    { 
        uint16_t l_86[5];
        int i;
        for (i = 0; i < 5; i++)
            l_86[i] = 8UL;
        ++l_86[3];
    }
    return g_12.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_12.f0, "g_12.f0", print_hash_value);
    transparent_crc(g_12.f1, "g_12.f1", print_hash_value);
    transparent_crc(g_12.f2, "g_12.f2", print_hash_value);
    transparent_crc(g_12.f3, "g_12.f3", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_89[i], "g_89[i]", print_hash_value);

    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_102[i].f0, "g_102[i].f0", print_hash_value);
        transparent_crc(g_102[i].f1, "g_102[i].f1", print_hash_value);
        transparent_crc(g_102[i].f2, "g_102[i].f2", print_hash_value);
        transparent_crc(g_102[i].f3, "g_102[i].f3", print_hash_value);

    }
    transparent_crc(g_127.f0, "g_127.f0", print_hash_value);
    transparent_crc(g_127.f1, "g_127.f1", print_hash_value);
    transparent_crc(g_127.f2, "g_127.f2", print_hash_value);
    transparent_crc(g_127.f3, "g_127.f3", print_hash_value);
    transparent_crc(g_127.f4, "g_127.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_130[i][j], "g_130[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_136[i][j], "g_136[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
