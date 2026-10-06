/* @expect 0xcf786 */
/* @exp_ticks 0x1b */
/* @sim_err 9.07 */
#include <stdint.h>

static uint8_t v0 = 211;
static short v1 = 24163;
static short v2 = 5117;
static unsigned char v3 = 146;
static uint8_t v4 = 101;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 1) * 1;
   w = (~v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   acc += (int)((-v2) >> 14) * 7;
   acc += (int)((~v3) >> 1) * 10;
   w = (int64_t)(-v4);
   acc += (int)(w & 0xFFFF) * 13;
   return acc;
}
