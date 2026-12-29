/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CVideoManagerMember84 {
public:
    int get52() const __asm__("FUN_08429848");
    int get44() const __asm__("FUN_08429858");
    void *addr12() __asm__("FUN_08429868");

private:
    int m_pad0[3];
    int m_addr12;
    int m_pad16[7];
    int m_44;
    int m_pad48;
    int m_52;
};

int CVideoManagerMember84::get52() const
{
    return m_52;
}

int CVideoManagerMember84::get44() const
{
    return m_44;
}

void *CVideoManagerMember84::addr12()
{
    return &m_addr12;
}
