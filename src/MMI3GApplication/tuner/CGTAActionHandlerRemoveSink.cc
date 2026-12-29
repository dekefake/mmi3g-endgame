/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

struct CSinkList {
    int m_count;
    int indexOf(const int *key) __asm__("FUN_08080b28");
    void removeRange(int first, int last) __asm__("FUN_08080b58");
};

extern const CHBTraceInfo kGtaRemoveSinkTrace __asm__("d_09cd8ff8");
extern const char kMsgSinkRemoved[] __asm__("s_09493464");
extern const char kMsgNoMoreSinks[] __asm__("s_0949347c");

class CGTAActionHandler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void sendEscape();

    void removeSink(const int *sinkId) __asm__("FUN_0835db48");

    char m_pad4[12];
    CSinkList m_sinks;
};

void CGTAActionHandler::removeSink(const int *sinkId)
{
    CHBTrace trace(&kGtaRemoveSinkTrace);
    int idx = m_sinks.indexOf(sinkId);
    if (idx != -1) {
        trace.info(kMsgSinkRemoved, *sinkId);
        m_sinks.removeRange(idx, idx);
    }
    if (m_sinks.m_count == 0) {
        trace.info(kMsgNoMoreSinks);
        sendEscape();
    }
}
