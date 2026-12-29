/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBitReader {
public:
    void begin(const char *buffer) __asm__("FUN_08e7deb4");
    void doBegin(const char *buffer) __asm__("FUN_08e7df1c");
    int hasMore() __asm__("FUN_09383674");

private:
    int m_0[4];
    int m_16;
};

void *hbMemset(CBitReader *p, int c, unsigned n) __asm__("FUN_0804b7cc");

void CBitReader::begin(const char *buffer)
{
    hbMemset(this, 0, 16);
    m_16 = 1;
    doBegin(buffer);
}

int CBitReader::hasMore()
{
    return m_16;
}
