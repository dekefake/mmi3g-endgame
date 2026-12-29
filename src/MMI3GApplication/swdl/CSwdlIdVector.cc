/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSwdlIdVector {
public:
    int count() const __asm__("FUN_0866c948");

private:
    int m_pad0;
    int m_count;
};

int CSwdlIdVector::count() const
{
    return m_count;
}
