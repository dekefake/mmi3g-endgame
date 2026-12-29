/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN15CBrowserHeadersD1Ev=0x08f6f324 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN13CHBBrowserMapD1Ev=0x08f6f58c */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CBrowserHeaders {
public:
    ~CBrowserHeaders();

    CHBSqlStringList m_0;
    int m_4[3];
    CHBSqlStringList m_16;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBBrowserMap {
public:
    ~CHBBrowserMap();

    CHBSqlStringList m_0;
    int m_4[3];
    CHBSqlStringList m_16;
    int m_20[3];
    CTmcIdList m_32;
};

CBrowserHeaders::~CBrowserHeaders()
{
}

CHBBrowserMap::~CHBBrowserMap()
{
}
