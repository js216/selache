// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0000038d.c --- cctest case csmith_0000038d (csmith seed 909)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba27f8da */
/* @exp_ticks 0xfa6 */
/* @sim_err 4.03 */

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

// Options:   -s 909 -o /tmp/csmith_gen_e351psmm/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t  f0;
   uint32_t  f1;
};


static union U0 g_8 = {1L};
static int32_t g_28 = 0x91B4956EL;
static uint16_t g_59[4][1] = {{65535UL},{65535UL},{65535UL},{65535UL}};
static uint32_t g_68 = 0UL;
static volatile uint16_t g_71 = 0xFB38L;
static int64_t g_79 = 0x6DB759FFDB42E276LL;
static uint32_t g_80 = 1UL;
static int8_t g_87 = 1L;
static uint8_t g_98 = 0x81L;
static uint32_t g_104 = 9UL;
static int32_t g_109 = 0x462E654CL;
static volatile uint8_t g_112 = 0x2CL;
static volatile int64_t g_116 = (-3L);
static volatile uint32_t g_118 = 0xF764E3E3L;
static uint8_t *g_131 = &g_98;
static uint8_t * volatile *g_130 = &g_131;
static uint8_t * volatile ** const  volatile g_132 = &g_130;
static volatile uint16_t g_133 = 0UL;
static uint16_t g_153 = 65529UL;
static int64_t g_154 = (-4L);
static volatile int8_t g_187 = 0x8CL;
static volatile int16_t g_189 = 0xE09AL;
static volatile int32_t g_190 = 0xB1269F6BL;
static int32_t g_193 = 0x88204ECCL;
static int16_t g_194 = 6L;
static int16_t g_195 = 0L;
static volatile uint8_t g_196 = 0x1DL;
static int32_t g_251 = 0x26687B01L;
static int32_t *g_262 = &g_193;
static int32_t ** volatile g_261 = &g_262;
static volatile uint32_t g_275 = 0x9B7E7305L;
static uint64_t g_283 = 0x2F6D8BA3A87524CALL;
static uint64_t g_287 = 18446744073709551615UL;
static volatile int32_t g_306 = 0xADE1850CL;
static uint32_t g_307[2] = {0x01FD62C2L,0x01FD62C2L};
static int32_t ** volatile g_373 = &g_262;
static int32_t ** volatile g_518 = &g_262;
static int32_t ** volatile g_519 = &g_262;
static volatile int32_t g_621 = 0xB0068A6BL;
static volatile int32_t g_624[6] = {(-1L),5L,(-1L),(-1L),5L,(-1L)};
static int32_t ** volatile g_643 = (void*)0;
static int32_t ** volatile g_663 = &g_262;
static int64_t *g_668 = (void*)0;
static int64_t **g_667 = &g_668;
static int32_t *g_673 = &g_28;
static int32_t ** volatile g_672 = &g_673;
static uint32_t *g_694 = &g_307[1];
static uint32_t **g_693 = &g_694;
static uint32_t *** volatile g_692[5][2] = {{&g_693,&g_693},{&g_693,&g_693},{&g_693,&g_693},{&g_693,&g_693},{&g_693,&g_693}};
static uint32_t g_700 = 0x0A876FFCL;
static int16_t g_839 = 0x22BCL;
static union U0 g_843[5] = {{0L},{0L},{0L},{0L},{0L}};
static volatile int32_t g_854 = 0x996981D8L;
static const uint8_t g_865 = 255UL;
static const uint8_t *g_864 = &g_865;
static const uint8_t **g_863 = &g_864;
static uint32_t g_883 = 18446744073709551615UL;
static const volatile uint8_t *g_918 = (void*)0;
static const volatile uint8_t * volatile *g_917 = &g_918;
static const volatile uint8_t * volatile * volatile * volatile g_916 = &g_917;
static const volatile uint8_t * volatile * volatile * volatile *g_915 = &g_916;
static const volatile uint8_t * volatile * volatile * volatile **g_914 = &g_915;
static int32_t ** volatile g_1008 = &g_262;
static const volatile int16_t ** volatile g_1019 = (void*)0;
static volatile int32_t g_1095 = 0L;
static uint16_t g_1107 = 0UL;
static const int8_t g_1115[3][2] = {{0xACL,0xACL},{0xACL,0xACL},{0xACL,0xACL}};
static const int8_t g_1117 = (-1L);
static uint32_t g_1184 = 18446744073709551615UL;
static const int32_t *g_1190 = &g_251;
static const int32_t ** volatile g_1189 = &g_1190;



static uint32_t  func_1(void);
static int16_t  func_2(const uint8_t  p_3, union U0  p_4, uint64_t  p_5, uint8_t  p_6);
static uint64_t  func_9(int8_t  p_10, uint32_t  p_11);
static int32_t * func_14(int32_t  p_15, int32_t * p_16, int32_t * p_17, int32_t  p_18, int32_t * p_19);
static int32_t * func_20(uint16_t  p_21, uint64_t  p_22, int32_t * p_23);
static uint8_t  func_24(int32_t * p_25, int32_t  p_26);
static int32_t * func_31(int32_t * p_32);
static uint8_t  func_39(int32_t * p_40, int32_t * p_41, int32_t * p_42, int32_t * p_43);




static uint32_t  func_1(void)
{ 
    const uint8_t l_7 = 0xB8L;
    int8_t *l_1202 = (void*)0;
    int8_t *l_1203 = &g_87;
    const int8_t l_1228 = 0xBEL;
    int32_t **l_1229[7] = {&g_673,&g_673,&g_673,&g_673,&g_673,&g_673,&g_673};
    uint32_t l_1230 = 0x5845684AL;
    int i;
    (*g_673) = (((func_2(l_7, g_8, func_9(l_7, g_8.f0), ((0xF7L && (safe_rshift_func_int8_t_s_s(((*l_1203) = 0xA9L), l_7))) || g_624[2])) || l_1228) ^ 1L) >= l_1228);
    (*g_261) = func_31((*g_261));
    (*g_663) = (*g_518);
    return l_1230;
}



static int16_t  func_2(const uint8_t  p_3, union U0  p_4, uint64_t  p_5, uint8_t  p_6)
{ 
    int64_t l_1204[7];
    int32_t *l_1205[5][4] = {{&g_109,&g_109,&g_109,&g_109},{&g_109,&g_109,&g_109,&g_109},{&g_109,&g_109,&g_109,&g_109},{&g_109,&g_109,&g_109,&g_109},{&g_109,&g_109,&g_109,&g_109}};
    uint16_t l_1206[5];
    uint16_t *l_1219 = &g_153;
    uint32_t *l_1226 = &g_104;
    int32_t l_1227[5] = {(-4L),(-4L),(-4L),(-4L),(-4L)};
    int i, j;
    for (i = 0; i < 7; i++)
        l_1204[i] = 0x8BD8FCDBDE5D5AECLL;
    for (i = 0; i < 5; i++)
        l_1206[i] = 65534UL;
    l_1206[1]++;
    (*g_673) = ((*g_262) = (((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u(g_865, (safe_add_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(6L, p_4.f0)) , ((*l_1219) = g_190)) & (safe_mod_func_uint64_t_u_u(((g_59[2][0] == (((*l_1226) |= (safe_add_func_int8_t_s_s((safe_add_func_int64_t_s_s(((p_4.f0 | ((((((void*)0 != (*g_914)) , 0xCE8CL) | p_5) ^ p_6) != p_3)) || g_307[1]), 0xE5108FF86E5D2439LL)), (-3L)))) < 4294967295UL)) && (**g_130)), p_4.f0))), 0x27D2L)))) || g_196), g_8.f0)), 0xF015L)) && p_3) && p_3));
    return l_1227[4];
}



static uint64_t  func_9(int8_t  p_10, uint32_t  p_11)
{ 
    uint16_t l_33 = 0UL;
    int32_t l_1187 = 2L;
    int32_t *l_1195 = (void*)0;
    int8_t l_1199[6];
    int i;
    for (i = 0; i < 6; i++)
        l_1199[i] = 5L;
    for (p_10 = (-28); (p_10 >= (-23)); ++p_10)
    { 
        int32_t *l_27[2];
        int32_t *l_206 = &g_193;
        int32_t **l_205 = &l_206;
        int i;
        for (i = 0; i < 2; i++)
            l_27[i] = &g_28;
    }
    return l_1199[0];
}



static int32_t * func_14(int32_t  p_15, int32_t * p_16, int32_t * p_17, int32_t  p_18, int32_t * p_19)
{ 
    int32_t *l_1198[6] = {&g_251,&g_109,&g_109,&g_251,&g_109,&g_109};
    int i;
    for (g_104 = 0; (g_104 <= 29); g_104 = safe_add_func_int32_t_s_s(g_104, 6))
    { 
        return l_1198[1];
    }
    return l_1198[3];
}



static int32_t * func_20(uint16_t  p_21, uint64_t  p_22, int32_t * p_23)
{ 
    const int32_t *l_1188[6];
    uint64_t l_1191 = 6UL;
    int32_t *l_1194[3];
    int i;
    for (i = 0; i < 6; i++)
        l_1188[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_1194[i] = &g_109;
    (*g_1189) = l_1188[1];
    ++l_1191;
    return l_1194[0];
}



static uint8_t  func_24(int32_t * p_25, int32_t  p_26)
{ 
    int64_t l_208 = 5L;
    union U0 l_209 = {7L};
    uint16_t *l_210 = &g_153;
    int64_t l_225 = 0xED08982D4E4574D6LL;
    int32_t l_234 = 7L;
    int32_t l_239 = (-9L);
    int32_t l_240 = 0x3A24CFD7L;
    uint32_t l_313 = 18446744073709551615UL;
    int16_t l_322[4];
    int32_t *l_323[7][2][1] = {{{&l_234},{&l_240}},{{&l_240},{&l_234}},{{&l_239},{&l_234}},{{&l_240},{&l_240}},{{&l_234},{&l_239}},{{&l_234},{&l_240}},{{&l_240},{&l_234}}};
    int16_t *l_334 = &l_322[1];
    uint32_t l_422[7][7][5] = {{{4294967295UL,0x07F1A6C2L,1UL,1UL,1UL},{0xA4216A6AL,0x1132302CL,9UL,0x07EB1FF3L,0xC13F79E0L},{4294967295UL,0x7CC0644FL,0x48327886L,0xC4B514A0L,0x48327886L},{0x8ADFB726L,0x8ADFB726L,1UL,0xC13F79E0L,5UL},{0xD6BAF6BBL,0xFEF0CCDEL,0x9AD6C758L,0x7CC0644FL,9UL},{0x1132302CL,0xA4216A6AL,4294967289UL,0xF1DEF639L,0xA4216A6AL},{9UL,0xFEF0CCDEL,0UL,4294967288UL,1UL}},{{0x1C531537L,0x8ADFB726L,0x1C531537L,4294967289UL,0xAB44907AL},{0x0D7E6843L,0x7CC0644FL,9UL,4294967295UL,8UL},{0UL,0x1132302CL,0x9DA618B0L,0xC13F79E0L,0x8ADFB726L},{0x48327886L,0x07F1A6C2L,9UL,4UL,0x84C35385L},{0x1132302CL,0x1C531537L,0x1C531537L,0x1132302CL,0x9D789AE9L},{0UL,0xC4B514A0L,0UL,1UL,0x0D7E6843L},{0x9D789AE9L,0UL,4294967289UL,9UL,0xAB44907AL}},{{4294967295UL,0xD7281909L,0x9AD6C758L,1UL,9UL},{0xC13F79E0L,0x1132302CL,1UL,0x1132302CL,0xC13F79E0L},{0x9AD6C758L,4294967295UL,0x48327886L,4UL,9UL},{0x8ADFB726L,0x9D789AE9L,9UL,0xC13F79E0L,0x209E816DL},{0UL,0xFEF0CCDEL,1UL,4294967295UL,9UL},{0x07EB1FF3L,0xC13F79E0L,4294967289UL,4294967289UL,0xC13F79E0L},{9UL,4294967295UL,4294967290UL,4294967288UL,9UL}},{{0UL,0x8ADFB726L,4294967295UL,0xF1DEF639L,0xAB44907AL},{8UL,4294967295UL,9UL,0x7CC0644FL,0x0D7E6843L},{0UL,0x07EB1FF3L,0x9D789AE9L,0xC13F79E0L,0x9D789AE9L},{9UL,0x07F1A6C2L,4294967287UL,0xC4B514A0L,0x84C35385L},{0x07EB1FF3L,0UL,0x1C531537L,0x07EB1FF3L,0x8ADFB726L},{0UL,4UL,4294967290UL,1UL,8UL},{0x8ADFB726L,0UL,0xBDE2D00BL,0xAB44907AL,0xAB44907AL}},{{0x9AD6C758L,0x07F1A6C2L,0x9AD6C758L,1UL,1UL},{0xC13F79E0L,0x07EB1FF3L,9UL,0x1132302CL,0xA4216A6AL},{4294967295UL,4294967295UL,0x84C35385L,1UL,1UL},{0x469ACD80L,0x209E816DL,0x9DA618B0L,0xBDE2D00BL,0x07EB1FF3L},{0x9AD6C758L,4294967288UL,4294967295UL,4294967295UL,4294967290UL},{0x1C531537L,4294967289UL,0xAB44907AL,9UL,4294967289UL},{4294967290UL,4UL,4294967287UL,1UL,0x48327886L}},{{0xA4216A6AL,0x469ACD80L,1UL,9UL,0x9DA618B0L},{4294967290UL,4294967295UL,9UL,4294967295UL,4294967290UL},{1UL,0x1C531537L,0x469ACD80L,0xBDE2D00BL,0x209E816DL},{1UL,9UL,0x1FBE2FB6L,1UL,4294967288UL},{0x1C531537L,0xA4216A6AL,0xC13F79E0L,0x1C531537L,0x209E816DL},{1UL,1UL,4294967287UL,0x0C518717L,4294967290UL},{0x209E816DL,1UL,1UL,0x9D789AE9L,0x9DA618B0L}},{{8UL,0x609329CDL,0x0D7E6843L,0x132880BFL,0x48327886L},{0xBDE2D00BL,0x1C531537L,0x9DA618B0L,4294967295UL,4294967289UL},{8UL,0xAB2666C2L,4294967290UL,1UL,4294967290UL},{0x209E816DL,0x209E816DL,0x8ADFB726L,4294967289UL,0x07EB1FF3L},{1UL,4UL,4294967295UL,0xAB2666C2L,1UL},{0x1C531537L,0xBDE2D00BL,1UL,9UL,0xBDE2D00BL},{1UL,4UL,1UL,0xD7281909L,0x48327886L}}};
    int16_t l_423[3][4] = {{0x0990L,0x0990L,0x0990L,0x0990L},{0x0990L,0x0990L,0x0990L,0x0990L},{0x0990L,0x0990L,0x0990L,0x0990L}};
    uint32_t l_426 = 0x4369E4FEL;
    uint8_t **l_479 = &g_131;
    uint8_t ***l_478 = &l_479;
    uint8_t ****l_477[5] = {&l_478,&l_478,&l_478,&l_478,&l_478};
    uint8_t l_549 = 5UL;
    uint8_t l_614[7][7] = {{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL},{0xDEL,0xEAL,0UL,0x90L,0UL,0xEAL,0xDEL}};
    int16_t l_618 = 0x164EL;
    int32_t l_629 = 0xECAFF5EAL;
    int32_t l_689 = 2L;
    int16_t l_703[1][7] = {{0xAE4EL,0xAE4EL,0xAE4EL,0xAE4EL,0xAE4EL,0xAE4EL,0xAE4EL}};
    uint64_t *l_722 = &g_287;
    int8_t l_803 = 0xDAL;
    uint32_t l_848 = 4294967291UL;
    const uint8_t *l_861 = &g_98;
    const uint8_t **l_860 = &l_861;
    int32_t l_881 = 0x89119637L;
    const uint16_t l_940 = 0x107FL;
    uint32_t **l_941 = &g_694;
    uint8_t l_1015 = 4UL;
    uint8_t l_1023 = 0UL;
    uint16_t l_1037 = 5UL;
    uint32_t *l_1064[7][3] = {{&l_422[5][2][4],&l_422[5][2][4],&g_104},{&l_422[2][6][0],&l_422[2][6][0],&l_426},{&l_422[5][2][4],&l_422[5][2][4],&g_104},{&l_422[2][6][0],&l_422[2][6][0],&l_426},{&l_422[5][2][4],&l_422[5][2][4],&g_104},{&l_422[2][6][0],&l_422[2][6][0],&l_426},{&l_422[5][2][4],&l_422[5][2][4],&g_104}};
    int16_t l_1084 = 1L;
    const int8_t *l_1111 = &g_87;
    int16_t **l_1180 = &l_334;
    int16_t ***l_1179 = &l_1180;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_322[i] = (-8L);
    if (((+(l_208 == (((**g_130) && (l_209 , 0x8DL)) < (((void*)0 == l_210) , 18446744073709551615UL)))) & l_209.f0))
    { 
        uint32_t l_211 = 6UL;
        int32_t l_238 = 1L;
        int32_t *l_269 = (void*)0;
        int32_t **l_268 = &l_269;
        int16_t l_292 = (-2L);
        uint16_t * const l_302 = (void*)0;
        int32_t l_305 = 0x7F7AED1BL;
        int16_t l_338 = 1L;
        int8_t *l_354 = &l_209.f0;
        if ((l_211 , (((*l_210) &= (safe_mul_func_int8_t_s_s(1L, (((*p_25) <= (safe_mod_func_int32_t_s_s(((((g_59[1][0] , ((0xDEA74B1BL | ((safe_mod_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((+(((safe_mod_func_int32_t_s_s(l_225, (p_26 | p_26))) && l_211) , 0x9BL)), 7)), 6L)) , p_26), p_26)) && g_98)) , &l_209)) == &l_209) >= p_26) == g_118), 8L))) & g_195)))) > p_26)))
        { 
            int32_t *l_226 = &g_109;
            int32_t *l_227 = &g_109;
            int32_t *l_228 = &g_109;
            int32_t *l_229 = &g_109;
            int32_t *l_230 = &g_28;
            int32_t *l_231 = &g_109;
            int32_t *l_232 = &g_193;
            int32_t *l_233 = &g_109;
            int32_t *l_235 = (void*)0;
            int32_t *l_236 = &g_109;
            int32_t *l_237[2][7];
            uint32_t l_241 = 18446744073709551610UL;
            uint8_t * const *l_260 = (void*)0;
            uint8_t * const **l_259 = &l_260;
            int32_t l_291 = 0x71B81518L;
            const uint16_t *l_301 = &g_59[1][0];
            uint64_t l_304 = 0xCD27E44BFBE3BD5DLL;
            uint8_t **l_312 = &g_131;
            uint8_t ***l_311 = &l_312;
            uint8_t ****l_310 = &l_311;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 7; j++)
                    l_237[i][j] = &g_109;
            }
            l_241--;
            for (p_26 = 13; (p_26 >= (-23)); p_26 = safe_sub_func_int16_t_s_s(p_26, 6))
            { 
                int16_t *l_248 = &g_194;
                uint32_t *l_249 = (void*)0;
                uint32_t *l_250[5][5] = {{&g_104,&g_104,(void*)0,&g_104,&g_104},{&g_104,&g_104,(void*)0,&g_104,&g_104},{&g_104,&g_104,&g_104,&g_104,&g_104},{&g_104,&g_104,(void*)0,(void*)0,&g_104},{&g_104,&g_104,(void*)0,(void*)0,(void*)0}};
                int8_t *l_258 = &l_209.f0;
                const int32_t *l_272 = &l_234;
                const int32_t ** const l_271 = &l_272;
                int32_t l_273 = 0x03474766L;
                int32_t l_274[7][4][7] = {{{6L,0L,0L,0x53EBC11BL,9L,(-6L),0x4420FCE7L},{(-2L),0L,(-1L),(-1L),0L,(-2L),0xCC268264L},{0L,8L,(-9L),6L,0xF44BDACFL,0x88C8FEF7L,0xD427A97BL},{0xE081CBB8L,1L,0xA1DB09FEL,(-1L),0xA3CA688EL,0x4C088F53L,0xD980EBB6L}},{{0xAC9281E6L,8L,9L,0L,0x53EBC11BL,0x63B3740FL,0x443C3F1FL},{0xFE38B7F8L,0L,0L,0xFE38B7F8L,(-1L),0xC250E558L,0x236609D2L},{3L,0L,0x0106499FL,0x4D664E42L,0xC0B1E561L,0xC0B1E561L,0x4D664E42L},{0xA3CA688EL,0xD980EBB6L,0xA3CA688EL,0xA9CB60F8L,0L,(-1L),0L}},{{0L,0xC96AD619L,1L,0xF44BDACFL,(-2L),0x93AB6977L,0x53EBC11BL},{0L,(-2L),1L,1L,0xF92E53F4L,(-1L),0xD980EBB6L},{0L,0xD427A97BL,0xC0B1E561L,0x39DB3D4FL,8L,0xC0B1E561L,9L},{0L,0xE5901075L,0xB9F9DD8CL,0xE081CBB8L,0x442438CEL,0xC250E558L,1L}},{{0x4420FCE7L,0x63B3740FL,0xE632172FL,0xD427A97BL,0xE632172FL,0x63B3740FL,0x4420FCE7L},{0xCC268264L,1L,0xF92E53F4L,0xA3CA688EL,0L,0x4C088F53L,(-10L)},{0xD427A97BL,0x4420FCE7L,0xFDB97C64L,8L,0x4420FCE7L,0x88C8FEF7L,6L},{0xD980EBB6L,(-1L),0xF92E53F4L,1L,1L,(-2L),0L}},{{0x443C3F1FL,0xF44BDACFL,0xE632172FL,0x0106499FL,0x53EBC11BL,(-6L),0x63B3740FL},{0x236609D2L,0x006AEBFFL,0xB9F9DD8CL,1L,0xE081CBB8L,(-3L),0xE081CBB8L},{0x4D664E42L,0xC0B1E561L,0xC0B1E561L,0x4D664E42L,0x0106499FL,0L,3L},{0L,1L,1L,7L,0L,(-10L),7L}},{{0x53EBC11BL,0L,1L,0x0974CCA5L,0xD427A97BL,0xFDB97C64L,3L},{0xD980EBB6L,0x4C088F53L,0xA3CA688EL,(-1L),0xA1DB09FEL,1L,0xE081CBB8L},{9L,0xD427A97BL,0x0106499FL,0L,0L,0x39DB3D4FL,0x63B3740FL},{1L,0L,0L,0x006AEBFFL,0x006AEBFFL,0L,0L}},{{0x4420FCE7L,(-9L),0x93AB6977L,0x39DB3D4FL,(-9L),4L,0L},{0x1DB522ABL,0xCC268264L,8L,0x3826AFAFL,0L,0x91552FA5L,0x1DB522ABL},{0L,(-6L),(-2L),0x39DB3D4FL,0x0106499FL,0L,0x59152CE2L},{1L,0x1DB522ABL,0L,(-10L),0x1DB522ABL,0x3826AFAFL,0xA9CB60F8L}}};
                int16_t l_303 = 0x4D55L;
                int i, j, k;
                for (g_80 = 0; (g_80 <= 0); g_80 += 1)
                { 
                    int i, j;
                    return g_59[g_80][g_80];
                }
                if (((((((*l_258) &= (((g_251 = (g_8.f0 , (p_26 < ((safe_lshift_func_int8_t_s_u((((*l_248) = g_71) || 0x863DL), 4)) == g_59[3][0])))) || (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(g_79, (g_59[2][0] >= 0xC6DC1AFDL))) ^ g_87), (*l_236))), g_190))) && p_26)) < l_238) , (void*)0) == l_259) < 8UL))
                { 
                    int32_t **l_267 = &g_262;
                    int32_t ***l_270[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_270[i] = &l_268;
                    (*g_261) = &g_251;
                    (*l_232) = (safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s(((((*l_233) = (((*l_267) = (*g_261)) == ((4UL > ((l_268 = l_268) != l_271)) , &g_28))) , (l_273 = 0x10F85DE7L)) == g_104), p_26)) & (*l_272)) , 0x82L), 0UL));
                    --g_275;
                }
                else
                { 
                    uint64_t *l_282 = &g_283;
                    uint32_t *l_285 = &g_104;
                    uint64_t *l_286 = &g_287;
                    int64_t *l_290 = &l_208;
                    (*l_230) = ((safe_mod_func_uint64_t_u_u(0x6801FAD3C51E4753LL, ((*l_286) = (safe_add_func_uint64_t_u_u(((*l_282) &= (((*l_248) &= g_154) == g_104)), (&g_71 != ((((((~(p_26 < (l_285 != (void*)0))) > g_79) , (***g_132)) > g_153) && (*p_25)) , (void*)0))))))) >= p_26);
                    (*l_226) = (*p_25);
                    l_291 |= (0x67C64D31E8423B88LL < ((safe_rshift_func_int8_t_s_s(g_87, 1)) , ((*l_290) = (**l_271))));
                    return l_292;
                }
                for (g_287 = 0; (g_287 <= 58); ++g_287)
                { 
                    (*p_25) = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((((void*)0 == &g_187) ^ ((((safe_lshift_func_int16_t_s_u((l_301 == l_302), 2)) < (l_303 != l_304)) ^ ((*l_233) = 0x93B92927L)) <= (-7L))) > g_80), 2)), 0xD80DL));
                    return (**g_130);
                }
                for (l_209.f1 = 0; (l_209.f1 <= 3); l_209.f1 += 1)
                { 
                    (*p_25) = (*g_262);
                    g_307[1]--;
                    if ((*g_262))
                        continue;
                    return (*g_131);
                }
            }
            (*l_310) = (void*)0;
            --l_313;
            for (g_153 = 0; (g_153 != 24); g_153 = safe_add_func_int16_t_s_s(g_153, 4))
            { 
                const uint16_t l_318[4][2] = {{9UL,9UL},{9UL,9UL},{9UL,9UL},{9UL,9UL}};
                int i, j;
                (*l_268) = (*g_261);
                (*l_232) ^= (-7L);
                if ((9UL != l_318[2][1]))
                { 
                    uint32_t l_319[6][1] = {{0xBF0A7AF3L},{0xFCEDDF5BL},{0xBF0A7AF3L},{0xBF0A7AF3L},{0xFCEDDF5BL},{0xBF0A7AF3L}};
                    int i, j;
                    l_319[5][0]--;
                    return l_322[1];
                }
                else
                { 
                    return (*g_131);
                }
            }
        }
        else
        { 
            int16_t *l_333 = &g_194;
            int16_t **l_332[4] = {&l_333,&l_333,&l_333,&l_333};
            int32_t l_335 = 1L;
            int8_t *l_336 = (void*)0;
            int8_t *l_337 = &l_209.f0;
            int i;
            l_323[5][1][0] = func_31((*g_261));
            (*g_262) ^= ((((safe_div_func_int32_t_s_s(((safe_mod_func_int64_t_s_s(((safe_add_func_uint8_t_u_u(((0xDEL == (safe_unary_minus_func_uint16_t_u((!(((*p_25) ^ g_116) | ((&l_292 != (l_334 = &l_292)) , ((l_335 < ((((*l_337) |= 1L) != 1L) && p_26)) != 0xCABAL))))))) , (**g_130)), l_335)) || l_338), l_335)) && p_26), (*p_25))) , 4294967288UL) == g_59[1][0]) != 18446744073709551614UL);
            (*g_261) = ((*l_268) = (*l_268));
        }
        g_193 |= ((*g_131) || (g_87 = ((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((g_251 < g_194), 0x89256965F758B053LL)), ((*l_334) = (safe_lshift_func_uint8_t_u_u((!(--(*l_210))), (safe_mul_func_uint8_t_u_u((0L <= p_26), (((*l_354) = (((**g_130) = (safe_div_func_int8_t_s_s((safe_mod_func_int32_t_s_s((-7L), (*p_25))), 0x5AL))) && p_26)) <= g_306)))))))) || p_26)));
    }
    else
    { 
        int8_t l_361[4][2] = {{0x52L,0x52L},{0x52L,0x52L},{0x52L,0x52L},{0x52L,0x52L}};
        uint16_t *l_367 = &g_59[1][0];
        int8_t *l_368 = &l_209.f0;
        int32_t l_369 = (-1L);
        uint16_t l_400 = 0xA249L;
        uint8_t ***l_420 = (void*)0;
        int16_t l_444 = (-5L);
        union U0 l_445 = {0x35L};
        int32_t l_617 = 8L;
        int32_t l_622 = 0x8D3D2C2BL;
        int32_t l_623 = 0xC5E2D6AFL;
        int32_t l_626 = 0L;
        uint32_t *l_666 = &l_313;
        int32_t *l_671 = &g_193;
        uint64_t *l_691 = &g_287;
        uint32_t l_705 = 0x12BEA751L;
        uint8_t l_708 = 4UL;
        int i, j;
        (*g_262) = (safe_lshift_func_int8_t_s_u((!((*p_25) ^= ((g_306 | (l_369 = (!(safe_mul_func_int16_t_s_s((((*l_334) = l_361[2][1]) ^ ((((*l_210)++) ^ (safe_div_func_int64_t_s_s(l_361[0][1], ((~((l_361[2][1] , g_195) <= ((*l_368) = ((((*l_367) = 0x3A35L) & ((0xECL >= (**g_130)) >= l_361[2][1])) | g_193)))) , 1L)))) != (-2L))), 2L))))) && (**g_130)))), (*g_131)));
lbl_471:
        for (g_251 = 10; (g_251 > (-30)); g_251 = safe_sub_func_int8_t_s_s(g_251, 3))
        { 
            int32_t **l_372 = &l_323[4][1][0];
            (*g_373) = ((*l_372) = p_25);
        }
lbl_726:
        for (g_68 = 0; (g_68 <= 0); g_68 += 1)
        { 
            uint8_t **l_396 = &g_131;
            uint8_t ***l_395[7][5][6] = {{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,(void*)0},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,(void*)0},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,(void*)0,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}},{{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,(void*)0,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,(void*)0},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396}}};
            uint8_t ****l_394[1];
            const union U0 **l_397 = (void*)0;
            int32_t l_399[7][6][1] = {{{9L},{0xBB297352L},{(-2L)},{9L},{0x8AE0489AL},{9L}},{{(-2L)},{0xBB297352L},{9L},{1L},{0x2B645F81L},{(-2L)}},{{(-2L)},{0x2B645F81L},{1L},{9L},{0xBB297352L},{(-2L)}},{{9L},{0x8AE0489AL},{9L},{(-2L)},{0xBB297352L},{9L}},{{1L},{0x2B645F81L},{(-2L)},{(-2L)},{0x2B645F81L},{1L}},{{9L},{0xBB297352L},{(-2L)},{9L},{0x8AE0489AL},{9L}},{{(-2L)},{0xBB297352L},{9L},{1L},{0x2B645F81L},{(-2L)}}};
            uint32_t l_514 = 9UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_394[i] = &l_395[1][3][2];
        }
        for (g_287 = 0; (g_287 <= 1); g_287 += 1)
        { 
            int16_t l_579 = (-1L);
            uint64_t l_585[3][1];
            int8_t l_586 = 1L;
            int32_t l_615 = 0xC26A6C18L;
            int32_t l_620 = 1L;
            int32_t l_628[3];
            uint16_t l_630 = 1UL;
            int8_t l_638 = (-9L);
            int64_t *l_662 = &g_79;
            uint64_t l_729 = 0xD221B74946A3D1B1LL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_585[i][j] = 18446744073709551607UL;
            }
            for (i = 0; i < 3; i++)
                l_628[i] = (-9L);
            if ((l_445 , (safe_lshift_func_uint8_t_u_u(1UL, 7))))
            { 
                uint32_t *l_587[4];
                int32_t l_588 = 7L;
                int32_t l_604 = (-1L);
                int32_t l_606 = 0xF07111AAL;
                union U0 l_612 = {-3L};
                int32_t l_627 = 0L;
                int i;
                for (i = 0; i < 4; i++)
                    l_587[i] = (void*)0;
                if (((safe_mul_func_uint8_t_u_u(((*g_131) = (0xD458C3951D44C462LL != (safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s(0L, l_579)), (l_588 = (safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int32_t_s(((((**g_373) & (*g_262)) || ((p_26 != ((safe_mod_func_int32_t_s_s(0xC7E57271L, l_585[1][0])) <= g_287)) == l_444)) || l_586))), p_26))))))), 0x3AL)) > l_361[2][1]))
                { 
                    uint64_t *l_603[3][5][1];
                    int32_t l_605 = (-1L);
                    uint16_t *l_613 = &l_400;
                    int32_t l_616 = 0x860812FFL;
                    int32_t l_619 = (-1L);
                    int32_t l_625[7][7] = {{0xAE766D7AL,0L,0xBC1C69B5L,(-1L),0xBC1C69B5L,0L,0xAE766D7AL},{1L,(-1L),1L,1L,(-1L),1L,1L},{0xAE766D7AL,(-1L),0x48CD7946L,(-1L),0xAE766D7AL,1L,0xAE766D7AL},{(-1L),1L,1L,(-1L),1L,1L,(-1L)},{0xBC1C69B5L,(-1L),0xBC1C69B5L,0L,0xAE766D7AL,0L,0xBC1C69B5L},{(-1L),(-1L),0xB084CE33L,(-1L),(-1L),0xB084CE33L,(-1L)},{0xAE766D7AL,0L,0xBC1C69B5L,(-1L),0xBC1C69B5L,0L,0xAE766D7AL}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_603[i][j][k] = &l_585[1][0];
                        }
                    }
                    if (g_8.f0)
                        goto lbl_471;
                    (*p_25) = (safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((g_153 = ((g_104 &= (l_588 = 4294967289UL)) != ((((safe_sub_func_uint8_t_u_u((**g_130), (((l_445.f0 != ((safe_mul_func_int8_t_s_s(((safe_mod_func_int64_t_s_s(p_26, (safe_rshift_func_uint16_t_u_u(1UL, g_187)))) > ((((*l_367) = ((safe_div_func_uint64_t_u_u((l_604 = p_26), l_605)) >= 0x62L)) ^ l_606) , l_586)), 0x15L)) && p_26)) <= l_605) == g_68))) & 0x02DF21E2L) > 0x1BD2L) == 0x822136B5CDEC1C79LL))), l_606)), l_579));
                    l_614[0][1] &= (safe_mul_func_int16_t_s_s((&g_130 == (void*)0), (safe_unary_minus_func_int16_t_s(((*p_25) , (((0xFF9E693D86FA23DELL < ((safe_lshift_func_int16_t_s_s((l_612 , ((l_613 = &g_59[1][0]) != &g_153)), 3)) != l_605)) , 0x2F7A75008B602C33LL) <= p_26))))));
                    if ((*p_25))
                        continue;
                    l_630--;
                }
                else
                { 
                    (*g_262) ^= (&l_361[3][0] == (void*)0);
                }
                for (l_579 = 5; (l_579 >= 1); l_579 -= 1)
                { 
                    int32_t l_633 = 0x968D2B08L;
                    int32_t l_634 = 0x68F6EF93L;
                    int32_t l_635 = 0x507A1CB6L;
                    int32_t l_636 = (-4L);
                    int32_t l_637 = 0x04A24D0DL;
                    int32_t l_639 = (-1L);
                    uint32_t l_640 = 4294967287UL;
                    int i, j;
                    --l_640;
                    return l_361[(g_287 + 1)][g_287];
                }
                return p_26;
            }
            else
            { 
                int32_t **l_644 = &l_323[5][1][0];
                (*l_644) = (*g_518);
                for (l_209.f1 = 0; (l_209.f1 <= 1); l_209.f1 += 1)
                { 
                    int i, j;
                    return l_361[(g_287 + 2)][g_287];
                }
            }
            for (l_620 = 0; (l_620 <= 0); l_620 += 1)
            { 
                int64_t ***l_669[3][2] = {{&g_667,&g_667},{&g_667,&g_667},{&g_667,&g_667}};
                uint64_t *l_670[3][5] = {{(void*)0,&l_585[1][0],(void*)0,(void*)0,&l_585[1][0]},{&l_585[1][0],(void*)0,(void*)0,&l_585[1][0],(void*)0},{&l_585[1][0],&l_585[1][0],(void*)0,&l_585[1][0],&l_585[1][0]}};
                int i, j;
                for (g_80 = 0; (g_80 <= 0); g_80 += 1)
                { 
                    int64_t *l_658[4][4];
                    int64_t **l_657 = &l_658[1][1];
                    int8_t *l_659 = &l_638;
                    uint32_t *l_660 = &l_445.f1;
                    int32_t l_661 = 1L;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_658[i][j] = &g_154;
                    }
                    (*p_25) = ((((l_361[(g_287 + 2)][l_620] , (l_661 |= ((safe_lshift_func_int8_t_s_s(((*l_659) = ((*l_368) = (safe_add_func_uint32_t_u_u(((g_79 = (safe_mod_func_int16_t_s_s(0x9066L, (0x3BA4B4F5FC828F39LL ^ 0xAADA066D6357AC90LL)))) <= (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((l_361[(l_620 + 3)][(g_80 + 1)] | 1UL), (safe_lshift_func_uint16_t_u_s((((((***l_478) |= ((((((*l_657) = &g_154) == (void*)0) | 0xC6L) , (void*)0) != l_210)) != 0x80L) , l_626) | (-10L)), 7)))), l_585[1][0]))), l_444)))), g_71)) <= 0xAFB6983D998E924ELL))) >= p_26) <= g_307[1]) & l_369);
                    p_25 = p_25;
                }
                (*g_663) = ((&g_154 != l_662) , func_31(&l_626));
                if ((safe_mul_func_int8_t_s_s(l_628[1], ((((((1L > 0x88BFL) , l_666) != (void*)0) , (l_615 |= (((g_667 = g_667) == &g_668) , 18446744073709551615UL))) != g_621) ^ p_26))))
                { 
                    if ((**g_663))
                        break;
                }
                else
                { 
                    l_671 = p_25;
                    return (***g_132);
                }
                (*g_672) = ((*g_663) = (*g_373));
            }
            for (l_618 = 1; (l_618 >= 0); l_618 -= 1)
            { 
                int32_t l_674 = 0x3837035CL;
                int32_t l_704 = 0xE10E968BL;
                int i, j;
                if ((((*l_666) = l_361[(g_287 + 1)][l_618]) , l_361[(g_287 + 1)][l_618]))
                { 
                    l_674 |= ((**g_518) != 0xDC3795ADL);
                }
                else
                { 
                    uint64_t *l_681 = (void*)0;
                    int32_t *l_690 = &l_629;
                    uint32_t ***l_695 = &g_693;
                    int16_t *l_701 = &l_444;
                    int32_t l_702 = 1L;
                    (*p_25) = (safe_rshift_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_u(((*l_210) = (safe_sub_func_int32_t_s_s((-1L), (l_681 != (((((*l_690) ^= (!(((((safe_sub_func_uint16_t_u_u(((void*)0 != &g_104), g_28)) <= (p_26 > (safe_add_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(l_689, g_28)) , p_26), (*l_671))))) ^ (*l_671)) , &g_130) != (void*)0))) , g_87) && l_620) , l_691))))), g_307[1])) & g_189) && (*p_25)) ^ l_585[1][0]), 7));
                    (*l_695) = &l_666;
                    (*l_671) = ((((*l_701) = (((g_104 |= (g_624[5] > ((*l_334) |= ((*g_673) < (*g_673))))) >= (safe_mul_func_uint16_t_u_u((l_628[1] ^= (safe_mul_func_uint8_t_u_u(0UL, (g_700 = ((l_579 < ((void*)0 != &g_130)) == p_26))))), 0xB61CL))) , g_194)) | 0x9644L) < 0xB6B2L);
                    l_705--;
                    --l_708;
                }
            }
            for (l_426 = 0; (l_426 <= 0); l_426 += 1)
            { 
                uint64_t *l_719[7][1][5] = {{{&g_283,&l_585[0][0],&g_283,&g_287,&g_287}},{{&g_287,&g_283,&l_585[0][0],&g_287,&g_287}},{{&l_585[1][0],&l_585[1][0],&l_585[1][0],&g_283,&g_283}},{{&l_585[0][0],&l_585[1][0],&l_585[0][0],&g_287,&g_287}},{{&l_585[1][0],&l_585[1][0],&l_585[1][0],&g_283,&g_283}},{{&l_585[0][0],&l_585[1][0],&l_585[0][0],&g_287,&g_287}},{{&l_585[1][0],&l_585[1][0],&l_585[1][0],&g_283,&g_283}}};
                int32_t l_725 = (-1L);
                int i, j, k;
                for (l_445.f1 = 0; (l_445.f1 <= 0); l_445.f1 += 1)
                { 
                    return p_26;
                }
                if ((safe_div_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(0x87L, ((safe_sub_func_uint8_t_u_u((p_26 > ((g_283--) <= ((l_722 == ((l_628[1] = 0x228E888D9A720169LL) , &g_287)) == ((safe_mod_func_int16_t_s_s((*l_671), l_630)) , 0xC09A7A6E2FD3C01DLL)))), (-1L))) , p_26))) != g_133), l_725)))
                { 
                    if (g_194)
                        goto lbl_726;
                    (*g_262) = (g_68 <= (safe_mul_func_int16_t_s_s(((*l_671) >= 248UL), p_26)));
                    return p_26;
                }
                else
                { 
                    (*l_671) ^= (*p_25);
                    (*g_673) |= l_729;
                    return p_26;
                }
            }
        }
    }
lbl_734:
    (*p_25) = 0L;
    (*g_672) = func_31(func_31(func_31(p_25)));
    for (g_194 = (-21); (g_194 > (-26)); g_194--)
    { 
        uint16_t l_747 = 65526UL;
        int32_t l_757[4];
        int32_t l_798 = 0x55F8E40DL;
        uint32_t l_804 = 0x663FA1C5L;
        int32_t l_880 = 0x3A8F110CL;
        int64_t ***l_976[6] = {(void*)0,&g_667,&g_667,(void*)0,&g_667,&g_667};
        int32_t l_986 = 1L;
        int32_t l_1054[3][2];
        int8_t l_1060 = 0x4AL;
        int32_t *l_1071 = &l_757[1];
        uint32_t l_1076 = 1UL;
        int16_t l_1094 = 0xCF9FL;
        uint8_t *** const l_1126 = &l_479;
        int32_t l_1164[3][3];
        int i, j;
        for (i = 0; i < 4; i++)
            l_757[i] = 6L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_1054[i][j] = 0xB6CFE53AL;
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_1164[i][j] = (-1L);
        }
        for (l_240 = 29; (l_240 != (-26)); l_240 = safe_sub_func_uint8_t_u_u(l_240, 5))
        { 
            const int16_t l_744 = 0L;
            int32_t l_746 = 0L;
            int64_t * const l_754[6][7][1] = {{{&l_208},{(void*)0},{&l_208},{&l_225},{&l_208},{&l_225},{&l_208}},{{(void*)0},{&l_208},{&l_225},{&l_208},{&l_225},{&l_208},{(void*)0}},{{&l_208},{&l_225},{&l_208},{&l_225},{&l_208},{(void*)0},{&l_208}},{{&l_225},{&l_208},{&l_225},{&l_208},{(void*)0},{&l_208},{&l_225}},{{&l_208},{&l_225},{&l_208},{(void*)0},{&l_208},{&l_225},{&l_208}},{{&l_225},{&l_208},{(void*)0},{&l_208},{&l_225},{&l_208},{&l_225}}};
            union U0 l_764[1][4] = {{{9L},{9L},{9L},{9L}}};
            uint16_t l_771 = 0x1DD5L;
            int32_t *l_772 = &l_746;
            int i, j, k;
            if (l_209.f0)
                goto lbl_734;
            for (g_87 = 9; (g_87 > (-19)); --g_87)
            { 
                uint32_t l_739[4] = {0xC8643939L,0xC8643939L,0xC8643939L,0xC8643939L};
                int32_t l_748 = 0xA3D08F8BL;
                int64_t * const l_755 = &g_79;
                int i;
                for (l_549 = 0; (l_549 != 4); l_549 = safe_add_func_int16_t_s_s(l_549, 4))
                { 
                    int16_t *l_745 = &l_322[2];
                    int32_t l_749 = 0L;
                    uint32_t *l_756 = &l_422[1][4][3];
                    l_739[3]++;
                    l_748 &= ((g_8 , (g_28 , (((safe_rshift_func_uint16_t_u_u((l_746 = ((((*l_745) = (l_744 , 1L)) || p_26) | ((0x9506BAF2L ^ ((void*)0 == &l_744)) > l_744))), l_739[3])) , l_747) <= l_744))) || 0L);
                    l_746 = (l_757[1] = (((*l_756) ^= (l_748 <= (l_749 != (safe_rshift_func_uint16_t_u_s(((0L == ((((safe_lshift_func_uint8_t_u_s(0x0DL, ((*g_667) != l_754[0][5][0]))) , ((*p_25) = ((((*g_667) = (*g_667)) != l_755) && 0L))) || l_744) | p_26)) ^ p_26), g_275))))) , l_747));
                    (*p_25) = (p_26 , ((l_209 , ((safe_sub_func_int32_t_s_s(0xCF198DBEL, (g_8.f0 >= ((*g_131)++)))) , p_25)) != &l_748));
                }
                if ((*p_25))
                    continue;
                if ((**g_672))
                    continue;
            }
            if ((*p_25))
            { 
                return l_744;
            }
            else
            { 
                (*g_673) ^= ((safe_mul_func_int8_t_s_s((8L == (l_764[0][3] , (safe_mod_func_uint32_t_u_u((18446744073709551615UL >= (l_757[1] > (p_26 < (((safe_mul_func_uint16_t_u_u(0x3060L, ((safe_sub_func_int32_t_s_s((0x937CFB9FL != l_757[1]), l_771)) != 0UL))) , (*g_131)) != 0x09L)))), p_26)))), l_747)) == 0x70743C8E5FC39FB8LL);
                l_772 = (l_323[5][1][0] = (void*)0);
                (*g_673) &= (-5L);
            }
        }
    }
    return p_26;
}



static int32_t * func_31(int32_t * p_32)
{ 
    uint64_t l_34 = 18446744073709551615UL;
    int32_t *l_44 = (void*)0;
    int32_t l_202 = 3L;
    const int32_t l_203[4] = {(-1L),(-1L),(-1L),(-1L)};
    int32_t l_204 = (-1L);
    int i;
    l_204 = ((g_28 , (((l_34 && 0x4031L) ^ (safe_add_func_uint64_t_u_u((0L & (safe_sub_func_int64_t_s_s(((l_202 = ((*p_32) = (0x9339L ^ (func_39(&g_28, l_44, p_32, &g_28) <= g_8.f0)))) && g_80), 0xDAEAD15EB048B095LL))), g_195))) | l_203[0])) || (-1L));
    return p_32;
}



static uint8_t  func_39(int32_t * p_40, int32_t * p_41, int32_t * p_42, int32_t * p_43)
{ 
    uint64_t l_45 = 0x879096A9CBDE6B78LL;
    uint16_t *l_58 = &g_59[1][0];
    int64_t *l_78 = &g_79;
    int32_t l_90 = 0x30A17C05L;
    int32_t l_117 = 1L;
    uint8_t *l_123 = &g_98;
    int32_t *l_177 = (void*)0;
    int32_t **l_176 = &l_177;
    union U0 *l_201 = &g_8;
    if ((((*l_58) = (((((((l_45 >= (((((p_41 = &g_28) != (void*)0) >= (((((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(g_8.f0, l_45)), 0)), ((((safe_mul_func_int8_t_s_s((4294967287UL | (safe_mul_func_int8_t_s_s(((safe_add_func_int8_t_s_s(((l_45 == g_8.f0) >= 1UL), l_45)) <= l_45), l_45))), 1UL)) || g_8.f0) < l_45) && l_45))) < l_45) ^ l_45) || 7UL) >= 0xA3L)) && 0xBF4DL) , 0x92L)) , 0x0C16569DL) >= 1L) >= l_45) & 0x3EL) > g_8.f0) < g_8.f0)) , g_28))
    { 
        int32_t l_65 = 0L;
        int64_t *l_67 = (void*)0;
        int32_t *l_70[6][5] = {{&g_28,&l_65,&l_65,&g_28,&l_65},{&g_28,&g_28,(void*)0,&g_28,&g_28},{&l_65,&g_28,&l_65,&l_65,&g_28},{&g_28,&l_65,&l_65,&g_28,&l_65},{&g_28,&g_28,(void*)0,&g_28,&g_28},{&l_65,&g_28,&l_65,&l_65,&g_28}};
        uint16_t *l_88 = &g_59[0][0];
        int32_t l_111[3];
        int i, j;
        for (i = 0; i < 3; i++)
            l_111[i] = (-1L);
        (*p_43) = (safe_mul_func_int16_t_s_s(l_45, ((*l_58) = (((safe_unary_minus_func_uint16_t_u(l_45)) > ((l_65 >= (g_68 = (+g_59[1][0]))) >= ((safe_unary_minus_func_uint32_t_u(0xC83BDEEFL)) <= 0xA7L))) <= g_59[1][0]))));
        ++g_71;
lbl_129:
        g_80 ^= (g_68 || (g_28 != (l_78 == l_78)));
        for (g_80 = 0; (g_80 <= 0); g_80 += 1)
        { 
            uint16_t l_85 = 0xF045L;
            int8_t *l_86 = &g_87;
            uint16_t l_89[3];
            int32_t l_110 = 0x66C64A28L;
            uint8_t *l_124 = &g_98;
            int i;
            for (i = 0; i < 3; i++)
                l_89[i] = 65527UL;
            if ((safe_sub_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(((l_85 >= (g_79 < l_85)) == l_85), (l_85 , ((*l_86) &= g_8.f0)))) < ((((l_88 == &l_85) & l_45) || l_85) , l_89[1])) <= l_45), l_89[0])))
            { 
                for (g_28 = 1; (g_28 <= 4); g_28 += 1)
                { 
                    int i, j;
                    return g_59[(g_80 + 2)][g_80];
                }
                l_90 = (l_67 == &g_79);
                for (g_28 = 3; (g_28 >= 0); g_28 -= 1)
                { 
                    int i, j;
                    l_70[(g_28 + 2)][(g_80 + 1)] = p_40;
                }
            }
            else
            { 
                uint8_t *l_97[1][6][1] = {{{&g_98},{&g_98},{&g_98},{&g_98},{&g_98},{&g_98}}};
                uint16_t *l_101 = (void*)0;
                uint16_t *l_102 = &l_85;
                uint32_t *l_103 = &g_104;
                uint64_t l_107 = 0x9516CEA6E34B743ELL;
                int32_t l_108[7] = {0x68DAB47FL,0x68DAB47FL,0x68DAB47FL,0x68DAB47FL,0x68DAB47FL,0x68DAB47FL,0x68DAB47FL};
                int i, j, k;
                for (l_45 = 0; (l_45 <= 0); l_45 += 1)
                { 
                    int i, j;
                    return g_59[(g_80 + 3)][l_45];
                }
                l_107 |= ((safe_add_func_int16_t_s_s((&l_90 != ((~(safe_unary_minus_func_int32_t_s(0x42DF671BL))) , p_40)), (safe_mod_func_uint16_t_u_u(((++g_98) , ((*l_58) &= l_90)), ((*l_102) = 0x1624L))))) | ((*l_103)--));
                --g_112;
                if ((*p_42))
                    continue;
            }
            for (l_90 = 0; (l_90 >= 0); l_90 -= 1)
            { 
                int32_t l_115[1][7] = {{0x9DF52430L,0x9DF52430L,0x9DF52430L,0x9DF52430L,0x9DF52430L,0x9DF52430L,0x9DF52430L}};
                uint8_t *l_122 = &g_98;
                uint8_t **l_121[5][6] = {{&l_122,&l_122,(void*)0,(void*)0,(void*)0,(void*)0},{&l_122,&l_122,&l_122,&l_122,(void*)0,&l_122},{(void*)0,&l_122,&l_122,&l_122,&l_122,&l_122},{&l_122,(void*)0,&l_122,(void*)0,&l_122,&l_122},{&l_122,(void*)0,&l_122,&l_122,&l_122,(void*)0}};
                int32_t **l_125 = &l_70[2][0];
                int i, j;
                g_118--;
                (*p_42) |= ((g_59[(g_80 + 2)][l_90] ^ g_59[g_80][g_80]) | ((l_123 = (void*)0) == (l_124 = &g_98)));
                (*l_125) = p_40;
                for (l_45 = 0; (l_45 <= 0); l_45 += 1)
                { 
                    uint16_t *l_126 = &l_89[0];
                    int i, j;
                    l_110 &= (((*l_126) &= (g_59[l_90][l_45] = g_104)) , ((*p_43) = (safe_lshift_func_uint16_t_u_s(((*l_58) = 0x1857L), 11))));
                    (*p_42) ^= g_8.f0;
                    if (g_8.f0)
                        goto lbl_129;
                }
                (*g_132) = g_130;
            }
        }
        g_133++;
    }
    else
    { 
        union U0 l_166 = {1L};
        int32_t *l_174 = &g_109;
        int32_t **l_173 = &l_174;
        int32_t l_188 = 1L;
        for (g_28 = 5; (g_28 == (-11)); --g_28)
        { 
            const uint8_t l_148 = 0xC4L;
            uint16_t *l_151 = (void*)0;
            uint16_t *l_152 = &g_153;
            uint32_t *l_155[4][6] = {{(void*)0,(void*)0,&g_68,(void*)0,(void*)0,&g_68},{(void*)0,(void*)0,&g_68,(void*)0,(void*)0,&g_68},{(void*)0,(void*)0,&g_68,(void*)0,(void*)0,&g_68},{(void*)0,(void*)0,&g_68,(void*)0,(void*)0,(void*)0}};
            uint32_t l_156 = 0x1093DF31L;
            int64_t l_157 = 0xF05BDE445A64C687LL;
            int32_t *l_158[3];
            uint64_t *l_165 = &l_45;
            const int16_t l_169[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i, j;
            for (i = 0; i < 3; i++)
                l_158[i] = &l_90;
            g_109 = (((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((g_154 = ((*l_152) = ((safe_rshift_func_int16_t_s_u((g_112 < (safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(1UL, l_148)), (l_117 | (4294967295UL <= l_148))))), 4)) , (--(*l_58))))), 3)), ((l_156 ^= l_117) , l_157))) , &g_79) == l_78);
            g_109 &= (safe_mul_func_int8_t_s_s((&l_123 == (void*)0), (safe_mul_func_int16_t_s_s((((*l_165) = (safe_lshift_func_int16_t_s_u(0xFD4BL, 2))) & (l_166 , (l_90 = (&l_123 != (void*)0)))), 4UL))));
            for (g_154 = 0; (g_154 <= 3); g_154 += 1)
            { 
                uint8_t l_170 = 0UL;
                int32_t l_186 = 0x85B45BF0L;
                int32_t l_192 = 4L;
                union U0 *l_199 = &l_166;
                if ((g_109 ^ ((((g_8 , (+((~((*p_43) >= (l_169[4] | (***g_132)))) <= l_170))) && (g_112 && 0x4275C064C4BAC231LL)) <= 0x7FA4D0A6DBD2E68FLL) > l_170)))
                { 
                    int32_t ***l_175[4] = {&l_173,&l_173,&l_173,&l_173};
                    int i;
                    g_109 = (safe_mul_func_int8_t_s_s(((l_176 = l_173) != ((g_154 >= (((*l_78) = ((*l_174) || ((safe_mod_func_int8_t_s_s(1L, (-5L))) <= (*g_131)))) > (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s(255UL, g_112)), (**g_130))))) , &l_174)), g_68));
                    return l_170;
                }
                else
                { 
                    int32_t l_191 = (-1L);
                    union U0 **l_200 = &l_199;
                    g_196--;
                    (*l_200) = l_199;
                }
            }
        }
        (*l_173) = (*l_176);
    }
    l_201 = l_201;
    return l_90;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8.f0, "g_8.f0", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_59[i][j], "g_59[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_307[i], "g_307[i]", print_hash_value);

    }
    transparent_crc(g_621, "g_621", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_624[i], "g_624[i]", print_hash_value);

    }
    transparent_crc(g_700, "g_700", print_hash_value);
    transparent_crc(g_839, "g_839", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_843[i].f0, "g_843[i].f0", print_hash_value);

    }
    transparent_crc(g_854, "g_854", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_883, "g_883", print_hash_value);
    transparent_crc(g_1095, "g_1095", print_hash_value);
    transparent_crc(g_1107, "g_1107", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1115[i][j], "g_1115[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1117, "g_1117", print_hash_value);
    transparent_crc(g_1184, "g_1184", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
