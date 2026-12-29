/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGSegmentId {
public:
    void clear() __asm__("FUN_081b02d4");
    void set(int tile, int segment, int level, int offset) __asm__("FUN_081b047c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

void CGSegmentId::set(int tile, int segment, int level, int offset)
{
    clear();
    m_4 = tile;
    m_8 = segment;
    m_12 = level;
    m_16 = offset;
}
