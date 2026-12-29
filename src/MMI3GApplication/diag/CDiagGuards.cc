/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09a24eb8 */
class CDiagConfigEntry;
class CDiagConfigEntryItem;
class CDiagParameter;
class CDiagParameterList;
class CDiagParameters;
class CDiagTimedFunction;
class CDiagTimedFunctionItem;
class CFileIO;
class CHBDiagComponent;
class CHBDiagComponentItem;
class CMUSparePartNumberFileReader;
class CMUSparePartNumberFileReaderItem;
class CRBDiagConfigurator;
class CRBDiagConfiguratorItem;
class FILE;

class CDiagTimedFunction {
public:
    bool check() __asm__("FUN_086f91bc");

    int m_0[3];
    CDiagTimedFunctionItem *m_12;
};

class CDiagTimedFunctionItem {
public:
    virtual ~CDiagTimedFunctionItem();
};

class CMUSparePartNumberFileReader {
public:
    CFileIO *file() const __asm__("FUN_089552a4");

    CMUSparePartNumberFileReaderItem *m_0;
};

class CMUSparePartNumberFileReaderItem {
public:
    CFileIO *doFile() __asm__("FUN_08955294");
};

class CDiagParameterList {
public:
    int fread(FILE *value) __asm__("FUN_08fd43b4");
};

class CDiagParameters {
public:
    void opDeleteArr() __asm__("FUN_08fd56a0");
};

class CDiagParameter {
public:
    void opDeleteArr() __asm__("FUN_08fd5c18");

    int m_0[3];
    void *m_12;
    int m_16;
};

class CDiagConfigEntry {
public:
    void forward() __asm__("FUN_08fdae98");

    CDiagConfigEntryItem *m_0;
};

class CDiagConfigEntryItem {
public:
    virtual ~CDiagConfigEntryItem();
};

class CRBDiagConfigurator {
public:
    void forward() __asm__("FUN_093a94a0");

    CRBDiagConfiguratorItem *m_0;
};

class CRBDiagConfiguratorItem {
public:
    virtual ~CRBDiagConfiguratorItem();
};

class CHBDiagComponent {
public:
    const char *vf10() __asm__("FUN_093aa5ac");

    int m_0[20];
    CHBDiagComponentItem *m_80;
};

class CHBDiagComponentItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const char *vf08();
};

unsigned fread(void *, unsigned, unsigned, FILE *) __asm__("FUN_0804b5d4");
void opDeleteArr(void *) __asm__("FUN_0807e79c");
extern int isBuffered __asm__("d_09a5cb88");
extern int s_diagParametersValue __asm__("d_09a5cb8c");
extern unsigned bufferPosition __asm__("d_09a5cb90");
extern char *logBuffer __asm__("d_09a5cb94");

bool CDiagTimedFunction::check()
{
    delete m_12;
    m_12 = 0;
    return true;
}

CFileIO *CMUSparePartNumberFileReader::file() const
{
    if (!m_0)
        return 0;
    return m_0->doFile();
}

int CDiagParameterList::fread(FILE *value)
{
    if (!value)
        return 0;
    return ::fread(this, 2, 1, value);
}

void CDiagParameters::opDeleteArr()
{
    if (logBuffer)
        ::opDeleteArr(logBuffer);
    logBuffer = 0;
    bufferPosition = 0;
    s_diagParametersValue = 0;
    isBuffered = 1;
}

void CDiagParameter::opDeleteArr()
{
    if (m_12)
        ::opDeleteArr(m_12);
    m_16 = 0;
}

void CDiagConfigEntry::forward()
{
    delete m_0;
}

void CRBDiagConfigurator::forward()
{
    delete m_0;
}

const char *CHBDiagComponent::vf10()
{
    if (!m_80)
        return "Component not avail";
    return m_80->vf08();
}
