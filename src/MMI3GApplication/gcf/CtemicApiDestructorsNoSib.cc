/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 */
#include "CHBString.h"

static inline void writeVtablePtr(char **slot, char *vt) { *slot = vt; }
void detachTemicApi(void *self) __asm__("FUN_089eb7e8");
int lockTemicMutex(void *m, int timeout) __asm__("FUN_080804bc");
void unlockTemicMutex(void *m) __asm__("FUN_08080678");
void destroyTemicMutex(void *m) __asm__("FUN_08084844");
void destroyTemicBase(void *self) __asm__("FUN_089ec67c");
void freeTemicHeap(void *ptr) __asm__("FUN_0807e3c4");

extern char g_recApi4Vt0[] __asm__("d_099e94bc");
extern char g_recApi4Vt1[] __asm__("d_099e9508");
extern char g_recApi12Vt0[] __asm__("d_099ec700");
extern char g_recApi12Vt1[] __asm__("d_099ec74c");
extern char g_recApi16Vt0[] __asm__("d_099e9e4c");
extern char g_recApi16Vt1[] __asm__("d_099e9e94");
extern char g_strApiAVt[] __asm__("d_099e96e8");
extern char g_strApiBVt[] __asm__("d_099eca14");

struct STemicRec4 { void *m_ptr; };
struct STemicRec12 { void *m_ptr; int m_pad[2]; };
struct STemicRec16 { void *m_ptrA; void *m_ptrB; int m_pad[2]; };

template <typename Entry>
struct CTemicRecordApi {
    char *m_vtable0;
    char m_pad4[0x88];
    char *m_vtable1;
    Entry *m_records;
    char m_mutex[32];
    unsigned m_count;
};
void destroyTemicRecApi4(CTemicRecordApi<STemicRec4> *self) __asm__("FUN_0922e128");
void destroyTemicRecApi4(CTemicRecordApi<STemicRec4> *self)
{
    self->m_vtable0 = g_recApi4Vt0;
    writeVtablePtr(&self->m_vtable1, g_recApi4Vt1);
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
}
void destroyTemicRecApi12(CTemicRecordApi<STemicRec12> *self) __asm__("FUN_09232cf4");
void destroyTemicRecApi12(CTemicRecordApi<STemicRec12> *self)
{
    self->m_vtable0 = g_recApi12Vt0;
    writeVtablePtr(&self->m_vtable1, g_recApi12Vt1);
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
}
void destroyTemicRecApi16(CTemicRecordApi<STemicRec16> *self) __asm__("FUN_0922fa90");
void destroyTemicRecApi16(CTemicRecordApi<STemicRec16> *self)
{
    self->m_vtable0 = g_recApi16Vt0;
    writeVtablePtr(&self->m_vtable1, g_recApi16Vt1);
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
}

struct STemicStrRecBlock {
    int m_pad0[4];
    CHBString *m_a;
    CHBString *m_b;
    CHBString *m_c;
    char **m_list;
    CHBString *m_d;
};
struct CTemicStrApiBase {
    char *m_vtable;
    char m_pad4[120];
    STemicStrRecBlock m_rec;
    void destroyScpOpp() __asm__("FUN_0922ed98");
    void destroyPbCtrl() __asm__("FUN_09234b98");
};
void CTemicStrApiBase::destroyScpOpp()
{
    STemicStrRecBlock *r = &m_rec;
    CHBString *a = r->m_a;
    m_vtable = g_strApiAVt;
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
}
void CTemicStrApiBase::destroyPbCtrl()
{
    STemicStrRecBlock *r = &m_rec;
    CHBString *a = r->m_a;
    m_vtable = g_strApiBVt;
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
}
