/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBServiceEvents.h"

class CAudioService1Stub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0839369c");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_083936f0");
};

int CAudioService1Stub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}
