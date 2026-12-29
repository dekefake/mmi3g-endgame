/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSNCSDTPProxy10newRequestEi=0x08e4bbec _ZN13CSNCSDTPProxy8request4Ei=0x08e4bc3c */
#include "CHBRequestProxy.h"

struct SSNCSDTPParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSNCSDTPRequest4 : public CHBRequestMessage {
    SSNCSDTPParams4 m_data;
};

class CSNCSDTPProxy : public CHBRequestProxy {
public:
    void request4(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCSDTPProxy::request4(int value)
{
    SSNCSDTPRequest4 *request = static_cast<SSNCSDTPRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    post(request);
}
