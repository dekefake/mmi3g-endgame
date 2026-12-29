/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDeviceEntry;
class CHBLogDevKey;
class CHBMOSTAddressChanges;

class CHBDeviceAdmin {
public:
    void disconnect(CHBMOSTAddressChanges &devices) __asm__("FUN_080684c8");
    void connect(CHBMOSTAddressChanges &devices) __asm__("FUN_080685bc");

    int m_0;
};

class CHBDeviceList {
public:
    CHBDeviceEntry &doAt(int index) __asm__("FUN_08068400");
    CHBDeviceEntry &at(int index) __asm__("FUN_08068438");
};

class CHBLogDevAdmin {
public:
    void disconnectLocal(CHBMOSTAddressChanges &devices) __asm__("FUN_08065c40");
    void connectLocal(CHBMOSTAddressChanges &devices) __asm__("FUN_08065d18");
    void disconnect(CHBMOSTAddressChanges &devices) __asm__("FUN_08065e20");
    void connect(CHBMOSTAddressChanges &devices) __asm__("FUN_08065ef4");
    void connectPending() __asm__("FUN_08066488");
    void notifyListeners(CHBMOSTAddressChanges &added, CHBMOSTAddressChanges &removed) __asm__("FUN_08067220");

    int m_0;
};

class CHBLogDevPendingMap {
public:
    const CHBLogDevKey &at(int index) const __asm__("FUN_08065c08");

    int m_0;
};

class CHBLogDevRegistry {
public:
    void update() __asm__("FUN_0808e45c");

    int m_0;
};

class CHBLogDevs : public CHBLogDevPendingMap {
public:
    const CHBLogDevKey &constAt(int index) const __asm__("FUN_08065e0c");
};

class CHBMOSTServiceClients : public CHBLogDevAdmin {
public:
    void update(CHBMOSTAddressChanges &added, CHBMOSTAddressChanges &removed) __asm__("FUN_08067348");

    CHBLogDevRegistry m_4;
};

class CHBMOSTServiceProviders : public CHBDeviceAdmin {
public:
    void update(CHBMOSTAddressChanges &added, CHBMOSTAddressChanges &removed) __asm__("FUN_080686b0");
};

const CHBLogDevKey &CHBLogDevs::constAt(int index) const
{
    return at(index);
}

void CHBMOSTServiceClients::update(CHBMOSTAddressChanges &added, CHBMOSTAddressChanges &removed)
{
    notifyListeners(added, removed);
    connect(added);
    disconnect(removed);
    connectPending();
    connectLocal(added);
    disconnectLocal(removed);
    m_4.update();
}

CHBDeviceEntry &CHBDeviceList::at(int index)
{
    return doAt(index);
}

void CHBMOSTServiceProviders::update(CHBMOSTAddressChanges &added, CHBMOSTAddressChanges &removed)
{
    connect(added);
    disconnect(removed);
}
