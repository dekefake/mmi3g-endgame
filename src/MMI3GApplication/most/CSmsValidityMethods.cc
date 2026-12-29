/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsTime;

class CSmsValidityData {
public:
    void setAbsolute(const CSmsTime &time, unsigned char zone) __asm__("FUN_08f77a04");

    int m_0;
};

class CSmsValidity {
public:
    void setAbsolute(const CSmsTime &time, unsigned char zone) __asm__("FUN_08f776d4");
    void setRelative(unsigned char period) __asm__("FUN_08f77714");

private:
    int m_0;
    int m_4;
    unsigned char m_8;
    char m_9[3];
    CSmsValidityData m_12;
};

void CSmsValidity::setAbsolute(const CSmsTime &time, unsigned char zone)
{
    m_4 = 3;
    m_12.setAbsolute(time, zone);
}

void CSmsValidity::setRelative(unsigned char period)
{
    m_4 = 1;
    m_8 = period;
}
