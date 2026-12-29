/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CMostBaseAC2EPKvi=0x0922b4e4 _ZN10CMostBaseBC2EPKvi=0x0922b50c _ZN10CMostBaseCC2EPKvi=0x0922b534 _ZN10CMostBaseDC2EPKvi=0x0922b55c _ZN13CHBMMIStorageC2Ev=0x0805eb14 _ZN12SVideoRecordC1Ev=0x08084e42 _ZN26CHBServiceRequestEventBaseC2Ev=0x080737d0 _ZN11CMostHeaderC1Ei=0x0808cd84 _ZN14CHBRemoteEventC2Ev=0x08076084 _ZN12CMostMemberCC1Ei=0x0807264c _ZN10CMostBaseHC2Ev=0x08e449d4 _ZN21CMmeSourceProperty116C1Ev=0x084fb940 _ZN19CMmeSourceMethod120C1Ev=0x084fbb58 _ZN19CMmeSourceMethod121C1Ev=0x084fbe24 _ZN19CMmeSourceMethod122C1Ev=0x084fc1a4 _ZN21CMmeSourceProperty123C1Ev=0x084fc524 _ZN21CMmeSourceProperty124C1Ev=0x084fc7b8 _ZN19CMmeSourceMethod125C1Ev=0x084fca88 _ZN10CMostBaseIC2Ev=0x08fe5fbc _ZN17CMostParamRefViewC1EPKv=0x0873bfe4 _ZN19CUsbSourceMethod111C1Ev=0x089efdc4 _ZN19CUsbSourceMethod112C1Ev=0x089f00dc _ZN16CHBLogFuncMethodC2Ev=0x08c6744c _ZN13CHBParaNumberC1Ei=0x0809cd5c _ZN13CHBLogDevBaseC2Ev=0x08c6ed74 _ZN24CMostStandardProperty100C1Ev=0x08e424fc _ZN22CMostStandardMethod101C1Ev=0x08e42768 _ZN22CMostStandardMethod102C1Ev=0x08e42a80 _ZN24CMostStandardProperty104C1Ev=0x08e42d04 _ZN22CMostStandardMethod105C1Ev=0x08e42f5c _ZN22CMostStandardMethod106C1Ev=0x08e43274 _ZN22CMostStandardMethodfe1C1Ev=0x08e434f8 _ZN22CMostStandardMethodfe2C1Ev=0x08e43888 _ZN22CMostStandardMethodfe3C1Ev=0x08e43b9c _ZN22CMostStandardMethodfe4C1Ev=0x08e43f2c _ZN24CMostStandardPropertyfe5C1Ev=0x08e44240 _ZN23CAudioSourceProperty116C1Ev=0x08fe9f24 _ZN24CFollowingTunerRecord200C1Ev=0x0920eb1c _ZN24CFollowingTunerRecord201C1Ev=0x0920ee04 _ZN24CFollowingTunerRecord202C1Ev=0x0920f088 _ZN24CFollowingTunerRecordf00C1Ev=0x0920f2d4 _ZN24CFollowingFMQualityArrayC1Ev=0x0920f700 _ZN25CFollowingDABQualityArrayC1Ev=0x0920f60c _ZTV37CCtemicbluetoothserviceReaderObject22=0x099e8874 _ZN37CCtemicbluetoothserviceReaderObject22C1Ev=0x0922b688 _ZTV71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4=0x099e889c _ZN71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4C1Ev=0x0922b9ac _ZTV71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6=0x099e8904 _ZN71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6C1Ev=0x0922be68 _ZTV71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8=0x099e8964 _ZN71CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8C1Ev=0x0922c250 _ZTV11CHBTextData=0x093cb05c _ZN11CHBTextDataC1Ev=0x0805ee1c _ZTV42CMostConfigManagerLocalServiceRequestEvent=0x093d3900 _ZN42CMostConfigManagerLocalServiceRequestEventC1Ei=0x0806542c _ZTV27CHBServiceResponseEventBase=0x093d4e04 _ZN27CHBServiceResponseEventBaseC1Ei=0x080722a0 _ZTV22CMostAudioSourceFblock=0x0954569c _ZN22CMostAudioSourceFblockC1Ei=0x084fd250 _ZTV18CPMmeMostDevConfig=0x095db328 _ZN18CPMmeMostDevConfigC1ERKS_=0x0873c01c _ZTV33CMoipDaemonStubMostStandardFblock=0x0972824c _ZN33CMoipDaemonStubMostStandardFblockC1Ei=0x089f04bc _ZTV23CHBLogFuncMethodTrigger=0x09803c04 _ZN23CHBLogFuncMethodTriggerC1Ev=0x08c66158 _ZTV19CMostStandardFblock=0x0986bbc4 _ZN19CMostStandardFblockC1Ei=0x08e449d4 _ZTV33CDSPWorkerStateMostStandardFblock=0x09972d18 _ZN33CDSPWorkerStateMostStandardFblockC1Ei=0x08fea230 _ZTV30CFollowingTunerRecordf00LogDev=0x099e2418 _ZN30CFollowingTunerRecordf00LogDevC1Ei=0x0921041c */
#pragma interface

void *operator new(unsigned size) throw();

extern char g_d_09a5d138[] __asm__("d_09a5d138");
extern char g_d_09a5d140[] __asm__("d_09a5d140");
extern char g_d_09a5d144[] __asm__("d_09a5d144");
extern char g_d_09a5d158[] __asm__("d_09a5d158");

class CMostBaseA {
public:
    CMostBaseA(const void * a0, int a1);
    virtual ~CMostBaseA();
};

class CMostBaseB {
public:
    CMostBaseB(const void * a0, int a1);
    virtual ~CMostBaseB();
};

class CMostBaseC {
public:
    CMostBaseC(const void * a0, int a1);
    virtual ~CMostBaseC();
};

class CMostBaseD {
public:
    CMostBaseD(const void * a0, int a1);
    virtual ~CMostBaseD();
};

class CHBMMIStorage {
public:
    CHBMMIStorage();
    virtual ~CHBMMIStorage();
};

class SVideoRecord {
public:
    SVideoRecord();
    char m_0;
};

class CHBServiceRequestEventBase {
public:
    CHBServiceRequestEventBase();
    virtual ~CHBServiceRequestEventBase();
};

class CMostHeader {
public:
    CMostHeader(int a0);
    char m_0;
};

class CHBRemoteEvent {
public:
    CHBRemoteEvent();
    virtual ~CHBRemoteEvent();
};

class CMostMemberC {
public:
    CMostMemberC(int a0);
    char m_0;
};

class CMostBaseH {
public:
    CMostBaseH();
    virtual ~CMostBaseH();
};

class CMmeSourceProperty116 {
public:
    CMmeSourceProperty116();
    char m_0;
};

class CMmeSourceMethod120 {
public:
    CMmeSourceMethod120();
    char m_0;
};

class CMmeSourceMethod121 {
public:
    CMmeSourceMethod121();
    char m_0;
};

class CMmeSourceMethod122 {
public:
    CMmeSourceMethod122();
    char m_0;
};

class CMmeSourceProperty123 {
public:
    CMmeSourceProperty123();
    char m_0;
};

class CMmeSourceProperty124 {
public:
    CMmeSourceProperty124();
    char m_0;
};

class CMmeSourceMethod125 {
public:
    CMmeSourceMethod125();
    char m_0;
};

class CMostBaseI {
public:
    CMostBaseI();
    virtual ~CMostBaseI();
};

class CMostParamRefView {
public:
    CMostParamRefView(const void * a0);
    char m_0;
};

class CUsbSourceMethod111 {
public:
    CUsbSourceMethod111();
    char m_0;
};

class CUsbSourceMethod112 {
public:
    CUsbSourceMethod112();
    char m_0;
};

class CHBLogFuncMethod {
public:
    CHBLogFuncMethod();
    virtual ~CHBLogFuncMethod();
};

class CHBParaNumber {
public:
    CHBParaNumber(int a0);
    char m_0;
};

class CHBLogDevBase {
public:
    CHBLogDevBase();
    virtual ~CHBLogDevBase();
};

class CMostStandardProperty100 {
public:
    CMostStandardProperty100();
    char m_0;
};

class CMostStandardMethod101 {
public:
    CMostStandardMethod101();
    char m_0;
};

class CMostStandardMethod102 {
public:
    CMostStandardMethod102();
    char m_0;
};

class CMostStandardProperty104 {
public:
    CMostStandardProperty104();
    char m_0;
};

class CMostStandardMethod105 {
public:
    CMostStandardMethod105();
    char m_0;
};

class CMostStandardMethod106 {
public:
    CMostStandardMethod106();
    char m_0;
};

class CMostStandardMethodfe1 {
public:
    CMostStandardMethodfe1();
    char m_0;
};

class CMostStandardMethodfe2 {
public:
    CMostStandardMethodfe2();
    char m_0;
};

class CMostStandardMethodfe3 {
public:
    CMostStandardMethodfe3();
    char m_0;
};

class CMostStandardMethodfe4 {
public:
    CMostStandardMethodfe4();
    char m_0;
};

class CMostStandardPropertyfe5 {
public:
    CMostStandardPropertyfe5();
    char m_0;
};

class CAudioSourceProperty116 {
public:
    CAudioSourceProperty116();
    char m_0;
};

class CFollowingTunerRecord200 {
public:
    CFollowingTunerRecord200();
    char m_0;
};

class CFollowingTunerRecord201 {
public:
    CFollowingTunerRecord201();
    char m_0;
};

class CFollowingTunerRecord202 {
public:
    CFollowingTunerRecord202();
    char m_0;
};

class CFollowingTunerRecordf00 {
public:
    CFollowingTunerRecordf00();
    char m_0;
};

class CFollowingFMQualityArray {
public:
    CFollowingFMQualityArray();
    char m_0;
};

class CFollowingDABQualityArray {
public:
    CFollowingDABQualityArray();
    char m_0;
};

class CCtemicbluetoothserviceReaderObject22 : public CMostBaseA {
public:
    CCtemicbluetoothserviceReaderObject22();
    virtual ~CCtemicbluetoothserviceReaderObject22();
};

class CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4 : public CMostBaseB {
public:
    CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4();
    virtual ~CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4();
};

class CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6 : public CMostBaseC {
public:
    CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6();
    virtual ~CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6();
};

class CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8 : public CMostBaseD {
public:
    CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8();
    virtual ~CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8();
};

class CHBTextData : public CHBMMIStorage {
public:
    CHBTextData();
    virtual ~CHBTextData();
    char m_pad4[28];
    SVideoRecord m_32;
};

class CMostConfigManagerLocalServiceRequestEvent : public CHBServiceRequestEventBase {
public:
    CMostConfigManagerLocalServiceRequestEvent(int b);
    virtual ~CMostConfigManagerLocalServiceRequestEvent();
    char m_pad4[36];
    CMostHeader m_40;
};

class CHBServiceResponseEventBase : public CHBRemoteEvent {
public:
    CHBServiceResponseEventBase(int b);
    virtual ~CHBServiceResponseEventBase();
    char m_pad4[16];
    CMostMemberC m_20;
};

class CMostAudioSourceFblock : public CMostBaseH {
public:
    CMostAudioSourceFblock(int b);
    virtual ~CMostAudioSourceFblock();
    void init(int a0) __asm__("FUN_084fd09c");
    char m_pad4[5848];
    CMmeSourceProperty116 m_5852;
    char m_pad5853[471];
    CMmeSourceMethod120 m_6324;
    char m_pad6325[479];
    CMmeSourceMethod121 m_6804;
    char m_pad6805[595];
    CMmeSourceMethod122 m_7400;
    char m_pad7401[595];
    CMmeSourceProperty123 m_7996;
    char m_pad7997[519];
    CMmeSourceProperty124 m_8516;
    char m_pad8517[543];
    CMmeSourceMethod125 m_9060;
};

class CPMmeMostDevConfig : public CMostBaseI {
public:
    CPMmeMostDevConfig(const CPMmeMostDevConfig &other);
    virtual ~CPMmeMostDevConfig();
    char m_pad4[64];
    CMostParamRefView m_68;

private:
    int m_reserved[6];
};

class CMoipDaemonStubMostStandardFblock : public CMostBaseH {
public:
    CMoipDaemonStubMostStandardFblock(int b);
    virtual ~CMoipDaemonStubMostStandardFblock();
    void init(int a0) __asm__("FUN_089f040c");
    char m_pad4[5848];
    CUsbSourceMethod111 m_5852;
    char m_pad5853[547];
    CUsbSourceMethod112 m_6400;
};

class CHBLogFuncMethodTrigger : public CHBLogFuncMethod {
public:
    CHBLogFuncMethodTrigger();
    virtual ~CHBLogFuncMethodTrigger();
    char m_pad4[428];
    CHBParaNumber m_432;
};

class CMostStandardFblock : public CHBLogDevBase {
public:
    CMostStandardFblock(int b);
    virtual ~CMostStandardFblock();
    void init(int a0) __asm__("FUN_08e44724");
    char m_pad4[88];
    CMostStandardProperty100 m_92;
    char m_pad93[539];
    CMostStandardMethod101 m_632;
    char m_pad633[547];
    CMostStandardMethod102 m_1180;
    char m_pad1181[455];
    CMostStandardProperty104 m_1636;
    char m_pad1637[495];
    CMostStandardMethod105 m_2132;
    char m_pad2133[547];
    CMostStandardMethod106 m_2680;
    char m_pad2681[455];
    CMostStandardMethodfe1 m_3136;
    char m_pad3137[595];
    CMostStandardMethodfe2 m_3732;
    char m_pad3733[503];
    CMostStandardMethodfe3 m_4236;
    char m_pad4237[595];
    CMostStandardMethodfe4 m_4832;
    char m_pad4833[503];
    CMostStandardPropertyfe5 m_5336;
};

class CDSPWorkerStateMostStandardFblock : public CMostBaseH {
public:
    CDSPWorkerStateMostStandardFblock(int b);
    virtual ~CDSPWorkerStateMostStandardFblock();
    void init(int a0) __asm__("FUN_08fea1bc");
    char m_pad4[5848];
    CAudioSourceProperty116 m_5852;
};

class CFollowingTunerRecordf00LogDev : public CHBLogDevBase {
public:
    CFollowingTunerRecordf00LogDev(int b);
    virtual ~CFollowingTunerRecordf00LogDev();
    void init(int a0) __asm__("FUN_092102a4");
    char m_pad4[88];
    CFollowingTunerRecord200 m_92;
    char m_pad93[563];
    CFollowingTunerRecord201 m_656;
    char m_pad657[495];
    CFollowingTunerRecord202 m_1152;
    char m_pad1153[519];
    CFollowingTunerRecordf00 m_1672;
    char m_pad1673[547];
    CFollowingFMQualityArray m_2220;
    char m_pad2221[471];
    CFollowingDABQualityArray m_2692;
};

CCtemicbluetoothserviceReaderObject22::CCtemicbluetoothserviceReaderObject22()
    : CMostBaseA(&g_d_09a5d138, 2)
{
}

CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4::CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject4()
    : CMostBaseB(&g_d_09a5d140, 1)
{
}

CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6::CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject6()
    : CMostBaseC(&g_d_09a5d144, 5)
{
}

CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8::CCtemicbluetoothserviceReaderObject2CtemicbluetoothserviceReaderObject8()
    : CMostBaseD(&g_d_09a5d158, 5)
{
}

CHBTextData::CHBTextData()
{
}

CMostConfigManagerLocalServiceRequestEvent::CMostConfigManagerLocalServiceRequestEvent(int b)
    : m_40(b)
{
}

CHBServiceResponseEventBase::CHBServiceResponseEventBase(int b)
    : m_20(b)
{
}

CMostAudioSourceFblock::CMostAudioSourceFblock(int b)
{
    init(b);
}

CPMmeMostDevConfig::CPMmeMostDevConfig(const CPMmeMostDevConfig &other)
    : m_68(&other.m_68)
{
}

CMoipDaemonStubMostStandardFblock::CMoipDaemonStubMostStandardFblock(int b)
{
    init(b);
}

CHBLogFuncMethodTrigger::CHBLogFuncMethodTrigger()
    : m_432(0)
{
}

CMostStandardFblock::CMostStandardFblock(int b)
{
    init(b);
}

CDSPWorkerStateMostStandardFblock::CDSPWorkerStateMostStandardFblock(int b)
{
    init(b);
}

CFollowingTunerRecordf00LogDev::CFollowingTunerRecordf00LogDev(int b)
{
    init(b);
}

CPMmeMostDevConfig *createCPMmeMostDevConfig(const CPMmeMostDevConfig &other) __asm__("FUN_0873c058");
CPMmeMostDevConfig *createCPMmeMostDevConfig(const CPMmeMostDevConfig &other)
{
    return new CPMmeMostDevConfig(other);
}
