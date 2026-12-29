/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

extern const char pathSeparator[] __asm__("d_0956fca8");
extern const char traversorFile[] __asm__("s_0986d7e4");
extern const char unifyFile[] __asm__("s_0986e538");

int hbStringAt(void *a, int idx) __asm__("FUN_08077918");
void hbStringAppend(void *a, const char *b) __asm__("FUN_0806a21c");
void hbStringCopy(int *dst, int val) __asm__("FUN_080641d0");
void navStreamWriteCount(void *dst, int n) __asm__("FUN_08df0550");
unsigned char *hbByteListAt(void *list, int idx) __asm__("FUN_08085ec0");
void navStreamWriteByte(void *dst, unsigned char b) __asm__("FUN_08df01a0");
void hbAssertFail(int line, const char *file) __asm__("FUN_08084cfc");
void constituentSave(void *a, int b) __asm__("FUN_08e5e740");
int constituentTop(void *a) __asm__("FUN_08e5b098");
int constituentCurrent(void *a) __asm__("FUN_08e5e880");
int unifyBegin(void *a) __asm__("FUN_08e5e430");
int unifyHasData(void *a) __asm__("FUN_08e6f2a8");
int unifyIsDone(void *a) __asm__("FUN_08e65510");

struct CHBStringData {
    int f0;
    int f4;
    int f8;
    int len;
};

struct CHBPathString {
    CHBStringData *rep;
    void terminatePath() __asm__("FUN_0858aab0");
};

void CHBPathString::terminatePath() {
    int len = rep->len;
    if (len != 0) {
        int last = len - 1;
        if (hbStringAt(this, last) != '/' && hbStringAt(this, last) != '\\')
            hbStringAppend(this, pathSeparator);
    }
}

struct CNavCommandNode {
    virtual void v0();
    virtual void v1();
    virtual int isActive();
    int f4;
    CNavCommandNode *parent;
    int id;
    void startAppParents(int target) __asm__("FUN_08dae9c6");
    void startClientParents(int target) __asm__("FUN_08dc8e86");
};

void CNavCommandNode::startAppParents(int target) {
    if (target != id && !isActive())
        parent->startAppParents(target);
}

void CNavCommandNode::startClientParents(int target) {
    if (target != id && !isActive())
        parent->startClientParents(target);
}

struct CNavCtrlListener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void onChanged();
};

struct CNavCtrlParams {
    CNavCtrlListener *listener;
    int *fields;
    void set(int a, int b, int c) __asm__("FUN_08db9364");
};

void CNavCtrlParams::set(int a, int b, int c) {
    hbStringCopy(&fields[0], a);
    hbStringCopy(&fields[1], b);
    hbStringCopy(&fields[2], c);
    if (listener)
        listener->onChanged();
}

struct CNavExByteList {
    int f0;
    int count;
    int serialize(void *dst) __asm__("FUN_08e3d994");
};

int CNavExByteList::serialize(void *dst) {
    int n = count;
    int ok = 1;
    if (n > 64) {
        ok = 0;
        n = 64;
    }
    navStreamWriteCount(dst, n);
    for (int i = 0; i < n; i++)
        navStreamWriteByte(dst, *hbByteListAt(&count, i));
    return ok;
}

struct CConstituentObj {
    int f0;
    int f4;
};

struct CConstituentTraversorState {
    CConstituentObj *obj;
    char pad[60];
    int savedPos;
    void saved() __asm__("FUN_08e5f098");
};

void CConstituentTraversorState::saved() {
    if (!obj)
        hbAssertFail(630, traversorFile);
    constituentSave(obj, savedPos);
    if (constituentTop(obj) != constituentCurrent(&obj->f4))
        hbAssertFail(632, traversorFile);
}

struct CUnifyEngineState {
    int f0;
    int stream;
    char pad[28];
    void *target;
    void prepare() __asm__("FUN_08e6f478");
};

void CUnifyEngineState::prepare() {
    if (unifyBegin(&stream) != 1)
        hbAssertFail(279, unifyFile);
    if (constituentCurrent(&stream) != (int)target)
        hbAssertFail(280, unifyFile);
    if (!unifyHasData(&stream))
        hbAssertFail(281, unifyFile);
    if (!target)
        hbAssertFail(282, unifyFile);
    if (unifyIsDone(target))
        hbAssertFail(283, unifyFile);
}

struct CBareFdState {
    char pad0[24];
    short dirty;
    char pad1[50];
    int current;
    void setCurrent(int v) __asm__("FUN_08e72704");
};

void CBareFdState::setCurrent(int v) {
    current = v;
    dirty = 1;
}
