/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMemorylistAdapter=0x0994dd8c _ZN22CMemorylistAdapterBaseC2Ev=0x093a501c _ZN18CMemorylistAdapterC1EP15CTVHI01StubBaseP18CTVAutostoreMethod=0x08fa71ec */

#pragma interface

class CTVAutostoreMethod;
class CTVHI01StubBase;

class CMemorylistAdapterBase {
public:
    CMemorylistAdapterBase();
    virtual ~CMemorylistAdapterBase();

    int m_4;
};

class CMemorylistAdapter : public CMemorylistAdapterBase {
public:
    CMemorylistAdapter(CTVHI01StubBase *tvhi01StubBase, CTVAutostoreMethod *tvAutostoreMethod);
    virtual ~CMemorylistAdapter();

private:
    CTVAutostoreMethod *m_8;
};

CMemorylistAdapter::CMemorylistAdapter(CTVHI01StubBase *tvhi01StubBase, CTVAutostoreMethod *tvAutostoreMethod)
{
    m_8 = tvAutostoreMethod;
}
