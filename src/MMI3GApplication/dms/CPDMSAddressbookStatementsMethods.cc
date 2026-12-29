/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CDMSAddressbookStatementsData {
public:
    void vf0c() __asm__("FUN_085cb49c");

    int m_0;
};

class CStringList {
public:
    CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
};

class CPDMSAddressbookStatements {
public:
    void vf0c() __asm__("FUN_085cb4d4");
    CHBString &at(int index) const __asm__("FUN_085cb4ec");

private:
    int m_0;
    CDMSAddressbookStatementsData m_4;
    int m_8[4];
    CStringList m_24;
};

void CPDMSAddressbookStatements::vf0c()
{
    m_4.vf0c();
}

CHBString &CPDMSAddressbookStatements::at(int index) const
{
    return m_24.at(index);
}
