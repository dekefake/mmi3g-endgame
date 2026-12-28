/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_pbInfoArgs {
    void *model;
    int a;
    int b;
};

struct DataAccess {
    void *owner;
};

struct DA_pbPair {
    int key;
    int value;
};

struct DA_pbInfo {
    const char *name;
    void *model;
    int a;
    int b;
    int d;
    struct DA_pbPair pairs[8];
    int pad54;
};
extern struct DA_pbInfo DA_pbInfoDefault __asm__("d_083a0718");

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");

int DataAccess_GetPhonebookInfo(struct DataAccess *m, struct DA_pbInfoArgs args, int d, int c, int **list,
                                int *count) __asm__("FUN_080bd3e8");

struct DA_pbInfo DA_pbInfoTable[] __asm__("d_0839fc18") = {
    { "RIM common mapping", (void *)5, 0, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4, 0x2f0000 }, { 5, 2 }, { 6, 2 },
        { 7 } } },
    { "Siemens S65 mapping", (void *)1, 5, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Siemens common mapping", (void *)1, 0, 0, 0, { { 0, 2 }, { 1 }, { 2 }, { 3 }, { 4, 0x2f0000 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Nokia 6310i mapping", (void *)2, 9, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Nokia 6310 mapping", (void *)2, 10, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Nokia 6230i mapping", (void *)2, 4, 0, 0, { { 0 }, { 1, 55 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Nokia 6230 mapping", (void *)2, 5, 0, 0, { { 0 }, { 1, 55 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Nokia 6810 mapping", (void *)2, 16, 0, 0, { { 0 }, { 1, 55 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Nokia 3230 Symbian mapping", (void *)2, 1, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5 }, { 6, 2 },
        { 7 } } },
    { "Nokia 3650 Symbian mapping", (void *)2, 2, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5 }, { 6, 2 },
        { 7 } } },
    { "Nokia 6260 Symbian mapping", (void *)2, 7, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5 }, { 6, 2 },
        { 7 } } },
    { "Nokia 6600 Symbian mapping", (void *)2, 11, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5 }, { 6, 2 },
        { 7 } } },
    { "Nokia 6630 Symbian mapping", (void *)2, 12, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5, 2 }, { 6, 2 },
        { 7 } } },
    { "Nokia 6680 Symbian mapping", (void *)2, 14, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5 }, { 6, 2 },
        { 7 } } },
    { "Nokia 7610 Symbian mapping", (void *)2, 20, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5, 2 }, { 6, 2 },
        { 7 } } },
    { "Nokia 9500 Symbian mapping", (void *)2, 24, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5, 2 }, { 6, 2 },
        { 7 } } },
    { "Nokia 9300 Symbian mapping", (void *)2, 23, 0, 0, { { 0 }, { 1 }, { 2, 2 }, { 3 }, { 4 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Nokia common mapping", (void *)2, 0, 0, 0, { { 0 }, { 1, 55 }, { 2, 2 }, { 3 }, { 4, 0x2f0000 }, { 5, 2 }, { 6,
        2 }, { 7 } } },
    { "Motorola common mapping", (void *)3, 0, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4, 0x2f0000 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Sony-Ericsson T630 mapping", (void *)4, 9, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Sony-Ericsson K700i mapping", (void *)4, 4, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Sony-Ericsson K750i mapping", (void *)4, 3, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Sony-Ericsson W800 mapping", (void *)4, 1, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5, 2 }, { 6 }, { 7 } } },
    { "Sony-Ericsson M600i mapping", (void *)4, 12, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Sony-Ericsson common mapping", (void *)4, 0, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4, 0x2f0000 }, { 5, 2 },
        { 6 }, { 7 } } },
    { "Peiker PSC mapping", (void *)8, 1, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Peiker SIA mapping", (void *)8, 2, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4, 0x2f0000 }, { 5 }, { 6 }, { 7 } } },
    { "Peiker common mapping", (void *)8, 0, 0, 0, { { 0 }, { 1 }, { 2 }, { 3 }, { 4 }, { 5 }, { 6 }, { 7 } } },
    { "Samsung U700 mapping", (void *)11, 1, 0, 0, { { 0, 2 }, { 1 }, { 2 }, { 3, 2 }, { 4, 0x2f0000 }, { 5, 2 },
        { 6 }, { 7 } } },
    { "Samsung common mapping", (void *)11, 0, 0, 0, { { 0, 2 }, { 1 }, { 2 }, { 3, 2 }, { 4, 0x2f0000 }, { 5, 2 },
        { 6 }, { 7 } } },
    { "Sharp common mapping", (void *)6, 0, 0, 0, { { 0, 2 }, { 1 }, { 2 }, { 3, 2 }, { 4, 0x2f0000 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Apple common mapping", (void *)9, 0, 0, 0, { { 0, 2 }, { 1 }, { 2 }, { 3, 2 }, { 4, 0x2f0000 }, { 5, 2 }, { 6 },
        { 7 } } },
    { "Default mapping", 0, 0, 0, 0, { { 0, 2 }, { 1, 55 }, { 2, 2 }, { 3, 2 }, { 4, 0x2f0000 }, { 5, 2 }, { 6, 2 },
        { 7 } } },
    { "", 0, 0, 0, 0, { { -1 }, { -1 }, { -1 }, { -1 }, { -1 }, { -1 }, { -1 }, { -1 } } },
};

int DataAccess_GetPhonebookInfo(struct DataAccess *m, struct DA_pbInfoArgs args, int d, int c, int **list,
                                int *count)
{
    struct DA_pbInfo *best = 0;
    unsigned int bestScore = 0;
    unsigned int score;
    int value = 0;
    int v;
    int found;
    unsigned int i;
    unsigned int j;
    char buf[100];

    for (i = 0; DA_pbInfoTable[i].name[0] != 0; i++) {
        score = 0;
        v = 0;
        found = 0;
        if (DA_pbInfoTable[i].d == d && (score = 1, DA_pbInfoTable[i].model == args.model)) {
            score = 2;
            if (DA_pbInfoTable[i].a == args.a && (score = 3, DA_pbInfoTable[i].b == args.b))
                score = 4;
            for (j = 0; j < 8; j++)
                if (DA_pbInfoTable[i].pairs[j].key == c) {
                    score++;
                    found = 1;
                    v = DA_pbInfoTable[i].pairs[j].value;
                }
        }
        if (found == 1 && score != 0) if (score >= bestScore) {
            bestScore = score;
            best = &DA_pbInfoTable[i];
            value = v;
        }
    }
    if (best == 0) {
        best = &DA_pbInfoDefault;
        for (j = 0; j < 8; j++)
            if (best->pairs[j].key == c) {
                value = best->pairs[j].value;
                break;
            }
        bestScore = 3;
    }
    StarRec_PAL_sprintf(buf, "%s, match=[%d]", best->name, bestScore);
    CDispatcher_SendInfo2Router(m->owner, buf);
    *list = (int *)best;
    *count = value;
    return 0;
}
