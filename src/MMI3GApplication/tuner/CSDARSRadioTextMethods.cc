/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    void truncate(int length) __asm__("FUN_080787e0");

    int m_0;
};

class CSDARSRadioText {
public:
    void clear() __asm__("FUN_0907aa4c");

private:
    signed char m_0;
    char m_1[3];
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

void CSDARSRadioText::clear()
{
    m_0 = -1;
    m_4.truncate(0);
    m_8.truncate(0);
    m_12.truncate(0);
    m_16.truncate(0);
    m_20.truncate(0);
    m_24.truncate(0);
    m_28.truncate(0);
}
