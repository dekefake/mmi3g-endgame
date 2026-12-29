/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17MostServiceBrokerC1Ev=0x080856d0 _ZTV17MostServiceBroker=0x093d66b0 _ZN30CHBMOSTServiceBrokerClientBaseC2EPv=0x08089834 _ZN17MostServiceBrokerD1Ev=0x08085710 _ZN30CHBMOSTServiceBrokerClientBaseD2Ev=0x080898a0 */
#pragma interface
#include "CHBMOSTServiceBrokerClientBase.h"

extern char s_name[] __asm__("s_093d677c");

class MostServiceBroker : public CHBMOSTServiceBrokerClientBase {
public:
    MostServiceBroker();
    virtual ~MostServiceBroker();
};

MostServiceBroker::MostServiceBroker()
    : CHBMOSTServiceBrokerClientBase(s_name)
{
}

MostServiceBroker::~MostServiceBroker()
{
}
