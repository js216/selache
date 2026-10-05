/* @expect 0x2cbd841e */
/* @exp_ticks 0x1b2 */
/* @sim_err 0.19 */
static unsigned dispatch(long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 1:
      acc = acc * 31u + 2u;
      break;
   case 2:
      acc = acc * 31u + 4u;
      /* fallthrough */
   case 3:
      acc = acc * 31u + 6u;
      /* fallthrough */
   case 28:
      acc = acc * 31u + 32u;
      /* fallthrough */
   case 29:
      acc = acc * 31u + 34u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 30:
      acc = acc * 31u + 36u;
      break;
   }
   return acc;
}

static unsigned looped(int n)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < n; i++) {
      switch (i & 3) {
      case 0:
         acc = acc * 3u + 1u;
         break;
      case 1:
         continue;                    /* the loop, not the switch */
      case 2:
         acc = acc * 5u + 2u;
         /* fallthrough */
      case 3:
         acc = acc * 7u + 3u;
         break;
      }
      acc += 1u;
   }
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   long k;

   for (k = -2; k <= 33; k++)
      acc = acc * 31u + dispatch((long)k);
   acc = acc * 31u + looped(16);
   return (int)(acc & 0x3FFFFFFFu);
}
