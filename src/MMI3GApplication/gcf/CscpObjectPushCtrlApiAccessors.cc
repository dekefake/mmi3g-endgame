/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CscpObjectPushCtrlApi {
public:
    const char *name() __asm__("FUN_0922e30c");
};

extern const char textMostObjectPushCtrl[] __asm__("s_099e95a4");

const char *CscpObjectPushCtrlApi::name()
{
    return textMostObjectPushCtrl;
}
