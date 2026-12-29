/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CFixModeAdapter=0x0994fa88 _ZN19CFixModeAdapterBaseD2Ev=0x093a50d0 _ZN15CFixModeAdapterD0Ev=0x08faa318 _ZdlPv=0x0807e414 */

#pragma interface

class CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapterBase();

    int m_4;
};

class CFixModeAdapter : public CFixModeAdapterBase {
public:
    virtual ~CFixModeAdapter();

private:
    int m_8;
};

CFixModeAdapter::~CFixModeAdapter()
{
    m_8 = 0;
}
