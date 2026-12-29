/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN23CAddressbookDeleteEntryD1Ev=0x0888a68c _ZN23CAddressbookInsertEntryD1Ev=0x0888c4e0 _ZN23CAddressbookUpdateEntryD1Ev=0x0888a9b8 _ZN36CSPHDtcCollectorDmsSqlClientListenerD2Ev=0x0888c9a0 _ZN8SAIdListD1Ev=0x08788060 _ZTV23CAddressbookDeleteEntry=0x096851f4 _ZTV23CAddressbookInsertEntry=0x09685834 _ZTV23CAddressbookUpdateEntry=0x09685380 _ZdlPv=0x0807e414 */
#pragma interface

class CAddressbookDeleteEntry;
class CAddressbookDeleteEntryItem;
class CAddressbookInsertEntry;
class CAddressbookInsertEntryItem;
class CAddressbookUpdateEntry;
class CAddressbookUpdateEntryItem;
class CSPHDtcCollectorDmsSqlClientListener;
class SAIdList;

class CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CSPHDtcCollectorDmsSqlClientListener();
};

class SAIdList {
public:
    ~SAIdList();
};

class CAddressbookDeleteEntry : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookDeleteEntry();

    int m_4[4];
    CAddressbookDeleteEntryItem *m_20;
    SAIdList m_24;
};

class CAddressbookDeleteEntryItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CAddressbookUpdateEntry : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookUpdateEntry();

    int m_4[4];
    CAddressbookUpdateEntryItem *m_20;
};

class CAddressbookUpdateEntryItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CAddressbookInsertEntry : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CAddressbookInsertEntry();

    int m_4[4];
    CAddressbookInsertEntryItem *m_20;
};

class CAddressbookInsertEntryItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

CAddressbookDeleteEntry::~CAddressbookDeleteEntry()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CAddressbookUpdateEntry::~CAddressbookUpdateEntry()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CAddressbookInsertEntry::~CAddressbookInsertEntry()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}
