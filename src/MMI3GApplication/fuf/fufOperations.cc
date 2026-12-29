/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CNodePath;
class CTraversorList;
struct FufObject2;
class SPathCursor;

class CNodePath {
public:
    void update(int, int, int) __asm__("FUN_08e65d44");

    void *m_0;
    int m_4;
    int m_8;
    int m_12;
    char m_16[4];
};

class CTraversorList {
public:
    int *at(int) __asm__("FUN_08e64880");

    int m_0;
};

struct FufObject2 {
    void *m_0;
    int m_pad4[18];
    int m_76;
};

class SPathCursor {
public:
    void skipEmpty() __asm__("FUN_08e66410");

    CTraversorList *m_0;
    int m_4;
};

extern char s_state[] __asm__("d_0986de10");
extern char s_state2[] __asm__("d_09d114ac");
extern char s_state3[] __asm__("d_0986de98");

void fufObjectCall(void *) __asm__("FUN_08e6557e");
void handle4(void *, int *) __asm__("FUN_08e65d08");
void fufObjectCall2(FufObject2 *, void **, int) __asm__("FUN_08e66e6c");

void handle2(FufObject2 *object, int value) __asm__("FUN_08e66f38");

void CNodePath::update(int value, int value2, int value3)
{
    int value4;

    value4 = value3;
    m_4 = 0;
    m_12 = value2;
    m_0 = s_state;
    m_8 = value;
    fufObjectCall(m_16);
    handle4(m_16, &value4);
}

void SPathCursor::skipEmpty()
{
    while (m_4 != m_0->m_0 && !(*m_0->at(m_4)))
        m_4++;
}

void handle2(FufObject2 *object, int value)
{
    void *value2;

    value2 = s_state2;
    fufObjectCall2(object, &value2, value);
    object->m_0 = s_state3;
    object->m_76 = value;
}
