/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSWTimerObject=0x095cf374 _ZN14CSWTimerObjectC1Ei=0x086ed1ac _ZTV17CGIrcFileIOStream=0x0997c128 _ZN17CGIrcFileIOStreamC1Ev=0x09028fa0 */
#pragma interface

extern int g_swdlStateA __asm__("d_09ce5854");
extern int g_swdlStateB __asm__("d_09ce5858");
extern int g_swdlStateC __asm__("d_09ce5850");

struct SSwdlBufferRecord {
    int m_head;
    int m_4;
    signed char *m_cursor;
    int m_12;
    int m_length;
};

extern SSwdlBufferRecord *g_swdlBufferRecord __asm__("d_09a3950c");
extern int g_swdlLoadedLength __asm__("d_09ce5868");
extern signed char *g_swdlLoadedCursorA __asm__("d_09a39510");
extern signed char *g_swdlLoadedCursorB __asm__("d_09ce585c");
extern int g_swdlLoadedHead __asm__("d_09a39508");
extern signed char g_swdlLoadedByte __asm__("d_09ce5864");

void swdlInitBufferState(int *out, int paramA, int paramB) __asm__("FUN_086e1bac");
void swdlLoadBufferState() __asm__("FUN_086e2328");

class CSWTimerIdBase {
public:
    CSWTimerIdBase(int id) : m_id(id) {}
    int m_id;
};

class CSWTimerObject : public CSWTimerIdBase {
public:
    CSWTimerObject(int id);
    virtual ~CSWTimerObject();
};

class CGIrcStreamBaseA {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
};

class CGIrcStreamBaseB {
public:
    virtual void slotA();
};

class CGIrcFileIOStream : public CGIrcStreamBaseA, public CGIrcStreamBaseB {
public:
    CGIrcFileIOStream();

    int m_fd;
    int m_12;
    int m_16;
    int m_20;
};

void swdlInitBufferState(int *out, int paramA, int paramB)
{
    *out = 0;
    g_swdlStateA = 0;
    g_swdlStateB = paramB;
    g_swdlStateC = paramA;
}

void swdlLoadBufferState()
{
    SSwdlBufferRecord *rec = g_swdlBufferRecord;
    g_swdlLoadedLength = rec->m_length;
    signed char *cursor = rec->m_cursor;
    g_swdlLoadedCursorA = cursor;
    g_swdlLoadedCursorB = cursor;
    g_swdlLoadedHead = rec->m_head;
    g_swdlLoadedByte = *cursor;
}

CSWTimerObject::CSWTimerObject(int id)
    : CSWTimerIdBase(id)
{
}

CGIrcFileIOStream::CGIrcFileIOStream()
    : m_fd(-1)
    , m_12(0)
    , m_16(0)
    , m_20(0)
{
}
