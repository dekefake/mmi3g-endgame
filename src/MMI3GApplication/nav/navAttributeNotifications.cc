/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGNavStubData {
public:
    int m_0[1];
    int m_4;
    int m_8[2];
    int m_16;
    int m_20[1];
    int m_24;
};

class CSGNavStub {
public:
    void attributeChanged(unsigned id) __asm__("FUN_08102f14");
    void setAttribute39(const int &value) __asm__("FUN_081057dc");
    void setAttribute17(const int &value) __asm__("FUN_08105840");
    void setAttribute19(const int &value) __asm__("FUN_081058e0");

    int m_0[31];
    CSGNavStubData m_data;
};

class CSPHNavAudiNG3Impl {
public:
    void attributeChanged(unsigned id) __asm__("FUN_0870ea00");
    void setAttribute25(const int &value) __asm__("FUN_08710638");

    int m_0[197];
    int m_788;
};

class CGSNavCtrl {
public:
    void attributeChanged(unsigned id) __asm__("FUN_08dcf3bc");
    void setAttribute2(const int &value) __asm__("FUN_08dcf694");
    void setAttribute1(const int &value) __asm__("FUN_08dcf6b8");

    int m_0[28];
    int m_112;
    int m_116;
};

class CSDARSTmcEventBroker {
public:
    void attributeChanged(unsigned id) __asm__("FUN_08e4b62c");
    void setAttribute0(const int &value) __asm__("FUN_08e4b7b0");

    int m_0[27];
    int m_108;
};

class CSNCPowerOnOffStub {
public:
    void attributeChanged(unsigned id) __asm__("FUN_08e4d16c");
    void setAttribute0(const int &value) __asm__("FUN_08e4d248");

    int m_0[27];
    int m_108;
};

void CSGNavStub::setAttribute39(const int &value)
{
    m_data.m_24 = value;
    attributeChanged(0xc0000027);
}

void CSGNavStub::setAttribute17(const int &value)
{
    m_data.m_16 = value;
    attributeChanged(0xc0000011);
}

void CSGNavStub::setAttribute19(const int &value)
{
    m_data.m_4 = value;
    attributeChanged(0xc0000013);
}

void CSPHNavAudiNG3Impl::setAttribute25(const int &value)
{
    m_788 = value;
    attributeChanged(0xc0000019);
}

void CGSNavCtrl::setAttribute2(const int &value)
{
    m_116 = value;
    attributeChanged(0xc0000002);
}

void CGSNavCtrl::setAttribute1(const int &value)
{
    m_112 = value;
    attributeChanged(0xc0000001);
}

void CSDARSTmcEventBroker::setAttribute0(const int &value)
{
    m_108 = value;
    attributeChanged(0xc0000000);
}

void CSNCPowerOnOffStub::setAttribute0(const int &value)
{
    m_108 = value;
    attributeChanged(0xc0000000);
}
