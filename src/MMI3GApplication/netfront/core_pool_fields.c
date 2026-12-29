/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CoreRecord {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    char pad_10[16];
    int f_32;
    int f_36;
    int f_40;
    char pad_2c[4];
    int f_48;
    char pad_34[12];
    int f_64;
    int f_68;
    char pad_48[28];
    int f_100;
};

struct Pools {
    char pad_0[12];
    char *f_12;
    char pad_10[8];
    char *f_24;
    char *f_28;
    char *f_32;
    char pad_24[12];
    char *f_48;
};

struct CoreHeap {
    char pad_0[2344];
    struct Pools *pools;
};

struct CoreRecord *poolRecordLock(struct CoreHeap ****core, char *pool) __asm__("FUN_08bba0c4");
void poolRecordUnlock(struct CoreHeap ****core) __asm__("FUN_08bba112");
struct CoreRecord *xml_Handle_lock(struct CoreHeap ****core, char *pool) __asm__("FUN_08bba050");
void xml_Handle_unlock(struct CoreHeap ****core) __asm__("FUN_08bba0ac");
int coreCall08c29e34(int a) __asm__("FUN_08c29e34");
int coreCall08c291b4(int *a, int b) __asm__("FUN_08c291b4");
int **handleLock(int handle) __asm__("FUN_08b03e80");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
int coreCall92(int handle) __asm__("FUN_08c4abf8");
int coreCall08c4ac10(int **a) __asm__("FUN_08c4ac10");

int core28Call08c29e34(struct CoreHeap ****core) __asm__("FUN_08c265ec");
int core28Call08c29e34(struct CoreHeap ****core)
{
    int value = coreCall08c29e34(xml_Handle_lock(core, (***core)->pools->f_28 + 4)->f_12);

    xml_Handle_unlock(core);
    return value;
}

int core28Get0(struct CoreHeap ****core) __asm__("FUN_08c266f8");
int core28Get0(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_28 + 4)->f_0;

    poolRecordUnlock(core);
    return value;
}

int core32Get36(struct CoreHeap ****core) __asm__("FUN_08c296a4");
int core32Get36(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_32 + 4)->f_36;

    poolRecordUnlock(core);
    return value;
}

int core32Get68(struct CoreHeap ****core) __asm__("FUN_08c296e8");
int core32Get68(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_32 + 4)->f_68;

    poolRecordUnlock(core);
    return value;
}

int corePoolGet32(struct CoreHeap *heap) __asm__("FUN_08c29964");
int corePoolGet32(struct CoreHeap *heap)
{
    return *(int *)heap->pools->f_32;
}

int core32Get64(struct CoreHeap ****core) __asm__("FUN_08c29980");
int core32Get64(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_32 + 4)->f_64;

    poolRecordUnlock(core);
    return value;
}

int core32Swap64(struct CoreHeap ****core, int value) __asm__("FUN_08c299c8");
int core32Swap64(struct CoreHeap ****core, int value)
{
    struct CoreRecord *record = poolRecordLock(core, (***core)->pools->f_32 + 4);
    int old = record->f_64;

    record->f_64 = value;
    poolRecordUnlock(core);
    return old;
}

int core32Get32(struct CoreHeap ****core) __asm__("FUN_08c29a98");
int core32Get32(struct CoreHeap ****core)
{
    int value = xml_Handle_lock(core, (***core)->pools->f_32 + 4)->f_32;

    xml_Handle_unlock(core);
    return value;
}

int core32Call08c291b4(struct CoreHeap ****core) __asm__("FUN_08c29cc0");
int core32Call08c291b4(struct CoreHeap ****core)
{
    struct CoreRecord *record = poolRecordLock(core, (***core)->pools->f_32 + 4);
    int value = coreCall08c291b4(&record->f_4, record->f_40);

    poolRecordUnlock(core);
    return value;
}

int core24Get48(struct CoreHeap ****core) __asm__("FUN_08c2c4b4");
int core24Get48(struct CoreHeap ****core)
{
    int value = xml_Handle_lock(core, (***core)->pools->f_24 + 148)->f_48;

    xml_Handle_unlock(core);
    return value;
}

int core24Get0(struct CoreHeap ****core) __asm__("FUN_08c2c4fc");
int core24Get0(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_24 + 148)->f_0;

    poolRecordUnlock(core);
    return value;
}

int core48Set100(struct CoreHeap ****core, int value) __asm__("FUN_08c2f3ec");
int core48Set100(struct CoreHeap ****core, int value)
{
    poolRecordLock(core, (***core)->pools->f_48 + 104)->f_100 = value;
    poolRecordUnlock(core);
    return 1;
}

int core12Get8(struct CoreHeap ****core) __asm__("FUN_08c324a8");
int core12Get8(struct CoreHeap ****core)
{
    int value = poolRecordLock(core, (***core)->pools->f_12 + 4)->f_8;

    poolRecordUnlock(core);
    return value;
}

int core12Swap8(struct CoreHeap ****core, int value) __asm__("FUN_08c3269c");
int core12Swap8(struct CoreHeap ****core, int value)
{
    struct CoreRecord *record = xml_Handle_lock(core, (***core)->pools->f_12 + 4);
    int old = record->f_8;

    record->f_8 = value;
    xml_Handle_unlock(core);
    return old;
}

int core12GetFirst(struct CoreHeap ****core) __asm__("FUN_08c326e8");
int core12GetFirst(struct CoreHeap ****core)
{
    struct CoreRecord *record = xml_Handle_lock(core, (***core)->pools->f_12 + 4);
    int value = **handleLock(record->f_12);

    handleUnlock(record->f_12);
    xml_Handle_unlock(core);
    return value;
}

int corePoolGet12(struct CoreHeap *heap) __asm__("FUN_08c32b04");
int corePoolGet12(struct CoreHeap *heap)
{
    return *(int *)heap->pools->f_12;
}

int core12Call08c4abf8(struct CoreHeap ****core) __asm__("FUN_08c32c2c");
int core12Call08c4abf8(struct CoreHeap ****core)
{
    int value = coreCall92(xml_Handle_lock(core, (***core)->pools->f_12 + 4)->f_12);

    xml_Handle_unlock(core);
    return value;
}

int core12Call08c4ac10(struct CoreHeap ****core) __asm__("FUN_08c32e4c");
int core12Call08c4ac10(struct CoreHeap ****core)
{
    struct CoreRecord *record = xml_Handle_lock(core, (***core)->pools->f_12 + 4);
    int value = coreCall08c4ac10(handleLock(record->f_12));

    handleUnlock(record->f_12);
    xml_Handle_unlock(core);
    return value;
}
