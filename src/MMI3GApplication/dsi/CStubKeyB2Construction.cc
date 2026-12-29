/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CStubKeyB2=0x099cd21c _ZN9CStubKeyBD2Ev=0x09118220 _ZN10CStubKeyB2D1Ev=0x0911887c _ZN10CStubKeyB2D0Ev=0x0911889c _ZdlPv=0x0807e414 */

#pragma interface

class CStubKeyB {
public:
    virtual ~CStubKeyB();
};

class CStubKeyB2 : public CStubKeyB {
public:
    virtual ~CStubKeyB2();
};

CStubKeyB2::~CStubKeyB2()
{
}
