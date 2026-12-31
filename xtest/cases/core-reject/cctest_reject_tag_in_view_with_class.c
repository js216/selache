// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_in_view_with_class.c --- a storage class on a declaration of a tag in view alone
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* `struct s;` declares its tag anew (C99 6.7.2.3p7); with a storage
   class or a qualifier it is no such form, and refers to the tag in view
   (p8), so it declares nothing (6.7p2).  gcc refuses it, clang warns;
   selcc took it. */

struct s { int a; };
static struct s; /* @error "whose tag, one in view, it does not declare anew.*\(C99 6\.7p2, 6\.7\.2\.3p7, p8\)" */

int test_main(void)
{
    return 0;
}
