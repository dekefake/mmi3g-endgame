/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPhonemeTable {
public:
    int state() const __asm__("FUN_08301156");
    void setState(int state) __asm__("FUN_08301168");
    void *entriesBuffer() const __asm__("FUN_08301124");
    void *textBuffer() const __asm__("FUN_08301146");

private:
    int m_0[6];
    void *m_entriesBuffer;
    void *m_textBuffer;
    int m_pad32[17];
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

void *CPhonemeTable::entriesBuffer() const
{
    return m_entriesBuffer;
}

void *CPhonemeTable::textBuffer() const
{
    return m_textBuffer;
}
