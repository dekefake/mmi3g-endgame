/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPResourcePrioManagerDevImpl {
public:
    CPResourcePrioManagerDevImpl *channelHandle() __asm__("FUN_08743ae4");
};

CPResourcePrioManagerDevImpl *CPResourcePrioManagerDevImpl::channelHandle()
{
    return this;
}
