/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN12CChannelListC1Ei=0x081b5dbc _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN20CSNCTMCTunerStubDataC1Ev=0x081b2770 _ZN21CSNCTMCTunerResponse2C1ER15CHBOutputStream=0x081b3854 _ZN21CSNCTMCTunerResponse2C1Ev=0x081b334c _ZN21CSNCTMCTunerStubData2C1Ev=0x081b2894 _ZN8CNavTextC1Eiii=0x081b0824 _ZN9CNavBaseKC1Ev=0x081b02f0 _ZTV11CGSegmentId=0x094091e8 _ZTV9CNavBaseK=0x094091e8 memcpy=0x08049910 */
#include "CHBString.h"

class CHBOutputStream;
class CSNCSDTPProxy;
class SData;
class SData2;

class CNavBaseK {
public:
    CNavBaseK();
    virtual void vf00();
    int clear() __asm__("FUN_081b02d4");
};

class CGSegmentId {
public:
    CGSegmentId(const CGSegmentId &other);
    virtual void vf00();

    char m_4[16];
};

class CNavText {
public:
    CNavText(int value2, int value, int value3);
    void assign(int, int) __asm__("FUN_081b0788");

    CHBString m_0;
    int m_4;
};

class CHBLogger {
public:
    void warning(int, const char *, int) __asm__("FUN_08df1db0");

    char m_data[4];
};

class CTMCTunerEventBroker {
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
    virtual void vf24(int);
    void activateRequests() __asm__("FUN_081b1878");
    void activateRequests2(SData *data) __asm__("FUN_081b1934");

    char m_unused4[264];
    CHBLogger m_268;
};

class CSNCTMCTunerStub {
public:
    int sendAttribute(int) __asm__("FUN_081b2b2c");
    int sendAttribute2(int value) __asm__("FUN_081b2de0");

    char m_unused0[108];
    int m_108;
};

class CSNCTMCTunerStubData {
public:
    CSNCTMCTunerStubData();
    ~CSNCTMCTunerStubData();

    char m_data0[40];
};

class CSNCTMCTunerStubData2 {
public:
    CSNCTMCTunerStubData2();
    ~CSNCTMCTunerStubData2();

    char m_data0[60];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CSNCTMCTunerResponse {
public:
    char m_data0[4];
};

class CSNCTMCTunerResponse2 {
public:
    CSNCTMCTunerResponse2();
    CSNCTMCTunerResponse2(CHBOutputStream &stream);

    CSNCTMCTunerResponse m_0;
    CSNCTMCTunerStubData m_4;
    CSNCTMCTunerStubData2 m_44;
    CMostPayload m_104;
};

class CSDTPDevController {
public:
    void requestServiceMapping(SData2 *request) __asm__("FUN_081b53c8");

    char m_unused0[176];
    CSNCSDTPProxy *m_176;
};

class CSNCSDTPProxy {
public:
    int sendRequest0(int) __asm__("FUN_08e4bc70");
};

class CChannelList {
public:
    CChannelList(int value);

    char m_unused0[4];
    int m_4;
    int m_8;
    signed char m_12;
};

class SData {
public:
    unsigned short m_0;
};

class SData2 {
public:
    char m_unused0[8];
    unsigned short m_8;
};

extern const char s_requestTMCSettingsSetTMCSettingsIsUnsupp[] __asm__("s_09409524");
extern int g_value __asm__("d_09a75e3c");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void hbListInit(CChannelList *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");
int getPfnMostdevNavsubsystemDevctrl2() __asm__("FUN_081b70cc");
int getPfnMostdevNavsubsystemDevctrl22() __asm__("FUN_081b6898");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCTMCTunerResponse &value) __asm__("FUN_081b37ac");

CNavBaseK::CNavBaseK()
{
    clear();
}

CGSegmentId::CGSegmentId(const CGSegmentId &other)
{
    memcpy(m_4, other.m_4, 16);
}

CNavText::CNavText(int value2, int value, int value3)
    : m_4(value)
{
    assign(value2, value3);
}

void CTMCTunerEventBroker::activateRequests2(SData *data)
{
    activateRequests();
    m_268.warning(2, s_requestTMCSettingsSetTMCSettingsIsUnsupp, data->m_0);
    vf24(data->m_0);
}

int CSNCTMCTunerStub::sendAttribute2(int value)
{
    m_108 = value;
    return sendAttribute(-1073741824);
}

CSNCTMCTunerResponse2::CSNCTMCTunerResponse2()
{
}

CSNCTMCTunerResponse2::CSNCTMCTunerResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

void CSDTPDevController::requestServiceMapping(SData2 *request)
{
    m_176->sendRequest0(request->m_8);
}

CChannelList::CChannelList(int value)
{
    hbListInit(this, value);
    m_8 = update(m_4);
    m_12 = 0;
}

int getPfnMostdevNavsubsystemDevctrl22()
{
    int result = getPfnMostdevNavsubsystemDevctrl2();
    g_value = result;
    return result;
}
