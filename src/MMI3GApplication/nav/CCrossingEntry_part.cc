/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCrossingEntry {
public:
    CCrossingEntry *part() __asm__("FUN_082943dc");
    CCrossingEntry *heading() __asm__("FUN_082943cc");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
};

CCrossingEntry *CCrossingEntry::part()
{
    return this;
}

CCrossingEntry *CCrossingEntry::heading()
{
    return this;
}
