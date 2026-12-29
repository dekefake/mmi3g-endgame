/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CMapIZRequestDataDataD1Ev=0x0833faf0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN17CMapIZRequestDataD1Ev=0x08d2f840 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN14CNavStringListC1Ev=0x080642b0 _ZN17CGManeuverEntriesC1Ev=0x0833fad0 _ZN17CMapJVRequestDataC1Ev=0x08d2f8a4 */
#include "CHBString.h"

class CGManeuverEntries {
public:
    CGManeuverEntries();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CMapIZRequestDataData {
public:
    ~CMapIZRequestDataData();

    int m_0;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    int m_0;
};

class CMapIZRequestData {
public:
    ~CMapIZRequestData();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CPersistenceIntArray m_12;
    int m_16[3];
    CHBString m_28;
    CHBString m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    CHBSqlStringList m_48;
    int m_52[3];
    CMapIZRequestDataData m_64;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CMapJVRequestData {
public:
    CMapJVRequestData();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CPersistenceIntArray m_12;
    int m_16[3];
    CHBString m_28;
    CHBString m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    CNavStringList m_48;
    int m_52[3];
    CGManeuverEntries m_64;
};

CMapIZRequestData::~CMapIZRequestData()
{
}

CMapJVRequestData::CMapJVRequestData()
{
}
