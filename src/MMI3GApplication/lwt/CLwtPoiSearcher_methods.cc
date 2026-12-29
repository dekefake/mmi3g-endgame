/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int m_0;
};

class SData2 {
public:
    char m_data0[24];
};

class CLwtPoiSearcher {
public:
    void setEntryPosition(int value, int value2) __asm__("FUN_08f28550");
    void setCenterPosition(int value, int value2) __asm__("FUN_08f2866c");
    void measure(int value, int value2, int distance, int direction) __asm__("FUN_08f28688");

    char m_unused0[20];
    SData2 m_20;
    SData m_44;
    int m_48;
    char m_unused52[4];
    SData m_56;
    int m_60;
};

int initScale(SData *) __asm__("FUN_0827c314");
int getWayEnd(SData *, SData2 *, int, int) __asm__("FUN_0827c708");

void CLwtPoiSearcher::setEntryPosition(int value, int value2)
{
    m_56.m_0 = value;
    m_60 = value2;
    initScale(&m_56);
}

void CLwtPoiSearcher::setCenterPosition(int value, int value2)
{
    m_44.m_0 = value;
    m_48 = value2;
    initScale(&m_44);
}

void CLwtPoiSearcher::measure(int value, int value2, int distance, int direction)
{
    setEntryPosition(value, value2);
    getWayEnd(&m_56, &m_20, distance, direction);
}
