/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGVersionInfoResponsenwEj=0x0807e738 _ZN22CSGVersionInfoResponseC1ERK10CHBProcessij=0x08fba7cc */

#include "CHBStubBase.h"

class CSGVersionInfoResponse {
public:
    CSGVersionInfoResponse(const CHBProcess &process, int kind, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_0[20];
};

class CSGVersionInfoStub {
public:
    void sendError(unsigned id) __asm__("FUN_08fb9948");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    void sendResult(int client, CSGVersionInfoResponse *message) __asm__("FUN_0806f2a0");

    char m_0[16];
    CHBStubClientList m_clients;
};

void CSGVersionInfoStub::sendError(unsigned id)
{
    int kind = 0;
    unsigned request = id;
    switch (id) {
    case 0x80000000:
        kind = 513;
        break;
    case 0:
        request = 0x80000000;
        kind = 516;
        break;
    }
    int client = findClient(request);
    if (client >= 0) {
        sendResult(client, new CSGVersionInfoResponse(m_clients.at(client).m_process, kind, id));
    }
}
