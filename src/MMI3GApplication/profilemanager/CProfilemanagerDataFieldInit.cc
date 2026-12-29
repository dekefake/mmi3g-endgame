/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfilemanagerRecordAlpha {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_0889bd78");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CProfilemanagerRecordBeta {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_0889f12c");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void CProfilemanagerRecordAlpha::setFields(int b, int c, int d, int s0)
{
    m_20 = b;
    m_24 = c;
    m_28 = d;
    m_32 = s0;
}

void CProfilemanagerRecordBeta::setFields(int b, int c, int d, int s0)
{
    m_16 = b;
    m_20 = c;
    m_24 = d;
    m_28 = s0;
}
