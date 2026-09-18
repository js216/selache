# SPDX-License-Identifier: GPL-3.0
# board.sh --- the board half of the test protocol, shared by both drivers
# Copyright (c) 2026 Jakob Kastelic
#
# Sourced, not run.  fuzz_host.sh and sweep.sh do the same thing to the board
# -- ship one boot stream, wait for the verdict fuzz_board.sh writes, read it
# back -- and differ only in where the stream comes from and what answer is
# expected.  That shared half lives here so the two cannot drift apart.

BOARD=${BOARD:-192.168.0.104}
SPOOL=${SPOOL:-/tmp/fuzz}
export SSHPASS=${BOARD_PW:-root}

# One case per connection would spend seconds of ssh handshake on a
# hundred-millisecond boot, so the connection is shared across the run.  The
# loop above it still sends one case at a time.
SSHCTL=/tmp/.sr835-board-$$
SSHOPT="-o StrictHostKeyChecking=no -o UserKnownHostsFile=/dev/null"
SSHOPT="$SSHOPT -o LogLevel=ERROR -o ConnectTimeout=10"
SSHOPT="$SSHOPT -o ControlMaster=auto -o ControlPath=$SSHCTL -o ControlPersist=120"

board_ssh() { sshpass -e ssh $SSHOPT "root@$BOARD" "$@"; }

board_close()
{
   ssh -o ControlPath="$SSHCTL" -O exit "root@$BOARD" 2>/dev/null
   rm -f "$SSHCTL"
}

# True when a fuzz_board.sh is serving the spool.  Both drivers need one; a
# run that starts without it otherwise looks like it is working.
board_serving() { board_ssh "test -d $SPOOL/in" 2>/dev/null; }

# Run one case: <boot stream> <case name>.  Prints the `status=... got=...`
# line fuzz_board.sh wrote for it, or nothing if the board never answered.
#
# The poll budget has to outlast the server's own decision: fuzz_board.sh
# waits `wait_ms` and then retries a silent case with `slow_wait_ms` before
# calling it a hang.  Giving up here first turns the server's verdict into a
# missing line, which reads as a dead board.
#
# The stream is written under a temporary name and moved into place, because
# fuzz_board.sh takes any *.0x*.ldr the moment it appears and half a file is
# not a boot stream.  Shipping and waiting share the one connection.
board_run_case()
{
   local ldr=$1 name=$2 base
   base=$(basename "$ldr")
   board_ssh "cat > $SPOOL/in/.incoming && mv $SPOOL/in/.incoming $SPOOL/in/$base
n=0
while [ ! -f $SPOOL/out/$name.res ] && [ \$n -lt ${BOARD_POLLS:-3000} ]; do sleep 0.1; n=\$((n+1)); done
cat $SPOOL/out/$name.res 2>/dev/null
rm -f $SPOOL/out/$name.res" < "$ldr" 2>/dev/null
}

# end file board.sh
