/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CMmeEventC1EiRK13CMmeStoreDataRK18CMmeSyncStatusListj=0x083e31f0 _ZTV9CMmeEvent=0x094fdb44 memcpy=0x08049910 */
#pragma interface

struct CMmeStoreData {
    int m_0[10];
};

struct CMmeSyncStatusList {
    int m_0[48];
};

class CMmeEvent {
public:
    virtual void vf00();
    CMmeEvent(int type, const CMmeStoreData &store, const CMmeSyncStatusList &statuses, unsigned count);

private:
    int m_type;
    CMmeStoreData m_store;
    int m_48[2];
    CMmeSyncStatusList m_statuses;
    unsigned m_count;
};

CMmeEvent::CMmeEvent(int type, const CMmeStoreData &store, const CMmeSyncStatusList &statuses, unsigned count) : m_type(type)
{
    m_statuses = statuses;
    m_count = count;
    m_store = store;
}
