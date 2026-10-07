// SPDX-License-Identifier: GPL-3.0
// cctest_stack_param_across_call.c --- cctest case stack_param_across_call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x324f342a */
/* @exp_ticks 0x3b */
/* @sim_err 10.83 */
/* A parameter past the third goes on the stack, and the callee copies it
 * into its own frame on entry.  eliminate_fallthrough_frame_reload deleted
 * that copy whenever the slot's single reload sat on the fall-through side
 * of a later conditional branch, keeping the value in its register
 * instead -- but the scan walked straight through the CJUMP in between,
 * and the callee of that call clobbers every caller-saved register.  A
 * direct call is Instruction::CJump, which neither of the pass's two
 * boundary predicates named.
 *
 * So spin's p3 has to survive a call to wide before the recursion reads
 * it back.  Four parameters is the smallest list that reaches the stack
 * here; wide's body has to be long enough to use the register p3 was left
 * in, which is why it accumulates rather than adding once. */

static volatile int g[4] = {1000, 1007, 1014, 1021};

static unsigned wide(int p0, int p1, int p2, int p3)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0 * 1u;
   acc = acc * 31u + (unsigned)p1 * 2u;
   acc = acc * 31u + (unsigned)p2 * 3u;
   acc = acc * 31u + (unsigned)p3 * 4u;
   return acc;
}

static unsigned spin(int depth, int p0, int p1, int p2, int p3)
{
   unsigned acc = wide(p0, p1, p2, p3) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3);
   return acc;
}

int test_main(void)
{
   return (int)(spin(3, g[0], g[1], g[2], g[3]) & 0x3FFFFFFFu);
}
