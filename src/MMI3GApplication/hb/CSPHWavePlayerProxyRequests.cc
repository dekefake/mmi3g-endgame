/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHWavePlayerProxy10newRequestEi=0x091c68e4 _ZN19CSPHWavePlayerProxy8request0ERKi=0x091c696c _ZN19CSPHWavePlayerProxy8request2ERKi=0x091c69a0 */
#include "CHBRequestProxy.h"

struct SSPHWavePlayerParams0 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHWavePlayerRequest0 : public CHBRequestMessage {
    SSPHWavePlayerParams0 m_data;
};

struct SSPHWavePlayerParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHWavePlayerRequest2 : public CHBRequestMessage {
    SSPHWavePlayerParams2 m_data;
};

class CSPHWavePlayerProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request2(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHWavePlayerProxy::request0(const int &value)
{
    SSPHWavePlayerRequest0 *request = static_cast<SSPHWavePlayerRequest0 *>(newRequest(0));
    request->m_data.set4(value);
    post(request);
}

void CSPHWavePlayerProxy::request2(const int &value)
{
    SSPHWavePlayerRequest2 *request = static_cast<SSPHWavePlayerRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}
