/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14TCdmFileHandle=0x09878808 _ZN14TCdmFileHandleD0Ev=0x08e8f66c _ZdlPv=0x0807e414 _ZTV12CNavTextItem=0x0987eec4 _ZN12CNavTextItemD2Ev=0x08e9e124 _ZTV23CLocationDescriptorList=0x0987eed4 _ZN27CLocationDescriptorListDataD1Ev=0x08e9e228 _ZN23CLocationDescriptorListD0Ev=0x08e9e2b4 _ZTV17CUturnPossibility=0x09917e64 _ZN16CPathPossibilityD2Ev=0x08ee9868 _ZN17CUturnPossibilityD0Ev=0x08eeacec */

#pragma interface

class CLocationDescriptorListData {
public:
    ~CLocationDescriptorListData();

    int m_0;
};

class CLocationDescriptorList {
public:
    virtual ~CLocationDescriptorList();

    int m_4[2];
    CLocationDescriptorListData m_12;
};

class CNavTextItem {
public:
    virtual ~CNavTextItem();

    int m_4;
    int m_8;
};

class CPathPossibility {
public:
    virtual ~CPathPossibility();
};

class CUturnPossibility : public CPathPossibility {
public:
    virtual ~CUturnPossibility();
};

class TCdmFileHandle {
public:
    virtual ~TCdmFileHandle();
};

TCdmFileHandle::~TCdmFileHandle()
{
}

CNavTextItem::~CNavTextItem()
{
    m_8 = 0;
    m_4 = 0;
}

CLocationDescriptorList::~CLocationDescriptorList()
{
}

CUturnPossibility::~CUturnPossibility()
{
}
