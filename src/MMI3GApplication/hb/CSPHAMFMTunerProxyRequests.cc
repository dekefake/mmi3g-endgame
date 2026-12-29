/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHAMFMTunerProxy10newRequestEi=0x0912bd08 _ZN18CSPHAMFMTunerProxy8request4ERKi=0x0912bd58 _ZN18CSPHAMFMTunerProxy8request5Ei=0x0912bd8c _ZN18CSPHAMFMTunerProxy8request3Ei=0x0912be74 */
#include "CHBRequestProxy.h"

struct SSPHAMFMTunerParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAMFMTunerRequest4 : public CHBRequestMessage {
    SSPHAMFMTunerParams4 m_data;
};

struct SSPHAMFMTunerParams5 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAMFMTunerRequest5 : public CHBRequestMessage {
    SSPHAMFMTunerParams5 m_data;
};

struct SSPHAMFMTunerParams3 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSPHAMFMTunerRequest3 : public CHBRequestMessage {
    SSPHAMFMTunerParams3 m_data;
};

class CSPHAMFMTunerProxy : public CHBRequestProxy {
public:
    void request4(const int &value);
    void request5(int value);
    void request3(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHAMFMTunerProxy::request4(const int &value)
{
    SSPHAMFMTunerRequest4 *request = static_cast<SSPHAMFMTunerRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    post(request);
}

void CSPHAMFMTunerProxy::request5(int value)
{
    SSPHAMFMTunerRequest5 *request = static_cast<SSPHAMFMTunerRequest5 *>(newRequest(5));
    request->m_data.set4(value);
    post(request);
}

void CSPHAMFMTunerProxy::request3(int value)
{
    SSPHAMFMTunerRequest3 *request = static_cast<SSPHAMFMTunerRequest3 *>(newRequest(3));
    request->m_data.set24(value);
    post(request);
}
