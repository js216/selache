// SPDX-License-Identifier: GPL-3.0
// cctest_interior_ptr.c --- an interior address walked back down its object
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x59 */
/* @sim_err 5.38 */

/* `int arr[5] = {10,20,30,40,50}; int *p = &arr[4]; p = p - 3; return *p;`
   returned a word of uninitialised stack: four of the five element
   stores were deleted as dead.

   `forward_stack_loads` keeps a store to a frame slot only when the slot
   is escaped or when some load reads that exact slot, and the escape
   analysis marks a slot range from the address it sees escape.  A
   `FrameMemLoc` folds a byte offset into its slot number, so the address
   of `&arr[4]` reports the *element's* slot -- four words shallower than
   the object's -- and the range from there covers arr[4] alone.  The
   walk back down the array is exactly what reads the other four.  The
   facts now carry the slot of the `FrameAddr` the address came from, and
   the range is marked from that; walking before the start of an object
   is undefined (C99 6.5.6p8), so there is nothing below it to cover.

   The AST optimizer folds the whole of the shape above to a constant,
   which is why the corpus never showed it -- `optcheck.sh cases ast`,
   running the corpus with that optimizer withheld, is what did.
   The `k` here is volatile to keep the folder out.

   Returns the number of the first check that disagrees, 0 when all
   agree. */
static volatile int k;
struct s { int a, b, c, d; };

int test_main(void)
{
   {  int arr[5] = {10, 20, 30, 40, 50};
      int *p = &arr[4];
      p = p - 3;
      if (*p + k != 20) return 1; }
   {  int arr[5] = {10, 20, 30, 40, 50};
      int *p = arr + 4;
      if (p[-4] + k != 10) return 2;
      if (p[-1] + k != 40) return 3; }
   {  int arr[6] = {1, 2, 3, 4, 5, 6};
      int *p = &arr[5];
      int sum = 0;
      while (p >= arr) { sum += *p; p--; }
      if (sum + k != 21) return 4; }
   {  struct s v = {1, 2, 3, 4};
      int *p = &v.d;
      if (p[-3] + k != 1) return 5;
      if (p[-1] + k != 3) return 6; }
   {  int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
      int *p = &m[1][2];
      if (p[-5] + k != 1) return 7;
      if (p[-3] + k != 3) return 8; }
   {  char c[8] = {1, 2, 3, 4, 5, 6, 7, 8};
      char *p = &c[7];
      if (p[-7] + k != 1) return 9; }
   {  int arr[4] = {9, 8, 7, 6};
      int *p = arr + 3;
      int i, sum = 0;
      for (i = 0; i < 4; i++) sum += *(p - i);
      if (sum + k != 30) return 10; }
   return 0;
}
