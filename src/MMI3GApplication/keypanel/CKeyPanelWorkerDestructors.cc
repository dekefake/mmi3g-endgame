/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV15CKeyPanelWorker=0x0959b4ec _ZN15CKeyPanelWorkerD1Ev=0x085fc0ec _ZN15CKeyPanelWorkerD0Ev=0x085fc154 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN11CKeyPanelIoD1Ev=0x0807ff4c */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sKeyPanelWorkerFile[] __asm__("s_0959b544");

class CKeyPanelKeyMap {
public:
    unsigned char at(unsigned index) __asm__("FUN_085fbff4");

private:
    unsigned char m_keys[26];
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    char m_4[40];
};

class CKeyPanelIo {
public:
    ~CKeyPanelIo();
    int isClosed() __asm__("FUN_0808001c");
    int refCount() __asm__("FUN_08082e10");

    char m_0[4];
};

class CKeyPanelWorker : public CHBWorkerThread {
public:
    virtual ~CKeyPanelWorker();

private:
    CKeyPanelIo m_io;
};

unsigned char CKeyPanelKeyMap::at(unsigned index)
{
    if (index <= 25)
        return m_keys[index];
    hbAssertFailed(104, sKeyPanelWorkerFile);
    return 0;
}

CKeyPanelWorker::~CKeyPanelWorker()
{
    if (!m_io.isClosed() && m_io.refCount() > 2)
        hbAssertFailed(49, sKeyPanelWorkerFile);
}
