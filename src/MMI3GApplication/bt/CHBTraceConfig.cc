/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTraceConfigBase {
public:
    int forward() __asm__("FUN_0804d84c");
};

class CHBTraceConfig : public CHBTraceConfigBase {
public:
    int forward() __asm__("FUN_08052990");
};

int CHBTraceConfig::forward()
{
    return CHBTraceConfigBase::forward();
}
