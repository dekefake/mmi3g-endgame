/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CLocationDescription {
public:
    int clear() __asm__("FUN_0821233c");

    char m_data0[2076];
};

class SData2 {
public:
    char m_unused0[4];
    CLocationDescription m_4;
    CLocationDescription m_2080;
    CLocationDescription m_4156;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30(int);
};

void clearTexts(SData2 *texts) __asm__("FUN_08212354");
void process(int value, SData *data) __asm__("FUN_08214604");
int readWayEnds(int, int) __asm__("FUN_08223fb8");
int readWayInfo(int update, int way, int info) __asm__("FUN_08220da0");

void clearTexts(SData2 *texts)
{
    texts->m_4.clear();
    texts->m_2080.clear();
    texts->m_4156.clear();
}

void process(int value, SData *data)
{
    data->vf30(value);
}

int readWayInfo(int update, int way, int info)
{
    return readWayEnds(way, info);
}
