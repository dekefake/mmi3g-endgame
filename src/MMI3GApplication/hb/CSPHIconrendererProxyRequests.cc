/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHIconrendererProxy10newRequestEi=0x0905edf8 _ZN21CSPHIconrendererProxy8request0EPKvii=0x0905ee48 */
#include "CHBRequestProxy.h"

struct SSPHIconrendererParams0 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPHIconrendererRequest0 : public CHBRequestMessage {
    SSPHIconrendererParams0 m_data;
};

class CSPHIconrendererProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value1, int value2);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHIconrendererProxy::request0(const void *owner, int value1, int value2)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHIconrendererRequest0 *request = static_cast<SSPHIconrendererRequest0 *>(newRequest(0));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
