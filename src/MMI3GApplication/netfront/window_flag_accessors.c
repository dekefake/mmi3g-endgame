/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing */

typedef struct FlagRecord {
    int word[32];
} FlagRecord;

typedef struct UnsignedFlagRecord {
    unsigned int word[32];
} UnsignedFlagRecord;

typedef struct LargeRecord {
    int word[512];
} LargeRecord;

typedef struct NestedFlags {
    LargeRecord *inner[8];
} NestedFlags;

extern FlagRecord g_jsState __asm__("d_09d09474");
extern FlagRecord * windowLock(void *) __asm__("FUN_08a36d3c");
extern void windowUnlock(void *) __asm__("FUN_08a36d54");

int browserTestFlag(FlagRecord *rec) __asm__("FUN_08a11d50");
int browserTestFlagB(FlagRecord *rec) __asm__("FUN_08a11d64");
int adapterIsClosed(FlagRecord *rec) __asm__("FUN_08a11df4");
int widgetWindowHasFlag(void *win) __asm__("FUN_08a208f8");
int widgetWindowHasFlagB(void *win) __asm__("FUN_08a21c08");
int DropDownIsOpen(void *win) __asm__("FUN_08a22ffc");
int listIsPopup(void *win) __asm__("FUN_08a272c8");
int widgetWindowHasFlagC(void *win) __asm__("FUN_08a2ed60");
int widgetGetBit(UnsignedFlagRecord **handle) __asm__("FUN_08a36f60");
int widgetGetBitB(UnsignedFlagRecord **handle) __asm__("FUN_08a36f7a");
int widgetGetBitC(UnsignedFlagRecord **handle) __asm__("FUN_08a37348");
int widgetGetBitD(UnsignedFlagRecord **handle) __asm__("FUN_08a373f8");
int scrollBarGetPos(UnsignedFlagRecord **handle) __asm__("FUN_08a376a0");
int widgetCompareKey(FlagRecord *a, FlagRecord *b) __asm__("FUN_08a3dae2");
int widgetCompareKeyB(FlagRecord *a, FlagRecord *b) __asm__("FUN_08a3dc2c");
int widgetCompareKeyC(FlagRecord *a, FlagRecord *b) __asm__("FUN_08a3dc78");
void engineSetHandleField(LargeRecord **handle, int val) __asm__("FUN_08b2e050");
void engineSetHandleFieldB(LargeRecord **handle, int val) __asm__("FUN_08b2e068");
int engineSetNestedFlag(NestedFlags *obj) __asm__("FUN_08b3bcf2");
int styleGetBit(UnsignedFlagRecord **handle) __asm__("FUN_08b8c77e");
int xmlSetNestedFlag(NestedFlags *obj) __asm__("FUN_08ba8ff0");
void jsSetHandleField(LargeRecord **handle, int val) __asm__("FUN_08be0eac");
void jsSetHandleFieldB(LargeRecord **handle, int val) __asm__("FUN_08be0f94");
int jsWindowHasFlag(void *win) __asm__("FUN_08be9f20");
int jsGlobalField(void) __asm__("FUN_08bf0604");
int jsGlobalFieldB(void) __asm__("FUN_08bf061c");
int jsGlobalFieldC(void) __asm__("FUN_08bf069c");
int jsGlobalFieldD(void) __asm__("FUN_08bf06b4");
int coreSetNestedFlag(NestedFlags *obj) __asm__("FUN_08c1caa4");
int coreTestFlag(FlagRecord *rec) __asm__("FUN_08c4abd0");
int coreTestFlagB(FlagRecord *rec) __asm__("FUN_08c4abe4");
int coreTestFlagC(FlagRecord *rec) __asm__("FUN_08c4ac10");

int browserTestFlag(FlagRecord *rec)
{
    return rec->word[3] & 96;
}

int browserTestFlagB(FlagRecord *rec)
{
    return rec->word[3] & 28;
}

int adapterIsClosed(FlagRecord *rec)
{
    return rec->word[3] & 1;
}

int widgetWindowHasFlag(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[3] & 1;
    windowUnlock(win);
    return val;
}

int widgetWindowHasFlagB(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[1] & 1;
    windowUnlock(win);
    return val;
}

int DropDownIsOpen(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[0] & 1;
    windowUnlock(win);
    return val;
}

int listIsPopup(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[6] & 1;
    windowUnlock(win);
    return val;
}

int widgetWindowHasFlagC(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[0] & 1;
    windowUnlock(win);
    return val;
}

int widgetGetBit(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[3] >> 6) & 1;
}

int widgetGetBitB(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[3] >> 7) & 1;
}

int widgetGetBitC(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[3] >> 3) & 1;
}

int widgetGetBitD(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[3] >> 5) & 1;
}

int scrollBarGetPos(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[3] >> 4) & 1;
}

int widgetCompareKey(FlagRecord *a, FlagRecord *b)
{
    return a->word[1] == b->word[2];
}

int widgetCompareKeyB(FlagRecord *a, FlagRecord *b)
{
    return a->word[1] == b->word[4];
}

int widgetCompareKeyC(FlagRecord *a, FlagRecord *b)
{
    return a->word[1] == b->word[5];
}

void engineSetHandleField(LargeRecord **handle, int val)
{
    (*handle)->word[276] = val;
}

void engineSetHandleFieldB(LargeRecord **handle, int val)
{
    (*handle)->word[275] = val;
}

int engineSetNestedFlag(NestedFlags *obj)
{
    obj->inner[1]->word[71] |= 1;
    return 0;
}

int styleGetBit(UnsignedFlagRecord **handle)
{
    return ((*handle)->word[2] >> 4) & 1;
}

int xmlSetNestedFlag(NestedFlags *obj)
{
    obj->inner[1]->word[71] |= 32;
    return 0;
}

void jsSetHandleField(LargeRecord **handle, int val)
{
    (*handle)->word[49] = val;
}

void jsSetHandleFieldB(LargeRecord **handle, int val)
{
    (*handle)->word[48] = val;
}

int jsWindowHasFlag(void *win)
{
    FlagRecord *d = windowLock(win);
    int val = d->word[0] & 1;
    windowUnlock(win);
    return val;
}

int jsGlobalField(void)
{
    return g_jsState.word[13];
}

int jsGlobalFieldB(void)
{
    return g_jsState.word[14];
}

int jsGlobalFieldC(void)
{
    return g_jsState.word[9];
}

int jsGlobalFieldD(void)
{
    return g_jsState.word[10];
}

int coreSetNestedFlag(NestedFlags *obj)
{
    obj->inner[1]->word[71] |= 1;
    return 0;
}

int coreTestFlag(FlagRecord *rec)
{
    return rec->word[2] & 1;
}

int coreTestFlagB(FlagRecord *rec)
{
    return rec->word[2] & 2;
}

typedef struct DomTargetInfo {
    int pad_0[2];
    int value;
} DomTargetInfo;

typedef struct DomFrameInfo {
    char pad_0[1260];
    DomTargetInfo *target;
} DomFrameInfo;

typedef struct DomWindowNode {
    char pad_0[44];
    DomFrameInfo *frame;
} DomWindowNode;

int domGetFrameTargetValue(DomWindowNode *node) __asm__("FUN_08b2ae5c");

int coreTestFlagC(FlagRecord *rec)
{
    return rec->word[2] & 4;
}

int domGetFrameTargetValue(DomWindowNode *node)
{
    int value = 0;
    DomFrameInfo *frame = node->frame;
    if (frame != 0) {
        DomTargetInfo *target = frame->target;
        if (target != 0)
            value = target->value;
    }
    return value;
}
