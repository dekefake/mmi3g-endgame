/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMostBase3C1Ev=0x0808cf60 _ZN11CMostHeaderC1ERKS_=0x0808cd84 _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN15CRegistryChangeC1ERKS_=0x080896d8 _ZN15SMostSortedMap4C1Ev=0x0808df94 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CLogDevAdminDataC1Ev=0x0808dfac _ZN20CHBMostMessageHeaderC1ERK11CMostHeader=0x0808d1f0 _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _ZN21CHBMostMessageHeader2C1ERK11CMostHeader=0x0808d1f0 _ZN26CHBServiceRequestEventBaseC2Ev=0x080737d0 _ZN6SData3C1Ei=0x0808dbb0 _ZN6SData4C1Ei=0x0808dc0c _ZTV10CMostBase3=0x093d3900 memcpy=0x08049910 */
#pragma interface

class CMostHeader;
class SData;

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress();
    ~CHBMOSTServiceAddress();

    char m_data[4];
};

class CRegistryChange {
public:
    CRegistryChange(const CRegistryChange &other);
    CRegistryChange &operator=(const CRegistryChange &other) __asm__("FUN_080896a0");

    CHBMOSTServiceAddress m_0;
};

class CHBMostMessageHeader {
public:
    CHBMostMessageHeader(const CMostHeader &mostHeader);
    ~CHBMostMessageHeader();

    char m_data0[10];
};

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &other);
    ~CHBMessageStream();

    char m_data0[24];
};

class CMostHeader {
public:
    CMostHeader(const CMostHeader &other);

    CHBMostMessageHeader m_0;
    short m_10;
    CHBMessageStream m_12;
    int m_36;
    int m_40;
};

class CHBServiceRequestEventBase {
public:
    CHBServiceRequestEventBase();
    ~CHBServiceRequestEventBase();
    virtual void vf00();

    char m_unused4[36];
};

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();

    char m_data[4];
};

class CMostBase3 : public CHBServiceRequestEventBase {
public:
    CMostBase3();

    CMoipMessage m_40;
};

class CHBMostMessageHeader2 {
public:
    CHBMostMessageHeader2(const CMostHeader &mostHeader);

    char m_unused0[10];
    short m_10;
};

class SMostSortedMap4 {
public:
    SMostSortedMap4();
    ~SMostSortedMap4();

    char m_data0[28];
};

class SData3 {
public:
    SData3(int);
    ~SData3();

    char m_data0[28];
};

class SData4 {
public:
    SData4(int);
    ~SData4();

    char m_data0[28];
};

class CLogDevAdminData {
public:
    CLogDevAdminData();

    SMostSortedMap4 m_0;
    SData3 m_28;
    SData4 m_56;
    SData3 m_84;
};

class CMostForwarder_4 {
public:
    SData *forward(int) __asm__("FUN_0808f000");

    char m_data[4];
};

class CHBMOSTFunctionBlock {
public:
    int method(int index) __asm__("FUN_0808f014");

    char m_unused0[120];
    CMostForwarder_4 m_120;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20(int);
};

class SData {
public:
    char m_unused0[4];
    int m_4;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void hbDumpMOSTFilters() __asm__("FUN_0808bb38");
int hbDumpMOSTFilters2(int value) __asm__("FUN_0808bc04");
SData2 *create() __asm__("FUN_0808cfd8");
SData2 *create2(int value) __asm__("FUN_0808d008");

CRegistryChange::CRegistryChange(const CRegistryChange &other)
{
    *this = other;
}

int hbDumpMOSTFilters2(int value)
{
    hbDumpMOSTFilters();
    return value;
}

CMostHeader::CMostHeader(const CMostHeader &other)
    : m_0(other), m_12(other.m_12), m_36(other.m_36), m_40(other.m_40)
{
}

CMostBase3::CMostBase3()
{
}

SData2 *create2(int value)
{
    SData2 *data = create();
    data->vf20(value);
    return data;
}

CHBMostMessageHeader2::CHBMostMessageHeader2(const CMostHeader &mostHeader)
{
    memcpy(this, &mostHeader, 9);
    m_10 = mostHeader.m_10;
}

CLogDevAdminData::CLogDevAdminData()
    : m_28(1), m_56(1), m_84(1)
{
}

int CHBMOSTFunctionBlock::method(int index)
{
    SData *data = m_120.forward(index);
    return data->m_4;
}
