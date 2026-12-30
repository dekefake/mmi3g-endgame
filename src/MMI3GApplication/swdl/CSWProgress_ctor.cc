/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSWProgressC1Ev=0x086c7710 _ZTV11CSWProgress=0x095c76cc */
#pragma interface

class CSWProgress {
public:
    virtual void vf00();
    CSWProgress();

private:
    bool m_4;
    int m_8;
};

CSWProgress::CSWProgress() : m_4(false), m_8(0)
{
}
