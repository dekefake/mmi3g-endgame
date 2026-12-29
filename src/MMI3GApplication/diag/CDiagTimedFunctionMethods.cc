/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagTimedFunction {
public:
    const char *getName() const __asm__("FUN_086f90b0");
};

extern const char textOutput[] __asm__("s_095d3000");

const char *CDiagTimedFunction::getName() const
{
    return textOutput;
}
