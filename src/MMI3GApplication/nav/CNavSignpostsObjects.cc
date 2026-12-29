/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavSignposts=0x09868f70 _ZN17CNavSignpostsDataD1Ev=0x08e340bc _ZN14CNavLinkNumberD1Ev=0x08e34638 _ZN13CNavSignpostsD0Ev=0x08e34244 _ZdlPv=0x0807e414 */

#pragma interface

class CNavLinkNumber {
public:
    ~CNavLinkNumber();

    int m_0;
};

class CNavSignpostsData {
public:
    ~CNavSignpostsData();
    void clear() __asm__("FUN_08e2b5e4");

    int m_0;
};

class CNavSignposts {
public:
    virtual ~CNavSignposts();

private:
    CNavLinkNumber m_4;
    int m_8[2];
    CNavSignpostsData m_16;
};

CNavSignposts::~CNavSignposts()
{
    m_16.clear();
}
