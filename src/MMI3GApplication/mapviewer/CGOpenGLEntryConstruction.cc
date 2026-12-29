/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12COpenGLValueC1Ei=0x08d0d4ca _ZN9CHBStringD2Ev=0x08077774 _ZN13CGOpenGLEntryD1Ev=0x08d0d518 _ZN13CGOpenGLTableC1Ev=0x08d0d668 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CGOpenGLEntry : public CHBString {
public:
    ~CGOpenGLEntry();
};

class CGOpenGLTable {
public:
    CGOpenGLTable();
    void init(int value7) __asm__("FUN_08d0d644");
};

class COpenGLValue {
public:
    COpenGLValue(int value);

    int m_0;
};

COpenGLValue::COpenGLValue(int value)
{
    m_0 = value;
}

CGOpenGLEntry::~CGOpenGLEntry()
{
}

CGOpenGLTable::CGOpenGLTable()
{
    init(0);
}
