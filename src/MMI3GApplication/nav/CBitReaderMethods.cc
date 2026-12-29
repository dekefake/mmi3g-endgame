/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBitWriter {
public:
    void begin(char *buffer, int size) __asm__("FUN_08e7d544");

    char *m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CReceiver {
public:
    unsigned char checksum(const char *text) __asm__("FUN_08e792c8");

    int m_0[121];
    int m_484;
    int m_488;
};

void *hbMemset(CBitWriter *p, int c, unsigned n) __asm__("FUN_0804b7cc");
unsigned char computeSentenceChecksum(const char *text, int mode, int type) __asm__("FUN_08e7bff0");

unsigned char CReceiver::checksum(const char *text)
{
    return computeSentenceChecksum(text, m_484, m_488);
}

void CBitWriter::begin(char *buffer, int size)
{
    hbMemset(this, 0, 24);
    m_0 = buffer;
    m_8 = size;
    m_12 = 1;
}
