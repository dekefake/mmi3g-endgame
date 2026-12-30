/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20CNavTrailDescriptionC1EPKv=0x08e596b0 _ZN20CNavTrailDescriptionD1Ev=0x08e59598 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavTrailMgtImpl.h"

extern const CHBTraceInfo traceReadWPTrailStore __asm__("d_09a76aa4");

struct STrailStoreResult : public SNavCoreMessage {
    int m_client;
    char m_data[1];
};

void CSNCNavTrailMgtImpl::readWPTrailStore(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceReadWPTrailStore);
    CNavTrailDescription trail(((const STrailStoreResult *)message)->m_data);
    trailStoreResult(client, trail);
}
