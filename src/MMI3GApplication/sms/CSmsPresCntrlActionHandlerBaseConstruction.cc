/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CSmsPresCntrlActionHandlerBase=0x096f18a0 _ZN30CSmsPresCntrlActionHandlerBaseD2Ev=0x08972a7c */

#pragma interface

class CSmsPresCntrlActionHandlerBase {
public:
    virtual ~CSmsPresCntrlActionHandlerBase();

private:
    int m_4;
};

CSmsPresCntrlActionHandlerBase::~CSmsPresCntrlActionHandlerBase()
{
    m_4 = 0;
}
