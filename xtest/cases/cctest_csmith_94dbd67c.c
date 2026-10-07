// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_94dbd67c.c --- cctest case csmith_94dbd67c (csmith seed 2497435260)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x741e8aa7 */
/* @exp_ticks 0xd73 */
/* @sim_err 2702 */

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

// Options:   -s 2497435260 -o /tmp/csmith_gen_6_mtyrwv/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   uint8_t  f1;
   uint16_t  f2;
   int32_t  f3;
   int8_t  f4;
};
#pragma pack(pop)

struct S1 {
   const int32_t  f0;
   uint16_t  f1;
   int32_t  f2;
   int8_t  f3;
   uint32_t  f4;
   uint16_t  f5;
};

union U2 {
   struct S0  f0;
   int32_t  f1;
   const uint16_t  f2;
   const uint32_t  f3;
};


static int64_t g_2 = 0x78F3C34EEA2A3B3FLL;
static int16_t g_8 = 0xFDA7L;
static int64_t g_9 = (-1L);
static uint32_t g_11 = 8UL;
static uint32_t g_27 = 0xC0DCEE05L;
static uint16_t g_54 = 0x934BL;
static uint8_t g_68[3] = {1UL,1UL,1UL};
static uint8_t g_76 = 248UL;
static uint16_t g_117 = 65526UL;
static int32_t g_123 = 0x84671509L;
static struct S0 g_155 = {0UL,3UL,0x7441L,-6L,0xFAL};
static int16_t g_156[2][4] = {{0xFAD4L,0L,0xFAD4L,0L},{0xFAD4L,0L,0xFAD4L,0L}};
static int64_t g_159 = (-6L);
static uint8_t g_161 = 0xE6L;
static union U2 g_164 = {{0xBA14L,0UL,0xC755L,-1L,0xB3L}};
static int64_t g_193 = 0xA8FB0EE668770074LL;
static int32_t g_194 = 0x239E7E5CL;
static int64_t g_195[4] = {1L,1L,1L,1L};
static uint32_t g_196[3] = {0x8222FE82L,0x8222FE82L,0x8222FE82L};
static int8_t g_209 = 9L;
static uint64_t g_210 = 6UL;
static int32_t g_221 = 0xD27CE31FL;
static int32_t g_361 = (-7L);



static union U2  func_1(void);
static int64_t  func_16(const uint64_t  p_17);
static const int64_t  func_19(struct S1  p_20, uint16_t  p_21, struct S1  p_22, uint64_t  p_23, uint16_t  p_24);
static struct S1  func_25(int64_t  p_26);




static union U2  func_1(void)
{ 
    const int16_t l_7 = 4L;
    int32_t l_10 = 0xA1654207L;
    uint8_t l_220 = 0xDFL;
    union U2 l_259 = {{0x7F10L,5UL,65526UL,0x9F9FF22BL,-9L}};
    int32_t l_286 = 0L;
lbl_335:
    if (g_2)
    { 
        const int8_t l_18 = 0x3EL;
        int32_t l_211 = 1L;
        l_211 = ((safe_div_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((l_7 , l_7), 2)) , (g_11++)), l_7)) | (safe_lshift_func_uint16_t_u_u((func_16(l_18) <= l_18), 8)));
    }
    else
    { 
        int64_t l_216 = 0xF3FEDEC0B913E921LL;
        int32_t l_219[5][3][4] = {{{0x4532080CL,0x06FA9791L,0x4532080CL,0xADDF14D3L},{1L,0x06FA9791L,(-6L),0xF1D7CB5BL},{0x06FA9791L,0xE4C8BB38L,0xE4C8BB38L,0x06FA9791L}},{{0x4532080CL,0xF1D7CB5BL,0xE4C8BB38L,0xADDF14D3L},{0x06FA9791L,1L,(-6L),1L},{1L,0xE4C8BB38L,0x4532080CL,1L}},{{0x4532080CL,1L,0xADDF14D3L,0xADDF14D3L},{0x4532080CL,0x4532080CL,0xF1D7CB5BL,0xE4C8BB38L},{0x4532080CL,(-6L),(-10L),0x4532080CL}},{{1L,0xE4C8BB38L,1L,(-10L)},{0xADDF14D3L,0xE4C8BB38L,0xF1D7CB5BL,0x4532080CL},{0xE4C8BB38L,(-6L),(-6L),0xE4C8BB38L}},{{1L,0x4532080CL,(-6L),(-10L)},{0xE4C8BB38L,0xADDF14D3L,0xF1D7CB5BL,0xADDF14D3L},{0xADDF14D3L,(-6L),1L,0xADDF14D3L}}};
        int i, j, k;
        g_221 = (safe_div_func_uint32_t_u_u(((func_25((((((++g_11) | ((l_216 < 0x402FC24BD3771929LL) < (l_10 |= (l_219[1][1][1] = (3UL != (g_196[1] || g_155.f1)))))) < g_196[2]) | l_220) & 255UL)) , l_10) == 0x83B648F1L), l_220));
        g_123 = 0x6E48C6A7L;
    }
lbl_360:
    for (g_164.f0.f1 = 0; (g_164.f0.f1 <= 2); g_164.f0.f1 += 1)
    { 
        int32_t l_285 = 1L;
        const struct S1 l_334 = {-4L,0xF1C8L,0x5D99A76DL,-1L,0xBA4B16BCL,0x7162L};
        uint8_t l_343 = 0xEBL;
        int i;
    }
    for (l_220 = 23; (l_220 < 12); l_220--)
    { 
        uint8_t l_354 = 0x21L;
        g_194 = l_354;
        if ((((safe_sub_func_uint64_t_u_u(((func_25(g_76) , (g_164.f0 , l_259)) , 0xBF14791079139829LL), l_354)) , 0x1175L) , g_156[1][3]))
        { 
            const uint32_t l_357 = 1UL;
            g_123 &= l_357;
            if (l_354)
                goto lbl_335;
            for (g_54 = 0; (g_54 <= 1); g_54++)
            { 
                uint32_t l_372 = 0x3BE19D1DL;
                if (g_155.f1)
                    goto lbl_360;
                g_361 = g_161;
                g_194 |= (safe_mod_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u((-8L), (safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((g_221 > (safe_rshift_func_int16_t_s_s(((0x6B7301D2L > ((g_123 | l_259.f3) & 1L)) || l_357), 13))), 2)), g_210)))) & l_259.f0.f2), l_372));
            }
        }
        else
        { 
            uint64_t l_373[5] = {18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL};
            int i;
            ++l_373[1];
            for (l_259.f0.f4 = 0; (l_259.f0.f4 >= (-6)); --l_259.f0.f4)
            { 
                return g_164;
            }
        }
        g_194 = 9L;
    }
    return g_164;
}



static int64_t  func_16(const uint64_t  p_17)
{ 
    struct S1 l_55 = {5L,5UL,0x53CC61BBL,0xB5L,0x7DFB9DB6L,0x0F83L};
    int8_t l_83 = 0L;
    int32_t l_116 = 0L;
    uint8_t l_138 = 0xC8L;
    int16_t l_140[3][3][1] = {{{0x069AL},{(-1L)},{0x069AL}},{{(-1L)},{0x069AL},{(-1L)}},{{0x069AL},{(-1L)},{0x069AL}}};
    int32_t l_160 = 0x1A1E77F1L;
    int16_t l_169 = 1L;
    uint32_t l_170 = 4294967289UL;
    const uint8_t l_190[1] = {0x2CL};
    int i, j, k;
lbl_158:
    if ((func_19(func_25(g_2), g_2, ((safe_mod_func_int16_t_s_s((g_54 = ((safe_mod_func_uint8_t_u_u(255UL, p_17)) <= g_2)), g_8)) , l_55), g_9, p_17) > 1UL))
    { 
        struct S1 l_86[1] = {{0x47FC81C9L,65535UL,0xAB8759D8L,0x95L,0x6083B6D9L,65531UL}};
        int i;
        g_76 = g_68[1];
        l_55.f2 = (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(l_83, 5)), ((safe_mul_func_int16_t_s_s(((l_86[0] , g_27) >= (((safe_mul_func_uint16_t_u_u(g_68[2], 1UL)) >= p_17) , l_86[0].f2)), 0x3C54L)) && p_17))), g_68[1]));
    }
    else
    { 
        uint64_t l_90 = 18446744073709551615UL;
        int32_t l_97 = 0x26D9AC2FL;
        uint8_t l_114 = 0x14L;
        uint8_t l_139 = 248UL;
lbl_157:
        if (((~((l_90 , p_17) > ((safe_mul_func_int16_t_s_s(((((safe_div_func_int32_t_s_s((l_90 , (l_97 = ((safe_div_func_uint16_t_u_u(65535UL, 0x4C02L)) > 0xA9L))), p_17)) >= p_17) > 0x7A549A7EL) < l_55.f0), g_76)) , p_17))) < 0x4513F91E7325C604LL))
        { 
            uint32_t l_112 = 0xC77BC627L;
            int32_t l_113 = 0x48E5C974L;
            for (l_55.f1 = 22; (l_55.f1 >= 36); l_55.f1 = safe_add_func_uint32_t_u_u(l_55.f1, 5))
            { 
                return g_9;
            }
            l_97 = ((p_17 , (((safe_lshift_func_uint16_t_u_s((((safe_div_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((((safe_sub_func_uint64_t_u_u(p_17, ((safe_rshift_func_int8_t_s_s((((l_113 ^= ((((l_55 , p_17) , l_112) <= g_68[1]) && g_9)) , 0x5762987D0CCF3C38LL) && 0x407F46339393F568LL), l_90)) > g_2))) | g_2) > l_114) || 0L), l_55.f2)), g_8)) <= (-2L)), 4294967288UL)) <= 5UL) != l_112), 12)) >= g_27) , p_17)) <= 0x5AL);
        }
        else
        { 
            int8_t l_115 = 0x0AL;
            --g_117;
        }
        l_97 = (g_9 != (((~(l_55.f2 ^ (-10L))) , 0x98L) >= p_17));
        for (l_114 = 0; (l_114 <= 39); l_114 = safe_add_func_int16_t_s_s(l_114, 6))
        { 
            uint8_t l_142 = 7UL;
            if ((g_123 |= 0x493BB853L))
            { 
                union U2 l_126 = {{65531UL,0x3BL,0UL,0L,0xACL}};
                int32_t l_141 = 0x0F4936DCL;
                l_140[0][1][0] = ((safe_lshift_func_uint8_t_u_s((l_126 , ((((safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s(l_90, ((((safe_lshift_func_int16_t_s_s(((g_123 >= (safe_unary_minus_func_uint64_t_u(((((safe_sub_func_uint64_t_u_u(((((l_90 < 0xE53FL) , 0xFFB5E83B3B4D8F4ALL) ^ p_17) != g_68[1]), (-3L))) , p_17) > p_17) & g_68[1])))) , g_9), g_8)) >= 0xACD4L) >= g_68[0]) ^ l_138))) ^ 0x1C9F68FA652D3703LL), g_123)) | l_139), 0xBEB0F359L)) <= 4294967295UL) || 0x18L) > 0L)), 7)) == p_17);
                ++l_142;
                l_116 = ((0xBE5FB79008C5D1B8LL >= (safe_mul_func_uint8_t_u_u(0x3EL, (((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((((g_156[1][2] &= (((safe_mod_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(p_17, (g_155 , l_114))), 0xB66546BCCE8995D8LL)) ^ 255UL) > g_8)) , 18446744073709551613UL) , l_83), g_2)), 9L)) == 1UL) | 0L)))) , 1L);
            }
            else
            { 
                if (g_68[1])
                    break;
                if (l_138)
                    goto lbl_158;
            }
            if (l_83)
                goto lbl_157;
        }
    }
    if (((g_161++) || (((g_164 , (-1L)) ^ ((g_164 , (0xFBCE4B1711A83D06LL != (-2L))) & l_55.f4)) ^ l_55.f4)))
    { 
        struct S0 l_165[5][2][4] = {{{{0UL,247UL,0x26C0L,0x7CA1D526L,0x17L},{0x657CL,254UL,0xD12EL,0xB9F0DAF6L,0L},{0UL,252UL,0xDCADL,0L,0xB2L},{65530UL,5UL,7UL,0xB482F0B7L,0x91L}},{{0x3B53L,4UL,0x6ECDL,0xE2488046L,0xDBL},{0x9674L,0x01L,0x82E6L,0xA6DD21D6L,0x29L},{0x4975L,0UL,65531UL,-1L,-10L},{65530UL,5UL,7UL,0xB482F0B7L,0x91L}}},{{{0x475DL,0UL,0xC7A1L,1L,-1L},{0x657CL,254UL,0xD12EL,0xB9F0DAF6L,0L},{0x3B53L,4UL,0x6ECDL,0xE2488046L,0xDBL},{0x657CL,254UL,0xD12EL,0xB9F0DAF6L,0L}},{{0UL,0UL,1UL,0x517A9B7EL,0x1FL},{0UL,0x18L,0UL,1L,0x86L},{65535UL,1UL,0xB662L,4L,8L},{0x7EC7L,253UL,2UL,0L,0L}}},{{{0UL,252UL,0xDCADL,0L,0xB2L},{0x40BFL,0xCFL,0xA4E1L,1L,0x2FL},{0x475DL,0UL,0xC7A1L,1L,-1L},{65535UL,249UL,0UL,7L,0xFBL}},{{0x9674L,0x01L,0x82E6L,0xA6DD21D6L,0x29L},{65530UL,5UL,7UL,0xB482F0B7L,0x91L},{65535UL,249UL,0UL,7L,0xFBL},{0UL,252UL,0xDCADL,0L,0xB2L}}},{{{0x9674L,0x01L,0x82E6L,0xA6DD21D6L,0x29L},{0xD585L,0UL,0xAD4DL,0x60969725L,0x79L},{0x475DL,0UL,0xC7A1L,1L,-1L},{0x475DL,0UL,0xC7A1L,1L,-1L}},{{0UL,252UL,0xDCADL,0L,0xB2L},{0UL,252UL,0xDCADL,0L,0xB2L},{65535UL,1UL,0xB662L,4L,8L},{65535UL,0UL,0x1B30L,0x46632E42L,0x4CL}}},{{{0UL,0UL,1UL,0x517A9B7EL,0x1FL},{65535UL,1UL,0xB662L,4L,8L},{0x3B53L,4UL,0x6ECDL,0xE2488046L,0xDBL},{0UL,0x18L,0UL,1L,0x86L}},{{0x475DL,0UL,0xC7A1L,1L,-1L},{0UL,247UL,0x26C0L,0x7CA1D526L,0x17L},{0x4975L,0UL,65531UL,-1L,-10L},{0x3B53L,4UL,0x6ECDL,0xE2488046L,0xDBL}}}};
        union U2 l_166 = {{65535UL,0UL,65535UL,0xBFF9D0CAL,-1L}};
        int i, j, k;
        l_169 = ((p_17 , (l_165[0][1][0] , ((((l_166 , (safe_mul_func_int8_t_s_s(g_2, l_116))) <= p_17) > g_164.f0.f1) , l_165[3][0][1]))) , l_160);
        l_170--;
        g_123 = l_55.f2;
    }
    else
    { 
        int32_t l_181[4] = {1L,1L,1L,1L};
        int32_t l_191 = (-9L);
        union U2 l_192[5] = {{{1UL,255UL,4UL,0x42B8B1C4L,0L}},{{1UL,255UL,4UL,0x42B8B1C4L,0L}},{{1UL,255UL,4UL,0x42B8B1C4L,0L}},{{1UL,255UL,4UL,0x42B8B1C4L,0L}},{{1UL,255UL,4UL,0x42B8B1C4L,0L}}};
        int i;
        g_123 = (safe_div_func_uint16_t_u_u((l_191 = ((g_193 ^= (safe_add_func_uint16_t_u_u((g_164.f0.f4 | (safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((g_159 | ((l_55.f2 = ((l_181[2] = g_9) & (safe_add_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(l_190[0], g_155.f3)), l_138)), l_191)) , l_192[4]) , 255UL), g_155.f4)))) && g_9)), p_17)), 0x45AFL))), l_192[4].f0.f4))) <= l_192[4].f2)), 0x7C0BL));
        --g_196[2];
        for (g_194 = 0; (g_194 >= 14); g_194++)
        { 
            g_210 |= ((safe_rshift_func_uint8_t_u_u(((((g_209 = (l_192[4].f0.f1 < (((safe_mod_func_int32_t_s_s((l_181[2] = p_17), (safe_mod_func_int32_t_s_s(g_164.f3, (safe_add_func_int32_t_s_s((g_123 = l_192[4].f0.f2), 1UL)))))) <= l_192[4].f0.f0) , 0x56L))) , 1UL) > 2L) && 0x0AL), g_76)) && g_194);
        }
    }
    l_160 = p_17;
    return l_160;
}



static const int64_t  func_19(struct S1  p_20, uint16_t  p_21, struct S1  p_22, uint64_t  p_23, uint16_t  p_24)
{ 
    int16_t l_58 = 0L;
    int32_t l_59 = (-1L);
    uint64_t l_60 = 2UL;
    int32_t l_61 = (-1L);
    int32_t l_75 = (-4L);
    l_61 = ((safe_rshift_func_uint8_t_u_u((l_59 = l_58), (((l_60 = 1L) | p_20.f1) == ((((0xA232L | 65535UL) & g_54) == 0x07L) == p_20.f3)))) & p_22.f2);
    for (p_23 = (-11); (p_23 == 9); ++p_23)
    { 
        for (g_9 = 4; (g_9 < 4); g_9 = safe_add_func_int16_t_s_s(g_9, 6))
        { 
            for (p_24 = 0; (p_24 != 48); p_24 = safe_add_func_uint32_t_u_u(p_24, 3))
            { 
                ++g_68[1];
            }
        }
        l_75 &= ((((0x402BB9F80B5C327FLL || 0x1B22E0064457BBF0LL) || (p_20.f4 ^ (safe_mod_func_int32_t_s_s((safe_mod_func_int64_t_s_s(0xFE95B7CA3B757A54LL, p_22.f3)), l_61)))) & p_22.f5) >= 0x31A75D10L);
    }
    return p_22.f5;
}



static struct S1  func_25(int64_t  p_26)
{ 
    uint32_t l_30 = 1UL;
    int32_t l_45 = 0xC33490CEL;
    int32_t l_46 = 0x7F668CDEL;
    int32_t l_47 = (-1L);
    int32_t l_48 = 0x4A86D6A6L;
    struct S1 l_49[2][3] = {{{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL},{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL},{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL}},{{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL},{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL},{-1L,0x9537L,9L,7L,0xA8FD5F39L,0x434DL}}};
    int i, j;
    ++g_27;
    l_48 = ((l_30 , (((((safe_mul_func_uint16_t_u_u((l_47 = (safe_div_func_uint16_t_u_u(((l_46 = ((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((0L | (safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((4294967295UL >= ((((((l_45 = ((safe_rshift_func_int16_t_s_s((((p_26 & 4L) , g_2) <= g_8), l_30)) && l_30)) <= l_30) <= 0x34E4A53E8AF80453LL) != l_30) | 0xD0D4A498L) <= p_26)) >= 0x8AL), p_26)), p_26))), 3)), 0x5C02L)) && p_26)) >= l_30), 0x23A3L))), 0xEAC6L)) , g_2) & l_30) == p_26) ^ p_26)) != 1L);
    return l_49[1][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_155.f1, "g_155.f1", print_hash_value);
    transparent_crc(g_155.f2, "g_155.f2", print_hash_value);
    transparent_crc(g_155.f3, "g_155.f3", print_hash_value);
    transparent_crc(g_155.f4, "g_155.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_156[i][j], "g_156[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_164.f0.f0, "g_164.f0.f0", print_hash_value);
    transparent_crc(g_164.f0.f1, "g_164.f0.f1", print_hash_value);
    transparent_crc(g_164.f0.f2, "g_164.f0.f2", print_hash_value);
    transparent_crc(g_164.f0.f3, "g_164.f0.f3", print_hash_value);
    transparent_crc(g_164.f0.f4, "g_164.f0.f4", print_hash_value);
    transparent_crc(g_164.f1, "g_164.f1", print_hash_value);
    transparent_crc(g_164.f2, "g_164.f2", print_hash_value);
    transparent_crc(g_164.f3, "g_164.f3", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_195[i], "g_195[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_361, "g_361", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
