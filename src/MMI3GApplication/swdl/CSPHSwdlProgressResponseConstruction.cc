/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CSwdlModuleStateListD1Ev=0x0861d890 _ZN19CSwdlConnectionInfoD2Ev=0x08725420 _ZN24CSPHSwdlProgressResponseD1Ev=0x08727564 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSwdlConnectionInfo {
public:
    ~CSwdlConnectionInfo();

    int m_0[2];
};

class CSwdlModuleStateList {
public:
    ~CSwdlModuleStateList();

    int m_0;
};

class CSPHSwdlProgressResponse : public CSwdlConnectionInfo {
public:
    ~CSPHSwdlProgressResponse();

private:
    CSwdlModuleStateList m_8;
    int m_12[5];
    CHBSqlStringList m_32;
    int m_36[4];
    CHBSqlStringList m_52;
    int m_56[6];
    CHBString m_80;
    int m_84[2];
    CHBString m_92;
    int m_96;
    CHBString m_100;
    int m_104[3];
    CHBString m_116;
};

CSPHSwdlProgressResponse::~CSPHSwdlProgressResponse()
{
}
