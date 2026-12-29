/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CProgramListAdapterBase=0x09a246b0 _ZN23CProgramListAdapterBaseC2Ev=0x093a4f20 */
#pragma interface

class CProgramListAdapterBase {
public:
    CProgramListAdapterBase();
    virtual ~CProgramListAdapterBase();
    int m_4;
};

CProgramListAdapterBase::CProgramListAdapterBase()
    : m_4(0)
{
}
