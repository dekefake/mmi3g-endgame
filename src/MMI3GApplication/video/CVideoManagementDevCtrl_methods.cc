/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CVideoStubAccessC1ERK9CHBStringi=0x0842cfec _ZN18CVideoFeatureEntryC1ERKS_=0x0842c7cc _ZN20CMapScrollMapperBaseC2Ev=0x08523768 _ZN6SData3C1EP16CVideoStubAccess=0x0842cf88 _ZN6SData4C1EP16CVideoStubAccess=0x0842cd84 _ZN6SData5C1EP16CVideoStubAccess=0x0842ccb8 _ZN6SData6C1EP16CVideoStubAccess=0x0842cbec _ZN6SData7C1EP16CVideoStubAccess=0x0842cb20 _ZN6SData8C1EP16CVideoStubAccess=0x0842ca54 _ZN6SData9C1EP16CVideoStubAccess=0x0842c988 _ZTV16CVideoStubAccess=0x09512b20 */
#pragma interface

class CVideoStubAccess;
class CHBString;
class SData;

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

class CVideoManagementDevCtrl : public SPrimaryBase, public SData2 {
public:
    void init() __asm__("FUN_08427400");
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CVideoFeatureEntry {
public:
    CVideoFeatureEntry(const CVideoFeatureEntry &other);
    CVideoFeatureEntry &operator=(const CVideoFeatureEntry &other) __asm__("FUN_0842c79c");

    char m_unused0[4];
    CMostPayload m_4;
};

class CMapScrollMapperBase {
public:
    CMapScrollMapperBase();
    ~CMapScrollMapperBase();
    virtual void vf00();

    char m_unused4[20];
};

class SData3 {
public:
    SData3(CVideoStubAccess *);
    ~SData3();

    char m_data0[64];
};

class SData4 {
public:
    SData4(CVideoStubAccess *);
    ~SData4();

    char m_data0[64];
};

class SData5 {
public:
    SData5(CVideoStubAccess *);
    ~SData5();

    char m_data0[64];
};

class SData6 {
public:
    SData6(CVideoStubAccess *);
    ~SData6();

    char m_data0[64];
};

class SData7 {
public:
    SData7(CVideoStubAccess *);
    ~SData7();

    char m_data0[64];
};

class SData8 {
public:
    SData8(CVideoStubAccess *);
    ~SData8();

    char m_data0[64];
};

class SData9 {
public:
    SData9(CVideoStubAccess *);
    ~SData9();

    char m_data[4];
};

class CVideoStubAccess : public CMapScrollMapperBase {
public:
    CVideoStubAccess(const CHBString &text, int value);

    int m_24;
    SData3 m_28;
    SData4 m_92;
    SData5 m_156;
    SData6 m_220;
    SData7 m_284;
    SData8 m_348;
    SData9 m_412;
};

class SData10 {
public:
    char m_data[4];
};

class CVideoService {
public:
    SData *invoke(SData *data, int value, int value2) __asm__("FUN_0842d564");

    char m_unused0[24];
    SData10 m_24;
};

int update(SData10 &, SData &) __asm__("FUN_0842d4f0");

void CVideoManagementDevCtrl::init()
{
    vf10(1);
}

CVideoFeatureEntry::CVideoFeatureEntry(const CVideoFeatureEntry &other)
{
    *this = other;
}

CVideoStubAccess::CVideoStubAccess(const CHBString &text, int value)
    : m_24(value), m_28(this), m_92(this), m_156(this), m_220(this), m_284(this), m_348(this), m_412(this)
{
}

SData *CVideoService::invoke(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}
