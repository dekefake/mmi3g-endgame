/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CTunerEngineeringFSM {
    void setAntennaDelay(const int &delay) __asm__("FUN_0834da4c");
    void userSelectTestMode(int testMode, const unsigned char *index, const unsigned &configDCScenarios)
        __asm__("FUN_083506d0");
};

struct CEngineeringConfiguration {
    int isDualTuner() const { return m_dualTuner; }

    char m_pad[264];
    int m_dualTuner;
};

struct CGAMFMTunerDevCtrl {
    char m_pad0[68];
    CEngineeringConfiguration m_configuration;
    char m_pad336[1468];
    int m_1804;
    char m_pad1808[396];
    CTunerEngineeringFSM m_engineeringFsm;
};

class CTunerRequestQueue {
public:
    void userSelectTestMode(int testMode, const unsigned char *index) __asm__("FUN_08363ac4");

    char m_pad0[152];
    CGAMFMTunerDevCtrl *m_152;
};

void CTunerRequestQueue::userSelectTestMode(int testMode, const unsigned char *index)
{
    if (m_152->m_configuration.isDualTuner()) {
        m_152->m_1804 = *index;
        m_152->m_engineeringFsm.setAntennaDelay(*index * 1000);
    }
    m_152->m_engineeringFsm.userSelectTestMode(testMode, index, m_152->m_configuration.isDualTuner());
}
