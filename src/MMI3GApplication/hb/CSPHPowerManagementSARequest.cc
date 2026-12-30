/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("d_09d7f6cc");
extern const char sourceFile[] __asm__("s_099bb444");
extern const char unknownRequest[] __asm__("s_099bb9f0");

struct SARequestStream {
    char m_0[36];
    short m_type;
};

struct CSPHPowerManagementSARequest {
    void send() __asm__("FUN_090eeb18");

    short m_client;
    short m_type;
    char m_4[8];
};

class CSPHPowerManagementSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090eeb38");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHPowerManagementSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(427, sourceFile);
    short type = stream->m_type;
    CSPHPowerManagementSARequest request;
    CSPHPowerManagementSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
    } else if (type == 1001) {
    } else if (type == 1002) {
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
