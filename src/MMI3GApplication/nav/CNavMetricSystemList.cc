/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavMetricSystemList {
public:
    int count() const __asm__("FUN_08e38a58");

private:
    int m_pad0[2];
    int m_count;
};

int CNavMetricSystemList::count() const
{
    return m_count;
}
