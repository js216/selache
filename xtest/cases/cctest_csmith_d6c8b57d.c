// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d6c8b57d.c --- cctest case csmith_d6c8b57d (csmith seed 3603477885)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x247c51a */
/* @exp_ticks 0x27a0 */
/* @sim_err 1.03 */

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

// Options:   -s 3603477885 -o /tmp/csmith_gen_9xufc83p/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint16_t g_3 = 0xD837L;
static uint16_t *g_8 = (void*)0;
static int16_t g_30 = (-1L);
static int32_t g_33 = 0x51C8B9BAL;
static uint64_t g_51 = 18446744073709551615UL;
static uint16_t g_60[7] = {9UL,9UL,9UL,9UL,9UL,9UL,9UL};
static int8_t g_68[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int8_t g_88 = 1L;
static int32_t g_91 = 0xEEBE8445L;
static int32_t g_93[5] = {0xDB2F3DD0L,0xDB2F3DD0L,0xDB2F3DD0L,0xDB2F3DD0L,0xDB2F3DD0L};
static int8_t g_94 = (-5L);
static int32_t *g_96 = &g_33;
static uint32_t g_128 = 4294967286UL;
static uint32_t g_132 = 0xAA0E7310L;
static uint32_t g_135 = 0UL;
static uint8_t g_154 = 0xC4L;
static int64_t g_157 = (-1L);
static int8_t g_172 = (-9L);
static int16_t g_174 = 1L;
static int32_t * const **g_191 = (void*)0;
static uint32_t *g_198[4][5] = {{&g_128,&g_135,&g_128,&g_135,&g_128},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_128,&g_135,&g_128,&g_135,&g_128},{&g_132,&g_132,&g_132,&g_132,&g_132}};
static uint32_t **g_197 = &g_198[0][1];
static uint32_t g_222 = 2UL;
static int32_t *g_227 = (void*)0;
static uint8_t g_240 = 255UL;
static int16_t **g_245[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int64_t g_256 = 0x8295594B5413A09ALL;
static uint64_t g_258[3][5] = {{1UL,18446744073709551609UL,1UL,1UL,1UL},{0xF5385E6D03351DCALL,0xA01AF70EB5F4284FLL,0xA01AF70EB5F4284FLL,0xF5385E6D03351DCALL,0xA01AF70EB5F4284FLL},{1UL,1UL,18446744073709551609UL,1UL,1UL}};
static uint64_t g_261 = 0x58F45283C7005730LL;
static int32_t g_280 = 0xEA817EE1L;
static int8_t g_288[1][4][2] = {{{(-6L),0x5DL},{0x5DL,(-6L)},{0x5DL,0x5DL},{(-6L),0x5DL}}};
static int32_t g_290 = 0x3E8705F1L;
static uint64_t g_291 = 1UL;
static int8_t *g_309 = &g_68[3];
static int8_t * const *g_308 = &g_309;
static uint64_t *g_336[6][3][2] = {{{&g_258[1][3],(void*)0},{&g_258[1][3],&g_258[1][3]},{(void*)0,&g_291}},{{&g_291,&g_258[1][3]},{&g_258[1][3],&g_261},{&g_258[1][3],&g_261}},{{&g_258[1][3],&g_258[1][3]},{&g_291,&g_291},{(void*)0,&g_258[1][3]}},{{&g_258[1][3],(void*)0},{&g_258[1][3],&g_261},{&g_258[0][2],&g_258[1][3]}},{{&g_291,(void*)0},{&g_291,&g_258[1][3]},{&g_258[0][2],&g_261}},{{&g_258[1][3],(void*)0},{&g_258[1][3],&g_258[1][3]},{(void*)0,&g_291}}};
static uint64_t **g_335[5][1] = {{(void*)0},{&g_336[1][0][1]},{(void*)0},{&g_336[1][0][1]},{(void*)0}};
static uint16_t g_375[6][4] = {{0xC7E9L,0xD8B7L,0x50ADL,0xD8B7L},{0xD8B7L,0x143DL,0UL,0xD8B7L},{0UL,0xD8B7L,5UL,5UL},{0xB34BL,0xB34BL,0x50ADL,0xC7E9L},{0xB34BL,0x143DL,5UL,0xB34BL},{0UL,0xC7E9L,0UL,5UL}};
static int32_t g_388 = 1L;
static int32_t ****g_395 = (void*)0;
static int32_t *****g_394 = &g_395;
static int16_t g_468 = 0x7259L;
static int32_t g_471 = 7L;
static int32_t g_472 = 0x53BEA31BL;
static int8_t g_473 = 0x8EL;
static uint32_t g_553 = 0x926B3BBEL;
static int8_t g_584 = 0L;
static int32_t g_585[7][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),0x3531BA01L,0x3531BA01L,(-1L)},{0x3531BA01L,(-1L),0x3531BA01L,0x3531BA01L},{(-1L),(-1L),(-1L),(-1L)},{(-1L),0x3531BA01L,0x3531BA01L,(-1L)},{0x3531BA01L,(-1L),0x3531BA01L,0x3531BA01L},{(-1L),(-1L),(-1L),(-1L)}};
static uint32_t g_689 = 6UL;
static int16_t g_706 = 1L;
static int64_t *g_834[6][7] = {{&g_157,&g_157,&g_157,(void*)0,(void*)0,&g_157,&g_157},{&g_157,&g_256,(void*)0,(void*)0,&g_256,&g_157,&g_256},{&g_157,(void*)0,(void*)0,&g_157,&g_157,&g_157,(void*)0},{&g_256,&g_256,&g_157,(void*)0,&g_157,&g_256,&g_256},{&g_157,(void*)0,&g_256,(void*)0,&g_157,&g_157,(void*)0},{(void*)0,&g_256,(void*)0,&g_157,&g_157,(void*)0,&g_256}};
static int64_t **g_833 = &g_834[1][6];
static int64_t g_894[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static const int32_t g_982 = 0x1239451CL;
static const int32_t *g_984 = &g_982;
static const int32_t **g_983 = &g_984;
static int8_t **g_1038 = &g_309;
static int8_t ***g_1037[5][3][3] = {{{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038}},{{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038}},{{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038}},{{(void*)0,&g_1038,&g_1038},{(void*)0,&g_1038,&g_1038},{&g_1038,&g_1038,&g_1038}},{{&g_1038,&g_1038,&g_1038},{&g_1038,&g_1038,&g_1038},{&g_1038,&g_1038,&g_1038}}};
static const uint32_t ** const g_1053 = (void*)0;
static int16_t g_1065 = 7L;
static uint64_t g_1069 = 18446744073709551615UL;
static int64_t g_1072[2][4] = {{(-7L),0x1C8EE9DC87EA3773LL,(-7L),0x1C8EE9DC87EA3773LL},{(-7L),0x1C8EE9DC87EA3773LL,(-7L),0x1C8EE9DC87EA3773LL}};
static int32_t g_1124 = (-2L);
static int16_t g_1140 = 0x2168L;
static int16_t g_1141 = 1L;
static int32_t g_1143 = 0x0C190304L;
static int64_t g_1144 = 0xFEBC5EC02364D3A8LL;
static uint16_t g_1166 = 5UL;
static uint64_t g_1244 = 0x3970FA561A7B8036LL;
static int32_t g_1357 = 0x1E7C1F3EL;
static const int8_t g_1381[4][1][5] = {{{0x15L,5L,0x15L,5L,0x15L}},{{0x7CL,0x7CL,0x7CL,0x7CL,0x7CL}},{{0x15L,5L,0x15L,5L,0x15L}},{{0x7CL,0x7CL,0x7CL,0x7CL,0x7CL}}};
static const int8_t g_1383 = (-8L);
static const int8_t *g_1382[7][7] = {{&g_1381[2][0][3],&g_1381[2][0][3],&g_1383,&g_1383,&g_1383,&g_1381[2][0][3],&g_1381[2][0][3]},{&g_1381[2][0][3],&g_1383,&g_1383,&g_1383,&g_1381[2][0][3],&g_1381[2][0][3],&g_1383},{&g_1381[3][0][0],&g_1383,&g_1381[3][0][0],&g_1383,&g_1383,&g_1381[3][0][0],&g_1383},{&g_1383,&g_1383,&g_1383,&g_1383,&g_1383,&g_1383,&g_1383},{&g_1381[3][0][0],&g_1383,&g_1383,&g_1381[3][0][0],&g_1383,&g_1381[3][0][0],&g_1383},{&g_1381[2][0][3],&g_1381[2][0][3],&g_1383,&g_1383,&g_1383,&g_1381[2][0][3],&g_1381[2][0][3]},{&g_1381[2][0][3],&g_1383,&g_1383,&g_1383,&g_1381[2][0][3],&g_1381[2][0][3],&g_1383}};
static int32_t g_1465 = 0x8CA0DCC2L;
static uint32_t *g_1553[5] = {&g_689,&g_689,&g_689,&g_689,&g_689};
static uint32_t **g_1552 = &g_1553[1];
static const uint64_t g_1560 = 18446744073709551615UL;
static const uint64_t *g_1559 = &g_1560;
static const uint64_t **g_1558 = &g_1559;
static int64_t ***g_1613 = &g_833;
static uint32_t ***g_1667 = &g_197;
static uint32_t ****g_1666 = &g_1667;
static uint32_t g_1689[4] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL};
static uint16_t g_1704[1][6][3] = {{{1UL,0x9A6AL,0x1019L},{0x9A6AL,1UL,0x1019L},{1UL,1UL,0x1019L},{1UL,0x9A6AL,0x1019L},{0x9A6AL,1UL,0x1019L},{1UL,1UL,0x1019L}}};
static uint16_t **g_1713 = &g_8;
static uint16_t ***g_1712 = &g_1713;
static uint8_t g_1733 = 0xB2L;
static const int32_t g_1764 = 0x78A5AED3L;
static uint32_t ***g_1879[1][6] = {{&g_1552,&g_1552,&g_1552,&g_1552,&g_1552,&g_1552}};
static uint32_t ****g_1878 = &g_1879[0][4];
static uint32_t *****g_1877 = &g_1878;
static int16_t g_1883 = 8L;
static uint64_t g_1952 = 18446744073709551606UL;
static uint16_t *g_1953 = &g_60[6];
static uint32_t ** const *g_2044[6] = {(void*)0,(void*)0,&g_1552,(void*)0,(void*)0,&g_1552};
static uint32_t ** const **g_2043 = &g_2044[0];
static uint8_t *g_2131 = &g_154;
static uint8_t **g_2130 = &g_2131;



static int32_t  func_1(void);
static uint16_t * func_4(uint16_t * p_5, int32_t  p_6, const int16_t  p_7);
static uint16_t * func_11(uint16_t * p_12, uint64_t  p_13);
static uint16_t * func_14(int64_t  p_15, int16_t  p_16, uint8_t  p_17, uint16_t * p_18, uint16_t * p_19);
static int32_t  func_21(uint16_t * p_22, int32_t  p_23, uint16_t * p_24, uint32_t  p_25, int32_t  p_26);
static uint16_t * func_28(uint32_t  p_29);
static uint16_t  func_43(int32_t * p_44, int32_t  p_45, uint16_t  p_46, int32_t * p_47);
static int32_t * func_48(int32_t  p_49);




static int32_t  func_1(void)
{ 
    uint16_t *l_2 = &g_3;
    int32_t l_20 = (-3L);
    int32_t l_27 = 1L;
    uint16_t *l_1165 = &g_1166;
    int64_t l_1169 = 3L;
    uint16_t **l_1954 = &l_1165;
    int16_t l_1955 = 0x2FAEL;
    l_27 = (((*l_2) = 0UL) & ((l_2 == ((**g_1712) = func_4(g_8, (((safe_add_func_int8_t_s_s((((*l_1954) = (g_1953 = func_11(func_14((l_20 || func_21(g_8, l_27, func_28(g_30), l_20, g_1072[1][0])), l_27, g_288[0][0][1], l_1165, &g_1166), l_1169))) != (*g_1713)), g_982)) ^ 1L) , l_1955), l_27))) < 0L));
    return g_174;
}



static uint16_t * func_4(uint16_t * p_5, int32_t  p_6, const int16_t  p_7)
{ 
    uint32_t *** const *l_1958 = &g_1879[0][4];
    uint32_t *l_1959 = &g_553;
    int32_t **l_1962[3];
    int32_t ***l_1961 = &l_1962[0];
    int32_t ****l_1960[2][1];
    int32_t l_1976 = 1L;
    const uint16_t l_1981[3][2] = {{0xF6AEL,0xF6AEL},{0xF6AEL,0xF6AEL},{0xF6AEL,0xF6AEL}};
    uint64_t l_1990 = 0xC0DB8478F998C70CLL;
    uint8_t *l_2011 = (void*)0;
    uint8_t **l_2010 = &l_2011;
    uint16_t *l_2035 = &g_60[2];
    int16_t ***l_2042 = &g_245[4];
    const uint32_t *l_2169[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    const uint32_t **l_2168 = &l_2169[0];
    int64_t *l_2185 = &g_1072[1][1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_1962[i] = &g_227;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1960[i][j] = &l_1961;
    }
    (*g_983) = ((((*l_1959) = (safe_lshift_func_uint16_t_u_u(((-2L) < (((*g_227) = (((*g_1877) = (*g_1877)) != l_1958)) != 8UL)), 7))) & (l_1960[0][0] != &l_1961)) , func_48((p_6 , g_240)));
    if ((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(65529UL, (safe_mod_func_uint32_t_u_u(p_7, ((safe_lshift_func_uint16_t_u_u((+(safe_mod_func_int64_t_s_s(p_7, (safe_mod_func_uint64_t_u_u(18446744073709551613UL, (((p_7 == (l_1976 , (safe_mod_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(0xC51AL, (*g_1953))) , (void*)0) == (void*)0), l_1981[2][0])))) == 65534UL) , 6UL)))))), 10)) , (-1L)))))), 9L)))
    { 
        int32_t *l_1982 = &g_585[5][2];
        (*g_983) = l_1982;
        (*l_1982) ^= (~0xC4F0C8D2BA7F8682LL);
    }
    else
    { 
        int8_t l_1986[2][5] = {{0L,0L,0L,0xA4L,0L},{0L,0L,0L,0xA4L,0L}};
        uint64_t *l_1995 = &g_258[0][0];
        int16_t *l_1996 = &g_468;
        int32_t l_2003[1][3];
        int8_t ***l_2017 = &g_1038;
        uint32_t l_2124[7][2] = {{2UL,2UL},{2UL,4294967295UL},{6UL,0x0B745539L},{4294967295UL,0x0B745539L},{6UL,4294967295UL},{2UL,2UL},{2UL,4294967295UL}};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_2003[i][j] = 0L;
        }
        if (((safe_mod_func_uint32_t_u_u(l_1986[1][4], (safe_lshift_func_int8_t_s_u((!((*l_1996) = (l_1990 , ((g_584 , 0xC3C0L) , (safe_div_func_uint16_t_u_u((((*g_1559) >= (safe_mul_func_uint8_t_u_u((l_1995 != &l_1990), (-1L)))) > 1UL), p_6)))))), l_1986[0][3])))) ^ 18446744073709551615UL))
        { 
            uint16_t *l_1999 = (void*)0;
            const int32_t l_2015 = 0xFF495700L;
            int16_t ***l_2040 = &g_245[1];
            uint32_t ****l_2048[2][3] = {{&g_1879[0][4],&g_1879[0][4],&g_1879[0][4]},{&g_1879[0][1],&g_1879[0][1],&g_1879[0][1]}};
            int i, j;
            for (g_280 = 13; (g_280 < (-28)); g_280--)
            { 
                for (g_132 = 0; (g_132 <= 0); g_132 += 1)
                { 
                    return l_1999;
                }
                return p_5;
            }
            l_2003[0][2] = ((*g_227) |= (((~p_6) & 0L) >= 0UL));
            for (g_135 = 0; (g_135 <= 2); g_135 += 1)
            { 
                int32_t l_2012 = 4L;
                int8_t ***l_2016[6][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
                int64_t l_2061[5];
                int i, j;
                for (i = 0; i < 5; i++)
                    l_2061[i] = 0L;
            }
        }
        else
        { 
            uint8_t *l_2083 = &g_240;
            int32_t l_2094 = 0x3AD2C810L;
            uint64_t *l_2100 = &g_1069;
            int8_t l_2154 = 1L;
            const int8_t l_2157[6][2][4] = {{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}},{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}},{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}},{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}},{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}},{{0x1AL,3L,0x1AL,3L},{0x1AL,3L,0x1AL,3L}}};
            int16_t ** const l_2171 = &l_1996;
            int i, j, k;
            if ((safe_add_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(((((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((safe_unary_minus_func_int64_t_s((l_2003[0][2] ^= (((*l_2083)--) , 1L)))) == p_6) , (((g_258[1][3] > p_7) , (safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((l_2003[0][2] != ((***l_2017) = (safe_add_func_int8_t_s_s((**g_308), (l_2083 == l_2011))))) , l_2003[0][0]), p_7)), 65534UL)), 6))) > p_6)) || 0xA6B3A29BA02D36ADLL), l_2094)), l_2094)) == p_6) , 255UL) ^ 0xCCL), p_6)), 0x9808B407L)), p_7)) || 0x6165L), p_7)))
            { 
                const uint64_t l_2099 = 0x151B0EDB17F34BE6LL;
                int32_t l_2104 = (-7L);
                int32_t l_2105 = 0x59F30394L;
                int32_t l_2107 = 0L;
                for (g_88 = 0; (g_88 >= 0); g_88 -= 1)
                { 
                    return (*g_1713);
                }
                for (g_291 = 0; (g_291 <= 31); g_291 = safe_add_func_int32_t_s_s(g_291, 7))
                { 
                    const int32_t l_2103 = 0x7696440FL;
                    int32_t l_2106 = 0x879D1796L;
                    uint32_t l_2108 = 0xAE7ECA49L;
                    (***l_1961) = (safe_mul_func_uint8_t_u_u((((l_2099 != ((&l_1990 == (p_7 , l_2100)) , ((0L < p_6) , ((safe_sub_func_uint16_t_u_u((p_7 && l_2103), p_7)) <= l_2094)))) ^ p_7) ^ l_2094), 0xA2L));
                    --l_2108;
                    (***l_1961) = (safe_mod_func_uint16_t_u_u(l_2105, 0x9EA9L));
                    l_2106 = ((void*)0 != (*g_1666));
                }
                if (p_7)
                { 
                    const int32_t *l_2113[5] = {&g_33,&g_33,&g_33,&g_33,&g_33};
                    int64_t ****l_2114 = &g_1613;
                    int i;
                    l_2113[0] = (void*)0;
                    (*l_2114) = &g_833;
                }
                else
                { 
                    int64_t l_2123 = 0xC7353AF0B831A400LL;
                    g_1357 |= (safe_lshift_func_int8_t_s_u(((***l_2017) ^= (***l_1961)), ((((((*l_1959)++) && 0xBA3EC439L) , (((*l_2035) = (safe_add_func_int64_t_s_s(((l_2094 = ((0xEE75733436948F8FLL & ((safe_add_func_int64_t_s_s(((l_2124[6][1] = l_2123) & (safe_unary_minus_func_int8_t_s(0xA2L))), (safe_mul_func_uint8_t_u_u(0UL, (l_2094 & p_7))))) | 2L)) || l_2123)) < 0x248E560FL), l_1986[1][4]))) > l_1986[1][4])) >= p_6) >= (*g_1953))));
                }
            }
            else
            { 
                return p_5;
            }
            if ((((g_1883 , 0xFEF5L) , (((safe_mul_func_int16_t_s_s(((***l_1961) , ((void*)0 == g_2130)), (*g_1953))) <= ((*l_2035) = (+(safe_sub_func_int64_t_s_s((((safe_div_func_int16_t_s_s(((*l_1996) = (((safe_lshift_func_int16_t_s_u(p_6, 13)) & p_6) < 0L)), p_6)) | p_6) != p_7), 1L))))) != l_2094)) || l_2094))
            { 
                int32_t l_2139 = 8L;
                int64_t *l_2172 = (void*)0;
                int64_t *l_2173 = &g_157;
                (***l_1961) ^= (l_2139 == (safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(l_1986[1][3], (safe_mul_func_int16_t_s_s(l_2139, p_6)))), ((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u(l_2154, (p_6 , (((*l_1996) = (((safe_mod_func_int8_t_s_s(p_6, l_2139)) < l_2157[4][0][1]) > l_2139)) , (**g_2130))))), 3)), 0xDDL)) , 0x6F1BL))), l_2154)));
                (*g_227) = (l_2094 = ((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((((l_2124[2][1] == ((*l_2173) |= (((safe_sub_func_uint32_t_u_u(l_2157[1][1][1], (((void*)0 == l_2168) | (!(l_2171 == (*l_2042)))))) && (p_7 || 0UL)) >= (**g_2130)))) & (*g_1559)) != p_6), (*g_1953))), 6)), (**g_2130))), p_6)) <= p_7));
            }
            else
            { 
                l_2094 |= (safe_lshift_func_uint8_t_u_s((*g_2131), 4));
            }
        }
    }
    (*g_227) = ((safe_unary_minus_func_uint64_t_u(((((*l_2185) = (safe_add_func_uint64_t_u_u(p_7, (safe_mod_func_int32_t_s_s((p_6 | ((*g_1953) && ((3L ^ ((**g_2130) &= (safe_lshift_func_uint16_t_u_u(((((**g_1667) = (***g_1666)) != l_2169[0]) , 0x66DCL), (***l_1961))))) && 0xB9L))), p_6))))) ^ (***l_1961)) , p_6))) , p_6);
    return (**g_1712);
}



static uint16_t * func_11(uint16_t * p_12, uint64_t  p_13)
{ 
    int8_t l_1174 = 8L;
    int64_t l_1177 = 0xB8A20E23402CFF12LL;
    uint32_t *l_1179 = &g_689;
    uint32_t **l_1178 = &l_1179;
    int64_t *l_1180 = &g_1144;
    uint32_t *l_1181 = (void*)0;
    int32_t l_1182 = (-1L);
    int32_t **l_1185[2][7][2] = {{{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96}},{{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96},{&g_96,&g_96}}};
    int32_t ***l_1184 = &l_1185[0][3][0];
    int32_t ****l_1183 = &l_1184;
    uint32_t l_1219[3][6][5] = {{{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL},{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL}},{{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL},{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL}},{{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL},{0x6BEBBE9EL,0x6BEBBE9EL,2UL,0x6BEBBE9EL,0x6BEBBE9EL},{1UL,0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL},{0x6BEBBE9EL,1UL,1UL,0x6BEBBE9EL,1UL}}};
    int32_t l_1237 = 0xCB119EADL;
    int64_t l_1251 = 4L;
    uint64_t l_1260 = 1UL;
    int8_t **l_1367 = &g_309;
    uint16_t * const *l_1385 = &g_8;
    int16_t *l_1396 = &g_706;
    uint32_t l_1480 = 0x4927E025L;
    uint32_t l_1497 = 0x2859DF0EL;
    int16_t l_1668[7] = {(-3L),(-3L),0x0A9FL,(-3L),(-3L),0x0A9FL,(-3L)};
    uint16_t l_1674 = 1UL;
    uint64_t l_1681 = 1UL;
    uint16_t ***l_1715[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t * const l_1794[2] = {(void*)0,(void*)0};
    uint32_t l_1825 = 0xFFFE0FC4L;
    int8_t l_1934 = 0x85L;
    uint32_t l_1946 = 18446744073709551614UL;
    int i, j, k;
    if (((*g_227) = (((safe_add_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(l_1174, 1)) != (l_1182 = (safe_sub_func_uint32_t_u_u(0x4DFFE55CL, ((*p_12) > (((*l_1178) = &g_689) != (((g_245[0] == ((((*l_1180) |= p_13) >= p_13) , (void*)0)) || 0xCE6BL) , l_1181))))))), p_13)) , l_1183) == (*g_394))))
    { 
        int16_t l_1188[7][1][5] = {{{0x1DC9L,(-1L),(-2L),0x1350L,(-6L)}},{{(-2L),(-1L),0x1DC9L,0x1DC9L,(-1L)}},{{0x950BL,0x9DA1L,(-1L),(-1L),(-6L)}},{{0x9DA1L,0x1DC9L,(-2L),0x9DA1L,(-2L)}},{{1L,1L,(-6L),(-1L),(-1L)}},{{0x0F5EL,(-1L),0x950BL,(-1L),(-1L)}},{{(-1L),0x1350L,(-1L),0x9DA1L,4L}}};
        int32_t l_1193[7][5] = {{0x3CA9EA83L,6L,2L,0x2FC187DCL,(-7L)},{(-7L),0x2FC187DCL,2L,6L,0x3CA9EA83L},{(-7L),6L,6L,6L,(-7L)},{0x3CA9EA83L,6L,2L,0x2FC187DCL,(-7L)},{(-7L),0x2FC187DCL,2L,6L,0x3CA9EA83L},{(-7L),6L,6L,6L,(-7L)},{0x3CA9EA83L,6L,2L,0x2FC187DCL,(-7L)}};
        uint16_t l_1194 = 1UL;
        int i, j, k;
        for (g_256 = (-7); (g_256 <= (-15)); --g_256)
        { 
            uint32_t l_1189 = 1UL;
            int32_t ***l_1192 = &l_1185[0][3][0];
            l_1189--;
            (*l_1183) = l_1192;
        }
        (*g_227) = (l_1193[5][1] &= p_13);
        l_1194++;
    }
    else
    { 
        int8_t l_1215 = 0x8AL;
        uint32_t l_1216 = 0x79DE114BL;
        int32_t l_1217 = (-2L);
        uint8_t *l_1218 = &g_154;
        int32_t l_1257 = 0L;
        int32_t l_1270 = 1L;
        int32_t l_1272[4];
        uint8_t l_1294 = 0x80L;
        int8_t l_1329 = 0x8DL;
        uint16_t *l_1365 = &g_375[0][2];
        int16_t *l_1398 = (void*)0;
        uint32_t l_1422[4];
        uint32_t ***l_1459 = &l_1178;
        uint32_t **** const l_1458 = &l_1459;
        int32_t l_1462 = (-1L);
        int32_t l_1471 = 0xDEE1AD3BL;
        const uint16_t l_1548 = 0xEBCDL;
        uint32_t l_1601 = 0UL;
        int32_t l_1688 = 0x36466879L;
        const int32_t **l_1698 = (void*)0;
        uint8_t l_1711[4][2][2] = {{{0x19L,249UL},{0x19L,249UL}},{{0x19L,249UL},{0x19L,249UL}},{{0x19L,249UL},{0x19L,249UL}},{{0x19L,249UL},{0x19L,249UL}}};
        uint16_t ****l_1714 = &g_1712;
        int64_t l_1746[3][5];
        int64_t ***l_1763 = &g_833;
        uint16_t l_1766 = 0x9ED2L;
        uint16_t l_1807 = 0xF8E5L;
        int32_t *****l_1819 = &l_1183;
        int8_t l_1820 = (-1L);
        int32_t *l_1906 = &l_1257;
        int32_t l_1912 = 0x95827990L;
        uint16_t l_1945 = 0x7FF3L;
        int32_t l_1951 = 0xB502FCADL;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1272[i] = 0xD8BA534CL;
        for (i = 0; i < 4; i++)
            l_1422[i] = 18446744073709551615UL;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
                l_1746[i][j] = 1L;
        }
    }
    return p_12;
}



static uint16_t * func_14(int64_t  p_15, int16_t  p_16, uint8_t  p_17, uint16_t * p_18, uint16_t * p_19)
{ 
    int32_t * const l_1167 = &g_280;
    int32_t **l_1168 = &g_227;
    (*l_1168) = l_1167;
    return &g_375[4][1];
}



static int32_t  func_21(uint16_t * p_22, int32_t  p_23, uint16_t * p_24, uint32_t  p_25, int32_t  p_26)
{ 
    const int64_t l_1149[1] = {0xA6DEF722BB1E7E07LL};
    int32_t l_1150 = 0x8FCA18D7L;
    int32_t *l_1154 = (void*)0;
    uint64_t l_1161 = 0xC9A7EDEE57831338LL;
    int i;
    l_1150 = ((l_1149[0] <= 4294967295UL) | l_1149[0]);
    for (g_135 = 0; (g_135 > 21); g_135 = safe_add_func_int32_t_s_s(g_135, 9))
    { 
        int32_t **l_1153 = &g_227;
        l_1154 = ((*l_1153) = &l_1150);
        return p_25;
    }
    for (g_1143 = (-7); (g_1143 == 0); ++g_1143)
    { 
        int32_t l_1157 = (-1L);
        int32_t l_1158 = 0L;
        uint8_t *l_1162 = &g_154;
        int64_t *l_1163[6];
        int32_t l_1164[7] = {0x75992D57L,0x75992D57L,0x75992D57L,0x75992D57L,0x75992D57L,0x75992D57L,0x75992D57L};
        int i;
        for (i = 0; i < 6; i++)
            l_1163[i] = &g_1072[1][2];
        for (g_128 = 0; (g_128 <= 5); g_128 += 1)
        { 
            return l_1157;
        }
        if (l_1149[0])
            continue;
        l_1158 = p_26;
        (*g_983) = func_48((l_1158 && ((p_25 | ((void*)0 != (*g_833))) == ((safe_rshift_func_int8_t_s_s(l_1158, 5)) == (l_1161 || (l_1164[2] = ((((*l_1162) = 0xE9L) != (**g_1038)) >= g_30)))))));
    }
    return (**g_983);
}



static uint16_t * func_28(uint32_t  p_29)
{ 
    int64_t l_31[6][2][3] = {{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}},{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}},{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}},{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}},{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}},{{(-4L),0x29478C9DFFBE5849LL,(-4L)},{1L,1L,1L}}};
    int32_t l_34 = 0x1BB1300CL;
    uint32_t l_1105 = 6UL;
    int32_t l_1107 = 0x9F62CE79L;
    int32_t l_1108 = 6L;
    int32_t l_1126 = 7L;
    int32_t l_1127 = 0x870792B1L;
    int32_t l_1130 = 1L;
    int32_t l_1131 = 0xA3EAF8AFL;
    int32_t l_1132 = 0L;
    int32_t l_1133 = 0xC7BAA704L;
    int32_t l_1135 = (-1L);
    int32_t l_1136 = 7L;
    int32_t l_1137[3][4] = {{0x4E96F0A4L,0L,0L,0x4E96F0A4L},{0L,0x4E96F0A4L,0L,0L},{0x4E96F0A4L,0x4E96F0A4L,(-1L),0x4E96F0A4L}};
    int i, j, k;
    for (p_29 = 0; (p_29 <= 1); p_29 += 1)
    { 
        uint64_t l_1110[2];
        int32_t l_1119 = 0xA884A3EFL;
        int32_t l_1120 = 3L;
        int32_t l_1122 = 2L;
        int32_t l_1123 = 0L;
        int32_t l_1125[1][1];
        uint16_t *l_1148 = &g_60[5];
        int i, j;
        for (i = 0; i < 2; i++)
            l_1110[i] = 0xD4BFCC4ED126BCA4LL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1125[i][j] = 0x70EAF2CAL;
        }
        for (g_30 = 1; (g_30 >= 0); g_30 -= 1)
        { 
            int32_t *l_32[4][3][2] = {{{&g_33,&g_33},{&g_33,(void*)0},{&g_33,&g_33}},{{(void*)0,&g_33},{(void*)0,&g_33},{&g_33,&g_33}},{{(void*)0,&g_33},{(void*)0,&g_33},{&g_33,(void*)0}},{{&g_33,&g_33},{&g_33,&g_33},{&g_33,&g_33}}};
            int64_t l_1139 = 0xBC53DFA58FF5C21ALL;
            int i, j, k;
            l_34 &= ((p_29 , 0x65F4L) ^ g_30);
            if (g_30)
                continue;
            for (l_34 = 1; (l_34 >= 0); l_34 -= 1)
            { 
                uint64_t *l_50 = &g_51;
                uint32_t *l_1106 = &l_1105;
                int32_t l_1114[3][5][2] = {{{7L,0x6F0E7CE6L},{7L,7L},{0x6F0E7CE6L,7L},{7L,0x6F0E7CE6L},{7L,7L}},{{0x6F0E7CE6L,7L},{7L,0x6F0E7CE6L},{7L,7L},{0x6F0E7CE6L,7L},{7L,0x6F0E7CE6L}},{{7L,7L},{0x6F0E7CE6L,7L},{7L,0x6F0E7CE6L},{7L,7L},{0x6F0E7CE6L,7L}}};
                int32_t l_1129 = 3L;
                int32_t l_1142 = (-6L);
                int i, j, k;
                if (((+0x0A9E1A0E1C2A9118LL) , ((0xB49F2B78L || 0x243A5D8DL) , (safe_mul_func_uint16_t_u_u((((*l_1106) = ((l_31[(g_30 + 2)][p_29][p_29] > 0x356E3F0EL) , (safe_div_func_uint16_t_u_u(0x6909L, ((safe_lshift_func_int16_t_s_u(((~(func_43(func_48((((*l_50)++) <= (l_31[(l_34 + 1)][l_34][l_34] = ((safe_mul_func_uint16_t_u_u((p_29 , 0UL), l_31[(g_30 + 2)][p_29][p_29])) >= 1UL)))), p_29, g_30, g_227) , p_29)) , 0xC481L), p_29)) , l_1105))))) == p_29), p_29)))))
                { 
                    int32_t l_1109 = 0x6B2A2448L;
                    ++l_1110[0];
                }
                else
                { 
                    int16_t l_1113 = 0xC633L;
                    int32_t l_1115 = 0L;
                    int32_t l_1116 = 0x971F1B06L;
                    int32_t l_1117 = 8L;
                    int32_t l_1118 = 5L;
                    int32_t l_1121 = 0x31D616DBL;
                    int32_t l_1128 = 0xF90B7227L;
                    int32_t l_1134[7];
                    int8_t l_1138 = 0x50L;
                    uint8_t l_1145 = 0xC5L;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1134[i] = (-4L);
                    --l_1145;
                }
                return l_1148;
            }
        }
    }
    return &g_60[2];
}



static uint16_t  func_43(int32_t * p_44, int32_t  p_45, uint16_t  p_46, int32_t * p_47)
{ 
    int8_t l_236 = 0x10L;
    int32_t l_254 = 0xB7136745L;
    int32_t l_257 = 0L;
    uint32_t l_279 = 1UL;
    int32_t **l_360 = (void*)0;
    int32_t ***l_359 = &l_360;
    int32_t ****l_358 = &l_359;
    int8_t l_363 = 0x9CL;
    int32_t l_378[4];
    int32_t *l_389 = &g_33;
    int8_t l_409 = 0x3BL;
    int16_t l_469 = 0x6D2BL;
    uint16_t l_495 = 65530UL;
    uint16_t l_526 = 0x8277L;
    int32_t *l_556 = &l_254;
    int16_t l_577[3];
    uint16_t *l_580 = &l_495;
    uint16_t **l_579 = &l_580;
    uint8_t l_618[2][5];
    int32_t l_700 = 0xC3BA4CE7L;
    int32_t l_737[7][7][1] = {{{0x73AD211FL},{(-9L)},{0L},{(-2L)},{0L},{0xD3C0F813L},{0x17BF750DL}},{{0x34F4C2A7L},{0x17BF750DL},{0xD3C0F813L},{0L},{(-2L)},{0x34F4C2A7L},{0x73AD211FL}},{{0x9C86604EL},{0x17BF750DL},{0x8BE4566CL},{0x8BE4566CL},{0x17BF750DL},{0x9C86604EL},{0x73AD211FL}},{{0x34F4C2A7L},{(-2L)},{0x696A0623L},{(-9L)},{0xDE065CC0L},{0x87D715A7L},{0xDE065CC0L}},{{(-9L)},{0x696A0623L},{(-2L)},{0x34F4C2A7L},{0x73AD211FL},{0x9C86604EL},{0x17BF750DL}},{{0x8BE4566CL},{0x8BE4566CL},{0x17BF750DL},{0x9C86604EL},{0x73AD211FL},{0x34F4C2A7L},{(-2L)}},{{0x696A0623L},{(-9L)},{0xDE065CC0L},{0x87D715A7L},{0xDE065CC0L},{(-9L)},{0x696A0623L}}};
    int16_t l_812 = 0xA26CL;
    uint64_t l_838 = 0x1197610B0BBBC70DLL;
    int16_t l_865 = (-10L);
    int8_t l_866 = 4L;
    int16_t l_877 = (-8L);
    uint64_t **l_887 = &g_336[1][0][1];
    uint32_t *l_915 = &g_689;
    uint32_t ***l_918 = (void*)0;
    int64_t *l_955[5] = {&g_894[5],&g_894[5],&g_894[5],&g_894[5],&g_894[5]};
    int32_t l_959[2];
    int32_t l_965[5][1];
    uint64_t l_1027 = 1UL;
    int8_t ***l_1039 = &g_1038;
    uint8_t l_1046 = 0x58L;
    uint8_t l_1050[2];
    int16_t l_1062 = 0xE6E1L;
    int32_t l_1063 = 0L;
    int32_t l_1064[6];
    int16_t *l_1089[3][1][2] = {{{&l_577[0],&l_577[0]}},{{&l_577[0],&l_577[0]}},{{&l_577[0],&l_577[0]}}};
    uint16_t l_1094[5][1];
    int32_t *l_1095 = &l_737[2][2][0];
    int32_t *l_1096 = &l_965[0][0];
    int32_t *l_1097[3];
    int64_t l_1098 = 5L;
    int64_t l_1099[2][1][1];
    int16_t l_1100[4] = {6L,6L,6L,6L};
    int16_t l_1101 = 0x3680L;
    uint8_t l_1102 = 0x35L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_378[i] = 0x50B0D811L;
    for (i = 0; i < 3; i++)
        l_577[i] = 0x9983L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_618[i][j] = 0x34L;
    }
    for (i = 0; i < 2; i++)
        l_959[i] = 2L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_965[i][j] = 0x432B6886L;
    }
    for (i = 0; i < 2; i++)
        l_1050[i] = 0x5EL;
    for (i = 0; i < 6; i++)
        l_1064[i] = 0L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_1094[i][j] = 0xDC17L;
    }
    for (i = 0; i < 3; i++)
        l_1097[i] = (void*)0;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1099[i][j][k] = 0x13C86DC5B83A9F20LL;
        }
    }
    for (g_172 = 4; (g_172 <= (-2)); g_172 = safe_sub_func_int16_t_s_s(g_172, 8))
    { 
        int8_t l_253 = 5L;
        uint8_t *l_268 = &g_240;
        int32_t l_302[5];
        int8_t l_343 = 0x91L;
        int32_t **l_349 = &g_227;
        const int32_t **l_356 = (void*)0;
        const int32_t ***l_355 = &l_356;
        const int32_t ****l_354 = &l_355;
        const int32_t *****l_357 = &l_354;
        uint32_t l_364 = 18446744073709551610UL;
        uint8_t l_367 = 1UL;
        int32_t l_369 = 0x947FFBDCL;
        uint8_t l_382[6][6] = {{0x36L,0x7FL,0x36L,0x7FL,0x36L,0x7FL},{0x88L,0x7FL,0x88L,0x7FL,0x88L,0x7FL},{0x36L,0x7FL,0x36L,0x7FL,0x36L,0x7FL},{0x88L,0x7FL,0x88L,0x7FL,0x88L,0x7FL},{0x36L,0x7FL,0x36L,0x7FL,0x36L,0x7FL},{0x88L,0x7FL,0x88L,0x7FL,0x88L,0x7FL}};
        int i, j;
        for (i = 0; i < 5; i++)
            l_302[i] = (-1L);
        for (g_154 = 0; (g_154 < 36); g_154++)
        { 
            int16_t *l_232 = &g_30;
            int16_t **l_233 = &l_232;
            int16_t *l_235 = (void*)0;
            int16_t **l_234 = &l_235;
            uint8_t *l_239[3][4] = {{&g_240,&g_154,&g_240,&g_240},{&g_154,&g_154,(void*)0,&g_154},{&g_154,&g_240,&g_240,&g_154}};
            uint32_t *l_243 = (void*)0;
            int32_t l_244 = 0x7F6DF05FL;
            int32_t l_250 = 0x3DE3EAF4L;
            int32_t l_255 = (-1L);
            int64_t l_277[4][2][1] = {{{0x80ACD65F59F456E7LL},{0x5683293638880B8ELL}},{{0x80ACD65F59F456E7LL},{0x5683293638880B8ELL}},{{0x80ACD65F59F456E7LL},{0x5683293638880B8ELL}},{{0x80ACD65F59F456E7LL},{0x5683293638880B8ELL}}};
            int32_t ***l_337[6];
            int32_t l_348 = (-1L);
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_337[i] = (void*)0;
            if ((l_244 = (g_68[1] ^ ((*p_44) < (((&g_174 != ((*l_234) = ((*l_233) = l_232))) <= (l_236 == (safe_rshift_func_uint8_t_u_s((g_240--), 3)))) , (p_46 , (((void*)0 != l_243) , p_45)))))))
            { 
                int32_t *l_247 = (void*)0;
                int32_t *l_248 = &l_244;
                int32_t *l_249 = &l_244;
                int32_t *l_251 = &l_244;
                int32_t *l_252[7] = {&l_250,&l_244,&l_244,&l_250,&l_244,&l_244,&l_250};
                int i;
                for (l_236 = 6; (l_236 >= 0); l_236 -= 1)
                { 
                    int16_t ***l_246 = &l_234;
                    (*l_246) = g_245[4];
                }
                g_258[1][3]++;
                if (l_254)
                    continue;
            }
            else
            { 
                uint32_t l_278 = 0xD8D3F1B2L;
                uint8_t *l_281 = &g_154;
                int32_t l_286 = 0x36BB701CL;
                int32_t l_287 = 0x50604591L;
                int64_t l_289[3];
                const int8_t *l_311 = &g_88;
                const int8_t **l_310[6][4] = {{(void*)0,&l_311,&l_311,&l_311},{&l_311,&l_311,&l_311,&l_311},{&l_311,&l_311,(void*)0,&l_311},{&l_311,&l_311,&l_311,&l_311},{&l_311,&l_311,&l_311,&l_311},{&l_311,(void*)0,(void*)0,&l_311}};
                int32_t ***l_317 = (void*)0;
                int32_t ****l_316 = &l_317;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_289[i] = 7L;
                if ((((g_261 == (l_255 |= (safe_add_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s(((-1L) >= l_244), ((~l_250) || (~((l_268 != ((safe_add_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(l_277[3][0][0], l_278)), l_279)), l_253)) , g_280), 18446744073709551613UL)) , (void*)0)) == g_60[0]))))) , 0xCB08L), 65526UL)))) , l_281) == (void*)0))
                { 
                    int32_t **l_282 = &g_96;
                    int32_t *l_283 = &l_254;
                    int32_t *l_284 = &g_280;
                    int32_t *l_285[6] = {&l_244,(void*)0,&l_244,&l_244,(void*)0,&l_244};
                    int i;
                    (*l_282) = &p_45;
                    ++g_291;
                    (*l_282) = ((l_286 , (safe_mul_func_int8_t_s_s(((p_45 , (void*)0) == &l_234), (safe_mul_func_uint8_t_u_u((((((1L != ((safe_mul_func_uint16_t_u_u(p_45, (safe_mod_func_int32_t_s_s((l_287 || p_46), p_45)))) > p_45)) > p_45) , l_253) , p_45) , g_88), 0x75L))))) , &p_45);
                    (*g_96) &= l_302[4];
                }
                else
                { 
                    const int64_t l_303 = 1L;
                    (*p_44) = l_303;
                    if (l_287)
                        continue;
                    if (l_278)
                        continue;
                    return g_135;
                }
                for (g_132 = (-22); (g_132 != 47); ++g_132)
                { 
                    uint32_t l_325 = 3UL;
                    uint32_t *l_330 = &l_279;
                    int16_t ***l_331[2][2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_331[i][j] = &l_233;
                    }
                    (*p_44) = (safe_sub_func_int8_t_s_s((g_308 != l_310[4][2]), (((*l_330) = (g_30 <= (safe_div_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u((&g_191 == l_316), 5)) | (safe_div_func_int8_t_s_s((+(safe_mod_func_int8_t_s_s((safe_sub_func_int16_t_s_s(l_325, (safe_div_func_int32_t_s_s((safe_add_func_int32_t_s_s(((**g_308) == (*g_309)), (*g_96))), p_46)))), p_46))), l_325))), 2UL)))) < l_325)));
                    l_331[1][1] = &g_245[4];
                    (*p_44) |= 0x2CF9DCE1L;
                }
                (*p_44) &= (((((~(-10L)) & (safe_mul_func_uint16_t_u_u(((((void*)0 == g_335[4][0]) & 0x96C4L) ^ (((((l_337[5] == l_337[5]) || (safe_sub_func_uint8_t_u_u((((!(safe_div_func_int64_t_s_s(g_290, 0xF251CE81986E9DE6LL))) & p_45) , 8UL), (**g_308)))) > 0xFAE0A80596460BF5LL) , (void*)0) != &l_243)), l_343))) < 0L) || g_68[4]) != g_258[2][1]);
                (*g_96) = (9UL && (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u(l_348, 3L)), 7)));
                g_96 = &l_254;
            }
            if (l_302[4])
                break;
        }
        (*l_349) = func_48(l_279);
        l_364 ^= ((safe_mul_func_uint8_t_u_u((**l_349), (safe_lshift_func_int8_t_s_u(((l_254 , (((**l_349) , (((*l_357) = (p_45 , l_354)) == l_358)) == (safe_mul_func_int8_t_s_s(0x5EL, 1L)))) | l_363), 2)))) != p_45);
        if ((safe_rshift_func_int8_t_s_u((5L < l_367), 7)))
        { 
            uint32_t ***l_368 = &g_197;
            int32_t *l_370 = &g_33;
            int32_t *l_371 = &g_280;
            int32_t *l_372 = &l_254;
            int32_t *l_373[1][6][2] = {{{(void*)0,&l_369},{&l_369,(void*)0},{&l_369,&l_369},{(void*)0,&l_369},{&l_369,(void*)0},{&l_369,&l_369}}};
            int16_t l_374 = 0x0C68L;
            int16_t *l_381[4];
            uint16_t *l_387 = &g_60[2];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_381[i] = &l_374;
            (*l_368) = &g_198[3][2];
            --g_375[4][1];
            (*l_372) = (l_378[1] , ((safe_mod_func_uint8_t_u_u((((l_382[4][3] = 0xA77AL) ^ 0x5500L) <= ((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((**l_349) = (*l_370)), ((*l_387) = p_45))), (((1L || p_46) , 0xE3B03B9716A63AFELL) | p_46))) | g_135)), g_388)) ^ 0x0DA037CBB907D6A3LL));
        }
        else
        { 
            (*l_349) = l_389;
        }
    }
    if ((safe_add_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((*l_389), (*p_44))), (*l_389))))
    { 
        int32_t *****l_396 = &g_395;
        uint64_t *l_399 = (void*)0;
        uint64_t *l_400 = &g_258[1][3];
        uint16_t *l_402 = &g_60[2];
        uint16_t **l_401 = &l_402;
        int32_t l_403 = (-1L);
        int32_t *l_404 = &l_378[1];
        uint32_t l_426 = 0xBD8C9054L;
        uint64_t l_428 = 0UL;
        int64_t l_436 = 0L;
        uint32_t ***l_479 = &g_197;
        int8_t **l_491 = &g_309;
        int64_t l_531 = 0L;
        uint16_t l_589 = 0xCCD8L;
        uint8_t *l_634 = &l_618[1][2];
        uint32_t *l_635 = &g_132;
        int64_t *l_636[5][5] = {{&l_531,(void*)0,&l_531,&l_531,(void*)0},{(void*)0,&l_531,&l_531,(void*)0,&l_531},{(void*)0,(void*)0,&g_157,(void*)0,(void*)0},{&l_531,(void*)0,&l_531,&l_531,(void*)0},{(void*)0,&l_531,&l_531,(void*)0,&l_531}};
        int i, j;
        (*l_404) ^= ((l_396 = g_394) != (((((safe_rshift_func_int16_t_s_s((((((*l_400) = (p_46 , p_46)) < 0x8E91931BB2BDCB30LL) || (((*l_401) = &g_375[4][1]) != (l_403 , &g_60[2]))) && p_46), l_403)) ^ (*l_389)) , &p_44) == &p_44) , (void*)0));
        (*p_44) = 0xC40A0504L;
        for (g_290 = (-20); (g_290 >= (-21)); --g_290)
        { 
            uint32_t l_413 = 0xDE1996FAL;
            int64_t *l_418 = &g_157;
            int64_t *l_419 = &g_256;
            int32_t ****l_423 = &l_359;
            uint32_t *l_424[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_425 = 0x3809A724L;
            uint16_t l_427 = 0xAE58L;
            int32_t l_429[2];
            int i;
            for (i = 0; i < 2; i++)
                l_429[i] = (-9L);
            g_280 &= (l_427 ^= (l_409 || (p_45 == ((((((l_426 = (((l_425 = (((!((safe_lshift_func_uint8_t_u_u(l_413, 1)) , (safe_add_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(((((((((*l_419) |= ((((*l_418) = g_258[1][3]) , &p_44) != &g_227)) || (((safe_div_func_uint16_t_u_u(((~g_258[1][3]) & p_46), 7L)) , p_46) != p_45)) , 4UL) && 0x95L) != (*l_389)) , l_423) != (void*)0), p_46)) < (*l_389)), 18446744073709551613UL)))) && p_46) || 0x3A3FL)) , &g_256) == (void*)0)) > g_60[2]) | (*l_404)) , 0x5A04CBECL) && 0x7C46F605L) | 4UL))));
        }
        for (l_428 = 0; (l_428 != 46); l_428 = safe_add_func_int16_t_s_s(l_428, 1))
        { 
            uint32_t *l_437 = &g_222;
            int32_t l_440 = 1L;
            int16_t *l_441 = &g_174;
            int32_t ****l_450[2];
            uint16_t l_453 = 0x1609L;
            uint32_t l_490 = 0xF52E092DL;
            int64_t *l_514 = &g_157;
            int64_t *l_516 = &g_256;
            uint32_t l_532 = 1UL;
            uint32_t *l_604 = (void*)0;
            uint32_t *l_605 = &l_532;
            int i;
            for (i = 0; i < 2; i++)
                l_450[i] = &l_359;
        }
        l_403 |= ((safe_mul_func_int8_t_s_s((((*l_404) = (safe_add_func_uint32_t_u_u(((*l_635) = ((+(safe_sub_func_uint32_t_u_u(p_46, ((((safe_mod_func_uint8_t_u_u(p_46, (0x8A57L || (safe_add_func_int32_t_s_s((((*l_634) ^= (safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s((0x8CL ^ (((*l_404) , 65535UL) && ((*l_404) <= p_46))), p_45)), (-8L)))) ^ 0UL), (*l_404)))))) <= 0xA771L) , p_45) & (*l_556))))) & 0xFE43L)), 2L))) > 0UL), p_46)) && (*p_44));
    }
    else
    { 
        int8_t **l_654 = &g_309;
        int32_t l_657 = 0x76CDFF76L;
        int32_t l_699 = 0x44929C96L;
        int32_t l_702[4] = {0x8E7DDE16L,0x8E7DDE16L,0x8E7DDE16L,0x8E7DDE16L};
        int8_t l_705 = (-1L);
        uint32_t **l_811 = &g_198[3][1];
        int8_t *l_813 = &g_88;
        int64_t *l_845 = (void*)0;
        int32_t *l_872[7] = {&g_33,&g_33,&g_280,&g_280,&g_33,&g_280,&g_280};
        int64_t *l_926 = &g_894[2];
        uint8_t *l_927 = &l_618[0][2];
        uint32_t l_928 = 0x9F044CDCL;
        uint32_t l_946 = 4294967295UL;
        uint8_t l_964 = 0x4BL;
        int16_t l_1068 = (-1L);
        uint32_t **l_1073[6];
        const int64_t *l_1081 = (void*)0;
        const int64_t **l_1080 = &l_1081;
        const int64_t ***l_1079 = &l_1080;
        int i;
        for (i = 0; i < 6; i++)
            l_1073[i] = &l_915;
        for (g_128 = 0; (g_128 <= 0); g_128 += 1)
        { 
            uint32_t l_655[5] = {1UL,1UL,1UL,1UL,1UL};
            int i;
            for (g_291 = 0; (g_291 <= 4); g_291 += 1)
            { 
                int16_t l_653 = 4L;
                for (g_222 = 0; (g_222 <= 0); g_222 += 1)
                { 
                    int64_t *l_656 = &g_157;
                    uint16_t *l_665 = (void*)0;
                    int i, j, k;
                    (*l_556) = ((safe_lshift_func_uint16_t_u_u(((**l_579) &= g_288[g_128][(g_222 + 1)][g_222]), 8)) | (safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((g_375[4][1] |= ((l_657 ^= ((((safe_rshift_func_uint16_t_u_s((((((*l_656) &= (((&g_288[g_128][(g_222 + 2)][g_222] != ((((*g_309) = (((&g_309 != (l_654 = ((safe_rshift_func_int16_t_s_s(g_288[g_222][g_222][g_222], (safe_mul_func_uint8_t_u_u(l_653, (*g_309))))) , &g_309))) , 0xFBF652A7L) || 0x66C44513L)) != l_655[4]) , (void*)0)) != 18446744073709551608UL) & g_288[g_222][(g_222 + 3)][g_222])) || 0x2B4AE2E490FA8140LL) , (-4L)) | 18446744073709551607UL), l_653)) >= (-7L)) || l_655[4]) | 0x640EL)) >= g_94)), g_471)), g_288[g_222][(g_128 + 1)][g_222])), g_51)), (*l_556))));
                    if ((*p_44))
                        continue;
                    if (g_288[g_222][(g_222 + 3)][g_222])
                        break;
                    if (l_653)
                        continue;
                    p_45 |= (((((*l_580) = ((safe_add_func_int32_t_s_s((&g_60[2] != ((+(safe_mod_func_int32_t_s_s((((3L ^ g_288[g_222][(g_128 + 1)][g_222]) < (safe_sub_func_uint16_t_u_u((l_655[4] , 0x4919L), p_46))) , 0x561A30D0L), l_657))) , l_665)), (*p_44))) , 0UL)) , 18446744073709551609UL) , 1UL) > (-10L));
                }
            }
            if (l_655[4])
                break;
            for (g_94 = 0; (g_94 <= 4); g_94 += 1)
            { 
                int16_t *l_677 = &g_468;
                int16_t **l_676 = &l_677;
                int16_t ***l_675 = &l_676;
                uint8_t *l_685 = (void*)0;
                (*p_44) = (safe_mod_func_int16_t_s_s((((((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((~(g_240 = ((((((safe_rshift_func_uint8_t_u_u(0xD6L, 4)) , g_245[1]) != ((*l_675) = g_245[3])) == 0x942E9AF6L) < (safe_mul_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((p_45 < (safe_unary_minus_func_uint16_t_u((((0x0BL <= 0x5CL) && 0x54L) > l_657)))) > 0xCFFCL), p_46)), 0xC836L)) , (*p_44)) ^ (*p_44)), (**g_308)))) || g_288[0][3][1]))), p_45)), l_657)) && 0xB25F4D6AL) && (*g_309)) ^ l_655[0]) & 3UL), g_472));
            }
            return p_45;
        }
        for (g_222 = (-24); (g_222 < 10); g_222++)
        { 
            uint32_t *l_688 = &g_689;
            uint32_t **l_690 = &l_688;
            int8_t *l_692[5][7] = {{(void*)0,&g_473,(void*)0,(void*)0,&g_473,(void*)0,(void*)0},{&g_88,&g_88,(void*)0,&g_88,&g_88,(void*)0,&g_88},{&g_473,(void*)0,(void*)0,&g_473,(void*)0,(void*)0,&g_473},{&g_68[4],&g_88,&g_68[4],&g_68[4],&g_88,&g_68[4],&g_68[4]},{&g_473,&g_473,&l_236,&g_473,&g_473,&l_236,&g_473}};
            int32_t l_693 = 0x41F3AE84L;
            int32_t l_697 = 0xF06F9642L;
            int32_t l_698 = (-3L);
            int32_t l_701 = 0x2B24F0E5L;
            int32_t l_703[1][5];
            uint32_t **l_730[1];
            uint8_t l_738 = 1UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_703[i][j] = 0L;
            }
            for (i = 0; i < 1; i++)
                l_730[i] = &g_198[0][1];
            if (((((void*)0 == &g_256) >= ((((*l_690) = l_688) == (void*)0) >= 0L)) <= ((**g_308) >= ((((+(l_657 = p_46)) <= 1L) ^ 0x1B9F134C94AEF887LL) < l_693))))
            { 
                int32_t l_695 = 0x5B73058DL;
                int32_t l_704[3];
                uint16_t l_707 = 0xC79EL;
                uint32_t **l_710[2][2] = {{&l_688,&l_688},{&l_688,&l_688}};
                int i, j;
                for (i = 0; i < 3; i++)
                    l_704[i] = (-5L);
                (*l_556) = (*p_44);
                for (l_495 = 0; (l_495 <= 3); l_495 += 1)
                { 
                    int32_t *l_694 = (void*)0;
                    int32_t *l_696[5];
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_696[i] = &l_695;
                    ++l_707;
                    if (g_375[(l_495 + 1)][l_495])
                        continue;
                }
                (*l_556) ^= (*p_44);
                for (l_693 = 0; (l_693 <= 2); l_693 += 1)
                { 
                    int i;
                    (*l_556) &= (l_710[1][0] == (void*)0);
                    if (g_68[(l_693 + 1)])
                        continue;
                }
                for (l_257 = 0; (l_257 > (-26)); l_257 = safe_sub_func_int16_t_s_s(l_257, 1))
                { 
                    uint8_t l_713[5] = {0xABL,0xABL,0xABL,0xABL,0xABL};
                    int i;
                    if (l_713[4])
                        break;
                    if (l_713[4])
                        break;
                }
            }
            else
            { 
                int64_t l_736 = (-1L);
                int32_t l_766 = 1L;
                for (g_172 = 20; (g_172 >= (-26)); g_172 = safe_sub_func_int32_t_s_s(g_172, 5))
                { 
                    const int32_t *l_717 = &g_33;
                    const int32_t **l_716 = &l_717;
                    (*l_716) = (void*)0;
                }
                if ((0x07L == ((+(safe_mul_func_int16_t_s_s((+((safe_div_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(0x94L, (safe_lshift_func_int8_t_s_u((g_689 , (safe_add_func_int64_t_s_s(((void*)0 == l_730[0]), (safe_add_func_int64_t_s_s(l_702[1], l_698))))), p_46)))) >= l_705) | p_46), 0xCEL)) | (-5L))), (-2L)))) , 0x02L)))
                { 
                    uint64_t l_735 = 0UL;
                    uint64_t *l_763[7];
                    int64_t *l_764 = (void*)0;
                    int64_t *l_765[5];
                    uint16_t l_767 = 65528UL;
                    int32_t *l_768 = &l_698;
                    int16_t *l_769 = (void*)0;
                    int16_t *l_770 = &l_469;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_763[i] = &g_258[1][3];
                    for (i = 0; i < 5; i++)
                        l_765[i] = &l_736;
                    (*l_556) &= ((*p_44) = (safe_sub_func_uint16_t_u_u(((0x99BA1B00L ^ (l_703[0][4] || (((l_735 , g_261) != l_736) && l_697))) , (p_46 && (-1L))), l_737[2][2][0])));
                    ++l_738;
                    l_657 |= (safe_mul_func_int16_t_s_s(p_45, ((*l_770) = ((0xA187742EDB8D6261LL > ((g_256 = (safe_add_func_uint16_t_u_u(((*p_44) ^ ((*l_768) &= (~((l_702[1] < (((l_766 = (safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_s((((safe_div_func_uint8_t_u_u(l_699, (safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(g_154, 7)) , (((safe_mod_func_int8_t_s_s(((**l_654) = ((g_157 &= ((~((*l_556) = (0x8BL || (*g_309)))) <= 4L)) , 0xB6L)), p_46)) || l_699) , g_60[2])), g_60[2])))) <= l_736) <= p_45), 2)) || 0x98L), p_45)) , 0UL), (-1L))), p_45))) ^ l_736) <= l_767)) , g_288[0][0][1])))), 0xAA75L))) , 2UL)) || 4294967295UL))));
                }
                else
                { 
                    int32_t l_771 = 0x2D9A2F36L;
                    return l_771;
                }
            }
        }
    }
    l_378[1] |= (safe_mul_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(((*l_556) &= 0x41EEL), ((safe_unary_minus_func_uint32_t_u(0x3BE55250L)) < p_46))) | (!(((safe_lshift_func_uint8_t_u_s(((l_965[0][0] &= ((((g_245[4] != &l_1089[1][0][0]) ^ (*p_44)) != p_46) , p_46)) | l_1094[4][0]), p_45)) ^ p_45) != 0xACF2L))) && 4294967291UL), p_46)) == p_45), p_46));
    --l_1102;
    return p_46;
}



static int32_t * func_48(int32_t  p_49)
{ 
    int32_t *l_56[3][7][3] = {{{&g_33,&g_33,(void*)0},{&g_33,&g_33,&g_33},{(void*)0,&g_33,&g_33},{&g_33,&g_33,&g_33},{(void*)0,&g_33,&g_33},{&g_33,(void*)0,&g_33},{&g_33,&g_33,&g_33}},{{&g_33,&g_33,&g_33},{&g_33,&g_33,&g_33},{&g_33,&g_33,(void*)0},{(void*)0,(void*)0,&g_33},{&g_33,&g_33,&g_33},{&g_33,&g_33,(void*)0},{&g_33,&g_33,&g_33}},{{&g_33,&g_33,&g_33},{&g_33,&g_33,(void*)0},{&g_33,&g_33,&g_33},{&g_33,&g_33,&g_33},{&g_33,&g_33,&g_33},{&g_33,(void*)0,&g_33},{&g_33,&g_33,&g_33}}};
    uint16_t *l_59 = &g_60[2];
    uint64_t *l_65[6][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
    int8_t *l_66 = (void*)0;
    int8_t *l_67 = &g_68[4];
    int32_t **l_95[7][5] = {{&l_56[0][1][1],&l_56[0][1][1],&l_56[2][3][2],&l_56[2][6][2],&l_56[2][6][2]},{(void*)0,&l_56[0][1][1],(void*)0,&l_56[0][1][1],&l_56[0][1][1]},{&l_56[0][1][1],&l_56[2][6][2],&l_56[0][1][1],&l_56[0][1][1],(void*)0},{&l_56[0][1][1],&l_56[2][3][2],&l_56[2][6][2],&l_56[2][6][2],&l_56[2][3][2]},{&l_56[2][3][2],&l_56[0][0][2],&l_56[0][1][1],(void*)0,&l_56[0][3][1]},{&l_56[0][1][1],&l_56[0][0][2],(void*)0,(void*)0,&l_56[1][6][2]},{&l_56[1][2][0],&l_56[2][3][2],&l_56[2][3][2],&l_56[1][2][0],(void*)0}};
    uint64_t l_155[2];
    const int32_t *l_160[1];
    int16_t l_175[1];
    int32_t *l_226 = &g_33;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_155[i] = 18446744073709551610UL;
    for (i = 0; i < 1; i++)
        l_160[i] = &g_33;
    for (i = 0; i < 1; i++)
        l_175[i] = 0x4DD3L;
lbl_72:
    g_33 = p_49;
    if (((((((p_49 || (safe_mod_func_uint16_t_u_u((l_59 != l_59), (safe_mul_func_int16_t_s_s((p_49 <= ((safe_mul_func_int16_t_s_s(((p_49 == p_49) , ((((*l_67) &= (l_65[4][0] != (void*)0)) >= p_49) && p_49)), g_60[2])) && g_60[2])), g_33))))) , g_30) , p_49) , l_65[1][1]) != (void*)0) | g_60[2]))
    { 
        uint64_t l_69 = 18446744073709551607UL;
        l_69++;
    }
    else
    { 
        uint64_t *l_79 = &g_51;
        int32_t l_86 = 0xAB62727CL;
        int8_t *l_87 = &g_88;
        uint32_t l_89 = 1UL;
        int32_t *l_90 = &g_91;
        int32_t *l_92 = &g_93[4];
        if (p_49)
            goto lbl_72;
        g_94 &= ((safe_lshift_func_int16_t_s_u(((g_51 , (safe_div_func_int8_t_s_s((g_33 , (safe_mod_func_int64_t_s_s(p_49, ((l_79 != (((*l_92) ^= ((*l_90) = (safe_sub_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(((*l_87) ^= (((((p_49 , g_60[2]) , (safe_sub_func_int8_t_s_s((0x5D9DL ^ l_86), p_49))) || 0xFA5B36276A268257LL) > g_68[4]) ^ p_49)), 252UL)) && 0x2BL) , l_89), g_60[2])))) , (void*)0)) & 0x1AAC2B22L)))), p_49))) == 0xD92DL), p_49)) > p_49);
    }
    g_96 = l_56[0][1][1];
    for (p_49 = (-15); (p_49 != (-28)); p_49 = safe_sub_func_int8_t_s_s(p_49, 1))
    { 
        uint16_t l_101 = 0UL;
        int32_t l_102 = (-1L);
        int8_t *l_109 = &g_68[4];
        int8_t **l_110 = &l_66;
        int32_t l_117 = 0L;
        int32_t *l_188[2];
        uint32_t **l_201 = &g_198[0][1];
        uint64_t *l_208[6] = {&l_155[0],&l_155[0],&l_155[0],&l_155[0],&l_155[0],&l_155[0]};
        int i;
        for (i = 0; i < 2; i++)
            l_188[i] = (void*)0;
        l_117 &= ((safe_mod_func_uint16_t_u_u((l_102 = l_101), (safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((p_49 != (((*l_110) = l_109) == &g_88)), 7)), (safe_div_func_uint32_t_u_u(g_51, ((safe_sub_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(0xF8EC64A1L, (g_33 > 0x5E9E6483L))) , 0x5BL), g_33)) , 0x23CF742FL))))), g_60[2])))) & l_101);
        for (g_51 = 0; (g_51 <= 2); g_51 += 1)
        { 
            const int64_t l_136 = 0x93EF347DC9BE9680LL;
            const int64_t l_144 = (-10L);
            const int32_t *l_158 = &l_102;
            const int32_t **l_159 = (void*)0;
            uint8_t l_176[3];
            int32_t **l_194 = &g_96;
            int32_t ***l_193 = &l_194;
            uint8_t l_225 = 0xD2L;
            int i;
            for (i = 0; i < 3; i++)
                l_176[i] = 0xFBL;
            for (l_101 = 0; (l_101 <= 2); l_101 += 1)
            { 
                int64_t l_124 = 0x953B525E98B50884LL;
                for (l_102 = 0; (l_102 <= 4); l_102 += 1)
                { 
                    uint32_t *l_127 = &g_128;
                    uint32_t *l_131 = &g_132;
                    uint32_t *l_133 = (void*)0;
                    uint32_t *l_134 = &g_135;
                    uint8_t *l_153 = &g_154;
                    int64_t *l_156 = &g_157;
                    int i, j, k;
                    g_33 = ((safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(l_124, (safe_add_func_uint32_t_u_u(((*l_134) = ((*l_131) = ((*l_127)++))), 0x10901DBAL)))) || l_136), (safe_sub_func_uint32_t_u_u(p_49, ((safe_div_func_uint16_t_u_u((((*l_156) = (((~((safe_lshift_func_int8_t_s_u(l_144, (safe_mod_func_uint8_t_u_u(((((-5L) ^ (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((((((*l_153) = (l_102 & 0x21A5A11BA0C28541LL)) ^ p_49) , p_49) | p_49), 0x08L)) , 0xA54BL), 0L)), g_33))) , l_101) | l_155[0]), l_124)))) < g_60[2])) && (-10L)) , 0x10A17625E376B268LL)) , p_49), 0xCCACL)) < l_124))))), g_60[2])) >= g_60[2]);
                }
            }
            l_160[0] = l_158;
            for (g_154 = 0; (g_154 <= 2); g_154 += 1)
            { 
                uint64_t *l_206 = &l_155[0];
                int32_t l_220 = 4L;
                int32_t l_221 = 0xC66AC990L;
                for (l_102 = 2; (l_102 >= 0); l_102 -= 1)
                { 
                    int16_t *l_173 = &g_174;
                    l_176[2] &= (safe_rshift_func_int8_t_s_u((4294967289UL | ((((((g_91 >= g_135) > (*l_158)) == ((g_33 = ((((l_117 > ((*l_173) &= (0x23AD0E75L == (safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((*l_59) = (((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((~(g_68[2] <= g_172)), 4)), g_51)) , p_49) < 0xE02624CEE3A2D939LL)), (*l_158))), 0L))))) && p_49) && (*l_158)) , l_175[0])) ^ p_49)) != 0xB1L) || g_30) | 0x0611769BL)), 1));
                }
                for (g_174 = 2; (g_174 >= 0); g_174 -= 1)
                { 
                    int32_t ***l_179 = &l_95[5][3];
                    int32_t * const ***l_192 = &g_191;
                    int32_t ****l_195 = (void*)0;
                    int32_t ****l_196 = &l_193;
                    uint32_t ***l_199 = (void*)0;
                    uint32_t ***l_200[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_200[i] = &g_197;
                    g_33 = (safe_mod_func_uint16_t_u_u(((l_102 , ((*l_179) = (void*)0)) == &g_96), (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((safe_mod_func_int8_t_s_s((l_188[1] == ((safe_rshift_func_int16_t_s_u((0x22L == (((*l_192) = g_191) != ((*l_196) = l_193))), g_60[2])) , &g_93[2])), (*l_158))), g_93[4])), (-8L))) == p_49), g_135))));
                    l_201 = g_197;
                    g_33 = p_49;
                }
                for (g_135 = 0; (g_135 <= 1); g_135 += 1)
                { 
                    uint64_t **l_207 = (void*)0;
                    int i, j, k;
                    l_221 &= ((safe_add_func_int8_t_s_s((((*l_201) = l_188[g_135]) != (void*)0), (g_174 , (safe_lshift_func_uint16_t_u_u(((l_208[0] = l_206) != &g_51), (((safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((~((safe_rshift_func_uint16_t_u_u(p_49, 10)) && ((safe_sub_func_uint64_t_u_u(((safe_sub_func_int16_t_s_s((0UL && p_49), (*l_158))) ^ 65535UL), 0L)) < 0x002C6F77L))) & p_49), (-8L))), l_220)) < p_49) && 0xC0381DD72E9D2D60LL)))))) , (*l_158));
                    --g_222;
                    if (l_225)
                        break;
                }
            }
            for (g_88 = 2; (g_88 >= 0); g_88 -= 1)
            { 
                int i, j, k;
                l_56[g_51][(g_51 + 1)][g_51] = (*l_194);
                (*l_194) = l_56[g_51][(g_51 + 1)][g_51];
                return l_226;
            }
        }
        (*l_226) |= p_49;
        if (l_101)
            continue;
    }
    return &g_33;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_258[i][j], "g_258[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_288[i][j][k], "g_288[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_375[i][j], "g_375[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_468, "g_468", print_hash_value);
    transparent_crc(g_471, "g_471", print_hash_value);
    transparent_crc(g_472, "g_472", print_hash_value);
    transparent_crc(g_473, "g_473", print_hash_value);
    transparent_crc(g_553, "g_553", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_585[i][j], "g_585[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_689, "g_689", print_hash_value);
    transparent_crc(g_706, "g_706", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_894[i], "g_894[i]", print_hash_value);

    }
    transparent_crc(g_982, "g_982", print_hash_value);
    transparent_crc(g_1065, "g_1065", print_hash_value);
    transparent_crc(g_1069, "g_1069", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1072[i][j], "g_1072[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1124, "g_1124", print_hash_value);
    transparent_crc(g_1140, "g_1140", print_hash_value);
    transparent_crc(g_1141, "g_1141", print_hash_value);
    transparent_crc(g_1143, "g_1143", print_hash_value);
    transparent_crc(g_1144, "g_1144", print_hash_value);
    transparent_crc(g_1166, "g_1166", print_hash_value);
    transparent_crc(g_1244, "g_1244", print_hash_value);
    transparent_crc(g_1357, "g_1357", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1381[i][j][k], "g_1381[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1383, "g_1383", print_hash_value);
    transparent_crc(g_1465, "g_1465", print_hash_value);
    transparent_crc(g_1560, "g_1560", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1689[i], "g_1689[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1704[i][j][k], "g_1704[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1733, "g_1733", print_hash_value);
    transparent_crc(g_1764, "g_1764", print_hash_value);
    transparent_crc(g_1883, "g_1883", print_hash_value);
    transparent_crc(g_1952, "g_1952", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
