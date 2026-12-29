/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSGTimeRequestDataC1Ev=0x08555970 _ZTV20CGeneralTimeSettings=0x0955b314 _ZN24CGeneralTimeSettingsDataD1Ev=0x08555d00 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN20CGeneralTimeSettingsD1Ev=0x08555eb8 */

#pragma interface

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

class CSGTimeRequestData {
public:
    CSGTimeRequestData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CSGTimeRequestData::CSGTimeRequestData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGeneralTimeSettings::~CGeneralTimeSettings()
{
    m_24 = 0;
}
