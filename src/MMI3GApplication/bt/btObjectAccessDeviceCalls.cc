/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGObjectAccessDeviceData {
public:
    int m_0[2];
    int m_8;
    int m_12[5];
    int m_32;
};

class CSGObjectAccessDeviceRequest {
public:
    int m_0[13];
    int m_sequence;
    CSGObjectAccessDeviceData m_data;
};

class CSGObjectAccessDeviceProxy {
public:
    CSGObjectAccessDeviceRequest *newRequest(int type) __asm__("FUN_084c8880");
    void post(CSGObjectAccessDeviceRequest *request) __asm__("FUN_08093164");
    void attach(unsigned responseId, int sequence, int owner) __asm__("FUN_08094130");
    int request32(int owner, const int &first, const int &second) __asm__("FUN_084c8a40");

    int m_0[4];
    int m_sequence;
};

int CSGObjectAccessDeviceProxy::request32(int owner, const int &first, const int &second)
{
    ++m_sequence;
    attach(0x80000020, m_sequence, owner);
    CSGObjectAccessDeviceRequest *request = newRequest(32);
    CSGObjectAccessDeviceData &data = request->m_data;
    data.m_8 = first;
    data.m_32 = second;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
