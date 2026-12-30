/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09854894 */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBPropertyEvent {
    int m_0[5];
    int m_type;
    int m_24[3];
    int m_target;
};

class CHBPropertyReply {
public:
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");
    void setTarget(int target) __asm__("FUN_08099c64");
    int send() __asm__("FUN_08099b1a");
};

struct CGNetworkMasterProperties {
    int m_0[269];
    CHBPropertyReply m_context;
};

class CGNetworkMasterStore {
public:
    int storeDefaultRegistry(const void *registry) __asm__("FUN_08dd6590");
};

struct CGNetworkMaster {
    int m_0[83];
    int m_registry[1];
};

struct CGNetworkMasterDevice {
    int m_0[5];
    CGNetworkMaster *m_master;
    int m_24;
    CGNetworkMasterStore *m_store;
    int m_32[15];
    CGNetworkMasterProperties *m_properties;
};

class CGDeviceNetworkMasterController {
public:
    int processContext(const CHBPropertyEvent &event) __asm__("FUN_08dd9e14");

private:
    int m_0[4];
    CGNetworkMasterDevice *m_device;
};

int CGDeviceNetworkMasterController::processContext(const CHBPropertyEvent &event)
{
    switch (event.m_type) {
    case 6:
    case 8:
        break;
    default:
        hbAssertFailed(528, "CGDeviceNetworkMasterController.cpp");
    }
    CHBPropertyReply &reply = m_device->m_properties->m_context;
    if (m_device->m_master == 0 || m_device->m_store->storeDefaultRegistry(m_device->m_master->m_registry) == 0)
        reply.setErrorCode(67);
    reply.setTarget(event.m_target);
    return reply.send();
}
