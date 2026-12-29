/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CNavSpeller=0x09577418 _ZN15CNavSpellerBaseC2Ev=0x085a4014 _ZN11CNavSpellerC1EP18CSPHNavAudiNG3ImplP11CNavAppCtrlP11CNavDevCtrl=0x0859e534 */

#pragma interface

class CNavAppCtrl;
class CNavDevCtrl;
class CSPHNavAudiNG3Impl;

class CNavSpellerBase {
public:
    CNavSpellerBase();
    virtual ~CNavSpellerBase();
};

class CNavSpeller : public CNavSpellerBase {
public:
    CNavSpeller(CSPHNavAudiNG3Impl *sphNavAudiNG3Impl, CNavAppCtrl *navAppCtrl, CNavDevCtrl *navDevCtrl);
    virtual ~CNavSpeller();

private:
    CNavAppCtrl *m_4;
    CNavDevCtrl *m_8;
    CSPHNavAudiNG3Impl *m_12;
    int m_16;
};

CNavSpeller::CNavSpeller(CSPHNavAudiNG3Impl *sphNavAudiNG3Impl, CNavAppCtrl *navAppCtrl, CNavDevCtrl *navDevCtrl)
{
    m_4 = navAppCtrl;
    m_8 = navDevCtrl;
    m_12 = sphNavAudiNG3Impl;
    m_16 = 0;
}
