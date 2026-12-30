/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"

class CHBLogFuncCreateDataChannel : public CHBLogFuncMethodUnclassified {
public:
    CHBLogFuncCreateDataChannel(CHBLogFuncConfig *config);
    virtual ~CHBLogFuncCreateDataChannel();
    unsigned short resultAckParameter1(unsigned short senderHandle) __asm__("FUN_08c6c48c");
};

unsigned short CHBLogFuncCreateDataChannel::resultAckParameter1(unsigned short senderHandle)
{
    unsigned short value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint16();
    return value;
}
