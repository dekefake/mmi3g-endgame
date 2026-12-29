/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09a243f0 */
class CTVHI01Adapter;

class CTVHI01Adapter {
public:
    const char *value() __asm__("FUN_093a47f4");
};

const char *CTVHI01Adapter::value()
{
    return "2011-05-10";
}
