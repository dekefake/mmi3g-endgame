/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CMostColumnPtrList {
    void **at(int i) __asm__("FUN_0805f3e4");
    char m_data[16];
};
void clearMostListBase(void *self) __asm__("FUN_08c6d80c");
void resetMostColumnItem(void *item) __asm__("FUN_0809e5c4");

class CMostDeviceColumnList {
public:
    void resetColumns2_0() __asm__("FUN_0850b794");
    void resetColumns2_1() __asm__("FUN_0850b868");
    void resetColumns2_2() __asm__("FUN_0850ba38");
    void resetColumns2_3() __asm__("FUN_0850be0c");
    void resetColumns3_0() __asm__("FUN_0850b514");
    void resetColumns3_1() __asm__("FUN_0850b614");
    void resetColumns3_2() __asm__("FUN_0850bab8");
    void resetColumns4_0() __asm__("FUN_0850b6c0");
    void resetColumns4_1() __asm__("FUN_0850bb64");
    void resetColumns4_2() __asm__("FUN_0850bd38");
    void resetColumns5_0() __asm__("FUN_084ed5bc");
    void resetColumns5_1() __asm__("FUN_0850bc38");
    void resetColumns7_0() __asm__("FUN_084ed30c");
    void resetColumns7_1() __asm__("FUN_084ed464");
    void resetColumns7_2() __asm__("FUN_084ed6bc");
    void resetColumns8_0() __asm__("FUN_084ed00c");
    void resetColumns8_1() __asm__("FUN_084ed18c");
    void resetColumns8_2() __asm__("FUN_084ed814");
private:
    char m_pad0[426];
    unsigned char m_count;
    char m_pad427[13];
    CMostColumnPtrList m_cols[8];
};

void CMostDeviceColumnList::resetColumns2_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
}

void CMostDeviceColumnList::resetColumns2_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
}

void CMostDeviceColumnList::resetColumns2_2()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
}

void CMostDeviceColumnList::resetColumns2_3()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
}

void CMostDeviceColumnList::resetColumns3_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
}

void CMostDeviceColumnList::resetColumns3_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
}

void CMostDeviceColumnList::resetColumns3_2()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
}

void CMostDeviceColumnList::resetColumns4_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
}

void CMostDeviceColumnList::resetColumns4_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
}

void CMostDeviceColumnList::resetColumns4_2()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
}

void CMostDeviceColumnList::resetColumns5_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
}

void CMostDeviceColumnList::resetColumns5_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
}

void CMostDeviceColumnList::resetColumns7_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
}

void CMostDeviceColumnList::resetColumns7_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
}

void CMostDeviceColumnList::resetColumns7_2()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
}

void CMostDeviceColumnList::resetColumns8_0()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[7].at(i));
}

void CMostDeviceColumnList::resetColumns8_1()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[7].at(i));
}

void CMostDeviceColumnList::resetColumns8_2()
{
    clearMostListBase(this);
    int i;
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[0].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[1].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[2].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[3].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[4].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[5].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[6].at(i));
    for (i = 0; i < m_count; i++)
        resetMostColumnItem(*m_cols[7].at(i));
}
