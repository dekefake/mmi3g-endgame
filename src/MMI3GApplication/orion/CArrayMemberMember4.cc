/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CArrayMemberMember4 {
public:
    void set(int b) __asm__("FUN_08ce4b74");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CArrayMemberMember4::set(int b)
{
    m_8 = b;
    m_0 = 1;
    m_4 = 0;
}
