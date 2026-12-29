/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagModuleFunction {
public:
    const char *getName() const __asm__("FUN_086f71c4");
};

extern const char textFscHandling[] __asm__("s_095d27a8");

const char *CDiagModuleFunction::getName() const
{
    return textFscHandling;
}
