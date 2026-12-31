# Constraint coverage

Each C99 (N1256) constraint selcc has to diagnose (5.1.1.3), split into
its forms, with the case that holds selcc to each.  A form is checked
against gcc and clang (`-m32 -std=c99 -pedantic-errors`, with
`-Wpointer-sign` and `-Wcompare-distinct-pointer-types` left warnings,
as selcc gives them); where they disagree the text of C99 decides, and
the line says so.  A clause is done when every form here is refused or
taken as C99 has it.

C99_TABLE.txt beside this file lists every Constraints paragraph with
the cases and invalid_fuzz.py breakers that break it, and the host
splits C99 settles; xtest/c99_constraints.py writes it (--check tells
whether it is current).

## 6.6 Constant expressions

Contexts: a file-scope and a block static initializer, a file-scope
array bound, a case label, an enumerator, a bit-field width.  Every form
below was compiled in each of them.

p3: no assignment, `++`, `--`, call or comma operator, unless not
evaluated.

| form | status | case |
|---|---|---|
| `x = 1`, `x += 1`, `x++`, `++x`, `x--`, `g()`, `(1, 2)`, evaluated | refused | enumerator_increment, case_label_call, static_from_call, comma_static_init, const_comma |
| a call or an assignment in an arm or operand not evaluated, in an integer constant expression (p6) | refused | enumerator_unevaluated_call, case_unevaluated_assignment, array_bound_unevaluated_call |
| a comma in an arm not evaluated | taken | cctest_constant_expression_forms |
| `sizeof (x = 1)`, `sizeof g()`, `sizeof (x++)` | taken | cctest_constant_expression_forms |

p4: in the range of its type.

| form | status | case |
|---|---|---|
| signed `+`, `-`, `*`, `/`, unary `-` out of range, int and long long | refused | constant_add_overflow, constant_mul_overflow, constant_negate_overflow, constant_overflow_in_list |
| `1 << 31`, `-1 << 1`, a shift by a negative count or past the width | refused | constant_shift_overflow, constant_shift_count |
| `INT_MIN % -1` | refused | enumerator_remainder_overflow |
| integer division or remainder by zero, evaluated | refused | array_bound_division_by_zero |
| an array bound out of range | refused | array_bound_overflow |
| an overflow in an arm or operand not evaluated | taken | cctest_constant_unevaluated_overflow, cctest_constant_expression_forms |
| unsigned wrap, `-2147483647 - 1`, `(int)4294967295u` | taken | cctest_constant_unevaluated_overflow |
| floating division by zero | taken | cctest_constant_expression_forms |

gcc refuses the p4 forms, clang takes most of them; C99 has them
refused.

p6 (in the contexts whose constraints ask for an integer constant
expression): operands only integer, enumeration and character
constants, sizeof, and floating constants a cast takes at once; casts to
integer types only.

| form | status | case |
|---|---|---|
| an object's value, `*&x`, `arr[0]` | refused | enumerator_object_value |
| `"ab"[0]` | refused | array_bound_string_element |
| `(int)(1.5 + 1)` | refused | array_bound_float_operand |
| `(int)(char *)8` | refused | array_bound_pointer_cast |
| `(int)1.5`, `sizeof (int[4])` | taken | cctest_constant_unevaluated_overflow |

gcc takes `(int)(char *)8` as a bound, clang refuses it; C99 has it
refused.  At block scope each refused bound is a variable length
instead (6.7.5.2p4).

p7-p9 (static initializers): an arithmetic constant, a null pointer, an
address constant, or one plus or minus an integer constant.

| form | status | case |
|---|---|---|
| `&x + 1`, `&sv.b[1]`, `&(&sv)->a`, `(int *)(char *)&x`, `g`, `"ab" + 1`, `(int *)0x1000`, `0` | taken | cctest_static_address_forms |
| `(int[]){1, 2}` at file scope | taken | cctest_file_scope_complit |
| `&arr[3] - &arr[1]`, `1 ? &x : &y`, `"ab"[1]` (p10; gcc and clang take them) | taken | cctest_static_address_forms |
| `&arr[x]`, `gp`, `g()`, `*&x` | refused | static_from_variable_index, static_from_object_value, static_from_call |
| `(char)&x`, `(long long)&x` | refused | address_to_char_initializer, address_to_long_long_initializer |
| `(int)&x + 1` (p10, an address of a pointer's width) | taken | cctest_init_int_cast_address_offset |
| a block static from a compound literal (6.5.2.5p6) | refused | static_from_block_compound_literal |
| `&x && 1`, `!&x`, `&x == &y`, `(0, &x)` | refused | none: no constant expression in C99, which gcc and clang take under p10 |

## 6.4 Lexical elements

Each form is a declaration at file scope; a case named `lex_FORM` is
`cctest_reject_lex_FORM.c`, and the forms taken are all in
cctest_lexical_forms_taken.

6.4p2: a token has the form of a keyword, an identifier, a constant, a
string literal or a punctuator.

| form | status | case |
|---|---|---|
| `1.2.3`, `1..2`, `12abc`, `12_`, `1.e` | refused | lex_ppnum_two_dots, lex_ppnum_dotdot, lex_ppnum_ident_suffix, lex_ppnum_underscore, lex_ppnum_dot_ident |
| `0x1e+1`, `1.0fi`, `1i` | refused | pp_number_sign_after_hex_e, lex_ppnum_imag_gnu |
| `0x`, `0xu`, `1e`, `1e+`, `0x.p1`, `0x1.8` | refused | lex_ppnum_hex_nodigits, hex_constant_no_digits, lex_ppnum_exp_nodigits, lex_ppnum_exp_sign_nodigits, lex_ppnum_hexfloat_nodigits, lex_ppnum_hexfloat_noexp |
| `0b101`, `08`, `0128` | refused | lex_ppnum_binary, lex_ppnum_octal_8, lex_ppnum_octal_9_mid |
| `1f`, `1lL`, `1uu`, `1ulu`, `1lll`, `1.0u`, `1.0ll`, `1.0ff`, `1.0fl`, `0x1fg` | refused | lex_ppnum_float_suffix_int, lex_ppnum_ll_mixed, lex_ppnum_uu, lex_ppnum_ulu, lex_ppnum_lll, lex_ppnum_float_u, lex_ppnum_float_ll, lex_ppnum_float_ff, lex_ppnum_float_fl, lex_ppnum_hex_suffix_f |
| `@`, `` ` ``, a lone `\`, `#`, `##` and `%:` outside a directive, a lone `'`, an unterminated string | refused | lex_stray_at, lex_stray_backtick, lex_stray_backslash, lex_stray_hash, lex_stray_hashhash, lex_stray_digraph_hash, lex_stray_quote, lex_stray_dquote_eol |
| a new-line in a string literal | refused | newline_in_string |
| `$` in an identifier | refused | none: an implementation-defined character (6.4.2.1p3), which gcc takes and clang refuses |

6.4.3p2: no universal character name below U+00A0 but $, @ and `, and
none from U+D800 to U+DFFF.

| form | status | case |
|---|---|---|
| U+0041 in an identifier, a string and a character constant; U+0007 in a string | refused | lex_ucn_basic_ident, lex_ucn_basic_string, lex_ucn_basic_char, lex_ucn_control_string |
| a surrogate in an identifier, a string and a wide string | refused | lex_ucn_surrogate_ident, lex_ucn_surrogate_string, lex_ucn_wide_surrogate |
| too few hex digits, past U+10FFFF | refused | lex_ucn_short_digits, lex_ucn_long_short, lex_ucn_beyond |
| U+0024, U+0040, U+00A0 | taken | cctest_lexical_forms_taken |
| an identifier character outside annex D (6.4.2.1p3) | refused | ucn_outside_annex_d |

6.4.4p2: a constant has a type, and a value in its range.

| form | status | case |
|---|---|---|
| past unsigned long long, hexadecimal, decimal and octal | refused | lex_int_no_type_hex, lex_int_no_type_dec, lex_int_octal_huge |
| a decimal constant past long long with no `u` (6.4.4.1p5) | refused | decimal_constant_no_type |
| `9223372036854775808u` | taken | cctest_lexical_forms_taken |
| `1e400`, `1e40f`, `0x1p2000`, `1e5000L` | refused | lex_float_huge, lex_float_huge_f, lex_float_hex_huge, lex_long_double_huge |
| `1e-400` (no constraint: a value of 0) | taken | cctest_lexical_forms_taken |

6.4.4.4p9: an octal or hexadecimal escape in the range of unsigned char,
or of the unsigned type of wchar_t in a wide constant.

| form | status | case |
|---|---|---|
| `'\777'`, `'\400'`, `'\x100'`, and in a string | refused | lex_esc_octal_big, lex_esc_octal_400, lex_esc_hex_big, lex_esc_hex_big_string, lex_esc_octal_big_string |
| `L'\x100000000'` | refused | lex_esc_wide_hex_big |
| `L'\xFFFFFFFF'`, `L"\x80000000"` | taken | cctest_wide_char_full_range |
| `'\xff'`, `'\377'`, `'\x000041'`, `'ab'` (implementation-defined, 6.4.4.4p10) | taken | cctest_lexical_forms_taken |

## 6.9 External definitions

A case named `def_FORM` is `cctest_reject_def_FORM.c` when the form is
refused, `cctest_def_FORM.c` (compile only) when it is taken.

| constraint | form | status | case |
|---|---|---|---|
| 6.9p2: no auto or register at file scope | an object, an array, a function's declaration and definition, with typedef | refused | def_auto_object, def_register_object, def_register_array, def_register_fn_decl, def_auto_fn_def, def_auto_typedef_mix |
| 6.9p3: one definition for an internal name | an object or a function defined twice | refused | def_static_defined_twice, def_static_fn_defined_twice |
| | tentative definitions, twice or with a definition | taken | def_static_tentative_twice, def_static_tentative_and_def |
| 6.9p3: a used internal name defined | a static function called or its address taken, never defined | refused | def_static_fn_used_undefined, def_static_fn_addr_used |
| | used only in sizeof, never used, a tentative object | taken | def_static_fn_sizeof_only, def_static_fn_unused, def_static_obj_extern_used |
| 6.9p5 (semantics, refused all the same) | an external object or function defined twice | refused | def_external_defined_twice, def_external_fn_defined_twice |
| 6.9.1p2: a definition declares a function type | through a typedef of a function type, no parameter list | refused | def_typedef_fn_def, def_typedef_fn_def_params, def_no_fn_type_def |
| 6.9.1p3: returns void or an object type, no array | an array, through a typedef and a declarator; a function; an incomplete struct | refused | def_returns_array_typedef, def_returns_array_decl, def_returns_function, def_returns_incomplete_struct |
| | a qualified return type | taken | def_returns_qualified |
| 6.9.1p4: extern or static only | typedef, auto, register | refused | def_typedef_fn_def_storage, def_auto_fn_def2, def_register_fn_def |
| | extern, static | taken | def_extern_fn_def, def_static_fn_def |
| 6.9.1p5: each parameter named, `(void)` unnamed, no declaration list | an unnamed parameter, first or later, a function pointer or an array; a named void; a prototype with a declaration list | refused | def_unnamed_param_def, def_unnamed_second_param_def, def_unnamed_fnptr_param_def, def_unnamed_array_param_def, def_void_param_named_def, def_proto_with_decl_list |
| | named parameters of each kind, `...` | taken | def_named_params, def_variadic_named |
| 6.9.1p6: identifier lists | a declaration with no declarator, one of a name not in the list, a name not declared, a name in the list twice or declared twice | refused | def_kr_decl_no_declarator, def_kr_decl_not_in_list, def_kr_param_undeclared, def_kr_second_undeclared, def_kr_param_twice, def_kr_decl_twice, def_kr_struct_tag_only |
| | static, extern, auto, typedef, an initializer | refused | def_kr_static_param, def_kr_extern_param, def_kr_auto_param, def_kr_typedef_in_list, def_kr_init_param |
| | register, pointers, arrays, function pointers, two of them; a typedef name redeclared inside the body | taken | def_kr_register, def_kr_pointer, def_kr_array, def_kr_fnptr, def_kr_two, def_kr_typedef_name_param |
| 6.9p1 (syntax) | a `;` at file scope, a file with no declaration | refused | stray_semicolon_file_scope, empty_translation_unit |

## 6.8 Statements

A case named `stmt_FORM` is `cctest_reject_stmt_FORM.c` when refused,
`cctest_stmt_FORM.c` (compile only) when taken.  The controlling
expression forms were each put in `if`, `while`, `do`, `for`, `switch`
and `?:` (6.5.15p2): `stmt_ctrl_STATEMENT_TYPE`.

| constraint | form | status | case |
|---|---|---|---|
| 6.8.4.1p1, 6.8.5p2, 6.5.15p2: a scalar controlling expression | a struct, a union, void | refused | stmt_ctrl_{if,while,do,for,ternary}_{struct,union,void} |
| | an array, a float, a complex, a pointer, an int, a long long | taken | stmt_ctrl_{if,while,do,for,ternary}_{array,float,complex,pointer,int,ll} |
| 6.8.4.2p1: an integer one for switch | a struct, a union, void, an array, a float, a complex, a pointer | refused | stmt_ctrl_switch_* |
| | an int, a long long | taken | stmt_ctrl_switch_int, stmt_ctrl_switch_ll |
| 6.8.1p2: case and default only in a switch | outside any, in a loop outside any | refused | stmt_case_outside, stmt_default_outside, stmt_case_in_block_after_loop |
| | in a loop inside the switch | taken | stmt_case_in_loop_in_switch |
| 6.8.1p3: labels unique in a function | twice, twice in sibling blocks | refused | stmt_label_dup, stmt_label_dup_nested |
| | one name in two functions, a label named as an object | taken | stmt_label_two_functions, stmt_label_same_as_object |
| 6.8.4.2p3: case values constant and distinct, one default | not constant, floating | refused | stmt_case_nonconst, stmt_case_float |
| | the same value, through an enumerator, a character, after conversion to the controlling type (signed and unsigned) | refused | stmt_case_dup, stmt_case_dup_enum, stmt_case_dup_char, stmt_case_dup_converted, stmt_case_dup_unsigned |
| | two defaults | refused | stmt_default_twice |
| | values distinct after promotion, a nested switch repeating them | taken | stmt_case_promoted_distinct, stmt_nested_dup |
| 6.8.4.2p2: no label inside the scope of a variably modified name the switch is not in | an array, a pointer to one | refused | stmt_switch_into_vla, stmt_switch_into_vla_ptr |
| | the whole switch in the scope, the name in an inner block | taken | stmt_switch_vla_whole, stmt_switch_vla_inner_block |
| 6.8.5p3: a for clause declares only auto and register objects | static, extern, typedef, a tag, an enumerator, a function | refused | stmt_for_static, stmt_for_extern, stmt_for_typedef, stmt_for_tag, stmt_for_enum, stmt_for_function |
| | register, two objects, an untagged struct | taken | stmt_for_register, stmt_for_two, stmt_for_anon_struct |
| 6.8.6.1p1: goto to a label of the function, not into a variably modified scope | no label, another function's, into the scope of an array, a pointer, a typedef | refused | stmt_goto_undefined, stmt_goto_other_function, stmt_goto_into_vla, stmt_goto_into_vla_ptr, stmt_goto_vla_typedef |
| | out of the scope, back within it | taken | stmt_goto_out_of_vla, stmt_goto_back_into_vla_scope |
| 6.8.6.2p1, 6.8.6.3p1: continue in a loop, break in a loop or switch | continue outside or in a switch alone, break outside or in an if | refused | stmt_continue_outside, stmt_continue_in_switch, stmt_break_outside, stmt_break_in_if |
| | continue in a switch in a loop | taken | stmt_continue_switch_in_loop |
| 6.8.6.4p1: a return value only and always where the type is not void | a value, a void value, from void; none from int | refused | stmt_return_value_void, stmt_return_void_expr_void, stmt_return_none_int |
| | each as it should be | taken | stmt_return_none, stmt_return_value |

gcc refuses a tag or an enumerator declared in a for clause, clang
takes it; C99 6.8.5p3 has it refused.

## 6.10 Preprocessing directives

A case named `pp_FORM` is `cctest_reject_pp_FORM.c` when refused,
`cctest_pp_FORM.c` (compile only) when taken.

| constraint | form | status | case |
|---|---|---|---|
| 6.10p5: spaces and tabs only inside a directive | a vertical tab in `#define` and at the end of `#if`, a form feed | refused | pp_ws_vt_in_define, pp_ws_vt_in_if, pp_ws_ff_in_define |
| | a tab; a vertical tab before the `#` | taken | pp_ws_tab, lex unit test |
| 6.10.1p1: an integer constant expression with no cast | a cast, a float, a string, an assignment, an evaluated comma, a division or remainder by zero | refused | pp_if_cast, pp_if_float, pp_if_string, pp_if_assign, pp_if_comma, pp_if_div_zero, pp_if_mod_zero |
| | `defined` with no name, an open parenthesis, a number | refused | pp_if_defined_noname, pp_if_defined_paren_open, pp_if_defined_number |
| | an incomplete or unbalanced expression, two values, none, `sizeof (int)` | refused | pp_if_incomplete, pp_if_unbalanced, pp_if_two_values, pp_if_empty, pp_if_sizeof_ident |
| | a keyword or an undefined name as 0, a character constant, unsigned arithmetic, `?:`, `defined`, a division and a comma not evaluated, garbage in a skipped group | taken | pp_if_keyword, pp_if_undefined, pp_if_char, pp_if_unsigned, pp_if_ternary, pp_if_defined, pp_if_short_circuit, pp_if_comma_unevaluated, pp_if_skipped_garbage |
| 6.10.1p2: tokens in the lexical form of a token | `0x`, `1.2.3`, `@` | refused | pp_if_bad_token, pp_if_ppnum, pp_if_at |
| | an `#elif` after a group taken, its expression bad | refused | pp_elif_after_true_garbage |
| 6.10.2p1: a header that can be processed | missing, empty, unterminated, a macro giving nothing or no header name, text after the name | refused | pp_include_missing, pp_include_empty, pp_include_unterminated, pp_include_macro_empty, pp_include_macro_bad, include_trailing_tokens |
| | a macro giving `<stddef.h>` | taken | pp_include_macro |
| 6.10.3p2: a redefinition identical | another list, other white space, object as function and the reverse, other parameter names | refused | pp_redefine_different, pp_redefine_ws_differs, pp_redefine_obj_as_fn, pp_redefine_fn_as_obj, pp_redefine_fn_params |
| | the same, a comment for a space, after `#undef` | taken | pp_redefine_same, pp_redefine_comment_space, pp_redefine_fn_same, pp_redefine_after_undef |
| 6.10.3p3: white space after an object-like macro's name | `#define A+1`, `#define A"x"` | refused | pp_no_space_obj, pp_no_space_obj_string |
| 6.10.3p4: as many arguments as parameters, more for `...`, a closing `)` | too many, too few, `G()` for two, none for `...`, unterminated | refused | pp_args_too_many, pp_args_too_few, pp_args_empty_two, pp_args_variadic_none, pp_args_unterminated |
| | `F()` as one empty argument, `V()` for `(...)`, one for `...` | taken | pp_args_empty_one, pp_args_variadic_only, pp_args_variadic |
| 6.10.3p5: `__VA_ARGS__` only in a variadic macro's list | in an object-like or a fixed macro, as a parameter, outside any | refused | pp_va_args_object, pp_va_args_nonvariadic, pp_va_args_param, pp_va_args_outside, va_args_outside_macro |
| 6.10.3p6: parameters unique | twice, apart | refused | pp_param_dup, pp_param_dup_three |
| 6.10.3.2p1: `#` before a parameter in a function-like macro | before no parameter, at the end | refused | pp_hash_not_param, pp_hash_end |
| | in an object-like macro, before `__VA_ARGS__`, before a parameter | taken | pp_hash_obj, pp_hash_va_args, pp_hash_param |
| 6.10.3.3p1: no `##` at either end | at the start and the end, of both kinds, alone | refused | pp_paste_start_obj, pp_paste_end_obj, pp_paste_start_fn, pp_paste_end_fn, pp_paste_only |
| | between operands | taken | pp_paste |
| 6.10.4p1: a character string for `#line` | a wide string, a name, text after the string, no number | refused | pp_line_wide_string, line_file_not_string, line_trailing_tokens, line_not_number |
| syntax | `#endif` alone, `#if` unterminated, `#else` twice, `#elif` after `#else`, `#ifdef` with no name or more, `#ifndef` and `#undef` with more, `#define` and `#undef` with no name, text after `#else` and `#endif`, `#define 1`, `#error` | refused | pp_endif_alone, pp_if_unterminated, pp_else_twice, pp_elif_after_else, pp_ifdef_noname, pp_ifdef_extra, pp_ifndef_extra, pp_undef_extra, pp_define_noname, pp_undef_noname, pp_else_extra, pp_endif_extra, pp_define_number_name, pp_error_directive |
| | the null directive, `#pragma`, a non-directive in a skipped group | taken | pp_null_directive, pp_pragma, pp_nondirective_skipped |

`, ## __VA_ARGS__` with an empty argument keeps the comma (6.10.3.3p2);
selcc had GNU C's elision of it, which changed what C99 code expands to.
The preproc unit tests hold the expansion; gcc applies the elision even
with -pedantic-errors, so no host-checked case can.

## 6.7 Declarations

A case named `decl_FORM` is `cctest_reject_decl_FORM.c` when refused,
`cctest_decl_FORM.c` (compile only) when taken; FORM names the form
and starts with the paragraph it falls under.

| constraint | refused | taken |
|---|---|---|
| 6.7p2: a declaration declares a declarator, a tag or enumerators | decl_p2_anon_struct, decl_p2_anon_union, decl_p2_block_anon_struct, decl_p2_block_int, decl_p2_const_int, decl_p2_int, decl_p2_static_int, decl_p2_typedef_alone | decl_p2_enum, decl_p2_qualified_tag, decl_p2_struct_tag, decl_p2_tagged_def |
| 6.7p3: one declaration of a name with no linkage in a scope | decl_p3_block_obj_typedef, decl_p3_block_twice, decl_p3_enum_twice, decl_p3_enum_vs_obj_block, decl_p3_member_twice, decl_p3_param_twice, decl_p3_param_vs_body, decl_p3_typedef_twice_block, decl_p3_typedef_twice_file | decl_p3_extern_twice_block, decl_p3_inner_shadow, decl_p3_label_obj, decl_p3_tag_obj, decl_p3_typedef_shadow |
| 6.7p4: declarations of one object or function compatible | decl_p4_array_size, decl_p4_enum_int_ok, decl_p4_extern_block_file, decl_p4_fn_params, decl_p4_fn_ret, decl_p4_fn_variadic, decl_p4_obj_qual, decl_p4_obj_types, decl_p4_ptr_types, decl_p4_struct_diff, decl_p4_unproto_promoted | decl_p4_array_unknown, decl_p4_fn_unproto, decl_p4_typedef_same |
| 6.7.1p2: one storage class | decl_s1_extern_typedef, decl_s1_later_static, decl_s1_register_auto, decl_s1_static_extern, decl_s1_static_static, decl_s1_typedef_static | - |
| 6.7.2p2: a type specifier, from the sets listed | decl_t2_bool_complex, decl_t2_cast_no_type, decl_t2_char_int, decl_t2_complex_alone, decl_t2_complex_char, decl_t2_complex_int, decl_t2_double_double, decl_t2_enum_long, decl_t2_float_double, decl_t2_int_int, decl_t2_long_float, decl_t2_long_long_long, decl_t2_member_no_type, decl_t2_no_type, decl_t2_only_const, decl_t2_only_static, decl_t2_param_no_type, decl_t2_short_double, decl_t2_short_short, decl_t2_signed_bool, decl_t2_signed_unsigned, decl_t2_sizeof_no_type, decl_t2_struct_int, decl_t2_typedef_int, decl_t2_typedef_signed, decl_t2_typedef_typedef, decl_t2_unsigned_float, decl_t2_void_int | decl_t2_float_complex, decl_t2_long_double, decl_t2_long_long_order, decl_t2_order, decl_t2_signed_char |
| 6.7.2p3: _Complex only as provided | - | - |
| 6.7.2.1p2: no member of incomplete or function type, flexible members last and alone | decl_m2_flex_in_union, decl_m2_flex_not_last, decl_m2_flex_only, decl_m2_flex_struct_array, decl_m2_flex_struct_in_union_member, decl_m2_flex_struct_member, decl_m2_function, decl_m2_incomplete, decl_m2_incomplete_array_typedef, decl_m2_self, decl_m2_vla_member, decl_m2_void | decl_m2_flex, decl_m2_flex_union, decl_m2_self_ptr |
| 6.7.2.1p3: a bit-field width constant, in range, zero only unnamed | decl_b3_bool_two, decl_b3_char_width9, decl_b3_float_width, decl_b3_negative, decl_b3_nonconst, decl_b3_too_wide, decl_b3_zero_named | decl_b3_full, decl_b3_zero_unnamed |
| 6.7.2.1p4: a bit-field of _Bool, int, unsigned or an implementation type | decl_b4_array, decl_b4_float, decl_b4_pointer, decl_b4_struct | decl_b4_char_impl, decl_b4_enum_impl, decl_b4_qualified |
| 6.7.2.2p2: an enumerator an integer constant in int | decl_e2_float, decl_e2_next_too_big, decl_e2_too_big, decl_e2_var | decl_e2_cast, decl_e2_char, decl_e2_negative, decl_e2_sizeof |
| 6.7.2.3p1: a type defined once | decl_g1_enum_twice, decl_g1_inner_redef, decl_g1_struct_twice, decl_g1_union_twice | decl_g1_block_redef |
| 6.7.2.3p2: one tag, one kind | decl_g2_enum_struct, decl_g2_struct_enum, decl_g2_struct_union | decl_g2_block_other_kind |
| 6.7.2.3p3: `enum e` only once complete | decl_g3_enum_before, decl_g3_enum_in_def_ok, decl_g3_enum_unknown | decl_g3_enum_after |
| 6.7.3p2: restrict on object pointers only | decl_q2_array, decl_q2_func_ptr, decl_q2_int, decl_q2_param_int, decl_q2_restrict_struct, decl_q2_typedef_int | decl_q2_array_elem, decl_q2_param_array, decl_q2_ptr, decl_q2_ptr_to_incomplete, decl_q2_void_ptr |
| 6.7.4p2: function specifiers on functions only | decl_f2_member, decl_f2_object, decl_f2_param, decl_f2_ptr, decl_f2_typedef | decl_f2_block_fn, decl_f2_fn |
| 6.7.4p3: an external inline definition holds no static and no internal name | decl_f3_internal_fn_ref, decl_f3_internal_ref, decl_f3_static_object | decl_f3_extern_decl, decl_f3_static_const, decl_f3_static_inline |
| 6.7.4p4: no inline main, hosted | - | - |
| 6.7.5.2p1: array bounds, element types, static and qualifiers | decl_a1_float_size, decl_a1_function_elem, decl_a1_incomplete_array_elem, decl_a1_incomplete_elem, decl_a1_negative, decl_a1_pointer_size, decl_a1_qual_inner, decl_a1_qual_outside_param, decl_a1_star_def, decl_a1_star_file, decl_a1_static_inner, decl_a1_static_outside_param, decl_a1_void_elem, decl_a1_zero | decl_a1_block_neg_vla, decl_a1_param_qual, decl_a1_param_static, decl_a1_star_proto |
| 6.7.5.2p2: variably modified only at block scope with no linkage | decl_a2_vla_extern_block, decl_a2_vla_file, decl_a2_vla_member, decl_a2_vla_ptr_file, decl_a2_vla_static_block | decl_a2_vla_param, decl_a2_vla_ptr_block, decl_a2_vla_ptr_static |
| 6.7.5.3p1: no function returning a function or an array | decl_d1_return_array, decl_d1_return_function, decl_d1_typedef_array, decl_d1_typedef_function | decl_d1_ptr_return |
| 6.7.5.3p2: register the only parameter storage class | decl_d2_auto_param, decl_d2_extern_param, decl_d2_static_param, decl_d2_typedef_param | decl_d2_register |
| 6.7.5.3p3: no identifier list outside a definition | decl_d3_ident_list_decl | decl_d3_empty_list |
| 6.7.5.3p4: a definition's parameters complete | decl_d4_incomplete_array_param_ok, decl_d4_incomplete_param_def, decl_d4_void_param_def | decl_d4_incomplete_param_decl |
| 6.7.7p2: a variably modified typedef at block scope | decl_y2_vla_typedef_file | decl_y2_vla_typedef_block |
| 6.7.8p2: no initializer for what is not contained | decl_i2_array_extra, decl_i2_designator_past, decl_i2_designator_then_extra, decl_i2_nested_extra, decl_i2_scalar_two, decl_i2_string_long, decl_i2_struct_extra, decl_i2_union_two | decl_i2_string_exact |
| 6.7.8p3: no initializer for a variable length or incomplete type | decl_i3_function, decl_i3_incomplete_struct, decl_i3_incomplete_struct_block, decl_i3_vla, decl_i3_void | decl_i3_unknown_size |
| 6.7.8p4: a static's initializer constant | decl_i4_static_block_var, decl_i4_static_call, decl_i4_static_list_var, decl_i4_static_var | decl_i4_auto_list_var |
| 6.7.8p5: no initializer for a block declaration with linkage | decl_i5_block_extern_fn_init, decl_i5_block_extern_init | decl_i5_block_static |
| 6.7.8p6: `[n]` designators of arrays, constant | decl_i6_array_desig_struct, decl_i6_float_index, decl_i6_negative, decl_i6_nested_past, decl_i6_nonconst | decl_i6_unknown_any |
| 6.7.8p7: `.m` designators of members | decl_i7_member_desig_array, decl_i7_no_member, decl_i7_scalar_desig | decl_i7_member, decl_i7_nested |

Outside the table:
- `b4_long_long_impl`: refused: a long long bit-field past 32 bits, which selcc does not have (README).
- `t3_double_complex`: refused: double _Complex, which selcc does not provide (README; 4p6).
- `f4_inline_main`: taken: the constraint is a hosted one, and selcc is freestanding.

gcc and clang disagree on four forms; C99 decides: `int f();` and
`int f(); int f(int);` are taken (clang refuses old-style declarations),
an enumerator past int after `INT_MAX`, a modifiable static in an
external inline definition, and `enum e` inside its own list are
refused (clang takes them).

## 6.5 Expressions

The forms are generated, not kept as cases: xtest/expr_constraints.py
compiles 8058 of them (every binary and assignment operator over 18
classes of operand, the unary operators over 25, casts to 9 types,
sizeof, calls, members, subscripts and compound literals) with gcc,
clang and selcc, and lists each form selcc takes or refuses against the
two of them.  It lists none; against selcc before this inventory it
listed 202, before `F *` with F a function typedef was a pointer to a
function 52, and before a pointer to an array of unknown size was told
apart from other pointers, and a void object from an operand of `++`,
62.  The cases `expr_FORM` in this directory hold one form of each kind
it found.

Where selcc differs from gcc and clang, C99 or the README decides:
- `float _Complex` mixed with `double` is refused: its type is double
  _Complex, which selcc does not provide (README, 4p6);
- `_Bool += pointer` is refused: 6.5.16.2p1 gives += a pointer only on
  its left;
- `*ip` of a pointer to an incomplete structure is taken: reading its
  value is undefined (6.3.2.1p2), no constraint, and `&*ip` is valid;
- an object pointer compared with a function pointer is refused (gcc
  and clang warn of distinct pointer types): C99 has no conversion
  between them (6.3.2.3) and orders no function pointers (6.5.8p2).

Two violations draw a warning, as from gcc and clang, and the program
is translated: a comparison of pointers to distinct object types (6.5.8p2,
6.5.9p2), and pointers to integer types of one rank, one signed and one
not (char, signed char and unsigned char among them), assigned, passed,
returned or given as an initializer (6.5.16.1p1).  The cases
reject_ptr_char_from_signed_char, reject_ptr_signed_char_from_char,
reject_string_to_signed_char_ptr, reject_compare_ptr_signed_char and
reject_expr_void_pointer_relation hold selcc to the warning (`@warns`).

Where gcc and clang differ, C99 decides: a call through no prototype
with a structure argument and `(void)*vp` are taken (clang refuses
them), and casts between object and function pointers, undefined
conversions but no constraint violation, are taken (gcc refuses them).

## Syntax (Annex A)

The syntax rules are held to a diagnostic as the constraints are
(5.1.1.3).  xtest/syntax_mutations.py takes each corpus case with no
`#include` that gcc and clang take, makes programs one token off it (a
token deleted, doubled, swapped with the next, or replaced by a
punctuator or keyword) and lists each selcc takes or refuses against the
two of them.  Twenty programs from each of 1979 cases, 39580, list the
three forms of TODO.md's Correctness item 1 alone; against selcc before, six
from each listed 33 and twenty 31 more, among them valid C refused (a
storage class after other specifiers, an unnamed bit-field after a
comma, `sizeof sizeof x`, `sizeof (x).m`) and wrong code
(`sizeof(int) > -1` true; `int *q = p + 1` at file scope the address of
`p` plus one).  Each kind it found has a case in this directory; the
valid forms run in core/cctest_specifier_orders, cctest_sizeof_unary_forms
and cctest_sizeof_is_unsigned.

A constraint broken in code the AST passes delete is still broken:
emit_asm.rs `check_scopes` lowers every function as the source has it,
an arm never taken too, before the passes run.

Where selcc differs from gcc and clang, C99 decides: `signbit` of an
integer is undefined (7.12.3), and selcc's `__builtin_signbit` takes it
as a function of a double does.

