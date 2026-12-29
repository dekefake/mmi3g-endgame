/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN19CSwdlDomainVersionsD1Ev=0x08607c60 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CSwdlDomainVersions : public CHBString {
public:
    ~CSwdlDomainVersions();

private:
    CHBSqlStringList m_4;
    int m_8[3];
    CHBSqlStringList m_20;
};

CSwdlDomainVersions::~CSwdlDomainVersions()
{
}
