/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceDeleteTrip __asm__("d_09a766a0");
extern char g_navCoreRing[] __asm__("d_09a76660");
extern const char s_storeError[] __asm__("s_094128dc");

int nextAuftragsnummer() __asm__("FUN_081e943c");
int storeData(void *ring, const void *data, unsigned size) __asm__("FUN_08e461f8");

struct SDeleteTripMsg {
    int m_jobId;
    int m_command;
    int m_handle;
    int m_flag;
    char m_payload[1600];
};

class CSNCNavRouteImpl {
public:
    int sendDeleteTrip(int handle) __asm__("FUN_081e9458");
};

int CSNCNavRouteImpl::sendDeleteTrip(int handle)
{
    int ok = 0;
    CHBTrace trace(&traceDeleteTrip);
    int jobId = nextAuftragsnummer();
    {
        SDeleteTripMsg msg;
        msg.m_jobId = jobId;
        msg.m_command = 131;
        msg.m_handle = handle;
        msg.m_flag = -1;
        if (storeData(g_navCoreRing, &msg, 16) != 0)
            trace.info(s_storeError);
        else
            ok = 1;
    }
    return ok;
}
