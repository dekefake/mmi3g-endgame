/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVideoManager {
public:
    int hasActiveChannel() __asm__("FUN_0842987a");

private:
    int m_0[35];
    int m_hasActiveChannel;
};

int CVideoManager::hasActiveChannel()
{
    return m_hasActiveChannel;
}
