/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CDmsOrderD1Ev=0x08111b6c _ZN12CHBVariant64D1Ev=0x08305d40 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN10CDmsSelectD1Ev=0x08318428 */
#include "CHBString.h"

class CDmsOrder {
public:
    ~CDmsOrder();

    int m_0;
};

class CHBVariant64 {
public:
    ~CHBVariant64();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CDmsSelect {
public:
    ~CDmsSelect();

private:
    int m_0;
    CHBString m_4;
    CHBSqlStringList m_8;
    int m_12[3];
    CHBVariant64 m_24;
    int m_28;
    CDmsOrder m_32;
};

CDmsSelect::~CDmsSelect()
{
}
