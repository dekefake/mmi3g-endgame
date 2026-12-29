/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTemicBTConnectionList {
public:
    int count() const __asm__("FUN_089cc248");

private:
    int m_pad0[10];
    int m_count;
};

int CTemicBTConnectionList::count() const
{
    return m_count;
}
