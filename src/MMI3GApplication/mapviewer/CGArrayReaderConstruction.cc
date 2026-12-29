/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGArrayReaderC1EPKvj=0x08d2f8f0 _ZN13CNavManeuversC1Ev=0x08d2fbcc */

class CGArrayReader {
public:
    CGArrayReader(const void *value1, unsigned int value2);

    const void *m_0;
    int m_4;
    unsigned m_8;
};

class CNavManeuvers {
public:
    CNavManeuvers();
    void init(int value7) __asm__("FUN_08d2fb5c");
};

CGArrayReader::CGArrayReader(const void *value1, unsigned int value2)
{
    m_0 = value1;
    m_4 = 0;
    m_8 = value2;
}

CNavManeuvers::CNavManeuvers()
{
    init(6);
}
