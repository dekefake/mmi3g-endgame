/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN19CTmcStorageIdUpdateC1EPK15CTmcStorageList=0x080f8458 .LC0=0x093e7378 */
#pragma interface

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    int m_0;
};

class CTmcIdList
{
public:
    ~CTmcIdList();
    int m_0[4];
};
class CTmcMessage;

class CTmcStorageEntry
{
public:
    int m_0;
    CTmcStorageEntry *m_next;
};

class CTmcStorageList
{
public:
    int m_0[3];
    int m_first;
};

class CTmcStorageIdUpdate
{
public:
    CTmcStorageIdUpdate(const CTmcStorageList *list);
    void setType(int type) __asm__("FUN_080f8438");
    void append(int id) __asm__("FUN_080f8860");
    int count() const __asm__("FUN_080f8428");
    int m_type;
    CTmcIdList m_ids;
};

class CTmcStorageIdUpdates
{
public:
    void append(const CTmcStorageIdUpdate &update) __asm__("FUN_080f8bd0");
};

struct SStorageNode {
    int m_0;
    int m_next;
};

class CGTmcStorage
{
public:
    SStorageNode *at(int id) __asm__("FUN_080dcebc");
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void lock(int id, const CHBString &owner);
    CTmcStorageList *m_list;
    void collect(CTmcStorageIdUpdates *updates) __asm__("FUN_080f8320");
};

void CGTmcStorage::collect(CTmcStorageIdUpdates *updates)
{
    if (m_list) {
        int id = m_list->m_first;
        CTmcStorageIdUpdate update(m_list);
        update.setType(0);
        for (; id; id = at(id)->m_next) {
            lock(id, "CGTmcMsgDataScanner::getPublishedList");
            update.append(id);
        }
        if (update.count())
            updates->append(update);
    }
}
