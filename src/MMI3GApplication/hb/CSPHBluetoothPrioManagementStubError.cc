/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN35BluetoothPrioManagementStubReplyMsgnwEj=0x0807e738 _ZN35BluetoothPrioManagementStubReplyMsgC1ERK10CHBProcessij=0x0913c6ec */

#include "CHBStubBase.h"

struct BluetoothPrioManagementStubReplyMsg {
    BluetoothPrioManagementStubReplyMsg(const CHBProcess &process, int kind, unsigned id);
    void *operator new(unsigned size) throw();

    int m_0[22];
};

class CSPHBluetoothPrioManagementStub {
public:
    void sendError(unsigned id) __asm__("FUN_0913b4a0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    void send(int client, BluetoothPrioManagementStubReplyMsg *msg) __asm__("FUN_0806f2a0");

    char m_0[16];
    CHBStubClientList m_16;
    char m_52[88];
    int m_140[5];
};

void CSPHBluetoothPrioManagementStub::sendError(unsigned id)
{
    int kind = 0;
    switch (id) {
    case 0xc0000000:
        m_140[0] = 1;
        kind = 515;
        break;
    case 0xc0000001:
        m_140[1] = 1;
        kind = 515;
        break;
    case 0xc0000002:
        m_140[2] = 1;
        kind = 515;
        break;
    case 0xc0000003:
        m_140[3] = 1;
        kind = 515;
        break;
    case 0xc0000004:
        m_140[4] = 1;
        kind = 515;
        break;
    }
    int client = findClient(id);
    if (client >= 0) {
        send(client, new BluetoothPrioManagementStubReplyMsg(m_16.at(client).m_process, kind, id));
    }
}
