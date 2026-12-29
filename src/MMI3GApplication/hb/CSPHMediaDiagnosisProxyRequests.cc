/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHMediaDiagnosisProxy10newRequestEi=0x09188d28 _ZN23CSPHMediaDiagnosisProxy8request1Ei=0x09188db8 _ZN23CSPHMediaDiagnosisProxy8request2Ev=0x09188dec */
#include "CHBRequestProxy.h"

struct SSPHMediaDiagnosisParams1 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHMediaDiagnosisRequest1 : public CHBRequestMessage {
    SSPHMediaDiagnosisParams1 m_data;
};

class CSPHMediaDiagnosisProxy : public CHBRequestProxy {
public:
    void request1(int value);
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMediaDiagnosisProxy::request1(int value)
{
    SSPHMediaDiagnosisRequest1 *request = static_cast<SSPHMediaDiagnosisRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

void CSPHMediaDiagnosisProxy::request2()
{
    post(newRequest(2));
}
