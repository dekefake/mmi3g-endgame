/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "pagedstore.h"

struct ScrollAxisTarget {
    int pad[6];
    unsigned flags;
};

struct ShellDialogClose {
    int id;
    int pad;
    unsigned flags;
    void (*closeCallback)(struct ShellDialogClose *);
};

struct CacheBucketTable {
    char pad[1116];
    int bucket00;
    int bucket10;
    int bucket01;
    int bucket11;
};

int containerContext(void) __asm__("FUN_08a36fe8");
int containerPrimary(int ctx) __asm__("FUN_08a37230");
int containerSecondary(int ctx) __asm__("FUN_08a338ec");
void containerScroll(int primary, int secondary, int x, int y) __asm__("FUN_08a43574");

int Container_scrollAxis(int unused, struct ScrollAxisTarget *target, int unused2, int delta) __asm__("FUN_08a33e4c");
int Container_scrollAxis(int unused, struct ScrollAxisTarget *target, int unused2, int delta)
{
    int x = 0;
    int y = 0;
    int ctx = containerContext();

    if (target->flags & 1)
        y = delta;
    else
        x = delta;
    containerScroll(containerPrimary(ctx), containerSecondary(ctx), x, y);
    return 1;
}

void Dialog_close(struct ShellDialogClose *dialog) __asm__("FUN_08a46710");
void Dialog_close(struct ShellDialogClose *dialog)
{
    if (dialog->id != -1 && !(dialog->flags & 1) && dialog->closeCallback)
        dialog->closeCallback(dialog);
}

int Cache_selectBucket(struct CacheBucketTable *cache, void *first, void *second) __asm__("FUN_08a5a140");
int Cache_selectBucket(struct CacheBucketTable *cache, void *first, void *second)
{
    if (first)
        return second ? cache->bucket11 : cache->bucket10;
    return second ? cache->bucket01 : cache->bucket00;
}

int recordAppendInt(RecordArray *array, int value) __asm__("FUN_08a6b0d4");
int recordAppendInt(RecordArray *array, int value)
{
    int *slot = (int *)recordAppend(array);

    if (!slot)
        return -1;
    *slot = value;
    return array->used - 1;
}
