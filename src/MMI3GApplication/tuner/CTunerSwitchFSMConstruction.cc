/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTunerSwitchFSM=0x09491cbc _ZN15CTunerSwitchFSMC1EP19CTunerSwitchHandler=0x08354c6c _ZN15CTunerSwitchFSMD1Ev=0x08354c98 */

#pragma interface

class CTunerSwitchHandler;

class CTunerSwitchFSM {
public:
    CTunerSwitchFSM(CTunerSwitchHandler *tunerSwitchHandler);
    virtual ~CTunerSwitchFSM();

private:
    CTunerSwitchHandler *m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CTunerSwitchFSM::CTunerSwitchFSM(CTunerSwitchHandler *tunerSwitchHandler)
{
    m_28 = 0;
    m_4 = tunerSwitchHandler;
    m_24 = 3;
    m_8 = 1;
    m_12 = 3;
    m_16 = 3;
    m_20 = 3;
}

CTunerSwitchFSM::~CTunerSwitchFSM()
{
}
