/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int m_0;
};

class SFufData_8_2 {
public:
    int noop() __asm__("FUN_08e71830");
};

class SData2 {
public:
    int m_0;
};

class SFufData_8 {
public:
    int get0() __asm__("FUN_08e71648");

    int m_0;
};

SData *update(int) __asm__("FUN_08e61428");
int query(int value) __asm__("FUN_08e6145c");
int noop2(int value, SFufData_8_2 *object) __asm__("FUN_08e71840");
int udKeyOf(SData2 *) __asm__("FUN_087f2e80");
int udKeyOf2(int value, SData2 *object) __asm__("FUN_08e71858");
int get02(int value, SFufData_8 *object) __asm__("FUN_08e71878");

int query(int value)
{
    SData *data = update(value + 36);
    return data->m_0;
}

int noop2(int value, SFufData_8_2 *object)
{
    return object->noop();
}

int udKeyOf2(int value, SData2 *object)
{
    int result = udKeyOf(object);
    object->m_0 = result;
    return result;
}

int get02(int value, SFufData_8 *object)
{
    int result = object->get0();
    object->m_0 = result;
    return result;
}
