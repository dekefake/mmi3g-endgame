/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10STmcRecordC1Ev=0x080f7f98 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CTmcInitObjC1Ev=0x080f98a8 _ZN14STmcCtorMemberC1Ev=0x080f98a8 _ZTV20CTmcStorageIdObject2=0x093e7848 _ZN20CTmcStorageIdObject2C1Ev=0x080f98c8 _ZN12STmcRecord_2C1Ev=0x0825ec9c */

#pragma interface

struct STmcRecord {
    STmcRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CTmcInitObj : public CGPointerListBase {
public:
    CTmcInitObj();
    int m_12;
};

struct STmcCtorMember {
    STmcCtorMember();
    int m_0;
};

class CTmcStorageIdObject2 {
public:
    CTmcStorageIdObject2();
    virtual void vf0();

private:
    STmcCtorMember m_4;
};

struct STmcRecord_2 {
    STmcRecord_2();

    int m_0;
    int m_4;
    int m_8;
};
STmcRecord::STmcRecord() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

CTmcInitObj::CTmcInitObj() : m_12(0)
{
}

CTmcStorageIdObject2::CTmcStorageIdObject2()
{
}

STmcRecord_2::STmcRecord_2() : m_0(0), m_4(0), m_8(8)
{
}
