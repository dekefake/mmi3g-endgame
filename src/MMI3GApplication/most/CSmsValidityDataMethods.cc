/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsTime;

class CSmsValidityDataData {
public:
    int setAbsolute(const CSmsTime &time, unsigned char zone) __asm__("FUN_0832a8b4");

    int m_0;
};

class CSmsValidityData {
public:
    void setAbsolute(const CSmsTime &time, unsigned char zone) __asm__("FUN_08f77a04");

private:
    int m_0;
    int m_4;
    CSmsValidityDataData m_8;
    int m_12;
    unsigned char m_16;
};

void CSmsValidityData::setAbsolute(const CSmsTime &time, unsigned char zone)
{
    m_8.setAbsolute(time, zone);
    m_16 = zone;
    m_4 = 1;
}
