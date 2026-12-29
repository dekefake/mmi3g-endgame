/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN11SSwdlItem68C1Ev=0x086ec4bc _ZTV13CSwdlFileName=0x095cf2bc _ZN17CSwdlFileNameDataC1Ev=0x086ec604 _ZN13CSwdlFileNameC1Ev=0x086ec61c */

#pragma interface

class CASWDLString {
public:
    CASWDLString();

    int m_0[3];
};

class CSwdlFileNameData {
public:
    CSwdlFileNameData();

    int m_0;
};

class CSwdlFileName {
public:
    CSwdlFileName();
    virtual ~CSwdlFileName();

    CSwdlFileNameData m_4;
};

class SSwdlItem68 : public CASWDLString {
public:
    SSwdlItem68();

    int m_12;
};

SSwdlItem68::SSwdlItem68()
{
    m_12 = 0;
}

CSwdlFileName::CSwdlFileName()
{
}
