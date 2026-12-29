/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTVLogDevRegistry {
public:
    static CTVLogDevRegistry *instance() __asm__("FUN_08182a38");

private:
    int m_0;
};

class CGMostProxyManager {
public:
    static CGMostProxyManager &instance() __asm__("FUN_08063e00");

    int m_0[39];
    CTVLogDevRegistry m_156;
};

CTVLogDevRegistry *CTVLogDevRegistry::instance()
{
    return &CGMostProxyManager::instance().m_156;
}
