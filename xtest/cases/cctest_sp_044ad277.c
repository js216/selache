/* @expect 0x0 */
/* @exp_ticks 0x82 */
/* @sim_err 3.17 */
#include <stdint.h>

static uint8_t td_v0 = 72;
static int64_t td_v1 = -1461493;
static int16_t td_v2 = -4318;
static unsigned char pl_v0 = 72;
static long long pl_v1 = -1461493;
static short pl_v2 = -4318;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 5) * 1;
   acc += (int)((-td_v1) % 3) * 6;
   acc += (int)((~td_v2) >> 7) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 5) * 1;
   acc += (int)((-pl_v1) % 3) * 6;
   acc += (int)((~pl_v2) >> 7) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
