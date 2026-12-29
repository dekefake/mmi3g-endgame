/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDSIServiceProxy10newRequestEi=0x09089b3c _ZN16CDSIServiceProxy8request0Ei=0x09089b8c */
#include "CHBRequestProxy.h"

struct SDSIServiceParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SDSIServiceRequest0 : public CHBRequestMessage {
    SDSIServiceParams0 m_data;
};

class CDSIServiceProxy : public CHBRequestProxy {
public:
    void request0(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CDSIServiceProxy::request0(int value)
{
    SDSIServiceRequest0 *request = static_cast<SDSIServiceRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
