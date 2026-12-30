/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufNosibForwarder_4;
class CFufNode2Path;

class ch_map {
public:
    bool update(int) __asm__("FUN_08c7bbfc");
};

class SData3 {
public:
    int m_0;
};

class SFufData_8 {
public:
    int noop() __asm__("FUN_08e71830");
};

class SData2 {
public:
    CFufNosibForwarder_4 *m_0;
};

class CFufNosibForwarder_4 {
public:
    int forward(SData2 *, int, int) __asm__("FUN_08e72f0c");
};

class SFufData_8_2 {
public:
    int get0() __asm__("FUN_08e71648");

    int m_0;
};

class SData {
public:
    CFufNode2Path *m_0;
};

class CFufNode2Path {
public:
    CFufNode2Path *getValue() __asm__("FUN_08e72d10");
};

bool nodeEntry(ch_map &table, SData3 *key) __asm__("FUN_08e60a10");
int noop2(int value, SFufData_8 *object) __asm__("FUN_08e72f90");
int forward2(int value3, SData2 *object, int value, int value2) __asm__("FUN_08e72fa8");
int get02(int value, SFufData_8_2 *object) __asm__("FUN_08e72fc0");
CFufNode2Path *getValue2(int value, SData *data) __asm__("FUN_08e72fe0");

bool nodeEntry(ch_map &table, SData3 *key)
{
    return table.update(key->m_0);
}

int noop2(int value, SFufData_8 *object)
{
    return object->noop();
}

int forward2(int value3, SData2 *object, int value, int value2)
{
    return object->m_0->forward(object, value, value2);
}

int get02(int value, SFufData_8_2 *object)
{
    int result = object->get0();
    object->m_0 = result;
    return result;
}

CFufNode2Path *getValue2(int value, SData *data)
{
    CFufNode2Path *fufNode2Path = data->m_0->getValue();
    data->m_0 = fufNode2Path;
    return fufNode2Path;
}
