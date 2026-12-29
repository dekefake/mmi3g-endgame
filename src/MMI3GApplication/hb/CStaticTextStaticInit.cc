/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_staticText=0x08076044 _GLOBAL__I_staticText=0x08076028 _Z41__static_initialization_and_destruction_0ii=0x08075fcc _ZN11CStaticTextC1Ev=0x08075c94 _ZN11CStaticTextD1Ev=0x08075cb0 staticText=0x09a6b4b0 */
class CStaticText {
public:
    CStaticText();
    ~CStaticText();

private:
    int m_data[2];
};

CStaticText staticText;
