/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ViewRecord {
    int f_0;
    int f_4;
    char pad_8[28];
    int *f_36;
    char pad_28[4];
    int f_44;
    char pad_30[84];
    int f_132;
    int f_136;
    int f_140;
    int f_144;
    char pad_94[12];
    int f_160;
    char pad_a4[24];
    int f_188;
};

struct Pools {
    char pad_0[104];
    char *f_104;
};

struct ViewHeap {
    char pad_0[2344];
    struct Pools *pools;
};

struct ViewRecord *poolRecordLock(struct ViewHeap ****view, char *pool) __asm__("FUN_08bba0c4");
void poolRecordUnlock(struct ViewHeap ****view) __asm__("FUN_08bba112");
struct ViewRecord *xml_Handle_lock(struct ViewHeap ****view, char *pool) __asm__("FUN_08bba050");
void xml_Handle_unlock(struct ViewHeap ****view) __asm__("FUN_08bba0ac");

int View_child(struct ViewHeap ****view) __asm__("FUN_08bb11f4");
int View_child(struct ViewHeap ****view)
{
    int value = xml_Handle_lock(view, (***view)->pools->f_104)->f_136;

    xml_Handle_unlock(view);
    return value;
}

int viewGetScrollInfo(struct ViewHeap ****view) __asm__("FUN_08bb123c");
int viewGetScrollInfo(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_160;

    poolRecordUnlock(view);
    return value;
}

int View_peer(struct ViewHeap ****view) __asm__("FUN_08bb1284");
int View_peer(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_4;

    poolRecordUnlock(view);
    return value;
}

int frameGetBrowser(struct ViewHeap ****view) __asm__("FUN_08bb12c8");
int frameGetBrowser(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_0;

    poolRecordUnlock(view);
    return value;
}

void frameSetView(struct ViewHeap ****view, int value) __asm__("FUN_08bb15bc");
void frameSetView(struct ViewHeap ****view, int value)
{
    poolRecordLock(view, (***view)->pools->f_104)->f_4 = value;
    poolRecordUnlock(view);
}

void view104SetLinked(struct ViewHeap ****view, int value) __asm__("FUN_08bb15fc");
void view104SetLinked(struct ViewHeap ****view, int value)
{
    struct ViewRecord *record = poolRecordLock(view, (***view)->pools->f_104);
    int *link = record->f_36;

    record->f_0 = value;
    *link = value;
    record->f_44 = value;
    poolRecordUnlock(view);
}

void view104Set132(struct ViewHeap ****view, int value) __asm__("FUN_08bb1e8c");
void view104Set132(struct ViewHeap ****view, int value)
{
    poolRecordLock(view, (***view)->pools->f_104)->f_132 = value;
    poolRecordUnlock(view);
}

int view104Get132(struct ViewHeap ****view) __asm__("FUN_08bb1ed0");
int view104Get132(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_132;

    poolRecordUnlock(view);
    return value;
}

int view104Get140(struct ViewHeap ****view) __asm__("FUN_08bb24a8");
int view104Get140(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_140;

    poolRecordUnlock(view);
    return value;
}

int view104Get144(struct ViewHeap ****view) __asm__("FUN_08bb24f0");
int view104Get144(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_144;

    poolRecordUnlock(view);
    return value;
}

void view104Set140(struct ViewHeap ****view, int value) __asm__("FUN_08bb2538");
void view104Set140(struct ViewHeap ****view, int value)
{
    poolRecordLock(view, (***view)->pools->f_104)->f_140 = value;
    poolRecordUnlock(view);
}

void view104Set144(struct ViewHeap ****view, int value) __asm__("FUN_08bb257c");
void view104Set144(struct ViewHeap ****view, int value)
{
    poolRecordLock(view, (***view)->pools->f_104)->f_144 = value;
    poolRecordUnlock(view);
}

void view104Set160(struct ViewHeap ****view, int value) __asm__("FUN_08bb25c0");
void view104Set160(struct ViewHeap ****view, int value)
{
    poolRecordLock(view, (***view)->pools->f_104)->f_160 = value;
    poolRecordUnlock(view);
}

int view104Get188(struct ViewHeap ****view) __asm__("FUN_08bb26b8");
int view104Get188(struct ViewHeap ****view)
{
    int value = poolRecordLock(view, (***view)->pools->f_104)->f_188;

    poolRecordUnlock(view);
    return value;
}
