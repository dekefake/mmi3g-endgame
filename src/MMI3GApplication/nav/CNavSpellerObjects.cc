/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CNavSpeller=0x09577418 _ZN15CNavSpellerBaseD2Ev=0x085a402c _ZN11CNavSpellerD0Ev=0x0859e598 _ZdlPv=0x0807e414 */

#pragma interface

class CNavSpellerBase {
public:
    virtual ~CNavSpellerBase();

    int m_4[3];
};

class CNavSpeller : public CNavSpellerBase {
public:
    virtual ~CNavSpeller();

private:
    int m_16;
};

CNavSpeller::~CNavSpeller()
{
    m_16 = 0;
}
