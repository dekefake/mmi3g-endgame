/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSwdlShortPathC1EPKc=0x08078040 _ZN14CSwdlScriptStrC1EPKc=0x08609af8 _ZN14CSwdlScriptStrD1Ev=0x08609ae0 _ZN14CSwdlScriptCtxC1Ev=0x086e6200 _ZN14CSwdlScriptCtxD1Ev=0x086e6554 _ZN14CSwdlMutexLockC1EPv=0x086eb0e4 _ZN14CSwdlMutexLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

void *swdlGetRegistry() __asm__("FUN_086bd0d8");
void swdlRegistryRemove(void *reg, void *name, void *iface) __asm__("FUN_086bd888");
void swdlDestroyStr(void *s) __asm__("FUN_08077774");
void swdlFreeObj(void *p) __asm__("FUN_0807e414");
void *swdlFindEndpoint(void *iface) __asm__("FUN_086bd118");
void swdlMsgInit(void *msg, void *ep, int kind) __asm__("FUN_086be548");
struct CSwdlStream;
struct CSwdlPayload;
CSwdlStream &swdlStreamPutName(void *stream, void *name) __asm__("FUN_08077954");
CSwdlStream &swdlStreamPutInt(CSwdlStream &stream, const int &val) __asm__("FUN_0805e9f6");
CSwdlStream &swdlStreamPutCmdA(void *stream, const int &cmd) __asm__("FUN_086b3a46");
CSwdlStream &swdlStreamPutCmdB(void *stream, const int &cmd) __asm__("FUN_086bb16e");
void swdlPayloadCopyA(void *dst, const CSwdlPayload &src) __asm__("FUN_0806c508");
CSwdlStream &swdlPayloadWriteA(void *obj, CSwdlStream &stream) __asm__("FUN_0806c720");
void swdlPayloadDestroyA(void *obj) __asm__("FUN_0804d4b0");
void swdlPayloadCopyB(void *dst, const CSwdlPayload &src) __asm__("FUN_080bbb08");
CSwdlStream &swdlPayloadWriteB(void *obj, CSwdlStream &stream) __asm__("FUN_080ec7f4");
void swdlPayloadDestroyB(void *obj) __asm__("FUN_0804d504");
CSwdlStream &swdlStreamPutByte(CSwdlStream &stream, const unsigned char &v) __asm__("FUN_0805e97e");
void swdlMsgSend(void *msg, int flags) __asm__("FUN_086be980");
void swdlMsgFinish(void *msg) __asm__("FUN_086be5a4");

struct CSwdlRegEndpoint {
    char *m_vt0;
    char m_pad4[12];
    char *m_vt1;
    char m_pad20[8];
    char *m_vt2;
    char m_name[4];
};

extern char g_swdlDelVt0_0[] __asm__("d_095c57f4");
extern char g_swdlDelVt1_0[] __asm__("d_095c58d4");
extern char g_swdlDelVt2_0[] __asm__("d_095c58ec");
void swdlDelBaseDtor_0(void *self) __asm__("FUN_086c0778");
void destroySwdlRegDeleting_0(CSwdlRegEndpoint *self) __asm__("FUN_086b3fc4");
void destroySwdlRegDeleting_0(CSwdlRegEndpoint *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlDelVt0_0;
    self->m_vt1 = g_swdlDelVt1_0;
    self->m_vt2 = g_swdlDelVt2_0;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlDelBaseDtor_0(self);
    swdlFreeObj(self);
}

extern char g_swdlDelVt0_1[] __asm__("d_095c5c74");
extern char g_swdlDelVt1_1[] __asm__("d_095c5da0");
extern char g_swdlDelVt2_1[] __asm__("d_095c5db8");
void swdlDelBaseDtor_1(void *self) __asm__("FUN_0872830c");
void destroySwdlRegDeleting_1(CSwdlRegEndpoint *self) __asm__("FUN_086b7580");
void destroySwdlRegDeleting_1(CSwdlRegEndpoint *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlDelVt0_1;
    self->m_vt1 = g_swdlDelVt1_1;
    self->m_vt2 = g_swdlDelVt2_1;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlDelBaseDtor_1(self);
    swdlFreeObj(self);
}

extern char g_swdlDelVt0_2[] __asm__("d_095c6168");
extern char g_swdlDelVt1_2[] __asm__("d_095c6248");
extern char g_swdlDelVt2_2[] __asm__("d_095c6260");
void swdlDelBaseDtor_2(void *self) __asm__("FUN_0871efb4");
void destroySwdlRegDeleting_2(CSwdlRegEndpoint *self) __asm__("FUN_086bb5f4");
void destroySwdlRegDeleting_2(CSwdlRegEndpoint *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlDelVt0_2;
    self->m_vt1 = g_swdlDelVt1_2;
    self->m_vt2 = g_swdlDelVt2_2;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlDelBaseDtor_2(self);
    swdlFreeObj(self);
}

extern char g_swdlExtDelVt_0[] __asm__("d_095c5a74");
void swdlExtDelBaseDtor_0(void *self) __asm__("FUN_08722a1c");
void destroySwdlExtDeleting_0(CSwdlRegEndpoint *self) __asm__("FUN_086b635c");
void destroySwdlExtDeleting_0(CSwdlRegEndpoint *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlExtDelVt_0;
    self->m_vt1 = g_swdlExtDelVt_0 + 88;
    self->m_vt2 = g_swdlExtDelVt_0 + 88 + 24;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlExtDelBaseDtor_0(self);
    swdlFreeObj(self);
}

extern char g_swdlExtDelVt_1[] __asm__("d_095c5f5c");
void swdlExtDelBaseDtor_1(void *self) __asm__("FUN_087255e0");
void destroySwdlExtDeleting_1(CSwdlRegEndpoint *self) __asm__("FUN_086ba4cc");
void destroySwdlExtDeleting_1(CSwdlRegEndpoint *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlExtDelVt_1;
    self->m_vt1 = g_swdlExtDelVt_1 + 92;
    self->m_vt2 = g_swdlExtDelVt_1 + 92 + 24;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlExtDelBaseDtor_1(self);
    swdlFreeObj(self);
}

void sendSwdlPayloadMsg_0(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c) __asm__("FUN_086b5a5c");
void sendSwdlPayloadMsg_0(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c)
{
    unsigned char v[2];
    *v = b;
    v[1] = c;
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 0);
        swdlStreamPutName(m + 4, self->m_name);
        int cmd = (int)0x80000004;
        CSwdlStream &s = swdlStreamPutCmdA(m + 4, cmd);
        char obj[16];
        swdlPayloadCopyA(obj, payload);
        swdlStreamPutByte(swdlStreamPutByte(swdlPayloadWriteA(obj, s), v[0]), v[1]);
        swdlPayloadDestroyA(obj);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

void sendSwdlPayloadMsg_1(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c) __asm__("FUN_086b5f2c");
void sendSwdlPayloadMsg_1(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c)
{
    unsigned char v[2];
    *v = b;
    v[1] = c;
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 0);
        swdlStreamPutName(m + 4, self->m_name);
        int cmd = (int)0x80000003;
        CSwdlStream &s = swdlStreamPutCmdA(m + 4, cmd);
        char obj[16];
        swdlPayloadCopyB(obj, payload);
        swdlStreamPutByte(swdlStreamPutByte(swdlPayloadWriteB(obj, s), v[0]), v[1]);
        swdlPayloadDestroyB(obj);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

void sendSwdlPayloadMsg_2(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c) __asm__("FUN_086bc5a4");
void sendSwdlPayloadMsg_2(CSwdlRegEndpoint *self, const CSwdlPayload &payload, unsigned char b, unsigned char c)
{
    unsigned char v[2];
    *v = b;
    v[1] = c;
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 0);
        swdlStreamPutName(m + 4, self->m_name);
        int cmd = (int)0x80000002;
        CSwdlStream &s = swdlStreamPutCmdB(m + 4, cmd);
        char obj[16];
        swdlPayloadCopyA(obj, payload);
        swdlStreamPutByte(swdlStreamPutByte(swdlPayloadWriteA(obj, s), v[0]), v[1]);
        swdlPayloadDestroyA(obj);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

extern const CHBTraceInfo g_swdlPairTrace_0 __asm__("d_09ce5080");
void sendSwdlIntPair_0(CSwdlRegEndpoint *self) __asm__("FUN_086b4508");
void sendSwdlIntPair_0(CSwdlRegEndpoint *self)
{
    CHBTrace trace(&g_swdlPairTrace_0);
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 2);
        int a = 0;
        int b = 10;
        swdlStreamPutInt(swdlStreamPutInt(swdlStreamPutName(m + 4, self->m_name), a), b);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

extern const CHBTraceInfo g_swdlPairTrace_1 __asm__("d_09ce50c8");
void sendSwdlIntPair_1(CSwdlRegEndpoint *self) __asm__("FUN_086b77dc");
void sendSwdlIntPair_1(CSwdlRegEndpoint *self)
{
    CHBTrace trace(&g_swdlPairTrace_1);
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 2);
        int a = 2;
        int b = 7;
        swdlStreamPutInt(swdlStreamPutInt(swdlStreamPutName(m + 4, self->m_name), a), b);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

extern const CHBTraceInfo g_swdlPairTrace_2 __asm__("d_09ce50ec");
void sendSwdlIntPair_2(CSwdlRegEndpoint *self) __asm__("FUN_086ba7bc");
void sendSwdlIntPair_2(CSwdlRegEndpoint *self)
{
    CHBTrace trace(&g_swdlPairTrace_2);
    void *ep = swdlFindEndpoint(&self->m_vt2);
    if (ep) {
        char m[44];
        swdlMsgInit(m, ep, 2);
        int a = 1;
        int b = 2;
        swdlStreamPutInt(swdlStreamPutInt(swdlStreamPutName(m + 4, self->m_name), a), b);
        swdlMsgSend(m, 0);
        swdlMsgFinish(m);
    }
}

struct CSwdlKindMsg { char m_pad[20]; int m_kind; };
void handleSwdlKindA0(void *self, CSwdlKindMsg *m) __asm__("FUN_086a4bd4");
void handleSwdlKindA1(void *self, CSwdlKindMsg *m) __asm__("FUN_086a4c12");
void handleSwdlKindB0(void *self, CSwdlKindMsg *m) __asm__("FUN_086a5214");
void handleSwdlKindB1(void *self, CSwdlKindMsg *m) __asm__("FUN_086a44a0");
void dispatchSwdlKindA(void *self, CSwdlKindMsg *m) __asm__("FUN_086a4c44");
void dispatchSwdlKindA(void *self, CSwdlKindMsg *m)
{
    switch (m->m_kind) {
    case 0: handleSwdlKindA0(self, m); break;
    case 1: handleSwdlKindA1(self, m); break;
    }
}
void dispatchSwdlKindB(void *self, CSwdlKindMsg *m) __asm__("FUN_086a52b8");
void dispatchSwdlKindB(void *self, CSwdlKindMsg *m)
{
    switch (m->m_kind) {
    case 0: handleSwdlKindB0(self, m); break;
    case 1: handleSwdlKindB1(self, m); break;
    }
}

extern const CHBTraceInfo g_swdlSetGeneralTrace __asm__("d_09ce5408");
extern const char g_swdlSetGeneralFmt[] __asm__("s_095c8dc0");
extern const CHBTraceInfo g_swdlSetAllDevTrace __asm__("d_09ce5438");
extern const char g_swdlSetAllDevFmt[] __asm__("s_095c8dfc");
struct CSwdlDeviceEntry;
struct CSwdlDeviceList {
    int m_count;
    CSwdlDeviceEntry *at(int i) __asm__("FUN_0866cc5c");
    void setState(CSwdlDeviceEntry *e, const int &v) __asm__("FUN_086ccfe0");
};
struct CSwdlDeviceManager {
    int m_vtable;
    CSwdlDeviceList m_devices;
    void setGeneralState(int v) __asm__("FUN_086cd044");
    void setStateForAllDevices(int v) __asm__("FUN_086cd17c");
};
void CSwdlDeviceManager::setGeneralState(int v)
{
    CHBTrace trace(&g_swdlSetGeneralTrace);
    CSwdlDeviceList *list = &m_devices;
    trace.info(g_swdlSetGeneralFmt, v);
    for (int i = 0; i < m_devices.m_count; i++)
        list->setState(list->at(i), v);
}
void CSwdlDeviceManager::setStateForAllDevices(int v)
{
    CHBTrace trace(&g_swdlSetAllDevTrace);
    CSwdlDeviceList *list = &m_devices;
    trace.info(g_swdlSetAllDevFmt, v);
    for (int i = 0; i < m_devices.m_count; i++)
        list->setState(list->at(i), v);
}

struct CSwdlShortPath {
    CSwdlShortPath(const char *s);
    ~CSwdlShortPath();
    int m_ptr;
};
extern const char g_swdlIocBoloPath[] __asm__("s_095cae68");
extern const char g_swdlIocAppPath[] __asm__("s_095cae8c");
extern const char g_swdlIocBangBoloPath[] __asm__("s_095caeb0");
extern const char g_swdlIocBangAppPath[] __asm__("s_095caed4");
extern const char g_swdlScriptResultPath[] __asm__("s_095aef44");
struct CSwdlIocUpdater {
    char m_pad0[356];
    void *m_subHandler;
    char m_pad360[148];
    int m_isBootloader;
    void preReset() __asm__("FUN_086b1bd4");
    CSwdlShortPath getImagePath() __asm__("FUN_086d4e2c");
    CSwdlShortPath getBackupImagePath() __asm__("FUN_086d5144");
    void resetUpdater() __asm__("FUN_086d43ac");
    int mapFlashCode(int v) __asm__("FUN_086d4f9c");
};
void finishSwdlSubHandler(void *sub) __asm__("FUN_086db000");
CSwdlShortPath CSwdlIocUpdater::getImagePath()
{
    return CSwdlShortPath(m_isBootloader ? g_swdlIocBoloPath : g_swdlIocAppPath);
}
CSwdlShortPath CSwdlIocUpdater::getBackupImagePath()
{
    return CSwdlShortPath(m_isBootloader ? g_swdlIocBangBoloPath : g_swdlIocBangAppPath);
}
void CSwdlIocUpdater::resetUpdater()
{
    preReset();
    if (m_subHandler)
        finishSwdlSubHandler(m_subHandler);
}
int CSwdlIocUpdater::mapFlashCode(int v)
{
    if (v == 8704)
        return 132;
    if (v == 12289)
        return 132 + 1;
    if (v == 8705)
        return 132 + 2;
    if (v == 0x2202)
        return 132 + 3;
    if (v == 8962)
        return 132 + 4;
    if (v == 0x2300)
        return 132 + 5;
    return 138;
}
struct CSwdlScriptStr {
    CSwdlScriptStr(const char *s);
    ~CSwdlScriptStr();
    int m_data[3];
};
struct CSwdlScriptCtx {
    CSwdlScriptCtx();
    ~CSwdlScriptCtx();
    int checkFile(const CSwdlScriptStr &path, int flags) __asm__("FUN_086e732c");
    char m_buf[200];
};
int checkSwdlScriptResult() __asm__("FUN_08638da0");
int checkSwdlScriptResult()
{
    CSwdlScriptCtx ctx;
    return ctx.checkFile(CSwdlScriptStr(g_swdlScriptResultPath), 0);
}
int checkSwdlIocBangBolo() __asm__("FUN_086d507c");
int checkSwdlIocBangBolo()
{
    CSwdlScriptCtx ctx;
    return ctx.checkFile(CSwdlScriptStr(g_swdlIocBangBoloPath), 0);
}
int checkSwdlIocBangApp() __asm__("FUN_086d50e0");
int checkSwdlIocBangApp()
{
    CSwdlScriptCtx ctx;
    return ctx.checkFile(CSwdlScriptStr(g_swdlIocBangAppPath), 0);
}
struct CSwdlMutexLock {
    CSwdlMutexLock(void *m);
    ~CSwdlMutexLock();
    int m_data[2];
};
unsigned long long swdlGetTickMs(int zero) __asm__("FUN_080807f0");
struct CSwdlTimerHelper {
    char m_pad0[76];
    void *m_mutex;
    long long getMicros() __asm__("FUN_086d81a0");
};
long long CSwdlTimerHelper::getMicros()
{
    CSwdlMutexLock lock(m_mutex);
    return swdlGetTickMs(0) * 1000;
}
