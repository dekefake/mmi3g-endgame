/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CTmcCommandC1Eiiii=0x080f3fec */
class CTmcCommand {
public:
    CTmcCommand(int a, int b, int c, int d);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CTmcCommand::CTmcCommand(int a, int b, int c, int d) : m_0(a), m_4(b), m_8(c), m_12(d)
{
}

class CTmcRouteTable {
public:
    void clear() __asm__("FUN_0826684c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16[9216];
    int m_36880;
};

void CTmcRouteTable::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = -1;
    m_12 = 0;
    m_36880 = 0;
}
