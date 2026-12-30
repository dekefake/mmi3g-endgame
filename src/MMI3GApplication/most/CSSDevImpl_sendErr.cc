/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

#include "CHBMemoryStream.h"

class CSSDevImpl {
public:
    void sendErrWithInfo(int, int, unsigned char, CHBMemoryStream &) __asm__("FUN_081c84a4");
    void sendErr(int value, int value2, unsigned char value3) __asm__("FUN_081c8580");
};

void CSSDevImpl::sendErr(int value, int value2, unsigned char value3)
{
    CHBMemoryStream mostPayload;
    sendErrWithInfo(value, value2, value3, mostPayload);
}
