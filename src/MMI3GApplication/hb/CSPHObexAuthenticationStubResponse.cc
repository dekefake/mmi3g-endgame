/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33ObexAuthenticationStubResponseMsgC1ERK10CHBProcessij=0x09197b58 */

#include "CHBString.h"
#include "CHBStubBase.h"

struct ObexAuthenticationStubResponseMsg {
    ObexAuthenticationStubResponseMsg(const CHBProcess &process, int kind, unsigned id);
    void *operator new(unsigned size) __asm__("FUN_0807e738");
    struct Body {
        CHBString m_0;
        int m_4;
        CHBString m_8;
        char m_12[4];
    };
    Body &body() { return m_56; }

    char m_0[56];
    Body m_56;
};

class CSPHObexAuthenticationStub {
public:
    void responseAuthentication(const CHBString &a, const int &b, const CHBString &c) __asm__("FUN_09196ddc");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    void send(int client, ObexAuthenticationStubResponseMsg *msg) __asm__("FUN_0806f404");

    char m_0[16];
    CHBStubClientList m_16;
};

void CSPHObexAuthenticationStub::responseAuthentication(const CHBString &a, const int &b, const CHBString &c)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        ObexAuthenticationStubResponseMsg *msg = new ObexAuthenticationStubResponseMsg(m_16.at(client).m_process, 512, 0x80000000);
        msg->body().m_0 = a;
        msg->body().m_4 = b;
        msg->body().m_8 = c;
        send(client, msg);
    }
}
