// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_98dd0977.c --- cctest case csmith_98dd0977 (csmith seed 2564622711)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbe0a5956 */
/* @exp_ticks 0x3095 */
/* @sim_err 5810 */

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

// Options:   -s 2564622711 -o /tmp/csmith_gen_bxyrs06r/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_7 = 0xF506E60BL;
static int32_t *g_6 = &g_7;
static uint8_t g_54[6][3] = {{255UL,0x58L,0x58L},{9UL,0x58L,0xE2L},{4UL,255UL,0xDFL},{9UL,9UL,0xDFL},{255UL,4UL,0xE2L},{0x58L,9UL,0x58L}};
static int32_t g_56 = (-4L);
static int32_t * volatile g_55 = &g_56;
static int16_t g_66 = 6L;
static int32_t g_68[4] = {0x1E53BDBBL,0x1E53BDBBL,0x1E53BDBBL,0x1E53BDBBL};
static int16_t g_78[4][5] = {{(-4L),(-4L),1L,1L,(-4L)},{0xB868L,(-4L),0xB868L,(-4L),0xB868L},{(-4L),1L,1L,(-4L),(-4L)},{0xAB63L,(-4L),0xAB63L,(-4L),0xAB63L}};
static int16_t *g_84 = &g_78[0][0];
static int16_t **g_83 = &g_84;
static const int32_t *g_88[5][2] = {{&g_68[0],&g_56},{&g_56,&g_68[0]},{&g_68[0],&g_68[0]},{&g_7,&g_68[0]},{&g_68[0],&g_7}};
static const int32_t **g_87[3][5] = {{&g_88[3][0],&g_88[3][0],&g_88[3][1],&g_88[3][0],&g_88[3][0]},{&g_88[3][1],&g_88[2][1],&g_88[3][1],&g_88[3][1],&g_88[2][1]},{&g_88[3][0],&g_88[3][1],&g_88[3][1],&g_88[3][0],&g_88[3][1]}};
static int64_t g_120 = 3L;
static int8_t g_121 = 0x15L;
static int64_t g_122[3] = {0x3E23B9C033C15289LL,0x3E23B9C033C15289LL,0x3E23B9C033C15289LL};
static int64_t g_123 = (-1L);
static int16_t g_125 = 0xC093L;
static uint64_t g_127 = 18446744073709551615UL;
static uint16_t g_132 = 65535UL;
static uint32_t g_174 = 0x9DE4BE9BL;
static uint8_t *g_179[2][1] = {{&g_54[2][2]},{&g_54[2][2]}};
static uint8_t **g_178 = &g_179[1][0];
static uint8_t *** volatile g_177 = &g_178;
static int8_t g_201[1] = {0x2CL};
static volatile int16_t g_202 = (-1L);
static int8_t g_292 = 0L;
static uint32_t g_313 = 5UL;
static int32_t g_360 = (-1L);
static int32_t *g_359 = &g_360;
static int32_t ** volatile g_358 = &g_359;
static uint8_t **g_403 = &g_179[1][0];
static int16_t **g_448 = &g_84;
static volatile int32_t * volatile *g_513 = (void*)0;
static volatile int32_t * volatile * const *g_512 = &g_513;
static volatile int32_t * volatile * const * const  volatile *g_511 = &g_512;
static int32_t ** const  volatile g_532 = (void*)0;
static int32_t **g_593 = &g_359;
static int32_t ***g_592 = &g_593;
static int32_t ****g_591 = &g_592;
static volatile int64_t g_595 = 0x29FEC2B25732C6AALL;
static volatile int64_t g_745 = 0x7C3ED1E07EBCD33ALL;
static int32_t ** const  volatile g_811 = (void*)0;
static const int64_t g_813[3][7][3] = {{{0xAD365308E67622E2LL,(-1L),0xAD365308E67622E2LL},{(-8L),1L,1L},{1L,(-1L),0x59D80BE97DDC9BF1LL},{0L,(-8L),1L},{0xAD365308E67622E2LL,8L,0xAD365308E67622E2LL},{0L,1L,5L},{1L,8L,0x59D80BE97DDC9BF1LL}},{{(-8L),(-8L),5L},{0xAD365308E67622E2LL,(-1L),0xAD365308E67622E2LL},{(-8L),1L,1L},{1L,(-1L),0x59D80BE97DDC9BF1LL},{0L,(-8L),1L},{0xAD365308E67622E2LL,8L,0xAD365308E67622E2LL},{0L,1L,5L}},{{1L,8L,0x59D80BE97DDC9BF1LL},{(-8L),(-8L),5L},{0xAD365308E67622E2LL,(-1L),0xAD365308E67622E2LL},{(-8L),1L,1L},{1L,(-1L),0x59D80BE97DDC9BF1LL},{0L,(-8L),1L},{0xAD365308E67622E2LL,8L,0xAD365308E67622E2LL}}};
static int32_t *g_818 = (void*)0;
static int32_t ** volatile g_817 = &g_818;
static int32_t ** volatile g_831 = &g_818;
static uint16_t g_898[4] = {65529UL,65529UL,65529UL,65529UL};
static uint16_t g_900 = 65535UL;
static const uint16_t **** volatile g_901 = (void*)0;
static uint16_t *g_1012 = &g_898[0];
static uint16_t * const *g_1011 = &g_1012;
static uint16_t * const ** const g_1010[5] = {&g_1011,&g_1011,&g_1011,&g_1011,&g_1011};
static uint16_t * const ** const *g_1009[5][2] = {{&g_1010[1],&g_1010[1]},{(void*)0,&g_1010[1]},{&g_1010[1],&g_1010[1]},{&g_1010[1],&g_1010[1]},{(void*)0,&g_1010[1]}};
static volatile int16_t g_1046 = 0L;
static volatile uint32_t *g_1048 = (void*)0;
static volatile uint32_t * volatile * volatile g_1047[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint32_t * volatile * volatile * const  volatile g_1049[3] = {&g_1047[0],&g_1047[0],&g_1047[0]};
static volatile uint32_t * volatile * volatile * volatile g_1050 = &g_1047[1];
static uint32_t *g_1054 = &g_174;
static uint32_t **g_1053 = &g_1054;
static uint32_t *** volatile g_1052 = &g_1053;
static uint32_t g_1089 = 0x62565DEDL;
static int32_t ** const  volatile g_1092 = &g_818;
static volatile int32_t g_1163 = 0x06C38EB6L;
static const volatile int32_t *g_1162 = &g_1163;
static const volatile int32_t **g_1161 = &g_1162;
static const volatile int32_t ***g_1160 = &g_1161;
static const volatile int32_t *** volatile *g_1159 = &g_1160;
static const volatile uint8_t g_1259 = 0x79L;
static const int32_t ** volatile g_1492[4] = {&g_88[3][1],&g_88[3][1],&g_88[3][1],&g_88[3][1]};
static uint32_t g_1535 = 0x6D3A7F83L;
static uint32_t *g_1570 = (void*)0;
static int32_t *g_1632 = &g_360;
static int32_t ** const g_1631 = &g_1632;
static int32_t ** const *g_1630 = &g_1631;
static int32_t ** const **g_1629 = &g_1630;
static volatile uint32_t g_1710[7][1] = {{0x8B20A7DFL},{0x5392BB22L},{0x5392BB22L},{0x8B20A7DFL},{0x5392BB22L},{0x5392BB22L},{0x8B20A7DFL}};
static uint16_t g_1838 = 0x7924L;
static uint8_t g_1879 = 0xD7L;
static volatile int32_t g_1912 = 0x6C8E74E9L;
static int32_t **g_1933[3][5][5] = {{{&g_6,(void*)0,&g_6,&g_818,&g_818},{&g_6,&g_6,&g_6,(void*)0,&g_6},{(void*)0,&g_6,&g_6,(void*)0,&g_6},{&g_6,&g_6,&g_6,&g_6,(void*)0},{&g_6,&g_818,&g_6,&g_6,&g_6}},{{&g_6,&g_6,(void*)0,&g_6,&g_6},{&g_818,(void*)0,&g_6,(void*)0,&g_6},{&g_6,(void*)0,&g_6,(void*)0,&g_6},{(void*)0,(void*)0,&g_818,&g_818,&g_6},{&g_6,&g_6,&g_818,&g_6,&g_6}},{{&g_818,&g_818,&g_818,(void*)0,&g_6},{&g_6,&g_6,&g_6,&g_818,&g_6},{&g_6,&g_6,&g_6,&g_6,(void*)0},{&g_6,&g_6,(void*)0,&g_6,&g_6},{(void*)0,&g_818,&g_6,&g_818,&g_818}}};
static int32_t ***g_1932 = &g_1933[2][0][1];
static int32_t ****g_1931 = &g_1932;
static int32_t *****g_1930 = &g_1931;
static volatile uint8_t g_1988 = 249UL;
static uint8_t * volatile * volatile g_2016 = &g_179[1][0];
static uint8_t * volatile * volatile * volatile g_2015 = &g_2016;
static uint8_t * volatile * volatile * volatile *g_2014 = &g_2015;
static int32_t g_2036 = 4L;
static volatile int64_t * volatile g_2054 = &g_745;
static volatile int64_t * volatile * volatile g_2053 = &g_2054;
static volatile int64_t * volatile * volatile * volatile g_2052 = &g_2053;
static uint64_t g_2171 = 18446744073709551608UL;
static uint16_t g_2312 = 0UL;
static volatile int32_t g_2362 = 0xCE122D5DL;
static volatile int32_t g_2371 = (-5L);
static volatile int16_t * const **g_2391 = (void*)0;
static volatile int16_t * const *** const  volatile g_2390[3][6] = {{&g_2391,&g_2391,&g_2391,&g_2391,&g_2391,&g_2391},{&g_2391,&g_2391,&g_2391,&g_2391,&g_2391,&g_2391},{&g_2391,&g_2391,&g_2391,&g_2391,&g_2391,&g_2391}};
static volatile uint64_t g_2450 = 18446744073709551609UL;
static uint16_t **g_2477 = (void*)0;
static volatile uint8_t g_2491[7][5] = {{0x68L,0x39L,2UL,0x68L,0x68L},{0x8CL,0x39L,0x8CL,0xA2L,0x68L},{0x68L,0xB2L,0x8CL,0x68L,0xA2L},{0x68L,0x39L,2UL,0x68L,0x68L},{0x8CL,0x39L,0x8CL,0xA2L,0x68L},{0x68L,0xB2L,0x8CL,0x68L,0xA2L},{0x68L,0x39L,2UL,0x68L,0x68L}};
static int32_t g_2516 = 0x6E62F183L;
static const int32_t g_2527 = (-7L);
static uint32_t g_2548 = 18446744073709551615UL;



static uint64_t  func_1(void);
static int32_t * func_2(int32_t * p_3, int32_t  p_4, int16_t  p_5);
static uint8_t  func_14(int32_t * p_15);
static int32_t * func_16(int32_t * p_17);
static int32_t * func_18(const uint8_t  p_19, int32_t * p_20, const int16_t  p_21, int16_t  p_22, int32_t * p_23);
static const int16_t  func_26(int8_t  p_27, int64_t  p_28, int32_t  p_29, uint8_t  p_30, uint8_t  p_31);
static int64_t  func_34(uint64_t  p_35);
static uint32_t  func_36(int64_t  p_37);




static uint64_t  func_1(void)
{ 
    const uint16_t l_24[1] = {0x4AADL};
    int32_t *l_25 = &g_7;
    int64_t l_40 = 1L;
    int32_t **l_1810 = &l_25;
    uint16_t ***l_2598 = &g_2477;
    uint16_t **** const l_2597 = &l_2598;
    uint16_t **** const *l_2596[7][3] = {{&l_2597,&l_2597,&l_2597},{(void*)0,(void*)0,(void*)0},{&l_2597,&l_2597,&l_2597},{(void*)0,&l_2597,(void*)0},{&l_2597,&l_2597,&l_2597},{&l_2597,&l_2597,(void*)0},{&l_2597,&l_2597,&l_2597}};
    int i, j;
    (*l_1810) = func_2(g_6, ((safe_sub_func_uint32_t_u_u((&g_7 == &g_7), (safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u(func_14(((*l_1810) = func_16(func_18(l_24[0], l_25, func_26((safe_div_func_int64_t_s_s(func_34((func_36(((g_7 && (safe_lshift_func_uint8_t_u_s(l_40, (*l_25)))) , 0L)) , 2UL)), g_1089)), g_313, g_813[1][6][2], l_24[0], l_24[0]), g_900, l_25)))), l_24[0])), 0xA772D3CDL)))) | 0x9DL), g_1535);
    (**l_1810) = (safe_mod_func_int64_t_s_s(((void*)0 != &l_25), (~(((**l_1810) , l_2596[2][2]) != &l_2597))));
    return (*l_25);
}



static int32_t * func_2(int32_t * p_3, int32_t  p_4, int16_t  p_5)
{ 
    int32_t *l_1822 = &g_7;
    uint16_t **l_1830 = &g_1012;
    uint16_t ***l_1829 = &l_1830;
    int16_t l_1845 = 0xF4BBL;
    int8_t *l_1858 = &g_201[0];
    int32_t **l_1862 = (void*)0;
    int32_t *** const l_1861 = &l_1862;
    int32_t *** const *l_1860[1];
    int32_t *** const **l_1859 = &l_1860[0];
    int16_t *l_1863 = &g_66;
    int32_t **l_1904 = &g_359;
    uint32_t l_1916 = 4294967293UL;
    uint8_t ***l_1938 = (void*)0;
    uint8_t ****l_1937[1][2][7] = {{{&l_1938,&l_1938,(void*)0,&l_1938,&l_1938,(void*)0,&l_1938},{&l_1938,&l_1938,&l_1938,&l_1938,&l_1938,&l_1938,&l_1938}}};
    int64_t l_1945[6];
    const int64_t **l_1951 = (void*)0;
    const int64_t ***l_1950 = &l_1951;
    const int64_t ****l_1949 = &l_1950;
    int32_t *****l_1958 = &g_591;
    uint32_t l_1978[1][5];
    int32_t l_1985 = 0x86C086CEL;
    int32_t *l_2019 = &g_7;
    int32_t *l_2021 = &g_68[1];
    uint32_t l_2080 = 0x505CCF07L;
    uint32_t ***l_2082 = &g_1053;
    int32_t l_2094 = 0L;
    uint32_t **l_2129 = (void*)0;
    uint32_t *l_2163 = &l_1978[0][4];
    uint64_t *l_2169 = &g_127;
    uint64_t *l_2170[3];
    uint64_t l_2235[1];
    uint16_t l_2314 = 0xE9C0L;
    int32_t l_2325 = 1L;
    int32_t *l_2379 = (void*)0;
    int32_t l_2435 = 0xB27A4D70L;
    int64_t l_2445[1];
    int32_t l_2447 = 0x3D850CC9L;
    uint32_t l_2518[3][6][5] = {{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x6BFEE01DL,18446744073709551615UL},{0x5C6B27F8L,18446744073709551615UL,0xE1113A3DL,18446744073709551610UL,18446744073709551615UL},{0UL,18446744073709551615UL,18446744073709551615UL,0x4BF1344EL,18446744073709551614UL},{0xE2563F4DL,18446744073709551615UL,18446744073709551614UL,0x56F669A4L,0xE1113A3DL},{1UL,18446744073709551615UL,6UL,0UL,6UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x6BFEE01DL,18446744073709551615UL}},{{0x5C6B27F8L,18446744073709551615UL,0xE1113A3DL,18446744073709551610UL,18446744073709551615UL},{0UL,18446744073709551615UL,18446744073709551615UL,0x4BF1344EL,18446744073709551614UL},{0xE2563F4DL,18446744073709551615UL,18446744073709551614UL,0x56F669A4L,0xE1113A3DL},{1UL,18446744073709551615UL,6UL,0UL,6UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x6BFEE01DL,18446744073709551615UL},{0x5C6B27F8L,18446744073709551615UL,0xE1113A3DL,18446744073709551610UL,18446744073709551615UL}},{{0UL,18446744073709551615UL,18446744073709551615UL,0x4BF1344EL,18446744073709551614UL},{0xE2563F4DL,18446744073709551615UL,18446744073709551614UL,0x56F669A4L,0xE1113A3DL},{1UL,18446744073709551615UL,6UL,0UL,6UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0x6BFEE01DL,18446744073709551615UL},{0x5C6B27F8L,18446744073709551615UL,0xE1113A3DL,18446744073709551610UL,18446744073709551615UL},{0UL,18446744073709551615UL,18446744073709551615UL,1UL,7UL}}};
    const int32_t *l_2524 = (void*)0;
    const int32_t *l_2529 = &g_2516;
    int32_t l_2533 = 0xF1EB32A8L;
    uint16_t l_2587 = 0x3887L;
    int8_t l_2588 = 0x06L;
    int32_t l_2589[5];
    uint16_t l_2590 = 0xA3FFL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1860[i] = &l_1861;
    for (i = 0; i < 6; i++)
        l_1945[i] = 0x5AD4FD05FF0922C6LL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_1978[i][j] = 7UL;
    }
    for (i = 0; i < 3; i++)
        l_2170[i] = &g_2171;
    for (i = 0; i < 1; i++)
        l_2235[i] = 0xB3F980B5ED318D60LL;
    for (i = 0; i < 1; i++)
        l_2445[i] = 0xD28C34DFCC0C885ELL;
    for (i = 0; i < 5; i++)
        l_2589[i] = (-9L);
    p_3 = l_1822;
    return p_3;
}



static uint8_t  func_14(int32_t * p_15)
{ 
    int32_t *l_1811 = &g_56;
    int32_t *l_1812 = &g_68[2];
    int32_t *l_1813 = &g_68[2];
    int32_t *l_1814 = &g_7;
    int32_t l_1815[3];
    int32_t *l_1816 = &g_7;
    int32_t *l_1817 = (void*)0;
    int32_t *l_1818 = &g_56;
    uint64_t l_1819 = 0xE863FD5018DEB88CLL;
    int i;
    for (i = 0; i < 3; i++)
        l_1815[i] = 0x813521B8L;
    l_1819++;
    return (*l_1816);
}



static int32_t * func_16(int32_t * p_17)
{ 
    int32_t **l_1808 = &g_818;
    int32_t *l_1809[7][5];
    int i, j;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
            l_1809[i][j] = &g_68[2];
    }
    (*l_1808) = p_17;
    return l_1809[5][1];
}



static int32_t * func_18(const uint8_t  p_19, int32_t * p_20, const int16_t  p_21, int16_t  p_22, int32_t * p_23)
{ 
    int64_t *l_1327 = &g_122[1];
    int64_t **l_1326 = &l_1327;
    uint32_t *l_1328 = &g_1089;
    int64_t *l_1329 = (void*)0;
    int32_t **l_1332 = &g_818;
    int32_t **l_1333 = &g_818;
    int32_t **l_1334[5][6][4] = {{{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818},{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0},{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818}},{{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0},{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818},{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0}},{{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818},{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0},{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818}},{{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0},{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818},{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0}},{{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818},{&g_818,&g_818,&g_818,(void*)0},{(void*)0,&g_818,&g_818,(void*)0},{&g_818,(void*)0,&g_818,&g_818},{(void*)0,(void*)0,&g_818,&g_818}}};
    int8_t *l_1341 = &g_121;
    uint32_t *l_1342 = (void*)0;
    uint32_t *l_1343 = &g_313;
    int16_t l_1358[2];
    uint8_t l_1361 = 0UL;
    uint64_t *l_1365[4];
    uint16_t ****l_1383 = (void*)0;
    int16_t l_1401 = 9L;
    int32_t *l_1418 = &g_68[0];
    uint16_t *****l_1562[4][1] = {{&l_1383},{&l_1383},{&l_1383},{&l_1383}};
    uint32_t * const *l_1563 = &l_1342;
    uint32_t l_1580 = 18446744073709551615UL;
    uint32_t l_1583 = 0x7C1DA372L;
    int8_t l_1606[5][5] = {{(-9L),0x85L,(-9L),0x6CL,0x6CL},{8L,0L,8L,3L,3L},{(-9L),0x85L,(-9L),0x6CL,0x6CL},{8L,0L,8L,3L,3L},{(-9L),0x85L,(-9L),0x6CL,0x6CL}};
    uint16_t l_1618 = 0xEB52L;
    const uint8_t l_1623 = 0xE1L;
    int32_t ** const *l_1626[5] = {&g_593,&g_593,&g_593,&g_593,&g_593};
    int32_t ** const **l_1625 = &l_1626[4];
    uint32_t ***l_1640[1][6][4] = {{{&g_1053,&g_1053,&g_1053,&g_1053},{&g_1053,&g_1053,&g_1053,&g_1053},{&g_1053,&g_1053,(void*)0,(void*)0},{&g_1053,&g_1053,&g_1053,&g_1053},{&g_1053,&g_1053,(void*)0,&g_1053},{&g_1053,&g_1053,&g_1053,(void*)0}}};
    uint8_t * const **l_1658[2];
    int32_t l_1706 = 0xAD546661L;
    int16_t l_1708 = (-7L);
    uint8_t l_1762 = 0x9AL;
    int32_t *l_1767 = &g_68[1];
    int64_t l_1799[6] = {0x1C9CE27557E78610LL,0x1C9CE27557E78610LL,0x1C9CE27557E78610LL,0x1C9CE27557E78610LL,0x1C9CE27557E78610LL,0x1C9CE27557E78610LL};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1358[i] = 0xCDB0L;
    for (i = 0; i < 4; i++)
        l_1365[i] = &g_127;
    for (i = 0; i < 2; i++)
        l_1658[i] = (void*)0;
    if ((((*l_1343) ^= (((*l_1341) = (safe_div_func_uint16_t_u_u(((g_1259 > (((*l_1326) = (void*)0) == (((*l_1328) |= p_21) , l_1329))) && ((safe_div_func_uint16_t_u_u((l_1328 != (p_23 = p_20)), ((((*g_6) &= (safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(p_21, g_174)), 6UL)), p_22))) && p_22) | p_21))) & 0UL)), (*g_84)))) && 0x30L)) && 0xC6DE6EFCL))
    { 
        int32_t *** const *l_1350 = &g_592;
        int32_t l_1355 = 0x4C1D56ADL;
        int64_t l_1356 = 0x66BFA8D74DCA91EBLL;
        int32_t l_1357 = 0L;
        int32_t l_1359 = 0x9B397F60L;
        int32_t l_1360[7] = {(-3L),(-3L),(-3L),(-3L),(-3L),(-3L),(-3L)};
        uint16_t **l_1367 = &g_1012;
        uint16_t ***l_1366[2][2] = {{&l_1367,&l_1367},{&l_1367,&l_1367}};
        int32_t *l_1388 = &g_68[2];
        int8_t *l_1476 = &g_201[0];
        const uint8_t **l_1536 = (void*)0;
        int i, j;
        for (g_132 = 0; (g_132 != 9); ++g_132)
        { 
            uint16_t **l_1353 = &g_1012;
            uint16_t ***l_1352[5][6];
            uint16_t ****l_1351 = &l_1352[3][0];
            int32_t l_1354[1][7][2];
            uint16_t ***l_1368[6][1][3] = {{{&l_1353,(void*)0,&l_1353}},{{&l_1353,&l_1367,&l_1353}},{{&l_1353,(void*)0,&l_1353}},{{&l_1353,&l_1367,&l_1353}},{{&l_1353,(void*)0,&l_1353}},{{&l_1353,&l_1367,&l_1353}}};
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1352[i][j] = &l_1353;
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 7; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1354[i][j][k] = 1L;
                }
            }
            (*p_20) |= (safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((0xF455L != (*g_84)), ((((void*)0 != l_1350) == p_21) && (g_121 == (((*l_1351) = (void*)0) == (void*)0))))), 65535UL));
            l_1361++;
            l_1360[2] = (~((p_22 , (((void*)0 == l_1365[2]) & ((l_1366[0][0] != l_1368[5][0][1]) , (safe_sub_func_uint8_t_u_u((((((*p_20) == (l_1354[0][2][1] = (safe_mul_func_uint8_t_u_u((p_21 , p_22), 0x34L)))) || l_1356) & (**g_403)) < p_21), (**g_403)))))) , 8L));
        }
        (*l_1332) = p_20;
        if ((((*g_448) = (void*)0) == &l_1358[1]))
        { 
            int32_t l_1375 = 0xF540D011L;
            const int32_t l_1449 = (-1L);
            int32_t l_1460 = 0x60D16219L;
            int32_t l_1463 = 5L;
            int32_t l_1464[7][2] = {{(-1L),0x0FC29DB5L},{0x0FC29DB5L,(-1L)},{0x0FC29DB5L,0x0FC29DB5L},{(-1L),0x0FC29DB5L},{0x0FC29DB5L,(-1L)},{0x0FC29DB5L,0x0FC29DB5L},{(-1L),0x0FC29DB5L}};
            int i, j;
            for (p_22 = (-29); (p_22 == 22); ++p_22)
            { 
                uint16_t l_1376[4][2][2] = {{{0x2AD9L,0x1196L},{65535UL,65535UL}},{{0x1196L,65535UL},{65535UL,0x1196L}},{{0x2AD9L,0x2AD9L},{0x2AD9L,0x1196L}},{{65535UL,65535UL},{0x1196L,65535UL}}};
                int i, j, k;
                l_1376[2][1][1]++;
            }
            for (l_1355 = 22; (l_1355 <= 8); l_1355 = safe_sub_func_int8_t_s_s(l_1355, 2))
            { 
                uint16_t ****l_1385[7] = {&l_1366[1][0],&l_1366[0][0],&l_1366[1][0],&l_1366[1][0],&l_1366[0][0],&l_1366[1][0],&l_1366[1][0]};
                int32_t l_1386 = (-7L);
                uint32_t l_1431 = 0x12E6E9EBL;
                int8_t l_1445 = (-2L);
                int32_t l_1462[1][5][6] = {{{0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L},{0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L},{0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L},{0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L},{0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L,0x01AD55E7L}}};
                uint32_t l_1465 = 18446744073709551609UL;
                int i, j, k;
                if ((***g_1160))
                { 
                    uint16_t *****l_1384 = &l_1383;
                    int32_t l_1387[1];
                    uint32_t **l_1415 = &l_1342;
                    const volatile int32_t ****l_1417 = &g_1160;
                    const volatile int32_t *****l_1416 = &l_1417;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1387[i] = 0x2BDCE7F7L;
                    (**l_1333) &= (safe_mod_func_uint8_t_u_u(((((0x268BL && p_19) && ((g_122[2] & ((((*l_1384) = l_1383) == l_1385[3]) <= 0xFB953189L)) , ((p_21 < p_21) == l_1386))) || l_1387[0]) || (**g_403)), 0x7AL));
                    l_1388 = &l_1360[4];
                    (*g_6) = ((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u(0x17FBL, 6)), 1)) & (((l_1386 & (safe_div_func_uint16_t_u_u((((((**g_1053) ^= ((safe_mod_func_int64_t_s_s(g_201[0], p_19)) & (safe_add_func_int32_t_s_s(((safe_mod_func_uint64_t_u_u(g_66, p_21)) < 0UL), p_19)))) <= 0x029DD46EL) != p_19) <= 2L), l_1375))) & 0x3C37446EE6D2FEDFLL) | l_1401));
                    (*l_1416) = ((((p_22 >= (safe_rshift_func_int16_t_s_u(((-1L) ^ (safe_rshift_func_uint8_t_u_u(l_1375, (**g_403)))), (safe_lshift_func_int8_t_s_u((((safe_unary_minus_func_int64_t_s(((safe_add_func_uint16_t_u_u(((p_21 , (safe_rshift_func_int8_t_s_u(l_1386, 6))) && (safe_div_func_int16_t_s_s(l_1387[0], (*g_1012)))), 65535UL)) || l_1387[0]))) , l_1415) != (void*)0), 0))))) > (-1L)) < l_1386) , &g_1160);
                }
                else
                { 
                    (*l_1333) = p_23;
                    (*l_1332) = l_1418;
                    if ((***g_1160))
                        continue;
                    l_1386 |= ((*g_6) = (((*l_1388) <= (safe_add_func_uint8_t_u_u(p_19, ((**g_403) ^= p_19)))) < 1UL));
                    return p_23;
                }
                if ((*p_23))
                    break;
            }
        }
        else
        { 
            (*p_20) = (0x6D84876E4442305ALL ^ g_54[2][2]);
        }
        for (g_127 = (-27); (g_127 > 39); g_127++)
        { 
            const volatile int32_t *l_1471[1];
            const int32_t *l_1493[1][4][4] = {{{&g_68[2],&g_68[2],(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_68[2],(void*)0,(void*)0,(void*)0}}};
            int32_t **l_1514 = &l_1388;
            uint8_t **l_1552 = &g_179[1][0];
            uint8_t ***l_1553 = (void*)0;
            uint8_t ***l_1554 = &l_1552;
            uint16_t *****l_1561 = &l_1383;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1471[i] = &g_1163;
            l_1471[0] = (***g_1159);
        }
        (**g_1160) = (**g_1160);
    }
    else
    { 
        const int32_t l_1571 = 1L;
        uint16_t **l_1578[5];
        uint16_t ***l_1577[6][4] = {{&l_1578[4],(void*)0,(void*)0,&l_1578[4]},{&l_1578[2],&l_1578[4],&l_1578[2],(void*)0},{&l_1578[4],&l_1578[4],&l_1578[4],&l_1578[4]},{&l_1578[4],(void*)0,(void*)0,&l_1578[4]},{&l_1578[2],&l_1578[4],(void*)0,(void*)0},{&l_1578[4],&l_1578[4],&l_1578[4],&l_1578[4]}};
        uint16_t ****l_1576 = &l_1577[4][1];
        uint32_t *l_1579 = &g_1089;
        int32_t l_1601 = 0L;
        int32_t l_1602[1];
        int32_t l_1604 = 0xCCD8DE9FL;
        int64_t l_1605 = (-1L);
        uint8_t * const *l_1643 = &g_179[1][0];
        uint8_t * const **l_1642 = &l_1643;
        uint8_t * const *** const l_1641 = &l_1642;
        uint32_t **l_1686 = &l_1579;
        int32_t l_1704 = (-1L);
        int32_t l_1707 = 1L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_1578[i] = &g_1012;
        for (i = 0; i < 1; i++)
            l_1602[i] = 0L;
lbl_1624:
        (*l_1418) = 0xF216669EL;
        (*l_1418) |= (((safe_mul_func_int8_t_s_s(((*l_1341) = (safe_div_func_int8_t_s_s(((safe_div_func_int32_t_s_s(((*p_23) != ((g_1570 = &g_1535) == (((((l_1571 <= (safe_lshift_func_uint16_t_u_u((g_201[0] , ((safe_div_func_uint16_t_u_u(((void*)0 == l_1576), p_19)) , (*g_1012))), l_1571))) != 0x06F456007B518424LL) != g_122[2]) | 0x5E9496D8L) , l_1579))), (**g_1053))) | 1UL), p_19))), 0x8CL)) & g_292) , (*p_23));
        if (l_1580)
        { 
            uint16_t l_1584 = 0xD437L;
            int32_t ***l_1586 = &l_1332;
            int32_t ****l_1585 = &l_1586;
            for (l_1361 = (-19); (l_1361 == 23); l_1361++)
            { 
                int32_t *****l_1587 = &l_1585;
                l_1584 = ((*p_20) = ((*l_1418) = l_1583));
                (*l_1418) &= (((*l_1587) = l_1585) != &g_1160);
            }
        }
        else
        { 
            uint8_t l_1599 = 0xBEL;
            int32_t l_1600 = (-1L);
            int32_t l_1603[3][3][5] = {{{0xACD9581FL,(-5L),(-5L),0xACD9581FL,(-5L)},{0L,0L,1L,0L,0L},{(-5L),0xACD9581FL,(-5L),(-5L),0xACD9581FL}},{{0L,0x7F26E818L,0x7F26E818L,0L,0x7F26E818L},{0xACD9581FL,0xACD9581FL,0xEE39A23AL,0xACD9581FL,0xACD9581FL},{0x7F26E818L,0L,0x7F26E818L,0x7F26E818L,0L}},{{0xACD9581FL,(-5L),(-5L),0xACD9581FL,(-5L)},{0L,0L,1L,0L,0L},{(-5L),0xACD9581FL,(-5L),(-5L),0xACD9581FL}}};
            uint32_t l_1607[1][6] = {{0UL,2UL,2UL,0UL,2UL,2UL}};
            int32_t ** const **l_1633 = &l_1626[2];
            int8_t * const l_1644 = &g_121;
            int16_t *l_1666 = &g_125;
            uint32_t **l_1685 = (void*)0;
            uint32_t l_1705[3][7] = {{4294967295UL,0x98CCF047L,0x98CCF047L,4294967295UL,1UL,0x3F7B9692L,4294967295UL},{0x3F7B9692L,4294967295UL,4294967295UL,4294967295UL,1UL,0xBC4C1BCFL,6UL},{1UL,0x98CCF047L,0UL,0x3F7B9692L,0x3F7B9692L,0UL,0x98CCF047L}};
            int32_t l_1709 = 0x6EFCA6C0L;
            int16_t l_1760[6] = {0xC239L,0xC239L,0xC239L,0xC239L,0xC239L,0xC239L};
            int32_t l_1761 = 1L;
            int i, j, k;
            (*l_1333) = ((+((safe_div_func_int8_t_s_s(g_127, (safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((p_21 , (safe_add_func_int64_t_s_s(g_745, ((safe_lshift_func_int8_t_s_s(p_19, 6)) < (l_1599 &= (**g_403)))))), 2)) , ((l_1600 = ((*p_23) > l_1571)) && l_1571)), 0x084BL)))) && (*l_1418))) , &l_1600);
            l_1607[0][5]++;
            (*p_20) ^= (safe_div_func_uint64_t_u_u(18446744073709551615UL, ((**g_1053) , (safe_rshift_func_int8_t_s_s((l_1571 != ((*g_1054) = ((*l_1343) ^= (safe_div_func_int16_t_s_s((((((**g_831) >= ((**g_1011) ^ (safe_sub_func_int8_t_s_s(((l_1618 = p_21) >= (((safe_mul_func_int8_t_s_s(g_813[0][6][2], g_201[0])) & l_1602[0]) , p_21)), l_1603[0][2][4])))) , p_22) != l_1602[0]) | (-3L)), 65535UL))))), 6)))));
            if ((p_21 >= 0x0B5EL))
            { 
                return p_20;
            }
            else
            { 
                int32_t ** const ***l_1627 = (void*)0;
                int32_t ** const ***l_1628[2][3] = {{&l_1625,&l_1625,&l_1625},{&l_1625,&l_1625,&l_1625}};
                int i, j;
                for (g_1089 = 0; (g_1089 != 19); ++g_1089)
                { 
                    if (l_1623)
                        break;
                    if (g_127)
                        goto lbl_1624;
                }
                l_1633 = (g_1629 = l_1625);
            }
            if ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(p_19, (safe_rshift_func_uint16_t_u_s((l_1603[1][1][1] &= ((*g_1012) |= ((void*)0 == l_1640[0][2][3]))), 1)))) <= (*l_1418)), (l_1641 == ((l_1644 == (void*)0) , &g_177)))))
            { 
                (**l_1332) = (*p_23);
            }
            else
            { 
                int32_t *l_1647[2];
                uint8_t l_1671 = 255UL;
                uint32_t * const *l_1684 = &g_1570;
                int32_t * const *l_1688[7] = {&g_818,&g_818,&g_818,&g_818,&g_818,&g_818,&g_818};
                int32_t * const **l_1687[1];
                uint64_t l_1746 = 0xF5BE7C1434B662A6LL;
                const int64_t *l_1757 = &g_120;
                int64_t *l_1759 = &l_1605;
                int i;
                for (i = 0; i < 2; i++)
                    l_1647[i] = &l_1602[0];
                for (i = 0; i < 1; i++)
                    l_1687[i] = &l_1688[5];
                for (g_125 = 0; (g_125 <= (-1)); g_125 = safe_sub_func_uint32_t_u_u(g_125, 1))
                { 
                    return p_20;
                }
                if ((((*l_1343) = 0x88EF0849L) < (safe_sub_func_uint32_t_u_u((++(**g_1053)), (*p_23)))))
                { 
                    const uint32_t l_1663[7] = {0x242A8585L,0x242A8585L,0x242A8585L,0x242A8585L,0x242A8585L,0x242A8585L,0x242A8585L};
                    int i;
                    (**l_1332) &= (((p_21 && (safe_lshift_func_uint16_t_u_u((((**g_1011) = (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((&g_178 != l_1658[0]), ((((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((*p_20) ^= (l_1663[6] > 0x598EL)), (safe_div_func_int32_t_s_s(1L, 7L)))), (-6L))) == 0L) , (void*)0) != l_1666))), 0x5016L))) == p_19), 0))) >= (-1L)) != 0x53L);
                    return p_23;
                }
                else
                { 
                    (*g_6) |= (*g_818);
                    (*g_6) = ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(((l_1671 || ((safe_rshift_func_int16_t_s_s(((**g_448) = ((safe_mul_func_uint8_t_u_u(0x6EL, (((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((4L == (l_1684 == (l_1686 = l_1685))) != (l_1687[0] == (*g_1159))), p_22)), 0)), l_1603[2][2][3])) != 1L) ^ p_19) == p_21) == g_1046))) , p_21)), p_22)) || p_21)) > p_22), 0)) | 250UL), p_19)) , 0L);
                    (*l_1418) = (safe_unary_minus_func_uint32_t_u(((65535UL | (l_1704 = (safe_mul_func_int16_t_s_s((l_1604 , (safe_sub_func_uint8_t_u_u(((**g_1053) || 0xAD04A161L), (safe_sub_func_int16_t_s_s(((*l_1666) |= ((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u((g_127 = 0x1FACD7E0CD952A87LL), (p_21 , ((((***g_591) = (void*)0) == p_20) ^ (*g_818))))), 8)), (**g_448))), p_21)) , l_1603[1][2][3])), l_1607[0][5]))))), (**g_1011))))) , 9UL)));
                    (**g_831) &= l_1705[2][3];
                }
                ++g_1710[0][0];
                for (l_1704 = 0; (l_1704 <= (-12)); l_1704 = safe_sub_func_int64_t_s_s(l_1704, 5))
                { 
                    uint16_t l_1715 = 65535UL;
                    int32_t l_1747[4][4][2];
                    int64_t l_1748 = 0x864ADCB85C115D09LL;
                    const int64_t **l_1758 = &l_1757;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_1747[i][j][k] = (-7L);
                        }
                    }
                    l_1715--;
                    if ((*p_23))
                        break;
                    (*p_20) = (((((((*l_1644) = (safe_rshift_func_uint8_t_u_u(p_19, 4))) < (l_1747[0][0][1] = ((0x08AA73A8L || (p_21 || (p_21 >= 0xCEL))) , (safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s((safe_div_func_int64_t_s_s((((*g_84) |= (safe_div_func_uint16_t_u_u(((((safe_rshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((safe_lshift_func_uint16_t_u_s(((((((safe_add_func_int32_t_s_s((safe_mod_func_int64_t_s_s((l_1715 && ((0x0ABAL || p_19) < l_1603[1][1][3])), p_21)), (-1L))) ^ p_19) & p_21) ^ g_201[0]) != 0x0BL) > (*p_20)), 11)) | (-10L)) > 0x64C41E897B66E9DBLL) , g_127), l_1600)), 8UL)), g_745)), 2)) == 5L) || p_21) | p_21), 0x4191L))) | 0x63BEL), p_21)), l_1746)), 0xC7E56BCFDBAD4DC9LL)) != l_1715), p_19)), p_22))))) <= 1UL) <= l_1605) & p_22) < (*p_20));
                    l_1602[0] ^= (l_1748 , (((safe_rshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(((**g_1053) &= (p_19 , (((*l_1332) == (void*)0) != l_1748))), ((safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s(((((*l_1758) = l_1757) != l_1759) != 5L), 0x61L)), 1)) , (*p_20)))), p_21)) <= 4294967287UL) <= 1UL));
                }
                l_1762--;
            }
        }
        for (g_120 = 20; (g_120 == (-22)); g_120 = safe_sub_func_uint64_t_u_u(g_120, 1))
        { 
            return l_1767;
        }
        l_1704 = (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((p_19 > 0x733DL), (p_19 == (safe_div_func_uint16_t_u_u(l_1602[0], 0x3CEEL))))), 4));
    }
    for (g_132 = 0; (g_132 < 38); g_132 = safe_add_func_int64_t_s_s(g_132, 7))
    { 
        int8_t l_1780 = (-6L);
        int32_t l_1785 = 0xA6AB7DC3L;
        int16_t ***l_1797 = &g_448;
        int16_t *l_1798 = &l_1358[1];
        uint8_t l_1800[2][3] = {{0UL,0UL,0UL},{251UL,251UL,251UL}};
        uint64_t l_1807 = 0x1EF2E2F3F13E0A9FLL;
        int i, j;
        l_1800[0][1] ^= (safe_div_func_int8_t_s_s((((l_1780 = ((*g_1012)++)) & (safe_mod_func_int32_t_s_s(((p_21 , (((safe_div_func_int64_t_s_s(((l_1785 ^ (+(((**g_403) && (safe_lshift_func_int16_t_s_s(((*l_1798) = (safe_div_func_int16_t_s_s(((-1L) > ((*l_1418) |= (((safe_lshift_func_int8_t_s_s(g_54[3][1], 3)) , ((7L <= (safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((*g_1054) = (((((*l_1797) = (void*)0) == &g_84) , l_1785) <= 1L)) & l_1785), p_19)), 0x7711L))) ^ g_120)) <= p_22))), l_1785))), 5))) >= (-1L)))) > l_1799[1]), l_1785)) , (*g_1054)) ^ l_1785)) , 0x4980F2EAL), (*p_23)))) <= p_19), p_21));
        (*p_23) &= ((safe_add_func_uint64_t_u_u(p_22, ((0x182E1710L ^ (((*g_1052) = (*g_1052)) == &g_1054)) ^ ((safe_div_func_uint8_t_u_u(((0xAAL == ((p_22 > ((g_174 , 0UL) , 1UL)) != g_201[0])) ^ l_1807), l_1807)) , l_1807)))) == 0L);
        (*l_1767) |= 0x12D0553EL;
        if ((*p_23))
            break;
    }
    return p_23;
}



static const int16_t  func_26(int8_t  p_27, int64_t  p_28, int32_t  p_29, uint8_t  p_30, uint8_t  p_31)
{ 
    int32_t l_1321 = 0x4FC1F6DAL;
    if ((safe_lshift_func_int16_t_s_u(7L, p_29)))
    { 
        (*g_6) &= (-1L);
    }
    else
    { 
        return p_29;
    }
    l_1321 = ((void*)0 != &g_448);
    return (**g_448);
}



static int64_t  func_34(uint64_t  p_35)
{ 
    int32_t l_337[6] = {3L,3L,(-3L),3L,3L,(-3L)};
    int32_t l_340 = 0xFBEF0643L;
    int32_t *l_368 = (void*)0;
    int16_t l_431 = 0xBDF9L;
    int32_t ***l_467 = (void*)0;
    int32_t l_476 = 1L;
    uint32_t l_477 = 0UL;
    uint8_t *l_530 = &g_54[2][2];
    const uint64_t l_571 = 0xFB88624740A91AA0LL;
    int16_t ***l_630[6];
    int32_t l_643 = 0x55986329L;
    int32_t l_644 = 0x40545CD0L;
    int16_t *l_691[4];
    int32_t l_737[7];
    int32_t l_738[4];
    int64_t l_751 = 1L;
    int64_t l_755 = 3L;
    uint32_t l_758 = 0xA396D471L;
    int32_t l_801 = 0xF49445AEL;
    uint16_t **l_933[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint16_t ***l_932 = &l_933[2];
    int16_t l_1019 = 0x6FFBL;
    int32_t *****l_1040[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
    int32_t *l_1133 = &l_337[2];
    const volatile int32_t *** volatile *l_1164 = &g_1160;
    int32_t l_1177 = 0L;
    int64_t l_1202 = 0xEF9A7CD8D0E38A30LL;
    int8_t l_1232[1];
    uint32_t l_1262 = 0xD92386FAL;
    uint8_t l_1264[2];
    int i, j;
    for (i = 0; i < 6; i++)
        l_630[i] = &g_448;
    for (i = 0; i < 4; i++)
        l_691[i] = &g_66;
    for (i = 0; i < 7; i++)
        l_737[i] = 0x2C179916L;
    for (i = 0; i < 4; i++)
        l_738[i] = 0xB8C84F87L;
    for (i = 0; i < 1; i++)
        l_1232[i] = (-8L);
    for (i = 0; i < 2; i++)
        l_1264[i] = 0xD2L;
    if ((l_340 &= (l_337[2] > (safe_sub_func_uint32_t_u_u(p_35, g_127)))))
    { 
        uint16_t l_354 = 0UL;
        int32_t *l_367 = &l_340;
        int32_t l_470 = 0x6CF5A7EDL;
        for (g_66 = 20; (g_66 <= 2); --g_66)
        { 
            int32_t l_343[1];
            int32_t *l_357 = (void*)0;
            int32_t ** const l_356 = &l_357;
            int32_t *l_449 = &g_68[0];
            uint16_t *l_452 = &g_132;
            int32_t *l_471 = &g_7;
            int32_t *l_472 = &g_68[2];
            int32_t *l_473 = &l_340;
            int32_t *l_474 = &l_340;
            int32_t *l_475[6][5][6] = {{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}},{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}},{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}},{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}},{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}},{{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]},{&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3],&g_68[3]}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_343[i] = (-7L);
        }
    }
    else
    { 
        uint16_t l_480 = 65535UL;
        uint16_t *l_491 = &g_132;
        int32_t l_537 = 5L;
        uint64_t l_550 = 0xEF406DD5FB56047ELL;
        int32_t *l_575 = &l_537;
        uint32_t l_590 = 1UL;
        int32_t l_648 = 0x68DD8D20L;
        int32_t l_653 = (-1L);
        int32_t l_654 = 1L;
        uint8_t l_666[7] = {0UL,0UL,248UL,0UL,0UL,248UL,0UL};
        int i;
lbl_510:
        (*g_6) = (g_123 ^ 0x5BL);
        if (((*g_55) ^= (l_480 < (safe_mul_func_uint8_t_u_u((p_35 , ((safe_mul_func_uint8_t_u_u((--(**g_403)), (safe_add_func_int16_t_s_s(p_35, ((safe_sub_func_uint16_t_u_u(((*l_491)--), ((void*)0 != g_84))) <= (safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((safe_unary_minus_func_int8_t_s((g_7 ^ 0x859AL))) == p_35), l_480)), 0xFDB4479AD63CF4FCLL))))))) < p_35)), p_35)))))
        { 
            int64_t l_508 = 1L;
            int16_t * const *l_533 = &g_84;
            int32_t *l_574 = &g_68[2];
            int32_t **l_576 = &l_368;
            int32_t *****l_594 = &g_591;
            int8_t *l_598 = &g_121;
            const int32_t **l_599 = &g_88[3][1];
            for (l_477 = 0; (l_477 <= 53); l_477 = safe_add_func_uint64_t_u_u(l_477, 2))
            { 
                int32_t *l_501[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint16_t **l_515 = &l_491;
                int i;
                g_68[3] |= (((*g_6) = p_35) == ((*g_55) |= p_35));
                if (l_337[2])
                { 
                    int32_t **l_502 = &l_368;
                    (*l_502) = l_501[2];
                }
                else
                { 
                    int32_t l_503 = 0L;
                    int32_t l_509 = 0x949CF7D4L;
                    volatile int32_t * volatile * const * const  volatile **l_514 = &g_511;
                    l_503 = ((*g_6) &= ((0x0F199157L & (g_202 , g_125)) >= 9L));
                    l_509 = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(l_508, 7)), 0x8A807CEECB772727LL));
                    if (g_56)
                        goto lbl_510;
                    (*l_514) = g_511;
                }
                (*g_6) &= (((*l_515) = &g_132) == &g_132);
            }
            if ((safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(p_35, (p_35 & (safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((*g_55), (p_35 & ((((safe_mul_func_int16_t_s_s((((safe_mod_func_int32_t_s_s(((g_201[0] , ((p_35 || (&g_403 == &g_403)) , l_508)) != g_66), 4294967295UL)) && p_35) & g_120), 0xE864L)) != l_477) , l_530) == (void*)0)))), 0UL))))), l_477)))
            { 
                return g_201[0];
            }
            else
            { 
                int32_t *l_531 = &l_340;
                int64_t *l_572 = &g_122[0];
                int8_t *l_573[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_573[i] = &g_201[0];
                for (g_125 = 5; (g_125 >= 1); g_125 -= 1)
                { 
                    int i;
                    l_531 = (l_337[g_125] , l_531);
                    if (l_480)
                        goto lbl_554;
                }
lbl_554:
                if (((*g_6) = ((0xE289L || l_508) || (l_480 , (((void*)0 != (**g_511)) <= ((l_533 != (void*)0) > (**g_403)))))))
                { 
                    int16_t l_534[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_534[i] = (-10L);
                    return l_534[0];
                }
                else
                { 
                    uint32_t *l_551[3];
                    int32_t l_552[7] = {0x80FD6C80L,0x80FD6C80L,0xB43ED3F1L,0x80FD6C80L,0x80FD6C80L,0xB43ED3F1L,0x80FD6C80L};
                    int32_t **l_553 = &l_531;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_551[i] = &g_174;
                    (*g_6) |= ((*g_84) && (((l_537 = ((((p_35 || (((l_537 == g_360) <= (0x18L >= ((safe_rshift_func_int16_t_s_s((-5L), 14)) & (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((((safe_div_func_int16_t_s_s((((safe_sub_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((((1L != l_550) && p_35) && 3L) & g_78[2][4]), g_120)) < 0L), (-1L))) , l_480) | g_313), (**g_448))) , l_480) >= 0xC9A92FA4L), 4)), 6))))) & g_68[3])) >= g_132) & 0L) | (*g_84))) , l_552[6]) & l_552[3]));
                    if (l_550)
                        goto lbl_510;
                    (*l_553) = l_531;
                }
                (*g_6) |= (safe_sub_func_uint8_t_u_u((g_68[1] , (safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s(((((((((safe_add_func_int8_t_s_s(g_132, (safe_rshift_func_uint8_t_u_s((l_480 | ((safe_mod_func_uint64_t_u_u(g_127, (safe_mod_func_uint8_t_u_u((g_127 != (l_508 && (l_368 == (void*)0))), l_571)))) != l_508)), 5)))) ^ 0xA7L) >= g_56) , 0xE6B6110DL) || g_54[2][2]) <= g_54[2][2]) == 0x921E0A2F1AF4D58FLL) && l_480), 0xB8L)), p_35))), 3UL));
                (*g_6) = (l_508 | ((((*l_572) = (&l_531 != (void*)0)) == ((((*l_531) = (g_201[0] = p_35)) != (0xD62DF29677E18804LL < 0xC57881B9D34E3210LL)) & (g_78[2][4] | 18446744073709551609UL))) > 0x7CL));
            }
            (*l_576) = (l_575 = l_574);
            l_340 &= ((safe_rshift_func_uint8_t_u_s(((!((safe_add_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s((((safe_add_func_uint16_t_u_u((*l_368), (**g_448))) & (*g_6)) , (safe_lshift_func_int16_t_s_u((l_590 <= ((((((((*l_594) = g_591) == &l_467) , ((*l_368) < (*l_574))) < g_125) != (-1L)) && p_35) && 1L)), g_595))), 3)) == p_35), (*l_368))), p_35)) & p_35)) <= p_35), g_78[2][4])) || 0x194B031B8EE73EEALL);
            (*g_6) |= (((*l_598) = (safe_mul_func_int16_t_s_s((*g_84), p_35))) ^ (((*l_599) = (*l_576)) != ((0xCD05L == (safe_sub_func_int8_t_s_s(((((p_35 != ((255UL | (safe_lshift_func_int16_t_s_u((0x3EF03F7144B1C5F7LL > 6UL), p_35))) , 0x3CL)) , p_35) & (*l_575)) , (*l_575)), p_35))) , &l_340)));
        }
        else
        { 
            int64_t l_606 = 0xFC30DF4A3D7846B3LL;
            int32_t * const l_625 = &g_68[2];
            int32_t l_638 = 0x8F4814C9L;
            int32_t l_639 = (-1L);
            int32_t l_641 = 6L;
            int32_t l_642 = 0x8AB68723L;
            int32_t l_645 = 0x3714022BL;
            int32_t l_646 = 6L;
            uint32_t l_655 = 0UL;
            int32_t *l_661 = &g_7;
            for (l_480 = 0; (l_480 == 16); ++l_480)
            { 
                uint8_t l_626[1][6] = {{0xA2L,254UL,254UL,0xA2L,254UL,254UL}};
                uint16_t l_628 = 0x6903L;
                int16_t l_640 = 0x4C7CL;
                int32_t l_647 = 0L;
                int32_t l_652[7] = {0x83FB7549L,(-1L),(-1L),0x83FB7549L,(-1L),(-1L),0x83FB7549L};
                int32_t *l_662 = &l_652[2];
                uint32_t l_663 = 0x3F828FBFL;
                int i, j;
            }
            return l_666[6];
        }
    }
    for (l_644 = 0; (l_644 == (-15)); l_644 = safe_sub_func_uint8_t_u_u(l_644, 6))
    { 
        int32_t l_671 = 0x0B38EF7EL;
        int32_t *l_674 = &l_476;
        (*l_674) = (0x49AE58A0L & (p_35 , (((p_35 & ((((safe_sub_func_int64_t_s_s(((l_671 , l_671) <= ((*g_6) = (safe_div_func_uint8_t_u_u(((*g_84) & 0x7663L), g_54[2][2])))), g_360)) , g_201[0]) == l_477) <= (-1L))) == g_78[2][4]) , 0x6A18E80EL)));
        for (g_120 = 0; (g_120 != (-16)); --g_120)
        { 
            int32_t **l_678 = &l_674;
            int32_t ***l_677 = &l_678;
            uint16_t *l_686 = &g_132;
            int32_t l_689 = 7L;
            (*g_6) &= 0xA74CBBDCL;
            (*g_6) ^= ((((*l_677) = &l_368) == (void*)0) > (safe_div_func_int16_t_s_s((p_35 > ((safe_add_func_uint16_t_u_u(((safe_unary_minus_func_uint16_t_u((((safe_mul_func_int16_t_s_s(0xABC6L, ((*l_686) = 1UL))) >= (((safe_rshift_func_int16_t_s_s(p_35, (((((*l_674) , g_174) >= p_35) | 0xC059L) , (**g_448)))) != g_122[2]) & l_689)) & p_35))) , g_201[0]), 0xB08AL)) >= 0x0982L)), (*g_84))));
        }
    }
    for (g_360 = 2; (g_360 >= 0); g_360 -= 1)
    { 
        int32_t ***** const l_694 = &g_591;
        const int32_t *l_709[4][1][4];
        int32_t l_726 = 1L;
        int32_t l_735 = 1L;
        int32_t l_736 = 0xEC74E2CDL;
        int32_t l_739 = 0xBE35ABF4L;
        int32_t l_740 = 1L;
        int32_t l_741 = 0L;
        int32_t l_742 = 0xFA3F4ACDL;
        int32_t l_743 = 0x66A691ADL;
        int32_t l_744[7] = {0x6B1C3DBCL,1L,0x6B1C3DBCL,0x6B1C3DBCL,1L,0x6B1C3DBCL,0x6B1C3DBCL};
        uint32_t l_746 = 9UL;
        uint64_t l_779 = 0UL;
        int32_t **l_812 = &l_368;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 4; k++)
                    l_709[i][j][k] = &l_476;
            }
        }
        for (l_644 = 2; (l_644 >= 0); l_644 -= 1)
        { 
            int32_t ***l_690 = &g_593;
            int32_t *****l_695 = &g_591;
            int i, j;
            (*g_6) = (((((((*g_591) = l_690) == (*g_511)) , &g_78[(g_360 + 1)][g_360]) != (l_691[1] = &g_78[(g_360 + 1)][g_360])) && ((safe_unary_minus_func_uint8_t_u(0x21L)) < g_68[(g_360 + 1)])) > (((+((0x1FB8L < 0xD7F5L) <= g_122[l_644])) ^ 0UL) , g_122[g_360]));
            l_695 = l_694;
            for (g_132 = 0; (g_132 <= 2); g_132 += 1)
            { 
                int8_t l_706[5][4] = {{(-1L),2L,0xA5L,2L},{2L,0x0AL,0x80L,2L},{0x80L,2L,(-10L),(-10L)},{0xD5L,0xD5L,0xA5L,(-1L)},{0xD5L,0x0AL,(-10L),0xD5L}};
                int i, j;
                l_476 ^= ((*g_6) = ((safe_mul_func_int16_t_s_s((((safe_div_func_int64_t_s_s((g_122[l_644] | 0x3536E4E7L), (g_122[l_644] | (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((((((l_706[3][2] != (*g_55)) & (((0xF3L ^ (safe_rshift_func_uint16_t_u_s(((void*)0 != l_709[2][0][0]), p_35))) != p_35) || 0x38761B2BL)) != 2L) , g_127) < 0x550AAA0DE0AA0C53LL) , g_66), l_706[4][1])), p_35)), 0x54CAL))))) == g_132) != p_35), g_122[l_644])) ^ p_35));
                if (p_35)
                    continue;
            }
        }
        for (g_123 = 0; (g_123 >= 18); g_123 = safe_add_func_uint32_t_u_u(g_123, 1))
        { 
            uint8_t l_718 = 1UL;
            int32_t **l_725 = &l_368;
            int32_t *l_727 = &g_68[2];
            int32_t *l_728 = &l_644;
            int32_t *l_729 = &l_643;
            int32_t *l_730 = &l_340;
            int32_t *l_731 = &g_7;
            int32_t l_732 = 0x83C21C5AL;
            int32_t l_733[6];
            int32_t *l_734[1];
            uint8_t l_774 = 1UL;
            uint8_t l_780 = 6UL;
            int i;
            for (i = 0; i < 6; i++)
                l_733[i] = 0x19389255L;
            for (i = 0; i < 1; i++)
                l_734[i] = &g_68[2];
            (*g_6) = (65527UL < ((p_35 != ((((safe_mul_func_int16_t_s_s(((*g_84) ^= 0x2320L), (safe_add_func_int16_t_s_s(p_35, (safe_sub_func_uint16_t_u_u(l_718, (g_7 != (safe_div_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((l_718 >= p_35) || 18446744073709551615UL), g_122[0])), 1)) == g_360), l_337[3]))))))))) , &l_368) == l_725) & p_35)) >= 0L));
            if (l_726)
                break;
            l_746++;
            for (l_726 = (-6); (l_726 > 0); ++l_726)
            { 
                int8_t l_752 = 0x90L;
                int32_t l_753 = 0x86A560F6L;
                int32_t l_754 = 0x693738B9L;
                int32_t l_756 = (-1L);
                int32_t l_757[1][5][5] = {{{0xCB36CF08L,0xC242329CL,0xC242329CL,0xCB36CF08L,0xAD817D38L},{0xAE35AE44L,(-3L),(-3L),0xAE35AE44L,(-1L)},{0xCB36CF08L,0xC242329CL,0xC242329CL,0xCB36CF08L,0xAD817D38L},{0xAE35AE44L,(-3L),(-3L),0xAE35AE44L,(-1L)},{0xCB36CF08L,0xC242329CL,0xC242329CL,0xCB36CF08L,0xAD817D38L}}};
                int32_t *l_761 = &l_476;
                int32_t *****l_767 = &g_591;
                int i, j, k;
                (*l_725) = &l_744[1];
                if (p_35)
                    continue;
                ++l_758;
                l_761 = ((*l_725) = &g_56);
                for (l_754 = 0; (l_754 != 2); l_754 = safe_add_func_int16_t_s_s(l_754, 2))
                { 
                    uint32_t *l_775 = &g_174;
                    uint32_t **l_776 = &l_775;
                    int64_t *l_777 = &g_122[2];
                    int32_t l_778 = 9L;
                    int32_t **l_806[2][7] = {{&l_730,&l_730,&l_727,&l_730,&l_730,&l_727,&l_730},{&l_730,&g_6,&g_6,&l_730,&g_6,&g_6,&l_730}};
                    int32_t ****l_809 = &l_467;
                    uint16_t *l_810[4][7][4] = {{{&g_132,&g_132,&g_132,(void*)0},{(void*)0,&g_132,&g_132,&g_132},{&g_132,(void*)0,(void*)0,&g_132},{&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132},{(void*)0,(void*)0,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132}},{{&g_132,&g_132,&g_132,&g_132},{&g_132,(void*)0,&g_132,&g_132},{&g_132,&g_132,&g_132,(void*)0},{&g_132,&g_132,&g_132,&g_132},{(void*)0,&g_132,&g_132,&g_132},{&g_132,&g_132,(void*)0,&g_132},{&g_132,&g_132,&g_132,&g_132}},{{&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132},{(void*)0,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132},{(void*)0,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,(void*)0},{&g_132,(void*)0,&g_132,(void*)0}},{{&g_132,(void*)0,(void*)0,&g_132},{&g_132,(void*)0,&g_132,&g_132},{(void*)0,&g_132,(void*)0,&g_132},{&g_132,(void*)0,&g_132,(void*)0},{&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,(void*)0},{(void*)0,&g_132,&g_132,&g_132}}};
                    int i, j, k;
                    (*g_6) &= ((p_35 | g_132) & (safe_div_func_int8_t_s_s((((+(((0xFD1F01BBFCDC117ELL != 1UL) , ((((void*)0 == l_727) ^ (&g_511 != l_767)) , 65535UL)) & (*l_761))) & g_174) >= (*l_761)), 0x05L)));
                    if (p_35)
                        continue;
                    (**l_725) = (safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(p_35, 0UL)), (((((((((safe_sub_func_int64_t_s_s((((*g_84) = ((l_774 && (0xADL > (((*l_777) ^= (((*l_776) = l_775) == &l_746)) >= (g_313 | l_778)))) <= p_35)) < 0x37AEL), g_202)) || (*l_761)) && l_779) == g_56) , &p_35) == &p_35) <= l_780) || p_35) < p_35)));
                    l_756 |= (1UL > (((*l_761) = (safe_mul_func_int8_t_s_s((~(safe_mul_func_uint16_t_u_u(((~(safe_div_func_uint16_t_u_u(0xFC35L, ((*l_727) |= (g_132 &= ((safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u((((((safe_rshift_func_int16_t_s_s(l_801, 2)) | (safe_mul_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u(((*l_725) == (l_731 = (*l_725))), (safe_sub_func_int64_t_s_s(((**l_694) == ((*l_809) = (**l_767))), p_35)))) ^ (*l_368)) <= p_35), g_120))) , 0UL) > (-1L)) > 249UL), (**g_403))) >= 0xC04C64E4L), (*g_84))), p_35)), p_35)), p_35)) <= (*l_729))))))) ^ 0xC6AF15C7B3993E43LL), 65535UL))), p_35))) , 1UL));
                }
            }
            (*l_728) = 0L;
        }
        (*l_812) = &l_738[3];
        (**l_812) = g_813[0][6][2];
        if (p_35)
            continue;
    }
    for (g_292 = 0; (g_292 > 0); ++g_292)
    { 
        int32_t *l_816[4][2];
        int16_t * const *l_823 = (void*)0;
        uint64_t l_849[5];
        int64_t *l_854 = &l_751;
        uint32_t l_881[6][4][7] = {{{5UL,1UL,0x1768A446L,0x587BB72DL,5UL,0xF8A9417BL,0xF8A9417BL},{0xF8A9417BL,0x0A31178BL,0x6FB1AB6BL,0x0A31178BL,0xF8A9417BL,0xB7149253L,0x1768A446L},{18446744073709551615UL,18446744073709551610UL,9UL,0xF8A9417BL,0xEF052734L,0x3FF680B7L,0x9F8C319EL},{7UL,0x0CA7F327L,0xF8A9417BL,3UL,0xA9C44E37L,0x2A1E3E21L,0x5152D543L}},{{18446744073709551615UL,0xF8A9417BL,1UL,0xB7149253L,9UL,18446744073709551613UL,2UL},{0xF8A9417BL,18446744073709551615UL,3UL,0x8CFA3CDFL,0UL,0x0A31178BL,0xA9C44E37L},{5UL,18446744073709551615UL,0x3FF680B7L,0xEA484B8FL,0x3FF680B7L,18446744073709551615UL,5UL},{0x5152D543L,0xF8A9417BL,0xF2C6DE06L,0xEF052734L,18446744073709551613UL,18446744073709551615UL,18446744073709551612UL}},{{3UL,0x0CA7F327L,0x5152D543L,0UL,18446744073709551609UL,0x587BB72DL,18446744073709551615UL},{0x8CFA3CDFL,18446744073709551610UL,0xF2C6DE06L,0x0CA7F327L,2UL,0x6FB1AB6BL,0x3FF680B7L},{0UL,0x0A31178BL,0x3FF680B7L,0x1768A446L,0xF2C6DE06L,0x5152D543L,0x781E2E2BL},{0x0228BAA9L,1UL,3UL,0x1768A446L,0UL,0x1768A446L,3UL}},{{18446744073709551613UL,18446744073709551613UL,1UL,0x0CA7F327L,5UL,0UL,0UL},{0xEA484B8FL,18446744073709551615UL,0xF8A9417BL,0UL,0x0CA7F327L,5UL,18446744073709551615UL},{0x9F8C319EL,7UL,9UL,0xEF052734L,5UL,3UL,5UL},{18446744073709551609UL,0xEF052734L,0x6FB1AB6BL,0xEA484B8FL,0UL,18446744073709551612UL,0x0A31178BL}},{{18446744073709551615UL,18446744073709551615UL,0x1768A446L,0x8CFA3CDFL,0xF2C6DE06L,18446744073709551612UL,0xF2C6DE06L},{0xB7149253L,18446744073709551612UL,18446744073709551612UL,0xB7149253L,0x0CA7F327L,5UL,0UL},{2UL,0x2A1E3E21L,0xEA484B8FL,5UL,0xF2C6DE06L,0x326ACA29L,0xA9C44E37L},{0xEF052734L,0x3FF680B7L,0x9F8C319EL,3UL,0x6FB1AB6BL,0x1D217C5BL,0UL}},{{18446744073709551610UL,0xB7149253L,18446744073709551609UL,0x1768A446L,0xF8A9417BL,0x0228BAA9L,18446744073709551615UL},{0UL,0xF8A9417BL,18446744073709551615UL,0xEA484B8FL,0x1D217C5BL,7UL,0x1768A446L},{0UL,0x8CFA3CDFL,0xB7149253L,0xB7149253L,0x8CFA3CDFL,0UL,0x326ACA29L},{18446744073709551610UL,18446744073709551609UL,0x781E2E2BL,0UL,0xEF052734L,0xEA484B8FL,0x0A31178BL}}};
        int32_t *** const *l_955 = &g_592;
        uint32_t l_1022 = 0x55906443L;
        uint64_t l_1038[3];
        const uint16_t **l_1045 = (void*)0;
        uint32_t **l_1051 = (void*)0;
        int16_t l_1088 = 5L;
        uint8_t ***l_1152 = (void*)0;
        uint16_t l_1155 = 1UL;
        uint32_t l_1158[1][2];
        uint8_t ***l_1165 = &g_178;
        uint32_t l_1184 = 0x6C74A75DL;
        int16_t l_1198 = (-1L);
        uint8_t l_1235 = 253UL;
        int64_t l_1288 = 0xBCFF487684EF00DALL;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_816[i][j] = &l_340;
        }
        for (i = 0; i < 5; i++)
            l_849[i] = 18446744073709551615UL;
        for (i = 0; i < 3; i++)
            l_1038[i] = 0xCFD19C8470C2CB54LL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_1158[i][j] = 0UL;
        }
        (*g_817) = l_816[2][1];
        (*g_6) = ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((l_823 == (void*)0), p_35)), p_35)) , ((safe_mod_func_uint16_t_u_u((p_35 && p_35), (safe_sub_func_uint32_t_u_u(g_813[2][0][0], p_35)))) , p_35));
    }
    return p_35;
}



static uint32_t  func_36(int64_t  p_37)
{ 
    uint64_t l_41[1][1][5] = {{{0xA41A80D1C1D686A3LL,0xA41A80D1C1D686A3LL,0xA41A80D1C1D686A3LL,0xA41A80D1C1D686A3LL,0xA41A80D1C1D686A3LL}}};
    int32_t l_72 = 0L;
    uint8_t l_75[1][4];
    int16_t *l_82 = &g_78[2][1];
    int16_t **l_81 = &l_82;
    const int32_t *l_86 = (void*)0;
    const int32_t **l_85[7][3][2] = {{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}},{{&l_86,&l_86},{&l_86,&l_86},{&l_86,&l_86}}};
    int32_t l_90 = 6L;
    uint16_t l_94 = 1UL;
    int32_t l_124 = 0x9F9BE492L;
    int32_t l_126[5][1] = {{(-1L)},{4L},{(-1L)},{4L},{(-1L)}};
    int32_t l_175 = 0L;
    int32_t *l_181 = &g_56;
    int32_t l_203 = 0L;
    int8_t l_218 = 0x1DL;
    int64_t l_232 = 0xC832DA50A0527C21LL;
    uint64_t l_334[3][3][6] = {{{0x81D13111722E9D48LL,0xC74CD76DDEF4633BLL,18446744073709551615UL,0xA25797B1684B803BLL,1UL,8UL},{0xCDFC55656C1BF361LL,0x2ACED608F7DF9E4FLL,18446744073709551615UL,4UL,18446744073709551615UL,0x2ACED608F7DF9E4FLL},{2UL,0xD60DA0D2046FB56CLL,0xF215E5C3FA607A89LL,0xADA4A3CD62BFCDACLL,0x9901EBCEAE7332D9LL,2UL}},{{0x458771B8873C2F1CLL,0xA25797B1684B803BLL,1UL,1UL,0x2ACED608F7DF9E4FLL,18446744073709551615UL},{0x50A1083C83D12AEALL,0xA25797B1684B803BLL,0x28E8513C7C95A084LL,18446744073709551615UL,0x9901EBCEAE7332D9LL,0x334F7DB7DDD75387LL},{8UL,0xD60DA0D2046FB56CLL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}},{{0x2ACED608F7DF9E4FLL,0x2ACED608F7DF9E4FLL,2UL,0xF215E5C3FA607A89LL,1UL,18446744073709551615UL},{2UL,0xC74CD76DDEF4633BLL,0UL,1UL,18446744073709551606UL,2UL},{18446744073709551615UL,2UL,0UL,0x28E8513C7C95A084LL,0x2ACED608F7DF9E4FLL,18446744073709551615UL}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_75[i][j] = 1UL;
    }
    --l_41[0][0][0];
    for (p_37 = (-12); (p_37 == 13); ++p_37)
    { 
        uint16_t l_69 = 0x3765L;
        int32_t l_89 = (-1L);
        uint32_t l_101 = 0x5E33AB57L;
        int32_t l_115 = 0xA203F87DL;
        int32_t l_116 = 0x87658289L;
        int32_t l_119 = 0xB4528E6AL;
        int32_t *l_191 = &l_115;
        int32_t l_196 = 0x22833DDCL;
        int32_t l_197 = 0x469F3BFDL;
        int32_t l_198 = 4L;
        int64_t l_199 = (-10L);
        int32_t l_200[2][2] = {{0x7331A696L,0x7331A696L},{0x7331A696L,0x7331A696L}};
        int64_t l_237 = 0xD84668B10661FE9FLL;
        int8_t l_248 = 0xA9L;
        uint8_t l_253 = 8UL;
        int16_t **l_280 = &l_82;
        int32_t *l_312 = &l_203;
        int32_t * const *l_311 = &l_312;
        uint8_t * const *l_319 = &g_179[0][0];
        int8_t l_333 = 0x37L;
        int i, j;
        for (g_7 = (-26); (g_7 >= 4); g_7 = safe_add_func_int64_t_s_s(g_7, 1))
        { 
            int32_t * const l_52 = &g_7;
            uint8_t *l_53 = &g_54[2][2];
            int16_t *l_65 = &g_66;
            int32_t *l_67[7] = {&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2]};
            int i;
            (*g_55) = ((p_37 | (((safe_mul_func_uint8_t_u_u(((*l_53) |= (safe_mul_func_int8_t_s_s(((((void*)0 != l_52) , (*l_52)) , p_37), g_7))), g_7)) ^ p_37) | g_7)) ^ l_41[0][0][2]);
            l_69 ^= ((*l_52) , ((safe_add_func_int8_t_s_s(1L, (safe_sub_func_int64_t_s_s((*l_52), g_56)))) , (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((*l_65) ^= g_7) != 0xC643L), g_56)), (*l_52)))));
            for (g_66 = (-22); (g_66 != (-2)); g_66 = safe_add_func_int8_t_s_s(g_66, 5))
            { 
                uint8_t l_91 = 251UL;
                int32_t l_95 = 3L;
                uint64_t *l_114[7] = {&l_41[0][0][3],&l_41[0][0][3],&l_41[0][0][0],&l_41[0][0][3],&l_41[0][0][3],&l_41[0][0][0],&l_41[0][0][3]};
                int32_t l_117 = 2L;
                int32_t l_118[3][7][2] = {{{0x9463023CL,(-1L)},{0x62ED8E9BL,0x825F2AAFL},{0x62ED8E9BL,(-1L)},{0x9463023CL,0x9463023CL},{(-1L),0x62ED8E9BL},{0x825F2AAFL,0x62ED8E9BL},{(-1L),0x9463023CL}},{{0x9463023CL,(-1L)},{0x62ED8E9BL,0x825F2AAFL},{0x62ED8E9BL,(-1L)},{0x9463023CL,0x9463023CL},{0x825F2AAFL,(-1L)},{0xB0794679L,(-1L)},{0x825F2AAFL,0xF7C62769L}},{{0xF7C62769L,0x825F2AAFL},{(-1L),0xB0794679L},{(-1L),0x825F2AAFL},{0xF7C62769L,0xF7C62769L},{0x825F2AAFL,(-1L)},{0xB0794679L,(-1L)},{0x825F2AAFL,0xF7C62769L}}};
                int i, j, k;
                for (g_56 = 0; (g_56 <= 3); g_56 += 1)
                { 
                    int32_t l_73 = 0L;
                    int32_t l_74 = 1L;
                    int i;
                    l_75[0][2]++;
                    if (g_68[g_56])
                        continue;
                    if (g_78[2][4])
                        break;
                }
                for (g_56 = 0; (g_56 <= 5); g_56 = safe_add_func_uint16_t_u_u(g_56, 5))
                { 
                    g_83 = l_81;
                    g_87[1][0] = l_85[5][2][0];
                    ++l_91;
                }
                if (l_94)
                    continue;
                l_95 = p_37;
                g_132 |= (safe_rshift_func_int16_t_s_u(((((l_118[2][1][1] &= (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint64_t_u((((g_68[3] , l_101) < (safe_div_func_int64_t_s_s(((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((((p_37 ^ (g_68[2] , ((((safe_rshift_func_uint16_t_u_s(0xBF4BL, 4)) < ((safe_add_func_uint64_t_u_u((--g_127), 0x9DFF36FBD3DF35B7LL)) || (safe_sub_func_uint16_t_u_u(((((((*g_55) && 0xE6F118E4L) >= 0x05044EF0715EAD26LL) < g_66) , 0xF6L) < g_78[2][4]), 1UL)))) || 2L) == p_37))) , (-3L)) < p_37), 0x4BL)), 4294967295UL)) , p_37), p_37))) != g_121))), 5))) , l_101) > 0x7AC8E616L) < 4294967292UL), l_95));
            }
        }
        for (g_66 = 0; (g_66 != (-22)); g_66--)
        { 
            uint64_t l_160 = 18446744073709551615UL;
            uint64_t l_169 = 0x3803073268F2713CLL;
            int16_t *l_170 = &g_78[2][4];
            int16_t *l_172 = &g_78[0][1];
            int32_t *l_182 = (void*)0;
            int32_t l_193[1][6][4] = {{{(-2L),1L,1L,(-2L)},{0x25D52F85L,1L,0x3823A47DL,1L},{1L,(-3L),0x3823A47DL,0x3823A47DL},{0x25D52F85L,0x25D52F85L,1L,0x3823A47DL},{(-2L),(-3L),(-2L),1L},{(-2L),1L,1L,(-2L)}}};
            int32_t l_281 = 0x17E192D7L;
            int32_t l_290 = (-1L);
            uint64_t l_293 = 0x44B042B1C4F10885LL;
            const uint8_t l_314 = 0x11L;
            int i, j, k;
            for (g_125 = (-17); (g_125 <= 15); g_125 = safe_add_func_int64_t_s_s(g_125, 3))
            { 
                uint8_t *l_149 = &g_54[0][2];
                int32_t l_161 = 0xBCFFD8E0L;
                int16_t *l_168 = &g_78[1][3];
                int16_t **l_171 = &l_170;
                uint32_t *l_173 = &g_174;
                (*g_6) = ((safe_mul_func_uint8_t_u_u(((((safe_mul_func_int8_t_s_s((g_125 >= ((safe_div_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_s((++(*l_149)), 5)) & (safe_div_func_int8_t_s_s(p_37, p_37))), 15)), (safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(l_160, (((((*l_173) = ((0x3D25ECE1F0CC2D36LL && l_161) , (((*l_171) = ((safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((((*g_83) = l_168) == &g_78[1][1]) >= g_120), l_161)), 0x096152EFL)), l_169)) , l_170)) != l_172))) < 0x7E66CDF1L) ^ 0x48E638A3L) | 9L))), 6)) == g_132) <= g_127), g_68[2])))), 1L)) < l_115)), p_37)) , &l_161) == (void*)0) | l_175), p_37)) <= g_132);
                if (p_37)
                { 
                    uint8_t ***l_176 = (void*)0;
                    int32_t *l_180 = &l_115;
                    (*g_6) = (g_68[2] >= p_37);
                    (*g_177) = &l_149;
                    l_180 = &l_161;
                }
                else
                { 
                    l_182 = l_181;
                    return g_127;
                }
            }
        }
        for (g_7 = 0; (g_7 > (-19)); g_7 = safe_sub_func_uint16_t_u_u(g_7, 2))
        { 
            int32_t *l_320 = &l_124;
            int32_t *l_321 = &l_90;
            int32_t l_322[3][2];
            int32_t *l_323 = &l_90;
            int32_t *l_324 = &l_196;
            int32_t *l_325 = &l_119;
            int32_t *l_326 = &l_119;
            int32_t *l_327 = &l_200[0][0];
            int32_t *l_328 = &l_72;
            int32_t *l_329 = &g_68[2];
            int32_t *l_330 = &l_119;
            int32_t *l_331 = &l_90;
            int32_t *l_332[4] = {&l_89,&l_89,&l_89,&l_89};
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_322[i][j] = (-5L);
            }
            l_321 = ((&l_253 != ((&g_179[1][0] != l_319) , &l_75[0][2])) , (p_37 , l_320));
            l_334[1][1][1]--;
        }
        if ((*l_181))
            break;
    }
    return g_122[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_78[i][j], "g_78[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_122[i], "g_122[i]", print_hash_value);

    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_201[i], "g_201[i]", print_hash_value);

    }
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_360, "g_360", print_hash_value);
    transparent_crc(g_595, "g_595", print_hash_value);
    transparent_crc(g_745, "g_745", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_813[i][j][k], "g_813[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_898[i], "g_898[i]", print_hash_value);

    }
    transparent_crc(g_900, "g_900", print_hash_value);
    transparent_crc(g_1046, "g_1046", print_hash_value);
    transparent_crc(g_1089, "g_1089", print_hash_value);
    transparent_crc(g_1163, "g_1163", print_hash_value);
    transparent_crc(g_1259, "g_1259", print_hash_value);
    transparent_crc(g_1535, "g_1535", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1710[i][j], "g_1710[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1838, "g_1838", print_hash_value);
    transparent_crc(g_1879, "g_1879", print_hash_value);
    transparent_crc(g_1912, "g_1912", print_hash_value);
    transparent_crc(g_1988, "g_1988", print_hash_value);
    transparent_crc(g_2036, "g_2036", print_hash_value);
    transparent_crc(g_2171, "g_2171", print_hash_value);
    transparent_crc(g_2312, "g_2312", print_hash_value);
    transparent_crc(g_2362, "g_2362", print_hash_value);
    transparent_crc(g_2371, "g_2371", print_hash_value);
    transparent_crc(g_2450, "g_2450", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2491[i][j], "g_2491[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2516, "g_2516", print_hash_value);
    transparent_crc(g_2527, "g_2527", print_hash_value);
    transparent_crc(g_2548, "g_2548", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
