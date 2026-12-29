/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSCradleDiagnoseProxy10newRequestEi=0x0919a6c4 _ZN21CSCradleDiagnoseProxy8request0Ev=0x0919a714 _ZN21CSCradleDiagnoseProxy8request1Ev=0x0919a73c _ZN21CSCradleDiagnoseProxy8request2ERKi=0x0919a764 _ZN21CSCradleDiagnoseProxy8request3Ei=0x0919a798 */
#include "CHBRequestProxy.h"

struct SSCradleDiagnoseParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSCradleDiagnoseRequest2 : public CHBRequestMessage {
    SSCradleDiagnoseParams2 m_data;
};

struct SSCradleDiagnoseParams3 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSCradleDiagnoseRequest3 : public CHBRequestMessage {
    SSCradleDiagnoseParams3 m_data;
};

class CSCradleDiagnoseProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();
    void request2(const int &value);
    void request3(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSCradleDiagnoseProxy::request0()
{
    post(newRequest(0));
}

void CSCradleDiagnoseProxy::request1()
{
    post(newRequest(1));
}

void CSCradleDiagnoseProxy::request2(const int &value)
{
    SSCradleDiagnoseRequest2 *request = static_cast<SSCradleDiagnoseRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSCradleDiagnoseProxy::request3(int value)
{
    SSCradleDiagnoseRequest3 *request = static_cast<SSCradleDiagnoseRequest3 *>(newRequest(3));
    request->m_data.set4(value);
    post(request);
}
