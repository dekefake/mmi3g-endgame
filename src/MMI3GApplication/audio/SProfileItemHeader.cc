/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class SData4 {
public:
    char m_data[4];
};

int update2(const SData4 &, SData &) __asm__("FUN_0842db50");

class SProfileItemHeader {
public:
    SData *transfer(SData *data, int value, int value2) __asm__("FUN_0842dbb8");

    char m_unused0[24];
    SData4 m_24;
};

SData *SProfileItemHeader::transfer(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}
