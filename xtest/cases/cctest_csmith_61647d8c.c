// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_61647d8c.c --- cctest case csmith_61647d8c (csmith seed 1633975692)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5e6a4b57 */
/* @exp_ticks 0x144b */
/* @sim_err 8.43 */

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

// Options:   -s 1633975692 -o /tmp/csmith_gen_rlnltauy/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint32_t g_8 = 4294967288UL;
static uint32_t g_15[7] = {4294967288UL,0x3938DD44L,4294967288UL,4294967288UL,0x3938DD44L,4294967288UL,4294967288UL};
static int8_t g_47 = 0x31L;
static int8_t g_60 = 0xEFL;
static int8_t *g_59 = &g_60;
static const uint32_t *g_62 = &g_15[2];
static const uint32_t ** volatile g_61[4] = {&g_62,&g_62,&g_62,&g_62};
static const uint32_t ** volatile * volatile g_63 = &g_61[3];
static int16_t g_76 = 0xC2C1L;
static int32_t * volatile g_77 = (void*)0;
static int32_t g_89 = 0x73153ED8L;
static int32_t * volatile g_88 = &g_89;
static uint8_t g_91 = 8UL;
static uint32_t g_96 = 0x465F4E4DL;
static uint64_t g_106[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint16_t g_120 = 0x4FFAL;
static int32_t *g_164 = &g_89;
static int32_t g_179 = 0x1D501A0CL;
static uint16_t g_188 = 65535UL;
static uint16_t g_192[5][3] = {{0x2695L,0x2695L,0x2695L},{65535UL,65535UL,65535UL},{0x2695L,0x2695L,0x2695L},{65535UL,65535UL,65535UL},{0x2695L,0x2695L,0x2695L}};
static volatile int32_t g_210 = 5L;
static volatile uint16_t g_213 = 0x8AF0L;
static const uint32_t ** volatile * volatile g_216 = &g_61[3];
static int32_t ** volatile g_217[3][3][1] = {{{&g_164},{(void*)0},{&g_164}},{{(void*)0},{&g_164},{(void*)0}},{{&g_164},{(void*)0},{&g_164}}};
static const uint32_t ** volatile *g_225 = &g_61[3];
static const uint32_t ** volatile ** volatile g_224 = &g_225;
static int32_t g_253 = 7L;
static uint32_t *g_259 = &g_96;
static uint32_t **g_258[3][2][1] = {{{&g_259},{&g_259}},{{&g_259},{&g_259}},{{&g_259},{&g_259}}};
static uint32_t ***g_257 = &g_258[2][0][0];
static int32_t ** volatile g_304 = &g_164;
static uint32_t g_313 = 0xA63593A2L;
static int32_t g_383 = 0x311C4F68L;
static uint8_t * const *g_398 = (void*)0;
static int8_t g_399 = 7L;
static int32_t ** volatile g_439[6] = {&g_164,&g_164,&g_164,&g_164,&g_164,&g_164};
static uint8_t *g_448 = &g_91;
static uint8_t *g_449 = &g_91;
static uint8_t * const **g_461 = &g_398;
static uint8_t * const *** volatile g_460 = &g_461;
static int64_t g_493 = (-10L);
static volatile int16_t * volatile *g_556 = (void*)0;
static volatile uint32_t g_568 = 0xECBFB78CL;
static volatile uint32_t * volatile g_567 = &g_568;
static volatile uint32_t * const  volatile *g_566 = &g_567;
static volatile uint32_t * const  volatile * volatile * volatile g_565 = &g_566;
static volatile uint32_t * const  volatile * volatile * volatile *g_564 = &g_565;
static volatile uint32_t * const  volatile * volatile * volatile * const * volatile g_563 = &g_564;
static uint8_t *g_576 = &g_91;
static int16_t g_659 = 0x4573L;
static uint64_t g_661[3][2] = {{0x33493A44B2BDDAD5LL,6UL},{0x33493A44B2BDDAD5LL,0x33493A44B2BDDAD5LL},{6UL,0x33493A44B2BDDAD5LL}};
static int32_t ** volatile g_685[6] = {&g_164,&g_164,&g_164,&g_164,&g_164,&g_164};
static int64_t *g_710 = &g_493;
static int64_t **g_709 = &g_710;
static int64_t *** volatile g_708 = &g_709;
static volatile uint32_t g_762[2] = {18446744073709551612UL,18446744073709551612UL};
static uint32_t *****g_768 = (void*)0;
static uint8_t ** const **g_830 = (void*)0;
static uint8_t ** const ***g_829 = &g_830;
static uint8_t *g_837 = &g_91;
static int32_t ** const  volatile g_918 = &g_164;
static const int32_t * volatile *g_923 = (void*)0;
static int32_t ** volatile g_951 = &g_164;
static int32_t ** volatile g_986[1] = {&g_164};
static int32_t ** volatile g_987[2] = {&g_164,&g_164};
static int32_t ** volatile g_1066 = &g_164;
static int32_t ** volatile g_1069 = &g_164;
static int32_t ** volatile g_1073 = &g_164;
static volatile int32_t g_1135 = 0L;
static volatile uint32_t *g_1163 = &g_762[1];
static volatile uint32_t * volatile * const  volatile g_1162 = &g_1163;
static int32_t g_1212 = (-2L);
static volatile int8_t g_1213 = 0xD0L;
static volatile int16_t g_1224 = 0L;
static int32_t ** volatile g_1246 = &g_164;
static const int32_t *g_1258 = (void*)0;
static const int32_t ** volatile g_1257[6] = {&g_1258,&g_1258,&g_1258,&g_1258,&g_1258,&g_1258};
static const int32_t ** volatile g_1259 = &g_1258;
static const int32_t g_1291 = 0L;
static int32_t ** const  volatile g_1331 = &g_164;
static const int32_t **g_1335 = &g_1258;
static const int32_t *** const  volatile g_1334[7] = {&g_1335,&g_1335,&g_1335,&g_1335,&g_1335,&g_1335,&g_1335};
static const int32_t *** volatile g_1336 = (void*)0;
static int32_t g_1347 = 0xBFD85515L;
static uint32_t g_1361 = 18446744073709551615UL;
static uint8_t **g_1418 = &g_449;
static uint8_t ***g_1417[2][1][4] = {{{&g_1418,&g_1418,&g_1418,&g_1418}},{{&g_1418,&g_1418,&g_1418,&g_1418}}};
static int64_t * const *g_1428[4] = {&g_710,&g_710,&g_710,&g_710};
static int64_t * const **g_1427[6] = {&g_1428[3],&g_1428[2],&g_1428[2],&g_1428[3],&g_1428[2],&g_1428[2]};
static int64_t * const *** const  volatile g_1426 = &g_1427[5];
static uint32_t g_1519 = 0xF5ECD430L;
static int32_t * volatile g_1586 = &g_179;
static uint8_t g_1606 = 0x4BL;
static volatile uint8_t g_1728 = 5UL;
static int32_t g_1876 = (-1L);
static const int32_t *** const  volatile ** volatile g_1890 = (void*)0;
static int32_t * volatile g_1899 = &g_383;
static volatile uint32_t g_1910 = 1UL;
static volatile uint16_t g_1931 = 1UL;
static volatile uint32_t *g_1961 = &g_568;
static volatile int64_t g_1988 = 1L;
static volatile int64_t *g_1987 = &g_1988;
static volatile int64_t * volatile *g_1986[5] = {&g_1987,&g_1987,&g_1987,&g_1987,&g_1987};
static int32_t * volatile g_2079 = &g_89;
static int32_t *g_2173 = &g_1347;
static int32_t **g_2172 = &g_2173;
static int32_t * const  volatile g_2188 = &g_179;
static int32_t g_2217[1] = {9L};



static int64_t  func_1(void);
static uint8_t  func_2(uint64_t  p_3, uint32_t  p_4, int16_t  p_5);
static uint8_t  func_9(int32_t  p_10, uint8_t  p_11, const uint32_t  p_12, uint32_t * p_13, const int16_t  p_14);
static uint32_t  func_16(uint32_t * p_17);
static uint32_t  func_24(const uint16_t  p_25, int8_t  p_26);
static int8_t  func_30(const int8_t  p_31);
static uint16_t  func_37(uint16_t  p_38, int8_t  p_39, int16_t  p_40, uint32_t * const  p_41);
static int32_t  func_53(int8_t * p_54, int32_t  p_55, int8_t * p_56, const uint32_t  p_57, int64_t  p_58);




static int64_t  func_1(void)
{ 
    int16_t l_6 = 0x9AC7L;
    uint32_t *l_7 = &g_8;
    uint8_t l_2033 = 0xE0L;
    int32_t *l_2216 = &g_2217[0];
    (*l_2216) |= (func_2(l_6, ((*l_7) &= 4294967295UL), (func_9(l_6, g_15[3], func_16(l_7), l_7, g_15[4]) ^ l_2033)) | l_6);
    return (*l_2216);
}



static uint8_t  func_2(uint64_t  p_3, uint32_t  p_4, int16_t  p_5)
{ 
    int32_t l_2042 = 7L;
    uint16_t *l_2045[1][1];
    int32_t l_2051 = (-1L);
    int32_t l_2052 = 0L;
    uint16_t l_2053[3];
    int32_t l_2123[2][2][3];
    uint32_t l_2128 = 0xC1CEEE4DL;
    int32_t l_2139 = 3L;
    uint32_t l_2143 = 0xE4840B59L;
    uint8_t ****l_2184[4][3][1] = {{{&g_1417[0][0][2]},{&g_1417[1][0][1]},{&g_1417[0][0][2]}},{{&g_1417[1][0][2]},{&g_1417[1][0][2]},{&g_1417[0][0][2]}},{{&g_1417[1][0][1]},{&g_1417[0][0][2]},{&g_1417[1][0][2]}},{{&g_1417[1][0][2]},{&g_1417[0][0][2]},{&g_1417[1][0][1]}}};
    uint32_t l_2198 = 0xA1DBAC60L;
    uint8_t l_2213[4];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2045[i][j] = &g_188;
    }
    for (i = 0; i < 3; i++)
        l_2053[i] = 0UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
                l_2123[i][j][k] = (-1L);
        }
    }
    for (i = 0; i < 4; i++)
        l_2213[i] = 246UL;
    if (((g_120 = ((safe_mod_func_uint8_t_u_u(p_4, (safe_add_func_uint64_t_u_u(((((*g_59) ^ (((safe_sub_func_uint32_t_u_u((((safe_add_func_int8_t_s_s(l_2042, ((*****g_563) , (*g_59)))) && (l_2042 < (safe_div_func_int8_t_s_s((0x3C78L < p_5), l_2042)))) != g_1876), p_4)) & (-3L)) , l_2042)) ^ 0x98C8L) == p_4), (-10L))))) & 65535UL)) & 65527UL))
    { 
        int32_t *l_2046 = (void*)0;
        int32_t *l_2047 = &g_179;
        int32_t *l_2048 = &g_1876;
        int32_t *l_2049 = &g_1212;
        int32_t *l_2050[6][7] = {{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212},{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212},{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212},{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212},{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212},{&g_1212,&g_179,&g_253,&g_383,&g_253,&g_179,&g_1212}};
        uint8_t **l_2077 = &g_576;
        int8_t *l_2078 = &g_47;
        int i, j;
        l_2053[1]++;
        (*l_2047) = (safe_lshift_func_uint16_t_u_u(((0x03L > ((*l_2078) = (safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(p_5, (safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u((((((safe_sub_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u(p_5)), ((*g_59) = ((l_2042 != ((safe_add_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(p_3, 5)) , (safe_sub_func_int8_t_s_s((((255UL & p_5) , (-1L)) | 65535UL), (*l_2047)))), l_2053[1])), (*g_837))) >= 0xBAL)) & 0UL)))) > g_106[1]) > 0L) , (void*)0) != l_2077), g_106[0])), p_5)))), 252UL)))) & (*g_710)), 3));
    }
    else
    { 
        int16_t *l_2085[3][2][5] = {{{&g_659,&g_659,&g_659,(void*)0,(void*)0},{&g_659,&g_659,&g_659,(void*)0,(void*)0}},{{&g_659,&g_659,&g_659,(void*)0,(void*)0},{&g_659,&g_659,&g_659,(void*)0,(void*)0}},{{&g_659,&g_659,&g_659,(void*)0,(void*)0},{&g_659,&g_659,&g_659,(void*)0,(void*)0}}};
        int16_t **l_2084 = &l_2085[1][0][3];
        int16_t ***l_2083 = &l_2084;
        int64_t ***l_2091 = (void*)0;
        int64_t *** const * const l_2090[1][2] = {{&l_2091,&l_2091}};
        uint8_t ***l_2092 = &g_1418;
        int32_t l_2095 = 0xD51A8065L;
        int32_t l_2096 = 1L;
        int32_t l_2118 = 0x133735D7L;
        int32_t l_2120 = 5L;
        int32_t l_2121 = 1L;
        int32_t l_2124 = 1L;
        int32_t l_2125 = 0xB4B117B2L;
        int32_t *l_2131 = &l_2051;
        int32_t l_2138 = 7L;
        int32_t l_2141[5][4][3] = {{{0x08C89E2FL,0x28265ACBL,0x5C17C91AL},{1L,0x28265ACBL,1L},{0L,0x08C89E2FL,0x5C17C91AL},{0L,0L,0x08C89E2FL}},{{1L,0x08C89E2FL,0x08C89E2FL},{0x08C89E2FL,0x28265ACBL,0x5C17C91AL},{1L,0x28265ACBL,1L},{0L,0x08C89E2FL,0x5C17C91AL}},{{0L,0L,0x08C89E2FL},{1L,0x08C89E2FL,0x08C89E2FL},{0x08C89E2FL,0x28265ACBL,0x5C17C91AL},{1L,0x28265ACBL,1L}},{{0L,0x08C89E2FL,0x5C17C91AL},{0L,0L,0x08C89E2FL},{1L,0x08C89E2FL,0x08C89E2FL},{0x08C89E2FL,0x28265ACBL,0x28265ACBL}},{{0x5C17C91AL,0L,0x5C17C91AL},{0x08C89E2FL,1L,0x28265ACBL},{0x08C89E2FL,0x08C89E2FL,1L},{0x5C17C91AL,1L,1L}}};
        int32_t *l_2171 = (void*)0;
        int32_t **l_2170[2][1];
        uint32_t l_2183 = 0xB3366647L;
        int32_t *l_2207 = &l_2141[4][2][0];
        int32_t *l_2208 = &l_2123[1][1][2];
        int32_t *l_2209 = &l_2121;
        int32_t *l_2210 = &g_1876;
        int32_t *l_2211[6][4][6] = {{{(void*)0,&g_89,&g_89,(void*)0,&l_2051,&g_1212},{(void*)0,&g_253,&l_2141[4][2][0],&g_1212,&g_179,&l_2141[4][1][1]},{&g_179,&l_2051,&l_2121,&l_2051,&g_179,&g_1212},{&l_2141[4][1][1],&g_253,&l_2123[0][0][0],(void*)0,&l_2051,&l_2141[4][2][0]}},{{&l_2141[4][2][0],&g_89,&g_253,&g_253,&g_89,&l_2141[4][2][0]},{(void*)0,&g_1212,&l_2123[0][0][0],&g_179,&l_2141[4][2][0],&g_1212},{&g_89,&l_2141[4][1][1],&l_2121,&l_2141[4][2][0],&l_2121,&l_2141[4][1][1]},{&g_89,&g_1212,&l_2141[4][2][0],&g_179,&l_2123[0][0][0],&g_1212}},{{(void*)0,&l_2141[4][2][0],&g_89,&g_253,&g_253,&g_89},{&l_2141[4][2][0],&l_2141[4][2][0],&l_2051,(void*)0,&l_2123[0][0][0],&g_253},{&l_2141[4][1][1],&g_1212,&g_179,&l_2051,&l_2121,&l_2051},{&g_179,&l_2141[4][1][1],&g_179,&g_1212,&l_2141[4][2][0],&g_253}},{{(void*)0,&g_1212,&l_2051,(void*)0,&g_89,&g_89},{(void*)0,&g_89,&g_89,(void*)0,&l_2051,&g_1212},{(void*)0,&g_253,&l_2141[4][2][0],&g_1212,&g_179,&l_2141[4][1][1]},{&g_179,&l_2051,&l_2121,&l_2051,&g_179,&g_1212}},{{&l_2141[4][1][1],&g_253,&l_2123[0][0][0],(void*)0,&l_2051,&l_2141[4][2][0]},{&l_2141[4][2][0],&g_89,&g_253,&g_253,&g_89,&l_2141[4][2][0]},{(void*)0,&g_1212,&l_2123[0][0][0],&g_179,&l_2141[4][2][0],&g_1212},{&g_89,&l_2141[4][1][1],&l_2121,&l_2141[4][2][0],&l_2121,&l_2141[4][1][1]}},{{&g_89,&g_1212,&l_2141[4][2][0],&g_179,&l_2123[0][0][0],&g_1212},{(void*)0,&l_2141[4][2][0],&g_89,&g_253,&g_253,&g_89},{&l_2141[4][2][0],&l_2141[4][2][0],&l_2051,(void*)0,&l_2123[0][0][0],&g_253},{&l_2141[4][1][1],&g_1212,&g_179,&l_2051,&l_2121,&l_2051}}};
        int16_t l_2212 = 1L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_2170[i][j] = &l_2171;
        }
        for (g_179 = 0; (g_179 <= 4); g_179 += 1)
        { 
            int16_t ***l_2098 = (void*)0;
            int16_t ****l_2097 = &l_2098;
            int32_t *l_2099 = &g_89;
            int32_t *l_2100 = &g_253;
            int32_t l_2122 = (-7L);
            int32_t l_2126 = 0x0E3DA13AL;
            int32_t l_2127 = (-2L);
            int32_t l_2137 = 0xCFF04A81L;
            int32_t l_2140 = 1L;
            int32_t l_2142[6] = {0xEF7DC603L,0xEF7DC603L,0x2E4C401DL,0xEF7DC603L,0xEF7DC603L,0x2E4C401DL};
            int i;
            (*g_2079) = p_5;
            (*l_2100) = ((*l_2099) |= (safe_rshift_func_uint8_t_u_s(((*g_576) = ((-8L) && (~(l_2083 == ((*l_2097) = ((safe_sub_func_int16_t_s_s((safe_mul_func_int32_t_s_s(((void*)0 == l_2090[0][1]), ((void*)0 != l_2092))), ((safe_rshift_func_uint8_t_u_u((l_2095 || l_2096), l_2052)) != g_192[4][1]))) , (void*)0)))))), 3)));
            for (g_60 = 0; (g_60 >= 0); g_60 -= 1)
            { 
                int16_t * const *l_2112 = (void*)0;
                int32_t l_2117 = 6L;
                int32_t l_2119[3][1][5] = {{{0L,0L,0x39AE94A2L,0L,0L}},{{0xDAEC21A8L,0L,0xDAEC21A8L,0xDAEC21A8L,0L}},{{0L,0xDAEC21A8L,0xDAEC21A8L,0L,0xDAEC21A8L}}};
                int32_t *l_2132 = &l_2123[0][0][0];
                int32_t *l_2133 = &l_2119[0][0][1];
                int32_t *l_2134 = (void*)0;
                int32_t *l_2135 = &l_2119[0][0][1];
                int32_t *l_2136[2][7][6] = {{{&l_2126,&l_2123[1][1][2],(void*)0,&g_1212,(void*)0,&l_2095},{&l_2119[0][0][1],&g_1212,&l_2126,&l_2123[1][1][2],&g_253,&g_179},{(void*)0,&l_2127,(void*)0,&l_2127,(void*)0,&l_2127},{&l_2124,&l_2123[1][1][2],&l_2124,(void*)0,&l_2126,(void*)0},{&l_2126,&l_2127,&l_2123[1][1][2],&l_2125,&g_89,(void*)0},{&l_2127,&l_2119[0][0][1],&l_2124,&l_2125,(void*)0,(void*)0},{&l_2126,(void*)0,&l_2127,(void*)0,&l_2095,&l_2123[1][1][2]}},{{&l_2124,&g_253,(void*)0,&l_2127,&l_2124,&l_2124},{(void*)0,&l_2095,&l_2095,(void*)0,&l_2119[0][0][1],&g_1876},{&l_2123[1][1][2],(void*)0,&g_89,(void*)0,&l_2119[0][0][3],&l_2126},{(void*)0,(void*)0,(void*)0,&l_2124,&l_2119[0][0][3],&l_2124},{&g_179,(void*)0,&l_2127,&g_383,&l_2119[0][0][1],(void*)0},{(void*)0,&l_2095,&g_1212,&l_2124,&l_2124,&g_383},{&l_2095,&g_253,(void*)0,&g_253,&l_2095,&l_2124}}};
                uint64_t l_2146 = 0xA63891287A3A265ALL;
                uint32_t l_2160 = 1UL;
                int i, j, k;
                for (g_76 = 0; (g_76 >= 0); g_76 -= 1)
                { 
                    int64_t ****l_2111 = &l_2091;
                    int32_t *l_2113 = &g_89;
                    int32_t *l_2114 = &g_253;
                    int32_t *l_2115 = (void*)0;
                    int32_t *l_2116[6][3] = {{&g_179,&g_179,&g_179},{(void*)0,(void*)0,(void*)0},{&g_179,&g_179,&g_179},{(void*)0,(void*)0,(void*)0},{&g_179,&g_179,&g_179},{(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    (*l_2099) = (((((safe_add_func_uint64_t_u_u(g_661[g_76][(g_60 + 1)], (g_661[(g_76 + 2)][g_76] ^ (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((*g_59), ((l_2095 <= (0x75B7L || (((((*l_2111) = &g_709) != (void*)0) <= 0L) == 247UL))) | g_1135))), 3)), p_3))))) && (-5L)) ^ g_661[g_76][(g_60 + 1)]) >= 4294967291UL) >= p_4);
                    if (p_3)
                        continue;
                    (*g_2079) |= (p_4 && ((**g_1418) = ((void*)0 == l_2112)));
                    l_2128--;
                    l_2131 = &l_2120;
                }
                l_2143--;
                for (l_2042 = 0; (l_2042 <= 0); l_2042 += 1)
                { 
                    uint8_t l_2149 = 0xB2L;
                    int32_t l_2152 = 0xEFCD42D8L;
                    int32_t l_2153 = (-1L);
                    int32_t l_2154 = 0xC7CA9D29L;
                    int32_t l_2155 = 0x70EB7807L;
                    int32_t l_2156 = 0x146B607EL;
                    int32_t l_2157 = 0xDC1FCFD9L;
                    int32_t l_2158 = 1L;
                    int32_t l_2159 = 3L;
                    int i, j;
                    l_2146--;
                    ++l_2149;
                    l_2160--;
                    return g_661[(l_2042 + 2)][(l_2042 + 1)];
                }
                (*l_2131) = 0xC016B366L;
            }
            (*l_2100) = (0xED294553L != (g_1213 , (*l_2131)));
            return (*g_576);
        }
        for (g_1347 = (-10); (g_1347 == (-8)); g_1347++)
        { 
            const int32_t l_2165 = (-2L);
            int32_t ***l_2174 = &g_2172;
            uint64_t *l_2185[4] = {&g_661[1][0],&g_661[1][0],&g_661[1][0],&g_661[1][0]};
            int32_t l_2186[7];
            int32_t l_2187 = 0x264373FAL;
            int32_t *l_2201 = &l_2125;
            int32_t *l_2202 = (void*)0;
            int32_t *l_2203[5] = {&g_1212,&g_1212,&g_1212,&g_1212,&g_1212};
            uint8_t l_2204 = 0x69L;
            int i;
            for (i = 0; i < 7; i++)
                l_2186[i] = 0x65299AC7L;
            (*g_2188) = ((l_2187 = ((l_2165 & (((l_2186[1] ^= (safe_add_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s(((((*g_576) = ((((((l_2170[1][0] != ((*l_2174) = g_2172)) && (safe_rshift_func_uint8_t_u_s(0xCDL, 3))) & ((safe_div_func_uint16_t_u_u((l_2123[1][1][2] ^= (safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u((((l_2183 && ((*l_2131) = 0L)) && ((void*)0 != l_2184[0][0][0])) | l_2128), p_4)) <= l_2165), l_2165))), g_1361)) , (*g_59))) <= (*g_59)) != p_4) >= 0x0EA2L)) & p_3) <= g_1291), (*g_59))) , 18446744073709551608UL) , g_91), 1L))) ^ l_2053[1]) , 0x0927L)) || l_2123[1][1][0])) <= l_2042);
            (*l_2131) = (safe_mul_func_uint8_t_u_u((*g_837), p_3));
            for (g_1876 = 0; (g_1876 >= 0); g_1876 -= 1)
            { 
                int32_t *l_2199 = (void*)0;
                int32_t *l_2200 = &l_2139;
                int i, j;
                (*l_2200) ^= (~(((g_192[(g_1876 + 3)][(g_1876 + 2)] > (*l_2131)) , ((safe_mul_func_int16_t_s_s((g_659 = (safe_sub_func_int32_t_s_s(((l_2186[2] , ((l_2186[0] = (((g_659 , (safe_lshift_func_uint16_t_u_u(0UL, ((*l_2131) == ((*g_837) = 255UL))))) & p_5) , 18446744073709551615UL)) < p_4)) ^ 0L), l_2165))), l_2165)) & 0xCCL)) || l_2198));
            }
            --l_2204;
        }
        ++l_2213[2];
        return (*g_449);
    }
    return (**g_1418);
}



static uint8_t  func_9(int32_t  p_10, uint8_t  p_11, const uint32_t  p_12, uint32_t * p_13, const int16_t  p_14)
{ 
    int8_t l_1813 = 0xF6L;
    uint16_t *l_1814 = &g_192[4][1];
    int32_t **l_1817 = (void*)0;
    int32_t l_1844 = 0L;
    int32_t l_1848 = 0x496F37CEL;
    int32_t l_1849 = 0L;
    uint32_t l_1887 = 1UL;
    uint32_t l_1945 = 4294967294UL;
    uint32_t ***l_1953 = &g_258[2][0][0];
    uint64_t l_1975 = 1UL;
    uint8_t **l_1997 = &g_448;
    if ((l_1813 , ((((*l_1814)--) >= (0x53L && ((void*)0 != l_1817))) != (&l_1813 != &l_1813))))
    { 
        uint8_t l_1819 = 8UL;
        int32_t l_1822[5][6][1];
        uint8_t **l_1840 = &g_576;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1822[i][j][k] = 9L;
            }
        }
        for (g_89 = 0; (g_89 <= 1); g_89 += 1)
        { 
            uint64_t *l_1818[2][1];
            int32_t l_1843 = 6L;
            int32_t l_1866 = 0xCEBF1A58L;
            int8_t l_1875 = (-4L);
            const int32_t *** const  volatile *l_1892 = &g_1334[2];
            const int32_t *** const  volatile **l_1891 = &l_1892;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1818[i][j] = &g_106[2];
            }
            if (((g_96 >= (l_1822[2][3][0] = (g_106[2] &= (++l_1819)))) == (p_14 , (p_10 || 0xBEA0L))))
            { 
                int32_t *l_1823 = &g_1212;
                (*l_1823) = 0x93FE770BL;
                (*l_1823) = 0x951A646BL;
            }
            else
            { 
                int16_t *l_1827 = &g_76;
                int16_t ** const l_1826 = &l_1827;
                int32_t l_1830 = (-9L);
                uint32_t l_1838[7] = {0x14AA8CFEL,0x14AA8CFEL,0x14AA8CFEL,0x14AA8CFEL,0x14AA8CFEL,0x14AA8CFEL,0x14AA8CFEL};
                int32_t l_1845 = (-4L);
                int32_t l_1846 = 0xCA34C94EL;
                int32_t l_1847 = 0x93885CB7L;
                int i;
                for (g_1347 = 0; (g_1347 <= 1); g_1347 += 1)
                { 
                    uint32_t *l_1837 = (void*)0;
                    int32_t l_1839 = 0xE55036CCL;
                    int i, j;
                    l_1822[2][3][0] |= ((safe_mod_func_uint32_t_u_u(((l_1826 == g_556) && g_661[g_89][g_1347]), (safe_mul_func_int16_t_s_s((l_1830 && l_1830), ((*l_1827) = 0xA648L))))) < ((((safe_mod_func_int64_t_s_s((((g_1361 = (safe_lshift_func_int16_t_s_u(((((****g_1426) = (((safe_add_func_uint8_t_u_u(g_661[g_89][g_1347], p_10)) && 0x97C0C22986920D5DLL) & 0xE453L)) , p_10) == p_14), g_661[1][0]))) , g_661[g_89][g_1347]) < (*g_59)), l_1838[6])) , p_12) == l_1839) > p_12));
                    if (l_1838[1])
                        break;
                    (*g_1335) = (void*)0;
                    (*g_461) = l_1840;
                }
                for (g_96 = 0; (g_96 <= 1); g_96 += 1)
                { 
                    int32_t *l_1841 = (void*)0;
                    int32_t *l_1842[1][7];
                    uint64_t l_1850 = 18446744073709551612UL;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_1842[i][j] = &g_383;
                    }
                    l_1850--;
                    if (g_661[(g_96 + 1)][g_96])
                        continue;
                    l_1822[2][3][0] |= (p_14 <= p_10);
                    l_1866 ^= (((safe_add_func_uint32_t_u_u((**g_566), ((l_1819 , ((0UL < ((((safe_rshift_func_uint8_t_u_s((0xF9L | (**g_1418)), 6)) || (safe_mod_func_uint64_t_u_u(((g_192[(g_89 + 2)][(g_89 + 1)] = ((safe_mul_func_uint16_t_u_u((!(l_1838[3] <= (((safe_div_func_int32_t_s_s(((safe_div_func_uint16_t_u_u((((-1L) != 0xE0C6L) || p_10), 0xAB6EL)) == (*g_59)), l_1838[6])) , 4L) >= (-1L)))), 0x044CL)) >= l_1843)) && p_12), p_10))) & p_12) , 1L)) , 0x6BL)) == 0xBBL))) , (**g_1418)) , l_1838[6]);
                    (*g_1335) = &l_1846;
                }
                for (l_1830 = 1; (l_1830 >= 0); l_1830 -= 1)
                { 
                    int32_t *l_1877 = &l_1845;
                    int32_t *l_1878 = &g_179;
                    int16_t ** const l_1888 = (void*)0;
                    uint32_t *l_1889[5][5][5] = {{{&g_96,&g_15[1],&g_96,&g_15[5],&g_1519},{(void*)0,&g_15[3],&g_15[4],&g_1519,&g_15[3]},{&g_96,&g_1519,&g_15[1],&g_1519,&g_96},{(void*)0,&g_1519,&g_15[1],(void*)0,&g_15[3]},{&g_96,(void*)0,&g_15[3],&g_1519,&g_1519}},{{&g_1519,&g_15[3],&g_1519,&g_15[3],(void*)0},{&g_1519,&g_1519,&g_96,&g_96,&g_1519},{&g_96,&g_15[3],&g_15[6],&g_15[3],&g_1519},{&g_15[3],&g_15[5],&g_96,&g_1519,&g_15[5]},{&g_15[3],&g_1519,&g_1519,&g_1519,&g_15[4]}},{{(void*)0,&g_15[4],&g_15[3],&g_15[4],(void*)0},{&g_15[3],&g_96,&g_15[1],&g_15[4],(void*)0},{(void*)0,&g_1519,&g_15[1],(void*)0,&g_96},{&g_1519,(void*)0,&g_15[4],&g_96,(void*)0},{&g_15[3],(void*)0,&g_96,&g_96,(void*)0}},{{(void*)0,&g_1519,&g_15[4],&g_15[3],&g_15[4]},{&g_15[3],&g_15[3],&g_96,&g_96,&g_15[5]},{&g_15[2],&g_15[4],&g_1519,(void*)0,&g_15[4]},{&g_96,&g_15[3],(void*)0,&g_1519,&g_1519},{&g_1519,&g_15[4],&g_96,&g_15[3],&g_1519}},{{&g_1519,(void*)0,&g_15[5],&g_1519,&g_96},{&g_15[1],&g_1519,&g_1519,&g_15[1],&g_15[4]},{&g_96,&g_15[1],&g_96,(void*)0,&g_15[3]},{&g_15[2],&g_1519,&g_96,&g_15[4],&g_1519},{&g_15[3],&g_15[5],&g_1519,(void*)0,&g_1519}}};
                    int i, j, k;
                    (*l_1878) &= ((((*l_1814) = g_661[(g_89 + 1)][g_89]) & ((safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s(((*g_59) = (((*l_1877) = ((((g_1876 |= ((((safe_rshift_func_int16_t_s_u(0x848AL, 5)) | (l_1875 , l_1822[2][1][0])) > 0xE7F387BD064A5F1FLL) <= p_14)) | p_14) || l_1819) , g_661[(g_89 + 1)][g_89])) & l_1838[5])), p_10)) < p_14) , p_12), p_11)), l_1819)) || l_1866)) , 0xC87A5A57L);
                    if (l_1822[2][2][0])
                        break;
                    (*l_1878) = (safe_lshift_func_int8_t_s_s((((**g_1418) , (**g_709)) , ((*g_59) = (safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((*l_1877) = (safe_add_func_uint8_t_u_u((l_1887 & ((((l_1846 = ((void*)0 == l_1888)) <= (((l_1817 = (void*)0) != (void*)0) != p_10)) > p_14) & g_106[1])), l_1813))), p_12)), p_10)))), 2));
                }
            }
            (*l_1891) = &g_1334[2];
            (****l_1891) = &p_10;
            (*g_1899) = (p_11 >= (safe_div_func_int8_t_s_s(p_12, (+(safe_lshift_func_int8_t_s_s((l_1822[2][3][0] <= (+g_1361)), 5))))));
        }
    }
    else
    { 
        int32_t l_1908 = (-1L);
        int32_t l_1909[7][5][7] = {{{1L,0x88FBAA11L,0xD3F28663L,(-1L),1L,5L,1L},{0L,4L,4L,0L,0L,0L,(-4L)},{0xF9BDD58BL,0L,0xAF4D9281L,(-2L),0L,0x24C658DBL,(-1L)},{1L,0L,0xFEDD24BAL,1L,1L,0xFEDD24BAL,(-4L)},{0x13CA7326L,(-1L),0xF9BDD58BL,1L,(-2L),(-2L),1L}},{{0x7AAC2975L,0L,0x7AAC2975L,0L,0L,1L,4L},{0xD05A35E3L,0x13CA7326L,5L,0L,(-9L),0xD3F28663L,1L},{1L,4L,0x75FA70C2L,1L,0x1C5431FEL,1L,1L},{0x0E51EF8CL,0x45B7F945L,0x79986890L,(-2L),1L,(-2L),0x79986890L},{1L,1L,0x71321FB6L,0L,0x860C2D55L,0xFEDD24BAL,0x105F2827L}},{{(-9L),0x79986890L,(-1L),(-9L),0x27DA248BL,0x24C658DBL,0xD05A35E3L},{0x7AAC2975L,0x860C2D55L,0L,0x1C5431FEL,0x860C2D55L,0L,5L},{0L,(-1L),5L,1L,1L,5L,(-1L)},{0x105F2827L,5L,0L,0x860C2D55L,0x1C5431FEL,0L,0x860C2D55L},{0xF9BDD58BL,0xD05A35E3L,0x24C658DBL,0x27DA248BL,(-9L),(-1L),0x79986890L}},{{(-4L),0x105F2827L,0xFEDD24BAL,0x860C2D55L,0L,0x71321FB6L,1L},{0x45B7F945L,0x79986890L,(-2L),1L,(-2L),0x79986890L,0x45B7F945L},{0L,1L,1L,0x1C5431FEL,1L,0x75FA70C2L,4L},{0x88FBAA11L,1L,0xD3F28663L,(-9L),0L,5L,0x13CA7326L},{0L,4L,1L,0L,0L,0x7AAC2975L,0L}},{{0xF9BDD58BL,1L,(-2L),(-2L),1L,0xF9BDD58BL,(-1L)},{0x860C2D55L,(-4L),0xFEDD24BAL,1L,0x7AAC2975L,1L,4L},{0xAF4D9281L,5L,0x03313079L,(-2L),0x02A513E1L,(-1L),(-2L)},{(-3L),5L,0xF7FFD9E5L,1L,1L,0x1DC47F50L,0x1DC47F50L},{0x934533FEL,0xAF4D9281L,0x88FBAA11L,0xAF4D9281L,0x934533FEL,1L,0xF9BDD58BL}},{{0L,0x1DC47F50L,1L,0x7AAC2975L,(-9L),0xFEDD24BAL,0L},{0xBB6CB756L,0x0E51EF8CL,5L,0x02A513E1L,0xF9BDD58BL,0x4E97FADCL,6L},{0L,0x7AAC2975L,0x9293E93FL,1L,0x75FA70C2L,1L,0x75FA70C2L},{0x934533FEL,6L,6L,0x934533FEL,0x4E97FADCL,0xBB6CB756L,(-1L)},{(-3L),0x1C5431FEL,(-1L),(-9L),0x1C5431FEL,(-1L),0xFEDD24BAL}},{{0xAF4D9281L,0x79986890L,0x88FBAA11L,0xF9BDD58BL,0x24C658DBL,0x88FBAA11L,(-1L)},{0L,0xFEDD24BAL,(-3L),0x75FA70C2L,(-9L),(-9L),0x75FA70C2L},{0L,0x934533FEL,0L,0x4E97FADCL,0x79986890L,0xD3F28663L,6L},{4L,0L,1L,0x1C5431FEL,5L,0x9293E93FL,0L},{0xF9BDD58BL,6L,(-1L),0x24C658DBL,0x02A513E1L,0xD3F28663L,0xF9BDD58BL}}};
        uint32_t ***l_1954 = &g_258[0][1][0];
        uint64_t l_1984 = 0x1F7BF1A66A0D541BLL;
        int64_t **l_1985 = &g_710;
        int32_t l_1990 = (-1L);
        uint8_t l_2030 = 254UL;
        int i, j, k;
        for (g_399 = (-8); (g_399 == 8); g_399++)
        { 
            int8_t l_1902[2][3][5] = {{{0L,0x31L,0x63L,(-1L),0x31L},{(-8L),0x63L,0x63L,(-8L),(-1L)},{(-1L),(-8L),0x6CL,0x31L,0x31L}},{{0L,(-8L),0L,(-1L),(-8L)},{0x31L,0x63L,(-1L),0x31L,(-1L)},{0x31L,0x31L,0x6CL,(-8L),(-1L)}}};
            int32_t *l_1903 = &g_253;
            int32_t *l_1904 = &g_1876;
            int32_t *l_1905 = (void*)0;
            int32_t *l_1906 = &g_253;
            int32_t *l_1907[6] = {&l_1844,(void*)0,&l_1844,&l_1844,(void*)0,&l_1844};
            int16_t *l_1923 = (void*)0;
            int16_t *l_1924 = &g_76;
            uint32_t l_1928 = 0x79C5C027L;
            uint32_t ***l_1956 = &g_258[0][1][0];
            uint16_t l_1993 = 65535UL;
            const uint8_t **l_1996 = (void*)0;
            int32_t l_2032 = 0xF7B1085EL;
            int i, j, k;
            ++g_1910;
            (*l_1904) = ((p_11 | (((safe_rshift_func_int8_t_s_s((*g_59), 1)) , p_12) > ((safe_mod_func_int8_t_s_s(((((*g_1586) |= (((safe_mod_func_int64_t_s_s((~(p_10 = (l_1908 & (safe_mul_func_uint16_t_u_u((((*l_1924) |= (!p_14)) | ((*l_1903) = (!0L))), (safe_mod_func_int64_t_s_s((g_1291 >= 0xBD01L), (*l_1904)))))))), (*g_710))) ^ l_1928) , p_10)) != l_1909[6][3][0]) != (-3L)), (*g_837))) != 1L))) && p_14);
            (*l_1906) = (safe_rshift_func_uint16_t_u_s(g_1931, 3));
            if (((*l_1903) = ((safe_div_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s(((p_12 , (*g_59)) && (*g_59)), 13)) , ((safe_div_func_int8_t_s_s((-1L), (**g_1418))) < (safe_mul_func_int8_t_s_s((+(((safe_lshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((**g_566) , p_14), p_14)), 1)) >= (**g_709)) < 0x64L)), 0x1DL)))), p_12)) & (*g_59))))
            { 
                for (g_47 = 0; (g_47 <= 6); g_47 += 1)
                { 
                    (*g_1335) = &p_10;
                    (*g_1335) = &p_10;
                }
            }
            else
            { 
                uint32_t ****l_1955[6][2][1] = {{{&g_257},{(void*)0}},{{&g_257},{(void*)0}},{{&g_257},{(void*)0}},{{&g_257},{(void*)0}},{{&g_257},{(void*)0}},{{&g_257},{(void*)0}}};
                int32_t l_1962[1][1][7] = {{{(-5L),0xE5B708E9L,(-5L),(-5L),0xE5B708E9L,(-5L),(-5L)}}};
                int64_t ***l_1979[7][7] = {{&g_709,&g_709,&g_709,(void*)0,&g_709,(void*)0,&g_709},{&g_709,(void*)0,(void*)0,&g_709,&g_709,&g_709,&g_709},{&g_709,(void*)0,&g_709,&g_709,&g_709,(void*)0,&g_709},{&g_709,(void*)0,&g_709,&g_709,&g_709,&g_709,(void*)0},{(void*)0,(void*)0,&g_709,&g_709,&g_709,&g_709,&g_709},{(void*)0,&g_709,&g_709,&g_709,(void*)0,&g_709,&g_709},{&g_709,&g_709,&g_709,&g_709,&g_709,&g_709,&g_709}};
                int64_t ****l_1978 = &l_1979[0][2];
                int32_t l_2007 = 0x1D1F071CL;
                int i, j, k;
                if (l_1945)
                    break;
                if (p_11)
                    continue;
                if ((safe_mul_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(p_14, (((**g_709) = ((~((safe_sub_func_uint16_t_u_u((l_1953 != (l_1956 = l_1954)), 0x6DF4L)) ^ (p_10 = (safe_rshift_func_int8_t_s_u((p_14 && (safe_div_func_int8_t_s_s((((*l_1924) = p_12) && (l_1962[0][0][6] = (((*g_59) = ((l_1848 |= (((**l_1954) = (**l_1954)) != g_1961)) , 0xC8L)) >= 0x32L))), p_12))), 2))))) && g_89)) >= p_12))) != 8L) <= 0xE30AL), 8L)))
                { 
                    uint64_t *l_1989[7][7][4] = {{{&g_661[0][0],(void*)0,&g_661[1][1],(void*)0},{&g_106[2],&g_661[0][0],&g_106[1],(void*)0},{&l_1984,&g_661[0][0],&g_661[0][0],&g_106[2]},{&g_661[0][0],&g_661[0][0],&g_106[1],&g_106[2]},{&g_661[0][0],&g_106[2],&g_661[0][0],&g_106[1]},{&l_1984,&g_106[2],&g_106[1],&g_661[0][0]},{&g_106[2],&g_106[1],&g_661[1][1],&l_1975}},{{&g_661[0][0],&l_1984,(void*)0,&g_106[2]},{&g_106[2],(void*)0,&g_661[0][0],(void*)0},{(void*)0,&g_661[0][0],&g_106[2],(void*)0},{(void*)0,&g_106[2],&g_106[1],&g_661[0][0]},{&g_106[2],&g_106[2],(void*)0,&g_661[2][1]},{&g_106[2],&g_106[2],&l_1975,&l_1975},{&g_661[0][0],&g_661[0][0],&l_1984,(void*)0}},{{&g_661[0][0],(void*)0,(void*)0,&l_1984},{&g_106[1],&l_1984,&g_106[1],(void*)0},{&l_1984,&l_1984,&g_661[0][0],&l_1984},{&l_1984,(void*)0,&g_106[1],(void*)0},{&g_106[2],&g_661[0][0],&g_106[2],&l_1975},{&g_661[0][0],&g_106[2],&g_106[1],&g_661[2][1]},{&g_106[1],&g_106[2],&g_106[2],&g_661[0][0]}},{{&g_661[0][0],&g_106[2],&l_1975,(void*)0},{&g_661[0][0],&g_661[0][0],(void*)0,(void*)0},{(void*)0,(void*)0,&l_1984,&g_106[2]},{&g_661[0][0],&l_1984,&g_106[1],&l_1975},{&g_661[0][0],&g_106[1],&g_661[0][0],&g_661[0][0]},{&g_106[2],&g_106[2],&g_661[2][1],&g_106[1]},{&l_1984,&g_106[2],&g_106[2],&g_106[2]}},{{&g_661[0][0],&g_661[0][0],&g_106[2],&g_106[2]},{&l_1984,&g_661[0][0],&g_661[2][1],(void*)0},{&g_106[2],&g_661[0][0],&g_661[0][0],(void*)0},{&g_661[0][0],(void*)0,&g_106[1],&g_661[0][0]},{&g_661[0][0],&l_1984,&l_1984,(void*)0},{(void*)0,&g_106[2],(void*)0,&g_106[1]},{&g_661[0][0],&g_106[1],&l_1975,(void*)0}},{{&g_661[0][0],&g_106[2],&g_106[2],&l_1984},{&g_106[1],&g_106[2],&g_106[1],(void*)0},{&g_661[0][0],&g_106[2],&g_106[2],&g_661[0][0]},{&g_106[2],&l_1984,&g_106[1],(void*)0},{&l_1984,&g_661[0][0],&g_661[0][0],&g_106[1]},{&l_1984,&g_106[2],&g_106[1],&g_106[1]},{&g_106[1],&g_661[0][0],(void*)0,(void*)0}},{{&g_661[0][0],&l_1984,&l_1984,&g_661[0][0]},{&g_661[0][0],&g_106[2],&l_1975,(void*)0},{&g_106[2],&g_106[2],(void*)0,&l_1984},{&g_106[2],&g_106[2],&g_106[1],&g_106[1]},{&g_661[0][0],&g_106[1],&l_1975,(void*)0},{&g_661[0][0],&g_661[2][1],&g_106[2],&g_106[2]},{&g_661[0][0],&g_661[0][0],&l_1984,&g_106[1]}}};
                    int32_t l_1998[2][7][5] = {{{0xDEE0E052L,(-5L),0L,0L,(-5L)},{(-5L),5L,0xDEE0E052L,(-5L),0L},{0L,(-5L),0xCD245DD2L,(-5L),0L},{0xDEE0E052L,8L,5L,0L,8L},{0L,5L,5L,0L,0L},{(-5L),0L,0xCD245DD2L,8L,8L},{0xDEE0E052L,0L,0xDEE0E052L,0L,0L}},{{8L,5L,0L,8L,0L},{8L,8L,0xCD245DD2L,0L,(-5L)},{0xDEE0E052L,(-5L),0L,0L,(-5L)},{(-5L),5L,0xDEE0E052L,(-5L),0L},{0L,(-5L),0xCD245DD2L,(-5L),0L},{0xDEE0E052L,8L,5L,0L,8L},{0L,5L,5L,0L,0L}}};
                    int i, j, k;
                    l_1909[6][3][0] = (p_10 , (((l_1990 &= ((safe_add_func_uint32_t_u_u((((*g_576) ^= 9UL) && (safe_mod_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((((safe_sub_func_uint16_t_u_u(((l_1962[0][0][6] |= (safe_mul_func_int8_t_s_s(((l_1975 && 0L) & ((safe_div_func_uint16_t_u_u(((l_1978 == ((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((l_1908 = (p_14 == (l_1984 , p_11))), l_1984)) , 65534UL), 7)) , &g_708)) ^ 0xFCL), (-10L))) || l_1908)), (*g_59)))) | (*l_1904)), 1UL)) == p_12) , l_1985) == g_1986[2]), p_14)) == l_1909[5][4][0]), p_12))), 4294967293UL)) && (*l_1906))) , p_11) , 4L));
                    (*l_1904) = (l_1990 = (p_10 = 0x42221FD7L));
                    if ((*g_1899))
                        continue;
                    (*l_1904) &= ((((((safe_mul_func_uint8_t_u_u(((*g_576) = ((l_1993 != ((*g_1586) == l_1962[0][0][5])) || ((p_12 == ((safe_mod_func_uint64_t_u_u(((l_1996 != l_1997) , (p_12 <= p_14)), p_10)) , (*g_59))) , p_11))), l_1909[6][3][0])) > p_14) == l_1998[0][6][4]) ^ 0xB8L) , (void*)0) == (void*)0);
                }
                else
                { 
                    uint64_t *l_2025 = &l_1984;
                    int32_t l_2031 = (-5L);
                    (*l_1906) = ((safe_mul_func_uint8_t_u_u((l_1908 |= (safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((l_1962[0][0][6] != (safe_rshift_func_int16_t_s_u(p_10, 2))) < (l_2007 = (0x89CDA2898DEBCBE3LL || g_1876))), (safe_unary_minus_func_int16_t_s((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s(l_1887, (safe_rshift_func_int8_t_s_u((safe_add_func_int16_t_s_s(((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((((*l_2025)++) < (l_1990 != (safe_rshift_func_uint8_t_u_u((l_2030 <= 5UL), 3)))), 0x5007L)), l_2031)), 0x20D9L)) < g_1728), 0x7F57L)), (*g_837))))), p_14)), 7)))))), l_2032))), 0xFCL)) >= l_2031);
                }
                if (l_1962[0][0][5])
                    continue;
            }
            (*g_1335) = &p_10;
        }
        return p_10;
    }
    return l_1887;
}



static uint32_t  func_16(uint32_t * p_17)
{ 
    int32_t l_34 = (-10L);
    int32_t **l_417 = (void*)0;
    uint32_t l_1463 = 0x8743CF90L;
    int32_t *l_1464 = &g_1212;
    const uint32_t l_1467 = 0x26179019L;
    int8_t l_1470 = 1L;
    int32_t l_1486[6][2] = {{0x91B9EA77L,0L},{0x91B9EA77L,0L},{0x91B9EA77L,0L},{0x91B9EA77L,0L},{0x91B9EA77L,0L},{0x91B9EA77L,0L}};
    int64_t ** const l_1495 = (void*)0;
    uint16_t **l_1512[3];
    uint32_t l_1538[7] = {0UL,0UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL,0UL};
    int16_t **l_1542 = (void*)0;
    uint8_t l_1614 = 0xB6L;
    int64_t l_1627 = 0x7E3246C576C9A907LL;
    uint32_t l_1723 = 0x92A0EF01L;
    uint32_t l_1731 = 0x3C82C29CL;
    uint32_t *l_1736 = &g_1519;
    uint32_t *l_1737[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t l_1773 = 18446744073709551615UL;
    uint8_t * const ** const *l_1798 = (void*)0;
    uint8_t * const ** const ** const l_1797[7][1] = {{&l_1798},{&l_1798},{&l_1798},{&l_1798},{&l_1798},{&l_1798},{&l_1798}};
    int32_t *l_1806 = &l_1486[3][0];
    int32_t *l_1807 = (void*)0;
    int32_t *l_1808 = &g_1212;
    int32_t *l_1809[1][4][6] = {{{&g_383,&g_1212,(void*)0,&l_1486[3][0],(void*)0,&g_89},{&g_89,&g_89,&l_1486[3][0],&g_89,&g_89,&g_1212},{&g_89,&g_383,&g_89,&l_1486[3][0],&g_253,&g_253},{&g_383,(void*)0,(void*)0,&g_383,&l_1486[3][0],&g_253}}};
    uint32_t l_1810[7][2][6] = {{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}},{{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L},{18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L,18446744073709551615UL,0x60C28C24L}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1512[i] = (void*)0;
    (*l_1464) &= (((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((func_24((((!4294967295UL) > ((safe_lshift_func_int8_t_s_u(func_30(((l_34 , g_15[3]) & (l_34 & 0L))), ((l_417 != l_417) < g_15[3]))) , 0xE5ACL)) == g_399), g_15[0]) , g_60) ^ 0xEA30L), (*g_710))), 4)), l_1463)) , 0x8BB23EC73C34EC47LL) | 0x25C8DD016B107185LL);
    for (g_1347 = 5; (g_1347 >= 0); g_1347 -= 1)
    { 
        uint16_t *l_1471 = &g_120;
        uint16_t *l_1472[5][4][4] = {{{(void*)0,&g_188,(void*)0,&g_192[0][1]},{&g_192[4][1],&g_188,&g_192[3][0],&g_188},{&g_188,&g_192[3][2],&g_192[3][2],&g_188},{(void*)0,&g_188,&g_192[3][2],&g_192[0][1]}},{{&g_188,&g_192[4][1],&g_192[3][0],&g_192[4][1]},{&g_192[4][1],&g_192[3][2],(void*)0,&g_192[4][1]},{(void*)0,&g_192[4][1],&g_192[0][1],&g_192[0][1]},{&g_188,&g_188,&g_192[3][0],&g_188}},{{&g_188,&g_192[3][2],&g_192[0][1],&g_188},{(void*)0,&g_188,(void*)0,&g_192[0][1]},{&g_192[4][1],&g_188,&g_192[3][0],&g_188},{&g_188,&g_192[3][2],&g_192[3][2],&g_188}},{{(void*)0,&g_188,&g_192[3][2],&g_192[0][1]},{&g_188,&g_192[4][1],&g_192[3][0],&g_192[4][1]},{&g_192[4][1],&g_192[3][2],(void*)0,&g_192[4][1]},{(void*)0,&g_192[4][1],&g_192[0][1],&g_192[0][1]}},{{&g_188,&g_188,&g_192[3][0],&g_188},{&g_188,&g_192[3][2],&g_192[0][1],&g_188},{(void*)0,&g_188,(void*)0,&g_192[0][1]},{&g_192[4][1],&g_188,&g_192[3][0],&g_188}}};
        int32_t l_1475[3][5] = {{0x03FB12C0L,0x03FB12C0L,0x03FB12C0L,0x03FB12C0L,0x03FB12C0L},{7L,7L,7L,7L,7L},{0x03FB12C0L,0x03FB12C0L,0x03FB12C0L,0x03FB12C0L,0x03FB12C0L}};
        int8_t *l_1476 = (void*)0;
        int32_t * const l_1498 = &g_89;
        int i, j, k;
        (*g_1335) = p_17;
        if (((*l_1464) || ((safe_mul_func_int16_t_s_s(((g_47 &= (l_1467 , ((*g_59) = (((*g_449) = (((*l_1471) |= (safe_rshift_func_int16_t_s_u(l_1470, 3))) == (g_192[4][1] = g_1213))) ^ (safe_lshift_func_int8_t_s_s(l_1475[0][1], 5)))))) && (safe_rshift_func_int16_t_s_s((*l_1464), (~0x2CE1L)))), l_1475[0][3])) == 18446744073709551607UL)))
        { 
            uint64_t l_1480 = 18446744073709551615UL;
            int32_t *l_1485[5][3];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1485[i][j] = (void*)0;
            }
            l_1486[3][0] |= (l_1475[0][1] || ((((l_1480 ^= (**g_1418)) == (&g_661[0][0] != (void*)0)) || (safe_div_func_uint8_t_u_u(l_1480, (safe_mod_func_uint32_t_u_u((&g_661[2][1] != &g_661[0][0]), (*l_1464)))))) >= l_1475[1][2]));
            g_179 ^= (safe_mod_func_int64_t_s_s((((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u(((~(**g_709)) ^ ((void*)0 == l_1495)))), (safe_lshift_func_int16_t_s_u(((*l_1464) , 0xCC6EL), 8)))) >= ((void*)0 == (**g_564))) < l_1475[2][2]), 4L));
            (*g_951) = l_1498;
            if ((*g_164))
                break;
            for (g_60 = 0; (g_60 <= 5); g_60 += 1)
            { 
                (*l_1464) = (*l_1498);
                (*g_164) &= (*l_1464);
            }
        }
        else
        { 
            uint8_t l_1501 = 0x7DL;
            int32_t *l_1502 = &g_253;
            (*l_1464) = (safe_rshift_func_int8_t_s_u((*g_59), l_1501));
            (*l_1498) |= ((*l_1464) = (*l_1464));
            (*g_1335) = l_1502;
            for (l_1470 = 1; (l_1470 <= 5); l_1470 += 1)
            { 
                uint16_t l_1503[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_1503[i] = 0x1971L;
                if (l_1503[1])
                    break;
                return (*l_1498);
            }
        }
        if ((*l_1464))
            continue;
        if (((*l_1464) = ((((((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((*l_1498) < (safe_lshift_func_uint16_t_u_u(65535UL, (((void*)0 == l_1512[2]) , ((((safe_mul_func_int16_t_s_s((*l_1498), ((safe_rshift_func_uint16_t_u_u((*l_1464), (((safe_sub_func_uint64_t_u_u((((void*)0 != (***g_1426)) , 18446744073709551613UL), g_1519)) , (*l_1464)) != (-6L)))) , g_47))) == (*l_1498)) , (void*)0) == p_17))))), g_106[2])), 0x81L)), (*l_1498))) , (*g_259)) == (*l_1464)) <= (*l_1498)) <= 18446744073709551615UL) & 0UL)))
        { 
            int32_t *l_1521 = (void*)0;
            int32_t **l_1520[5] = {&l_1521,&l_1521,&l_1521,&l_1521,&l_1521};
            uint8_t ***l_1524[4][2];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1524[i][j] = &g_1418;
            }
            if ((l_1520[0] != (void*)0))
            { 
                uint8_t ****l_1525 = &l_1524[0][1];
                int32_t *l_1526[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                (*l_1498) = (safe_lshift_func_uint16_t_u_u(0x4DFDL, 9));
                (*l_1525) = l_1524[0][1];
                l_1526[0] = (void*)0;
                return (*l_1464);
            }
            else
            { 
                return (**g_1162);
            }
        }
        else
        { 
            int16_t l_1535 = 0xFD96L;
            int64_t ***l_1539 = &g_709;
            int64_t ****l_1540 = &l_1539;
            int32_t l_1541[2][4][3] = {{{0L,0L,0L},{2L,2L,2L},{0L,0L,0L},{2L,2L,2L}},{{0L,0L,0L},{2L,2L,2L},{0L,0L,0L},{2L,2L,2L}}};
            int i, j, k;
            (*l_1464) ^= (*l_1498);
            (*g_1335) = ((0xF6E6B784L != ((l_1541[0][2][1] &= (((((*l_1540) = ((((*g_576) ^= (*l_1464)) & (((((safe_mul_func_int16_t_s_s(((*l_1464) != ((0x108F14D3L > ((((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s(l_1535, 3)) && ((safe_mul_func_int8_t_s_s(l_1535, ((l_1538[3] == l_1535) > l_1535))) >= 0x4BB16886289C0C0ELL)) | (*l_1464)), g_120)) , (void*)0) != g_923) | g_60)) > l_1535)), (*l_1464))) && (*l_1464)) != l_1535) ^ 0x87L) > (*l_1464))) , l_1539)) == &l_1495) | 1L) == (*l_1464))) >= (*l_1464))) , (void*)0);
            return (*l_1498);
        }
    }
lbl_1570:
    (*l_1464) = (((****g_564) > 0x0AFC12F3L) <= ((((g_15[3] , (g_120 = (*l_1464))) <= 0L) , (((l_1542 == l_1542) , (*l_1464)) & 0x06030ED86AC22BA4LL)) != g_179));
    if ((((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_17 != (*g_1162)), ((safe_mod_func_uint32_t_u_u((*g_62), ((*l_1464) && (*l_1464)))) | g_179))), ((((*g_576) |= 254UL) <= (*g_59)) < 0x63L))) , 0x87L) == (*l_1464)))
    { 
        uint16_t l_1553[2];
        int32_t l_1568 = (-1L);
        uint32_t l_1618 = 0x42F20962L;
        int32_t l_1630[4][7] = {{0xA2C1DD7AL,0L,0L,0xA2C1DD7AL,0L,0L,0xA2C1DD7AL},{1L,0xCDDFAD24L,1L,1L,0xCDDFAD24L,1L,1L},{0xA2C1DD7AL,0xA2C1DD7AL,1L,0xA2C1DD7AL,0xA2C1DD7AL,1L,0xA2C1DD7AL},{0xCDDFAD24L,1L,1L,0xCDDFAD24L,1L,1L,0xCDDFAD24L}};
        uint32_t *l_1663 = &l_1463;
        uint32_t * const *l_1662[6][4] = {{&l_1663,&l_1663,&l_1663,&l_1663},{&l_1663,&l_1663,&l_1663,&l_1663},{&l_1663,&l_1663,&l_1663,&l_1663},{&l_1663,&l_1663,&l_1663,&l_1663},{&l_1663,&l_1663,&l_1663,&l_1663},{&l_1663,&l_1663,&l_1663,&l_1663}};
        uint32_t * const ** const l_1661 = &l_1662[5][0];
        uint64_t l_1675 = 0UL;
        int32_t l_1676 = 0x1E26A489L;
        uint8_t l_1710 = 0x84L;
        uint32_t **l_1738 = (void*)0;
        uint32_t **l_1739 = &g_259;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1553[i] = 0x966FL;
        for (g_1212 = 0; (g_1212 < (-27)); g_1212 = safe_sub_func_uint16_t_u_u(g_1212, 1))
        { 
            int8_t l_1567 = 0x9AL;
            int32_t *l_1587 = (void*)0;
            int32_t l_1629 = (-1L);
            int32_t l_1631[2];
            uint32_t ***l_1664 = (void*)0;
            int32_t **l_1716 = &l_1587;
            int32_t *l_1726 = (void*)0;
            int32_t *l_1727[7] = {&g_179,&l_1629,&g_179,&g_179,&l_1629,&g_179,&g_179};
            int i;
            for (i = 0; i < 2; i++)
                l_1631[i] = 0xA03880A0L;
            for (g_383 = 24; (g_383 > (-7)); --g_383)
            { 
                uint16_t l_1569 = 0x8475L;
                uint32_t l_1615 = 0UL;
                if (l_1553[0])
                    break;
                if (((safe_sub_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u((!((safe_rshift_func_uint8_t_u_s(((*g_449)--), (*g_59))) , ((safe_rshift_func_int16_t_s_u((((void*)0 == &g_661[0][0]) && (safe_rshift_func_int8_t_s_u(l_1553[0], ((***g_708) ^ (l_1553[0] >= 0L))))), 1)) , l_1567))), l_1567)) & l_1567) != l_1553[0]), l_1553[1])) > 1L))
                { 
                    uint32_t l_1585[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1585[i] = 0x6B460995L;
                    l_1568 ^= l_1567;
                    if (l_1569)
                        continue;
                    if (g_1347)
                        goto lbl_1570;
                    (*g_1586) |= (((((safe_mul_func_uint16_t_u_u((l_1568 && l_1553[0]), (safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((l_1567 != 0xF92B4F0EL), (safe_mod_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s(l_1567, 4)) ^ g_383), l_1553[0])) , (void*)0) == &l_1567), g_91)))), 0UL)), l_1553[0])))) , 0xA5L) & l_1585[4]) > l_1567) == l_1568);
                }
                else
                { 
                    uint8_t l_1592 = 1UL;
                    uint8_t *l_1605 = &g_1606;
                    (*g_1069) = l_1587;
                    l_1615 = (safe_sub_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(l_1569, 2)) >= l_1592), (safe_div_func_uint64_t_u_u(g_60, ((**g_709) = ((safe_rshift_func_int8_t_s_u((((safe_rshift_func_int16_t_s_s((-4L), 6)) , ((l_1569 , ((safe_rshift_func_uint8_t_u_u(((l_1567 , (safe_sub_func_uint8_t_u_u(((*g_449)--), ((*l_1605)++)))) ^ (((safe_sub_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u(0x60L)) == 0UL), l_1553[0])), l_1592)) , (-1L)) ^ (*l_1464))), l_1553[1])) | 4294967295UL)) >= l_1614)) || 0x4DL), l_1592)) , (****g_1426)))))));
                }
                for (g_493 = (-2); (g_493 <= (-15)); --g_493)
                { 
                    --l_1618;
                    if (l_1615)
                        break;
                }
            }
            if (((((safe_mul_func_uint8_t_u_u(0x2AL, (safe_sub_func_uint32_t_u_u(1UL, 0L)))) != (((0x29E7D9EDL <= (*l_1464)) , (*l_1464)) , (((**g_1418) = ((safe_rshift_func_int8_t_s_s(l_1618, l_1627)) <= 18446744073709551615UL)) ^ (-1L)))) || 0xDAL) < (*l_1464)))
            { 
                int32_t *l_1628[4][5];
                uint64_t l_1632 = 0xE2FB9C5138AB184ELL;
                int16_t *l_1636 = &g_76;
                int16_t **l_1635 = &l_1636;
                int16_t ***l_1637 = &l_1635;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1628[i][j] = &g_253;
                }
                l_1632--;
                (*g_1335) = &l_1631[1];
                l_1486[3][0] = (((*l_1637) = l_1635) == (void*)0);
                return l_1568;
            }
            else
            { 
                uint32_t l_1638 = 0xCDCDDB0AL;
                int32_t l_1644 = 0xA8524291L;
                uint8_t ****l_1647[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1647[i] = &g_1417[1][0][2];
                --l_1638;
                if (l_1553[1])
                    break;
                for (l_1638 = 0; l_1638 < 3; l_1638 += 1)
                {
                    for (g_210 = 0; g_210 < 3; g_210 += 1)
                    {
                        for (g_1361 = 0; g_1361 < 1; g_1361 += 1)
                        {
                            g_217[l_1638][g_210][g_1361] = &g_164;
                        }
                    }
                }
                for (g_1606 = 0; (g_1606 != 35); g_1606++)
                { 
                    int32_t *l_1643 = &g_383;
                    if ((*l_1464))
                        break;
                    l_1644 |= ((*l_1643) = l_1553[0]);
                    if ((*l_1464))
                        continue;
                    (*l_1643) = l_1618;
                }
                for (g_399 = (-29); (g_399 == (-5)); g_399++)
                { 
                    int32_t *l_1648 = &l_1486[3][0];
                    (*l_1648) = (l_1647[1] == (*g_829));
                }
            }
            for (g_1361 = 0; (g_1361 >= 56); g_1361 = safe_add_func_int64_t_s_s(g_1361, 2))
            { 
                const uint8_t l_1652 = 0x05L;
                int32_t *l_1660 = &g_179;
            }
            --g_1728;
            --l_1731;
        }
        (*l_1464) = (((safe_mul_func_uint8_t_u_u((*g_449), (((l_1736 = &l_1618) == ((*l_1739) = (l_1737[1] = p_17))) , (l_1553[0] & ((*g_1426) == &l_1495))))) & (g_106[0] || 65535UL)) & 246UL);
    }
    else
    { 
        int32_t l_1757 = (-1L);
        uint32_t ****l_1763 = &g_257;
        uint32_t *****l_1762 = &l_1763;
        int32_t *l_1792 = &g_89;
        uint8_t **l_1799 = &g_448;
        uint8_t *l_1800 = (void*)0;
        int32_t *l_1805 = &l_1486[4][1];
        for (g_91 = 19; (g_91 <= 17); g_91 = safe_sub_func_int32_t_s_s(g_91, 5))
        { 
            uint32_t l_1744 = 4294967295UL;
            uint32_t *****l_1764 = (void*)0;
            int32_t l_1770[1][2];
            int32_t l_1771 = 7L;
            int8_t *l_1772 = &g_399;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1770[i][j] = 0xD8A72BA2L;
            }
            (*l_1464) |= ((safe_mod_func_uint8_t_u_u(l_1744, (safe_add_func_int64_t_s_s(0x46286155C54E85BBLL, 0L)))) > (-4L));
            (*l_1464) = (((((safe_lshift_func_int16_t_s_u(((((*l_1772) ^= ((safe_rshift_func_uint8_t_u_s((l_1771 = ((safe_sub_func_uint64_t_u_u(((safe_add_func_int16_t_s_s(((safe_add_func_int8_t_s_s(1L, 0x01L)) , (*l_1464)), ((l_1757 ^ (++(*g_259))) , (l_1770[0][1] |= ((safe_lshift_func_int16_t_s_s(((l_1762 != (l_1764 = l_1764)) , (safe_add_func_int64_t_s_s((+(safe_lshift_func_int16_t_s_u((l_1744 , g_762[0]), l_1757))), (*g_710)))), 3)) <= (*l_1464)))))) >= 0x4810EE3C3BC5DCB0LL), (**g_709))) == 0xD9L)), 1)) != (*g_59))) , (-5L)) && 0x30AAC352D7BBBECBLL), 13)) ^ (*l_1464)) || (*l_1464)) < l_1773) >= l_1744);
            (*l_1464) ^= 7L;
            (*l_1464) ^= (+l_1744);
            for (l_1731 = 13; (l_1731 == 11); l_1731 = safe_sub_func_int8_t_s_s(l_1731, 3))
            { 
                if (g_96)
                    goto lbl_1570;
            }
        }
        for (g_76 = 0; (g_76 > (-11)); g_76 = safe_sub_func_uint32_t_u_u(g_76, 8))
        { 
            return (*g_1163);
        }
        (*l_1792) &= (((&l_1464 == &l_1464) || ((!(safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((l_1757 | ((*l_1736) &= l_1757)), (safe_sub_func_int8_t_s_s(((-1L) >= ((**g_1418) = ((safe_mul_func_uint16_t_u_u(((0x1E75L | (*l_1464)) || (****g_1426)), l_1757)) >= l_1757))), 0xD0L)))), 0)), 0x78L)), 2L))) > g_96)) > g_179);
        (*l_1805) &= ((safe_rshift_func_uint8_t_u_s(((*g_449) = ((safe_lshift_func_int16_t_s_s((((*g_710) = (l_1797[6][0] != &l_1798)) < ((void*)0 == l_1799)), 11)) ^ ((void*)0 == l_1800))), 1)) == (safe_add_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((*l_1464), (*l_1792))) , (*l_1464)), (*l_1792))));
    }
    l_1810[5][0][3]++;
    return (*g_1163);
}



static uint32_t  func_24(const uint16_t  p_25, int8_t  p_26)
{ 
    uint8_t l_420 = 0UL;
    uint32_t l_431 = 18446744073709551608UL;
    int32_t l_432[3];
    uint16_t *l_433 = &g_120;
    uint32_t l_434 = 4294967295UL;
    int32_t *l_435 = &g_383;
    uint8_t *l_447 = &g_91;
    uint8_t **l_446[5];
    int32_t *l_459 = &l_432[1];
    uint32_t l_470 = 0x9FE01245L;
    int32_t l_527 = 0x8C9416A2L;
    uint8_t l_560[3];
    uint64_t *l_625 = &g_106[0];
    int32_t l_809 = 0xAF5FFA0EL;
    uint32_t l_862 = 0xAE04BC87L;
    uint32_t l_896 = 0xF99C4308L;
    int32_t l_916 = 0xCCB0CA11L;
    int64_t l_947 = 1L;
    uint16_t l_948[5];
    uint32_t * const ***l_973 = (void*)0;
    uint32_t ****l_976 = (void*)0;
    uint32_t l_1019[2][6][3] = {{{18446744073709551612UL,0x5D295511L,0UL},{0UL,0x5D295511L,18446744073709551612UL},{0x5D295511L,0UL,0UL},{5UL,0UL,18446744073709551612UL},{0x2E7A0B84L,0x70FB9634L,0UL},{0x2E7A0B84L,18446744073709551615UL,0x5D295511L}},{{5UL,0x8BA8590EL,5UL},{0x5D295511L,18446744073709551615UL,0x2E7A0B84L},{0UL,0x70FB9634L,0x2E7A0B84L},{18446744073709551612UL,0UL,5UL},{0UL,0UL,0x5D295511L},{18446744073709551612UL,0x5D295511L,0UL}}};
    uint32_t l_1026[5] = {0UL,0UL,0UL,0UL,0UL};
    int64_t l_1061 = 0x9B254838995D3768LL;
    int32_t *l_1126 = &l_527;
    int32_t **l_1125 = &l_1126;
    int32_t l_1129 = 0x6BCF73DCL;
    int16_t l_1144 = 0L;
    int64_t ***l_1172 = &g_709;
    uint32_t l_1328 = 18446744073709551615UL;
    const int32_t **l_1332[3];
    uint64_t l_1346 = 0x9B00DEE3519047E1LL;
    int16_t *l_1366 = &g_659;
    int16_t **l_1365[6][5][6] = {{{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,(void*)0,(void*)0,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366}},{{&l_1366,&l_1366,&l_1366,&l_1366,(void*)0,(void*)0},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366}},{{&l_1366,&l_1366,&l_1366,(void*)0,(void*)0,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,(void*)0,(void*)0},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366}},{{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,(void*)0,(void*)0,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366}},{{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,(void*)0},{&l_1366,&l_1366,(void*)0,(void*)0,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,(void*)0,&l_1366,&l_1366,(void*)0}},{{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,(void*)0,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,&l_1366},{&l_1366,&l_1366,&l_1366,&l_1366,&l_1366,(void*)0},{&l_1366,&l_1366,(void*)0,(void*)0,&l_1366,&l_1366}}};
    const uint32_t *l_1379 = &l_1019[0][1][2];
    const uint32_t **l_1378 = &l_1379;
    uint8_t l_1414[5][5] = {{0xA6L,6UL,0xCAL,0xCAL,6UL},{6UL,0x9EL,0xA6L,6UL,0xCAL},{0x03L,6UL,0UL,6UL,0x03L},{0xA6L,0UL,0x9EL,0xCAL,0UL},{0x03L,0x9EL,0x9EL,0x03L,0xCAL}};
    uint8_t ****l_1453[5] = {&g_1417[0][0][1],&g_1417[0][0][1],&g_1417[0][0][1],&g_1417[0][0][1],&g_1417[0][0][1]};
    uint8_t *****l_1452 = &l_1453[4];
    int32_t l_1462 = 1L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_432[i] = 4L;
    for (i = 0; i < 5; i++)
        l_446[i] = &l_447;
    for (i = 0; i < 3; i++)
        l_560[i] = 1UL;
    for (i = 0; i < 5; i++)
        l_948[i] = 65531UL;
    for (i = 0; i < 3; i++)
        l_1332[i] = &g_1258;
lbl_473:
    (*l_435) = (((((*l_433) = ((safe_sub_func_uint64_t_u_u((l_420 , (safe_div_func_int16_t_s_s((((l_432[2] = (safe_add_func_uint16_t_u_u((l_420 == (safe_mul_func_uint16_t_u_u((18446744073709551615UL && l_420), (safe_div_func_uint32_t_u_u(l_420, (((safe_sub_func_int32_t_s_s(0x524EA8E5L, ((*g_259) &= p_25))) ^ l_431) & 1UL)))))), 0x834EL))) < l_420) , g_106[0]), p_25))), 8UL)) ^ 0x40FCL)) | p_26) <= (*g_59)) , l_434);
    for (g_313 = 0; (g_313 == 47); g_313 = safe_add_func_uint16_t_u_u(g_313, 3))
    { 
        int32_t *l_438 = &g_179;
        l_435 = l_438;
    }
    (*l_459) &= (((void*)0 == &g_164) == ((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((((g_448 = &l_420) != (g_76 , (g_449 = &g_91))) <= (safe_mul_func_int16_t_s_s(((((safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((18446744073709551611UL > ((safe_div_func_int8_t_s_s((~0x0CL), (*g_59))) , (-1L))) ^ (*l_435)), 0x6DL)), 1L)) && (*g_59)) > (*l_435)) , 0x4053L), (-4L)))) || p_25), (*l_435))), 0xE4L)), p_25)) > (*l_435)));
    (*g_460) = &g_398;
    if ((*g_88))
    { 
        int64_t l_462 = (-7L);
        int32_t *l_463 = &l_432[2];
        int32_t *l_464 = (void*)0;
        int32_t *l_465 = (void*)0;
        int32_t *l_466 = &g_179;
        int32_t *l_467 = &g_253;
        int32_t *l_468 = (void*)0;
        int32_t *l_469[2][6][2] = {{{&g_253,&g_89},{&g_89,&g_253},{&g_89,&g_89},{&g_253,&g_89},{&g_89,&g_253},{&g_89,&g_89}},{{&g_253,&g_89},{&g_89,&g_253},{&g_89,&g_89},{&g_253,&g_89},{&g_89,&g_253},{&g_89,&g_89}}};
        uint8_t l_585 = 249UL;
        uint32_t l_588 = 0x86E2D0F3L;
        int64_t *l_707 = &l_462;
        int64_t **l_706 = &l_707;
        uint32_t l_738 = 0x56F9084BL;
        int8_t *l_763[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int i, j, k;
        ++l_470;
        if (g_60)
            goto lbl_473;
        for (g_120 = 15; (g_120 >= 50); g_120++)
        { 
            uint32_t ****l_482 = &g_257;
            int32_t l_514 = 8L;
            int64_t l_526 = 2L;
            int32_t l_532 = 0L;
            int32_t l_536 = (-7L);
            int32_t l_537 = 4L;
            int32_t l_538 = 0x90EEA8E0L;
            int32_t l_539 = 0xEA7123A8L;
            int32_t l_540 = (-1L);
            uint8_t *l_551 = (void*)0;
            volatile uint32_t * const  volatile * volatile * volatile * const * volatile l_569 = &g_564;
            int16_t *l_595 = &g_76;
            const uint8_t *l_612[7][5] = {{&l_420,&l_420,&l_420,&l_420,&l_420},{(void*)0,&l_420,&l_420,&l_420,&l_420},{&l_420,&l_560[1],&l_420,&l_420,&l_560[1]},{&l_420,&l_420,&l_420,&l_420,&l_420},{(void*)0,&l_420,&l_420,&l_420,&l_420},{&l_420,&l_560[1],&l_420,&l_420,&l_560[1]},{&l_420,&l_420,&l_420,&l_420,&l_420}};
            const uint8_t **l_611 = &l_612[5][3];
            const uint8_t ***l_610[6][3] = {{&l_611,&l_611,&l_611},{&l_611,&l_611,&l_611},{&l_611,&l_611,&l_611},{&l_611,&l_611,&l_611},{&l_611,&l_611,&l_611},{&l_611,&l_611,&l_611}};
            const uint8_t ****l_609 = &l_610[1][0];
            uint64_t *l_626 = &g_106[0];
            int16_t l_628 = 0x885BL;
            int i, j;
        }
        for (g_253 = 2; (g_253 == 1); g_253 = safe_sub_func_uint64_t_u_u(g_253, 3))
        { 
            int32_t **l_737[6];
            int i;
            for (i = 0; i < 6; i++)
                l_737[i] = (void*)0;
            l_467 = (l_468 = l_466);
            if ((*l_435))
                continue;
            l_738++;
            l_435 = l_466;
        }
        for (g_60 = (-29); (g_60 <= 26); g_60 = safe_add_func_int16_t_s_s(g_60, 2))
        { 
            uint32_t ****l_770 = &g_257;
            uint32_t *****l_769 = &l_770;
            (*l_463) |= ((*g_448) & (*l_435));
            for (g_91 = (-14); (g_91 > 20); g_91 = safe_add_func_uint32_t_u_u(g_91, 9))
            { 
                int32_t l_751 = 0L;
                uint32_t ****l_767 = (void*)0;
                uint32_t *****l_766 = &l_767;
                uint32_t l_771 = 0UL;
                int32_t *l_772 = &g_253;
                l_772 = ((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(l_751, p_26)), (safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u(((*g_448) = ((*g_259) ^ ((safe_rshift_func_uint16_t_u_u(((((g_762[0] , l_763[5]) != (((((((((l_769 = ((safe_rshift_func_int8_t_s_u(p_26, 6)) , (g_768 = l_766))) != (void*)0) || l_771) ^ (*g_710)) == p_25) , 0x537ECC22D7833546LL) > p_25) | 0xC7EF2868L) , (void*)0)) , 0L) ^ p_26), g_91)) != (*l_459)))), 0xB8L)) && p_26) != (*g_62)), 5)), 9L)), (*l_435))))), p_25)) , (void*)0);
                return p_26;
            }
            l_459 = l_469[1][0][0];
        }
    }
    else
    { 
        uint64_t l_773[7] = {18446744073709551611UL,3UL,18446744073709551611UL,18446744073709551611UL,3UL,18446744073709551611UL,18446744073709551611UL};
        uint8_t l_828[3][4][5] = {{{0UL,0UL,250UL,5UL,0x2BL},{6UL,0x42L,0x53L,3UL,0x53L},{0xF9L,250UL,0UL,0xF9L,0x73L},{1UL,0x53L,0x12L,0x53L,1UL}},{{0UL,0xE8L,250UL,0x73L,0xE8L},{1UL,247UL,247UL,1UL,3UL},{0xF9L,0x7BL,0UL,0xE8L,0xE8L},{0x1EL,1UL,0x1EL,3UL,1UL}},{{0xE8L,250UL,0x73L,0xE8L,0x73L},{6UL,6UL,0x12L,1UL,0x53L},{0UL,0xF9L,0x73L,0x73L,0xF9L},{0x53L,247UL,0x1EL,0x53L,3UL}}};
        int32_t *l_831 = &g_383;
        uint8_t l_865 = 0UL;
        const int8_t *l_890 = &g_47;
        int32_t *l_893 = &l_432[2];
        int64_t **l_894 = &g_710;
        uint8_t ***l_933 = &l_446[4];
        int32_t l_941 = (-3L);
        int32_t l_942[7] = {0x9537D7CDL,0x9537D7CDL,0x5CB9A83AL,0x9537D7CDL,0x9537D7CDL,0x5CB9A83AL,0x9537D7CDL};
        int16_t l_999 = 1L;
        uint16_t l_1014 = 0x506CL;
        int16_t l_1027 = 0x4206L;
        uint32_t **l_1059 = &g_259;
        uint32_t l_1115 = 5UL;
        int8_t l_1143 = (-5L);
        int32_t l_1157[3][4][5] = {{{5L,0xF5DD572EL,0xF5DD572EL,5L,5L},{(-1L),0L,(-10L),5L,(-1L)},{0x575E2F2CL,0x9B5BA960L,0L,5L,0x4F658FC0L},{0xACFCF133L,(-10L),(-1L),5L,0xD2E4787BL}},{{0x173B5186L,(-1L),0x9B5BA960L,5L,0x06B8EFEAL},{5L,0xF5DD572EL,0xF5DD572EL,5L,5L},{(-1L),0L,(-10L),5L,(-1L)},{0x575E2F2CL,0x9B5BA960L,0L,5L,0x4F658FC0L}},{{0xACFCF133L,(-10L),(-1L),5L,0xD2E4787BL},{0x173B5186L,(-1L),0x9B5BA960L,5L,0x06B8EFEAL},{5L,0xF5DD572EL,0xF5DD572EL,5L,5L},{(-1L),0L,(-10L),5L,(-1L)}}};
        uint32_t ****l_1221 = &g_257;
        int8_t *l_1241 = &g_399;
        volatile uint32_t * const  volatile * volatile l_1294 = &g_567;
        int64_t l_1327 = 0xA190D5AEDFFAFCA8LL;
        const int32_t **l_1338 = &g_1258;
        uint32_t l_1459 = 1UL;
        int i, j, k;
    }
    return l_1462;
}



static int8_t  func_30(const int8_t  p_31)
{ 
    int8_t *l_46[1][4] = {{&g_47,&g_47,&g_47,&g_47}};
    int32_t l_50 = 0x5520F303L;
    uint32_t * const l_65 = (void*)0;
    int32_t *l_251 = (void*)0;
    int32_t *l_252[4][3] = {{&g_253,&l_50,&g_253},{&g_253,&g_253,&g_253},{&g_253,&l_50,&g_253},{&g_253,&g_253,&g_253}};
    uint32_t *l_256 = &g_15[3];
    uint32_t **l_255 = &l_256;
    uint32_t ***l_254[5][6] = {{&l_255,&l_255,&l_255,(void*)0,&l_255,(void*)0},{&l_255,&l_255,&l_255,&l_255,&l_255,&l_255},{(void*)0,&l_255,&l_255,(void*)0,&l_255,(void*)0},{(void*)0,(void*)0,&l_255,(void*)0,(void*)0,&l_255},{(void*)0,(void*)0,&l_255,&l_255,(void*)0,(void*)0}};
    int64_t l_282[3][6] = {{1L,1L,0x9AC70E9CB2D08710LL,0x1A75BCBD6449BF79LL,0x9AC70E9CB2D08710LL,1L},{0x9AC70E9CB2D08710LL,1L,0L,7L,7L,0L},{0x9AC70E9CB2D08710LL,0x9AC70E9CB2D08710LL,7L,0x1A75BCBD6449BF79LL,(-1L),0x1A75BCBD6449BF79LL}};
    int32_t l_287 = 1L;
    int32_t l_299 = 0x327F2DC7L;
    uint32_t l_302 = 4294967295UL;
    int64_t l_303 = 0L;
    int32_t l_320[2][4][7] = {{{1L,1L,0xAE3B1732L,1L,(-1L),0xAE3B1732L,0xAE3B1732L},{(-1L),0xA7639554L,(-1L),0xA7639554L,0x92CA5481L,0L,0x92CA5481L},{1L,(-8L),9L,0xAE3B1732L,(-8L),(-8L),0xAE3B1732L},{0xB12A1AFCL,0xA7639554L,0xB12A1AFCL,0L,0x743580E5L,0L,0xB12A1AFCL}},{{1L,0xAE3B1732L,1L,1L,1L,1L,0xAE3B1732L},{0x92CA5481L,0L,0xB5F79306L,0xA7639554L,0xB5F79306L,0L,0x92CA5481L},{(-8L),1L,9L,9L,1L,(-8L),9L},{0x743580E5L,0xA7639554L,(-1L),0xA7639554L,0x743580E5L,0L,0x743580E5L}}};
    int32_t l_321 = 0L;
    int16_t l_403 = (-4L);
    int32_t **l_416[5] = {&g_164,&g_164,&g_164,&g_164,&g_164};
    int i, j, k;
lbl_345:
    g_253 ^= (safe_mul_func_uint16_t_u_u(((g_15[3] == (func_37((safe_mul_func_uint16_t_u_u((p_31 == p_31), p_31)), (safe_sub_func_int8_t_s_s((g_47 ^= 0x66L), (safe_add_func_uint16_t_u_u(l_50, (safe_add_func_int32_t_s_s(func_53(l_46[0][0], p_31, g_59, p_31, l_50), 0x067DCC35L)))))), p_31, l_65) <= 0x2817L)) < 0x9F88L), l_50));
    g_257 = l_254[4][2];
    for (l_50 = 0; (l_50 <= 4); l_50 += 1)
    { 
        uint8_t l_260 = 6UL;
        int16_t *l_271 = &g_76;
        int16_t **l_270 = &l_271;
        int32_t l_281 = 0L;
        int32_t l_288 = 0L;
        int8_t l_295 = 0L;
        uint32_t *l_296 = &g_96;
        int32_t l_327[4][2][6] = {{{0x6592A202L,0x97699D0BL,0x88FBF505L,(-1L),0xD5952602L,0x90647940L},{0x88FBF505L,0xC0FB6D2DL,(-1L),0L,0x37F1E0DDL,1L}},{{0x37F1E0DDL,0xC0FB6D2DL,0xE5F21BAEL,(-1L),0xD5952602L,0L},{0xACF49DBCL,0x97699D0BL,0x600607C4L,0x600607C4L,0x97699D0BL,0xACF49DBCL}},{{0x90647940L,0x88FBF505L,0L,0L,0x600607C4L,(-1L)},{0L,(-1L),3L,(-9L),2L,0xE5F21BAEL}},{{0L,0xE5F21BAEL,(-9L),0L,0xC0FB6D2DL,2L},{0x90647940L,0x600607C4L,0x37F1E0DDL,0x600607C4L,0x90647940L,3L}}};
        uint32_t l_384 = 4294967288UL;
        int64_t l_405 = 0x6FDD0C776CEC202DLL;
        uint16_t l_411 = 0xB7C5L;
        int32_t *l_415 = (void*)0;
        int i, j, k;
        l_260++;
        if (((safe_mul_func_int16_t_s_s(((&l_254[4][2] != (void*)0) & (safe_mod_func_uint8_t_u_u(g_96, (safe_add_func_int64_t_s_s((+(((*g_59) = (l_260 < (((((*l_270) = &g_76) == (void*)0) >= (safe_lshift_func_uint16_t_u_u(g_106[2], 9))) , p_31))) & 0xDEL)), l_260))))), 7L)) , 1L))
        { 
            uint8_t l_274 = 0x12L;
            uint8_t *l_283 = (void*)0;
            uint8_t *l_284 = &l_274;
            ++l_274;
            l_288 ^= ((g_188 >= ((p_31 != l_260) == (safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((l_281 = ((*g_259) = 0x90E2B50EL)) ^ l_282[0][0]), ((((*l_284) = p_31) , ((**l_270) = (safe_add_func_int16_t_s_s(l_287, l_260)))) < g_89))), p_31)))) , p_31);
        }
        else
        { 
            int64_t l_300[5][1][2] = {{{7L,7L}},{{0x7D55617BBF6FE1F7LL,7L}},{{7L,0x7D55617BBF6FE1F7LL}},{{7L,7L}},{{0x7D55617BBF6FE1F7LL,7L}}};
            uint32_t *l_301 = (void*)0;
            int32_t l_322 = 0x140F11B7L;
            int32_t l_323 = 0xE0FBC3B8L;
            int32_t l_328 = (-2L);
            int32_t l_330 = 0x23F17528L;
            int32_t l_331[3][7] = {{0xAA3F01E3L,4L,4L,0xAA3F01E3L,4L,4L,0xAA3F01E3L},{4L,0xAA3F01E3L,4L,4L,0xAA3F01E3L,4L,4L},{0xAA3F01E3L,0xAA3F01E3L,0xBA6C3AF9L,0xAA3F01E3L,0xAA3F01E3L,0xBA6C3AF9L,0xAA3F01E3L}};
            int32_t l_357[7][4][1] = {{{0x81D13EEEL},{0x8E427DB7L},{0x1F397B27L},{0x85FD5CD2L}},{{0x8E427DB7L},{0x85FD5CD2L},{0x1F397B27L},{0x8E427DB7L}},{{0x81D13EEEL},{0x81D13EEEL},{0x8E427DB7L},{0x1F397B27L}},{{0x85FD5CD2L},{0x8E427DB7L},{0x85FD5CD2L},{0x1F397B27L}},{{0x8E427DB7L},{0x81D13EEEL},{0x81D13EEEL},{0x8E427DB7L}},{{0x1F397B27L},{0x85FD5CD2L},{0x8E427DB7L},{0x85FD5CD2L}},{{0x1F397B27L},{0x8E427DB7L},{0x81D13EEEL},{0x81D13EEEL}}};
            uint8_t l_362 = 0x49L;
            uint32_t ****l_394 = &l_254[4][2];
            uint8_t *l_396 = (void*)0;
            uint8_t * const *l_395[4][2];
            int16_t l_409 = 0xBB61L;
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_395[i][j] = &l_396;
            }
            for (g_76 = 3; (g_76 >= 1); g_76 -= 1)
            { 
                int32_t l_319 = (-1L);
                int32_t l_326 = (-10L);
                int32_t l_329 = 0x7E60BC75L;
                int32_t l_334 = 0L;
                int32_t l_335 = 0x7CF8B937L;
                int32_t l_336 = 3L;
                int32_t l_337 = 0x9CD658C9L;
                int32_t l_338 = 0x632800E8L;
                int32_t l_339 = (-1L);
                int32_t l_340[2][6];
                uint64_t l_342 = 1UL;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_340[i][j] = 0xE36CFAE2L;
                }
                if ((((l_302 = ((((safe_add_func_int8_t_s_s((((p_31 == (safe_div_func_uint64_t_u_u(g_188, 1UL))) < ((safe_mod_func_uint8_t_u_u((l_295 || (((l_260 ^ (l_296 == ((safe_sub_func_uint64_t_u_u(((((((l_299 , l_300[1][0][1]) , 0x9BCCL) , 4294967295UL) == l_300[1][0][1]) || g_253) , 0x60B67DD19256E6B5LL), p_31)) , l_301))) != l_288) , p_31)), 0x14L)) < 0x35L)) , (-1L)), (*g_59))) == p_31) || (*g_59)) | p_31)) < l_303) ^ p_31))
                { 
                    uint8_t *l_307 = &l_260;
                    uint32_t *l_312 = &g_313;
                    uint16_t *l_318 = &g_120;
                    int32_t l_324 = (-1L);
                    int32_t l_325 = 3L;
                    int32_t l_332 = 0x3B592888L;
                    int32_t l_333 = (-2L);
                    int32_t l_341 = (-4L);
                    (*g_304) = &l_287;
                    (*g_164) = (((safe_mod_func_int64_t_s_s((g_188 | ((*l_307)--)), (safe_sub_func_int8_t_s_s(((((++(*l_312)) , g_192[4][1]) <= (0x338AL != ((*l_318) |= ((safe_sub_func_int64_t_s_s(g_188, p_31)) , ((p_31 <= l_281) , p_31))))) & l_319), p_31)))) || l_320[1][0][6]) & g_15[6]);
                    l_342++;
                }
                else
                { 
                    return p_31;
                }
                for (l_287 = 4; (l_287 >= 0); l_287 -= 1)
                { 
                    int32_t **l_346 = &l_252[0][2];
                    int32_t l_349[3][3][7] = {{{(-1L),0x4EFA5E1BL,(-1L),(-1L),0x4EFA5E1BL,(-1L),(-1L)},{0L,0L,(-8L),0L,0L,(-8L),0L},{0x4EFA5E1BL,(-1L),(-1L),0x4EFA5E1BL,(-1L),(-1L),0x4EFA5E1BL}},{{0L,0L,0L,0L,0L,0L,0L},{0x4EFA5E1BL,0x4EFA5E1BL,0x4EFA5E1BL,(-1L),(-1L),0x4EFA5E1BL,(-1L)},{0L,(-8L),(-8L),0L,(-8L),(-8L),0L}},{{9L,(-1L),9L,9L,(-1L),9L,9L},{0L,0L,0L,0L,0L,0L,0L},{(-1L),9L,9L,(-1L),9L,9L,(-1L)}}};
                    int i, j, k;
                    if (g_47)
                        goto lbl_345;
                    (*l_346) = &l_287;
                    l_349[2][0][6] = (safe_mul_func_int8_t_s_s((*g_59), p_31));
                    if (p_31)
                        break;
                    (*l_346) = (*g_304);
                }
            }
            for (l_328 = 0; (l_328 <= 2); l_328 += 1)
            { 
                int8_t l_352 = 0xEFL;
                int32_t l_353 = 0x18842DB2L;
                int32_t l_360 = 0x03A1C658L;
                int32_t l_361 = 0x70F31F02L;
                uint8_t * const **l_397[3][7] = {{&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0]},{&l_395[1][0],&l_395[1][0],&l_395[1][0],&l_395[1][0],&l_395[1][0],&l_395[1][0],&l_395[1][0]},{&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0],&l_395[0][0]}};
                int32_t l_404 = 0xEA9329BDL;
                int32_t l_406 = 3L;
                int32_t l_407 = 1L;
                int32_t l_408 = 0L;
                int32_t l_410 = 0xF4E3DEA1L;
                int i, j;
                for (l_299 = 1; (l_299 >= 0); l_299 -= 1)
                { 
                    l_352 &= (safe_rshift_func_int16_t_s_s(0xA248L, 13));
                }
                if ((l_353 &= g_106[l_328]))
                { 
                    uint32_t l_354 = 0x0496602CL;
                    int32_t l_358 = (-3L);
                    int32_t l_359 = 0x09EA1879L;
                    int i;
                    l_354++;
                    if (g_106[l_328])
                        break;
                    l_362--;
                    (*g_88) = ((g_313 && 18446744073709551611UL) != ((((~(safe_div_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(0xE8L, (!0x8DA1L))) ^ (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(p_31, g_179)), l_322))), g_96))) || g_106[0]) != l_354) < g_76));
                }
                else
                { 
                    uint8_t *l_377[2];
                    int32_t **l_380 = &l_252[0][2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_377[i] = &l_260;
                    l_353 = (g_313 & (++g_91));
                    (*g_88) |= (&l_327[3][0][1] != ((*l_380) = &l_327[3][0][4]));
                }
                if ((g_383 &= ((safe_rshift_func_uint16_t_u_s((1L && p_31), 5)) != g_192[4][1])))
                { 
                    l_384++;
                }
                else
                { 
                    int64_t l_387[5][7][6] = {{{0x99DD450A13648CB2LL,0L,0x127EAECD1BFA4073LL,0x6E49509F36BA6444LL,2L,0L},{0x9DF3AD39A405CFC0LL,2L,1L,0x6E49509F36BA6444LL,0x6E49509F36BA6444LL,1L},{0x99DD450A13648CB2LL,0x99DD450A13648CB2LL,1L,1L,0x127EAECD1BFA4073LL,0L},{0L,0L,0x99DD450A13648CB2LL,2L,0L,1L},{0x21B8291A4F8CA952LL,0L,0x99DD450A13648CB2LL,0x9DF3AD39A405CFC0LL,0x99DD450A13648CB2LL,0L},{2L,0x9DF3AD39A405CFC0LL,1L,0x4D513ECCE02C5EA4LL,(-9L),1L},{0x4D513ECCE02C5EA4LL,(-9L),1L,0x99DD450A13648CB2LL,0x0DB7DEC1A1063FF7LL,0L}},{{(-2L),(-9L),0x127EAECD1BFA4073LL,0x127EAECD1BFA4073LL,(-9L),(-2L)},{(-9L),0x9DF3AD39A405CFC0LL,0L,0L,0x99DD450A13648CB2LL,2L},{0x127EAECD1BFA4073LL,0L,0x0DB7DEC1A1063FF7LL,0x21B8291A4F8CA952LL,0L,0x6E49509F36BA6444LL},{0x127EAECD1BFA4073LL,0L,0x21B8291A4F8CA952LL,0L,0x127EAECD1BFA4073LL,0x99DD450A13648CB2LL},{(-9L),0x99DD450A13648CB2LL,0L,0x127EAECD1BFA4073LL,0x6E49509F36BA6444LL,2L},{(-2L),2L,0x6E49509F36BA6444LL,0x99DD450A13648CB2LL,2L,2L},{0x4D513ECCE02C5EA4LL,0L,0L,0x4D513ECCE02C5EA4LL,0L,0x99DD450A13648CB2LL}},{{2L,1L,0x21B8291A4F8CA952LL,0x9DF3AD39A405CFC0LL,0L,0x6E49509F36BA6444LL},{0x21B8291A4F8CA952LL,(-2L),0x0DB7DEC1A1063FF7LL,2L,0L,2L},{0L,1L,0L,1L,0L,(-2L)},{0x99DD450A13648CB2LL,0L,0x127EAECD1BFA4073LL,0x6E49509F36BA6444LL,2L,0L},{0x9DF3AD39A405CFC0LL,2L,1L,0x6E49509F36BA6444LL,0x6E49509F36BA6444LL,1L},{0x99DD450A13648CB2LL,0x99DD450A13648CB2LL,1L,1L,0x127EAECD1BFA4073LL,0L},{0L,0L,0x99DD450A13648CB2LL,2L,0L,1L}},{{0x21B8291A4F8CA952LL,0L,0x99DD450A13648CB2LL,0x9DF3AD39A405CFC0LL,0x99DD450A13648CB2LL,0L},{2L,0x9DF3AD39A405CFC0LL,1L,0x4D513ECCE02C5EA4LL,(-9L),(-9L)},{2L,0L,(-9L),0x21B8291A4F8CA952LL,0x6E49509F36BA6444LL,1L},{0L,0L,0L,0L,0L,0L},{0L,0x4D513ECCE02C5EA4LL,0L,0x99DD450A13648CB2LL,0x21B8291A4F8CA952LL,(-2L)},{0L,0L,0x6E49509F36BA6444LL,0x9DF3AD39A405CFC0LL,0x0DB7DEC1A1063FF7LL,0x127EAECD1BFA4073LL},{0L,0x99DD450A13648CB2LL,0x9DF3AD39A405CFC0LL,0x99DD450A13648CB2LL,0L,0x21B8291A4F8CA952LL}},{{0L,0x21B8291A4F8CA952LL,0x0DB7DEC1A1063FF7LL,0L,0x127EAECD1BFA4073LL,1L},{0L,(-2L),0x127EAECD1BFA4073LL,0x21B8291A4F8CA952LL,1L,1L},{2L,0x0DB7DEC1A1063FF7LL,0x0DB7DEC1A1063FF7LL,2L,1L,0x21B8291A4F8CA952LL},{1L,2L,0x9DF3AD39A405CFC0LL,0x4D513ECCE02C5EA4LL,0x99DD450A13648CB2LL,0x127EAECD1BFA4073LL},{0x9DF3AD39A405CFC0LL,0L,0x6E49509F36BA6444LL,(-2L),0x99DD450A13648CB2LL,(-2L)},{0L,2L,0L,(-9L),1L,0L},{0x21B8291A4F8CA952LL,0x0DB7DEC1A1063FF7LL,0L,0x127EAECD1BFA4073LL,1L,1L}}};
                    const uint32_t *l_388[2];
                    int32_t **l_389 = &l_252[0][1];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_388[i] = (void*)0;
                    l_387[3][4][0] ^= l_327[3][0][1];
                    l_353 &= (-1L);
                    l_281 = ((void*)0 == l_388[1]);
                    (*l_389) = &l_288;
                }
                l_323 = ((safe_sub_func_uint32_t_u_u(l_327[1][1][4], p_31)) , (((-4L) >= 0UL) != ((void*)0 != l_394)));
                g_398 = l_395[2][1];
                for (l_330 = 1; (l_330 >= 0); l_330 -= 1)
                { 
                    int64_t l_400 = 0xB149C9556741FC93LL;
                    int32_t l_401 = 0xEAA82E65L;
                    int32_t l_402[1];
                    int32_t **l_414[6] = {&l_252[0][0],&l_251,&l_252[0][0],&l_252[0][0],&l_251,&l_252[0][0]};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_402[i] = 0x7ADC6A9DL;
                    l_411--;
                    l_415 = &l_320[l_330][(l_328 + 1)][l_330];
                }
            }
        }
        return p_31;
    }
    (*g_304) = (((void*)0 != (*g_216)) , &l_287);
    return (*g_59);
}



static uint16_t  func_37(uint16_t  p_38, int8_t  p_39, int16_t  p_40, uint32_t * const  p_41)
{ 
    const int32_t l_66[6] = {0xDCB0C7B2L,0xDCB0C7B2L,0xDCB0C7B2L,0xDCB0C7B2L,0xDCB0C7B2L,0xDCB0C7B2L};
    int16_t *l_75 = &g_76;
    int32_t l_78 = 0xD8C20E5EL;
    uint32_t *l_94 = &g_15[0];
    int32_t l_104 = 1L;
    int32_t l_105[4] = {(-7L),(-7L),(-7L),(-7L)};
    int32_t l_122[6][6] = {{0xBA28DA27L,4L,0x540135D8L,0xD01B0F43L,7L,0xD01B0F43L},{0L,0xA48D7F83L,0L,0x4E8C8096L,0x82763D23L,4L},{(-10L),(-1L),(-4L),0x964CB199L,0xDBDB1424L,0x82763D23L},{4L,0xD01B0F43L,0x4E8C8096L,0x964CB199L,0x964CB199L,0x4E8C8096L},{(-10L),(-10L),0xA48D7F83L,0x4E8C8096L,(-4L),0L},{0L,7L,(-10L),0xD01B0F43L,(-1L),0xA48D7F83L}};
    uint32_t **l_133[2];
    uint32_t ***l_132[1];
    uint8_t l_193 = 0x66L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_133[i] = &l_94;
    for (i = 0; i < 1; i++)
        l_132[i] = &l_133[0];
lbl_99:
    l_78 = ((((l_66[3] != p_38) == ((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((*l_75) = ((&g_61[1] == (void*)0) ^ (9UL < l_66[5]))), (l_66[5] ^ 18446744073709551615UL))) < g_15[4]), l_66[4])), l_66[4])), l_66[3])) == 0x2BD68E480B0DEBF6LL)) , l_66[2]) && 0UL);
    for (p_38 = 1; (p_38 != 17); ++p_38)
    { 
        int16_t l_85 = 0xFFBBL;
        int32_t *l_86 = &l_78;
        int32_t *l_87 = (void*)0;
        uint8_t *l_90 = &g_91;
        uint32_t *l_95 = &g_96;
        int32_t *l_100 = (void*)0;
        int32_t *l_101 = &g_89;
        int32_t *l_102 = &l_78;
        int32_t *l_103[5][3][5] = {{{&l_78,&g_89,&l_78,(void*)0,(void*)0},{&g_89,&l_78,&g_89,(void*)0,(void*)0},{(void*)0,&g_89,&g_89,(void*)0,&g_89}},{{(void*)0,&l_78,(void*)0,&l_78,&g_89},{(void*)0,&l_78,&g_89,&g_89,&l_78},{&g_89,&l_78,&g_89,&g_89,&l_78}},{{&g_89,&l_78,&l_78,&l_78,&g_89},{&g_89,&l_78,&l_78,(void*)0,(void*)0},{&g_89,&g_89,&g_89,&g_89,&g_89}},{{&g_89,&l_78,(void*)0,&l_78,(void*)0},{(void*)0,&g_89,(void*)0,&g_89,&g_89},{(void*)0,&l_78,&l_78,&l_78,&l_78}},{{(void*)0,(void*)0,&l_78,&g_89,&l_78},{&g_89,(void*)0,&l_78,&l_78,&l_78},{&g_89,&l_78,(void*)0,&g_89,&l_78}}};
        int8_t l_219 = (-7L);
        int8_t l_240 = 0xC1L;
        int i, j, k;
        (*g_88) = ((*l_86) = ((0x6E3B61EA52FA57A8LL <= ((l_78 || ((65535UL > 0xFABEL) , 0xCA0FL)) != ((safe_add_func_uint32_t_u_u((p_39 < g_15[3]), (***g_63))) > 0x3A2AD41DL))) != l_85));
        for (p_39 = 0; (p_39 <= 3); p_39 += 1)
        { 
            (*l_86) = 1L;
        }
        if ((((*l_90) &= 0x75L) || (safe_sub_func_uint8_t_u_u((l_94 != (l_95 = l_94)), (*g_59)))))
        { 
            int16_t l_97 = 0x7A74L;
            int32_t *l_98 = &g_89;
            if (l_97)
                break;
            if ((*g_88))
                continue;
            (*g_88) ^= (7UL < (l_98 != p_41));
        }
        else
        { 
            if (p_39)
                goto lbl_99;
        }
        g_106[2]--;
        for (g_47 = 6; (g_47 <= 1); g_47 = safe_sub_func_int8_t_s_s(g_47, 9))
        { 
            int32_t l_121[6][4][4] = {{{0x787FF9E3L,1L,0xEAE5124AL,(-1L)},{(-1L),1L,5L,0x8C8FF697L},{0x0E1BCB00L,(-1L),0xEAD213B7L,0xAC48AE5BL},{0xEAD213B7L,0xAC48AE5BL,0xAC48AE5BL,0xEAD213B7L}},{{(-1L),(-1L),0x8C8FF697L,5L},{0x787FF9E3L,0x706CD285L,(-1L),0xEAE5124AL},{0xA9186717L,1L,0L,0xEAE5124AL},{(-1L),0x706CD285L,0xEAD213B7L,5L}},{{7L,(-1L),0x787FF9E3L,0xEAD213B7L},{1L,0xAC48AE5BL,0x2B9CE035L,0xAC48AE5BL},{0x787FF9E3L,(-1L),1L,0x8C8FF697L},{(-1L),1L,(-1L),(-1L)}},{{0xBD60138AL,1L,0xEAD213B7L,0L},{0xBD60138AL,5L,(-1L),0xEAD213B7L},{(-1L),0L,1L,0x787FF9E3L},{0x787FF9E3L,0x6026DF2DL,0x2B9CE035L,0x2B9CE035L}},{{1L,1L,0x787FF9E3L,1L},{7L,(-10L),0xEAD213B7L,(-1L)},{(-1L),0x787FF9E3L,0L,0xEAD213B7L},{0xA9186717L,0x787FF9E3L,(-1L),(-1L)}},{{0x787FF9E3L,(-10L),0x8C8FF697L,1L},{(-1L),1L,0xAC48AE5BL,0x2B9CE035L},{0xEAD213B7L,0x6026DF2DL,0xEAD213B7L,0x787FF9E3L},{0x0E1BCB00L,0L,5L,0xEAD213B7L}}};
            uint32_t *l_140 = &g_15[5];
            int16_t *l_143[4];
            int32_t l_209 = 0x7247A2C6L;
            uint8_t l_223 = 0UL;
            uint64_t l_243 = 0xC3C7F25558BBB98BLL;
            uint64_t l_245 = 0xDDAEBDFE2882719CLL;
            int32_t l_246 = 0xBC13450BL;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_143[i] = &l_85;
            for (l_104 = 2; (l_104 >= 0); l_104 -= 1)
            { 
                uint16_t l_139 = 0xE4DCL;
                int16_t **l_144 = (void*)0;
                int16_t *l_146 = &l_85;
                int16_t **l_145 = &l_146;
                uint32_t ***l_158 = &l_133[0];
                int8_t l_159[4][2] = {{(-1L),(-1L)},{0xF5L,(-1L)},{(-1L),0xF5L},{(-1L),(-1L)}};
                int i, j;
                for (g_60 = 0; (g_60 <= 3); g_60 += 1)
                { 
                    uint16_t *l_119[7] = {&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120};
                    uint64_t l_125 = 1UL;
                    int i;
                    l_139 |= (safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u((g_106[l_104] , l_105[l_104]), ((((safe_mul_func_uint16_t_u_u((g_120++), (l_125++))) <= ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((&g_61[(l_104 + 1)] != l_132[0]) <= (&g_76 == ((safe_mul_func_uint8_t_u_u((((+l_105[l_104]) , (((safe_div_func_uint32_t_u_u(((l_105[g_60] < g_60) , l_105[l_104]), (***g_63))) & g_96) , g_96)) && g_47), g_106[2])) , l_75))), 0L)), p_39)) == g_60)) , &g_91) != (void*)0))) , 0x9FF5L), l_66[3]));
                    (*l_102) = (l_140 == p_41);
                    l_105[l_104] |= (*g_88);
                }
                (*l_86) |= ((safe_div_func_int16_t_s_s(g_106[l_104], l_121[5][1][2])) ^ ((((((l_143[1] = l_75) != ((*l_145) = &p_40)) >= (((0x6A24D725L && ((void*)0 == p_41)) , (-1L)) , p_39)) & l_122[3][2]) <= g_91) ^ p_40));
                for (l_139 = 0; (l_139 <= 2); l_139 += 1)
                { 
                    uint32_t l_147 = 1UL;
                    l_147 = (*g_88);
                    l_159[3][1] &= (safe_sub_func_uint16_t_u_u((g_120 = ((*g_62) < ((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s(((***g_63) <= l_139), (safe_sub_func_int32_t_s_s(((g_106[2] > 0xBB60882539F82EC5LL) , ((((((*l_90)++) , l_158) != l_158) | 0x12L) == g_15[1])), (*l_102))))), 0xC393L)) ^ 18446744073709551607UL))), g_47));
                }
            }
            for (g_120 = (-12); (g_120 >= 24); g_120 = safe_add_func_uint64_t_u_u(g_120, 8))
            { 
                int32_t l_176 = 0x6614784EL;
                uint32_t * const *l_177 = &l_95;
                int32_t *l_218 = (void*)0;
                if ((~(~(&l_105[1] != (g_164 = l_95)))))
                { 
                    int32_t *l_165 = &l_104;
                    int32_t **l_166 = &l_103[3][2][2];
                    uint32_t * const **l_178 = &l_177;
                    uint16_t *l_191[7] = {&g_192[4][1],&g_192[4][1],&g_192[4][1],&g_192[4][1],&g_192[4][1],&g_192[4][1],&g_192[4][1]};
                    int i;
                    g_164 = ((*l_166) = l_165);
                    if ((*g_88))
                        continue;
                    l_193 |= ((safe_add_func_int16_t_s_s((l_121[2][0][2] > (((safe_sub_func_uint8_t_u_u(((((*l_86) = ((safe_div_func_int8_t_s_s((((((~(((safe_mul_func_uint16_t_u_u((g_192[4][0] = (l_176 , (l_176 = ((((*l_178) = l_177) != (*g_63)) || ((g_179 ^= (g_91 = 255UL)) ^ (safe_add_func_int32_t_s_s((safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((((safe_mul_func_uint16_t_u_u((g_188 |= p_38), (safe_mul_func_int8_t_s_s(l_121[2][3][1], l_121[0][0][2])))) || g_96) && (*g_62)) || 0xDC00671E2B228E05LL), 4)), (-4L))), l_121[5][1][2]))))))), (-1L))) ^ 0xDD5D329CL) , (*l_102))) , (*g_63)) != &p_41) && 0xF9883E6589940662LL) >= 250UL), p_40)) & 0x9920B58E85FBC085LL)) >= (*g_164)) , l_176), (*g_59))) && 5L) , 4UL)), g_106[2])) == p_38);
                }
                else
                { 
                    int8_t l_208 = (-4L);
                    int32_t l_211 = (-1L);
                    int32_t l_212[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_212[i] = 0x6B1BB55FL;
                    if ((*g_164))
                        break;
                    (*l_102) = (safe_div_func_int32_t_s_s(((((+(safe_lshift_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(p_39, ((safe_mul_func_uint8_t_u_u(3UL, p_38)) >= ((+0x5FCFL) | g_120)))) > ((safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u(g_60, p_38)) >= (*g_88)), l_121[5][2][3])) <= g_188)) , p_40), 1))) && p_40) , (*g_62)) > (*g_62)), (-1L)));
                    g_213++;
                    (*l_86) = (*g_88);
                }
                (*g_216) = (*g_63);
                for (p_40 = 0; (p_40 >= 0); p_40 -= 1)
                { 
                    g_164 = p_41;
                    l_218 = &g_89;
                }
            }
            if ((((((((-8L) || (((g_192[4][1] & l_219) <= g_60) , (safe_unary_minus_func_int16_t_s(0x7222L)))) , (((safe_sub_func_int32_t_s_s(1L, l_223)) | g_47) , l_121[5][1][2])) != (*g_88)) , g_15[5]) , &l_86) == &l_87))
            { 
                uint8_t l_241[5][7] = {{0x26L,0xE1L,0xE1L,0x26L,0xE1L,0xE1L,0x26L},{255UL,0x1CL,255UL,255UL,0x1CL,255UL,255UL},{0x26L,0x26L,0x5AL,0x26L,0x26L,0x5AL,0x26L},{0x1CL,255UL,255UL,0x1CL,255UL,255UL,0x1CL},{0xE1L,0x26L,0xE1L,0xE1L,0x26L,0xE1L,0xE1L}};
                int i, j;
                if (p_38)
                { 
                    int32_t l_239 = 9L;
                    int32_t l_242[1][3];
                    int32_t l_244 = 0x596F503DL;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_242[i][j] = 0xE5EAF47BL;
                    }
                    if (p_39)
                        goto lbl_99;
                    (*g_224) = &g_61[2];
                    l_244 &= ((((*g_59) ^= (safe_mul_func_uint8_t_u_u(((*l_90) = 0xB1L), 255UL))) , (safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(((l_242[0][0] = ((((((((*g_59) = (safe_unary_minus_func_uint64_t_u((((*l_90) = ((safe_mod_func_uint8_t_u_u(((~(g_106[2] < p_39)) && (!l_121[2][3][2])), 0x82L)) , (((*g_59) , &g_47) == &p_39))) ^ l_239)))) > p_40) , 0x824737F3L) , 4294967295UL) <= l_240) , 0xD1L) , l_241[1][1])) ^ g_192[4][1]), g_47)) == l_241[1][1]), l_243)) | p_38), g_106[1]))) != l_243);
                    if (l_239)
                        goto lbl_99;
                }
                else
                { 
                    if (l_245)
                        break;
                }
                (*l_101) = p_39;
            }
            else
            { 
                uint8_t l_247 = 0x5AL;
                int32_t **l_250 = &l_103[2][2][0];
                --l_247;
                (*l_250) = &l_209;
            }
        }
    }
    return p_40;
}



static int32_t  func_53(int8_t * p_54, int32_t  p_55, int8_t * p_56, const uint32_t  p_57, int64_t  p_58)
{ 
    uint32_t l_64 = 4294967289UL;
    (*g_63) = g_61[1];
    return l_64;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_15[i], "g_15[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_192[i][j], "g_192[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_383, "g_383", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_493, "g_493", print_hash_value);
    transparent_crc(g_568, "g_568", print_hash_value);
    transparent_crc(g_659, "g_659", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_661[i][j], "g_661[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_762[i], "g_762[i]", print_hash_value);

    }
    transparent_crc(g_1135, "g_1135", print_hash_value);
    transparent_crc(g_1212, "g_1212", print_hash_value);
    transparent_crc(g_1213, "g_1213", print_hash_value);
    transparent_crc(g_1224, "g_1224", print_hash_value);
    transparent_crc(g_1291, "g_1291", print_hash_value);
    transparent_crc(g_1347, "g_1347", print_hash_value);
    transparent_crc(g_1361, "g_1361", print_hash_value);
    transparent_crc(g_1519, "g_1519", print_hash_value);
    transparent_crc(g_1606, "g_1606", print_hash_value);
    transparent_crc(g_1728, "g_1728", print_hash_value);
    transparent_crc(g_1876, "g_1876", print_hash_value);
    transparent_crc(g_1910, "g_1910", print_hash_value);
    transparent_crc(g_1931, "g_1931", print_hash_value);
    transparent_crc(g_1988, "g_1988", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2217[i], "g_2217[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
