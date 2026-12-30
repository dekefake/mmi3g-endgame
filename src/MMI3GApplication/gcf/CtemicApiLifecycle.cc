/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"
#include "CHBString.h"

static inline void writeVtableSlot(char **slot, char *vt) { *slot = vt; }
void initTemicBase(void *self) __asm__("FUN_089eab48");
void attachTemicApi(void *self, void *disp) __asm__("FUN_089eb700");
void detachTemicApi(void *self) __asm__("FUN_089eb7e8");
void initTemicMutex(void *m, int a, int b) __asm__("FUN_08084800");
int lockTemicMutex(void *m, int timeout) __asm__("FUN_080804bc");
void unlockTemicMutex(void *m) __asm__("FUN_08080678");
void destroyTemicMutex(void *m) __asm__("FUN_08084844");
void destroyTemicBase(void *self) __asm__("FUN_089ec67c");
void freeTemicHeap(void *ptr) __asm__("FUN_0807e3c4");
void prepareTemicApi(void *self) __asm__("FUN_089ead44");
void subscribeTemicListener(void *self, void *listener) __asm__("FUN_089eae48");
int startTemicApi(void *self) __asm__("FUN_089eb8a4");
int *openTemicCmd(void *self, const char *cmd) __asm__("FUN_089eb664");
int sendTemicCmd(void *self, int *msg, int flag) __asm__("FUN_089eb9f4");
int releaseTemicCmd(int *msg) __asm__("FUN_0804ad68");

extern const CHBTraceInfo g_temicRec4Trace __asm__("d_09d8356c");
extern const CHBTraceInfo g_temicRec12Trace __asm__("d_09d8359c");
extern const CHBTraceInfo g_temicRec16Trace __asm__("d_09d83584");
extern const CHBTraceInfo g_temicDiagTrace __asm__("d_09d83534");
extern char g_temicRec4Vt0[] __asm__("d_099e94bc");
extern char g_temicRec4Vt1[] __asm__("d_099e9508");
extern char g_temicRec12Vt0[] __asm__("d_099ec700");
extern char g_temicRec12Vt1[] __asm__("d_099ec74c");
extern char g_temicRec16Vt0[] __asm__("d_099e9e4c");
extern char g_temicRec16Vt1[] __asm__("d_099e9e94");
extern char g_temicStrAVt[] __asm__("d_099e96e8");
extern char g_temicStrBVt[] __asm__("d_099eca14");
extern const char g_temicPbStateEmpty[] __asm__("s_099e9f30");
extern const char g_temicPbStateBusy[] __asm__("s_099e9f94");
extern const char g_temicDiagCloseCmd[] __asm__("s_099e8b70");
extern const char g_temicDiagOpenCmd[] __asm__("s_099e8b9c");
extern const char g_temicDiagRelErr[] __asm__("s_099e8e54");
extern const char g_temicDiagCloseOpenErr[] __asm__("s_099e8ed8");
extern const char g_temicDiagCloseSendErr[] __asm__("s_099e8f4c");
extern const char g_temicDiagCloseRelErr[] __asm__("s_099e8f98");
extern const char g_temicPbCloseCmd[] __asm__("s_099ea03c");
extern const char g_temicPbSendErr[] __asm__("s_099ea0bc");
extern const char g_temicPbRelErr[] __asm__("s_099ea100");
extern const char g_temicPbOpenErr[] __asm__("s_099ea144");

struct STemicRec4Del { void *m_ptr; };
struct STemicRec12Del { void *m_ptr; int m_pad[2]; };
struct STemicRec16Del { void *m_ptrA; void *m_ptrB; int m_pad[2]; };

template <typename Entry>
struct CTemicRecordLifecycle {
    char *m_vtable0;
    char m_pad4[0x88];
    char *m_vtable1;
    Entry *m_records;
    char m_mutex[32];
    unsigned m_count;
    int m_state;
};
void constructTemicRec4(CTemicRecordLifecycle<STemicRec4Del> *self, int id, void *disp) __asm__("FUN_0922e0a4");
void constructTemicRec4(CTemicRecordLifecycle<STemicRec4Del> *self, int id, void *disp)
{
    initTemicBase(self);
    self->m_vtable0 = g_temicRec4Vt0;
    writeVtableSlot(&self->m_vtable1, g_temicRec4Vt0 + 76);
    self->m_records = 0;
    initTemicMutex(self->m_mutex, 1, 0);
    self->m_count = 0;
    self->m_state = 0;
    CHBTrace trace(&g_temicRec4Trace);
    attachTemicApi(self, disp);
}
void constructTemicRec12(CTemicRecordLifecycle<STemicRec12Del> *self, int id, void *disp) __asm__("FUN_09232c70");
void constructTemicRec12(CTemicRecordLifecycle<STemicRec12Del> *self, int id, void *disp)
{
    initTemicBase(self);
    self->m_vtable0 = g_temicRec12Vt0;
    writeVtableSlot(&self->m_vtable1, g_temicRec12Vt0 + 76);
    self->m_records = 0;
    initTemicMutex(self->m_mutex, 1, 0);
    self->m_count = 0;
    self->m_state = 0;
    CHBTrace trace(&g_temicRec12Trace);
    attachTemicApi(self, disp);
}
void constructTemicRec16(CTemicRecordLifecycle<STemicRec16Del> *self, int id, void *disp) __asm__("FUN_0922f9e4");
void constructTemicRec16(CTemicRecordLifecycle<STemicRec16Del> *self, int id, void *disp)
{
    initTemicBase(self);
    char **listener = &self->m_vtable1;
    self->m_vtable0 = g_temicRec16Vt0;
    *listener = g_temicRec16Vt0 + 72;
    self->m_records = 0;
    initTemicMutex(self->m_mutex, 1, 0);
    self->m_count = 0;
    self->m_state = 0;
    CHBTrace trace(&g_temicRec16Trace);
    attachTemicApi(self, disp);
    prepareTemicApi(self);
    subscribeTemicListener(self, listener);
    startTemicApi(self);
}
void destroyTemicRec4Deleting(CTemicRecordLifecycle<STemicRec4Del> *self) __asm__("FUN_0922e1d4");
void destroyTemicRec4Deleting(CTemicRecordLifecycle<STemicRec4Del> *self)
{
    self->m_vtable0 = g_temicRec4Vt0;
    writeVtableSlot(&self->m_vtable1, g_temicRec4Vt1);
    detachTemicApi(self);
    lockTemicMutex(self->m_mutex, -1);
    if (self->m_records) {
        for (unsigned i = 0; i < self->m_count; i++) {
            if (self->m_records[i].m_ptr)
                freeTemicHeap(self->m_records[i].m_ptr);
        }
        freeTemicHeap(self->m_records);
        self->m_count = 0;
        self->m_records = 0;
    }
    unlockTemicMutex(self->m_mutex);
    destroyTemicMutex(self->m_mutex);
    destroyTemicBase(self);
    operator delete(self);
}
void destroyTemicRec12Deleting(CTemicRecordLifecycle<STemicRec12Del> *self) __asm__("FUN_09232da4");
void destroyTemicRec12Deleting(CTemicRecordLifecycle<STemicRec12Del> *self)
{
    self->m_vtable0 = g_temicRec12Vt0;
    writeVtableSlot(&self->m_vtable1, g_temicRec12Vt1);
    detachTemicApi(self);
    lockTemicMutex(self->m_mutex, -1);
    if (self->m_records) {
        for (unsigned i = 0; i < self->m_count; i++) {
            if (self->m_records[i].m_ptr)
                freeTemicHeap(self->m_records[i].m_ptr);
        }
        freeTemicHeap(self->m_records);
        self->m_count = 0;
        self->m_records = 0;
    }
    unlockTemicMutex(self->m_mutex);
    destroyTemicMutex(self->m_mutex);
    destroyTemicBase(self);
    operator delete(self);
}
void destroyTemicRec16Deleting(CTemicRecordLifecycle<STemicRec16Del> *self) __asm__("FUN_0922fb50");
void destroyTemicRec16Deleting(CTemicRecordLifecycle<STemicRec16Del> *self)
{
    self->m_vtable0 = g_temicRec16Vt0;
    writeVtableSlot(&self->m_vtable1, g_temicRec16Vt1);
    detachTemicApi(self);
    lockTemicMutex(self->m_mutex, -1);
    if (self->m_records) {
        for (unsigned i = 0; i < self->m_count; i++) {
            if (self->m_records[i].m_ptrA)
                freeTemicHeap(self->m_records[i].m_ptrA);
            if (self->m_records[i].m_ptrB)
                freeTemicHeap(self->m_records[i].m_ptrB);
        }
        freeTemicHeap(self->m_records);
        self->m_count = 0;
        self->m_records = 0;
    }
    unlockTemicMutex(self->m_mutex);
    destroyTemicMutex(self->m_mutex);
    destroyTemicBase(self);
    operator delete(self);
}
int getTemicPbCtrlRecords(CTemicRecordLifecycle<STemicRec16Del> *self, int *outCount) __asm__("FUN_0922fc18");
int getTemicPbCtrlRecords(CTemicRecordLifecycle<STemicRec16Del> *self, int *outCount)
{
    CHBTrace trace(&g_temicRec16Trace);
    if (!outCount)
        return 0;
    lockTemicMutex(self->m_mutex, -1);
    if (self->m_records == 0 && self->m_state == 0)
        trace.info(g_temicPbStateEmpty);
    else if (self->m_records == 0 && self->m_state == 1)
        trace.info(g_temicPbStateBusy);
    *outCount = self->m_count;
    int r = (int)self->m_records;
    unlockTemicMutex(self->m_mutex);
    return r;
}

struct STemicStrRecDel {
    int m_pad0[4];
    CHBString *m_a;
    CHBString *m_b;
    CHBString *m_c;
    char **m_list;
    CHBString *m_d;
};
struct CTemicStrApiDel {
    char *m_vtable;
    char m_pad4[120];
    STemicStrRecDel m_rec;
    void destroyScpOppDeleting() __asm__("FUN_0922ee4c");
    void destroyPbCtrlDeleting() __asm__("FUN_09234c4c");
};
void CTemicStrApiDel::destroyScpOppDeleting()
{
    STemicStrRecDel *r = &m_rec;
    CHBString *a = r->m_a;
    m_vtable = g_temicStrAVt;
    if (a)
        delete a;
    if (r->m_b)
        delete r->m_b;
    if (r->m_c)
        delete r->m_c;
    if (r->m_d)
        delete r->m_d;
    if (r->m_list) {
        for (int i = 0; r->m_list[i]; i++)
            freeTemicHeap(r->m_list[i]);
        freeTemicHeap(r->m_list);
    }
    destroyTemicBase(this);
    operator delete(this);
}
void CTemicStrApiDel::destroyPbCtrlDeleting()
{
    STemicStrRecDel *r = &m_rec;
    CHBString *a = r->m_a;
    m_vtable = g_temicStrBVt;
    if (a)
        delete a;
    if (r->m_b)
        delete r->m_b;
    if (r->m_c)
        delete r->m_c;
    if (r->m_d)
        delete r->m_d;
    if (r->m_list) {
        for (int i = 0; r->m_list[i]; i++)
            freeTemicHeap(r->m_list[i]);
        freeTemicHeap(r->m_list);
    }
    destroyTemicBase(this);
    operator delete(this);
}

int closeTemicBtDiag(void *self) __asm__("FUN_0922cf34");
int closeTemicBtDiag(void *self)
{
    int ok = 1;
    CHBTrace trace(&g_temicDiagTrace);
    int *h = openTemicCmd(self, g_temicDiagCloseCmd);
    if (!h) {
        trace.error(g_temicDiagCloseOpenErr);
        ok = 0;
    } else {
        if (!sendTemicCmd(self, h, 0)) {
            trace.error(g_temicDiagCloseSendErr);
            ok = 0;
        }
        if (releaseTemicCmd(h)) {
            trace.error(g_temicDiagCloseRelErr);
            ok = 0;
        }
    }
    return ok;
}
int openTemicBtDiag(void *self, int flag) __asm__("FUN_0922cdac");
int openTemicBtDiag(void *self, int flag)
{
    int ok = 1;
    CHBString name;
    CHBTrace trace(&g_temicDiagTrace);
    name = CHBString(g_temicDiagOpenCmd);
    int *h = openTemicCmd(self, name.c_str());
    if (h) {
        if (!sendTemicCmd(self, h, flag))
            ok = 0;
        if (releaseTemicCmd(h)) {
            trace.error(g_temicDiagRelErr);
            ok = 0;
        }
    }
    return ok;
}
void closeTemicPbCtrl(void *self) __asm__("FUN_0922fe70");
void closeTemicPbCtrl(void *self)
{
    CHBString name(g_temicPbCloseCmd);
    int *h = openTemicCmd(self, name.c_str());
    CHBTrace trace(&g_temicRec16Trace);
    if (h) {
        if (!sendTemicCmd(self, h, 0))
            trace.error(g_temicPbSendErr);
        if (releaseTemicCmd(h))
            trace.error(g_temicPbRelErr);
    } else {
        trace.error(g_temicPbOpenErr);
    }
}
