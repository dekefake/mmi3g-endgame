/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN3LogC1EPv=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN12CRecorderJobC1Ev=0x0918ecf4 _ZN12CRecorderJobD1Ev=0x0918ed40 */
extern "C" char d_09cf7e7c[], s_095e90a8[];
struct Log {
    void *l;
    Log(void *ctx);
    ~Log();
    void info(const char *fmt, ...) asm("FUN_08079ddc");
};
struct CRecorderJob {
    CRecorderJob();
    ~CRecorderJob();
    unsigned long long totalSpace;
    unsigned long long freeSpace;
    int m_a;
    int m_b;
};
struct Runner {
    void start() asm("FUN_087a4c9c");
    int m_0[8];
    int m_32;
};
struct Sink {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void send(const CRecorderJob &t);
};
struct Owner {
    void f(const int &a, const int &b) asm("FUN_087757a8");
    char m_0[20];
    Sink m_20;
    char m_24[0x1ac4 - 24];
    CRecorderJob m_pos;
    Runner m_runner;
    Sink *sink() { return &m_20; }
};
void Owner::f(const int &a, const int &b)
{
    Log log(d_09cf7e7c);
    log.info(s_095e90a8, a, b);
    Runner *r = &m_runner;
    if (r->m_32) {
        CRecorderJob t;
        t.totalSpace = m_pos.totalSpace;
        t.freeSpace = m_pos.freeSpace;
        t.m_a = a;
        t.m_b = b;
        sink()->send(t);
    } else {
        m_pos.m_a = a;
        m_pos.m_b = b;
        r->start();
    }
}
