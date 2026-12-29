/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6CXacDbD0Ev=0x0823478c _ZTV6CXacDb=0x0942595c _ZN11CXacDbEntryD1Ev=0x082342a0 _ZN11CXacDbStateD1Ev=0x08234768 _ZN10CXacDbListD1Ev=0x080b6618 _ZdlPv=0x0807e414 */
#pragma interface

class CXacDbEntry {
public:
    ~CXacDbEntry();

private:
    int m_0[13];
};

class CXacDbList {
public:
    ~CXacDbList();

private:
    int m_0[10];
};

class CXacDbState {
public:
    ~CXacDbState();

private:
    int m_0;
};

class CXacDb {
public:
    virtual ~CXacDb();

private:
    int m_4;
    CXacDbEntry m_entries[20];
    CXacDbList m_list;
    CXacDbState m_state;
};

CXacDb::~CXacDb()
{
}
