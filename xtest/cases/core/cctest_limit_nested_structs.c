// SPDX-License-Identifier: GPL-3.0
// cctest_limit_nested_structs.c --- C99 5.2.4.1: nested structs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x10 */
/* @sim_err 11 */

static struct s0 {
struct s1 {
struct s2 {
struct s3 {
struct s4 {
struct s5 {
struct s6 {
struct s7 {
struct s8 {
struct s9 {
struct s10 {
struct s11 {
struct s12 {
struct s13 {
struct s14 {
struct s15 {
struct s16 {
struct s17 {
struct s18 {
struct s19 {
struct s20 {
struct s21 {
struct s22 {
struct s23 {
struct s24 {
struct s25 {
struct s26 {
struct s27 {
struct s28 {
struct s29 {
struct s30 {
struct s31 {
struct s32 {
struct s33 {
struct s34 {
struct s35 {
struct s36 {
struct s37 {
struct s38 {
struct s39 {
struct s40 {
struct s41 {
struct s42 {
struct s43 {
struct s44 {
struct s45 {
struct s46 {
struct s47 {
struct s48 {
struct s49 {
struct s50 {
struct s51 {
struct s52 {
struct s53 {
struct s54 {
struct s55 {
struct s56 {
struct s57 {
struct s58 {
struct s59 {
struct s60 {
struct s61 {
struct s62 {
struct s63 {
int v;
} f63;
} f62;
} f61;
} f60;
} f59;
} f58;
} f57;
} f56;
} f55;
} f54;
} f53;
} f52;
} f51;
} f50;
} f49;
} f48;
} f47;
} f46;
} f45;
} f44;
} f43;
} f42;
} f41;
} f40;
} f39;
} f38;
} f37;
} f36;
} f35;
} f34;
} f33;
} f32;
} f31;
} f30;
} f29;
} f28;
} f27;
} f26;
} f25;
} f24;
} f23;
} f22;
} f21;
} f20;
} f19;
} f18;
} f17;
} f16;
} f15;
} f14;
} f13;
} f12;
} f11;
} f10;
} f9;
} f8;
} f7;
} f6;
} f5;
} f4;
} f3;
} f2;
} f1;
} ns;
static int nested(void)
{
   ns.f1.f2.f3.f4.f5.f6.f7.f8.f9.f10.f11.f12.f13.f14.f15.f16.f17.f18.f19.f20.f21.f22.f23.f24.f25.f26.f27.f28.f29.f30.f31.f32.f33.f34.f35.f36.f37.f38.f39.f40.f41.f42.f43.f44.f45.f46.f47.f48.f49.f50.f51.f52.f53.f54.f55.f56.f57.f58.f59.f60.f61.f62.f63.v = 63;
   return ns.f1.f2.f3.f4.f5.f6.f7.f8.f9.f10.f11.f12.f13.f14.f15.f16.f17.f18.f19.f20.f21.f22.f23.f24.f25.f26.f27.f28.f29.f30.f31.f32.f33.f34.f35.f36.f37.f38.f39.f40.f41.f42.f43.f44.f45.f46.f47.f48.f49.f50.f51.f52.f53.f54.f55.f56.f57.f58.f59.f60.f61.f62.f63.v;
}
int test_main(void)
{
   return (nested()) & 0xffff;
}
