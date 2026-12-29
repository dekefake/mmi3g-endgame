/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CAdbActionBase=0x09682ba4 _ZN14CAdbActionBaseC2Ev=0x0888337c */

#pragma interface

class CAdbActionBase {
public:
    CAdbActionBase();
    virtual ~CAdbActionBase();

private:
    int m_4;
};

CAdbActionBase::CAdbActionBase()
{
    m_4 = 0;
}
