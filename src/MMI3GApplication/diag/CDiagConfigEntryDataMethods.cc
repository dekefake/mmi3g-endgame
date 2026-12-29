/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagDataBlocks;
class CRBDiagServiceKey;
class FILE;

class CDiagClientMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08fd82ec");
    void remove(int index) __asm__("FUN_08fd8364");
};

class CDiagConfigEntryDataData {
public:
    int isValid() __asm__("FUN_08fdac9c");
    void load(FILE *file) __asm__("FUN_093a6f4c");
    int start() __asm__("FUN_093a7934");

    int m_0;
};

class CDiagConfigEntryData {
public:
    int isValid() __asm__("FUN_08fdacac");
    void load(FILE *file) __asm__("FUN_08fdae00");
    int start() __asm__("FUN_08fdae18");

    int m_0;
    CDiagConfigEntryDataData m_start;
    int m_8[6];
    FILE *m_32;
};

class CRBDiagBlockFactory {
public:
    unsigned char receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code) __asm__("FUN_093a8b5c");

    int m_0;
};

class CDiagNextLayerData {
public:
    unsigned char receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code) __asm__("FUN_08fdae30");

    int m_0;
    CRBDiagBlockFactory m_4;
};

void CDiagClientMap::remove(int index)
{
    doRemove(index, index);
}

int CDiagConfigEntryData::isValid()
{
    return m_start.isValid();
}

void CDiagConfigEntryData::load(FILE *file)
{
    m_32 = file;
    m_start.load(file);
}

int CDiagConfigEntryData::start()
{
    return m_start.start();
}

unsigned char CDiagNextLayerData::receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code)
{
    return m_4.receive(blocks, key, code);
}
