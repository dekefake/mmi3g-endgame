/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN26CSGTmcWindowClientResponseC1ERKS_=0x080ec8cc */
class CBthsIntList;
class CSGTmcWindowClientResponse;

class CBthsIntList {
public:
    CBthsIntList();
    CBthsIntList &operator=(const CBthsIntList &other) __asm__("FUN_080d6bd4");

    int m_0;
};

class CSGTmcWindowClientResponse {
public:
    CSGTmcWindowClientResponse(const CSGTmcWindowClientResponse &other);

    int m_0;
    int m_4;
    CBthsIntList m_8;
};

CSGTmcWindowClientResponse::CSGTmcWindowClientResponse(const CSGTmcWindowClientResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
}
