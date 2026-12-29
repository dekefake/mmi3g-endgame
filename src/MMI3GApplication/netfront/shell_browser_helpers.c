/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "slimhandle.h"

typedef struct ShellCallbacks {
    char pad_0[76];
    void (*onNotify)(void *shell, void *sender, int arg1, int arg2);
} ShellCallbacks;

typedef struct ShellInstance {
    char pad_0[820];
    ShellCallbacks *callbacks;
} ShellInstance;

typedef struct ShellSender {
    int pad_0;
    void *engine;
} ShellSender;

typedef struct RememberedPage {
    int tag;
    int primary;
    int secondary;
} RememberedPage;

typedef struct PageSource {
    int primary;
    char pad_4[16];
    int secondary;
} PageSource;

typedef struct EngineState {
    char pad_0[17992];
    int downloadList;
    char pad_464c[32944];
    int proxyPrimary;
    char pad_c700[24548];
    int proxySecondary;
} EngineState;

typedef struct ProxyEntry {
    int pad_0[2];
    void *shell;
    int primary;
    int secondary;
} ProxyEntry;

typedef struct BrowserConfigData {
    char pad_0[260];
    void *xmlState;
    int pad_108;
    void *configHandle;
} BrowserConfigData;

typedef struct BrowserWindowData {
    char pad_0[3548];
    void *scriptContext;
} BrowserWindowData;

typedef struct WidgetMargins {
    int left;
    int top;
    int right;
    int bottom;
} WidgetMargins;

typedef struct WidgetLayoutInfo {
    char pad_0[88];
    int left;
    int top;
    int right;
    int bottom;
} WidgetLayoutInfo;

typedef struct WidgetHandle {
    WidgetLayoutInfo *info;
} WidgetHandle;

typedef struct WindowHandleData {
    int pad_0[2];
    int *userData;
} WindowHandleData;

typedef struct WindowHandle {
    WindowHandleData *data;
} WindowHandle;

typedef struct ImageData {
    int pad_0[2];
    int width;
    int height;
} ImageData;

typedef struct ImageHandle {
    ImageData *data;
} ImageHandle;

typedef struct SkinMetricSource {
    void *skin;
    int pad_4[3];
    int valueA;
    int valueB;
    int valueC;
    int valueD;
    int pad_20;
    int valueE;
} SkinMetricSource;

typedef struct SkinMetricOut {
    int metric;
    int valueA;
    int valueB;
    int valueC;
} SkinMetricOut;

typedef struct EventContext {
    char pad_0[64];
    void *browser;
} EventContext;

typedef struct EventMessage {
    int pad_0[2];
    int kind;
} EventMessage;

ShellInstance *Shell_fromEngine(void *engine) __asm__("FUN_089f878c");
void *slimMemset(void *dst, int val, int len) __asm__("FUN_08a68268");
EngineState *Shell_engine(void *shell) __asm__("FUN_089f75ae");
int browserXmlLookup(void *xmlState, int arg) __asm__("FUN_08bbecbc");
int browserXmlQuery(void *xmlState) __asm__("FUN_08bbed1c");
int skinGetMetric(void *skin, int kind) __asm__("FUN_08a3d42a");
int postToBrowser(void *browser, EventMessage *msg, int flags) __asm__("FUN_08a86e40");
int engineRegisterDownload(void *download, int *list) __asm__("FUN_08b2920c");
void jsCloseContext(void *ctx) __asm__("FUN_08bc1db4");
int jsDestroyWindow(void *handle) __asm__("FUN_08bbf960");

void Shell_dispatchCallback(ShellSender *sender, int arg1, int arg2) __asm__("FUN_089f8808");
void *Shell_rememberPage(RememberedPage *dst, PageSource *src, int tag) __asm__("FUN_089fb890");
EngineState *ProxyEntry_destroy(ProxyEntry *entry) __asm__("FUN_089ff018");
int browserConfigLookup(void *handle, int arg) __asm__("FUN_08a01bc0");
int browserConfigQuery(void *handle) __asm__("FUN_08a01c08");
int Browser_closeConfig(void *handle) __asm__("FUN_08a0d9e4");
void widgetGetMargins(WidgetHandle *widget, WidgetMargins *out) __asm__("FUN_08a272a4");
int windowGetUserData(WindowHandle *win) __asm__("FUN_08a37218");
int skinReadPairA(SkinMetricOut *out, SkinMetricSource *src) __asm__("FUN_08a3dc44");
int skinReadPairB(SkinMetricOut *out, SkinMetricSource *src) __asm__("FUN_08a3dd94");
int skinReadQuad(SkinMetricOut *out, SkinMetricSource *src) __asm__("FUN_08a3de58");
void imageGetSize(ImageHandle *img, int *width, int *height) __asm__("FUN_08a3e430");
int dispatchEvent(EventContext *ctx, int kind, EventMessage *msg) __asm__("FUN_08ac561c");
int dispatchEventWithFlags(EventContext *ctx, int kind, EventMessage *msg, int flags) __asm__("FUN_08ac578c");
int Engine_addDownload(EngineState *engine, void *download) __asm__("FUN_08b29d48");
int Browser_closeWindow(void *handle) __asm__("FUN_08bc08d0");

void Shell_dispatchCallback(ShellSender *sender, int arg1, int arg2)
{
    ShellInstance *shell = Shell_fromEngine(sender->engine);
    shell->callbacks->onNotify(shell, sender, arg1, arg2);
}

void *Shell_rememberPage(RememberedPage *dst, PageSource *src, int tag)
{
    void *res = slimMemset(dst, 0, sizeof(RememberedPage));
    dst->tag = tag;
    dst->secondary = src->secondary;
    dst->primary = src->primary;
    return res;
}

EngineState *ProxyEntry_destroy(ProxyEntry *entry)
{
    EngineState *engine = Shell_engine(entry->shell);
    engine->proxyPrimary = entry->primary;
    engine->proxySecondary = entry->secondary;
    return engine;
}

int browserConfigLookup(void *handle, int arg)
{
    BrowserConfigData *cfg = (BrowserConfigData *)lockHandle(handle);
    int res = browserXmlLookup(cfg->xmlState, arg);
    unlockHandle(handle);
    return res;
}

int browserConfigQuery(void *handle)
{
    BrowserConfigData *cfg = (BrowserConfigData *)lockHandle(handle);
    int res = browserXmlQuery(cfg->xmlState);
    unlockHandle(handle);
    return res;
}

int Browser_closeConfig(void *handle)
{
    BrowserConfigData *cfg = (BrowserConfigData *)lockHandle(handle);
    releaseHandle(cfg->configHandle);
    unlockHandle(handle);
    return 1;
}

void widgetGetMargins(WidgetHandle *widget, WidgetMargins *out)
{
    WidgetLayoutInfo *info = widget->info;
    out->bottom = info->bottom;
    out->top = info->top;
    out->left = info->left;
    out->right = info->right;
}

int windowGetUserData(WindowHandle *win)
{
    return *win->data->userData;
}

int skinReadPairA(SkinMetricOut *out, SkinMetricSource *src)
{
    out->metric = skinGetMetric(src->skin, 2);
    out->valueA = src->valueA;
    return 1;
}

int skinReadPairB(SkinMetricOut *out, SkinMetricSource *src)
{
    out->metric = skinGetMetric(src->skin, 3);
    out->valueA = src->valueB;
    return 1;
}

int skinReadQuad(SkinMetricOut *out, SkinMetricSource *src)
{
    out->metric = skinGetMetric(src->skin, 4);
    out->valueA = src->valueC;
    out->valueB = src->valueD;
    out->valueC = src->valueE;
    return 1;
}

void imageGetSize(ImageHandle *img, int *width, int *height)
{
    ImageData *data = img->data;
    *width = data->width;
    *height = data->height;
}

int dispatchEvent(EventContext *ctx, int kind, EventMessage *msg)
{
    msg->kind = kind;
    return postToBrowser(ctx->browser, msg, 0);
}

int dispatchEventWithFlags(EventContext *ctx, int kind, EventMessage *msg, int flags)
{
    msg->kind = kind;
    return postToBrowser(ctx->browser, msg, flags);
}

int Engine_addDownload(EngineState *engine, void *download)
{
    return engineRegisterDownload(download, &engine->downloadList);
}

int Browser_closeWindow(void *handle)
{
    BrowserWindowData *win = (BrowserWindowData *)lockHandle(handle);
    jsCloseContext(win->scriptContext);
    unlockHandle(handle);
    return jsDestroyWindow(handle);
}
