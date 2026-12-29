/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CTunerInformationFSM=0x094922e8 _ZN20CTunerInformationFSMC1EP20CTunerStationHandler=0x08356f30 _ZN20CTunerInformationFSMD1Ev=0x08356f5c */

#pragma interface

class CTunerStationHandler;

class CTunerInformationFSM {
public:
    CTunerInformationFSM(CTunerStationHandler *tunerStationHandler);
    virtual ~CTunerInformationFSM();

private:
    CTunerStationHandler *m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CTunerInformationFSM::CTunerInformationFSM(CTunerStationHandler *tunerStationHandler)
{
    m_28 = 0;
    m_4 = tunerStationHandler;
    m_24 = 3;
    m_8 = 1;
    m_12 = 3;
    m_16 = 3;
    m_20 = 3;
}

CTunerInformationFSM::~CTunerInformationFSM()
{
}
