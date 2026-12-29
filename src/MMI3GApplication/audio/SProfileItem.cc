/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class SData2 {
public:
    char m_data[4];
};

int update(SData2 &, SData &) __asm__("FUN_0842d4f0");

class SProfileItem {
public:
    SData *invoke(SData *data, int value, int value2) __asm__("FUN_0842d5a0");
    SData *transfer(SData *data, int value, int value2) __asm__("FUN_0842d5dc");

    char m_unused0[24];
    SData2 m_24;
};

SData *SProfileItem::invoke(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}

SData *SProfileItem::transfer(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}
