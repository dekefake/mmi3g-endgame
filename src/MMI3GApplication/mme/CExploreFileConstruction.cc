/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMetaColumnC1Ev=0x083f0764 _ZN13CMmeTrackInfoC1Ev=0x083f077c _ZN12CExploreFileC1Ev=0x083f07f8 _ZN18CMetadataValueListD1Ev=0x083f079c _ZN9CHBStringD1Ev=0x08077774 _ZN12CExploreItemD1Ev=0x083f0818 _ZN16CExploreItemListC1Ev=0x083f0844 _ZN15CExploreSessionC1Ev=0x083f08bc */
#include "CHBString.h"

class CMmeTrackInfo {
public:
    CMmeTrackInfo();

    int m_0;
};

class CExploreFile {
public:
    CExploreFile();

    int m_0[2];
    CHBString m_8;
    CMmeTrackInfo m_12;
};

class CMetadataValueList {
public:
    ~CMetadataValueList();

    int m_0;
};

class CExploreItem {
public:
    ~CExploreItem();

    int m_0[2];
    CHBString m_8;
    CMetadataValueList m_12;
};

class CExploreItemList {
public:
    CExploreItemList();

    int m_0;
};

class CExploreSession {
public:
    CExploreSession();

    int m_0[8];
    CExploreItemList m_32;
};

class CMetaColumn {
public:
    CMetaColumn();

    int m_0[2];
    CHBString m_8;
};

CMetaColumn::CMetaColumn()
{
}

CExploreFile::CExploreFile()
{
}

CExploreItem::~CExploreItem()
{
}

CExploreSession::CExploreSession()
{
}
