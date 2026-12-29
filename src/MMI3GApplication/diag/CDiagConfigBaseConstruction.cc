/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CDiagConfigBase=0x0996faf4 _ZN15CDiagConfigBaseD1Ev=0x08fd90ec _ZN15CDiagConfigBaseD0Ev=0x08fd9104 _ZdlPv=0x0807e414 _ZTV20CDiagParameterObject=0x0996fc24 _ZN24CDiagParameterObjectBaseD2Ev=0x093a7c88 _ZN20CDiagParameterObjectD1Ev=0x08fdad44 _ZN20CDiagParameterObjectD0Ev=0x08fdad64 _ZTV21CDiagParameterObject2=0x0996fc40 _ZN21CDiagParameterObject2D1Ev=0x08fdadb0 _ZN21CDiagParameterObject2D0Ev=0x08fdadd0 _ZTV21CDiagParameterObject3=0x0996fc50 _ZN21CDiagParameterObject3D1Ev=0x08fdaf44 _ZN21CDiagParameterObject3D0Ev=0x08fdaf5c _ZN21CDiagParameterObject3D2Ev=0x08fdaf14 */

#pragma interface

class CDiagConfigBase {
public:
    virtual ~CDiagConfigBase();
};

class CDiagParameterObjectBase {
public:
    virtual ~CDiagParameterObjectBase();
};

class CDiagParameterObject : public CDiagParameterObjectBase {
public:
    virtual ~CDiagParameterObject();
};

class CDiagParameterObject2 {
public:
    virtual ~CDiagParameterObject2();

    CDiagParameterObject m_4;
};

class CDiagParameterObject3 {
public:
    virtual ~CDiagParameterObject3();
};

CDiagConfigBase::~CDiagConfigBase()
{
}

CDiagParameterObject::~CDiagParameterObject()
{
}

CDiagParameterObject2::~CDiagParameterObject2()
{
}

CDiagParameterObject3::~CDiagParameterObject3()
{
}
