/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV59CTunerEngineeringDataBasePersistencySysCtrlClientDataMapper=0x0951b000 _ZN19CDTCPPersistentDataD1Ev=0x08441a98 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN59CTunerEngineeringDataBasePersistencySysCtrlClientDataMapperD1Ev=0x08441dd8 _ZN59CTunerEngineeringDataBasePersistencySysCtrlClientDataMapperD0Ev=0x08441e0c _ZdlPv=0x0807e414 */

#pragma interface

class CDTCPPersistentData {
public:
    ~CDTCPPersistentData();

    int m_0;
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CTunerEngineeringDataBasePersistencySysCtrlClientDataMapper : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CTunerEngineeringDataBasePersistencySysCtrlClientDataMapper();

private:
    int m_24;
    CDTCPPersistentData m_28;
};

CTunerEngineeringDataBasePersistencySysCtrlClientDataMapper::~CTunerEngineeringDataBasePersistencySysCtrlClientDataMapper()
{
    m_24 = 0;
}
