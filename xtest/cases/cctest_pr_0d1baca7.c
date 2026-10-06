/* @expect 0x3c */
/* @exp_ticks 0x19 */
/* @sim_err 9.95 */
#include <stdint.h>

static short v0 = 11450;
static int8_t v1 = -51;
static uint8_t v2 = 14;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (-v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (int)((-v1) / 3) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   return acc;
}
