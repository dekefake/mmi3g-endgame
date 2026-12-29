/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmeInternalProxy10newRequestEi=0x08452cdc _ZN19CSGMmeInternalProxy8request0ERKi=0x08452d2c */
#include "CHBRequestProxy.h"

struct SSGMmeInternalParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGMmeInternalRequest0 : public CHBRequestMessage {
    SSGMmeInternalParams0 m_data;
};

class CSGMmeInternalProxy : public CHBRequestProxy {
public:
    void request0(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeInternalProxy::request0(const int &value)
{
    SSGMmeInternalRequest0 *request = static_cast<SSGMmeInternalRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
