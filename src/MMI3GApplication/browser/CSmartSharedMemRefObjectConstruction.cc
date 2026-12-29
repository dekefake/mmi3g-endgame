/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CSmartSharedMemRefObject=0x094f4af8 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN28CSmartSharedMemRefObjectDataD1Ev=0x083c6840 _ZN24CSmartSharedMemRefObjectD1Ev=0x083c68dc _ZN24CSmartSharedMemRefObjectD0Ev=0x083c6894 _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSmartSharedMemRefObjectData {
public:
    ~CSmartSharedMemRefObjectData();

    int m_0;
};

class CSmartSharedMemRefObject {
public:
    virtual ~CSmartSharedMemRefObject();

private:
    CSmartSharedMemRefObjectData m_4;
    int m_8[3];
    CTmcIdList m_20;
    int m_24[3];
    CHBSqlStringList m_36;
};

CSmartSharedMemRefObject::~CSmartSharedMemRefObject()
{
}
