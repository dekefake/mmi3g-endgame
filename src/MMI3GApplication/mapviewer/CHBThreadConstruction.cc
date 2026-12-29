/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CHBThread=0x093d5240 _ZN11CHBProxyMuxD1Ev=0x080715b8 _ZN14CHBEventThreadD2Ev=0x08076310 _ZN9CHBThreadD1Ev=0x080759cc _ZN9CHBThreadD0Ev=0x08075a10 _ZdlPv=0x0807e414 _ZN9CHBThreadD2Ev=0x08075988 */

#pragma interface

class CHBComponentMux {
public:
    static void destroy() __asm__("FUN_08072808");
};

class CHBEventThread {
public:
    virtual ~CHBEventThread();

    int m_4[3];
};

class CHBProxyMux {
public:
    ~CHBProxyMux();

    int m_0;
};

class CHBThread : public CHBEventThread {
public:
    virtual ~CHBThread();
    static void doRelease() __asm__("FUN_08071778");

private:
    CHBProxyMux m_16;
};

CHBThread::~CHBThread()
{
    CHBComponentMux::destroy();
    doRelease();
}
