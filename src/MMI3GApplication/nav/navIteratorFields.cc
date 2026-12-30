/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CConstraintIterator {
public:
    void next() __asm__("FUN_08e5dcb2");

private:
    const int *m_count;
    int m_index;
};

void CConstraintIterator::next()
{
    m_index++;
}

class CNavParameterView {
public:
    char *getEnd() const __asm__("FUN_08e9e1ae");

private:
    int m_0;
    unsigned m_size;
    char *m_data;
};

char *CNavParameterView::getEnd() const
{
    return m_data + m_size;
}

class CSecText {
public:
    void reset() __asm__("FUN_0822c3a8");

private:
    int m_0;
    char m_text[256];
    int m_length;
};

void CSecText::reset()
{
    m_text[0] = 0;
    m_length = 0;
}

class CISPosFaltMan {
public:
    void stopSerpentine() __asm__("FUN_08ee5d0c");

private:
    int m_0[1407];
    int m_5628;
    char m_5632;
};

void CISPosFaltMan::stopSerpentine()
{
    m_5628 = 0;
    m_5632 = 0;
}
