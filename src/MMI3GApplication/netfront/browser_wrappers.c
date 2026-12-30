/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int BrowserWake(int, int, int, int) __asm__("FUN_08a42e9c");
extern int EngineOptions_clear(int, int, int, int) __asm__("FUN_08a562f4");
extern int EngineOptions_init(int, int, int, int) __asm__("FUN_08a562b8");
extern int Engine_network2(int, int, int, int) __asm__("FUN_08a1b91c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Handle_unlock2(int) __asm__("FUN_08b03ea8");
extern void PageInvalidate(int, int) __asm__("FUN_08a434f0");
extern int Page_reportState(int) __asm__("FUN_08a02368");
extern int Pool_peek(int, int) __asm__("FUN_08b04d18");
extern int Scheduler_isIdle(int, int, int, int) __asm__("FUN_08a11fe4");
extern int appendRecord(int, int, int, int) __asm__("FUN_08a6c0d4");
extern int browserHelper(int, int, int, int) __asm__("FUN_08bbf1d4");
extern int browserHelper10(int, int, int, int) __asm__("FUN_08bbec08");
extern int browserHelper11(int, int, int, int) __asm__("FUN_08bbecbc");
extern int browserHelper12(int, int, int, int) __asm__("FUN_08a6c060");
extern int browserHelper13(int, int, int, int) __asm__("FUN_08b8cebc");
extern int browserHelper14(int, int, int, int, int) __asm__("FUN_08a11434");
extern int browserHelper15(int, int, int, int) __asm__("FUN_08a123fc");
extern void browserHelper16(int, int, int, int) __asm__("FUN_08a1842c");
extern int browserHelper17(int, int, int, int) __asm__("FUN_08a18c0c");
extern void browserHelper18(int, int, int, int) __asm__("FUN_08a18c88");
extern int browserHelper19(int, int, int, int) __asm__("FUN_08a183dc");
extern int browserHelper2(int, int, int, int) __asm__("FUN_08bbf2b0");
extern int browserHelper20(int, int, int, int) __asm__("FUN_08a1a4fc");
extern int browserHelper21(int, int, int, int) __asm__("FUN_08a1b8cc");
extern int browserHelper22(int, int, int, int) __asm__("FUN_08a186e0");
extern void browserHelper23(int, int, int, int) __asm__("FUN_08a1c8b0");
extern int browserHelper24(int, int) __asm__("FUN_08a1c7c8");
extern int browserHelper25(int, int, int, int) __asm__("FUN_08a1c7c8");
extern int browserHelper26(int, int, int, int) __asm__("FUN_08a1c6f8");
extern int browserHelper27(int, int, int, int) __asm__("FUN_08a1c658");
extern void browserHelper28(int, int, int, int) __asm__("FUN_08a1db98");
extern int browserHelper29(int, int, int, int) __asm__("FUN_08a3d960");
extern int browserHelper3(int, int, int, int) __asm__("FUN_08bbf3e0");
extern int browserHelper4(int, int, int, int) __asm__("FUN_08bbf538");
extern int browserHelper5(int, int, int, int) __asm__("FUN_08a0d068");
extern int browserHelper6(int, int, int, int, int) __asm__("FUN_08bbfe34");
extern int browserHelper7(int, int) __asm__("FUN_08a0d4a4");
extern void browserHelper8(int, int, int, int) __asm__("FUN_089f9a58");
extern int browserHelper9(int, int, int, int, int, int, int, int, int) __asm__("FUN_08bbea58");
extern int browserSetField5(int, int, int, int) __asm__("FUN_08a1ffa0");
extern int entryNext(int, int, int, int) __asm__("FUN_08a6bd54");
extern int entryRecord(int, int) __asm__("FUN_08a6afb8");
extern int firstLink(int, int, int, int) __asm__("FUN_08a6bb28");
extern int freeIndex(int, int, int, int) __asm__("FUN_08a6b640");
extern int hashFindEntry(int, int, int, int) __asm__("FUN_08a6bef8");
extern int linkPosition(int, int, int, int) __asm__("FUN_08a6c010");
extern int moveToFront(int, int, int, int) __asm__("FUN_08a6bea0");
extern int nfMemcpy(int, int, int) __asm__("FUN_08a6812a");
extern void nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int nfMemset2(int, int, int) __asm__("FUN_08a68268");
extern int nf_list_free(int, int, int, int) __asm__("FUN_08a6be5c");
extern int nf_list_insert(int, int, int, int) __asm__("FUN_08a6c07c");
extern int readPagePart(int, int, int, int) __asm__("FUN_08a6b7c8");
extern int windowGetBounds(int, int, int, int) __asm__("FUN_08a36db8");

struct BrowserEntry;
struct BrowserObject;

struct BrowserEntry {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    char pad0[92];
    int f_108;
    char pad1[688];
    int f_800;
};

struct BrowserObject {
    int f_0;
    char pad0[4];
    int f_8;
    int f_12;
    int f_16;
    char pad1[8];
    int f_28;
    char pad2[4];
    int f_36;
    int f_40;
    int f_44;
    int f_48;
    char pad3[1160];
    int f_1212;
    char pad4[4728];
    int f_5944;
};

int BrowserSettings_init2(int a, int b, int c, int d) __asm__("FUN_08a009c8");
int BrowserSettings_init2(int a, int b, int c, int d)
{
    nfMemset(a, 0, 140);
    return nfMemset2(a + 140, b, 140);
}

int browserCall(int a, int b, int c, int d) __asm__("FUN_08a00c34");
int browserCall(int a, int b, int c, int d)
{
    return browserHelper(a, b, c, d);
}

int browserCall2(int a, int b, int c, int d) __asm__("FUN_08a00c4c");
int browserCall2(int a, int b, int c, int d)
{
    return browserHelper2(a, b, c, d);
}

int browserCall3(int a, int b, int c, int d) __asm__("FUN_08a00c64");
int browserCall3(int a, int b, int c, int d)
{
    return browserHelper3(a, b, c, d);
}

int saveCookies2(int a, int b, int c, int d) __asm__("FUN_08a00c7c");
int saveCookies2(int a, int b, int c, int d)
{
    return browserHelper4(a, b, c, d);
}

int browser_EngineOptions_init(int a, int b, int c, int d) __asm__("FUN_08a00c94");
int browser_EngineOptions_init(int a, int b, int c, int d)
{
    return EngineOptions_init(a, b, c, d);
}

int browser_EngineOptions_clear(int a, int b, int c, int d) __asm__("FUN_08a00cac");
int browser_EngineOptions_clear(int a, int b, int c, int d)
{
    return EngineOptions_clear(a, b, c, d);
}

int browser_Handle_lock(int a, int b, int c, int d) __asm__("FUN_08a014f8");
int browser_Handle_lock(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    struct BrowserEntry *t2 = (struct BrowserEntry *)t1->f_108;
    int t3 = t2->f_0;
    Handle_unlock(a);
    return t3;
}

int windowView2(int a, int b, int c, int d) __asm__("FUN_08a01530");
int windowView2(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    int t2 = t1->f_108;
    Handle_unlock(a);
    return t2;
}

int installCallbacks2(int a, struct BrowserObject *b, int c, int d) __asm__("FUN_08a018e0");
int installCallbacks2(int a, struct BrowserObject *b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    struct BrowserEntry *t2 = (struct BrowserEntry *)t1->f_108;
    int t3 = t2->f_800;
    int t4 = t2->f_0;
    b->f_0 = t4;
    b->f_8 = 100;
    struct BrowserEntry *t5 = (struct BrowserEntry *)t1->f_108;
    t5->f_800 = (int)b;
    Handle_unlock(a);
    return t3;
}

int commitInput2(int a, int b, int c, int d) __asm__("FUN_08a01934");
int commitInput2(int a, int b, int c, int d)
{
    return browserHelper5(a, b, c, d);
}

int setInput2(int a, int b, int c, int d) __asm__("FUN_08a01b38");
int setInput2(int a, int b, int c, int d)
{
    return browserHelper6(a, 1, c, d, b);
}

int stopLoading2(int a, int b, int c, int d) __asm__("FUN_08a01ef8");
int stopLoading2(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    int t2 = t1->f_8;
    struct BrowserEntry *t3 = (struct BrowserEntry *)Handle_lock(t2);
    int t4 = t1->f_0;
    struct BrowserEntry *t5 = (struct BrowserEntry *)t3->f_108;
    int t6 = t5->f_0;
    PageInvalidate(t6, t4);
    int t8 = t1->f_8;
    Handle_unlock(t8);
    return Handle_unlock2(a);
}

int Page_id2(int a, int b, int c, int d) __asm__("FUN_08a02308");
int Page_id2(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    int t2 = t1->f_12;
    int t3 = t1->f_8;
    int t4 = Handle_lock(t3);
    int t5 = browserHelper7(t4 + 176, t2);
    int t6 = t1->f_8;
    Handle_unlock(t6);
    Handle_unlock(a);
    return t5;
}

int clearHistory2(int a, int b, int c, int d) __asm__("FUN_08a02434");
int clearHistory2(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    int t2 = t1->f_8;
    struct BrowserEntry *t3 = (struct BrowserEntry *)Handle_lock(t2);
    int t4 = t3->f_108;
    int t5 = t1->f_0;
    browserHelper8(t4, t5, b, c);
    int t7 = t1->f_8;
    Handle_unlock(t7);
    Handle_unlock(a);
    return Page_reportState(a);
}

int Page_state2(int a, int b, int c, int d) __asm__("FUN_08a02950");
int Page_state2(int a, int b, int c, int d)
{
    struct BrowserEntry *t1 = (struct BrowserEntry *)Handle_lock(a);
    int t2 = t1->f_0;
    Handle_unlock(a);
    return t2;
}

int browserCall4(int a, int b, int c, int d) __asm__("FUN_08a0d338");
int browserCall4(int a, int b, int c, int d)
{
    return browserHelper9(a, b, c, 0, 0, d, 0, 0, 0);
}

int browserCall5(int a, int b, int c, int d) __asm__("FUN_08a0d364");
int browserCall5(int a, int b, int c, int d)
{
    return browserHelper10(a, b, 0, d);
}

int browserCall6(int a, int b, int c, int d) __asm__("FUN_08a0d37c");
int browserCall6(int a, int b, int c, int d)
{
    return browserHelper11(a, 0, c, d);
}

int browserCall7(int a, int b, int c, int d) __asm__("FUN_08a0d3e8");
int browserCall7(int a, int b, int c, int d)
{
    return browserHelper12(a, b, c, d);
}

int NodeList_clear2(int a, int b, int c, int d) __asm__("FUN_08a0d400");
int NodeList_clear2(int a, int b, int c, int d)
{
    return freeIndex(a, b, c, d);
}

int NodeList_remove2(int a, int b, int c, int d) __asm__("FUN_08a0d418");
int NodeList_remove2(int a, int b, int c, int d)
{
    return nf_list_free(a, b, c, d);
}

int browser_firstLink(int a, int b, int c, int d) __asm__("FUN_08a0d444");
int browser_firstLink(int a, int b, int c, int d)
{
    return firstLink(a, b, c, d);
}

int NodeList_get2(int a, int b, int c, int d) __asm__("FUN_08a0d45c");
int NodeList_get2(int a, int b, int c, int d)
{
    return readPagePart(a, b, c, d);
}

int browser_hashFindEntry(int a, int b, int c, int d) __asm__("FUN_08a0d474");
int browser_hashFindEntry(int a, int b, int c, int d)
{
    return hashFindEntry(a, b, c, d);
}

int NodeList_next2(int a, int b, int c, int d) __asm__("FUN_08a0d48c");
int NodeList_next2(int a, int b, int c, int d)
{
    return entryNext(a, b, c, d);
}

int browser_linkPosition(int a, int b, int c, int d) __asm__("FUN_08a0d4a4");
int browser_linkPosition(int a, int b, int c, int d)
{
    return linkPosition(a, b, c, d);
}

int browser_appendRecord(int a, int b, int c, int d) __asm__("FUN_08a0d4d4");
int browser_appendRecord(int a, int b, int c, int d)
{
    return appendRecord(a, 0, b, d);
}

int browser_nf_list_insert(int a, int b, int c, int d) __asm__("FUN_08a0d4f0");
int browser_nf_list_insert(int a, int b, int c, int d)
{
    return nf_list_insert(a, 0, b, d);
}

int browser_moveToFront(int a, int b, int c, int d) __asm__("FUN_08a0d520");
int browser_moveToFront(int a, int b, int c, int d)
{
    return moveToFront(a, 0, b, d);
}

int certificateSize2(struct BrowserObject *a, int b, int c, int d) __asm__("FUN_08a0dfb0");
int certificateSize2(struct BrowserObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    int t2 = entryRecord(t1, b);
    struct BrowserEntry *t3 = (struct BrowserEntry *)Pool_peek(t1, t2);
    return t3->f_4;
}

int addCookie2(int a, int b, int c, int d) __asm__("FUN_08a0e05c");
int addCookie2(int a, int b, int c, int d)
{
    return browserHelper13(a + 1404, b, c, d);
}

int browserCall8(int a, int b, int c, int d) __asm__("FUN_08a11950");
int browserCall8(int a, int b, int c, int d)
{
    return browserHelper14(a, b, c, d, 0);
}

int browserCall9(int a, int b, int c, int d) __asm__("FUN_08a11970");
int browserCall9(int a, int b, int c, int d)
{
    return browserHelper14(a, b, c, d, 1);
}

int browser_Scheduler_isIdle(int a, int b, int c, int d) __asm__("FUN_08a12030");
int browser_Scheduler_isIdle(int a, int b, int c, int d)
{
    return Scheduler_isIdle(a, b, c, d);
}

int browserCall10(int a, int b, int c, int d) __asm__("FUN_08a12464");
int browserCall10(int a, int b, int c, int d)
{
    return browserHelper15(a, b, 2002, d);
}

int browserCall11(int a, int b, int c, int d) __asm__("FUN_08a12480");
int browserCall11(int a, int b, int c, int d)
{
    return browserHelper15(a, b, 2003, d);
}

int browserCall12(int a, int b, int c, int d) __asm__("FUN_08a1249c");
int browserCall12(int a, int b, int c, int d)
{
    return browserHelper15(a, b, 2004, d);
}

int browserCall13(int a, int b, int c, int d) __asm__("FUN_08a124b8");
int browserCall13(int a, int b, int c, int d)
{
    return browserHelper15(a, b, 2005, d);
}

int browser_BrowserWake(struct BrowserObject *a, int b, int c, int d) __asm__("FUN_08a124d4");
int browser_BrowserWake(struct BrowserObject *a, int b, int c, int d)
{
    int t1 = a->f_40;
    return BrowserWake(t1, b, c, d);
}

int Engine_streams2(int a, int b, int c, int d) __asm__("FUN_08a17254");
int Engine_streams2(int a, int b, int c, int d)
{
    return Engine_network2(a, b, c, d);
}

int browser_windowGetBounds(int a, struct BrowserObject *b, int c, int d) __asm__("FUN_08a176d4");
int browser_windowGetBounds(int a, struct BrowserObject *b, int c, int d)
{
    int t1 = b->f_5944;
    return windowGetBounds(t1, c, c, d);
}

int browserCall14(int a, int b, int c, int d) __asm__("FUN_08a18c48");
int browserCall14(int a, int b, int c, int d)
{
    browserHelper16(a, b, c, d);
    return browserHelper17(a, b, c, d);
}

int browserCall15(int a, int b, int c, int d) __asm__("FUN_08a18cc4");
int browserCall15(int a, int b, int c, int d)
{
    browserHelper18(a, b, c, d);
    return browserHelper19(a, b, c, d);
}

int browserCall16(struct BrowserObject *a, int b, int c, int d) __asm__("FUN_08a1a524");
int browserCall16(struct BrowserObject *a, int b, int c, int d)
{
    int t1 = a->f_12;
    return browserHelper20((int)a, b, t1, d);
}

int Engine_network3(int a, int b, int c, int d) __asm__("FUN_08a1b91c");
int Engine_network3(int a, int b, int c, int d)
{
    return browserHelper21(a, b, c, d);
}

int Network_getSettings2(int a, int b, int c, int d) __asm__("FUN_08a1bdc0");
int Network_getSettings2(int a, int b, int c, int d)
{
    return nfMemcpy(b, a + 4, 192);
}

int Network_setSettings2(int a, int b, int c, int d) __asm__("FUN_08a1bde4");
int Network_setSettings2(int a, int b, int c, int d)
{
    return nfMemcpy(a + 4, b, 192);
}

int browserCall17(int a, int b, int c, int d) __asm__("FUN_08a1d0f4");
int browserCall17(int a, int b, int c, int d)
{
    return browserHelper22(a, b, 66, d);
}

int browserCall18(int a, int b, int c, int d) __asm__("FUN_08a1d10c");
int browserCall18(int a, int b, int c, int d)
{
    return browserHelper22(a, b, 0, d);
}

int browserCall19(int a, int b, int c, int d) __asm__("FUN_08a1d418");
int browserCall19(int a, int b, int c, int d)
{
    browserHelper23(a, b, c, d);
    return browserHelper24(a, b);
}

int browserCall20(int a, int b, int c, int d) __asm__("FUN_08a1d448");
int browserCall20(int a, int b, int c, int d)
{
    return browserHelper25(a, b, c, d);
}

int browserCall21(int a, int b, int c, int d) __asm__("FUN_08a1d460");
int browserCall21(int a, int b, int c, int d)
{
    return browserHelper26(a, b, c, d);
}

int browserCall22(int a, int b, int c, int d) __asm__("FUN_08a1d4e0");
int browserCall22(int a, int b, int c, int d)
{
    return browserHelper27(a, b, c, d);
}

int browserCall23(struct BrowserObject *a, int b, int c, int d) __asm__("FUN_08a1d4f8");
int browserCall23(struct BrowserObject *a, int b, int c, int d)
{
    int t1 = a->f_8;
    return browserHelper20((int)a, b, t1, d);
}

void browserCall24(struct BrowserObject *a, int b, int c, int d, int s0) __asm__("FUN_08a1dc34");
void browserCall24(struct BrowserObject *a, int b, int c, int d, int s0)
{
    browserHelper28((int)a, b, c, d);
    a->f_28 = 0;
    a->f_44 = d;
    a->f_48 = 65535;
    a->f_36 = s0;
}

void browserCall25(struct BrowserObject *a, int b, int c, int d, int s0) __asm__("FUN_08a1dc6c");
void browserCall25(struct BrowserObject *a, int b, int c, int d, int s0)
{
    browserHelper28((int)a, b, c, d);
    a->f_28 = 1;
    a->f_48 = d;
    a->f_44 = 65536;
    a->f_36 = s0;
}

void browserCall26(struct BrowserObject *a, int b, int c, int d, int s0) __asm__("FUN_08a1dca4");
void browserCall26(struct BrowserObject *a, int b, int c, int d, int s0)
{
    browserHelper28((int)a, b, c, d);
    a->f_28 = 2;
    a->f_44 = d;
    a->f_48 = 65535;
    a->f_36 = s0;
    a->f_40 = 0;
}

int browserCall27(struct BrowserObject *a, struct BrowserObject *b, int c, int d) __asm__("FUN_08a1fcb4");
int browserCall27(struct BrowserObject *a, struct BrowserObject *b, int c, int d)
{
    int t1 = b->f_16;
    int t2 = a->f_1212;
    return browserHelper29(t2, t1, c, d);
}

int browser_browserSetField5(int a, int b, int c, int d) __asm__("FUN_08a1ffb4");
int browser_browserSetField5(int a, int b, int c, int d)
{
    return browserSetField5(b, c, c, d);
}
