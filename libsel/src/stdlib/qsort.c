/* SPDX-License-Identifier: MIT */
/* qsort.c --- Sort an array using quicksort */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stddef.h"
#include "stdint.h"

/* Whole words where both elements and the size allow, bytes elsewhere. */
static void swap_bytes(unsigned char *a, unsigned char *b, size_t size)
{
    size_t i;

    if ((((uintptr_t)a | (uintptr_t)b | size) & 3u) == 0u) {
        uint32_t *wa = (uint32_t *)a;
        uint32_t *wb = (uint32_t *)b;
        uint32_t w;

        for (i = size >> 2; i != 0u; --i) {
            w = *wa;
            *wa++ = *wb;
            *wb++ = w;
        }
        return;
    }
    for (i = 0; i < size; i++) {
        unsigned char tmp = a[i];

        a[i] = b[i];
        b[i] = tmp;
    }
}

static void do_qsort(unsigned char *base, size_t lo, size_t hi,
                      size_t size, int (*cmp)(const void *, const void *))
{
    size_t i, j;
    unsigned char *pivot;

    if (lo >= hi)
        return;

    pivot = base + hi * size;
    i = lo;
    for (j = lo; j < hi; j++) {
        if (cmp(base + j * size, pivot) <= 0) {
            swap_bytes(base + i * size, base + j * size, size);
            i++;
        }
    }
    swap_bytes(base + i * size, pivot, size);

    if (i > lo)
        do_qsort(base, lo, i - 1, size, cmp);
    if (i < hi)
        do_qsort(base, i + 1, hi, size, cmp);
}

void qsort(void *base, size_t nmemb, size_t size,
            int (*cmp)(const void *, const void *))
{
    if (nmemb < 2)
        return;
    do_qsort((unsigned char *)base, 0, nmemb - 1, size, cmp);
}
