// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_36ec184b.c --- cctest case csmith_36ec184b (csmith seed 921442379)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x57424513 */
/* @exp_ticks 0x1ebc */
/* @sim_err 6.49 */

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

// Options:   -s 921442379 -o /tmp/csmith_gen_z8_ozfei/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_3[2] = {0x25260417L,0x25260417L};
static uint8_t g_36 = 246UL;
static uint32_t g_51[3][2][7] = {{{6UL,6UL,2UL,2UL,6UL,6UL,2UL},{0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL}},{{6UL,2UL,2UL,6UL,6UL,2UL,2UL},{0xA9177C83L,0x032DC718L,0xA9177C83L,0x032DC718L,0xA9177C83L,0x032DC718L,0xA9177C83L}},{{6UL,6UL,2UL,2UL,6UL,6UL,2UL},{0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL,0x032DC718L,0xF5F9BA4AL}}};
static uint32_t g_65 = 18446744073709551615UL;
static uint64_t g_67 = 18446744073709551615UL;
static int32_t g_102[4] = {9L,9L,9L,9L};
static uint8_t g_115 = 0x22L;
static uint8_t g_117[3] = {247UL,247UL,247UL};
static uint8_t g_119[2] = {5UL,5UL};
static int8_t g_120[3][2] = {{3L,3L},{3L,3L},{3L,3L}};
static int32_t *g_124 = &g_102[1];
static int32_t ** volatile g_123 = &g_124;
static int16_t g_140 = 0x892AL;
static int16_t g_158 = 0L;
static int32_t * const *g_176 = (void*)0;
static int32_t * const ** volatile g_175 = &g_176;
static const int32_t *g_180 = &g_102[1];
static const int32_t **g_179 = &g_180;
static int16_t g_228[2] = {0L,0L};
static int8_t g_231 = (-7L);
static uint32_t g_233 = 0x941EFC81L;
static int16_t g_250 = 0xB12CL;
static volatile uint16_t g_287 = 0xAD60L;
static volatile uint16_t *g_286 = &g_287;
static int32_t * volatile *g_424 = (void*)0;
static int32_t * volatile **g_423 = &g_424;
static int32_t * volatile ** volatile *g_422 = &g_423;
static int32_t **g_451 = &g_124;
static int32_t ***g_450 = &g_451;
static uint32_t g_462 = 0x5CFE2F18L;
static int64_t g_472[4] = {0xCCBD7E238574A42CLL,0xCCBD7E238574A42CLL,0xCCBD7E238574A42CLL,0xCCBD7E238574A42CLL};
static int64_t *g_471 = &g_472[1];
static int32_t ***** volatile g_532[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t ****g_535 = (void*)0;
static int32_t ***** const  volatile g_534 = &g_535;
static int32_t ** const  volatile g_563 = &g_124;
static volatile uint32_t g_581 = 0x752598ADL;
static volatile uint32_t *g_580 = &g_581;
static volatile uint32_t ** volatile g_579[6] = {&g_580,&g_580,&g_580,&g_580,&g_580,&g_580};
static int8_t g_613 = 0xE1L;
static int32_t g_661[4][7] = {{0x2B29CC94L,(-2L),0x2B29CC94L,(-2L),0x2B29CC94L,(-2L),0x2B29CC94L},{4L,4L,4L,4L,4L,4L,4L},{0x2B29CC94L,(-2L),0x2B29CC94L,(-2L),0x2B29CC94L,(-2L),0x2B29CC94L},{4L,4L,4L,4L,4L,4L,4L}};
static int32_t g_687[2][1] = {{(-3L)},{(-3L)}};
static uint32_t g_714[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint32_t *g_713 = &g_714[2];
static uint64_t g_721 = 0x31D03EA157C793E2LL;
static uint16_t g_754 = 0xDA30L;
static uint32_t *g_772 = &g_233;
static int8_t g_777 = 0x35L;
static int64_t g_783 = 0L;
static const uint16_t **g_820 = (void*)0;
static volatile int8_t g_882 = (-10L);
static volatile int8_t * const g_881[2][5][2] = {{{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882}},{{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882},{&g_882,&g_882}}};
static volatile int8_t * const  volatile * const  volatile g_880 = &g_881[0][3][1];
static int32_t * volatile g_923 = &g_687[0][0];
static int32_t * volatile g_935[3] = {&g_102[2],&g_102[2],&g_102[2]};
static int32_t * const  volatile g_936 = &g_102[2];
static uint16_t g_1068 = 0UL;
static uint16_t g_1087 = 4UL;
static uint16_t g_1093 = 0xD091L;
static const uint32_t g_1095 = 2UL;
static int8_t * const g_1164[1] = {(void*)0};
static int8_t * const *g_1163 = &g_1164[0];
static int8_t * const **g_1162 = &g_1163;
static uint8_t *g_1211 = &g_117[0];
static uint8_t **g_1210[4][1][6] = {{{&g_1211,&g_1211,&g_1211,&g_1211,&g_1211,&g_1211}},{{&g_1211,&g_1211,&g_1211,&g_1211,&g_1211,&g_1211}},{{&g_1211,&g_1211,&g_1211,&g_1211,&g_1211,&g_1211}},{{&g_1211,&g_1211,&g_1211,&g_1211,&g_1211,&g_1211}}};
static uint32_t g_1218 = 0x15BF67DDL;
static volatile uint16_t * const *g_1236 = &g_286;
static volatile uint16_t * const **g_1235 = &g_1236;
static volatile uint16_t * const ** volatile * volatile g_1234 = &g_1235;
static uint64_t ***g_1267 = (void*)0;
static uint64_t ****g_1266[6][2][4] = {{{&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,(void*)0,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,(void*)0,&g_1267},{&g_1267,&g_1267,(void*)0,&g_1267}},{{&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,&g_1267,&g_1267}},{{&g_1267,&g_1267,&g_1267,&g_1267},{&g_1267,&g_1267,(void*)0,(void*)0}}};
static uint64_t *****g_1265[1] = {&g_1266[0][0][3]};
static volatile int64_t g_1362 = (-5L);
static volatile int64_t * volatile g_1361 = &g_1362;
static volatile int64_t * volatile * const  volatile g_1360 = &g_1361;
static volatile int64_t * volatile * const  volatile *g_1359[3][6][7] = {{{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360}},{{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360}},{{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360},{&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360,&g_1360}}};
static volatile int64_t * volatile * const  volatile ** volatile g_1363 = (void*)0;
static const int32_t g_1413[6][6] = {{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L},{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L},{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L},{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L},{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L},{0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L,0x0D7CF2A8L}};
static volatile uint16_t * const **** volatile g_1460 = (void*)0;
static volatile int32_t g_1477 = 0x72E2C16BL;
static volatile int32_t *g_1476[7] = {&g_1477,&g_1477,&g_1477,&g_1477,&g_1477,&g_1477,&g_1477};
static volatile int32_t * volatile *g_1475 = &g_1476[2];
static int16_t *g_1503 = &g_158;
static int16_t **g_1502 = &g_1503;
static int32_t * volatile g_1519 = &g_102[0];
static volatile uint32_t ** volatile *g_1687 = &g_579[4];
static volatile uint32_t ** volatile ** volatile g_1686 = &g_1687;
static volatile int32_t * volatile **g_1692[7] = {&g_1475,&g_1475,&g_1475,&g_1475,&g_1475,&g_1475,&g_1475};
static volatile int32_t * volatile *** const  volatile g_1691 = &g_1692[5];
static volatile uint32_t g_1726 = 0x0901EA3DL;
static const uint8_t * const *g_1841 = (void*)0;
static volatile uint16_t g_1923 = 8UL;
static volatile int32_t g_1927[3] = {0xA3D31498L,0xA3D31498L,0xA3D31498L};
static volatile int32_t *g_1926 = &g_1927[2];
static volatile uint32_t g_1931 = 18446744073709551615UL;
static uint32_t **g_1935 = &g_772;
static const uint16_t g_1966 = 65535UL;
static int32_t *** const g_2046 = (void*)0;
static int32_t *** const *g_2045 = &g_2046;
static int32_t *** const **g_2044 = &g_2045;
static volatile uint16_t g_2109 = 65535UL;
static uint16_t **g_2193 = (void*)0;
static uint16_t ***g_2192[3][4] = {{&g_2193,&g_2193,&g_2193,&g_2193},{&g_2193,&g_2193,&g_2193,&g_2193},{&g_2193,&g_2193,&g_2193,&g_2193}};
static int8_t *g_2257 = &g_231;
static int8_t **g_2256[6] = {&g_2257,&g_2257,&g_2257,&g_2257,&g_2257,&g_2257};
static int8_t ***g_2255 = &g_2256[2];
static int8_t ****g_2254[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t ***g_2266[7][1][1] = {{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}},{{&g_1210[3][0][4]}}};
static uint8_t **** volatile g_2265 = &g_2266[3][0][0];
static uint32_t g_2368 = 0x2FEB1DDCL;
static uint64_t *g_2414 = &g_721;
static uint64_t **g_2413 = &g_2414;
static int32_t g_2654 = 0x41E4534AL;
static int32_t g_2655 = 1L;
static uint16_t g_2687 = 0xA0EBL;
static uint32_t g_2700[2] = {4294967289UL,4294967289UL};
static volatile uint32_t g_2701 = 0x23A87957L;
static volatile uint32_t g_2729 = 18446744073709551609UL;
static volatile uint32_t g_2761 = 0x5CDDD056L;
static const int32_t * volatile *g_2768 = &g_180;
static uint32_t ***g_2841[6][3][4] = {{{&g_1935,&g_1935,&g_1935,&g_1935},{&g_1935,&g_1935,&g_1935,&g_1935},{&g_1935,&g_1935,&g_1935,&g_1935}},{{(void*)0,(void*)0,(void*)0,&g_1935},{&g_1935,&g_1935,&g_1935,&g_1935},{(void*)0,(void*)0,&g_1935,&g_1935}},{{&g_1935,&g_1935,&g_1935,&g_1935},{(void*)0,(void*)0,&g_1935,&g_1935},{&g_1935,(void*)0,(void*)0,&g_1935}},{{(void*)0,&g_1935,(void*)0,&g_1935},{(void*)0,(void*)0,(void*)0,&g_1935},{&g_1935,&g_1935,&g_1935,&g_1935}},{{(void*)0,(void*)0,&g_1935,&g_1935},{&g_1935,&g_1935,&g_1935,&g_1935},{(void*)0,(void*)0,&g_1935,&g_1935}},{{&g_1935,(void*)0,(void*)0,&g_1935},{(void*)0,&g_1935,(void*)0,&g_1935},{(void*)0,(void*)0,(void*)0,&g_1935}}};
static uint32_t ****g_2840 = &g_2841[4][0][1];
static const int32_t g_2851 = 0x63CB3254L;
static const int32_t *g_2850 = &g_2851;
static const int32_t g_2853 = 0xCE803BEAL;
static int32_t g_2855[2][2][5] = {{{1L,(-1L),1L,0xFEE42483L,0xFEE42483L},{(-1L),0xE86AB09CL,(-1L),(-1L),(-1L)}},{{1L,(-1L),1L,0xFEE42483L,0xFEE42483L},{(-1L),0xE86AB09CL,(-1L),(-1L),(-1L)}}};



static uint16_t  func_1(void);
static uint64_t  func_40(uint8_t * p_41, int64_t  p_42, int8_t  p_43, uint32_t  p_44, uint8_t * p_45);
static uint16_t  func_54(uint32_t * p_55, int8_t  p_56);
static uint32_t * func_57(uint32_t * p_58);
static uint32_t * func_59(uint16_t  p_60, uint64_t  p_61);
static uint16_t  func_73(uint64_t  p_74, uint32_t  p_75, uint64_t * p_76, uint8_t * p_77);
static uint32_t  func_82(uint32_t  p_83);
static int64_t  func_93(uint64_t * p_94, uint32_t * p_95, uint64_t * p_96);




static uint16_t  func_1(void)
{ 
    int64_t l_2[3][2][1] = {{{0xBB2C213532FE2236LL},{0xBB2C213532FE2236LL}},{{7L},{0xBB2C213532FE2236LL}},{{0xBB2C213532FE2236LL},{7L}}};
    int32_t l_1790 = 1L;
    int32_t *l_1819 = &g_102[3];
    int32_t l_1848[4] = {2L,2L,2L,2L};
    int32_t l_1865[3];
    uint16_t l_1867 = 0x50ADL;
    uint8_t l_1881 = 0x1AL;
    int32_t l_1901 = 0x665BC1A8L;
    uint64_t l_1911 = 0xAF4B9EE71DB6975DLL;
    uint32_t ** const l_1941 = &g_713;
    uint32_t ** const *l_1940 = &l_1941;
    uint32_t ** const **l_1939 = &l_1940;
    uint32_t l_1942 = 18446744073709551615UL;
    uint16_t l_1964 = 0xFCEDL;
    uint32_t l_2031 = 0UL;
    int16_t l_2047[4][1];
    uint16_t * const l_2064 = &g_754;
    uint16_t * const *l_2063 = &l_2064;
    uint16_t * const **l_2062 = &l_2063;
    uint16_t * const ***l_2061[4][2][7] = {{{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062},{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062}},{{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062},{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062}},{{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062},{(void*)0,&l_2062,(void*)0,&l_2062,&l_2062,(void*)0,&l_2062}},{{&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062,&l_2062},{(void*)0,&l_2062,&l_2062,(void*)0,&l_2062,(void*)0,&l_2062}}};
    uint16_t * const ****l_2060[6][5][7] = {{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}},{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}},{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}},{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}},{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}},{{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]},{&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6],&l_2061[3][0][6]}}};
    int64_t l_2101 = (-3L);
    int16_t l_2105 = 0x65B8L;
    int8_t l_2127 = 0xD5L;
    int8_t l_2147 = (-6L);
    int8_t *l_2156 = &g_777;
    int8_t **l_2155 = &l_2156;
    int8_t ***l_2154 = &l_2155;
    int64_t l_2199 = 0xDDBE10E358E79FDCLL;
    int8_t ** const l_2223 = &l_2156;
    uint16_t l_2235 = 0x0E6FL;
    uint16_t l_2304 = 0x6FA9L;
    int32_t l_2369[3];
    uint64_t l_2394[4];
    uint8_t l_2400[3][6][6] = {{{255UL,0xBEL,0x57L,0xD3L,0xC4L,1UL},{2UL,0x64L,1UL,254UL,0xC4L,0x34L},{0x52L,0xBEL,1UL,247UL,249UL,1UL},{0x77L,255UL,0x52L,255UL,247UL,5UL},{0x14L,0x64L,1UL,0x3EL,0x52L,254UL},{247UL,0xD3L,1UL,1UL,5UL,0x64L}},{{0x34L,255UL,246UL,247UL,255UL,247UL},{255UL,0x8AL,255UL,0UL,255UL,0xD3L},{255UL,0x3EL,0xDBL,249UL,0xC4L,1UL},{5UL,0x77L,0x8AL,249UL,246UL,0UL},{255UL,1UL,0x99L,0UL,0UL,1UL},{255UL,0x14L,0xBEL,247UL,1UL,0x28L}},{{0x34L,0xC4L,254UL,1UL,0x64L,2UL},{247UL,1UL,255UL,0x3EL,247UL,5UL},{0x3FL,0x34L,247UL,1UL,1UL,247UL},{0x37L,0x37L,249UL,255UL,4UL,0x52L},{255UL,253UL,0xC4L,5UL,255UL,249UL},{0x8AL,255UL,0xC4L,0x28L,0x37L,0x52L}}};
    uint8_t *l_2435 = &g_119[1];
    uint8_t l_2454[1];
    uint16_t l_2485 = 1UL;
    int32_t l_2496 = 0x5E573C5DL;
    uint8_t l_2501[1][1][2];
    int32_t ***l_2508 = (void*)0;
    uint32_t l_2509 = 8UL;
    int16_t *l_2510 = &l_2047[2][0];
    uint8_t ****l_2521[1];
    uint8_t ****l_2522 = (void*)0;
    uint16_t ****l_2543 = &g_2192[2][3];
    uint64_t *****l_2550 = &g_1266[0][0][3];
    uint32_t l_2575 = 4294967295UL;
    uint64_t l_2576[2];
    int64_t **l_2582 = &g_471;
    int64_t ***l_2581 = &l_2582;
    int64_t ****l_2580 = &l_2581;
    int64_t *****l_2579 = &l_2580;
    uint64_t l_2618 = 18446744073709551611UL;
    uint32_t l_2630 = 0x6EF47FE3L;
    uint16_t l_2643 = 65533UL;
    uint16_t l_2650[3];
    int32_t l_2678[7];
    int8_t l_2732[4];
    const int32_t l_2734[5] = {0x352F3040L,0x352F3040L,0x352F3040L,0x352F3040L,0x352F3040L};
    int16_t l_2772 = 0xBE11L;
    uint32_t l_2819 = 0x21B5719EL;
    uint64_t l_2849 = 0xA1AC9F94596E9B46LL;
    uint16_t l_2854 = 65535UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1865[i] = 0xE179710CL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_2047[i][j] = 0xC857L;
    }
    for (i = 0; i < 3; i++)
        l_2369[i] = 0L;
    for (i = 0; i < 4; i++)
        l_2394[i] = 1UL;
    for (i = 0; i < 1; i++)
        l_2454[i] = 0x74L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_2501[i][j][k] = 1UL;
        }
    }
    for (i = 0; i < 1; i++)
        l_2521[i] = &g_2266[3][0][0];
    for (i = 0; i < 2; i++)
        l_2576[i] = 18446744073709551610UL;
    for (i = 0; i < 3; i++)
        l_2650[i] = 0x4806L;
    for (i = 0; i < 7; i++)
        l_2678[i] = 3L;
    for (i = 0; i < 4; i++)
        l_2732[i] = 0xCBL;
    for (g_3[0] = 0; (g_3[0] <= 0); g_3[0] += 1)
    { 
        uint64_t l_14[6] = {0xAC842F88D96753F3LL,0x73DF2EF51AE9A07BLL,0xAC842F88D96753F3LL,0xAC842F88D96753F3LL,0x73DF2EF51AE9A07BLL,0xAC842F88D96753F3LL};
        int32_t l_37 = (-3L);
        uint64_t l_46 = 1UL;
        uint8_t *l_47[1];
        int8_t *l_1816[5][6][1] = {{{&g_120[2][0]},{&g_231},{&g_613},{&g_120[2][0]},{&g_777},{&g_777}},{{&g_120[2][0]},{&g_613},{&g_231},{&g_120[2][0]},{&g_231},{&g_613}},{{&g_120[2][0]},{&g_777},{&g_777},{&g_120[2][0]},{&g_613},{&g_231}},{{&g_120[2][0]},{&g_231},{&g_613},{&g_120[2][0]},{&g_777},{&g_777}},{{&g_120[2][0]},{&g_613},{&g_231},{&g_120[2][0]},{&g_231},{&g_613}}};
        int8_t **l_1815 = &l_1816[0][1][0];
        int32_t l_1818[7][6][5] = {{{0x7D2669FCL,0x639AB236L,0xA4070692L,(-10L),0x639AB236L},{1L,0xADDCA70AL,0L,0x715A4A9DL,(-10L)},{0xAC09D84DL,0x715A4A9DL,1L,1L,(-9L)},{0L,0xF63D9279L,0L,0xA4070692L,0x736B43A6L},{(-7L),0L,0xCCD0DCA0L,0xAC09D84DL,(-9L)},{0xD7B8E463L,1L,(-1L),(-1L),0xF63D9279L}},{{0x7D2669FCL,1L,4L,0x8100ADD6L,0x0549EB15L},{0x24BD50D4L,0L,(-9L),0x72E0D040L,5L},{0x540064A8L,0xF63D9279L,(-1L),0L,0xD7B8E463L},{(-3L),0x715A4A9DL,3L,5L,0xA286DBF6L},{0x70F45EB5L,0xADDCA70AL,(-3L),0xE54E509CL,0xA4070692L},{(-6L),0x639AB236L,(-1L),0x639AB236L,(-6L)}},{{0L,0x736B43A6L,(-2L),5L,(-3L)},{0L,0x1511D032L,0xBFDA83DAL,0xADDCA70AL,0xB55FE7FEL},{(-4L),0L,0x736B43A6L,4L,0xD3A59795L},{(-8L),0xADDCA70AL,(-1L),0xDCC9C2B7L,0xCCD0DCA0L},{0xD3A59795L,0L,(-1L),0x104A5ADDL,(-5L)},{0x4CC6F21CL,0x83591C3DL,0xF63D9279L,0L,3L}},{{(-8L),(-10L),(-5L),(-5L),5L},{0x29EE6523L,1L,0x12915E0BL,(-10L),6L},{0xADDCA70AL,5L,0x540064A8L,3L,0L},{8L,0x4CC6F21CL,0x5A80F139L,(-1L),0xE0142A48L},{(-2L),0L,0x5A80F139L,(-2L),0xB55FE7FEL},{3L,0L,0x540064A8L,0xD3A59795L,4L}},{{0x56F95631L,1L,0x12915E0BL,0xDCC9C2B7L,0L},{(-3L),0x5A80F139L,(-5L),0x83591C3DL,(-1L)},{0xE0142A48L,(-3L),0xF63D9279L,0xCCD0DCA0L,0x29EE6523L},{3L,(-9L),(-1L),(-1L),(-9L)},{(-10L),1L,(-1L),0x8100ADD6L,(-1L)},{0L,0x8100ADD6L,0x736B43A6L,5L,0xC3815AAEL}},{{8L,0x104A5ADDL,0xBFDA83DAL,(-5L),0x7D2669FCL},{0L,0x5BFF5B14L,(-1L),1L,0xB55FE7FEL},{(-10L),(-2L),0x72E0D040L,0xE0142A48L,0L},{3L,0xCCD0DCA0L,0x56F95631L,0xDCC9C2B7L,1L},{0xE0142A48L,0x5BFF5B14L,0x31659B69L,0x7D2669FCL,6L},{(-3L),0L,0xF63D9279L,0L,0xA4070692L}},{{0x56F95631L,3L,0xB55FE7FEL,6L,0x8100ADD6L},{3L,1L,(-8L),(-9L),(-5L)},{(-2L),(-4L),0x72E0D040L,(-9L),0xA83FEB95L},{8L,0x7D2669FCL,1L,6L,0x83591C3DL},{0xADDCA70AL,0x5A80F139L,(-1L),0L,0xB55FE7FEL},{0x29EE6523L,0x1511D032L,0x736B43A6L,0x7D2669FCL,0x4CC6F21CL}}};
        int16_t l_1829 = (-6L);
        int16_t l_1830[3];
        uint32_t l_1849[4][5][5] = {{{18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL,0UL},{0UL,18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL},{0UL,0UL,0xF91C63EFL,0UL,0UL},{18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL,0UL},{0UL,18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL}},{{0UL,0UL,0xF91C63EFL,0UL,0UL},{18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL,0UL},{0UL,18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL},{0UL,0UL,0xF91C63EFL,0UL,0UL},{18446744073709551610UL,0UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL}},{{18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL,0xF91C63EFL},{18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL},{0xF91C63EFL,18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL},{18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL,0xF91C63EFL},{18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL}},{{0xF91C63EFL,18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL},{18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL,0xF91C63EFL},{18446744073709551610UL,18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551610UL},{0xF91C63EFL,18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL},{18446744073709551610UL,0xF91C63EFL,0xF91C63EFL,18446744073709551610UL,0xF91C63EFL}}};
        uint32_t **l_1887 = &g_713;
        uint32_t *** const l_1886[6][4] = {{&l_1887,&l_1887,(void*)0,&l_1887},{&l_1887,&l_1887,&l_1887,&l_1887},{&l_1887,&l_1887,&l_1887,&l_1887},{&l_1887,&l_1887,(void*)0,&l_1887},{&l_1887,&l_1887,&l_1887,&l_1887},{&l_1887,&l_1887,&l_1887,&l_1887}};
        uint32_t *** const *l_1885 = &l_1886[5][0];
        int32_t *l_1892[5] = {&g_687[1][0],&g_687[1][0],&g_687[1][0],&g_687[1][0],&g_687[1][0]};
        int64_t **l_1898[3];
        uint64_t l_1946 = 0xF235B6A113EF5A09LL;
        uint32_t l_1989 = 0x7669DE4FL;
        int8_t l_2003 = 0xD3L;
        int32_t *****l_2041 = &g_535;
        uint64_t *l_2123 = &l_14[0];
        uint64_t **l_2122[3][5] = {{(void*)0,&l_2123,(void*)0,(void*)0,&l_2123},{&l_2123,(void*)0,(void*)0,&l_2123,(void*)0},{&l_2123,&l_2123,(void*)0,&l_2123,&l_2123}};
        uint64_t l_2146 = 18446744073709551615UL;
        uint64_t l_2157 = 0x50FDF9F9D4FCBE7CLL;
        uint32_t l_2196 = 5UL;
        int16_t l_2213 = 1L;
        uint8_t l_2215 = 0xA0L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_47[i] = &g_36;
        for (i = 0; i < 3; i++)
            l_1830[i] = 1L;
        for (i = 0; i < 3; i++)
            l_1898[i] = (void*)0;
    }
    l_1819 = func_57((***l_1939));
    for (g_158 = 3; (g_158 >= 0); g_158 -= 1)
    { 
        int16_t l_2281 = 1L;
        int8_t l_2302 = 0xBBL;
        int32_t ***l_2325 = &g_451;
        int64_t l_2348 = 0x6E3D103FD7DE96F4LL;
        int32_t l_2382[1];
        int32_t l_2392 = 1L;
        const uint32_t *l_2406 = &g_65;
        const uint32_t **l_2405[7][6][5] = {{{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{(void*)0,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406}},{{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{(void*)0,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406}},{{(void*)0,&l_2406,&l_2406,(void*)0,&l_2406},{(void*)0,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406}},{{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,(void*)0,&l_2406,&l_2406},{(void*)0,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,(void*)0,&l_2406},{&l_2406,&l_2406,(void*)0,&l_2406,&l_2406}},{{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{(void*)0,&l_2406,&l_2406,(void*)0,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,(void*)0,&l_2406,(void*)0,&l_2406}},{{(void*)0,&l_2406,&l_2406,&l_2406,&l_2406},{(void*)0,&l_2406,(void*)0,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,(void*)0,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406}},{{&l_2406,(void*)0,(void*)0,&l_2406,&l_2406},{(void*)0,&l_2406,(void*)0,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,(void*)0,&l_2406},{&l_2406,&l_2406,&l_2406,(void*)0,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406},{&l_2406,&l_2406,&l_2406,&l_2406,&l_2406}}};
        uint64_t *l_2412[5] = {&g_67,&g_67,&g_67,&g_67,&g_67};
        uint64_t **l_2411 = &l_2412[0];
        int32_t l_2455[2][3] = {{0xD5DA8B97L,0L,0L},{0xD5DA8B97L,0L,0L}};
        uint16_t ****l_2486 = &g_2192[2][1];
        uint32_t ** const * const *l_2493 = &l_1940;
        uint8_t ****l_2520 = &g_2266[3][0][0];
        int8_t ****l_2528[3][1][5] = {{{&g_2255,&g_2255,&g_2255,(void*)0,(void*)0}},{{&g_2255,&g_2255,&g_2255,(void*)0,(void*)0}},{{&g_2255,&g_2255,&g_2255,(void*)0,(void*)0}}};
        uint16_t ****l_2544[2][5][3] = {{{&g_2192[2][3],&g_2192[2][3],&g_2192[2][3]},{(void*)0,&g_2192[1][3],&g_2192[2][3]},{(void*)0,(void*)0,&g_2192[1][3]},{&g_2192[2][3],&g_2192[1][3],&g_2192[1][3]},{&g_2192[1][3],&g_2192[2][3],&g_2192[2][3]}},{{&g_2192[2][3],&g_2192[2][3],&g_2192[2][3]},{(void*)0,&g_2192[1][3],&g_2192[2][3]},{(void*)0,(void*)0,&g_2192[1][3]},{&g_2192[2][3],&g_2192[1][3],&g_2192[1][3]},{&g_2192[1][3],&g_2192[2][3],&g_2192[2][3]}}};
        uint32_t l_2596 = 4294967295UL;
        int16_t l_2686[5][3][3] = {{{0L,8L,(-4L)},{5L,0x8A4AL,(-4L)},{(-9L),(-1L),1L}},{{(-1L),0x8A4AL,(-10L)},{(-1L),8L,0x8A4AL},{(-9L),(-10L),(-10L)}},{{5L,2L,0x207AL},{1L,(-1L),7L},{0x5D08L,7L,7L}},{{(-10L),0L,0x207AL},{(-1L),7L,2L},{(-1L),(-1L),7L}},{{(-10L),2L,2L},{0x5D08L,2L,0x207AL},{1L,(-1L),7L}}};
        int16_t l_2705 = 1L;
        uint32_t l_2708 = 18446744073709551615UL;
        int16_t l_2711 = 0x7761L;
        uint8_t l_2752 = 0UL;
        uint32_t l_2806 = 1UL;
        int8_t l_2818 = (-1L);
        uint32_t l_2825 = 1UL;
        int32_t l_2846[2];
        const int32_t *l_2852[3];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2382[i] = 0xFCCB76EAL;
        for (i = 0; i < 2; i++)
            l_2846[i] = 0L;
        for (i = 0; i < 3; i++)
            l_2852[i] = &g_2853;
    }
    return (***g_1235);
}



static uint64_t  func_40(uint8_t * p_41, int64_t  p_42, int8_t  p_43, uint32_t  p_44, uint8_t * p_45)
{ 
    uint32_t l_48[5] = {0x8D46C64EL,0x8D46C64EL,0x8D46C64EL,0x8D46C64EL,0x8D46C64EL};
    const uint32_t *l_64 = &g_65;
    int32_t l_1458 = 0x1F6E9E84L;
    int8_t *l_1464 = &g_120[2][0];
    int32_t **l_1484 = (void*)0;
    int32_t l_1554 = 0x9227AAA8L;
    uint16_t *l_1574 = (void*)0;
    int32_t l_1610 = 0L;
    int32_t l_1614 = (-3L);
    int32_t l_1616[3][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{0xEE110628L,(-1L),0x7715ACDDL,(-1L)}};
    uint32_t *l_1655 = &g_65;
    int32_t *l_1657 = &g_102[2];
    int32_t l_1680[5][2] = {{2L,0x3719AA2BL},{2L,0x3719AA2BL},{2L,0x3719AA2BL},{2L,0x3719AA2BL},{2L,0x3719AA2BL}};
    int16_t l_1682[3];
    const int32_t *l_1699 = (void*)0;
    int32_t l_1718 = 0x68B756F2L;
    int8_t l_1722 = 0xFCL;
    int32_t l_1723 = (-1L);
    int32_t l_1725[3][7] = {{1L,0x82B70983L,0x82B70983L,1L,0x82B70983L,0x82B70983L,1L},{0x82B70983L,1L,0x82B70983L,0x82B70983L,1L,0x82B70983L,0x82B70983L},{1L,1L,1L,1L,1L,1L,1L}};
    int64_t l_1768 = 0xB751FBEA2F70F8C9LL;
    uint32_t l_1770 = 0x58821126L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_1682[i] = 0xA3D1L;
    for (g_36 = 0; (g_36 <= 4); g_36 += 1)
    { 
        uint32_t *l_49 = (void*)0;
        uint32_t *l_50 = &g_51[0][0][6];
        uint64_t *l_66 = &g_67;
        uint64_t l_1457 = 0x72C2C3B62541A892LL;
        int32_t l_1461 = 0L;
        int8_t * const l_1482 = &g_777;
        int16_t *l_1491 = (void*)0;
        int32_t l_1493 = 0L;
        uint8_t l_1544[1];
        uint16_t ** const *l_1545 = (void*)0;
        const int32_t ***l_1563[3];
        const int32_t ****l_1562 = &l_1563[2];
        int32_t l_1594[1][5][5] = {{{0x3020D2D9L,0x75596FD8L,0x75596FD8L,0x3020D2D9L,0x75596FD8L},{(-1L),0x0CB83EC3L,(-1L),0x0CB83EC3L,(-1L)},{0x75596FD8L,0x3020D2D9L,0x75596FD8L,0x75596FD8L,0x3020D2D9L},{(-1L),(-1L),0L,0x0CB83EC3L,0L},{0x3020D2D9L,0x3020D2D9L,0L,0x3020D2D9L,0x3020D2D9L}}};
        int64_t l_1612 = 0x5861ED314D5B3516LL;
        int8_t l_1698 = 0x15L;
        int32_t l_1705 = 0L;
        uint32_t l_1706 = 0x9116612FL;
        int16_t l_1740 = 0L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1544[i] = 0x25L;
        for (i = 0; i < 3; i++)
            l_1563[i] = &g_179;
    }
    return p_42;
}



static uint16_t  func_54(uint32_t * p_55, int8_t  p_56)
{ 
    const uint16_t ***l_1432[6][2] = {{(void*)0,&g_820},{(void*)0,&g_820},{(void*)0,&g_820},{(void*)0,&g_820},{(void*)0,&g_820},{(void*)0,&g_820}};
    int32_t l_1435 = 0xC4408DD3L;
    int32_t l_1436 = 0x2395EDC2L;
    int i, j;
    l_1436 &= (((((void*)0 == l_1432[2][1]) & (safe_div_func_int64_t_s_s(0xE589249735328C31LL, 0x13EDA0328AB6C5EDLL))) < (((*g_124) &= ((((l_1435 == 65535UL) <= (l_1435 || 0x8DL)) , 4294967295UL) & l_1435)) == (*g_772))) < l_1435);
    return p_56;
}



static uint32_t * func_57(uint32_t * p_58)
{ 
    uint32_t l_1410 = 18446744073709551615UL;
    const int32_t *l_1412 = &g_1413[4][1];
    const int32_t **l_1411 = &l_1412;
    const int32_t **l_1414 = (void*)0;
    const int32_t *l_1416[1][6] = {{&g_1413[2][1],&g_1413[2][1],&g_1413[2][1],&g_1413[2][1],&g_1413[2][1],&g_1413[2][1]}};
    const int32_t **l_1415 = &l_1416[0][0];
    int16_t *l_1417 = (void*)0;
    int16_t *l_1418[3];
    int32_t l_1419 = 1L;
    int32_t l_1420 = 0x18309166L;
    int8_t *l_1423[3];
    int8_t **l_1422 = &l_1423[1];
    int32_t *l_1431 = &g_102[2];
    int i, j;
    for (i = 0; i < 3; i++)
        l_1418[i] = &g_158;
    for (i = 0; i < 3; i++)
        l_1423[i] = &g_777;
    l_1420 ^= ((**g_451) = (safe_lshift_func_int16_t_s_s((l_1419 = ((l_1410 == ((void*)0 == (*g_1162))) != ((l_1410 , p_58) == ((*l_1415) = ((*l_1411) = (((void*)0 == p_58) , (void*)0)))))), g_231)));
    l_1419 = ((~l_1410) > (0L != ((*g_1211) |= ((void*)0 == l_1422))));
    l_1431 = (((safe_mul_func_int8_t_s_s((+(&l_1422 == &g_880)), ((((**l_1422) = (g_1218 , (safe_add_func_uint16_t_u_u((***g_1235), (l_1410 != (safe_div_func_int8_t_s_s((l_1420 , l_1410), l_1420))))))) , 18446744073709551611UL) < (*g_471)))) & l_1419) , l_1431);
    l_1420 |= (*l_1431);
    return &g_714[3];
}



static uint32_t * func_59(uint16_t  p_60, uint64_t  p_61)
{ 
    int8_t l_70[1][3][4] = {{{(-1L),0xE4L,(-1L),(-1L)},{0xE4L,0xE4L,(-7L),0xE4L},{0xE4L,(-1L),(-1L),0xE4L}}};
    uint32_t *l_939 = &g_714[3];
    uint32_t *l_940 = &g_714[2];
    int32_t l_962 = 0L;
    int64_t **l_1002 = &g_471;
    int8_t *l_1050 = &g_120[1][1];
    int8_t **l_1049 = &l_1050;
    int8_t ***l_1048 = &l_1049;
    int64_t ***l_1053[7] = {&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002,&l_1002};
    int16_t *l_1131 = &g_228[1];
    int32_t l_1153 = 9L;
    int32_t l_1178 = 4L;
    int32_t l_1182 = 8L;
    int32_t l_1184 = (-9L);
    int32_t l_1185 = 9L;
    int32_t l_1186 = 0xF9730220L;
    uint32_t l_1187 = 0xC8F11190L;
    uint16_t l_1196 = 0UL;
    uint64_t *l_1216[5] = {&g_721,&g_721,&g_721,&g_721,&g_721};
    uint64_t **l_1215[3][1];
    uint64_t l_1253[4];
    int32_t l_1337[1];
    uint8_t l_1338[1];
    uint64_t *l_1399 = &l_1253[0];
    uint32_t l_1402 = 0xD73C66E4L;
    uint64_t *** const * const l_1403 = &g_1267;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1215[i][j] = &l_1216[0];
    }
    for (i = 0; i < 4; i++)
        l_1253[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_1337[i] = 0x76A35007L;
    for (i = 0; i < 1; i++)
        l_1338[i] = 3UL;
    for (g_65 = 0; (g_65 <= 0); g_65 += 1)
    { 
        const uint16_t l_92 = 0x4E56L;
        int32_t *l_937 = &g_661[3][6];
        uint32_t **l_938[3][7][3] = {{{&g_713,&g_713,(void*)0},{&g_713,&g_713,&g_713},{&g_713,(void*)0,&g_713},{&g_713,&g_713,&g_713},{&g_713,&g_713,(void*)0},{&g_713,(void*)0,(void*)0},{&g_713,&g_713,(void*)0}},{{&g_713,&g_713,(void*)0},{&g_713,&g_713,&g_713},{&g_713,(void*)0,&g_713},{&g_713,&g_713,&g_713},{&g_713,&g_713,(void*)0},{&g_713,(void*)0,(void*)0},{&g_713,&g_713,(void*)0}},{{&g_713,&g_713,(void*)0},{&g_713,&g_713,&g_713},{&g_713,&g_713,(void*)0},{&g_713,&g_713,&g_713},{(void*)0,&g_713,&g_713},{(void*)0,&g_713,&g_713},{(void*)0,&g_713,&g_713}}};
        uint64_t *l_941 = &g_721;
        int32_t *l_945 = &g_687[0][0];
        int32_t l_946 = 0x4E36A30DL;
        int8_t *l_959 = &l_70[0][2][2];
        int i, j, k;
    }
    for (g_250 = 1; (g_250 >= 0); g_250 -= 1)
    { 
        int8_t *l_973 = &g_777;
        int8_t *l_977 = &g_120[2][0];
        int8_t **l_976 = &l_977;
        int32_t *l_996 = &g_661[3][6];
        int32_t l_999[7] = {1L,1L,1L,1L,1L,1L,1L};
        int32_t *l_1007 = &g_687[1][0];
        const uint64_t *l_1011 = &g_721;
        const uint64_t **l_1010 = &l_1011;
        const uint64_t ** const *l_1009 = &l_1010;
        const uint64_t ** const **l_1008 = &l_1009;
        uint32_t * const *l_1024 = &g_772;
        uint32_t *l_1034 = &g_714[1];
        uint32_t **l_1035 = &g_713;
        uint8_t *l_1036 = &g_119[1];
        int64_t *l_1041 = (void*)0;
        int64_t *l_1042[3][3][5] = {{{&g_472[(g_250 + 1)],(void*)0,&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],(void*)0},{&g_472[(g_250 + 2)],(void*)0,&g_472[(g_250 + 2)],(void*)0,(void*)0},{&g_472[(g_250 + 2)],(void*)0,&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],&g_472[1]}},{{&g_783,&g_783,(void*)0,&g_783,&g_783},{&g_472[(g_250 + 2)],&g_472[(g_250 + 1)],(void*)0,(void*)0,(void*)0},{&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],(void*)0,&g_783,&g_783}},{{&g_472[(g_250 + 1)],&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],&g_472[(g_250 + 1)],(void*)0},{&g_783,&g_783,&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],&g_783},{(void*)0,&g_472[(g_250 + 2)],&g_472[(g_250 + 2)],&g_472[1],&g_472[1]}}};
        uint8_t *l_1043 = &g_115;
        int64_t ***l_1052 = (void*)0;
        int64_t ****l_1051[4][7] = {{(void*)0,&l_1052,(void*)0,&l_1052,&l_1052,(void*)0,&l_1052},{&l_1052,&l_1052,&l_1052,&l_1052,&l_1052,&l_1052,&l_1052},{(void*)0,&l_1052,&l_1052,(void*)0,&l_1052,(void*)0,&l_1052},{&l_1052,&l_1052,&l_1052,&l_1052,&l_1052,&l_1052,&l_1052}};
        int16_t *l_1130 = &g_250;
        uint32_t *l_1161 = &g_714[3];
        int32_t l_1174 = 0L;
        uint16_t * const l_1232 = &l_1196;
        uint16_t * const *l_1231 = &l_1232;
        uint16_t * const **l_1230 = &l_1231;
        uint16_t * const ***l_1229 = &l_1230;
        uint32_t l_1241 = 0x9559DEC6L;
        uint8_t l_1274 = 0xA0L;
        uint8_t l_1285 = 0x7EL;
        uint32_t l_1370 = 0x3CAE4C63L;
        int i, j, k;
        if ((safe_mul_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s(g_472[(g_250 + 2)], (safe_mul_func_int16_t_s_s((((*l_973) ^= (g_472[(g_250 + 2)] , g_472[(g_250 + 2)])) < (((***g_450) |= g_119[g_250]) < ((((safe_lshift_func_int8_t_s_s((p_61 && (((*l_976) = &g_120[2][0]) != ((65535UL && l_70[0][1][0]) , (void*)0))), p_60)) , (void*)0) != (*g_123)) || 2UL))), l_70[0][2][0])))), g_115)) && (-1L)), 8L)))
        { 
            uint16_t l_997 = 65530UL;
            uint64_t *l_998 = (void*)0;
            int64_t ***l_1003 = &l_1002;
            const uint64_t ** const ***l_1012 = &l_1008;
            uint8_t *l_1021 = &g_119[0];
            int16_t *l_1022 = (void*)0;
            int16_t *l_1023[3][2][3] = {{{&g_250,&g_140,(void*)0},{&g_140,&g_140,&g_140}},{{&g_158,&g_140,&g_140},{&g_250,&g_140,(void*)0}},{{&g_140,&g_140,&g_140},{&g_158,&g_140,&g_140}}};
            uint32_t **l_1025 = &g_772;
            uint64_t l_1026[2][1];
            int32_t l_1027 = 0x39FD86BFL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1026[i][j] = 8UL;
            }
            (*g_124) ^= ((~(((**l_976) = ((safe_add_func_uint64_t_u_u((safe_div_func_int8_t_s_s(((safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s((-1L), (safe_mod_func_uint64_t_u_u((g_714[2] < 1L), l_962)))) , p_60), (safe_unary_minus_func_int16_t_s((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(((((l_996 != (((l_999[6] = ((p_61 & p_60) , l_997)) != p_61) , l_996)) , 2L) | g_228[1]) <= 0x69EE1C809F9CE966LL), 0)), 1)), (*g_772))))))) != (-9L)), l_962)), 1UL)) , l_999[2])) , 0xDE1E802CL)) & p_60);
            (*g_124) |= ((safe_mod_func_int16_t_s_s(g_119[g_250], g_472[1])) || (((*l_1003) = l_1002) != &g_471));
            for (g_777 = 0; (g_777 <= 0); g_777 += 1)
            { 
                l_1007 = (((1UL <= p_60) , (!(p_61 < ((p_60 , &g_661[2][6]) == ((g_472[(g_250 + 2)] != (safe_add_func_uint64_t_u_u(g_119[g_250], (*g_471)))) , (void*)0))))) , (void*)0);
                if ((*g_180))
                    break;
            }
            (*l_1012) = l_1008;
            l_1027 ^= (safe_sub_func_int16_t_s_s(((*g_286) , (safe_mul_func_int16_t_s_s(((*g_286) > (((((((safe_mod_func_uint32_t_u_u(((l_997 | (l_962 && ((l_962 ^= (g_228[1] |= ((safe_mul_func_uint8_t_u_u((p_60 <= p_60), ((*l_1021) = l_997))) < 0xA09CC88AE6AEE92CLL))) , 0x0DE4B72AC51F220CLL))) ^ p_61), (**g_179))) , l_1024) == l_1025) | 1L) == 1L) ^ 0UL) ^ l_1026[0][0])), (-3L)))), p_61));
        }
        else
        { 
            return l_1007;
        }
        l_999[6] &= ((**g_451) = ((!p_61) & ((~(**g_880)) , (((*l_1043) = (safe_div_func_int8_t_s_s(((l_962 = 0x580F7CC9L) >= ((((safe_mod_func_int64_t_s_s((0L ^ ((*l_1036) = (((*l_1035) = (l_939 = l_1034)) != l_940))), (g_783 |= ((safe_mod_func_int64_t_s_s(((**g_880) , (*g_471)), 3L)) < 0L)))) , 0L) , 3UL) || (-1L))), 0x9EL))) , g_721))));
        (*g_124) ^= ((g_472[(g_250 + 1)] >= (safe_div_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_u((((*l_996) = g_661[3][6]) , (0x88L == p_61)), (l_70[0][0][3] != (&l_976 == (void*)0)))) , (void*)0) != &g_754), 0xE6CFL))) == l_962);
        (**g_451) ^= ((void*)0 != l_1048);
        l_1053[1] = &l_1002;
        for (g_233 = 0; (g_233 <= 0); g_233 += 1)
        { 
            int16_t l_1054 = (-10L);
            uint16_t *l_1092[3];
            uint16_t **l_1091 = &l_1092[1];
            uint16_t ***l_1090[1];
            int32_t l_1117[4][4];
            int64_t l_1142 = 0x32B2E40C3E6D2D30LL;
            uint64_t l_1154 = 5UL;
            uint32_t l_1168[5][3] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x122071A7L,18446744073709551609UL,0x122071A7L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x122071A7L,18446744073709551609UL,0x122071A7L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
            int32_t *l_1191 = (void*)0;
            uint8_t **l_1209[3];
            uint8_t **l_1212[1][7][7] = {{{&g_1211,&l_1043,&l_1043,&l_1043,&g_1211,&g_1211,&g_1211},{&l_1036,&g_1211,(void*)0,&g_1211,&l_1036,&l_1036,&l_1036},{&g_1211,&l_1043,&l_1043,&l_1043,&g_1211,&g_1211,&g_1211},{&l_1036,&g_1211,(void*)0,&g_1211,&l_1036,&l_1036,&l_1036},{&g_1211,&l_1043,&l_1043,&l_1043,&g_1211,&g_1211,&g_1211},{&l_1036,&g_1211,(void*)0,&g_1211,&l_1036,&l_1036,&l_1036},{&g_1211,&l_1043,&l_1043,&l_1043,&g_1211,&g_1211,&g_1211}}};
            uint64_t *l_1314 = &g_67;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1092[i] = &g_1093;
            for (i = 0; i < 1; i++)
                l_1090[i] = &l_1091;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1117[i][j] = 1L;
            }
            for (i = 0; i < 3; i++)
                l_1209[i] = &l_1036;
            g_687[(g_233 + 1)][g_233] &= l_1054;
        }
    }
    (*g_124) &= (((safe_add_func_int32_t_s_s((safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((&p_61 == l_1399) , (((*g_1211) = 0x40L) >= (safe_rshift_func_int8_t_s_u((l_1402 != (l_1185 & (0UL >= ((void*)0 != l_1403)))), l_1337[0])))) ^ 0xE4L), p_60)), p_60)), p_60)) >= p_61) || 0UL);
    return &g_714[3];
}



static uint16_t  func_73(uint64_t  p_74, uint32_t  p_75, uint64_t * p_76, uint8_t * p_77)
{ 
    uint64_t l_942[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
    int i;
    l_942[2]++;
    return l_942[2];
}



static uint32_t  func_82(uint32_t  p_83)
{ 
    int8_t l_104 = 3L;
    int32_t l_105[1][7] = {{0xF4FEF511L,0xF4FEF511L,0L,0xF4FEF511L,0xF4FEF511L,0L,0xF4FEF511L}};
    int32_t l_106 = 0x75B29072L;
    uint16_t l_128 = 0xC9B5L;
    int8_t l_131[7];
    const int32_t *l_178[1];
    const int32_t **l_177 = &l_178[0];
    uint32_t l_191 = 0UL;
    uint16_t l_200[3][1];
    int32_t l_234[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
    int64_t l_235 = 0xB15881B6FD6401BELL;
    int32_t ****l_248 = (void*)0;
    uint64_t l_274 = 0x5F227866C1848965LL;
    int32_t l_388 = 0x6B235853L;
    int64_t l_389 = (-1L);
    uint64_t l_478 = 0x5C2471F33652D35ALL;
    uint32_t l_515 = 0x5AA8A0C8L;
    const uint64_t l_517 = 0x3832D81B39D3FEB6LL;
    uint8_t l_550 = 7UL;
    int16_t l_564 = 0x392DL;
    const int64_t l_567 = (-1L);
    uint8_t l_608[6][7] = {{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xD6L,6UL,0xD6L,6UL,0xD6L,6UL,0xD6L},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xD6L,6UL,0xD6L,6UL,0xD6L,6UL,0xD6L},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0xD6L,6UL,0xD6L,6UL,0xD6L,6UL,0xD6L}};
    int64_t **l_715[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t **l_717 = &g_713;
    int64_t l_761[5] = {0x85D91AB5E51DD281LL,0x85D91AB5E51DD281LL,0x85D91AB5E51DD281LL,0x85D91AB5E51DD281LL,0x85D91AB5E51DD281LL};
    uint64_t l_805 = 18446744073709551615UL;
    uint16_t *l_817 = &g_754;
    uint16_t **l_816 = &l_817;
    uint64_t *l_922 = (void*)0;
    uint64_t **l_921 = &l_922;
    uint64_t ** const *l_920 = &l_921;
    int i, j;
    for (i = 0; i < 7; i++)
        l_131[i] = 0x52L;
    for (i = 0; i < 1; i++)
        l_178[i] = &l_105[0][5];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_200[i][j] = 0UL;
    }
    if ((safe_add_func_uint32_t_u_u(g_65, 4294967295UL)))
    { 
        int32_t *l_101 = &g_102[2];
        int32_t *l_103[6] = {&g_102[1],&g_102[1],&g_3[0],&g_102[1],&g_102[1],&g_3[0]};
        uint64_t l_107 = 4UL;
        uint8_t *l_114 = &g_115;
        uint8_t *l_116 = &g_117[0];
        uint8_t *l_118[6];
        int i;
        for (i = 0; i < 6; i++)
            l_118[i] = &g_119[0];
        l_107--;
        g_120[2][0] |= ((safe_rshift_func_uint16_t_u_s(g_3[1], 12)) <= ((l_106 == ((safe_sub_func_uint64_t_u_u((((g_119[0] ^= ((l_105[0][4] ^ (((*l_116) ^= ((*l_114) = p_83)) != (1UL && ((4UL <= g_102[2]) , 0xAC2EL)))) , g_3[0])) == l_106) , 0UL), (*l_101))) , p_83)) >= g_36));
    }
    else
    { 
        int32_t * const l_138[4] = {&l_105[0][1],&l_105[0][1],&l_105[0][1],&l_105[0][1]};
        uint16_t l_171 = 65531UL;
        uint64_t l_188 = 9UL;
        int32_t **l_209[5];
        int32_t ***l_208 = &l_209[2];
        uint16_t *l_227 = &l_171;
        int64_t l_229 = 3L;
        int8_t *l_230 = &l_131[6];
        uint16_t *l_232[2][1];
        uint8_t *l_236 = &g_119[0];
        int32_t ****l_238 = &l_208;
        int32_t *****l_237 = &l_238;
        uint32_t *l_243 = &g_233;
        int32_t *****l_249 = &l_248;
        int i, j;
        for (i = 0; i < 5; i++)
            l_209[i] = (void*)0;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_232[i][j] = (void*)0;
        }
        if (((safe_rshift_func_uint16_t_u_s(p_83, 6)) >= 1L))
        { 
            int32_t l_127 = 0x50ADD41AL;
            for (p_83 = 0; (p_83 <= 2); p_83 += 1)
            { 
                (*g_123) = &g_3[1];
                for (g_67 = 0; (g_67 <= 2); g_67 += 1)
                { 
                    int32_t *l_125 = &g_102[2];
                    int32_t *l_126[2][7][2] = {{{&g_102[2],&g_3[0]},{&g_102[1],&g_102[1]},{&g_102[(p_83 + 1)],&g_102[(p_83 + 1)]},{&l_105[0][5],(void*)0},{&g_102[(p_83 + 1)],(void*)0},{&g_3[0],&g_102[(p_83 + 1)]},{&g_3[1],&g_102[(p_83 + 1)]}},{{&g_3[1],&g_102[(p_83 + 1)]},{&g_3[0],(void*)0},{&g_102[(p_83 + 1)],(void*)0},{&l_105[0][5],&g_102[(p_83 + 1)]},{&g_102[(p_83 + 1)],&g_102[1]},{&g_102[1],&g_3[0]},{&g_102[2],&g_3[0]}}};
                    int i, j, k;
                    l_128++;
                }
            }
        }
        else
        { 
            uint64_t l_147[3];
            uint8_t * const l_152[6] = {&g_119[0],&g_119[0],&g_119[0],&g_119[0],&g_119[0],&g_119[0]};
            int32_t l_164 = 1L;
            int32_t l_165 = 0x59140E63L;
            uint8_t l_168 = 0x37L;
            int32_t l_184 = (-1L);
            int32_t l_185 = 0L;
            int32_t l_186[4] = {0xE024A966L,0xE024A966L,0xE024A966L,0xE024A966L};
            int i;
            for (i = 0; i < 3; i++)
                l_147[i] = 18446744073709551607UL;
            if (l_131[1])
            { 
                const uint8_t l_139[2][5] = {{252UL,252UL,252UL,252UL,252UL},{255UL,255UL,255UL,255UL,255UL}};
                uint32_t l_144 = 0xFD3603FAL;
                int32_t l_159 = 0x90677AA0L;
                int32_t l_160 = 0x4198D20EL;
                int32_t l_161 = 1L;
                int32_t l_162 = 0x72B9DD18L;
                int32_t l_163 = 3L;
                int32_t l_166 = 1L;
                int32_t l_167 = (-3L);
                int32_t * const *l_174 = &l_138[1];
                int i, j;
                for (l_104 = 0; (l_104 <= 1); l_104 += 1)
                { 
                    const int32_t *l_132 = &l_105[0][5];
                    const int32_t **l_133 = &l_132;
                    int i;
                    (*l_133) = l_132;
                    g_140 &= ((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((0L & g_117[l_104]) == ((l_138[2] != ((g_119[l_104] | g_119[l_104]) , (void*)0)) >= (((*g_124) = (g_119[l_104] > 255UL)) & 0xE2356953L))), l_139[0][2])), p_83)) == 4294967295UL);
                    return g_67;
                }
                if (((safe_mul_func_int16_t_s_s(p_83, (!l_144))) , (*g_124)))
                { 
                    int32_t **l_155[6][7] = {{&g_124,&g_124,&g_124,&g_124,&g_124,&g_124,&g_124},{&g_124,&g_124,&g_124,&g_124,(void*)0,&g_124,&g_124},{&g_124,&g_124,&g_124,&g_124,&g_124,&g_124,&g_124},{&g_124,&g_124,(void*)0,&g_124,&g_124,&g_124,&g_124},{&g_124,&g_124,&g_124,&g_124,&g_124,(void*)0,(void*)0},{&g_124,&g_124,(void*)0,&g_124,&g_124,&g_124,&g_124}};
                    int i, j;
                    g_158 |= (safe_div_func_uint8_t_u_u(l_147[1], (((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((l_152[2] != &l_139[0][2]), 6)), (((safe_div_func_uint64_t_u_u(((((void*)0 == l_155[2][4]) >= l_139[0][4]) >= ((safe_mod_func_int32_t_s_s(0x92482777L, g_119[0])) | p_83)), g_67)) || (*g_124)) == 6UL))) == g_102[2]) && 0x70E7AEBFL)));
                    --l_168;
                    ++l_171;
                }
                else
                { 
                    int32_t l_181 = (-9L);
                    int32_t l_182 = 0xC96DBB87L;
                    int32_t l_183[6];
                    int32_t l_187 = 0x79AC75BEL;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_183[i] = 0x996B2D16L;
                    (*g_175) = l_174;
                    g_179 = l_177;
                    ++l_188;
                    ++l_191;
                }
                for (l_164 = 25; (l_164 <= (-6)); l_164 = safe_sub_func_uint8_t_u_u(l_164, 4))
                { 
                    int64_t l_196[1];
                    int32_t l_197 = (-2L);
                    int32_t l_198 = 0x58946780L;
                    int32_t l_199 = 1L;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_196[i] = 1L;
                    --l_200[1][0];
                    return p_83;
                }
            }
            else
            { 
                int16_t l_203 = 0x75F9L;
                (*g_179) = (*g_179);
                for (p_83 = 0; p_83 < 1; p_83 += 1)
                {
                    l_178[p_83] = &l_184;
                }
                for (p_83 = 2; (p_83 <= 6); p_83 += 1)
                { 
                    int i;
                    l_203 = l_131[p_83];
                }
            }
            return l_168;
        }
        g_102[2] = (g_102[2] ^ ((*l_236) = ((safe_div_func_uint32_t_u_u((+p_83), ((((g_120[1][0] = (safe_unary_minus_func_int32_t_s((((void*)0 != l_208) || ((safe_mul_func_uint16_t_u_u((((l_234[0][0] ^= (g_233 |= (g_231 = (g_67 == (safe_lshift_func_int16_t_s_u(((((*l_230) |= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(0x6EFEL, ((safe_mod_func_int16_t_s_s(((((((g_228[1] = (((safe_unary_minus_func_int8_t_s((safe_add_func_int8_t_s_s((((*l_227) ^= (safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((p_83 < (**l_177)) ^ 65535UL), 5)), g_102[2]))) < g_36), (**l_177))))) == p_83) || g_120[2][0])) >= g_117[0]) >= g_115) < 0x434ADF81FD84D032LL) > l_229) , (-1L)), p_83)) , p_83))), 4UL))) <= p_83) & 0xE22E2028FAF65009LL), g_115)))))) | 65528UL) <= l_235), g_3[0])) ^ p_83))))) ^ g_117[0]) == g_102[2]) && p_83))) != 0x76D7L)));
        (*l_237) = &l_208;
        l_234[0][3] = ((safe_lshift_func_uint16_t_u_u(g_102[2], (safe_rshift_func_int16_t_s_s(((p_83 , ((((++(*l_243)) == (safe_add_func_uint8_t_u_u((((-6L) <= ((*l_237) != (g_119[0] , ((*l_249) = l_248)))) || (**g_179)), g_228[0]))) <= p_83) || (**g_123))) ^ g_250), 4)))) | (*g_124));
    }
    (*g_179) = (*l_177);
    return p_83;
}



static int64_t  func_93(uint64_t * p_94, uint32_t * p_95, uint64_t * p_96)
{ 
    int32_t *l_98 = &g_3[0];
    int32_t **l_97 = &l_98;
    (*l_97) = p_95;
    return (*l_98);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_51[i][j][k], "g_51[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_117[i], "g_117[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_119[i], "g_119[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_120[i][j], "g_120[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_228[i], "g_228[i]", print_hash_value);

    }
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_462, "g_462", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_472[i], "g_472[i]", print_hash_value);

    }
    transparent_crc(g_581, "g_581", print_hash_value);
    transparent_crc(g_613, "g_613", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_661[i][j], "g_661[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_687[i][j], "g_687[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_714[i], "g_714[i]", print_hash_value);

    }
    transparent_crc(g_721, "g_721", print_hash_value);
    transparent_crc(g_754, "g_754", print_hash_value);
    transparent_crc(g_777, "g_777", print_hash_value);
    transparent_crc(g_783, "g_783", print_hash_value);
    transparent_crc(g_882, "g_882", print_hash_value);
    transparent_crc(g_1068, "g_1068", print_hash_value);
    transparent_crc(g_1087, "g_1087", print_hash_value);
    transparent_crc(g_1093, "g_1093", print_hash_value);
    transparent_crc(g_1095, "g_1095", print_hash_value);
    transparent_crc(g_1218, "g_1218", print_hash_value);
    transparent_crc(g_1362, "g_1362", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1413[i][j], "g_1413[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1477, "g_1477", print_hash_value);
    transparent_crc(g_1726, "g_1726", print_hash_value);
    transparent_crc(g_1923, "g_1923", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1927[i], "g_1927[i]", print_hash_value);

    }
    transparent_crc(g_1931, "g_1931", print_hash_value);
    transparent_crc(g_1966, "g_1966", print_hash_value);
    transparent_crc(g_2109, "g_2109", print_hash_value);
    transparent_crc(g_2368, "g_2368", print_hash_value);
    transparent_crc(g_2654, "g_2654", print_hash_value);
    transparent_crc(g_2655, "g_2655", print_hash_value);
    transparent_crc(g_2687, "g_2687", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2700[i], "g_2700[i]", print_hash_value);

    }
    transparent_crc(g_2701, "g_2701", print_hash_value);
    transparent_crc(g_2729, "g_2729", print_hash_value);
    transparent_crc(g_2761, "g_2761", print_hash_value);
    transparent_crc(g_2851, "g_2851", print_hash_value);
    transparent_crc(g_2853, "g_2853", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2855[i][j][k], "g_2855[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
