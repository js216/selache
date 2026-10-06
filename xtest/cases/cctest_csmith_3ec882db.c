// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ec882db.c --- cctest case csmith_3ec882db (csmith seed 1053328091)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x788edf3c */
/* @exp_ticks 0xc39 */
/* @sim_err 10.20 */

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

// Options:   -s 1053328091 -o /tmp/csmith_gen_x166xuio/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int32_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   const int32_t  f4;
};

union U1 {
   int8_t  f0;
   uint8_t  f1;
};


static uint32_t g_6 = 5UL;
static int32_t g_27 = (-10L);
static union U1 g_58 = {0x85L};
static struct S0 g_86 = {4UL,0L,4294967295UL,18446744073709551614UL,9L};
static uint16_t g_154 = 0UL;
static uint32_t g_156[4] = {18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL};
static int64_t g_160 = 1L;
static uint32_t g_163 = 0xFFF8B028L;
static int64_t g_197 = 0xECF4EC59EFA1EB4ELL;
static int16_t g_200 = 0xA66FL;
static uint8_t g_215 = 0UL;
static int32_t g_216[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static uint64_t g_288 = 1UL;



static uint8_t  func_1(void);
static const uint16_t  func_9(int64_t  p_10, uint32_t  p_11, int32_t  p_12);
static int64_t  func_16(int64_t  p_17, int32_t  p_18, int64_t  p_19);
static uint8_t  func_24(uint64_t  p_25);




static uint8_t  func_1(void)
{ 
    int8_t l_13 = 0x85L;
    int32_t l_275[5][5] = {{0x11E3A59EL,3L,0x11E3A59EL,0x1DAF9351L,3L},{0x53D92FF0L,(-1L),0x1DAF9351L,0x53D92FF0L,0x1DAF9351L},{0x53D92FF0L,0x53D92FF0L,0xECDE521BL,3L,0x662E9EBEL},{0x11E3A59EL,0x662E9EBEL,0x1DAF9351L,0x1DAF9351L,0x662E9EBEL},{0x662E9EBEL,(-1L),0x11E3A59EL,0x662E9EBEL,0x1DAF9351L}};
    int64_t l_298[4][5][1] = {{{0L},{0xE5B53FD60A175790LL},{0x57959B7E851782DALL},{(-1L)},{(-1L)}},{{0x57959B7E851782DALL},{0xE5B53FD60A175790LL},{0L},{0xE5B53FD60A175790LL},{0x57959B7E851782DALL}},{{(-1L)},{(-1L)},{0L},{0x57959B7E851782DALL},{0x29CB9F3FC713C8F7LL}},{{0x57959B7E851782DALL},{0L},{1L},{1L},{0L}}};
    uint32_t l_299 = 5UL;
    int i, j, k;
    if ((((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((g_6 || (((l_275[4][4] &= (safe_lshift_func_uint16_t_u_u(func_9(l_13, (safe_sub_func_uint64_t_u_u(l_13, func_16(l_13, g_6, g_6))), g_86.f0), g_6))) , g_27) >= g_160)), 0xC9507E2888BD1160LL)), 0xBE31L)) > g_86.f3) > 4L))
    { 
        int32_t l_282 = (-8L);
        for (g_86.f3 = 23; (g_86.f3 > 59); g_86.f3 = safe_add_func_int16_t_s_s(g_86.f3, 1))
        { 
            return g_86.f3;
        }
        for (g_6 = (-8); (g_6 != 43); g_6++)
        { 
            l_275[1][3] = (safe_rshift_func_int16_t_s_s((0UL > g_58.f1), 15));
            if (l_282)
                break;
        }
        g_216[3] = g_58.f1;
    }
    else
    { 
        struct S0 l_283 = {2UL,-1L,0x6C4CAF09L,18446744073709551615UL,-1L};
        g_216[3] = (l_283 , l_283.f2);
        for (g_154 = 0; (g_154 == 24); g_154++)
        { 
            int32_t l_297[1][2][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_297[i][j][k] = 0x124FD362L;
                }
            }
            g_216[3] = ((l_13 | (safe_sub_func_uint16_t_u_u((g_288--), (safe_mul_func_uint8_t_u_u(((g_86.f4 <= (++g_86.f2)) , (safe_div_func_uint16_t_u_u(((l_283.f4 < (g_58.f1 <= 0xBEBC8DAA136FB27ELL)) , l_275[4][4]), 0x142AL))), l_297[0][0][0]))))) , l_298[2][1][0]);
            g_216[3] = l_297[0][0][0];
            g_27 = l_299;
        }
        for (g_160 = 15; (g_160 > (-22)); g_160 = safe_sub_func_uint64_t_u_u(g_160, 2))
        { 
            for (g_6 = 0; (g_6 <= 3); g_6 += 1)
            { 
                int i;
                g_216[g_6] = (-6L);
            }
        }
    }
    return g_6;
}



static const uint16_t  func_9(int64_t  p_10, uint32_t  p_11, int32_t  p_12)
{ 
    const int32_t l_202 = 0xC0AFFF8CL;
    int32_t l_203 = (-7L);
    int32_t l_204 = 0x9A0EE20FL;
    int8_t l_268 = 0x49L;
    const uint16_t l_274[3][5] = {{65535UL,65535UL,65535UL,65535UL,65535UL},{0x6817L,0x9305L,0x9305L,0x6817L,0x9305L},{65535UL,65535UL,65533UL,65535UL,65535UL}};
    int i, j;
    for (p_10 = 0; (p_10 != (-13)); p_10--)
    { 
        int16_t l_201 = 0L;
        int32_t l_211 = 0x0DDAC546L;
        int32_t l_243[4];
        uint16_t l_245 = 1UL;
        int i;
        for (i = 0; i < 4; i++)
            l_243[i] = 0x04239EF3L;
        l_204 = ((safe_rshift_func_uint8_t_u_s(9UL, 6)) , ((g_197 & ((l_203 = (safe_div_func_uint64_t_u_u(((0UL || (l_201 = (g_200 = 0L))) , l_202), g_163))) > 4L)) > g_154));
        for (g_27 = 0; (g_27 <= 5); ++g_27)
        { 
            int64_t l_214 = 0x1CAC5C3DF7CF63E8LL;
            int32_t l_221 = 0xBFDBDBAAL;
            for (g_86.f1 = 0; (g_86.f1 < 17); g_86.f1++)
            { 
                const int64_t l_213[4][4][3] = {{{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)}},{{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)}},{{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)}},{{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)},{(-9L),0xD1E382ABCCD47DF3LL,(-9L)}}};
                int i, j, k;
                g_215 &= (safe_mod_func_uint16_t_u_u(((((l_211 = g_200) || (safe_unary_minus_func_int8_t_s((l_213[0][3][0] == (((g_86.f0 | ((0x72L || g_86.f1) | (-1L))) || 0UL) ^ l_214))))) ^ p_11) , p_10), g_86.f2));
            }
            if (l_214)
            { 
                g_216[3] = p_10;
                g_216[3] = l_201;
            }
            else
            { 
                uint32_t l_224 = 0xEFB25B8DL;
                struct S0 l_233 = {0x50074567ED74FDE4LL,0x572696F3L,0x7466328CL,0xB7F49760L,0x95517ECDL};
                p_12 = (safe_mod_func_int32_t_s_s((g_216[2] = ((l_204 = (~(+(l_221 = (l_203 &= ((g_86.f4 > 0xD7L) >= 0xE1DEL)))))) ^ 0x80B3D8D0L)), 7UL));
                l_221 |= ((safe_sub_func_int64_t_s_s(l_224, (safe_div_func_int32_t_s_s((!(!((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((((l_233 , (safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((l_233.f3 || p_12), p_11)) , p_11), 14))) < p_11) > 0x28L) , g_58.f0), 0xF64CL)), l_211)) , g_86.f1))), (-9L))))) , g_200);
                g_216[3] = (-2L);
            }
            if (l_203)
                break;
        }
        for (g_86.f0 = 0; (g_86.f0 <= 3); g_86.f0 += 1)
        { 
            uint64_t l_244 = 0x62529DB5C078B0A3LL;
            int32_t l_273 = 0xAE61D3F6L;
            for (g_197 = 0; (g_197 <= 3); g_197 += 1)
            { 
                int i;
                if (g_156[g_86.f0])
                    break;
            }
            for (l_204 = 3; (l_204 >= 0); l_204 -= 1)
            { 
                int i;
                l_245 = ((~((l_243[0] = ((safe_rshift_func_uint16_t_u_s(((safe_div_func_int32_t_s_s((l_211 ^= g_156[l_204]), (((p_12 , 0x72E5D604C13849F5LL) ^ p_12) ^ l_201))) | l_204), p_12)) != p_12)) ^ l_244)) & 0UL);
            }
            for (p_12 = 3; (p_12 >= 0); p_12 -= 1)
            { 
                int8_t l_258[2][1][3];
                int32_t l_259 = 0x64CA61C2L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_258[i][j][k] = (-5L);
                    }
                }
                l_259 = (g_156[3] != ((safe_add_func_uint64_t_u_u(18446744073709551615UL, ((~(g_6 >= ((!(safe_mod_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((~((!(safe_add_func_int64_t_s_s(g_58.f1, g_216[0]))) <= g_86.f4)), 9)) != g_27) <= g_154), g_215))) ^ 0xEEC173A8L))) <= l_258[1][0][1]))) | 0x33L));
                l_259 = (safe_unary_minus_func_int32_t_s(((safe_mul_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s((0xC1L != ((safe_div_func_int64_t_s_s(g_200, (l_273 = (safe_unary_minus_func_int64_t_s((l_268 , (safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((g_216[3] >= g_200), l_243[1])), l_258[0][0][0])))))))) , l_211)), l_244)) <= g_163) > p_11) ^ l_243[0]) & g_156[0]), g_215)) < g_216[3])));
            }
        }
    }
    return l_274[1][2];
}



static int64_t  func_16(int64_t  p_17, int32_t  p_18, int64_t  p_19)
{ 
    int8_t l_176 = (-7L);
    int32_t l_191 = (-9L);
    if ((safe_mod_func_uint8_t_u_u((g_6 , g_6), ((safe_mul_func_int8_t_s_s(2L, func_24(g_6))) & g_86.f2))))
    { 
        uint32_t l_177 = 0x5700571AL;
        g_27 = (5L && (safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((0xEA64L ^ ((p_19 , 0L) >= p_17)), l_176)) && 5L) && p_18), p_19)), l_177)), p_19)));
    }
    else
    { 
        uint32_t l_192 = 2UL;
        g_27 = (0UL & ((safe_mul_func_uint16_t_u_u(g_160, (safe_mod_func_uint32_t_u_u(((p_19 ^= (((safe_sub_func_int32_t_s_s((+(safe_add_func_int16_t_s_s((~g_86.f2), (!(((l_191 = ((((((safe_add_func_uint64_t_u_u((l_176 == 0x96D85D56L), g_86.f1)) != p_17) < g_58.f1) , p_18) ^ 0UL) && l_176)) , l_191) >= g_86.f3))))), l_192)) || 0x7F53L) && 0L)) & l_192), 2UL)))) && 0x3999123B753B5FD3LL));
    }
    return l_191;
}



static uint8_t  func_24(uint64_t  p_25)
{ 
    uint64_t l_26 = 18446744073709551615UL;
    int32_t l_34 = 0x17245C2FL;
    struct S0 l_45 = {1UL,8L,1UL,0xE426067BL,-1L};
    int32_t l_50 = 0x636EEBCBL;
    int32_t l_51[4];
    union U1 l_59 = {0L};
    int i;
    for (i = 0; i < 4; i++)
        l_51[i] = 0xE53505CEL;
lbl_92:
    g_27 |= l_26;
    if ((safe_rshift_func_int8_t_s_s((((((l_51[2] &= (safe_add_func_int16_t_s_s((l_34 |= ((safe_rshift_func_int8_t_s_s(0L, 3)) != 0x2845L)), (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_u((l_50 = (safe_mul_func_int16_t_s_s((((safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((l_45 , ((safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((l_45.f2 == l_45.f4) < l_45.f3), 0xEFL)), g_6)) > g_6)), 5)), l_45.f3)) > 0L) & l_26), l_45.f1))), l_45.f1)) >= g_27), g_6))))) | p_25) , g_27) == g_27) , p_25), g_27)))
    { 
        uint64_t l_64 = 1UL;
        int32_t l_87 = (-2L);
        l_64 = (safe_mod_func_int64_t_s_s((((g_27 & (safe_sub_func_uint64_t_u_u(((((safe_div_func_uint64_t_u_u(((l_59 = g_58) , (safe_mod_func_uint64_t_u_u(((((((((safe_lshift_func_uint16_t_u_u(g_27, (0x5CL <= p_25))) <= p_25) < g_6) || 1UL) != p_25) || g_6) < 0x1F2AED5AL) == (-4L)), 0x3EC6B9FE2185AEBCLL))), g_6)) & 8UL) >= g_27) ^ g_27), 0L))) && 0UL) || 1L), 0x94BBB87E338AE633LL));
        l_87 &= ((safe_add_func_int8_t_s_s((safe_sub_func_int16_t_s_s((p_25 | (safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u(((safe_mod_func_int32_t_s_s((l_50 = (safe_sub_func_int16_t_s_s((!(safe_lshift_func_uint8_t_u_u((p_25 , l_34), 5))), ((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((g_86 , g_58.f0), 1)), g_86.f1)), l_26)) != p_25)))), p_25)) && g_86.f2), g_6)), g_58.f1))), 1UL)), g_58.f0)) && g_86.f4);
        for (g_86.f1 = (-1); (g_86.f1 == (-22)); g_86.f1 = safe_sub_func_uint32_t_u_u(g_86.f1, 9))
        { 
            for (g_27 = 25; (g_27 >= 14); g_27 = safe_sub_func_int8_t_s_s(g_27, 7))
            { 
                if (l_45.f4)
                    goto lbl_92;
            }
        }
    }
    else
    { 
        uint32_t l_98 = 0xF380447DL;
        int64_t l_155 = (-1L);
        int32_t l_157 = (-1L);
        int32_t l_158 = 6L;
        int32_t l_159[5];
        int i;
        for (i = 0; i < 5; i++)
            l_159[i] = 0xCFD8255CL;
        for (l_45.f2 = 0; (l_45.f2 >= 20); l_45.f2++)
        { 
            int64_t l_95[4] = {0x8F49E03B25F501B3LL,0x8F49E03B25F501B3LL,0x8F49E03B25F501B3LL,0x8F49E03B25F501B3LL};
            int32_t l_122 = 1L;
            uint64_t l_123 = 0xCCA49BD5B712F41FLL;
            int32_t l_161[3];
            int i;
            for (i = 0; i < 3; i++)
                l_161[i] = 0x4DDCC78CL;
            l_95[2] = 0xCD9654EAL;
            if ((safe_rshift_func_int16_t_s_u((g_86.f1 & l_98), (((((g_86 , (safe_rshift_func_int8_t_s_s((((g_58.f1 = (safe_add_func_int64_t_s_s((g_86.f0 , l_95[2]), l_51[2]))) & l_59.f0) >= g_86.f0), l_95[2]))) && 0L) || p_25) | l_95[0]) , p_25))))
            { 
                return p_25;
            }
            else
            { 
                int64_t l_153 = 0xC3E9071E3CB3F2B6LL;
                int32_t l_162 = 0x7BD324CDL;
                g_27 = (((((safe_mul_func_int8_t_s_s(((((safe_sub_func_int8_t_s_s(0x0CL, (safe_mul_func_int8_t_s_s(((((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((((!(g_58 , g_6)) , (l_122 = (safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((((p_25 & p_25) , p_25) || g_86.f0) ^ g_86.f2), p_25)), p_25)))) != p_25), 1UL)), g_6)), p_25)), p_25)) & 4294967288UL) > 0x4FBFL) >= p_25), p_25)))) != 1UL) , 0xE283F91D89D7571DLL) > p_25), l_123)) && p_25) , 2UL) == l_26) & l_95[2]);
                g_27 = (~(safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_58.f0, ((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((((g_156[3] = (safe_sub_func_int32_t_s_s(p_25, ((l_122 |= ((safe_div_func_int32_t_s_s((safe_add_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_s(((g_154 = (safe_lshift_func_int16_t_s_u((l_153 == p_25), 7))) == g_86.f3), l_95[1])) && l_155), 7)) >= 1UL), 0x36BF40340A1BDD19LL)), 0xD6C75606L)) <= p_25)) >= 65531UL)))) == l_153) , l_95[2]) != 0x81L), 0x5F034421CF73297CLL)), 3)) != 255UL) <= p_25), 5)), p_25)), 0x8BL)), 0x21L)) != g_86.f0))), p_25)));
                --g_163;
            }
            if (p_25)
                continue;
        }
    }
    g_27 = 0L;
    return p_25;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_86.f2, "g_86.f2", print_hash_value);
    transparent_crc(g_86.f3, "g_86.f3", print_hash_value);
    transparent_crc(g_86.f4, "g_86.f4", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_156[i], "g_156[i]", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_288, "g_288", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
