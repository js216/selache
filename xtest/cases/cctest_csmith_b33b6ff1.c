// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b33b6ff1.c --- cctest case csmith_b33b6ff1 (csmith seed 3007016945)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x22b7a9a3 */
/* @exp_ticks 0x23bd */
/* @sim_err 4347 */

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

// Options:   -s 3007016945 -o /tmp/csmith_gen_rg8_vydi/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
};


static int32_t g_8[3][6] = {{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
static volatile int32_t g_34 = 0x834AB462L;
static volatile int32_t g_35[6][6] = {{0x83E731E7L,1L,0x83E731E7L,0x83E731E7L,1L,0x83E731E7L},{0x83E731E7L,1L,0x83E731E7L,0x83E731E7L,1L,0x83E731E7L},{0x83E731E7L,1L,0x83E731E7L,0x83E731E7L,1L,0x83E731E7L},{0x83E731E7L,1L,0x83E731E7L,0x83E731E7L,1L,0x83E731E7L},{0x83E731E7L,1L,0x83E731E7L,0x83E731E7L,0x83E731E7L,0xDB5A26CDL},{0xDB5A26CDL,0x83E731E7L,0xDB5A26CDL,0xDB5A26CDL,0x83E731E7L,0xDB5A26CDL}};
static int32_t g_36 = 0x1AC06E32L;
static int32_t ** const **g_42 = (void*)0;
static int32_t g_46 = 1L;
static int64_t g_52 = 1L;
static uint8_t g_65[2][7] = {{248UL,248UL,248UL,248UL,248UL,248UL,248UL},{248UL,248UL,248UL,248UL,248UL,248UL,248UL}};
static int32_t *g_83 = &g_46;
static int32_t **g_82 = &g_83;
static int32_t ***g_81[5] = {&g_82,&g_82,&g_82,&g_82,&g_82};
static int32_t ****g_80 = &g_81[0];
static int32_t *****g_79 = &g_80;
static uint32_t g_88 = 0x7E48FFC8L;
static uint32_t g_102 = 1UL;
static volatile int32_t g_103 = 0L;
static int64_t g_105 = 2L;
static int64_t g_107 = 0xD6CF981355DAA1C1LL;
static union U0 g_114[3] = {{4294967289UL},{4294967289UL},{4294967289UL}};
static union U0 *g_113 = &g_114[2];
static int8_t g_182 = 0x48L;
static int8_t g_210[6] = {1L,1L,1L,1L,1L,1L};
static uint32_t g_235 = 18446744073709551614UL;
static uint64_t g_292 = 0x0EB5313487D1E233LL;
static uint64_t *g_291 = &g_292;
static uint32_t g_296 = 0x9FCB4D80L;
static uint16_t g_324 = 0x9553L;
static int8_t g_344 = 0x8DL;
static uint16_t g_399 = 0xB3D7L;
static union U0 **g_408 = &g_113;
static int32_t * volatile *g_424 = &g_83;
static const volatile uint16_t * volatile * volatile **g_527 = (void*)0;
static int8_t g_659 = 6L;
static int16_t g_684 = (-1L);
static uint16_t g_770 = 6UL;
static uint32_t g_774 = 0xCB10F043L;
static uint16_t *g_922 = &g_399;
static uint64_t **g_949 = &g_291;
static uint64_t ** volatile *g_948 = &g_949;
static int32_t g_971 = 5L;
static volatile int32_t g_1025 = 0xF2E9011DL;
static int64_t g_1033 = 0xFB4DF04DC4C0EFD7LL;
static int8_t * volatile g_1114 = (void*)0;
static int8_t * volatile * volatile g_1113 = &g_1114;
static int32_t g_1180[7] = {0xA44CBCE8L,0xA44CBCE8L,0x4DA8CC62L,0xA44CBCE8L,0xA44CBCE8L,0x4DA8CC62L,0xA44CBCE8L};
static uint16_t **g_1183 = (void*)0;
static uint16_t **g_1184 = &g_922;
static uint8_t *g_1223 = (void*)0;
static uint8_t **g_1222 = &g_1223;
static uint8_t *** const  volatile g_1221[2][1] = {{&g_1222},{&g_1222}};
static uint8_t *** volatile g_1224 = &g_1222;
static const uint16_t * const ***g_1240 = (void*)0;
static const uint16_t * const ****g_1239 = &g_1240;
static const uint16_t ** const **g_1248 = (void*)0;
static const uint16_t ** const ***g_1247 = &g_1248;
static volatile int8_t g_1262 = (-2L);
static volatile int64_t g_1293 = 0L;
static uint64_t g_1335 = 0xDCE581B38E9A0475LL;
static int16_t *g_1373[7][4] = {{&g_684,(void*)0,&g_684,(void*)0},{&g_684,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_684,(void*)0,&g_684,(void*)0},{&g_684,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_684,(void*)0,&g_684,(void*)0}};
static int16_t **g_1372[6][1][1] = {{{(void*)0}},{{&g_1373[6][2]}},{{(void*)0}},{{&g_1373[6][2]}},{{(void*)0}},{{&g_1373[6][2]}}};
static int8_t g_1444 = 0x63L;
static const uint16_t ***g_1479 = (void*)0;
static const uint16_t ****g_1478 = &g_1479;
static int32_t g_1514 = 1L;
static uint64_t **g_1551 = &g_291;
static int32_t * volatile g_1564 = (void*)0;
static union U0 **g_1579 = &g_113;
static union U0 *** const g_1578 = &g_1579;
static union U0 *** const *g_1577 = &g_1578;
static int32_t * const  volatile g_1581 = &g_1180[0];
static uint32_t g_1624 = 0x627CA95BL;
static union U0 g_1653 = {0xE5A4C931L};
static union U0 ***g_1758 = &g_1579;
static union U0 ****g_1757 = &g_1758;
static union U0 ***** volatile g_1756 = &g_1757;
static const volatile uint32_t g_1762[2][4] = {{4294967289UL,4294967289UL,4294967289UL,4294967289UL},{4294967289UL,4294967289UL,4294967289UL,4294967289UL}};
static const volatile uint32_t *g_1761[1][2] = {{&g_1762[0][0],&g_1762[0][0]}};
static const volatile uint32_t **g_1760[1][2] = {{&g_1761[0][0],&g_1761[0][0]}};
static const volatile uint32_t *** volatile g_1759 = &g_1760[0][1];
static const volatile uint32_t *** volatile * volatile g_1763[6] = {&g_1759,&g_1759,&g_1759,&g_1759,&g_1759,&g_1759};
static uint16_t ***g_1784[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint16_t ****g_1783 = &g_1784[0];
static const union U0 g_1879 = {4294967290UL};
static uint8_t *** volatile g_1881 = &g_1222;
static uint32_t g_2055 = 0x0580F6D2L;
static int16_t g_2101[7][4][1] = {{{0x3572L},{0x555FL},{0x555FL},{0x3572L}},{{0x0E60L},{9L},{0x0E60L},{0x3572L}},{{0x555FL},{0x555FL},{0x3572L},{0x0E60L}},{{9L},{0x0E60L},{0x3572L},{0x555FL}},{{0x555FL},{0x3572L},{0x0E60L},{9L}},{{0x0E60L},{0x3572L},{0x555FL},{0x555FL}},{{0x3572L},{0x0E60L},{9L},{0x0E60L}}};
static int64_t g_2117 = 0xBC71B5959469FD68LL;
static uint32_t g_2163[5] = {0x96A1BC1FL,0x96A1BC1FL,0x96A1BC1FL,0x96A1BC1FL,0x96A1BC1FL};
static uint64_t ***g_2275 = (void*)0;
static volatile int32_t g_2312 = 0x6D6A43C1L;
static int32_t g_2338 = 0xF1588C48L;
static int64_t g_2339 = 1L;
static uint32_t g_2355 = 0xEB6221E7L;
static volatile uint8_t g_2373 = 255UL;
static volatile int32_t g_2395[1] = {0x5FCF05DBL};
static int64_t *g_2413 = &g_107;
static volatile int8_t g_2426 = (-1L);
static int32_t * volatile g_2461[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t * volatile * volatile g_2460 = &g_2461[0];
static int32_t * volatile * volatile *g_2459[6] = {&g_2460,&g_2460,&g_2460,&g_2460,&g_2460,&g_2460};
static volatile uint32_t g_2476 = 0UL;
static uint32_t *g_2531 = &g_2355;
static uint32_t **g_2530 = &g_2531;
static uint8_t ***g_2541 = &g_1222;
static uint8_t *** const *g_2540 = &g_2541;
static uint8_t *** const ** volatile g_2539 = &g_2540;
static int64_t g_2614[7] = {0xC590C1ACE828050ELL,0xC590C1ACE828050ELL,0xC590C1ACE828050ELL,0xC590C1ACE828050ELL,0xC590C1ACE828050ELL,0xC590C1ACE828050ELL,0xC590C1ACE828050ELL};
static volatile int32_t g_2618[7][4][2] = {{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L},{1L,1L}}};
static volatile uint32_t g_2717 = 0x7FE5058EL;
static uint32_t g_2789[2][1] = {{0UL},{0UL}};
static int64_t * volatile * volatile g_2796 = &g_2413;
static int64_t * volatile * volatile *g_2795[7] = {&g_2796,&g_2796,&g_2796,&g_2796,&g_2796,&g_2796,&g_2796};
static uint32_t ***g_2802[3][1] = {{&g_2530},{&g_2530},{&g_2530}};
static uint32_t *** const *g_2801 = &g_2802[1][0];
static const int32_t g_2943 = 0x0FCE6D07L;
static const int32_t *g_2945 = &g_8[2][3];
static const int32_t ** volatile g_2944 = &g_2945;
static int64_t **g_2972 = &g_2413;
static int64_t ***g_2971 = &g_2972;
static volatile uint64_t g_3017 = 0x88405FC093E03AE4LL;
static uint16_t g_3078 = 65529UL;
static uint8_t g_3240[3] = {0UL,0UL,0UL};
static volatile uint8_t g_3295 = 0x2EL;
static uint8_t g_3320 = 0x0CL;
static volatile int8_t g_3364 = 0x65L;
static int32_t g_3473[6] = {0x5DB69F6AL,0x5DB69F6AL,0x5DB69F6AL,0x5DB69F6AL,0x5DB69F6AL,0x5DB69F6AL};



static uint32_t  func_1(void);
static uint32_t  func_5(uint16_t  p_6, int16_t  p_7);
static int16_t  func_9(int32_t  p_10, int64_t  p_11, uint32_t  p_12, int32_t  p_13, uint8_t  p_14);
static uint16_t  func_15(const union U0  p_16, int32_t  p_17);
static union U0  func_18(uint64_t  p_19, int32_t  p_20);
static const int16_t  func_32(int32_t **** const  p_33);
static int32_t  func_39(int32_t ** const ** p_40, const int32_t ** p_41);
static int8_t  func_55(uint8_t  p_56, int32_t *** p_57);




static uint32_t  func_1(void)
{ 
    uint64_t l_2[7] = {0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL,0x469AD59E57AD95E1LL};
    int32_t l_1519 = 0L;
    int32_t *l_3472 = &g_3473[4];
    int i;
    ++l_2[2];
    (*l_3472) ^= (l_2[2] || (func_5(g_8[2][3], func_9((g_8[2][3] < (((l_2[2] && func_15(func_18(l_2[2], l_2[2]), g_8[0][5])) == l_2[2]) <= g_8[0][1])), g_1514, g_65[0][5], l_2[2], l_1519)) <= l_1519));
    return (*l_3472);
}



static uint32_t  func_5(uint16_t  p_6, int16_t  p_7)
{ 
    uint64_t l_2955 = 7UL;
    int32_t l_2961[1];
    int64_t *l_3031 = &g_2614[5];
    union U0 l_3039 = {0x81750213L};
    uint32_t *l_3154 = &g_235;
    const uint32_t **l_3210 = (void*)0;
    const uint32_t ***l_3209 = &l_3210;
    int32_t l_3212 = 3L;
    int32_t **l_3213 = &g_83;
    int32_t l_3259[2][2] = {{(-1L),(-1L)},{(-1L),(-1L)}};
    uint64_t l_3261 = 0xCA6557103FA074EFLL;
    uint16_t l_3264 = 0x26D6L;
    uint64_t l_3307 = 18446744073709551615UL;
    union U0 ***l_3326 = &g_1579;
    int64_t ****l_3362[1];
    uint64_t l_3390[6] = {0x55DBC97CF997A1CBLL,0x52CA267534369B06LL,0x52CA267534369B06LL,0x55DBC97CF997A1CBLL,0x52CA267534369B06LL,0x52CA267534369B06LL};
    const uint32_t l_3391 = 0xC81796B3L;
    uint16_t ***l_3431 = &g_1184;
    uint8_t l_3455 = 0xF4L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_2961[i] = (-1L);
    for (i = 0; i < 1; i++)
        l_3362[i] = &g_2971;
    for (g_2055 = 0; (g_2055 < 51); g_2055 = safe_add_func_uint32_t_u_u(g_2055, 7))
    { 
        const int32_t *l_2942 = &g_2943;
        const int32_t **l_2941 = &l_2942;
        int32_t l_2962 = 0x1B7773BDL;
        int16_t *l_2965 = &g_2101[5][1][0];
        uint32_t **l_2974 = &g_2531;
        uint8_t l_2986 = 0x4FL;
        uint8_t *l_3003 = &l_2986;
        (*g_2944) = ((*l_2941) = (void*)0);
        if ((safe_lshift_func_uint16_t_u_u((!((*l_2965) = ((((safe_lshift_func_uint16_t_u_s((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(0x42L, (l_2955--))), (safe_unary_minus_func_uint64_t_u(((**g_949) ^= (l_2962 |= (safe_add_func_uint64_t_u_u(l_2961[0], 9UL)))))))), (safe_add_func_uint16_t_u_u(0x6E37L, (((**g_1579) , ((*g_2413) = (**g_2796))) < (-1L)))))) & l_2961[0]) == (-1L)) > g_2338))), 9)))
        { 
            uint32_t l_2977 = 0xCB786F6FL;
            for (g_684 = 0; (g_684 > (-20)); --g_684)
            { 
                const int64_t *l_2970 = &g_107;
                const int64_t * const *l_2969 = &l_2970;
                const int64_t * const * const *l_2968 = &l_2969;
                int64_t ****l_2973 = &g_2971;
                int32_t *l_2976 = &g_1180[5];
                if (((l_2968 == ((*l_2973) = g_2971)) || 6L))
                { 
                    uint32_t ***l_2975 = &l_2974;
                    if (p_6)
                        break;
                    (*l_2975) = l_2974;
                    (*g_82) = l_2976;
                }
                else
                { 
                    return (*l_2976);
                }
                if (l_2977)
                    continue;
                for (g_1624 = (-1); (g_1624 >= 8); g_1624 = safe_add_func_uint64_t_u_u(g_1624, 2))
                { 
                    int64_t l_2980 = 8L;
                    (*****g_79) = (l_2980 = (-1L));
                }
            }
            if (l_2961[0])
                break;
            for (g_182 = 0; (g_182 == 1); ++g_182)
            { 
                (*g_424) = &l_2961[0];
                return p_7;
            }
        }
        else
        { 
            int32_t *l_2983 = &g_46;
            int32_t *l_2984 = &g_1180[0];
            int32_t *l_2985[5] = {&l_2961[0],&l_2961[0],&l_2961[0],&l_2961[0],&l_2961[0]};
            int i;
            ++l_2986;
        }
        (*g_1581) = ((((**g_2530) = ((**g_949) | (((p_7 <= ((safe_mod_func_int8_t_s_s(p_7, ((*l_3003) = (safe_sub_func_int64_t_s_s((*g_2413), ((1UL >= (((((((*l_2965) = (0x829887583D55B02ELL ^ ((safe_mod_func_uint8_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s((-1L), (***g_2971))) , l_2955), 3)) != p_7), 255UL)), p_6)), p_6)) && p_7))) != p_6) < l_2961[0]) ^ p_7) | p_7) , p_6)) != p_6)))))) , 0UL)) && p_6) <= 1L))) | 4L) != l_2961[0]);
    }
    for (g_105 = (-23); (g_105 <= (-30)); g_105--)
    { 
        uint32_t l_3006[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_3006[i][j] = 0x0C015C67L;
        }
        l_3006[0][2] ^= 0xDD3C280AL;
    }
    for (l_2955 = 0; (l_2955 <= 4); l_2955 += 1)
    { 
        int32_t *l_3007 = &l_2961[0];
        int32_t l_3011 = 0xC92ABFBFL;
        int32_t l_3012 = 0x7BB10F97L;
        int32_t l_3013 = 0xE9FB43F6L;
        int32_t l_3014 = (-1L);
        int32_t l_3015 = 0xD3126F19L;
        int32_t l_3016 = 5L;
        int16_t l_3030[3][3][6] = {{{1L,1L,0L,4L,0xEF4AL,0L},{4L,0xEF4AL,0L,0xEF4AL,4L,0L},{0xEF4AL,4L,0L,1L,1L,0L}},{{1L,1L,0L,4L,0xEF4AL,0L},{4L,0xEF4AL,0L,0xEF4AL,4L,0L},{0xEF4AL,4L,0L,1L,1L,0L}},{{1L,1L,0L,4L,0xEF4AL,0L},{4L,0xEF4AL,0L,0xEF4AL,4L,0L},{0xEF4AL,4L,0L,1L,1L,0L}}};
        int64_t *l_3032 = &g_52;
        uint16_t l_3041 = 65534UL;
        uint8_t l_3068[7][3] = {{0xB7L,6UL,6UL},{255UL,0xE2L,252UL},{0xB7L,250UL,0xB7L},{1UL,255UL,252UL},{0x4AL,0x4AL,6UL},{0xEAL,255UL,255UL},{6UL,250UL,0xADL}};
        int i, j, k;
        (****g_79) = l_3007;
        for (g_88 = 0; (g_88 <= 2); g_88 += 1)
        { 
            union U0 **l_3008[6] = {&g_113,&g_113,&g_113,&g_113,&g_113,&g_113};
            int32_t l_3009 = 3L;
            int32_t *l_3010[1];
            int8_t *l_3023 = &g_659;
            int8_t *l_3033 = &g_210[2];
            uint8_t *l_3034 = &g_65[0][5];
            uint32_t l_3069 = 0x4259D3FAL;
            uint32_t l_3079 = 0xC681CCC8L;
            int64_t *l_3125 = &g_107;
            int i, j;
            for (i = 0; i < 1; i++)
                l_3010[i] = &l_2961[0];
            (*g_1578) = l_3008[3];
            g_3017--;
            if (((g_8[g_88][(l_2955 + 1)] | (safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((((*l_3023) = (-1L)) > (((safe_mul_func_int8_t_s_s((0x60L || ((*l_3034) ^= ((safe_mod_func_int16_t_s_s(((*l_3007) = (safe_lshift_func_int8_t_s_s(((p_7 , l_3030[2][1][2]) , (((((((*l_3033) = (l_3031 == l_3032)) & (*l_3007)) ^ 0xD2C8DBBE07DF27AFLL) >= 0UL) <= 0xFB06F528303F2D13LL) < p_7)), 3))), 0xD7A9L)) , p_7))), p_6)) , (*l_3007)) && p_6)) >= 0UL))), p_7))) >= p_6))
            { 
                int8_t *l_3045 = &g_659;
                int32_t l_3046[3][3];
                union U0 ** const *l_3065 = &g_1579;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_3046[i][j] = (-1L);
                }
                if (((246UL > (g_103 , (safe_div_func_int8_t_s_s(((((***g_2971) = ((*l_3031) = (safe_div_func_int8_t_s_s(g_2373, ((l_3039 , (p_7 & p_6)) ^ ((safe_unary_minus_func_int8_t_s((p_6 >= p_6))) , (*g_291))))))) ^ l_3039.f0) != (-1L)), p_7)))) ^ p_6))
                { 
                    return p_7;
                }
                else
                { 
                    (**g_424) = l_3041;
                }
                if ((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint8_t_u((l_3046[1][0] &= (l_3045 == (void*)0)))), 7)))
                { 
                    (**g_82) = ((p_6 , (safe_lshift_func_int16_t_s_u((+((safe_lshift_func_int8_t_s_s(p_6, (safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((+(**g_2796)) != p_7), (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u((l_3065 == (void*)0), 3)) , ((safe_add_func_int8_t_s_s(((**g_2530) >= p_6), 0x36L)) , l_2961[0])), p_6)))) & (*g_291)), 1L)), 5)) && l_3068[2][2]), p_6)))) >= 0x60CAL)), l_3069))) ^ (*****g_79));
                }
                else
                { 
                    int32_t l_3074 = 0x9497B98DL;
                    uint16_t * const l_3077 = &g_3078;
                    uint16_t * const *l_3076 = &l_3077;
                    uint16_t * const **l_3075 = &l_3076;
                    const int32_t **l_3094 = &g_2945;
                    int16_t *l_3110 = &l_3030[2][1][2];
                    const int8_t **l_3118 = (void*)0;
                    uint32_t *l_3126 = (void*)0;
                    uint32_t *l_3127 = &g_1624;
                    (*l_3007) |= ((safe_lshift_func_uint16_t_u_u(((-1L) || (safe_add_func_uint8_t_u_u(255UL, (((((l_3074 < (((*l_3075) = (void*)0) == (void*)0)) , (0L || ((void*)0 != (*g_2540)))) <= l_3046[2][0]) || 0x4BL) >= p_7)))), 5)) & 0xDB63FA3112748337LL);
                    --l_3079;
                    (*l_3094) = (((safe_mod_func_uint32_t_u_u((func_18((safe_lshift_func_int8_t_s_s((func_18((((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(l_2961[0], 3)), (safe_sub_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(p_6, (((*l_3094) = ((*l_3007) , &l_3074)) == ((((safe_div_func_int16_t_s_s((l_3046[1][0] && (safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((p_6 <= l_3046[1][0]), l_3046[2][2])), (-1L)))), l_2961[0])) != 0x3893E13113398A4DLL) | 0xC7L) , (void*)0)))) != p_6), (-1L))))) ^ p_6) ^ p_7), p_7) , p_7), 5)), p_7) , 0xBDDBE849L), (****g_80))) , (**g_1551)) , &g_8[g_88][(l_2955 + 1)]);
                    (*****g_79) = (((((((*l_3045) = (safe_mod_func_int16_t_s_s((-3L), (~((((p_7 && ((*l_3110) = ((p_6 < l_2961[0]) | (safe_mul_func_uint8_t_u_u(p_7, (safe_sub_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_u((p_7 <= p_6), (*l_3007))) <= p_6) & p_6), 0x5369585064EB5691LL))))))) < p_6) & 0UL) | 0UL))))) != p_7) != (**l_3094)) , p_7) || p_6) == p_7);
                    (*g_83) = (p_6 && (p_7 , (safe_mul_func_int16_t_s_s(p_6, (((*l_3127) |= ((**g_2530) = (p_7 && (safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(((!(((((*g_113) , ((l_3118 != ((((safe_rshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((*g_2972) = l_3125) != (void*)0), p_7)), p_7)), 11)) , 0x1AL) <= (*l_3007)) , &g_1114)) && p_6)) , 0x9E412909L) & p_6) < p_6)) == p_7), 0x41152844L)), l_3046[1][0]))))) || (*g_2531))))));
                }
                l_2961[0] = (0L && ((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_s((((safe_div_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((l_3046[2][1] < (safe_mod_func_uint16_t_u_u((func_18((++(*g_291)), p_7) , ((safe_lshift_func_uint16_t_u_s((*l_3007), 9)) , (*l_3007))), 0xF27DL))), l_3039.f0)) , l_2961[0]), l_2961[0])), 0x1F3410F443383507LL)), 0x6512L)) ^ (*l_3007)), 1L)) < p_6) != l_2955), 3)) > p_7), p_7)) , l_2961[0]));
            }
            else
            { 
                uint64_t l_3165[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
                int i;
                for (g_1624 = 12; (g_1624 < 58); g_1624 = safe_add_func_int32_t_s_s(g_1624, 1))
                { 
                    (**g_82) ^= ((l_3039.f0 , 0x0924L) && p_7);
                    return (*g_2531);
                }
                (*****g_79) = ((safe_div_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((((*l_3007) <= (p_7 && ((void*)0 == l_3154))) ^ (((void*)0 == g_81[l_2955]) != (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((((((safe_add_func_uint16_t_u_u(l_3165[3], p_7)) != l_2961[0]) && 0x08L) , p_7) , (**g_2796)), 0x3D01FDF12DDB1DE6LL)) <= 0UL), 5)), 10)), (*l_3007))))), 0x031D692EL)), 2UL)) & g_2117);
            }
        }
    }
    for (g_107 = 0; (g_107 >= 20); g_107++)
    { 
        uint64_t l_3168 = 18446744073709551614UL;
        int32_t *l_3171 = &g_36;
        uint64_t *l_3201 = &g_1335;
        int32_t l_3255 = 0x1DD71EE6L;
        int32_t l_3260 = 0L;
        uint8_t l_3292 = 7UL;
        const int16_t l_3294 = 2L;
        int32_t l_3315 = 1L;
        int32_t l_3316 = (-4L);
        uint8_t **l_3345 = &g_1223;
        int32_t *l_3396 = (void*)0;
        --l_3168;
        if (p_7)
            break;
        (*l_3171) &= (-4L);
        for (p_6 = 0; (p_6 > 37); ++p_6)
        { 
            uint64_t *l_3176 = (void*)0;
            uint64_t *l_3177[3];
            int32_t l_3180[2][7];
            int16_t *l_3185 = &g_2101[2][2][0];
            int16_t *l_3194 = &g_684;
            int32_t *l_3195 = &g_8[2][0];
            int i, j;
            for (i = 0; i < 3; i++)
                l_3177[i] = (void*)0;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 7; j++)
                    l_3180[i][j] = 1L;
            }
            (*l_3195) &= (((l_2961[0] = p_7) , p_6) || (((*l_3194) = ((((g_1335 = (++(**g_949))) ^ ((p_6 <= ((*l_3171) >= (((safe_rshift_func_int8_t_s_s(l_3180[0][2], (safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((((((*l_3185) = p_6) | (safe_mul_func_int8_t_s_s((((safe_mod_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((safe_mod_func_int32_t_s_s(p_6, l_3180[0][2])), 4294967286UL)) ^ 0xA6L), 0x3DDEL)) < 0xABEFC019L) , l_2961[0]), l_2961[0]))) ^ (*l_3171)) | (*g_1581)), 0x19ECL)), g_235)))) == (*l_3171)) || (**g_2972)))) , l_2961[0])) , p_6) , (*l_3171))) , l_3180[0][2]));
        }
    }
    return (***g_1759);
}



static int16_t  func_9(int32_t  p_10, int64_t  p_11, uint32_t  p_12, int32_t  p_13, uint8_t  p_14)
{ 
    uint64_t l_1520 = 0xD992A8934541935BLL;
    uint16_t *l_1521 = (void*)0;
    int32_t l_1524 = 0xB9BF6DD6L;
    int8_t *l_1525 = &g_210[2];
    uint16_t *l_1526 = (void*)0;
    uint8_t *l_1527 = (void*)0;
    uint8_t *l_1528 = &g_65[0][5];
    uint64_t **l_1548 = (void*)0;
    int32_t l_1549 = 1L;
    union U0 l_1569 = {6UL};
    uint16_t **** const *l_1571 = (void*)0;
    union U0 *l_1585 = &g_114[2];
    int32_t **l_1611 = (void*)0;
    uint16_t ****l_1638 = (void*)0;
    int16_t **l_1736[1];
    uint16_t l_1739[1];
    union U0 ***l_1755 = (void*)0;
    union U0 ****l_1754 = &l_1755;
    uint16_t * const *l_1777 = &l_1521;
    uint16_t * const **l_1776[7][1];
    uint16_t * const ***l_1775 = &l_1776[1][0];
    const uint16_t *l_1790 = &g_770;
    const uint16_t **l_1789[2][4] = {{(void*)0,(void*)0,&l_1790,(void*)0},{(void*)0,&l_1790,&l_1790,(void*)0}};
    const uint16_t ***l_1788 = &l_1789[0][1];
    uint32_t *l_1793 = &g_774;
    int32_t l_1820 = 0x079E7A6AL;
    int32_t l_1821 = 0xFCB2939CL;
    int32_t l_1822 = (-1L);
    int32_t l_1823 = 0x38F939EEL;
    int32_t l_1830 = 0xF2B0DECBL;
    int32_t l_1831 = 0xE511C595L;
    int32_t l_1832 = (-1L);
    int32_t l_1833 = 7L;
    int32_t l_1837[6];
    int16_t l_1871 = (-5L);
    const union U0 *l_1878 = &g_1879;
    const union U0 **l_1877 = &l_1878;
    const union U0 ***l_1876 = &l_1877;
    const union U0 ****l_1875 = &l_1876;
    uint32_t l_1880 = 18446744073709551607UL;
    int64_t l_1907[2];
    uint32_t l_1916 = 0xB6F1FD36L;
    uint32_t *l_1943 = &l_1569.f0;
    uint32_t **l_1942 = &l_1943;
    uint32_t l_1953 = 0xEE15BE33L;
    int16_t l_1976 = 0xE8ADL;
    union U0 l_2018 = {0UL};
    int32_t *l_2061 = &l_1832;
    int64_t l_2100[5][6];
    uint32_t l_2118 = 4294967287UL;
    int64_t l_2242 = 0x524D29C7E725D2E5LL;
    const int32_t *l_2253 = &l_1832;
    const int32_t **l_2252 = &l_2253;
    const int32_t ***l_2251 = &l_2252;
    const int32_t ****l_2250 = &l_2251;
    const int32_t *****l_2249 = &l_2250;
    uint64_t ***l_2276 = &g_1551;
    uint32_t l_2280 = 18446744073709551615UL;
    uint16_t l_2368 = 65533UL;
    uint16_t *** const * const *l_2429 = (void*)0;
    int32_t **l_2434 = (void*)0;
    uint8_t l_2448 = 255UL;
    const uint16_t **** const l_2509[1] = {&g_1479};
    uint32_t l_2522 = 0UL;
    int16_t l_2526 = 0L;
    uint32_t l_2542 = 18446744073709551615UL;
    int64_t l_2603 = 1L;
    int32_t l_2617[2][6] = {{0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L},{0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L,0x5B14CCE0L}};
    int16_t l_2647 = 0x0FFFL;
    int64_t l_2722 = 0x7777FB830E0B14EALL;
    uint8_t l_2724 = 0xADL;
    uint8_t ****l_2740 = &g_2541;
    int8_t l_2741 = 0L;
    uint16_t l_2764 = 1UL;
    int8_t l_2779[3][5][6] = {{{0L,0L,0x92L,6L,(-7L),0x92L},{6L,(-7L),0x92L,(-7L),6L,0x92L},{(-7L),6L,0x92L,0L,0L,0x92L},{0L,0L,0x92L,0xCAL,1L,0L},{0xCAL,1L,0L,1L,0xCAL,0L}},{{1L,0xCAL,0L,0x39L,0x39L,0L},{0x39L,0x39L,0L,0xCAL,1L,0L},{0xCAL,1L,0L,1L,0xCAL,0L},{1L,0xCAL,0L,0x39L,0x39L,0L},{0x39L,0x39L,0L,0xCAL,1L,0L}},{{0xCAL,1L,0L,1L,0xCAL,0L},{1L,0xCAL,0L,0x39L,0x39L,0L},{0x39L,0x39L,0L,0xCAL,1L,0L},{0xCAL,1L,0L,1L,0xCAL,0L},{1L,0xCAL,0L,0x39L,0x39L,0L}}};
    uint8_t l_2803 = 0UL;
    int64_t l_2824 = 0x5F7C2F50B4A9D5B2LL;
    int16_t l_2834 = 0xD77FL;
    const int8_t l_2885 = 6L;
    uint64_t *l_2927 = &l_1520;
    int16_t l_2928 = 0x778BL;
    int32_t l_2935 = 0x8A07764EL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1736[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_1739[i] = 0x327DL;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
            l_1776[i][j] = &l_1777;
    }
    for (i = 0; i < 6; i++)
        l_1837[i] = 6L;
    for (i = 0; i < 2; i++)
        l_1907[i] = 1L;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
            l_2100[i][j] = 3L;
    }
lbl_2806:
    if (((l_1520 = p_13) ^ (((void*)0 != l_1521) , (((*l_1528) = (((((*l_1525) = l_1524) > (((*g_1184) = (l_1521 = l_1521)) != l_1526)) | 3L) || l_1524)) != l_1524))))
    { 
        uint64_t **l_1535 = &g_291;
        uint64_t ***l_1536[6][1];
        uint8_t **l_1539[4];
        int32_t l_1541 = 0xFE4D132FL;
        int32_t l_1550 = 1L;
        union U0 *l_1558 = &g_114[0];
        uint32_t *l_1568[2][7][2] = {{{&g_102,&g_296},{&g_296,(void*)0},{&g_296,(void*)0},{&g_296,&g_296},{&g_102,&g_102},{&g_102,&g_296},{&g_296,(void*)0}},{{&g_296,(void*)0},{&g_296,&g_296},{&g_102,&g_102},{&g_102,&g_296},{&g_296,(void*)0},{&g_296,(void*)0},{&g_296,&g_296}}};
        uint16_t *** const * const * const l_1570 = (void*)0;
        int64_t *l_1587 = &g_105;
        int64_t **l_1586 = &l_1587;
        int32_t l_1610 = 0xE8D5755AL;
        int32_t ***l_1699 = &g_82;
        const int32_t *l_1723 = &g_36;
        const int32_t **l_1722 = &l_1723;
        const int32_t ***l_1721 = &l_1722;
        const int32_t ****l_1720[1][3];
        const int32_t *****l_1719 = &l_1720[0][0];
        int16_t *l_1735 = &g_684;
        int32_t l_1824 = 0L;
        int32_t l_1825 = 0x5031D496L;
        int32_t l_1827 = (-8L);
        int32_t l_1829 = (-1L);
        int32_t l_1835 = 1L;
        int32_t l_1840[6] = {0xA6E5EEE4L,0xA6E5EEE4L,0xA6E5EEE4L,0xA6E5EEE4L,0xA6E5EEE4L,0xA6E5EEE4L};
        uint8_t l_1908 = 0xF4L;
        int32_t l_1913 = 5L;
        int8_t l_1946 = 7L;
        int64_t l_1979 = 0xCB05A8B52B7CF6F3LL;
        const uint16_t l_1980 = 0UL;
        uint16_t *****l_2105 = &g_1783;
        uint8_t l_2109 = 0x1DL;
        uint8_t l_2196 = 0x44L;
        uint16_t *** const *l_2303[2];
        uint16_t *** const **l_2302 = &l_2303[0];
        uint16_t *** const **l_2304 = (void*)0;
        int32_t *l_2436 = &g_2338;
        int32_t **l_2435[5][6] = {{&l_2436,&l_2436,&l_2436,&l_2436,&l_2436,&l_2436},{&l_2436,&l_2436,&l_2436,&l_2436,&l_2436,&l_2436},{&l_2436,&l_2436,&l_2436,&l_2436,&l_2436,&l_2436},{&l_2436,&l_2436,&l_2436,&l_2436,&l_2436,&l_2436},{&l_2436,&l_2436,&l_2436,&l_2436,&l_2436,&l_2436}};
        uint32_t **l_2532 = &l_1943;
        uint32_t l_2533 = 0xEE884DD8L;
        uint16_t l_2590 = 0x4ABBL;
        int16_t l_2607 = 0x4756L;
        uint16_t l_2638 = 0x445BL;
        uint8_t l_2646 = 1UL;
        int32_t *l_2669 = &g_46;
        int32_t *l_2670 = (void*)0;
        int32_t *l_2671 = &l_1835;
        int32_t *l_2672 = &l_2617[0][3];
        int32_t *l_2673 = &l_1541;
        int32_t *l_2674 = &l_1835;
        int32_t *l_2675 = (void*)0;
        int32_t *l_2676[5][6][2] = {{{&l_1830,&g_36},{(void*)0,&l_1830},{&l_1840[1],&l_1840[1]},{&l_1840[1],&g_8[2][4]},{(void*)0,&l_1823},{&g_8[2][4],&l_1823}},{{(void*)0,&g_8[2][4]},{&l_1840[1],&l_1840[1]},{&l_1840[1],&l_1830},{(void*)0,&g_36},{&l_1830,&l_1823},{&l_1550,&l_1830}},{{&l_1840[1],&l_1840[1]},{&l_1840[1],&l_1830},{&l_1550,&l_1823},{&l_1830,&g_36},{(void*)0,&l_1830},{&l_1840[1],&l_1840[1]}},{{&l_1840[1],&g_8[2][4]},{(void*)0,&l_1823},{&g_8[2][4],&l_1823},{(void*)0,&g_8[2][4]},{&l_1840[1],&l_1840[1]},{&l_1840[1],&l_1830}},{{(void*)0,&g_36},{&l_1830,&l_1823},{&l_1550,&l_1830},{&l_1840[1],&l_1840[1]},{&l_1840[1],&l_1830},{&l_1823,&l_1840[1]}}};
        int32_t l_2677[7];
        uint64_t l_2678 = 8UL;
        int i, j, k;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 1; j++)
                l_1536[i][j] = &l_1535;
        }
        for (i = 0; i < 4; i++)
            l_1539[i] = &g_1223;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1720[i][j] = &l_1721;
        }
        for (i = 0; i < 2; i++)
            l_2303[i] = &g_1784[2];
        for (i = 0; i < 7; i++)
            l_2677[i] = (-1L);
    }
    else
    { 
        int8_t l_2686 = (-9L);
        int32_t l_2691 = 0x7E238EFDL;
        int64_t l_2694 = 0xF69D98DE09527DF3LL;
        int32_t l_2703 = (-7L);
        int32_t l_2704 = 0x1DBCDE65L;
        int32_t l_2705 = 8L;
        int32_t l_2706 = 1L;
        int32_t l_2707 = 0xF9E8CCD9L;
        int32_t l_2709 = 0x9EF7BABFL;
        int32_t l_2710 = (-1L);
        int32_t l_2711 = 1L;
        int8_t l_2723[7][5] = {{0x78L,0x1CL,(-6L),0x66L,0x1CL},{0x78L,0xF9L,0L,0x66L,0xF9L},{0x3DL,0xF9L,(-6L),(-6L),0xF9L},{0x78L,0x1CL,(-6L),0x66L,0x1CL},{0x78L,0xF9L,0L,0x66L,0xF9L},{0x3DL,0xF9L,(-6L),(-6L),0xF9L},{0x78L,0x1CL,(-6L),0x66L,0x1CL}};
        uint16_t **l_2730 = &g_922;
        uint16_t l_2739 = 0x75B7L;
        int64_t l_2744 = (-9L);
        int i, j;
lbl_2792:
        for (l_1830 = 0; (l_1830 >= 0); l_1830 -= 1)
        { 
            uint64_t *l_2685 = &g_1335;
            int16_t l_2708 = 0x65ACL;
            int32_t l_2712 = 0x318BDE28L;
            int32_t l_2713 = 1L;
            int32_t l_2714 = 0L;
            int32_t l_2715 = (-2L);
            int32_t l_2716 = 0xAB549A69L;
            uint32_t l_2720 = 1UL;
            int32_t *l_2721[3][4] = {{&l_1821,&l_1821,(void*)0,&l_1821},{&l_1821,(void*)0,(void*)0,&l_1821},{(void*)0,&l_1821,(void*)0,(void*)0}};
            uint8_t l_2745 = 255UL;
            int32_t l_2751 = 0xC1938DDEL;
            int i, j;
            g_1180[(l_1830 + 3)] = (((((safe_div_func_int16_t_s_s((l_2686 &= ((*l_2061) = (safe_add_func_int32_t_s_s(g_1180[(l_1830 + 3)], (((*l_2685) ^= (***g_948)) | 0x0804E561DDE2AF5ELL))))), (safe_div_func_uint64_t_u_u(((65535UL & 2L) >= (((((safe_mul_func_uint16_t_u_u((((p_13 , (l_2691 , (void*)0)) == (***g_79)) & p_11), p_12)) == g_1180[(l_1830 + 3)]) == g_1180[(l_1830 + 3)]) || 1L) > (**g_949))), (*g_2413))))) || p_12) >= p_10) < p_13) | l_2691);
            if ((0x4B3770866E55A16BLL < ((*g_2413) = g_1180[(l_1830 + 3)])))
            { 
                l_2694 = (safe_lshift_func_uint8_t_u_s(p_13, 1));
                if (p_10)
                    break;
            }
            else
            { 
                int32_t *l_2695 = (void*)0;
                int32_t *l_2696 = &l_1837[4];
                int32_t *l_2697 = &l_1821;
                int32_t *l_2698 = &l_1833;
                int32_t *l_2699 = &g_1514;
                int32_t *l_2700 = (void*)0;
                int32_t *l_2701 = &l_1833;
                int32_t *l_2702[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2702[i] = &g_1514;
                ++g_2717;
                p_10 = (*l_2699);
                return l_2720;
            }
            (*g_82) = (***g_80);
            (*l_2252) = &p_10;
            --l_2724;
            for (l_2703 = 0; (l_2703 <= 1); l_2703 += 1)
            { 
                uint16_t **l_2731 = (void*)0;
                int32_t l_2743 = (-2L);
                int32_t l_2753 = 0xFC11E5FEL;
                int32_t l_2754 = 0L;
                int32_t l_2755 = 0x955A3EB9L;
                int32_t l_2756 = 0L;
                int i, j;
                if ((safe_sub_func_uint8_t_u_u(((((+(l_2730 == l_2731)) || ((((!((safe_add_func_int64_t_s_s((((func_18((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(g_65[(l_1830 + 1)][(l_1830 + 4)], (p_11 , (l_2739 && (****l_2250))))), ((void*)0 == (***g_79)))), p_10) , l_2740) != (*g_2539)) >= (*g_2413)), 0x864B1EC7DACAA3E1LL)) <= (*g_2413))) >= p_11) && l_2711) != l_2741)) <= 254UL) , 0x68L), 0x15L)))
                { 
                    if (p_14)
                        break;
                }
                else
                { 
                    int32_t l_2742 = 3L;
                    int32_t l_2752[2];
                    uint8_t l_2757[7] = {255UL,255UL,255UL,255UL,255UL,255UL,255UL};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2752[i] = 0x43F85E67L;
                    if (l_2742)
                        break;
                    --l_2745;
                    p_13 |= (safe_mod_func_int32_t_s_s(l_2742, (l_2742 ^ ((((p_10 != (((!p_10) && ((l_2685 == &g_52) , p_10)) >= (-3L))) < 0x20A2E878EE6689EBLL) & 0x5C5FFED720C357F3LL) , p_12))));
                    if (p_10)
                        continue;
                    ++l_2757[5];
                }
            }
        }
        for (l_2741 = (-8); (l_2741 == (-16)); --l_2741)
        { 
            int32_t *l_2763 = &g_1180[0];
            int32_t l_2787 = 0x2B5EE693L;
            uint16_t l_2799 = 1UL;
            (*l_2061) = (!(*g_2413));
            (*g_82) = &p_10;
            for (g_88 = 0; (g_88 <= 5); g_88 += 1)
            { 
                int16_t l_2788 = 0xA6ACL;
                (**l_1876) = (*g_1579);
                (*g_82) = l_2763;
                ++l_2764;
                if ((safe_add_func_uint8_t_u_u(((*l_1528) = ((p_10 == (safe_unary_minus_func_int16_t_s((safe_rshift_func_uint16_t_u_s((~((safe_add_func_uint64_t_u_u(18446744073709551614UL, (((**g_2530) && (0x8FL <= ((safe_add_func_int32_t_s_s(p_14, (safe_mul_func_int16_t_s_s((*l_2763), ((***g_948) , l_2779[2][1][1]))))) , p_12))) == 0x9B6AL))) < (****g_80))), 5))))) <= (**g_2530))), l_2709)))
                { 
                    return p_14;
                }
                else
                { 
                    int32_t *l_2780 = &l_1837[4];
                    int32_t *l_2781 = (void*)0;
                    int32_t *l_2782 = &l_1833;
                    int32_t *l_2783 = (void*)0;
                    int32_t *l_2784 = &l_2709;
                    int32_t *l_2785 = &l_2706;
                    int32_t *l_2786[7][2][2] = {{{&g_1180[4],&g_1180[4]},{&g_1180[4],&l_2617[1][4]}},{{(void*)0,&l_1831},{&l_2617[1][4],&l_1831}},{{(void*)0,&l_2617[1][4]},{&g_1180[4],&g_1180[4]}},{{&g_1180[4],&l_2617[1][4]},{(void*)0,&l_1831}},{{&l_2617[1][4],&l_1831},{(void*)0,&l_2617[1][4]}},{{&g_1180[4],&g_1180[4]},{&g_1180[4],&l_2617[1][4]}},{{(void*)0,&l_1831},{&l_2617[1][4],&l_1831}}};
                    int i, j, k;
                    ++g_2789[0][0];
                    if (p_12)
                        break;
                }
                if (p_12)
                    goto lbl_2792;
                for (g_1444 = 1; (g_1444 >= 0); g_1444 -= 1)
                { 
                    uint32_t *** const *l_2800 = (void*)0;
                    int i, j;
                    l_2617[g_1444][g_88] = ((*l_2061) |= ((l_2617[g_1444][g_88] || 1UL) , ((((((safe_lshift_func_int16_t_s_s(((((g_2795[1] != ((l_2788 ^ (1L == (safe_mul_func_uint8_t_u_u(l_2617[g_1444][g_88], 0L)))) , &g_2796)) && l_2739) | (*g_2531)) <= l_2799), 2)) , l_2703) >= p_10) | l_2723[5][3]) < 0xF6L) , (**g_82))));
                    g_2801 = l_2800;
                    if (l_2617[g_1444][g_88])
                        continue;
                    if ((**g_424))
                        continue;
                }
            }
        }
    }
    if (l_2803)
    { 
        uint16_t l_2823 = 0UL;
        int32_t l_2829[1][1][6] = {{{(-10L),3L,(-10L),(-10L),3L,(-10L)}}};
        int64_t l_2840 = 1L;
        int32_t **l_2851[7][3][7] = {{{&g_83,&l_2061,&l_2061,&g_83,&g_83,(void*)0,&l_2061},{&l_2061,&l_2061,(void*)0,&l_2061,(void*)0,&l_2061,&g_83},{&g_83,&l_2061,&l_2061,(void*)0,(void*)0,&l_2061,&g_83}},{{&l_2061,&l_2061,&g_83,&g_83,&l_2061,&g_83,(void*)0},{(void*)0,&l_2061,&l_2061,&l_2061,&l_2061,&l_2061,&l_2061},{&l_2061,(void*)0,&g_83,&l_2061,&g_83,&l_2061,&l_2061}},{{&g_83,(void*)0,&l_2061,&l_2061,&l_2061,&g_83,(void*)0},{&g_83,&g_83,&g_83,(void*)0,&l_2061,(void*)0,&g_83},{&l_2061,&l_2061,(void*)0,&g_83,&l_2061,&g_83,&g_83}},{{(void*)0,&g_83,&g_83,&l_2061,&l_2061,&l_2061,&l_2061},{(void*)0,&l_2061,&l_2061,(void*)0,&l_2061,&g_83,&l_2061},{&l_2061,&g_83,&l_2061,&g_83,&l_2061,&l_2061,(void*)0}},{{&g_83,&l_2061,&l_2061,&l_2061,&l_2061,(void*)0,&g_83},{(void*)0,&l_2061,&g_83,&l_2061,&g_83,&l_2061,&g_83},{&l_2061,&l_2061,&g_83,&g_83,&l_2061,&l_2061,(void*)0}},{{&g_83,(void*)0,&g_83,&l_2061,(void*)0,&g_83,&g_83},{&l_2061,&l_2061,(void*)0,&l_2061,&l_2061,&l_2061,&l_2061},{&g_83,&l_2061,&g_83,&g_83,&g_83,(void*)0,&l_2061}},{{&l_2061,&g_83,&l_2061,&l_2061,&g_83,&l_2061,&l_2061},{&g_83,&g_83,&g_83,&g_83,&g_83,&l_2061,(void*)0},{&l_2061,&g_83,&l_2061,&g_83,&g_83,&l_2061,&g_83}}};
        int32_t ***l_2888 = &l_2434;
        int64_t l_2893 = 0L;
        uint16_t ****l_2907 = &g_1784[0];
        int i, j, k;
        for (g_684 = 0; (g_684 < (-27)); g_684 = safe_sub_func_uint32_t_u_u(g_684, 3))
        { 
            int16_t l_2817 = (-5L);
            int32_t l_2830 = 0x69EF9585L;
            int32_t l_2831 = 0xE158350AL;
            int32_t l_2832 = 0xFFC93EA0L;
            int32_t l_2833 = 0x22535C65L;
            int32_t l_2835 = 0x32C5BC41L;
            int32_t l_2836 = 1L;
            int32_t l_2837 = 5L;
            int32_t l_2838 = 0xE2D9AA9FL;
            int32_t l_2839 = (-1L);
            uint16_t l_2841 = 0UL;
            uint64_t l_2882 = 18446744073709551613UL;
            union U0 ***l_2887[2];
            uint16_t l_2894 = 0xF480L;
            int32_t ***l_2897 = (void*)0;
            int16_t l_2898 = 0x161BL;
            int i;
            for (i = 0; i < 2; i++)
                l_2887[i] = &g_408;
            (*g_424) = &p_13;
            for (g_102 = 0; (g_102 <= 4); g_102 += 1)
            { 
                int64_t l_2812 = (-10L);
                int32_t l_2818 = 0L;
                int32_t l_2821 = 8L;
                uint64_t l_2822[2];
                uint64_t l_2825[5] = {0x8F7F9A323BDD7E90LL,0x8F7F9A323BDD7E90LL,0x8F7F9A323BDD7E90LL,0x8F7F9A323BDD7E90LL,0x8F7F9A323BDD7E90LL};
                int32_t *l_2826 = &l_1823;
                int32_t *l_2827 = &l_1822;
                int32_t *l_2828[2];
                union U0 l_2854 = {0xC27DF032L};
                int i;
                for (i = 0; i < 2; i++)
                    l_2822[i] = 18446744073709551615UL;
                for (i = 0; i < 2; i++)
                    l_2828[i] = &l_1830;
                if (p_12)
                    goto lbl_2806;
                (*l_2826) |= ((**g_82) = (+((safe_mul_func_uint8_t_u_u((((((safe_mul_func_int8_t_s_s(l_2812, ((*l_1525) = 0x30L))) ^ ((((((((safe_rshift_func_uint16_t_u_s(((*l_2061) || ((l_2822[1] = (func_18(((safe_lshift_func_uint16_t_u_s((0x5F3EL >= ((l_2817 && ((l_2818 = 1UL) && (safe_rshift_func_uint8_t_u_u(p_10, 7)))) & (*g_291))), 14)) || 7L), l_2821) , 3UL)) , p_10)), l_2823)) == (**g_949)) || (**g_1551)) <= 0x7E7AL) || l_2823) <= 1L) ^ l_2817) < l_2823)) < 0xE2CA9F13L) > p_12) , l_2824), 0x45L)) | l_2825[1])));
                --l_2841;
                for (g_88 = 0; (g_88 <= 0); g_88 += 1)
                { 
                    int32_t ***l_2850 = &l_1611;
                    (*g_424) = &p_13;
                }
            }
            if (p_10)
                break;
            for (l_2831 = 1; (l_2831 <= 5); l_2831 += 1)
            { 
                union U0 ****l_2881 = &g_1758;
                int8_t *l_2883 = &l_2779[1][3][5];
                int8_t *l_2884[7] = {&g_182,&g_182,&g_182,&g_182,&g_182,&g_182,&g_182};
                const uint8_t *l_2892[2][7] = {{&l_2724,&l_2724,&l_2724,&l_2724,&l_2724,&l_2724,&l_2724},{&l_2724,&l_2724,&g_65[1][3],&l_2724,&l_2724,&g_65[1][3],&l_2724}};
                const uint8_t **l_2891[3][7] = {{&l_2892[1][5],&l_2892[0][5],&l_2892[0][5],&l_2892[1][5],&l_2892[0][5],&l_2892[0][5],&l_2892[1][5]},{&l_2892[0][5],&l_2892[1][5],&l_2892[0][5],&l_2892[0][5],&l_2892[1][5],&l_2892[0][5],&l_2892[0][5]},{&l_2892[1][5],&l_2892[1][5],&l_2892[0][5],&l_2892[1][5],&l_2892[1][5],&l_2892[0][5],&l_2892[1][5]}};
                int32_t l_2908 = (-5L);
                int i, j;
                l_2839 |= (p_13 = (safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u((((*l_2061) = 0x23L) , ((*l_1528) = ((l_1837[l_2831] || 0x6C195AEBL) , (safe_div_func_int32_t_s_s((((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_1837[l_2831] = (safe_sub_func_int64_t_s_s(((safe_div_func_uint8_t_u_u((((((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((0L >= (g_1444 = ((*l_2883) = ((*l_1525) = (safe_div_func_int32_t_s_s((safe_div_func_uint8_t_u_u(l_1837[l_2831], (safe_sub_func_uint64_t_u_u(0xD4059538D9B606BELL, (((((p_11 , (*g_1756)) != l_2881) != l_1837[l_2831]) < l_2838) , (*g_2413)))))), l_2882)))))) != l_1837[l_2831]) <= p_12), p_10)), 0xC4L)) < p_13) & p_10) < l_2838) ^ l_1837[l_2831]), 0xFDL)) & 1L), l_1837[l_2831]))), (**l_2252))), 3)) && (*g_1581)) , l_2885), l_2838))))), g_2055)), g_36)) | 0xC8B8L), p_11)));
                if ((((safe_unary_minus_func_uint8_t_u((((*l_1875) != l_2887[0]) & ((((&g_2460 != l_2888) || l_1837[l_2831]) == (((l_2838 ^ (safe_lshift_func_int16_t_s_s((((**l_2740) = (void*)0) != l_2891[2][3]), p_11))) < 0x85C00684L) > l_2893)) | p_13)))) || (***l_2251)) || (***g_1759)))
                { 
                    if (l_2823)
                        goto lbl_2806;
                }
                else
                { 
                    ++l_2894;
                    if (g_292)
                        goto lbl_2806;
                    l_2898 = ((void*)0 == l_2897);
                }
                for (l_1832 = 0; (l_1832 <= 6); l_1832 += 1)
                { 
                    return p_10;
                }
                if (g_107)
                    goto lbl_2806;
                if (((*g_83) |= (p_12 == ((0x12L != (l_1837[l_2831] = 0x10L)) || (safe_div_func_int64_t_s_s((+((*g_2413) = l_2831)), 18446744073709551613UL))))))
                { 
                    l_2908 &= (safe_mod_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((~0xE3D8L) || (((((((p_11 ^ 0x8AF4L) | (***g_948)) | ((*g_1239) != l_2907)) , (**g_424)) | p_11) || 0xE89FL) > l_1837[l_2831])), p_14)) <= p_11), p_10));
                    if (p_13)
                        break;
                    return p_11;
                }
                else
                { 
                    return p_14;
                }
            }
        }
        for (g_292 = 0; (g_292 < 50); g_292 = safe_add_func_uint8_t_u_u(g_292, 1))
        { 
            p_10 = p_13;
            (**l_2251) = (void*)0;
        }
    }
    else
    { 
        int32_t *l_2911[7][4][1] = {{{&g_1180[0]},{&g_1180[1]},{&l_1837[5]},{&l_1821}},{{&l_1821},{&l_1837[5]},{&g_1180[1]},{&g_1180[0]}},{{&g_1180[1]},{&l_1837[5]},{&l_1821},{&l_1821}},{{&l_1837[5]},{&g_1180[1]},{&g_1180[0]},{&g_1180[1]}},{{&l_1837[5]},{&l_1821},{&l_1821},{&l_1837[5]}},{{&g_1180[1]},{&g_1180[0]},{&g_1180[1]},{&l_1837[5]}},{{&l_1821},{&l_1821},{&l_1837[5]},{&g_1180[1]}}};
        int i, j, k;
        (**l_2249) = (*l_2250);
        (*g_424) = l_2911[1][1][0];
    }
    p_13 = ((((((***l_2276) = (safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((***g_948), 7UL)) | ((*l_1943) = (safe_unary_minus_func_int8_t_s((((safe_mod_func_uint64_t_u_u(0xD4695304FF463EFELL, (safe_sub_func_uint32_t_u_u((((*l_1525) = (((((p_14 , (safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((p_12 ^ ((((safe_rshift_func_uint16_t_u_u((((l_2927 = (*g_1551)) == (p_13 , (**l_2276))) && 0xEC10DC185135E01CLL), 3)) > 0xD25673AF345EF9D9LL) && p_12) != p_10)) , p_11), p_11)) && 0L), p_10))) < (**g_949)) & p_14) , p_12) & p_10)) != l_2928), p_11)))) != p_14) > 0xEC941B1F4BAD3ACCLL))))), p_13))) & 0xF9EF7117000B3E43LL) || p_13) ^ (-3L)) , (-1L));
    for (g_105 = (-21); (g_105 <= (-23)); g_105 = safe_sub_func_int32_t_s_s(g_105, 1))
    { 
        uint8_t l_2936 = 0x54L;
        uint32_t l_2937 = 4294967287UL;
        int32_t l_2938[2][3] = {{0L,9L,0L},{0L,9L,0L}};
        int i, j;
        l_2938[1][0] ^= ((safe_add_func_int32_t_s_s(0xFACC4714L, (((**g_2530) |= ((*l_2061) | (l_2935 <= ((((void*)0 == &l_1943) != l_2936) >= 1L)))) | 4294967295UL))) && l_2937);
    }
    return p_11;
}



static uint16_t  func_15(const union U0  p_16, int32_t  p_17)
{ 
    int32_t *l_23 = &g_8[0][5];
    int32_t **l_22 = &l_23;
    int32_t ***l_25 = &l_22;
    int32_t ****l_24 = &l_25;
    uint8_t l_1270 = 0x15L;
    int32_t *l_1271 = (void*)0;
    int32_t l_1272 = 0x58EBEA58L;
    int32_t *l_1273 = &g_1180[0];
    int32_t *l_1274 = (void*)0;
    int32_t *l_1275[6][3] = {{&g_1180[0],&g_36,&g_36},{&g_8[2][2],&g_8[2][3],&g_8[2][2]},{&g_1180[0],&g_1180[0],&g_36},{&g_1180[2],&g_8[2][3],&g_1180[2]},{&g_1180[0],&g_36,&g_36},{&g_8[2][2],&g_8[2][3],&g_8[2][2]}};
    uint16_t l_1276 = 0UL;
    int32_t l_1288 = 0xDA8F08DFL;
    int8_t l_1292[4] = {0x45L,0x45L,0x45L,0x45L};
    const uint8_t *l_1296[3];
    const uint8_t **l_1295 = &l_1296[1];
    const uint8_t ***l_1294 = &l_1295;
    uint64_t **l_1317 = (void*)0;
    uint8_t l_1352 = 0x36L;
    int64_t l_1376 = 9L;
    union U0 * const l_1390 = &g_114[1];
    uint32_t l_1396 = 1UL;
    union U0 ***l_1440 = &g_408;
    const uint16_t *l_1509 = &l_1276;
    const uint16_t **l_1508 = &l_1509;
    const uint16_t ***l_1507[2];
    int64_t l_1510 = 8L;
    int32_t l_1511 = 3L;
    uint32_t l_1516[1][2];
    int i, j;
    for (i = 0; i < 3; i++)
        l_1296[i] = &g_65[1][3];
    for (i = 0; i < 2; i++)
        l_1507[i] = &l_1508;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1516[i][j] = 0x469CF416L;
    }
    (*l_22) = (void*)0;
    (*l_24) = &l_22;
    for (p_17 = 2; (p_17 == (-15)); --p_17)
    { 
        uint32_t l_28 = 3UL;
        int32_t l_29 = 7L;
        uint32_t l_1269 = 0x7D2D1877L;
        l_29 &= l_28;
        l_1270 = (((safe_lshift_func_uint8_t_u_u(0x92L, g_8[0][5])) > func_32(&l_25)) & (l_28 | (g_107 = (g_235 < (l_1269 != g_774)))));
        (*g_424) = (*g_82);
    }
    ++l_1276;
    for (g_1033 = 6; (g_1033 >= 0); g_1033 -= 1)
    { 
        int32_t l_1279 = (-5L);
        uint8_t *l_1283 = &g_65[0][5];
        uint32_t *l_1291 = &g_235;
        const uint8_t ****l_1297 = (void*)0;
        const uint8_t ****l_1298 = (void*)0;
        const uint8_t ****l_1299 = &l_1294;
        const uint8_t ** const *l_1300 = (void*)0;
        int16_t *l_1301 = &g_684;
        int32_t l_1302 = 0x07A1317FL;
        int32_t l_1393 = 0xC5442EC4L;
        int32_t l_1394 = (-1L);
        int32_t l_1395 = 0xB94A369FL;
        const uint8_t l_1422 = 0x60L;
        int64_t l_1441 = 0xA2CCB3D16C89FE07LL;
        int32_t l_1447 = 0xA7FEF003L;
        uint16_t **l_1454 = &g_922;
        uint32_t l_1471[2];
        uint16_t *l_1488[4] = {&g_324,&g_324,&g_324,&g_324};
        int32_t l_1512 = 1L;
        int32_t l_1513 = 0xF3FDB870L;
        int32_t l_1515 = (-2L);
        int i;
        for (i = 0; i < 2; i++)
            l_1471[i] = 0xDA6CAF6EL;
        (*g_82) = &g_1180[g_1033];
        l_1279 |= g_1180[g_1033];
        l_1302 |= (((*l_1301) = (safe_rshift_func_uint16_t_u_u(((g_34 || (!(((l_1283 == l_1283) , ((*l_1299) = (((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(((l_1288 && ((safe_rshift_func_uint8_t_u_s(((((p_17 , ((*l_1291) = p_16.f0)) , g_1180[g_1033]) && g_659) <= l_1292[1]), 4)) > 2L)) ^ g_1293), p_16.f0)), g_1180[g_1033])) , (-7L)) , l_1294))) == l_1300))) > g_1180[4]), (*l_1273)))) , l_1279);
        for (g_88 = 0; (g_88 <= 5); g_88 += 1)
        { 
            uint64_t l_1303 = 0xE5ADBB153CDE4F18LL;
            uint64_t ***l_1316 = &g_949;
            int64_t *l_1320 = &g_107;
            int32_t l_1336 = 7L;
            int32_t * const *l_1358[2];
            int32_t * const **l_1357[1][1][5] = {{{&l_1358[1],&l_1358[1],&l_1358[1],&l_1358[1],&l_1358[1]}}};
            uint32_t *l_1361[7][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
            int64_t l_1470 = 0xCDAF43C4018D21ABLL;
            uint16_t ****l_1477 = (void*)0;
            uint8_t ***l_1497 = &g_1222;
            uint8_t **l_1498[5][2] = {{&g_1223,&l_1283},{&l_1283,&l_1283},{&l_1283,&l_1283},{&l_1283,&l_1283},{&g_1223,&g_1223}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1358[i] = (void*)0;
            for (l_1270 = 0; (l_1270 <= 2); l_1270 += 1)
            { 
                int i, j;
                --l_1303;
                (*g_83) &= (safe_unary_minus_func_uint32_t_u(0x144E43E9L));
            }
            for (g_46 = 0; (g_46 <= 5); g_46 += 1)
            { 
                int i;
                for (g_235 = 0; (g_235 <= 2); g_235 += 1)
                { 
                    int i, j;
                    l_1275[(g_235 + 3)][g_235] = l_1275[g_88][g_235];
                }
                return g_210[g_46];
            }
        }
    }
    return (**g_1184);
}



static union U0  func_18(uint64_t  p_19, int32_t  p_20)
{ 
    union U0 l_21 = {0UL};
    return l_21;
}



static const int16_t  func_32(int32_t **** const  p_33)
{ 
    const int32_t *l_45[1];
    const int32_t **l_44[5];
    int32_t l_1267[2][1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_45[i] = &g_36;
    for (i = 0; i < 5; i++)
        l_44[i] = &l_45[0];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1267[i][j] = 0x00C0959DL;
    }
    for (g_36 = (-14); (g_36 >= 23); g_36++)
    { 
        int32_t ** const ***l_43 = &g_42;
        const int32_t l_1268 = 0xCEEB7451L;
        l_1267[1][0] = func_39(((*l_43) = g_42), l_44[1]);
        return l_1268;
    }
    return g_65[0][4];
}



static int32_t  func_39(int32_t ** const ** p_40, const int32_t ** p_41)
{ 
    int32_t ****l_59 = (void*)0;
    int32_t *l_68 = (void*)0;
    int32_t **l_67[2];
    int32_t ***l_66 = &l_67[1];
    int32_t l_108 = (-1L);
    uint32_t l_149 = 0x113701F4L;
    uint64_t l_152 = 0UL;
    uint32_t l_233 = 0xCEAAE59BL;
    uint16_t *l_323 = &g_324;
    uint16_t **l_322[5][4][7] = {{{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}},{{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}},{{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}},{{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}},{{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323},{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}}};
    int64_t l_342 = 0L;
    uint8_t l_358[5];
    uint16_t * const l_398[7] = {&g_399,&g_399,&g_399,&g_399,&g_399,&g_399,&g_399};
    uint16_t * const *l_397 = &l_398[6];
    uint16_t * const **l_396 = &l_397;
    int8_t l_409 = 0xB1L;
    int32_t *****l_419 = (void*)0;
    uint32_t l_511 = 0x4179C11FL;
    union U0 *l_529[4][2][6] = {{{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]},{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]}},{{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]},{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]}},{{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]},{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]}},{{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]},{(void*)0,(void*)0,&g_114[1],(void*)0,(void*)0,&g_114[1]}}};
    union U0 ** const l_528 = &l_529[0][1][0];
    uint32_t l_608 = 0x5BBF1EC9L;
    int32_t l_660 = 0xFDFCECD8L;
    int32_t *l_693 = &g_8[2][0];
    uint8_t l_736 = 0UL;
    uint32_t l_771[6][4] = {{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L},{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L},{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L},{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L},{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L},{0x1C00C175L,0x1C00C175L,0x1C00C175L,0x1C00C175L}};
    uint64_t l_787[5][1];
    int16_t l_838 = 0x6C81L;
    int64_t l_841 = (-10L);
    uint16_t l_850[1][7][7] = {{{0x46D2L,0x46D2L,0UL,0x46D2L,0x46D2L,0UL,0x46D2L},{0x46D2L,0x5DF0L,0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L,0x46D2L},{0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L},{0x46D2L,0x46D2L,0UL,0x46D2L,0x46D2L,0UL,0x46D2L},{0x46D2L,0x5DF0L,0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L,0x46D2L},{0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L,0x46D2L,0x5DF0L,0x5DF0L},{0x46D2L,0x46D2L,0UL,0x46D2L,0x46D2L,0UL,0x46D2L}}};
    uint32_t l_864 = 0x138562FDL;
    uint8_t l_880 = 0x5AL;
    uint8_t l_899 = 0x6EL;
    int8_t l_950 = 0L;
    const int16_t **l_956 = (void*)0;
    uint8_t l_972 = 0x9BL;
    int32_t l_980 = 0x51E0EA09L;
    uint64_t ** const l_1094 = &g_291;
    int64_t l_1142 = 0L;
    int32_t l_1144 = 0xE5BE6964L;
    uint16_t l_1151[1];
    int32_t *l_1202 = (void*)0;
    uint32_t l_1203 = 0x3E62A8D6L;
    int32_t l_1211 = 0xE6908F54L;
    uint8_t *l_1219 = &l_358[4];
    uint8_t **l_1218 = &l_1219;
    uint16_t l_1226 = 0UL;
    const uint16_t * const ****l_1241 = (void*)0;
    const uint16_t *l_1246 = &l_1226;
    const uint16_t ** const l_1245 = &l_1246;
    const uint16_t ** const *l_1244 = &l_1245;
    const uint16_t ** const **l_1243[4][3][6] = {{{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244}},{{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244}},{{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244}},{{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244},{&l_1244,&l_1244,&l_1244,&l_1244,&l_1244,&l_1244}}};
    const uint16_t ** const ***l_1242[1][1][6] = {{{&l_1243[3][2][4],&l_1243[3][2][4],&l_1243[3][2][4],&l_1243[3][2][4],&l_1243[3][2][4],&l_1243[3][2][4]}}};
    int8_t l_1263 = (-5L);
    uint16_t l_1264 = 0x5E58L;
    int8_t l_1265 = (-3L);
    int32_t l_1266[4][1][5] = {{{0x36BDB849L,1L,1L,0x36BDB849L,(-1L)}},{{1L,1L,1L,1L,0xA78BD13CL}},{{0x36BDB849L,1L,1L,0x36BDB849L,(-1L)}},{{1L,1L,1L,1L,0xA78BD13CL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_67[i] = &l_68;
    for (i = 0; i < 5; i++)
        l_358[i] = 0UL;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_787[i][j] = 18446744073709551615UL;
    }
    for (i = 0; i < 1; i++)
        l_1151[i] = 0x7569L;
lbl_1225:
    for (g_46 = (-17); (g_46 > (-7)); g_46 = safe_add_func_int64_t_s_s(g_46, 6))
    { 
        int32_t l_49 = (-7L);
        int64_t *l_50 = (void*)0;
        int64_t *l_51 = &g_52;
        int32_t ***l_63 = (void*)0;
        int32_t ****l_62 = &l_63;
        uint8_t *l_64 = &g_65[0][5];
        union U0 l_124[5][4] = {{{0x60C4036CL},{0x60C4036CL},{0x60C4036CL},{0x60C4036CL}},{{0x60C4036CL},{0x60C4036CL},{0x60C4036CL},{0x60C4036CL}},{{0x60C4036CL},{0x60C4036CL},{0x60C4036CL},{0x60C4036CL}},{{0x60C4036CL},{0x60C4036CL},{0x60C4036CL},{0x60C4036CL}},{{0x60C4036CL},{0x60C4036CL},{0x60C4036CL},{0x60C4036CL}}};
        uint16_t l_155 = 0UL;
        int32_t l_156 = (-7L);
        int32_t l_184 = (-9L);
        int32_t l_259 = 5L;
        uint32_t l_261[5] = {0xDCF168B1L,0xDCF168B1L,0xDCF168B1L,0xDCF168B1L,0xDCF168B1L};
        uint64_t *l_295 = (void*)0;
        int32_t l_297 = 0L;
        int32_t *l_299 = (void*)0;
        int32_t l_346 = 1L;
        int32_t l_349 = 2L;
        int32_t l_350[5] = {0L,0L,0L,0L,0L};
        int64_t l_352 = 1L;
        uint16_t * const *l_393 = (void*)0;
        uint16_t * const **l_392 = &l_393;
        uint32_t l_513 = 0x5B3D9460L;
        uint32_t l_546 = 4294967289UL;
        const uint16_t *l_607 = (void*)0;
        int32_t l_610 = 0x1C074220L;
        int32_t l_720 = 1L;
        int32_t ***l_773 = &l_67[1];
        int64_t l_794 = 0xEA17E4DB0E91C252LL;
        int64_t l_808 = 1L;
        int16_t l_863[5][1];
        uint16_t *** const l_913 = &l_322[2][0][5];
        uint16_t *** const *l_912 = &l_913;
        uint16_t *** const **l_911 = &l_912;
        uint16_t *l_921 = &g_324;
        uint64_t ** const *l_947 = (void*)0;
        int16_t l_960 = (-1L);
        int64_t l_961 = (-4L);
        uint16_t l_962[6][1] = {{65529UL},{0xC828L},{65529UL},{0xC828L},{65529UL},{0xC828L}};
        uint16_t ****l_965 = (void*)0;
        int16_t *l_970[7][6] = {{&g_684,&l_863[1][0],&l_863[1][0],&g_684,&l_863[0][0],&l_863[0][0]},{&l_863[0][0],&g_684,&l_863[2][0],&g_684,&l_863[0][0],&g_684},{&g_684,&l_863[0][0],&g_684,&g_684,&l_863[0][0],&g_684},{&l_863[1][0],&g_684,&l_863[0][0],&l_863[0][0],&l_863[0][0],&g_684},{&l_863[0][0],&l_863[1][0],&g_684,&l_863[2][0],&l_863[2][0],&g_684},{&l_863[0][0],&l_863[0][0],&l_863[2][0],&l_863[0][0],(void*)0,&l_863[0][0]},{&l_863[1][0],&l_863[0][0],&l_863[1][0],&g_684,&l_863[2][0],&l_863[2][0]}};
        uint32_t l_978 = 4294967295UL;
        uint64_t l_992 = 0xD12B0606470ECC65LL;
        int32_t l_1024[4];
        int8_t l_1055 = 0xBCL;
        uint64_t l_1056 = 0UL;
        int64_t l_1068 = 0xDFED9E668FB40D6CLL;
        uint32_t l_1103[7][2][3] = {{{0x392F21FDL,8UL,0x61211B8EL},{8UL,0x392F21FDL,0x61211B8EL}},{{0xEF768E43L,0xEF768E43L,0x61211B8EL},{0x392F21FDL,8UL,0x61211B8EL}},{{8UL,0x392F21FDL,0x61211B8EL},{0xEF768E43L,0xEF768E43L,0x61211B8EL}},{{0x392F21FDL,8UL,0x61211B8EL},{8UL,0x392F21FDL,0x61211B8EL}},{{0xEF768E43L,0xEF768E43L,0x61211B8EL},{0x392F21FDL,8UL,0x61211B8EL}},{{8UL,0x392F21FDL,0x61211B8EL},{0xEF768E43L,0xEF768E43L,0x61211B8EL}},{{0x392F21FDL,8UL,0x61211B8EL},{8UL,0x392F21FDL,0x61211B8EL}}};
        int16_t l_1149[1];
        uint64_t ***l_1177 = &g_949;
        int8_t l_1181 = 0xF3L;
        uint8_t l_1182 = 9UL;
        uint8_t l_1213 = 252UL;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_863[i][j] = (-1L);
        }
        for (i = 0; i < 4; i++)
            l_1024[i] = 6L;
        for (i = 0; i < 1; i++)
            l_1149[i] = (-2L);
    }
    (****g_79) = (**l_66);
    if (g_46)
        goto lbl_1225;
    l_1226++;
    l_1265 = (((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((*l_693) | (g_770 &= (safe_lshift_func_int16_t_s_s(((((safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((((((**g_1184) = (((l_1241 = (g_1239 = g_1239)) != (g_1247 = l_1242[0][0][3])) | (0x21L | (safe_div_func_int16_t_s_s(((g_88 != (((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_u(((*g_922) > ((*l_323) = ((safe_rshift_func_int8_t_s_u((((safe_mod_func_uint16_t_u_u((!(safe_sub_func_int64_t_s_s(((*l_693) ^ g_1262), g_344))), (**g_1184))) | 0x09B513B2L) > 0L), 6)) >= g_36))), 1)) , (***g_948)) == 0xB87C667CA538C0AFLL), l_1263)) && (**g_949)) && g_292)) >= (-2L)), g_114[2].f0))))) ^ 0UL) | 0L) ^ 5UL), 6)) < g_1033), g_210[0])) > (-5L)) < 4294967295UL) != (*l_693)), 3)))), (*l_693))), l_1264)) , &l_409) != &g_659);
    return l_1266[2][0][4];
}



static int8_t  func_55(uint8_t  p_56, int32_t *** p_57)
{ 
    uint32_t l_69 = 0xC0978C76L;
    return l_69;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_8[i][j], "g_8[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_35[i][j], "g_35[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_65[i][j], "g_65[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_114[i].f0, "g_114[i].f0", print_hash_value);

    }
    transparent_crc(g_182, "g_182", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_210[i], "g_210[i]", print_hash_value);

    }
    transparent_crc(g_235, "g_235", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    transparent_crc(g_324, "g_324", print_hash_value);
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_659, "g_659", print_hash_value);
    transparent_crc(g_684, "g_684", print_hash_value);
    transparent_crc(g_770, "g_770", print_hash_value);
    transparent_crc(g_774, "g_774", print_hash_value);
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_1025, "g_1025", print_hash_value);
    transparent_crc(g_1033, "g_1033", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1180[i], "g_1180[i]", print_hash_value);

    }
    transparent_crc(g_1262, "g_1262", print_hash_value);
    transparent_crc(g_1293, "g_1293", print_hash_value);
    transparent_crc(g_1335, "g_1335", print_hash_value);
    transparent_crc(g_1444, "g_1444", print_hash_value);
    transparent_crc(g_1514, "g_1514", print_hash_value);
    transparent_crc(g_1624, "g_1624", print_hash_value);
    transparent_crc(g_1653.f0, "g_1653.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1762[i][j], "g_1762[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1879.f0, "g_1879.f0", print_hash_value);
    transparent_crc(g_2055, "g_2055", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2101[i][j][k], "g_2101[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2117, "g_2117", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2163[i], "g_2163[i]", print_hash_value);

    }
    transparent_crc(g_2312, "g_2312", print_hash_value);
    transparent_crc(g_2338, "g_2338", print_hash_value);
    transparent_crc(g_2339, "g_2339", print_hash_value);
    transparent_crc(g_2355, "g_2355", print_hash_value);
    transparent_crc(g_2373, "g_2373", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2395[i], "g_2395[i]", print_hash_value);

    }
    transparent_crc(g_2426, "g_2426", print_hash_value);
    transparent_crc(g_2476, "g_2476", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2614[i], "g_2614[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2618[i][j][k], "g_2618[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2717, "g_2717", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2789[i][j], "g_2789[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2943, "g_2943", print_hash_value);
    transparent_crc(g_3017, "g_3017", print_hash_value);
    transparent_crc(g_3078, "g_3078", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3240[i], "g_3240[i]", print_hash_value);

    }
    transparent_crc(g_3295, "g_3295", print_hash_value);
    transparent_crc(g_3320, "g_3320", print_hash_value);
    transparent_crc(g_3364, "g_3364", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_3473[i], "g_3473[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
