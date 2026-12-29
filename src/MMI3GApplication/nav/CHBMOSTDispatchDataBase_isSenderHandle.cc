/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBMOSTDispatchDataBase.h"

int CHBMOSTDispatchDataBase::isSenderHandle(int senderHandle)
{
    return senderHandle >= 1 && senderHandle <= 5 || senderHandle == 16 || (senderHandle >= 17 && senderHandle <= 18 || senderHandle == 32);
}
