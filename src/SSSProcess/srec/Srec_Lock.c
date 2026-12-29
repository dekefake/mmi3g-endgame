/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_Lock(struct Srec *srec, int phase)
{
    int locked;
    int type;

    locked = 0;
    if (locked && (type = Srec_GetResult(srec)->type, type == 1 || type == 5))
        Srec_EnterPhase(srec, phase);
    else
        phase = -1;
    return phase;
}

void Srec_EnterPhase(struct Srec *srec, int phase)
{
    if (phase != -1)
        Srec_Profile(srec->profile, phase, 0);
}

void Srec_LeavePhase(struct Srec *srec, int phase)
{
    if (phase != -1)
        Srec_Profile(srec->profile, phase, 0);
}

int Srec_Restart(struct Srec *srec)
{
    return Srec_Profile(srec->profile, 42, 0);
}

int Srec_GetTiming(struct Srec *srec)
{
    return Srec_GetProfileTime(srec->profile);
}

int Srec_GetProfileTime(int profile)
{
    return 0;
}

int Srec_SetListEnrollment(struct Srec *srec, int mode)
{
    int flags;

    if (srec->netFlags != mode) {
        flags = 0;
        if (mode == 0 || (mode & ~3))
            return 0;
        if (mode & 2)
            flags |= 2;
        if (mode & 1)
            flags |= 1;
        StarRecNet_SetF84(srec->phon->net, flags);
        srec->netFlags = mode;
        srec->flags |= 1;
    }
    return 1;
}
