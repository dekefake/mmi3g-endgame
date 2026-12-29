/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTriggerPanelObject=0x095d0cec _ZN21CDiagParameterObject3D2Ev=0x08fdaf2c _ZN19CTriggerPanelObjectD1Ev=0x086f11f0 _ZN19CTriggerPanelObjectD0Ev=0x086f1210 _ZdlPv=0x0807e414 _ZTV20CTriggerPanelObject2=0x095d0d10 _ZN20CTriggerPanelObject2D1Ev=0x086f1288 _ZN20CTriggerPanelObject2D0Ev=0x086f12a8 _ZTV20CTriggerPanelObject3=0x095d0d38 _ZN20CTriggerPanelObject3D1Ev=0x086f1320 _ZN20CTriggerPanelObject3D0Ev=0x086f1340 _ZTV19CDiagParametersBase=0x095d0f04 _ZN19CDiagParametersBaseD1Ev=0x086f1654 _ZN19CDiagParametersBaseD0Ev=0x086f166c */

#pragma interface

class CDiagParameterObject3 {
public:
    virtual ~CDiagParameterObject3();
};

class CDiagParametersBase {
public:
    virtual ~CDiagParametersBase();
};

class CTriggerPanelObject : public CDiagParameterObject3 {
public:
    virtual ~CTriggerPanelObject();
};

class CTriggerPanelObject2 : public CDiagParameterObject3 {
public:
    virtual ~CTriggerPanelObject2();
};

class CTriggerPanelObject3 : public CDiagParameterObject3 {
public:
    virtual ~CTriggerPanelObject3();
};

CTriggerPanelObject::~CTriggerPanelObject()
{
}

CTriggerPanelObject2::~CTriggerPanelObject2()
{
}

CTriggerPanelObject3::~CTriggerPanelObject3()
{
}

CDiagParametersBase::~CDiagParametersBase()
{
}
