/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPhonemeTable {
public:
    int state() const __asm__("FUN_08301156");
    void setState(int state) __asm__("FUN_08301168");

private:
    int m_0[25];
    int m_state;
};

int CPhonemeTable::state() const
{
    return m_state;
}

void CPhonemeTable::setState(int state)
{
    m_state = state;
}
