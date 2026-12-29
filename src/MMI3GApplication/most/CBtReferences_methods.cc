/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBWindowTimerC1Ei=0x08096ad8 _ZN8CHBTimerC1Ei=0x08094968 strcmp=0x0804bcd4 */
class SData;
class SData2;
class CHBParameterList;

class CHBTimer {
public:
    CHBTimer(int);

    char m_data[4];
};

class CHBWindowTimer {
public:
    CHBWindowTimer(int value);

    int m_0;
    CHBTimer m_4;
};

class CHbBase_11 {
public:
    int call(SData *data, SData2 *object, int value) __asm__("FUN_0809af58");
};

class CHBFieldBitset {
public:
    int set(int) __asm__("FUN_0809b566");
    void add(int param, CHBParameterList *list) __asm__("FUN_0809b5a4");
};

class CPlayerItem {
public:
    int isLocked() __asm__("FUN_0809e344");
    int setLocked(int) __asm__("FUN_0809e362");
    void update2() __asm__("FUN_0809e5c4");

    char m_unused0[8];
    signed char m_8;
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class CHBParameterList {
public:
    int indexOf(int) __asm__("FUN_0809e060");
};

extern const char s_cHBParameterBaseCpp[] __asm__("s_093d8bc0");

extern "C" {
int strcmp(int, int);
}

int update(int, int, int) __asm__("FUN_0809af84");
int query(int value, int value2, SData3 *object) __asm__("FUN_0809afe0");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int hbAssertFailed2() __asm__("FUN_0809e438");

CHBWindowTimer::CHBWindowTimer(int value)
    : m_0(0), m_4(value)
{
}

int CHbBase_11::call(SData *data, SData2 *object, int value)
{
    return strcmp(data->m_0, object->m_0);
}

int query(int value, int value2, SData3 *object)
{
    return update(value, value2, object->m_0);
}

void CHBFieldBitset::add(int param, CHBParameterList *list)
{
    set(list->indexOf(param));
}

int hbAssertFailed2()
{
    hbAssertFailed(437, s_cHBParameterBaseCpp);
    return 0;
}

void CPlayerItem::update2()
{
    int result = isLocked();
    m_8 = 0;
    setLocked(result);
}
