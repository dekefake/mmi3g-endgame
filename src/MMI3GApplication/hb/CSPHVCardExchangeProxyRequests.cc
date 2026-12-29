/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHVCardExchangeProxy10newRequestEi=0x091c480c _ZN22CSPHVCardExchangeProxy8request4EPKvRKii=0x091c4860 _ZN22CSPHVCardExchangeProxy8request3EPKv=0x091c49e4 _ZN22CSPHVCardExchangeProxy8request6Ev=0x091c4a2c _ZN22CSPHVCardExchangeProxy8request8Ev=0x091c4a54 */
#include "CHBRequestProxy.h"

struct SSPHVCardExchangeParams4 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPHVCardExchangeRequest4 : public CHBRequestMessage {
    SSPHVCardExchangeParams4 m_data;
};

class CSPHVCardExchangeProxy : public CHBRequestProxy {
public:
    int request4(const void *owner, const int &value1, int value2);
    int request3(const void *owner);
    void request6();
    void request8();

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHVCardExchangeProxy::request4(const void *owner, const int &value1, int value2)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHVCardExchangeRequest4 *request = static_cast<SSPHVCardExchangeRequest4 *>(newRequest(4));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHVCardExchangeProxy::request3(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHVCardExchangeProxy::request6()
{
    post(newRequest(6));
}

void CSPHVCardExchangeProxy::request8()
{
    post(newRequest(8));
}
