/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SNavMapEntry {
public:
    int operator==(const SNavMapEntry &other) const __asm__("FUN_08d66fa4");

private:
    int m_0;
    int m_4;
    int m_8;
};

int SNavMapEntry::operator==(const SNavMapEntry &other) const
{
    if (m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8)
        return 1;
    return 0;
}
