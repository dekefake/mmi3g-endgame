/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGNavDevValueCountGet=0x0984d18c _ZN12CNavLocationD1Ev=0x080ff20c _ZN21CGNavDevValueCountGetD1Ev=0x08da366c */

#pragma interface

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavDevValueCountGet {
public:
    virtual ~CGNavDevValueCountGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
};

CGNavDevValueCountGet::~CGNavDevValueCountGet()
{
    m_4 = 0;
    m_8 = 0;
}
