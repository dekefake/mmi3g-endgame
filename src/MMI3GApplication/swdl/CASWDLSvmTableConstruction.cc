/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN17CSwdlFileLineListD1Ev=0x0860caa4 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN14CASWDLSvmTableD1Ev=0x086d91d8 */

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSwdlFileLineList {
public:
    ~CSwdlFileLineList();

    int m_0;
};

class CASWDLSvmTable {
public:
    ~CASWDLSvmTable();
    int get84() const __asm__("FUN_086d8f7c");

private:
    CASWDLString m_0;
    int m_4[2];
    CASWDLString m_12;
    int m_16[2];
    CASWDLString m_24;
    int m_28[2];
    CSwdlFileLineList m_36;
    int m_40[6];
    CHBSqlStringList m_64;
    int m_68[3];
    int m_80;
    int m_84;
};

CASWDLSvmTable::~CASWDLSvmTable()
{
    m_80 = 0;
}

int CASWDLSvmTable::get84() const
{
    return m_84;
}
