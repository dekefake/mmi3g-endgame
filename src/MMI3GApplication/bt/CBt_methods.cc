/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN18CDTCPProcedureBaseC1Eii=0x0840cfac _ZTV18CDTCPProcedureBase=0x09507970 */
#pragma interface

class CAMWorker;
class CTelephoneFblockAccess;
class SData5;
class SData6;
class SData7;
class SData8;
class SData9;
class CTelDevice;

class CMostEventClient {
public:
    CMostEventClient();
    ~CMostEventClient();
    virtual void vf00();

    char m_unused4[12];
};

class CDTCPProcedureBase : public CMostEventClient {
public:
    CDTCPProcedureBase(int value2, int value);

    int m_16;
    CAMWorker *m_20;
};

class CAMWorker {
public:
    void start() __asm__("FUN_08c6e434");
};

class SData2 {
public:
    char m_unused0[104];
    CTelephoneFblockAccess *m_104;
};

class CTelephoneFblockAccess {
public:
    SData5 *getSupportedFeatures() __asm__("FUN_0850a0f4");
    SData6 *lineState() __asm__("FUN_08509f34");
    SData7 *registerState() __asm__("FUN_08509f48");
    SData8 *getHandsFree() __asm__("FUN_08509f98");
    SData9 *getVoiceMailbox() __asm__("FUN_08509f5c");
    int voiceMailboxConnect() __asm__("FUN_08509f70");
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
    int removeAllListeners() __asm__("FUN_08c5d4d0");

    char m_data[4];
};

class SData5 {
public:
    CDABAttribute m_0;
};

class SData10 {
public:
    CDABAttribute m_0;
};

class SData11 {
public:
    CDABAttribute m_0;
};

class SData6 {
public:
    CDABAttribute m_0;
};

class SData7 {
public:
    CDABAttribute m_0;
};

class SData8 {
public:
    CDABAttribute m_0;
};

class SData9 {
public:
    CDABAttribute m_0;
};

class SData12 {
public:
    CDABAttribute m_0;
};

class SData13 {
public:
    CDABAttribute m_0;
};

class SData3 {
public:
    char m_unused0[104];
    CTelephoneFblockAccess *m_104;
};

class SData4 {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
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
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114(int, unsigned char);

    char m_unused4[16];
    CTelDevice *m_20;
};

class CTelDevice {
public:
    int getDialNumber() __asm__("FUN_08509e08");
};

class SData {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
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
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114(int, unsigned char);

    char m_unused4[16];
    CTelephoneFblockAccess *m_20;
};

SData10 *getNetworkOperatorsProperty(CTelephoneFblockAccess *) __asm__("FUN_08509ef8");
SData11 *getSignalQualityProperty(CTelephoneFblockAccess *) __asm__("FUN_08509f0c");
SData12 *getPowerSupplyProperty(CTelephoneFblockAccess *) __asm__("FUN_08509fc0");
SData13 *getCallForwardStateProperty(CTelephoneFblockAccess *) __asm__("FUN_0850a10c");
int getSupportedFeatures2(SData2 *object) __asm__("FUN_0840993c");
int getSupportedFeatures3(SData3 *object) __asm__("FUN_084099dc");
CAMWorker *update(int, CDTCPProcedureBase *, int) __asm__("FUN_0840cea0");
void ampLCAttach(CAMWorker *, CDTCPProcedureBase *) __asm__("FUN_08c6f1bc");
int propByte(int) __asm__("FUN_0809d03c");
void getDialNumber2(SData4 *object, int value) __asm__("FUN_0840dc08");
void voiceMailboxConnect2(SData *data, int value) __asm__("FUN_0840dd4c");

int getSupportedFeatures2(SData2 *object)
{
    object->m_104->getSupportedFeatures()->m_0.enableNotification();
    getNetworkOperatorsProperty(object->m_104)->m_0.enableNotification();
    getSignalQualityProperty(object->m_104)->m_0.enableNotification();
    object->m_104->lineState()->m_0.enableNotification();
    object->m_104->registerState()->m_0.enableNotification();
    object->m_104->getHandsFree()->m_0.enableNotification();
    object->m_104->getVoiceMailbox()->m_0.enableNotification();
    getPowerSupplyProperty(object->m_104)->m_0.enableNotification();
    return getCallForwardStateProperty(object->m_104)->m_0.enableNotification();
}

int getSupportedFeatures3(SData3 *object)
{
    object->m_104->getSupportedFeatures()->m_0.removeAllListeners();
    getNetworkOperatorsProperty(object->m_104)->m_0.removeAllListeners();
    getSignalQualityProperty(object->m_104)->m_0.removeAllListeners();
    object->m_104->lineState()->m_0.removeAllListeners();
    object->m_104->registerState()->m_0.removeAllListeners();
    object->m_104->getHandsFree()->m_0.removeAllListeners();
    object->m_104->getVoiceMailbox()->m_0.removeAllListeners();
    getPowerSupplyProperty(object->m_104)->m_0.removeAllListeners();
    return getCallForwardStateProperty(object->m_104)->m_0.removeAllListeners();
}

CDTCPProcedureBase::CDTCPProcedureBase(int value2, int value)
    : m_16(value)
{
    CAMWorker *aMWorker = update(value2, this, 0);
    m_20 = aMWorker;
    ampLCAttach(aMWorker, this);
    m_20->start();
}

void getDialNumber2(SData4 *object, int value)
{
    int result = propByte(object->m_20->getDialNumber() + 432);
    object->vf114(value, result);
}

void voiceMailboxConnect2(SData *data, int value)
{
    int result = propByte(data->m_20->voiceMailboxConnect() + 432);
    data->vf114(value, result);
}
