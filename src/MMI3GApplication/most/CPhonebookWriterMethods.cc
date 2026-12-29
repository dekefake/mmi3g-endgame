/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPhonebookWriterData;

class CPhonebookWriter {
public:
    int fblockId() __asm__("FUN_089db556");
    int instanceId() __asm__("FUN_089db56c");

private:
    int m_0[9];
    SPhonebookWriterData *m_36;
};

class SPhonebookWriterData {
public:
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
};

int CPhonebookWriter::fblockId()
{
    return m_36->m_4;
}

int CPhonebookWriter::instanceId()
{
    return m_36->m_5;
}
