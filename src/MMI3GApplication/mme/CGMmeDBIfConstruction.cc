/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CGMmeDBIf=0x094f988c _ZN12CMmeDBIfBaseC2Ev=0x0845566c _ZN9CGMmeDBIfC1EP11CGMmeDBImpl=0x083d7538 */

#pragma interface

class CGMmeDBImpl;

class CMmeDBIfBase {
public:
    CMmeDBIfBase();
    virtual ~CMmeDBIfBase();

    int m_4[28];
};

class CGMmeDBIf : public CMmeDBIfBase {
public:
    CGMmeDBIf(CGMmeDBImpl *mmeDBImpl);
    virtual ~CGMmeDBIf();

private:
    CGMmeDBImpl *m_116;
};

CGMmeDBIf::CGMmeDBIf(CGMmeDBImpl *mmeDBImpl)
{
    m_116 = mmeDBImpl;
}
