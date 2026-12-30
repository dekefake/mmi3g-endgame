/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Step;
struct Agenda;
struct TraversorClass;
struct Traversor;
struct Branch;
struct Environment;

struct NodeEntry {
    char m_pad0[56];
    int m_isMarked;
    char m_pad3c[12];
    char *m_kinds;
};

struct Step {
    int m_isDone;
};

struct Rule {
    void *m_grammar;
    void *m_result;
    struct Step *m_step;
};

struct RuleState {
    char m_pad0[8];
    void *m_scope;
};

struct Request {
    char m_pad0[4];
    void *m_name;
};

struct Agenda {
    char m_pad0[4];
    char m_kinds[4];
};

struct TraversorClass {
    char m_pad0[20];
    int (*m_getNode)();
};

struct Traversor {
    struct TraversorClass *m_class;
};

struct Branch {
    void *m_kinds;
    char m_pad4[24];
    struct Traversor *m_node;
};

struct Constituent {
    struct Agenda *m_agenda;
    char m_pad4[64];
    struct Branch *m_branch;
};

struct Group {
    char m_pad0[24];
    int m_isOpen;
    int m_count;
};

struct Memory {
    char m_pad0[28];
    int m_isExact;
};

extern char fileCfd[] __asm__("s_0986d7d8");
extern char fileConstituentTraversor[] __asm__("s_0986d7e4");
extern char fileBranchTraversor[] __asm__("s_0986d800");
extern void*constituentSetName[] __asm__("d_09d115ac");
extern char fileAddCsetCommand[] __asm__("s_0986dc80");
extern char fileGroupData[] __asm__("s_0986e400");

void startRule(struct RuleState *state) __asm__("FUN_08e5a3b0");
int openScope(void *scope, void *name) __asm__("FUN_08e76784");
int finishRule(struct RuleState *state) __asm__("FUN_08e5a194");
void *getSymbolTable(void) __asm__("FUN_08e7148c");
void *internSymbol(void *table, void *name) __asm__("FUN_08e71718");
void *allocateObject(int size) __asm__("FUN_0807e738");
void createTypedValue(void *value, void *symbol) __asm__("FUN_08e75408");
int addTerminal(void *converter, void *value, void *position) __asm__("FUN_08e5be58");
void clearSymbols(void) __asm__("FUN_08e71898");
struct Environment *getEnvironment(void) __asm__("FUN_08e72610");
void *getTypeHierarchy(void) __asm__("FUN_08e75d9c");
int resetTypes(void *hierarchy) __asm__("FUN_08e761b8");
void resetGrammar(void *grammar, int isDone) __asm__("FUN_08e5e4ec");
int compileResult(void *result) __asm__("FUN_08e5e2f0");
struct NodeEntry *getNodeEntry(void *node) __asm__("FUN_08e5e45c");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void popKind(void *state, int *isMarked) __asm__("FUN_08e5e6b8");
void addKindName(struct Agenda *agenda, int *isMarked) __asm__("FUN_08e5e7b0");
int constituentCurrent(void *kinds) __asm__("FUN_08e5e880");
void saveConstituent(struct Constituent *constituent) __asm__("FUN_08e5f098");
int constituentTop(void *agenda) __asm__("FUN_08e5b098");
void *getGroup(void *node) __asm__("FUN_08e5ec3e");
void *findUnresolved(void *group) __asm__("FUN_08e6fa68");
int backtrack(struct Constituent *constituent) __asm__("FUN_08e5fba8");
int isSetKnown(void *patterns, void *name, void *alternative) __asm__("FUN_08e64aec");
char *getSetType(void *type) __asm__("FUN_08e5eec8");
void *getCastable(void *pattern) __asm__("FUN_08e5ec64");
int isTypeEqual(void *type, char *left, char *right, int top) __asm__("FUN_08e6ad14");
int clearGroup(struct Group *group) __asm__("FUN_08e6d6fc");
int compareText(const char *first, const char *second, unsigned size) __asm__("FUN_0804b0cc");
int compareStart(const char *first, const char *second, int size, int limit) __asm__("FUN_08e7ca38");

int applyRule(struct RuleState *state, void *unused, struct Request *request) __asm__("FUN_08e5a400");
int addNamedTerminal(void *converter, void *name, void *position) __asm__("FUN_08e5beec");
int resetGrammarTables(void) __asm__("FUN_08e5db78");
int finishGrammar(struct Rule *rule) __asm__("FUN_08e5dcfc");
void addKind(void *state, void *node) __asm__("FUN_08e5e6e8");
int addAgendaKind(struct Agenda *agenda, void *node) __asm__("FUN_08e5e89c");
void finishConstituent(struct Constituent *constituent) __asm__("FUN_08e5f10c");
int proceedConstituent(struct Constituent *constituent) __asm__("FUN_08e5fbe8");
void closeBranch(struct Branch *branch) __asm__("FUN_08e609bc");
int hasConstituentSet(char *command, void *patterns) __asm__("FUN_08e64b60");
int isSameSetType(char *type, void *other) __asm__("FUN_08e6ade8");
int resetGroup(struct Group *group) __asm__("FUN_08e6d738");
int compareEntryText(struct Memory *memory, const char *first, const char *second, int size) __asm__("FUN_08e7de04");

int applyRule(struct RuleState *state, void *unused, struct Request *request)
{
    startRule(state);
    openScope(state->m_scope, request->m_name);
    return finishRule(state);
}

int addNamedTerminal(void *converter, void *name, void *position)
{
    void *symbol = internSymbol(getSymbolTable(), name);
    void *value = allocateObject(16);
    if (value)
        createTypedValue(value, symbol);
    return addTerminal(converter, value, position);
}

int resetGrammarTables(void)
{
    clearSymbols();
    getEnvironment();
    return resetTypes(getTypeHierarchy());
}

int finishGrammar(struct Rule *rule)
{
    resetGrammar(rule->m_grammar, rule->m_step->m_isDone == 1);
    return compileResult(rule->m_result);
}

void addKind(void *state, void *node)
{
    if (node) {
        struct NodeEntry *entry = getNodeEntry(node);
        if (!entry)
            hbAssertFailed(107, fileCfd);
        popKind(state, &entry->m_isMarked);
    }
}

int addAgendaKind(struct Agenda *agenda, void *node)
{
    struct NodeEntry *entry = getNodeEntry(node);
    if (!entry)
        hbAssertFailed(96, fileCfd);
    addKindName(agenda, &entry->m_isMarked);
    return constituentCurrent(agenda->m_kinds);
}

void finishConstituent(struct Constituent *constituent)
{
    if (!constituent->m_branch)
        hbAssertFailed(638, fileConstituentTraversor);
    if (!constituent->m_agenda)
        hbAssertFailed(639, fileConstituentTraversor);
    closeBranch(constituent->m_branch);
    saveConstituent(constituent);
    if (constituentTop(constituent->m_agenda) != constituentCurrent(constituent->m_agenda->m_kinds))
        hbAssertFailed(642, fileConstituentTraversor);
}

int proceedConstituent(struct Constituent *constituent)
{
    if (findUnresolved(getGroup(constituent->m_agenda)))
        return backtrack(constituent);
    saveConstituent(constituent);
    return 1;
}

void closeBranch(struct Branch *branch)
{
    if (!branch->m_kinds)
        hbAssertFailed(393, fileBranchTraversor);
    if (!branch->m_node)
        hbAssertFailed(394, fileBranchTraversor);
    addKind(branch->m_kinds, (void *)branch->m_node->m_class->m_getNode(branch->m_node));
}

int hasConstituentSet(char *command, void *patterns)
{
    if (!patterns)
        hbAssertFailed(45, fileAddCsetCommand);
    return isSetKnown(patterns, *constituentSetName, command + 4);
}

int isSameSetType(char *type, void *other)
{
    char *base = getSetType(other);
    int top;
    if (!base)
        return 0;
    top = constituentTop(getCastable(((void **)base)[10]));
    return isTypeEqual(type, type + 20, base + 20, top);
}

int resetGroup(struct Group *group)
{
    if (group->m_isOpen)
        hbAssertFailed(89, fileGroupData);
    group->m_count = 0;
    return clearGroup(group);
}

int compareEntryText(struct Memory *memory, const char *first, const char *second, int size)
{
    if (memory->m_isExact)
        return compareText(first, second, size);
    return compareStart(first, second, size, size);
}
