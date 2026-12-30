/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CProgramListAdapterBaseD1Ev=0x093a4f3c _ZTV23CProgramListAdapterBase=0x09a246b0 _ZdlPv=0x0807e414 */
#pragma interface

class CProgramListAdapterBase;

class CProgramListAdapterBase {
public:
    virtual ~CProgramListAdapterBase();

    int m_4;
};

CProgramListAdapterBase::~CProgramListAdapterBase()
{
    m_4 = 0;
}
