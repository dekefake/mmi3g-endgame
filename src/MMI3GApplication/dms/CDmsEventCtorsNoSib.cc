/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CDmsEventBaseC2Eiiii=0x08320ed4 _ZN11CDmsIntListC1Ei=0x080728b0 _ZN14CDmsFilterTextC1ERKS_=0x08078b38 _ZN22CDmsDefaultQueryEventAC1EiiiiiiRK14CDmsFilterText=0x0831b358 _ZTV22CDmsDefaultQueryEventA=0x09487f90 _ZN22CDmsDefaultQueryEventBC1EiiiiiiRK14CDmsFilterText=0x0831c304 _ZTV22CDmsDefaultQueryEventB=0x0948812c _ZN22CDmsDefaultQueryEventCC1EiiiiiiRK14CDmsFilterText=0x0831d8a4 _ZTV22CDmsDefaultQueryEventC=0x094882a4 */

#pragma interface
struct CDmsEventBase {
    CDmsEventBase(int a, int b, int c, int d);
    virtual ~CDmsEventBase();
    char m_pad[16];
};

struct CDmsIntList {
    CDmsIntList(int capacity);
    char m_data[16];
};

struct CDmsFilterText {
    CDmsFilterText(const CDmsFilterText &other);
    char *m_text;
};

extern char g_vtableDmsSubEventA[] __asm__("d_09487cd4");
extern char g_vtableDmsSubEventB[] __asm__("d_09487d74");
extern char g_vtableDmsQueryEventA[] __asm__("d_09487f98");
extern char g_vtableDmsQueryEventB[] __asm__("d_09488134");
extern char g_vtableDmsQueryEventC[] __asm__("d_094882ac");

void dmsEventBaseInitRaw(void *self, int a, int b, int c, int d) __asm__("FUN_08320ed4");
void dmsSubEventPayloadInitA(void *p) __asm__("FUN_08324248");
void dmsSubEventPayloadInitB(void *p) __asm__("FUN_08324444");
void dmsDefaultListInit(void *p, int capacity) __asm__("FUN_080728b0");
void dmsStringCopyInit(void *p, const int &s) __asm__("FUN_08078b38");

struct CDmsSubEvent {
    void *m_vtable;
    char m_pad[16];
    char m_payload[4];
    void initSubEventA(int a, int b, int c, int d) __asm__("FUN_08319460");
    void initSubEventB(int a, int b, int c, int d) __asm__("FUN_08319c20");
};

void CDmsSubEvent::initSubEventA(int a, int b, int c, int d)
{
    dmsEventBaseInitRaw(this, a, b, c, d);
    m_vtable = g_vtableDmsSubEventA;
    dmsSubEventPayloadInitA(m_payload);
}

void CDmsSubEvent::initSubEventB(int a, int b, int c, int d)
{
    dmsEventBaseInitRaw(this, a, b, c, d);
    m_vtable = g_vtableDmsSubEventB;
    dmsSubEventPayloadInitB(m_payload);
}

struct CDmsDefaultQueryEventA : CDmsEventBase {
    CDmsDefaultQueryEventA(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter);
    virtual ~CDmsDefaultQueryEventA();
    int m_mode;
    int m_id;
    CDmsIntList m_list;
    int m_offset;
    int m_count;
    CDmsFilterText m_filter;
};

CDmsDefaultQueryEventA::CDmsDefaultQueryEventA(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter)
    : CDmsEventBase(a, b, c, d), m_mode(mode), m_id(-1), m_list(42), m_offset(-1), m_count(count), m_filter(filter)
{
}

struct CDmsDefaultQueryEventB : CDmsEventBase {
    CDmsDefaultQueryEventB(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter);
    virtual ~CDmsDefaultQueryEventB();
    int m_mode;
    int m_id;
    CDmsIntList m_list;
    int m_offset;
    int m_count;
    CDmsFilterText m_filter;
};

CDmsDefaultQueryEventB::CDmsDefaultQueryEventB(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter)
    : CDmsEventBase(a, b, c, d), m_mode(mode), m_id(-1), m_list(42), m_offset(-1), m_count(count), m_filter(filter)
{
}

struct CDmsDefaultQueryEventC : CDmsEventBase {
    CDmsDefaultQueryEventC(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter);
    virtual ~CDmsDefaultQueryEventC();
    int m_mode;
    int m_id;
    CDmsIntList m_list;
    int m_offset;
    int m_count;
    CDmsFilterText m_filter;
};

CDmsDefaultQueryEventC::CDmsDefaultQueryEventC(int a, int b, int c, int d, int mode, int count, const CDmsFilterText &filter)
    : CDmsEventBase(a, b, c, d), m_mode(mode), m_id(-1), m_list(42), m_offset(-1), m_count(count), m_filter(filter)
{
}

