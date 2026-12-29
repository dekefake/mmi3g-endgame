/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CFixModeAdapter=0x0994fa88 _ZN19CFixModeAdapterBaseC2Ev=0x093a50ac _ZN15CFixModeAdapterC1EP15CTVHI01StubBaseP15CTVFlagProperty=0x08faa2c8 */

#pragma interface

class CTVFlagProperty;
class CTVHI01StubBase;

class CFixModeAdapterBase {
public:
    CFixModeAdapterBase();
    virtual ~CFixModeAdapterBase();

    int m_4;
};

class CFixModeAdapter : public CFixModeAdapterBase {
public:
    CFixModeAdapter(CTVHI01StubBase *tvhi01StubBase, CTVFlagProperty *tvFlagProperty);
    virtual ~CFixModeAdapter();

private:
    CTVFlagProperty *m_8;
};

CFixModeAdapter::CFixModeAdapter(CTVHI01StubBase *tvhi01StubBase, CTVFlagProperty *tvFlagProperty)
{
    m_8 = tvFlagProperty;
}
