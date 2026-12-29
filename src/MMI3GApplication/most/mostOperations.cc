/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095de2a8 .LC1=0x0971dc60 .LC2=0x097265f8 .LC3=0x09726640 .LC4=0x09726690 .LC5=0x097266dc .LC6=0x0972672c .LC7=0x09726778 .LC8=0x097267c4 .LC9=0x09726810 .LC10=0x09726868 .LC11=0x09971370 .LC12=0x095db4f8 */
#include "CHBTrace.h"

#pragma interface

class CAmpParameter;
class CGMmeMostDev;
class CHBFunctionPropDynamicArrayOfRecord;
class CHBMutex;
class CMostRemoteBlock;
class CNavFblockProperty;
class CPDTCPCommunicationNvidiaDSP;
class CPDeviceAudiNetworkMasterImpl;
class CRemoteAccessDevImpl;
class CtemicbluetoothmostdeviceCtrl;
class CtemicphonemostdeviceCtrl;
struct MostObject2;
class MostObject3;
class MostObject4;
struct MostObject5;
struct MostObject6;

class CAmpParameter {
public:
    int rawByteValue() __asm__("FUN_0809d03c");

    int m_pad0[3];
    MostObject6 *m_12;
    unsigned char m_16;
};

class CGMmeMostDev {
public:
    void resumeDevice() __asm__("FUN_08fe602c");

    int m_pad0[89];
    CMostRemoteBlock *m_356;
};

class CHBFunctionPropDynamicArrayOfRecord {
public:
    int readTag() __asm__("FUN_080a7438");
};

class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    int unlock() __asm__("FUN_0807c6cc");

    int m_0;
};

class CMostRemoteBlock {
public:
    int setRegistered(int) __asm__("FUN_0808fa64");
};

class CNavFblockProperty {
public:
    int setErrorData() __asm__("FUN_08099bc4");
};

class CPDTCPCommunicationNvidiaDSP {
public:
    void call() __asm__("FUN_0873cbd4");

    int m_pad0[20];
    CGMmeMostDev *m_80;
};

class CPDeviceAudiNetworkMasterImpl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int, int);
    void base80Slot4(int, int *) __asm__("FUN_0921167c");
};

class CRemoteAccessDevImpl {
public:
    void processBootTrap(MostObject2 *) __asm__("FUN_08742370");
};

class CtemicbluetoothmostdeviceCtrl {
public:
    int finishClose() __asm__("FUN_089ce224");

    int m_pad0[96];
    int m_384;
    int m_pad388;
    CHBMutex m_392;
};

class CtemicphonemostdeviceCtrl {
public:
    void call(MostObject4 *) __asm__("FUN_089e9464");
};

struct MostObject2 {
    int m_pad0[5];
    int m_20;
    char m_pad24[2];
    unsigned short m_26;
};

class MostObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int *);
};

class MostObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual int vf34(int);
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual int vf4c(int);
    virtual int vf50(int);
    virtual void vf54();
    virtual int vf58(int);
    virtual void vf5c();
    virtual int vf60(int);
    virtual int vf64(int);
    virtual int vf68(int);
    virtual void vf6c();
    virtual void vf70();
    virtual int vf74(int);
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual int vfd4(int);
};

struct MostObject5 {
    int m_pad0[31];
    int m_124;
};

struct MostObject6 {
    int m_pad0;
    int m_4;
};

extern const CHBTraceInfo traceCHBParaNumber __asm__("d_09a6ba34");
extern const CHBTraceInfo traceInfo __asm__("d_09cf6b38");
extern const CHBTraceInfo traceInfo2 __asm__("d_09cf6c24");
extern const CHBTraceInfo bluetoothDiagnoseTrace __asm__("d_09d08d28");
extern const CHBTraceInfo traceCtemicphonemostdeviceCtrl __asm__("d_09d08e40");
extern const CHBTraceInfo traceCGMmeMostDev __asm__("d_09d7ccf4");

void reboot() __asm__("FUN_085ffa64");
void mostObjectCall3(int) __asm__("FUN_08d62954");

void mostObjectCall(MostObject3 *object, int *data) __asm__("FUN_089ca8f4");
void mostObjectCall2(MostObject5 *object) __asm__("FUN_08d5ff24");
int mostObjectGet(CNavFblockProperty *object) __asm__("FUN_0923bdb8");
int mostObjectGet2(CHBFunctionPropDynamicArrayOfRecord *object) __asm__("FUN_0923be48");

int CAmpParameter::rawByteValue()
{
    int result;

    result = 0;
    CHBTrace trace(&traceCHBParaNumber);
    if (m_12->m_4 == 1)
        result = m_16;
    return result;
}

void CPDTCPCommunicationNvidiaDSP::call()
{
    CHBTrace trace(&traceInfo);
    trace.info("### CPDTCPCommunicationNvidiaDSP::processEvent(workerThreadReady) --> call mDevImpl.updateInitialized( )");
    m_80->resumeDevice();
}

void CRemoteAccessDevImpl::processBootTrap(MostObject2 *message)
{
    CHBTrace trace(&traceInfo2);
    if (trace.isEnabled(64))
        trace.debug("CRemoteAccessDevImpl::processBootTrap reason %x function %x", message->m_20, message->m_26);
    reboot();
}

void mostObjectCall(MostObject3 *object, int *data)
{
    CHBTrace trace(&bluetoothDiagnoseTrace);
    trace.info("CtemicbluetoothdiagnoseserviceImpl: RespIntegrityVersions: Version: %s", *data + 17);
    object->vf10(data);
}

int CtemicbluetoothmostdeviceCtrl::finishClose()
{
    m_392.lock();
    m_384 = 0;
    return m_392.unlock();
}

void CtemicphonemostdeviceCtrl::call(MostObject4 *data)
{
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    if (!data->vf58(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get calllist \n");
    if (!data->vf50(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get registerState \n");
    if (!data->vf64(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get powerState \n");
    if (!data->vf4c(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get signalQuality \n");
    if (!data->vf34(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get lockstate \n");
    if (!data->vf68(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get cradlestate \n");
    if (!data->vf60(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get handsfree  \n");
    if (!data->vf74(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get onGetNetWorkOperator  \n");
    if (!data->vfd4(0))
        trace.error("CtemicphonemostdeviceCtrl: subSystemIsReady: not able to get battery charge level  \n");
}

void mostObjectCall2(MostObject5 *object)
{
    int value;

    value = object->m_124;
    if (value)
        mostObjectCall3(value);
}

void CGMmeMostDev::resumeDevice()
{
    CHBTrace trace(&traceCGMmeMostDev);
    trace.info("[mmeMostDev] resumeDevice() --> %d\n", m_356->setRegistered(1));
}

void CPDeviceAudiNetworkMasterImpl::base80Slot4(int value, int *data)
{
    vf1c(3, *data);
}

int mostObjectGet(CNavFblockProperty *object)
{
    return object->setErrorData();
}

int mostObjectGet2(CHBFunctionPropDynamicArrayOfRecord *object)
{
    return object->readTag();
}
