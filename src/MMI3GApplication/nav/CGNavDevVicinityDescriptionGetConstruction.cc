/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGNavDevVicinityDescriptionGet=0x0984cdd0 _ZN33CNavDevVicinityDescriptionGetDataD1Ev=0x08da29fc _ZN12CNavLocationD1Ev=0x080ff20c _ZN30CGNavDevVicinityDescriptionGetD1Ev=0x08da2a84 */

#pragma interface

class CNavDevVicinityDescriptionGetData {
public:
    ~CNavDevVicinityDescriptionGetData();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavDevVicinityDescriptionGet {
public:
    virtual ~CGNavDevVicinityDescriptionGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[8];
    CNavDevVicinityDescriptionGetData m_48;
};

CGNavDevVicinityDescriptionGet::~CGNavDevVicinityDescriptionGet()
{
    m_4 = 0;
    m_8 = 0;
}
