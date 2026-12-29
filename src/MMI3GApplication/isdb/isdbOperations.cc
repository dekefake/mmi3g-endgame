/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class CGHeapReference;
class CISLitQuery;
class CISLitTreeCache;
class CNameLookup;
struct IsdbObject2;

class CGHeapReference {
public:
    int assign() __asm__("FUN_08cc4914");
};

class CISLitQuery {
public:
    void restartQuery() __asm__("FUN_08cdae34");

    int m_0;
};

class CISLitTreeCache {
public:
    int getTree(int, int, int, int) __asm__("FUN_08cdd304");
};

class CNameLookup {
public:
    void finish() __asm__("FUN_08ccb614");

    int m_pad0[4];
    IsdbObject2 *m_16[1];
};

struct IsdbObject2 {
    int m_pad0[3];
    CISLitQuery m_12;
};

extern CISLitTreeCache hydraSettings __asm__("d_09d0b28c");

CGHeapReference *isdbObjectGet(CGHeapReference *object, CGHeapReference *data) __asm__("FUN_08cbbe0c");
CGHeapReference *isdbObjectGet2(CGHeapReference *object, CGHeapReference *data) __asm__("FUN_08cc4e00");
int getDefaultLitTree(int encoding, int type, int size) __asm__("FUN_08cd1604");
CGHeapReference *isdbObjectGet3(CGHeapReference *object, CGHeapReference *data) __asm__("FUN_08cdeebc");

CGHeapReference *isdbObjectGet(CGHeapReference *object, CGHeapReference *data)
{
    if (data != object)
        object->assign();
    return object;
}

CGHeapReference *isdbObjectGet2(CGHeapReference *object, CGHeapReference *data)
{
    if (data != object)
        object->assign();
    return object;
}

void CNameLookup::finish()
{
    int i;
    IsdbObject2 *item;

    for (i = 0; i < 5; i++) {
        item = m_16[i];
        if (item)
            item->m_12.restartQuery();
    }
}

int getDefaultLitTree(int encoding, int type, int size)
{
    return hydraSettings.getTree(encoding, type, size, 1);
}

CGHeapReference *isdbObjectGet3(CGHeapReference *object, CGHeapReference *data)
{
    if (data != object)
        object->assign();
    return object;
}
