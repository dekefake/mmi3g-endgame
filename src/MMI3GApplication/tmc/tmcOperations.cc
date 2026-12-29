/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CTmcLocationTableEntryC1Ev=0x080e3ae8 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

class CHBString;
class CNavMutex;
class CTmcCarResolver;
class CTmcLocationTableEntry;
class CTmcLocationTableList;
class CTmcOpenRoad;
struct TmcObject2;
struct TmcObject3;
class TmcObject4;
class TmcObject5;
class TmcObject6;

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CNavMutex {
public:
    int create() __asm__("FUN_08e88e3c");
    int release() __asm__("FUN_08e88ed8");
    int acquire() __asm__("FUN_08e88f4c");
};

class CTmcCarResolver {
public:
    int number(int, int) __asm__("FUN_0826e0a4");
};

class CTmcLocationTableEntry {
public:
    CTmcLocationTableEntry();

    int m_pad0;
    CHBString m_4;
};

class CTmcLocationTableList {
public:
    void clear() __asm__("FUN_080e5228");
};

class CTmcOpenRoad {
public:
    int isFinished() __asm__("FUN_0826741c");

    int m_pad0[2];
    int m_8;
};

struct TmcObject2 {
    int m_pad0[7];
    TmcObject5 *m_28;
    TmcObject4 *m_32;
    TmcObject6 *m_36;
};

struct TmcObject3 {
    unsigned short m_0;
    char m_pad2[2];
    char m_4[4];
};

class TmcObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int);
};

class TmcObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(int);
    virtual void vf18(void *);
};

class TmcObject6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(TmcObject3 *);
};

extern int s_state __asm__("d_09a32c08");
extern CNavMutex s_state2 __asm__("d_09c9a24c");
extern char s_state3[] __asm__("d_0987f468");

void tmcObjectCall(CTmcLocationTableList *, int, CTmcLocationTableEntry *) __asm__("FUN_080e51a4");
int tmcServiceKey(int, int) __asm__("FUN_0826d368");
int get(void *) __asm__("FUN_08ea2c40");
int hasResource(int) __asm__("FUN_08ea4ecc");

void tmcObjectIs(TmcObject2 *object, TmcObject3 *data, int *data2) __asm__("FUN_080e1d78");
int tmcTextTable() __asm__("FUN_08263fb0");
int serviceNumber(CTmcCarResolver *code, int service, int number, int value) __asm__("FUN_0826d3fc");

void tmcObjectIs(TmcObject2 *object, TmcObject3 *data, int *data2)
{
    TmcObject4 *item;
    TmcObject5 *item2;
    TmcObject6 *item3;

    if (*data2 == 2) {
        item = object->m_32;
        if (item)
            item->vf0c(data->m_0);
        item2 = object->m_28;
        if (item2) {
            item2->vf14(data->m_0);
            object->m_28->vf18(data->m_4);
        }
        item3 = object->m_36;
        if (item3)
            item3->vf14(data);
    }
}

void CTmcLocationTableList::clear()
{
    CTmcLocationTableEntry entry;
    tmcObjectCall(this, 0, &entry);
}

int tmcTextTable()
{
    int result;
    int value;
    int result2;
    int value2;

    result = s_state;
    if (result && hasResource(result))
        return result;
    s_state2.create();
    s_state2.acquire();
    value = s_state;
    if (value && hasResource(value)) {
        result2 = result;
    } else {
        value2 = get(s_state3);
        s_state = value2;
        result2 = value2;
    }
    s_state2.release();
    return result2;
}

int CTmcOpenRoad::isFinished()
{
    return (unsigned)1023 >= m_8 - 1;
}

int serviceNumber(CTmcCarResolver *code, int service, int number, int value)
{
    return code->number(tmcServiceKey(service, number), value);
}
