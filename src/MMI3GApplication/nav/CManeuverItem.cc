/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverItem {
public:
    short id() const __asm__("FUN_082a445c");

private:
    int m_pad0[173];
    short m_id;
};

short CManeuverItem::id() const
{
    return m_id;
}
