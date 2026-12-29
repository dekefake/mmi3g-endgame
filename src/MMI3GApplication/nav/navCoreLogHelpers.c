/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
extern char d_09b9e804[] __asm__("d_09b9e804");
extern char d_09c90f8c[] __asm__("d_09c90f8c");
extern char d_09a5bc04[] __asm__("d_09a5bc04");
extern char d_09a5b6a4[] __asm__("d_09a5b6a4");
extern char d_09d6fc08[] __asm__("d_09d6fc08");
extern char d_09d2aa88[] __asm__("d_09d2aa88");

extern const char s_094231d8[] __asm__("s_094231d8");
extern const char s_094231fc[] __asm__("s_094231fc");
extern const char s_09877bf0[] __asm__("s_09877bf0");
extern const char s_0987d234[] __asm__("s_0987d234");
extern const char s_0992827c[] __asm__("s_0992827c");
extern const char s_09a1ec20[] __asm__("s_09a1ec20");

void navLog(void *cat, const char *fmt, ...) __asm__("FUN_08e832b0");
void clearRouteDir(void *p) __asm__("FUN_08ebba60");
void applyTripDir(void *p) __asm__("FUN_08ebba40");
int tmcCancelAll(int a, int b, int c) __asm__("FUN_0825389c");
int tmcCancelMask(int a, int b, int c) __asm__("FUN_082533d4");
void tmcUnlockWrite(void *a, int b, int c, int d) __asm__("FUN_08e89524");
void tmcUnlockRead(void *a, int b, int c, int d) __asm__("FUN_08e8939c");
int cdmOpenDb(int a, void *b, int c) __asm__("FUN_08e83524");
const char *getColouredListPath(void *a) __asm__("FUN_08ef63f8");
int getColouredListMode(void) __asm__("FUN_08ef6418");
void onColouredListEntry(void) __asm__("FUN_08ef6a80");
int parseColouredList(const char *a, int b, void (*c)(void)) __asm__("FUN_0938e654");
void limInitEntry(void *item, int b, int c, int idx) __asm__("FUN_08efcebe");

struct SRouteDirHolder {
    char pad[14080];
    void *handle;
};

void resetDirection(struct SRouteDirHolder *p) __asm__("FUN_08226070");
void resetDirection(struct SRouteDirHolder *p) {
    if (p->handle) {
        navLog(d_09b9e804, s_094231d8);
        clearRouteDir(p->handle);
    }
}

void setTripDirection(struct SRouteDirHolder *p) __asm__("FUN_082260b8");
void setTripDirection(struct SRouteDirHolder *p) {
    if (p->handle) {
        navLog(d_09b9e804, s_094231fc);
        applyTripDir(p->handle);
    }
}

int tmcCancelBoth(int a, int b) __asm__("FUN_08253d9c");
int tmcCancelBoth(int a, int b) {
    int r = tmcCancelAll(a, b, -1);
    return r | tmcCancelMask(a, b, 16);
}

void tmcWriteLockRelease(const int *locked, int b, int c, int d) __asm__("FUN_08262058");
void tmcWriteLockRelease(const int *locked, int b, int c, int d) {
    if (*locked)
        tmcUnlockWrite(d_09c90f8c, b, c, d);
}

void tmcReadLockRelease(const int *locked, int b, int c, int d) __asm__("FUN_08262174");
void tmcReadLockRelease(const int *locked, int b, int c, int d) {
    if (*locked)
        tmcUnlockRead(d_09c90f8c, b, c, d);
}

struct SCdmDbReq {
    int f0;
    int f4;
    int *outHandle;
    void *name;
};

void cdmOpenChecked(struct SCdmDbReq *p) __asm__("FUN_08e8d70c");
void cdmOpenChecked(struct SCdmDbReq *p) {
    if (!p->outHandle || !p->name) {
        navLog(d_09a5bc04, s_09877bf0);
        return;
    }
    *p->outHandle = cdmOpenDb(0, p->name, 2836);
}

struct SCdmCallbackObj {
    char pad[52];
    void (*invoke)(struct SCdmCallbackObj *);
};

struct SCdmCallbackWrap {
    struct SCdmCallbackObj *obj;
};

void cdmInvokeChecked(struct SCdmCallbackWrap *p) __asm__("FUN_08e994e8");
void cdmInvokeChecked(struct SCdmCallbackWrap *p) {
    if (!p || !p->obj) {
        navLog(d_09a5b6a4, s_0987d234, -21, 195);
        return;
    }
    p->obj->invoke(p->obj);
}

int loadColouredLists(void *a) __asm__("FUN_08ef7320");
int loadColouredLists(void *a) {
    const char *s = getColouredListPath(a);
    if (!s || !*s)
        return -1;
    return parseColouredList(s, getColouredListMode(), onColouredListEntry);
}

struct SLimEntry {
    int a;
    int b;
    int c;
};

struct SLimEntryTable {
    struct SLimEntry items[64];
    int count;
};

int limAddEntry(struct SLimEntryTable *p, int b, int c) __asm__("FUN_08efcf64");
int limAddEntry(struct SLimEntryTable *p, int b, int c) {
    if (p->count <= 63) {
        limInitEntry(&p->items[p->count], b, c, p->count);
        p->count++;
    }
    return 0;
}

struct SSotQueue {
    void *ptr;
    int cap;
    int head;
    int tail;
};

void sotQueueInit(struct SSotQueue *a, char *state) __asm__("FUN_08f41f98");
void sotQueueInit(struct SSotQueue *a, char *state) {
    if (!state) {
        navLog(d_09d6fc08, s_0992827c, 57);
        return;
    }
    a->cap = 64;
    a->ptr = state + 8;
    a->head = 0;
    a->tail = 0;
}

void sotQueueRange(const struct SSotQueue *a, int *out) __asm__("FUN_08f42014");
void sotQueueRange(const struct SSotQueue *a, int *out) {
    if (!out) {
        navLog(d_09d6fc08, s_0992827c, 85);
        return;
    }
    out[0] = a->head;
    out[1] = a->tail;
}

struct SMostLocinState {
    char pad0[40];
    int names;
    int mask;
    char pad1[40];
    int isUsed;
    int isValid;
};

void addStreets(struct SMostLocinState *a, int b, int c, int d) __asm__("FUN_0938ebd0");
void addStreets(struct SMostLocinState *a, int b, int c, int d) {
    if (!a) {
        navLog(d_09d2aa88, s_09a1ec20, 133, 0);
        return;
    }
    a->names = b;
    a->mask = 262143;
    a->isUsed = c;
    a->isValid = d;
}
