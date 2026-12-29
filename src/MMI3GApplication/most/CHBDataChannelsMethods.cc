/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDataChannelEntry;

class CHBDataChannels {
public:
    CHBDataChannelEntry &doAt(int index) __asm__("FUN_08c63f24");
    CHBDataChannelEntry &at(int index) __asm__("FUN_08c63f5c");
};

CHBDataChannelEntry &CHBDataChannels::at(int index)
{
    return doAt(index);
}
