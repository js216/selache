// SPDX-License-Identifier: MIT AND GPL-3.0-or-later
// cctest_embench_tarfind.c --- Embench-IoT src/tarfind/tarfind.c
// Copyright (c) Julian Kunkel, 2014-2019 Embecosm Limited and University of Bristol (cases/embench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (embench-iot 09c2ed8)

/* @expect 0x0 */
/* @exp_ticks 0x77fc */
/* @sim_err 2458 */

/*
 * This benchmark simulates the search in a TAR archive
 * for a set of filenames
 *
 * Created by Julian Kunkel for Embench-iot
 * Licensed under MIT
 */
// SPDX-License-Identifier: MIT
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define GLOBAL_SCALE_FACTOR 1
#define WARMUP_HEAT 1

int verify_benchmark (int result);
void initialise_benchmark (void);
void warm_caches (int temperature);
int benchmark (void);

#define assert_beebs(expr) { if (!(expr)) while (1); }

#include <stddef.h>
#include <stdint.h>
#include <string.h>

/* Seed for the random number generator */

static unsigned long int seed = 0;

/* Heap records and sane initial values */

static void *heap_ptr = NULL;
static void *heap_end = NULL;
static size_t heap_requested = 0;

/* Yield a sequence of random numbers in the range [0, 2^15-1].

   long int is guaranteed to be at least 32 bits. The seed only ever uses 31
   bits (so is positive).

   For BEEBS this gets round different operating systems using different
   multipliers and offsets and RAND_MAX variations. */

int
rand_beebs (void)
{
  seed = (seed * 1103515245UL + 12345UL) & ((1UL << 31) - 1UL);
  return (int) (seed >> 16);
}

/* Initialize the BEEBS heap pointers. Note that the actual memory block is
   in the caller code. */

void
init_heap_beebs (void *heap, size_t heap_size)
{
  assert_beebs(heap_size % sizeof(void *) == 0);  /* see #138 */
  heap_ptr = (void *) heap;
  heap_end = (void *) ((char *) heap_ptr + heap_size);
  heap_requested = 0;
}

/* BEEBS version of malloc.

   This is primarily to reduce library and OS dependencies. Malloc is
   generally not used in embedded code, or if it is, only in well defined
   contexts to pre-allocate a fixed amount of memory. So this simplistic
   implementation is just fine.

   Note in particular the assumption that memory will never be freed! */

void *
malloc_beebs (size_t size)
{
  if (size == 0)
    return NULL;

  void *next_heap_ptr = (char *)heap_ptr + size;

  heap_requested += size;

  const size_t alignment = sizeof (void *);

  /* Check if the next heap pointer is aligned, otherwise add some padding */
  if (((uintptr_t)next_heap_ptr % alignment) != 0)
    {
      size_t padding = alignment - ((uintptr_t)next_heap_ptr % alignment);

      next_heap_ptr = (char *)next_heap_ptr + padding;

      /* padding is added to heap_requested because otherwise it will break
         check_heap_beebs() */
      heap_requested += padding;
    }

  /* Check if we can "allocate" enough space */
  if (next_heap_ptr > heap_end)
    return NULL;

  void *new_ptr = heap_ptr;
  heap_ptr = next_heap_ptr;

  return new_ptr;
}

/* BEEBS version of free.

   For our simplified version of memory handling, free can just do nothing. */

void
free_beebs (void *ptr)
{
}

#define LOCAL_SCALE_FACTOR 1

// number of files in the archive
#define ARCHIVE_FILES 35

#define N_SEARCHES 5

/* BEEBS heap is just an array */
/* 8995 = sizeof(tar_header_t) * ARCHIVE_FILES */
#define roundup(d, u) ((((d)+(u))/(u))*(u))

// this is the basic TAR header format which is in ASCII
typedef struct {
  char filename[100];
  char mode[8];  // file mode
  char uID[8];   // user id
  char gID[8];   // group id
  char size[12]; // in bytes octal base
  char mtime[12]; // numeric Unix time format (octal)
  char checksum[8]; // for the header, ignored herew2
  char isLink;
  char linkedFile[100];
} tar_header_t;

#define HEAP_SIZE roundup((sizeof(tar_header_t) * ARCHIVE_FILES), sizeof(void *))
static char heap[HEAP_SIZE];
static int benchmark_body(unsigned int lsf, unsigned int gsf);

void
warm_caches (int  heat)
{
  benchmark_body (1, heat);
  return;
}

int
benchmark (void)
{
  return benchmark_body (LOCAL_SCALE_FACTOR, GLOBAL_SCALE_FACTOR);
}
void
initialise_benchmark (void)
{
}

static int
benchmark_body(unsigned int lsf, unsigned int gsf)
{
  int i, p;
  tar_header_t * hdr;
  int found;

  for (unsigned int lsf_cnt = 0; lsf_cnt < lsf; lsf_cnt++)
    for (unsigned int gsf_cnt = 0; gsf_cnt < gsf; gsf_cnt++)
      {
	init_heap_beebs ((void *) heap, HEAP_SIZE);

	// always create ARCHIVE_FILES files in the archive
	int files = ARCHIVE_FILES;
	hdr = malloc_beebs(sizeof(tar_header_t) * files);
	for (i = 0; i < files; i++){
	  // create record
	  tar_header_t * c = & hdr[i];
	  // initialize here for cache efficiency reasons
	  memset(c, 0, sizeof(tar_header_t));
	  int flen = 5 + i % 94; // vary file lengths
	  c->isLink = '0';
	  for(p = 0; p < flen; p++){
	    c->filename[p] = rand_beebs() % 26 + 65;
	  }
	  c->size[0] = '0';
	}

	found = 0; // number of times a file was found
	// actual benchmark, strcmp with a set of N_SEARCHES files
	// the memory access here is chosen inefficiently on purpose
	for (p = 0; p < N_SEARCHES; p++){
	  // chose the position of the file to search for from the mid of the list
	  char * search = hdr[(p + ARCHIVE_FILES/2) % ARCHIVE_FILES].filename;

	  // for each filename iterate through all files until found
	  for (i = 0; i < files; i++){
	    tar_header_t * cur = & hdr[i];
	    // implementation of strcmp
	    char *c1;
	    char *c2;
	    for (c1 = hdr[i].filename, c2 = search; (*c1 != '\0' && *c2 != '\0' && *c1 == *c2) ; c1++, c2++);
	    // complete match?
	    if(*c1 == '\0' && *c2 == '\0'){
	      found++;
	      break;
	    }
	  }
	}
	free_beebs(hdr);
      }

  return found == N_SEARCHES;
}

int
verify_benchmark (int r)
{
  return r == 1;
}

int
test_main (void)
{
  volatile int result;
  int correct;

  initialise_benchmark ();
  warm_caches (WARMUP_HEAT);

  result = benchmark ();

  /* bmarks that use arrays will check a global array rather than int result */

  correct = verify_benchmark (result);

  return (!correct);
}
