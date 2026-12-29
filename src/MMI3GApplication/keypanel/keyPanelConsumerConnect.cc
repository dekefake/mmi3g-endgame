/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _Z27connectNotificationConsumerv=0x085fb3e8 _ZN29CKeyPanelNotificationConsumerC1Ev=0x085fb3b4 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");

class CKeyPanelNotificationConsumer {
    int m_data[9];
public:
    CKeyPanelNotificationConsumer();
};

struct CKeyPanelDevCtrlProxy;

CKeyPanelDevCtrlProxy *getKeyPanelProxy(const char *name) __asm__("FUN_0870814c");

extern const char kStrKeyPanelDevCtrl[] __asm__("s_0959afb0");
extern CKeyPanelNotificationConsumer *gNotificationConsumer __asm__("d_09a383b4");
extern CKeyPanelDevCtrlProxy *gNotificationProxy __asm__("d_09a383b8");

int connectNotificationConsumer() {
    if (gNotificationConsumer == 0) {
        gNotificationConsumer = new CKeyPanelNotificationConsumer();
    }
    if (gNotificationProxy == 0) {
        gNotificationProxy = getKeyPanelProxy(kStrKeyPanelDevCtrl);
    }
    return gNotificationConsumer != 0 && gNotificationProxy != 0;
}
