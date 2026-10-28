// SPDX-License-Identifier: GPL-3.0
// cctest_lexical_forms_taken.c --- 6.4: lexical forms C99 allows, beside the ones it refuses
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* char_multi_ok */
int char_multi_ok = 'ab';
/* esc_hex_ff_ok */
int esc_hex_ff_ok = '\xff';
/* esc_hex_leading_zeros_ok */
int esc_hex_leading_zeros_ok = '\x000041';
/* esc_octal_377_ok */
int esc_octal_377_ok = '\377';
/* esc_wide_hex_ok */
int esc_wide_hex_ok = L'\xFFFFFFFF';
/* float_tiny_ok */
double float_tiny_ok = 1e-400;
/* int_dec_past_llong_u_ok */
unsigned long long int_dec_past_llong_u_ok = 9223372036854775808u;
/* ucn_a0_ok */
char *ucn_a0_ok = "\u00A0";
/* ucn_at_char_ok */
int ucn_at_char_ok = '\u0040';
/* ucn_dollar_string_ok */
char *ucn_dollar_string_ok = "\u0024";

int test_main(void)
{
    return 0;
}
