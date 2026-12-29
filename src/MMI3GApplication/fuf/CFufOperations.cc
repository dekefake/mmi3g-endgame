/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CBareLinesC1Ev=0x08e6f534 _Znwj=0x0807e738 .LC0=0x0986d6d8 .LC1=0x0986da50 .LC2=0x0986daf8 */
void *operator new(unsigned size) throw();

class CBareLines;
class CBranchStack;
class CGrammarCompiler;
class CGrammarCompilerItem;
class CGrammarSymbolTable;
class CGrammarSymbolTableData;
class CGrammarSymbolTableResult;
class CGrammarSymbolTableResult2;
class CLeaveSubgraphCmd;
class CLeaveSubgraphCmdData;
class CNodeMarkSet;
class CNodePathFinder;
class CPatternPaths;
class CPatternPathsMember;
class CUnifier;
class SFufState;
class SOpenBranch;

class CGrammarCompiler {
public:
    void vf2c(int value) __asm__("FUN_08e5bde0");
    void vf30() __asm__("FUN_08e5be20");

    int m_0[7];
    CGrammarCompilerItem *m_28;
};

class CGrammarCompilerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
    virtual void vf1c();
};

class CUnifier {
public:
    int finish() __asm__("FUN_08e60b2c");
    int handleAdvance() __asm__("FUN_08e60da4");
    void backtrack() __asm__("FUN_08e60ac4");
    int advance() __asm__("FUN_08e60d08");

    int m_0[2];
    int m_8;
    int m_12[4];
    int m_28;
};

class CNodeMarkSet {
public:
    void release() __asm__("FUN_08e72650");
};

class SFufState {
public:
    static SFufState *instance() __asm__("FUN_08e72610");

    int m_0[7];
    CNodeMarkSet m_28;
};

class CBranchStack {
public:
    void handleGetLast() __asm__("FUN_08e634ec");
    SOpenBranch &getLast() __asm__("FUN_08e6343c");
};

class SOpenBranch {
public:
    int m_0;
    int m_4;
    int m_8;
};

class CLeaveSubgraphCmdData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
};

class CLeaveSubgraphCmd {
public:
    bool vf0c(CLeaveSubgraphCmdData *value) __asm__("FUN_08e64230");
};

class CNodePathFinder {
public:
    void next() __asm__("FUN_08e65b20");
    int isEnd() const __asm__("FUN_08e65728");
    void advance() __asm__("FUN_08e65a24");
};

class CPatternPathsMember {
public:
    void doCreate() __asm__("FUN_08e6f2ec");
};

class CPatternPaths {
public:
    void create(int value) __asm__("FUN_08e6f65c");

    int m_0;
    CBareLines *m_4;
    CPatternPathsMember m_8;
    int m_12[4];
    int m_28;
};

class CBareLines {
public:
    CBareLines();

    int m_0[5];
};

class CGrammarSymbolTable {
public:
    int store(int value, CGrammarSymbolTableData *data) __asm__("FUN_08e716d4");
    int doStore() __asm__("FUN_08e71618");
    CGrammarSymbolTableResult2 *doStore(int) __asm__("FUN_08e71668");
};

class CGrammarSymbolTableResult {
public:
    int m_0;
};

class CGrammarSymbolTableData {
public:
    int m_0;
};

class CGrammarSymbolTableResult2 {
public:
    int m_0;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void CGrammarCompiler::vf2c(int value)
{
    if (!m_28)
        hbAssertFailed(187, "CGrammarConverter.cpp");
    m_28->vf18(value);
}

void CGrammarCompiler::vf30()
{
    if (!m_28)
        hbAssertFailed(195, "CGrammarConverter.cpp");
    m_28->vf1c();
}

int CUnifier::finish()
{
    backtrack();
    if (!m_8)
        return 2;
    return advance();
}

int CUnifier::handleAdvance()
{
    if (m_28) {
        SFufState *fufState = SFufState::instance();
        fufState->m_28.release();
    }
    if (!m_8)
        return 2;
    return advance();
}

void CBranchStack::handleGetLast()
{
    if (getLast().m_8) {
        SOpenBranch &openBranch = getLast();
        openBranch.m_8 -= 1;
    } else {
        if (getLast().m_4 <= 0)
            hbAssertFailed(142, "CBareGr.cpp");
        SOpenBranch &openBranch2 = getLast();
        openBranch2.m_4 -= 1;
    }
}

bool CLeaveSubgraphCmd::vf0c(CLeaveSubgraphCmdData *value)
{
    if (!value)
        hbAssertFailed(34, "CLeaveSubgraphCmd.cpp");
    value->vf1c();
    return true;
}

void CNodePathFinder::next()
{
    if (!isEnd())
        advance();
}

void CPatternPaths::create(int value)
{
    m_0 = value;
    m_4 = new CBareLines;
    m_8.doCreate();
    m_28 = 0;
}

int CGrammarSymbolTable::store(int value, CGrammarSymbolTableData *data)
{
    int value2 = doStore();
    doStore(value)->m_0 = data->m_0;
    return value2 ^ 1;
}
