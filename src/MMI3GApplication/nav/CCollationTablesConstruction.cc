/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTextInputC1EPKcii=0x08e7d8d0 _ZN16CCollationTablesC1Ev=0x08e807b4 _ZN16CCollationTablesD1Ev=0x08e807cc */

class CCollationTables {
public:
    CCollationTables();
    ~CCollationTables();
    void clear() __asm__("FUN_08e80790");
    void init() __asm__("FUN_08e807b4");
    int isOpen() const __asm__("FUN_08e80890");

    int m_0;
};

class CTextInput {
public:
    CTextInput(const char *text, int value1, int value2);
    void init(const char *text, int value1, int value2) __asm__("FUN_08e7d880");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CTextInput::CTextInput(const char *text, int value1, int value2)
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(1), m_20(0), m_24(0), m_28(1)
{
    init(text, value1, value2);
}

void CCollationTables::init()
{
    m_0 = 0;
    clear();
}

CCollationTables::~CCollationTables()
{
}

int CCollationTables::isOpen() const
{
    return m_0;
}
