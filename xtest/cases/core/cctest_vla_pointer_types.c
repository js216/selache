// SPDX-License-Identifier: GPL-3.0
// cctest_vla_pointer_types.c --- sizeof and arithmetic through pointers to variable-length arrays
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffff */
/* @exp_ticks 0xbf */
/* @sim_err 16 */

/* A pointer to a variable-length array type points at an object of that
   type's run-time size (C99 6.5.3.4p2, 6.5.6p8, 6.7.5.2p6): sizeof of
   what it points at, the step of + and -, and the difference of two
   such pointers all count whole rows, for a local pointer and for a
   parameter written either way, and sizeof of a variable-length type
   counts its fixed bounds and its scalar too.  Each check sets one bit. */

typedef unsigned char u8;

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

static int param_ptr(int z, int (*a)[z])
{
    return bit(0, sizeof(*a) == z * sizeof(int))
         | bit(1, (char *)(a + 1) - (char *)a == (long)(z * sizeof(int)))
         | bit(2, a[1][2] == 1 * 7 + 2 && (*(a + 2))[3] == 2 * 7 + 3);
}

static int param_array(int n, int a[][n])
{
    int (*p)[n] = &a[1], (*q)[n] = &a[4];
    return bit(3, sizeof(*a) == n * sizeof(int) && sizeof a[0] == sizeof(*a))
         | bit(4, q - p == 3 && (q - 1)[0][1] == 3 * 7 + 1)
         | bit(5, (*q)[n - 1] == 4 * 7 + 6);
}

/* Small enough to be a candidate for inlining, which must keep the
   bound: what a points at is z ints. */
static int row_bytes(int z, int (*a)[z])
{
    return sizeof *a;
}

int test_main(void)
{
    volatile int vn = 10, vz = 7;
    char n = vn;
    int z = vz;
    int arr[5][z];
    static int big[2][10][12];
    int (*x)[n][n + 2] = big;
    int (*row)[z] = arr;
    int (*end)[z] = &arr[5];
    int i, j, r = 0;

    for (i = 0; i < 5; i++)
        for (j = 0; j < z; j++)
            arr[i][j] = i * 7 + j;

    r |= param_ptr(z, arr);
    r |= param_array(z, arr);
    r |= bit(6, sizeof(*x) == 480 && sizeof(**x) == 48 && sizeof(***x) == 4);
    r |= bit(7, (char *)(x + 1) - (char *)x == 480);
    r |= bit(8, (char *)(*x + 1) - (char *)*x == 48);
    r |= bit(9, end - row == 5 && sizeof(*row) == 28);
    r |= bit(10, row[3][4] == 3 * 7 + 4 && (row + 2)[0][0] == 14);
    row++;
    r |= bit(11, (*row)[0] == 7);
    row += 2;
    r |= bit(12, **row == 21 && end - row == 2);
    r |= bit(13, &arr[2] - &arr[0] == 2 && (char *)&arr[3] - (char *)arr == 3 * 28);
    r |= bit(14, sizeof arr[1] == 28 && sizeof arr == 140);
    r |= bit(15, (char *)(row - 1) - (char *)arr == 2 * 28);
    r |= bit(16, row_bytes(z, arr) == 28);
    r |= bit(17, sizeof(char[2][z]) == 14 && sizeof(long[n][z]) == 280 && sizeof(u8[z]) == 7);
    {
        int m[3][z];
        r |= bit(18, sizeof *m == 28 && sizeof m == 84 && &m[2] - m == 2);
    }
    r |= bit(19, sizeof(int (*)[z]) == sizeof(int *));
    return r;
}
