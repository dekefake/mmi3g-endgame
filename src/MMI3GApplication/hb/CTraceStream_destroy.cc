/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTraceStreamD0Ev=0x0805ef04 _ZTV12CTraceStream=0x093cb05c _ZN8CHBMutexD1Ev=0x0808500c _ZN11CStreamBaseD2Ev=0x0805eb30 */
#pragma interface

class CHBMutex {
public:
    ~CHBMutex();

private:
    int m_0;
};

class CStreamBase {
public:
    virtual ~CStreamBase();

    void operator delete(void *memory) __asm__("FUN_0805e7a0");

private:
    int m_4[3];
};

class CTraceStream : public CStreamBase {
public:
    virtual ~CTraceStream();

private:
    void *m_buffer;
    int m_20[3];
    CHBMutex m_mutex;
};

void freeBuffer(void *buffer) __asm__("FUN_0805e7a0");

CTraceStream::~CTraceStream()
{
    if (m_buffer) {
        freeBuffer(m_buffer);
        m_buffer = 0;
    }
}
