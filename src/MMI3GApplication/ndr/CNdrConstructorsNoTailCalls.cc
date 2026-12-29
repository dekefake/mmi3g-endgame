/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNdrServiceQueueC1Ev=0x08073e7c _ZN17CNdrServiceClientC1ERK9CHBString=0x08541764 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV17CNdrServiceClient=0x09554718 */
#include "CHBString.h"

#pragma interface

class CNdrServiceClient;
class CNdrServiceQueue;

class CNdrServiceQueue {
public:
    CNdrServiceQueue();

    int m_0;
};

class CNdrServiceClient {
public:
    CNdrServiceClient(const CHBString &name);
    virtual ~CNdrServiceClient();

    int m_4;
    CHBString m_8;
    CNdrServiceQueue m_12;
};

int serviceId(const char *name) __asm__("FUN_08542080");

CNdrServiceClient::CNdrServiceClient(const CHBString &name)
    : m_4(serviceId(name.c_str())), m_8(name)
{
}
