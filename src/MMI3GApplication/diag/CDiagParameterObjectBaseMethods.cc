/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagParameterObjectBaseTarget;
class CDiagParameters;
class CRBDiagExecInfo;
class CRBDiagInputRef;
class FILE;
class Impl;

class CDiagConfigEntryDataData {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual int vf10(FILE *file) = 0;
    void load(FILE *file) __asm__("FUN_093a6f4c");

    int m_4;
    int m_8;
};

class CDiagParameterObjectBase {
public:
    void vf08() __asm__("FUN_093a586c");
    void vf0c() __asm__("FUN_093a5882");

    int m_0;
    CDiagParameterObjectBaseTarget *m_4;
};

class CDiagParameterObjectBaseTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual int vf0c() = 0;
};

class CRBDiagAsyncSection {
public:
    int enter(CRBDiagExecInfo *execInfo, int event, int isSynchronous) __asm__("FUN_093acb3c");

    int m_0;
};

class CHBDiagComponent {
public:
    int enter(CRBDiagExecInfo *execInfo, int event, int isSynchronous) __asm__("FUN_093aa694");

    int m_0[10];
    CRBDiagAsyncSection m_40;
    int m_44[10];
    CRBDiagExecInfo *m_84;
};

class CRBDiagBlockBase {
public:
    void vf20() __asm__("FUN_093a5ee0");
};

class CRBDiagCollector {
public:
    const char *getName() const __asm__("FUN_093aaa18");
};

class CRBDiagMessageInfo {
public:
    const char *getName() const __asm__("FUN_093b0fa0");
};

class CRBDiagNextLayer {
public:
    const char *getName() const __asm__("FUN_093b053c");
};

class CRBDiagPass {
public:
    const char *getName() const __asm__("FUN_093af528");
};

class CRBDiagTable {
public:
    const char *getName() const __asm__("FUN_093ad294");
};

class CRBDiagTimer {
public:
    int onDispatch(const CRBDiagInputRef &input, CDiagParameters **result) __asm__("FUN_093ad0b4");

    int m_0[10];
    Impl *m_40;
};

class Impl {
public:
    int onDispatch(const CRBDiagInputRef &input, CDiagParameters **result) __asm__("FUN_093ace28");
};

extern const char textDDBCollector[] __asm__("s_09a24fa0");
extern const char textDDBTable[] __asm__("s_09a25528");
extern const char textDDBPass[] __asm__("s_09a25aa8");
extern const char textDDBNextLayer[] __asm__("s_09a25bf4");
extern const char textDDBMessageInfo[] __asm__("s_09a25cf8");

void CDiagParameterObjectBase::vf08()
{
    m_4->vf08();
}

void CDiagParameterObjectBase::vf0c()
{
    m_4->vf0c();
}

void CRBDiagBlockBase::vf20()
{
}

void CDiagConfigEntryDataData::load(FILE *file)
{
    m_8 = vf10(file);
}

int CHBDiagComponent::enter(CRBDiagExecInfo *execInfo, int event, int isSynchronous)
{
    return m_40.enter(m_84, 1, 0);
}

const char *CRBDiagCollector::getName() const
{
    return textDDBCollector;
}

int CRBDiagTimer::onDispatch(const CRBDiagInputRef &input, CDiagParameters **result)
{
    return m_40->onDispatch(input, result);
}

const char *CRBDiagTable::getName() const
{
    return textDDBTable;
}

const char *CRBDiagPass::getName() const
{
    return textDDBPass;
}

const char *CRBDiagNextLayer::getName() const
{
    return textDDBNextLayer;
}

const char *CRBDiagMessageInfo::getName() const
{
    return textDDBMessageInfo;
}
