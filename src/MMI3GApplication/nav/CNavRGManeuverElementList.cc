/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavRGManeuverElementList {
public:
    int count() const __asm__("FUN_08e37d7c");

private:
    int m_pad0[5];
    int m_count;
};

int CNavRGManeuverElementList::count() const
{
    return m_count;
}
