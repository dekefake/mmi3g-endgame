/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CMostLogFblockC2EhiiPvi=0x08761474 _ZTV12CRBLogFblock=0x095e4f80 _ZN12CRBLogFblockC1ERKhiiPv=0x0876734c */
#pragma interface

#include "CPhonebookDeviceBlock.h"

class CMostLogFblock : public CMostDeviceBlock {
public:
    CMostLogFblock(unsigned char id, int instance, int client, void *bus, int isRemote);
    virtual ~CMostLogFblock();

protected:
    int m_184[224];
    CMostPropertyBase m_logEntry;
};

class CRBLogFblock : public CMostLogFblock {
public:
    CRBLogFblock(const unsigned char &id, int instance, int client, void *bus);
    virtual ~CRBLogFblock();
};

CRBLogFblock::CRBLogFblock(const unsigned char &id, int instance, int client, void *bus)
    : CMostLogFblock(id, instance, client, bus, 0)
{
    setFunctionBlock(&m_logEntry, this);
}
