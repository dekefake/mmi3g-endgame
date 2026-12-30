/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtPoiAttributeSearcher {
public:
    void setPosition(int, int) __asm__("FUN_08f2856c");
    void setPosition2(int number, int value, int value2, int width, int country) __asm__("FUN_08f27d7c");

    char m_unused0[76];
    int m_76;
    int m_80;
    int m_84;
};

void CLwtPoiAttributeSearcher::setPosition2(int number, int value, int value2, int width, int country)
{
    m_76 = number;
    setPosition(value, value2);
    m_80 = width;
    m_84 = country;
}
