/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMmeMostDevConfigData;

class CGMmeMostDevConfig {
public:
    unsigned char instanceId() const __asm__("FUN_08fe5d14");
    const char *ipcChannelToDsp() const __asm__("FUN_08fe5d3a");
    const char *ipcChannelFromDsp() const __asm__("FUN_08fe5d4c");
    int syncDataSinkCount() const __asm__("FUN_08fe5d80");

private:
    char m_0[5];
    unsigned char m_instanceId;
    short m_6[23];
    SMmeMostDevConfigData *m_52;
    SMmeMostDevConfigData *m_56;
    int m_60;
    int m_syncDataSinkCount;
};

class SMmeMostDevConfigData {
public:
    char m_0[17];
    char m_17;
};

unsigned char CGMmeMostDevConfig::instanceId() const
{
    return m_instanceId;
}

const char *CGMmeMostDevConfig::ipcChannelToDsp() const
{
    return &m_52->m_17;
}

const char *CGMmeMostDevConfig::ipcChannelFromDsp() const
{
    return &m_56->m_17;
}

int CGMmeMostDevConfig::syncDataSinkCount() const
{
    return m_syncDataSinkCount;
}
