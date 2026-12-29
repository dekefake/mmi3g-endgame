/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"

class CSDARSTmcMethod883 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod883(CHBLogFuncConfig *config);
    virtual ~CSDARSTmcMethod883();
    unsigned short resultAckParameter1(unsigned short senderHandle) __asm__("FUN_081f9fc0");
};

unsigned short CSDARSTmcMethod883::resultAckParameter1(unsigned short senderHandle)
{
    unsigned short value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint16();
    return value;
}
