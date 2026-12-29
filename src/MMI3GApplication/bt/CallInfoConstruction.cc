/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CListE54DataD1Ev=0x084ab06c _ZN12CListD54DataD1Ev=0x084ab044 _ZN12CListC54DataD1Ev=0x084ab01c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CListB54DataD1Ev=0x084aaff4 _ZN12CListA54DataD1Ev=0x084aafcc _ZN8CallInfoD1Ev=0x08f7c3f8 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CListA54Data {
public:
    ~CListA54Data();

    int m_0;
};

class CListB54Data {
public:
    ~CListB54Data();

    int m_0;
};

class CListC54Data {
public:
    ~CListC54Data();

    int m_0;
};

class CListD54Data {
public:
    ~CListD54Data();

    int m_0;
};

class CListE54Data {
public:
    ~CListE54Data();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CallInfo {
public:
    ~CallInfo();

private:
    CPersistenceIntArray m_0;
    int m_4[3];
    CListA54Data m_16;
    int m_20[3];
    CListB54Data m_32;
    int m_36[3];
    CHBSqlStringList m_48;
    int m_52[3];
    CPersistenceIntArray m_64;
    int m_68[3];
    CHBSqlStringList m_80;
    int m_84[3];
    CPersistenceIntArray m_96;
    int m_100[3];
    CListC54Data m_112;
    int m_116[3];
    CListD54Data m_128;
    int m_132[3];
    CListE54Data m_144;
};

CallInfo::~CallInfo()
{
}
