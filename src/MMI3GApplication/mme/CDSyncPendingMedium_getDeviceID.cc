/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSyncPendingMedium {
public:
    void *getDeviceID() __asm__("FUN_08793638");

private:
    int m_0;
    int m_4;
};

void *CDSyncPendingMedium::getDeviceID()
{
    return &m_4;
}
