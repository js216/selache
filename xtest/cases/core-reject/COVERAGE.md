# Constraint coverage

Each C99 (N1256) constraint selcc has to diagnose (5.1.1.3), split into
its forms, with the case that holds selcc to each.  A form is checked
against gcc and clang (`-m32 -std=c99 -pedantic-errors`); where they
disagree the text of C99 decides, and the line says so.  A clause is
done when every form here is refused or taken as C99 has it.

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
