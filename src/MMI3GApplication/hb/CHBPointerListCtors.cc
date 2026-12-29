/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CGPointerListBaseC2Ei=0x08072908 _ZN7CHBListIP18CPNavPersistedDataEC1Ev=0x08334808 _ZN7CHBListIP24CPNavPersistenceListenerEC1Ev=0x08334828 _ZN7CHBListIP19CPersistencyDataSetEC1Ev=0x0851ff9c _ZN7CHBListIP20CPNavPersistedWindowEC1Ev=0x08da971c _ZN7CHBListIP17CHBMostOutMessageEC1Ei=0x08de13ac */

class CGPointerListBase {
public:
    CGPointerListBase();
    CGPointerListBase(int capacity);

private:
    int m_count;
    int m_capacity;
    void **m_data;
};

template <class T> class CHBList : public CGPointerListBase {
public:
    CHBList();
    CHBList(int capacity);

private:
    T m_default;
};

template <class T> CHBList<T>::CHBList() : m_default(0)
{
}

template <class T> CHBList<T>::CHBList(int capacity) : CGPointerListBase(capacity), m_default(0)
{
}

class CPNavPersistedData;
class CPNavPersistenceListener;
class CPersistencyDataSet;
class CPNavPersistedWindow;
class CHBMostOutMessage;

template CHBList<CPNavPersistedData *>::CHBList();
template CHBList<CPNavPersistenceListener *>::CHBList();
template CHBList<CPersistencyDataSet *>::CHBList();
template CHBList<CPNavPersistedWindow *>::CHBList();
template CHBList<CHBMostOutMessage *>::CHBList(int capacity);
