/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHOnOffProxy10newRequestEi=0x08768900 _ZN14CSPHOnOffProxy8request0Ev=0x08768950 _ZN14CSPHOnOffProxy8request5ERKi=0x08768978 _ZN14CSPHOnOffProxy8request3Ei=0x087689ac */
#include "CHBRequestProxy.h"

struct SSPHOnOffParams5 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHOnOffRequest5 : public CHBRequestMessage {
    SSPHOnOffParams5 m_data;
};

struct SSPHOnOffParams3 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPHOnOffRequest3 : public CHBRequestMessage {
    SSPHOnOffParams3 m_data;
};

class CSPHOnOffProxy : public CHBRequestProxy {
public:
    void request0();
    void request5(const int &value);
    void request3(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHOnOffProxy::request0()
{
    post(newRequest(0));
}

void CSPHOnOffProxy::request5(const int &value)
{
    SSPHOnOffRequest5 *request = static_cast<SSPHOnOffRequest5 *>(newRequest(5));
    request->m_data.set4(value);
    post(request);
}

void CSPHOnOffProxy::request3(int value)
{
    SSPHOnOffRequest3 *request = static_cast<SSPHOnOffRequest3 *>(newRequest(3));
    request->m_data.set8(value);
    post(request);
}
