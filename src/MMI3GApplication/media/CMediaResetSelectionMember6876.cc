/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMediaResetSelectionMember6876 {
public:
    void reset() __asm__("FUN_087a4cae");
    void set36() __asm__("FUN_087a4cc0");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
};

void CMediaResetSelectionMember6876::reset()
{
    m_32 = 0;
}

void CMediaResetSelectionMember6876::set36()
{
    m_36 = 1;
}
