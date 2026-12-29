/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHddListenerC2Ev=0x0852ce94 _ZN13CMmeHddClientC1Ei=0x083e1ab8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV13CMmeHddClient=0x094fd644 .LC0=0x094fd658 .LC1=0x094fd668 .LC2=0x094fd680 */
#include "CHBTrace.h"

#pragma interface

class CHddListener;
class CMmeHddClient;

class CHddListener {
public:
    virtual ~CHddListener();
    CHddListener();
};

class CMmeHddClient : public CHddListener {
public:
    CMmeHddClient(int);
    virtual ~CMmeHddClient();

    int m_pad4[3];
    int m_16;
    int m_20;
    int m_24;
};

extern const CHBTraceInfo traceHdd __asm__("d_09cda760");

int getHddMgrIntProxyV0(const char *) __asm__("FUN_0852bc5c");

CMmeHddClient::CMmeHddClient(int value)
{
    int value2;
    int value3;

    m_16 = value;
    value2 = getHddMgrIntProxyV0("SysCtrlHddMgr");
    m_24 = -1;
    m_20 = value2;
    CHBTrace trace(&traceHdd);
    value3 = m_20;
    if (value3) {
        trace.info("HddMgr SysCtrl found");
    } else {
        trace.info("HddMgr SysCtrl not found");
        m_24 = value3;
    }
}
