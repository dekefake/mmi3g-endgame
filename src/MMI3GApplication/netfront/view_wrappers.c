/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void viewCallback(void) __asm__("FUN_08a40e90");
extern void viewCallback2(void) __asm__("FUN_08a40f08");
extern void viewCallback3(void) __asm__("FUN_08a41030");
extern void viewCallback4(void) __asm__("FUN_08a41054");
extern void viewCallback5(void) __asm__("FUN_08a56dfc");
extern void viewCallback6(void) __asm__("FUN_08a57068");
extern int BrowserUiCertificate(int, int, int, int) __asm__("FUN_08a46f50");
extern int BrowserUiClientCertificate(int, int, int, int) __asm__("FUN_08a46fec");
extern int BrowserWake(int) __asm__("FUN_08a42e9c");
extern int BrowserWake2(int, int, int, int) __asm__("FUN_08a42e9c");
extern void Dialog_close(int, int, int, int) __asm__("FUN_08a46710");
extern void FrameSendPointer(int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08a436bc");
extern void NodeSendKey(int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08a438b8");
extern void PluginSendKey(int, int, int, int, int, int, int) __asm__("FUN_08a44168");
extern void PluginSendPointer(int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08a440e4");
extern int UiRequestInit3(int, int, int, int) __asm__("FUN_08a466e0");
extern void WindowSendKey(int, int, int, int, int, int, int) __asm__("FUN_08a43604");
extern int Window_reload3(int) __asm__("FUN_08a466f8");
extern int clearRedirect(int, int, int, int) __asm__("FUN_08a6755c");
extern int nextFocusable(int, int, int, int) __asm__("FUN_08a582ec");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int nf_hash_find(int, int, int) __asm__("FUN_08a6b940");
extern void nf_node_destroy(int, int) __asm__("FUN_08a6c740");
extern int pageViewSetRange(int, int, int, int) __asm__("FUN_08b01ef8");
extern int requestFailed(int, int, int, int) __asm__("FUN_08a67500");
extern int requestTimedOut(int, int, int, int) __asm__("FUN_08a6743c");
extern void setInverseRatio(int, int, int, int) __asm__("FUN_08a59b78");
extern void setRatio(int, int, int, int) __asm__("FUN_08a59b2c");
extern int slimSetCallback0(int, int, int, int) __asm__("FUN_08a672c8");
extern int viewHelper(int, int, int, int) __asm__("FUN_08a5db08");
extern int viewHelper10(int, int, int, int) __asm__("FUN_08b823a8");
extern int viewHelper11(int, int, int, int) __asm__("FUN_08b8abcc");
extern int viewHelper12(int, int, int, int) __asm__("FUN_08a493a4");
extern void viewHelper13(int, int, int, int) __asm__("FUN_08a59ba8");
extern int viewHelper14(int, int, int, int) __asm__("FUN_08a46240");
extern int viewHelper15(int, int, int, int) __asm__("FUN_08b82784");
extern int viewHelper16(int, int, int, int) __asm__("FUN_08b828ec");
extern int viewHelper17(int, int, int, int) __asm__("FUN_08a491a8");
extern int viewHelper18(int, int, int, int) __asm__("FUN_08a49064");
extern int viewHelper19(int, int, int, int) __asm__("FUN_08a49dbc");
extern int viewHelper2(int, int, int, int) __asm__("FUN_08a42454");
extern void viewHelper20(int, int, int, int) __asm__("FUN_08a454ec");
extern int viewHelper21(int, int, int, int) __asm__("FUN_08a4d6d4");
extern void viewHelper22(int, int, int, int) __asm__("FUN_08a49ec8");
extern void viewHelper23(int) __asm__("FUN_08a4e110");
extern int viewHelper24(int) __asm__("FUN_08a6d208");
extern int viewHelper25(int, int, int, int) __asm__("FUN_08b01678");
extern int viewHelper26(int, int, int, int) __asm__("FUN_08b0169c");
extern int viewHelper27(int, int, int, int) __asm__("FUN_08b027b8");
extern int viewHelper28(int, int, int, int) __asm__("FUN_08b02a90");
extern int viewHelper29(int, int, int, int) __asm__("FUN_08b02210");
extern int viewHelper3(int, int, int, int) __asm__("FUN_08a7bbba");
extern int viewHelper30(int, int, int, int) __asm__("FUN_08a55dc8");
extern int viewHelper31(int, int, int, int) __asm__("FUN_08a55de4");
extern int viewHelper32(int, int, int, int) __asm__("FUN_08a5631e");
extern int viewHelper33(int, int, int, int, int, int, int) __asm__("FUN_08a56580");
extern void viewHelper34(int, int, int, int) __asm__("FUN_08a5691c");
extern int viewHelper35(int, int, int, int) __asm__("FUN_08a6aefc");
extern int viewHelper36(int, int, int, int) __asm__("FUN_08a56b34");
extern int viewHelper4(int, int, int, int) __asm__("FUN_08af378c");
extern int viewHelper5(int, int, int, int) __asm__("FUN_08af3ad8");
extern int viewHelper6(int, int, int, int) __asm__("FUN_08af29ac");
extern int viewHelper7(int, int, int, int) __asm__("FUN_08b8cd84");
extern int viewHelper8(int, int, int, int) __asm__("FUN_08b8cdbc");
extern int viewHelper9(int, int, int, int) __asm__("FUN_08a529c8");

struct ViewObject;

struct ViewObject {
    int f_0;
    int f_4;
    char pad0[8];
    int f_16;
    int f_20;
    char pad1[8];
    int f_32;
    int f_36;
    int f_40;
    char pad2[12];
    int f_56;
    char pad3[1480];
    int f_1540;
};

int changeCacheDirectory2(int a, int b, int c, int d) __asm__("FUN_08a41014");
int changeCacheDirectory2(int a, int b, int c, int d)
{
    return viewHelper(a + 12936, b, c, d);
}

int view_BrowserUiCertificate(int a, int b, int c, int d) __asm__("FUN_08a41030");
int view_BrowserUiCertificate(int a, int b, int c, int d)
{
    return BrowserUiCertificate(d, a, b, c);
}

int view_BrowserUiClientCertificate(int a, int b, int c, int d) __asm__("FUN_08a41054");
int view_BrowserUiClientCertificate(int a, int b, int c, int d)
{
    return BrowserUiClientCertificate(c, a, b, d);
}

int viewCall(int a, int b, int c) __asm__("FUN_08a42478");
int viewCall(int a, int b, int c)
{
    return viewHelper2(a, 0, b, c);
}

int viewCall2(int a, int b, int c, int d) __asm__("FUN_08a42588");
int viewCall2(int a, int b, int c, int d)
{
    return viewHelper3(a + 42244, b, c, d);
}

int viewCall3(int a, int b, int c, int d) __asm__("FUN_08a426f8");
int viewCall3(int a, int b, int c, int d)
{
    return viewHelper4(a + 12696, b, c, d);
}

int viewCall4(int a, int b, int c, int d) __asm__("FUN_08a42714");
int viewCall4(int a, int b, int c, int d)
{
    return viewHelper5(a + 12696, b, c, d);
}

int viewCall5(int a, int b, int c, int d) __asm__("FUN_08a42730");
int viewCall5(int a, int b, int c, int d)
{
    return viewHelper6(a + 12696, b, c, d);
}

int view_slimSetCallback0(int a, int b, int c, int d) __asm__("FUN_08a42770");
int view_slimSetCallback0(int a, int b, int c, int d)
{
    return slimSetCallback0(a + 1356, (int)viewCallback, a, d);
}

int view_slimSetCallback02(int a, int b, int c, int d) __asm__("FUN_08a42794");
int view_slimSetCallback02(int a, int b, int c, int d)
{
    return slimSetCallback0(a + 1356, (int)viewCallback2, a, d);
}

int viewCall6(int a, int b, int c, int d) __asm__("FUN_08a427dc");
int viewCall6(int a, int b, int c, int d)
{
    return viewHelper7(a + 1404, (int)viewCallback3, a, d);
}

int viewCall7(int a, int b, int c, int d) __asm__("FUN_08a42800");
int viewCall7(int a, int b, int c, int d)
{
    return viewHelper8(a + 1404, (int)viewCallback4, a, d);
}

int view_nextFocusable(int a, int b, int c, int d) __asm__("FUN_08a43298");
int view_nextFocusable(int a, int b, int c, int d)
{
    return nextFocusable(b, c, c, d);
}

void view_WindowSendKey(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a43664");
void view_WindowSendKey(int a, int b, int c, int d, int s0, int s1)
{
    WindowSendKey(a, b, 1, c, d, s0, s1);
}

void view_WindowSendKey2(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a43690");
void view_WindowSendKey2(int a, int b, int c, int d, int s0, int s1)
{
    WindowSendKey(a, b, 2, c, d, s0, s1);
}

void view_FrameSendPointer(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a43730");
void view_FrameSendPointer(int a, int b, int c, int d, int s0, int s1)
{
    FrameSendPointer(a, b, 5, c, d, -1, s0, 0, 0, s1);
}

void view_FrameSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43768");
void view_FrameSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    FrameSendPointer(a, b, 3, c, d, s0, s1, 0, s2, s3);
}

void view_FrameSendPointer3(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a437a0");
void view_FrameSendPointer3(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    FrameSendPointer(a, b, 4, c, d, s0, s1, 0, s2, s3);
}

void view_FrameSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a437d8");
void view_FrameSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    FrameSendPointer(a, b, 6, c, d, -1, s0, s1, s2, s3);
}

void view_FrameSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43810");
void view_FrameSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    FrameSendPointer(a, b, 7, c, d, s0, s1, 0, s2, s3);
}

void view_FrameSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08a43848");
void view_FrameSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2)
{
    FrameSendPointer(a, b, 8, c, d, s0, s1, 0, 2, s2);
}

void view_FrameSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43880");
void view_FrameSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    FrameSendPointer(a, b, 9, c, d, s0, s1, 0, s2, s3);
}

void view_NodeSendKey(int a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08a439d0");
void view_NodeSendKey(int a, int b, int c, int d, int s0, int s1, int s2)
{
    NodeSendKey(a, b, c, 1, -1, 0, d, s0, s1, s2);
}

void view_NodeSendKey2(int a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08a43a04");
void view_NodeSendKey2(int a, int b, int c, int d, int s0, int s1, int s2)
{
    NodeSendKey(a, b, c, 2, -1, 0, d, s0, s1, s2);
}

void view_NodeSendKey3(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43c60");
void view_NodeSendKey3(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendKey(a, b, c, 1, d, 0, s0, s1, s2, s3);
}

void view_NodeSendKey4(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43c94");
void view_NodeSendKey4(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendKey(a, b, c, 2, d, 0, s0, s1, s2, s3);
}

void view_NodeSendKey5(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43e84");
void view_NodeSendKey5(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendKey(a, b, c, 1, -1, d, s0, s1, s2, s3);
}

void view_NodeSendKey6(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43eb8");
void view_NodeSendKey6(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendKey(a, b, c, 2, -1, d, s0, s1, s2, s3);
}

void view_PluginSendPointer(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a44240");
void view_PluginSendPointer(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    PluginSendPointer(a, b, c, 3, d, s0, s1, s2, 0, s3);
}

void view_PluginSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a44274");
void view_PluginSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    PluginSendPointer(a, b, c, 4, d, s0, s1, s2, 0, s3);
}

void view_PluginSendPointer3(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a442a8");
void view_PluginSendPointer3(int a, int b, int c, int d, int s0, int s1)
{
    PluginSendPointer(a, b, c, 5, d, s0, -1, s1, 0, 0);
}

void view_PluginSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a442dc");
void view_PluginSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    PluginSendPointer(a, b, c, 6, d, s0, -1, s1, s2, s3);
}

void view_PluginSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a44310");
void view_PluginSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    PluginSendPointer(a, b, c, 7, d, s0, s1, s2, 0, s3);
}

void view_PluginSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08a44344");
void view_PluginSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2)
{
    PluginSendPointer(a, b, c, 8, d, s0, s1, s2, 0, 2);
}

void view_PluginSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a44378");
void view_PluginSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    PluginSendPointer(a, b, c, 9, d, s0, s1, s2, 0, s3);
}

void view_PluginSendKey(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a443ac");
void view_PluginSendKey(int a, int b, int c, int d, int s0, int s1)
{
    PluginSendKey(a, b, c, 1, d, s0, s1);
}

void view_PluginSendKey2(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a443d4");
void view_PluginSendKey2(int a, int b, int c, int d, int s0, int s1)
{
    PluginSendKey(a, b, c, 2, d, s0, s1);
}

int viewCall8(int a, int b, int c, int d) __asm__("FUN_08a443fc");
int viewCall8(int a, int b, int c, int d)
{
    return viewHelper9(b, 0, c, d);
}

int viewCall9(int a, int b, int c, int d) __asm__("FUN_08a44418");
int viewCall9(int a, int b, int c, int d)
{
    return viewHelper9(b, 1, c, d);
}

int closeCertificates2(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a444e4");
int closeCertificates2(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_1540;
    return viewHelper10(t1, b, c, d);
}

int closeKeepAlive2(int a, int b, int c, int d) __asm__("FUN_08a44500");
int closeKeepAlive2(int a, int b, int c, int d)
{
    return viewHelper11(a + 1404, b, c, d);
}

int Engine_countWindows2(int a, int b, int c, int d) __asm__("FUN_08a44820");
int Engine_countWindows2(int a, int b, int c, int d)
{
    return viewHelper12(a + 75628, b, c, d);
}

int view_setRatio(int a, int b, int c, int d) __asm__("FUN_08a45038");
int view_setRatio(int a, int b, int c, int d)
{
    setRatio(b, c, d, d);
    return BrowserWake(a);
}

int view_setInverseRatio(int a, int b, int c, int d) __asm__("FUN_08a45068");
int view_setInverseRatio(int a, int b, int c, int d)
{
    setInverseRatio(b, c, d, d);
    return BrowserWake(a);
}

int setMediaTypes2(int a, int b, int c, int d) __asm__("FUN_08a45284");
int setMediaTypes2(int a, int b, int c, int d)
{
    viewHelper13(b, c, c, d);
    return BrowserWake(a);
}

int view_BrowserWake(int a, struct ViewObject *b, int c, int d) __asm__("FUN_08a45304");
int view_BrowserWake(int a, struct ViewObject *b, int c, int d)
{
    b->f_56 = c;
    return BrowserWake2(a, (int)b, c, d);
}

int UiRequestInit2(int a, int b, int c, int d) __asm__("FUN_08a466e0");
int UiRequestInit2(int a, int b, int c, int d)
{
    return viewHelper14(a, 1, c, d);
}

int Window_reload2(int a, int b, int c, int d) __asm__("FUN_08a466f8");
int Window_reload2(int a, int b, int c, int d)
{
    return viewHelper14(a, 0, c, d);
}

int view_requestFailed(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46c54");
int view_requestFailed(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_16;
    return requestFailed(t1, b, c, d);
}

int view_requestTimedOut(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46d38");
int view_requestTimedOut(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_16;
    return requestTimedOut(t1, b, c, d);
}

int view_requestFailed2(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46d50");
int view_requestFailed2(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_16;
    return requestFailed(t1, b, c, d);
}

int view_clearRedirect(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46e00");
int view_clearRedirect(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_16;
    return clearRedirect(t1, b, c, d);
}

int viewCall10(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46f30");
int viewCall10(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_20;
    int t2 = a->f_16;
    return viewHelper15(t2, t1, 0, d);
}

int viewCall11(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a46fd0");
int viewCall11(struct ViewObject *a, int b, int c, int d)
{
    int t1 = a->f_16;
    return viewHelper16(t1, -1, c, d);
}

int view_UiRequestInit(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a48c60");
int view_UiRequestInit(struct ViewObject *a, int b, int c, int d)
{
    a->f_0 = 0;
    return UiRequestInit3((int)&a->f_4, b, c, d);
}

int view_Dialog_close(int a, int b, int c, int d) __asm__("FUN_08a48c7c");
int view_Dialog_close(int a, int b, int c, int d)
{
    Dialog_close(a + 4, b, c, d);
    return Window_reload3(a + 4);
}

int viewCall12(int a, int b, int c, int d) __asm__("FUN_08a491fc");
int viewCall12(int a, int b, int c, int d)
{
    return viewHelper17(a + 75628, b, c, d);
}

int viewCall13(int a, int b) __asm__("FUN_08a499c0");
int viewCall13(int a, int b)
{
    return viewHelper18(a, 0, b, 0);
}

int viewCall14(int a, int b, int c, int d) __asm__("FUN_08a49ec8");
int viewCall14(int a, int b, int c, int d)
{
    return viewHelper19(a, 2, 0, d);
}

void viewCall15(struct ViewObject *a, struct ViewObject *b, int c, int d) __asm__("FUN_08a4a5bc");
void viewCall15(struct ViewObject *a, struct ViewObject *b, int c, int d)
{
    int t1 = a->f_4;
    int t2 = b->f_36;
    viewHelper20(t1, t2, c, d);
    int t4 = a->f_4;
    int t5 = b->f_36;
    nf_node_destroy(t4 + 8, t5);
    b->f_36 = 0;
}

int viewCall16(struct ViewObject *a) __asm__("FUN_08a4d84c");
int viewCall16(struct ViewObject *a)
{
    int t1 = a->f_40;
    return viewHelper21((int)a, t1, 0, 1);
}

int viewCall17(struct ViewObject *a) __asm__("FUN_08a4d86c");
int viewCall17(struct ViewObject *a)
{
    int t1 = a->f_40;
    return viewHelper21((int)a, t1, 0, 0);
}

int viewCall18(int a, int b, int c, int d) __asm__("FUN_08a4e138");
int viewCall18(int a, int b, int c, int d)
{
    viewHelper22(a, b, c, d);
    viewHelper23(a);
    return viewHelper24(a + 12);
}

int viewCall19(int a, int b, int c, int d) __asm__("FUN_08a4f4a8");
int viewCall19(int a, int b, int c, int d)
{
    return viewHelper25(a + 5312, b, c, d);
}

int viewCall20(int a, int b, int c, int d) __asm__("FUN_08a4f4c4");
int viewCall20(int a, int b, int c, int d)
{
    return viewHelper26(a + 5312, b, c, d);
}

int viewCall21(int a, int b, int c) __asm__("FUN_08a50f38");
int viewCall21(int a, int b, int c)
{
    return viewHelper27(a + 5312, b, c, 1);
}

int viewCall22(int a, int b, int c) __asm__("FUN_08a50f58");
int viewCall22(int a, int b, int c)
{
    return viewHelper28(a + 5312, b, c, 1);
}

int view_pageViewSetRange(int a, int b, int c, int d) __asm__("FUN_08a50f78");
int view_pageViewSetRange(int a, int b, int c, int d)
{
    return pageViewSetRange(a + 5312, b, c, d);
}

int viewCall23(int a, int b, int c, int d) __asm__("FUN_08a50f94");
int viewCall23(int a, int b, int c, int d)
{
    return viewHelper29(a + 5312, b, c, d);
}

int viewCall24(int a, int b, int c, int d) __asm__("FUN_08a538f0");
int viewCall24(int a, int b, int c, int d)
{
    return viewHelper30(a + 76268, b, c, d);
}

int viewCall25(int a, int b, int c, int d) __asm__("FUN_08a53910");
int viewCall25(int a, int b, int c, int d)
{
    return viewHelper31(a + 76268, b, c, d);
}

int view_nfMemset(int a, int b, int c, int d) __asm__("FUN_08a55dc8");
int view_nfMemset(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 700);
}

int EngineOptions_clear2(int a, int b, int c, int d) __asm__("FUN_08a562f4");
int EngineOptions_clear2(int a, int b, int c, int d)
{
    return viewHelper31(a, b, c, d);
}

int viewCall26(int a, int b, int c, int d) __asm__("FUN_08a56338");
int viewCall26(int a, int b, int c, int d)
{
    return viewHelper32(0, a, c, d);
}

int clearElement2(int a, int b) __asm__("FUN_08a56624");
int clearElement2(int a, int b)
{
    return viewHelper33(a, b, 28, 0, 0, (int)viewCallback5, (int)viewCallback6);
}

int viewCall27(int a, int b, int c, int d) __asm__("FUN_08a569ac");
int viewCall27(int a, int b, int c, int d)
{
    viewHelper34(a, b, c, d);
    return nf_hash_find(a + 40, b, 0);
}

int viewCall28(int a, int b, int c, int d) __asm__("FUN_08a56b8c");
int viewCall28(int a, int b, int c, int d)
{
    return viewHelper35(a + 4, b, c, d);
}

int viewCall29(int a, int b, int c, int d) __asm__("FUN_08a57120");
int viewCall29(int a, int b, int c, int d)
{
    return viewHelper36(a + 8, b, c, d);
}

int view_nfMemset2(struct ViewObject *a, int b, int c, int d) __asm__("FUN_08a57154");
int view_nfMemset2(struct ViewObject *a, int b, int c, int d)
{
    int t1 = nfMemset((int)a, 0, 36);
    a->f_0 = 7;
    a->f_32 = 100;
    return t1;
}
