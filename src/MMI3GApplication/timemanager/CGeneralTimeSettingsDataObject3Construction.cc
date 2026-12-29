/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CGeneralTimeSettingsDataObject3=0x0955b37c _ZN35CGeneralTimeSettingsDataObject3BaseC2Ev=0x08c76ea0 _ZN31CGeneralTimeSettingsDataObject3C1Ev=0x085563b0 _ZTV14HBSystemConfig=0x0955b3ac _ZN21CNullEventCreatorBaseC2Ev=0x08094e14 _ZN14HBSystemConfigC1Ev=0x08556458 */

#pragma interface

class CGeneralTimeSettingsDataObject3Base {
public:
    CGeneralTimeSettingsDataObject3Base();
    virtual ~CGeneralTimeSettingsDataObject3Base();
};

class CGeneralTimeSettingsDataObject3 : public CGeneralTimeSettingsDataObject3Base {
public:
    CGeneralTimeSettingsDataObject3();
    virtual ~CGeneralTimeSettingsDataObject3();
};

class CNullEventCreatorBase {
public:
    CNullEventCreatorBase();
    virtual ~CNullEventCreatorBase();
};

class HBSystemConfig : public CNullEventCreatorBase {
public:
    HBSystemConfig();
    virtual ~HBSystemConfig();
};

CGeneralTimeSettingsDataObject3::CGeneralTimeSettingsDataObject3()
{
}

HBSystemConfig::HBSystemConfig()
{
}
