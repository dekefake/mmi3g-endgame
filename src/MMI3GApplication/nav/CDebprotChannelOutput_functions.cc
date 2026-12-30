/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[4];
    short m_4;
    short m_6;
    char m_unused8[9];
    signed char m_17;
    char m_unused18[1];
    signed char m_19;
    char m_unused20[2];
    short m_22;
    char m_unused24[16];
    short m_40;
};

SData *getSystemConfig() __asm__("FUN_08e8494c");
int lockDatabase() __asm__("FUN_08e88dc8");
int navCoreUnlock() __asm__("FUN_08e88de0");
void setTimeOffset(int hours, int minutes) __asm__("FUN_08e84a4c");
void setTimeZone(int minutes) __asm__("FUN_08e84a8c");
void setSummerTime(int minutes) __asm__("FUN_08e84ac0");
void setTimeFormat(int format) __asm__("FUN_08e84b40");
int setUnitSystem(int system) __asm__("FUN_08e84b74");

void setTimeOffset(int hours, int minutes)
{
    SData *data = getSystemConfig();
    lockDatabase();
    data->m_4 = hours;
    data->m_6 = minutes;
    navCoreUnlock();
}

void setTimeZone(int minutes)
{
    SData *data = getSystemConfig();
    lockDatabase();
    data->m_17 = minutes;
    navCoreUnlock();
}

void setSummerTime(int minutes)
{
    SData *data = getSystemConfig();
    lockDatabase();
    data->m_40 = minutes;
    navCoreUnlock();
}

void setTimeFormat(int format)
{
    SData *data = getSystemConfig();
    lockDatabase();
    data->m_19 = format;
    navCoreUnlock();
}

int setUnitSystem(int system)
{
    SData *data = getSystemConfig();
    lockDatabase();
    data->m_22 = system;
    return navCoreUnlock();
}
