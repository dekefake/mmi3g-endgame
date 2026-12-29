/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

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

struct CDmsDefaultQueryEvent {
    void *m_vtable;
    char m_pad[16];
    int m_mode;
    int m_id;
    char m_list[16];
    int m_offset;
    int m_count;
    char m_filter[4];
    void initDefaultQueryA(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter) __asm__("FUN_0831b358");
    void initDefaultQueryB(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter) __asm__("FUN_0831c304");
    void initDefaultQueryC(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter) __asm__("FUN_0831d8a4");
};

void CDmsDefaultQueryEvent::initDefaultQueryA(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter)
{
    dmsEventBaseInitRaw(this, a, b, c, d);
    m_id = -1;
    m_vtable = g_vtableDmsQueryEventA;
    m_mode = mode;
    dmsDefaultListInit(m_list, 42);
    m_offset = -1;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}

void CDmsDefaultQueryEvent::initDefaultQueryB(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter)
{
    dmsEventBaseInitRaw(this, a, b, c, d);
    m_id = -1;
    m_vtable = g_vtableDmsQueryEventB;
    m_mode = mode;
    dmsDefaultListInit(m_list, 42);
    m_offset = -1;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}

void CDmsDefaultQueryEvent::initDefaultQueryC(int a, int b, int c, int d, volatile int mode, volatile int count, const int &filter)
{
    dmsEventBaseInitRaw(this, a, b, c, d);
    m_id = -1;
    m_vtable = g_vtableDmsQueryEventC;
    m_mode = mode;
    dmsDefaultListInit(m_list, 42);
    m_offset = -1;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}
