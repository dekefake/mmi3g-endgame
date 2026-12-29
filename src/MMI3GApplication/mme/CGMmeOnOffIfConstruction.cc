/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CGMmeOnOffIf=0x094f933c _ZN15CMmeOnOffIfBaseC2Ev=0x08452828 _ZN12CGMmeOnOffIfC1EP12CGMmeDevCtrl=0x083d5cec */

#pragma interface

class CGMmeDevCtrl;

class CMmeOnOffIfBase {
public:
    CMmeOnOffIfBase();
    virtual ~CMmeOnOffIfBase();

    int m_4[26];
};

class CGMmeOnOffIf : public CMmeOnOffIfBase {
public:
    CGMmeOnOffIf(CGMmeDevCtrl *mmeDevCtrl);
    virtual ~CGMmeOnOffIf();

private:
    CGMmeDevCtrl *m_108;
};

CGMmeOnOffIf::CGMmeOnOffIf(CGMmeDevCtrl *mmeDevCtrl)
{
    m_108 = mmeDevCtrl;
}
