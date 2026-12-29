/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHDABTunerProxy10newRequestEi=0x0916a524 _ZN17CSPHDABTunerProxy8request4Ei=0x0916a72c */
#include "CHBRequestProxy.h"

struct SSPHDABTunerParams4 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHDABTunerRequest4 : public CHBRequestMessage {
    SSPHDABTunerParams4 m_data;
};

class CSPHDABTunerProxy : public CHBRequestProxy {
public:
    void request4(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDABTunerProxy::request4(int value)
{
    SSPHDABTunerRequest4 *request = static_cast<SSPHDABTunerRequest4 *>(newRequest(4));
    request->m_data.set36(value);
    post(request);
}
