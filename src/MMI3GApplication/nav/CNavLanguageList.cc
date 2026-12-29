/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavLanguageList {
public:
    int count() const __asm__("FUN_08e3b7b8");

private:
    int m_pad0[5];
    int m_count;
};

int CNavLanguageList::count() const
{
    return m_count;
}
