/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN25CSPProfileManagerResponseC1ERKS_=0x091ce438 _ZN7CM9a28EC1Ev=0x08839a08 */
class CM9a28E;
class CSPProfileManagerResponse;

class CM9a28E {
public:
    CM9a28E();
    CM9a28E &operator=(const CM9a28E &other) __asm__("FUN_0883e8a4");

    int m_0;
};

class CSPProfileManagerResponse {
public:
    CSPProfileManagerResponse(const CSPProfileManagerResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CM9a28E m_24;
};

CSPProfileManagerResponse::CSPProfileManagerResponse(const CSPProfileManagerResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
}
