/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void cacheCallback(void) __asm__("FUN_08a63920");
extern void cacheCallback10(void) __asm__("FUN_08a676b4");
extern void cacheCallback11(void) __asm__("FUN_08a6aed0");
extern void cacheCallback12(void) __asm__("FUN_08a72404");
extern void cacheCallback2(void) __asm__("FUN_08a63954");
extern void cacheCallback3(void) __asm__("FUN_08a639f0");
extern void cacheCallback4(void) __asm__("FUN_08a63c0c");
extern void cacheCallback5(void) __asm__("FUN_08a6424c");
extern void cacheCallback6(void) __asm__("FUN_08a63fe0");
extern void cacheCallback7(void) __asm__("FUN_08a64294");
extern void cacheCallback8(void) __asm__("FUN_08a67670");
extern void cacheCallback9(void) __asm__("FUN_08a67834");
extern void cacheNoop6(void) __asm__("FUN_08a6396c");
extern void cacheNoop9(void) __asm__("FUN_08a6784c");
extern void openStorePage(void) __asm__("FUN_08a6aea0");
extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Handle_unlock2(int) __asm__("FUN_08b03ea8");
extern int Pool_peek(int, int) __asm__("FUN_08b04d18");
extern int TextRef_length(int) __asm__("FUN_08b8f848");
extern int TextRef_lock(int) __asm__("FUN_08b03f08");
extern int TextRef_unlock(int) __asm__("FUN_08b03f30");
extern int byteStoreInit(int, int, int, int) __asm__("FUN_08a6d1a4");
extern int cacheHelper(int, int, int, int) __asm__("FUN_08a59d20");
extern int cacheHelper10(int, int, int, int) __asm__("FUN_08a64e94");
extern int cacheHelper11(int, int, int, int) __asm__("FUN_08a5d9a4");
extern int cacheHelper12(int, int, int, int) __asm__("FUN_08f8dd34");
extern void cacheHelper13(int, int, int, int) __asm__("FUN_08a6ae6c");
extern int cacheHelper14(int, int, int, int) __asm__("FUN_08b04e30");
extern int cacheHelper15(int, int, int, int) __asm__("FUN_08a6bd24");
extern int cacheHelper16(int, int, int) __asm__("FUN_08a6cd88");
extern void cacheHelper17(int, int, int, int) __asm__("FUN_08a6cde0");
extern int cacheHelper18(int, int, int, int) __asm__("FUN_08a6d3dc");
extern int cacheHelper19(int) __asm__("FUN_08a6d208");
extern int cacheHelper2(int, int, int, int) __asm__("FUN_08a59c84");
extern void cacheHelper20(int) __asm__("FUN_08a6fbf0");
extern void cacheHelper21(int, int, int) __asm__("FUN_08a6f398");
extern int cacheHelper22(int, int, int, int, int, int, int, int) __asm__("FUN_08a722fe");
extern int cacheHelper23(int, int, int, int) __asm__("FUN_08b05990");
extern int cacheHelper24(int, int, int, int) __asm__("FUN_08b05ac8");
extern int cacheHelper25(int, int, int, int) __asm__("FUN_08a741f8");
extern int cacheHelper3(int, int) __asm__("FUN_08a5bd70");
extern int cacheHelper4(int, int) __asm__("FUN_08a5b74c");
extern int cacheHelper5(int, int, int, int) __asm__("FUN_08a6b108");
extern int cacheHelper6(int, int, int, int) __asm__("FUN_08a6b14c");
extern int cacheHelper7(int, int, int, int) __asm__("FUN_08a5f6b0");
extern void cacheHelper8(int, int, int, int) __asm__("FUN_08a6fbc4");
extern int cacheHelper9(int, int, int, int) __asm__("FUN_08a6492c");
extern void cacheInit4(int, int, int, int) __asm__("FUN_08a6ddb4");
extern int cacheNoop15(int, int, int, int) __asm__("FUN_08a6de0c");
extern int cacheReset3(int, int, int, int) __asm__("FUN_08a59f20");
extern void cacheSetField7(int, int) __asm__("FUN_08a6f256");
extern void certChainDrop(int, int, int, int) __asm__("FUN_08a74740");
extern void certChainDrop2(int, int) __asm__("FUN_08a74740");
extern int clearName(int, int, int, int) __asm__("FUN_08a59bdc");
extern void clearTable(int, int, int, int) __asm__("FUN_08a5be70");
extern int copyBytes(int, int, int) __asm__("FUN_08a67958");
extern int copyBytes2(int, int, int, int) __asm__("FUN_08a67958");
extern void entriesFree(int, int, int, int) __asm__("FUN_08b04de0");
extern int entryRecord(int, int) __asm__("FUN_08a6afb8");
extern int freeIndex2(int) __asm__("FUN_08a6b640");
extern void freeLocks(int, int, int, int) __asm__("FUN_08a6b930");
extern void freeLocks2(int) __asm__("FUN_08a6b930");
extern int nfAllocZeroed(int, int, int, int) __asm__("FUN_08b04ad4");
extern int nfFree(int) __asm__("FUN_08b03e10");
extern int nfMemcpy(int, int, int) __asm__("FUN_08a6812a");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int nfStrlen(int) __asm__("FUN_08a69288");
extern int nf_hash_find(int, int, int, int) __asm__("FUN_08a6b940");
extern int nf_iterate_at(int, int, int, int) __asm__("FUN_08a6c8b6");
extern void nf_iterate_from(int, int, int, int) __asm__("FUN_08a6c898");
extern int nf_node_destroy(int, int) __asm__("FUN_08a6c740");
extern int purgeEntries(int, int, int, int) __asm__("FUN_08a5a0b0");
extern int purgeEntries2(int, int) __asm__("FUN_08a5a0b0");
extern int recordAdd(int, int) __asm__("FUN_08a6b088");
extern void runTask(int, int, int, int) __asm__("FUN_08a6479c");
extern int slotCursorMove(int, int, int, int) __asm__("FUN_08a6c258");
extern void slotCursorMove2(int, int, int, int) __asm__("FUN_08a6c258");
extern int slotCursorMove3(int, int, int) __asm__("FUN_08a6c258");
extern int slotPoolInit(int, int, int, int) __asm__("FUN_08a6b5b0");
extern int sniffReset(int, int, int, int) __asm__("FUN_08a738a4");
extern int unlinkHash(int, int, int, int) __asm__("FUN_08a6ba28");
extern int urlDecode(int, int, int, int) __asm__("FUN_08a67db4");

struct CacheObject;
struct CacheEntry;
struct CacheObject2;

struct CacheObject {
    int f_0;
    int f_4;
    int f_8;
    short f_12;
    char pad0[6];
    int f_20;
    int f_24;
    int f_28;
    int f_32;
};

struct CacheEntry {
    int f_0;
    int f_4;
    char pad0[8];
    int f_16;
    char pad1[8];
    int f_28;
    char pad2[16];
    int f_48;
    char pad3[36];
    int f_88;
};

struct CacheObject2 {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    char pad0[16];
    int f_44;
    int f_48;
};

int cache_clearName(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a59d20");
int cache_clearName(struct CacheObject *a, int b, int c, int d)
{
    a->f_0 = 0;
    a->f_4 = 0;
    return clearName((int)&a->f_8, b, c, d);
}

int cacheCall(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a59d40");
int cacheCall(struct CacheObject *a, int b, int c, int d)
{
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    return cacheHelper((int)a, b, c, d);
}

int cacheCall2(int a, int b, int c, int d) __asm__("FUN_08a59da0");
int cacheCall2(int a, int b, int c, int d)
{
    return cacheHelper2(b + 8, c, c, d);
}

int cacheBusy2(int a, int b, int c, int d) __asm__("FUN_08a59e50");
int cacheBusy2(int a, int b, int c, int d)
{
    return nf_hash_find(a, b, 0, d);
}

int cache_unlinkHash(int a, int b, int c, int d) __asm__("FUN_08a59e68");
int cache_unlinkHash(int a, int b, int c, int d)
{
    return unlinkHash(a, b, c, d);
}

int cacheReset2(int a, int b, int c, int d) __asm__("FUN_08a59f20");
int cacheReset2(int a, int b, int c, int d)
{
    freeLocks(a + 36, b, c, d);
    return freeIndex2(a);
}

int stopLoading2(int a, int b, int c, int d) __asm__("FUN_08a5a128");
int stopLoading2(int a, int b, int c, int d)
{
    return purgeEntries(a, 1, c, d);
}

int clearCache2(int a, int b, int c, int d) __asm__("FUN_08a5a460");
int clearCache2(int a, int b, int c, int d)
{
    return cacheReset3(a, b, c, d);
}

int freeEntry2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5be40");
int freeEntry2(struct CacheObject *a, int b, int c, int d)
{
    int t1 = Pool_peek((int)a, b);
    short t2 = a->f_12;
    return cacheHelper3(t1 + t2, 0);
}

int freeNames2(int a, int b, int c, int d) __asm__("FUN_08a5bed4");
int freeNames2(int a, int b, int c, int d)
{
    clearTable(a, b, c, d);
    freeLocks2(a + 40);
    return freeIndex2(a);
}

int cache_clearTable(int a, int b, int c, int d) __asm__("FUN_08a5da94");
int cache_clearTable(int a, int b, int c, int d)
{
    clearTable(a + 3408, b, c, d);
    return purgeEntries2(a, b);
}

int cache_clearTable2(int a, int b, int c, int d) __asm__("FUN_08a5dacc");
int cache_clearTable2(int a, int b, int c, int d)
{
    clearTable(a + 3408, b, c, d);
    return cacheHelper4(a + 1132, b);
}

int cache_entryRecord(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5ed90");
int cache_entryRecord(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    int t2 = entryRecord(t1, b);
    struct CacheEntry *t3 = (struct CacheEntry *)Pool_peek(t1, t2);
    return t3->f_4;
}

int suiteAt2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5edc4");
int suiteAt2(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return cacheHelper5(t1, b, c, d);
}

int cacheCall3(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5ef7c");
int cacheCall3(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return cacheHelper6(t1, b, c, d);
}

int importCertificate2(int a, int b, int c, int d) __asm__("FUN_08a5f7e4");
int importCertificate2(int a, int b, int c, int d)
{
    return cacheHelper7(a, b, c, d);
}

int cache_entryRecord2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5fc48");
int cache_entryRecord2(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    int t2 = entryRecord(t1, b);
    struct CacheEntry *t3 = (struct CacheEntry *)Pool_peek(t1, t2);
    return t3->f_0;
}

int cache_Handle_lock(int a, int b, int c, int d) __asm__("FUN_08a5fc7c");
int cache_Handle_lock(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    int t2 = recordAdd(t1, b);
    Handle_unlock(a);
    return t2;
}

int cache_entryRecord3(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a5fe3c");
int cache_entryRecord3(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    int t2 = entryRecord(t1, b);
    struct CacheEntry *t3 = (struct CacheEntry *)Pool_peek(t1, t2);
    t3->f_4 = c;
    return (int)t3;
}

int cache_Handle_free(int a, int b, int c, int d) __asm__("FUN_08a63954");
int cache_Handle_free(int a, int b, int c, int d)
{
    return Handle_free(a);
}

int cache_cacheInit4(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a63b14");
int cache_cacheInit4(struct CacheObject2 *a, int b, int c, int d)
{
    cacheInit4((int)a, b, c, d);
    a->f_0 = (int)cacheCallback;
    a->f_4 = (int)cacheCallback2;
    a->f_8 = (int)cacheCallback3;
    a->f_12 = (int)cacheNoop6;
    a->f_44 = 0;
    return 1;
}

int cache_cacheNoop15(int a, int b, int c, int d) __asm__("FUN_08a63b5c");
int cache_cacheNoop15(int a, int b, int c, int d)
{
    return cacheNoop15(a, b, c, d);
}

int cache_cacheInit42(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a642bc");
int cache_cacheInit42(struct CacheObject2 *a, int b, int c, int d)
{
    cacheInit4((int)a, b, c, d);
    a->f_0 = (int)cacheCallback4;
    a->f_4 = (int)cacheCallback5;
    a->f_8 = (int)cacheCallback6;
    a->f_12 = (int)cacheCallback7;
    return 1;
}

int Loader_attachFile2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a64414");
int Loader_attachFile2(struct CacheObject *a, int b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)a->f_0;
    a->f_8 = c;
    int t2 = t1->f_48;
    t1->f_48 = t2 + 1;
    cacheHelper8(b, -1, c, d);
    cacheSetField7(b, 8);
    return 1;
}

int cache_runTask(int a, int b, int c, int d) __asm__("FUN_08a648d0");
int cache_runTask(int a, int b, int c, int d)
{
    runTask(a, b, c, d);
    return Handle_free(a);
}

int cacheCall4(int a, int b, int c) __asm__("FUN_08a649a4");
int cacheCall4(int a, int b, int c)
{
    return cacheHelper9(a, b, c, 12);
}

int cache_cacheNoop152(int a, int b, int c, int d) __asm__("FUN_08a649bc");
int cache_cacheNoop152(int a, int b, int c, int d)
{
    return cacheNoop15(a, b, c, d);
}

int cacheCall5(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a66be8");
int cacheCall5(struct CacheObject *a, int b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)a->f_0;
    t1->f_28 = 3;
    return cacheHelper10((int)a, 1, c, d);
}

int cacheCall6(int a, int b, int c, int d) __asm__("FUN_08a66ef0");
int cacheCall6(int a, int b, int c, int d)
{
    return cacheHelper11(a + 11580, b, c, d);
}

int cache_Handle_free2(int a, int b, int c, int d) __asm__("FUN_08a67834");
int cache_Handle_free2(int a, int b, int c, int d)
{
    return Handle_free(a);
}

int cache_cacheInit43(struct CacheObject2 *a, int b, int c, int d, int s0) __asm__("FUN_08a6785c");
int cache_cacheInit43(struct CacheObject2 *a, int b, int c, int d, int s0)
{
    cacheInit4((int)a, d, s0, d);
    a->f_44 = b;
    a->f_0 = (int)cacheCallback8;
    a->f_48 = c;
    a->f_4 = (int)cacheCallback9;
    a->f_8 = (int)cacheCallback10;
    a->f_12 = (int)cacheNoop9;
    return 1;
}

int cache_nfStrlen(int a, int b, int c, int d) __asm__("FUN_08a67a50");
int cache_nfStrlen(int a, int b, int c, int d)
{
    int t1 = nfStrlen(b);
    return copyBytes(a, b, t1);
}

int cache_TextRef_length(int a, struct CacheObject *b, int c, int d) __asm__("FUN_08a67a84");
int cache_TextRef_length(int a, struct CacheObject *b, int c, int d)
{
    int t1 = b->f_0;
    int t2 = TextRef_length((int)b);
    return copyBytes(a, t1, t2);
}

int cache_copyBytes(int a, struct CacheObject *b, int c, int d) __asm__("FUN_08a67ab8");
int cache_copyBytes(int a, struct CacheObject *b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)b->f_0;
    int t2 = t1->f_4;
    return copyBytes2(a, (int)&t1->f_16, t2, d);
}

int cache_urlDecode(int a, int b, int c, int d) __asm__("FUN_08a67e84");
int cache_urlDecode(int a, int b, int c, int d)
{
    return urlDecode(a, b, c, d);
}

int zoneOffset2(int a, int b, int c, int d) __asm__("FUN_08a6998c");
int zoneOffset2(int a, int b, int c, int d)
{
    return cacheHelper12(a, b, c, d);
}

void cacheCall7(int a, struct CacheObject *b, int c, int d) __asm__("FUN_08a6aefc");
void cacheCall7(int a, struct CacheObject *b, int c, int d)
{
    cacheHelper13(a, (int)b, c, d);
    b->f_24 = (int)openStorePage;
    b->f_28 = (int)cacheCallback11;
}

int entriesClose2(int a, int b, int c, int d) __asm__("FUN_08a6afa0");
int entriesClose2(int a, int b, int c, int d)
{
    return cacheHelper14(a, b, c, d);
}

int cache_entryRecord4(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a6b108");
int cache_entryRecord4(struct CacheObject *a, int b, int c, int d)
{
    int t1 = entryRecord((int)a, b);
    int t2 = Pool_peek((int)a, t1);
    short t3 = a->f_12;
    return nfMemcpy(c, t2, t3);
}

int cache_entryRecord5(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a6b14c");
int cache_entryRecord5(struct CacheObject *a, int b, int c, int d)
{
    int t1 = entryRecord((int)a, b);
    int t2 = Pool_peek((int)a, t1);
    short t3 = a->f_12;
    return nfMemcpy(t2, c, t3);
}

int cache_entryRecord6(int a, int b, int c, int d) __asm__("FUN_08a6b190");
int cache_entryRecord6(int a, int b, int c, int d)
{
    int t1 = entryRecord(a, b);
    struct CacheEntry *t2 = (struct CacheEntry *)Pool_peek(a, t1);
    return t2->f_0;
}

int cache_entryRecord7(int a, int b, int c, int d) __asm__("FUN_08a6b1c0");
int cache_entryRecord7(int a, int b, int c, int d)
{
    int t1 = entryRecord(a, b);
    struct CacheEntry *t2 = (struct CacheEntry *)Pool_peek(a, t1);
    t2->f_0 = c;
    return (int)t2;
}

int cacheCall8(int a, int b, int c, int d) __asm__("FUN_08a6b378");
int cacheCall8(int a, int b, int c, int d)
{
    return cacheHelper14(a, b, c, d);
}

int cache_slotPoolInit(int a, int b, int c, int d) __asm__("FUN_08a6b624");
int cache_slotPoolInit(int a, int b, int c, int d)
{
    return slotPoolInit(a, 0, b, d);
}

int freeIndex3(int a, int b, int c, int d) __asm__("FUN_08a6b640");
int freeIndex3(int a, int b, int c, int d)
{
    return cacheHelper14(a, b, c, d);
}

void pagesClear2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a6b7a0");
void pagesClear2(struct CacheObject *a, int b, int c, int d)
{
    entriesFree((int)a, b, c, d);
    a->f_20 = 0;
    a->f_24 = 0;
}

int cacheCall9(int a, int b, int c, int d) __asm__("FUN_08a6c060");
int cacheCall9(int a, int b, int c, int d)
{
    return cacheHelper15(a, 8, b, d);
}

int cacheCall10(int a, int b, int c, int d) __asm__("FUN_08a6c12c");
int cacheCall10(int a, int b, int c, int d)
{
    return cacheHelper15(a, 8, 4, d);
}

int cache_slotCursorMove(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a6c2d0");
int cache_slotCursorMove(struct CacheObject *a, int b, int c, int d)
{
    int t1 = a->f_28;
    return slotCursorMove((int)a, t1, b, d);
}

int cursorFirst2(struct CacheObject *a, struct CacheObject *b, int c, int d) __asm__("FUN_08a6c2ec");
int cursorFirst2(struct CacheObject *a, struct CacheObject *b, int c, int d)
{
    int t1 = a->f_28;
    slotCursorMove2((int)a, t1, (int)b, d);
    struct CacheEntry *t3 = (struct CacheEntry *)b->f_8;
    int t4 = t3->f_0;
    return slotCursorMove3((int)a, t4, (int)b);
}

int cache_byteStoreInit(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a6c384");
int cache_byteStoreInit(struct CacheObject *a, int b, int c, int d)
{
    int t1 = byteStoreInit((int)a, 16, c, d);
    a->f_24 = 0;
    return t1;
}

int cache_nf_iterate_from(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a6d074");
int cache_nf_iterate_from(struct CacheObject2 *a, int b, int c, int d)
{
    a->f_0 = b;
    nf_iterate_from((int)&a->f_4, c, d, d);
    int t2 = a->f_0;
    return cacheHelper16(t2, c, (int)&a->f_12);
}

void cacheCall11(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a6d0b0");
void cacheCall11(struct CacheObject2 *a, int b, int c, int d)
{
    int t1 = a->f_0;
    cacheHelper17(t1, (int)&a->f_12, c, d);
    a->f_0 = 0;
}

int cache_nf_iterate_at(int a, int b, int c, int d) __asm__("FUN_08a6d0dc");
int cache_nf_iterate_at(int a, int b, int c, int d)
{
    return nf_iterate_at(a + 4, b, c, d);
}

int initHeap2(int a, int b, int c, int d) __asm__("FUN_08a6d1f0");
int initHeap2(int a, int b, int c, int d)
{
    return byteStoreInit(a, 0, c, d);
}

int cacheCall12(int a, int b, int c, int d) __asm__("FUN_08a6d208");
int cacheCall12(int a, int b, int c, int d)
{
    return cacheHelper14(a, b, c, d);
}

int nf_node_free2(int a, int b, int c, int d) __asm__("FUN_08a6d5a4");
int nf_node_free2(int a, int b, int c, int d)
{
    return cacheHelper18(a, b, c, d);
}

int cache_freeLocks(int a, int b, int c, int d) __asm__("FUN_08a6e338");
int cache_freeLocks(int a, int b, int c, int d)
{
    freeLocks(a + 40, b, c, d);
    return cacheHelper19(a);
}

int cache_nfMemset(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a6e8a8");
int cache_nfMemset(struct CacheObject2 *a, int b, int c, int d)
{
    int t1 = nfMemset((int)a, 0, 40);
    a->f_12 = -1;
    a->f_16 = -1;
    return t1;
}

int cache_Handle_lock2(int a, int b, int c, int d) __asm__("FUN_08a71928");
int cache_Handle_lock2(int a, int b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)Handle_lock(a);
    int t2 = t1->f_0;
    cacheHelper20(t2);
    int t4 = t1->f_0;
    cacheHelper21(t4, 1, 1);
    return Handle_unlock2(a);
}

int Connection_lockData2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a72240");
int Connection_lockData2(struct CacheObject *a, int b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)a->f_0;
    struct CacheEntry *t2 = (struct CacheEntry *)t1->f_0;
    struct CacheEntry *t3 = (struct CacheEntry *)t2->f_0;
    struct CacheEntry *t4 = (struct CacheEntry *)t3->f_88;
    struct CacheEntry *t5 = (struct CacheEntry *)t4->f_0;
    int t6 = t5->f_16;
    return TextRef_lock(t6);
}

int Connection_unlockData2(struct CacheObject *a, int b, int c, int d) __asm__("FUN_08a72264");
int Connection_unlockData2(struct CacheObject *a, int b, int c, int d)
{
    struct CacheEntry *t1 = (struct CacheEntry *)a->f_0;
    struct CacheEntry *t2 = (struct CacheEntry *)t1->f_0;
    struct CacheEntry *t3 = (struct CacheEntry *)t2->f_0;
    struct CacheEntry *t4 = (struct CacheEntry *)t3->f_88;
    struct CacheEntry *t5 = (struct CacheEntry *)t4->f_0;
    int t6 = t5->f_16;
    return TextRef_unlock(t6);
}

int cacheCall13(int a, int b, int c, int d) __asm__("FUN_08a724cc");
int cacheCall13(int a, int b, int c, int d)
{
    return cacheHelper22(a, b, (int)cacheCallback12, 0, c, 0, 0, d);
}

int cacheCall14(int a, int b, int c, int d) __asm__("FUN_08a72a78");
int cacheCall14(int a, int b, int c, int d)
{
    return cacheHelper23(b, c, c, d);
}

int cacheCall15(int a, int b, int c, int d) __asm__("FUN_08a72a94");
int cacheCall15(int a, int b, int c, int d)
{
    return cacheHelper24(b, c, c, d);
}

int cache_sniffReset(int a, int b, int c, int d) __asm__("FUN_08a73968");
int cache_sniffReset(int a, int b, int c, int d)
{
    return sniffReset(a, 0, 0, d);
}

int cacheCall16(int a, int b, int c, int d) __asm__("FUN_08a7428c");
int cacheCall16(int a, int b, int c, int d)
{
    return cacheHelper25(a, 1, c, d);
}

int cache_certChainDrop(struct CacheObject2 *a, int b, int c, int d) __asm__("FUN_08a74808");
int cache_certChainDrop(struct CacheObject2 *a, int b, int c, int d)
{
    int t1 = a->f_12;
    certChainDrop((int)a, t1, c, d);
    int t3 = a->f_16;
    certChainDrop2((int)a, t3);
    int t5 = a->f_20;
    certChainDrop2((int)a, t5);
    int t7 = a->f_4;
    int t8 = a->f_24;
    return nf_node_destroy(t7, t8);
}

int cache_nfAllocZeroed(int a, int b, int c, int d) __asm__("FUN_08a74b24");
int cache_nfAllocZeroed(int a, int b, int c, int d)
{
    return nfAllocZeroed(84, b, c, d);
}

int cache_nfFree(int a, int b, int c, int d) __asm__("FUN_08a74b3c");
int cache_nfFree(int a, int b, int c, int d)
{
    return nfFree(a);
}
