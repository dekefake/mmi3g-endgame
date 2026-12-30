/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
#include "CSNCNavStubMessage.h"

enum { ATTRIBUTE_SEGMENTS = 0xc0000000 };
enum { ATTRIBUTE_VALID = 2 };

class CNavDataBuffer {
public:
    CNavDataBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_08df096c");

private:
    int m_0[9];
};

class CSNCNavMapRouteDisplayData {
public:
    void setSegments(const CNavDataBuffer &segments) { m_segments = segments; }

private:
    CNavDataBuffer m_segments;
    int m_36[15];
};

struct SNavMapRouteDisplayMessage {
    char m_header[56];
    CSNCNavMapRouteDisplayData m_data;
};

class CSNCNavMapRouteDisplayStub : public CSNCNavStubBase {
public:
    void sendAttribute(unsigned id) __asm__("FUN_08e563c8");

private:
    SNavMapRouteDisplayMessage *createMessage(const SNavStubClient &client) __asm__("FUN_08e56214");

    int m_32[19];
    CNavDataBuffer m_segments;
    int m_segmentsState;
};

void CSNCNavMapRouteDisplayStub::sendAttribute(unsigned id)
{
    switch (id) {
    case ATTRIBUTE_SEGMENTS:
        m_segmentsState = ATTRIBUTE_VALID;
        int client = findClient(id);
        if (client >= 0) {
            SNavMapRouteDisplayMessage *message = createMessage(m_clients.at(client));
            message->m_data.setSegments(m_segments);
            CSNCNavStubBase::sendAttribute(client, message);
        }
        break;
    }
}
