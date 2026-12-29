/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGRGraphicsStateBase=0x09a275e4 _ZN20CGRGraphicsStateBaseC2Ev=0x093c5870 */

#pragma interface

class CGRGraphicsStateBase {
public:
    CGRGraphicsStateBase();
    virtual ~CGRGraphicsStateBase();

private:
    int m_4;
    int m_8;
    int m_12;
};

CGRGraphicsStateBase::CGRGraphicsStateBase()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
