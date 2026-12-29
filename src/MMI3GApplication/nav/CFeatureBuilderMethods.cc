/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituent;
class CConstituentNode;
class CConstituentTraversorData;
class CCurNode;
class CFeature;
class CFeatureStackData;
class CGrammarSymbol;
class SFeatureStackEntry;

class CFeatureStack {
public:
    CFeature *top() const __asm__("FUN_08e5e880");
    void clear() __asm__("FUN_08e6f378");

    int m_0;
    CFeatureStackData *m_4;
};

class CFeatureDescription {
public:
    void pop() __asm__("FUN_08e5e444");
    void pop(CConstituentNode *count) __asm__("FUN_08e5e6b8");

    int m_0;
    CFeatureStack m_4;
    int m_12[14];
};

class CConstituentTraversor : public CFeatureDescription {
public:
    CConstituent *current() __asm__("FUN_08e5dc84");
    void leaveRoot(CConstituentNode *node) __asm__("FUN_08e5e740");

    CConstituentTraversorData *m_68;
};

class CConstituentTraversorData {
public:
    CConstituent *current() __asm__("FUN_08e5dc74");
};

class CFDNode {
public:
    CFeature *findChild(CCurNode *arc, int isAny) __asm__("FUN_08e6e770");

    int m_0;
};

class CFeature : public CFDNode {
public:
    CCurNode *doFind(CGrammarSymbol *name, int options) __asm__("FUN_08e5b154");
    CFeature *find(CGrammarSymbol *name, int options) __asm__("FUN_08e5b1a8");
};

class CFeatureNodeRef {
public:
    int m_0;
};

class CFeatureArgument {
public:
    CFeatureNodeRef &node() __asm__("FUN_08e5e480");

    int m_0[18];
    CFeatureNodeRef m_node;
};

class CFeatureBuilder {
public:
    int doOpen(CGrammarSymbol *name) __asm__("FUN_08e5a618");
    void doClose() __asm__("FUN_08e5a648");
    int doAdd(CGrammarSymbol *name, const CFeatureNodeRef &value) __asm__("FUN_08e5a660");
    int open(CGrammarSymbol *name) __asm__("FUN_08e5da74");
    void close() __asm__("FUN_08e5da88");
    int add(CGrammarSymbol *name, const CFeatureNodeRef &value) __asm__("FUN_08e5da9c");
};

class CFeatureStackData {
public:
    SFeatureStackEntry &top() __asm__("FUN_08e5e868");
    void clear() __asm__("FUN_08e6f35c");
};

class CGrammarFileHeader {
public:
    int m_0;
};

class CGrammarCompiler {
public:
    CGrammarFileHeader *header() __asm__("FUN_08e5baf4");

    int m_0;
    CGrammarFileHeader m_header;
};

class CUnifyEngine {
public:
    int failures() const __asm__("FUN_08e5dd52");

    int m_0[2];
    int m_failures;
};

class CUnifyLimits {
public:
    unsigned maxSteps() __asm__("FUN_08e5dbd4");

    int m_0[17];
    unsigned m_maxSteps;
};

class SFeatureStackEntry {
public:
    CFeature *m_0;
};

CFeature *CFeature::find(CGrammarSymbol *name, int options)
{
    return findChild(doFind(name, options), options);
}

CGrammarFileHeader *CGrammarCompiler::header()
{
    return &m_header;
}

int CFeatureBuilder::open(CGrammarSymbol *name)
{
    return doOpen(name);
}

void CFeatureBuilder::close()
{
    doClose();
}

int CFeatureBuilder::add(CGrammarSymbol *name, const CFeatureNodeRef &value)
{
    return doAdd(name, value);
}

unsigned CUnifyLimits::maxSteps()
{
    return m_maxSteps;
}

CConstituent *CConstituentTraversor::current()
{
    return m_68->current();
}

int CUnifyEngine::failures() const
{
    return m_failures;
}

void CFeatureDescription::pop()
{
    m_4.clear();
}

CFeatureNodeRef &CFeatureArgument::node()
{
    return m_node;
}

void CConstituentTraversor::leaveRoot(CConstituentNode *node)
{
    pop(node);
}

CFeature *CFeatureStack::top() const
{
    return m_4->top().m_0;
}

void CFeatureStack::clear()
{
    m_4->clear();
}
