/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavSignPostList {
public:
    int count() const __asm__("FUN_08e33564");

private:
    int m_pad0[10];
    int m_count;
};

int CNavSignPostList::count() const
{
    return m_count;
}
