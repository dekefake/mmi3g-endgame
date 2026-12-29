/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTelephonyProxy10newRequestEi=0x0846f988 _ZN17CSGTelephonyProxy9request19Ev=0x0846fa14 _ZN17CSGTelephonyProxy9request31Ev=0x0846fb84 */
#include "CHBRequestProxy.h"

class CSGTelephonyProxy : public CHBRequestProxy {
public:
    void request19();
    void request31();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGTelephonyProxy::request19()
{
    post(newRequest(19));
}

void CSGTelephonyProxy::request31()
{
    post(newRequest(31));
}
