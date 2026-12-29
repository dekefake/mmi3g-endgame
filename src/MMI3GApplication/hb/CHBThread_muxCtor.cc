/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBProxyMuxC1Ei=0x0807164c _ZN14CHBEventThreadC2EPv=0x080762b0 _ZN9CHBThreadC1ERKPviiii=0x0807591c _ZTV9CHBThread=0x093d5240 */
#pragma interface

class CHBEventThread {
public:
    CHBEventThread(void *dispatcher);
    virtual void vf00();

    int m_4[3];
};

class CHBProxyMux {
public:
    CHBProxyMux(int mux);

    int m_0;
};

void registerThread(int c, int d, int e, int f) __asm__("FUN_08073554");
void setThreadState(int state) __asm__("FUN_08081ba0");

class CHBThread : public CHBEventThread {
public:
    CHBThread(void *const &dispatcher, int c, int d, int e, int f);
    static void openMux(CHBProxyMux *mux) __asm__("FUN_08071138");

private:
    CHBProxyMux m_mux;
};

CHBThread::CHBThread(void *const &dispatcher, int c, int d, int e, int f) : CHBEventThread(dispatcher), m_mux(f)
{
    openMux(&m_mux);
    registerThread(c, d, e, f);
    setThreadState(0);
}
