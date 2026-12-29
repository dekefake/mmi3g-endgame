/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10timeFormatv=0x08e84e04 _Z10unitSystemv=0x08e84e38 _Z11navCoreLockv=0x08e88dc8 _Z13databaseStatev=0x08ebcc58 _Z13navCoreUnlockv=0x08e88de0 _Z15getSystemConfigv=0x08e8494c _Z15positionQualityv=0x08ebcbd4 */
struct SSystemConfig {
    char m_0[19];
    unsigned char m_timeFormat;
    short m_20;
    short m_unitSystem;
};

int navCoreLock();
int navCoreUnlock();
SSystemConfig *getSystemConfig();

extern int currentPositionQuality __asm__("d_09d22aa4");
extern short currentDatabaseState __asm__("d_09d22c10");

int timeFormat()
{
    SSystemConfig *config = getSystemConfig();
    navCoreLock();
    int format = config->m_timeFormat;
    navCoreUnlock();
    return format;
}

int unitSystem()
{
    SSystemConfig *config = getSystemConfig();
    navCoreLock();
    int system = config->m_unitSystem;
    navCoreUnlock();
    return system;
}

int positionQuality()
{
    navCoreLock();
    int quality = currentPositionQuality;
    navCoreUnlock();
    return quality;
}

int databaseState()
{
    navCoreLock();
    int state = currentDatabaseState;
    navCoreUnlock();
    return state;
}
