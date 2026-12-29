/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHSelfDiagnosisTriggerProxy10newRequestEi=0x091a4ed4 _ZN29CSPHSelfDiagnosisTriggerProxy8request0ERKi=0x091a4f24 _ZN29CSPHSelfDiagnosisTriggerProxy8request1ERKi=0x091a4f58 */
#include "CHBRequestProxy.h"

struct SSPHSelfDiagnosisTriggerParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSelfDiagnosisTriggerRequest0 : public CHBRequestMessage {
    SSPHSelfDiagnosisTriggerParams0 m_data;
};

struct SSPHSelfDiagnosisTriggerParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSelfDiagnosisTriggerRequest1 : public CHBRequestMessage {
    SSPHSelfDiagnosisTriggerParams1 m_data;
};

class CSPHSelfDiagnosisTriggerProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSelfDiagnosisTriggerProxy::request0(const int &value)
{
    SSPHSelfDiagnosisTriggerRequest0 *request = static_cast<SSPHSelfDiagnosisTriggerRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHSelfDiagnosisTriggerProxy::request1(const int &value)
{
    SSPHSelfDiagnosisTriggerRequest1 *request = static_cast<SSPHSelfDiagnosisTriggerRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}
