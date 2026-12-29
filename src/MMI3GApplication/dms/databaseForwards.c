/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct DatabaseClass;

struct DatabaseClass {
    char m_pad0[20];
    int (*m_execute)();
};

struct Database {
    struct DatabaseClass *m_class;
};

struct Sorter {
    const char *m_name;
};

struct Fsm {
    char m_pad0[20];
    int m_isBusy;
};

extern char importFile[] __asm__("s_095785f4");
extern char textUnhandled[] __asm__("s_09578710");
extern struct Sorter firstSorter[] __asm__("d_09ce16c0");
extern struct Sorter secondSorter[] __asm__("d_09ce16c4");
extern struct Sorter thirdSorter[] __asm__("d_09ce16c8");
extern char emptyString[] __asm__("d_09a6b4c0");
extern char separator[] __asm__("d_0958ad38");

int triggerImport(struct Fsm *fsm) __asm__("FUN_085a22d4");
int reportError(int line, const char *file, const char *text) __asm__("FUN_0807eebc");
const char *sqlite3_value_text(void *value) __asm__("FUN_0804945c");
void setSortLocale(const char *locale) __asm__("FUN_085ca718");
int setSorter(void *context, const char *name) __asm__("FUN_085ca77c");
int assignString(void *target, const void *source) __asm__("FUN_080641d0");
int appendRange(void *self, int from, int to, void *text) __asm__("FUN_085cbc70");
int appendText(void *text, const char *part) __asm__("FUN_08078aec");

int processImportEvent(struct Fsm *fsm, struct Fsm *event) __asm__("FUN_085a2428");
int executeInsert(struct Database *database, int query, int first, int second, int third) __asm__("FUN_085c9b5a");
int executeUpdate(struct Database *database, int query, int first, int second, int third) __asm__("FUN_085c9b76");
int sortByFirst(void *context, int count, void **values) __asm__("FUN_085ca7e4");
int sortBySecond(void *context, int count, void **values) __asm__("FUN_085ca824");
int sortByThird(void *context, int count, void **values) __asm__("FUN_085ca864");
int formatRanges(void *self, int from, int to, int secondFrom, int secondTo, void *text) __asm__("FUN_085cbd04");

int processImportEvent(struct Fsm *fsm, struct Fsm *event)
{
    if (!event->m_isBusy)
        return triggerImport(fsm);
    return reportError(691, importFile, textUnhandled);
}

int executeInsert(struct Database *database, int query, int first, int second, int third)
{
    return database->m_class->m_execute(database, query, first, second, third);
}

int executeUpdate(struct Database *database, int query, int first, int second, int third)
{
    return database->m_class->m_execute(database, query, first, second, third);
}

int sortByFirst(void *context, int count, void **values)
{
    if (count > 0)
        setSortLocale(sqlite3_value_text(values[0]));
    return setSorter(context, firstSorter->m_name + 17);
}

int sortBySecond(void *context, int count, void **values)
{
    if (count > 0)
        setSortLocale(sqlite3_value_text(values[0]));
    return setSorter(context, secondSorter->m_name + 17);
}

int sortByThird(void *context, int count, void **values)
{
    if (count > 0)
        setSortLocale(sqlite3_value_text(values[0]));
    return setSorter(context, thirdSorter->m_name + 17);
}

int formatRanges(void *self, int from, int to, int secondFrom, int secondTo, void *text)
{
    assignString(text, emptyString);
    appendRange(self, from, to, text);
    appendText(text, separator);
    return appendRange(self, secondFrom, secondTo, text);
}
