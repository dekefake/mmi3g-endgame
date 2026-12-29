/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData3;
class SData;

class ch_map {
public:
    bool update(int) __asm__("FUN_08c7bbfc");
    bool query(SData2 *object) __asm__("FUN_08e6712c");
    bool query2(SData3 *object) __asm__("FUN_08e67274");
    bool query3(SData *data) __asm__("FUN_08e75ddc");
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class SData {
public:
    int m_0;
};

bool ch_map::query(SData2 *object)
{
    return update(object->m_0);
}

bool ch_map::query2(SData3 *object)
{
    return update(object->m_0);
}

bool ch_map::query3(SData *data)
{
    return update(data->m_0);
}
