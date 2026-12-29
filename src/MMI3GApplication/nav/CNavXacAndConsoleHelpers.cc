/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
struct SXacViaPlace {
    int m_0[3];
    int m_minX;
    int m_minY;
    int m_maxX;
    int m_maxY;
};

struct SXacPoint {
    int m_x;
    int m_y;
};

struct SHouseIterator {
    char m_0[58];
    unsigned char m_side;
};

extern const char sXacHnrFile[] __asm__("d_09929b14");
extern const char sDirectionLetters[] __asm__("s_09929c68");
extern const char ndlDiscLock[] __asm__("d_09929f38");

void assertXacFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
void lockNdlDisc(const char *lock) __asm__("FUN_08235d80");
void unlockNdlDisc(const char *lock, int line) __asm__("FUN_08235cfc");
const unsigned char *getDiscSetHeader() __asm__("FUN_08eb3b9c");
void *getConsoleContext() __asm__("FUN_08f4bc2c");
int getConsoleDefaultChannel(void *context) __asm__("FUN_08f4ada0");
int openConsoleHandle(void *context) __asm__("FUN_08f4ad8c");
int initNavTasks() __asm__("FUN_08e87b04");
int getNavMilliseconds() __asm__("FUN_08e882c4");
void readCountrySetting() __asm__("FUN_09387e74");
void initializeNobss() __asm__("FUN_08e823ac");
void startNavModules(int mode) __asm__("FUN_08f4b924");

int xacIsOutside(const SXacViaPlace *place, const SXacPoint *point) __asm__("FUN_08f47768");
int leftSideLetter(SHouseIterator *iterator) __asm__("FUN_08f4a330");
int getDiscCount() __asm__("FUN_08f4aa88");
int getDefaultChannel() __asm__("FUN_08f4ba18");
int openConsole() __asm__("FUN_08f4ba44");
int startNavigationSystem() __asm__("FUN_08f4bd54");

int xacIsOutside(const SXacViaPlace *place, const SXacPoint *point)
{
    if (!place)
        return 0;
    if (!point)
        return 0;
    if (point->m_x > place->m_maxX || point->m_x < place->m_minX)
        return 0;
    if (point->m_y > place->m_maxY)
        return 0;
    return point->m_y >= place->m_minY;
}

int leftSideLetter(SHouseIterator *iterator)
{
    if (!iterator) {
        assertXacFailed(0, sXacHnrFile, 980);
        return ' ';
    }
    if (iterator->m_side > 15)
        return ' ';
    return sDirectionLetters[iterator->m_side];
}

int getDiscCount()
{
    int count = -1;
    lockNdlDisc(ndlDiscLock);
    const unsigned char *header = getDiscSetHeader();
    if (!header) {
        count = 0;
    } else if (((header[20] << 8) | header[21]) == 2) {
        count = static_cast<short>((static_cast<signed char>(header[24]) << 8) | header[25]);
    }
    unlockNdlDisc(ndlDiscLock, 559);
    return count;
}

int getDefaultChannel()
{
    void *context = getConsoleContext();
    if (context) {
        int channel = getConsoleDefaultChannel(context);
        if (channel)
            return channel;
    }
    return 100;
}

int openConsole()
{
    void *context = getConsoleContext();
    if (!context)
        return 0;
    return openConsoleHandle(context);
}

int startNavigationSystem()
{
    initNavTasks();
    getNavMilliseconds();
    readCountrySetting();
    initializeNobss();
    startNavModules(0);
    return 0;
}
