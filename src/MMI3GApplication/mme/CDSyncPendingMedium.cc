/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CDSyncPendingMedium {
public:
    void clear() __asm__("FUN_0879364a");
    int isSet() const __asm__("FUN_0879365c");

private:
    int m_0;
};

void CDSyncPendingMedium::clear()
{
    m_0 = 0;
}

int CDSyncPendingMedium::isSet() const
{
    return m_0;
}
