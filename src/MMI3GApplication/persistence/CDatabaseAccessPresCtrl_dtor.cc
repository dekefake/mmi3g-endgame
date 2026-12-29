/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CVersionInfoAccess;
class CVersionInfoDevice;

class CIOCPresCtrlSWVersionInfoIOC {
public:
    void processConnected() __asm__("FUN_08904fe4");

    int m_pad[5];
    int m_value;
    int m_pad2[4];
    CVersionInfoDevice *m_versionInfoDevice;
    int m_value2;
};

class CVersionInfoDevice {
public:
    CVersionInfoAccess *access() __asm__("FUN_08754df0");
};

class CCarRecord {
public:
    void addListener(void *) __asm__("FUN_08c6dc20");
};

class CVersionInfoAccess : public CCarRecord {
public:
};

extern const CHBTraceInfo traceProcessConnected __asm__("d_09d03628");
extern const char sCONNECTED[] __asm__("s_096be6d4");

void CIOCPresCtrlSWVersionInfoIOC::processConnected()
{
    CHBTrace trace(&traceProcessConnected);
    trace.info(sCONNECTED);
    m_versionInfoDevice->access()->addListener(&m_value);
    m_value2 = 1;
}
