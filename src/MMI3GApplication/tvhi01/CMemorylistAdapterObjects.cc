/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMemorylistAdapter=0x0994dd8c _ZN22CMemorylistAdapterBaseD2Ev=0x093a5040 _ZN18CMemorylistAdapterD0Ev=0x08fa723c _ZdlPv=0x0807e414 */

#pragma interface

class CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapterBase();

    int m_4;
};

class CMemorylistAdapter : public CMemorylistAdapterBase {
public:
    virtual ~CMemorylistAdapter();

private:
    int m_8;
};

CMemorylistAdapter::~CMemorylistAdapter()
{
    m_8 = 0;
}
