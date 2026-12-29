/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093d4d54 .LC1=0x09660700 */
#include "CHBTrace.h"

class CHBProxyMux;
class CHBProxyMuxLocal;
class CSWDLBthsClient;
class CSWModeMessage;
class CSWModeMessageData;
class CSWSemaphore;

class CHBProxyMux {
public:
    bool threadSlot() __asm__("FUN_08071200");
};

class CHBProxyMuxLocal {
public:
    int m_0[3];
    int m_12;
};

class CSWDLBthsClient {
public:
    void vfa0(unsigned char value) __asm__("FUN_08831314");
    void setErrorInfo(unsigned char error) __asm__("FUN_086b1870");
};

class CSWModeMessageData {
public:
    void set(int value, int value2)
    {
        m_4 = value;
        m_8 = value2;
    }

    int m_0;
    int m_4;
    int m_8;
};

class CSWModeMessage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4[4];
    CSWModeMessageData m_20;
};

class CSWSemaphore {
public:
    static void vf08(int value3, int value, int value2) __asm__("FUN_086eb1c8");
};

CSWModeMessage *createModeMessage() __asm__("FUN_0868a1b4");
bool doThreadSlot(int, CHBProxyMux *) __asm__("FUN_080711e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int *hbThreadSlot(int) __asm__("FUN_08080f34");

extern CHBProxyMuxLocal proxyMux __asm__("d_09a6b35c");
extern CHBTraceInfo traceSWDLBthsClient __asm__("d_09cfd040");

bool CHBProxyMux::threadSlot()
{
    int *value = hbThreadSlot(proxyMux.m_12);
    if (*value)
        return doThreadSlot(*value, this);
    hbAssertFailed(281, "CHBProxyMux.cpp");
    return false;
}

void CSWSemaphore::vf08(int value3, int value, int value2)
{
    CSWModeMessage *sWModeMessage = createModeMessage();
    sWModeMessage->m_20.set(value, value2);
    sWModeMessage->vf0c();
}

void CSWDLBthsClient::vfa0(unsigned char value)
{
    CHBTrace trace(&traceSWDLBthsClient);
    trace.info("CSWDLBthsClient::reportError: Calling CASWDLClient::reportError (%u = 0x%2X)", value, value);
    setErrorInfo(value);
}
