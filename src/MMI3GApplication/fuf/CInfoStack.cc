/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CInfoStack {
public:
    int value() const __asm__("FUN_08e72f6c");
};

int CInfoStack::value() const
{
    return 0;
}
