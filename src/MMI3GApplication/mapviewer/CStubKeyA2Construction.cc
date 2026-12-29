/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CStubKeyA2=0x099a4030 _ZN9CStubKeyAD2Ev=0x090b9978 _ZN10CStubKeyA2D1Ev=0x090b9f98 _ZN10CStubKeyA2D0Ev=0x090b9fb8 _ZdlPv=0x0807e414 */

#pragma interface

class CStubKeyA {
public:
    virtual ~CStubKeyA();
};

class CStubKeyA2 : public CStubKeyA {
public:
    virtual ~CStubKeyA2();
};

CStubKeyA2::~CStubKeyA2()
{
}
