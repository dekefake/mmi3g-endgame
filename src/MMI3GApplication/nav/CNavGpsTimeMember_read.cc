/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13CHBByteReaderC1EPv=0x08df0cd0 _ZN13CHBByteReaderD1Ev=0x08df0cec */

class CHBByteReader
{
public:
    CHBByteReader(void *buffer);
    ~CHBByteReader();
    void read(unsigned char &value) __asm__("FUN_08df0d28");
    void readUShort(unsigned short &value) __asm__("FUN_08df0e78");
    void readZone(char &value) __asm__("FUN_08df0da4");

    int isFailed() const { return m_8; }

    int m_0;
    int m_4;
    int m_8;
};

class CNavGpsTimeMember
{
public:
    int doRead(void *buffer) __asm__("FUN_08e3cd44");
    int m_0;
    int m_status;
    unsigned char m_8;
    unsigned char m_9;
    unsigned short m_10;
    unsigned char m_12;
    char m_zone;
};

int CNavGpsTimeMember::doRead(void *buffer)
{
    CHBByteReader reader(buffer);
    unsigned char status = m_status;
    reader.read(status);
    m_status = status;
    reader.read(m_8);
    reader.read(m_9);
    reader.readUShort(m_10);
    reader.read(m_12);
    reader.readZone(m_zone);
    return !reader.isFailed();
}
