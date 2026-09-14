/* A `switch` on a 64-bit value compares only its low word.

   Every case label whose low half matches is taken, so 2^32 lands on
   `case 0:`.  Run this by hand: it returns 0x13 -- input index 3,
   4294967296LL, which should reach `case 4` and reaches `case 1`
   instead.  See known_bugs/README.md. */

static volatile long long v;

static int pick(long long x)
{
   switch (x) {
   case 0LL: return 1;
   case 1LL: return 2;
   case -1LL: return 3;
   case 4294967296LL: return 4;
   case -4294967296LL: return 5;
   default: return 99;
   }
}

int test_main(void)
{
   static const long long in[5] = {0LL, 1LL, -1LL, 4294967296LL,
                                   -4294967296LL};
   static const int want[5] = {1, 2, 3, 4, 5};
   int i;

   for (i = 0; i < 5; i++) {
      v = in[i];
      if (pick(v) != want[i])
         return 0x10 + i;
   }
   return 0;
}
