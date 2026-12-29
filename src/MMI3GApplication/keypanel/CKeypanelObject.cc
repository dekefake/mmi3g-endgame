/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CKeypanelObject {
public:
    void set8(int) __asm__("FUN_08f9cf9c");
    void set12(int) __asm__("FUN_08f9cfac");
    void set24(int) __asm__("FUN_08f9cfbc");
    void set28(int) __asm__("FUN_08f9cfcc");
    void set40(int) __asm__("FUN_08f9cfdc");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_pad16[2];
    int m_24;
    int m_28;
    int m_pad32[2];
    int m_40;
};

void CKeypanelObject::set8(int value)
{
    m_8 = value;
}

void CKeypanelObject::set12(int value)
{
    m_12 = value;
}

void CKeypanelObject::set24(int value)
{
    m_24 = value;
}

void CKeypanelObject::set28(int value)
{
    m_28 = value;
}

void CKeypanelObject::set40(int value)
{
    m_40 = value;
}
