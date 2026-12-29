/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    void truncate(int length) __asm__("FUN_080787e0");

    int m_0;
};

class CTelCallInfo {
public:
    void clear() __asm__("FUN_08f7e088");

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    int m_20;
    signed char m_24;
};

void CTelCallInfo::clear()
{
    m_4.truncate(0);
    m_8.truncate(0);
    m_12 = -1;
    m_16 = 0;
    m_20 = 0;
    m_24 = -1;
}
