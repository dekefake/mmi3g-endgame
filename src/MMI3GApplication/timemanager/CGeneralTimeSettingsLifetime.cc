/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGeneralTimeSettings=0x0955b314 _ZN24CGeneralTimeSettingsDataD1Ev=0x08555d00 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN20CGeneralTimeSettingsD0Ev=0x08555eec _ZdlPv=0x0807e414 _ZTV30CGeneralTimeSettingsDataObject=0x0955b33c _ZN17CHBBrokerListenerD2Ev=0x08060468 _ZN30CGeneralTimeSettingsDataObjectD1Ev=0x0855624c _ZN30CGeneralTimeSettingsDataObjectD0Ev=0x0855626c _ZTV31CGeneralTimeSettingsDataObject2=0x0955b358 _ZN20CMapStyleImageObjectD2Ev=0x08c74e78 _ZN31CGeneralTimeSettingsDataObject2D1Ev=0x085562d0 _ZN31CGeneralTimeSettingsDataObject2D0Ev=0x085562f0 _ZTV31CGeneralTimeSettingsDataObject3=0x0955b37c _ZN20CCOMConnectionObjectD2Ev=0x08c76eb8 _ZN31CGeneralTimeSettingsDataObject3D1Ev=0x085563d4 _ZN31CGeneralTimeSettingsDataObject3D0Ev=0x085563f4 */

#pragma interface

class CCOMConnectionObject {
public:
    virtual ~CCOMConnectionObject();
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CGeneralTimeSettingsData {
public:
    ~CGeneralTimeSettingsData();

    int m_0;
};

class CGeneralTimeSettings : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CGeneralTimeSettings();

    int m_24;
    CGeneralTimeSettingsData m_data;
};

class CHBBrokerListener {
public:
    virtual ~CHBBrokerListener();
};

class CGeneralTimeSettingsDataObject : public CHBBrokerListener {
public:
    virtual ~CGeneralTimeSettingsDataObject();
};

class CMapStyleImageObject {
public:
    virtual ~CMapStyleImageObject();
};

class CGeneralTimeSettingsDataObject2 : public CMapStyleImageObject {
public:
    virtual ~CGeneralTimeSettingsDataObject2();
};

class CGeneralTimeSettingsDataObject3 : public CCOMConnectionObject {
public:
    virtual ~CGeneralTimeSettingsDataObject3();
};

CGeneralTimeSettings::~CGeneralTimeSettings()
{
    m_24 = 0;
}

CGeneralTimeSettingsDataObject::~CGeneralTimeSettingsDataObject()
{
}

CGeneralTimeSettingsDataObject2::~CGeneralTimeSettingsDataObject2()
{
}

CGeneralTimeSettingsDataObject3::~CGeneralTimeSettingsDataObject3()
{
}
