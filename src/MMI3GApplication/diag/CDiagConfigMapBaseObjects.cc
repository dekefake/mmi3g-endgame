/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDiagConfigMapBaseC2Ev=0x08fd9848 _ZTV21CDiagParameterObject3=0x0996fc50 _ZN21CDiagParameterObject3D2Ev=0x08fdaf2c */

#pragma interface

class CDiagConfigMapBase {
public:
    CDiagConfigMapBase();
    void init(int value7) __asm__("FUN_08fd9818");
};

class CDiagParameterObject3 {
public:
    virtual ~CDiagParameterObject3();
};

CDiagConfigMapBase::CDiagConfigMapBase()
{
    init(0);
}

CDiagParameterObject3::~CDiagParameterObject3()
{
}
