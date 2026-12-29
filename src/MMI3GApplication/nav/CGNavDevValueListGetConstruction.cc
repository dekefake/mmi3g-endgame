/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGNavDevValueListGet=0x0984d48c _ZN17CGNavDevValueListD1Ev=0x08d9d2e4 _ZN12CNavLocationD1Ev=0x080ff20c _ZN20CGNavDevValueListGetD1Ev=0x08da41e0 */

#pragma interface

class CGNavDevValueList {
public:
    ~CGNavDevValueList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavDevValueListGet {
public:
    virtual ~CGNavDevValueListGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[11];
    CGNavDevValueList m_60;
};

CGNavDevValueListGet::~CGNavDevValueListGet()
{
    m_4 = 0;
    m_8 = 0;
}
