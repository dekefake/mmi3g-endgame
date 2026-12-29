/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBLogDevKindEntry;
class CHBLogDevKindMap;
class CHBMOSTConfigManager;
class CHBParameter;

class CHBMostOutMessage {
public:
    CHBMostOutMessage &copyHeader(CHBMostOutMessage &mostOutMessage) __asm__("FUN_0808d22c");

    int m_pad[2];
    char m_fill2[2];
    short m_value;
};

class CHBLogDevKindOrder {
public:
    int m_pad;
};

class CMostRemoteBlock {
public:
    int setRegistered(int) __asm__("FUN_0808fa64");

    int m_pad[2];
};

class CRegistry : public CMostRemoteBlock {
public:
    void remove(int value2) __asm__("FUN_0808fecc");

    int m_value;
};

class CHBStateLock {
public:
    CHBMOSTConfigManager *attach() __asm__("FUN_08094494");
};

class CHBMOSTConfigManagerInstance {
public:
    void set(CHBStateLock *const *) __asm__("FUN_08063b48");
    static CHBMOSTConfigManager *const &value(int) __asm__("FUN_08080f34");

    int m_pad[3];
    int m_value;
};

class CIGLayerUpdateGListenerList {
public:
    void remove(const int *) __asm__("FUN_0807bf28");
};

class IntList {
public:
    int indexOf(CHBParameter *const &) __asm__("FUN_0807be4c");
};

class CHBParameterList {
public:
    int indexOf(CHBParameter *parameter) __asm__("FUN_0809e060");

    int m_pad;
    IntList m_intList;
};

class CGMapNameList {
public:
    void resize(int, const int *) __asm__("FUN_080774b0");
};

class CMostFieldList {
public:
    void clear() __asm__("FUN_0809e154");

    int m_pad;
    CGMapNameList m_mapNameList;
};

class CItemList {
public:
    void append(void *const *) __asm__("FUN_0805f580");
};

class CItemSet {
public:
    void add(void *value2) __asm__("FUN_0809e178");

    int m_pad;
    CItemList m_itemList;
};

class CAudioConnList {
public:
    int find(const int &) __asm__("FUN_08080b28");
    void removeRange(int, int) __asm__("FUN_08080b58");
};

class CRecorderProperty {
public:
    void removeClient(int value2) __asm__("FUN_080a06fc");

    int m_pad[52];
    CAudioConnList m_audioConnList;
};

class CSGTmcWindowClientClientBaseBroker {
public:
    static CSGTmcWindowClientClientBaseBroker *attach(const char *text, int value2) __asm__("FUN_080eb988");
};

void createProxy() __asm__("FUN_080ebcd4");
extern CHBMOSTConfigManagerInstance g_mostConfigManagerInstance __asm__("d_09a6b88c");
extern const char sSGTmcWindowClient[] __asm__("s_093e6520");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int hbLowerBound(CHBLogDevKindEntry &, CHBLogDevKindMap &, CHBLogDevKindOrder &) __asm__("FUN_0808dd04");
void handle(void *, const int &) __asm__("FUN_0808fe94");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int hbFindFirst(CHBLogDevKindEntry &logDevKindEntry, CHBLogDevKindMap &logDevKindMap) __asm__("FUN_0808dd80");
void remove(CIGLayerUpdateGListenerList *igLayerUpdateGListenerList, int value2) __asm__("FUN_08095940");

CHBMostOutMessage &CHBMostOutMessage::copyHeader(CHBMostOutMessage &mostOutMessage)
{
    if (this != &mostOutMessage) {
        copyMemory(this, &mostOutMessage, 9);
        m_value = mostOutMessage.m_value;
    }
    return *this;
}

int hbFindFirst(CHBLogDevKindEntry &logDevKindEntry, CHBLogDevKindMap &logDevKindMap)
{
    CHBLogDevKindOrder logDevKindOrder;
    return hbLowerBound(logDevKindEntry, logDevKindMap, logDevKindOrder);
}

void CRegistry::remove(int value2)
{
    handle(&m_value, value2);
    if (!m_value)
        setRegistered(0);
}

CHBMOSTConfigManager *CHBStateLock::attach()
{
    CHBMOSTConfigManager *mostConfigManager = CHBMOSTConfigManagerInstance::value(g_mostConfigManagerInstance.m_value);
    CHBStateLock *stateLock = this;
    g_mostConfigManagerInstance.set(&stateLock);
    return mostConfigManager;
}

void remove(CIGLayerUpdateGListenerList *igLayerUpdateGListenerList, int value2)
{
    igLayerUpdateGListenerList->remove(&value2);
}

int CHBParameterList::indexOf(CHBParameter *parameter)
{
    return m_intList.indexOf(parameter);
}

void CMostFieldList::clear()
{
    int value2 = 0;
    m_mapNameList.resize(0, &value2);
}

void CItemSet::add(void *value2)
{
    m_itemList.append(&value2);
}

void CRecorderProperty::removeClient(int value2)
{
    int index = m_audioConnList.find(value2);
    if (index != -1)
        m_audioConnList.removeRange(index, index);
}

CSGTmcWindowClientClientBaseBroker *CSGTmcWindowClientClientBaseBroker::attach(const char *text, int value2)
{
    return (CSGTmcWindowClientClientBaseBroker *)hbGetProxyMajor(sSGTmcWindowClient, text, createProxy, value2, 1);
}
