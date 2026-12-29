/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceProxy __asm__("d_09a6b874");
extern const char s_notConnected[] __asm__("s_093d78ec");

const char **getComponentName() __asm__("FUN_0804d424");

struct CHBProxyConnection {
    char m_pad[20];
    int m_20;
};

struct CHBProxyBase0 {
    char m_pad[64];
};

struct CHBProxyBase64 {
    char m_pad[20];
    CHBProxyConnection *m_connection;
    char m_pad24[8];
    int m_connected;
};

class CHBProxyBase : public CHBProxyBase0, public CHBProxyBase64 {
public:
    int isConnected(int id, const char *name) __asm__("FUN_08093188");
};

int CHBProxyBase::isConnected(int id, const char *name)
{
    int connected = 0;
    if (!m_connection->m_20 || m_connected) {
        connected = 1;
    } else {
        CHBTrace trace(&traceProxy);
        const char *component = *getComponentName();
        trace.error(s_notConnected, component, id, name);
    }
    return connected;
}
