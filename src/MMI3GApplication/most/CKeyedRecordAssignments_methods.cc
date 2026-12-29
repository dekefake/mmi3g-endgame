/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;
class SData2;

class CMostCompare {
public:
    void copyFrom(SData2 *) __asm__("FUN_0873b07c");

    char m_data[4];
};

class CHbBase_20 {
public:
    void update() __asm__("FUN_0873bf18");
    void call(SData *data, int value, int value2) __asm__("FUN_0873bfac");

    char m_unused0[20];
    int m_20;
    CMostCompare m_24;
};

class SData2 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[20];
    int m_20;
    SData2 m_24;
};

void CHbBase_20::call(SData *data, int value, int value2)
{
    update();
    m_20 = data->m_20;
    m_24.copyFrom(&data->m_24);
}
