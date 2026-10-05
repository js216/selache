// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ee7510d.c --- cctest case csmith_3ee7510d (csmith seed 1055346957)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6401480e */
/* @exp_ticks 0x1429 */
/* @sim_err 3.51 */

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

// Options:   -s 1055346957 -o /tmp/csmith_gen_335wjioi/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2[4] = {0x13ECA4F8L,0x13ECA4F8L,0x13ECA4F8L,0x13ECA4F8L};
static int32_t g_4 = 0xD4210E16L;
static uint64_t g_44 = 0x67AFFF16CE65C5BCLL;
static uint64_t g_48 = 0xBA99949389D0E131LL;
static int32_t g_60 = 0x1158E584L;
static int64_t g_92[3][4][3] = {{{5L,0xAFE2AE0ADFBA6F46LL,0L},{(-1L),0xAFAF4B0596E72D3BLL,0xAFAF4B0596E72D3BLL},{0L,5L,(-1L)},{0x40D6A5A8E70C497ALL,(-1L),(-6L)}},{{0L,0L,0x045C746EA38556ADLL},{(-1L),0x40D6A5A8E70C497ALL,(-1L)},{5L,0L,5L},{0xAFAF4B0596E72D3BLL,(-1L),8L}},{{0xAFE2AE0ADFBA6F46LL,5L,5L},{8L,0xAFAF4B0596E72D3BLL,(-1L)},{0x905910508B3DEF23LL,0xAFE2AE0ADFBA6F46LL,0x045C746EA38556ADLL},{8L,8L,(-6L)}}};
static uint16_t g_102[2][1] = {{65533UL},{65533UL}};
static uint16_t g_108 = 65535UL;
static int16_t g_117[1][7] = {{0x4C94L,0x4C94L,0x4C94L,0x4C94L,0x4C94L,0x4C94L,0x4C94L}};
static uint32_t g_123 = 0x33021B5AL;
static int8_t g_124[1] = {(-5L)};
static int32_t g_127 = 1L;
static int32_t g_137 = 0x8B3473E5L;
static int32_t *g_140 = &g_2[0];
static int32_t **g_139 = &g_140;
static uint32_t g_152 = 0x81895320L;
static uint64_t *g_168 = &g_48;
static uint64_t **g_167 = &g_168;
static uint64_t g_170 = 0xD9EA51855DDAE05CLL;
static uint16_t g_207 = 65535UL;
static int64_t g_210 = 9L;
static uint8_t g_212 = 0x71L;
static int32_t g_281[1] = {1L};
static uint32_t g_296[6][1] = {{4294967295UL},{0xB23CB69BL},{4294967295UL},{0xB23CB69BL},{4294967295UL},{0xB23CB69BL}};
static int32_t g_313 = 2L;
static int32_t g_314 = (-1L);
static uint8_t g_315 = 0UL;
static int16_t g_319 = (-4L);
static uint64_t g_355 = 0UL;
static uint16_t g_410 = 0xE212L;
static uint16_t g_411 = 65530UL;
static uint16_t g_412[2][5][3] = {{{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL}},{{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL},{0x44DFL,0x44DFL,0x44DFL}}};
static int8_t *g_440[1] = {&g_124[0]};
static int8_t *g_441[5][6][3] = {{{(void*)0,&g_124[0],(void*)0},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,(void*)0,&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]}},{{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],(void*)0},{&g_124[0],&g_124[0],&g_124[0]}},{{(void*)0,(void*)0,&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]}},{{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],(void*)0},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,(void*)0,&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]}},{{&g_124[0],&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]},{(void*)0,&g_124[0],&g_124[0]},{&g_124[0],&g_124[0],&g_124[0]}}};
static const int8_t g_452 = 0x46L;
static const int8_t *g_451 = &g_452;
static uint16_t *g_462 = &g_102[1][0];
static uint16_t **g_461[6] = {&g_462,&g_462,&g_462,&g_462,&g_462,&g_462};
static uint16_t ***g_460 = &g_461[0];
static int16_t g_509 = 0xDFB0L;
static uint32_t g_510 = 0x87CC0644L;
static const uint64_t g_515 = 0x1FBE2FB69D791E13LL;
static const uint64_t g_517[3] = {0x29CD4384117DFAC4LL,0x29CD4384117DFAC4LL,0x29CD4384117DFAC4LL};
static const uint64_t *g_516 = &g_517[0];
static int8_t g_550 = 0x92L;
static int64_t g_653[6] = {0x155D4B5F89812F94LL,0x155D4B5F89812F94LL,0xACD3F07111AABCD3LL,0x155D4B5F89812F94LL,0x155D4B5F89812F94LL,0xACD3F07111AABCD3LL};
static int32_t g_662 = 0xE147F8A6L;
static const uint64_t g_671 = 18446744073709551615UL;



static const int16_t  func_1(void);
static uint64_t  func_11(int32_t  p_12, int64_t  p_13, uint64_t  p_14, uint32_t  p_15, int32_t  p_16);
static int8_t  func_25(uint32_t  p_26, int32_t  p_27);
static uint64_t * func_45(uint64_t * p_46);
static int32_t  func_52(uint64_t * p_53, uint64_t * p_54, int8_t  p_55, uint8_t  p_56);
static uint64_t * func_57(uint32_t  p_58);
static int32_t ** func_63(uint64_t * p_64, uint32_t  p_65, uint16_t  p_66);
static int32_t * func_70(uint64_t * const  p_71, int32_t * const  p_72);




static const int16_t  func_1(void)
{ 
    uint32_t l_3[5][1][6] = {{{4294967295UL,0x1E948708L,4294967295UL,8UL,8UL,4294967295UL}},{{0UL,0UL,8UL,0x68876942L,8UL,0UL}},{{8UL,0x1E948708L,0x68876942L,0x68876942L,0x1E948708L,8UL}},{{0UL,8UL,0x68876942L,8UL,0UL,0UL}},{{4294967295UL,8UL,8UL,4294967295UL,0x1E948708L,4294967295UL}}};
    int8_t * const l_586[5] = {&g_124[0],&g_124[0],&g_124[0],&g_124[0],&g_124[0]};
    int32_t l_599 = 0xE03BA836L;
    int32_t l_600 = (-1L);
    int32_t l_646[5] = {0L,0L,0L,0L,0L};
    int i, j, k;
    l_3[0][0][2] = g_2[0];
    for (g_4 = 6; (g_4 <= (-20)); g_4--)
    { 
        uint32_t l_17[6][2][6] = {{{0xE13CA4D9L,0x6D0C11E0L,0x4FAF1418L,1UL,0xF7D26684L,4294967295UL},{4294967295UL,4294967295UL,0xF7D26684L,0x91B4956EL,0xF7D26684L,4294967295UL}},{{3UL,4294967295UL,2UL,4294967286UL,0xF7D26684L,0xDBA1DD79L},{0x4FAF1418L,4294967295UL,6UL,0x6D0C11E0L,0xF7D26684L,4294967295UL}},{{4294967295UL,4294967295UL,0xF7D26684L,0x91B4956EL,0xF7D26684L,4294967295UL},{3UL,4294967295UL,2UL,4294967286UL,0xF7D26684L,0xDBA1DD79L}},{{0x4FAF1418L,4294967295UL,6UL,0x6D0C11E0L,0xF7D26684L,4294967295UL},{4294967295UL,4294967295UL,0xF7D26684L,0x91B4956EL,0xF7D26684L,4294967295UL}},{{3UL,4294967295UL,2UL,4294967286UL,0xF7D26684L,0xDBA1DD79L},{0x4FAF1418L,4294967295UL,6UL,0x6D0C11E0L,0xF7D26684L,4294967295UL}},{{4294967295UL,4294967295UL,0xF7D26684L,0x91B4956EL,0xF7D26684L,4294967295UL},{3UL,4294967295UL,2UL,4294967286UL,0xF7D26684L,0xDBA1DD79L}}};
        int8_t l_573 = 1L;
        uint32_t l_574 = 0x4C03015EL;
        int32_t l_598 = 0xD570033CL;
        int32_t l_601[5];
        int64_t l_603 = 0xE9C09DDFBE49D123LL;
        int32_t *l_607[1][6];
        int32_t *l_660[2][4][5] = {{{(void*)0,&g_2[0],&l_599,&g_2[0],&l_599},{&g_314,&g_314,&l_646[1],&g_314,&g_314},{&l_599,&g_2[0],&l_599,&g_2[0],(void*)0},{&g_314,&g_2[0],&g_2[0],&g_314,&g_2[0]}},{{(void*)0,&g_2[0],&g_60,&g_2[0],(void*)0},{&g_2[0],&g_314,&g_2[0],&g_2[0],&g_314},{(void*)0,&g_2[0],&l_599,&g_2[0],&l_599},{&g_314,&g_314,&l_646[1],&g_314,&g_314}}};
        int32_t l_661 = 2L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_601[i] = 0x2E0E4AE9L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
                l_607[i][j] = &g_137;
        }
    }
    (*g_139) = &l_646[0];
    return g_671;
}



static uint64_t  func_11(int32_t  p_12, int64_t  p_13, uint64_t  p_14, uint32_t  p_15, int32_t  p_16)
{ 
    int8_t l_30[2][3];
    int32_t l_31 = 0xA8360E56L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_30[i][j] = 0xC3L;
    }
    if ((!(safe_add_func_uint8_t_u_u(0UL, (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_2[0], (-3L))), func_25(((((l_31 = (safe_lshift_func_int8_t_s_u(l_30[1][2], 3))) != p_16) || ((safe_lshift_func_int8_t_s_u(l_30[1][2], 1)) < p_14)) && p_14), g_2[0])))))))
    { 
        const int32_t *l_559[1];
        const int32_t **l_558 = &l_559[0];
        const int32_t *l_561 = &g_314;
        const int32_t **l_560 = &l_561;
        int i;
        for (i = 0; i < 1; i++)
            l_559[i] = (void*)0;
        (*l_560) = ((*l_558) = (void*)0);
    }
    else
    { 
        uint32_t l_562 = 0x63314277L;
        int32_t l_563 = 0xF21DA734L;
        (*g_139) = (*g_139);
        (*g_140) = 0xC3677285L;
        l_563 = (l_562 < (&g_139 != &g_139));
    }
    (**g_139) = (**g_139);
    (*g_139) = &p_16;
    return (**g_167);
}



static int8_t  func_25(uint32_t  p_26, int32_t  p_27)
{ 
    uint64_t *l_47 = &g_48;
    int32_t l_525 = (-1L);
    int32_t l_530 = 0xE1C8C738L;
    for (p_26 = (-23); (p_26 < 18); p_26 = safe_add_func_uint16_t_u_u(p_26, 4))
    { 
        uint64_t *l_42 = (void*)0;
        uint64_t *l_43 = &g_44;
        const uint64_t *l_514[1][2];
        const uint64_t **l_513[4][3][6] = {{{&l_514[0][1],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][1]},{&l_514[0][1],&l_514[0][1],&l_514[0][0],&l_514[0][1],&l_514[0][1],&l_514[0][1]},{(void*)0,&l_514[0][1],&l_514[0][1],(void*)0,&l_514[0][0],(void*)0}},{{(void*)0,&l_514[0][0],(void*)0,&l_514[0][1],&l_514[0][1],(void*)0},{&l_514[0][1],&l_514[0][1],&l_514[0][1],&l_514[0][0],&l_514[0][1],&l_514[0][1]},{&l_514[0][1],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][1]}},{{&l_514[0][1],&l_514[0][1],&l_514[0][0],&l_514[0][1],&l_514[0][1],&l_514[0][1]},{(void*)0,&l_514[0][1],&l_514[0][1],(void*)0,&l_514[0][0],(void*)0},{(void*)0,&l_514[0][0],(void*)0,&l_514[0][1],&l_514[0][1],(void*)0}},{{&l_514[0][1],&l_514[0][1],&l_514[0][1],&l_514[0][0],&l_514[0][1],&l_514[0][1]},{&l_514[0][1],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][0],&l_514[0][1]},{&l_514[0][1],&l_514[0][1],&l_514[0][0],&l_514[0][1],&l_514[0][1],&l_514[0][1]}}};
        int64_t l_528 = 0x581B5EB7728FAD10LL;
        int16_t *l_529 = &g_117[0][3];
        int32_t *l_531 = &g_137;
        int64_t *l_546 = &g_92[1][0][2];
        int8_t *l_547 = &g_124[0];
        uint64_t *l_548 = &g_44;
        int8_t *l_549[2];
        int32_t l_551 = 0x4F0A6F1EL;
        int32_t *l_552 = &g_314;
        int32_t *l_553 = &g_60;
        int8_t **l_555 = &g_441[1][4][2];
        int8_t ***l_554 = &l_555;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_514[i][j] = &g_515;
        }
        for (i = 0; i < 2; i++)
            l_549[i] = &g_550;
        (*l_531) = (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((((*l_43) = g_2[0]) & (l_525 = ((((*l_47) = ((g_516 = func_45(l_47)) != l_47)) , (safe_sub_func_int16_t_s_s(((safe_div_func_uint64_t_u_u(((((p_26 , ((!((safe_mul_func_int16_t_s_s(l_525, (safe_sub_func_int16_t_s_s(((*l_529) |= l_528), 0x0825L)))) || (***g_460))) || l_525)) == l_528) & p_26) , p_26), l_525)) && l_528), 0x22B2L))) != 0x47F3CA4CC6C807AALL))), g_410)), p_27)), l_530));
        (*l_553) |= (safe_rshift_func_uint16_t_u_s((+((g_207 && ((*l_552) = (safe_lshift_func_int8_t_s_s((l_551 = ((*l_531) = (safe_mod_func_uint32_t_u_u((((l_47 != ((((((*l_547) = (0x26L == ((((***g_460) = (safe_mul_func_int16_t_s_s((((*l_546) = ((+(((safe_mod_func_int32_t_s_s((((**g_139) & (safe_sub_func_int64_t_s_s(p_27, ((**g_167) &= (l_530 || ((void*)0 == &p_27)))))) >= 0x3FL), p_26)) & p_27) <= g_2[3])) | (*g_140))) <= 0x89AF55DAAE100CF8LL), p_26))) && (*g_462)) <= l_530))) >= l_525) , l_529) != (**g_460)) , l_548)) ^ 0x906CE609L) != p_26), 0x4ED11083L)))), l_525)))) , p_26)), p_27));
        (*l_554) = &l_547;
        for (g_152 = (-6); (g_152 <= 49); g_152 = safe_add_func_uint8_t_u_u(g_152, 7))
        { 
            return (*g_451);
        }
    }
    return p_26;
}



static uint64_t * func_45(uint64_t * p_46)
{ 
    uint32_t l_51 = 0x3E27C213L;
    int16_t *l_318 = &g_319;
    int32_t l_320[5];
    int64_t *l_369 = (void*)0;
    uint16_t l_469 = 0UL;
    int i;
    for (i = 0; i < 5; i++)
        l_320[i] = 0L;
    if ((l_320[0] = (safe_sub_func_int64_t_s_s((((g_4 & l_51) & ((*l_318) &= (l_51 == func_52((l_51 , func_57(l_51)), (*g_167), l_51, l_51)))) || 65535UL), l_51))))
    { 
lbl_380:
        for (g_314 = 0; g_314 < 2; g_314 += 1)
        {
            for (l_51 = 0; l_51 < 1; l_51 += 1)
            {
                g_102[g_314][l_51] = 0xC250L;
            }
        }
    }
    else
    { 
        int64_t l_323[6] = {0x0D427A97B437FCC7LL,0x38CE79D49268396ELL,0x0D427A97B437FCC7LL,0x0D427A97B437FCC7LL,0x38CE79D49268396ELL,0x0D427A97B437FCC7LL};
        int32_t l_344 = 0L;
        int32_t l_350 = (-1L);
        int32_t l_354 = 1L;
        uint16_t * const l_409[4][2] = {{&g_412[0][4][1],&g_410},{&g_412[0][4][1],&g_410},{&g_412[0][4][1],&g_410},{&g_412[0][4][1],&g_410}};
        uint16_t * const *l_408 = &l_409[0][0];
        uint16_t *l_479 = &g_410;
        int32_t l_486 = 0xA4537395L;
        uint8_t *l_502 = &g_212;
        int32_t *l_504 = &l_354;
        int32_t *l_505 = &g_314;
        int32_t *l_506 = &l_354;
        int32_t *l_507 = &g_314;
        int32_t *l_508[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_508[i][j] = (void*)0;
        }
        for (g_170 = 24; (g_170 == 54); g_170++)
        { 
            int16_t l_342 = 0xFC9FL;
            int32_t l_346 = (-8L);
            int32_t l_352 = (-2L);
            uint32_t *l_395 = (void*)0;
            uint32_t *l_396[5];
            uint16_t *l_406 = &g_102[1][0];
            uint16_t * const *l_405 = &l_406;
            uint16_t * const **l_407[7][5][5] = {{{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,(void*)0,(void*)0},{&l_405,&l_405,&l_405,&l_405,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,(void*)0,(void*)0,&l_405,&l_405}},{{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405},{(void*)0,(void*)0,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405}},{{&l_405,&l_405,&l_405,(void*)0,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,(void*)0,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405}},{{&l_405,&l_405,&l_405,&l_405,&l_405},{(void*)0,&l_405,(void*)0,&l_405,(void*)0},{(void*)0,&l_405,&l_405,&l_405,(void*)0},{&l_405,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,(void*)0}},{{(void*)0,&l_405,(void*)0,&l_405,(void*)0},{(void*)0,&l_405,&l_405,(void*)0,&l_405},{&l_405,(void*)0,&l_405,&l_405,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,(void*)0,&l_405,&l_405}},{{&l_405,&l_405,&l_405,&l_405,&l_405},{&l_405,(void*)0,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,(void*)0,(void*)0,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405}},{{&l_405,&l_405,&l_405,(void*)0,&l_405},{(void*)0,(void*)0,&l_405,&l_405,&l_405},{(void*)0,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405},{&l_405,&l_405,&l_405,&l_405,&l_405}}};
            int8_t *l_413 = (void*)0;
            int8_t **l_414 = &l_413;
            int16_t *l_450 = &l_342;
            int32_t l_481 = 0x5BC1C066L;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_396[i] = &l_51;
            for (g_123 = 0; (g_123 <= 0); g_123 += 1)
            { 
                uint64_t l_326 = 0x907501EDD88E91DBLL;
                int32_t l_333 = 0L;
                uint32_t l_345[1];
                int32_t l_347 = 0x2B0E516BL;
                int32_t l_348 = 0L;
                int32_t l_349 = 0x769E7B83L;
                int32_t l_351 = 0x54210030L;
                int32_t l_353 = 0x4F4D5590L;
                int32_t ***l_374[6][5][3] = {{{&g_139,&g_139,&g_139},{&g_139,&g_139,&g_139},{&g_139,&g_139,(void*)0},{(void*)0,&g_139,(void*)0},{&g_139,&g_139,(void*)0}},{{(void*)0,&g_139,&g_139},{(void*)0,&g_139,(void*)0},{(void*)0,&g_139,&g_139},{(void*)0,(void*)0,(void*)0},{&g_139,&g_139,&g_139}},{{(void*)0,&g_139,(void*)0},{&g_139,&g_139,&g_139},{(void*)0,&g_139,&g_139},{(void*)0,(void*)0,(void*)0},{&g_139,&g_139,&g_139}},{{(void*)0,&g_139,&g_139},{&g_139,(void*)0,&g_139},{(void*)0,&g_139,&g_139},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_139,(void*)0}},{{(void*)0,&g_139,&g_139},{&g_139,(void*)0,&g_139},{&g_139,&g_139,&g_139},{&g_139,&g_139,&g_139},{&g_139,&g_139,(void*)0}},{{&g_139,&g_139,(void*)0},{(void*)0,(void*)0,&g_139},{(void*)0,&g_139,&g_139},{(void*)0,&g_139,&g_139},{&g_139,&g_139,&g_139}}};
                int64_t *l_376 = (void*)0;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_345[i] = 18446744073709551610UL;
                for (g_60 = 0; (g_60 >= 0); g_60 -= 1)
                { 
                    int32_t *l_324 = &g_137;
                    int32_t *l_325[6][3] = {{&g_137,&g_2[3],&g_137},{&g_137,&g_2[3],&g_137},{&g_137,&g_2[3],&g_137},{&g_137,&g_2[3],&g_137},{&g_137,&g_2[3],&g_137},{&g_137,&g_2[3],&g_137}};
                    uint16_t *l_341 = &g_102[0][0];
                    int8_t *l_343[5] = {&g_124[0],&g_124[0],&g_124[0],&g_124[0],&g_124[0]};
                    uint16_t ***l_358 = (void*)0;
                    uint16_t **l_360 = &l_341;
                    uint16_t ***l_359 = &l_360;
                    int i, j;
                    l_326--;
                    l_345[0] = (safe_sub_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((g_117[g_123][(g_60 + 2)] == ((l_333 = (((void*)0 != &g_168) <= 5UL)) & ((-1L) > (((*p_46) = ((safe_div_func_int8_t_s_s((l_344 = ((safe_unary_minus_func_uint8_t_u(((safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((*l_341) = l_51), (g_2[3] | 7UL))), l_342)) & l_326))) < 65535UL)), l_326)) | l_342)) == 0L)))), 0x66L)), 0UL));
                    --g_355;
                    (*l_359) = &l_341;
                }
                if ((*g_140))
                    continue;
                for (g_60 = 2; (g_60 >= 0); g_60 -= 1)
                { 
                    uint8_t *l_375 = &g_212;
                    int32_t l_377[1];
                    uint8_t *l_378[2][2][7] = {{{&g_315,(void*)0,&g_315,&g_315,&g_315,&g_315,&g_315},{(void*)0,(void*)0,&g_315,&g_315,&g_315,&g_315,&g_315}},{{&g_315,&g_315,&g_315,&g_315,&g_315,&g_315,(void*)0},{&g_315,&g_315,&g_315,&g_315,&g_315,&g_315,&g_315}}};
                    int32_t *l_379 = &l_320[0];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_377[i] = 0L;
                    l_350 = (safe_mod_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((g_315 = (g_60 , (((g_117[g_123][(g_60 + 2)] = ((l_369 != ((((l_344 = (safe_div_func_uint8_t_u_u(((*l_375) &= (((void*)0 != &g_152) , (l_326 < (safe_rshift_func_uint8_t_u_s(((l_369 == ((&g_139 == l_374[0][1][2]) , (void*)0)) , g_207), 5))))), g_296[4][0]))) & 9L) | 0L) , l_376)) >= 0x78B59EA328A69773LL)) & 0L) < l_377[0]))) , l_323[1]) < g_152), g_355)), 15)), 1L)) , l_320[4]), l_377[0]));
                    l_379 = &l_346;
                    if (g_319)
                        goto lbl_380;
                    l_352 &= (l_354 &= ((*g_168) && ((*g_168) = ((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(l_323[2], ((safe_add_func_uint64_t_u_u((*p_46), (0x10527B90E3C0702ELL & (*g_168)))) < (l_51 || l_346)))), (*l_379))), l_320[0])), 12)) || (-1L)))));
                }
            }
            for (l_352 = 12; (l_352 <= (-15)); l_352--)
            { 
                return p_46;
            }
            l_320[2] = (safe_mod_func_uint32_t_u_u((++g_296[0][0]), ((g_102[1][0] &= (safe_lshift_func_uint8_t_u_s(((safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s(((((l_408 = l_405) != &l_409[0][0]) , &g_124[0]) != ((*l_414) = l_413)), 65535UL)) || ((((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(g_4, l_346)) == 7L), 4)) >= 255UL) , l_352) != g_117[0][3])), (-8L))) >= l_342), 0))) && (-3L))));
            for (g_60 = (-27); (g_60 != (-7)); g_60 = safe_add_func_uint32_t_u_u(g_60, 4))
            { 
                int8_t l_433[5][4];
                int8_t *l_437[2][2];
                int8_t **l_436 = &l_437[1][1];
                int8_t *l_439[7] = {&l_433[0][3],&l_433[0][3],&l_433[0][3],&l_433[0][3],&l_433[0][3],&l_433[0][3],&l_433[0][3]};
                int8_t **l_438[3];
                int64_t *l_442[1];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_433[i][j] = (-1L);
                }
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_437[i][j] = (void*)0;
                }
                for (i = 0; i < 3; i++)
                    l_438[i] = &l_439[2];
                for (i = 0; i < 1; i++)
                    l_442[i] = (void*)0;
                g_137 = ((--g_102[1][0]) | (((1UL >= l_344) && (g_411++)) | (((safe_mul_func_int16_t_s_s(((((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s(((*l_414) == ((((g_2[0] >= (safe_add_func_int32_t_s_s(l_433[0][3], (safe_sub_func_int64_t_s_s((g_210 = ((g_440[0] = ((*l_436) = &g_124[0])) != (g_441[0][5][1] = &g_124[0]))), 0xBB4C828D8C5E5D07LL))))) , 4294967295UL) == 6UL) , (void*)0)), 3)) | 1UL), l_342)) ^ l_433[0][3]) && 0x61L) , g_48), 0xD345L)) , l_433[0][3]) || l_342)));
            }
            if ((safe_lshift_func_int16_t_s_u((((((safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u((((**l_405) &= l_344) == ((((*l_318) &= (l_395 != (void*)0)) >= ((!(((l_346 ^= l_51) && ((*l_450) = 0x04DFL)) , ((*l_414) == (g_451 = &g_124[0])))) < 0xE2L)) > g_92[0][0][0])), l_51)), g_117[0][3])) , (*g_168)) == (*p_46)) , (void*)0) == (void*)0), l_320[0])))
            { 
                int8_t l_466 = 0x46L;
                uint16_t *l_484 = &g_411;
                int32_t *l_485 = &l_350;
                for (g_48 = 0; g_48 < 5; g_48 += 1)
                {
                    l_396[g_48] = &g_152;
                }
                for (g_137 = 0; (g_137 != (-7)); g_137 = safe_sub_func_uint16_t_u_u(g_137, 7))
                { 
                    uint16_t **l_459 = (void*)0;
                    uint16_t ***l_458 = &l_459;
                    uint16_t ****l_457 = &l_458;
                    uint16_t ****l_463 = &g_460;
                    int32_t *l_470 = &l_320[0];
                    int32_t *l_480[2][7][6] = {{{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354}},{{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,(void*)0,&l_354,(void*)0,(void*)0,&l_354},{(void*)0,&g_314,(void*)0,&g_314,&g_314,(void*)0},{&g_314,&g_314,(void*)0,&g_314,&g_314,(void*)0},{&g_314,&g_314,(void*)0,&g_314,&g_314,(void*)0},{&g_314,&g_314,(void*)0,&g_314,&g_314,(void*)0},{&g_314,&g_314,(void*)0,&g_314,&g_314,(void*)0}}};
                    int i, j, k;
                    l_481 = (safe_mul_func_uint16_t_u_u((((((*l_457) = (void*)0) == ((*l_463) = g_460)) || (safe_rshift_func_uint8_t_u_u(l_466, (safe_div_func_int32_t_s_s((l_469 , ((*l_470) |= 8L)), (safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(g_319, ((safe_mul_func_int8_t_s_s(l_469, l_344)) ^ l_469))) , l_479) != (*l_405)), l_354)), 6))))))) < l_469), g_92[0][0][0]));
                    (*l_470) = (safe_add_func_int64_t_s_s((-6L), (*g_168)));
                }
                l_486 = ((*l_485) = (l_346 = ((l_342 | 0x27111350BEF6F8E7LL) ^ ((void*)0 != l_484))));
                (*l_485) |= l_320[0];
            }
            else
            { 
                int16_t l_493 = 0L;
                int32_t *l_501 = &g_313;
                int32_t *l_503 = &l_481;
                if (l_346)
                    break;
                (*l_503) |= (safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(l_342, 2)), (((*l_406)++) , ((safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((l_323[2] >= (**g_139)), ((l_354 = ((((*l_501) = 0L) , ((((l_486 & l_493) , l_502) == l_502) , (void*)0)) != (*l_414))) , 0x6CFBL))), l_320[0])))) & 3UL)))), (-4L)));
                (*l_503) &= (-1L);
                if (l_350)
                    goto lbl_380;
            }
        }
        --g_510;
    }
    return l_369;
}



static int32_t  func_52(uint64_t * p_53, uint64_t * p_54, int8_t  p_55, uint8_t  p_56)
{ 
    int16_t l_171 = 6L;
    int32_t *l_172 = &g_60;
    int32_t *l_173 = &g_137;
    int32_t *l_174 = &g_137;
    int32_t *l_175 = (void*)0;
    int32_t *l_176 = (void*)0;
    int32_t *l_177 = &g_60;
    int32_t *l_178[2];
    uint8_t l_179 = 255UL;
    uint32_t *l_186 = &g_123;
    uint8_t *l_199 = &l_179;
    int32_t l_204[7] = {0xB9804166L,0xB9804166L,0x2926A71AL,0xB9804166L,0xB9804166L,0x2926A71AL,0xB9804166L};
    uint16_t *l_205 = &g_108;
    uint16_t *l_206[1][2];
    int64_t *l_208 = &g_92[1][1][0];
    int64_t *l_209 = &g_210;
    uint8_t *l_211 = &g_212;
    uint64_t l_261 = 0xE6FD24E7AAED5F3CLL;
    uint64_t **l_275 = (void*)0;
    int32_t l_311[6][5] = {{0x7EC83552L,1L,1L,0x7EC83552L,0xA9C4ECCFL},{0x789042D6L,0x7EC83552L,1L,0x5AC4C825L,0x5AC4C825L},{0x06B359D7L,0x7EC83552L,0x06B359D7L,0xA9C4ECCFL,0x7EC83552L},{0x5AC4C825L,1L,0xA9C4ECCFL,0x5AC4C825L,0xA9C4ECCFL},{0x5AC4C825L,0x5AC4C825L,1L,0x7EC83552L,0x789042D6L},{0x06B359D7L,0x789042D6L,0xA9C4ECCFL,0xA9C4ECCFL,0x789042D6L}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_178[i] = &g_137;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_206[i][j] = &g_207;
    }
    l_171 ^= (**g_139);
lbl_213:
    ++l_179;
    if ((((*l_211) = ((safe_mul_func_uint16_t_u_u((0x7EL != ((*p_53) >= (((*l_186) |= 0x6B3A0AE1L) > (((g_124[0] = (safe_rshift_func_uint8_t_u_u((((*l_209) &= (safe_add_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(g_102[1][0], (((*l_208) = (((safe_div_func_uint16_t_u_u(g_4, (g_207 = ((*l_205) = ((((*l_199)++) >= (safe_lshift_func_uint16_t_u_s(p_56, (l_204[6] > (*l_173))))) , p_56))))) != p_55) ^ (*l_173))) && (*l_174)))) , (**g_167)), 0x82C06C68AEAC466BLL)), p_55)), p_55))) , 0xD4L), 7))) , (**g_167)) && p_56)))), (*l_177))) , (*l_177))) || p_55))
    { 
        uint32_t l_224[5] = {0xA4D0A6DBL,0xA4D0A6DBL,0xA4D0A6DBL,0xA4D0A6DBL,0xA4D0A6DBL};
        int32_t l_225[4][7] = {{0L,0x012F00CAL,0x012F00CAL,0L,0L,0x012F00CAL,0x012F00CAL},{6L,0x127764F5L,6L,0x127764F5L,6L,0x127764F5L,6L},{0L,0L,0x012F00CAL,0x012F00CAL,0L,0L,0x012F00CAL},{(-3L),0x127764F5L,(-3L),0x127764F5L,(-3L),0x127764F5L,(-3L)}};
        uint8_t l_234 = 3UL;
        int32_t *l_267 = (void*)0;
        int32_t **l_295 = &l_267;
        int i, j;
        if (g_48)
            goto lbl_213;
        l_225[1][2] ^= (safe_rshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u((*l_177), (g_4 | ((safe_div_func_int64_t_s_s((0x8BL | 0x6BL), ((*p_54) &= 18446744073709551610UL))) == (safe_mod_func_uint16_t_u_u((((safe_add_func_int32_t_s_s((&p_56 != &l_179), 0xDBE8D7CBL)) > p_55) & 4UL), l_224[4])))))), p_56));
    }
    else
    { 
        uint16_t l_302 = 0xE77DL;
        int32_t l_312[6][4][5] = {{{0x47DC6C21L,0xB0008306L,0xB0008306L,0x47DC6C21L,0x793A5FC6L},{(-1L),0L,(-8L),0xB0A88631L,2L},{0x8365F381L,0x47DC6C21L,0x8365F381L,0x793A5FC6L,0x47DC6C21L},{2L,(-4L),0x33C25EC4L,0xB0A88631L,0x33C25EC4L}},{{(-1L),(-1L),8L,0x47DC6C21L,0xE350B082L},{6L,0L,0x33C25EC4L,0xF85DE736L,(-1L)},{0xE350B082L,0xB0008306L,0x8365F381L,0xE350B082L,0x793A5FC6L},{(-1L),0L,(-8L),0L,(-1L)}},{{0x8365F381L,(-1L),0xB0008306L,0x793A5FC6L,(-1L)},{(-1L),(-4L),0xB38C434FL,0L,0x33C25EC4L},{0xE350B082L,0x47DC6C21L,8L,(-1L),(-1L)},{6L,0L,6L,0xF85DE736L,(-1L)}},{{(-1L),0xB0008306L,0x793A5FC6L,(-1L),0x793A5FC6L},{2L,0xB0A88631L,(-8L),0L,(-1L)},{0x8365F381L,0xE350B082L,0x793A5FC6L,0x793A5FC6L,0xE350B082L},{(-1L),(-4L),6L,0L,0x33C25EC4L}},{{0x47DC6C21L,0xE350B082L,8L,0xE350B082L,0x47DC6C21L},{6L,0xB0A88631L,0xB38C434FL,0xF85DE736L,2L},{0x47DC6C21L,0xB0008306L,8L,0xB0008306L,0x32D95981L},{0x33C25EC4L,(-4L),2L,0xAE3036B4L,6L}},{{8L,0xB0008306L,8L,0x32D95981L,0xB0008306L},{6L,9L,0xBA134505L,0xAE3036B4L,0xBA134505L},{0x8365F381L,0x8365F381L,(-1L),0xB0008306L,0x793A5FC6L},{2L,0xF85DE736L,0xBA134505L,0L,0x33C25EC4L}}};
        int i, j, k;
        for (g_108 = 27; (g_108 != 47); ++g_108)
        { 
            int32_t l_307[2][4];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                    l_307[i][j] = 4L;
            }
            ++l_302;
            (*g_139) = (*g_139);
            for (g_152 = (-8); (g_152 > 7); ++g_152)
            { 
                return l_307[1][0];
            }
            for (g_212 = 0; (g_212 <= 19); ++g_212)
            { 
                uint8_t l_310 = 0x1EL;
                (*l_173) = 0L;
                (*l_177) |= l_310;
                (*l_172) ^= ((void*)0 != &g_168);
                l_312[2][0][4] &= ((*l_172) = l_311[1][4]);
            }
        }
        g_315--;
    }
    return (**g_139);
}



static uint64_t * func_57(uint32_t  p_58)
{ 
    int32_t *l_59 = &g_60;
    uint64_t *l_67 = &g_48;
    int32_t l_151[5];
    int i;
    for (i = 0; i < 5; i++)
        l_151[i] = 0xC80B88CCL;
    (*l_59) &= g_48;
    for (g_60 = 1; (g_60 == (-2)); g_60 = safe_sub_func_int8_t_s_s(g_60, 9))
    { 
        int32_t *l_130 = &g_4;
        int32_t **l_129 = &l_130;
        int32_t ***l_141 = (void*)0;
        int32_t ***l_142 = &l_129;
        int32_t *l_143 = &g_137;
        int32_t *l_144 = &g_137;
        int32_t *l_145 = (void*)0;
        int32_t *l_146 = (void*)0;
        int32_t *l_147 = &g_137;
        int32_t *l_148 = (void*)0;
        int32_t *l_149 = &g_137;
        int32_t *l_150[6] = {&g_137,&g_137,&g_137,&g_137,&g_137,&g_137};
        uint64_t **l_164 = (void*)0;
        uint64_t **l_165 = (void*)0;
        uint64_t **l_166[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t *l_169 = &g_123;
        int i;
        g_139 = ((*l_142) = func_63(l_67, ((safe_div_func_uint64_t_u_u(((l_59 == ((*l_129) = func_70(&g_48, &g_2[3]))) & (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(1UL, (*l_59))), (*l_59)))), p_58)) != g_2[2]), p_58));
        g_152--;
        g_170 ^= (safe_lshift_func_uint8_t_u_s((((safe_mul_func_int8_t_s_s((((((*l_169) &= (+((safe_div_func_int32_t_s_s(p_58, p_58)) , (((p_58 , (safe_lshift_func_uint8_t_u_s(((p_58 , func_63((l_67 = l_67), p_58, ((((**g_167) ^= (l_165 != g_167)) > 0x8458067933A92D29LL) , 1UL))) != (void*)0), 0))) < g_92[0][0][0]) != p_58)))) < g_108) == 0x5AADL) >= 65529UL), 1UL)) & 0xBE2EL) & (**l_129)), 1));
    }
    return l_67;
}



static int32_t ** func_63(uint64_t * p_64, uint32_t  p_65, uint16_t  p_66)
{ 
    const uint8_t l_135[7] = {0UL,1UL,0UL,0UL,1UL,0UL,0UL};
    int32_t *l_136 = &g_137;
    int32_t **l_138 = &l_136;
    int i;
    (*l_136) = l_135[4];
    (*l_138) = l_136;
    (*l_138) = (*l_138);
    return g_139;
}



static int32_t * func_70(uint64_t * const  p_71, int32_t * const  p_72)
{ 
    uint32_t l_118 = 0UL;
    int32_t l_121 = (-1L);
    int16_t l_125[4] = {0x4919L,0x4919L,0x4919L,0x4919L};
    int i;
    for (g_48 = 0; (g_48 != 52); g_48 = safe_add_func_uint16_t_u_u(g_48, 1))
    { 
        uint16_t *l_101 = &g_102[1][0];
        uint16_t *l_105 = (void*)0;
        uint16_t *l_106 = (void*)0;
        uint16_t *l_107 = &g_108;
        int32_t l_113 = 0x39AB163BL;
        int16_t *l_114 = (void*)0;
        int16_t *l_115 = (void*)0;
        int16_t *l_116 = &g_117[0][3];
        int32_t l_119 = 0xF95DF25DL;
        const int32_t l_120[7] = {0x79CC16C4L,0x79CC16C4L,0x79CC16C4L,0x79CC16C4L,0x79CC16C4L,0x79CC16C4L,0x79CC16C4L};
        uint32_t *l_122 = &g_123;
        int32_t *l_126 = (void*)0;
        int32_t **l_128 = &l_126;
        int i;
        g_127 = (l_113 = (safe_sub_func_int64_t_s_s((-1L), (safe_div_func_uint32_t_u_u((~(safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((g_124[0] = (safe_mod_func_int16_t_s_s(g_48, (safe_add_func_int32_t_s_s(g_2[3], ((g_92[0][0][0] &= 0L) ^ ((*l_122) = (((+((g_2[0] > (safe_unary_minus_func_int64_t_s((safe_mul_func_int8_t_s_s(0x1DL, (l_119 |= ((l_118 |= (safe_rshift_func_int16_t_s_s(((*l_116) = ((safe_mul_func_uint16_t_u_u(((*l_107) ^= (--(*l_101))), (safe_sub_func_int32_t_s_s((((safe_div_func_int8_t_s_s(l_113, l_113)) , g_2[2]) == 0xBD2EL), g_4)))) ^ 0x52L)), g_4))) | 1L))))))) ^ l_120[5])) & 0UL) | l_121)))))))), l_121)), 9)) , (*p_71)) != l_121) , g_117[0][0]), 5)), g_2[1]))), l_125[2])))));
        (*l_128) = &g_60;
    }
    return &g_2[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_92[i][j][k], "g_92[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_102[i][j], "g_102[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_117[i][j], "g_117[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_124[i], "g_124[i]", print_hash_value);

    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_281[i], "g_281[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_296[i][j], "g_296[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_355, "g_355", print_hash_value);
    transparent_crc(g_410, "g_410", print_hash_value);
    transparent_crc(g_411, "g_411", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_412[i][j][k], "g_412[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_452, "g_452", print_hash_value);
    transparent_crc(g_509, "g_509", print_hash_value);
    transparent_crc(g_510, "g_510", print_hash_value);
    transparent_crc(g_515, "g_515", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_517[i], "g_517[i]", print_hash_value);

    }
    transparent_crc(g_550, "g_550", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_653[i], "g_653[i]", print_hash_value);

    }
    transparent_crc(g_662, "g_662", print_hash_value);
    transparent_crc(g_671, "g_671", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
