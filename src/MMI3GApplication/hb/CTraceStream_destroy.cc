/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTraceStreamD0Ev=0x0805ef04 _ZTV12CTraceStream=0x093cb05c _ZN8CHBMutexD1Ev=0x0808500c _ZN15CHBTextDataBaseD2Ev=0x0805eb30 _ZTV15CHBTextDataBase=0x093d2ac8 */
#pragma interface

class CHBMutex {
public:
    ~CHBMutex();

private:
    int m_0;
};

class CHBTextDataBase {
public:
    virtual ~CHBTextDataBase();

    void operator delete(void *memory) __asm__("FUN_0805e7a0");

private:
    int m_4[2];
    int m_12;
};

class CTraceStream : public CHBTextDataBase {
public:
    virtual ~CTraceStream();

private:
    void *m_buffer;
    int m_20[3];
    CHBMutex m_mutex;
};

void freeBuffer(void *buffer) __asm__("FUN_0805e7a0");

CHBTextDataBase::~CHBTextDataBase()
{
    m_12 = 0;
}

CTraceStream::~CTraceStream()
{
    if (m_buffer) {
        freeBuffer(m_buffer);
        m_buffer = 0;
    }
}
