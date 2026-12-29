/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CASWDLLoggingDataContainerObject=0x095bdc4c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN18CBrowserConfigDataD1Ev=0x0868a754 _ZN13CSWReleaseMapD1Ev=0x0868a6bc _ZN13CSWVersionMapD1Ev=0x0860f588 _ZN32CASWDLLoggingDataContainerObjectD1Ev=0x0868a7e4 _ZN32CASWDLLoggingDataContainerObjectD0Ev=0x0868a76c _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CBrowserConfigData {
public:
    ~CBrowserConfigData();

    int m_0;
};

class CSWReleaseMap {
public:
    ~CSWReleaseMap();

    int m_0;
};

class CSWVersionMap {
public:
    ~CSWVersionMap();

    int m_0;
};

class CASWDLLoggingDataContainerObject {
public:
    virtual ~CASWDLLoggingDataContainerObject();

private:
    CSWVersionMap m_4;
    int m_8[8];
    CSWVersionMap m_40;
    int m_44[8];
    CSWReleaseMap m_76;
    int m_80[9];
    CSWReleaseMap m_116;
    int m_120[9];
    CBrowserConfigData m_156;
    int m_160[6];
    CHBSqlStringList m_184;
    int m_188[3];
    CHBSqlStringList m_200;
};

CASWDLLoggingDataContainerObject::~CASWDLLoggingDataContainerObject()
{
}
