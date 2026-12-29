/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7TraceAh=0x09576e40 _ZN12CTraceAhBaseC2Ev=0x085aa25c _ZN7TraceAhC1EP16CSPHNavTraceCtrlP15CSPHNavPresCtrl=0x0859d51c */

#pragma interface

class CSPHNavPresCtrl;
class CSPHNavTraceCtrl;

class CTraceAhBase {
public:
    CTraceAhBase();
    virtual ~CTraceAhBase();
};

class TraceAh : public CTraceAhBase {
public:
    TraceAh(CSPHNavTraceCtrl *sphNavTraceCtrl, CSPHNavPresCtrl *sphNavPresCtrl);
    virtual ~TraceAh();

private:
    CSPHNavTraceCtrl *m_4;
    CSPHNavPresCtrl *m_8;
};

TraceAh::TraceAh(CSPHNavTraceCtrl *sphNavTraceCtrl, CSPHNavPresCtrl *sphNavPresCtrl)
{
    m_4 = sphNavTraceCtrl;
    m_8 = sphNavPresCtrl;
}
