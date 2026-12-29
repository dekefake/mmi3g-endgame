/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CPersistencyClientEntryD0Ev=0x08520d7c _ZTV23CPersistencyClientEntry=0x0954d250 _ZN9CHBStringD1Ev=0x08077774 _ZN16CPersistencyListD1Ev=0x0805f374 _ZdlPv=0x0807e414 */
#pragma interface

class CHBString {
public:
    ~CHBString();

    const char *c_str() const { return m_data + 17; }

private:
    const char *m_data;
};

class CPersistencyList {
public:
    ~CPersistencyList();

private:
    int m_0[4];
};

class CPersistencyClientEntry {
public:
    virtual ~CPersistencyClientEntry();

    void clearNamespaces() __asm__("FUN_085209e4");
    void clearSubscriptions() __asm__("FUN_085207b4");

private:
    CHBString m_name;
    int m_isRegistered;
    int m_12[3];
    CPersistencyList m_namespaces;
    CPersistencyList m_subscriptions;
    int m_56[4];
    CHBString m_directory;
};

void unregisterClient(const char *name) __asm__("FUN_08527820");

CPersistencyClientEntry::~CPersistencyClientEntry()
{
    if (m_isRegistered)
        unregisterClient(m_name.c_str());
    clearNamespaces();
    clearSubscriptions();
}
