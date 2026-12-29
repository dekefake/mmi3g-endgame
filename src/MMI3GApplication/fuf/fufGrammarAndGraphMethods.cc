/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _Znaj=0x0807e760 _ZdlPv=0x0807e414 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CTreeNodeC1EPS_RK9CHBString=0x08e5a354 _ZN14SUnifierBufferC1Ev=0x08e60914 _ZN16SUnifierPositionC1EP16CConstituentNodeS1_=0x08e60884 _ZN20CBranchTraversorInitC1EPvP16CConstituentNode=0x08e61218 _ZN11CPatAltListC1EPv=0x08e64b28 _ZN15CAddPathCmd2ArgC1Eii=0x08e62e60 _ZN12CAddPathCmdAC1Eii=0x08e62dcc _ZN21CEnterSubgraphCmdEdgeC1Ei=0x08e62d3c _ZN19CFufConstituentPathC1EPvS0_S0_=0x08e62cd4 _ZN16CFufGraphPathCmdC1EPvS0_S0_=0x08e62c90 _ZN14CNodeMarkTableC1Ei=0x08e6d20c _ZN13CNodeStepListC1Ev=0x08e656b8 _ZN9CNodeStepC1EP7CFDNodei=0x08e65668 _ZN15CNodePathFinderC1EP7CFDNode=0x08e65b54 _ZN7CFDNodeD1Ev=0x08e6e4c0 _ZN15CFeatureNodeRefD1Ev=0x08e5a73c _ZN14CPatternCursorD1Ev=0x08e6f554 _ZN13CPatternPathsD1Ev=0x08e6f6f4 _ZN16CFeatureNodeBaseD2Ev=0x08e62be0 _ZTV7CBareFD=0x0986e4f4 _ZN7CBareFDD1Ev=0x08e6f7f8 _ZN7CBareFDD2Ev=0x08e6f860 _ZN18SFufShortPairEntryC1ERKtRKi=0x08e6f3de _ZN18SFufShortPairEntryD1Ev=0x08e6f3f4 _ZN19CGrammarSymbolTableC1Ev=0x08e7144c _ZN13CFeatureStoreC1Ev=0x08e724dc _ZN14CTypeNameTableC1ERKi=0x08e75c48 _ZN10CBitMatrixC1Ei=0x08e76418 _ZN15CTypeIndexTableC1ERKii=0x08e75c7c _ZN14CTypeHierarchyC1Ev=0x08e75d80 _ZN8CArcListC1Ev=0x08e727a8 _ZN12CFeatureListC1Eii=0x08e77fd0 _ZN12CFeatureListD1Ev=0x08e6de80 _ZN12CFeaturePathC1ERK12CFeatureList=0x08e7807c _ZN12CFeaturePathD1Ev=0x08e6e154 */
#pragma interface

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();
void *operator new[](size_t size) throw();
void operator delete(void *ptr) throw();
inline void *operator new(size_t, void *ptr) throw() { return ptr; }

extern const char sBranchTraversorFile[] __asm__("s_0986d800");
extern const char sExtGrFile[] __asm__("s_0986d8e4");
extern const char sBareGrFile[] __asm__("s_0986da50");
extern const char sPatternIteratorFile[] __asm__("s_0986de4c");

struct CHBString {
    CHBString(const char *text);
    ~CHBString();
    char *m_text;
};

extern const CHBString *bottomTypeName __asm__("d_09d115d8");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct SFufHashBucket {
    int m_0[3];
};

struct SFufHashTable {
    virtual int hash(const void *key) const;
    int m_4[3];
    SFufHashBucket *m_buckets;
    int m_20[2];
    int m_mask;

    SFufHashBucket *bucket(const void *key) const __asm__("FUN_08c7bf94");
    void *findNode(int key) __asm__("FUN_08c7c230");
    void deleteItem(void *node) __asm__("FUN_08c7c2b8");
    int remove(int key) __asm__("FUN_08c7c36c");
};

SFufHashBucket *SFufHashTable::bucket(const void *key) const
{
    return &m_buckets[hash(key) & m_mask];
}

int SFufHashTable::remove(int key)
{
    void *node = findNode(key);
    if (!node)
        return 0;
    deleteItem(node);
    return 1;
}

struct CTreeNode {
    CTreeNode(CTreeNode *parent, const CHBString &name);
    int m_0[18];
};

struct CRuleTreeBuilder {
    int m_0[2];
    CTreeNode *m_current;

    void startRule(const char *name) __asm__("FUN_08e5a3b0");
};

void CRuleTreeBuilder::startRule(const char *name)
{
    CTreeNode *node;
    {
        CHBString text(name);
        node = new CTreeNode(m_current, text);
    }
    m_current = node;
}

struct CFDGraphIteratorState {
    int m_0;
    void *m_current;
    int m_8[2];
    void *m_next;

    int isAtEnd() const __asm__("FUN_08e5b20a");
};

int CFDGraphIteratorState::isAtEnd() const
{
    return !m_current && !m_next;
}

class CConstituentNode {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual CConstituentNode *getParent();
    virtual CConstituentNode *getFirstChild();
    virtual CConstituentNode *getNextSibling();
};

class CTreeWalkerNode {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual CTreeWalkerNode *getNextSibling();
    virtual void v4();
    virtual CTreeWalkerNode *getParent();
    virtual CTreeWalkerNode *getFirstChild();
};

struct SUnifierPosition {
    SUnifierPosition(CConstituentNode *first, CConstituentNode *second);
    int m_0[2];
};

struct SUnifierBuffer {
    SUnifierBuffer();
    void append(const SUnifierPosition &pos) __asm__("FUN_08e60f88");
    int m_0[5];
};

struct CBranchTraversorInit {
    CBranchTraversorInit(void *owner, CConstituentNode *node);

    void *m_owner;
    CConstituentNode *m_parent;
    SUnifierBuffer m_positions;
    int m_28;
    int m_32;

    int start(CConstituentNode *node) __asm__("FUN_08e60934");
};

int visitConstituentNode(void *owner, CConstituentNode *node) __asm__("FUN_08e5e89c");

CBranchTraversorInit::CBranchTraversorInit(void *owner, CConstituentNode *node)
    : m_owner(owner), m_parent(node ? node->getParent() : 0), m_positions(), m_28(0), m_32(0)
{
    if (m_parent) {
        if (!m_owner)
            hbAssertFailed(79, sBranchTraversorFile);
        visitConstituentNode(m_owner, m_parent);
        m_positions.append(SUnifierPosition(0, 0));
        start(0);
    }
    start(node);
}

struct CPatAltList {
    CPatAltList(void *alternatives);
    int m_0[2];
};

struct CAddPathCmd2Arg {
    CAddPathCmd2Arg(int first, int second);
    int m_0[3];
};

struct CAddPathCmdA {
    CAddPathCmdA(int first, int second);
    int m_0[3];
};

struct CEnterSubgraphCmdEdge {
    CEnterSubgraphCmdEdge(int edge);
    int m_0[2];
};

struct CFufConstituentPath {
    CFufConstituentPath(void *special, void *target, void *grammar);
    int m_0[19];
};

struct CFufGraphPathCmd {
    CFufGraphPathCmd(void *special, void *target, void *grammar);
    int m_0[19];
};

struct CPatBranchNode {
    void setPaths(void *paths) __asm__("FUN_08e61804");
    CConstituentNode *addChild(void *child) __asm__("FUN_08e62ae0");
};

struct CNodeStack {
    void append(CConstituentNode *const &node) __asm__("FUN_08e62ac4");
};

struct CGrammarSpecialData {
    void append(int value) __asm__("FUN_08e77a4c");
    int m_0[9];
};

struct CGrammarBuilderBase {
    int m_0;
    CGrammarSpecialData m_special;
    CNodeStack m_stack;
    int m_44[4];
    CPatBranchNode *m_branch;
    int m_64;

    void findGraphType(void *target) __asm__("FUN_08e62f64");
    int addAlternatives(void *type, void *alternatives) __asm__("FUN_08e62000");
    int addPath2Arg(int first, int second) __asm__("FUN_08e637dc");
    int addPathAndComplete(int first, int second) __asm__("FUN_08e638ac");
    int enterSubgraphEdge(int edge) __asm__("FUN_08e63a14");
    int addConstituentPath(void *target) __asm__("FUN_08e63ebc");
    int addGraphType(void *target) __asm__("FUN_08e63f40");
};

void completeGrammarPath(void *tail, int first, int second) __asm__("FUN_08e63454");
void acceptGrammarEdge(void *tail, int edge) __asm__("FUN_08e63564");

int CGrammarBuilderBase::addAlternatives(void *type, void *alternatives)
{
    if (!m_branch)
        hbAssertFailed(60, sExtGrFile);
    CPatAltList *cmd = new CPatAltList(alternatives);
    m_branch->setPaths(cmd);
    return 1;
}

struct CTreeNodeWalker {
    CTreeWalkerNode *m_current;

    CTreeWalkerNode *next() __asm__("FUN_08e62060");
};

CTreeWalkerNode *CTreeNodeWalker::next()
{
    CTreeWalkerNode *node = m_current->getFirstChild();
    if (node) {
        m_current = node;
    } else {
        while ((node = m_current->getNextSibling()) == 0) {
            node = m_current->getParent();
            m_current = node;
            if (!node)
                break;
        }
        if (node)
            m_current = node;
    }
    return node;
}

int CGrammarBuilderBase::addPath2Arg(int first, int second)
{
    if (!m_branch)
        hbAssertFailed(339, sBareGrFile);
    CAddPathCmd2Arg *cmd = new CAddPathCmd2Arg(first, second);
    m_branch->setPaths(cmd);
    return 1;
}

int CGrammarBuilderBase::addPathAndComplete(int first, int second)
{
    if (!m_branch)
        hbAssertFailed(320, sBareGrFile);
    CAddPathCmdA *cmd = new CAddPathCmdA(first, second);
    m_branch->setPaths(cmd);
    completeGrammarPath(&m_64, first, second);
    return 1;
}

int CGrammarBuilderBase::enterSubgraphEdge(int edge)
{
    if (!m_branch)
        hbAssertFailed(289, sBareGrFile);
    m_special.append(edge);
    CEnterSubgraphCmdEdge *cmd = new CEnterSubgraphCmdEdge(edge);
    m_branch->setPaths(cmd);
    acceptGrammarEdge(&m_64, edge);
    return 1;
}

int CGrammarBuilderBase::addConstituentPath(void *target)
{
    if (!m_branch)
        hbAssertFailed(228, sBareGrFile);
    CConstituentNode *child = m_branch->addChild(new CFufConstituentPath(&m_special, target, this));
    m_stack.append(child);
    return 1;
}

int CGrammarBuilderBase::addGraphType(void *target)
{
    findGraphType(target);
    CConstituentNode *child = m_branch->addChild(new CFufGraphPathCmd(&m_special, target, this));
    m_stack.append(child);
    return 1;
}

struct CFDNode {
    ~CFDNode();
    void *resolve() __asm__("FUN_08e6dde4");
    int rank() __asm__("FUN_08e5ec74");
    int m_0;
    int m_4;
};

struct CNodeMarkTable {
    CNodeMarkTable(int size);
    int m_count;
    int m_4[3];

    void resize(int count, const int &fill) __asm__("FUN_083487d4");
    int &at(int index) __asm__("FUN_08113974");
    int &operator[](int index) __asm__("FUN_08e6d248");
};

struct CNodeStep {
    CNodeStep(CFDNode *node, int index);
    int m_0[3];
};

struct CNodeStepList {
    CNodeStepList();
    void append(CNodeStep *step) __asm__("FUN_08e659a8");
    int m_0[4];
};

struct CNodePathFinder {
    CNodePathFinder(CFDNode *node);

    CFDNode *m_node;
    CNodeMarkTable m_marks;
    CNodeStepList m_steps;
};

CNodePathFinder::CNodePathFinder(CFDNode *node)
    : m_node(node), m_marks(1024), m_steps()
{
    m_steps.append(new CNodeStep(m_node, 0));
}

struct CPatternElementList {
    void *&operator[](int index) __asm__("FUN_08e665a0");
};

struct CPatternOwner {
    int m_0[3];
    CPatternElementList m_elements;
};

struct CPatternIterator {
    CPatternOwner *m_owner;
    int m_index;
    void *m_current;

    int isAtEnd() const __asm__("FUN_08e5b268");
    void *skipFeatures() __asm__("FUN_08e665d4");
};

void *getPatternElementValue(void *element) __asm__("FUN_08e6657c");

void *CPatternIterator::skipFeatures()
{
    if (!m_owner)
        hbAssertFailed(45, sPatternIteratorFile);
    int end = isAtEnd();
    if (!end) {
        m_current = getPatternElementValue(m_owner->m_elements[m_index]);
        return m_current;
    }
    m_current = 0;
    return reinterpret_cast<void *>(end);
}

int isSameNode(CFDNode *first, CFDNode *second) __asm__("FUN_08e666a4");

int isSameNode(CFDNode *first, CFDNode *second)
{
    return first->resolve() == second->resolve();
}

struct SFufEntryPair {
    CFDNode *m_first;
    CFDNode *m_second;
};

struct SFufEntryCompare {
    int compare(const SFufEntryPair &left, const SFufEntryPair &right) const __asm__("FUN_08e6c2c4");
};

int SFufEntryCompare::compare(const SFufEntryPair &left, const SFufEntryPair &right) const
{
    if (left.m_first->rank() < right.m_first->rank())
        return 1;
    if (left.m_first->rank() > right.m_first->rank())
        return -1;
    return left.m_second->rank() < right.m_second->rank() ? 1 : -1;
}

int &CNodeMarkTable::operator[](int index)
{
    unsigned count = m_count;
    if (static_cast<unsigned>(index) >= count) {
        unsigned doubled = count + count;
        unsigned nextSize = static_cast<unsigned>(index) <= doubled ? doubled : static_cast<unsigned>(index) + 1;
        resize(nextSize, 0);
    }
    return at(index);
}

struct SNodeData {
    void handle(const short &value, const void *ref) __asm__("FUN_08e6d2ac");
    void init(const void *ref, short value) __asm__("FUN_08e6d2c8");
};

void SNodeData::init(const void *ref, short value)
{
    handle(value, ref);
}

class CFeatureNodeBase {
public:
    virtual ~CFeatureNodeBase();
};

struct CPatternPaths {
    ~CPatternPaths();
    int m_0[8];
};

struct CPatternCursor {
    ~CPatternCursor();
    int m_0[7];
};

struct CFeatureNodeRef {
    ~CFeatureNodeRef();
    int m_0;
};

class CBareFD : public CFeatureNodeBase {
public:
    virtual ~CBareFD();

    CPatternPaths m_paths;
    CFDNode *m_root;
    int m_40;
    CPatternCursor m_cursor;
    CFeatureNodeRef m_ref;
};

CBareFD::~CBareFD()
{
    delete m_root;
}

struct CConstituentStack {
    void *top() const __asm__("FUN_08e5e880");
    int m_0[4];
};

struct SFeaturePathHolder {
    const void *m_path;
};

class CFeatureStore {
public:
    CFeatureStore();
    static CFeatureStore *instance() __asm__("FUN_08e72610");
    const void *emptyNode() __asm__("FUN_08e5b976");
    unsigned isUsed(unsigned short mark) const;

    int m_0[6];
    unsigned short m_mark;
    unsigned short m_26;
    char m_marks[76];
};

unsigned isMarkUsed(const void *marks, unsigned short mark) __asm__("FUN_08e7234c");

class CExtFD {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void *findOrCreate(int feature, const void *type);

    void *createPath(const void *path, int isInner) __asm__("FUN_08e70568");
    void *unifyTop(const SFeaturePathHolder *holder) __asm__("FUN_08e706e4");
    void *unifyPath(int feature, const SFeaturePathHolder *holder) __asm__("FUN_08e7072c");

    CConstituentStack m_stack;
};

void *unifyNodes(void *first, void *second) __asm__("FUN_08e6cd8c");

void *CExtFD::unifyTop(const SFeaturePathHolder *holder)
{
    void *node = createPath(holder->m_path, 1);
    if (node)
        node = unifyNodes(m_stack.top(), node);
    return node;
}

void *CExtFD::unifyPath(int feature, const SFeaturePathHolder *holder)
{
    void *first = findOrCreate(feature, CFeatureStore::instance()->emptyNode());
    if (first) {
        void *second = createPath(holder->m_path, 0);
        if (second) {
            void *unified = unifyNodes(first, second);
            if (unified)
                return unified;
        }
    }
    return 0;
}

struct SFufShortPairEntry {
    SFufShortPairEntry(const unsigned short &mark, const int &value);
    ~SFufShortPairEntry();
    unsigned short m_mark;
    unsigned short m_2;
    int m_value;
};

struct CGroupDataList {
    int m_count;

    void removeLast() __asm__("FUN_08e6f3c4");
    SFufShortPairEntry &last() __asm__("FUN_08e6fa50");
    void append(const SFufShortPairEntry &entry) __asm__("FUN_08e70e7c");
    void add(int node) __asm__("FUN_08e70e98");
};

static inline unsigned isTopMarkUsed(SFufShortPairEntry &entry)
{
    return isMarkUsed(CFeatureStore::instance()->m_marks, entry.m_mark);
}

void CGroupDataList::add(int node)
{
    while (m_count != 0 && !isTopMarkUsed(last()))
        removeLast();
    append(SFufShortPairEntry(CFeatureStore::instance()->m_mark, node));
}

class ISymbolMap {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void clear();
};

class CGrammarSymbolTable {
public:
    CGrammarSymbolTable();
    static CGrammarSymbolTable *instance() __asm__("FUN_08e7148c");
    void deleteNames() __asm__("FUN_08e714e4");
    void clear() __asm__("FUN_08e71548");

    ISymbolMap *m_map;
};

extern CGrammarSymbolTable *grammarSymbolTableInstance __asm__("d_09a5b230");
extern CFeatureStore *featureStoreInstance __asm__("d_09a5b234");

CGrammarSymbolTable *CGrammarSymbolTable::instance()
{
    if (!grammarSymbolTableInstance)
        grammarSymbolTableInstance = new CGrammarSymbolTable();
    return grammarSymbolTableInstance;
}

void CGrammarSymbolTable::clear()
{
    deleteNames();
    if (m_map)
        m_map->clear();
}

CFeatureStore *CFeatureStore::instance()
{
    if (!featureStoreInstance)
        featureStoreInstance = new CFeatureStore();
    return featureStoreInstance;
}

struct CInternalTypeCheck {
    int m_0[3];
    const CHBString *m_name;

    int isBottom() const __asm__("FUN_08e74b90");
};

int CInternalTypeCheck::isBottom() const
{
    return bottomTypeName == m_name;
}

struct CTypeNameTable {
    CTypeNameTable(const int &initial);
    int m_0[19];
};

struct CBitMatrix {
    CBitMatrix(int size);
    int getWordsPerRow() const __asm__("FUN_08e76628");
    int m_0[3];
};

struct CTypeIndexTable {
    CTypeIndexTable(const int &initial, int size);
    int m_0[12];
};

class CTypeHierarchy {
public:
    CTypeHierarchy();
    static CTypeHierarchy *instance() __asm__("FUN_08e75d9c");
    void init(int count) __asm__("FUN_08e75cac");

    int m_count;
    int m_4;
    int m_8;
    CTypeNameTable *m_names;
    CBitMatrix *m_matrix;
    int *m_words;
    CTypeIndexTable *m_indices;
    int m_28[2];
};

extern CTypeHierarchy *typeHierarchyInstance __asm__("d_09a5b248");

void CTypeHierarchy::init(int count)
{
    m_4 = 0;
    m_8 = 0;
    m_count = count;
    m_names = new CTypeNameTable(0);
    m_matrix = new CBitMatrix(count);
    m_words = new int[m_matrix->getWordsPerRow()];
    m_indices = new CTypeIndexTable(0, count);
}

CTypeHierarchy *CTypeHierarchy::instance()
{
    if (!typeHierarchyInstance)
        typeHierarchyInstance = new CTypeHierarchy();
    return typeHierarchyInstance;
}

struct CArcList {
    CArcList();
    int m_0[4];
};

struct CCurLocInit {
    int m_0[3];
    CArcList *m_list;

    void init() __asm__("FUN_08e7728c");
};

void CCurLocInit::init()
{
    m_list = new CArcList();
}

struct CFeaturePathInit {
    void handle(const short &value, const void *list) __asm__("FUN_08e78020");
    void init(const void *list, short value) __asm__("FUN_08e780ac");
};

void CFeaturePathInit::init(const void *list, short value)
{
    handle(value, list);
}

struct CFeatureList {
    CFeatureList(int root, int value);
    ~CFeatureList();
    int m_0[2];
};

struct CFeaturePath {
    CFeaturePath(const CFeatureList &list);
    ~CFeaturePath();
    int m_0[3];
};

struct SFeatureMark {
    unsigned short m_mark;
};

struct CFDNodeRoot {
    CFDNode *createNode() __asm__("FUN_08e78518");
    SFeatureMark &getLast() __asm__("FUN_08e78378");
    void add(const CFeaturePath &path) __asm__("FUN_08e784fc");
    void setRoot(int value) __asm__("FUN_08e785a4");
};

void CFDNodeRoot::setRoot(int value)
{
    CFDNode *node = createNode();
    unsigned short mark = getLast().m_mark;
    unsigned short current = CFeatureStore::instance()->m_mark;
    if (mark == current) {
        node->m_4 = value;
    } else if (node->m_4 != value) {
        add(CFeaturePath(CFeatureList(node->m_0, value)));
    }
}
