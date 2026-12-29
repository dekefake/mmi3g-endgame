/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CLwtDetailReply {
public:
    int add(SData *, int) __asm__("FUN_0938b4f8");

    char m_data[4];
};

class SData2 {
public:
    CLwtDetailReply m_0;
};

class SData {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[4];
    int m_4;
    SData m_8;
};

void writeItemValue(SData3 *value, SData2 *entry) __asm__("FUN_0938a14c");

void writeItemValue(SData3 *value, SData2 *entry)
{
    entry->m_0.add(&value->m_8, value->m_4);
}
