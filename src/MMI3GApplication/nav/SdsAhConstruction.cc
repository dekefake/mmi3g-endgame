/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV5SdsAh=0x095771d0 _ZN10CSdsAhBaseC2Ev=0x085a95d4 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN5SdsAhC1EP14CSPHNavSDSCtrlP15CSPHNavPresCtrl=0x0859e420 */

#pragma interface

class CSPHNavPresCtrl;
class CSPHNavSDSCtrl;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CSdsAhBase {
public:
    CSdsAhBase();
    virtual ~CSdsAhBase();
};

class SdsAh : public CSdsAhBase {
public:
    SdsAh(CSPHNavSDSCtrl *sphNavSDSCtrl, CSPHNavPresCtrl *sphNavPresCtrl);
    virtual ~SdsAh();

private:
    CSPHNavSDSCtrl *m_4;
    CSPHNavPresCtrl *m_8;
    CNavLocation m_12;
};

SdsAh::SdsAh(CSPHNavSDSCtrl *sphNavSDSCtrl, CSPHNavPresCtrl *sphNavPresCtrl)
    : m_4(sphNavSDSCtrl), m_8(sphNavPresCtrl)
{
}
