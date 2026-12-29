/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CGHydraServerC1EP15CGResourceEvent=0x080b0ea4 */
#pragma interface

class CGResourceEvent {
public:
    void send() __asm__("FUN_080b0ec0");
};

class CGHydraServer {
public:
    CGHydraServer(CGResourceEvent *);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    int m_pad[5];
};

void CGResourceEvent::send()
{
    CGHydraServer *hydraServer = new CGHydraServer(this);
    hydraServer->v3();
}
