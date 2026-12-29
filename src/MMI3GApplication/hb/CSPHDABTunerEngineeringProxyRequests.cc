/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHDABTunerEngineeringProxy10newRequestEi=0x0916ec6c _ZN28CSPHDABTunerEngineeringProxy8request4ERKi=0x0916ecbc _ZN28CSPHDABTunerEngineeringProxy8request6Ei=0x0916ed38 _ZN28CSPHDABTunerEngineeringProxy8request9Ei=0x0916edf8 _ZN28CSPHDABTunerEngineeringProxy9request11Ei=0x0916eea8 */
#include "CHBRequestProxy.h"

struct SSPHDABTunerEngineeringParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHDABTunerEngineeringRequest4 : public CHBRequestMessage {
    SSPHDABTunerEngineeringParams4 m_data;
};

struct SSPHDABTunerEngineeringParams6 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHDABTunerEngineeringRequest6 : public CHBRequestMessage {
    SSPHDABTunerEngineeringParams6 m_data;
};

struct SSPHDABTunerEngineeringParams9 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHDABTunerEngineeringRequest9 : public CHBRequestMessage {
    SSPHDABTunerEngineeringParams9 m_data;
};

struct SSPHDABTunerEngineeringParams11 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SSPHDABTunerEngineeringRequest11 : public CHBRequestMessage {
    SSPHDABTunerEngineeringParams11 m_data;
};

class CSPHDABTunerEngineeringProxy : public CHBRequestProxy {
public:
    void request4(const int &value);
    void request6(int value);
    void request9(int value);
    void request11(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDABTunerEngineeringProxy::request4(const int &value)
{
    SSPHDABTunerEngineeringRequest4 *request = static_cast<SSPHDABTunerEngineeringRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    post(request);
}

void CSPHDABTunerEngineeringProxy::request6(int value)
{
    SSPHDABTunerEngineeringRequest6 *request = static_cast<SSPHDABTunerEngineeringRequest6 *>(newRequest(6));
    request->m_data.set16(value);
    post(request);
}

void CSPHDABTunerEngineeringProxy::request9(int value)
{
    SSPHDABTunerEngineeringRequest9 *request = static_cast<SSPHDABTunerEngineeringRequest9 *>(newRequest(9));
    request->m_data.set16(value);
    post(request);
}

void CSPHDABTunerEngineeringProxy::request11(int value)
{
    SSPHDABTunerEngineeringRequest11 *request = static_cast<SSPHDABTunerEngineeringRequest11 *>(newRequest(11));
    request->m_data.set16(value);
    post(request);
}
