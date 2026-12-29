/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlHardwareInfo;
class CSwdlMutex;

class CSwdlConfiguration {
public:
    CSwdlHardwareInfo *hardware() __asm__("FUN_08677100");
    int applicationSize() __asm__("FUN_0867ca70");
    int bootloaderSize() __asm__("FUN_0867caec");
    unsigned char displays() __asm__("FUN_0867cbe8");

    int m_pad[176];
    CSwdlHardwareInfo *m_swdlHardwareInfo;
    int m_pad2;
    int m_value;
    int m_value2;
    int m_pad3[2];
    unsigned char m_flag;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");

CSwdlHardwareInfo *handle(CSwdlMutex *) __asm__("FUN_086b3728");

CSwdlHardwareInfo *CSwdlConfiguration::hardware()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    if (!m_swdlHardwareInfo)
        m_swdlHardwareInfo = handle(&g_swdlMutex);
    return m_swdlHardwareInfo;
}

int CSwdlConfiguration::applicationSize()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value2;
}

int CSwdlConfiguration::bootloaderSize()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value;
}

unsigned char CSwdlConfiguration::displays()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag;
}
