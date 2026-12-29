/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcHandleC1Ev=0x080d4244 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN13CTmcEventListC1Ev=0x080dd394 _ZN14CTmcEventList2C1Ev=0x080e3b00 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN14STmcNosibPartBC1Ev=0x080eccb8 _ZN19CTmcMessageRequestsD2Ev=0x080d3768 _ZN20CTmcWindowParameter2C1ER15CHBOutputStream=0x080eeb08 _ZN20CTmcWindowParameter2C1Ev=0x080ee654 _ZN26CSGTmcWindowClientRequest2C1ER15CHBOutputStream=0x080ed204 _ZN27CSGTmcDataClientRequestDataD1Ev=0x080e3054 _ZN27CTmcDetailsRequestsItemDataC1Ev=0x080e30ac _ZN6SData2C1ERKS_=0x080dd2d4 _ZN6SData3D1Ev=0x080e8c24 _ZN6SData4C1EP6SData2ii=0x080e8d90 */
extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;

class CTmcMessageRequests {
public:
    ~CTmcMessageRequests();

    char m_data0[32];
};

class CTmcIdList {
public:
    ~CTmcIdList();

    char m_data0[16];
};

class CSGTmcDataClientRequestData {
public:
    ~CSGTmcDataClientRequestData();

    char m_data[4];
};

class SData3 : public CTmcMessageRequests {
public:
    ~SData3();

    CTmcIdList m_32;
    CSGTmcDataClientRequestData m_48;
};

class SData2 {
public:
    SData2(const SData2 &other);
    ~SData2();

    char m_data0[32];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CTmcDetailsRequestsItemData {
public:
    CTmcDetailsRequestsItemData();
    ~CTmcDetailsRequestsItemData();

    char m_data0[140];
};

class SData4 {
public:
    SData4(SData2 *object, int value, int value2);

    SData2 m_0;
    CBthsIntList m_32;
    CTmcDetailsRequestsItemData m_48;
    int m_188;
    int m_192;
};

class CTmcEventList {
public:
    CTmcEventList();
    ~CTmcEventList();

    char m_data0[212];
};

class STmcNosibPartB {
public:
    STmcNosibPartB();
    ~STmcNosibPartB();

    char m_data[4];
};

class CSGTmcWindowClientRequest {
public:
    char m_data0[4];
};

class CSGTmcWindowClientRequest2 {
public:
    CSGTmcWindowClientRequest2(CHBOutputStream &stream);

    CSGTmcWindowClientRequest m_0;
    CTmcEventList m_4;
    STmcNosibPartB m_216;
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();

    const char *m_text;
    char m_unused4[4];
};

class CTmcEventList2 {
public:
    CTmcEventList2();
    ~CTmcEventList2();

    char m_data0[20];
};

class CTmcHandle {
public:
    CTmcHandle();
    ~CTmcHandle();

    char m_data0[4];
};

class CTmcEventRange {
public:
    CTmcEventRange();
    ~CTmcEventRange();

    char m_data0[36];
};

class CTmcWindowParameter {
public:
    char m_data0[8];
};

class CTmcWindowParameter2 {
public:
    CTmcWindowParameter2();
    CTmcWindowParameter2(CHBOutputStream &stream);

    CTmcWindowParameter m_0;
    CHBString m_8;
    CTmcEventList2 m_16;
    CTmcHandle m_36;
    CTmcHandle m_40;
    char m_unused44[4];
    CTmcEventRange m_48;
    CTmcEventList m_84;
};

class SData {
public:
    char m_unused0[108];
    int m_108;
};

int HBStubUpdateFunc1(SData *, int) __asm__("FUN_080efb24");
void handle2(SData *data, int value) __asm__("FUN_080efb98");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcWindowClientRequest &value) __asm__("FUN_080ed14c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcWindowParameter &value) __asm__("FUN_080eea34");

SData3::~SData3()
{
}

SData4::SData4(SData2 *object, int value, int value2)
    : m_0(*object), m_188(value), m_192(value2)
{
}

CSGTmcWindowClientRequest2::CSGTmcWindowClientRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

CTmcWindowParameter2::CTmcWindowParameter2()
{
}

CTmcWindowParameter2::CTmcWindowParameter2(CHBOutputStream &stream)
{
    stream << m_0;
}

void handle2(SData *data, int value)
{
    data->m_108 = value;
    HBStubUpdateFunc1(data, -1073741824);
}
