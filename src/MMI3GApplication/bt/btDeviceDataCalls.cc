/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGDeviceDataData {
public:
    int m_0[6];
    int m_24;
    int m_28[1];
    int m_32;
};

class CSGDeviceDataRequest {
public:
    int m_0[13];
    int m_sequence;
    CSGDeviceDataData m_data;
};

class CSGDeviceDataProxy {
public:
    CSGDeviceDataRequest *newRequest(int type) __asm__("FUN_084cebc0");
    void post(CSGDeviceDataRequest *request) __asm__("FUN_08093164");
    void attach(unsigned responseId, int sequence, int owner) __asm__("FUN_08094130");
    int request8(int owner, const int &first, const int &second) __asm__("FUN_084ced08");

    int m_0[4];
    int m_sequence;
};

int CSGDeviceDataProxy::request8(int owner, const int &first, const int &second)
{
    ++m_sequence;
    attach(0x80000009, m_sequence, owner);
    CSGDeviceDataRequest *request = newRequest(8);
    CSGDeviceDataData &data = request->m_data;
    data.m_32 = first;
    data.m_24 = second;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
