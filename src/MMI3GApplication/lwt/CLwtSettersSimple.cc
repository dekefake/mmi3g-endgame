/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLwtPoiResultList;

class CLwtPoiResultList {
public:
    void mark() __asm__("FUN_08f2b78c");

    int m_0;
    int m_4;
    short m_8;
    short m_10;
    int m_12[3];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

void CLwtPoiResultList::mark()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_10 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 1;
}
