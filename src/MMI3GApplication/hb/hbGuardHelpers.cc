/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

extern char d_09a6b554[] __asm__("d_09a6b554");
extern const char s_09807f58[] __asm__("s_09807f58");

void notifyChannelState(void *a, int b, int c, int d) __asm__("FUN_0807a65c");
int dispatchChannelMsg(void *a, void *b, void *c) __asm__("FUN_0809521c");
void hbAssertFail(int line, const char *file) __asm__("FUN_08084cfc");
int closeChannelFd(void *p) __asm__("FUN_0804bcb8");
int getChannelErr() __asm__("FUN_08081b5c");

struct CHBChannelListener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void onNotify(void *p);
};

struct CHBChannelNode {
    void *data;
    char pad[48];
    void *owner;
    int flags;
    CHBChannelListener *listener;
    void notifyClosed() __asm__("FUN_0807a71c");
    void notifyReady() __asm__("FUN_0807a768");
};

void CHBChannelNode::notifyClosed() {
    if (data && listener && listener != (CHBChannelListener *)d_09a6b554) {
        listener->onNotify(data);
        notifyChannelState(this, 64, 258, 0);
    }
}

void CHBChannelNode::notifyReady() {
    if (data && listener && listener != (CHBChannelListener *)d_09a6b554) {
        if (dispatchChannelMsg(owner, listener, data))
            notifyChannelState(this, 64, 256, 0);
    }
}

struct CHBPosInfoSub {
    int f0;
    int f4;
    int f8;
    short f12;
    int f16;
    void reset() {
        f0 = 0;
        f4 = 0;
        f8 = 1;
        f12 = 0;
        f16 = 0;
    }
};

struct CHBPosInfoState {
    int f0;
    int f4;
    int f8;
    CHBPosInfoSub sub;
    void init() __asm__("FUN_08122f14");
};

void CHBPosInfoState::init() {
    f0 = 0;
    f4 = 0;
    f8 = 0;
    sub.reset();
}

struct CHBHandleGuard {
    int f0;
    void *handle;
    void release() __asm__("FUN_08c7b144");
};

void CHBHandleGuard::release() {
    if (!handle) {
        hbAssertFail(138, s_09807f58);
        return;
    }
    if (closeChannelFd(handle) && getChannelErr() != 2)
        hbAssertFail(144, s_09807f58);
}
