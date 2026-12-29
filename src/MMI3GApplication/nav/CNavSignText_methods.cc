/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGMapRouteWaysD2Ev=0x08111cdc _ZN14RTXDtorMember1D1Ev=0x081651cc */

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_081646b8");

    char m_data[4];
};

class CNavSignText {
public:
    CNavSignText &operator=(const CNavSignText &other) __asm__("FUN_081646f8");

    char m_unused0[4];
    SData m_4;
};

class CGMapRouteWays {
public:
    ~CGMapRouteWays();

    char m_data[4];
};

class RTXDtorMember1 : public CGMapRouteWays {
public:
    ~RTXDtorMember1();
    void clear() __asm__("FUN_0816517c");
};

CNavSignText &CNavSignText::operator=(const CNavSignText &other)
{
    m_4 = other.m_4;
    return *this;
}

RTXDtorMember1::~RTXDtorMember1()
{
    clear();
}
