/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;

class SData {
public:
    char m_unused0[152];
    SData2 *m_152;
};

class SData3 {
public:
    int trigger(int) __asm__("FUN_0834f324");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[2204];
    SData3 m_2204;
};

int trigger2(SData *data, int value) __asm__("FUN_08363e9c");

int trigger2(SData *data, int value)
{
    return data->m_152->m_2204.trigger(value);
}
