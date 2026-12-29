/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN17CHBDmsTableChangeD1Ev=0x0832d01c */
#pragma interface

#include "CHBString.h"

struct CHBDmsTableState {
    int m_state;
    CHBString m_name;
};

class CHBDmsTableChange {
public:
    CHBDmsTableChange();
    ~CHBDmsTableChange();
    CHBDmsTableChange &operator=(const CHBDmsTableChange &other) __asm__("FUN_0832cfd4");

    int m_state;
    CHBString m_name;
};

class CHBDmsViewEntries {
public:
    CHBDmsTableState &operator[](int index) __asm__("FUN_08f5cdd4");
};

struct CHBDmsEvent {
    int m_0[6];
    int m_type;
    int m_state;
};

struct CHBDmsProxy {
    int m_0[25];
    CHBDmsTableChange m_change;
    int m_kind;
};

class CHBDmsSqlClientTable {
public:
    virtual void v0();
    int state(const CHBString &table) __asm__("FUN_08f5ce60");
    void processEvent(const CHBDmsEvent *event) __asm__("FUN_08f5d360");

private:
    int find(const CHBString &table) __asm__("FUN_08f5ce0c");
    void insert(const CHBDmsTableChange &change) __asm__("FUN_08f5d310");
    void updateViews(const CHBDmsTableChange &change) __asm__("FUN_08f5ce94");

    int m_4[3];
    int m_type;
    int m_state;
    CHBDmsProxy *m_proxy;
    int m_28[4];
    CHBDmsViewEntries m_entries;
};

int CHBDmsSqlClientTable::state(const CHBString &table)
{
    int index = find(table);
    if (index < 0)
        return 3;
    return m_entries[index].m_state;
}

void CHBDmsSqlClientTable::processEvent(const CHBDmsEvent *event)
{
    m_type = event->m_type;
    m_state = event->m_state;
    if (m_proxy && m_state == -0x40000000) {
        CHBDmsTableChange change;
        int kind = m_proxy->m_kind;
        change = m_proxy->m_change;
        if (kind == 2) {
            int index = find(change.m_name);
            if (index >= 0 && m_entries[index].m_state != change.m_state) {
                insert(change);
                updateViews(change);
            }
        }
    }
}

struct SHBInterfaceId;

extern const SHBInterfaceId dmsFacadeId __asm__("d_09d7696c");

struct CHBDmsTransactionBase {
    int m_0[4];
};

struct CHBDmsFacade {
    int m_0[4];
};

class CHBDmsServer {
public:
    int request11(const void *owner, const int &value) __asm__("FUN_08f5f760");
};

class CHBDmsSqlClientTransaction : public CHBDmsTransactionBase, public CHBDmsFacade {
public:
    CHBDmsFacade *queryInterface(const SHBInterfaceId *id) __asm__("FUN_08f616d8");
    int begin() __asm__("FUN_08f61aa4");

private:
    int isReady() const __asm__("FUN_08f61a70");

    CHBDmsServer *m_server;
    int m_36[13];
    int m_88;
    int m_92[6];
    int m_requests;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
};

CHBDmsFacade *CHBDmsSqlClientTransaction::queryInterface(const SHBInterfaceId *id)
{
    if (id == &dmsFacadeId)
        return this;
    return 0;
}

int CHBDmsSqlClientTransaction::begin()
{
    m_128 = 0;
    m_124 = 1;
    int result = isReady();
    if (result) {
        m_88 = 0;
        m_server->request11(this, m_132);
        m_requests++;
    }
    return result;
}
