/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CHBSocketStreamD2Ev=0x08c76fb8 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN18CSGOnOffClientBaseD2Ev=0x08769b7c _ZN22CRBLogSoftwareDownloadD2Ev=0x086c786c _ZN22CSPHSwdlDeviceInfoStubC2Ev=0x086325b8 _ZN22CSWDLDevCtrlDeviceInfoC1Ev=0x0862356c _ZN23CSwdlVersionEventClientC2Ev=0x0860cbc0 _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN26CSGMostSubsystemClientBaseD2Ev=0x08dd34b0 _ZN29CRBLogDevCtrlSoftwareDownloadD1Ev=0x0869a98c _ZN9CHBObjectC2Ev=0x08075388 _ZdlPv=0x0807e414 _ZTV22CSWDLDevCtrlDeviceInfo=0x095a85dc _ZTV29CRBLogDevCtrlSoftwareDownload=0x095be500 _ZTV25CASWDLCheckedSocketStream=0x095c677c */
#pragma interface

void *operator new(unsigned size) throw();

class SwdlObject6;
class SwdlObject7;
class CHBSocketStream;
class CASWDLCheckedSocketStream;
class CASWDLHintEvent;
class CHBObject;
class CHBServiceStatusListener;
class CMostEventClient;
class CRBLogSoftwareDownload;
class SwdlObject2;
class SwdlObject3;
class CSGOnOffClientBase;
class SwdlObject4;
class SwdlObject5;
class CSGMostSubsystemClientBase;
class CRBLogDevCtrlSoftwareDownload;
class CRegistry;
class CSPHSwdlDeviceInfoStub;
class CSwdlVersionEventClient;
class CSWDLDevCtrlDeviceInfo;

class SwdlObject6 {
public:
    virtual ~SwdlObject6();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class SwdlObject7 {
public:
    virtual void vf00();
};

class CHBSocketStream : public SwdlObject6, public SwdlObject7 {
public:
    ~CHBSocketStream();
};

class CASWDLCheckedSocketStream : public CHBSocketStream {
public:
    virtual ~CASWDLCheckedSocketStream();

    int m_pad8[2];
    int m_16;
};

class CASWDLHintEvent {
public:
    static void addReceiver(CSwdlVersionEventClient *) __asm__("FUN_0860a218");
};

class CHBObject {
public:
    virtual ~CHBObject();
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
    CHBObject();

    int m_pad4[4];
};

class CHBServiceStatusListener {
public:
    virtual ~CHBServiceStatusListener();
    virtual void vf08();

    int m_pad4[3];
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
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

    int m_pad4[3];
};

class CRBLogSoftwareDownload {
public:
    virtual ~CRBLogSoftwareDownload();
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
};

class SwdlObject2 {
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

    int m_pad4[3];
};

class SwdlObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[2];
};

class CSGOnOffClientBase : public SwdlObject2, public SwdlObject3 {
public:
    ~CSGOnOffClientBase();
};

class SwdlObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    int m_pad4[3];
};

class SwdlObject5 {
public:
    virtual void vf00();
};

class CSGMostSubsystemClientBase : public SwdlObject4, public SwdlObject5 {
public:
    ~CSGMostSubsystemClientBase();
};

class CRBLogDevCtrlSoftwareDownload : public CMostEventClient, public CRBLogSoftwareDownload, public CHBServiceStatusListener, public CSGOnOffClientBase, public CSGMostSubsystemClientBase {
public:
    virtual ~CRBLogDevCtrlSoftwareDownload();

    int m_pad84[2];
    CRegistry *m_92;
    int m_96;
};

class CRegistry {
public:
    void remove(CRBLogDevCtrlSoftwareDownload *) __asm__("FUN_0808fecc");
};

class CSPHSwdlDeviceInfoStub {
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
    CSPHSwdlDeviceInfoStub();

    int m_pad4[29];
};

class CSwdlVersionEventClient {
public:
    virtual void vf00();
    CSwdlVersionEventClient();
};

class CSWDLDevCtrlDeviceInfo : public CHBObject, public CSPHSwdlDeviceInfoStub, public CSwdlVersionEventClient {
public:
    CSWDLDevCtrlDeviceInfo();
    virtual ~CSWDLDevCtrlDeviceInfo();

    int m_pad144[3];
    int m_156;
};

void opDeleteArr(int) __asm__("FUN_0807e79c");
void swdlObjectCall(CRBLogDevCtrlSoftwareDownload *) __asm__("FUN_0869a5c4");

CSWDLDevCtrlDeviceInfo::CSWDLDevCtrlDeviceInfo()
{
    m_156 = 0;
    CASWDLHintEvent::addReceiver(this);
}

CRBLogDevCtrlSoftwareDownload::~CRBLogDevCtrlSoftwareDownload()
{
    swdlObjectCall(this);
    m_92->remove(this);
    m_96 = 0;
}

CASWDLCheckedSocketStream::~CASWDLCheckedSocketStream()
{
    int value;

    value = m_16;
    if (value) {
        opDeleteArr(value);
        m_16 = 0;
    }
}

CSWDLDevCtrlDeviceInfo *createCSWDLDevCtrlDeviceInfo() __asm__("FUN_0804f77c");
CSWDLDevCtrlDeviceInfo *createCSWDLDevCtrlDeviceInfo()
{
    return new CSWDLDevCtrlDeviceInfo;
}
