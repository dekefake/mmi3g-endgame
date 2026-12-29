/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNdrMessageC2Ev=0x08f514c0 _ZN18CNdrServiceRequestC1ER14CHBInputStream=0x085409fc */
#include "CHBString.h"

class CHBInputStream;

class CNdrMessage {
public:
    CNdrMessage();

    int m_0[9];
};

class CNdrServiceRequest : public CNdrMessage {
public:
    CNdrServiceRequest(CHBInputStream &stream);

private:
    CHBString m_36;
};

CHBInputStream &operator>>(CHBInputStream &stream, CNdrServiceRequest &value) __asm__("FUN_085409bc");

CNdrServiceRequest::CNdrServiceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
