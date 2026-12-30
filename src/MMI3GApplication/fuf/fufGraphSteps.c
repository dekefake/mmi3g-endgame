/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct NodeClass;

struct NodeEntry {
    char m_pad0[72];
    char *m_type;
};

struct NodeClass {
    char m_pad0[20];
    int (*m_getParent)();
};

struct Node {
    struct NodeClass *m_class;
    char m_pad4[24];
    void *m_type;
};

struct Graph {
    char m_pad0[4];
    char m_records[36];
    char m_stack[16];
    void *m_current;
    void *m_root;
    char m_commands[4];
};

struct Iterator {
    char *m_position;
    int m_index;
};

struct Children {
    void *m_node;
    void *m_first;
    char *m_list;
    void *m_feature;
};

struct Environment {
    short m_isOpen;
    char m_pad2[2];
    int m_f4;
    int m_f8;
    int m_generation;
};

struct Hierarchy {
    char m_pad0[4];
    int m_defaultType;
};

extern char fileBareGraph[] __asm__("s_0986da50");
extern char filePatternIterator[] __asm__("s_0986de4c");
extern char fileChildIterator[] __asm__("s_0986e4dc");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int findNodeType(void *node) __asm__("FUN_08e62c00");
int completeTargets(void *target) __asm__("FUN_08e73590");
struct NodeEntry *getNodeEntry(void *node) __asm__("FUN_08e5e45c");
void *getEnvironment(void) __asm__("FUN_08e72610");
void *getTopType(void *environment) __asm__("FUN_08e5b976");
void setNodeType(struct Node *node, void *type) __asm__("FUN_08e63030");
void restoreRecords(char *records) __asm__("FUN_08e77660");
void *allocateObject(int size) __asm__("FUN_0807e738");
void createRestoreCommand(void *command) __asm__("FUN_08e62fcc");
void setPaths(void *node, void *command) __asm__("FUN_08e61804");
int popCommand(char *commands) __asm__("FUN_08e634ec");
void saveRecord(char *records, void *record) __asm__("FUN_08e77950");
void createSaveCommand(void *command, void *record) __asm__("FUN_08e62d68");
int pushCommand(char *commands, void *record) __asm__("FUN_08e63548");
void createBranchNode(void *node, struct Graph *graph) __asm__("FUN_08e62754");
int appendNode(char *stack, void **node) __asm__("FUN_08e62ac4");
int skipFeatures(struct Iterator *iterator) __asm__("FUN_08e665d4");
void *getFirstFeature(void *node) __asm__("FUN_08e6eebc");
void clearChildren(struct Children *children) __asm__("FUN_08e6ee3c");
int skipChildren(struct Children *children) __asm__("FUN_08e6efa8");
int setGeneration(struct Environment *environment, int value) __asm__("FUN_08e72258");
void openHierarchy(struct Hierarchy *hierarchy) __asm__("FUN_08e75b14");
int addType(struct Hierarchy *hierarchy, int type) __asm__("FUN_08e75cac");

int findGraphType(struct Graph *graph, void *target) __asm__("FUN_08e62f64");
void inheritNodeType(struct Node *node, struct Node *parent) __asm__("FUN_08e63048");
int restoreGraph(struct Graph *graph) __asm__("FUN_08e63928");
int saveGraph(struct Graph *graph, void *record) __asm__("FUN_08e63998");
int openGraphRoot(struct Graph *graph) __asm__("FUN_08e63fb0");
int openPatternIterator(struct Iterator *iterator, char *pattern) __asm__("FUN_08e66630");
int openChildIterator(struct Children *children, char *node) __asm__("FUN_08e6f1a8");
int openEnvironment(struct Environment *environment, int generation) __asm__("FUN_08e722cc");
int addHierarchyType(struct Hierarchy *hierarchy, int type) __asm__("FUN_08e75d4c");

int findGraphType(struct Graph *graph, void *target)
{
    int type;
    if (!target)
        hbAssertFailed(241, fileBareGraph);
    if (!graph->m_root)
        hbAssertFailed(242, fileBareGraph);
    type = findNodeType(graph->m_root);
    if (type)
        return type;
    return completeTargets(target);
}

void inheritNodeType(struct Node *node, struct Node *parent)
{
    if (!parent)
        hbAssertFailed(99, fileBareGraph);
    if (findNodeType(parent)) {
        node->m_type = getNodeEntry((void *)parent->m_class->m_getParent(parent))->m_type + 24;
        return;
    }
    setNodeType(parent, getTopType(getEnvironment()));
}

int restoreGraph(struct Graph *graph)
{
    void *command;
    if (!graph->m_root)
        hbAssertFailed(310, fileBareGraph);
    restoreRecords(graph->m_records);
    command = allocateObject(4);
    if (command)
        createRestoreCommand(command);
    setPaths(graph->m_root, command);
    return popCommand(graph->m_commands);
}

int saveGraph(struct Graph *graph, void *record)
{
    void *command;
    if (!graph->m_root)
        hbAssertFailed(300, fileBareGraph);
    saveRecord(graph->m_records, record);
    command = allocateObject(8);
    if (command)
        createSaveCommand(command, record);
    setPaths(graph->m_root, command);
    return pushCommand(graph->m_commands, record);
}

int openGraphRoot(struct Graph *graph)
{
    void *node = allocateObject(76);
    if (node)
        createBranchNode(node, graph);
    graph->m_root = node;
    graph->m_current = node;
    return appendNode(graph->m_stack, &graph->m_current);
}

int openPatternIterator(struct Iterator *iterator, char *pattern)
{
    iterator->m_position = 0;
    iterator->m_index = 0;
    if (!pattern)
        hbAssertFailed(36, filePatternIterator);
    iterator->m_position = pattern + 32;
    return skipFeatures(iterator);
}

int openChildIterator(struct Children *children, char *node)
{
    if (!node)
        hbAssertFailed(54, fileChildIterator);
    children->m_list = node + 44;
    children->m_first = node;
    children->m_node = node;
    children->m_feature = getFirstFeature(node);
    clearChildren(children);
    return skipChildren(children);
}

int openEnvironment(struct Environment *environment, int generation)
{
    environment->m_isOpen = 0;
    environment->m_f4 = 0;
    environment->m_f8 = 0;
    environment->m_generation = 0;
    return setGeneration(environment, generation ? generation : 2500);
}

int addHierarchyType(struct Hierarchy *hierarchy, int type)
{
    openHierarchy(hierarchy);
    return addType(hierarchy, type ? type : hierarchy->m_defaultType);
}
