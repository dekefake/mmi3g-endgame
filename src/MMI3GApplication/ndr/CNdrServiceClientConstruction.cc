/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CNdrServiceClient=0x09554718 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN17CNdrServiceClientD1Ev=0x08541724 _ZN17CNdrServiceClientD0Ev=0x085416dc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CNdrServiceClientData;

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CNdrServiceClient {
public:
    virtual ~CNdrServiceClient();

private:
    CNdrServiceClientData *m_4;
    CHBString m_name;
    CTmcIdList m_12;
};

class CNdrServiceClientData {
public:
    void release() __asm__("FUN_085420ac");
};

CNdrServiceClient::~CNdrServiceClient()
{
    m_4->release();
}
