/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/fuf -fcheck-new */
/* asmtree-syms: _ZN11CFeatureRefD1Ev=0x08e5a73c _ZN9CNodePairC1ERKP13CFeatureEntryS3_=0x08e6c3a4 _ZN9CNodePairD1Ev=0x08e6c3ba _ZN13CNodePairListC1Eii=0x08e6c624 _ZN13CNodePairListD1Ev=0x08e6c658 _ZN12CArcIteratorC1EP13CFeatureEntry=0x08e5b420 _ZN12CArcIteratorD1Ev=0x08e6ee88 _ZN10CArcCursorC1EP13CFeatureEntry=0x08e6552c _ZN11CFeatureRefC1EP12CFeatureNode=0x08e5ac24 _ZN11CFeatureRefC1ERKS_=0x08e5e69c */
#include "CPatternType.h"

extern const char sourceFileNodePair[] __asm__("s_0986e3d0");

bool isPathAgainstPattern(const CFeatureRef &first, const CFeatureRef &second) __asm__("FUN_08e6c348");
bool isPathAgainstSet(const CFeatureRef &first, const CFeatureRef &second) __asm__("FUN_08e6c468");
int isPlainNode(const CConstituentNode *node) __asm__("FUN_08e6c3e4");
int isPatternNode(const CConstituentNode *node) __asm__("FUN_08e6c4c4");

extern const char textInterrupted[] __asm__("s_0986e3e8");

void hbFail(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

extern unsigned long long pendingFeatures __asm__("d_09a5b238");

class CCurNode : public CKeyNode {
public:
    CCurNode();
    void refreshMark() __asm__("FUN_08e7113c");
    const CHBString *getKey() const { return m_key; }
};

class CCurNodeRef {
public:
    CCurNode *get() const __asm__("FUN_08e7121c");
    CCurNode *operator->() const __asm__("FUN_08e70fec");

private:
    CCurNode *m_node;
};

struct SArcEnd {
    CCurNodeRef m_arc;
    CFeatureEntry *m_node;
};

class CNodePair {
public:
    CNodePair(CFeatureEntry *const &first, CFeatureEntry *const &second);
    ~CNodePair();

    CFeatureEntry *m_first;
    CFeatureEntry *m_second;
};

class CNodePairList {
public:
    CNodePairList(int growth, int size);
    ~CNodePairList();
    int count() const { return m_amount; }
    int append(const CNodePair &pair) __asm__("FUN_08e6ca18");
    CNodePair &operator[](int index) __asm__("FUN_08e6c804");

private:
    int m_amount;
    int m_4[6];
};

class CArcIterator {
public:
    CArcIterator(CFeatureEntry *node);
    ~CArcIterator();
    int isEnd() const __asm__("FUN_08e5b20a");
    void next() __asm__("FUN_08e6f114");
    const SArcEnd &get() const { return m_end; }
    const CCurNodeRef &getArc() const { return m_end.m_arc; }
    CFeatureEntry *const &getNode() const { return m_end.m_node; }

private:
    int m_0[7];
    SArcEnd m_end;
    CArcIterator *m_next;
};

class CArcCursor {
public:
    CArcCursor(CFeatureEntry *node);
    int isEnd() const __asm__("FUN_08e65540");
    const SArcEnd *get() const __asm__("FUN_08e6556c");
    void next() __asm__("FUN_08e6dcb8");

private:
    int m_0[2];
};

struct SFufState {
    static SFufState *instance() __asm__("FUN_08e72610");

    int m_0[15];
    int m_isInterrupted;
};

CFeatureEntry *getEntry(CFeatureEntry *node) __asm__("FUN_08e6dde4");
CFeatureEntry *findChild(CFeatureEntry *node, CCurNode *arc, int isAny) __asm__("FUN_08e6e770");
int isSameNode(CFeatureEntry *first, CFeatureEntry *second) __asm__("FUN_08e666a4");
CFeatureEntry *unite(CFeatureEntry *node, CFeatureEntry *other) __asm__("FUN_08e6def0");
void assignValue(CFeatureValueList *values, const CFeatureRef &value) __asm__("FUN_08e6da08");
CFeatureRef restrictNode(CFeatureEntry *node, const CFeatureRef &value) __asm__("FUN_08e6cc1c");
unsigned long long getFeatureMask(const CHBString *name) __asm__("FUN_08e72ccc");
CFeatureEntry *unifyNodes(CFeatureEntry *first, CFeatureEntry *second) __asm__("FUN_08e6cd8c");

bool isPathAgainstPattern(const CFeatureRef &first, const CFeatureRef &second)
{
    bool result = false;
    if ((first->slot6() && second->slot7()) || (first->slot7() && second->slot6()))
        result = true;
    return result;
}

int isPlainNode(const CConstituentNode *node)
{
    if (!node)
        hbAssertFailed(196, sourceFileNodePair);
    CFeatureEntry *entry = getFeatureEntry(node);
    int result = 0;
    CFeatureRef value = entry->m_values.getValue();
    if ((!value->slot13() && !value->slot4()) || value->slot12())
        result = 1;
    return result;
}

bool isPathAgainstSet(const CFeatureRef &first, const CFeatureRef &second)
{
    bool result = false;
    if ((first->slot6() && second->slot14()) || (first->slot14() && second->slot6()))
        result = true;
    return result;
}

int isPatternNode(const CConstituentNode *node)
{
    if (!node)
        hbAssertFailed(237, sourceFileNodePair);
    CFeatureEntry *entry = getFeatureEntry(node);
    int result = 0;
    CFeatureRef value = entry->m_values.getValue();
    if (!value->slot4() || value->slot12())
        result = 1;
    return result;
}

static inline void assign(CFeatureRef &target, const CFeatureRef &source) { target = source.get(); }

static inline int unifyArcs(CFeatureEntry *first, CFeatureEntry *second)
{
    if (!first)
        hbAssertFailed(110, sourceFileNodePair);
    if (!second)
        hbAssertFailed(111, sourceFileNodePair);
    CNodePairList pairs(1, 4);
    for (CArcIterator arc(first); !arc.isEnd(); arc.next()) {
        CFeatureEntry *child = findChild(second, arc.getArc().get(), 0);
        if (child) {
            arc.getArc()->refreshMark();
            pairs.append(CNodePair(arc.getNode(), child));
        }
    }
    if (SFufState::instance()->m_isInterrupted)
        hbFail(139, sourceFileNodePair, textInterrupted);
    for (int i = 0; i < pairs.count(); i++) {
        if (!unifyNodes(pairs[i].m_first, pairs[i].m_second))
            return false;
    }
    return true;
}

static inline void addFeatures(CFeatureEntry *node)
{
    for (CArcCursor arc(node); !arc.isEnd(); arc.next())
        pendingFeatures |= getFeatureMask(arc.get()->m_arc->getKey());
}

CFeatureEntry *unifyNodes(CFeatureEntry *first, CFeatureEntry *second)
{
    if (!first)
        hbAssertFailed(46, sourceFileNodePair);
    if (!second)
        hbAssertFailed(47, sourceFileNodePair);
    int isUnified = true;
    first = getEntry(first);
    second = getEntry(second);
    if (first == second)
        return second;
    CFeatureRef firstValue = getEntry(first)->m_values.getValue();
    CFeatureRef secondValue = getEntry(second)->m_values.getValue();
    CFeatureRef value = firstValue->unifyAt(secondValue, first, second);
    asm("" : "+r"(isUnified) : "r"(value.get()));
    if (!value.get() && isPathAgainstPattern(firstValue, secondValue))
        assign(value, firstValue->slot6() ? restrictNode(first, secondValue) : restrictNode(second, firstValue));
    if (value.get()) {
        if (firstValue->slot6() && secondValue->slot6())
            isUnified = unifyArcs(first, second);
    } else {
        isUnified = false;
    }
    if (!isUnified) {
        if (!pendingFeatures) {
            addFeatures(first);
            addFeatures(second);
        }
        return 0;
    }
    if (isSameNode(first, second))
        return first;
    CFeatureEntry *node = unite(first, second);
    assignValue(&getEntry(node)->m_values, value);
    return node;
}
