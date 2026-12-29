/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29SSNCNavStatusControlArgument1aSERKS_=0x081cc100 _ZN25CSNCNavStatusControlProxy10newRequestEi=0x081cc294 _ZN25CSNCNavStatusControlProxy8request7ERK29SSNCNavStatusControlArgument1=0x081cc4d0 */
#include "CHBRequestProxy.h"

class SSNCNavStatusControlArgument1 {
public:
    SSNCNavStatusControlArgument1 &operator=(const SSNCNavStatusControlArgument1 &other);

private:
    int m_0;
};

struct SSNCNavStatusControlParams7 {
    int m_0[8];
    SSNCNavStatusControlArgument1 m_32;

    void set32(const SSNCNavStatusControlArgument1 &value) { m_32 = value; }
};

struct SSNCNavStatusControlRequest7 : public CHBRequestMessage {
    SSNCNavStatusControlParams7 m_data;
};

class CSNCNavStatusControlProxy : public CHBRequestProxy {
public:
    void request7(const SSNCNavStatusControlArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCNavStatusControlProxy::request7(const SSNCNavStatusControlArgument1 &value)
{
    SSNCNavStatusControlRequest7 *request = static_cast<SSNCNavStatusControlRequest7 *>(newRequest(7));
    request->m_data.set32(value);
    post(request);
}
