/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavWaySegments {
public:
    int count() const __asm__("FUN_08162b3c");

private:
    int m_count;
};

int CNavWaySegments::count() const
{
    return m_count;
}
