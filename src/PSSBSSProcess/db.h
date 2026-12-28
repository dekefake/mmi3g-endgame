#include "btdev.h"
struct dynbuf;

extern int hist_busy __asm__("d_083b6eac");
extern int db_open __asm__("d_083b6ea4");
extern void *db_thread __asm__("d_083b6eb4");
extern void *db_mutex __asm__("d_083b6ea0");
extern void *db_sema __asm__("d_083b6e98");
extern struct dynbuf *db_buf __asm__("d_083b6e9c");

int StarRec_PAL_MutexInit(void **m) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_MutexDeInit(void **m) __asm__("StarRec_PAL_MutexDeInit");
int StarRec_PAL_SemaInit(void **s, int n) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_SemaSignal(void *s) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_SemaDeInit(void **s) __asm__("StarRec_PAL_SemaDeInit");
int StarRec_PAL_ThreadInit(void **t, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *t, int (*fn)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int StarRec_PAL_ThreadWait(void *t, int ms) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");

void dynbuf_free(struct dynbuf *b) __asm__("FUN_081e12c4");
void db_stopThread(void) __asm__("FUN_081e1cf8");
int db_deinit(void) __asm__("FUN_081e1d9c");
void bt_devClearAll(void) __asm__("FUN_081e0ba4");
void hist_clear(void) __asm__("FUN_081e0fa8");
int db_threadMain(void *arg) __asm__("FUN_081e2398");
