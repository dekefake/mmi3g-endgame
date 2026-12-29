/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CASWDLEventProcessorD2Ev=0x086c76c4 _ZN20CSwdlMostEventClientD2Ev=0x0862659c _ZN6SData4D1Ev=0x086a440c _ZTV6SData4=0x095c1068 _ZdlPv=0x0807e414 */
#pragma interface

class SData5;
class SData2;
class SData7;

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
    virtual void vf00();
};

class CSwdlMostEventClient {
public:
    ~CSwdlMostEventClient();
    virtual void vf00();
    void unregisterClient() __asm__("FUN_086a431c");
};

class SData4 : public CASWDLEventProcessor, public CSwdlMostEventClient {
public:
    virtual ~SData4();
};

class CASWDLProcessRBLogEvent {
public:
    void doForward(SData2 *object) __asm__("FUN_086a4a70");

    char m_unused0[104];
    SData5 *m_104;
};

class SData5 {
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
    virtual void vf3c(int);
};

class SData2 {
public:
    char m_unused0[36];
    int m_36;
};

class SData3 {
public:
    char m_unused0[36];
    int m_36;
};

class SData6 {
public:
    char m_unused0[104];
    SData7 *m_104;
};

class SData7 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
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
    virtual void vf4c(int);
};

class CSWTimer {
public:
    void stop() __asm__("FUN_086ed11a");

    char m_data0[16];
};

class SData {
public:
    char m_unused0[160];
    CSWTimer m_160;
    CSWTimer m_176;
};

class CASWDownloadCtrlDataContainerFields {
public:
    int resetFileSystem() __asm__("FUN_086770bc");
};

void handleSwdlKindA1(SData6 *self, SData3 *object) __asm__("FUN_086a4c12");
CASWDownloadCtrlDataContainerFields *swdlConfiguration() __asm__("FUN_08681224");
int stop2(SData *data) __asm__("FUN_086a5b68");

SData4::~SData4()
{
    unregisterClient();
}

void CASWDLProcessRBLogEvent::doForward(SData2 *object)
{
    m_104->vf3c(object->m_36);
}

void handleSwdlKindA1(SData6 *self, SData3 *object)
{
    int value = object->m_36;
    self->m_104->vf08(value);
    self->m_104->vf4c(value);
}

int stop2(SData *data)
{
    data->m_160.stop();
    data->m_176.stop();
    return swdlConfiguration()->resetFileSystem();
}
