/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CGHydraServerC1EP12CGLayerEvent=0x080b0f94 */
#pragma interface

class CGLayerEvent {
public:
    void send() __asm__("FUN_080b0fb0");
};

class CGHydraServer {
public:
    CGHydraServer(CGLayerEvent *);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    int m_pad[5];
};

void CGLayerEvent::send()
{
    CGHydraServer *hydraServer = new CGHydraServer(this);
    hydraServer->v3();
}
