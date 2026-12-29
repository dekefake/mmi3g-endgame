/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogFuncDataChannelList {
public:
    void vf3c() __asm__("FUN_08c6d7ec");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char fileName[] __asm__("s_09804b8c");

void CHBLogFuncDataChannelList::vf3c()
{
    hbAssertFailed(552, fileName);
}
