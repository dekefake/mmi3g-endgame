/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtPoiAreaSearcher {
public:
    void setPosition(int, int) __asm__("FUN_08f2856c");
    void setPosition2(int type, int number, int value, int value2, int width, int isWide) __asm__("FUN_08f28244");

    char m_unused0[76];
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
};

void CLwtPoiAreaSearcher::setPosition2(int type, int number, int value, int value2, int width, int isWide)
{
    m_76 = type;
    m_80 = number;
    setPosition(value, value2);
    m_84 = width;
    m_88 = isWide;
    m_92 = 0;
    m_96 = 0;
}
