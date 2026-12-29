/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTunerMasterFSMC1Ei=0x08357ea8 _ZTV15CTunerMasterFSM=0x094925a4 */
#pragma interface

class CTunerMasterFSM;

class CTunerMasterFSM {
public:
    CTunerMasterFSM(int context);
    virtual ~CTunerMasterFSM();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CTunerMasterFSM::CTunerMasterFSM(int context)
{
    m_4 = context;
    m_48 = 9;
    m_52 = 0;
    m_8 = 8;
    m_12 = 2;
    m_16 = 9;
    m_20 = 9;
    m_24 = 9;
    m_28 = 9;
    m_32 = 9;
    m_36 = 9;
    m_40 = 9;
    m_44 = 9;
}
