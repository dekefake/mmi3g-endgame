/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSNCTMCTunerProxy10newRequestEi=0x08e4a61c _ZN17CSNCTMCTunerProxy8request0Ei=0x08e4a66c _ZN17CSNCTMCTunerProxy8request1Ev=0x08e4a6a0 _ZN17CSNCTMCTunerProxy8request4Ev=0x08e4a740 */
#include "CHBRequestProxy.h"

struct SSNCTMCTunerParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSNCTMCTunerRequest0 : public CHBRequestMessage {
    SSNCTMCTunerParams0 m_data;
};

class CSNCTMCTunerProxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request1();
    void request4();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCTMCTunerProxy::request0(int value)
{
    SSNCTMCTunerRequest0 *request = static_cast<SSNCTMCTunerRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSNCTMCTunerProxy::request1()
{
    post(newRequest(1));
}

void CSNCTMCTunerProxy::request4()
{
    post(newRequest(4));
}
