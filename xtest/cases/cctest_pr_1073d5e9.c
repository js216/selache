/* @expect 0x81f */
/* @exp_ticks 0x15 */
/* @sim_err 10.24 */
#include <stdint.h>

static int16_t v0 = -18715;
static signed char v1 = -51;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 9) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   return acc;
}
