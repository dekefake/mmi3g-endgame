/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CtemicGcfRef=0x0996ee1c _ZN12CtemicGcfRefC1Ev=0x08fd14a8 */

#pragma interface

class CtemicGcfRef {
public:
    CtemicGcfRef();
    virtual ~CtemicGcfRef();

private:
    int m_4;
};

CtemicGcfRef::CtemicGcfRef()
{
    m_4 = 0;
}
