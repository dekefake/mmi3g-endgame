/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct SNavLaneInfo {
    int m_data[3];
};

class CNavLaneInfos {
public:
    const SNavLaneInfo &at(int index) const __asm__("FUN_08e3cf8e");

private:
    int m_0;
    int m_count;
    SNavLaneInfo m_default;
    SNavLaneInfo m_items[1];
};

const SNavLaneInfo &CNavLaneInfos::at(int index) const
{
    return index < 0 || index >= m_count ? m_default : m_items[index];
}
