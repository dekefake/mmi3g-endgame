/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27SSNCNavPositioningArgument1aSERKS_=0x081d5bee _ZN23CSNCNavPositioningProxy10newRequestEi=0x081d635c _ZN23CSNCNavPositioningProxy8request0ERK27SSNCNavPositioningArgument1=0x081d63ac */
#include "CHBRequestProxy.h"

class SSNCNavPositioningArgument1 {
public:
    SSNCNavPositioningArgument1 &operator=(const SSNCNavPositioningArgument1 &other);

private:
    int m_0;
};

struct SSNCNavPositioningParams0 {
    SSNCNavPositioningArgument1 m_0;

    void set0(const SSNCNavPositioningArgument1 &value) { m_0 = value; }
};

struct SSNCNavPositioningRequest0 : public CHBRequestMessage {
    SSNCNavPositioningParams0 m_data;
};

class CSNCNavPositioningProxy : public CHBRequestProxy {
public:
    void request0(const SSNCNavPositioningArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCNavPositioningProxy::request0(const SSNCNavPositioningArgument1 &value)
{
    SSNCNavPositioningRequest0 *request = static_cast<SSNCNavPositioningRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
