/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCDtccollectorRecordAlphaB {
    int m_0;
};

class CDtccollectorRecordAlpha {
public:
    void setFields(SCDtccollectorRecordAlphaB *b, int c) __asm__("FUN_0888aa30");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

struct SCDtccollectorRecordBetaB {
    int m_0;
};

class CDtccollectorRecordBeta {
public:
    void setFields(SCDtccollectorRecordBetaB *b, int c) __asm__("FUN_0888c558");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

void CDtccollectorRecordAlpha::setFields(SCDtccollectorRecordAlphaB *b, int c)
{
    int t1 = b->m_0;
    m_24 = t1;
    m_28 = c;
}

void CDtccollectorRecordBeta::setFields(SCDtccollectorRecordBetaB *b, int c)
{
    int t1 = b->m_0;
    m_24 = t1;
    m_28 = c;
}
