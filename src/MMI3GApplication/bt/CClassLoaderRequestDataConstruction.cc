/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN23CClassLoaderRequestDataD1Ev=0x0806c4c8 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CClassLoaderRequestData : public CHBSqlStringList {
public:
    ~CClassLoaderRequestData();
};

CClassLoaderRequestData::~CClassLoaderRequestData()
{
}
