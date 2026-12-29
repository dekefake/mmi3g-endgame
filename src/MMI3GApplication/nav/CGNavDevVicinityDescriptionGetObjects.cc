/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavSignpostD1Ev=0x08052a70 _ZN12CNavLocationD1Ev=0x080ff20c _ZN33CNavDevVicinityDescriptionGetDataD1Ev=0x08da29fc _ZTV30CGNavDevVicinityDescriptionGet=0x0984cdd0 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN33CNavDevVicinityDescriptionGetDataC1Ev=0x08da2abc _ZN30CGNavDevVicinityDescriptionGetC1Ev=0x08da2b04 */

#pragma interface

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    int m_0;
};

class CNavSignpost {
public:
    ~CNavSignpost();

    int m_0;
};

class CNavDevVicinityDescriptionGetData {
public:
    CNavDevVicinityDescriptionGetData();
    ~CNavDevVicinityDescriptionGetData();

    CNavLocation m_0;
    int m_4[7];
    CNavLocation m_32;
    int m_36[7];
    CNavLocation m_64;
    int m_68[7];
    CNavSignpost m_96;
    int m_100[5];
    CNavSignpost m_120;
    int m_124[5];
    CNavSignpost m_144;
};

class CGNavDevVicinityDescriptionGet {
public:
    CGNavDevVicinityDescriptionGet();
    virtual ~CGNavDevVicinityDescriptionGet();

    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[8];
    CNavDevVicinityDescriptionGetData m_48;
    int m_196[5];
    int m_216;
    int m_220;
};

CNavDevVicinityDescriptionGetData::~CNavDevVicinityDescriptionGetData()
{
}

CGNavDevVicinityDescriptionGet::CGNavDevVicinityDescriptionGet()
    : m_4(0), m_8(0), m_216(0), m_220(0)
{
}
