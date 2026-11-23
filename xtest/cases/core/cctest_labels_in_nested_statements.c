// SPDX-License-Identifier: GPL-3.0
// cctest_labels_in_nested_statements.c --- facts known before a label reached by goto, used after it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40e8e2dc */
/* @exp_ticks 0xb5f */
/* @sim_err 465 */

/* Each function jumps back to a label inside a nested statement -- a
 * dead if, do, while or for, a block, a switch, an else -- so every use
 * of n after it sees each value 0 to 4, never only the first. */

volatile int k = 1;
static int twice(int x) { return x + x; }

static int f_if0_cond(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_arith(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_bool(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_loop(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_switch(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_div(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_index(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_ternary(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_float(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_ptr(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_call(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_count(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_char(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_if0_stable(void)
{
    int n = 0, acc = 0;
    if (0) { L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_cond(void)
{
    int n = 0, acc = 0;
    { L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_arith(void)
{
    int n = 0, acc = 0;
    { L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_bool(void)
{
    int n = 0, acc = 0;
    { L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_loop(void)
{
    int n = 0, acc = 0;
    { L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_switch(void)
{
    int n = 0, acc = 0;
    { L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_div(void)
{
    int n = 0, acc = 0;
    { L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_index(void)
{
    int n = 0, acc = 0;
    { L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_ternary(void)
{
    int n = 0, acc = 0;
    { L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_float(void)
{
    int n = 0, acc = 0;
    { L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_ptr(void)
{
    int n = 0, acc = 0;
    { L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_call(void)
{
    int n = 0, acc = 0;
    { L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_count(void)
{
    int n = 0, acc = 0;
    { L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_char(void)
{
    int n = 0, acc = 0;
    { L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_blk_stable(void)
{
    int n = 0, acc = 0;
    { L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_cond(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_arith(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_bool(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_loop(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_switch(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_div(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_index(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_ternary(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_float(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_ptr(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_call(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_count(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_char(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_wh0_stable(void)
{
    int n = 0, acc = 0;
    while (0) { L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_cond(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_arith(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_bool(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_loop(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_switch(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_div(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_index(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_ternary(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_float(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_ptr(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_call(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_count(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_char(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_for0_stable(void)
{
    int n = 0, acc = 0;
    for (; 0;) { L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_cond(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_arith(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_bool(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_loop(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_switch(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_div(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_index(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_ternary(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_float(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_ptr(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_call(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_count(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_char(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_sw_stable(void)
{
    int n = 0, acc = 0;
    switch (k) { case 7: L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_cond(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_arith(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_bool(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_loop(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_switch(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_div(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_index(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_ternary(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_float(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_ptr(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_call(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_count(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_char(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_ife_stable(void)
{
    int n = 0, acc = 0;
    if (k == 3) { acc += 100; } else { L:; }
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_cond(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    if (n == 2) acc += 5; if (n > 3) acc += 7;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_arith(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    acc += n * 3 + (n << 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_bool(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    _Bool b = n; acc += b ? 11 : 13;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_loop(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    for (int i = 0; i < n; i++) acc += i;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_switch(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    switch (n) { case 0: acc += 1; break; case 3: acc += 30; break; default: acc += 2; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_div(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    acc += 1000 / (n + 1) + 100 % (n + 2);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_index(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { int t[6] = {9, 8, 7, 6, 5, 4}; acc += t[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_ternary(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    acc += n ? n * n : 50;
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_float(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { float f = n; acc += (int)(f * 2.5f); }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_ptr(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { int *p = &acc; *p += n; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_call(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    acc += twice(n);
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_count(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { int c = 0; while (c < n) c++; acc += c * 10; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_char(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { char c = n; acc += c + 1; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

static int f_do0_stable(void)
{
    int n = 0, acc = 0;
    do { L:; } while (0);
    { static const int s[5] = {3, 1, 4, 1, 5}; acc += s[n]; }
    n++;
    if (n < 5)
        goto L;
    return acc;
}

int test_main(void)
{
    unsigned h = 0;
    h = h * 31u + (unsigned)f_if0_cond();
    h = h * 31u + (unsigned)f_if0_arith();
    h = h * 31u + (unsigned)f_if0_bool();
    h = h * 31u + (unsigned)f_if0_loop();
    h = h * 31u + (unsigned)f_if0_switch();
    h = h * 31u + (unsigned)f_if0_div();
    h = h * 31u + (unsigned)f_if0_index();
    h = h * 31u + (unsigned)f_if0_ternary();
    h = h * 31u + (unsigned)f_if0_float();
    h = h * 31u + (unsigned)f_if0_ptr();
    h = h * 31u + (unsigned)f_if0_call();
    h = h * 31u + (unsigned)f_if0_count();
    h = h * 31u + (unsigned)f_if0_char();
    h = h * 31u + (unsigned)f_if0_stable();
    h = h * 31u + (unsigned)f_blk_cond();
    h = h * 31u + (unsigned)f_blk_arith();
    h = h * 31u + (unsigned)f_blk_bool();
    h = h * 31u + (unsigned)f_blk_loop();
    h = h * 31u + (unsigned)f_blk_switch();
    h = h * 31u + (unsigned)f_blk_div();
    h = h * 31u + (unsigned)f_blk_index();
    h = h * 31u + (unsigned)f_blk_ternary();
    h = h * 31u + (unsigned)f_blk_float();
    h = h * 31u + (unsigned)f_blk_ptr();
    h = h * 31u + (unsigned)f_blk_call();
    h = h * 31u + (unsigned)f_blk_count();
    h = h * 31u + (unsigned)f_blk_char();
    h = h * 31u + (unsigned)f_blk_stable();
    h = h * 31u + (unsigned)f_wh0_cond();
    h = h * 31u + (unsigned)f_wh0_arith();
    h = h * 31u + (unsigned)f_wh0_bool();
    h = h * 31u + (unsigned)f_wh0_loop();
    h = h * 31u + (unsigned)f_wh0_switch();
    h = h * 31u + (unsigned)f_wh0_div();
    h = h * 31u + (unsigned)f_wh0_index();
    h = h * 31u + (unsigned)f_wh0_ternary();
    h = h * 31u + (unsigned)f_wh0_float();
    h = h * 31u + (unsigned)f_wh0_ptr();
    h = h * 31u + (unsigned)f_wh0_call();
    h = h * 31u + (unsigned)f_wh0_count();
    h = h * 31u + (unsigned)f_wh0_char();
    h = h * 31u + (unsigned)f_wh0_stable();
    h = h * 31u + (unsigned)f_for0_cond();
    h = h * 31u + (unsigned)f_for0_arith();
    h = h * 31u + (unsigned)f_for0_bool();
    h = h * 31u + (unsigned)f_for0_loop();
    h = h * 31u + (unsigned)f_for0_switch();
    h = h * 31u + (unsigned)f_for0_div();
    h = h * 31u + (unsigned)f_for0_index();
    h = h * 31u + (unsigned)f_for0_ternary();
    h = h * 31u + (unsigned)f_for0_float();
    h = h * 31u + (unsigned)f_for0_ptr();
    h = h * 31u + (unsigned)f_for0_call();
    h = h * 31u + (unsigned)f_for0_count();
    h = h * 31u + (unsigned)f_for0_char();
    h = h * 31u + (unsigned)f_for0_stable();
    h = h * 31u + (unsigned)f_sw_cond();
    h = h * 31u + (unsigned)f_sw_arith();
    h = h * 31u + (unsigned)f_sw_bool();
    h = h * 31u + (unsigned)f_sw_loop();
    h = h * 31u + (unsigned)f_sw_switch();
    h = h * 31u + (unsigned)f_sw_div();
    h = h * 31u + (unsigned)f_sw_index();
    h = h * 31u + (unsigned)f_sw_ternary();
    h = h * 31u + (unsigned)f_sw_float();
    h = h * 31u + (unsigned)f_sw_ptr();
    h = h * 31u + (unsigned)f_sw_call();
    h = h * 31u + (unsigned)f_sw_count();
    h = h * 31u + (unsigned)f_sw_char();
    h = h * 31u + (unsigned)f_sw_stable();
    h = h * 31u + (unsigned)f_ife_cond();
    h = h * 31u + (unsigned)f_ife_arith();
    h = h * 31u + (unsigned)f_ife_bool();
    h = h * 31u + (unsigned)f_ife_loop();
    h = h * 31u + (unsigned)f_ife_switch();
    h = h * 31u + (unsigned)f_ife_div();
    h = h * 31u + (unsigned)f_ife_index();
    h = h * 31u + (unsigned)f_ife_ternary();
    h = h * 31u + (unsigned)f_ife_float();
    h = h * 31u + (unsigned)f_ife_ptr();
    h = h * 31u + (unsigned)f_ife_call();
    h = h * 31u + (unsigned)f_ife_count();
    h = h * 31u + (unsigned)f_ife_char();
    h = h * 31u + (unsigned)f_ife_stable();
    h = h * 31u + (unsigned)f_do0_cond();
    h = h * 31u + (unsigned)f_do0_arith();
    h = h * 31u + (unsigned)f_do0_bool();
    h = h * 31u + (unsigned)f_do0_loop();
    h = h * 31u + (unsigned)f_do0_switch();
    h = h * 31u + (unsigned)f_do0_div();
    h = h * 31u + (unsigned)f_do0_index();
    h = h * 31u + (unsigned)f_do0_ternary();
    h = h * 31u + (unsigned)f_do0_float();
    h = h * 31u + (unsigned)f_do0_ptr();
    h = h * 31u + (unsigned)f_do0_call();
    h = h * 31u + (unsigned)f_do0_count();
    h = h * 31u + (unsigned)f_do0_char();
    h = h * 31u + (unsigned)f_do0_stable();
    return (int)(h & 0x7fffffff);
}
