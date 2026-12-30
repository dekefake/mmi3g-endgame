/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CGDrawObjectList;
class CGDrawObjectQueue;
class CGMapStylePath;
class CHBComponent;
class CHBString;
class CHBThread;
struct MapviewerObject2;
struct MapviewerObject3;

class CGDrawObjectList {
public:
    int *at(int) __asm__("FUN_092d4900");
    void resize(int, int *) __asm__("FUN_09317cd0");
};

class CGDrawObjectQueue : public CGDrawObjectList {
public:
    int *storeObject(int, unsigned) __asm__("FUN_09338ec4");

    int m_0;
    int m_pad4[3];
    int m_16;
};

class CGMapStylePath {
public:
    void setHash(int, int) __asm__("FUN_08d1c288");

    int *m_0;
    unsigned m_4;
};

class CHBComponent {
public:
    static int current() __asm__("FUN_0807543c");
};

class CHBString {
public:
    void grow(int, int) __asm__("FUN_08077a18");
    void truncate(int) __asm__("FUN_080787e0");
    int operator+=(MapviewerObject2 **) __asm__("FUN_08078a84");
    void append(void *) __asm__("FUN_08078aec");

    MapviewerObject3 *m_0;
};

class CHBThread {
public:
    void **name() __asm__("FUN_08074a88");

    int m_0;
};

struct MapviewerObject2 {
    int m_pad0[3];
    int m_12;
};

struct MapviewerObject3 {
    int m_pad0;
    unsigned m_4;
};

extern char s_state[] __asm__("d_0982d5f8");
extern const CHBTraceInfo traceInfo __asm__("d_09d0cd68");

char *textLength(void *) __asm__("FUN_0804cc08");

int mapviewerObjectDispatch(int value, int (*value2)(void)) __asm__("FUN_08081e68");
int getFullName(MapviewerObject2 **consumer, CHBString *fullName) __asm__("FUN_08cf64e8");

int mapviewerObjectDispatch(int value, int (*value2)(void))
{
    return value2();
}

int getFullName(MapviewerObject2 **consumer, CHBString *fullName)
{
    void *item;
    int value;
    CHBThread data;

    data.m_0 = CHBComponent::current();
    item = *data.name();
    value = (int)((int)(textLength(item) + (*consumer)->m_12));
    if (fullName->m_0->m_4 < value + 2)
        fullName->grow(1, value + 2);
    fullName->truncate(0);
    fullName->append(item);
    fullName->append(s_state);
    return *fullName += consumer;
}

void CGMapStylePath::setHash(int value, int value2)
{
    CHBTrace trace(&traceInfo);
    if (value2 < m_4)
        m_0[value2] = value;
}

int *CGDrawObjectQueue::storeObject(int object2, unsigned value)
{
    int *result;
    int value2;

    if (value >= m_0 - m_16) {
        value2 = 0;
        resize(m_16 + value + 1, &value2);
    }
    result = at(m_16 + value);
    *result = object2;
    return result;
}
