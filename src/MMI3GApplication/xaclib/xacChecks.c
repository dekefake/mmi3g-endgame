/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Globals;

struct Tree {
    char m_pad0[28];
    unsigned m_flags;
    char m_pad20[12];
    char m_point[8];
    char m_way[4];
};

struct Index {
    const char *m_table;
    const char *m_entries;
    int m_count;
    char m_padc[8];
};

struct CountryIndex {
    const char *m_table;
    const char *m_entries;
    int m_count;
};

struct Text {
    int m_key;
    int m_entry;
};

struct Record {
    char m_pad0[1];
    char m_name[4];
};

struct Poi {
    int m_f0;
    char m_pad4[36];
};

struct Point {
    int m_x;
    int m_y;
    char m_scale;
    char m_layer;
};

extern char fileXacSearch[] __asm__("s_09433b14");
extern char textWrongGlobals[] __asm__("s_09435c1c");
extern char lockIsLand[] __asm__("d_094377cc");
extern char lockTexts[] __asm__("d_09437adc");
extern char lockCountryTexts[] __asm__("d_0945af24");

int getWayEnd(const void *from, const void *to, void *point, void *way) __asm__("FUN_0827c708");
int filterOf(int kind) __asm__("FUN_08277ae4");
void selectFilter(int filter, int kind) __asm__("FUN_08e7e180");
int applyFilter(void) __asm__("FUN_08277b1c");
void assertFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
int xacGetNameInfo(char *name, int mode) __asm__("FUN_082799ec");
int initScale(struct Point *point) __asm__("FUN_0827c314");
struct Globals *xacGlobals(void) __asm__("FUN_0827d720");
void printAcbsLog(const char *format, ...) __asm__("FUN_08e830f0");
void xacInitState(struct Globals *state, int mode) __asm__("FUN_0827d63c");
int xacOpen(int mode) __asm__("FUN_0827d910");
void lockNdl(const char *file) __asm__("FUN_08235d80");
void unlockNdl(const char *file, int line) __asm__("FUN_08235cfc");
const char *getChunkCategories(int chunk) __asm__("FUN_08eb3c48");
int xacIsLand(const char *data, int x, int y, int column, int row, int chunk) __asm__("FUN_0827fe84");
const char *xacTextTable(void) __asm__("FUN_08281560");
const char *xacTextEntries(const char *table) __asm__("FUN_0828163c");
int xacCountTexts(const char *table) __asm__("FUN_08281664");
int xacTextOfEntry(const struct Index *index, int entry) __asm__("FUN_082814ec");
const char *xacCountryTable(void) __asm__("FUN_08285d4c");
const char *xacCountryEntries(const char *table) __asm__("FUN_08285e28");
int xacCountCountryTexts(const char *table) __asm__("FUN_08285e50");
int xacCountryOfEntry(const struct CountryIndex *index, int entry) __asm__("FUN_08285cd8");
int xacSearchPoiName(int kind, int group, const char *name, int mode) __asm__("FUN_08283c08");
int xacIsNameId(int name) __asm__("FUN_08282790");
int xacSearchPart(int poi, int first, int key, int offset, int size, int mode, struct Poi *poi2) __asm__("FUN_082833d8");
int xacNextFilteredPoi(int step, int poi, struct Poi *search, void *record) __asm__("FUN_08284fe4");

int getTreeWayEnd(struct Tree *tree, const void *to, const void *from) __asm__("FUN_08272324");
int setFilter(unsigned kind) __asm__("FUN_08277b3c");
int readRecordName(struct Record *record, int mode) __asm__("FUN_08279e80");
int openPoint(struct Point *point, int x, int y, int scale, char layer) __asm__("FUN_0827c384");
int xacClose(struct Globals *globals) __asm__("FUN_0827d928");
int xacIsLandAt(int x, int y, int column, int row, short chunk) __asm__("FUN_08280040");
int xacHasText(const struct Text *text, int *isFound) __asm__("FUN_08281684");
int xacHasCountryText(const struct Text *text, int *isFound) __asm__("FUN_08285e70");
int xacSearchPoi(int kind, int group, const char *name, int mode, int key) __asm__("FUN_08285414");

int getTreeWayEnd(struct Tree *tree, const void *to, const void *from)
{
    return getWayEnd(from, to, (tree->m_flags >> 9 & 3) == 1 ? tree->m_point : 0, tree->m_way);
}

int setFilter(unsigned kind)
{
    if (kind <= 3)
        selectFilter(filterOf(kind), kind);
    return applyFilter();
}

int readRecordName(struct Record *record, int mode)
{
    if (!mode)
        assertFailed(0, fileXacSearch, 5626);
    return xacGetNameInfo(record->m_name, mode) == 0 ? 0 : -1;
}

int openPoint(struct Point *point, int x, int y, int scale, char layer)
{
    if (!point)
        return 8;
    point->m_scale = scale;
    point->m_layer = layer;
    point->m_x = x;
    point->m_y = y;
    return initScale(point);
}

int xacClose(struct Globals *globals)
{
    if (globals) {
        struct Globals *current = xacGlobals();
        if (globals != current)
            printAcbsLog(textWrongGlobals, globals, current);
        xacInitState(globals, 0);
    }
    return xacOpen(0);
}

int xacIsLandAt(int x, int y, int column, int row, short chunk)
{
    const char *categories;
    int result;
    lockNdl(lockIsLand);
    categories = getChunkCategories(chunk);
    result = xacIsLand(categories, x, y, column, row, chunk);
    unlockNdl(lockIsLand, 2868);
    return result;
}

int xacHasText(const struct Text *text, int *isFound)
{
    struct Index index;
    if (!text || !isFound)
        return -1;
    *isFound = 0;
    lockNdl(lockTexts);
    index.m_table = xacTextTable();
    index.m_entries = xacTextEntries(index.m_table);
    if (index.m_entries) {
        index.m_count = xacCountTexts(index.m_table);
        if (text->m_entry < index.m_count && xacTextOfEntry(&index, text->m_entry) == text->m_key)
            *isFound = 1;
    }
    unlockNdl(lockTexts, 1073);
    return 0;
}

int xacHasCountryText(const struct Text *text, int *isFound)
{
    struct CountryIndex index;
    if (!text || !isFound)
        return -1;
    *isFound = 0;
    lockNdl(lockCountryTexts);
    index.m_table = xacCountryTable();
    index.m_entries = xacCountryEntries(index.m_table);
    if (index.m_entries) {
        index.m_count = xacCountCountryTexts(index.m_table);
        if (text->m_entry < index.m_count && xacCountryOfEntry(&index, text->m_entry) == text->m_key)
            *isFound = 1;
    }
    unlockNdl(lockCountryTexts, 605);
    return 0;
}

int xacSearchPoi(int kind, int group, const char *name, int mode, int key)
{
    struct Poi poi;
    int found = xacSearchPoiName(kind, group, name, mode);
    if (!xacIsNameId(found) || !xacIsNameId(key))
        return found;
    if (xacSearchPart(kind, group, -1, key, 0, 0, &poi))
        return 0x3FFFF;
    return xacNextFilteredPoi(0, found, &poi, 0);
}
