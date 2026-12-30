/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[388];
    CAmpBits m_388;
};

class SData {
public:
    char m_unused0[388];
    CAmpBits m_388;
};

int query(SData2 *object) __asm__("FUN_084e6da4");
int query2(SData *data) __asm__("FUN_084e856c");

int query(SData2 *object)
{
    object->m_388.set(0);
    return 1;
}

int query2(SData *data)
{
    data->m_388.set(0);
    return 1;
}
