/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25MediaRecorderStubReplyMsgnwEj=0x0807e738 _ZN25MediaRecorderStubReplyMsgC1ERK10CHBProcessij=0x0919230c */

#include "CHBStubBase.h"

struct MediaRecorderStubReplyMsg {
    MediaRecorderStubReplyMsg(const CHBProcess &process, int kind, unsigned id);
    void *operator new(unsigned size) throw();

    int m_0[101];
};

class CSPHMediaRecorderStub {
public:
    void sendError(unsigned id) __asm__("FUN_0918f940");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    void send(int client, MediaRecorderStubReplyMsg *msg) __asm__("FUN_0806f2a0");

    char m_0[16];
    CHBStubClientList m_16;
    char m_52[344];
    int m_396[18];
};

void CSPHMediaRecorderStub::sendError(unsigned id)
{
    int kind = 0;
    unsigned request = id;
    switch (id) {
    case 0xc0000003:
        m_396[0] = 1;
        kind = 515;
        break;
    case 0xc0000001:
        m_396[1] = 1;
        kind = 515;
        break;
    case 0xc0000005:
        m_396[2] = 1;
        kind = 515;
        break;
    case 0xc0000000:
        m_396[3] = 1;
        kind = 515;
        break;
    case 0xc0000004:
        m_396[4] = 1;
        kind = 515;
        break;
    case 0xc0000002:
        m_396[5] = 1;
        kind = 515;
        break;
    case 0xc0000006:
        m_396[6] = 1;
        kind = 515;
        break;
    case 0xc0000007:
        m_396[7] = 1;
        kind = 515;
        break;
    case 0xc0000008:
        m_396[8] = 1;
        kind = 515;
        break;
    case 0xc0000009:
        m_396[9] = 1;
        kind = 515;
        break;
    case 0xc000000a:
        m_396[10] = 1;
        kind = 515;
        break;
    case 0xc000000b:
        m_396[11] = 1;
        kind = 515;
        break;
    case 0xc000000c:
        m_396[12] = 1;
        kind = 515;
        break;
    case 0xc000000d:
        m_396[13] = 1;
        kind = 515;
        break;
    case 0xc000000e:
        m_396[14] = 1;
        kind = 515;
        break;
    case 0xc000000f:
        m_396[15] = 1;
        kind = 515;
        break;
    case 0xc0000010:
        m_396[16] = 1;
        kind = 515;
        break;
    case 0xc0000011:
        m_396[17] = 1;
        kind = 515;
        break;
    case 0x80000000:
        kind = 513;
        break;
    case 0x80000001:
        kind = 513;
        break;
    case 0x0:
        request = 0x80000000;
        kind = 516;
        break;
    }
    int client = findClient(request);
    if (client >= 0) {
        send(client, new MediaRecorderStubReplyMsg(m_16.at(client).m_process, kind, id));
    }
}
