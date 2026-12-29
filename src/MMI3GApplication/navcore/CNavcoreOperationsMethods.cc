/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBLanguageSetting;
class SSystemConfig;

class CHBLanguageSetting {
public:
    bool navCoreUnlock() __asm__("FUN_08e84a14");
};

class SSystemConfig {
public:
    int m_0;
};

SSystemConfig *getSystemConfig() __asm__("FUN_08e8494c");
int lockConfig() __asm__("FUN_08e88dc8");
int navCoreUnlock() __asm__("FUN_08e88de0");

bool CHBLanguageSetting::navCoreUnlock()
{
    SSystemConfig *systemConfig = getSystemConfig();
    lockConfig();
    bool unlocked = !systemConfig->m_0;
    ::navCoreUnlock();
    return unlocked;
}
