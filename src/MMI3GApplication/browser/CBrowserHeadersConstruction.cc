/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN15CBrowserHeadersD1Ev=0x08f6f324 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN13CHBBrowserMapD1Ev=0x08f6f58c */

#include "CHBStringList.h"

class CBrowserHeaders {
public:
    ~CBrowserHeaders();

    CHBStringList m_0;
    CHBStringList m_16;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBBrowserMap {
public:
    ~CHBBrowserMap();

    CHBStringList m_0;
    CHBStringList m_16;
    CTmcIdList m_32;
};

CBrowserHeaders::~CBrowserHeaders()
{
}

CHBBrowserMap::~CHBBrowserMap()
{
}
