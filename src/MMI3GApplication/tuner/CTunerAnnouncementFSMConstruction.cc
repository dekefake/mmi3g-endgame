/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CTunerAnnouncementFSM=0x09492004 _ZN21CTunerAnnouncementFSMC1EPv=0x08356214 _ZN21CTunerAnnouncementFSMD1Ev=0x08356244 */

#pragma interface

class CTunerAnnouncementFSM {
public:
    CTunerAnnouncementFSM(void *value);
    virtual ~CTunerAnnouncementFSM();

private:
    void *m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CTunerAnnouncementFSM::CTunerAnnouncementFSM(void *value)
{
    m_36 = 0;
    m_8 = 1;
    m_4 = value;
    m_32 = 5;
    m_12 = 5;
    m_16 = 3;
    m_20 = 5;
    m_24 = 5;
    m_28 = 5;
}

CTunerAnnouncementFSM::~CTunerAnnouncementFSM()
{
}
