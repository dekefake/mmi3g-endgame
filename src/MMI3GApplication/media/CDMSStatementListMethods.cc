/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CDMSStatementListData {
public:
    void vf0c() __asm__("FUN_085cb49c");

    int m_0;
};

class CStringList {
public:
    CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
};

class CDMSStatementList {
public:
    void vf0c() __asm__("FUN_087cb290");
    CHBString &at(int index) const __asm__("FUN_087cb2a8");

private:
    int m_0;
    CStringList m_4;
    int m_8[3];
    CDMSStatementListData m_20;
};

void CDMSStatementList::vf0c()
{
    m_20.vf0c();
}

CHBString &CDMSStatementList::at(int index) const
{
    return m_4.at(index);
}
