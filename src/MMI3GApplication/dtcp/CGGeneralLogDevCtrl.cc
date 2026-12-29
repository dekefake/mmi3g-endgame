/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
#include "CHBTrace.h"

class CGGenLogDevCtrl {
public:
    int raiseDTCPStartProcA() __asm__("FUN_0843d49c");

    int m_pad[5];
};

class CGGeneralLogDevCtrl : public CGGenLogDevCtrl {
public:
    int abortStartProcedure() __asm__("FUN_0843d78c");

    unsigned short m_value;
    int m_pad[5];
    int m_value2;
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CDTCPStartProcedure {
public:
    int startResult() __asm__("FUN_0843eb7c");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CDTCPContentKeyProcedure {
public:
    int startResult() __asm__("FUN_0843efe0");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CGDTCPClientBaseBroker {
public:
    static CGDTCPClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08451198");
};

class CSGDTCPSetupClientBaseBroker {
public:
    static CSGDTCPSetupClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0848c8e4");
};

class CDTCPPersistentDataData {
public:
    int m_pad[6];
    int m_value;
};

void createProxy() __asm__("FUN_08451438");
void createProxy2() __asm__("FUN_0848cc40");
extern const CHBTraceInfo traceCGGeneralLogDevCtrl __asm__("d_09cdc24c");
extern const char sCGeneralLogDevCtrlSendDTCPStartProcASnk0x[] __asm__("s_09519da0");
extern const char sCGGenLogDevCtrlSendDTCPStartProcASinkNotBusy[] __asm__("s_09519dd8");
extern const char sGDTCP[] __asm__("s_0951bd70");
extern const char sSGDTCPSetup[] __asm__("s_09523aa0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void update(CDTCPPersistentDataData *dtcpPersistentDataData) __asm__("FUN_084420e4");

int CGGeneralLogDevCtrl::abortStartProcedure()
{
    int result = 0;
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGeneralLogDevCtrlSendDTCPStartProcASnk0x, m_value);
    if (!m_value2)
        trace.error(sCGGenLogDevCtrlSendDTCPStartProcASinkNotBusy);
    else
        result = raiseDTCPStartProcA();
    return result;
}

int CDTCPStartProcedure::startResult()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CDTCPContentKeyProcedure::startResult()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

void update(CDTCPPersistentDataData *dtcpPersistentDataData)
{
    if (dtcpPersistentDataData->m_value)
        CMostPayload mostPayload;
}

CGDTCPClientBaseBroker *CGDTCPClientBaseBroker::attach(const char *text, int value)
{
    return (CGDTCPClientBaseBroker *)hbGetProxyMajor(sGDTCP, text, createProxy, value, 1);
}

CSGDTCPSetupClientBaseBroker *CSGDTCPSetupClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDTCPSetupClientBaseBroker *)hbGetProxyMajor(sSGDTCPSetup, text, createProxy2, value, 1);
}
