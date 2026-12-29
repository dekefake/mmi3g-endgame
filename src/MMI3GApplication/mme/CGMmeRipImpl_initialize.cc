/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
#include "CGMmeRipImpl.h"

void registerRipRequests(CGMmeRipRequestReceiver *receiver) __asm__("FUN_083d811c");
void registerJobEvents(CGMmeJobEventReceiver *receiver) __asm__("FUN_083d8138");

void CGMmeRipImpl::initialize()
{
    CGMmeRipImpl *receiver = this;
    registerRipRequests(receiver);
    registerJobEvents(receiver);
}
