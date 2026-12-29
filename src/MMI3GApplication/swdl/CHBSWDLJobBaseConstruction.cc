/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBSWDLJobBase=0x099486f0 _ZN14CHBSWDLJobBaseC2Ev=0x08f9e198 */

#pragma interface

class CHBSWDLJobBase {
public:
    CHBSWDLJobBase();
    virtual ~CHBSWDLJobBase();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CHBSWDLJobBase::CHBSWDLJobBase()
{
    m_4 = 0;
    m_8 = 0;
    m_16 = 0;
    m_20 = 0;
}
