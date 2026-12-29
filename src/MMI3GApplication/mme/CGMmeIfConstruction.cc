/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CGMmeIf=0x094fe158 _ZN10CMmeIfBaseC2Ev=0x08464c2c _ZN7CGMmeIfC1EP15CGMmeGlobalImpl=0x083e598c */

#pragma interface

class CGMmeGlobalImpl;

class CMmeIfBase {
public:
    CMmeIfBase();
    virtual ~CMmeIfBase();

    int m_4[44];
};

class CGMmeIf : public CMmeIfBase {
public:
    CGMmeIf(CGMmeGlobalImpl *mmeGlobalImpl);
    virtual ~CGMmeIf();

private:
    CGMmeGlobalImpl *m_180;
};

CGMmeIf::CGMmeIf(CGMmeGlobalImpl *mmeGlobalImpl)
{
    m_180 = mmeGlobalImpl;
}
