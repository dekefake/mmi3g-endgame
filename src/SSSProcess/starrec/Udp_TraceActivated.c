/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "signal.h"

extern int trace_steps;

struct UdpOwner {
    int f0[65];
    int *counts;
};

int Udp_TraceActivated(struct UdpOwner *owner, int count)
{
    if (trace_steps != 0)
        Lex_Trace("UDPs have been successfully activated with %d categories and %d languages!\n", count,
            *owner->counts);
    return 0;
}
