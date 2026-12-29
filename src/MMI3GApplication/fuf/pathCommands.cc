/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CHBString;
class CConstituentNode;

extern const char sourceFileEnterSubgraphEdge[] __asm__("s_0986db9c");
extern const char sourceFileAddPath2Arg[] __asm__("s_0986dcc4");
extern const char sourceFileAddPath1Arg[] __asm__("s_0986dd10");
extern const char sourceFileAddLeaf2Arg[] __asm__("s_0986dd58");
extern const char sourceFileAddLeaf1Arg[] __asm__("s_0986dda4");

class CGraphBuilder {
public:
    virtual ~CGraphBuilder();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int enter(const CHBString *name);
    virtual void slot6();
    virtual void slot7();
    virtual int addLeaf(const CHBString *name, CConstituentNode *const &value);
    virtual int addPath(const CHBString *name, CConstituentNode *const &path);
    virtual int addLeaf(CConstituentNode *const &value);
    virtual int addPath(CConstituentNode *const &path);
};

class CEnterSubgraphCmdEdge {
public:
    virtual ~CEnterSubgraphCmdEdge();
    virtual int execute(CGraphBuilder *builder) __asm__("FUN_08e645d0");

private:
    const CHBString *m_name;
};

class CAddPathCmd2Arg {
public:
    virtual ~CAddPathCmd2Arg();
    virtual int execute(CGraphBuilder *builder) __asm__("FUN_08e64d48");

private:
    const CHBString *m_name;
    CConstituentNode *m_path;
};

class CAddPathCmd1Arg {
public:
    virtual ~CAddPathCmd1Arg();
    virtual int execute(CGraphBuilder *builder) __asm__("FUN_08e64f3c");

private:
    CConstituentNode *m_path;
};

class CAddLeafCmd2Arg {
public:
    virtual ~CAddLeafCmd2Arg();
    virtual int execute(CGraphBuilder *builder) __asm__("FUN_08e650b8");

private:
    const CHBString *m_name;
    CConstituentNode *m_value;
};

class CAddLeafCmd1Arg {
public:
    virtual ~CAddLeafCmd1Arg();
    virtual int execute(CGraphBuilder *builder) __asm__("FUN_08e65290");

private:
    CConstituentNode *m_value;
};

int CEnterSubgraphCmdEdge::execute(CGraphBuilder *builder)
{
    if (!builder)
        hbAssertFailed(37, sourceFileEnterSubgraphEdge);
    return builder->enter(m_name);
}

int CAddPathCmd2Arg::execute(CGraphBuilder *builder)
{
    if (!builder)
        hbAssertFailed(37, sourceFileAddPath2Arg);
    return builder->addPath(m_name, m_path);
}

int CAddPathCmd1Arg::execute(CGraphBuilder *builder)
{
    if (!builder)
        hbAssertFailed(36, sourceFileAddPath1Arg);
    return builder->addPath(m_path);
}

int CAddLeafCmd2Arg::execute(CGraphBuilder *builder)
{
    if (!builder)
        hbAssertFailed(37, sourceFileAddLeaf2Arg);
    return builder->addLeaf(m_name, m_value);
}

int CAddLeafCmd1Arg::execute(CGraphBuilder *builder)
{
    if (!builder)
        hbAssertFailed(36, sourceFileAddLeaf1Arg);
    return builder->addLeaf(m_value);
}
