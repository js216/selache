/* @expect 0xfffffffc */
/* @exp_ticks 0x12 */
/* @sim_err 11.12 */
#include <stdint.h>

static signed char v0 = -8;
static int16_t v1 = 25222;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 9) * 1;
   acc += (int)((~v1) >> 15) * 4;
   return acc;
}
