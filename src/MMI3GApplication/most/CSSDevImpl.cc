/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
#include "CHBTrace.h"

class CHBMemoryStream;

class CMostProperty {
public:
    int send() __asm__("FUN_08099b1a");
    void setTarget(int) __asm__("FUN_08099c64");
};

class CInfoProperty : public CMostProperty {
public:
    void setErrorCode(unsigned char) __asm__("FUN_08099b74");
    void setErrorData(CHBMemoryStream &) __asm__("FUN_08099bc4");
};

class CSyncMostProperty : public CInfoProperty {
public:
};

class CHBMemoryStream {
public:
};

class CMostPayload : public CHBMemoryStream {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad;
};

class CHBOutputStream {
public:
    CHBOutputStream &operator<<(const unsigned char &) __asm__("FUN_0805e97e");

    int m_pad[5];
};

class CSSDevImpl {
public:
    void sendErrMsg(CSyncMostProperty &syncMostProperty, unsigned char value, unsigned char value2, int value3) __asm__("FUN_081c8674");
    static int preAllocAction() __asm__("FUN_081c8bec");
    static void postAllocAction(int, int srcNr, int success) __asm__("FUN_081c8c2c");
    static int postDeAllocAction() __asm__("FUN_081c8c78");
    static int preSrcConnAction() __asm__("FUN_081c8cb8");
    static void postSrcConnAction(int, int srcNr, int success) __asm__("FUN_081c8cf8");
    static int postSrcDisConnAction() __asm__("FUN_081c8d44");
};

extern const CHBTraceInfo traceCGSyncSourceDeviceImpl __asm__("d_09a76098");
extern const char sSSDevImplSendErrMsg0x0x[] __asm__("s_0940ddc0");
extern const char sSSDevImplPreAllocAction[] __asm__("s_0940df64");
extern const char sSSDevImplPostAllocActionSrcNrSuccess[] __asm__("s_0940df84");
extern const char sSSDevImplPostDeAllocAction[] __asm__("s_0940dfbc");
extern const char sSSDevImplPreSrcConnAction[] __asm__("s_0940dfdc");
extern const char sSSDevImplPostSrcConnActionSrcNrSuccess[] __asm__("s_0940dffc");
extern const char sSSDevImplPostSrcDisConnAction[] __asm__("s_0940e034");

void CSSDevImpl::sendErrMsg(CSyncMostProperty &syncMostProperty, unsigned char value, unsigned char value2, int value3)
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplSendErrMsg0x0x, value, value2);
    CMostPayload mostPayload;
    CHBOutputStream outputStream;
    outputStream << value2;
    syncMostProperty.setErrorCode(value);
    syncMostProperty.setErrorData(mostPayload);
    syncMostProperty.setTarget(value3);
    syncMostProperty.send();
}

int CSSDevImpl::preAllocAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPreAllocAction);
    return 1;
}

void CSSDevImpl::postAllocAction(int, int srcNr, int success)
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostAllocActionSrcNrSuccess, srcNr, success);
}

int CSSDevImpl::postDeAllocAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostDeAllocAction);
    return 1;
}

int CSSDevImpl::preSrcConnAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPreSrcConnAction);
    return 1;
}

void CSSDevImpl::postSrcConnAction(int, int srcNr, int success)
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostSrcConnActionSrcNrSuccess, srcNr, success);
}

int CSSDevImpl::postSrcDisConnAction()
{
    CHBTrace trace(&traceCGSyncSourceDeviceImpl);
    trace.info(sSSDevImplPostSrcDisConnAction);
    return 1;
}
