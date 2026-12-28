/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CHBDeviceAdmin=0x093d3a30 _ZN14CHBDeviceAdminD1Ev=0x08068b20 _ZN14CHBDeviceAdminD0Ev=0x08068a84 _ZN16CHBMOSTComponentD2Ev=0x08088cf4 _ZN13CHBDeviceListD1Ev=0x08068764 _ZN16CHBDeviceNameMapD1Ev=0x08068854 _ZdlPv=0x0807e414 */
#include "CHBLogDevAdmin.h"
#include "CHBMOSTMessage.h"

#pragma interface

extern const char deviceAdminFile[] __asm__("s_093d3a44");
extern const char mostSubSystem[] __asm__("s_093d3a58");

void hbReleaseSubSystem(const char *name) __asm__("FUN_080885a0");

int isSimulation() __asm__("FUN_08556770");

class CHBDeviceState {
public:
    void setDefault(int isDefault) { m_isDefault = isDefault; }

private:
    int m_0[14];
    int m_isDefault;
};

class CHBDevice {
public:
    virtual ~CHBDevice();
    virtual void vf8();
    virtual void vf12();
    virtual void vf16();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf32();
    virtual void vf36();
    virtual void vf40();
    virtual void vf44();
    virtual void connect();
    virtual void disconnect();
    virtual void setInstance(int instanceId);
    virtual void processMessage(const CHBMOSTMessage &message);
    void shutdown() __asm__("FUN_0808f044");

    char m_4[120];
    CHBDeviceState m_state;
};

typedef void (*CHBDeviceHandler)(CHBDevice *device, const CHBMOSTMessage &message);

struct CHBDeviceEntry {
    unsigned short address() const { return m_address; }

    unsigned short m_address;
    CHBDevice *m_device;
};

class CHBDeviceList {
public:
    ~CHBDeviceList();

    int count() const { return m_count; }
    CHBDeviceEntry &at(int index) __asm__("FUN_08068438");
    const CHBDeviceEntry &constAt(int index) const __asm__("FUN_080684b4");
    int indexOf(const unsigned short &address) const __asm__("FUN_08068c70");
    void remove(int index) __asm__("FUN_08068a6c");
    int insert(const unsigned short &address, CHBDevice *const &device) __asm__("FUN_0806920c");

private:
    int m_count;
    int m_0[6];
};

class CHBDeviceNameMap {
public:
    ~CHBDeviceNameMap();

    int count() const { return m_count; }
    void collect() __asm__("FUN_08065360");
    void announce(const CHBMOSTMessage *message) __asm__("FUN_08065580");

    int m_count;
    int m_4[6];
    int m_isPending;
};

struct CHBComponentFlag {
    int isSet() const { return m_value; }

    int m_value;
};

struct CHBComponentState {
    int m_0[26];
    CHBComponentFlag m_busy;
};

struct CHBComponentEvent {
    int m_0[5];
    CHBComponentState *m_state;
    int m_id;
    int m_type;
};

class CHBMOSTComponent {
public:
    virtual ~CHBMOSTComponent();

private:
    int m_4[4];
};

class CHBDeviceAdmin : public CHBMOSTComponent {
public:
    virtual ~CHBDeviceAdmin();
    virtual void handleEvent(CHBComponentEvent *event) __asm__("FUN_0806844c");
    void disconnect(const CHBMOSTDevices &devices) __asm__("FUN_080684c8");
    void connect(const CHBMOSTDevices &devices) __asm__("FUN_080685bc");
    void processMessage(const CHBMOSTMessage &message) __asm__("FUN_08068cb4");
    bool setInstance(const unsigned short address, int instanceId) __asm__("FUN_08069248");

private:
    CHBDeviceList m_devices;
    CHBDeviceNameMap m_names;
};

enum { COMPONENT_EVENT = 0xc0000001, EVENT_SHUTDOWN = 0x202, PROCESS_MESSAGE = 15, ALL_INSTANCES = 255, ALL_DEVICES = 0xffff };

void CHBDeviceAdmin::handleEvent(CHBComponentEvent *event)
{
    if (event->m_type == COMPONENT_EVENT && event->m_id == EVENT_SHUTDOWN && event->m_state != 0
        && event->m_state->m_busy.isSet() == 0) {
        for (int i = m_devices.count(); i-- > 0;)
            m_devices.at(i).m_device->shutdown();
    }
}

void CHBDeviceAdmin::disconnect(const CHBMOSTDevices &devices)
{
    int i = 0;
    int j = 0;
    while (devices.count() > i && m_devices.count() > j) {
        if (devices.at(i).address() == m_devices.constAt(j).address() && hbThreadId() == devices.at(i).queueId()) {
            if (m_devices.constAt(j).m_device == 0)
                hbAssertFailed(170, deviceAdminFile);
            else
                m_devices.constAt(j++).m_device->disconnect();
        } else if (devices.at(i).address() > m_devices.constAt(j).address()) {
            j++;
        } else {
            i++;
        }
    }
}

void CHBDeviceAdmin::connect(const CHBMOSTDevices &devices)
{
    int i = 0;
    int j = 0;
    while (devices.count() > i && m_devices.count() > j) {
        if (devices.at(i).address() == m_devices.constAt(j).address() && hbThreadId() == devices.at(i).queueId()) {
            if (m_devices.constAt(j).m_device == 0)
                hbAssertFailed(144, deviceAdminFile);
            else
                m_devices.constAt(j++).m_device->connect();
        } else if (devices.at(i).address() > m_devices.constAt(j).address()) {
            j++;
        } else {
            i++;
        }
    }
}

CHBDeviceAdmin::~CHBDeviceAdmin()
{
    for (int i = m_devices.count(); i-- > 0;) {
        delete m_devices.at(i).m_device;
        m_devices.remove(i);
    }
    hbReleaseSubSystem(mostSubSystem);
}

bool CHBDeviceAdmin::setInstance(const unsigned short address, int instanceId)
{
    bool changed = false;
    unsigned short key = address;
    unsigned short newKey;
    CHBDevice *device = 0;
    int index = m_devices.indexOf(key);
    if (index != -1) {
        device = m_devices.at(index).m_device;
        if (device == 0) {
            hbAssertFailed(122, deviceAdminFile);
        } else {
            device->setInstance(instanceId);
            m_devices.remove(index);
            unsigned value = (key & 0xff00U) | instanceId;
            newKey = value;
            m_devices.insert(newKey, device);
            changed = true;
        }
    }
    return changed;
}

void CHBDeviceAdmin::processMessage(const CHBMOSTMessage &message)
{
    int found = 0;
    register unsigned char instance __asm__("r2") = message.m_data.m_header.instance();
    unsigned instanceId = instance;
    int isAny = instanceId == 0;
    int isAll = instanceId == ALL_INSTANCES;
    if (isAny | isAll) {
        int handled = 0;
        int isSimulated = isSimulation() == 1;
        if (isSimulated & isAny) {
            unsigned short key = message.m_data.m_header.fblockKey();
            int index = m_devices.indexOf(key);
            if (index != -1) {
                CHBDevice *device = m_devices.at(index).m_device;
                if (device == 0) {
                    hbAssertFailed(206, deviceAdminFile);
                } else {
                    int isDefault = 1;
                    __asm__("" : "+r"(isDefault));
                    device->m_state.setDefault(isDefault);
                    __asm__("");
                    device->processMessage(message);
                    found = 1;
                    handled = 1;
                }
            }
        }
        int i = m_devices.count();
        unsigned fblock = message.m_data.m_header.fblock();
        while (i-- > 0 && !handled) {
            if (m_devices.at(i).address() >> 8 == fblock) {
                CHBDevice *device = m_devices.at(i).m_device;
                if (device == 0) {
                    hbAssertFailed(224, deviceAdminFile);
                } else {
                    const CHBDeviceHandler *const handlers = *(const CHBDeviceHandler *const *)device;
                    if (instanceId == 0)
                        device->m_state.setDefault(1);
                    else
                        device->m_state.setDefault(0);
                    handlers[PROCESS_MESSAGE](device, message);
                    found = 1;
                    if (instanceId == 0)
                        handled = 1;
                    else
                        message.m_data.m_stream.rewind();
                }
            }
        }
    } else {
        register unsigned short value __asm__("r2") = message.m_data.m_header.fblock() << 8 | instance;
        unsigned short key = value;
        int index = m_devices.indexOf(key);
        if (index != -1) {
            CHBDevice *device = m_devices.at(index).m_device;
            if (device == 0) {
                hbAssertFailed(256, deviceAdminFile);
            } else {
                device->m_state.setDefault(0);
                device->processMessage(message);
                found = 1;
            }
        }
    }
    if (!found) {
        if (m_names.m_isPending) {
            if (!m_names.count())
                m_names.collect();
            m_names.announce(&message);
            if (!m_names.count())
                m_names.m_isPending = 0;
        }
    }
    if (!found || message.m_data.m_header.instance() == ALL_INSTANCES) {
        int last = m_devices.count() - 1;
        if (last >= 0 && m_devices.at(last).address() == ALL_DEVICES) {
            CHBDevice *device = m_devices.at(last).m_device;
            if (device == 0) {
                hbAssertFailed(288, deviceAdminFile);
            } else {
                message.m_data.m_stream.rewind();
                device->m_state.setDefault(0);
                device->processMessage(message);
            }
        }
    }
    if (message.m_data.m_header.fblockKey() == ALL_DEVICES) {
        for (int i = 0; i < m_devices.count(); i++) {
            CHBDevice *device = m_devices.at(i).m_device;
            if (device == 0) {
                hbAssertFailed(303, deviceAdminFile);
            } else {
                message.m_data.m_stream.rewind();
                device->m_state.setDefault(0);
                device->processMessage(message);
            }
        }
    }
}
