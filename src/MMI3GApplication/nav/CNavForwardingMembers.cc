/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMostProxyManager;
class CGMostProxyManagerData;

class CGMostProxyManagerData {
public:
    int m_0[3];
    int m_12;
};

class CGMostProxyManager {
public:
    static bool threadSlot(int value, CGMostProxyManagerData *mostProxyManagerData) __asm__("FUN_08063ddc");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");

bool CGMostProxyManager::threadSlot(int value, CGMostProxyManagerData *mostProxyManagerData)
{
    return value == *hbThreadSlot(mostProxyManagerData->m_12);
}
