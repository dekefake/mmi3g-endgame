/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHbObject8D0Ev=0x086d793c _ZN14CSWFileRequestC1ERKS_=0x0869b010 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN18CSGOnOffClientBaseD2Ev=0x08769b7c _ZN23CSwdlStoredTargetObjectD2Ev=0x086dad00 _ZN26CSWFileRequestWorkerThreadC1EP14CSWFileRequest=0x086d0464 _ZTV10CHbObject8=0x095cbad4 _ZTV26CSWFileRequestWorkerThread=0x095c953c _ZdlPv=0x0807e414 */
#pragma interface

class SSwdlData_15;
class SData9;
class SData10;

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void vf00();

    char m_unused4[40];
};

class CSWFileRequest {
public:
    CSWFileRequest(const CSWFileRequest &other);

    char m_data0[60];
};

class CSWFileRequestWorkerThread : public CHBWorkerThread {
public:
    CSWFileRequestWorkerThread(CSWFileRequest *swFileRequest);

    CSWFileRequest m_44;
    int m_104;
};

class CSwdlStoredTargetObject {
public:
    virtual ~CSwdlStoredTargetObject();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CSGOnOffClientBase {
public:
    ~CSGOnOffClientBase();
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

    char m_unused4[12];
};

class SData8 {
public:
    virtual void vf00();
};

class CHbObject8 : public CSwdlStoredTargetObject, public CSGOnOffClientBase, public SData8 {
public:
    virtual ~CHbObject8();
};

class SData {
public:
    char m_unused0[92];
    SSwdlData_15 *m_92;
    char m_unused96[4];
    SData9 *m_100;
};

class SSwdlData_15 {
public:
    SData10 *addr4416() __asm__("FUN_08766580");
};

class SData9 {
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
    virtual void vf60(unsigned short);
};

class CHBParaTag {
public:
    int currentValue() __asm__("FUN_0809d2a8");

    char m_data[4];
};

class SData10 {
public:
    char m_unused0[480];
    CHBParaTag m_480;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    char m_data0[4];
};

class SData11 {
public:
    char m_unused0[36];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

class SData2 {
public:
    CHBString m_0;
};

class SData3 {
public:
    CHBString m_0;
};

class SData4 {
public:
    CHBString m_0;
};

class SData5 {
public:
    CHBString m_0;
};

class SData6 {
public:
    CHBString m_0;
};

class SData7 {
public:
    CHBString m_0;
};

extern SData2 g_data __asm__("s_095c9594");
extern SData3 g_data2 __asm__("s_095c95b0");
extern SData4 g_data3 __asm__("s_095c95cc");
extern SData5 g_data4 __asm__("s_095c95e8");
extern SData6 g_data5 __asm__("s_095c9604");
extern SData7 g_data6 __asm__("s_095c9624");

void addr44162(SData *data) __asm__("FUN_086cfa50");
void initSwdlDeviceInfo(SData11 *self) __asm__("FUN_086d02b0");

void addr44162(SData *data)
{
    int result = data->m_92->addr4416()->m_480.currentValue();
    data->m_100->vf60(result);
}

void initSwdlDeviceInfo(SData11 *self)
{
    self->m_36 = g_data.m_0;
    self->m_40 = g_data2.m_0;
    self->m_52 = g_data3.m_0;
    self->m_44 = g_data4.m_0;
    self->m_56 = g_data5.m_0;
    self->m_48 = g_data6.m_0;
}

CSWFileRequestWorkerThread::CSWFileRequestWorkerThread(CSWFileRequest *swFileRequest)
    : m_44(*swFileRequest), m_104(0)
{
}

CHbObject8::~CHbObject8()
{
}
