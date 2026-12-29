/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGGRStyleStoreD0Ev=0x0936144c _ZTV14CGGRStyleStore=0x09a17590 _ZN11CGGRTileJobD2Ev=0x092f2fa4 _ZdlPv=0x0807e414 */
#pragma interface

struct SGGRStyleEntry {
    ~SGGRStyleEntry() {}

    int m_0;
    SGGRStyleEntry *m_next;
};

class CGGRTileJob {
public:
    virtual ~CGGRTileJob();

private:
    int m_4;
};

class CGGRStyleStore : public CGGRTileJob {
public:
    virtual ~CGGRStyleStore();

private:
    SGGRStyleEntry *m_first;
};

CGGRStyleStore::~CGGRStyleStore()
{
    SGGRStyleEntry *entry = m_first;
    if (entry) {
        do {
            SGGRStyleEntry *next = entry->m_next;
            delete entry;
            entry = next;
        } while (entry);
    }
}
