/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
#pragma interface

class CAudioManagementClient {
public:
    virtual ~CAudioManagementClient();

private:
    int m_4[7];
};

class CTunerDevice {
public:
    virtual ~CTunerDevice();

private:
    int m_4[8];
};

class CAudioManagementProxy;
void addAudioListener(CAudioManagementProxy *proxy, unsigned id, CAudioManagementClient *client) __asm__("FUN_0839085c");
void removeAudioListener(CAudioManagementProxy *proxy, unsigned id, CAudioManagementClient *client) __asm__("FUN_08390870");
void releaseAudioManagement(const char *name) __asm__("FUN_083907e4");

extern const char tunerAudioClientName[] __asm__("s_0948f2e8");

struct STunerConfig {
    int m_0[10];
    int m_hasAudioManagement;
};

class CGAMFMTunerDevCtrl : public CTunerDevice, public CAudioManagementClient {
public:
    void registerAudio() __asm__("FUN_08345f64");
    void unregisterAudio() __asm__("FUN_083463e0");

private:
    STunerConfig m_config;
    int m_112[377];
    CAudioManagementProxy *m_audioManagement;
};

void CGAMFMTunerDevCtrl::registerAudio()
{
    const STunerConfig &config = m_config;
    addAudioListener(m_audioManagement, 0xC0000005, this);
    if (config.m_hasAudioManagement) {
        addAudioListener(m_audioManagement, 0x80000000, this);
        addAudioListener(m_audioManagement, 0x80000002, this);
        addAudioListener(m_audioManagement, 0x80000003, this);
        addAudioListener(m_audioManagement, 0x80000001, this);
        addAudioListener(m_audioManagement, 0x80000004, this);
    }
}

void CGAMFMTunerDevCtrl::unregisterAudio()
{
    const STunerConfig &config = m_config;
    removeAudioListener(m_audioManagement, 0xC0000005, this);
    if (config.m_hasAudioManagement) {
        removeAudioListener(m_audioManagement, 0x80000000, this);
        removeAudioListener(m_audioManagement, 0x80000002, this);
        removeAudioListener(m_audioManagement, 0x80000003, this);
        removeAudioListener(m_audioManagement, 0x80000001, this);
    }
    releaseAudioManagement(tunerAudioClientName);
}
