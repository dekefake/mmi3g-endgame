/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CatalogValueHaSERKS_=0x08578a6c _ZN13CatalogValueIaSERKS_=0x08578aac _ZN19DirectoryStubFieldGaSERKS_=0x0856acd0 _ZN19DirectoryStubFieldHaSERKS_=0x0856ac90 */
#include "CHBString.h"

struct DirectoryStubFieldH {
    DirectoryStubFieldH &operator=(const DirectoryStubFieldH &other);

    int m_data[32];
};

struct DirectoryStubFieldG {
    DirectoryStubFieldG &operator=(const DirectoryStubFieldG &other);

    DirectoryStubFieldH m_0;
    CHBString m_128;
    int m_132;
    int m_136;
};

DirectoryStubFieldG &DirectoryStubFieldG::operator=(const DirectoryStubFieldG &other)
{
    m_0 = other.m_0;
    m_128 = other.m_128;
    m_132 = other.m_132;
    m_136 = other.m_136;
    return *this;
}

struct CatalogValueH {
    CatalogValueH &operator=(const CatalogValueH &other);

    int m_data[18];
};

struct CatalogValueI {
    CatalogValueI &operator=(const CatalogValueI &other);

    CatalogValueH m_0;
    int m_72;
    int m_76;
};

CatalogValueI &CatalogValueI::operator=(const CatalogValueI &other)
{
    m_0 = other.m_0;
    m_72 = other.m_72;
    m_76 = other.m_76;
    return *this;
}
