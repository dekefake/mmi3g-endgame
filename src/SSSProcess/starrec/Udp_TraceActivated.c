/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"
#include "../srec/srec.h"

extern int trace_steps;

int Udp_TraceActivated(struct Srec *srec, int count)
{
    if (trace_steps != 0)
        Lex_Trace("UDPs have been successfully activated with %d categories and %d languages!\n", count,
            srec->langs->num);
    return 0;
}
