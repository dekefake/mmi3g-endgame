/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CBTDeviceEntry {
    int m_state;
    int m_id;
};

struct CBTDeviceList {
    int m_count;
    CBTDeviceEntry *at(int index) __asm__("FUN_084ab284");
};

struct CBTDeviceContainer {
    char m_pad0[0x9c];
    char m_listPad[16];
    CBTDeviceList m_devices;
    char m_padB0[0x194 - 0x9c - 16 - sizeof(CBTDeviceList)];
    int m_state;
};

struct CBTControllerState {
    char m_pad0[20];
    CBTDeviceContainer *m_container;
};

class CBTDeviceManager {
public:
    char m_pad0[0x4e4];
    CBTControllerState *m_state;

    int countActiveDevices() __asm__("FUN_08990a18");
};

int CBTDeviceManager::countActiveDevices()
{
    CBTDeviceContainer *container = m_state->m_container;
    int state = container->m_state;
    char *base = (char *)container + 0x9c;
    if (state != 2)
        return 0;
    int count = 0;
    int i = 0;
    while (i < ((CBTDeviceList *)(base + 16))->m_count) {
        CBTDeviceEntry *entry = ((CBTDeviceList *)(base + 16))->at(i++);
        count += entry->m_state == 2;
    }
    return count;
}
