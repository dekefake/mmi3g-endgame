/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

enum { TWID_MASK = ~0x8001, TWID_DIRECTION = 1, DETOUR_VECTOR = 1 };

extern int detourVector __asm__("d_09a32e28");
extern signed char nrmMaximum __asm__("d_09cb0590");
extern const char s_detourCleared[] __asm__("s_0945ffb4");
extern const char s_detourPrepared[] __asm__("s_0945ffdc");
extern const char s_detourRegistered[] __asm__("s_09460008");
extern const char s_unknownReason[] __asm__("d_0945ff04");
extern const char s_nrmMaximumCleared[] __asm__("s_09460194");

int addDetour(int kind, int twid, int weight) __asm__("FUN_082a1f38");
int startSkipping(int twid, int length, int *remaining) __asm__("FUN_082a1998");

int skipSegment(int twid, int length, int *remaining, int *skipped) __asm__("FUN_082a19b4");
void zfsc_sperr_vector_prepare_umweg(int twid) __asm__("FUN_082a2030");
int zfsc_sperr_vector_register_umweg() __asm__("FUN_082a208c");
void clearNrmMaximum(const char *reason) __asm__("FUN_082a2368");

int skipSegment(int twid, int length, int *remaining, int *skipped)
{
    if (!startSkipping(twid, length, remaining))
        return 0;
    ++*skipped;
    return 1;
}

void zfsc_sperr_vector_prepare_umweg(int twid)
{
    if (twid == detourVector)
        return;
    if (!twid)
        rgTrace(&traceDebug, s_detourCleared);
    else
        rgTrace(&traceDebug, s_detourPrepared, twid & TWID_MASK, twid & TWID_DIRECTION);
    detourVector = twid;
}

int zfsc_sperr_vector_register_umweg()
{
    if (!detourVector)
        return 0;
    rgTrace(&traceDebug, s_detourRegistered, detourVector & TWID_MASK, detourVector & TWID_DIRECTION);
    addDetour(DETOUR_VECTOR, detourVector, 0);
    detourVector = 0;
    return 1;
}

void clearNrmMaximum(const char *reason)
{
    if (nrmMaximum) {
        rgTrace(&traceInfo, s_nrmMaximumCleared, reason ? reason : s_unknownReason, nrmMaximum);
        nrmMaximum = 0;
    }
}
