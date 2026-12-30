/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGNavAppPOISMD2Ev=0x08140008 _ZN14CNaviContainerC1ERKS_=0x0856a454 _ZN20CPNavAudiNG3AppPOISMD0Ev=0x0856f734 _ZN5SDataC1ERKS_=0x085654f0 _ZTV20CPNavAudiNG3AppPOISM=0x09563bb8 _ZdlPv=0x0807e414 */
#pragma interface

class SData6;

class SData {
public:
    SData(const SData &other);
    ~SData();

    char m_data0[32];
};

class CNaviContainer {
public:
    CNaviContainer(const CNaviContainer &other);

    short m_0;
    char m_unused2[2];
    int m_4;
    SData m_8;
    SData m_40;
    SData m_72;
};

class CGNavAppPOISM {
public:
    virtual ~CGNavAppPOISM();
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

    char m_unused4[4];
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
};

class SData3 {
public:
    virtual void vf00();
};

class CPNavAudiNG3AppPOISM : public CGNavAppPOISM, public SData2, public SData3 {
public:
    virtual ~CPNavAudiNG3AppPOISM();
};

class SData4 {
public:
    char m_data0[40];
};

class SData5 {
public:
    char m_unused0[16];
    SData4 m_16;
    SData6 *m_56;
};

class CSGNavProxy {
public:
    int request15(SData4 *) __asm__("FUN_08106614");

    char m_data[4];
};

class SData6 {
public:
    CSGNavProxy m_0;
};

void unblockAll(SData5 *blocks) __asm__("FUN_08569b58");

void unblockAll(SData5 *blocks)
{
    blocks->m_56->m_0.request15(&blocks->m_16);
}

CNaviContainer::CNaviContainer(const CNaviContainer &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_40(other.m_40), m_72(other.m_72)
{
}

CPNavAudiNG3AppPOISM::~CPNavAudiNG3AppPOISM()
{
}
