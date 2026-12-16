/* SPDX-License-Identifier: MIT */
/* realloc.c --- Resize a memory allocation */
/* Copyright (c) 2026 Jakob Kastelic */

#include "heap_internal.h"
#include "string.h"

void *malloc(size_t size);
void free(void *ptr);

void *realloc(void *ptr, size_t size)
{
    struct block_header *h;
    void *newp;
    size_t old_size;
    size_t copy_size;

    if (!ptr)
        return malloc(size);

    if (size == 0) {
        free(ptr);
        return NULL;
    }

    h = (struct block_header *)((unsigned char *)ptr - sizeof(struct block_header));
    old_size = h->size;

    if (old_size >= size)
        return ptr;

    newp = malloc(size);
    if (!newp)
        return NULL;

    copy_size = old_size < size ? old_size : size;
    memcpy(newp, ptr, copy_size);

    free(ptr);
    return newp;
}
