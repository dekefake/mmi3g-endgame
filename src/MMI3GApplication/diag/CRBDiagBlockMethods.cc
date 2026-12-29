/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBDiagBlockFactoryData;
class CRBDiagConnection;
class Entry;
class SRBDiagBlockData;

class CRBDiagBlock {
public:
    int error(int line, const char *text) const __asm__("FUN_093ac6a0");
    int noLowerLayer(int line, const char *text) const __asm__("FUN_093ac750");
    const char *name() const __asm__("FUN_093b6658");

    int m_0;
    SRBDiagBlockData *m_4;
};

class CRBDiagBlockFactory {
public:
    void addBlock(CRBDiagBlock *block) __asm__("FUN_093a5d78");

    int m_0;
    CRBDiagBlockFactoryData *m_4;
};

class CRBDiagBlockFactoryData {
public:
    void addBlock(CRBDiagBlock *block) __asm__("FUN_093a5d58");
};

class CRBDiagConnections {
public:
    void append(const CRBDiagConnection &connection) __asm__("FUN_093a636c");
    int add(const CRBDiagConnection &connection) __asm__("FUN_093a6388");
};

class CRBDiagInput {
public:
    int functionId() const __asm__("FUN_093a5eac");

    int m_0[2];
    unsigned short m_functionId;
};

class CRBDiagOutputs {
public:
    Entry &doAt(int index) __asm__("FUN_093a6018");
    Entry &at(int index) __asm__("FUN_093a6050");
};

class SRBDiagBlockData {
public:
    char m_0[17];
    char m_17;
};

void diagError(int line, const char *text) __asm__("FUN_08fd45e0");
void diagWarn(int code, const char *text) __asm__("FUN_08fd4648");

void CRBDiagBlockFactory::addBlock(CRBDiagBlock *block)
{
    m_4->addBlock(block);
}

int CRBDiagInput::functionId() const
{
    return m_functionId;
}

Entry &CRBDiagOutputs::at(int index)
{
    return doAt(index);
}

int CRBDiagConnections::add(const CRBDiagConnection &connection)
{
    append(connection);
    return 1;
}

int CRBDiagBlock::error(int line, const char *text) const
{
    diagError(line, text);
    return 2;
}

int CRBDiagBlock::noLowerLayer(int line, const char *text) const
{
    diagWarn(line, text);
    return 0;
}

const char *CRBDiagBlock::name() const
{
    return &m_4->m_17;
}
