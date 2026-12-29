/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CHBMOSTControlProxy10newRequestEi=0x08088658 _ZN19CHBMOSTControlProxy8request0EPKvi=0x080886a8 */
#include "CHBRequestProxy.h"

struct SHBMOSTControlParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SHBMOSTControlRequest0 : public CHBRequestMessage {
    SHBMOSTControlParams0 m_data;
};

class CHBMOSTControlProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHBMOSTControlProxy::request0(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SHBMOSTControlRequest0 *request = static_cast<SHBMOSTControlRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
