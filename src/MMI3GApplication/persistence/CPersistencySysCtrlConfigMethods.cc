/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencySysCtrlConfig {
public:
    unsigned short maxJobs() const __asm__("FUN_08513c70");
    unsigned char numberOfProfiles() const __asm__("FUN_08513dfc");
    int profileSetByClient() const __asm__("FUN_08513e22");

private:
    int m_0;
    unsigned char m_numberOfProfiles;
    char m_5[15];
    int m_profileSetByClient;
    short m_24[7];
    unsigned short m_maxJobs;
};

unsigned short CPersistencySysCtrlConfig::maxJobs() const
{
    return m_maxJobs;
}

unsigned char CPersistencySysCtrlConfig::numberOfProfiles() const
{
    return m_numberOfProfiles;
}

int CPersistencySysCtrlConfig::profileSetByClient() const
{
    return m_profileSetByClient;
}
