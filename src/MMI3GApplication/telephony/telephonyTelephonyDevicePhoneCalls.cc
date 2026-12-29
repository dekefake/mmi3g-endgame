/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGTelephonyDevicePhoneData {
public:
    int m_0[6];
    int m_24;
    int m_28[4];
    int m_44;
};

class CSGTelephonyDevicePhoneRequest {
public:
    int m_0[13];
    int m_sequence;
    CSGTelephonyDevicePhoneData m_data;
};

class CSGTelephonyDevicePhoneProxy {
public:
    CSGTelephonyDevicePhoneRequest *newRequest(int type) __asm__("FUN_084d79dc");
    void post(CSGTelephonyDevicePhoneRequest *request) __asm__("FUN_08093164");
    void attach(unsigned responseId, int sequence, int owner) __asm__("FUN_08094130");
    int request12(int owner, const int &first, const int &second) __asm__("FUN_084d7d48");

    int m_0[4];
    int m_sequence;
};

int CSGTelephonyDevicePhoneProxy::request12(int owner, const int &first, const int &second)
{
    ++m_sequence;
    attach(0x8000000d, m_sequence, owner);
    CSGTelephonyDevicePhoneRequest *request = newRequest(12);
    CSGTelephonyDevicePhoneData &data = request->m_data;
    data.m_24 = first;
    data.m_44 = second;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
