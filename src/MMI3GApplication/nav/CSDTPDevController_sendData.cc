/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#pragma interface

#include "CHBString.h"

enum { SDTP_DATA = 5061 };
enum { SDTP_DATA_RECEIVED = 2 };

class CNavCoreRingSpeicher {
public:
    int nextAuftragsnummer() __asm__("FUN_08e46434");
};

extern CNavCoreRingSpeicher sdtpRing __asm__("d_09a75e0c");
extern const char sendDataName[] __asm__("s_09409e90");

class CHBLogdevStream {
public:
    int size() const { return m_size; }

private:
    int m_0[4];
    int m_size;
    int m_20[3];
};

struct SSDTPData {
    unsigned short m_channel;
    unsigned char m_packetId;
    CHBLogdevStream m_stream;
    int m_state;
};

struct SSDTPProxy {
    int m_0[28];
    SSDTPData m_data;
};

struct SSDTPDataHeader {
    int m_order;
    int m_id;
    unsigned short m_channel;
    unsigned char m_packetId;
    int m_size;
    char m_data[32];
};

class CSDTPDevController {
public:
    void writeRing(const void *header, int headerSize, const CHBLogdevStream &data, const CHBString &name)
        __asm__("FUN_081b57e4");
    void sendData() __asm__("FUN_081b58f8");

private:
    int m_0[44];
    SSDTPProxy *m_proxy;
};

void CSDTPDevController::sendData()
{
    SSDTPProxy *proxy = m_proxy;
    const SSDTPData &data = proxy->m_data;
    if (proxy->m_data.m_state == SDTP_DATA_RECEIVED) {
        SSDTPDataHeader header;
        header.m_order = sdtpRing.nextAuftragsnummer();
        header.m_id = SDTP_DATA;
        header.m_channel = data.m_channel;
        header.m_packetId = data.m_packetId;
        header.m_size = data.m_stream.size();
        CHBString name(sendDataName);
        writeRing(&header, 16, data.m_stream, name);
    }
}
