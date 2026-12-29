/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CHBDmsStatementInfoD1Ev=0x08316220 _ZN24CHBDmsMultiStatementInfoD1Ev=0x083158cc _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBDmsSqlRequestD1Ev=0x0832e388 */
#include "CHBString.h"

class CHBDmsMultiStatementInfo {
public:
    ~CHBDmsMultiStatementInfo();

    int m_0;
};

class CHBDmsStatementInfo {
public:
    ~CHBDmsStatementInfo();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBDmsSqlRequest {
public:
    ~CHBDmsSqlRequest();

private:
    CHBSqlStringList m_0;
    int m_4[3];
    CHBSqlStringList m_16;
    int m_20[4];
    CHBDmsMultiStatementInfo m_36;
    CHBDmsStatementInfo m_40;
    int m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
};

CHBDmsSqlRequest::~CHBDmsSqlRequest()
{
}
