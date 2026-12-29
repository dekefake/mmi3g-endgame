/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CRPMEventQueueD1Ev=0x0904cf98 */
#include "CHBTrace.h"

class CRPMEvent;

class CItemList {
public:
    void append(CRPMEvent *const *) __asm__("FUN_0805f580");

    int m_pad[4];
};

class CRPMEventQueue : public CItemList {
public:
    void siftUp() __asm__("FUN_0904ab9c");
    void push(CRPMEvent *rpmEvent) __asm__("FUN_0904ac2c");
    ~CRPMEventQueue();

    int m_value;
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CRemoteAccessRecord {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CCtemicbluetoothapi {
public:
    static int update() __asm__("FUN_0922a700");
};

extern const CHBTraceInfo traceCtemicbluetoothapi __asm__("d_09d83528");

int requestDeviceInfo(CRemoteAccessRecord *remoteAccessRecord) __asm__("FUN_09213f64");
int requestSoftwareVersion(CRemoteAccessRecord *remoteAccessRecord) __asm__("FUN_09214458");

void CRPMEventQueue::push(CRPMEvent *rpmEvent)
{
    append(&rpmEvent);
    m_value++;
    siftUp();
}

int requestDeviceInfo(CRemoteAccessRecord *remoteAccessRecord)
{
    if (!remoteAccessRecord->m_changeFlags.isSet(0))
        remoteAccessRecord->m_changeFlags.set(0);
    if (!remoteAccessRecord->m_changeFlags.isSet(1))
        remoteAccessRecord->m_changeFlags.set(1);
    return 1;
}

int requestSoftwareVersion(CRemoteAccessRecord *remoteAccessRecord)
{
    if (!remoteAccessRecord->m_changeFlags.isSet(0))
        remoteAccessRecord->m_changeFlags.set(0);
    if (!remoteAccessRecord->m_changeFlags.isSet(1))
        remoteAccessRecord->m_changeFlags.set(1);
    if (!remoteAccessRecord->m_changeFlags.isSet(2))
        remoteAccessRecord->m_changeFlags.set(2);
    return 1;
}

int CCtemicbluetoothapi::update()
{
    CHBTrace trace(&traceCtemicbluetoothapi);
    return 1;
}

CRPMEventQueue::~CRPMEventQueue()
{
}
