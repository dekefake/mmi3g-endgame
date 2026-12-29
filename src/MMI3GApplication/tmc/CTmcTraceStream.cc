/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcTraceStream {
public:
    void init(char *value2, unsigned int value3) __asm__("FUN_08269214");

private:
    char *m_0;
    unsigned int m_4;
};

void CTmcTraceStream::init(char *value2, unsigned int value3)
{
    m_0 = value2;
    m_4 = value3;
}
