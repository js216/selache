// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d9906b83.c --- cctest case csmith_d9906b83 (csmith seed 3650120579)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x32ce59ed */
/* @exp_ticks 0x1027 */
/* @sim_err 2838 */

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

// Options:   -s 3650120579 -o /tmp/csmith_gen_tp7h3p5t/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile uint16_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
};
#pragma pack(pop)

struct S2 {
   int8_t  f0;
   struct S0  f1;
   uint32_t  f2;
   volatile uint16_t  f3;
   uint32_t  f4;
   const volatile uint16_t  f5;
};

struct S3 {
   uint32_t  f0;
   int8_t  f1;
   int32_t  f2;
   uint32_t  f3;
   int16_t  f4;
};

struct S4 {
   const uint8_t  f0;
   volatile struct S1  f1;
   int64_t  f2;
   volatile uint16_t  f3;
   volatile uint8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   const struct S3  f0;
   int32_t  f1;
   const int64_t  f2;
   int64_t  f3;
   int8_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S6 {
   int64_t  f0;
   struct S1  f1;
};
#pragma pack(pop)

union U7 {
   const uint64_t  f0;
   struct S5  f1;
   volatile int16_t  f2;
};


static int8_t g_20[3] = {0x38L,0x38L,0x38L};
static uint16_t g_21 = 1UL;
static int32_t g_33 = 0L;
static int32_t g_40[2][2] = {{(-2L),(-2L)},{(-2L),(-2L)}};
static struct S0 g_48[3][2] = {{{0UL},{0UL}},{{0UL},{0UL}},{{0UL},{0UL}}};
static const struct S4 g_50 = {251UL,{18446744073709551615UL},0xF19133D480AB10EDLL,0xAF60L,4UL};
static struct S4 g_53[3] = {{3UL,{0UL},0xA4A3E56A0368A9B8LL,0x2D6DL,0x72L},{3UL,{0UL},0xA4A3E56A0368A9B8LL,0x2D6DL,0x72L},{3UL,{0UL},0xA4A3E56A0368A9B8LL,0x2D6DL,0x72L}};
static const volatile struct S2 g_62 = {-9L,{65532UL},0x73F0FF8DL,65533UL,0x1EE9ED18L,0UL};
static uint16_t g_117 = 1UL;
static struct S4 g_119[1] = {{0xD1L,{18446744073709551614UL},0xBCF4E763CFF375C8LL,0x8DBEL,0UL}};
static union U7 g_120 = {0xC53A74D3E12670A2LL};
static struct S0 g_126 = {0x80EAL};
static int16_t g_127 = (-3L);
static union U7 g_133 = {18446744073709551609UL};
static volatile union U7 g_134[2] = {{1UL},{1UL}};
static uint64_t g_146[4] = {0x0B8D696A46F0D94BLL,0x0B8D696A46F0D94BLL,0x0B8D696A46F0D94BLL,0x0B8D696A46F0D94BLL};
static volatile struct S0 g_176 = {65528UL};
static volatile struct S0 g_177 = {0xDD8AL};
static union U7 g_251 = {0x70450DAB84D86FEFLL};



static const uint32_t  func_1(void);
static union U7  func_2(int8_t  p_3);
static struct S4  func_4(int32_t  p_5);
static int32_t  func_9(const uint32_t  p_10, int64_t  p_11, uint16_t  p_12, uint64_t  p_13);




static const uint32_t  func_1(void)
{ 
    uint16_t l_8 = 0UL;
    int32_t l_14 = 7L;
    int32_t l_15 = (-1L);
    int32_t l_16 = 0L;
    int32_t l_17 = (-1L);
    int32_t l_18 = (-1L);
    int32_t l_19 = 0x9F7A9D2EL;
    struct S6 l_24 = {-1L,{9UL}};
    uint32_t l_29 = 18446744073709551611UL;
    g_119[0].f1 = (func_2(((func_4(((safe_add_func_int32_t_s_s(l_8, func_9((g_21++), (l_24 , 0x985BA5616D21B185LL), (safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((g_20[1] && 18446744073709551614UL), l_15)), l_29)), g_20[2]))) , g_20[2])) , g_120) , g_53[1].f2)) , g_119[0].f1);
    return g_120.f0;
}



static union U7  func_2(int8_t  p_3)
{ 
    uint32_t l_121 = 0x10D81814L;
    int32_t l_125 = 0L;
    int32_t l_154 = 0xB90F0D37L;
    int32_t l_156 = 0xBA045BBCL;
    int32_t l_157 = 0L;
    int32_t l_159 = (-5L);
    struct S5 l_169 = {{0x4EE42DCAL,0x98L,0L,1UL,0x3550L},1L,0xDDC821130A590F46LL,-8L,6L,0xCFCFL};
    int32_t l_182 = 0x5CE24F3DL;
    int32_t l_184 = 0x9FF3BB69L;
    int32_t l_188 = (-6L);
    int32_t l_189 = (-1L);
    uint32_t l_191 = 0xE45B2340L;
    uint8_t l_194 = 0UL;
    uint64_t l_195 = 0x43710CCECD1D29F4LL;
    if ((l_121 = 3L))
    { 
        g_40[0][1] &= ((safe_add_func_uint16_t_u_u((l_121 == 0x05B7L), (safe_unary_minus_func_uint64_t_u((l_125 = p_3))))) < ((g_126 , g_20[1]) != p_3));
    }
    else
    { 
        uint8_t l_130 = 253UL;
        int32_t l_149 = 0x915BE6F4L;
        int32_t l_158[3];
        uint32_t l_173 = 0xB43B871FL;
        uint16_t l_206 = 0x4CF8L;
        uint8_t l_220 = 2UL;
        int i;
        for (i = 0; i < 3; i++)
            l_158[i] = (-6L);
        g_127 |= g_40[0][1];
        if (((l_130 &= (safe_sub_func_int32_t_s_s(0x68A72DF7L, 0x8A469053L))) || ((safe_div_func_uint16_t_u_u(l_125, ((l_130 ^ g_62.f0) || p_3))) && p_3)))
        { 
            return g_133;
        }
        else
        { 
            int8_t l_145 = 0L;
            int32_t l_150 = (-8L);
            int32_t l_181 = 0xA8323AD6L;
            int32_t l_187 = 0x81FE05BBL;
            int32_t l_190 = 0x5A153081L;
            l_145 = ((g_134[1] , ((l_125 = (((safe_sub_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_125, g_21)), (g_120.f1.f4 = (safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((0L && g_21), 5)) <= g_119[0].f0), 255UL)), p_3))))) | 0xBA9FL) | p_3)) <= 6UL)) > 0x1296L);
            if (((((++g_146[0]) , g_33) ^ 9L) > p_3))
            { 
                uint32_t l_151 = 1UL;
                l_151++;
            }
            else
            { 
                int32_t l_155 = 4L;
                int32_t l_160 = (-7L);
                int32_t l_161[2];
                uint32_t l_162 = 4294967295UL;
                int i;
                for (i = 0; i < 2; i++)
                    l_161[i] = 0L;
                l_162--;
            }
            if (((safe_lshift_func_uint16_t_u_u((g_53[1].f2 == (safe_div_func_uint8_t_u_u((g_120.f0 || ((l_169 , ((safe_div_func_uint16_t_u_u(l_158[1], p_3)) || p_3)) , p_3)), l_145))), p_3)) , g_126.f0))
            { 
                int32_t l_172 = 0xFAFEB02DL;
                ++l_173;
                g_177 = g_176;
            }
            else
            { 
                int8_t l_178 = 0xB7L;
                int32_t l_179 = 0xFB3F3E8AL;
                int32_t l_180 = 0x3758F21FL;
                int32_t l_183 = 0x410CA4D4L;
                int32_t l_185 = 0xE3FCEFBFL;
                int32_t l_186[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_186[i] = 5L;
                ++l_191;
                l_194 = p_3;
                l_195--;
            }
        }
        for (l_182 = (-20); (l_182 > (-9)); l_182 = safe_add_func_int16_t_s_s(l_182, 2))
        { 
            const uint64_t l_208[4] = {0x600257EC42770DCDLL,0x600257EC42770DCDLL,0x600257EC42770DCDLL,0x600257EC42770DCDLL};
            int32_t l_209 = 3L;
            int32_t l_210 = 0xD12D87E1L;
            int i;
            if ((l_210 = (safe_mul_func_uint8_t_u_u(l_158[1], (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((l_206 >= (safe_unary_minus_func_uint64_t_u((l_208[1] <= (l_209 = (g_62.f4 & p_3)))))), g_120.f0)), l_158[1]))))))
            { 
                int16_t l_217 = 0xD409L;
                int8_t l_225 = 0x9BL;
                l_210 = (((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s(p_3, 0xC4L)) ^ (l_169.f3 > ((l_217 == g_48[2][0].f0) || g_146[3]))), g_119[0].f2)), (-1L))) < l_173) == p_3);
                l_209 &= (safe_lshift_func_uint8_t_u_u((l_158[0] = l_220), (l_206 == (safe_rshift_func_int8_t_s_s(p_3, ((safe_rshift_func_uint8_t_u_s(0xF8L, 4)) < l_225))))));
            }
            else
            { 
                uint16_t l_234 = 9UL;
                int32_t l_235 = 0x49B1DF90L;
                l_125 ^= (g_134[0] , ((((2L || 249UL) && (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((l_234 = ((0xAB5132427AFAB585LL > (-1L)) != 250UL)) ^ 0xF4D6L), 3)) != (-9L)), 0x0CL)), p_3)), l_209))) == l_235) , 1L));
            }
        }
    }
    l_154 |= (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((~(4294967295UL <= (safe_div_func_int64_t_s_s((l_159 = (safe_div_func_uint16_t_u_u(g_134[1].f0, (safe_sub_func_uint64_t_u_u((255UL == (safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint16_t_u_u(g_20[2], p_3)) , p_3), 12))), p_3))))), g_40[1][0])))), p_3)), p_3));
    return g_251;
}



static struct S4  func_4(int32_t  p_5)
{ 
    uint16_t l_52 = 3UL;
    const struct S6 l_63 = {0x886252B20C397186LL,{0x5DCCE30238D5DD7BLL}};
    int32_t l_72[5];
    uint8_t l_76 = 0xF0L;
    struct S1 l_85[3][1][3] = {{{{0xB2D3918D4D521E91LL},{0xB2D3918D4D521E91LL},{0xB2D3918D4D521E91LL}}},{{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{0xB2D3918D4D521E91LL},{0xB2D3918D4D521E91LL},{0xB2D3918D4D521E91LL}}}};
    struct S3 l_86[2][4][1] = {{{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}}},{{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}},{{5UL,1L,0xCB3A65C2L,18446744073709551608UL,-10L}}}};
    int32_t l_118 = 1L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_72[i] = 0x8D22F820L;
lbl_79:
    for (g_21 = 8; (g_21 >= 10); g_21++)
    { 
        int64_t l_36[4] = {(-1L),(-1L),(-1L),(-1L)};
        int32_t l_39[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_39[i][j] = 0xB57606ABL;
        }
        if ((p_5 && l_36[3]))
        { 
            int32_t l_41 = 7L;
            int32_t l_42[5];
            uint32_t l_43 = 4294967293UL;
            int i;
            for (i = 0; i < 5; i++)
                l_42[i] = 0x5F514FC6L;
            for (p_5 = 9; (p_5 == (-18)); p_5--)
            { 
                struct S5 l_49[3][4][3] = {{{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{18446744073709551615UL,0xE4L,0xBA6C15A2L,0x128B415AL,-1L},-1L,-1L,1L,0L,65535UL},{{18446744073709551610UL,0xD8L,2L,0xE246355DL,0L},0L,9L,0x07B36282DC260345LL,3L,3UL}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{0x1BBCF58CL,5L,2L,9UL,0L},0L,0x5EDFBC0B84261728LL,0x6F30DCE90FC208E8LL,-1L,0UL},{{0x0FB2EC16L,-1L,-1L,8UL,0x801DL},-1L,0xE55E195D318EE11ELL,1L,0xE2L,0xE0F9L}},{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{0xC60D0FB0L,-10L,-9L,0xEA510009L,0x9995L},0L,0xF21D7ACA13C84519LL,-1L,0xFDL,0x942FL},{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{0x9A65E11EL,-1L,0xD755E4DDL,18446744073709551606UL,0L},0x78955248L,0L,0x20513F0F01F95A7FLL,0x79L,0xC88CL},{{0xA07B4D73L,1L,0x876F31F8L,0x02582781L,-8L},0x9CA810D8L,0L,0x1F8D07FB14099FA6LL,-1L,0x386FL}}},{{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{0xC38D247FL,0x93L,0x45F7E1E5L,0UL,0x6134L},-1L,0L,-1L,-1L,1UL},{{0x958B7C26L,1L,0x51CD1B9BL,18446744073709551609UL,0xDC45L},0x42F5F243L,0x6B221C00E8DF19FBLL,1L,-1L,0xC631L}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{1UL,0L,-8L,0x53E14DAAL,1L},-1L,0x83F7A53718D27381LL,0xBBC9109B52FFB46DLL,-4L,0x948CL},{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL}},{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{18446744073709551615UL,0xE4L,0xBA6C15A2L,0x128B415AL,-1L},-1L,-1L,1L,0L,65535UL},{{18446744073709551610UL,0xD8L,2L,0xE246355DL,0L},0L,9L,0x07B36282DC260345LL,3L,3UL}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{0x1BBCF58CL,5L,2L,9UL,0L},0L,0x5EDFBC0B84261728LL,0x6F30DCE90FC208E8LL,-1L,0UL},{{0x0FB2EC16L,-1L,-1L,8UL,0x801DL},-1L,0xE55E195D318EE11ELL,1L,0xE2L,0xE0F9L}}},{{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{0xC60D0FB0L,-10L,-9L,0xEA510009L,0x9995L},0L,0xF21D7ACA13C84519LL,-1L,0xFDL,0x942FL},{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{0x9A65E11EL,-1L,0xD755E4DDL,18446744073709551606UL,0L},0x78955248L,0L,0x20513F0F01F95A7FLL,0x79L,0xC88CL},{{0xA07B4D73L,1L,0x876F31F8L,0x02582781L,-8L},0x9CA810D8L,0L,0x1F8D07FB14099FA6LL,-1L,0x386FL}},{{{3UL,0xCBL,0xCAB94E7FL,0xFE0BD880L,-9L},0L,2L,0xCC04BECF96537570LL,0x98L,0x2C16L},{{0xC38D247FL,0x93L,0x45F7E1E5L,0UL,0x6134L},-1L,0L,-1L,-1L,1UL},{{0x958B7C26L,1L,0x51CD1B9BL,18446744073709551609UL,0xDC45L},0x42F5F243L,0x6B221C00E8DF19FBLL,1L,-1L,0xC631L}},{{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL},{{1UL,0L,-8L,0x53E14DAAL,1L},-1L,0x83F7A53718D27381LL,0xBBC9109B52FFB46DLL,-4L,0x948CL},{{0x80730A04L,1L,7L,18446744073709551611UL,-4L},0L,1L,1L,0x9BL,65535UL}}}};
                uint32_t l_51 = 18446744073709551612UL;
                int i, j, k;
                l_43--;
                l_41 = (safe_sub_func_uint16_t_u_u(((g_48[2][0] , (g_21 , (p_5 >= (((l_49[1][0][2] , l_39[0][0]) , g_50) , p_5)))) , 0x12C3L), p_5));
                l_51 = l_39[0][2];
            }
            if ((l_52 && g_48[2][0].f0))
            { 
                g_40[1][0] = p_5;
            }
            else
            { 
                return g_53[1];
            }
        }
        else
        { 
            int32_t l_56[5][2][2] = {{{(-5L),1L},{1L,1L}},{{1L,0x0C019F83L},{(-5L),1L}},{{0x0C019F83L,1L},{0x0C019F83L,1L}},{{(-5L),0x0C019F83L},{1L,1L}},{{1L,1L},{(-5L),1L}}};
            int i, j, k;
            for (g_33 = 0; (g_33 >= 5); g_33++)
            { 
                l_56[2][1][1] = (-5L);
                return g_53[1];
            }
            g_40[1][0] = (safe_sub_func_int64_t_s_s((((+((((safe_div_func_uint8_t_u_u(0xE6L, l_36[2])) != l_36[3]) , (g_62 , 0x59FBL)) & l_52)) != g_40[1][0]) , p_5), p_5));
        }
        if (l_52)
            break;
        if (p_5)
            break;
    }
    if (p_5)
    { 
        int64_t l_73 = (-1L);
        int32_t l_75[2];
        int i;
        for (i = 0; i < 2; i++)
            l_75[i] = 0xED4B6E07L;
        for (g_33 = 1; (g_33 >= 0); g_33 -= 1)
        { 
            struct S6 l_64 = {9L,{0UL}};
            int32_t l_74[4] = {1L,1L,1L,1L};
            int i;
            if ((0xD9F3L | g_20[g_33]))
            { 
                int i;
                l_64 = l_63;
                l_74[2] = (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_73 = (((~g_20[g_33]) && ((((g_20[g_33] > ((((safe_sub_func_int8_t_s_s((((0x17D55B7D1A5100E8LL >= (g_20[g_33] && g_20[g_33])) == 0x7AC7L) ^ (-10L)), 0x0AL)) && p_5) , p_5) , l_72[1])) >= 0x23E5L) != l_72[1]) != p_5)) , l_64.f1.f0)), 0x104EL)), g_20[0]));
            }
            else
            { 
                p_5 = p_5;
            }
            ++l_76;
            if (g_50.f2)
                continue;
            for (l_64.f0 = 1; (l_64.f0 >= 0); l_64.f0 -= 1)
            { 
                if (g_50.f0)
                    goto lbl_79;
            }
        }
        p_5 = l_63.f1.f0;
    }
    else
    { 
        struct S1 l_84 = {1UL};
        int32_t l_99 = (-1L);
        l_72[2] = g_50.f0;
        for (l_76 = (-21); (l_76 != 26); l_76 = safe_add_func_uint32_t_u_u(l_76, 1))
        { 
            l_72[1] = (-1L);
        }
        for (p_5 = 0; (p_5 >= (-2)); p_5 = safe_sub_func_int64_t_s_s(p_5, 9))
        { 
            uint8_t l_87 = 0x0FL;
            uint32_t l_97 = 1UL;
            int32_t l_98 = (-6L);
            l_85[0][0][1] = l_84;
            if (g_40[1][0])
            { 
                uint32_t l_88[3];
                struct S1 l_96 = {0x67CD4424C02BEFAALL};
                int i;
                for (i = 0; i < 3; i++)
                    l_88[i] = 0x935A7FEAL;
                g_40[1][0] = (((l_84.f0 , (((g_53[1].f4 , l_86[0][1][0]) , p_5) & g_21)) || 0xADL) == l_87);
                --l_88[1];
                l_99 = (+(l_98 = ((p_5 | p_5) < (safe_add_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u((p_5 || (l_96 , g_50.f4)), l_97)) && 0xD55CL), (-7L))))));
            }
            else
            { 
                uint32_t l_100 = 4294967295UL;
                l_100--;
            }
        }
    }
    l_118 &= (safe_div_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(g_62.f5, (g_117 = (2UL < (safe_div_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u((g_40[1][0] != ((((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_86[0][1][0].f2 |= (safe_div_func_uint32_t_u_u(0UL, g_53[1].f0))), 0L)), 1L)) ^ p_5) == p_5) , g_21)), g_50.f2)) , 1L), p_5)))))), l_72[3]));
    return g_119[0];
}



static int32_t  func_9(const uint32_t  p_10, int64_t  p_11, uint16_t  p_12, uint64_t  p_13)
{ 
    uint32_t l_32[4][5] = {{0UL,0x60D1F283L,0UL,0UL,0x60D1F283L},{0x1E07AD46L,0UL,0UL,0x1E07AD46L,0UL},{0x1E07AD46L,0x1E07AD46L,1UL,0x60D1F283L,18446744073709551615UL},{0UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL}};
    int i, j;
    g_33 = (safe_lshift_func_uint8_t_u_s(0x9AL, (((p_13 != 1UL) > (l_32[2][0] <= g_20[2])) < 0UL)));
    return l_32[2][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_40[i][j], "g_40[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_48[i][j].f0, "g_48[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1.f0, "g_50.f1.f0", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    transparent_crc(g_50.f4, "g_50.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_53[i].f0, "g_53[i].f0", print_hash_value);
        transparent_crc(g_53[i].f1.f0, "g_53[i].f1.f0", print_hash_value);
        transparent_crc(g_53[i].f2, "g_53[i].f2", print_hash_value);
        transparent_crc(g_53[i].f3, "g_53[i].f3", print_hash_value);
        transparent_crc(g_53[i].f4, "g_53[i].f4", print_hash_value);

    }
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_62.f1.f0, "g_62.f1.f0", print_hash_value);
    transparent_crc(g_62.f2, "g_62.f2", print_hash_value);
    transparent_crc(g_62.f3, "g_62.f3", print_hash_value);
    transparent_crc(g_62.f4, "g_62.f4", print_hash_value);
    transparent_crc(g_62.f5, "g_62.f5", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_119[i].f0, "g_119[i].f0", print_hash_value);
        transparent_crc(g_119[i].f1.f0, "g_119[i].f1.f0", print_hash_value);
        transparent_crc(g_119[i].f2, "g_119[i].f2", print_hash_value);
        transparent_crc(g_119[i].f3, "g_119[i].f3", print_hash_value);
        transparent_crc(g_119[i].f4, "g_119[i].f4", print_hash_value);

    }
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_120.f2, "g_120.f2", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_133.f2, "g_133.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_134[i].f0, "g_134[i].f0", print_hash_value);
        transparent_crc(g_134[i].f2, "g_134[i].f2", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_146[i], "g_146[i]", print_hash_value);

    }
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_177.f0, "g_177.f0", print_hash_value);
    transparent_crc(g_251.f0, "g_251.f0", print_hash_value);
    transparent_crc(g_251.f2, "g_251.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
