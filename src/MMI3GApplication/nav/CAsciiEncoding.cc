/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAsciiEncoding {
public:
    int value() const __asm__("FUN_08e801c0");
};

int CAsciiEncoding::value() const
{
    return 1;
}
